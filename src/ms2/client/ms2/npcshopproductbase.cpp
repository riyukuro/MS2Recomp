// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). The client NPC shop products: see npcshopproductbase.h. w290.
// MS2-UNIT: ?\npcshopproductbase.cpp
// MS2-RANGE: 0x1400d4e20-0x1400d4fa0 .text$di
// MS2-RANGE: 0x140db5c50-0x140db8d80 .text$mn
// File name assumed (the class name; the exe has no assert path for it).
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\npcshopproductbase.cpp"    // assumed
#include "ms2/placeholder/ms2stdafx.h"
#include "npcshopproductbase.h"
#include "inventory.h"
#include "ms2/commonfiles/commonstruct_wa.h"
#include "ms2/placeholder/cinpacket.h"
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/cnpcshopbuyperiod.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"

#include <algorithm>
#include "ms2/placeholder/wcformat.h"  // C3: FUN_14028dfa0 wrappers
#include "ms2/ms2format.h"   // C3: StringFormat<CStringW> (0x1401e8510)

#ifdef MS2_GMS2
#include "ms2/commonfiles/meratmarketbasketinfo.h"
#endif  // MS2_GMS2

// ---- unit-local views of unrecovered callees ------------------------------------------------------------------------

class Unk_ItemEquipData : public CItemData { };                 // CItem::FUN_140527840's record (item.cpp)

CStringW GetStringCommonByKey(const CStringW& strKey);                 // localized text
CStringW FUN_14083bdc0(const CMsTime& t, bool bSeconds, CStringW strSep, CStringW strSep2);   // date and time text
CStringW FUN_14083bab0(CMsTime const &, CStringW);  // C3: the definition's signature
CStringW GetDayOfWeekName(int nDay);                               // the name of a week day
void Unk_SplitA(CStringA&, ATL::CAtlArray<CStringA>*, const char*);   // C3: the achievedata def at 0x14015f050
void ShowMessageBox(CStringW text, int nType, void* p, CStringW tag);   // message box
__int64 GetServerTime();                                        // the server time
bool IsStarPointEventActive();                                           // the star point event runs
int GetItemRank(int nItemId);                                 // the fixed rank of an item (0: none)
__int64 FUN_141349ef0(int nKind, int nA, unsigned nB);          // the amount of a currency
bool CanPayCurrency(int, int, unsigned int);   // C3: was CanPayCurrency
void FUN_14134a120(int, int, unsigned int);   // C3: was FUN_14134a120
extern Unk_Inventory g_143ab2a90;                               // the player inventory

// The merat product record: two ints written by CNpcShopMeratItemCli::vfunc_2.
struct Unk_ProdPremium
{
    char m_pad_00[0x1c8 /*GMS2 0x160*/];
    int m_1c8;                                                  // +0x1c8
    int m_1cc;                                                  // +0x1cc
};
MS2_CHECK_OFFSET(Unk_ProdPremium, m_1cc, 0x1cc /*GMS2 0x164*/);

// Two copies of the sort-type name table (as header_statics_a.h's s_strSortTypeNames; raw CString[7] arrays: their atexit
// thunks 0x142ca5690/0x142ca56c0 run the eh vector destructor iterator directly), constructed by the .text$di initializers.
static CString s_strSortTypeNames[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};   // 0x143ac3df0
static CString s_strSortTypeNames2[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};  // 0x143ac3e98

// C3 #10: the exe's swap-assign from a raw pointer (COMDAT 0x140db8b90) is MS2SvrPtr<CPtred>::operator=(CPtred*),
// instantiated below.

// ---- CNpcShopProductBase --------------------------------------------------------------------------------------------

// @0x140db5c50
CNpcShopProductBase::CNpcShopProductBase() : m_18(0), m_1c(0)
{
}

// @0x140db5cd0
CNpcShopProductBase::~CNpcShopProductBase()
{
}

// @0x140db5d20
CStringW CNpcShopProductBase::GetItemName()
{
    CItem* pItem = GetItem().get();
    if (pItem != NULL)
        return GetItem()->FUN_140527b10();
    return L"";
}

// @0x140db5e20
int CNpcShopProductBase::GetItemId()
{
    if (m_40.get() != 0)
        return m_40->GetItemId();
    return 0;
}

// @0x140db5e70
int CNpcShopProductBase::FUN_140db5e70()
{
    return m_18;
}

// @0x140db5e90
MS2Ptr<CItem> CNpcShopProductBase::GetItem()
{
    return m_40;
}

// @0x140db5ee0
int CNpcShopProductBase::FUN_140db5ee0()
{
    return m_1c;
}

// @0x140db5f00
ATL::CAtlArray<CString>* CNpcShopProductBase::GetCategories()
{
    return &m_20;
}

// @0x140db5f20
int CNpcShopProductBase::vfunc_1()
{
    return 1;
}

// @0x140db5f40
int CNpcShopProductBase::vfunc_2()
{
    return 0;
}

// ---- CNpcShopProductCli ---------------------------------------------------------------------------------------------

// @0x140db5f50
CNpcShopProductCli::CNpcShopProductCli()
    : m_50(0), m_54(0), m_58(0), m_5c(0), m_60(0), m_64(0), m_68(0), m_6c(0), m_70(0), m_74(0), m_78(0), m_7c(0), m_80(0), m_84(0),
      m_88(0), m_8c(0), m_90(0), m_a0(0), m_a8(0), m_b8(1), m_bc(0), m_c0(0), m_c4(0)
{
    m_1c = 0;
}

// @0x140db6120
CNpcShopProductCli::~CNpcShopProductCli()
{
}

// @0x140db61a0
void CNpcShopProductCli::ReadPacket(CInPacket& in, int nMode)
{
    if (nMode == 1)
    {
        m_18 = in.ReadInt32();
        int nItemId = in.ReadInt32();
        m_88 = in.ReadUInt8();
        m_8c = in.ReadInt32();
        m_90 = in.ReadInt32();
        m_a0 = (unsigned)in.ReadInt32();
        m_a8 = (unsigned)in.ReadInt32();
        int nRarity = in.ReadUInt8();
        int nCount = in.ReadInt32();
        m_5c = in.ReadInt32();
        int nBought = in.ReadInt32();
        m_60 = in.ReadInt32();
        m_b0 = in.ReadString();
        m_64 = in.ReadInt32();
        m_68 = in.ReadInt32();
        m_6c = in.ReadUInt8();
        m_70 = (unsigned short)in.ReadInt16();
        m_74 = in.ReadUInt8();
        m_78 = (unsigned short)in.ReadInt16();
        m_84 = in.ReadBool();
        m_b8 = (unsigned short)in.ReadInt16();
        m_bc = in.ReadUInt8();
        m_c0 = in.ReadUInt8();
        m_98 = in.ReadString();
        m_7c = (unsigned short)in.ReadInt16();
        m_80 = in.ReadInt32();
        m_c4 = in.ReadBool();
        bool bPeriod = in.ReadBool();
        if (bPeriod)
        {
            m_c8 = new CNpcShopBuyPeriod();
            m_c8->Read(in);
            m_c8->UpdateWindow();
        }
#ifndef MS2_GMS2
        bool bLife = in.ReadBool();
        if (bLife)
        {
            m_d8 = new NpcShopItemLife();
            static_cast<NpcShopItemLife*>(m_d8.get())->Read(in);
        }
#else   // MS2_GMS2
#endif  // !MS2_GMS2
        Unk_SplitA(m_b0, &m_20, ",");
        SetBuyItemCount(nBought);
        m_40.AssignRaw(new CItem());
        m_40->FUN_140523c40(nItemId, nRarity, nCount);
        m_40->ReadFromStream(in);
        m_40->SetCount(m_b8);
#ifndef MS2_GMS2
        m_40->FUN_14052b870(m_d8);
#else   // MS2_GMS2
#endif  // !MS2_GMS2
    }
    else if (nMode == 7)
    {
        m_18 = in.ReadInt32();
        int nItemId = in.ReadInt32();
        int nRarity = in.ReadUInt8();
        __int64 nPrice = in.ReadInt64();
        m_40.AssignRaw(new CItem());
        if (m_40->FUN_140523c40(nItemId, nRarity, 0))
            m_40->ReadFromStream(in);
        m_54 = m_40->GetCount();
        m_a0 = nPrice;
    }
}

// @0x140db6db0
void CNpcShopProductCli::FUN_140db6db0(int nIndex)
{
    if (m_40.get() != 0)
        m_40->SetSlot(nIndex);
}

// @0x140db6e00
void CNpcShopProductCli::SetBuyCount(int nBuyCount)
{
    m_58 = nBuyCount;
    UpdateRemainingCount();
}

// @0x140db6e30
void CNpcShopProductCli::SetBuyItemCount(unsigned nBuyCount)
{
    if (m_b8 > 1)
        m_58 = nBuyCount / m_b8;
    else
        m_58 = nBuyCount;
    UpdateRemainingCount();
}

// @0x140db6e90
int CNpcShopProductCli::GetRemainingCount()
{
    return m_54;
}

// @0x140db6eb0
int CNpcShopProductCli::GetRemainingItemCount()
{
    if (m_b8 > 1)
        return m_54 * m_b8;
    return m_54;
}

// @0x140db6ef0
int CNpcShopProductCli::GetLimitCount()
{
    return m_5c;
}

// @0x140db6f10
int CNpcShopProductCli::GetLimitItemCount()
{
    if (m_b8 > 1)
        return m_5c * m_b8;
    return m_5c;
}

// @0x140db6f50
int CNpcShopProductCli::GetBuyCount()
{
    return m_58;
}

// @0x140db6f70
int CNpcShopProductCli::GetBuyItemCount()
{
    if (m_b8 > 1)
        return m_58 * m_b8;
    return m_58;
}

// @0x140db6fb0
int CNpcShopProductCli::FUN_140db6fb0()
{
    return m_60;
}

// @0x140db6fd0
int CNpcShopProductCli::FUN_140db6fd0()
{
    return m_84;
}

// @0x140db6ff0
CString CNpcShopProductCli::FUN_140db6ff0()
{
    return m_b0;
}

// @0x140db7040
ATL::CAtlArray<CString>* CNpcShopProductBase::FUN_140db7040()
{
    return &m_20;
}

// @0x140db7060
int CNpcShopProductCli::IsSoldOut()
{
    int nResult;
    if (m_5c > 0 && m_54 <= 0)
        nResult = 1;
    else
        nResult = 0;
    return nResult;
}

// @0x140db70a0
bool CNpcShopProductCli::CheckBuyPeriod(CStringW& strError)
{
    if (m_c8.get() != 0)
    {
        CMsTime tmNow(GetServerTime());
        if (!m_c8->FUN_1406ddc90(tmNow))
        {
            CMsTime& tmStart = m_c8->m_tmStart;
            CMsTime& tmEnd = m_c8->m_tmEnd;
            if (!m_c8->HasSchedule())
            {
                if (tmStart > 0 || tmEnd > 0)
                {
                    if (tmStart > tmNow)
                    {
                        if (tmEnd == 0)
                        {
                            strError = FUN_14028dfa0<CStringW>(CStringW(L"s_err_cannot_buy_period_from_start"), FUN_14083bdc0(tmStart, true, CStringW(L"/"), CStringW(L":")));
                        }
                        else
                        {
                            strError = FUN_14028dfa0<CStringW, CStringW>(CStringW(L"s_err_cannot_buy_period"), FUN_14083bdc0(tmStart, true, CStringW(L"/"), CStringW(L":")), FUN_14083bdc0(tmEnd, true, CStringW(L"/"), CStringW(L":")));
                        }
                    }
                    else
                    {
                        strError = GetStringCommonByKey(L"s_err_invalid_item_cannot_buy_by_period");
                    }
                }

#ifdef MS2_GMS2
                return false;
#endif  // MS2_GMS2
            }
            else
            {
                CStringW strDate;
                if (tmStart > 0 || tmEnd > 0)
                {
                    if (tmStart > 0 && tmEnd > 0)
                    {
                        CStringW strStartText = FUN_14083bab0(CMsTime(tmStart), CStringW(L"/"));
                        CStringW strEndText = FUN_14083bab0(CMsTime(tmEnd), CStringW(L"/"));
                        strDate = FUN_14028dfa0<CStringW, CStringW>(CStringW(L"s_err_cannot_buy_period_fmt_date"), strStartText, strEndText);
                    }
                    else if (tmStart > 0)
                    {
                        CStringW strStartText = FUN_14083bab0(CMsTime(tmStart), CStringW(L"/"));
                        strDate = FUN_14028dfa0 /*GMS2 FormatKeyText*/<CStringW>(CStringW(L"s_err_cannot_buy_period_fmt_date_from_start"), strStartText);
                    }
                    else
                    {
                        CStringW strEndText = FUN_14083bab0(CMsTime(tmEnd), CStringW(L"/"));
                        strDate = FUN_14028dfa0 /*GMS2 FormatKeyText*/<CStringW>(CStringW(L"s_err_cannot_buy_period_fmt_date_to_end"), strEndText);
                    }
                }
                std::set<int /*GMS2 Unk_WeekDay*/>& setDays = m_c8->m_setDays;
                std::set<int /*GMS2 Unk_WeekDay*/>::iterator it = setDays.begin();
                CStringW strDays;
                for (; it != setDays.end(); ++it)
                {
                    int nDay = *it;
                    if (!strDays.IsEmpty())
                        strDays.Append(StringFormat<CStringW>(L", {0}", GetDayOfWeekName(nDay)));
                    else
                        strDays.Append(GetDayOfWeekName(nDay));
                }
                if (m_c8->m_aPartTimes.IsEmpty() == true)
                {
                    if (!strDate.IsEmpty())
                        strError = FUN_14028dfa0<CStringW, CStringW>(CStringW(L"s_err_cannot_buy_period_day_and_date"), strDays, strDate);
                    else
                        strError = FUN_14028dfa0 /*GMS2 FormatKeyText*/<CStringW>(CStringW(L"s_err_cannot_buy_period_day"), strDays);
                }
                else
                {
                    CStringW strParts;
                    CAtlArray<Unk_DayTimeRange>& aPartTimes = m_c8->m_aPartTimes;
                    size_t nCount = aPartTimes.GetCount();
                    const CStringW& strFormat = GetStringCommonByKey(L"s_err_cannot_buy_period_fmt_part_time");
                    for (size_t i = 0; i < nCount; i++)
                    {
                        Unk_DayTimeRange& pair = aPartTimes[i];
                        int nToA = pair.m_end.GetMinute();
                        int nToB = pair.m_end.GetHour();
                        int nFromA = pair.m_start.GetMinute();
                        int nFromB = pair.m_start.GetHour();
                        CStringW strOne = StringFormat<int, int, int, int>(strFormat, nFromB, nFromA, nToB, nToA);
                        if (!strParts.IsEmpty())
                            strParts.Append(StringFormat<CStringW>(L", {0}", strOne));
                        else
                            strParts.Append(strOne);
                    }
                    if (!strDate.IsEmpty())
                        strError = FUN_14028dfa0<CStringW, CStringW, CStringW>(CStringW(L"s_err_cannot_buy_period_day_and_parttime_and_date"), strDays, strParts, strDate);
                    else
                        strError = FUN_14028dfa0<CStringW, CStringW>(CStringW(L"s_err_cannot_buy_period_day_and_parttime"), strDays, strParts);
                }
            }
            return false;
        }
    }
#ifndef MS2_GMS2
    if (m_d8)
    {
        CMsTime tmNow(GetServerTime());
        if (!static_cast<NpcShopItemLife*>(m_d8.get())->IsNotExpired(tmNow))
        {
            strError = GetStringCommonByKey(L"s_blackmarket_error_buy_expired");
            return false;
        }
    }
#else   // MS2_GMS2
#endif  // !MS2_GMS2
    return true;
}

// @0x140db8180
__int64 CNpcShopProductCli::FUN_140db8180()
{
    return m_a0;
}

// @0x140db81a0
__int64 CNpcShopProductCli::GetOriginalPrice()
{
    return m_a8;
}

// @0x140db81c0
void CNpcShopProductCli::UpdateRemainingCount()
{
    int nRemain = m_5c - m_58;
    int nZero = 0;
    m_54 = (std::max)(nZero, nRemain);
}

// @0x140db8210
int CNpcShopProductCli::FUN_140db8210()
{
    {
        MS2Ptr<CItem> spItem = GetItem();
        if (spItem.get() != 0)
        {
            if ((spItem.get() ? true : false) && spItem->HasCubeTextureMesh() != 0 && spItem->GetSlotMax() == 1)
                return g_143ab2a90.GetEmptySlotCount(0);
            int bStackable = static_cast<Unk_ItemEquipData*>(spItem->GetData())->IsStackable();
            if (bStackable)
            {
                bool bLimit = GetLimitCount() > 0;
                int nLeft = GetRemainingItemCount();
                int nCount = (std::max)(1u, spItem->GetSlotMax());
                unsigned nBuy = bLimit ? (std::min)(nLeft, nCount) : nCount;
                if (m_b8 > 1)
                    nBuy = nBuy / m_b8;
                return nBuy;
            }
            else
                return 1;
        }
    }
    return 0;
}

// @0x140db8400
int CNpcShopProductCli::GetMaxAffordableCount()
{
    int nResult = 1;
    __int64 nPrice = FUN_140db8180();
    if (nPrice == 0)
        return nResult;
    switch (m_88)
    {
    case 1:
    {
        int nHave = g_143ab2a90.FUN_140a5f180(m_8c, GetItemRank(m_8c));
        if (m_90 != 0)
            nHave = g_143ab2a90.FUN_140a5f7b0(m_90, 0);
        nResult = (int)(nHave / nPrice < FUN_140db8210() ? nHave / nPrice : FUN_140db8210());
        break;
    }
    default:
    {
        __int64 nHave = FUN_141349ef0(m_88, 0, (unsigned)nPrice);
        nResult = (int)(nHave / nPrice < FUN_140db8210() ? nHave / nPrice : FUN_140db8210());
        break;
    }
    }
    return nResult;
}

// @0x140db8580
int CNpcShopProductCli::FUN_140db8580(int nCount)
{
    __int64 nTotal = FUN_140db8180() * nCount;
    if (CanPayCurrency(m_88, m_8c, (int)nTotal) == 0)
    {
        FUN_14134a120(m_88, m_8c, (int)nTotal);
        return 0;
    }
    return 1;
}

// @0x140db8600
bool CNpcShopProductCli::CheckStarPointEvent()
{
    if (m_88 == 0xd && !IsStarPointEventActive())
    {
        ShowMessageBox(GetStringCommonByKey(L"s_shop_no_star_point_event"), 0, 0, CStringW(L""));
        return false;
    }
    return true;
}

// @0x140db86d0
CString CNpcShopProductCli::ToLogString()
{
    CString str;
    str.Format("OnShop [ITEM_LIST] : nSerialID = %d, itemID = %u, price = %I64u, randomSeed = %u, nSellCount = %d, nBuyCount = %d, category=%s",
        m_18, m_40->GetItemId(), m_a0, m_50, m_5c, m_58, (const char*)m_b0);
    return str;
}

// ---- CNpcShopProductNewCli ------------------------------------------------------------------------------------------

// @0x140db87e0
CNpcShopProductNewCli::CNpcShopProductNewCli()
{
    m_1c = 2;
}


// @0x140db8840
void CNpcShopProductNewCli::ReadFromPacket(CInPacket& in)
{
    m_item.Read(in);
    Unk_SplitA(*reinterpret_cast<CString*>(&m_item.m_strName), &m_20, ",");
    m_40.AssignRaw(new CItem());
    m_40->FUN_140523c40(m_item.m_nItemId, m_item.m_nRarity, 0);
}

// ---- CNpcShopMeratItemCli -------------------------------------------------------------------------------------------

// @0x140db8920
CNpcShopMeratItemCli::CNpcShopMeratItemCli() : m_30(0)
{
    m_40 = 1;
}

// @0x140db8980
CNpcShopMeratItemCli::~CNpcShopMeratItemCli()
{
    m_30 = 0;
}

// @0x140db8a00
void CNpcShopMeratItemCli::vfunc_2(CInPacket* pIn)
{
    CNpcShopMeratItemBase::vfunc_2(pIn);
    int nA = pIn->ReadInt32();
    int nB = pIn->ReadInt32();
    if (m_spProduct.get() != 0)
    {
        reinterpret_cast<Unk_ProdPremium*>(m_spProduct.operator->())->m_1c8 = nA;
        reinterpret_cast<Unk_ProdPremium*>(m_spProduct.operator->())->m_1cc = nB;
    }
}

// @0x140db8ac0
void CNpcShopMeratItemCli::SetItem(MS2Ptr<CItem> spItem)
{
    m_30 = spItem;
}

// @0x140db8b10
MS2Ptr<CItem> CNpcShopMeratItemCli::GetItem()
{
    return m_30;
}

// @0x140db8b90
template MS2SvrPtr<CPtred>& MS2SvrPtr<CPtred>::operator=(CPtred*);
// (C3 #10: was the hand-written FUN_140db8b90 swap-assign on Unk_ShopLifeRef)
//
//
//
//
//
//
// Atexit thunks of this unit's statics (gap2 yd sweep, yd2).
// MS2-RANGE: 0x142ca5690-0x142ca56f0 .text$yd

// hk1 2026-10-20: hooks for the remaining recovered functions (work/hk1/report.md)
MS2_REPLACE_METHOD(0x140db5e20, CNpcShopProductBase, GetItemId, 65, 0xDB438C71);
MS2_REPLACE_METHOD(0x140db5e70, CNpcShopProductBase, FUN_140db5e70, 14, 0x72E52537);
MS2_REPLACE_METHOD(0x140db5ee0, CNpcShopProductBase, FUN_140db5ee0, 14, 0x8AEE455B);
MS2_REPLACE_METHOD(0x140db5f00, CNpcShopProductBase, GetCategories, 15, 0x5731F599);
MS2_REPLACE_METHOD(0x140db5f20, CNpcShopProductBase, vfunc_1, 11, 0x30025ED0);
MS2_REPLACE_METHOD(0x140db5f40, CNpcShopProductBase, vfunc_2, 8, 0x7F371472);
MS2_REPLACE_METHOD(0x140db6db0, CNpcShopProductCli, FUN_140db6db0, 69, 0x70CF012D);
MS2_REPLACE_METHOD(0x140db6e00, CNpcShopProductCli, SetBuyCount, 40, 0x1FEE011C);
MS2_REPLACE_METHOD(0x140db6e30, CNpcShopProductCli, SetBuyItemCount, 81, 0xFD40C69C);
MS2_REPLACE_METHOD(0x140db6e90, CNpcShopProductCli, GetRemainingCount, 14, 0x5A3CA153);
MS2_REPLACE_METHOD(0x140db6eb0, CNpcShopProductCli, GetRemainingItemCount, 50, 0x18637C2F);
MS2_REPLACE_METHOD(0x140db6ef0, CNpcShopProductCli, GetLimitCount, 14, 0x8A52079B);
MS2_REPLACE_METHOD(0x140db6f10, CNpcShopProductCli, GetLimitItemCount, 50, 0x49488A7F);
MS2_REPLACE_METHOD(0x140db6f50, CNpcShopProductCli, GetBuyCount, 14, 0x7245C177);
MS2_REPLACE_METHOD(0x140db6f70, CNpcShopProductCli, GetBuyItemCount, 50, 0x2A2F2617);
MS2_REPLACE_METHOD(0x140db6fb0, CNpcShopProductCli, FUN_140db6fb0, 14, 0xA1BBC3FF);
MS2_REPLACE_METHOD(0x140db6fd0, CNpcShopProductCli, FUN_140db6fd0, 17, 0xA49D819F);
MS2_REPLACE_METHOD(0x140db7040, CNpcShopProductBase, FUN_140db7040, 15, 0x5731F599);
MS2_REPLACE_METHOD(0x140db7060, CNpcShopProductCli, IsSoldOut, 55, 0xA98A5A5B);
MS2_REPLACE_METHOD(0x140db70a0, CNpcShopProductCli, CheckBuyPeriod, 4312, 0x60A5BCEC);
MS2_REPLACE_METHOD(0x140db8180, CNpcShopProductCli, FUN_140db8180, 18, 0x590460F1);
MS2_REPLACE_METHOD(0x140db81a0, CNpcShopProductCli, GetOriginalPrice, 18, 0x23C88FD9);
MS2_REPLACE_METHOD(0x140db81c0, CNpcShopProductCli, UpdateRemainingCount, 69, 0xCD1EF701);
MS2_REPLACE_METHOD(0x140db8210, CNpcShopProductCli, FUN_140db8210, 484, 0x72A073E5);
MS2_REPLACE_METHOD(0x140db8400, CNpcShopProductCli, GetMaxAffordableCount, 371, 0x3F8AEA03);
MS2_REPLACE_METHOD(0x140db8580, CNpcShopProductCli, FUN_140db8580, 122, 0x6C68DD87);
MS2_REPLACE_METHOD(0x140db8600, CNpcShopProductCli, CheckStarPointEvent, 190, 0x38C72280);
MS2_REPLACE_METHOD(0x140db8a00, CNpcShopMeratItemCli, vfunc_2, 186, 0xBEA2FAF8);
MS2_REPLACE_IMPL(0x140db8b90, static_cast<MS2SvrPtr<CPtred>& (*)(MS2SvrPtr<CPtred>&, CPtred*)>([](MS2SvrPtr<CPtred>& self, CPtred* p) -> MS2SvrPtr<CPtred>& { return self = p; }), "MS2SvrPtr<CPtred>::operator=", 97, 0x7C708882);

