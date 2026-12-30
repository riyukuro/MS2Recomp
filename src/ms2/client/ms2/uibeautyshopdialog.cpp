// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). Beauty shop page (UIBeautyShopDialog, UI id 0x4eee): the hair /
// makeup / skin shops of the salon. The player previews an item on the character (Customize), the page prices the change
// (fee row, sale event, coupon) and hands it to the bill dialog (UIBillDialog, 0x4e7b), which sends it to the server (0x31).
// The unit's range also holds the bill dialog (UIBillDialog) and the AScript::Invoke COMDATs the page instantiates.
// MS2-UNIT: ?\uibeautyshopdialog.cpp
// MS2-RANGE: 0x1418c3630-0x1418ce5e0 .text$mn
// MS2-RANGE: 0x140110080-0x1401105f0 .text$di
// MS2-RANGE: 0x142cbca30-0x142cbcd10 .text$yd
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??__Es_strCustomize@@YAXXZ 0x140110080 ; probe
// MS2-PIN: ??__Es_strDefault@@YAXXZ 0x1401100b0 ; probe
// MS2-PIN: ??__Es_strEmotion@@YAXXZ 0x1401100e0 ; probe
// MS2-PIN: ??__Es_strExceptRender@@YAXXZ 0x140110110 ; probe
// MS2-PIN: ??__Es_strExpired@@YAXXZ 0x140110140 ; probe
// MS2-PIN: ??__Es_strHair@@YAXXZ 0x140110170 ; probe
// MS2-PIN: ??__Es_strInvalide@@YAXXZ 0x1401101a0 ; probe
// MS2-PIN: ??__Es_strLayerExpired@@YAXXZ 0x1401101d0 ; probe
// MS2-PIN: ??__Es_strLower@@YAXXZ 0x140110200 ; probe
// MS2-PIN: ??__Es_strMissMatch@@YAXXZ 0x140110230 ; probe
// MS2-PIN: ??__Es_strOptimizer@@YAXXZ 0x140110260 ; probe
// MS2-PIN: ??__Es_strPCBang@@YAXXZ 0x140110290 ; probe
// MS2-PIN: ??__Es_strSkill@@YAXXZ 0x1401102c0 ; probe
// MS2-PIN: ??__Es_strSlot@@YAXXZ 0x1401102f0 ; probe
// MS2-PIN: ??__Es_strStun@@YAXXZ 0x140110320 ; probe
// MS2-PIN: ??__Es_strUndo@@YAXXZ 0x140110350 ; probe
// MS2-PIN: ??__Es_strVIP@@YAXXZ 0x140110510 ; probe
// MS2-PIN: ??__Es_strWillUpdatePos@@YAXXZ 0x140110540 ; probe
// MS2-PIN: ??$?4II$0A@@?$pair@II@std@@QEAAAEAU01@$$QEAU01@@Z 0x1418cc1e0 ; unique
// MS2-PIN: ??$?8PEAVUIBeautyShopDialog@@P80@EAAXAEAVCInPacket@@@Z@std@@YA_NAEBU?$pair@PEAVUIBeautyShopDialog@@P81@EAAXAEAVCInPacket@@@Z@0@0@Z 0x1418cc230 ; prop
// MS2-PIN: ??$?8PEAVUIBeautyShopDialog@@P80@EAAXPEAVNotifyObject@@@Z@std@@YA_NAEBU?$pair@PEAVUIBeautyShopDialog@@P81@EAAXPEAVNotifyObject@@@Z@0@0@Z 0x1418cc2a0 ; prop
// MS2-PIN: ??$?8PEAVUIBeautyShopDialog@@P80@EAA_NHAEBVCMsgBoxData@@@Z@std@@YA_NAEBU?$pair@PEAVUIBeautyShopDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@0@0@Z 0x1418cc310 ; prop
// MS2-PIN: ??0?$DelegateImpl@U?$pair@PEAVUIBeautyShopDialog@@P81@EAAXAEAVCInPacket@@@Z@std@@@?$Delegate@$$A6AXAEAVCInPacket@@@Z@@QEAA@AEBV01@@Z 0x1418cc570 ; prop
// MS2-PIN: ??0?$DelegateImpl@U?$pair@PEAVUIBeautyShopDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@QEAA@AEBV01@@Z 0x1418cc610 ; prop
// MS2-PIN: ?GetAt@?$CAtlArray@V?$MS2Ptr@VUnk_BSPriceRow@@@@V?$CElementTraits@V?$MS2Ptr@VUnk_BSPriceRow@@@@@ATL@@@ATL@@QEAAAEAV?$MS2Ptr@VUnk_BSPriceRow@@@@_K@Z 0x1418cc920 ; prop
// MS2-PIN: ?GetAt@?$CAtlArray@V?$MS2Ptr@VUnk_BSPriceRow@@@@V?$CElementTraits@V?$MS2Ptr@VUnk_BSPriceRow@@@@@ATL@@@ATL@@QEBAAEBV?$MS2Ptr@VUnk_BSPriceRow@@@@_K@Z 0x1418ccb00 ; unique
// MS2-PIN: ?RemoveAll@?$CAtlArray@V?$MS2Ptr@VUnk_BSPriceRow@@@@V?$CElementTraits@V?$MS2Ptr@VUnk_BSPriceRow@@@@@ATL@@@ATL@@QEAAXXZ 0x1418ccb70 ; unique
// MS2-PIN: ?SetCount@?$CAtlArray@V?$MS2Ptr@VUnk_BSPriceRow@@@@V?$CElementTraits@V?$MS2Ptr@VUnk_BSPriceRow@@@@@ATL@@@ATL@@QEAA_N_KH@Z 0x1418ccb90 ; unique
// MS2-PIN: ?vfunc_1@?$DelegateImpl@U?$pair@PEAVUIBeautyShopDialog@@P81@EAAXAEAVCInPacket@@@Z@std@@@?$Delegate@$$A6AXAEAVCInPacket@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x1418ccd20 ; unique
// MS2-PIN: ?vfunc_1@?$DelegateImpl@U?$pair@PEAVUIBeautyShopDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x1418ccd80 ; unique
// MS2-PIN: ?vfunc_1@?$DelegateImpl@U?$pair@PEAVUIBeautyShopDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x1418ccde0 ; unique
// MS2-PIN: ?vfunc_2@?$DelegateImpl@U?$pair@PEAVUIBeautyShopDialog@@P81@EAAXAEAVCInPacket@@@Z@std@@@?$Delegate@$$A6AXAEAVCInPacket@@@Z@@UEAAXAEAVCInPacket@@@Z 0x1418cce40 ; unique
// MS2-PIN: ?vfunc_2@?$DelegateImpl@U?$pair@PEAVUIBeautyShopDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEAAXPEAVNotifyObject@@@Z 0x1418cce70 ; unique
// MS2-PIN: ?Invoke@?$DelegateImpl@U?$pair@PEAVUIBeautyShopDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEAA_NHAEBVCMsgBoxData@@@Z 0x1418ccea0 ; unique
// MS2-PIN: ??$Call@VUIBeautyShopDialog@@P81@EAAXAEAVCInPacket@@@Z@?$DelegateImpl@U?$pair@PEAVUIBeautyShopDialog@@P81@EAAXAEAVCInPacket@@@Z@std@@@?$Delegate@$$A6AXAEAVCInPacket@@@Z@@CAXAEAU?$pair@PEAVUIBeautyShopDialog@@P81@EAAXAEAVCInPacket@@@Z@std@@AEAVCInPacket@@@Z 0x1418ccee0 ; prop
// MS2-PIN: ??$Call@VUIBeautyShopDialog@@P81@EAAXPEAVNotifyObject@@@Z@?$DelegateImpl@U?$pair@PEAVUIBeautyShopDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@CAXAEAU?$pair@PEAVUIBeautyShopDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@PEAVNotifyObject@@@Z 0x1418ccf20 ; prop
// MS2-PIN: ??$Call@VUIBeautyShopDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@?$DelegateImpl@U?$pair@PEAVUIBeautyShopDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@CA_NAEAU?$pair@PEAVUIBeautyShopDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@HAEBVCMsgBoxData@@@Z 0x1418ccf60 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVUIBeautyShopDialog@@P81@EAAXAEAVCInPacket@@@Z@std@@@?$Delegate@$$A6AXAEAVCInPacket@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x1418ccfa0 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVUIBeautyShopDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x1418cd000 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVUIBeautyShopDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x1418cd060 ; unique
// MS2-PIN: ??__Fs_strCustomize@@YAXXZ 0x142cbca30 ; probe
// MS2-PIN: ??__Fs_strDefault@@YAXXZ 0x142cbca50 ; probe
// MS2-PIN: ??__Fs_strEmotion@@YAXXZ 0x142cbca70 ; probe
// MS2-PIN: ??__Fs_strExceptRender@@YAXXZ 0x142cbca90 ; probe
// MS2-PIN: ??__Fs_strExpired@@YAXXZ 0x142cbcab0 ; probe
// MS2-PIN: ??__Fs_strHair@@YAXXZ 0x142cbcad0 ; probe
// MS2-PIN: ??__Fs_strInvalide@@YAXXZ 0x142cbcaf0 ; probe
// MS2-PIN: ??__Fs_strLayerExpired@@YAXXZ 0x142cbcb10 ; probe
// MS2-PIN: ??__Fs_strLower@@YAXXZ 0x142cbcb30 ; probe
// MS2-PIN: ??__Fs_strMissMatch@@YAXXZ 0x142cbcb50 ; probe
// MS2-PIN: ??__Fs_strOptimizer@@YAXXZ 0x142cbcb70 ; probe
// MS2-PIN: ??__Fs_strPCBang@@YAXXZ 0x142cbcb90 ; probe
// MS2-PIN: ??__Fs_strSkill@@YAXXZ 0x142cbcbb0 ; probe
// MS2-PIN: ??__Fs_strSlot@@YAXXZ 0x142cbcbd0 ; probe
// MS2-PIN: ??__Fs_strStun@@YAXXZ 0x142cbcbf0 ; probe
// MS2-PIN: ??__Fs_strUndo@@YAXXZ 0x142cbcc10 ; probe
// MS2-PIN: ??__Fs_strVIP@@YAXXZ 0x142cbcc90 ; probe
// MS2-PIN: ??__Fs_strWillUpdatePos@@YAXXZ 0x142cbccb0 ; probe
// MS2-PINS-END tplpin
// MS2-PIN: ??0?$MS2Ptr@VBeautyShopContext@Customize@@@@QEAA@PEAVBeautyShopContext@Customize@@@Z 0x1418cc750 ; merge-bind
// MS2-PIN: ??1?$DelegateImpl@U?$pair@PEAVUIBeautyShopDialog@@P81@EAAXAEAVCInPacket@@@Z@std@@@?$Delegate@$$A6AXAEAVCInPacket@@@Z@@UEAA@XZ 0x1418cc7c0 ; merge-bind
// MS2-PIN: ??1?$DelegateImpl@U?$pair@PEAVUIBeautyShopDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEAA@XZ 0x1418cc7e0 ; merge-bind
// MS2-PIN: ??1?$DelegateImpl@U?$pair@PEAVUIBeautyShopDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEAA@XZ 0x1418cc800 ; merge-bind
// MS2-PIN: ??4?$MS2Ptr@VUnk_BSPriceRow@@@@QEAAAEAV0@AEBV0@@Z 0x1418cc820 ; merge-bind
// MS2-PIN: ??4?$MS2Ptr@VUnk_BSPriceRow@@@@QEAAAEAV0@H@Z 0x1418cc860 ; merge-bind
// MS2-PIN: ??_G?$DelegateImpl@U?$pair@PEAVUIBeautyShopDialog@@P81@EAAXAEAVCInPacket@@@Z@std@@@?$Delegate@$$A6AXAEAVCInPacket@@@Z@@UEAAPEAXI@Z 0x1418cc980 ; merge-bind
// MS2-PIN: ??_G?$DelegateImpl@U?$pair@PEAVUIBeautyShopDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEAAPEAXI@Z 0x1418cc9c0 ; merge-bind
// MS2-PIN: ??_G?$DelegateImpl@U?$pair@PEAVUIBeautyShopDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEAAPEAXI@Z 0x1418cca00 ; merge-bind
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uibeautyshopdialog.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/client/ms2/itemcustomizecontroller_1.h"
#include "uibeautyshopdialog.h"
static CString s_strCustomize = "Customize";
static CString s_strDefault = "Default";
static CString s_strEmotion = "Emotion";
static CString s_strExceptRender = "ExceptRender";
static CString s_strExpired = "Expired";
static CString s_strHair = "Hair";
static CString s_strInvalide = "Invalide";
static CString s_strLayerExpired = "layerExpired";
static CString s_strLower = "Lower";
static CString s_strMissMatch = "MissMatch";
static CString s_strOptimizer = "Optimizer";
static CString s_strPCBang = "PCBang";
static CString s_strSlot = "Slot";
static CString s_strUndo = "Undo";
static CString s_strVIP = "VIP";
static CString s_strWillUpdatePos = "WillUpdatePos";
static CString s_strItemSortNames[] = {"None", "Buy", "PriceLow", "PriceHigh", "Create", "ChartOrder", "BuyTotal", "EnumEnd"};
#include "ms2/placeholder/header_statics_a.h"
#include "ms2/placeholder/cmypckeyinputcontroller.h"
static UICommon::CMyPCKeyInputController s_keyInputController;
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/client/ms2/inventory.h"
#include "ms2/placeholder/astextfield.h"
#include "ms2/placeholder/asobj.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/asdisplayobject.h"
#include "ms2/placeholder/asgameentity.h"
#include "ms2/placeholder/cinpacket.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/delegate.h"
#include "ms2/placeholder/notifyobject.h"
#include "ms2/placeholder/mstime.h"
#include "ms2/client/ms2/pcbase.h"
#include "ms2/client/ms2/uimessageboxdata.h"
#include "ms2/gfxui/uiswfentity.h"
#include "ms2/ms2format.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include <algorithm>
#include <vector>

// ---- local stand-ins for classes whose units are not recovered yet ----

// The notifications the page listens to (NotifyObject subclasses, dispatched by name).
#include "ms2/placeholder/notifygameeventchanged.h"
#include "ms2/placeholder/cinputkeyhandler.h"
#include "ms2/commonfiles/gamerule.h"
#include "ms2/placeholder/gfxmanager.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/placeholder/notifysystem.h"
#include "ms2/client/ms2/equipment.h"
#include "ms2/placeholder/pcgemequip.h"
#include "ms2/client/ms2/uiservice.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/placeholder/wcformat.h"
#include "ms2/placeholder/formatstringid.h"
#include "ms2/commonfiles/usermail.h"  // C3: CUserMail::FUN_1408e57f0 (the scene-service global)
#include "ms2/placeholder/asbutton.h"  // C3: ASButton::FUN_1422ce090
#include "ms2/client/ms2/equipitem.h"  // C3
#include "ms2/placeholder/packethandlermanager.h"  // C3
class NotifyChangeActiveMyCodiTab : public NotifyObject
{
public:
    NotifyChangeActiveMyCodiTab();
    virtual ~NotifyChangeActiveMyCodiTab();
    bool m_bActive;                             // +0x18 the "my codi" tab is still valid
};
MS2_CHECK_OFFSET(NotifyChangeActiveMyCodiTab, m_bActive, 0x18);

// The beauty shop scene (the page's parent movie); only its RTTI is used.
class UISceneGameBeautyShop : public UISwfEntity
{
public:
    virtual ~UISceneGameBeautyShop();
};

// The style slot list ("m_items" of "m_customStyle").
// C3: the style list views Unk_140bfc2e0 / Unk_BSStyleEntity were unused here (the list is ASTileCacheList)
//
//
//
//
//
//
//
//
//
class Unk_ReportScript    // the m_30 root script view; GetChild<T> is defined in uitencentuserreportdialog.cpp (0x140ede0c0)
{
public:
    template<class T> MS2Ptr<T> GetChild(const CString& name);
};

class ASTooltip : public AScript
{
public:
    ASTooltip(int a1, int a2);
#ifndef MS2_GMS2
    virtual ~ASTooltip();
#endif  // !MS2_GMS2
    int ApplyTextTooltip(const CStringW& strText);     // set the text (0: empty)
    void SetTooltipAlign(int nType);                  // tooltip layout
private:
#ifndef MS2_GMS2
    void* m_40;
    void* m_48;
    void* m_50;
    void* m_58;
};
MS2_CHECK_SIZE(ASTooltip, 0x60);
#else   // MS2_GMS2
    __int64 m_40; unsigned m_48; CStringW m_50;   // m_50: text, 0x58 bytes as in astooltip.h
};
MS2_CHECK_SIZE(ASTooltip, 0x58);
#endif  // !MS2_GMS2

// The colour palette rows are ItemColorEx (CItemDataTable::GetPaletteColor*, 0x1405587f0 / 0x140558960 / 0x140558ad0):
// the former unit-local views Unk_BSColorRow / Unk_BSColorList / Unk_BSColorTable went to the real classes.
#include "ms2/commonfiles/itemdatatable.h"
//
//
//
//
//
//
//
//
//
//
//
//
//
//
//
//
//
//
//
//
//
class CItemDataTable;
// TSingleton<CItemDataTable> (0x140281980): itemdatatable.h

// The price row of a beauty shop entry (a CBeautyShopItem, made with its ctor).
class Unk_BSPriceRow : public CPtred
{
public:
    ~Unk_BSPriceRow();                          // 0x1406ef4f0
    void Read(CInPacket& packet);      // read the row
    unsigned GetPrice();                   // the price in merets
    int m_id;                                   // +0x18 item id
    char m_pad_1c[0x20 - 0x1c];
    int m_saleTag;                              // +0x20 the sale tag
    unsigned short m_level;                     // +0x24 required level
    int m_achieve;                              // +0x28 achieve required
    int m_grade;                                // +0x2c grade of that achieve
    Unk_BSFee m_fee;                            // +0x30 the fee
};
MS2_CHECK_SIZE(Unk_BSPriceRow, 0x68);
MS2_CHECK_OFFSET(Unk_BSPriceRow, m_level, 0x24);
MS2_CHECK_OFFSET(Unk_BSPriceRow, m_grade, 0x2c);
MS2_CHECK_OFFSET(Unk_BSPriceRow, m_fee, 0x30);
typedef MS2Ptr<Unk_BSPriceRow> Unk_BSPricePtr;

class Unk_BSItemData : public CItemData
{
public:
    int FUN_14053c940(int nGender);             // wearable by the gender
};
MS2Ptr<CItemData> FUN_14053f870(int nItemId);
void WriteItemInfo(ASObj& obj, MS2Ptr<CItemData> spData, bool b);

// The achieve manager.
class CAchieve : public CPtred {};
class Unk_BSAchieves
{
public:
    MS2Ptr<CAchieve> FUN_140935e60(int nAchieve);
    int FUN_140936900(int nAchieve, int nGrade);        // 0: not reached
};
Unk_BSAchieves* GetAchieveManager();
CStringW GetRequireAchieveText(int nAchieve, int nGrade, CStringW strDefault);

// The shop's real classes (commonfiles/npcshopdata.h clashes with the CBeautyShopDataCli view).
enum ePaymentType {};
class TShopPaymentAttr
{
public:
    const CString& GetIconTag() const;
    unsigned GetItemId() const;
    __int64 GetAmount() const;
    ePaymentType GetPaymentType() const;
};
#ifndef MS2_GMS2
class CBeautyShopDataCommon
{
public:
    void Reset();
    TShopPaymentAttr& GetPayment();
    TShopPaymentAttr& GetRecolorPayment();
};
#endif  // !MS2_GMS2
class CBeautyShopItem : public CPtred
{
public:
    CBeautyShopItem();                               // 0x1406e3690
    void Read(CInPacket& in);
    __int64 /*GMS2 int*/ GetPrice();
private:
    char m_body[0x68 - sizeof(CPtred)];
};
MS2_CHECK_SIZE(CBeautyShopItem, 0x68);

// The player and its equipment.
class Unk_BSPlayer : public PCBase
{
};
class Unk_BSPlayerCap : public PCGemEquip { };
class Unk_BSEquipSet : public CEquipment { };
class PC   // C3: member view for the former free stand-ins
{
public:
    struct Unk_PCEquipSet* GetEquipment();
    int FUN_141658f30();
    MS2Ptr<CEquipItem> FUN_141655e10(int nSlot);
    class Unk_MyPCEquip* GetGemEquip();

#ifdef MS2_GMS2
    int GetGender();
#endif  // MS2_GMS2
};
int GetGender(PCBase* pPc);                 // gender
void FUN_14166cc40(PCBase* pPc, int n);

// The current field (the page refreshes its camera through it).
class Unk_BSField
{
public:
    virtual void vfunc_0(); virtual void vfunc_1(); virtual void vfunc_2(); virtual void vfunc_3(); virtual void vfunc_4(); virtual void vfunc_5(); virtual void vfunc_6(); virtual void vfunc_7(); virtual void vfunc_8(); virtual void vfunc_9();
    virtual void vfunc_10(); virtual void vfunc_11(); virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14(); virtual void vfunc_15(); virtual void vfunc_16(); virtual void vfunc_17(); virtual void vfunc_18(); virtual void vfunc_19();
    virtual void vfunc_20(); virtual void vfunc_21(); virtual void vfunc_22(); virtual void vfunc_23(); virtual void vfunc_24(); virtual void vfunc_25(); virtual void vfunc_26(); virtual void vfunc_27(); virtual void vfunc_28(); virtual void vfunc_29();
    virtual void vfunc_30(); virtual void vfunc_31(); virtual void vfunc_32(); virtual void vfunc_33(); virtual void vfunc_34(); virtual void vfunc_35(); virtual void vfunc_36(); virtual void vfunc_37(); virtual void vfunc_38(); virtual void vfunc_39();
    virtual void vfunc_40(); virtual void vfunc_41(); virtual void vfunc_42(); virtual void vfunc_43(); virtual void vfunc_44(); virtual void vfunc_45(); virtual void vfunc_46(); virtual void vfunc_47(); virtual void vfunc_48(); virtual void vfunc_49();
    virtual void vfunc_50(); virtual void vfunc_51(); virtual void vfunc_52(); virtual void vfunc_53(); virtual void vfunc_54(); virtual void vfunc_55(); virtual void vfunc_56(); virtual void vfunc_57(); virtual void vfunc_58(); virtual void vfunc_59();
    virtual void vfunc_60(); virtual void vfunc_61(); virtual void vfunc_62(); virtual void vfunc_63(); virtual void vfunc_64(); virtual void vfunc_65(); virtual void vfunc_66(); virtual void vfunc_67(); virtual void vfunc_68(); virtual void vfunc_69();
    virtual void vfunc_70(); virtual void vfunc_71(); virtual void vfunc_72(); virtual void vfunc_73(); virtual void vfunc_74(); virtual void vfunc_75(); virtual void vfunc_76(); virtual void vfunc_77(); virtual void vfunc_78(); virtual void vfunc_79();
    virtual void vfunc_80(); virtual void vfunc_81(); virtual void vfunc_82(); virtual void vfunc_83(); virtual void vfunc_84(); virtual void vfunc_85(); virtual void vfunc_86(); virtual void vfunc_87(); virtual void vfunc_88(); virtual void vfunc_89();
    virtual void vfunc_90(); virtual void vfunc_91(); virtual void vfunc_92(); virtual void vfunc_93(); virtual void vfunc_94(); virtual void vfunc_95(); virtual void vfunc_96(); virtual void vfunc_97(); virtual void vfunc_98(); virtual void vfunc_99();
    virtual void vfunc_100(); virtual void vfunc_101(); virtual void vfunc_102(); virtual void vfunc_103(); virtual void vfunc_104(); virtual void vfunc_105(); virtual void vfunc_106(); virtual void vfunc_107(); virtual void vfunc_108(); virtual void vfunc_109();
    virtual void vfunc_110(); virtual void vfunc_111(); virtual void vfunc_112(); virtual void vfunc_113(); virtual void vfunc_114(); virtual void vfunc_115(); virtual void vfunc_116(); virtual void vfunc_117(); virtual void vfunc_118(); virtual void vfunc_119();
    virtual void vfunc_120(); virtual void vfunc_121(); virtual void vfunc_122(); virtual void vfunc_123(); virtual void vfunc_124(); virtual void vfunc_125(); virtual void vfunc_126(); virtual void vfunc_127(); virtual void vfunc_128(); virtual void vfunc_129();
    virtual void vfunc_130(); virtual void vfunc_131(); virtual void vfunc_132(); virtual void vfunc_133(); virtual void vfunc_134(); virtual void vfunc_135(); virtual void vfunc_136(); virtual void vfunc_137(); virtual void vfunc_138(); virtual void vfunc_139();
    virtual void vfunc_140(); virtual void vfunc_141(); virtual void vfunc_142(); virtual void vfunc_143(); virtual void vfunc_144(); virtual void vfunc_145(); virtual void vfunc_146(); virtual void vfunc_147(); virtual void vfunc_148();
    virtual void vfunc_149();                   // 149 restore the field camera
};


// The app platform (slot 43: post a window event).
class Unk_BSPlatform
{
public:
    virtual void vfunc_0(); virtual void vfunc_1(); virtual void vfunc_2(); virtual void vfunc_3(); virtual void vfunc_4(); virtual void vfunc_5(); virtual void vfunc_6(); virtual void vfunc_7(); virtual void vfunc_8(); virtual void vfunc_9();
    virtual void vfunc_10(); virtual void vfunc_11(); virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14(); virtual void vfunc_15(); virtual void vfunc_16(); virtual void vfunc_17(); virtual void vfunc_18(); virtual void vfunc_19();
    virtual void vfunc_20(); virtual void vfunc_21(); virtual void vfunc_22(); virtual void vfunc_23(); virtual void vfunc_24(); virtual void vfunc_25(); virtual void vfunc_26(); virtual void vfunc_27(); virtual void vfunc_28(); virtual void vfunc_29();
    virtual void vfunc_30(); virtual void vfunc_31(); virtual void vfunc_32(); virtual void vfunc_33(); virtual void vfunc_34(); virtual void vfunc_35(); virtual void vfunc_36(); virtual void vfunc_37(); virtual void vfunc_38(); virtual void vfunc_39();
    virtual void vfunc_40(); virtual void vfunc_41(); virtual void vfunc_42();
    virtual void vfunc_43(int nEvent, int a2, int nDelay);
};
class IClientPlatform* GetClientPlatform();   // C3: was void* FUN_140d86260()

// Client constants (the style slot counts and the slot extend price).
class Unk_BSConstI64 { public: __int64 FUN_1402bac90(); char m_pad[0x58]; };
class Unk_BSConstInt { public: int FUN_140ec2b60(); char m_pad[0x58]; };
struct Unk_BSConstUInt { char m_pad[0x58]; };
#ifndef MS2_GMS2
namespace Common { class Constants { public: template<class T> class Value { public: T* Get(); }; }; }   // C3: view of clientconstants.h; Value<CString>::Get() is 0x140298f80
#else   // MS2_GMS2
#include "ms2/placeholder/clientconstants.h"
template <> inline CString* Common::Constants::Value<CString>::Get()
{
    if (!m_defined)
        Error("constants is not set");
    return &m_value;
}
#endif  // !MS2_GMS2
class Unk_StringOptionEntry   // C3: layout view of Common::Constants::Value<CString> (its Get() is 0x140298f80)
{
public:
    char m_data[0x58];
};
struct Unk_BSConstants
{
    char m_pad_0[0x64b8 /*GMS2 0x6ac0*/];
    Unk_BSConstI64 m_extendPrice;               // +0x64b8 merets per slot extension
    char m_pad_6510[0x6518 /*GMS2 0x6b20*/ - 0x6510 /*GMS2 0x6b18*/];
    Unk_BSConstInt m_extendCount;               // +0x6518 slots per extension
    Unk_BSConstInt m_baseSlots;                 // +0x6570 free slots
    Unk_BSConstUInt m_maxExtend;                // +0x65c8 extra slots that can be bought
    char m_pad_6620[0xccb0 /*GMS2 0xcea0*/ - 0x6620 /*GMS2 0x6c28*/];
    Unk_StringOptionEntry m_hairGuide;                 // +0xccb0 the hair guide movie
    char m_pad_cd08[0xcd10 /*GMS2 0xcf00*/ - 0xcd08 /*GMS2 0xcef8*/];
    Unk_StringOptionEntry m_makeUpGuide;               // +0xcd10 the makeup guide movie
};
MS2_CHECK_OFFSET(Unk_BSConstants, m_hairGuide, 0xccb0);
MS2_CHECK_OFFSET(Unk_BSConstants, m_makeUpGuide, 0xcd10);
MS2_CHECK_OFFSET(Unk_BSConstants, m_extendCount, 0x6518);
MS2_CHECK_OFFSET(Unk_BSConstants, m_maxExtend, 0x65c8);
#ifndef MS2_GMS2
namespace Client { class Constants; } template<class T> class TSingleton; template<> class TSingleton<Client::Constants> { public: static Client::Constants* GetInstance(); }; class Unk_SingletonObj1;   // C3: was FUN_1401d3200 (= TSingleton<Client::Constants>::GetInstance)
#else   // MS2_GMS2
#endif  // !MS2_GMS2

// The hair apply effect.
struct Unk_BSEffectRequest
{
    CString m_strName;                          // +0x00 effect xml
    int m_n08;                                  // +0x08
    char m_pad_0c[0x78 - 0x0c];
};
MS2_CHECK_SIZE(Unk_BSEffectRequest, 0x78);
void FUN_140a53190(Unk_BSEffectRequest* p, int nObjectId);
struct Unk_BSEffectPaths { char m_pad_0[0x2e0]; CString m_hairApply; };   // +0x2e0
Unk_BSEffectPaths* GetCommonResource();

// Misc singletons.
class Unk_140166410* FUN_140166410();
void* GetGameRule();
void* FUN_14025e7c0();
class Unk_SingletonObj* FUN_140939a10();
class Unk_140bccd50;
Unk_140bccd50* GetPacketHandlerManager();
class Unk_ItemEventSystem
{
public:
    void FUN_1419cae20(UIItemEventListener* pListener);
    void FUN_1419caeb0(UIItemEventListener* pListener);
};
class Unk_InventoryListener* GetItemEventDispatcher();   // C3: was GetItemEventDispatcher
#ifndef MS2_GMS2
class UICameraEditDialog* FindCameraEditDialog(eUIClassID nId);
class UICameraEditDialog { public: void SetEnableFlagIfHidden(int n); };
#else   // MS2_GMS2
#include "ms2/client/ms2/uicameraeditdialog.h"
#endif  // !MS2_GMS2
class Unk_BSSound;
class GFxSceneService   // C3: member view for the former free stand-ins
{
public:
    int SetSubScene(int);
};

#ifdef MS2_GMS2
#include "ms2/commonfiles/itemdefaultdata.h"
#include "ms2/client/ms2/uiservice.h"
MS2_GMS2_FIND_UI(UICameraEditDialog*, FindCameraEditDialog, UICameraEditDialog, eUIClassID)
#endif  // MS2_GMS2

// Message boxes and strings.
MS2Ptr<CMsgBoxData> FUN_140d73f20(CStringW strText, int nType);
void FUN_140d73c60(MS2Ptr<CMsgBoxData> spBox);
MS2Ptr<CMsgBoxData> ShowMessageBoxWithCallback(CStringW strText, int nType, Delegate<bool(int, const CMsgBoxData&)> cb);
Delegate<bool(int, const CMsgBoxData&)> FUN_140b240b0();
void FUN_14151f150(MS2Ptr<CMsgBoxData> spBox);
CStringW GetStringCommonByKey(const CStringW& strKey);
CStringW GetStringCommon(int nId);
CStringW FUN_1409eadb0(int nId, const CStringW& a, const CStringW& b, const CStringW& c);
CStringW FUN_1409404f0(__int64 n);                  // a crossed-out price
CStringW FUN_1409eb450(int n);

#ifdef MS2_GMS2
CStringW FUN_1407196b0(long n);
CStringW FUN_14083cb20(const CStringW& str);
__forceinline CStringW FUN_1409eb450(int n) { return FUN_14083cb20(FUN_1407196b0(n)); }
#endif  // MS2_GMS2
void ShowSystemNotice(const CStringW& strText, int nA, int nB);
void FUN_1412752d0(const CStringW& strKey, int nType);
void FUN_141275260(int nStringId, int nA, int nB);
void FUN_1412761e0(MS2Ptr<AScript> spRoot, int bEnable);   // enable the root's input
CMsTime FUN_1406c47a0(__int64 nTime);
CStringW FUN_14083bab0(const CMsTime& time, CStringW strSep);
int ParseInt(const char* sz);
void SetChildVisible(const Scaleform::GFx::Value& root, CString strName, int bVisible);
void SetChildEnabled(const Scaleform::GFx::Value& root, CString strName, unsigned bEnable);
void SetValue(Scaleform::GFx::Value* pValue, Scaleform::GFx::Value v);
void FUN_1422bccb0(Scaleform::GFx::Value* pValue, int n);
void SetBoolean(Scaleform::GFx::Value* pValue, bool b);
void FUN_1422bcea0(Scaleform::GFx::Value* pValue, const wchar_t* psz);

// The fee helpers (beautyshop fee rows).
CStringW GetFeePriceText(Unk_BSFee* pFee, const unsigned* pPrice);   // the price text
bool CanPayFee(Unk_BSFee* pFee, const unsigned* pPrice);       // the player can pay
void FUN_14134a2e0(Unk_BSFee* pFee);                                       // "not enough" message
void FUN_14134a120(int, int, unsigned int);   // C3: was FUN_14134a120

// The server result of a beauty shop request (formatted into string 0x272 for the unknown codes).
enum Unk_BSResult : unsigned int {};

CStringW LocalizedMentorFormat(const CStringW&, const fmt::ArgList&);
FMT_VARIADIC_W(CStringW, LocalizedMentorFormat, CStringW)
template <typename A> CStringW BlockFormat(int nId, const A& a);

MS2Ptr<CMsgBoxData> FUN_140f0a930(CStringW strText, int nType, Delegate<bool(int, const CMsgBoxData&)> cb, int nArg);
bool FUN_140f096f0(ASObj& obj, MS2Ptr<CItemData> spData, int nIndex, unsigned nMerat, int nGender);
bool FUN_140f09810(ASObj& obj, bool bEnabled);
// ---- more stand-ins ----
#ifndef MS2_GMS2
template <class T> void Unk_AkoMessage(int nId, int nA, int nB, const T& rArg);
#else   // MS2_GMS2
#include "ms2/ms2format.h"
void FUN_141275460(int nStringId, int nA, int nB, const fmt::ArgList& args);
template <class T> __forceinline void Unk_AkoMessage(int nStringId, int nA, int nB, const T& x)
{
    const fmt::internal::ArgArray<1>::Type values = {fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(x)};
    FUN_141275460(nStringId, nA, nB, fmt::ArgList(fmt::internal::make_type(x), values));
}
#endif  // !MS2_GMS2
CStringW FUN_1418fe870(int nKind, int* pnZero, unsigned nItemId);                 // the item icon url
extern Unk_Inventory g_143ab2a90;                                            // the player's inventory
// C3: Unk_140acd6e0 (the button view) is ASButton itself.
//
//
//
void FUN_14134a480(AScript& root, const CString& strName, MS2Ptr<ASButton>* pOut);     // bind a child of the root
bool FUN_14166c930();
MS2Ptr<CItemData> FUN_14053f870(int nItemId);
void FUN_140f327a0(MS2Ptr<CItemData> spData, int nColor, ASObj& obj, int n);
int FUN_140f32290(ASObj& obj, MS2Ptr<CItemData> spData, MS2Ptr<Customize> spCustomize, unsigned nFlags, int nMode, bool bColor); // the item id of a part


// The beauty shop helpers next door (uibeautyshopstyledialog.cpp).
int FUN_140f01070(int nShopKind);
CStringW GetItemName(int nItemId);
int GetPlayerLevel();
unsigned GetMaxSlotCount();
int FUN_140f011f0();
int FUN_140f01220();
bool SendBeautyMode16(__int64 nItemUid);
bool SendBeautyMode17(__int64 nItemUid);
void PlayHairApplyEffect();
void FUN_140f01430();
void FUN_140f01540(ASObj& obj, bool bHair);
bool FUN_140f01670(ASTooltip& tip, int nItemId, ASData* pArgs);
bool FUN_140f01eb0(ASTooltip& tip, Unk_BSPricePtr spPrice, short nLevel, const CStringW& strPrice);
void FUN_140f024e0(ASData* pArgs, int* pnPalette, int* pnType);
bool FUN_140f02860(Unk_BSPricePtr spPrice, unsigned short nLevel, bool* pbLocked);
bool IsPaletteColorLocked(int nPalette, int nIndex);
bool FUN_140f02b10(Unk_BSPricePtr spPrice, short nLevel);
UIBillDialog* FUN_140f0a350(int nId);

// The customize value range the part returns (vfunc_24): m_n08 set means the slider runs inverted.

// The part of the character the customize controller edits.

void FUN_1422bcd70(Scaleform::GFx::Value* pValue, float f);                 // Value = f
void FUN_1422bccb0(Scaleform::GFx::Value* pValue, int n);                   // Value = n
void SetString(Scaleform::GFx::Value* pValue, const char* sz);          // Value = sz

// The customize controller's part handle (8 bytes).

// ---- UIBeautyShopDialog ----

// @0x1418cc380
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, float a1, int a2)
{
    ASArgList args;
    args.resize(2);
    FUN_1422bcd70(&args[0], a1);
    FUN_1422bccb0(&args[1], a2);
    return FUN_1422bb8f0(szMethod, args);
}

// @0x1418c3630
UIBeautyShopDialog::UIBeautyShopDialog()
#ifndef MS2_GMS2
    : m_1c8(0), m_278(0), m_290(0), m_2a0(0), m_2a8(0), m_2ac(0), m_2b0(0), m_2b4(0), m_2b5(0), m_2d8(0), m_2dc(0),
#else   // MS2_GMS2
    : m_1c8(0), m_278(0), m_290(0), m_2a8(0), m_2ac(0), m_2b0(0), m_2b4(0), m_2b5(0), m_2d8(0), m_2dc(0),
#endif  // !MS2_GMS2
      m_2e0(0), m_2e4(-1)
{
    m_2c = 0xc;
    m_80 = 0;
    m_88 = 1;
    m_58 = 0;
    SetFlag(0, 1);
    reinterpret_cast<PacketHandlerManager*>(GetPacketHandlerManager())->RegisterHandler(0x31, Delegate<void(CInPacket&)>(this, &UIBeautyShopDialog::OnBeautyShopPacket));
}

// @0x1418c3950
UIBeautyShopDialog::~UIBeautyShopDialog()
{
    reinterpret_cast<PacketHandlerManager*>(GetPacketHandlerManager())->UnregisterHandler(0x31, Delegate<void(CInPacket&)>(this, &UIBeautyShopDialog::OnBeautyShopPacket));
}

// @0x1418c3b00
CString UIBeautyShopDialog::GetTypeName()
{
    return "BeautyShopDialog";
}

// @0x1418c3b50
// MS2-FUNCTIONAL: code generation differs (register allocation / block layout)
void UIBeautyShopDialog::vfunc_67()
{
    UIDialog::vfunc_67();
    FUN_1418cae60();
    m_290 = 0;
    m_298 = 0;
    m_294 = 0;
#ifndef MS2_GMS2
    m_2a0 = 0;
#else   // MS2_GMS2
#endif  // !MS2_GMS2
    reinterpret_cast<CBeautyShopDataCommon*>(&m_1d0)->Reset();
    m_1b8 = 0;
    m_1c8 = 0;
    m_2a8 = 0;
    m_2ac = 0;
    m_2b0 = 0;
    m_2b4 = 0;
    m_278 = 0;
    m_288 = std::pair<unsigned, unsigned>(0, 0);
    m_198.RemoveAll();
    m_2b5 = 0;
    m_2d8 = 0;
    m_2dc = 0;
    m_2e0 = 0;
    m_2e4 = -1;
    FUN_140f01430();
    ((class Unk_ItemEventSystem*)GetItemEventDispatcher())->FUN_1419caeb0(static_cast<UIItemEventListener*>(this));
    ((NotifySystem*)FUN_140939a10())->UnregisterNotify(CStringW(L"NotifyGameEventChanged"),
                                   Delegate<void(NotifyObject*)>(this, &UIBeautyShopDialog::OnGameEventChanged));
    ((NotifySystem*)FUN_140939a10())->UnregisterNotify(CStringW(L"NotifyChangeActiveMyCodiTab"),
                                   Delegate<void(NotifyObject*)>(this, &UIBeautyShopDialog::OnChangeActiveMyCodiTab));
}

// @0x1418c3f00
int UIBeautyShopDialog::vfunc_74(int a1, void* p2, void* p3)
{
    return UIDialog::vfunc_74(a1, p2, p3);
}

// @0x1418c3f40
void UIBeautyShopDialog::OnLoadInit()
{
    UIObject::OnLoadInit();
    m_1c8 = (Unk_BSCamera*)FindCameraEditDialog((eUIClassID)0x4ef2);
    ((NotifySystem*)FUN_140939a10())->RegisterNotify(CStringW(L"NotifyGameEventChanged"),
                                   Delegate<void(NotifyObject*)>(this, &UIBeautyShopDialog::OnGameEventChanged));
}

// @0x1418c4040
void UIBeautyShopDialog::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
    FUN_1418c8ee0();
    m_2a8 = 1;
    ((class Unk_BSPlatform*)((void*)GetClientPlatform()))->vfunc_43(0xe, 0, 1000);
    ((NotifySystem*)FUN_140939a10())->RegisterNotify(CStringW(L"NotifyChangeActiveMyCodiTab"),
                                   Delegate<void(NotifyObject*)>(this, &UIBeautyShopDialog::OnChangeActiveMyCodiTab));
}

// @0x1418c4170
int UIBeautyShopDialog::vfunc_13()
{
    if (UIDialog::vfunc_13())
        return 1;
    if (((CInputKeyHandler*)FUN_14025e7c0())->IsEscapePressed())
    {
        if ((unsigned char)m_2b5 == 0)
            RequestClose();
        return 1;
    }
    return 0;
}

// @0x1418c41d0
// MS2-FUNCTIONAL: code generation differs (register allocation / block layout)
void UIBeautyShopDialog::vfunc_15()
{
    if (m_1b8 == 0)
        return;
    if (vfunc_55() != 0)
        return;
    m_1b8->UpdateEditItems();
    if (m_1c8)
        reinterpret_cast<UICameraEditDialog*>(m_1c8)->SetEnableFlagIfHidden(m_1b8->IsDragging() == 0);
    Unk_BSPlayer* pPc = reinterpret_cast<Unk_BSPlayer*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pPc && pPc->GetCurStateId() != 0xe)
        pPc->vfunc_59(0xe, 0, 0, 0);
}

// @0x1418c42e0
void UIBeautyShopDialog::vfunc_26()
{
    UIDialog::vfunc_26();
    m_2e8 = 0;
}

// @0x1418c4320
int UIBeautyShopDialog::vfunc_46()
{
    if (UISwfEntity::vfunc_46() == 0)
        return 0;
    if (m_30 == 0)
        return 0;
    if (m_290 != 2)
        return 0;
    {
        CString strName("m_probInfo");
        FUN_14134a480(*m_30, strName, &m_2e8);
    }
    return 1;
}

// The answers of the scene (OnExit) and of the bill dialog (OK: apply).
// @0x1418c43e0
int UIBeautyShopDialog::OnMessage(UISwfEntity* pSender, UIMsg* pMsg)
{
    if (UIDialog::OnMessage(pSender, pMsg))
        return 1;
    if (!pMsg->FUN_1422e4520())
    {
        if (dynamic_cast<UISceneGameBeautyShop*>(pSender))
        {
            CString strMsg = pMsg->FUN_1422b8d30();
            if (strMsg == "OnExit")
                RequestClose();
            return 1;
        }
        else if (dynamic_cast<UIBillDialog*>(pSender))
        {
            int nResult = pMsg->PopInt();
            m_10 = pMsg->PopBool() ? 1 : 0;
            if (nResult == 0)
                FUN_1418c9f20();
            return 1;
        }
    }
    return 0;
}

// The AS calls of the page.
// @0x1418c4550
int UIBeautyShopDialog::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UIDialog::vfunc_28(szMethod, pArgs, nArgs))
        return 1;
    if (_stricmp("OnChangeItem", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
        {
            FUN_1418c7400(0);
            int nItemId = ParseInt(data.FUN_1422b8d30());
            int nIndex = data.PopInt();
            int nSub = data.PopInt();
            if (nIndex >= 0 && nIndex < (int)m_198.GetCount())
                m_278 = m_198.GetAt(nIndex);
            else
                m_278 = CreatePriceRow(nItemId);
            if (m_290 == 0) {} // empty if: the exe keeps only the this load (member and constant are a guess)
            SelectAndShowItem(nItemId);
            FUN_1418c7ab0();
        }
        return 1;
    }
    else if (_stricmp("OnChangeColor", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
        {
            int nUnused = data.PopInt();
            CString strName = data.FUN_1422b8d30();
            AScript obj(data.PopValue(), 2);
            unsigned nColorSN = ((Scaleform::GFx::Value*)&static_cast<class Scaleform::GFx::Value const&>(obj.GetMember("colorSN")))->GetUInt();
            unsigned nPaletteId = ((Scaleform::GFx::Value*)&static_cast<class Scaleform::GFx::Value const&>(obj.GetMember("paletteID")))->GetUInt();
            m_288 = std::pair<unsigned, unsigned>(nPaletteId, nColorSN);
            ApplyPalette(nPaletteId, nColorSN);
            FUN_1418c7aa0(0);
            FUN_1418c7ab0();
        }
        return 1;
    }
    else if (_stricmp("OnChangeDetailColor", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
        {
            m_288 = std::pair<unsigned, unsigned>(0, 0);
            int nPalette = 0;
            int nType = 0;
            FUN_140f024e0(&data, &nPalette, &nType);
            SetColors(nPalette, nType);
            FUN_1418c7aa0(1);
            FUN_1418c7ab0();
        }
        return 1;
    }
    else if (_stricmp("OnChangeDegree", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
        {
            FUN_1418c7400(0);
            int nDegree = data.PopInt();
            FUN_1418c79f0((float)nDegree);
            FUN_1418c7ab0();
        }
        return 1;
    }
    else if (_stricmp("OnChangePosition", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
        {
            FUN_1418c7400(0);
            int nPos = data.PopInt();
            FUN_1418c7830(nPos);
            FUN_1418c7ab0();
        }
        return 1;
    }
    else if (_stricmp("OnChangeSize", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
        {
            FUN_1418c7400(0);
            int nIndex = data.PopInt();
            float fSize = data.PopFloat();
            SetPartSize(nIndex, fSize);
            FUN_1418c7ab0();
        }
        return 1;
    }
    else if (_stricmp("OnClickClose", szMethod) == 0)
    {
        RequestClose();
        return 1;
    }
    else if (_stricmp("OnClickReset", szMethod) == 0)
    {
        OnClickReset();
        return 1;
    }
    else if (_stricmp("OnClickSave", szMethod) == 0)
    {
        if (UIBillDialog* pBill = FUN_140f0a350(0x4e7b))
        {
            MS2Ptr<AScript> spRows(new ASObj(2));
            if (spRows.get())
            {
                unsigned nPrice = 0;
                if (BuildBillRows(static_cast<ASObj&>(*spRows), &nPrice))
                {
                    int nShopKind = GetShopKind();
                    CStringW strTitle = FUN_1418cb920(nShopKind, m_290);
                    int bCoupon = 1;
                    if (!IsCouponSaleActive(1))
                        bCoupon = 0;
                    unsigned nFee = 0;
                    Unk_BSFee* pFee = GetFee(&nFee);
                    if (((CGameRule*)GetGameRule())->GetDiscountedPrice(GetSaleEventId(), nFee, GetPlayerLevel()) == 0)
                        bCoupon = 0;
                    MS2Ptr<UIBillDialog::TData> spData(new UIBillDialog::TData);
                    if (spData.get())
                    {
                        spData->m_18 = static_cast<IMessageListener*>(this);
                        spData->m_30 = 1;
                        spData->m_20 = spRows;
                        if (m_1d0.m_20 != 0)
                        {
                            spData->m_60 = bCoupon;
                            spData->m_50 = strTitle;
                            spData->m_58 = FUN_1418cbb40(nShopKind, m_290);
                        }
                        spData->m_34 = reinterpret_cast<TShopPaymentAttr*>(pFee)->GetPaymentType();
                        spData->m_38 = reinterpret_cast<TShopPaymentAttr*>(pFee)->GetItemId();
                        spData->m_40 = reinterpret_cast<TShopPaymentAttr*>(pFee)->GetIconTag();
                        spData->m_48 = nPrice;
                        pBill->SetData(MS2Ptr<UIBillDialog::TData>(spData));
                        TSingleton<CUIService>::GetInstance()->OpenDialog((eUIClassID)0x4e7b);
                    }
                }
            }
        }
        return 1;
    }
    else if (_stricmp("OnCheckPreviewWithCap", szMethod) == 0)
    {
        if (GetShopKind() != 1)
            return 1;
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
        {
            int bPreview = data.PopBool() != 0;
            SetPreviewMode(bPreview);
            if (bPreview && m_2b0)
                FUN_141275260(0x270, 1, 0);
        }
        return 1;
    }
    else if (_stricmp("OnClickRandomSelect", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
        {
            int nSlot = data.PopInt();
            SendBeautyMode12(nSlot);
            m_2b5 = 0;
        }
        return 1;
    }
    else if (_stricmp("onChangeSelectedIndexItem", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
        {
            int nIndex = data.PopInt();
            FUN_1418c7fe0(nIndex);
        }
        return 1;
    }
    return 0;
}

// @0x1418c5410
void UIBeautyShopDialog::vfunc_45(Scaleform::GFx::Value* pRetVal, const CString& strMethod, ASData* pArgs)
{
    if (m_1b8 == 0)
        return;
    if (_stricmp("getTooltipFee", strMethod) == 0)
    {
        ASObj obj(2);
        unsigned nPrice = 0;
        BuildBillRows(obj, &nPrice);
        *pRetVal = obj.GetValue();
    }
    else if (_stricmp("getTooltip", strMethod) == 0)
    {
        Unk_BSPlayer* pPc = reinterpret_cast<Unk_BSPlayer*>(WorldService::GetInstance()->GetLocalPlayer());
        if (!pPc)
            return;
        int nIndex = pArgs->PopInt();
        if (nIndex < 0 || nIndex >= (int)m_198.GetCount())
            return;
        MS2Ptr<Unk_BSPriceRow> spRow(m_198.GetAt(nIndex));
        if (spRow == 0)
            return;
        Unk_BSFee* pFee = &spRow->m_fee;
        if (m_290 == 2)
            *pFee = *(Unk_BSFee*)&reinterpret_cast<CBeautyShopDataCommon*>(&m_1d0)->GetPayment();
        unsigned __int64 nPrice = reinterpret_cast<TShopPaymentAttr*>(pFee)->GetAmount();
        CStringW strPrice = GetFeePriceText(pFee, (const unsigned*)&nPrice);
        ASTooltip tip(1, 2);
        if (FUN_140f01eb0(tip, spRow, (short)pPc->vfunc_78(), strPrice))
            *pRetVal = tip.GetValue();
    }
    else if (_stricmp("getTooltipColor", strMethod) == 0)
    {
        ASTooltip tip(1, 2);
        int nItemId = 0;
        if (m_1b8.get() != 0)
            nItemId = static_cast<Customize*>(m_1b8)->GetEditItemId();
        if (FUN_140f01670(tip, nItemId, pArgs))
            *pRetVal = tip.GetValue();
    }
}

// UIItemEventListener overrides.
// @0x1418c57b0
void UIBeautyShopDialog::vfunc_21(void* p)
{
    if (m_30 == 0)
        return;
    FUN_1418ca240(p);
    if (m_290 == 2)
        m_2c8.AssignRaw(reinterpret_cast<CItem*>(p));
}

// @0x1418c5830
void UIBeautyShopDialog::vfunc_22(void*)
{
}

// @0x1418c5850
void UIBeautyShopDialog::vfunc_24(void* p)
{
    if (m_30 == 0)
        return;
    FUN_1418ca240(p);
}

// @0x1418c58a0
void UIBeautyShopDialog::vfunc_25(void* p)
{
    if (m_30 == 0)
        return;
    FUN_1418ca240(p);
}

// IItemCustomizeEventListener overrides.
// @0x1418c58f0
// MS2-FUNCTIONAL: code generation differs (register allocation / block layout)
int UIBeautyShopDialog::vfunc_0(void* p, int)
{
    if (m_1b8 == 0)
        return 1;
    bool bValid;
    if (m_30.get() != 0)
        bValid = true;
    else
        bValid = false;
    if (bValid && p)
        FUN_1418c7400(0);
    return 1;
}

// @0x1418c5980
int UIBeautyShopDialog::vfunc_1(void* p)
{
    if (m_1b8 == 0)
        return 1;
    bool bValid;
    if (m_30.get() != 0)
        bValid = true;
    else
        bValid = false;
    if (bValid && p)
    {
        if (m_1b8->GetEditItemId() == ((class CItemCustomizeController*)(void*)(p))->GetEquipItemValue())
        {
            FUN_1418c7400(0);
            m_30->Invoke("startChangeCustomPosition");
            FUN_1418c7ab0();
        }
    }
    return 1;
}

// @0x1418c5a90
int UIBeautyShopDialog::vfunc_2(void* p, float fValue, int nIndex)
{
    if (m_1b8 == 0)
        return 1;
    bool bValid;
    if (m_30.get() != 0)
        bValid = true;
    else
        bValid = false;
    if (bValid && p)
    {
        if (m_1b8->GetEditItemId() == ((class CItemCustomizeController*)(void*)(p))->GetEquipItemValue())
        {
            FUN_1418c7400(0);
            const Unk_CustomizeRange* pRange = static_cast<CItemCustomizeController*>(p)->vfunc_24(nIndex);
            if (pRange->m_n08)
            {
                float fMax = pRange->m_fMax;
                fValue = fMax - fValue;
                fValue = fValue + pRange->m_fMin;
            }
            int nSel;
            if (static_cast<CItemCustomizeController*>(p)->vfunc_27() - nIndex - 1 < 0)
                nSel = 0;
            else
                nSel = static_cast<CItemCustomizeController*>(p)->vfunc_27() - nIndex - 1;
            nIndex = nSel;
            m_30->Invoke("changeCustomSize", fValue, nIndex);
        }
    }
    return 1;
}

// @0x1418c5c90
int UIBeautyShopDialog::vfunc_3(void* p, float fValue)
{
    if (m_1b8 == 0)
        return 1;
    bool bValid;
    if (m_30.get() != 0)
        bValid = true;
    else
        bValid = false;
    if (bValid && p)
    {
        if (m_1b8->GetEditItemId() == ((class CItemCustomizeController*)(void*)(p))->GetEquipItemValue())
        {
            FUN_1418c7400(0);
            int nDegree = (int)fValue;
            if (nDegree < 0)
                nDegree += 360;
            nDegree %= 360;
            m_30->Invoke("changeCustomDegree", nDegree);
        }
    }
    return 1;
}

// @0x1418c5dc0
void UIBeautyShopDialog::vfunc_84()
{
    if (m_1b8 == 0)
        return;
    if (m_290 == 0)
        return;
    if (m_290 == 3)
        vfunc_86();
    else
        vfunc_87();
}

// @0x1418c5e40
void UIBeautyShopDialog::vfunc_85()
{
    if (m_1b8 == 0)
        return;
    if (m_290 == 0)
        return;
    if (m_290 == 3)
        vfunc_86();
    else
        vfunc_87();
}

// Build the current item of the skin page.
// @0x1418c5ec0
// MS2-FUNCTIONAL: code generation differs (register allocation / block layout)
void UIBeautyShopDialog::vfunc_86()
{
    Unk_BSPlayer* pPc = reinterpret_cast<Unk_BSPlayer*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pPc == 0)
        return;
    ASObj data(2);
    ASObj item(2);
    if (GetShopKind() == 4)
    {
#ifndef MS2_GMS2
        int nItemId = 0x9a1d21;
#else   // MS2_GMS2
        int nItemId = CItemDefaultData::FUN_140583f00(((class PC*)(class PCBase*)(pPc))->GetGender());   // one skin item per gender
#endif  // !MS2_GMS2
        MS2Ptr<CItemData> spData = FUN_14053f870(nItemId);
        if (spData == 0)
            return;
        FUN_140f327a0(FUN_14053f870(nItemId), GetPaletteId(nItemId), item, 1);
        FUN_1418caf20(nItemId);
        data.FUN_1409adbe0("skincolor", item.GetMember("color"));
        data.FUN_1409adbe0("skinSelectedIndex", item.GetMember("colorSelectedIndex"));
    }
    else
    {
        ShowMessageBoxWithCallback(BlockFormat(0x272, -1), 0,
                      Delegate<bool(int, const CMsgBoxData&)>(this, &UIBeautyShopDialog::FUN_1418c9960));
        return;
    }
    m_30->Invoke("buildCurrentItem", Scaleform::GFx::Value(data.GetValue()));
}

// Build the item list.
// @0x1418c6250
// MS2-FUNCTIONAL: code generation differs (register allocation / block layout)
void UIBeautyShopDialog::vfunc_87()
{
    Unk_BSPlayer* pPc = reinterpret_cast<Unk_BSPlayer*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pPc == 0)
        return;
    ASArray items(2);
    int nSelectedId = 0;
    int nSelectedIndex = -1;
    if (m_290 == 1)
        FUN_1418c6580(items, &nSelectedId, &nSelectedIndex);
    m_2e0 = nSelectedId;
    m_2e4 = nSelectedIndex;
    int nCount = (int)m_198.GetCount();
    for (int i = 0; i < nCount; i++)
    {
        MS2Ptr<Unk_BSPriceRow> spRow(static_cast<const ATL::CAtlArray<MS2Ptr<Unk_BSPriceRow> >&>(m_198).GetAt(i));
        if (spRow == 0)
            continue;
        int nId = spRow->m_id;
        if (m_2e0 == nId)
            continue;
        bool bAdd = false;
        ASObj row(2);
        if (FUN_1418c6870(row, MS2Ptr<Unk_BSPriceRow>(spRow), pPc, false))
        {
            row.SetIntMember("idx", i);
            bAdd = true;
        }
        if (bAdd)
            items.PushValue(Scaleform::GFx::Value(row.GetValue()));
    }
    long nSelect = (m_290 == 2) ? -1 : 0;
    m_30->Invoke("buildItems", Scaleform::GFx::Value(items.GetValue()), nSelect);
}

// The row of the item being worn (the first entry of the list).
// @0x1418c6580
// MS2-FUNCTIONAL: code generation differs (register allocation / block layout)
bool UIBeautyShopDialog::FUN_1418c6580(ASArray& out, int* pnItemId, int* pnIndex)
{
    *pnItemId = 0;
    *pnIndex = -1;
    if (m_1b8 == 0)
        return false;
    *pnItemId = m_1b8->GetEditItemId();
    MS2Ptr<Unk_BSPriceRow> spRow(0);
    for (size_t i = 0; i < m_198.GetCount(); i++)
    {
        MS2Ptr<Unk_BSPriceRow> spCur(static_cast<const ATL::CAtlArray<MS2Ptr<Unk_BSPriceRow> >&>(m_198).GetAt(i));
        if (*pnItemId == spCur->m_id)
        {
            spRow = spCur;
            *pnIndex = (int)i;
            break;
        }
    }
    if (spRow == 0)
        spRow = CreatePriceRow(m_1b8->GetEditItemId());
    Unk_BSPlayer* pPc = reinterpret_cast<Unk_BSPlayer*>(WorldService::GetInstance()->GetLocalPlayer());
    if (spRow.get() != 0)
    {
        ASObj row(2);
        if (FUN_1418c6870(row, MS2Ptr<Unk_BSPriceRow>(spRow), pPc, true) == 1)
            row.SetIntMember("idx", *pnIndex);
        out.PushValue(Scaleform::GFx::Value(row.GetValue()));
    }
    return true;
}

// Fill one list row (the item, its colours, the price, the lock).
// @0x1418c6870
bool UIBeautyShopDialog::FUN_1418c6870(ASObj& row, MS2Ptr<Unk_BSPriceRow> spRow, Unk_BSPlayer* pPc, bool bMy)
{
    if (spRow == 0 || !pPc)
        return false;
    int nItemId = spRow->m_id;
    if (nItemId == 0)
        return false;
    MS2Ptr<CItemData> spData = FUN_14053f870(nItemId);
    if (spData == 0)
        return false;
    WriteItemInfo(row, MS2Ptr<CItemData>(spData), false);
    row.SetBoolMember("my", bMy);
    unsigned nMerat = reinterpret_cast<CBeautyShopItem*>(spRow.operator->())->GetPrice();
    row.SetMemberUInt("merat", nMerat < 0 ? 0 : nMerat);
    if (!bMy)
        row.SetIntMember("saleTag", spRow->m_saleTag);
    unsigned short nLevel = pPc->vfunc_78();
    bool bLocked = false;
    if (!FUN_140f02860(MS2Ptr<Unk_BSPriceRow>(spRow), nLevel, &bLocked))
        return false;
    row.SetBoolMember("saleLock", bLocked);
    return true;
}

// @0x1418c6af0
int UIBeautyShopDialog::IsSaveButtonEnabled()
{
    if (m_30.get())
    {
        if (MS2Ptr<ASButton> spSave = GetChild<ASButton>("m_save"))
            return spSave->IsEnabled();
    }
    return 0;
}

// @0x1418c6bc0
void UIBeautyShopDialog::SetSaveButtonEnabled(int nValue)
{
    if (m_30.get())
    {
        if (MS2Ptr<ASButton> spSave = GetChild<ASButton>("m_save"))
            spSave->SetEnabled(nValue);
    }
}

// @0x1418c6c80
void UIBeautyShopDialog::SetResetButtonEnabled(int nValue)
{
    if (m_30.get())
    {
        if (MS2Ptr<ASButton> spReset = GetChild<ASButton>("m_reset"))
            spReset->SetEnabled(nValue);
    }
}

// Show the fee (and the sale price when an event applies).
// @0x1418c6d40
void UIBeautyShopDialog::UpdateFee(Unk_BSFee* pFee, unsigned* pPrice)
{
    if (m_30 == 0)
        return;
#ifndef MS2_GMS2
    unsigned __int64 nBase;
#endif  // !MS2_GMS2
    int nLevel = GetPlayerLevel();
    int nEvent = GetSaleEventId();
    int nRes = ((CGameRule*)GetGameRule())->GetSaleIndex(nEvent, nLevel);
    bool bSale = nRes == 0;
    if (pFee == 0)
    {
        CStringW strDefault = GetStringCommonByKey(L"s_beauty_fee_default");
        m_30->Invoke("setFee", strDefault, strDefault, bSale, false);
    }
    else
    {
        nBase /*GMS2 unsigned __int64 nBase*/ = *pPrice;
        unsigned nSale = ((CGameRule*)GetGameRule())->GetDiscountedPrice(nEvent, (unsigned)nBase, nLevel);
        bool bDiscount = nBase != nSale;
        if (bDiscount)
        {
            unsigned __int64 nSalePrice = nSale;
            CStringW strPrice = GetFeePriceText(pFee, (const unsigned*)&nSalePrice);
            m_30->Invoke("setFee", FUN_1409404f0(nBase), strPrice, bSale, bDiscount);
        }
        else
        {
            CStringW strPrice = GetFeePriceText(pFee, (const unsigned*)&nBase);
            m_30->Invoke("setFee", strPrice, FUN_1409eb450(nSale), bSale, bDiscount);
        }
    }
}

// Show the item (the colour detail of the current part).
// @0x1418c7180
void UIBeautyShopDialog::ShowItem(int nItemId)
{
    MS2Ptr<CItemData> spData = FUN_14053f870(nItemId);
    if (spData == 0)
        return;
    ASObj item(2);
    int nMode = FUN_1418cbd30(nItemId) == 1 ? 3 : 2;
    if (FUN_140f32290(item, MS2Ptr<CItemData>(spData), MS2Ptr<Customize>(m_1b8), nMode, 0xf, 0))
    {
        int nDetail = 0;
        AScript detail(item.GetMember("colorDetail"), 2);
        if (!detail.IsUndefinedOrNull())
            nDetail = ((Scaleform::GFx::Value*)&static_cast<class Scaleform::GFx::Value const&>(detail.GetValue()))->GetInt();
        FUN_1418c7aa0(nDetail);
    }
    m_30->Invoke("buildCurrentItem", Scaleform::GFx::Value(item.GetValue()));
}

// Apply the "preview with cap" flag and tell the page.
// @0x1418c7400
// MS2-FUNCTIONAL: code generation differs (register allocation / block layout)
void UIBeautyShopDialog::FUN_1418c7400(int bPreview)
{
    if (m_30.IsNull())
        return;
    if (m_2ac != bPreview)
    {
        ApplyPreviewMode(bPreview);
        bool bChecked = ((Scaleform::GFx::Value*)&static_cast<class Scaleform::GFx::Value const&>(m_30->Invoke("forceChangeCheckPreviewWithCap", bPreview)))->GetBool();
        m_2ac = bChecked != 0;
    }
}

// The fee row of the page and its price.
// @0x1418c74e0
Unk_BSFee* UIBeautyShopDialog::GetFee(unsigned* pPrice)
{
    Unk_BSFee* pFee = 0;
    *pPrice = 0;
    if (m_1b8 == 0)
        return (Unk_BSFee*)&reinterpret_cast<CBeautyShopDataCommon*>(&m_1d0)->GetPayment();
    bool bNoFee = true;
    switch (m_290)
    {
    case 1:
        if (m_1b8->IsEditItemAdded() != 0)
        {
            if (m_278.get() != 0)
                pFee = &m_278->m_fee;
            else
                pFee = (Unk_BSFee*)&reinterpret_cast<CBeautyShopDataCommon*>(&m_1d0)->GetPayment();
            bNoFee = false;
        }
        else if (m_1b8->IsEditItemColorChanged() != 0)
        {
            pFee = (Unk_BSFee*)&reinterpret_cast<CBeautyShopDataCommon*>(&m_1d0)->GetRecolorPayment();
            bNoFee = false;
        }
        break;
    case 3:
        if (m_1b8->IsEditItemColorChanged() != 0)
        {
            pFee = (Unk_BSFee*)&reinterpret_cast<CBeautyShopDataCommon*>(&m_1d0)->GetRecolorPayment();
            bNoFee = false;
        }
        break;
    case 2:
        pFee = (Unk_BSFee*)&reinterpret_cast<CBeautyShopDataCommon*>(&m_1d0)->GetPayment();
        bNoFee = false;
        break;
    }
    if (!bNoFee && pFee)
        *pPrice = reinterpret_cast<TShopPaymentAttr*>(pFee)->GetAmount();
    if (pFee)
        return pFee;
    return (Unk_BSFee*)&reinterpret_cast<CBeautyShopDataCommon*>(&m_1d0)->GetPayment();
}

// @0x1418c76d0
void UIBeautyShopDialog::SelectAndShowItem(int nItemId)
{
    if (m_1b8 == 0)
        return;
    if (FUN_1418caf20(nItemId) == 0)
        m_1b8->SelectId(nItemId);
    ShowItem(nItemId);
}

// @0x1418c7750
void UIBeautyShopDialog::ApplyPalette(int nPalette, int nColor)
{
    if (m_1b8 == 0)
        return;
#ifndef MS2_GMS2
    m_1b8->ApplyPalette(nPalette, nColor, 0);
#else   // MS2_GMS2
    m_1b8->ApplyPalette(nPalette, nColor);
#endif  // !MS2_GMS2
}

// @0x1418c77c0
void UIBeautyShopDialog::SetColors(int nA, int nB)
{
    if (m_1b8 == 0)
        return;
#ifndef MS2_GMS2
    m_1b8->SetColors(nA, nB, 0);
#else   // MS2_GMS2
    m_1b8->SetColors(nA, nB);
#endif  // !MS2_GMS2
}

// @0x1418c7830
void UIBeautyShopDialog::FUN_1418c7830(int nPos)
{
    if (m_1b8 == 0)
        return;
    NiPointer<CItemCustomizeController> part = m_1b8->FUN_140cd1a30();
    if ((CItemCustomizeController*)part)
        part->vfunc_9(nPos);
}

// @0x1418c78d0
void UIBeautyShopDialog::SetPartSize(int nIndex, float fSize)
{
    if (m_1b8 == 0)
        return;
    NiPointer<CItemCustomizeController> part = m_1b8->FUN_140cd1a30();
    if ((CItemCustomizeController*)part)
    {
        const Unk_CustomizeRange* pRange = part->vfunc_24(nIndex);
        if (pRange->m_n08)
        {
            float fMax = pRange->m_fMax;
            fSize = fMax - fSize;
            fSize = fSize + pRange->m_fMin;
        }
        part->vfunc_8(nIndex, fSize);
    }
}

// @0x1418c79f0
void UIBeautyShopDialog::FUN_1418c79f0(float fDegree)
{
    if (m_1b8 == 0)
        return;
    NiPointer<CItemCustomizeController> part = m_1b8->FUN_140cd1a30();
    if ((CItemCustomizeController*)part)
        part->vfunc_10(fDegree);
}

// @0x1418c7aa0
void UIBeautyShopDialog::FUN_1418c7aa0(int)
{
}

// Refresh the buttons (save / reset) and the fee.
// @0x1418c7ab0
void UIBeautyShopDialog::FUN_1418c7ab0()
{
    if (m_1b8 == 0)
        return;
    int nState = m_1b8->FUN_140cd2a00();
    int nSave = nState;
    int nReset = nState;
    if (m_290 == 2)
    {
        nState = 1;
        nSave = 1;
        nReset = 1;
    }
    else if (m_278.get() != 0)
    {
        bool bLocked = false;
        Unk_BSPlayer* pPc = reinterpret_cast<Unk_BSPlayer*>(WorldService::GetInstance()->GetLocalPlayer());
        if (pPc)
        {
            if (FUN_140f02b10(MS2Ptr<Unk_BSPriceRow>(m_278), (short)pPc->vfunc_78()))
                bLocked = true;
        }
        if (m_288.first > 0 && m_288.second >= 0 && IsPaletteColorLocked(m_288.first, m_288.second))
            bLocked = true;
        if (bLocked)
        {
            nState = 0;
            nSave = 0;
            nReset = 1;
        }
    }
    SetSaveButtonEnabled(nSave);
    SetResetButtonEnabled(nReset);
    unsigned nPrice = 0;
    Unk_BSFee* pFee = GetFee(&nPrice);
    if (nState != 0 || nPrice > 0)
        UpdateFee(pFee, &nPrice);
    else
    {
        unsigned nZero = 0;
        UpdateFee(0, &nZero);
    }
}

// @0x1418c7ce0
void UIBeautyShopDialog::FUN_1418c7ce0()
{
    if (vfunc_55() != 0)
        return;
    FUN_1418c7ab0();
}

// @0x1418c7d20
void UIBeautyShopDialog::SetPreviewMode(int bPreview)
{
    if (m_30 == 0)
        return;
    if (m_2ac != bPreview)
        ApplyPreviewMode(bPreview);
    m_2ac = bPreview;
}

// @0x1418c7d90
// MS2-FUNCTIONAL: code generation differs (register allocation / block layout)
void UIBeautyShopDialog::ApplyPreviewMode(int bPreview)
{
    if (bPreview != 0)
        FUN_1418cae60();
    else
        FUN_1418caec0();
}

// Pick a style slot (-1: none selected).
// @0x1418c7dd0
// MS2-FUNCTIONAL: code generation differs (register allocation / block layout)
void UIBeautyShopDialog::SendBeautyMode12(int nSlot)
{
    if (m_30 == 0)
        return;
    if (nSlot == -1)
    {
        ShowMessageBoxWithCallback(BlockFormat(0x272, -1), 0,
                      Delegate<bool(int, const CMsgBoxData&)>(this, &UIBeautyShopDialog::FUN_1418c9960));
    }
    else
    {
        int nWorn = FUN_140f01070(GetShopKind());
        m_1b8->RestoreSlot(nWorn);
        if (m_290 == 2)
        {
            COutPacket packet(static_cast<int>(SendOp::Beauty), 0);
            packet.WriteUInt8(0xc);
            packet.WriteUInt8((unsigned char)nSlot);
            FUN_140710590(packet);
        }
        if (nSlot == 1)
            FUN_1418cb6a0(MS2Ptr<CItem>(m_2c8));
    }
}

// @0x1418c7fe0
void UIBeautyShopDialog::FUN_1418c7fe0(int nSlot)
{
    if (m_30 == 0)
        return;
    if (nSlot == -1)
        return;
    MS2Ptr<CItem> spItem(nSlot == 0 ? m_2b8 : m_2c8);
    m_1b8->EquipItem(spItem.get());
}

// The beauty shop packets (0x31).
// @0x1418c80b0
void UIBeautyShopDialog::OnBeautyShopPacket(CInPacket& packet)
{
    int nOp = packet.ReadUInt8();
    if (nOp == 0)
    {
        m_198.RemoveAll();
        m_290 = packet.ReadUInt8();
        m_1d0.Read(packet);
        m_294 = packet.ReadUInt8();
        m_298 = packet.ReadUInt8();
#ifndef MS2_GMS2
        m_2a0 = packet.ReadInt64();
#else   // MS2_GMS2
#endif  // !MS2_GMS2
        size_t nCount = (unsigned short)packet.ReadInt16();
        if (nCount > 0)
        {
            for (size_t i = 0; i < nCount; i++)
            {
                MS2Ptr<Unk_BSPriceRow> spRow(reinterpret_cast<Unk_BSPriceRow*>(new CBeautyShopItem));
                if (spRow.get() != 0)
                {
                    reinterpret_cast<CBeautyShopItem*>(spRow.operator->())->Read(packet);
                    m_198.Add(spRow);
                }
            }
        }
        FUN_1418cb6d0();
        if (m_2a8 != 0)
            FUN_1418c8ee0();
    }
    else if (nOp == 9)
    {
        int nItemId = packet.ReadInt32();
        unsigned nCount = packet.ReadInt32();
        if (nItemId != 0 && nCount > 0)
            Unk_AkoMessage<CStringW>(0x996, 1, 1, TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, nItemId));
    }
    if (vfunc_55())
        return;
    {
        m_2d8 = 0;
        if (nOp == 0xb)
        {
            int nOldId = packet.ReadInt32();
            int nNewId = packet.ReadInt32();
            if ((m_2b8.get() ? true : false) && m_2b8->GetItemId() == nOldId
                && (m_2c8.get() ? true : false) && m_2c8->GetItemId() == nNewId)
                OpenStyleSelectDialog(MS2Ptr<CItem>(m_2b8), MS2Ptr<CItem>(m_2c8));
        }
        else if (nOp == 0xc)
        {
            int nCoupon = packet.ReadInt32();
            bool bMail = packet.ReadUInt8() == 1 ? true : false;
            CStringW strMsg;
            if (nCoupon == 0)
                strMsg = GetStringCommonByKey(L"s_beauty_msg_complete_apply_special_hair");
            else if (bMail)
                strMsg = FUN_14028dfa0<CStringW>(L"s_beauty_msg_complete_apply_return_coupon_to_mail",
                                       TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, nCoupon));
            else
                strMsg = FUN_14028dfa0<CStringW>(L"s_beauty_msg_complete_apply_return_coupon",
                                       TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, nCoupon));
            ShowSystemNotice(strMsg, 3, 1);
        }
        else if (nOp == 0x10)
        {
            m_298++;
            FUN_1412752d0(L"s_beauty_msg_complete_save_hair_style", 1);
        }
        else if (nOp == 0x11)
        {
            m_298++;
            m_294 += FUN_140f01220();
            m_294 = GetMaxSlotCount() < m_294 ? GetMaxSlotCount() : m_294;
            FUN_1412752d0(L"s_beauty_msg_complete_save_hair_style", 1);
        }
        else if (nOp == 8)
        {
            Unk_BSResult nResult = (Unk_BSResult)packet.ReadInt32();
            unsigned nPrice = 0;
            Unk_BSFee* pFee = GetFee(&nPrice);
#ifndef MS2_GMS2
            switch ((int)nResult)
            {
            case 2:
                FUN_14134a2e0(pFee);
                break;
            case 0xc:
                ShowMessageBoxWithCallback(GetStringCommonByKey(L"s_beauty_msg_error_color"), 0, FUN_140b240b0());
                break;
            case 0x14:
                FUN_14134a120(4, 0, 0);
                break;
            case 0x13:
                ShowMessageBoxWithCallback(GetStringCommonByKey(L"s_beauty_msg_error_style_slot_max"), 0, FUN_140b240b0());
                break;
            case 0x12:
                break;
            case 7:
                ShowMessageBoxWithCallback(GetStringCommon(0x273), 0,
                              Delegate<bool(int, const CMsgBoxData&)>(this, &UIBeautyShopDialog::FUN_1418c9960));
                break;
            default:
#else   // MS2_GMS2
            switch ((int)nResult)   // the codes from the colour error on are one lower, no text of its own for 7
            {
            case 2:
                FUN_14134a2e0(pFee);
                break;
            case 0xb:
                ShowMessageBoxWithCallback(GetStringCommonByKey(L"s_beauty_msg_error_color"), 0, FUN_140b240b0());
                break;
            case 0x13:
                FUN_14134a120(4, 0, 0);
                break;
            case 0x12:
                ShowMessageBoxWithCallback(GetStringCommonByKey(L"s_beauty_msg_error_style_slot_max"), 0, FUN_140b240b0());
                break;
            case 0x11:
                break;
            default:
#endif  // !MS2_GMS2
                ShowMessageBoxWithCallback(BlockFormat(0x272, nResult), 0,
                              Delegate<bool(int, const CMsgBoxData&)>(this, &UIBeautyShopDialog::FUN_1418c9960));
            }
            if (nResult != 0)
                FUN_1418ca380();
        }
    }
}

// Build the page (called once the swf is loaded and the shop list arrived).
// @0x1418c8ee0
// MS2-FUNCTIONAL: calls and branches match; the exe narrows the isPcBang temp with a byte movzx and its temp slots are wider (35 bytes)
int UIBeautyShopDialog::FUN_1418c8ee0()
{
    if (GetSaleEventId() == 0 || m_30 == 0)
        return 0;
    Unk_BSPlayer* pPc = reinterpret_cast<Unk_BSPlayer*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pPc == 0)
        return 0;
    static_cast<UIDialog*>(this)->vfunc_8(1);
    bool bCap = FUN_1418cbc70();
    unsigned nNoPrice = 0;
    UpdateFee(0, &nNoPrice);
    int bSale = ((CGameRule*)GetGameRule())->GetSaleIndex(GetSaleEventId(), GetPlayerLevel());
    int nShopKind = GetShopKind();
    ASObj init(2);
    init.SetIntMember("type", m_290);
    init.SetIntMember("category", nShopKind);
    init.SetBoolMember("isEquipCap", bCap);
    bool bPcBang = bSale == 0 ? 1 : 0;
    init.SetBoolMember("isPcBang", bPcBang);
    bool bDetailColor = false;
    if (nShopKind != 4)
    {
        bDetailColor = ((CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0xb6);
        FUN_140f01540(init, bDetailColor);
    }
    init.SetBoolMember("useDetailColor", bDetailColor);
    SetGuideInfo(init);
    m_30->Invoke("initData", Scaleform::GFx::Value(init.GetValue()));
    m_1b8.AssignRaw(new Customize(((class GameObject*)(class PCBase*)(pPc))->GetObjectId(), static_cast<IItemCustomizeEventListener*>(this), 0));
    int nSlot = FUN_140f01070(nShopKind);
    if (nShopKind == 1)
        FUN_1418caec0();
    m_1b8->SelectSlot(nSlot);
    m_1b8->SetPalette(GetPaletteId(m_1b8->GetEditItemId()));
#ifndef MS2_GMS2
    m_1b8->FUN_140cd38f0(MS2Ptr<Customize::BeautyShopContext>(new Customize::BeautyShopContext(GetSaleEventId(), m_2a0)));
#else   // MS2_GMS2
#endif  // !MS2_GMS2
    FUN_1418c7ab0();
    ShowItem(m_1b8->GetEditItemId());
    vfunc_84();
    ((class Unk_ItemEventSystem*)GetItemEventDispatcher())->FUN_1419cae20(static_cast<UIItemEventListener*>(this));
    bool bDebug = ((CInputKeyHandler*)FUN_14025e7c0())->IsDebugMode();
    if (bDebug)
    {
        if (MS2Ptr<ASTextField> spTitle = GetChild<ASTextField>("m_title"))
        {
            CStringW strTitle = spTitle->GetTextW();
            if (strTitle.Find(L"$", 0) == 0)
                strTitle = GetGFxManager()->Localize(CString((const wchar_t*)strTitle));
            CStringW strDebug = StringFormat<unsigned>(L"<font color='#909090'>| [debug] shopId: {0}</font>", (unsigned&)m_1d0.m_18);
            strTitle.Append(strDebug);
            spTitle->SetTextHTMLW(strTitle);
        }
    }
    return 1;
}

// Enable the "preview with cap" check box (hair shop only).
// @0x1418c9610
bool UIBeautyShopDialog::FUN_1418c9610()
{
    if (m_30 == 0 || m_1b8 == 0)
        return true;
    int nShopKind = GetShopKind();
    if (nShopKind == 1)
    {
        Unk_BSPlayer* pPc = reinterpret_cast<Unk_BSPlayer*>(WorldService::GetInstance()->GetLocalPlayer());
        if (pPc)
        {
            MS2Ptr<CEquipItem> spEquip = ((class Unk_BSEquipSet*)((class PC*)(class PCBase*)(pPc))->GetEquipment())->GetItemAt(6, 2);
            if (spEquip.get())
                spEquip->RemoveTag(s_strCustomize);
        }
        m_30->Invoke("setEnableCheckPreviewWithCap", FUN_1418cbc70());
        if (m_2ac != 0)
            FUN_1418cae60();
        else
            FUN_1418caec0();
    }
    return true;
}

// A game event changed: refresh the sale price.
// @0x1418c9780
void UIBeautyShopDialog::OnGameEventChanged(NotifyObject* pNotify)
{
    NotifyGameEventChanged* pEvent = dynamic_cast<NotifyGameEventChanged*>(pNotify);
    if (pEvent && pEvent->m_eventName == "SaleBeautyShop")
    {
        unsigned nFee = 0;
        Unk_BSFee* pFee = GetFee(&nFee);
        UpdateFee(pFee, &nFee);
        if (MS2Ptr<ASMovieClip> spPcBang = GetChild<ASMovieClip>("m_pcBang"))
        {
            int nSale = ((CGameRule*)GetGameRule())->GetSaleIndex(GetSaleEventId(), GetPlayerLevel());
            spPcBang->vfunc_4(nSale == 0);
        }
        UIBillDialog* pBill;
        if ((((CUIService*)(TSingleton<CUIService>::GetInstance()))->IsDialogOpen((eUIClassID)(0x4e7b))) && (pBill = FUN_140f0a350(0x4e7b)) != 0)
            pBill->FUN_1418cda70(nFee);
    }
}

// @0x1418c9960
bool UIBeautyShopDialog::FUN_1418c9960(int nResult, const CMsgBoxData&)
{
    if (nResult == 0)
        FUN_1418c9cd0();
    return true;
}

// @0x1418c9990
// MS2-FUNCTIONAL: code generation differs (register allocation / block layout)
bool UIBeautyShopDialog::FUN_1418c9990(int nResult, const CMsgBoxData& data)
{
    if (nResult == 0)
    {
        __int64 nItemUid = data.FUN_141a02f10(0, 0);
        SendBeautyMode16(nItemUid);
    }
    return true;
}

// @0x1418c99e0
bool UIBeautyShopDialog::FUN_1418c99e0(int nResult, const CMsgBoxData& data)
{
    if (nResult == 0)
    {
        if (m_298 == GetMaxSlotCount())
        {
            ShowMessageBoxWithCallback(GetStringCommonByKey(L"s_beauty_msg_error_style_slot_max"), 0, FUN_140b240b0());
            return true;
        }
        __int64 nItemUid = data.FUN_141a02f10(0, 0);
        SendBeautyMode17(nItemUid);
    }
    return true;
}

// @0x1418c9ae0
bool UIBeautyShopDialog::FUN_1418c9ae0(int nResult, const CMsgBoxData&)
{
    if (nResult == 0)
        return FUN_1418c9610();
    return true;
}

// The active my-codi tab changed.
// @0x1418c9b20
void UIBeautyShopDialog::OnChangeActiveMyCodiTab(NotifyObject* pNotify)
{
    if (m_30 == 0 || !pNotify)
        return;
    NotifyChangeActiveMyCodiTab* pTab = dynamic_cast<NotifyChangeActiveMyCodiTab*>(pNotify);
    if (pTab && !pTab->m_bActive)
        ShowMessageBoxWithCallback(GetStringCommonByKey(L"s_beauty_msg_by_expired_codi"), 0,
                      Delegate<bool(int, const CMsgBoxData&)>(this, &UIBeautyShopDialog::FUN_1418c9ae0));
    else
        FUN_1418c9610();
}

// @0x1418c9cb0
void UIBeautyShopDialog::SetPalette(int nPalette)
{
    m_2dc = nPalette;
}

// Leave the page: restore the worn item and the field camera.
// @0x1418c9cd0
// MS2-FUNCTIONAL: code generation differs (register allocation / block layout)
int UIBeautyShopDialog::FUN_1418c9cd0()
{
    if (m_1b8.get() != 0)
    {
        int nSlot = FUN_140f01070(GetShopKind());
        m_1b8->RestoreSlot(nSlot);
    }
    Unk_BSField* pField = reinterpret_cast<Unk_BSField*>(WorldService::GetInstance()->FUN_141bd3620());
    if (pField)
        pField->vfunc_149();
    ((class GFxSceneService*)(class Unk_BSSound*)(((Unk_BSSound*)CUserMail::GetGFxSceneService())))->SetSubScene(0x620001d);
    return 1;
}

// Close: ask first when something was changed.
// @0x1418c9d80
void UIBeautyShopDialog::RequestClose()
{
    if (m_290 == 2 || m_1b8 == 0 || m_1b8->FUN_140cd2a00() == 0)
    {
        FUN_1418c9cd0();
    }
    else
    {
        MS2Ptr<CMsgBoxData> spBox = FUN_140d73f20(GetStringCommon(0x271), 1);
        spBox->SetButtonPreset(2);
        spBox->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(this, &UIBeautyShopDialog::FUN_1418c9960));
        FUN_140d73c60(MS2Ptr<CMsgBoxData>(spBox));
    }
}

// The bill was accepted: send the change.
// @0x1418c9f20
int UIBeautyShopDialog::FUN_1418c9f20()
{
    if (m_1b8 == 0)
        return 0;
    FUN_1418c7400(0);
    int nEvent = GetSaleEventId();
    unsigned nPrice = 0;
    Unk_BSFee* pFee = GetFee(&nPrice);
    unsigned nSale = ((CGameRule*)GetGameRule())->GetDiscountedPrice(nEvent, nPrice, GetPlayerLevel());
    unsigned __int64 nPay = nSale;
    bool bCanPay = CanPayFee(pFee, (const unsigned*)&nPay);
    bool bCoupon = IsCouponSaleActive(IItemCustomizeEventListener::m_10);
    if (!bCanPay && !bCoupon)
    {
        FUN_14134a2e0(pFee);
        return 0;
    }
    int nSlot = FUN_140f01070(GetShopKind());
    if (m_290 == 2)
    {
        m_1b8->RestoreSlot(nSlot);
        Unk_BSPlayer* pPc = reinterpret_cast<Unk_BSPlayer*>(WorldService::GetInstance()->GetLocalPlayer());
        if (pPc)
        {
            int nEquipSlot = FUN_140f01070(GetShopKind());
            MS2Ptr<CEquipItem> spEquip = ((class PC*)(class PCBase*)(pPc))->FUN_141655e10(nEquipSlot);
            m_2b8 = spEquip->GetItem();
        }
        COutPacket packet(static_cast<int>(SendOp::Beauty), 0);
        packet.WriteUInt8(7);
        packet.WriteInt32(nEvent);
        packet.WriteUInt8(IItemCustomizeEventListener::m_10 ? 1 : 0);
#ifndef MS2_GMS2
        packet.WriteInt64(m_2a0);
#else   // MS2_GMS2
#endif  // !MS2_GMS2
        FUN_140710590(packet);
    }
    else
        m_1b8->CommitSlot(nSlot);
    FUN_1412761e0(MS2Ptr<AScript>(m_30), 0);
    m_2d8 = 1;
    return 1;
}

// An item was dropped / double clicked on the page: preview it.
// @0x1418ca240
// MS2-FUNCTIONAL: code generation differs (register allocation / block layout)
int UIBeautyShopDialog::FUN_1418ca240(void* p)
{
    m_2d8 = 0;
    if (m_1b8 == 0)
        return 0;
    int nSlot = FUN_140f01070(GetShopKind());
    m_1b8->RestoreSlot(nSlot);
    FUN_1418c7ce0();
    FUN_1418ca400();
    FUN_1412761e0(MS2Ptr<AScript>(m_30), 1);
    vfunc_84();
    if (m_290 == 1)
        FUN_1418cb6a0(MS2Ptr<CItem>(reinterpret_cast<CItem*>(p)));
    return 1;
}

// @0x1418ca380
void UIBeautyShopDialog::FUN_1418ca380()
{
    m_2d8 = 0;
    if (m_1b8 == 0)
        return;
    FUN_1412761e0(MS2Ptr<AScript>(m_30), 1);
}

// @0x1418ca400
void UIBeautyShopDialog::FUN_1418ca400()
{
    PlayHairApplyEffect();
}

// Reset the preview.
// @0x1418ca420
// MS2-FUNCTIONAL: code generation differs (register allocation / block layout)
void UIBeautyShopDialog::OnClickReset()
{
    if (m_30 == 0)
        return;
    FUN_1418c7400(0);
    if (m_1b8.get() != 0)
    {
        int nSlot = FUN_140f01070(GetShopKind());
        m_1b8->RestoreSlot(nSlot);
    }
    FUN_1418c7ce0();
    if (m_290 == 2)
        m_30->Invoke("setItemsSelectedIndex", -1);
    else
        vfunc_85();
}

// The bill rows (the changes and their prices) and the total.
// @0x1418ca510
int UIBeautyShopDialog::BuildBillRows(ASObj& out, unsigned* pPrice)
{
    if (m_1b8 == 0)
        return 0;
    if (m_290 == 0)
        return 0;
    *pPrice = 0;
    Unk_BSFee* pFee = GetFee(pPrice);
    ASArray rows(2);
    CStringW strRow = GetStringCommonByKey(L"s_bill_list_row");
    if (m_290 == 2)
    {
        out.FUN_1409c0dc0("category", "$s_beauty_special_hair");
        ASObj row(2);
        CStringW strChange = GetGFxManager()->Localize("$s_beauty_change_style");
        row.SetWStringMember("detail", StringFormat<CStringW>(strRow, strChange));
        unsigned __int64 nPrice = *pPrice;
        CStringW strPrice = GetFeePriceText(pFee, (const unsigned*)&nPrice);
        row.SetWStringMember("strPrice", CStringW(strPrice));
        rows.PushValue(Scaleform::GFx::Value(row.GetValue()));
    }
    else
    {
        out.SetWStringMember("category", GetItemName(m_1b8->GetEditItemId()));
        ASObj row(2);
        if (m_1b8->IsEditItemAdded() != 0)
        {
            CStringW strChange = GetGFxManager()->Localize("$s_beauty_change_style");
            row.SetWStringMember("detail", StringFormat<CStringW>(strRow, strChange));
            row.SetWStringMember("strPrice", GetFeePriceText(pFee, (const unsigned*)&static_cast<const unsigned __int64&>(*pPrice)));
            rows.PushValue(Scaleform::GFx::Value(row.GetValue()));
        }
        else if (m_1b8->IsEditItemColorChanged() != 0)
        {
            CStringW strChange = GetGFxManager()->Localize("$s_beauty_change_color");
            row.SetWStringMember("detail", StringFormat<CStringW>(strRow, strChange));
            row.SetWStringMember("strPrice", GetFeePriceText(pFee, (const unsigned*)&static_cast<const unsigned __int64&>(*pPrice)));
            rows.PushValue(Scaleform::GFx::Value(row.GetValue()));
        }
        else
        {
            *pPrice = 0;
            int nCrop = m_1b8->HasSelectedChangeFlag2();
            CString strKey(nCrop != 0 ? "$s_beauty_crop" : "$s_beauty_none");
            CStringW strDetail = GetGFxManager()->Localize(strKey);
            CStringW strPrice = nCrop != 0 ? GetFeePriceText(pFee, (const unsigned*)&static_cast<const unsigned __int64&>(*pPrice))
                                           : GetStringCommonByKey(L"s_beauty_fee_default");
            row.SetWStringMember("detail", CStringW(strDetail));
            row.SetWStringMember("strPrice", CStringW(strPrice));
            rows.PushValue(Scaleform::GFx::Value(row.GetValue()));
        }
    }
    out.FUN_1409adbe0("list", Scaleform::GFx::Value(rows.GetValue()));
    return 1;
}

// @0x1418cae60
void UIBeautyShopDialog::FUN_1418cae60()
{
    if (m_1b8 == 0)
        return;
    m_1b8->ShowSlot(6);
}

// @0x1418caec0
void UIBeautyShopDialog::FUN_1418caec0()
{
    if (m_1b8 == 0)
        return;
    m_1b8->HideSlot(6);
}

// Preview the item unless it is already worn.
// @0x1418caf20
int UIBeautyShopDialog::FUN_1418caf20(int nItemId)
{
    Unk_BSPlayer* pPc = reinterpret_cast<Unk_BSPlayer*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pPc == 0)
        return 0;
    int nCurrent = m_1b8->GetEditItemId();
    if (nCurrent == 0 || nCurrent != nItemId)
    {
        if (((class Unk_BSEquipSet*)((class PC*)(class PCBase*)(pPc))->GetEquipment())->FUN_1411e0c30(nItemId) == 0)
            m_1b8->EquipItemId(nItemId);
        if (m_290 != 4)
            m_1b8->SelectId(nItemId);
    }
    return 1;
}

// The "which hair do you want to keep" dialog (the saved style against the new one).
// @0x1418cb000
void UIBeautyShopDialog::OpenStyleSelectDialog(MS2Ptr<CItem> spCur, MS2Ptr<CItem> spNew)
{
    if (m_30 == 0 || spCur == 0 || spNew == 0)
        return;
    if (m_290 == 2)
    {
        ASObj cur(2);
        {
            WriteItemInfo(cur, MS2Ptr<CItemData>(reinterpret_cast<CItemData*>(spCur->GetData())), false);
            CStringW strCur = FUN_14028dfa0<CStringW>(CStringW(L"s_beauty_fmt_style_select_cur_hair"),
                                            TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, spCur->GetItemId()));
            if ((unsigned)m_1d0.m_28 > 0)
            {
                MS2Ptr<CItemData> spCoupon = FUN_14053f870(m_1d0.m_28);
                if (spCoupon.get() != 0)
                {
                    int nCouponId = m_1d0.m_28;
                    int nZero = 0;
                    CStringW strIcon = FUN_1418fe870(2, &nZero, nCouponId);
                    CStringW strImg = StringFormat<CStringW, int>(L"<img src='{0}' vspace='{1}'>", strIcon, nZero);
                    int nOne = 1;
                    CStringW strCoupon = FUN_14028dfa0<CStringW, CStringW, int>(CStringW(L"s_beauty_fmt_return_coupon"), strImg,
                                                       TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, nCouponId), nOne);
                    if (!strCoupon.IsEmpty())
                    {
                        strCur.Append(L"\n");
                        strCur.Append(strCoupon);
                    }
                }
                cur.SetWStringMember("itemname", CStringW(strCur));
            }
        }
        ASObj nw(2);
        {
            WriteItemInfo(nw, MS2Ptr<CItemData>(reinterpret_cast<CItemData*>(spNew->GetData())), false);
            CStringW strNew = FUN_14028dfa0<CStringW>(CStringW(L"s_beauty_fmt_style_select_new_hair"),
                                            TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, spNew->GetItemId()));
            nw.SetWStringMember("itemname", CStringW(strNew));
        }
        ASObj both(2);
        both.FUN_1409adbe0("item0", Scaleform::GFx::Value(cur.GetValue()));
        both.FUN_1409adbe0("item1", Scaleform::GFx::Value(nw.GetValue()));
        m_30->Invoke("openStyleSelectDialog", Scaleform::GFx::Value(both.GetValue()));
        m_2b5 = 1;
    }
}

// @0x1418cb6a0
// MS2-FUNCTIONAL: code generation differs (register allocation / block layout)
void UIBeautyShopDialog::FUN_1418cb6a0(MS2Ptr<CItem>)
{
    return;
}

// @0x1418cb6d0
void UIBeautyShopDialog::FUN_1418cb6d0()
{
}

// @0x1418cb6e0
void UIBeautyShopDialog::EnableCustomColorDetail(int n)
{
    if (m_30.get())
        m_30->Invoke("enableCustomColorDetail", n);
}

// The guide movie of the page (hair and makeup only).
// @0x1418cb750
void UIBeautyShopDialog::SetGuideInfo(ASObj& out)
{
    int nShopKind = GetShopKind();
    bool bGuide = nShopKind == 1 || nShopKind == 2;
    // exe: xor eax,eax; cmp eax,2 = a bare constant 2 tested as a condition (`m_290 == 2` lost its left side), so
    // bMode is always true
    bool bMode = m_290 == 1 || 2;
    if (bGuide && bMode)
    {
        CString strCategory;
        CString strPath;
        if (nShopKind == 1)
        {
            strCategory = "hair";
#ifndef MS2_GMS2
            strPath = *reinterpret_cast<Common::Constants::Value<CString>*>(&((struct Unk_BSConstants*)reinterpret_cast<Unk_SingletonObj1*>(TSingleton<Client::Constants>::GetInstance()))->m_hairGuide)->Get();
#else   // MS2_GMS2
            strPath = *TSingleton<Client::Constants>::GetInstance()->hairGuideMoviePath.Get();
#endif  // !MS2_GMS2
        }
        else if (nShopKind == 2)
        {
            strCategory = "makeUp";
#ifndef MS2_GMS2
            strPath = *reinterpret_cast<Common::Constants::Value<CString>*>(&((struct Unk_BSConstants*)reinterpret_cast<Unk_SingletonObj1*>(TSingleton<Client::Constants>::GetInstance()))->m_makeUpGuide)->Get();
#else   // MS2_GMS2
            strPath = *TSingleton<Client::Constants>::GetInstance()->makeUpGuideMoviePath.Get();
#endif  // !MS2_GMS2
        }
        out.SetStringMember("guideCategory", CString(strCategory));
        out.SetStringMember("guideMoviePath", CString(strPath));
    }
}

// The bill's coupon line.
// @0x1418cb920
CStringW UIBeautyShopDialog::FUN_1418cb920(int nShopKind, int nMode)
{
    if (m_1d0.m_20 != 0)
    {
        CStringW strCoupon = TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, m_1d0.m_20);
        return FUN_14028dfa0<CStringW>(CStringW(L"s_bill_coupon_beauty_coupon"), strCoupon);
    }
    switch (nShopKind)
    {
    case 1:
        if (nMode == 2)
        {
            CStringW strKey(L"s_bill_coupon_special");
            return GetStringCommonByKey(strKey);
        }
        return GetStringCommon(0x991);
    case 3:
        return GetStringCommon(0x992);
    case 2:
        return GetStringCommon(0x993);
    case 4:
        return GetStringCommon(0x994);
    case 5:
        return GetStringCommon(0x995);
    }
    return CStringW(L"");
}

// @0x1418cbb40
// MS2-FUNCTIONAL: code generation differs (register allocation / block layout)
CStringW UIBeautyShopDialog::FUN_1418cbb40(int nShopKind, int nMode)
{
    if (nMode == 2)
        return GetStringCommonByKey(L"s_beauty_msg_bill_warning_special_hair");
    return CStringW(L"");
}

// @0x1418cbbe0
int UIBeautyShopDialog::GetShopKind()
{
    return m_1d0.m_1c;
}

// The sale event of the coupon is active.
// @0x1418cbc00
bool UIBeautyShopDialog::IsCouponSaleActive(int n)
{
    if (n != 0 && m_1d0.m_2c != 0)
        return g_143ab2a90.HasItemWithTag(m_1d0.m_2c) == 1;
    return false;
}

// The hair shop and the player wears something in the cap slot.
// @0x1418cbc70
bool UIBeautyShopDialog::FUN_1418cbc70()
{
    Unk_BSPlayer* pPc = reinterpret_cast<Unk_BSPlayer*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pPc == 0)
        return false;
    bool bResult = false;
    if (GetShopKind() == 1)
    {
        m_2b0 = ((class Unk_BSPlayerCap*)((class PC*)(class PCBase*)(pPc))->GetGemEquip())->IsSlotHidden(0);
        MS2Ptr<CEquipItem> spCap = ((class Unk_BSEquipSet*)((class PC*)(class PCBase*)(pPc))->GetEquipment())->GetTopLayerItem(6, 0);
        if (spCap.get())
            bResult = true;
    }
    return bResult;
}

// @0x1418cbd30
// MS2-FUNCTIONAL: code generation differs (register allocation / block layout)
bool UIBeautyShopDialog::FUN_1418cbd30(int nItemId)
{
    if (m_30 == 0)
        return false;
    bool bResult = true;
    if (m_1d0.m_30 == 1 && m_2e4 == -1)
        bResult = m_2e0 != nItemId;
    return bResult;
}

// The colour palette of the item (the one picked, or the item's own).
// @0x1418cbdc0
int UIBeautyShopDialog::GetPaletteId(int nItemId)
{
    if (m_2dc > 0)
    {
        Unk_BmBoxPtr<CColorPaletteInfo::ColorArray> spPalette = TSingleton<CItemDataTable>::GetInstance()->GetPaletteColors(m_2dc);
        if (spPalette.get() != 0)
            return m_2dc;
    }
    MS2Ptr<CItemData> spData = FUN_14053f870(nItemId);
    if (spData == 0)
        return 0;
    return static_cast<Unk_BSItemData*>(spData.operator->())->FUN_14053e260();
}

// A blank price row for the item.
// @0x1418cbeb0
MS2Ptr<Unk_BSPriceRow> UIBeautyShopDialog::CreatePriceRow(int nItemId)
{
    MS2Ptr<Unk_BSPriceRow> spRow(reinterpret_cast<Unk_BSPriceRow*>(new CBeautyShopItem()));
    spRow->m_id = nItemId;
    return spRow;
}

// ---- the dialog classes the bill looks up ----

// The item colouring dialog (RTTI UIItemColoringDialog, UI id 0x4e23): only the sale event.
class UIItemColoringDialog : public UIDialog
{
public:
    int GetSaleEventId() { return m_1c0; }       // 0x1418ce5b0 the sale event id
    char m_pad_178[0x1c0 - 0x178];
    int m_1c0;
};
class Unk_BSMarketDialog;
template <class T> T* Unk_SSGGetDialog(int nId);                                  // the beauty shop page when it is open
class UIWeddingHallReservationDialog* GetWeddingHallReservationDialog(int);   // C3: was GetWeddingHallReservationDialog
class UIWeddingHallReservationDialog { public: __int64 GetHallPrice(); };                               // the price of the market purchase
bool FUN_140eabc00(CStringW* pLabel, CStringW* pSum, __int64 nPrice);        // the meret price strings
void FUN_141349f30(CStringW& strOut, int nFeeType, int nCurrency, unsigned nPrice, const CString& strCurrency);

#ifdef MS2_GMS2
#include "ms2/client/ms2/uiservice.h"
template <class T> MS2_GMS2_FIND_UI(T*, Unk_SSGGetDialog, T, int)
MS2_GMS2_FIND_UI(UIWeddingHallReservationDialog*, GetWeddingHallReservationDialog, UIWeddingHallReservationDialog, int)
#endif  // MS2_GMS2

// @0x1418ce0c0
static UIBeautyShopStyleDialog* FindBeautyShopStyleDialog(int nId)
{
    if (TSingleton<CUIService>::GetInstance())
    {
        MS2Ptr<UIObject> p = TSingleton<CUIService>::GetInstance()->FindObject((eUIClassID)nId);
        if (p.get())
            return dynamic_cast<UIBeautyShopStyleDialog*>((UIObject*)p);
    }
    return 0;
}

// @0x1418ce160
static UIItemColoringDialog* FindItemColoringDialog(int nId)
{
    if (TSingleton<CUIService>::GetInstance())
    {
        MS2Ptr<UIObject> p = TSingleton<CUIService>::GetInstance()->FindObject((eUIClassID)nId);
        if (p.get())
            return dynamic_cast<UIItemColoringDialog*>((UIObject*)p);
    }
    return 0;
}

// @0x1418ce200
// MS2-FUNCTIONAL: code generation differs (register allocation / block layout)
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, CStringW a1, CStringW a2, CStringW a3, int a4)
{
    ASArgList args;
    args.resize(4);
    FUN_1422bcea0(&args[0], (const wchar_t*)a1);
    FUN_1422bcea0(&args[1], (const wchar_t*)a2);
    FUN_1422bcea0(&args[2], (const wchar_t*)a3);
    FUN_1422bccb0(&args[3], a4);
    return FUN_1422bb8f0(szMethod, args);
}

// @0x1418ce360
// MS2-FUNCTIONAL: code generation differs (register allocation / block layout)
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, Scaleform::GFx::Value a1, int a2, CString a3)
{
    ASArgList args;
    args.resize(3);
    SetValue(&args[0], a1);
    FUN_1422bccb0(&args[1], a2);
    SetString(&args[2], (const char*)a3);
    return FUN_1422bb8f0(szMethod, args);
}

// ---- UIBillDialog ----

class Unk_PiComp { public: Scaleform::GFx::Value FUN_140cbe3a0(const char* szMethod, const wchar_t* szArg); };

// The scaleform dialog object of the bill.
class ASDialog : public ASDisplayObjectContainer
{
public:
    virtual void vfunc_6(); virtual void vfunc_7(); virtual void vfunc_8(); virtual void vfunc_9(); virtual void vfunc_10(); virtual void vfunc_11(); virtual void vfunc_12();
    virtual void vfunc_13(const CString& strMode);              // "normal" / "checkbox"
};

class UIItemPetBoxDialog : public UIDialog { public: MS2Ptr<class ASCheckBox> FindCheckBox(const CString& strName); };   // C3: 0x140e52670; below, the bill's check box ("m_checkbox")
class Unk_BSCheckBox : public ASDisplayObject
{
public:
    virtual void vfunc_6(); virtual void vfunc_7(); virtual void vfunc_8(); virtual void vfunc_9(); virtual void vfunc_10(); virtual void vfunc_11(); virtual void vfunc_12(); virtual void vfunc_13();
    virtual void vfunc_14(); virtual void vfunc_15(); virtual void vfunc_16(); virtual void vfunc_17(); virtual void vfunc_18(); virtual void vfunc_19(); virtual void vfunc_20(); virtual void vfunc_21();
    virtual void vfunc_22(); virtual void vfunc_23();
    virtual void vfunc_24(bool b);
};

// The UI message the bill answers its owner with.
typedef UIMsg Unk_BSUIMsg;

// @0x1418cd0c0
UIBillDialog::UIBillDialog()
    : m_188(0)
{
    m_80 = 0;
    m_58 = 0;
    SetTweenEnabled(1);
}

// @0x1418cd170
UIBillDialog::~UIBillDialog()
{
    m_188 = 0;
}

// @0x1418cd200
CString UIBillDialog::GetTypeName()
{
    return CString("BillDialog");
}

// @0x1418cd250
void UIBillDialog::vfunc_67()
{
    UIModalDialog::vfunc_67();
    m_188 = 0;
    m_180.Empty();
}

// Fill the dialog: the mode, the check box, the warning and the rows.
// @0x1418cd2a0
void UIBillDialog::OnLoadComplete()
{
    UIModalDialog::OnLoadComplete();
    if (m_188 == 0 || m_30 == 0)
        return;
    ASDialog* pDlg = dynamic_cast<ASDialog*>((AScript*)m_30);
    if (pDlg)
    {
        reinterpret_cast<Unk_PiComp /*GMS2 AScript*/*>(pDlg)->FUN_140cbe3a0 /*GMS2 InvokeHere*/("initData", L"");
        MS2Ptr<AScript> spRows(m_188->m_20);
        if (spRows.get())
        {
            CString strMode(m_188->m_50.GetLength() > 0 ? "checkbox" : "normal");
            pDlg->vfunc_13(strMode);
            CStringW& strCheck = m_188->m_50;
            int bEnabled = m_188->m_60;
            if (!strCheck.IsEmpty())
            {
                if (MS2Ptr<ASCheckBox> spCheck = GetChild<ASCheckBox>("m_checkbox"))
                {
                    reinterpret_cast<ASButton*>(spCheck.operator->())->FUN_1422cdfb0(strCheck);
                    reinterpret_cast<ASMovieClip*>(spCheck.operator->())->SetEnabled(bEnabled);
                    reinterpret_cast<ASButton*>(spCheck.operator->())->SetSelected(bEnabled);
                    reinterpret_cast<Unk_BSCheckBox*>(spCheck.operator->())->vfunc_24(true);
                }
                if (MS2Ptr<ASTextField> spWarning = GetChild<ASTextField>("m_warning"))
                    spWarning->SetTextW(m_188->m_58);
            }
            pDlg->Invoke("buildList", Scaleform::GFx::Value(spRows->GetValue()), m_188->m_30, CString(strMode));
        }
    }
    vfunc_8(1);
}

// @0x1418cd740
int UIBillDialog::vfunc_13()
{
    if (UIDialog::vfunc_13() != 0)
        return 1;
    if (m_30.IsNull())
        vfunc_67();
    return 0;
}

// The player answered the bill.
// @0x1418cd7a0
// MS2-FUNCTIONAL: code generation differs (register allocation / block layout)
int UIBillDialog::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UIDialog::vfunc_28(szMethod, pArgs, nArgs))
        return 1;
    if (vfunc_55() == 1 || m_188 == 0)
        return 0;
    CString strMethod(szMethod);
    if (_stricmp("OnSubmit", strMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
        {
            int nResult = data.PopInt();
            int bChecked = data.PopBool() ? 1 : 0;
            if (IMessageListener* pOwner = m_188->m_18)
            {
                Unk_BSUIMsg msg;
                msg.AddInt(nResult);
                msg.AddInt(bChecked);
                pOwner->OnMessage(this, &msg);
            }
            vfunc_67();
        }
        return 1;
    }
    else if (_stricmp("OnSetSumPrice", strMethod) == 0)
    {
        FUN_1418cda70(m_188->m_48);
        return 1;
    }
    return 0;
}

// @0x1418cda20
void UIBillDialog::SetData(MS2Ptr<TData> spData)
{
    m_188 = spData;
}

// Show the total (and the original price when a sale applies).
// @0x1418cda70
void UIBillDialog::FUN_1418cda70(int nPrice)
{
    if (m_188 == 0)
        return;
    if (m_30 == 0)
        return;
    int nOriginal = nPrice;
    int nSale = 0;
    Unk_BSPlayer* pPc = reinterpret_cast<Unk_BSPlayer*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pPc == 0)
        return;
    int nLevel = ((class PC*)(class PCBase*)(pPc))->FUN_141658f30();
    int nShop = m_188->m_30;
    if (nShop == 0)
    {
        if (UIItemColoringDialog* pDlg = FindItemColoringDialog(0x4e23))
        {
            nPrice = ((CGameRule*)GetGameRule())->GetDiscountedPrice(pDlg->GetSaleEventId(), nPrice, nLevel);
            nSale = ((CGameRule*)GetGameRule())->GetSaleIndex(pDlg->GetSaleEventId(), nLevel);
        }
    }
    else if (nShop == 1)
    {
        if (UIBeautyShopDialog* pDlg = Unk_SSGGetDialog<UIBeautyShopDialog>(0x4eee))
        {
            nPrice = ((CGameRule*)GetGameRule())->GetDiscountedPrice(pDlg->GetSaleEventId(), nPrice, nLevel);
            nSale = ((CGameRule*)GetGameRule())->GetSaleIndex(pDlg->GetSaleEventId(), nLevel);
        }
    }
    else if (nShop == 2)
    {
        if (UIBeautyShopStyleDialog* pDlg = FindBeautyShopStyleDialog(0x4f03))
        {
            nPrice = ((CGameRule*)GetGameRule())->GetDiscountedPrice(pDlg->FUN_140f07960(), nPrice, nLevel);
            nSale = ((CGameRule*)GetGameRule())->GetSaleIndex(pDlg->FUN_140f07960(), nLevel);
        }
    }
    else if (nShop == 3)
    {
        if (Unk_BSMarketDialog* pDlg = ((class Unk_BSMarketDialog*)GetWeddingHallReservationDialog(0x4f8d)))
        {
            nPrice = (unsigned)reinterpret_cast<UIWeddingHallReservationDialog*>(pDlg)->GetHallPrice();
            nSale = 2;
        }
    }
    CStringW strOriginal;
    if (nPrice != nOriginal)
        strOriginal = FUN_1409eb450(nOriginal);
    int bNoSale = nSale == 0;
    CStringW strLabel;
    CStringW strSum;
    if (m_188->m_34 == 4)
    {
        FUN_140eabc00(&strLabel, &strSum, (unsigned)nPrice);
        CStringW strHead = FormatStringId<CStringW>(0x998, strLabel);
        CStringW strPrice = FormatStringId<CStringW>(0x98f, FUN_1409eb450(nPrice));
        CStringW strTail = FormatStringId<CStringW, CStringW>(0x999, strSum, strPrice);
        strSum = strTail;
        strLabel = strHead;
    }
    else
        FUN_141349f30(strSum, m_188->m_34, m_188->m_38, nPrice, m_188->m_40);
    m_30->Invoke("setSumPrice", CStringW(strSum), CStringW(strLabel), CStringW(strOriginal), bNoSale);
}

// @0x1418ccb40
int UIBeautyShopDialog::GetSaleEventId()
{
    return m_1d0.m_18;
}

// @0x1418cc890
Unk_BSFee& Unk_BSFee::operator=(const Unk_BSFee& o)
{
    CPtred::operator=(o);
    m_18 = o.m_18;
    m_20 = o.m_20;
    m_24 = o.m_24;
    m_28 = o.m_28;
    m_30 = o.m_30;
    return *this;
}

// @@APPEND@@
