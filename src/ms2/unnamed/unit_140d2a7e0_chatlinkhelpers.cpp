// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). CU name unknown: the chat hyperlink helpers. They parse a chat
// message's <A HREF=...> links (is a link the player's own, strip tags), and build the "event:itemTooltip / achieveTooltip /
// billDialog / searchFromMeratmarket" link markup for items, achievements, cash and Merat Market products, which the
// notification code posts to the chat log; descriptive names are provisional.
// MS2-UNIT: unit_140d2a7e0
// MS2-PIN: ??$format_arg@_WW4Unk_ChatLinkKind@@@fmt@@YAXAEAV?$BasicFormatter@_W@0@AEAPEB_WAEBW4Unk_ChatLinkKind@@@Z 0x140d311a0
// MS2-RANGE: 0x1400d2300-0x1400d2540 .text$di
// MS2-RANGE: 0x140d2a7e0-0x140d31670 .text$mn
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??$Unk_WcStringFormat@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@W4Unk_ChatLinkKind@@V12@H$$BY00_WHI@@YA?AV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@PEB_WAEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@1@AEBW4Unk_ChatLinkKind@@1AEBHAEAY00$$CB_W3AEBI@Z 0x140d2f0e0 ; unique
// MS2-PIN: ??$Unk_WcStringFormat@_KW4Unk_ChatLinkKind@@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@H$$BY00_WH@@YA?AV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@PEB_WAEB_KAEBW4Unk_ChatLinkKind@@AEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@1@AEBHAEAY00$$CB_W4@Z 0x140d30560 ; unique
// MS2-PIN: ??8?$MS2Ptr@VCCashSaleProduct@@@@QEBA_NPEAVCCashSaleProduct@@@Z 0x140d313e0 ; unique
// MS2-PINS-END tplpin
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"

#include <algorithm>
#include <utility>
#include <vector>

#include "ms2/client/ms2/achievemanager.h"
#include "ms2/client/ms2/pcbase.h"
#include "ms2/client/ms2/store.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/commonfiles/cashproductdata.h"
#include "ms2/commonfiles/itemdatatable.h"
#include "ms2/commonfiles/meratmarketbasketinfo.h"
#include "ms2/placeholder/asdisplayobject.h"
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/citemmergeoptiontable.h"
#include "ms2/placeholder/cpetmanager.h"
#include "ms2/placeholder/cptred.h"
#include "ms2/placeholder/fittingdollpc.h"
#include "ms2/placeholder/itemremakeoption.h"   // C3: FUN_140615ca0
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/wcformat.h"
#include "ms2/ms2format.h"
#include "ms2/ms2recover.h"
#include "ms2/client/ms2/uimessenger.h"
#include "ms2/client/ms2/inventory.h"
#include "ms2/placeholder/astextinput.h"   // C3: ASTextInput::FUN_1422e0b00
#include "ms2/client/ms2/uigroupmessenger.h"
#include "ms2/placeholder/asuicomponent.h"

#ifdef MS2_GMS2
#include "ms2/placeholder/options_gms2.h"
#endif  // MS2_GMS2

// return types of the getters this unit calls
struct Unk_MdState;

// ---- unit-local views of the exe objects and unrecovered callees ----

// The chat links' second argument: what the link points at (item sources differ, 4 = achievement, 5 = bill, 7 = Merat Market).
enum Unk_ChatLinkKind
{
    CHATLINK_ITEM_OWNED = 1,
    CHATLINK_ITEM_ID = 2,
    CHATLINK_ITEM_UID = 3,
    CHATLINK_ACHIEVE = 4,
    CHATLINK_BILL = 5,
    CHATLINK_ITEM_REF = 6,
    CHATLINK_MERAT = 7
};

// One stat row of an item (MS2Ptr element of the item's stat list): the kind at +0x18 selects how the row is rendered.
class Unk_StatRow : public CPtred
{
public:
    int m_nKind;        // +0x18 0 = stat, 1 = special stat
    int m_nId;          // +0x1c
#ifndef MS2_GMS2
    int m_nValue;       // +0x20
#else   // MS2_GMS2
    bool m_bRate;       // +0x20 the value is a rate
    float m_fValue;     // +0x24
#endif  // !MS2_GMS2
};
MS2_CHECK_SIZE(Unk_StatRow, 0x28);

class Unk_ChatLog;
class Unk_ChatMessenger;
// The chat UI singleton: the chat log panel is at +0x48, the messenger panel at +0x50.
class Unk_ChatWindow
{
public:
    char m_pad_00[0x48];
    Unk_ChatLog* m_pLog;
    Unk_ChatMessenger* m_pMessenger;
};
MS2_CHECK_OFFSET(Unk_ChatWindow, m_pLog, 0x48);
MS2_CHECK_OFFSET(Unk_ChatWindow, m_pMessenger, 0x50);

// The messenger browser (UI id 0x4e61): finds an item that was linked into a chat line.

// shared helpers of other units
Unk_MdState* GetState();
UIMessengerBrowser* FindMessengerBrowser(int nUiId);

#ifdef MS2_GMS2
#include "ms2/client/ms2/uiservice.h"
MS2_GMS2_FIND_UI(UIMessengerBrowser*, FindMessengerBrowser, UIMessengerBrowser, int)
#endif  // MS2_GMS2
class Unk_NametagTrophy* GetAchieveManager();   // C3: was GetAchieveManager
class Unk_BreakSelected* GetPetManager();   // C3: was GetPetManager
CStringW GetRecordedDateText(CAchieve* pAchieve, int nGrade);
CStringW FUN_14093b9c0(int nAchieveId, int nGrade);
CStringW GetItemDisplayName(unsigned int);                        // the item's name
CStringW FUN_140763e10(int nId);
CStringW FUN_140631720(int nId, int nValue, bool bTwo);     // a stat's "name +value" text
class CItemData;
CStringW FUN_140631830(int nId, int nValue, CItemData* pData);     // a special stat's text (C3: the definition's signature)
bool IsStatKindTwo(int nId);                                // IsStatKindTwo
CStringA FUN_140719190(int nId);
CStringA FUN_140719530(unsigned __int64 nId);
CStringW GetStringCommonByKey(const CStringW& strKey);
CStringW GetStringCommon(int nStringId);
template <class A, class B> CStringW FormatStringId(int nId, const A& a, const B& b);
template <class A> CStringW FormatStringId(int nId, const A& a);
template <class A, class B, class C> CStringW BlockFormat(int nId, const A& a, const B& b, const C& c);
void FUN_14028cf00(const CStringW& strText, ATL::CAtlArray<CStringW>& arrOut, const CStringW& strOpen, const CStringW& strClose);
void FUN_14025a680(CStringW& strText, ATL::CAtlArray<CStringW>& arrOut, const wchar_t* pszDelimiters);
int FUN_1407181a0(const CStringW& str);
int FUN_140718200(const CStringW& str);
unsigned __int64 ParseUInt64W(const CStringW& str);
bool /*GMS2 int*/ FUN_14053f8c0(unsigned nUid);
bool /*GMS2 int*/ FUN_14053f940(unsigned nUid);
extern Unk_Inventory g_143ab2a90;                           // the player's inventory
#include <atlcoll.h>   // 0x1402a9d70 = CAtlMap<unsigned, CStringA>::CAtlMap(nBins, fOptimal, fLo, fHi, nBlock) (conditionutil)

#ifdef MS2_GMS2
#include "ms2/placeholder/unk_1402a9d70.h"
#endif  // MS2_GMS2
void FUN_142ca4bc0();                                       // the exe's atexit destructors of the string arrays / marker
void FUN_142ca4bf0();
void FUN_142ca4c20();
void FUN_142ca4c40();
void FUN_142ca4c60();
struct Unk_ChatLinkMarker {};


// The wide formatter flavour (a wide literal argument is WSTRING there): the Merat Market search links pass an empty wide string.
template <typename... Args>
inline CStringW Unk_WcStringFormat(const wchar_t* pszFormat, const Args&... args)
{
    const typename fmt::internal::ArgArray<sizeof...(Args)>::Type array = {fmt::internal::MakeValue<fmt::internal::Unk_WcFormatter>(args)...};
    return StringFormat(pszFormat, fmt::ArgList(fmt::internal::wc_make_type(args...), array));
}

// ---- dynamic initializers (.text$di) ----

// @0x1400d2300
static CString s_orderNames[8] = {"None", "Buy", "PriceLow", "PriceHigh", "Create", "ChartOrder", "BuyTotal", "EnumEnd"};

// @0x1400d23d0
static CString s_sortNames[7] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};

// @0x1400d2490
static CString s_skill("skill");

// @0x1400d24c0
static CString s_stun("stun");

#ifdef MS2_GMS2
static Unk_1402a9d70 s_unk1402a9d70(17, 0.75f, 0.25f, 2.25f, 10);
#endif  // MS2_GMS2

#ifndef MS2_HOOK_DLL
// @0x1400d24f0
static char s_marker[0x48];
static Unk_ChatLinkMarker s_initMarker = (reinterpret_cast<ATL::CAtlMap<unsigned int, CStringA>*>(&s_marker)->ATL::CAtlMap<unsigned int, CStringA>::CAtlMap(0x11, 0.75f, 0.25f, 2.25f, 10), atexit(FUN_142ca4c60), Unk_ChatLinkMarker());

typedef ATL::CAtlMap<unsigned int, CStringA> Unk_UIntStrMap;          // ~CAtlMap is 0x1402aa1d0
// The exe's atexit destructor of s_marker.
// MS2-FUNCTIONAL: our build tail-calls the destructor; the exe's compiler-made atexit thunk keeps a frame.
// @0x142ca4c60
void FUN_142ca4c60() { reinterpret_cast<Unk_UIntStrMap*>(s_marker)->Unk_UIntStrMap::~Unk_UIntStrMap(); }
#endif

// ---- chat links ----

CStringW FUN_140d2ef00(CStringW strHref, CStringW strColor, CStringW strText);
CStringW FUN_140d2e6f0(MS2Ptr<CItem> spItem);
CStringW FUN_140d2e2b0(int nItemId, int nGrade, __int64 nUid);
CStringW FUN_140d2d8a0(int nAchieveId, int nGrade, CStringW strText, CStringW strDate);
CStringW FUN_140d2d440(unsigned nId, int nGrade);
CStringW FUN_140d2e900(unsigned nItemId, int nGrade);
CStringW FUN_140d2ea90(int nNameId, int nGrade, unsigned nCount, int nUid);
CStringW FUN_140d2e090(unsigned __int64 nUid, MS2Ptr<CItem> spItem);
CStringW FUN_140d2da30(MS2Ptr<CCashSaleProduct> spProduct);
CStringW FUN_140d2dc70(MS2Ptr<CMeratMarketProduct> spProduct);
CStringW FUN_140d2ec30(MS2Ptr<CMeratMarketPremiumProduct> spProduct);
void FUN_140d2d060(int nItemId, int nGrade, __int64 nUid);
void RemoveHtmlTag(CStringW& strText, const CStringW& strTag);
__int64 FUN_140d2caf0(const CStringW& strText);
void FUN_140d2f020(const CStringW& strText, ATL::CAtlArray<__int64>& ids, const wchar_t* pszDelimiters);
bool FUN_140d2a7e0(CStringW strText, ATL::CAtlArray<CStringW>& arrLinks);
CStringW FUN_140d2b190(const CStringW& strArgs, MS2Ptr<CItem> spItem, int nKind);
CStringW FUN_140d2b8f0(MS2Ptr<CItem> spItem, const CStringW& strFilter);
CStringW FUN_140d2bff0(MS2Ptr<CItem> spItem);

// Does the chat line contain a link that is also in the list (compared without its A / FONT tags, same linked id)?
// @0x140d2a7e0
bool FUN_140d2a7e0(CStringW strText, ATL::CAtlArray<CStringW>& arrLinks)
{
    CStringW strPlain(strText);
    RemoveHtmlTag(strPlain, L"A");
    RemoveHtmlTag(strPlain, L"FONT");
    strPlain.Replace(L"&apos;", L"'");
    strPlain.Replace(L"&lt;", L"<");
    strPlain.Replace(L"&gt;", L">");
    strPlain.Replace(L"&nbsp;", L"\xa0");
    for (unsigned i = 0; i < arrLinks.GetCount(); ++i)
    {
        CStringW strOther(arrLinks[i]);
        RemoveHtmlTag(strOther, L"a");
        RemoveHtmlTag(strOther, L"FONT");
        if (strPlain == strOther)
        {
            __int64 nId = FUN_140d2caf0(strText);
            __int64 nOther = FUN_140d2caf0(arrLinks[i]);
            if (nId != 0 && nId == nOther)
                return true;
        }
    }
    return false;
}

// @0x140d2aa60
bool HasChatLink(CStringW& strLink)
{
    int nPos = strLink.Find(L"event:itemTooltip", 0);
    if (nPos > 0)
        return true;
    nPos = strLink.Find(L"event:achieveTooltip", 0);
    if (nPos > 0)
        return true;
    nPos = strLink.Find(L"event:billDialog", 0);
    if (nPos > 0)
        return true;
    nPos = strLink.Find(L"event:searchFromMeratmarket", 0);
    if (nPos > 0)
        return true;
    return false;
}

// Replaces a link's text with the announcement the link kind stands for (the chat line "kind:id:..:text"). false: unusable.
// @0x140d2ab10
bool FUN_140d2ab10(CStringW& strLine)
{
    ATL::CAtlArray<CStringW> parts;
    FUN_14025a680(strLine, parts, L",");
    if (parts.GetCount() < 4)
        return false;

    int nSource = FUN_1407181a0(parts[0]);
    unsigned __int64 nUid = ParseUInt64W(parts[1]);
    int nKind = FUN_1407181a0(parts[2]);
    CStringW strArgs(parts[3]);

    UIMessengerBrowser* pBrowser = FindMessengerBrowser(0x4e61);
    if (pBrowser == NULL)
        return false;

    if (nSource == 2)
    {
        if (FUN_14053f8c0((unsigned)nUid) || FUN_14053f940((unsigned)nUid))
        {
            if (nKind == 3)
            {
                ATL::CAtlArray<CStringW> fields;
                FUN_14025a680(strArgs, fields, L":");
                if (fields.GetCount() != 3)
                    return true;
                CStringW& strName = fields[0];
                int nItemId = FUN_140718200(fields[1]);
                int nCount = FUN_1407181a0(fields[2]);
                CStringW strCount = FUN_140763e10(nCount);
                if (FUN_14053f8c0((unsigned)nUid))
                    strLine = FUN_14028dfa0<CStringW, CStringW, CStringW>(CStringW(L"s_msg_item_open_item_announce_to_world_meso"), strName, GetItemDisplayName(nItemId), strCount);
                else if (FUN_14053f940((unsigned)nUid))
                    strLine = FUN_14028dfa0<CStringW, CStringW, CStringW>(CStringW(L"s_msg_item_open_item_announce_to_world_merat"), strName, GetItemDisplayName(nItemId), strCount);
            }
        }
        else
        {
            MS2Ptr<CItem> spItem = pBrowser->FUN_141a263d0(nUid);
            if (spItem.IsNull())
                return false;
            strLine = FUN_140d2b190(strArgs, spItem, nKind);
        }
        return true;
    }
    else if (nSource == 3)
    {
        MS2Ptr<CItem> spItem = pBrowser->FUN_141a263d0(nUid);
        if (spItem.IsNull())
            return false;
        strLine = FUN_140d2b190(strArgs, spItem, nKind);
        return true;
    }
    return false;
}

// The text of an item announcement in the chat by what the item came from (nKind).
// @0x140d2b190
CStringW FUN_140d2b190(const CStringW& strArgs, MS2Ptr<CItem> spItem, int nKind)
{
    CStringW strLink = FUN_140d2e6f0(spItem);
    if (nKind == 1)
        return FormatStringId<CStringW, CStringW>(0x960, strArgs, strLink);
    else if (nKind == 2)
    {
        ATL::CAtlArray<CStringW> fields;
        FUN_14025a680(const_cast<CStringW&>(strArgs), fields, L":");
        CStringW strFirst;
        CStringW strSecond;
        if (!fields.IsEmpty())
        {
            strFirst = fields.GetAt(0);
            if (fields.GetCount() > 1)
                strSecond = fields.GetAt(1);
        }
        return BlockFormat<CStringW, CStringW, CStringW>(0x962, strFirst, strLink, FUN_140d2b8f0(spItem, strSecond));
    }
    else if (nKind == 3)
    {
        ATL::CAtlArray<CStringW> fields;
        FUN_14025a680(const_cast<CStringW&>(strArgs), fields, L":");
        if (fields.GetCount() != 2)
            return CStringW(L"");
        CStringW& strName = fields[0];
        int nItemId = FUN_140718200(fields[1]);
        return FUN_14028dfa0<CStringW, CStringW, CStringW>(CStringW(L"s_msg_item_open_item_announce_to_world"), strName, GetItemDisplayName(nItemId), strLink);
    }
    else if (nKind == 4)
        return FormatStringId<CStringW, CStringW>(0xc42, strArgs, strLink);
    else if (nKind == 5)
        return FUN_14028dfa0<CStringW, CStringW, CStringW>(CStringW(L"s_item_merge_chat_maxoption"), strArgs, strLink, FUN_140d2bff0(spItem));
    else if (nKind == 6)
    {
        ATL::CAtlArray<CStringW> fields;
        FUN_14025a680(const_cast<CStringW&>(strArgs), fields, L":");
        if (fields.GetCount() != 2)
            return CStringW(L"");
        CStringW& strName = fields[0];
        int nItemId = FUN_140718200(fields[1]);
        return FUN_14028dfa0<CStringW, CStringW, CStringW>(CStringW(L"s_msg_item_identified_item_announce_to_world"), strName, GetItemDisplayName(nItemId), strLink);
    }
    return CStringW(L"");
}

// The item's stat lines that the filter ("kind_id|kind_id...") asks for, joined with ", " and wrapped in the max-stat colour.
// @0x140d2b8f0
CStringW FUN_140d2b8f0(MS2Ptr<CItem> spItem, const CStringW& strFilter)
{
    CStringW strLabel = GetStringCommonByKey(L"s_word_stat_max");
    CStringW strLines;
    CStringW strSeparator(L", ");
    ATL::CAtlArray<MS2Ptr<Unk_StatRow> > rows;
    FUN_140615ca0(spItem, 2, reinterpret_cast<ATL::CAtlArray<MS2Ptr<CItemRemakeOptionUtil::TStatInfo> >&>(rows));
    if (!rows.IsEmpty())
    {
        std::vector<std::pair<int, int> > wanted;
        if (!strFilter.IsEmpty())
        {
            ATL::CAtlArray<CStringW> entries;
            FUN_14025a680(const_cast<CStringW&>(strFilter), entries, L"|");
            size_t nEntries = entries.GetCount();
            for (size_t i = 0; i < nEntries; ++i)
            {
                CStringW strEntry(entries.GetAt(i));
                ATL::CAtlArray<CStringW> ids;
                FUN_14025a680(strEntry, ids, L"_");
                if (ids.GetCount() < 2)
                    continue;
                std::pair<int, int> key;
                key.first = FUN_1407181a0(ids.GetAt(0));
                key.second = FUN_1407181a0(ids.GetAt(1));
#ifndef MS2_GMS2
                wanted.push_back(key);
#else   // MS2_GMS2
                wanted.push_back(std::move(key));
#endif  // !MS2_GMS2
            }
        }
        int nRemaining = (int)wanted.size();
        size_t nRows = rows.GetCount();
        for (size_t i = 0; i < nRows; ++i)
        {
            if (nRemaining <= 0)
                break;
            MS2Ptr<Unk_StatRow> spRow(rows[i]);
            if (spRow == NULL)
                continue;
            unsigned int nKind = spRow->m_nKind;
            if (std::find(wanted.begin(), wanted.end(), std::pair<int, int>(nKind, spRow->m_nId)) == wanted.end())
                continue;
            --nRemaining;
            if (!strLines.IsEmpty())
                strLines.Append(strSeparator);
            CStringW strText;
            if (nKind == 0)
#ifndef MS2_GMS2
                strText = StringFormat(strLabel, FUN_140631720(spRow->m_nId, spRow->m_nValue, IsStatKindTwo(spRow->m_nId)));
            else if (nKind == 1)
                strText = StringFormat(strLabel, FUN_140631830(spRow->m_nId, spRow->m_nValue, 0));
#else   // MS2_GMS2
                strText = StringFormat(strLabel, FUN_140631720(spRow->m_nId, spRow->m_fValue, spRow->m_bRate));
            else if (nKind == 1)
                strText = StringFormat(strLabel, gms2_FormatSpecial(spRow->m_nId, spRow->m_fValue, spRow->m_bRate, 0));
#endif  // !MS2_GMS2
            strLines.Append(strText);
        }
    }
    return StringFormat(GetStringCommonByKey(L"s_word_stat_max_color"), strLines);
}

// The merge option description of an item (the max-option announcement).
// @0x140d2bff0
CStringW FUN_140d2bff0(MS2Ptr<CItem> spItem)
{
    return TSingleton<CItemMergeOptionTable>::GetInstance()->GetMergeOptionDescription(spItem, 0);
}

// Cuts every pair of [begin ... end] out of the text into the list. true when at least one was found.
// @0x140d2c080
bool FindLinks(CStringW strText, ATL::CAtlList<CStringW>& links, CStringW strBegin, CStringW strEnd)
{
    if (strText.IsEmpty())
        return false;
    if (strBegin.IsEmpty())
        return false;
    if (strEnd.IsEmpty())
        return false;
    int nPos = 0;
    while (true)
    {
        int nFirst = strText.Find(strBegin, nPos);
        if (nFirst < 0)
            break;
        int nLast = strText.Find(strEnd, nFirst);
        if (nLast < 0)
            break;
        nLast = nLast + strEnd.GetLength() - 1;
        nPos = nLast + 1;
        CStringW strLink = strText.Mid(nFirst, nLast - nFirst + 1);
        links.AddTail(strLink);
    }
    return links.GetCount() > 0;
}

// Removes the links from the chat input that were not taken from the list (hand-typed links are not allowed).
// @0x140d2c2a0
void FUN_140d2c2a0(MS2Ptr<ASTextInput> spInput, ATL::CAtlArray<CStringW>& arrLinks)
{
    if (spInput->GetFocused() == 0)
        return;
    if (arrLinks.IsEmpty())
        return;
    CStringW strHtml = spInput->GetHtmlText();
#ifndef MS2_GMS2
    if (strHtml.IsEmpty())
        return;
#else   // MS2_GMS2
    if (!strHtml.IsEmpty())
    {
#endif  // !MS2_GMS2

    ATL::CAtlList<CStringW> links(10);
    if (FindLinks(CStringW(strHtml), links, CStringW(L"<A HREF="), CStringW(L"/A>")))
    {
        BOOL bChanged = FALSE;
        for (POSITION pos = links.GetHeadPosition(); pos != NULL; links.GetNext(pos))
        {
            CStringW strLink(links.GetAt(pos));
            if (!FUN_140d2a7e0(CStringW(strLink), arrLinks))
            {
                strHtml.Replace(strLink, L"");
                bChanged = TRUE;
            }
        }
        if (bChanged)
        {
            spInput->SetHtmlTextW(strHtml);
            spInput->vfunc_24(true);
            CStringW strText = spInput->GetText();
            if (strText.IsEmpty())
            {
                CStringW strEmpty(L"<Font></Font>");
                spInput->SetHtmlTextW(strEmpty);
                spInput->vfunc_24(true);
            }
        }
    }

#ifdef MS2_GMS2
    }
#endif  // MS2_GMS2
}

// @0x140d2c620
void EscapeAmpersand(CStringW& strText)
{
    strText.Replace(L"&", L"&amp;");
}

// @0x140d2c650
void FUN_140d2c650(CStringW& strText)
{
    RemoveHtmlTag(strText, L"P");
    RemoveHtmlTag(strText, L"BR");
    RemoveHtmlTag(strText, L"TEXTFORMAT");
    RemoveHtmlTag(strText, L"FONT");
}

// Removes the <tag ...> and </tag> markup of the tag from the text (at most 20 tags); a broken tag clears the text.
// @0x140d2c730
void RemoveHtmlTag(CStringW& strText, const CStringW& strTag)
{
    CStringW strLowerTag(strTag);
    strLowerTag.MakeLower();
    CStringW strLower(strText);
    strLower.MakeLower();
    CStringW strClose;
    strClose.Format(L"%s", L">");
    CStringW strOpen;
    strOpen.Format(L"<%s", (const wchar_t*)strLowerTag);
    CStringW strEndTag;
    strEndTag.Format(L"</%s>", (const wchar_t*)strLowerTag);
    CStringW strEmpty(L"");
    int nRemaining = 20;
    while (nRemaining-- > 0)
    {
        int nBegin = strLower.Find(strOpen, 0);
        if (nBegin < 0)
            return;
        int nEnd = strLower.Find(strClose, nBegin);
        if (nEnd < 0 || nEnd <= nBegin)
        {
            strText = strEmpty;
            return;
        }
        strLower.Delete(nBegin, nEnd - nBegin + 1);
        strText.Delete(nBegin, nEnd - nBegin + 1);
        nBegin = strLower.Find(strEndTag, 0);
        if (nBegin < 0)
        {
            strText = strEmpty;
            return;
        }
        strLower.Delete(nBegin, strEndTag.GetLength());
        strText.Delete(nBegin, strEndTag.GetLength());
    }
    int nLeft = strText.Find(strOpen, 0);
    if (nLeft >= 0)
        strText = strEmpty;
}

// The linked id of a chat line: the second number of the first <...> group that has more than two comma separated ids.
// @0x140d2caf0
__int64 FUN_140d2caf0(const CStringW& strText)
{
    ATL::CAtlArray<CStringW> groups;
    FUN_14028cf00(strText, groups, L"<", L">");
    for (unsigned i = 0; i < groups.GetCount(); ++i)
    {
        CStringW strGroup(groups.GetAt(i));
        if (strGroup.IsEmpty())
            continue;
        ATL::CAtlArray<__int64> ids;
        FUN_140d2f020(strGroup, ids, L",");
        if (ids.GetCount() > 2)
            return ids[1];
    }
    return 0;
}

// Post a chat line (the chat log and the messenger panel) of an achievement link.
// @0x140d2cca0
void FUN_140d2cca0(unsigned nId, unsigned nRank)
{
    CStringW strLink = FUN_140d2d440(nId, nRank);
    if (reinterpret_cast<Unk_ChatWindow*>(GetState())->m_pLog != NULL)
        ((class UIMessengerBrowser*)(class Unk_ChatLog*)(reinterpret_cast<Unk_ChatWindow*>(GetState())->m_pLog))->FUN_141a24fb0(CStringW(strLink));
    if (reinterpret_cast<Unk_ChatWindow*>(GetState())->m_pMessenger != NULL)
        reinterpret_cast<UIGroupMessengerBrowser*>(reinterpret_cast<Unk_ChatWindow*>(GetState())->m_pMessenger)->FUN_141953660(CStringW(strLink));
}

// Post a chat line of a cash product link.
// @0x140d2cd80
void FUN_140d2cd80(MS2Ptr<CCashSaleProduct> spProduct)
{
    CStringW strLink = FUN_140d2da30(spProduct);
    if (reinterpret_cast<Unk_ChatWindow*>(GetState())->m_pLog != NULL)
        ((class UIMessengerBrowser*)(class Unk_ChatLog*)(reinterpret_cast<Unk_ChatWindow*>(GetState())->m_pLog))->FUN_141a24fb0(CStringW(strLink));
}

// Post a chat line of a Merat Market product link.
// @0x140d2ce40
void FUN_140d2ce40(MS2Ptr<CMeratMarketProduct> spProduct)
{
    CStringW strLink = FUN_140d2dc70(spProduct);
    if (reinterpret_cast<Unk_ChatWindow*>(GetState())->m_pLog != NULL)
        ((class UIMessengerBrowser*)(class Unk_ChatLog*)(reinterpret_cast<Unk_ChatWindow*>(GetState())->m_pLog))->FUN_141a24fb0(CStringW(strLink));
}

// Post a chat line of an item link of a uid.
// @0x140d2cf00
void FUN_140d2cf00(unsigned __int64 nUid, MS2Ptr<CItem> spItem)
{
    CStringW strLink = FUN_140d2e090(nUid, spItem);
    if (reinterpret_cast<Unk_ChatWindow*>(GetState())->m_pLog != NULL)
        ((class UIMessengerBrowser*)(class Unk_ChatLog*)(reinterpret_cast<Unk_ChatWindow*>(GetState())->m_pLog))->FUN_141a24fb0(CStringW(strLink));
}

// Post the link of an item.
// @0x140d2cfc0
void FUN_140d2cfc0(MS2Ptr<CItem> spItem)
{
    if (spItem == NULL)
        return;
    FUN_140d2d060(spItem->GetItemId(), spItem->GetRarity(), spItem->GetItemUid());
}

// @0x140d2d060
void FUN_140d2d060(int nItemId, int nGrade, __int64 nUid)
{
    CStringW strLink = FUN_140d2e2b0(nItemId, nGrade, nUid);
    if (reinterpret_cast<Unk_ChatWindow*>(GetState())->m_pLog != NULL)
        ((class UIMessengerBrowser*)(class Unk_ChatLog*)(reinterpret_cast<Unk_ChatWindow*>(GetState())->m_pLog))->FUN_141a24fb0(CStringW(strLink));
    if (reinterpret_cast<Unk_ChatWindow*>(GetState())->m_pMessenger != NULL)
        reinterpret_cast<UIGroupMessengerBrowser*>(reinterpret_cast<Unk_ChatWindow*>(GetState())->m_pMessenger)->FUN_141953660(CStringW(strLink));
}

// @0x140d2d150
void FUN_140d2d150(int nItemId, int nGrade)
{
    CStringW strLink = FUN_140d2e900(nItemId, nGrade);
    if (reinterpret_cast<Unk_ChatWindow*>(GetState())->m_pLog != NULL)
        ((class UIMessengerBrowser*)(class Unk_ChatLog*)(reinterpret_cast<Unk_ChatWindow*>(GetState())->m_pLog))->FUN_141a24fb0(CStringW(strLink));
    if (reinterpret_cast<Unk_ChatWindow*>(GetState())->m_pMessenger != NULL)
        reinterpret_cast<UIGroupMessengerBrowser*>(reinterpret_cast<Unk_ChatWindow*>(GetState())->m_pMessenger)->FUN_141953660(CStringW(strLink));
}

// @0x140d2d230
void FUN_140d2d230(int nNameId, int nGrade, unsigned nCount, int nUid)
{
    CStringW strLink = FUN_140d2ea90(nNameId, nGrade, nCount, nUid);
    if (reinterpret_cast<Unk_ChatWindow*>(GetState())->m_pLog != NULL)
        ((class UIMessengerBrowser*)(class Unk_ChatLog*)(reinterpret_cast<Unk_ChatWindow*>(GetState())->m_pLog))->FUN_141a24fb0(CStringW(strLink));
    if (reinterpret_cast<Unk_ChatWindow*>(GetState())->m_pMessenger != NULL)
        reinterpret_cast<UIGroupMessengerBrowser*>(reinterpret_cast<Unk_ChatWindow*>(GetState())->m_pMessenger)->FUN_141953660(CStringW(strLink));
}

// Post a chat line of a Merat Market premium product link.
// @0x140d2d330
void FUN_140d2d330(MS2Ptr<CMeratMarketPremiumProduct> spProduct)
{
    CStringW strLink = FUN_140d2ec30(spProduct);
    if (reinterpret_cast<Unk_ChatWindow*>(GetState())->m_pLog != NULL)
        ((class UIMessengerBrowser*)(class Unk_ChatLog*)(reinterpret_cast<Unk_ChatWindow*>(GetState())->m_pLog))->FUN_141a24fb0(CStringW(strLink));
    if (reinterpret_cast<Unk_ChatWindow*>(GetState())->m_pMessenger != NULL)
        reinterpret_cast<UIGroupMessengerBrowser*>(reinterpret_cast<Unk_ChatWindow*>(GetState())->m_pMessenger)->FUN_141953660(CStringW(strLink));
}

// The achievement link text: "<name> (user info)" for the earned grade.
// @0x140d2d440
CStringW FUN_140d2d440(unsigned nId, int nGrade)
{
    MS2Ptr<CAchieve> spAchieve = ((class CAchieveManager*)GetAchieveManager())->Find(nId);
    if (spAchieve.IsNull())
        return CStringW(L"");

    CStringW strDate;
    CStringW strText;
    PCBase* pPC = static_cast<PCBase*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pPC != NULL)
    {
        int nKind = 2;
        switch (spAchieve->GetState())
        {
        case 3:
            nKind = 3;
            break;
        case 2:
            nKind = spAchieve->GetCurGrade() > nGrade ? 3 : 2;
            break;
        }
        CStringW strTitle(nKind == 3 ? GetStringCommon(0x780) : GetStringCommon(0x77f));
        strDate = GetRecordedDateText(spAchieve.get(), nGrade);
        CStringW strKey(L"s_achieve_tooltip_user_info");
        strText = StringFormat(GetStringCommonByKey(strKey), pPC->vfunc_77(), strTitle);
    }
    return FUN_140d2d8a0(nId, nGrade, CStringW(strText), CStringW(strDate));
}

// @0x140d2d8a0
CStringW FUN_140d2d8a0(int nAchieveId, int nGrade, CStringW strText, CStringW strDate)
{
    unsigned __int64 nLinkId = (unsigned)nAchieveId;
    Unk_ChatLinkKind eKind = CHATLINK_ACHIEVE;
    CStringW strLink = StringFormat(L"'event:achieveTooltip,{0},{1},{2},{3},{4}'", nLinkId, eKind, nGrade, strText, strDate);
    return FUN_140d2ef00(CStringW(strLink), CStringW(L"#ffffff"), FUN_14093b9c0(nAchieveId, nGrade));
}

// The cash product link.
// @0x140d2da30
CStringW FUN_140d2da30(MS2Ptr<CCashSaleProduct> spProduct)
{
    if (spProduct == NULL)
        return CStringW(L"");
    unsigned __int64 nLinkId = (unsigned)spProduct->m_n18;
    Unk_ChatLinkKind eKind = CHATLINK_BILL;
    CStringW strLink = StringFormat(L"'event:billDialog,{0},{1},{2},{3},{4}'", nLinkId, eKind, reinterpret_cast<unsigned&>(spProduct->m_data.m_n28), spProduct->m_data.m_n2c, spProduct->m_n1c);
    return FUN_140d2ef00(CStringW(strLink), CStringW(L"#ffffff"), FormatStringId<CStringW>(0xabf, GetItemDisplayName(spProduct->m_data.m_n28)));
}

// The Merat Market product link (premium and UGC products).
// @0x140d2dc70
CStringW FUN_140d2dc70(MS2Ptr<CMeratMarketProduct> spProduct)
{
    if (spProduct == NULL)
        return CStringW(L"");
    int nUgc = spProduct->IsUgc();
    int nCategory = spProduct->GetCategoryId();
    if (nCategory == 0)
        return CStringW(L"");

    CStringA strId = nUgc ? FUN_140719530(spProduct->m_ugc.m_n20) : FUN_140719190(spProduct->m_premium.m_nId);
    CStringW strName = spProduct->GetName();
    unsigned nItemId = spProduct->GetItemId();
    Unk_ChatLinkKind eKind = CHATLINK_MERAT;
    CStringW strLink = Unk_WcStringFormat(L"'event:searchFromMeratmarket,{0},{1},{2},{3},{4},{5},{6}'", strId, eKind, strId, nUgc, L"", nCategory, nItemId);
    int nGrade = nUgc ? spProduct->m_ugc.m_n1f8 : spProduct->m_premium.m_nGrade;
    CStringW strColor = TSingleton<CItemDataTable>::GetInstance()->GetTextColorString((ItemGradeKey)nGrade);
    return FUN_140d2ef00(CStringW(strLink), CStringW(strColor), FormatStringId<CStringW>(0xabe, strName));
}

// The item link of an item with an uid (a held item of any container, else the item name only).
// @0x140d2e090
CStringW FUN_140d2e090(unsigned __int64 nUid, MS2Ptr<CItem> spItem)
{
    if (spItem == NULL)
        return CStringW(L"");
    unsigned __int64 nLinkId = nUid;
    int nZero1 = 0;
    int nZero2 = 0;
    Unk_ChatLinkKind eKind = CHATLINK_ITEM_REF;
    CStringW strLink = StringFormat(L"'event:itemTooltip,{0},{1},{2},{3},{4}'", nLinkId, eKind, nUid, nZero2, nZero1);
    CStringW strColor = TSingleton<CItemDataTable>::GetInstance()->GetTextColorString((ItemGradeKey)spItem->GetRarity());
    return FUN_140d2ef00(CStringW(strLink), CStringW(strColor), spItem->FUN_140527b10());
}

// The item link of an item by id, grade and uid; the uid is searched in the held containers.
// @0x140d2e2b0
CStringW FUN_140d2e2b0(int nItemId, int nGrade, __int64 nUid)
{
    unsigned __int64 nLinkId = nUid;
    Unk_ChatLinkKind eKind = CHATLINK_ITEM_UID;
    CStringW strLink = StringFormat(L"'event:itemTooltip,{0},{1},{2},{3},{4}'", nLinkId, eKind, reinterpret_cast<unsigned __int64&>(nUid), reinterpret_cast<unsigned&>(nItemId), reinterpret_cast<ItemGradeKey&>(nGrade));
    CStringW strColor = TSingleton<CItemDataTable>::GetInstance()->GetTextColorString((ItemGradeKey)nGrade);
    MS2Ptr<CItem> spItem = g_143ab2a90.FindItemByUid(nUid);
    if (spItem == NULL)
    {
        PC* pPC = static_cast<PC*>(WorldService::GetInstance()->GetLocalPlayer());
        if (pPC != NULL)
        {
            spItem = pPC->FUN_141655b80(nUid);
            if (spItem == NULL)
            {
                spItem = ((class CPetManager*)GetPetManager())->GetInventory()->GetItemByUid(nUid);
            }
            if (spItem == NULL)
                spItem = MS2_STORE_TABLE.Find(nUid);
        }
    }
    CStringW strName(spItem.get() != NULL ? spItem->FUN_140527b10() : GetItemDisplayName(nItemId));
    return FUN_140d2ef00(CStringW(strLink), CStringW(strColor), CStringW(strName));
}

// The item link of an item object.
// @0x140d2e6f0
CStringW FUN_140d2e6f0(MS2Ptr<CItem> spItem)
{
    unsigned __int64 nUid = spItem->GetItemUid();
    ItemGradeKey eGrade = (ItemGradeKey)spItem->GetRarity();
    unsigned nItemId = spItem->GetItemId();
    unsigned __int64 nUid2 = spItem->GetItemUid();
    Unk_ChatLinkKind eKind = CHATLINK_ITEM_UID;
    CStringW strLink = StringFormat(L"'event:itemTooltip,{0},{1},{2},{3},{4}'", nUid, eKind, nUid2, nItemId, eGrade);
    CStringW strColor = TSingleton<CItemDataTable>::GetInstance()->GetTextColorString((ItemGradeKey)spItem->GetRarity());
    return FUN_140d2ef00(CStringW(strLink), CStringW(strColor), spItem->FUN_140527b10());
}

// The item link by item id and grade (no uid).
// @0x140d2e900
CStringW FUN_140d2e900(unsigned nItemId, int nGrade)
{
#ifndef MS2_GMS2
    unsigned __int64 nLinkId = nItemId;
    int nZero = 0;
    Unk_ChatLinkKind eKind = CHATLINK_ITEM_ID;
    CStringW strLink = StringFormat(L"'event:itemTooltip,{0},{1},{2},{3},{4}'", nLinkId, eKind, nZero, nItemId, reinterpret_cast<ItemGradeKey&>(nGrade));
#else   // MS2_GMS2
    CStringW strLink = StringFormat(L"'event:itemTooltip,{0},{1},{2},{3},{4}'", (unsigned __int64)nItemId, CHATLINK_ITEM_ID, 0, nItemId, reinterpret_cast<ItemGradeKey&>(nGrade));
#endif  // !MS2_GMS2
    CStringW strColor = TSingleton<CItemDataTable>::GetInstance()->GetTextColorString((ItemGradeKey)nGrade);
    return FUN_140d2ef00(CStringW(strLink), CStringW(strColor), GetItemDisplayName((int)nItemId));
}

// The item link by name id, grade, count and uid.
// @0x140d2ea90
CStringW FUN_140d2ea90(int nNameId, int nGrade, unsigned nCount, int nUid)
{
#ifndef MS2_GMS2
    unsigned __int64 nLinkId = (__int64)nUid;
    int nZero = 0;
    Unk_ChatLinkKind eKind = CHATLINK_ITEM_OWNED;
    CStringW strLink = StringFormat(L"'event:itemTooltip,{0},{1},{2},{3},{4}'", nLinkId, eKind, nZero, nUid, nCount);
#else   // MS2_GMS2
    unsigned __int64 nLinkId = (__int64)nUid;
    CStringW strLink = StringFormat(L"'event:itemTooltip,{0},{1},{2},{3},{4}'", nLinkId, CHATLINK_ITEM_OWNED, 0, nUid, nCount);
#endif  // !MS2_GMS2
    CStringW strColor = TSingleton<CItemDataTable>::GetInstance()->GetTextColorString((ItemGradeKey)nGrade);
    return FUN_140d2ef00(CStringW(strLink), CStringW(strColor), GetItemDisplayName(nNameId));
}

// The Merat Market premium product link.
// @0x140d2ec30
CStringW FUN_140d2ec30(MS2Ptr<CMeratMarketPremiumProduct> spProduct)
{
    if (spProduct == NULL)
        return CStringW(L"");
    int nId = spProduct->m_nId;
    unsigned __int64 nLinkId = nId;
    int nZero = 0;
    int nCategory = spProduct->m_nCategoryId;
    if (nCategory == 0)
        return CStringW(L"");
    CStringA strId = FUN_140719190(nId);
    CStringW strName = spProduct->CDBPremiumProduct::GetName();
    Unk_ChatLinkKind eKind = CHATLINK_MERAT;
    CStringW strLink = Unk_WcStringFormat(L"'event:searchFromMeratmarket,{0},{1},{2},{3},{4},{5}'", nLinkId, eKind, strId, nZero, L"", nCategory);
    ItemGradeKey eGrade = (ItemGradeKey)spProduct->m_nGrade;
    CStringW strColor = TSingleton<CItemDataTable>::GetInstance()->GetTextColorString(eGrade);
    return FUN_140d2ef00(CStringW(strLink), CStringW(strColor), FormatStringId<CStringW>(0xabe, strName));
}

// The anchor markup of a chat link: <a href=...><FONT color=...>[name]</FONT></a>.
// @0x140d2ef00
CStringW FUN_140d2ef00(CStringW strHref, CStringW strColor, CStringW strText)
{
    EscapeAmpersand(strText);
    return StringFormat(L"<a href={0}><FONT color='{1}'>[{2}]</FONT></a>", strHref, strColor, strText);
}

// @0x140d2eff0
__int64 FUN_140d2eff0(const CStringW& str)
{
    return _wtoi64(str);
}

// Splits the text at the delimiters into numbers.
// @0x140d2f020
void FUN_140d2f020(const CStringW& strText, ATL::CAtlArray<__int64>& ids, const wchar_t* pszDelimiters)
{
    int nStart = 0;
    CStringW strToken = strText.Tokenize(pszDelimiters, nStart);
    while (!strToken.IsEmpty())
    {
        ids.Add(FUN_140d2eff0(strToken));
        strToken = strText.Tokenize(pszDelimiters, nStart);
    }
}

MS2_EMIT_CRT_MEMMOVE_S();
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142ca4bc0-0x142ca4c80 .text$yd
