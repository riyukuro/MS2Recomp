// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). UIItemCreateDialog (UI type 0x4e25): the GM "create item"
// window, and the item option simulator (ItemOptionDebug). See uiitemcreatedialog.h.
// MS2-UNIT: ?\uiitemcreatedialog.cpp
// MS2-RANGE: 0x140115380-0x140115690 .text$di
// MS2-RANGE: 0x1419b3c50-0x1419bc730 .text$mn
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ?CompareElementsOrdered@?$CDefaultCompareTraits@M@ATL@@SAHAEBM0@Z 0x1419ba3e0 ; unique
// MS2-PIN: ?vfunc_48@UIItemCreateDialog@@UEAAHXZ 0x1419baa80 ; unique
// MS2-PIN: ?Lookup@?$CRBMap@_JHV?$CElementTraits@_J@ATL@@V?$CElementTraits@H@2@@ATL@@QEBA_N_JAEAH@Z 0x1419bb090 ; unique
// MS2-PINS-END tplpin
// MS2-PIN: ??1?$CRBMap@MHV?$CElementTraits@M@ATL@@V?$CElementTraits@H@2@@ATL@@QEAA@XZ 0x1419b9f60 ; the counts of CreateStatRateElement / 80e0 / 83d0
// MS2-PIN: ??1?$CRBTree@MHV?$CElementTraits@M@ATL@@V?$CElementTraits@H@2@@ATL@@QEAA@XZ 0x1419b9f80 ; called by 0x1419b9f60
// MS2-PIN: ?IsEmpty@?$CRBTree@MHV?$CElementTraits@M@ATL@@V?$CElementTraits@H@2@@ATL@@QEBA_NXZ 0x1419bad80 ; called by CreateStatRateElement
// MS2-PIN: ?IsEmpty@?$CRBTree@_JHV?$CElementTraits@_J@ATL@@V?$CElementTraits@H@2@@ATL@@QEBA_NXZ 0x1419badb0 ; called by CreateStatValueElement
//
// File name assumed (the class name; the exe has no assert path for it).
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uiitemcreatedialog.cpp"    // assumed

// The ASUIComponent slot list (validateNow = 24, ASCoreList's dataProvider setter = 25) for the list calls.
#define MS2_ASUICOMPONENT_SLOTS
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/placeholder/ascorelist.h"

#include "uiitemcreatedialog.h"

#include <direct.h>
// The exe links _mkdir statically (0x1420b1a80): redeclare it without dllimport
#if defined(__clang__)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winconsistent-dllimport"
#else
#pragma warning(push)
#pragma warning(disable : 4273)  // inconsistent dll linkage: intended
#endif
extern "C" int __cdecl _mkdir(const char* _Path);
#if defined(__clang__)
#pragma clang diagnostic pop
#else
#pragma warning(pop)
#endif
#include <utility>
#include <vector>

#include <efd/File.h>

#include "ms2/ms2format.h"
#include "ms2/client/ms2/uiitemdropinfodialog.h"
#include "ms2/client/ms2/uiservice.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/commonfiles/itemdata.h"
#include "ms2/commonfiles/itemdatatable.h"
#include "ms2/commonfiles/itemoption.h"
#include "ms2/commonfiles/filesystem.h"
#include "ms2/client/ms2/usercommandcli.h"
#include "ms2/placeholder/asbutton.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/asevent.h"
#include "ms2/placeholder/asobj.h"
#include "ms2/placeholder/astooltip.h"
#include "ms2/placeholder/astextinput.h"
#include "ms2/placeholder/asuicomponent.h"
#include "ms2/placeholder/cccreateitempacket.h"
#include "ms2/placeholder/cinputkeyhandler.h"
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/cmypckeyinputcontroller.h"
#include "ms2/placeholder/commonresource.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/placeholder/fittingdollpc.h"
#include "ms2/placeholder/ms2ptr_impl.h"

// ---- the statics of the shared header, the key input controller, then a second copy of the shared statics ----
#include "ms2/placeholder/header_statics_a.h"                                          // @0x140115380..0x1401154a0
#ifndef MS2_HOOK_DLL
static UICommon::CMyPCKeyInputController s_keyInputController;                          // @0x1401154f0
#endif
static CString s_strSortTypeNames2[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};  // @0x140115520
static CString s_strSkill2 = "skill";                                                   // @0x1401155e0
static CString s_strStun2 = "stun";                                                     // @0x140115610
static Unk_1402a9d70 s_unk1402a9d70b(17, 0.75f, 0.25f, 2.25f, 10);                      // @0x140115640

#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"

template <> MS2Ptr<ASButton> UISwfEntity::GetChild<ASButton>(const CString& strName);   // 0x140bb4b10, owned by uiinventorydialog

template <> MS2Ptr<ASScrollingList> UISwfEntity::GetChild<ASScrollingList>(const CString& strName);   // 0x140c02900, owned by uiinventorydialog
template <> MS2Ptr<ASDropdownMenu> UISwfEntity::GetChild<ASDropdownMenu>(const CString& strName);   // 0x140c28560, owned by uiinventorydialog
template <> MS2Ptr<ASTextInput> UISwfEntity::GetChild<ASTextInput>(const CString& strName);   // 0x140e35bd0, owned by uiinventorydialog

// ---- unit-local views of exe objects ----

// The movie root of the dialog (UIDialog::m_90); slot 24 shows / hides it.
class ASDialog : public ASMovieClip
{
public:
    virtual void vfunc_16(); virtual void vfunc_17(); virtual void vfunc_18(); virtual void vfunc_19();
    virtual void vfunc_20(); virtual void vfunc_21(); virtual void vfunc_22(); virtual void vfunc_23();
    virtual void vfunc_24(bool bShow);
};

// The AS controls of the movie: the list controls ("m_items", "m_contextMenu", "m_function"), the rank combo
// ("m_itemGrade"), the period input, the job / gender check boxes and the "m_clearInven" button.
class Unk_IcControl : public ASUIComponent
{
public:
    virtual void vfunc_16(); virtual void vfunc_17(); virtual void vfunc_18(); virtual void vfunc_19();
    virtual void vfunc_20(); virtual void vfunc_21(); virtual void vfunc_22(); virtual void vfunc_23();
    virtual void vfunc_24(bool bRefresh);                   // refresh the control
};
class Unk_IcDataProvider : public ASArray
{
public:
    void GetRowInt(int nIndex, const CString& strName, int& nOut);
};
class Unk_IcCombo : public Unk_IcControl
{
public:
    void FUN_1419b9990(const CString& strName, int& nOut);  // a member of the selected row
};

// The game TinyXML element (ctor 0x14086f2f0, 0x90 bytes; the document owns and deletes it).
class TiXmlElement
{
public:
    TiXmlElement(const char* szName);
private:
    char m_pad[0x90];
};
class TiXmlElement* DocRootElement(TiXmlDocument* pDoc);   // the root element
// The TinyXML node base (Clear 0x14086ddc0, LinkEndChild 0x14086e090).
class TiXmlNode
{
public:
    void Clear();
    TiXmlNode* LinkEndChild(TiXmlNode* pChild);
};
void XmlSetAttr(TiXmlElement* pElem, const char* pszName, unsigned nValue);   // set an int attribute
void XmlSetAttr(TiXmlElement* pElem, const char* pszName, float fValue);      // set a float attribute
void XmlSetAttr(TiXmlElement* pElem, const char* pszName, const CStringA& value);   // set a string attribute

MS2Ptr<CItemData> FUN_14053f870(int nItemId);            // the item row (NULL: no such item)
int GetItemRank(int nItemId);                             // the default rank of an item
bool HasRank(int nItemId, int nRank);                 // the item has the rank
#ifndef MS2_GMS2
int FUN_1405451c0(CString& strGroup);                       // the item group index of a group name
#else   // MS2_GMS2
int GetSlotType(CString strSlot);
#endif  // !MS2_GMS2
int FUN_140718200(const CStringW& strText);      // text to number
CStringW FUN_1407196b0(long n);                             // number to text
CStringW GetTextBetween(const CStringW& strText, wchar_t chBegin, wchar_t chEnd);  // the text between two characters
void FUN_140841420(CStringW& str);                          // lower case
void FUN_14025a680(CStringW& strText, ATL::CAtlArray<CStringW>& tokens, const wchar_t* szSeparator);   // split
bool FUN_14083d890(CStringW strText);                       // copy to the clipboard
void FUN_1412751b0(const CStringW& strText, int nType);     // system notice
CStringW GetStatCommonText(unsigned nStat);                          // text of a stat
CStringW GetSATypeName(int nSpecial);                       // text of a special ability
CString FUN_14016a600(const wchar_t* sz, int nCodePage);    // narrow a string
CString ToCString(const char* sz, int nCodePage);       // copy a string
CString JoinPath(const CString& strDir, const CString& strFile);   // the path of a file in a directory
void FUN_140710590(COutPacket& packet);                     // send
void FUN_1418fc840(MS2Ptr<ASDropdownMenu> spCombo, int nItemId, int nRank);   // fill the rank combo of an item
CFileSystem* GetFileSystem();

template <class T> static T* Unk_IcGetDialog(int nId)
{
    if (CUIService::GetInstance()) {
        MS2Ptr<UIObject> p = CUIService::GetInstance()->FindObject((eUIClassID)nId);
        if (p.get())
            return dynamic_cast<T*>((UIObject*)p);
    }
    return 0;
}

/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

// @0x1419b3c50
UIItemCreateDialog::UIItemCreateDialog()
{
    m_40 = 1;
    FUN_1422dc3b0(1);
}

// @0x1419b3d10
CString UIItemCreateDialog::GetTypeName()
{
    return "ItemCreateDialog";
}
MS2_REPLACE_METHOD(0x1419b3d10, UIItemCreateDialog, GetTypeName, 61, 0xB554FE81);

// @0x1419b3d60
void UIItemCreateDialog::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
    m_90->vfunc_24(false);
    CollectItemsAndFunctions();
    if ((ASButton*)(m_spClearInven = GetChild<ASButton>("m_clearInven"))) {
        m_spClearInven->AddClickHandler(Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>(this, &UIItemCreateDialog::OnClearInven), 0);
    }
    BuildContextMenu();
    FillFunctionList();
}
MS2_REPLACE_METHOD(0x1419b3d60, UIItemCreateDialog, OnLoadComplete, 416, 0xA5A1CFB7);

// @0x1419b3f10
void UIItemCreateDialog::vfunc_26()
{
    UIDialog::vfunc_26();
    m_spClearInven = 0;
    m_spContextMenu = 0;
}
MS2_REPLACE_METHOD(0x1419b3f10, UIItemCreateDialog, vfunc_26, 66, 0xDE173C0D);

// @0x1419b3f60
int UIItemCreateDialog::vfunc_13()
{
    if (UIDialog::vfunc_13() != 0)
        return 1;
    if (CInputKeyHandler::GetInstance()->WasKeyPressed(0x1c, 0, 0)) {
        if (m_30.get() != 0)
            m_30->Invoke("onEnterKey");
        return 1;
    } else if (CInputKeyHandler::GetInstance()->WasKeyPressed(0xf, 0, 0)) {
        if (m_30.get() != 0)
            m_30->Invoke("onTabKey");
        return 1;
    } else if (CInputKeyHandler::GetInstance()->IsKeyDown(0x1d, 0, 0) && CInputKeyHandler::GetInstance()->WasKeyPressed(0x2e, 0, 0)) {
        CStringW strText = FUN_1407196b0(GetSelectedItemId());
        FUN_14083d890(strText);
        return 1;
    }
    return 0;
}
MS2_REPLACE_METHOD(0x1419b3f60, UIItemCreateDialog, vfunc_13, 444, 0x223A8463);

// @0x1419b4130
int UIItemCreateDialog::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    UIDialog::vfunc_28(szMethod, pArgs, nArgs);
    ASData data;
    if (_stricmp("OnItemChange", szMethod) == 0) {
        if (data.SetArgsIfAny(pArgs, nArgs) != 0) {
            int nItemId = data.PopUInt();
            int nRank = data.PopUInt();
            OnItemChange(nItemId, nRank);
        }
        return 1;
    } else if (_stricmp("OnGroupChange", szMethod) == 0) {
        if (data.SetArgsIfAny(pArgs, nArgs) != 0) {
            FillItemList(data.FUN_1422b8d30(), L"");
        }
        return 1;
    } else if (_stricmp("OnFunctionChange", szMethod) == 0) {
        if (data.SetArgsIfAny(pArgs, nArgs) != 0) {
            FillItemList("", data.FUN_1422b8f40());
        }
        return 1;
    } else if (_stricmp("OnCreateItem", szMethod) == 0) {
        if (data.SetArgsIfAny(pArgs, nArgs) != 0) {
            int nItemId = data.PopUInt();
            int nCount = data.PopUInt();
            int nRank = data.PopUInt();
            int nLevel = data.PopUInt();
            int nEnchant = FUN_1419b5280(nItemId, nLevel);
            int nPeriod = data.PopUInt();
            int g = data.PopInt();
            int h = data.PopInt();
            int i = data.PopInt();
            int j = data.PopInt();
            CCCreateItemPacket packet;
            packet.a = nItemId;
            packet.b = nCount;
            packet.c = nRank;
            packet.e = nLevel;
#ifndef MS2_GMS2
            packet.f = nEnchant;
#endif  // !MS2_GMS2
            packet.d = nPeriod;
            packet.g = g;
            packet.h = h;
            packet.i = i;
            packet.j = j;
            SendRequestItemCreate(packet);
        }
        return 1;
    } else if (_stricmp("OnCompareItem", szMethod) == 0) {
        if (data.SetArgsIfAny(pArgs, nArgs) != 0) {
            int nItemId = data.PopUInt();
            int nCount = data.PopUInt();
            int nRank = data.PopUInt();
            int nLevel = data.PopUInt();
            int nEnchant = FUN_1419b5280(nItemId, nLevel);
            int nPeriod = data.PopUInt();
            int g = data.PopInt();
            int h = data.PopInt();
            int i = data.PopInt();
            CCCompareItemPacket packet;
            packet.a = nItemId;
            packet.b = nCount;
            packet.c = nRank;
            packet.e = nLevel;
#ifndef MS2_GMS2
            packet.f = nEnchant;
#endif  // !MS2_GMS2
            packet.d = nPeriod;
            packet.g = g;
            packet.h = h;
            packet.i = i;
            SendRequestItemCompare(packet);
        }
    } else if (_stricmp("OnRepeatItem", szMethod) == 0) {
        if (data.SetArgsIfAny(pArgs, nArgs) != 0) {
            int nItemId = data.PopUInt();
            int nCount = data.PopUInt();
            int nRank = data.PopUInt();
            int nLevel = data.PopUInt();
            int nEnchant = FUN_1419b5280(nItemId, nLevel);
            int nPeriod = data.PopUInt();
            int g = data.PopInt();
            int h = data.PopInt();
            int i = data.PopInt();
            int nRepeat = data.PopUInt();
            CCCompareItemPacket packet;
            packet.a = nItemId;
            packet.b = nCount;
            packet.c = nRank;
            packet.e = nLevel;
#ifndef MS2_GMS2
            packet.f = nEnchant;
#endif  // !MS2_GMS2
            packet.d = nPeriod;
            packet.g = g;
            packet.h = h;
            packet.i = i;
            packet.compareValue = nRepeat;
            SendRequestItemRepeat(packet);
        }
    } else if (_stricmp("OnSearchItem", szMethod) == 0) {
        if (data.SetArgsIfAny(pArgs, nArgs) != 0) {
            FillItemList("", data.FUN_1422b8f40());
        }
        return 1;
    }
    return 0;
}
MS2_REPLACE_METHOD(0x1419b4130, UIItemCreateDialog, vfunc_28, 2224, 0x6825D924);

// The item tooltip of a list row.
// @0x1419b4a00
void UIItemCreateDialog::vfunc_49(Scaleform::GFx::Value* pRetVal, ASData* pArgs)
{
    UIObject::vfunc_49(pRetVal, pArgs);
    if (pArgs->GetArgCount() != 2)
        return;
    int nItemId = pArgs->PopUInt();
    if (nItemId == 0 || FUN_14053f870(nItemId) == 0)
        return;
    int nRank = pArgs->PopUInt();
    if (!HasRank(nItemId, nRank))
        nRank = GetItemRank(nItemId);
    MS2Ptr<CItem> item(new CItem);
    if (item == 0)
        return;
    if (item->FUN_14052b130(nItemId, nRank, 0) == 0)
        return;
    item->FUN_14052b420(0);
    ASTooltip tooltip(WorldService::GetInstance()->GetLocalPlayer(), 0x20, 2);
    if (tooltip.FUN_1409e0d40(item))
        *pRetVal = tooltip.GetValue();
}
MS2_REPLACE_METHOD(0x1419b4a00, UIItemCreateDialog, vfunc_49, 603, 0xA49C1F61);

// Collect the items of the item table (once) and their function names.
// @0x1419b4c70
void UIItemCreateDialog::CollectItemsAndFunctions()
{
    if (!m_items.IsEmpty())
        return;
    m_items.RemoveAll();
    std::vector<unsigned> ids;
    CItemDataTable::GetInstance()->LoadItemNameIds(ids);
    for (size_t i = 0; i < ids.size(); ++i) {
        MS2Ptr<CItemData> item = FUN_14053f870(ids[i]);
        if (!item)
            continue;
        m_items.Add(item);
        if (item->function.name.GetLength() > 0)
            m_functions.insert(item->function.name);
    }
}
MS2_REPLACE_METHOD(0x1419b4c70, UIItemCreateDialog, CollectItemsAndFunctions, 336, 0x9B91A89C);

// "m_clearInven": empty the inventory (the "ClearInven" GM command).
// @0x1419b4dd0
void UIItemCreateDialog::OnClearInven(const Scaleform::GFx::FunctionHandler::Params& params)
{
    if (m_30 == 0)
        return;
    CUserCommandCli::SendCommand(CStringW(L"ClearInven"));
}
MS2_REPLACE_METHOD(0x1419b4dd0, UIItemCreateDialog, OnClearInven, 90, 0x17D725EF);

// The context menu click: "openDropInfo" opens the drop info of the selected box item.
// @0x1419b4e30
void UIItemCreateDialog::OnContextMenuItemClick(const Scaleform::GFx::FunctionHandler::Params& params)
{
    if (m_30 == 0 || m_spContextMenu == 0)
        return;
    ASListEvent evt(params);
    ASObj row(evt.GetItemData(), 2);
    if (row.IsUndefinedOrNull())
        return;
    CStringW strFunc = row.GetWString("func");
    if (strFunc.IsEmpty())
        return;
    int nItemId = GetSelectedItemId();
    if (nItemId == 0)
        return;
    if (strFunc.CompareNoCase(L"openDropInfo") == 0) {
        MS2Ptr<CItemData> item = FUN_14053f870(nItemId);
        if ((CItemData*)item) {
            unsigned int nBox = item->function.GetBoxId();
            if (nBox > 0) {
                UIItemDropInfoDialog* pDialog = Unk_IcGetDialog<UIItemDropInfoDialog>(0x4f74);
                if (pDialog) {
                    pDialog->SetItemAndBox(nItemId, nBox);
                    CUIService::GetInstance()->OpenDialog((eUIClassID)0x4f74);
                }
            }
        }
    }
}
MS2_REPLACE_METHOD(0x1419b4e30, UIItemCreateDialog, OnContextMenuItemClick, 584, 0x6CAD080F);

// The item id of the selected row: the label starts with "[<id>]".
// @0x1419b5080
int UIItemCreateDialog::GetSelectedItemId()
{
    MS2Ptr<ASScrollingList> list = GetChild<ASScrollingList>("m_items");
    if (!list)
        return 0;
    CStringW strLabel = list->GetSelectedLabelW();
    if (strLabel.IsEmpty())
        return 0;
    CStringW strId = GetTextBetween(strLabel, L'[', L']');
    return FUN_140718200(strId);
}
MS2_REPLACE_METHOD(0x1419b5080, UIItemCreateDialog, GetSelectedItemId, 274, 0xAE5E507B);

// @0x1419b51a0
int UIItemCreateDialog::GetSelectedItemRank()
{
    MS2Ptr<ASDropdownMenu> combo = GetChild<ASDropdownMenu>("m_itemGrade");
    if (combo == 0)
        return 1;
    int nRank = 1;
    reinterpret_cast<Unk_IcCombo*>(combo.operator->())->FUN_1419b9990("itemRank", nRank);
    return nRank;
}
MS2_REPLACE_METHOD(0x1419b51a0, UIItemCreateDialog, GetSelectedItemRank, 206, 0xF74AB5D1);

// The enchant level of a created item: the level above 15, capped by the item's limit.
// @0x1419b5280
unsigned UIItemCreateDialog::FUN_1419b5280(int nItemId, unsigned nLevel)
{
    if (nLevel <= 0xf)
        return 0;
    MS2Ptr<CItemData> item = FUN_14053f870(nItemId);
    if (item == 0)
        return 0;
    unsigned nMax = item->GetUnlimitedEnchantMaxGrade();
    if (nMax == 0)
        return 0;
    unsigned nEnchant = nLevel - 0xf;
    nEnchant = nEnchant < nMax ? nEnchant : nMax;
    return nEnchant;
}
MS2_REPLACE_METHOD(0x1419b5280, UIItemCreateDialog, FUN_1419b5280, 226, 0x663C0A39);

// @0x1419b5370
void UIItemCreateDialog::SendRequestItemCreate(CCCreateItemPacket& packet)
{
    COutPacket out(static_cast<int>(SendOp::RequestItemCreate), 0);
    packet.vfunc_0(out);
    FUN_140710590(out);
}
MS2_REPLACE_METHOD(0x1419b5370, UIItemCreateDialog, SendRequestItemCreate, 88, 0xE0A3735C);

// @0x1419b53d0
void UIItemCreateDialog::SendRequestItemCompare(CCCompareItemPacket& packet)
{
    unsigned nItemId = packet.a;
    CItemData* pItem = FUN_14053f870(nItemId);
    if (pItem == 0)
        return;
    packet.b = 1;
    COutPacket out(static_cast<int>(SendOp::ItemCompare), 0);
    packet.vfunc_0(out);
    FUN_140710590(out);
}
MS2_REPLACE_METHOD(0x1419b53d0, UIItemCreateDialog, SendRequestItemCompare, 194, 0xA5E307F0);

// @0x1419b54a0
void UIItemCreateDialog::SendRequestItemRepeat(CCCompareItemPacket& packet)
{
    CItemData* pItem = FUN_14053f870(packet.a);
    if (pItem == 0)
        return;
    packet.b = 1;
    COutPacket out(static_cast<int>(SendOp::ItemRepeat), 0);
    packet.vfunc_0(out);
    FUN_140710590(out);
}
MS2_REPLACE_METHOD(0x1419b54a0, UIItemCreateDialog, SendRequestItemRepeat, 186, 0x285F60FD);

// The picked item changed: fill the rank combo and reset the period.
// @0x1419b5560
void UIItemCreateDialog::OnItemChange(int nItemId, int nRank)
{
    if (MS2Ptr<ASDropdownMenu> combo = GetChild<ASDropdownMenu>("m_itemGrade"))
        FUN_1418fc840(combo, nItemId, nRank);
    MS2Ptr<CItemData> item = FUN_14053f870(nItemId);
    if ((CItemData*)item) {
        if (MS2Ptr<ASTextInput> input = GetChild<ASTextInput>("m_periodInput")) {
            input.operator->()->SetTextW(L"0");
            input.operator->()->SetEnabled(1);
        }
    }
}
MS2_REPLACE_METHOD(0x1419b5560, UIItemCreateDialog, OnItemChange, 447, 0x9D254153);

// Fill the item list: the items of a group (no search text) or the items matching the search text (words joined by
// '&' must all match, words joined by '|' any of them; the label, the id and the function name are searched).
// @0x1419b5730
void UIItemCreateDialog::FillItemList(const CString& strGroup, const CStringW& strSearch)
{
    PC* pPC = (PC*)WorldService::GetInstance()->GetLocalPlayer();
    if (pPC == 0)
        return;
    MS2Ptr<ASScrollingList> list = GetChild<ASScrollingList>("m_items");
    if (list == 0)
        return;
    MS2Ptr<ASCheckBox> checkJob = GetChild<ASCheckBox>("m_checkJob");
    if (checkJob == 0)
        return;
    MS2Ptr<ASCheckBox> checkGender = GetChild<ASCheckBox>("m_checkGender");
    if (checkGender == 0)
        return;
    bool bJob = checkJob->IsSelected();
    bool bGender = checkGender->IsSelected();
    list->FUN_1422dd1d0();
    list->SetSelectedIndex(-1);
    CStringW strFind(strSearch);
    for (size_t i = 0; i < m_items.GetCount(); ++i) {
        MS2Ptr<CItemData> item = m_items[i];
        if (!item)
            continue;
        if (bJob && !item->limit.IsJobRecommended(pPC->GetJobGroupId()))
            continue;
        if (bGender && !item->IsGenderAllowed(pPC->GetGender()))
            continue;
        unsigned nId = item->GetItemId();
        CStringW strId = FUN_1407196b0(nId);
        CStringW strLabel;
        unsigned nLevel = item->limit.levelLimit;
        CStringW strType;
        if (item->IsBeautyItem())
            strType = L"BEAUTY";
        else if (item->IsCoinItem())
            strType = L"COIN";
        else if (item->IsCashItem())
            strType = L"CASH";
        else if (item->HasSkinType())
            strType = L"SKIN";
        else if (item->FUN_14053cbc0())
            strType = L"EQUIP";
        else
            strType = L"GAME";
        strLabel = StringFormat(L"[{0:08d}] [{1}] [Lv.{2}] {3}", nId, strType, nLevel,
                                         CStringTable::GetInstance()->FUN_141811980(1, nId));
        ASObj row(2);
        row.SetWStringMember("label", strLabel);
        row.SetMemberUInt("itemId", nId);
        FUN_140841420(strLabel);
        FUN_140841420(strFind);
        strLabel.Remove(L' ');
        strFind.Remove(L' ');
        if (strFind.IsEmpty()) {
            if (strGroup == "RHLH") {
                if (item->FUN_14053d460())
                    list->AddItem(row);
            } else if (strGroup == "CLPA") {
                if (item->FUN_14053d2b0())
                    list->AddItem(row);
            } else if (strGroup == "CONSUME") {
                if (item->GetType() == 2 || item->GetType() == 0x18)
                    list->AddItem(row);
            } else if (strGroup == "ETC") {
                if (item->GetType() == 4)
                    list->AddItem(row);
            } else if (strGroup == "MISSION") {
                if (item->GetType() == 3)
                    list->AddItem(row);
            } else if (strGroup == "SKILL") {
                if (item->IsSkillItem())
                    list->AddItem(row);
            } else if (strGroup == "INSTALL") {
                if (item->IsInstallItem())
                    list->AddItem(row);
            } else {
                if (item->GetModelOrEmpty()->GetGroupCount() < 2) {
                    if (item->GetModelOrEmpty()->HasGroupType(FUN_1405451c0 /*GMS2 GetSlotType*/(const_cast<CString&>(strGroup))))
                        list->AddItem(row);
                }
            }
        } else {
            CStringW strFunc = item->function.name;
            if (!strFunc.IsEmpty())
                FUN_140841420(strFunc);
            ATL::CAtlArray<CStringW> tokens;
            bool bAnd = false;
            FUN_14025a680(strFind, tokens, L"&");
            if (tokens.GetCount() > 1) {
                bAnd = true;
            } else {
                bAnd = false;
                FUN_14025a680(strFind, tokens, L"|");
            }
            bool bMatch = bAnd ? true : false;
            for (unsigned t = 0; t < tokens.GetCount(); t++) {
                CStringW& strToken = tokens[t];
                if (strToken.IsEmpty())
                    continue;
                if (strLabel.Find(strToken) == -1 && strId.Find(strToken) == -1 && strFunc.Find(strToken) == -1) {
                    if (bAnd)
                        bMatch &= false;
                    else
                        bMatch = bMatch;
                } else {
                    if (bAnd)
                        bMatch &= true;
                    else
                        bMatch |= true;
                }
            }
            if (!bMatch)
                continue;
            list->AddItem(row);
        }
    }
    list->SetSelectedIndex(0);
    list->vfunc_24(true);
}
MS2_REPLACE_METHOD(0x1419b5730, UIItemCreateDialog, FillItemList, 3090, 0xA1CFB757);

// The context menu of the item list (only without the packed file system: "openDropInfo").
// @0x1419b6350
void UIItemCreateDialog::BuildContextMenu()
{
    m_spContextMenu = GetChild<ASScrollingList>("m_contextMenu");
    if ((ASScrollingList*)m_spContextMenu) {
        int bShow = !GetFileSystem()->FUN_140398190();
        m_spContextMenu->vfunc_3(bShow);
        if (bShow != 0) {
            ATL::CAtlArray<std::pair<CStringW, CStringW> > menu;
            menu.Add(std::pair<CStringW, CStringW>(L"openDropInfo", L"openDropInfo"));
            int nWidth = 0x78;
            int nRowHeight = 0x1a;
            int nCount = 0;
            for (size_t i = 0; i < menu.GetCount(); ++i) {
                std::pair<CStringW, CStringW>& item = menu[i];
                if (item.first.IsEmpty())
                    continue;
                ASObj row(2);
                row.SetWStringMember("label", item.first);
                row.SetWStringMember("func", item.second);
                m_spContextMenu->AddItem(row);
                nCount++;
            }
            m_spContextMenu->SetSizeInt(nWidth, m_spContextMenu->GetItemCount() * nRowHeight);
            m_spContextMenu->vfunc_24(true);
            m_spContextMenu->AddItemClickHandler(Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>(this, &UIItemCreateDialog::OnContextMenuItemClick), 0);
        } else {
            m_spContextMenu = 0;
        }
    }
}
MS2_REPLACE_METHOD(0x1419b6350, UIItemCreateDialog, BuildContextMenu, 1078, 0x57B2A9BC);

// Fill the function list with the item function names.
// @0x1419b6790
void UIItemCreateDialog::FillFunctionList()
{
    if (MS2Ptr<ASScrollingList> list = GetChild<ASScrollingList>("m_function")) {
        list->FUN_1422dd1d0();
        for (std::set<CStringW>::iterator it = m_functions.begin(); it != m_functions.end(); ++it)
            list->AddLabelItemW(*it);
        list->vfunc_24(true);
    }
}
MS2_REPLACE_METHOD(0x1419b6790, UIItemCreateDialog, FillFunctionList, 320, 0x45D2CE89);

// ---- ItemOptionDebug ----

// @0x1419b68e0
ItemOptionDebug::ItemOptionDebug()
    : m_nItemId(0), m_nRank(0), m_options(10)
{
}

// @0x1419b6940
float ItemOptionDebug::GetMinRate(int nGroup, int nStat)
{
    float fMin = 0;
    POSITION pos = m_options.GetHeadPosition();
    while (pos) {
        MS2Ptr<CItemOption> option = m_options.GetNext(pos);
        if (option == 0)
            continue;
        MS2Ptr<BaseOption> value = option->GetStatOption(nGroup, nStat);
        if (value == 0)
            continue;
        float f = value->GetRate();
        if (fMin > f || fMin == 0)
            fMin = f;
    }
    return fMin;
}
MS2_REPLACE_METHOD(0x1419b6940, ItemOptionDebug, GetMinRate, 320, 0x14B1D644);

// @0x1419b6a90
float ItemOptionDebug::GetMaxRate(int nGroup, int nStat)
{
    float fMax = 0;
    POSITION pos = m_options.GetHeadPosition();
    while (pos) {
        MS2Ptr<CItemOption> option = m_options.GetNext(pos);
        if (option == 0)
            continue;
        MS2Ptr<BaseOption> value = option->GetStatOption(nGroup, nStat);
        if (value == 0)
            continue;
        float f = value->GetRate();
        if (fMax < f || fMax == 0)
            fMax = f;
    }
    return fMax;
}
MS2_REPLACE_METHOD(0x1419b6a90, ItemOptionDebug, GetMaxRate, 320, 0x3CE6722C);

// @0x1419b6be0
void ItemOptionDebug::CountRates(int nGroup, int nStat, Unk_IcRateCounts& counts)
{
    POSITION pos = m_options.GetHeadPosition();
    while (pos) {
        MS2Ptr<CItemOption> option = m_options.GetNext(pos);
        if (option == 0)
            continue;
        MS2Ptr<BaseOption> value = option->GetStatOption(nGroup, nStat);
        if (value == 0)
            continue;
        float fKey = value->GetRate();
        int n = 0;
        counts.Lookup(fKey, n);
        n++;
        counts.SetAt(fKey, n);
    }
}
MS2_REPLACE_METHOD(0x1419b6be0, ItemOptionDebug, CountRates, 337, 0x67CFDA31);

// @0x1419b6d40
__int64 ItemOptionDebug::GetMinValue(int nGroup, int nStat)
{
    __int64 nMin = 0;
    POSITION pos = m_options.GetHeadPosition();
    while (pos) {
        MS2Ptr<CItemOption> option = m_options.GetNext(pos);
        if (option == 0)
            continue;
        MS2Ptr<BaseOption> value = option->GetStatOption(nGroup, nStat);
        if (value == 0)
            continue;
        __int64 n = value->GetValue();
        if (nMin > n || nMin == 0)
            nMin = n;
    }
    return nMin;
}
MS2_REPLACE_METHOD(0x1419b6d40, ItemOptionDebug, GetMinValue, 310, 0x7D620EF9);

// @0x1419b6e80
__int64 ItemOptionDebug::GetMaxOptionValue(int nGroup, int nStat)
{
    __int64 nMax = 0;
    POSITION pos = m_options.GetHeadPosition();
    while (pos) {
        MS2Ptr<CItemOption> option = m_options.GetNext(pos);
        if (option == 0)
            continue;
        MS2Ptr<BaseOption> value = option->GetStatOption(nGroup, nStat);
        if (value == 0)
            continue;
        __int64 n = value->GetValue();
        if (nMax < n || nMax == 0)
            nMax = n;
    }
    return nMax;
}
MS2_REPLACE_METHOD(0x1419b6e80, ItemOptionDebug, GetMaxOptionValue, 310, 0x35E99D93);

// @0x1419b6fc0
void ItemOptionDebug::CountValues(int nGroup, int nStat, Unk_IcValueCounts& counts)
{
    POSITION pos = m_options.GetHeadPosition();
    while (pos) {
        MS2Ptr<CItemOption> option = m_options.GetNext(pos);
        if (option == 0)
            continue;
        MS2Ptr<BaseOption> value = option->GetStatOption(nGroup, nStat);
        if (value == 0)
            continue;
        __int64 nKey = value->GetValue();
        int n = 0;
        counts.Lookup(nKey, n);
        n++;
        counts.SetAt(nKey, n);
    }
}
MS2_REPLACE_METHOD(0x1419b6fc0, ItemOptionDebug, CountValues, 336, 0x41AA412B);

// @0x1419b7120
float ItemOptionDebug::GetMinSpecialRate(int nGroup, unsigned nSpecial)
{
    float fMin = 0;
    POSITION pos = m_options.GetHeadPosition();
    while (pos) {
        MS2Ptr<CItemOption> option = m_options.GetNext(pos);
        if (option == 0)
            continue;
        MS2Ptr<BaseOption> value = option->GetSpecialOption(nGroup, nSpecial);
        if (value == 0)
            continue;
        float f = value->GetRate();
        if (fMin > f || fMin == 0)
            fMin = f;
    }
    return fMin;
}
MS2_REPLACE_METHOD(0x1419b7120, ItemOptionDebug, GetMinSpecialRate, 320, 0x391A1A06);

// @0x1419b7270
float ItemOptionDebug::GetMaxSpecialRate(int nGroup, unsigned nSpecial)
{
    float fMax = 0;
    POSITION pos = m_options.GetHeadPosition();
    while (pos) {
        MS2Ptr<CItemOption> option = m_options.GetNext(pos);
        if (option == 0)
            continue;
        MS2Ptr<BaseOption> value = option->GetSpecialOption(nGroup, nSpecial);
        if (value == 0)
            continue;
        float f = value->GetRate();
        if (fMax < f || fMax == 0)
            fMax = f;
    }
    return fMax;
}
MS2_REPLACE_METHOD(0x1419b7270, ItemOptionDebug, GetMaxSpecialRate, 320, 0xB0BFC139);

// @0x1419b73c0
void ItemOptionDebug::CountSpecialRates(int nGroup, unsigned nSpecial, Unk_IcRateCounts& counts)
{
    POSITION pos = m_options.GetHeadPosition();
    while (pos) {
        MS2Ptr<CItemOption> option = m_options.GetNext(pos);
        if (option == 0)
            continue;
        MS2Ptr<BaseOption> value = option->GetSpecialOption(nGroup, nSpecial);
        if (value == 0)
            continue;
        float fKey = value->GetRate();
        int n = 0;
        counts.Lookup(fKey, n);
        n++;
        counts.SetAt(fKey, n);
    }
}
MS2_REPLACE_METHOD(0x1419b73c0, ItemOptionDebug, CountSpecialRates, 337, 0xCFCBE6A2);

// @0x1419b7520
float ItemOptionDebug::GetMinSpecialValue(int nGroup, unsigned nSpecial)
{
    float fMin = 0;
    POSITION pos = m_options.GetHeadPosition();
    while (pos) {
        MS2Ptr<CItemOption> option = m_options.GetNext(pos);
        if (option == 0)
            continue;
        MS2Ptr<BaseOption> value = option->GetSpecialOption(nGroup, nSpecial);
        if (value == 0)
            continue;
        float f = (float)value->GetValue();
        if (fMin > f || fMin == 0)
            fMin = f;
    }
    return fMin;
}
MS2_REPLACE_METHOD(0x1419b7520, ItemOptionDebug, GetMinSpecialValue, 324, 0x1F550F66);

// @0x1419b7670
float ItemOptionDebug::GetMaxSpecialValue(int nGroup, unsigned nSpecial)
{
    float fMax = 0;
    POSITION pos = m_options.GetHeadPosition();
    while (pos) {
        MS2Ptr<CItemOption> option = m_options.GetNext(pos);
        if (option == 0)
            continue;
        MS2Ptr<BaseOption> value = option->GetSpecialOption(nGroup, nSpecial);
        if (value == 0)
            continue;
        float f = (float)value->GetValue();
        if (fMax < f || fMax == 0)
            fMax = f;
    }
    return fMax;
}
MS2_REPLACE_METHOD(0x1419b7670, ItemOptionDebug, GetMaxSpecialValue, 324, 0x8CB4B52A);

// @0x1419b77c0
void ItemOptionDebug::CountSpecialValues(int nGroup, unsigned nSpecial, Unk_IcRateCounts& counts)
{
    POSITION pos = m_options.GetHeadPosition();
    while (pos) {
        MS2Ptr<CItemOption> option = m_options.GetNext(pos);
        if (option == 0)
            continue;
        MS2Ptr<BaseOption> value = option->GetSpecialOption(nGroup, nSpecial);
        if (value == 0)
            continue;
        float fKey = (float)value->GetValue();
        int n = 0;
        counts.Lookup(fKey, n);
        n++;
        counts.SetAt(fKey, n);
    }
}
MS2_REPLACE_METHOD(0x1419b77c0, ItemOptionDebug, CountSpecialValues, 341, 0xF5086F46);

// @0x1419b7920
int ItemOptionDebug::HasRate(int nGroup, int nStat)
{
    float fMin = GetMinRate(nGroup, nStat);
    float fMax = GetMaxRate(nGroup, nStat);
    if (fMin > 0)
        return 1;
    if (fMax > 0)
        return 1;
    return 0;
}
MS2_REPLACE_METHOD(0x1419b7920, ItemOptionDebug, HasRate, 119, 0x9C50E6E4);

// @0x1419b79a0
int ItemOptionDebug::HasValue(int nGroup, int nStat)
{
    __int64 nMin = GetMinValue(nGroup, nStat);
    __int64 nMax = GetMaxOptionValue(nGroup, nStat);
    if (nMin > 0)
        return 1;
    if (nMax > 0)
        return 1;
    return 0;
}
MS2_REPLACE_METHOD(0x1419b79a0, ItemOptionDebug, HasValue, 103, 0x97CF2668);

// @0x1419b7a10
int ItemOptionDebug::HasSpecialRate(int nGroup, unsigned nSpecial)
{
    float fMin = GetMinSpecialRate(nGroup, nSpecial);
    float fMax = GetMaxSpecialRate(nGroup, nSpecial);
    if (fMin > 0)
        return 1;
    if (fMax > 0)
        return 1;
    return 0;
}
MS2_REPLACE_METHOD(0x1419b7a10, ItemOptionDebug, HasSpecialRate, 119, 0xAD3F06E7);

// @0x1419b7a90
int ItemOptionDebug::HasSpecialValue(int nGroup, unsigned nSpecial)
{
    __int64 nMin = (__int64)GetMinSpecialValue(nGroup, nSpecial);
    __int64 nMax = (__int64)GetMaxSpecialValue(nGroup, nSpecial);
    if (nMin > 0)
        return 1;
    if (nMax > 0)
        return 1;
    return 0;
}
MS2_REPLACE_METHOD(0x1419b7a90, ItemOptionDebug, HasSpecialValue, 113, 0xAA8D7CF5);

// <rate name="<stat>" minimum maximum><output option count/>..</rate>
// @0x1419b7b10
TiXmlElement* ItemOptionDebug::CreateStatRateElement(int nGroup, int nStat)
{
    float fMinimum = GetMinRate(nGroup, nStat);
    float fMaximum = GetMaxRate(nGroup, nStat);
    TiXmlElement* pRate = new TiXmlElement("rate");
    XmlSetAttr(pRate, "name", FUN_14016a600(GetStatCommonText(nStat), 0));
    XmlSetAttr(pRate, "minimum", (float)fMinimum);
    XmlSetAttr(pRate, "maximum", (float)fMaximum);
    Unk_IcRateCounts counts(10);
    CountRates(nGroup, nStat, counts);
    if (!counts.IsEmpty()) {
        for (POSITION pos = counts.GetHeadPosition(); pos; counts.GetNext(pos)) {
            float fKey = counts.GetKeyAt(pos);
            int nCount = counts.GetValueAt(pos);
            TiXmlElement* pOutput = new TiXmlElement("output");
            XmlSetAttr(pOutput, "option", (float)fKey);
            XmlSetAttr(pOutput, "count", (unsigned)nCount);
            ((TiXmlNode*)(void*)(pRate))->LinkEndChild((TiXmlNode*)(pOutput));
        }
    }
    return pRate;
}
MS2_REPLACE_METHOD(0x1419b7b10, ItemOptionDebug, CreateStatRateElement, 737, 0x51695B5A);

// <value name="<stat>" minimum maximum><output option count/>..</value>
// @0x1419b7e00
TiXmlElement* ItemOptionDebug::CreateStatValueElement(int nGroup, int nStat)
{
    int nMinimum = (int)GetMinValue(nGroup, nStat);
    int nMaximum = (int)GetMaxOptionValue(nGroup, nStat);
    TiXmlElement* pValue = new TiXmlElement("value");
    XmlSetAttr(pValue, "name", FUN_14016a600(GetStatCommonText(nStat), 0));
    XmlSetAttr(pValue, "minimum", (unsigned)nMinimum);
    XmlSetAttr(pValue, "maximum", (unsigned)nMaximum);
    Unk_IcValueCounts counts(10);
    CountValues(nGroup, nStat, counts);
    if (!counts.IsEmpty()) {
        for (POSITION pos = counts.GetHeadPosition(); pos; counts.GetNext(pos)) {
            int nKey = (int)counts.GetKeyAt(pos);
            int nCount = counts.GetValueAt(pos);
            TiXmlElement* pOutput = new TiXmlElement("output");
            XmlSetAttr(pOutput, "option", (unsigned)nKey);
            XmlSetAttr(pOutput, "count", (unsigned)nCount);
            ((TiXmlNode*)(void*)(pValue))->LinkEndChild((TiXmlNode*)(pOutput));
        }
    }
    return pValue;
}
MS2_REPLACE_METHOD(0x1419b7e00, ItemOptionDebug, CreateStatValueElement, 726, 0x1DBE3E74);

// @0x1419b80e0
TiXmlElement* ItemOptionDebug::CreateSpecialRateElement(int nGroup, unsigned nSpecial)
{
    float fMinimum = GetMinSpecialRate(nGroup, nSpecial);
    float fMaximum = GetMaxSpecialRate(nGroup, nSpecial);
    TiXmlElement* pRate = new TiXmlElement("rate");
    XmlSetAttr(pRate, "name", FUN_14016a600(GetSATypeName(nSpecial), 0));
    XmlSetAttr(pRate, "minimum", (float)fMinimum);
    XmlSetAttr(pRate, "maximum", (float)fMaximum);
    Unk_IcRateCounts counts(10);
    CountSpecialRates(nGroup, nSpecial, counts);
    if (!counts.IsEmpty()) {
        for (POSITION pos = counts.GetHeadPosition(); pos; counts.GetNext(pos)) {
            float fKey = counts.GetKeyAt(pos);
            int nCount = counts.GetValueAt(pos);
            TiXmlElement* pOutput = new TiXmlElement("output");
            XmlSetAttr(pOutput, "option", (float)fKey);
            XmlSetAttr(pOutput, "count", (unsigned)nCount);
            ((TiXmlNode*)(void*)(pRate))->LinkEndChild((TiXmlNode*)(pOutput));
        }
    }
    return pRate;
}
MS2_REPLACE_METHOD(0x1419b80e0, ItemOptionDebug, CreateSpecialRateElement, 737, 0x232FA530);

// @0x1419b83d0
TiXmlElement* ItemOptionDebug::CreateSpecialValueElement(int nGroup, unsigned nSpecial)
{
    unsigned nMinimum = (unsigned)GetMinSpecialValue(nGroup, nSpecial);
    unsigned nMaximum = (unsigned)GetMaxSpecialValue(nGroup, nSpecial);
    TiXmlElement* pValue = new TiXmlElement("value");
    XmlSetAttr(pValue, "name", FUN_14016a600(GetSATypeName(nSpecial), 0));
    XmlSetAttr(pValue, "minimum", (unsigned)nMinimum);
    XmlSetAttr(pValue, "maximum", (unsigned)nMaximum);
    Unk_IcRateCounts counts(10);
    CountSpecialValues(nGroup, nSpecial, counts);
    if (!counts.IsEmpty()) {
        for (POSITION pos = counts.GetHeadPosition(); pos; counts.GetNext(pos)) {
            float fKey = counts.GetKeyAt(pos);
            int nCount = counts.GetValueAt(pos);
            TiXmlElement* pOutput = new TiXmlElement("output");
            XmlSetAttr(pOutput, "option", (float)fKey);
            XmlSetAttr(pOutput, "count", (unsigned)nCount);
            ((TiXmlNode*)(void*)(pValue))->LinkEndChild((TiXmlNode*)(pOutput));
        }
    }
    return pValue;
}
MS2_REPLACE_METHOD(0x1419b83d0, ItemOptionDebug, CreateSpecialValueElement, 741, 0x8572E694);

// ---- Unk_ItemOptionSimulator ----

// @0x1419b86c0
Unk_ItemOptionSimulator::Unk_ItemOptionSimulator()
    : m_mapItems(10)
{
    m_strFile = "itemOptionRepeat.xml";
}

// MS2-FUNCTIONAL: one frame slot differs (the unused root pointer sits above the EH state)
// @0x1419b8730
void Unk_ItemOptionSimulator::FUN_1419b8730()
{
    FUN_1412751b0(L"Item Simulate Start", 0x14);
    ((TiXmlNode*)(void*)&m_doc)->Clear();
    if ((void*)DocRootElement(&m_doc) == 0)
        ((TiXmlNode*)(void*)(&m_doc))->LinkEndChild((TiXmlNode*)(new TiXmlElement("ms2")));
    // the exe's dead root lookup is an if-decl with an empty body: a plain declaration puts pRoot above the EH state slot
    if (void* pRoot = (void*)DocRootElement(&m_doc)) {}
}
MS2_REPLACE_METHOD(0x1419b8730, Unk_ItemOptionSimulator, FUN_1419b8730, 218, 0x43485A38);

// Write the collected rolls: <ms2><item id name rank><constant|static|random><stat>..</stat><special>..</special>..
// @0x1419b8810
void Unk_ItemOptionSimulator::FUN_1419b8810()
{
    FUN_1412751b0(L"Item Simulate End", 0x14);
    void* pRoot = (void*)DocRootElement(&m_doc);
    if (pRoot == 0)
        return;
    CString strGroups[4] = {"constant", "static", "random", "title"};
    for (POSITION pos = m_mapItems.GetHeadPosition(); pos != 0; m_mapItems.GetNext(pos)) {
        MS2Ptr<ItemOptionDebug> debug(m_mapItems.GetValueAt(pos));
        if (debug == 0)
            continue;
        int nItemId = debug->m_nItemId;
        int nRank = debug->m_nRank;
        TiXmlElement* pItem = new TiXmlElement("item");
        XmlSetAttr(pItem, "id", (unsigned)nItemId);
        XmlSetAttr(pItem, "name", FUN_14016a600(CStringTable::GetInstance()->FUN_141811980(1, nItemId), 0));
        XmlSetAttr(pItem, "rank", FUN_14016a600(CStringTable::GetInstance()->GetRankName(nRank), 0));
        for (unsigned nGroup = 0; nGroup < 3; ++nGroup) {
            int nG = nGroup;
            TiXmlElement* pGroup = new TiXmlElement(strGroups[nGroup]);
            TiXmlElement* pStat = new TiXmlElement("stat");
            TiXmlElement* pSpecial = new TiXmlElement("special");
            for (unsigned nStat = 0; nStat < 0x23; ++nStat) {
                int nS = nStat;
                if (debug->HasRate(nG, nS))
                    ((TiXmlNode*)(void*)(pStat))->LinkEndChild((TiXmlNode*)(debug->CreateStatRateElement(nG, nS)));
                if (debug->HasValue(nG, nS))
                    ((TiXmlNode*)(void*)(pStat))->LinkEndChild((TiXmlNode*)(debug->CreateStatValueElement(nG, nS)));
            }
            for (unsigned nSpecial = 1; nSpecial < 0xcf; ++nSpecial) {
                unsigned nSp = nSpecial;
                if (debug->HasSpecialRate(nG, nSp))
                    ((TiXmlNode*)(void*)(pSpecial))->LinkEndChild((TiXmlNode*)(debug->CreateSpecialRateElement(nG, nSp)));
                if (debug->HasSpecialValue(nG, nSp))
                    ((TiXmlNode*)(void*)(pSpecial))->LinkEndChild((TiXmlNode*)(debug->CreateSpecialValueElement(nG, nSp)));
            }
            ((TiXmlNode*)(void*)(pGroup))->LinkEndChild((TiXmlNode*)(pStat));
            ((TiXmlNode*)(void*)(pGroup))->LinkEndChild((TiXmlNode*)(pSpecial));
            ((TiXmlNode*)(void*)(pItem))->LinkEndChild((TiXmlNode*)(pGroup));
        }
        ((TiXmlNode*)(void*)(pRoot))->LinkEndChild((TiXmlNode*)(pItem));
    }
    CString strDir;
    strDir.Format("%s%s", (const char*)ToCString(CommonResource::GetInstance()->m_strResourcePath, 0), "../Debug/");
    if (!efd::File::DirectoryExists(strDir))
        _mkdir(strDir);
    m_doc.SaveFile(JoinPath("../Debug/", m_strFile));
}
MS2_REPLACE_METHOD(0x1419b8810, Unk_ItemOptionSimulator, FUN_1419b8810, 2061, 0x9B8A55DF);

// @0x1419b9030
void Unk_ItemOptionSimulator::AddOption(int nItemId, int nRank, MS2Ptr<CItemOption> spOption)
{
    FUN_1412751b0(StringFormat(L"Item Simulate ItemName[{0}]", CStringTable::GetInstance()->FUN_141811980(1, nItemId)), 0x14);
    MS2Ptr<ItemOptionDebug> debug = FindItemOptionDebug(nItemId, nRank);
    if (debug == 0) {
        debug.AssignRaw(new ItemOptionDebug);
        debug->m_nItemId = nItemId;
        debug->m_nRank = nRank;
        m_mapItems.Insert(nItemId, debug);
    }
    if (debug.get())
        debug->m_options.AddTail(spOption);
}
MS2_REPLACE_METHOD(0x1419b9030, Unk_ItemOptionSimulator, AddOption, 440, 0x5EA07D29);

// @0x1419b91f0
MS2Ptr<ItemOptionDebug> Unk_ItemOptionSimulator::FindItemOptionDebug(int nItemId, int nRank)
{
    POSITION pos = m_mapItems.FindFirstWithKey(nItemId);
    while (pos) {
        MS2Ptr<ItemOptionDebug> debug = m_mapItems.GetNextValueWithKey(pos, nItemId);
        if (debug == 0)
            continue;
        if (debug->m_nRank != nRank)
            continue;
        return debug;
    }
    return MS2Ptr<ItemOptionDebug>(0);
}
MS2_REPLACE_METHOD(0x1419b91f0, Unk_ItemOptionSimulator, FindItemOptionDebug, 258, 0x4430BD33);

// ---- inline COMDATs ----

// @0x1419b9900
void Unk_IcDataProvider::GetRowInt(int nIndex, const CString& strName, int& nOut)
{
    AScript row = reinterpret_cast<ASDataProvider*>(this)->GetItemAt(nIndex);
    if (row.IsUndefinedOrNull())
        return;
    row.AScript::TryGetInt(strName, &nOut);
}

// @0x1419b9990
void Unk_IcCombo::FUN_1419b9990(const CString& strName, int& nOut)
{
    int nSelected = reinterpret_cast<ASDropdownMenu*>(this)->GetSelectedIndex();
    if (nSelected < 0)
        return;
    MS2Ptr<ASDataProvider> provider = reinterpret_cast<ASDropdownMenu*>(this)->GetDataProvider();
    if (provider == 0)
        return;
    if ((unsigned)nSelected >= provider->GetLength())
        return;
    reinterpret_cast<Unk_IcDataProvider*>(provider.operator->())->GetRowInt(nSelected, strName, nOut);
}
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142cbed80-0x142cbeec0 .text$yd
