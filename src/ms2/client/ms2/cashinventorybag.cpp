// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). CashInventoryBag / CashInventorySlot (the bag of the cash
// inventory "pick up" slots) and CCashMarketMan (the cash shop product lists and the handlers of packet 0x6a), which sat
// in the same translation unit. See cashinventorybag.h and placeholder/ccashmarketman.h.
// (units.tsv lists the mn range as ending at 0x140b0dc70; the tiny CDialogEx::GetThisClass wrapper 0x140b0dc40 inside it
// is CCashUnlockDialog::_GetBaseClass (IMPLEMENT_DYNAMIC of cashunlockdialog.cpp, which starts at 0x140b0dc70).)
// MS2-GUESS-LOOKALIKES
// MS2-UNIT: ?\cashinventorybag.cpp
// MS2-RANGE: 0x140b055c0-0x140b0dc40 .text$mn
// MS2-RANGE: 0x1400c6cf0-0x1400c73cc .text$di
// MS2-PIN: ??_7CashInventorySlot@@6BBindData@NotifyContext@@@ 0x142dd8b58 ; hand: primary vftable
// MS2-PIN: ?GetClassDesc@CashInventoryBag@@UEBAPEBVClassInfo@efd@@XZ 0x140b05bd0 ; hand
// MS2-PIN: ?TypeCast@CashInventoryBag@@UEBA_NIPEAPEAX@Z 0x140b05c80 ; hand
// MS2-PIN: ?TypeCast@CashInventoryBag@@UEBA_NIPEAPEBX@Z 0x140b05cd0 ; hand
// MS2-PIN: ?GetClassDesc@CashInventorySlot@@UEBAPEBVClassInfo@efd@@XZ 0x140b0db30 ; hand
// MS2-PIN: ?TypeCast@CashInventorySlot@@UEBA_NIPEAPEAX@Z 0x140b0dba0 ; hand
// MS2-PIN: ?TypeCast@CashInventorySlot@@UEBA_NIPEAPEBX@Z 0x140b0dbf0 ; hand
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ?get@?$MS2Ptr@VCCashInventoryProduct@@@@QEBAPEAVCCashInventoryProduct@@XZ 0x140b05b50 ; unique
// MS2-PIN: ?GetInventoryProducts@CCashMarketMan@@QEAAAEAV?$CAtlArray@V?$MS2Ptr@VCCashInventoryProduct@@@@V?$CElementTraits@V?$MS2Ptr@VCCashInventoryProduct@@@@@ATL@@@ATL@@XZ 0x140b05c00 ; unique
// MS2-PIN: memmove_s 0x140b05d20 ; unique
// MS2-PIN: ??$?0VCCashMarketMan@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@QEAA@AEBQEAVCCashMarketMan@@AEBQ81@EAA_NHAEBVCMsgBoxData@@@Z@Z 0x140b090d0 ; unique
// MS2-PIN: ??$?0W4Unk_CashResult@@$0A@@?$MakeValue@V?$BasicFormatter@_W@fmt@@@internal@fmt@@QEAA@AEBW4Unk_CashResult@@@Z 0x140b09160 ; unique
// MS2-PIN: ??$?8PEAVCCashMarketMan@@P80@EAA_NHAEBVCMsgBoxData@@@Z@std@@YA_NAEBU?$pair@PEAVCCashMarketMan@@P81@EAA_NHAEBVCMsgBoxData@@@Z@0@0@Z 0x140b091c0 ; unique
// MS2-PIN: ??$Unk_CashMessage@H@@YAXHHHAEBH@Z 0x140b09210 ; unique
// MS2-PIN: ??$Unk_CashMessage@HW4Unk_CashResult@@@@YAXHHHAEBHAEBW4Unk_CashResult@@@Z 0x140b09290 ; unique
// MS2-PIN: ??$FormatCustomArg@W4Unk_CashResult@@@?$MakeValue@V?$BasicFormatter@_W@fmt@@@internal@fmt@@SAXPEAXPEBX0@Z 0x140b09740 ; unique
// MS2-PIN: ??1CPair@?$CAtlMap@HV?$MS2Ptr@VCCashSaleProduct@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VCCashSaleProduct@@@@@3@@ATL@@QEAA@XZ 0x140b0a090 ; unique
// MS2-PIN: ?AssignRaw@?$MS2Ptr@VCMarketBuyLimitHistory@@@@QEAAAEAV1@PEAVCMarketBuyLimitHistory@@@Z 0x140b0a190 ; unique
// MS2-PIN: ??7?$MS2Ptr@VCCashSaleProduct@@@@QEBA_NXZ 0x140b0a200 ; unique
// MS2-PIN: ??C?$MS2Ptr@VCCashSaleProduct@@@@QEBAPEAVCCashSaleProduct@@XZ 0x140b0a2c0 ; unique
// MS2-PIN: ??_G?$MS2Ptr@VCCashSaleProduct@@@@QEAAPEAXI@Z 0x140b0a360 ; unique
// MS2-PIN: ?GetNode@?$CAtlMap@HV?$MS2Ptr@VCCashSaleProduct@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VCCashSaleProduct@@@@@3@@ATL@@AEBAPEAVCNode@12@HAEAI0AEAPEAV312@@Z 0x140b0aac0 ; unique
// MS2-PIN: ?Lookup@?$CAtlMap@HV?$MS2Ptr@VCCashSaleProduct@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VCCashSaleProduct@@@@@3@@ATL@@QEBA_NHAEAV?$MS2Ptr@VCCashSaleProduct@@@@@Z 0x140b0b290 ; unique
// MS2-PIN: ?SetAt@?$CAtlMap@HV?$MS2Ptr@VCCashSaleProduct@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VCCashSaleProduct@@@@@3@@ATL@@QEAAPEAU__POSITION@@HAEBV?$MS2Ptr@VCCashSaleProduct@@@@@Z 0x140b0c410 ; unique
// MS2-PIN: ?vfunc_1@?$DelegateImpl@U?$pair@PEAVCCashMarketMan@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x140b0cd80 ; unique
// MS2-PIN: ?Invoke@?$DelegateImpl@U?$pair@PEAVCCashMarketMan@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEAA_NHAEBVCMsgBoxData@@@Z 0x140b0cde0 ; unique
// MS2-PIN: ??$Call@VCCashMarketMan@@P81@EAA_NHAEBVCMsgBoxData@@@Z@?$DelegateImpl@U?$pair@PEAVCCashMarketMan@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@CA_NAEAU?$pair@PEAVCCashMarketMan@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@HAEBVCMsgBoxData@@@Z 0x140b0ce20 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVCCashMarketMan@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x140b0ce50 ; unique
// MS2-PIN: ??$StringFormat@HI@@YA?AV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@PEB_WAEBHAEBI@Z 0x140b0d790 ; unique
// MS2-PIN: ??7?$MS2Ptr@VCCashInventoryProduct@@@@QEBA_NXZ 0x140b0daa0 ; unique
// MS2-PIN: ??_GCashInventorySlot@@UEAAPEAXI@Z 0x140b0dad0 ; unique
// MS2-PINS-END tplpin
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\cashinventorybag.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "cashinventorybag.h"

#ifdef MS2_GMS2
#if MS2_GMS2_PART == 0   // the bag was a file of its own
#include "ms2/client/ms2/cashinventorybag_gms2.h"
#else
class CashInventoryBag;
#endif
#endif  // MS2_GMS2
#include "ms2/placeholder/ccashmarketman.h"
#include "ms2/ms2recover.h"
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/astooltip.h"
#include "ms2/placeholder/asslot.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/cinpacket.h"
#include "ms2/placeholder/uidialog.h"
#include "ms2/placeholder/cashshopref.h"
#include "ms2/placeholder/cmypckeyinputcontroller.h"
#include "ms2/placeholder/unk_1402a9d70.h"
#include "ms2/placeholder/delegate.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/client/ms2/uimessageboxdata.h"
#include "ms2/ms2format.h"
#include "hook/ms2hook.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/client/ms2/uiservice.h"
#include "ms2/client/ms2/tmarketbilldataparam.h"   // C3: MS2Ptr<TMarketBillDataParam> of UIMarketBillDialog::GetParam
#include "ms2/commonfiles/meratmarketbasketinfo.h"   // C3: CMeratMarketProduct / CMeratMarketPremiumProduct::HasLimit
#include "ms2/placeholder/formatstringid.h"   // C3: FormatStringId<CStringW>
#include <sstream>
#include <efd/MemHint.h>
#include <efd/MemObject.h>

// ---- out-of-unit callees ----

// Feature switches of the client.
class Unk_140166410* FUN_140166410();   // C3: was FUN_140166410
int CashRegionSelectA();
int CashRegionSelectB();
int CashRegionSelectC();
__int64 GetServerTime();                                // now

// The cash shop dialog (id 0x4ebc); the exe calls its members through the handle of the cash shop ref.
#ifndef MS2_GMS2
class UICashShopDialog   // C3: member view for the former free stand-ins
#else   // MS2_GMS2
class UICashShopDialog : public UIDialog
#endif  // !MS2_GMS2
{
public:
    int IsProductShown(int);
    int FUN_1410356a0();
public:
    void SetCash(int);   // C3: was free SetCash
public:
    void OnBuyResult(int, class CInPacket&);   // C3: was free OnBuyResult
public:
    void FUN_141035050();   // C3: was free FUN_141035050
public:
    void SetCategory(int);   // C3: was free SetCategory
};

// The market bill dialog (id 0x4f17) and the handle it gives of its owner.
class UIMarketBillDialog : public UIDialog
{
public:
    MS2Ptr<TMarketBillDataParam> GetParam();
};

// UI service: handle to a registered UI object.
class Unk_CashUIManager { public: };

// Item data of an item id (only the item class test is used).
#ifndef MS2_GMS2
class CItemData : public CPtred   // C3: member view for the former free stand-ins
{
public:
    bool HasStringTag(int);
};
#endif  // !MS2_GMS2
#ifndef MS2_GMS2
namespace Client { class Constants; } template<class T> class TSingleton; template<> class TSingleton<Client::Constants> { public: static Client::Constants* GetInstance(); }; class Unk_SingletonObj1;   // C3: was FUN_1401d3200 (= TSingleton<Client::Constants>::GetInstance)
#else   // MS2_GMS2
namespace Client { class Constants; } template<class T> class TSingleton; template<> class TSingleton<Client::Constants> { public: static Client::Constants* s_instance; static Client::Constants* GetInstance() { return s_instance; } }; class Unk_SingletonObj1;   // C3: was FUN_1401d3200 (= TSingleton<Client::Constants>::GetInstance)
#endif  // !MS2_GMS2
MS2Ptr<CItemData> FUN_14053f870(int nItemId);
#ifndef MS2_GMS2
namespace Common { class Constants { public: template<class T> class Value { public: T* Get(); }; }; }   // C3: view of clientconstants.h; Value<CString>::Get() is 0x140298f80
#else   // MS2_GMS2
// View of clientconstants.h: the test for a missing constant is written out in the callers.
namespace Common { class Constants { public:
class Object { public: void Error(const char* msg); void* m_vtbl; bool m_defined; };
template<class T> class Value : public Object { public: T* Get() { if (!m_defined) Error("constants is not set"); return &m_value; } char m_pad10[0x40]; T m_value; };
}; }
#endif  // !MS2_GMS2
void FUN_1418fe1c0(const CString& str);

// The limit rows of the two market buy limit tables.
class Unk_CashLimitRowA : public CPtred
{
public:
    int FUN_1406a4370();
    int FUN_1406a4640();
    char m_pad[0xbc - 0x18];
    int m_nLimit;                                       // +0xbc
};
class Unk_CashLimitRowB : public CPtred
{
public:
    int FUN_1406a09c0();
    char m_pad[0x8c - 0x18];
    int m_nLimit;                                       // +0x8c
    char m_pad2[0xa8 - 0x90];
    int m_nProductId;                                   // +0xa8
};

// Message boxes, system messages and the string table.
void FUN_141275260(int, int, int);
void FUN_141275460(int, int, int, const fmt::ArgList&);
void FUN_140d73bc0(int nTable, int nId, void* pListener, CStringW strExtra);
MS2Ptr<CMsgBoxData> FUN_140d73e40(int nType, int nId, void* pListener, CStringW strExtra);
void FUN_140d73c60(MS2Ptr<CMsgBoxData> box);
int PlaySystemSound(const CString&, const CString&);
CStringW GetStringCommon(int nId);                        // string table text by id
void FUN_140710590(COutPacket& packet);                 // send the packet

// Registry of named bags/slots (GFx bind data).

CashInventoryBag* CastToCashInventoryBag(NotifyContext::BindData* p);
UIMarketBillDialog* FindMarketBillDialog(int nClass);

#ifdef MS2_GMS2
// The cash shop of the Japanese client (id 0x4f96).
class UICashShopJpDialog : public UIDialog
{
public:
    void SetCash(int nCash);
    void OnBuyResult(int n, CInPacket& rPacket);
    void UpdateProducts();
    int HasWaiting();
};
MS2_GMS2_FIND_UI(UIMarketBillDialog*, FindMarketBillDialog_x, UIMarketBillDialog, int)
MS2_GMS2_FIND_UI(UICashShopDialog*, FindCashShopDialog_x, UICashShopDialog, int)
MS2_GMS2_FIND_UI_CALLED(UICashShopDialog*, FindCashShopDialog, UICashShopDialog, int)
MS2_GMS2_FIND_UI_CALLED(UICashShopJpDialog*, FindCashShopJpDialog, UICashShopJpDialog, int)
#define FindMarketBillDialog FindMarketBillDialog_x
#endif  // MS2_GMS2

// fmt message wrappers (same shape as itembreakmanager.cpp's Unk_BreakMessage).
enum Unk_CashResult : int {};
template<class A,class B> inline void Unk_CashMessage(int id, int a, int b, const A& x, const B& y) {
    const fmt::internal::ArgArray<2>::Type values={fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t>>(x),fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t>>(y)};
    FUN_141275460(id,a,b,fmt::ArgList(fmt::internal::make_type(x,y),values));
}
template<class A> inline void Unk_CashMessage(int id, int a, int b, const A& x) {
    const fmt::internal::ArgArray<1>::Type values={fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t>>(x)};
    FUN_141275460(id,a,b,fmt::ArgList(fmt::internal::make_type(x),values));
}
// @0x140b09620
template <> inline void fmt::format_arg(BasicFormatter<wchar_t>& f, const wchar_t*& format_str, const Unk_CashResult& value)
{
    internal::Arg arg;
    internal::Value& arg_value = arg;
    if (std::is_enum<Unk_CashResult>::value)
    {
        arg.int_value = value;
        arg.type = internal::Arg::INT;
    }
    else
    {
        std::basic_ostringstream<wchar_t> os;
        os << value;
        std::basic_string<wchar_t> str = os.str();
        arg_value = internal::MakeValue<BasicFormatter<wchar_t> >(str);
        arg.type = internal::Arg::STRING;
    }
    format_str = f.format(format_str, arg);
}

// @0x1400c6cf0
#ifndef MS2_GMS2
EE_IMPLEMENT_CONCRETE_CLASS_INFO(CashInventoryBag);
#else   // MS2_GMS2
#if MS2_GMS2_PART == 0
EE_IMPLEMENT_CONCRETE_CLASS_INFO(CashInventoryBag);
#endif
#endif  // !MS2_GMS2

// Header-defined statics (same in every obj that includes the shared header).
#include "ms2/placeholder/header_statics_a.h"
#include "ms2/gfxui/notifyhandler.h"   // C3: Unk_NotifyContext::FUN_1422c8e90/f10/f70

static CStringW s_strUnlockCash(L"unlockcash");                                                     // 0x1400c6e80
static CString s_strBuy8Sort[] = {"None", "Buy", "PriceLow", "PriceHigh", "Create", "ChartOrder", "BuyTotal", "EnumEnd"};
static CString s_strSortTypeNames2[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static UICommon::CMyPCKeyInputController s_keyInput;                                                // 0x1400c7040
static CString s_strCashInventoryToBag("cash_InventorytoBag");                                      // 0x1400c7070
static CString s_strCashBuy("cash_Buy");                                                            // 0x1400c70a0

// @0x1400c70d0
#ifndef MS2_GMS2
EE_IMPLEMENT_CONCRETE_CLASS_INFO(CashInventorySlot);
#else   // MS2_GMS2
#if MS2_GMS2_PART == 2
EE_IMPLEMENT_CONCRETE_CLASS_INFO(CashInventorySlot);
#endif
#endif  // !MS2_GMS2

// Second and third copy of the header statics.
static CString s_strSortTypeNames3[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static CString s_strSkill2 = "skill";
static CString s_strStun2 = "stun";
static Unk_1402a9d70 s_unk1402a9d70_2(17, 0.75f, 0.25f, 2.25f, 10);

static CString s_strSortTypeNames4[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static CString s_strSkill3 = "skill";
static CString s_strStun3 = "stun";
static Unk_1402a9d70 s_unk1402a9d70_3(17, 0.75f, 0.25f, 2.25f, 10);

// @0x140b055c0
void CreateCashInventoryBag(const CString& strName, int nType)
{
    CashInventoryBag* pBag = new (efd::MemHint(efd::MemHint::NONE)) CashInventoryBag(strName, nType);
    if (pBag)
    {
        static_cast<DragSlotBag*>(pBag)->vfunc_10(0x1e /*GMS2 0x24*/);
        Unk_NotifyContext::RegisterBinding(strName, pBag);
    }
}

// @0x140b05680
void FUN_140b05680(const CString& strName)
{
    CashInventoryBag* pBag = CastToCashInventoryBag(Unk_NotifyContext::FindBinding(strName));
    if (pBag)
    {
        ((class DragSlotBag*)(class DragSlotBag*)(pBag))->ClearSlots();
        Unk_NotifyContext::UnregisterBinding(strName);
    }
}

// @0x140b056d0
CashInventoryBag::CashInventoryBag(const CString& strName, int nType)
    : DragSlotBag(strName), m_nType(nType)
{
}

// @0x140b05720
CashInventoryBag::~CashInventoryBag()
{
}

// @0x140b05750
CString CashInventoryBag::vfunc_15(int nIndex)
{
    return DragSlotBag::vfunc_15(nIndex);
}

// @0x140b057a0
DragSlot* CashInventoryBag::vfunc_16(int nIndex)
{
    MS2Ptr<CItem> spUnused(0);
    const ATL::CAtlArray<MS2Ptr<CCashInventoryProduct> >& aInv = CCashMarketMan::GetInstance()->GetInventoryProducts();
    if (aInv.GetCount() > (size_t)nIndex)
    {
        if (aInv[nIndex].get() != 0)
        {
            Unk_CashShopRef ref(FindCashShopDialog /*GMS2 FindCashShopDialog_x*/(0x4ebc));
            if (ref.FUN_140b051c0() != 0)
            {
                int nProductId = aInv[nIndex]->m_n1c;
                int nType = ((class UICashShopDialog*)(ref.FUN_140b051d0()))->IsProductShown(nProductId);
                return new (efd::MemHint(efd::MemHint::NONE)) CashInventorySlot(vfunc_15(nIndex), nProductId, nType, nIndex);
            }
        }
    }
    return new (efd::MemHint(efd::MemHint::NONE)) CashInventorySlot(vfunc_15(nIndex), 0, 0, nIndex);
}

// @0x140b05ac0
CashInventoryBag* CastToCashInventoryBag(NotifyContext::BindData* p)
{
    CashInventoryBag* pBag = 0;
    if (p != 0 && p->TypeCast(0x6200061, (void**)&pBag))
        return pBag;
    else
        return 0;
}

// @0x140b05d20 (TypeCast, GetClassDesc, SetupClassInfo: EE_DECLARE_CLASS1 in the header)

// @0x140b05e40
CCashMarketMan::CCashMarketMan()
    : m_nPage(0), m_bFlag(true), m_mapLimit(10)
{
}

// @0x140b05f20
CCashMarketMan::~CCashMarketMan()
{
    m_mapSale.RemoveAll();
    m_aSale.RemoveAll();
    m_aInv.RemoveAll();
}

// @0x140b06000
bool CCashMarketMan::GetFlag() const
{
    return m_bFlag;
}

// @0x140b06020
void CCashMarketMan::OnCash(CInPacket& packet)
{
    int nSub = packet.ReadUInt8();
    if (nSub == 0)
        OnSaleProductList(packet);
    else if (nSub == 1)
        FUN_140b072d0(packet);
    else if (nSub == 2)
        FUN_140b07490(packet);
    else if (nSub == 3)
        FUN_140b07cb0(packet);
    else if (nSub == 5)
        FUN_140b08760(packet);
    else if (nSub == 7)
        FUN_140b08ab0(packet);
    else if (nSub == 4)
        FUN_140b084f0(packet);
    else if (nSub == 9)
        FUN_140b08ee0(packet);
    else if (nSub == 8)
        FUN_140b08f50(packet);
    else if (nSub == 0xc9)
        FUN_140b06bd0(packet);
    else if (nSub == 0xca)
        OnBuyLimitHistoryUpdate(packet);
}

// @0x140b06180
void CCashMarketMan::SendCashMode0()
{
    COutPacket packet(static_cast<int>(SendOp::Cash), 0);
    packet.WriteUInt8(0);
    FUN_140710590(packet);
}

// @0x140b061e0
void CCashMarketMan::SendCashMode1()
{
    COutPacket packet(static_cast<int>(SendOp::Cash), 0);
    packet.WriteUInt8(1);
    FUN_140710590(packet);
}

// @0x140b06240
void CCashMarketMan::SendCashMode2(int a, int b)
{
    COutPacket packet(static_cast<int>(SendOp::Cash), 0);
    packet.WriteUInt8(2);
    packet.WriteInt32(a);
    packet.WriteInt32(b);
    FUN_140710590(packet);
}

// @0x140b062c0
void CCashMarketMan::SendCashMode3(int a, int b, CString s1, CString s2)
{
    if (CashRegionSelectA() == 0)
        return;
    COutPacket packet(static_cast<int>(SendOp::Cash), 0);
    packet.WriteUInt8(3);
    packet.WriteInt32(a);
    packet.WriteInt32(b);
    packet.WriteUnicodeStringA(s1);
    packet.WriteUnicodeStringA(s2);
    FUN_140710590(packet);
}

// @0x140b063b0
void CCashMarketMan::SendCashMode4(int a, int b, int c)
{
    if (CashRegionSelectB() == 0)
        return;
    COutPacket packet(static_cast<int>(SendOp::Cash), 0);
    packet.WriteUInt8(4);
    packet.WriteInt32(a);
    packet.WriteInt32(b);
    packet.WriteInt32(c);
    FUN_140710590(packet);
}

// @0x140b06450
void CCashMarketMan::SendCashMode5(int a)
{
    COutPacket packet(static_cast<int>(SendOp::Cash), 0);
    packet.WriteUInt8(5);
    packet.WriteInt32(a);
    FUN_140710590(packet);
}

// @0x140b064c0
void CCashMarketMan::SendCashMode7(int a, int b, int c, int nFlag)
{
    if (nFlag == 1 && CashRegionSelectC() == 0)
        return;
    COutPacket packet(static_cast<int>(SendOp::Cash), 0);
    packet.WriteUInt8(7);
    packet.WriteInt32(a);
    packet.WriteInt32(b);
    packet.WriteInt32(c);
    packet.WriteUInt8((unsigned char)nFlag);
    FUN_140710590(packet);
}

// @0x140b06580
void CCashMarketMan::SendCashMode6(int a, int b)
{
    COutPacket packet(static_cast<int>(SendOp::Cash), 0);
    packet.WriteUInt8(6);
    packet.WriteInt32(a);
    packet.WriteInt32(b);
    FUN_140710590(packet);
}

// @0x140b06600
int CCashMarketMan::FUN_140b06600(int nId)
{
    MS2Ptr<CCashSaleProduct> spSale = FindSaleProduct(nId);
    return FUN_140b06680(spSale);
}

// @0x140b06680
int CCashMarketMan::FUN_140b06680(MS2Ptr<CCashSaleProduct> spSale)
{
    if (!spSale)
        return 0x6d;
    __int64 nNow = GetServerTime();
    if (nNow < spSale->m_data.m_n60)
        return 0x6a;
    if (nNow >= spSale->m_data.m_n68)
        return 0x6a;
    return 0;
}

// @0x140b06750
MS2Ptr<CCashSaleProduct> CCashMarketMan::FindSaleProduct(int nId)
{
    MS2Ptr<CCashSaleProduct> spSale(0);
    m_mapSale.Lookup(nId, spSale);
    return spSale;
}

// @0x140b067d0
MS2Ptr<CCashInventoryProduct> CCashMarketMan::GetInventoryProduct(int nIndex)
{
    if (nIndex < 0 || nIndex >= (int)m_aInv.GetCount())
        return MS2Ptr<CCashInventoryProduct>(0);
    return m_aInv[nIndex];
}

// @0x140b06870
MS2Ptr<CCashInventoryProduct> CCashMarketMan::FindInventoryProduct(int a, int b)
{
    for (size_t i = 0; i < m_aInv.GetCount(); ++i)
    {
        MS2Ptr<CCashInventoryProduct> sp = m_aInv[i];
        if (sp->m_n1c == a && sp->m_n18 == b)
            return sp;
    }
    return MS2Ptr<CCashInventoryProduct>(0);
}

// @0x140b06980
void CCashMarketMan::FUN_140b06980(int nByte, int nResult)
{
    int nId = 0;
    switch (nResult)
    {
    case 2:
    case 0x65:
        nId = 0xa6b;
        break;
    case 0x66:
        nId = 0xa6c;
        break;
    case 0x67:
        nId = 0xa6d;
        break;
    case 0x74:
        nId = 0xa48;
        break;
    case 0x73:
        nId = 0xa48;
        break;
    case 0x68:
        nId = 0xa6e;
        break;
    case 0x69:
        nId = 0xa6f;
        break;
    case 0x6a:
        nId = 0xa71;
        break;
    case 0x6b:
        nId = 0xa72;
        break;
    case 0x6c:
        nId = 0xa73;
        break;
    case 0x6d:
        nId = 0xa74;
        break;
    case 0x6e:
        nId = 0xa75;
        break;
    case 0x6f:
        nId = 0xa76;
        break;
    case 0x70:
        nId = 0xa7d;
        break;
    case 0x76 /*GMS2 0x75*/:
        nId = 0xa70;
        break;
#ifndef MS2_GMS2
    case 0x75:
        nId = 0xd56;
#endif  // !MS2_GMS2
    }
    if (nId == 0)
        Unk_CashMessage(0xa68 /*GMS2 0xa82*/, 1, 1, nByte, reinterpret_cast<const Unk_CashResult&>(nResult));
    else if (nId == 0xa6b /*GMS2 0xa85*/)
        FUN_141275260(0xa6b, 1, 1);
    else
        FUN_140d73bc0(nId, 0, 0, CStringW(L""));
}

// @0x140b06bd0
void CCashMarketMan::FUN_140b06bd0(CInPacket& packet)
{
    if (Unk_LockGuard guard = m_lock) {} else {
        m_mapLimit.RemoveAll();
        int nCount = packet.ReadInt32();
        for (int i = 0; i < nCount; ++i)
        {
            int nHas = packet.ReadUInt8();
            if (nHas != 0)
            {
                MS2Ptr<CMarketBuyLimitHistory> sp(new CMarketBuyLimitHistory);
                sp->Read(packet);
                m_mapLimit.SetAt(sp->m_n2c, sp);
            }
        }
    }
}

// @0x140b06d70
void CCashMarketMan::OnBuyLimitHistoryUpdate(CInPacket& packet)
{
    CDBMarketBuyLimitHistory row;
    row.Read(packet);
    MS2Ptr<CMarketBuyLimitHistory> sp(0);
    Unk_LockGuard guard(m_lock);
    if ((int)guard != 0)
    {
    }
    else
    {
        m_mapLimit.Lookup(row.m_n2c, sp);
        if (sp == 0)
        {
            sp.AssignRaw(new CMarketBuyLimitHistory(&row));
            m_mapLimit.SetAt(row.m_n2c, sp);
        }
        sp->Merge(&row);
    }
}

// @0x140b06ed0
int CCashMarketMan::GetBuyLimitCount(int nProductId)
{
    MS2Ptr<CMarketBuyLimitHistory> sp(0);
    int nCount = 0;
    if (Unk_LockGuard guard = m_lock) {} else {
        m_mapLimit.Lookup(nProductId, sp);
        if (sp.get() != 0)
            nCount = sp->m_n30;
    }
    return nCount;
}

// @0x140b06f90
bool CCashMarketMan::FUN_140b06f90(MS2Ptr<Unk_CashLimitRowA> sp)
{
    if (sp == 0 || reinterpret_cast<CMeratMarketProduct*>(sp.operator->())->HasLimit() == 0)
        return false;
    return GetBuyLimitCount(reinterpret_cast<CMeratMarketProduct*>(sp.operator->())->GetItemId()) >= sp->m_nLimit;
}

// @0x140b07060
bool CCashMarketMan::FUN_140b07060(MS2Ptr<Unk_CashLimitRowB> sp)
{
    if (sp == 0 || reinterpret_cast<CMeratMarketPremiumProduct*>(sp.operator->())->HasLimit() == 0)
        return false;
    return GetBuyLimitCount(sp->m_nProductId) >= sp->m_nLimit;
}

// @0x140b07120
void CCashMarketMan::OnSaleProductList(CInPacket& packet)
{
    m_mapSale.RemoveAll();
    m_aSale.RemoveAll();
    int nCount = packet.ReadInt32();
    for (int i = 0; i < nCount; ++i)
    {
        MS2Ptr<CCashSaleProduct> sp(new CCashSaleProduct);
        sp->Read(reinterpret_cast<Unk_CashReader&>(packet));
        m_mapSale.SetAt(sp->m_n18, sp);
        m_aSale.Add(sp);
    }
    if (((class CFeatureManager*)FUN_140166410())->IsRegionKR())
    {
        Unk_CashShopRef ref(FindCashShopDialog(0x4ebc));
        if (ref.FUN_140b051c0() != 0)
            ((class UICashShopDialog*)(class UICashShopDialog*)(ref.FUN_140b051d0()))->FUN_141035050();
    }

#ifdef MS2_GMS2
    else if (((class CFeatureManager*)FUN_140166410())->IsRegionJP())
    {
        // The Japanese shop asks for page 1 of the cash inventory after every new product list.
        MS2Ptr<UICashShopJpDialog> spShop = FindCashShopJpDialog(0x4f96);
        if (spShop != 0)
        {
            spShop->UpdateProducts();
            COutPacket packetOut(0x6b, 0);
            packetOut.WriteUInt8(5);
            packetOut.WriteInt32(1);
            FUN_140710590(packetOut);
        }
    }
#endif  // MS2_GMS2
}

// @0x140b072d0
void CCashMarketMan::FUN_140b072d0(CInPacket& packet)
{
    int nCode = packet.ReadInt32();
    int nArg = packet.ReadInt32();
    if (nCode == 1)
    {
        if (((class CFeatureManager*)FUN_140166410())->IsRegionKR())
        {
            Unk_CashShopRef ref(FindCashShopDialog(0x4ebc));
            if (ref.FUN_140b051c0() != 0)
                ((class UICashShopDialog*)(class UICashShopDialog*)(ref.FUN_140b051d0()))->SetCash(nArg);
        }

#ifdef MS2_GMS2
        else if (((class CFeatureManager*)FUN_140166410())->IsRegionJP())
        {
            MS2Ptr<UICashShopJpDialog> spShop = FindCashShopJpDialog(0x4f96);
            if (spShop != 0)
                spShop->SetCash(nArg);
        }
#endif  // MS2_GMS2
    }
    else
    {
        switch (nCode)
        {
        case 0x2ee1:
            FUN_140d73bc0(0xa79, 0, 0, CStringW(L""));
            break;
        case 0x2ee2:
            FUN_140d73bc0(0xa7b, 0, 0, CStringW(L""));
            break;
        case 0xff:
            FUN_141275260(0xa7a, 1, 1);
            break;
        default:
            Unk_CashMessage(0xa78 /*GMS2 0xa92*/, 1, 1, nCode);
            break;
        }
    }
}

// @0x140b07490
void CCashMarketMan::FUN_140b07490(CInPacket& packet)
{
    int nCode = packet.ReadInt32();
    if (nCode == 1)
    {
        int nArg = packet.ReadInt32();
        {
            MS2Ptr<CMsgBoxData> spBox = FUN_140d73e40(0, 0x9e0, 0, CStringW(L""));
            if (spBox.get() != 0)
                ((class CMsgBoxData*)(class CMsgBoxData*)(spBox.operator->()))->SetSound(s_strCashBuy);
        }
        if (((class CFeatureManager*)FUN_140166410())->IsRegionKR())
        {
            {
                Unk_CashShopRef ref(FindCashShopDialog(0x4ebc));
                if (ref.FUN_140b051c0() != 0)
                {
                    if (((class UICashShopDialog*)(ref.FUN_140b051d0()))->FUN_1410356a0() == 0)
                        FUN_140d73bc0(0xa60, 0, 0, CStringW(L""));
                    ((class UICashShopDialog*)(class UICashShopDialog*)(ref.FUN_140b051d0()))->OnBuyResult(nArg, packet);
                }
            }
            PlaySystemSound(s_strCashBuy, "");
        }

#ifdef MS2_GMS2
        else if (((class CFeatureManager*)FUN_140166410())->IsRegionJP())
        {
            MS2Ptr<UICashShopJpDialog> spShop = FindCashShopJpDialog(0x4f96);
            if (spShop != 0)
            {
                spShop->HasWaiting();
                spShop->OnBuyResult(nArg, packet);
            }
        }
#endif  // MS2_GMS2
    }
    else
    {
        switch (nCode)
        {
        case 3:
            FUN_140d73bc0(0xa7d, 0, 0, CStringW(L""));
            break;
        case 4:
            FUN_140d73bc0(0xa7e, 0, 0, CStringW(L""));
            break;
        case 0x16:
            FUN_140d73bc0(0xa7f, 0, 0, CStringW(L""));
            break;
        case 0x1a:
            FUN_140d73bc0(0xa80, 0, 0, CStringW(L""));
            break;
        case 0x1e:
            FUN_140d73bc0(0xa81, 0, 0, CStringW(L""));
            break;
        case 0x1f:
            FUN_140d73bc0(0xa82, 0, 0, CStringW(L""));
            break;
        case 0x2afa:
            FUN_140d73bc0(0xa85, 1, 0, CStringW(s_strUnlockCash));
            break;
        case 0x2ee1:
            FUN_140d73bc0(0xa86, 0, 0, CStringW(L""));
            break;
        case 0x2ee2:
            FUN_140d73bc0(0xa87, 0, 0, CStringW(L""));
            break;
        case 0x2f08:
            FUN_140d73bc0(0xa88, 0, 0, CStringW(L""));
            break;
        case 0x2f0c:
            FUN_140d73bc0(0xa89, 0, 0, CStringW(L""));
            break;
        case 0x1d4eb:
            FUN_140d73bc0(0xa8a, 0, 0, CStringW(L""));
            break;
        case 0x1d4fe:
            FUN_140d73bc0(0xa8b, 0, 0, CStringW(L""));
            break;
        case 0x2af9:
            FUN_140d73bc0(0xa84, 0, 0, CStringW(L""));
            break;
        case 0xff:
            FUN_141275260(0xa83, 1, 1);
            break;
        default:
            Unk_CashMessage(0xa7c /*GMS2 0xa96*/, 1, 1, nCode);
        }
    }
}

// @0x140b07cb0
void CCashMarketMan::FUN_140b07cb0(CInPacket& packet)
{
    int nCode = packet.ReadInt32();
    CStringW strArg = packet.ReadUnicodeString();
    if (nCode == 1)
    {
        MS2Ptr<CMsgBoxData> spBox(new CMsgBoxData(0));
        if (spBox.get() != 0)
        {
            spBox->SetMsg(FormatStringId(0xa63, strArg));
            spBox->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(this, &CCashMarketMan::FUN_140b08fe0));
            FUN_140d73c60(spBox);
        }
    }
    else
    {
        switch (nCode)
        {
        case 1000:
            FUN_140d73bc0(0xa97, 0, 0, CStringW(L""));
            break;
        case 0x3e9:
            FUN_140d73bc0(0xa98, 0, 0, CStringW(L""));
            break;
        case 0x3ea:
            FUN_140d73bc0(0xa99, 0, 0, CStringW(L""));
            break;
        case 0x3eb:
            FUN_140d73bc0(0xa9a, 0, 0, CStringW(L""));
            break;
        case 3:
            FUN_140d73bc0(0xa7d, 0, 0, CStringW(L""));
            break;
        case 4:
            FUN_140d73bc0(0xa9c, 0, 0, CStringW(L""));
            break;
        case 0x16:
            FUN_140d73bc0(0xa7f, 0, 0, CStringW(L""));
            break;
        case 0x1a:
            FUN_140d73bc0(0xa80, 0, 0, CStringW(L""));
            break;
        case 0x1e:
            FUN_140d73bc0(0xa81, 0, 0, CStringW(L""));
            break;
        case 0x1f:
            FUN_140d73bc0(0xa82, 0, 0, CStringW(L""));
            break;
        case 0x2afa:
            FUN_140d73bc0(0xa85, 1, 0, CStringW(s_strUnlockCash));
            break;
        case 0x1d4eb:
            FUN_140d73bc0(0xa8a, 0, 0, CStringW(L""));
            break;
        case 0x2ee1:
            FUN_140d73bc0(0xa86, 0, 0, CStringW(L""));
            break;
        case 0x2ee2:
            FUN_140d73bc0(0xa87, 0, 0, CStringW(L""));
            break;
        case 0x2f08:
            FUN_140d73bc0(0xa88, 0, 0, CStringW(L""));
            break;
        case 0x2f0c:
            FUN_140d73bc0(0xa89, 0, 0, CStringW(L""));
            break;
        case 0x1d4fe:
            FUN_140d73bc0(0xa8b, 0, 0, CStringW(L""));
            break;
        case 0xff:
            FUN_141275260(0xa83, 1, 1);
            break;
        default:
            Unk_CashMessage(0xa9b /*GMS2 0xab5*/, 1, 1, nCode);
        }
    }
}

// @0x140b084f0
void CCashMarketMan::FUN_140b084f0(CInPacket& packet)
{
    int nCode = packet.ReadInt32();
    if (nCode == 1)
    {
        int n1 = packet.ReadInt32();
        int n2 = packet.ReadInt32();
        int n3 = packet.ReadInt32();
        FUN_140d73bc0(0xa64, 0, 0, CStringW(L""));
    }
    else
    {
        switch (nCode)
        {
        case 2:
            FUN_140d73bc0(0xa93, 0, 0, CStringW(L""));
            break;
        case 4:
            FUN_140d73bc0(0xa94, 0, 0, CStringW(L""));
            break;
        case 7:
            FUN_140d73bc0(0xa95, 0, 0, CStringW(L""));
            break;
        case 8:
            FUN_140d73bc0(0xa96, 0, 0, CStringW(L""));
            break;
        default:
            Unk_CashMessage(0xa92 /*GMS2 0xaac*/, 1, 1, nCode);
            break;
        }
    }
}

// @0x140b08760
void CCashMarketMan::FUN_140b08760(CInPacket& packet)
{
    int nCode = packet.ReadInt32();
    if (nCode == 1)
    {
        int nPage = packet.ReadInt32();
        int nCount = packet.ReadInt32();
        m_aInv.RemoveAll();
        m_aInv.SetCount(nCount, -1);
        int nIndexBase = 0;
        for (int i = 0; i < nCount; ++i)
        {
            MS2Ptr<CCashInventoryProduct> sp(new CCashInventoryProduct);
            sp->Read(reinterpret_cast<Unk_CashReader&>(packet));
            nIndexBase = (nPage - 1) * 0x1e + i;
            m_aInv[i] = sp;
        }
        if (((class CFeatureManager*)FUN_140166410())->IsRegionKR())
        {
            Unk_CashShopRef ref(FindCashShopDialog(0x4ebc));
            if (ref.FUN_140b051c0() != 0)
                ((class UICashShopDialog*)(class UICashShopDialog*)(ref.FUN_140b051d0()))->SetCategory(nPage);
        }
        m_nPage = nPage;
        if (m_aInv.GetCount() > 0 && CashRegionSelectC() == 1)
        {
            MS2Ptr<CCashInventoryProduct> spFirst = m_aInv[0];
            if (spFirst.get() != 0)
                SendCashMode7(spFirst->m_n1c, spFirst->m_n18, 1, 1);
        }
    }
    else
    {
        switch (nCode)
        {
        case 0xff:
            FUN_141275260(0xa8d, 1, 1);
            break;
        default:
            Unk_CashMessage(0xa8c /*GMS2 0xaa6*/, 1, 1, nCode);
        }
    }
}

// @0x140b08ab0
void CCashMarketMan::FUN_140b08ab0(CInPacket& packet)
{
    int nCode = packet.ReadInt32();
    if (nCode == 1)
    {
        int nA = packet.ReadInt32();
        int nB = packet.ReadInt32();
        int nC = packet.ReadInt32();
        unsigned nD = packet.ReadInt32();
        if (((class CFeatureManager*)FUN_140166410())->IsRegionKR())
        {
            FUN_140d73bc0(0xa65, 0, 0, CStringW(L""));
            PlaySystemSound(s_strCashInventoryToBag, "");
        }
        else if (((class CFeatureManager*)FUN_140166410())->IsRegionJP())
        {
            if (nD >= 900000 && nD < 1000000)
                FUN_140d73bc0(0xa61, 0, 0, CStringW(L""));
            else
                FUN_140d73bc0(0xa60, 0, 0, CStringW(L""));
            PlaySystemSound(s_strCashBuy, "");
        }
        MS2Ptr<CCashInventoryProduct> spProd = GetInstance()->FindInventoryProduct(nA, nB);
        if (spProd.get() != 0)
        {
            int nItemId = spProd->m_data.m_n28;
            MS2Ptr<CItemData> spData = FUN_14053f870(nItemId);
            if (spData.get() != 0)
            {
#ifndef MS2_GMS2
                if (spData->HasStringTag(0x13))
                    FUN_1418fe1c0(*reinterpret_cast<Common::Constants::Value<CString>*>((char*)((void*)reinterpret_cast<Unk_SingletonObj1*>(TSingleton<Client::Constants>::GetInstance())) + 0xdaa0)->Get());
#else   // MS2_GMS2
                if (spData->model.HasStringTag(0x17))
                    FUN_1418fe1c0(*reinterpret_cast<Common::Constants::Value<CString>*>((char*)((void*)reinterpret_cast<Unk_SingletonObj1*>(TSingleton<Client::Constants>::GetInstance())) + 0xdce8)->Get());
#endif  // !MS2_GMS2
            }
        }
    }
    else
    {
        switch (nCode)
        {
        case 2:
            FUN_140d73bc0(0xa8f, 0, 0, CStringW(L""));
            break;
        case 3:
            FUN_140d73bc0(0xa90, 0, 0, CStringW(L""));
            break;
        case 0xff:
            FUN_141275260(0xa91, 1, 1);
            break;
        default:
            Unk_CashMessage(0xa8e /*GMS2 0xaa8*/, 1, 1, nCode);
        }
    }
}

// @0x140b08ee0
void CCashMarketMan::FUN_140b08ee0(CInPacket& packet)
{
    bool bFlag = packet.ReadUInt8() == 1;
    m_bFlag = bFlag;
}

// @0x140b08f50
void CCashMarketMan::FUN_140b08f50(CInPacket& packet)
{
    int nByte = packet.ReadUInt8();
    int nResult = packet.ReadInt32();
    FUN_140b06980(nByte, nResult);
    if (nResult == 0x70)
        SendCashMode0();
}

// @0x140b08fe0
bool CCashMarketMan::FUN_140b08fe0(int, const CMsgBoxData&)
{
    UIMarketBillDialog* pBill = FindMarketBillDialog(0x4f17);
    if (pBill == 0)
        return true;
    MS2Ptr<TMarketBillDataParam> ref = pBill->GetParam();
    if (ref == 0)
        return true;
    if (ref->m_nDialogId == 0x4ebc)
        TSingleton<CUIService>::GetInstance()->CloseDialog((eUIClassID)0x4f17);
    return true;
}


#ifdef MS2_GMS2
#undef FindMarketBillDialog
#endif  // MS2_GMS2
// @0x140b09580
UIMarketBillDialog* FindMarketBillDialog(int nClass)
{
    if (reinterpret_cast<Unk_CashUIManager*>(TSingleton<CUIService>::GetInstance()) != 0)
    {
        MS2Ptr<UIObject> spObj = TSingleton<CUIService>::GetInstance()->FindObject((eUIClassID)nClass);
        if (spObj.get() != 0)
            return dynamic_cast<UIMarketBillDialog*>(spObj.operator->());
    }
    return 0;
}

#ifdef MS2_GMS2
#define FindMarketBillDialog FindMarketBillDialog_x
#endif  // MS2_GMS2

// @0x140b0ceb0
CashInventorySlot::CashInventorySlot(const CString& strName, int nProductId, int nType, int nIndex)
    : MS2DragSlot(strName, nIndex), m_nProductId(nProductId), m_nType(nType)
{
    m_spItem = CashInventorySlot::vfunc_25();
}

// @0x140b0cf90
CashInventorySlot::~CashInventorySlot()
{
    m_spItem = 0;
}

// @0x140b0d010
int CashInventorySlot::vfunc_18(void* p)
{
    return static_cast<DragSlot*>(p)->vfunc_10();
}

// @0x140b0d040
int CashInventorySlot::vfunc_13()
{
    FUN_140b0d440();
    return 1;
}

// @0x140b0d070
int CashInventorySlot::vfunc_14()
{
    FUN_140b0d440();
    return 1;
}

// @0x140b0d0a0 (ITooltip::vfunc_0)
int CashInventorySlot::vfunc_0(void* p)
{
    ASTooltip tip(WorldService::GetInstance()->GetLocalPlayer(), 0x20, 2);
    if (tip.FUN_1409e0d40(m_spItem.get()))
    {
        tip.SetEnableUseDbClick(GetStringCommon(0xa5d));
        *static_cast<Scaleform::GFx::Value*>(p) = tip.GetValue();
        return 1;
    }
    return 0;
}

// @0x140b0d1a0
int CashInventorySlot::vfunc_8(void* p)
{
    void* pPlayer = WorldService::GetInstance()->GetLocalPlayer();
    if (pPlayer == 0)
        return 0;
    ASSlot slot(2);
    if (slot.FUN_1409c3860(m_spItem.get(), pPlayer, 1))
    {
        slot.SetItemNew(m_nType);
        *static_cast<Scaleform::GFx::Value*>(p) = slot.GetValue();
        return 1;
    }
    return 0;
}

// @0x140b0d290
MS2Ptr<CItem> CashInventorySlot::vfunc_25()
{
    MS2Ptr<CCashInventoryProduct> spProd = CCashMarketMan::GetInstance()->GetInventoryProduct(GetIndex());
    if (!spProd)
        return MS2Ptr<CItem>(0);
    MS2Ptr<CItem> spItem(new CItem);
    if (!spItem->FUN_140523c40(spProd->m_data.m_n28, spProd->m_data.m_n2c, 0))
        return MS2Ptr<CItem>(0);
    return spItem;
}

// @0x140b0d440
void CashInventorySlot::FUN_140b0d440()
{
    if (m_spItem.get() != 0)
    {
        MS2Ptr<CCashInventoryProduct> spProd = CCashMarketMan::GetInstance()->GetInventoryProduct(GetIndex());
        if (!spProd)
            return;
        int nMsg = spProd->m_data.m_n50 != 0 ? 0xa57 : 0xa56;
        UICashShopDialog* pShop = FindCashShopDialog /*GMS2 FindCashShopDialog_x*/(0x4ebc);
        CStringW strPickup = StringFormat(L"pickup:{0},{1}", spProd->m_n1c, reinterpret_cast<const unsigned&>(spProd->m_n18));
#ifndef MS2_GMS2
        MS2Ptr<CMsgBoxData> spBox = FUN_140d73e40(0x1d, nMsg, pShop != 0 ? (void*)((char*)pShop + 0x18) : 0, CStringW(strPickup));
        if (spBox.get() != 0)
#else   // MS2_GMS2
        if (MS2Ptr<CMsgBoxData> spBox = FUN_140d73e40(0x1c, nMsg, pShop != 0 ? (void*)((char*)pShop + 0x18) : 0, CStringW(strPickup)))
#endif  // !MS2_GMS2
        {
            int bFlag = spProd->m_data.m_n50 != 0 && spProd->m_strA8.GetLength() == 0;
            ((class CMsgBoxData*)(class CMsgBoxData*)(spBox.operator->()))->SetRetraction(bFlag);
            spBox->SetItemEntry(m_spItem, m_spItem->FUN_140527b10(), 1, 0, -1, -1, 1);
            spBox->SetButtonPreset(1);
            FUN_140d73c60(spBox);
        }
    }
}

MS2_EMIT_CRT_MEMMOVE_S();
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142ca0610-0x142ca08a0 .text$yd
// Full-executable aliases for existing CCashMarketMan methods.
// MS2-PIN: ?OnCash@CCashMarketMan@@QEAAXAEAVCInPacket@@@Z 0x140b06020
// MS2-PIN: ?SendCashMode3@CCashMarketMan@@QEAAXHHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@0@Z 0x140b062c0
// MS2-PIN: ?SendCashMode4@CCashMarketMan@@QEAAXHHH@Z 0x140b063b0
// MS2-PIN: ?SendCashMode7@CCashMarketMan@@QEAAXHHHH@Z 0x140b064c0
#ifndef MS2_GMS2
// MS2-FUNCTIONAL: full-exe entry forwards packet handling to the recovered market manager method.
void FUN_140b06020(void* self, CInPacket& packet)
{
    reinterpret_cast<CCashMarketMan*>(self)->OnCash(packet);
}
#endif  // !MS2_GMS2

// The exe exposes these cash-mode helpers under the older manager type name.
class Unk_CashMgr
{
public:
    void FUN_140b062c0(int mode, int item, CStringA first, CStringA second);
    void FUN_140b063b0(unsigned item, int count, int flags);
    void FUN_140b064c0(int a, int b, int c, int flags);
};

// MS2-FUNCTIONAL: forwards the legacy entry to the implemented mode-3 packet builder.
void Unk_CashMgr::FUN_140b062c0(int mode, int item, CStringA first, CStringA second)
{
    reinterpret_cast<CCashMarketMan*>(this)->SendCashMode3(mode, item, first, second);
}
// MS2-FUNCTIONAL: forwards the legacy entry to the implemented mode-4 packet builder.
void Unk_CashMgr::FUN_140b063b0(unsigned item, int count, int flags)
{
    reinterpret_cast<CCashMarketMan*>(this)->SendCashMode4(static_cast<int>(item), count, flags);
}
// MS2-FUNCTIONAL: forwards the legacy entry to the implemented mode-7 packet builder.
void Unk_CashMgr::FUN_140b064c0(int a, int b, int c, int flags)
{
    reinterpret_cast<CCashMarketMan*>(this)->SendCashMode7(a, b, c, flags);
}

#ifndef MS2_GMS2
// MS2-PIN: ?FUN_140b06020@@YAXPEAXAEAVCInPacket@@@Z 0x140b06020
#endif  // !MS2_GMS2
// MS2-PIN: ?FUN_140b062c0@Unk_CashMgr@@QEAAXHHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@0@Z 0x140b062c0
// MS2-PIN: ?FUN_140b063b0@Unk_CashMgr@@QEAAXIHH@Z 0x140b063b0
// MS2-PIN: ?FUN_140b064c0@Unk_CashMgr@@QEAAXHHHH@Z 0x140b064c0
