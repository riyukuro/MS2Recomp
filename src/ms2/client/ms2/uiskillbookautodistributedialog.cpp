// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). The skill window ("SkillBookTreeDialog", UI type 0x4f2d): up to
// three saved skill sets (tabs) per character, each with its own CSkillPointSimulator, the job / sub job skill tree filled
// into the movie slot by slot, the point reset / apply / auto-distribute flow, and the "SkillBookAutoDistributeDialog"
// (UI type 0x4f20) that lets the player pick one of the table's presets (Table/skillAutoDistribute.xml). See
// uiskillbookautodistributedialog.h.
// MS2-GUESS-LOOKALIKES
// MS2-UNIT: ?\uiskillbookautodistributedialog.cpp
// MS2-RANGE: 0x1400dc6d0-0x1400dc9e0 .text$di
// MS2-RANGE: 0x140ec41e0-0x140ed74c0 .text$mn
// MS2-PIN: ??_7?$TPtredDummy@V?$CAtlArray@V?$MS2Ptr@VAutoDistribute@UISkillBookTreeDialog@@@@V?$CElementTraits@V?$MS2Ptr@VAutoDistribute@UISkillBookTreeDialog@@@@@ATL@@@ATL@@@@6B@ 0x142e66dc0
// MS2-PIN: ??$FUN_14028dfa0@IIII@@YA?AV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V01@AEBI111@Z 0x140ed0300
// MS2-PIN: ??$FUN_14028dfa0@IIIIG@@YA?AV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V01@AEBI111AEBG@Z 0x140ed06e0
// MS2-PIN: ??$FUN_14028dfa0@IV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@@YA?AV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V01@AEBIAEBV01@@Z 0x140ed0b00
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ?vfunc_48@UISkillBookAutoDistributeDialog@@UEAAHXZ 0x140ec4d20 ; unique
// MS2-PIN: ??$?0AEBH$0A@@?$tuple@AEBH@std@@QEAA@AEBH@Z 0x140ecfdf0 ; unique
// MS2-PIN: ??$?0VUISkillBookTreeDialog@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@QEAA@AEBQEAVUISkillBookTreeDialog@@AEBQ81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@Z 0x140ecfeb0 ; unique
// MS2-PIN: ??$?0U_Exact_args_t@std@@AEBH$$V$0A@@?$tuple@AEBH@std@@QEAA@U_Exact_args_t@1@AEBH@Z 0x140ed0010 ; unique
// MS2-PIN: ??$?0V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$map@HJU?$less@H@std@@V?$allocator@U?$pair@$$CBHJ@std@@@2@@std@@@std@@@std@@@std@@@std@@_N$0A@@?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$map@HJU?$less@H@std@@V?$allocator@U?$pair@$$CBHJ@std@@@2@@std@@@std@@@std@@@std@@@std@@_N@std@@QEAA@$$QEAV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$map@HJU?$less@H@std@@V?$allocator@U?$pair@$$CBHJ@std@@@2@@std@@@std@@@std@@@std@@@1@$$QEA_N@Z 0x140ed0070 ; prop
// MS2-PIN: ??$?0V?$tuple@AEBH@std@@V?$tuple@$$V@1@$0A@$$Z$S@?$pair@$$CBHV?$map@HJU?$less@H@std@@V?$allocator@U?$pair@$$CBHJ@std@@@2@@std@@@std@@QEAA@AEAV?$tuple@AEBH@1@AEAV?$tuple@$$V@1@U?$integer_sequence@_K$0A@@1@U?$integer_sequence@_K$S@1@@Z 0x140ed01d0 ; unique
// MS2-PIN: ??$?8PEAVUISkillBookTreeDialog@@P80@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@YA_NAEBU?$pair@PEAVUISkillBookTreeDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@0@0@Z 0x140ed0220 ; prop
// MS2-PIN: ??$?8PEAVUISkillBookTreeDialog@@P80@EAA_NHAEBVCMsgBoxData@@@Z@std@@YA_NAEBU?$pair@PEAVUISkillBookTreeDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@0@0@Z 0x140ed0290 ; prop
// MS2-PIN: ??$_Buynode@AEBUpiecewise_construct_t@std@@V?$tuple@AEBH@2@V?$tuple@$$V@2@@?$_Tree_comp_alloc@V?$_Tmap_traits@HV?$map@HJU?$less@H@std@@V?$allocator@U?$pair@$$CBHJ@std@@@2@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$map@HJU?$less@H@std@@V?$allocator@U?$pair@$$CBHJ@std@@@2@@std@@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBHV?$map@HJU?$less@H@std@@V?$allocator@U?$pair@$$CBHJ@std@@@2@@std@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBH@1@$$QEAV?$tuple@$$V@1@@Z 0x140ed13c0 ; unique
// MS2-PIN: ??$construct@U?$pair@$$CBHV?$map@HJU?$less@H@std@@V?$allocator@U?$pair@$$CBHJ@std@@@2@@std@@@std@@AEBUpiecewise_construct_t@2@V?$tuple@AEBH@2@V?$tuple@$$V@2@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBHV?$map@HJU?$less@H@std@@V?$allocator@U?$pair@$$CBHJ@std@@@2@@std@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBHV?$map@HJU?$less@H@std@@V?$allocator@U?$pair@$$CBHJ@std@@@2@@std@@@std@@PEAX@std@@@1@QEAU?$pair@$$CBHV?$map@HJU?$less@H@std@@V?$allocator@U?$pair@$$CBHJ@std@@@2@@std@@@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBH@1@$$QEAV?$tuple@$$V@1@@Z 0x140ed2a40 ; unique
// MS2-PIN: ??$emplace_hint@AEBUpiecewise_construct_t@std@@V?$tuple@AEBH@2@V?$tuple@$$V@2@@?$_Tree@V?$_Tmap_traits@HV?$map@HJU?$less@H@std@@V?$allocator@U?$pair@$$CBHJ@std@@@2@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$map@HJU?$less@H@std@@V?$allocator@U?$pair@$$CBHJ@std@@@2@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$map@HJU?$less@H@std@@V?$allocator@U?$pair@$$CBHJ@std@@@2@@std@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$map@HJU?$less@H@std@@V?$allocator@U?$pair@$$CBHJ@std@@@2@@std@@@std@@@std@@@std@@@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBH@1@$$QEAV?$tuple@$$V@1@@Z 0x140ed2af0 ; unique
// MS2-PIN: ??$forward@AEAU?$pair@$$CBHV?$map@HJU?$less@H@std@@V?$allocator@U?$pair@$$CBHJ@std@@@2@@std@@@std@@@std@@YAAEAU?$pair@$$CBHV?$map@HJU?$less@H@std@@V?$allocator@U?$pair@$$CBHJ@std@@@2@@std@@@0@AEAU10@@Z 0x140ed2b90 ; prop
// MS2-PIN: ??$forward@AEBH@std@@YAAEBHAEBH@Z 0x140ed2be0 ; prop
// MS2-PIN: ??$forward@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$map@HJU?$less@H@std@@V?$allocator@U?$pair@$$CBHJ@std@@@2@@std@@@std@@@std@@@std@@@std@@@std@@YA$$QEAV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$map@HJU?$less@H@std@@V?$allocator@U?$pair@$$CBHJ@std@@@2@@std@@@std@@@std@@@std@@@0@AEAV10@@Z 0x140ed2bf0 ; prop
// MS2-PIN: ??$forward@V?$tuple@AEBH@std@@@std@@YA$$QEAV?$tuple@AEBH@0@AEAV10@@Z 0x140ed2c10 ; prop
// MS2-PIN: ??$forward_as_tuple@AEBH@std@@YA?AV?$tuple@AEBH@0@AEBH@Z 0x140ed2c20 ; unique
// MS2-PIN: ??$move@AEAV?$tuple@AEBH@std@@@std@@YA$$QEAV?$tuple@AEBH@0@AEAV10@@Z 0x140ed2d10 ; prop
// MS2-PIN: ??0?$DelegateImpl@U?$pair@PEAVUISkillBookTreeDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@QEAA@AEBV01@@Z 0x140ed3080 ; unique
// MS2-PIN: ??0?$TPtrValue@V?$CAtlArray@V?$MS2Ptr@VAutoDistribute@UISkillBookTreeDialog@@@@V?$CElementTraits@V?$MS2Ptr@VAutoDistribute@UISkillBookTreeDialog@@@@@ATL@@@ATL@@@@QEAA@AEBUUnk_SocketNew@@@Z 0x140ed3120 ; unique
// MS2-PIN: ??0?$MS2Ptr@VCMsgBoxData@@@@QEAA@H@Z 0x140ed3220 ; unique
// MS2-PIN: ??0?$tuple@AEBH@std@@QEAA@$$QEAV01@@Z 0x140ed3460 ; unique
// MS2-PIN: ??8?$MS2Ptr@VCSkillBookTreeTabConfig@@@@QEBA_NPEAVCSkillBookTreeTabConfig@@@Z 0x140ed3aa0 ; unique
// MS2-PIN: ??F?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$map@HJU?$less@H@std@@V?$allocator@U?$pair@$$CBHJ@std@@@2@@std@@@std@@@std@@@std@@@std@@QEAAAEAV01@XZ 0x140ed3c50 ; prop
// MS2-PIN: ??R?$less@H@std@@QEBA_NAEBH0@Z 0x140ed3d60 ; unique
// MS2-PIN: ?GetNode@?$CAtlMap@HV?$TPtrValue@V?$CAtlArray@V?$MS2Ptr@VAutoDistribute@UISkillBookTreeDialog@@@@V?$CElementTraits@V?$MS2Ptr@VAutoDistribute@UISkillBookTreeDialog@@@@@ATL@@@ATL@@@@V?$CDefaultElementTraits@H@ATL@@V?$CElementTraits@V?$TPtrValue@V?$CAtlArray@V?$MS2Ptr@VAutoDistribute@UISkillBookTreeDialog@@@@V?$CElementTraits@V?$MS2Ptr@VAutoDistribute@UISkillBookTreeDialog@@@@@ATL@@@ATL@@@@@3@@ATL@@AEBAPEAVCNode@12@AEBHAEAI1AEAPEAV312@@Z 0x140ed4a40 ; unique
// MS2-PIN: ?vfunc_48@UISkillBookTreeDialog@@UEAAHXZ 0x140ed4c90 ; unique
// MS2-PIN: ?Lookup@?$CAtlMap@HV?$TPtrValue@V?$CAtlArray@V?$MS2Ptr@VAutoDistribute@UISkillBookTreeDialog@@@@V?$CElementTraits@V?$MS2Ptr@VAutoDistribute@UISkillBookTreeDialog@@@@@ATL@@@ATL@@@@V?$CDefaultElementTraits@H@ATL@@V?$CElementTraits@V?$TPtrValue@V?$CAtlArray@V?$MS2Ptr@VAutoDistribute@UISkillBookTreeDialog@@@@V?$CElementTraits@V?$MS2Ptr@VAutoDistribute@UISkillBookTreeDialog@@@@@ATL@@@ATL@@@@@3@@ATL@@QEBA_NAEBHAEAV?$TPtrValue@V?$CAtlArray@V?$MS2Ptr@VAutoDistribute@UISkillBookTreeDialog@@@@V?$CElementTraits@V?$MS2Ptr@VAutoDistribute@UISkillBookTreeDialog@@@@@ATL@@@ATL@@@@@Z 0x140ed51e0 ; prop
// MS2-PIN: ?Lookup@?$CAtlMap@_JV?$MS2Ptr@VCSkillPointSimulator@@@@V?$CElementTraits@_J@ATL@@V?$CElementTraits@V?$MS2Ptr@VCSkillPointSimulator@@@@@3@@ATL@@QEBA_N_JAEAV?$MS2Ptr@VCSkillPointSimulator@@@@@Z 0x140ed5250 ; unique
// MS2-PIN: ?_Destroy_if_node@?$_Tree@V?$_Tmap_traits@HV?$map@HJU?$less@H@std@@V?$allocator@U?$pair@$$CBHJ@std@@@2@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$map@HJU?$less@H@std@@V?$allocator@U?$pair@$$CBHJ@std@@@2@@std@@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBHV?$map@HJU?$less@H@std@@V?$allocator@U?$pair@$$CBHJ@std@@@2@@std@@@std@@PEAX@2@@Z 0x140ed6c20 ; unique
// MS2-PIN: ?_Get_first@?$_Compressed_pair@U?$less@H@std@@V?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBHJ@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHJ@std@@@std@@@2@$00@2@$00@std@@QEBAAEBU?$less@H@2@XZ 0x140ed6ce0 ; prop
// MS2-PIN: ?GetTypeName@?$DelegateImpl@U?$pair@PEAVUISkillBookTreeDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x140ed7020 ; unique
// MS2-PIN: ?GetTypeName@?$DelegateImpl@U?$pair@PEAVUISkillBookTreeDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x140ed7080 ; unique
// MS2-PIN: ?vfunc_2@?$DelegateImpl@U?$pair@PEAVUISkillBookTreeDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z 0x140ed70e0 ; unique
// MS2-PIN: ?Invoke@?$DelegateImpl@U?$pair@PEAVUISkillBookTreeDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEAA_NHAEBVCMsgBoxData@@@Z 0x140ed7110 ; unique
// MS2-PIN: ??$Call@VUISkillBookTreeDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@?$DelegateImpl@U?$pair@PEAVUISkillBookTreeDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@CAXAEAU?$pair@PEAVUISkillBookTreeDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@AEBUParams@FunctionHandler@GFx@Scaleform@@@Z 0x140ed7150 ; unique
// MS2-PIN: ??$Call@VUISkillBookTreeDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@?$DelegateImpl@U?$pair@PEAVUISkillBookTreeDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@CA_NAEAU?$pair@PEAVUISkillBookTreeDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@HAEBVCMsgBoxData@@@Z 0x140ed7190 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVUISkillBookTreeDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x140ed71d0 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVUISkillBookTreeDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x140ed7230 ; unique
// MS2-PINS-END tplpin
// MS2-PIN: ?ReleaseImpl@?$MS2Ptr@VUnk_PCSkillTree@@@@AEAAXPEAX@Z 0x140ed6f30 ; merge-bind
//
// File name assumed (the exe has no assert path for it).
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uiskillbookautodistributedialog.cpp"    // assumed

#include "ms2/placeholder/ms2stdafx.h"

#include "uiskillbookautodistributedialog.h"

#include <algorithm>
#include <map>
#include <vector>

#include "ms2/ms2format.h"
#include "ms2/client/ms2/jobsystemcli.h"
#include "ms2/placeholder/chomeprivilege.h"
#include "ms2/client/ms2/mypc.h"
#include "ms2/client/ms2/uimessagebox.h"
#include "ms2/client/ms2/uimessageboxdata.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/asdisplayobject.h"
#include "ms2/placeholder/astooltip.h"
#include "ms2/placeholder/cinpacket.h"
#include "ms2/placeholder/cmypckeyinputcontroller.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/delegate.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/placeholder/imessagelistener.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/unk_1402a9d70.h"
#include "ms2/placeholder/tixmldocument.h"
#include "ms2/placeholder/xmlattr.h"
#include "ms2/commonfiles/filesystem.h"
#include "ms2/commonfiles/jobtable.h"
#include "ms2/placeholder/wcformat.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/client/ms2/uirewardnotify.h"
#include "ms2/placeholder/uistatuseventdispatcher.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/client/ms2/skilltieroptionmanager.h"
#include "ms2/client/ms2/skilldatatablecli.h"
#include "ms2/client/ms2/bigdatalogsystem.h"
#include "ms2/client/ms2/worldservice.h"  // C3: was a local member view
#include "ms2/client/ms2/uiservice.h"  // C3: was a local member view
#include "ms2/placeholder/cquestmanagercommon.h"  // C3: was a local member view
#include "ms2/placeholder/clientconstants.h"  // C3: Common::Constants::Value<int>::Get
#include "ms2/placeholder/asbutton.h"  // C3: ASButton::FUN_1422cdfb0
#include "ms2/placeholder/asbuttonbar.h"
#include "ms2/placeholder/fittingdollpc.h"
#include "ms2/placeholder/formatstringid.h"
FMT_VARIADIC_W(CStringW, FUN_14028dee0, int)
#include "ms2/client/ms2/fielddatacli.h"
#include "ms2/client/ms2/inventory.h"
#include "ms2/commonfiles/commonstringtable.h"
#include "ms2/gfxui/astooltipmanager.h"
#include "ms2/placeholder/unk_blocklist.h"
#include "ms2/commonfiles/os.h"
class Unk_XmlNode   // C3: member view for the former element stand-ins
{
public:
    class Unk_XmlNode* FirstChild(char const*);
    class Unk_XmlNode* NextSibling(char const*);
};
int XmlGetAttr(class TiXmlElement*, char const*, unsigned int&);   // C3: was FUN_140873220

// ---- header statics (dynamic initializers 0x1400dc6d0..0x1400dc9e0; the same pair as uiarcademaindialog.cpp) ----
#ifndef MS2_HOOK_DLL
static CString s_strSortNames7[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static CString s_strSkill = "skill";
static CString s_strStun = "stun";
static Unk_1402a9d70 s_unk1402a9d70(17, 0.75f, 0.25f, 2.25f, 10);
static UICommon::CMyPCKeyInputController s_keyInputController;
static CString s_strSortNames7b[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static CString s_strSkill2 = "skill";
static CString s_strStun2 = "stun";
static Unk_1402a9d70 s_unk1402a9d70b(17, 0.75f, 0.25f, 2.25f, 10);
#endif

// ---- unit-local views of exe objects ----

// The dialog's bound-child lookup (UISwfEntity members; the exe has one COMDAT per child class).
class Unk_SkillDlgView : public UIDialog
{
public:
};

// The movie root of the dialog (RTTI .?AVASDialog@@); slot 24 repaints it. // MS2: slot 24
class ASDialog : public ASDisplayObject {};
class Unk_ASDialogSlots
{
public:
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4(); virtual void V5();
    virtual void V6(); virtual void V7(); virtual void V8(); virtual void V9(); virtual void V10(); virtual void V11();
    virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15(); virtual void V16(); virtual void V17();
    virtual void V18(); virtual void V19(); virtual void V20(); virtual void V21(); virtual void V22(); virtual void V23();
    virtual void Invalidate(bool bNow);                                     // +0xc0
};
CStringW GetStringCommonByKey(const CStringW& strKey);                             // string table text
void ShowMessageBox(CStringW text, int type, void* pListener, CStringW tag); // open a message box that reports to pListener
class UISkillBookTreeDialog* FUN_1409eb120(int);   // C3: was FUN_1409eb120

#ifdef MS2_GMS2
MS2_GMS2_FIND_UI(UISkillBookTreeDialog*, FUN_1409eb120, UISkillBookTreeDialog, int)
#endif  // MS2_GMS2
void FUN_14151f200();                                                       // close the message box
class Unk_SkillLogService { public: };
CString FUN_1401d4330(const wchar_t* psz, int nCodePage);                   // narrows a string

// @0x140ec41e0
UISkillBookAutoDistributeDialog::UISkillBookAutoDistributeDialog()
{
    m_nSelected = 0;
    SetTweenEnabled(1);
    FUN_1422dc3b0(1);
}

// @0x140ec4290
UISkillBookAutoDistributeDialog::~UISkillBookAutoDistributeDialog()
{
}

// @0x140ec4300
CString UISkillBookAutoDistributeDialog::GetTypeName()
{
    return "SkillBookAutoDistributeDialog";
}

// @0x140ec4350
void UISkillBookAutoDistributeDialog::vfunc_67()
{
    UIModalDialog::vfunc_67();
    m_names.RemoveAll();
    m_tooltips.RemoveAll();
}

// @0x140ec43a0
int UISkillBookAutoDistributeDialog::vfunc_65()
{
    if (UIDialog::vfunc_65() == 0)
        return 0;
    return 1;
}

// @0x140ec43d0
void UISkillBookAutoDistributeDialog::OnLoadComplete()
{
    UIModalDialog::OnLoadComplete();
    UpdateDistributeButtons();
}

// @0x140ec4400
int UISkillBookAutoDistributeDialog::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UIDialog::vfunc_28(szMethod, pArgs, nArgs) != 0)
        return 1;
    ASData data;
    if (_stricmp("onDistribute", szMethod) == 0)
    {
        if (data.SetArgsIfAny(pArgs, nArgs) != 0)
        {
            m_nSelected = data.PopInt() - 1;
            if (m_names.GetCount() > m_nSelected)
            {
                CStringW strText = FUN_14028dfa0 /*GMS2 FormatKeyText*/<CStringW>(L"s_msg_skillbook_auto_distribute_msgbox", GetStringCommonByKey(m_names[m_nSelected]));
                ShowMessageBox(strText, 1, static_cast<IMessageListener*>(this), L"onDistribute");
            }
        }
        return 1;
    }
    return 0;
}

// @0x140ec4660
int UISkillBookAutoDistributeDialog::OnMessage(UISwfEntity* pSender, UIMsg* pMsg)
{
    if (UIDialog::OnMessage(pSender, pMsg) != 0)
        return 1;
    if (pMsg->FUN_1422e4520() == 0 && dynamic_cast<UIMessageBox*>(pSender) != 0)
    {
        int nResult = pMsg->PopInt();
        if ((m_30.get() ? true : false) && nResult == 0)
        {
            CStringW strTag = pMsg->FUN_1422b8f40();
            if (operator==(strTag, L"onDistribute") != 0)
            {
                UISkillBookTreeDialog* pTree = static_cast<UISkillBookTreeDialog*>(((class UIDialog*)FUN_1409eb120(0x4f2d)));
                if (pTree != 0 && pTree->vfunc_55() == 0)
                {
                    pTree->ApplyDistribute(m_nSelected);
                    CStringW strName = GetStringCommonByKey(m_names[m_nSelected]);
                    ((class CBigDataLogSystem*)(class Unk_SkillLogService*)(reinterpret_cast<Unk_SkillLogService*>(TSingleton<CBigDataLogSystem>::GetInstance())))->SendLog("skll_auto_distribute", FUN_1401d4330(m_names[m_nSelected], 0));
                }
            }
            FUN_14151f200();
            vfunc_67();
        }
        else
        {
            FUN_14151f200();
        }
    }
    return 0;
}

// @0x140ec48e0
void UISkillBookAutoDistributeDialog::UpdateDistributeButtons()
{
    if (m_30.IsNull())
        return;
    MyPC* pPlayer = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return;
    int nShown = 0;
    int nNo;
    for (unsigned i = 0; i < 3; i++)
    {
        nNo = i + 1;
        CString strName = StringFormat("m_distribute{0}", reinterpret_cast<const unsigned&>(nNo));
        MS2Ptr<ASButton> spButton = static_cast<Unk_SkillDlgView*>(static_cast<UIDialog*>(this))->GetChild<ASButton>(strName);
        if (spButton == 0)
            continue;
        spButton->vfunc_3(1);
        if (m_names.GetCount() <= i)
        {
            spButton->vfunc_3(0);
            continue;
        }
        spButton->FUN_1422cdfb0(GetStringCommonByKey(m_names[i]));
        CStringW strTooltip = GetStringCommonByKey(m_tooltips[i]);
        if (!strTooltip.IsEmpty())
        {
            ASTooltip tooltip(2);
            tooltip.ApplyTextTooltip(strTooltip);
            tooltip.SetTooltipAlign(4);
            spButton->SetTooltipData(tooltip.FUN_1422bb890());
        }
        nShown++;
    }
    if (MS2Ptr<ASDialog> spDialog = dynamic_cast<ASDialog*>((AScript*)m_30))
    {
        if (MS2Ptr<ASMovieClip> spBg = static_cast<Unk_SkillDlgView*>(static_cast<UIDialog*>(this))->GetChild<ASMovieClip>("m_bg"))
        {
            spBg->SetHeightUInt(nShown * 0x2a + 0x41);
        }
        reinterpret_cast<Unk_ASDialogSlots*>(spDialog.operator->())->Invalidate(true);
    }
}


void SetUInt(Scaleform::GFx::Value* pValue, unsigned int n);               // Value = n (Int)
void FUN_1422bccb0(Scaleform::GFx::Value* pValue, int n);     // Value = n (UInt)
void SetBoolean(Scaleform::GFx::Value* pValue, bool b);
void FUN_1422bce00(Scaleform::GFx::Value* pValue, unsigned __int64 n);
void FUN_1422bcea0(Scaleform::GFx::Value* pValue, const wchar_t* psz);

// @0x140ed0ed0
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, int a1, int a2, CStringW a3)
{
    ASArgList args;
    args.resize(3);
    SetUInt(&args[0], a1);
    FUN_1422bccb0(&args[1], a2);
    FUN_1422bcea0(&args[2], (const wchar_t*)a3);
    return FUN_1422bb8f0(szMethod, args);
}

// @0x140ed0fd0
inline Scaleform::GFx::Value AScript::FUN_140ed0fd0(const char* szMethod, int a1, bool a2)
{
    ASArgList args;
    args.resize(2);
    SetUInt(&args[0], a1);
    SetBoolean(&args[1], a2);
    return FUN_1422bb8f0(szMethod, args);
}


#ifdef MS2_GMS2
__declspec(noinline)   // always called
#endif  // MS2_GMS2
// @0x140ed1090
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, CStringW a1, CStringW a2, int a3)
{
    ASArgList args;
    args.resize(3);
    FUN_1422bcea0(&args[0], (const wchar_t*)a1);
    FUN_1422bcea0(&args[1], (const wchar_t*)a2);
    FUN_1422bccb0(&args[2], a3);
    return FUN_1422bb8f0(szMethod, args);
}

#ifndef MS2_GMS2
// @0x140ed11b0
inline Scaleform::GFx::Value AScript::FUN_140ed11b0(const char* szMethod, unsigned int a1)
{
    ASArgList args;
    args.resize(1);
    FUN_1422bccb0(&args[0], a1);
    return FUN_1422bb8f0(szMethod, args);
}
#else   // MS2_GMS2
// a call with arguments goes through two templates, each handing the result on by value
template <class A> __forceinline Scaleform::GFx::Value CallWithArgs(AScript* pScript, const char* szMethod, A a1)
{
    ASArgList args;
    args.resize(1);
    FUN_1422bccb0(&args[0], a1);
    return pScript->FUN_1422bb8f0(szMethod, args);
}
template <class A> __forceinline Scaleform::GFx::Value CallMethod(AScript* pScript, const char* szMethod, A a1) { return CallWithArgs(pScript, szMethod, a1); }
inline Scaleform::GFx::Value AScript::FUN_140ed11b0(const char* szMethod, unsigned int a1) { return CallMethod(this, szMethod, a1); }
#endif  // !MS2_GMS2

// @0x140ed1250
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, unsigned __int64 a1, CStringW a2)
{
    ASArgList args;
    args.resize(2);
    FUN_1422bce00(&args[0], a1);
    FUN_1422bcea0(&args[1], (const wchar_t*)a2);
    return FUN_1422bb8f0(szMethod, args);
}

// @0x140ec4d30
MS2_EMIT_CRT_MEMMOVE_S_COPY(1);

// ---- the skill window (UISkillBookTreeDialog) ----

typedef Delegate<bool(int, const CMsgBoxData&)> SkillBoxDelegate;

#ifdef MS2_GMS2
CStringW FUN_140719a80(__int64);                       // number text
template <> __forceinline void CMsgBoxData::Append(__int64 v) { m_args.Add(FUN_140719a80(v)); }   // expanded in the image
#endif  // MS2_GMS2
typedef Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)> SkillClickDelegate;

// job code -> (rank -> skill points), and job code -> extra skill points (data of other units).
#ifndef MS2_GMS2
struct Unk_Be790B : public std::map<int, std::map<int, long> > {};
extern Unk_Be790B DAT_143ab32e8;
extern std::map<int, long> DAT_143ab32f8;
#endif  // !MS2_GMS2

// ---- unit-local views of exe objects (the skill window) ----

class Unk_PCSkillTree : public CSkillTierOptionManager { };   // the tier option level

#ifdef MS2_GMS2
class Unk_PCBaseBuffs { public: unsigned short GetSkillLevel(unsigned nSkillId); };   // bonus levels of the active effects
#endif  // MS2_GMS2
class Unk_140166410* FUN_140166410();   // C3: was FUN_140166410
class JobTable;
UIRewardNotify* FindRewardNotify(int nWindow);
class UIStatusEventDispatcher;

// The network service (singleton 0x140d86260): only the slots used by the skill window.
class Unk_SkillService
{
public:
    virtual void S0(); virtual void S1(); virtual void S2(); virtual void S3(); virtual void S4();
    virtual void S5(); virtual void S6(); virtual void S7(); virtual void S8(); virtual void S9();
    virtual void S10(); virtual void S11(); virtual void S12(); virtual void S13(); virtual void S14();
    virtual void S15(); virtual void S16(); virtual void S17(); virtual void S18(); virtual void S19();
    virtual void S20(); virtual void S21(); virtual void S22(); virtual void S23(); virtual void S24();
    virtual void S25(); virtual void S26(); virtual void S27(); virtual void S28(); virtual void S29();
    virtual void S30(); virtual void S31(); virtual void S32(); virtual void S33(); virtual void S34();
    virtual void S35();
    virtual int State();                                        // +0x120
    virtual int Execute(Unk_BlockList& command);       // +0x128
    virtual void S38(); virtual void S39();
    virtual bool HasMeret(__int64 nAmount);                     // +0x140
    virtual bool HasMoney(__int64 nAmount);                     // +0x148
    virtual void S42();
    virtual void Notify(int nA, int nB, int nC);                // +0x158
};
class IClientPlatform* GetClientPlatform();   // C3: was void* FUN_140d86260()

// @0x140ed47e0
int GetCharacterLevel(MyPC* pPlayer)                                            // the character level (m_n179c)
{
    return pPlayer->m_n179c;
}
// C3: was FUN_1401d3200 (= TSingleton<Client::Constants>::GetInstance, GetClientConstants())
CStringW BlockFormat(int nId);                                              // common string text
void ShowSystemNotice(const CStringW& strText, int nA, int nB);                // notice
void FUN_1412751b0(const CStringW& strText, int nType);                     // toast
int PlaySystemSound(const CString& strSound, const CString& strOption);      // play a sound
void FUN_140a36d00(const CString& strPrefix);                                     // clear the slot list of the movie
#ifndef MS2_GMS2
void FUN_140a36c30(const CString& strPrefix, std::vector<JobSkillPtr>& skills);   // fill it
#else   // MS2_GMS2
void FUN_140a36c30(const CString& strPrefix, JobSkillList& skills);   // fill it
#endif  // !MS2_GMS2
class Unk_SoundSink* GetKeyTable();   // C3: was GetKeyTable
class CKeyTable   // C3: member view (ckeytable.h)
{
public:
    int FUN_140a700b0();                                    // the current quick slot page
};

#ifdef MS2_GMS2
inline int CKeyTable::FUN_140a700b0()
{
    return *reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 0x1a8);   // the page
}
#endif  // MS2_GMS2
int FUN_14092fac0(int nSkillId, int nA, __int64 nB, int nPage);                // register a shortcut
int PlaySystemSound(const CString& strSound, const CString& strOption);      // play a sound
MS2Ptr<CMsgBoxData> CreateMessageBox(int nType, CStringW text, void* pListener, CStringW tag);   // create a message box
void FUN_140d73c60(MS2Ptr<CMsgBoxData> box);                                // show it
#ifndef MS2_GMS2
unsigned short FUN_1406438e0(JobSkillData* pData, unsigned short nLevel);
#endif  // !MS2_GMS2

// the three view classes of the movie children (vfunc 24 repaints)
class Unk_SkillPacketView : public UIDialog { public: void FUN_vfunc_79_base(CInPacket& packet); };

extern Unk_Inventory g_143ab2a90;
template <class T> T* Unk_SkillDialog(int nId)
{
    if (((void*)TSingleton<CUIService>::GetInstance()))
    {
        MS2Ptr<UIObject> sp = TSingleton<CUIService>::GetInstance()->FindObject(static_cast<eUIClassID>(nId));
        if (sp.get())
            return dynamic_cast<T*>((UIObject*)sp);
    }
    return 0;
}

CStringW FUN_1418fe870(int nType, int* pnValue, unsigned nFlag);                 // money text by pay type
unsigned __int64 ParseUInt64W(const CStringW& str);                                 // the uid in the text

CString GetXmlPath(const CString& strDir, const CString& strFile);       // Table/<file>
int XmlQuery(class TiXmlElement* pElem, const char* pszName, CStringW& strOut);   // wide string attribute
struct Unk_XmlElement;
void FUN_14028fd90(Unk_XmlElement* pParent, const char* pszName, const char* pszAttr1, const char* pszAttr2,
                   std::vector<Unk_XmlElement*>& out);

// ---- construction ----

// @0x140ec4e50
UISkillBookTreeDialog::UISkillBookTreeDialog()
    : m_strSlotPrefix("skillTreeSlot"), m_simulators(17, 0.75f, 0.25f, 2.25f, 10), m_spSimulator(), m_tabs(10),
      m_slotOrder(17, 0.75f, 0.25f, 2.25f, 10), m_nMaxTabs(1), m_nShownTabId(0), m_nJobLevel(0), m_spCache(0),
      m_autoDistribute(17, 0.75f, 0.25f, 2.25f, 10)
{
    m_spButtonBar = 0;
    m_spAddButton = 0;
    m_n290 = 0;
    m_nWaitServer = 0;
    m_88 = 1;
    SetTweenEnabled(1);
    LoadAutoDistribute();
}

// @0x140ec50b0
UISkillBookTreeDialog::~UISkillBookTreeDialog()
{
}

// @0x140ec51c0
CString UISkillBookTreeDialog::GetTypeName()
{
    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0xca))
        return "SkillBookTreeDialog_jobchange01";
    else
        return "SkillBookTreeDialog";
}

// @0x140ec5250
int UISkillBookTreeDialog::vfunc_84()
{
    if (vfunc_55() != 0)
        return 0;
    return 1;
}

// @0x140ec5290
int UISkillBookTreeDialog::vfunc_oa0_1()
{
    if (vfunc_55() != 0)
        return 0;
    return 1;
}

// @0x140ec52e0
int UISkillBookTreeDialog::vfunc_65()
{
    if (!UIDialog::vfunc_65())
        return 0;
    TSingleton<UIStatusEventDispatcher>::GetInstance()->FUN_141b0cd00(static_cast<UIStatusEventListener*>(this));
    return 1;
}

// @0x140ec5340
void UISkillBookTreeDialog::vfunc_67()
{
    MyPC* pPlayer = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer != 0)
        ((class PC*)(class MyPC*)(pPlayer))->GetJobSystem()->RequestReset();
    TSingleton<UIStatusEventDispatcher>::GetInstance()->FUN_141b0cd90(static_cast<UIStatusEventListener*>(this));
    FUN_140a36d00(m_strSlotPrefix);
    UIRewardNotify* pNotify = FindRewardNotify(0x4e5d);
    if (pNotify != 0)
        pNotify->NotifySkillBookDialog(false);
    m_n290 = 0;
    m_nWaitServer = 0;
    m_nShownTabId = 0;
    m_nMaxTabs = 1;
    m_simulators.RemoveAll();
    m_spSimulator = 0;
    UIDialog::vfunc_67();
}

// @0x140ec5460
int UISkillBookTreeDialog::vfunc_73()
{

#ifdef MS2_GMS2
    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0xae))
    {
        MS2Ptr<CFieldDataCli> spField = ((WorldService*)(WorldService::GetInstance()))->GetFieldData();
        if (spField != 0 && spField->IsSurvivalField())
            return 0;
    }
#endif  // MS2_GMS2
    return UIDialog::vfunc_73();
}

// @0x140ec5480
void UISkillBookTreeDialog::OnLoadInit()
{
    UIObject::OnLoadInit();
    if ((m_spCache ? true : false) && FUN_1401d1320(m_spCache.get()))
        LoadAutoDistribute();
    UIRewardNotify* pNotify = FindRewardNotify(0x4e5d);
    if (pNotify != 0)
        pNotify->NotifySkillBookDialog(true);
}

// @0x140ec5520
void UISkillBookTreeDialog::vfunc_26()
{
    UIDialog::vfunc_26();
    m_spButtonBar = 0;
    m_spAddButton = 0;
}

// ---- the window's state ----

// @0x140ecb130
int UISkillBookTreeDialog::GetJobSkillPoint(int nJobLevel)
{
#ifndef MS2_GMS2
    std::map<int, long> points = DAT_143ab32e8[nJobLevel];
    return points[m_nJobLevel];
#else   // MS2_GMS2
    SubJobPointMapPtr spPoints;
    unsigned nPoint = 0;
    if (DAT_143ab32e8.Lookup((Unk_SkillPointSource)nJobLevel, spPoints))
    {
        if (spPoints.get() != 0)
            spPoints->Lookup(reinterpret_cast<T_eSubJobLevel&>(m_nJobLevel), nPoint);
    }
    return nPoint;
#endif  // !MS2_GMS2
}

// @0x140ecf2d0
MS2Ptr<CSkillBookTreeTabConfig> UISkillBookTreeDialog::FindTab(__int64 nTabId)
{
    for (POSITION pos = m_tabs.GetHeadPosition(); pos != 0; m_tabs.GetNext(pos))
    {
        MS2Ptr<CSkillBookTreeTabConfig> spTab = m_tabs.GetAt(pos);
        if (spTab->m_nId == nTabId)
            return spTab;
    }
    return 0;
}

// @0x140ecf5f0
BOOL UISkillBookTreeDialog::IsCurrentTab(__int64 nTabId)
{
    return m_nTabId == nTabId;
}

// @0x140ecf1c0
void UISkillBookTreeDialog::SelectTab(__int64 nTabId)
{
    MS2Ptr<CSkillBookTreeTabConfig> spTab = FindTab(nTabId);
    if (spTab == 0)
        return;
    MyPC* pPlayer = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return;
    MS2Ptr<CSkillPointSimulator> spSim(0);
    if (!m_simulators.Lookup(nTabId, spSim))
        return;
    m_spSimulator = spSim;
    m_nShownTabId = nTabId;
}

// @0x140ec8ad0
MS2Ptr<CSkillPointSimulator> UISkillBookTreeDialog::GetSimulator()
{
    return m_spSimulator;
}

// @0x140ecce40
int UISkillBookTreeDialog::HasPendingChanges()
{
    if (m_spSimulator == 0)
        return 0;
    MyPC* pPlayer = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return 0;
    if (IsCurrentTab(m_nShownTabId))
        return ((class PC*)(class MyPC*)(pPlayer))->GetJobSystem()->GetTotalPoint() > 0u || m_spSimulator->GetSpentPoints(m_nJobLevel) > 0u;
    return m_spSimulator->GetSpentPoints(m_nJobLevel) > 0u;
}

// @0x140ecd4b0
int UISkillBookTreeDialog::CanApply()
{
    MyPC* pPlayer = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return 0;
    if (pPlayer->vfunc_65() != 0)
    {
        ShowMessageBox(GetStringCommonByKey(L"s_msg_skillbook_set_disable_battle"), 0, 0, L"");
        return 0;
    }
    MS2Ptr<CFieldDataCli> spField = WorldService::GetInstance()->GetFieldData();
    if (spField == 0)
        return 0;
    if (spField->HasLimitContent(0x10) != 0)
    {
        ShowMessageBox(GetStringCommonByKey(L"s_msg_skillbook_set_disable_field"), 0, 0, L"");
        return 0;
    }
    return 1;
}

// @0x140ecd6d0
int UISkillBookTreeDialog::CheckApply(bool bNotify)
{
    if (((class Unk_SkillService*)((void*)GetClientPlatform()))->State() == 1)
    {
        if (bNotify == true)
            ShowMessageBox(FUN_14028dee0(0x688, *reinterpret_cast<Common::Constants::Value<int>*>(((char*)GetClientConstants()) + 0x6aa8 /*GMS2 0x70b0*/)->Get(), BlockFormat(0x5c0)), 0, 0, L"");
        return 1;
    }
    return 0;
}

// ---- the movie ----

// @0x140ece840
void UISkillBookTreeDialog::PlayChangeEffect(int nSkillId)
{
    if (m_30 == 0)
        return;
    m_30->Invoke("playChangeEffect", (unsigned int)nSkillId);
}

// @0x140ecc850
void UISkillBookTreeDialog::UpdateSubJobLevel()
{
    m_30->Invoke("SetSelectedSubJobLevel", m_nJobLevel - 1 /*GMS2 0*/);
}

// @0x140ecb540
void UISkillBookTreeDialog::RefreshJob()
{
    if (m_30 == 0)
        return;
    MyPC* pPlayer = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return;
    int nJob = pPlayer->GetJobGroupId();
    RefreshJobSkills(nJob);
    RefreshRemainPoint();
    RefreshPoints();
}

// @0x140ecb5c0
void UISkillBookTreeDialog::RefreshTabButtons(int bKeepSelection)
{
    if (m_tabs.IsEmpty())
        return;
    if (m_spButtonBar.IsNull())
        return;
    m_spButtonBar->ClearDataProvider();
    int nSelected = 0;
    int nIndex = 0;
    for (POSITION pos = m_tabs.GetHeadPosition(); pos != 0; m_tabs.GetNext(pos))
    {
        MS2Ptr<CSkillBookTreeTabConfig> spTab = m_tabs.GetAt(pos);
        CStringW strId = StringFormat(L"{0}", reinterpret_cast<const unsigned __int64&>(spTab->m_nId));
        m_30->Invoke("AddTab", CStringW(spTab->m_strName), CStringW(strId), 0);
        if (spTab->m_nId == m_nTabId)
            nSelected = nIndex;
        nIndex++;
    }
    if (bKeepSelection == 0)
        m_spButtonBar->SetSelectedIndex(nSelected);
}

// @0x140ec8220
void UISkillBookTreeDialog::RefreshSlotsIfShown()
{
    if (m_30 == 0 || FUN_141924630() == 0)
        return;
    RefreshSlots(1);
    m_nWaitServer = 0;
}

// @0x140ec91c0
void UISkillBookTreeDialog::RegisterShortcut(int nSkillId)
{
    int nSlot = ((class CKeyTable*)(void*)(((void*)GetKeyTable())))->FUN_140a700b0();
    FUN_14092fac0(nSkillId, 0, 0, nSlot);
}

// @0x140ec9130
bool UISkillBookTreeDialog::AddPaidTab(CStringW strName)
{
    SelectTab(AddTab(strName, 1));
    RequestTree(m_nShownTabId, 0, 0 /*GMS2 2*/);
    RefreshTabButtons(1);
    RefreshSlots(0);
    return true;
}

// @0x140ecb1a0
void UISkillBookTreeDialog::RenameTab(__int64 nTabId, CStringW strName)
{
    MS2Ptr<CSkillBookTreeTabConfig> spTab = FindTab(nTabId);
    if (!spTab)
        return;
    spTab->m_strName = strName;
    if (m_30.get() != 0)
        m_30->Invoke("renameTab", (unsigned __int64)nTabId, CStringW(strName));
    RequestTree(nTabId, 0, 0 /*GMS2 2*/);
}

// @0x140ecb300
void UISkillBookTreeDialog::RefreshSlots(int bKeep)
{
    if (m_30 == 0)
        return;
    MyPC* pPlayer = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return;
    if (m_spSimulator == 0)
        return;
    if (bKeep == 0)
    {
#ifndef MS2_GMS2
        std::vector<JobSkillPtr> skills;
        m_spSimulator->GetMerged(skills, 0);
        FUN_140a36d00(m_strSlotPrefix);
        FUN_140a36c30(m_strSlotPrefix, skills);
        m_slotOrder.RemoveAll();
        int nIndex = 0;
        std::vector<JobSkillPtr>& range = skills;
        JobSkillPtr* it = ((std::vector<MS2Ptr<JobSkill>, std::allocator<MS2Ptr<JobSkill>>>*)(void*)(&range))->_Unchecked_begin();
        JobSkillPtr* itEnd = ((std::vector<MS2Ptr<JobSkill>, std::allocator<MS2Ptr<JobSkill>>>*)(void*)(&range))->_Unchecked_end();
        for (; it != itEnd; ++it)
        {
            JobSkillPtr& spSkill = *it;
            int nSlot = nIndex;
            m_slotOrder.SetAt(spSkill->GetID(), nSlot);
            nIndex++;
        }
#else   // MS2_GMS2
        JobSkillList skills;
        m_spSimulator->GetMerged(skills, 2);
        FUN_140a36d00(m_strSlotPrefix);
        FUN_140a36c30(m_strSlotPrefix, skills);
        m_slotOrder.RemoveAll();
        int nIndex = 0;
        for (POSITION pos = skills.GetHeadPosition(); pos != 0; skills.GetNext(pos))
        {
            JobSkillPtr spSkill = skills.GetAt(pos);
            m_slotOrder.SetAt(spSkill->GetID(), nIndex);
            nIndex++;
        }
#endif  // !MS2_GMS2
    }
    RefreshJob();
    if (bKeep != 0)
        RefreshTree();
    else
        RefreshAll();
    ASDialog* pDialog = dynamic_cast<ASDialog*>((AScript*)m_30);
    if (pDialog != 0)
        reinterpret_cast<Unk_ASDialogSlots*>(pDialog)->Invalidate(true);
}

// ---- tabs ----

// @0x140ece8b0
__int64 UISkillBookTreeDialog::AddTab(const CStringW& strName, int bFree)
{
    MyPC* pPlayer = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return 0;
    MS2Ptr<CSkillBookTreeTabConfig> spTab(new CSkillBookTreeTabConfig);
    spTab->m_strName = strName;
#ifndef MS2_GMS2
    std::vector<JobSkillPtr> skills;
    ((class PC*)(class MyPC*)(pPlayer))->GetJobSystem()->GetSkills(skills, 0, true);
#else   // MS2_GMS2
    JobSkillList skills;
    ((class PC*)(class MyPC*)(pPlayer))->GetJobSystem()->GetSkills(skills, 0, 0, 1);
    ((class PC*)(class MyPC*)(pPlayer))->GetJobSystem()->GetSkills(skills, 0, 1, 1);
#endif  // !MS2_GMS2
    MS2Ptr<CSkillPointSimulator> spSim(new CSkillPointSimulator);
#ifndef MS2_GMS2
    spSim->Reset(pPlayer->vfunc_78(), reinterpret_cast<PC*>(pPlayer)->GetSubJob(), skills, DAT_143ab32f8, GetCharacterLevel(pPlayer));
#else   // MS2_GMS2
    spSim->Reset(pPlayer->vfunc_78(), reinterpret_cast<PC*>(pPlayer)->GetSubJob(), skills, DAT_143ab32f8);
#endif  // !MS2_GMS2
    if (bFree != 0)
        spSim->ResetRank(0 /*GMS2 2*/);
    ATL::CAtlArray<unsigned> ids;
    ATL::CAtlArray<unsigned> points;
    spSim->GetUsedPoints(ids, points, 0 /*GMS2 2*/);
    for (unsigned i = 0; i < ids.GetCount(); i++)
    {
        unsigned nSkill = ids[i];
        unsigned nPoint = points[i];
        spTab->m_slots.SetAt(nSkill, nPoint);
    }
    m_simulators.SetAt(spTab->m_nId, spSim);
    m_tabs.AddTail(spTab);
    return spTab->m_nId;
}

// @0x140ecec20
void UISkillBookTreeDialog::LoadTab(MS2Ptr<CSkillBookTreeTabConfig> spTab)
{
    if (spTab == 0)
        return;
    MyPC* pPlayer = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return;
#ifndef MS2_GMS2
    std::vector<JobSkillPtr> skills;
    ((class PC*)(class MyPC*)(pPlayer))->GetJobSystem()->GetSkills(skills, 0, true);
#else   // MS2_GMS2
    JobSkillList skills;
    ((class PC*)(class MyPC*)(pPlayer))->GetJobSystem()->GetSkills(skills, 0, 0, 1);
    ((class PC*)(class MyPC*)(pPlayer))->GetJobSystem()->GetSkills(skills, 0, 1, 1);
#endif  // !MS2_GMS2
    MS2Ptr<CSkillPointSimulator> spSim(new CSkillPointSimulator);
#ifndef MS2_GMS2
    spSim->Reset(pPlayer->vfunc_78(), reinterpret_cast<PC*>(pPlayer)->GetSubJob(), skills, DAT_143ab32f8, GetCharacterLevel(pPlayer));
#else   // MS2_GMS2
    spSim->Reset(pPlayer->vfunc_78(), reinterpret_cast<PC*>(pPlayer)->GetSubJob(), skills, DAT_143ab32f8);
#endif  // !MS2_GMS2
    ATL::CAtlArray<unsigned> ids;
    ATL::CAtlArray<unsigned> points;
    for (POSITION pos = spTab->m_slots.GetStartPosition(); pos != 0; spTab->m_slots.GetNext(pos))
    {
        unsigned nSkill = spTab->m_slots.GetKeyAt(pos);
        unsigned nPoint = spTab->m_slots.GetValueAt(pos);
        ids.Add(nSkill);
        points.Add(nPoint);
    }
    spSim->AutoDistribute(ids, points);
    spSim->Commit(0 /*GMS2 2*/);
    m_simulators.SetAt(spTab->m_nId, spSim);
}

// @0x140ecef10
void UISkillBookTreeDialog::RefreshTabs(__int64 nTabId)
{
    MyPC* pPlayer = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return;
    MS2Ptr<CSkillBookTreeTabConfig> spTab = FindTab(nTabId);
    if (spTab == 0)
        return;
    MS2Ptr<CSkillPointSimulator> spSim(0);
    if (!m_simulators.Lookup(spTab->m_nId, spSim))
        return;
    spTab->m_slots.RemoveAll();
#ifndef MS2_GMS2
    std::vector<JobSkillPtr> skills;
    ((class PC*)(class MyPC*)(pPlayer))->GetJobSystem()->GetSkills(skills, 0, true);
#else   // MS2_GMS2
    JobSkillList skills;
    ((class PC*)(class MyPC*)(pPlayer))->GetJobSystem()->GetSkills(skills, 0, 0, 1);
    ((class PC*)(class MyPC*)(pPlayer))->GetJobSystem()->GetSkills(skills, 0, 1, 1);
#endif  // !MS2_GMS2
#ifndef MS2_GMS2
    spSim->Reset(pPlayer->vfunc_78(), reinterpret_cast<PC*>(pPlayer)->GetSubJob(), skills, DAT_143ab32f8, GetCharacterLevel(pPlayer));
#else   // MS2_GMS2
    spSim->Reset(pPlayer->vfunc_78(), reinterpret_cast<PC*>(pPlayer)->GetSubJob(), skills, DAT_143ab32f8);
#endif  // !MS2_GMS2
    ATL::CAtlArray<unsigned> ids;
    ATL::CAtlArray<unsigned> points;
    spSim->GetUsedPoints(ids, points, 0 /*GMS2 2*/);
    for (unsigned i = 0; i < ids.GetCount(); i++)
    {
        unsigned nSkill = ids[i];
        unsigned nPoint = points[i];
        spTab->m_slots.SetAt(nSkill, nPoint);
    }
}

// @0x140ecf3d0
void UISkillBookTreeDialog::PromptAddTab()
{
    if (MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(10, GetStringCommonByKey(L"s_skillbook_tree_config_add_tab"), 0, L""))
    {
        CStringW strText;
        spBox->SetInput(0, strText, 10, 0, 0);
        spBox->SetCallback(SkillBoxDelegate(this, &UISkillBookTreeDialog::OnAddTabConfirm));
        FUN_140d73c60(spBox);
    }
}

// ---- status events ----

// @0x140ec7750
void UISkillBookTreeDialog::vfunc_oa0_7(int a1, CStringW s)
{
    vfunc_67();
}

// @0x140ec76d0
void UISkillBookTreeDialog::vfunc_oa0_9(unsigned short nLevel)
{
    if (m_spSimulator == 0)
        return;
    m_spSimulator->SetLevel(nLevel);
    RefreshJob();
    RefreshTree();
}

// @0x140ec77b0
void UISkillBookTreeDialog::vfunc_oa0_28()
{
    if (m_spSimulator == 0)
        return;
    m_spSimulator->SetExtraPoints(DAT_143ab32f8);
    RefreshJob();
    RefreshTree();
}

// @0x140ec7830
void UISkillBookTreeDialog::vfunc_oa0_21()
{
    if (m_spSimulator == 0)
        return;
    RefreshJob();
    RefreshTree();
}

// @0x140ec7420
int UISkillBookTreeDialog::vfunc_71()
{
    BOOL bChanged = FALSE;
    for (POSITION pos = m_simulators.GetStartPosition(); pos != 0; m_simulators.GetNext(pos))
    {
        MS2Ptr<CSkillPointSimulator> spSim = m_simulators.GetValueAt(pos);
        if (spSim->IsChanged())
        {
            bChanged = TRUE;
            break;
        }
    }
    if (!bChanged)
        return 0;
    if (CheckApply(false) == 1)
    {
        vfunc_67();
        return 1;
    }
    MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(1, GetStringCommonByKey(L"s_msg_skillbook_close_apply_msg"), 0, L"");
    spBox->SetCallback(SkillBoxDelegate(this, &UISkillBookTreeDialog::OnCloseConfirm));
    FUN_140d73c60(spBox);
    return 1;
}

// ---- message box results ----

// @0x140eca7e0
bool UISkillBookTreeDialog::OnCloseConfirm(int nResult, const CMsgBoxData& box)
{
    if (nResult == 0)
    {
        RequestTree(0, 0, 0 /*GMS2 2*/);
        SelectTab(m_nTabId);
        RequestJob(0, 0, 0 /*GMS2 2*/);
        FUN_1412751b0(GetStringCommonByKey(L"s_msg_skillbook_apply_skill"), 0x14);
    }
    FUN_14151f200();
    vfunc_67();
    return true;
}

// @0x140eca480
bool UISkillBookTreeDialog::OnResetConfirm(int nResult, const CMsgBoxData& box)
{
    if (nResult == 0)
    {
        int nRank = 0 /*GMS2 2*/;
        if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0xca))
        {
            int nArgs = box.FUN_141a02e50(0, 0);
        if (nArgs > 1 /*GMS2 0*/)
            {
                bool bFirst = const_cast<CMsgBoxData&>(box).IsCheckbox0Checked();
                bool bSecond = const_cast<CMsgBoxData&>(box).IsCheckbox1Checked();
                if (bFirst && bSecond)
                    nRank = 0 /*GMS2 2*/;
                else if (bFirst)
                    nRank = 1 /*GMS2 0*/;
                else if (bSecond)
                    nRank = 2 /*GMS2 1*/;
            }
        }
        m_spSimulator->ResetRank(nRank);
        RequestTree(m_nShownTabId, 0, nRank);
        if (IsCurrentTab(m_nShownTabId))
        {
            COutPacket packet(static_cast<int>(SendOp::Job), 0);
            packet.Encode1(10);
            packet.Encode4(nRank);
            FUN_140710590(packet);
            m_nWaitServer = 1;
        }
        else
        {
            RefreshSlots(1);
        }
        FUN_1412751b0(GetStringCommonByKey(L"s_msg_skillbook_reset_skill"), 0x14 /*GMS2 0xe*/);
    }
    FUN_14151f200();
    return true;
}

// @0x140eca690
bool UISkillBookTreeDialog::OnApplyConfirm(int nResult, const CMsgBoxData& box)
{
    if (nResult == 0)
    {
        int nRank = 0 /*GMS2 2*/;
        int nArgs = box.FUN_141a02e50(0, 0);
        if (nArgs > 1 /*GMS2 0*/)
        {
            bool bFirst = const_cast<CMsgBoxData&>(box).IsCheckbox0Checked();
            bool bSecond = const_cast<CMsgBoxData&>(box).IsCheckbox1Checked();
            if (bFirst && bSecond)
                nRank = 0 /*GMS2 2*/;
            else if (bFirst)
                nRank = 1 /*GMS2 0*/;
            else if (bSecond)
                nRank = 2 /*GMS2 1*/;
        }
        RequestTree(m_nShownTabId, 0, nRank);
        RequestJob(0, 0, nRank);
        FUN_1412751b0(GetStringCommonByKey(L"s_msg_skillbook_apply_skill"), 0x14 /*GMS2 0xe*/);
    }
    FUN_14151f200();
    return true;
}

// @0x140eca8c0
bool UISkillBookTreeDialog::OnApplyTabConfirm(int nResult, const CMsgBoxData& box)
{
    if (nResult == 0)
    {
        MS2Ptr<CSkillBookTreeTabConfig> spTab = FindTab(m_nShownTabId);
        if (spTab == 0)
            return false;
        m_nTabId = spTab->m_nId;
        RequestTree(0, 1, 0 /*GMS2 2*/);
        RequestJob(0, 1, 0 /*GMS2 2*/);
        ShowSystemNotice(FUN_14028dfa0<CStringW>(L"s_skillbook_tree_config_apply_tab", spTab->m_strName), 1, 1);
    }
    FUN_14151f200();
    return true;
}

// @0x140ec8b20
bool UISkillBookTreeDialog::OnRenameConfirm(int nResult, const CMsgBoxData& box)
{
    if (nResult == 0)
    {
        CStringW strName = box.FUN_141a02d50();
        strName = strName.Mid(strName.Find(L',', 0) + 1);
        __int64 nTabId = 0;
        box.FUN_140b19130(0, nTabId);
        if (strName.IsEmpty())
            return false;
        if (MS2Ptr<CBanTextChecker> spFilter = TSingleton<CommonString>::GetInstance()->GetChecker())
        {
            CStringW strMsg;
            if (spFilter->CheckAutoDistributeEntryName(strName, strMsg) != 0)
            {
                ShowSystemNotice(strMsg, 1, 1);
                return false;
            }
        }
        COutPacket packet(static_cast<int>(SendOp::RequestSkillBookTree), 0);
        packet.Encode1(2);
        packet.Encode8(nTabId);
        packet.WriteUnicodeString(strName);
        FUN_140710590(packet);
        FUN_14151f200();
        return true;
    }
    return true;
}

// @0x140ec8d30
bool UISkillBookTreeDialog::OnAddTabConfirm(int nResult, const CMsgBoxData& box)
{
    if (nResult == 0)
    {
        if (m_tabs.GetCount() >= (unsigned)m_nMaxTabs)
            return false;
        CStringW strName = box.FUN_141a02d50();
        strName = strName.Mid(strName.Find(L',', 0) + 1);
        if (strName.IsEmpty())
            return false;
        Unk_BlockList command(0x4f2d);
        command.Add("AddTab", CStringW(strName), 0);
#ifndef MS2_GMS2
        command.SetEnabled(true);
#endif  // !MS2_GMS2
        if (((class Unk_SkillService*)((void*)GetClientPlatform()))->Execute(command) == 1)
            return AddPaidTab(CStringW(strName));
    }
    return true;
}

// @0x140ec8f60
bool UISkillBookTreeDialog::OnAddTabPayConfirm(int nResult, const CMsgBoxData& box)
{
    if (nResult == 0)
    {
        if (m_tabs.GetCount() >= 3)
            return false;
        bool bCoupon = const_cast<CMsgBoxData&>(box).IsCheckbox0Checked();
        int bHasCoupon = 0;
        if (bCoupon)
        {
            MS2Ptr<CItem> spCoupon = g_143ab2a90.FindItemByTag(0x76);
            if (spCoupon.get() != 0)
                bHasCoupon = 1;
        }
        unsigned __int64 nPrice = *reinterpret_cast<Common::Constants::Value<unsigned int>*>(((char*)GetClientConstants()) + 0x8bb8 /*GMS2 0x9240*/)->Get();
        int bEnough = 0;
        if (((class Unk_SkillService*)((void*)GetClientPlatform()))->HasMoney(nPrice) == true)
            bEnough = 1;
        else if (((class Unk_SkillService*)((void*)GetClientPlatform()))->HasMeret(nPrice) == true)
            bEnough = 1;
        if (!bHasCoupon && !bEnough)
        {
            ((class CUIService*)(void*)(((void*)TSingleton<CUIService>::GetInstance())))->FUN_141add1f0();
            return true;
        }
        COutPacket packet(static_cast<int>(SendOp::RequestSkillBookTree), 0);
        packet.Encode1(4);
        packet.Encode4(0x4f2d);
        packet.WriteBool(bCoupon);
        FUN_140710590(packet);
        m_nWaitServer = 1;
    }
    return true;
}

// @0x140ec9c20
void UISkillBookTreeDialog::RequestTree(__int64 nTabId, int bKeep, int nRank)
{
    if (bKeep == 0)
    {
        for (POSITION pos = m_tabs.GetHeadPosition(); pos != 0; m_tabs.GetNext(pos))
        {
            MS2Ptr<CSkillBookTreeTabConfig> spTab = m_tabs.GetAt(pos);
            if (spTab == 0)
                continue;
            if (nTabId != 0 && spTab->m_nId != nTabId)
                continue;
            MS2Ptr<CSkillPointSimulator> spSim(0);
            if (!m_simulators.Lookup(spTab->m_nId, spSim))
                continue;
            spTab->m_slots.RemoveAll();
            ATL::CAtlArray<unsigned> ids;
            ATL::CAtlArray<unsigned> points;
            spSim->GetUsedPoints(ids, points, nRank);
            for (unsigned int i = 0; i < ids.GetCount(); i++)
            {
                unsigned nSkill = ids[i];
                unsigned nPoint = points[i];
                spTab->m_slots.SetAt(nSkill, nPoint);
            }
        }
    }
    COutPacket packet(static_cast<int>(SendOp::RequestSkillBookTree), 0);
    packet.Encode1(1);
    packet.Encode8(m_nTabId);
    packet.Encode8(nTabId);
    packet.Encode4(nRank);
    packet.Encode4(m_tabs.GetCount());
    for (POSITION pos = m_tabs.GetHeadPosition(); pos != 0; m_tabs.GetNext(pos))
    {
        MS2Ptr<CSkillBookTreeTabConfig> spTab = m_tabs.GetAt(pos);
        if (spTab == 0)
            continue;
        spTab->Write(&packet);
    }
    FUN_140710590(packet);
}

// @0x140ec9fd0
void UISkillBookTreeDialog::PromptChangeTab()
{
    if (CanApply() == 0)
        return;
    if (CheckApply(true) == 1)
        return;
    MS2Ptr<CSkillBookTreeTabConfig> spTab = FindTab(m_nShownTabId);
    if (spTab == 0)
        return;
    MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(1, FUN_14028dfa0<CStringW>(L"s_skillbook_tree_config_change_tab", spTab->m_strName), 0, L"");
    spBox->SetCallback(SkillBoxDelegate(this, &UISkillBookTreeDialog::OnApplyTabConfirm));
    FUN_140d73c60(spBox);
}

// @0x140ec9200
void UISkillBookTreeDialog::RequestJob(int bConfirm, int bAll, int nRank)
{
    if (m_spSimulator == 0)
        return;
    if (CanApply() == 0)
        return;
    MyPC* pPlayer = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return;
    unsigned nBadSkill = 0;
    if (m_spSimulator->Validate(&nBadSkill) == 0)
        return;
    if (IsCurrentTab(m_nShownTabId) == 0)
    {
        RequestTree(m_nShownTabId, nRank, 0 /*GMS2 2*/);
        return;
    }
#ifndef MS2_GMS2
    std::vector<JobSkillPtr> skills;
    if (bAll != 0)
        m_spSimulator->GetSnapshot(skills, 0);
#else   // MS2_GMS2
    JobSkillList skills;
    if (bAll != 0)
        m_spSimulator->GetSnapshot(skills, 2);
#endif  // !MS2_GMS2
    else
        m_spSimulator->GetMerged(skills, nRank);
    COutPacket packet(static_cast<int>(SendOp::Job), 0);
    packet.Encode1(bConfirm != 0 ? 0xb : 9);
#ifndef MS2_GMS2
    packet.Encode4(skills.size());
    std::vector<JobSkillPtr>& range = skills;
    JobSkillPtr* it = ((std::vector<MS2Ptr<JobSkill>, std::allocator<MS2Ptr<JobSkill>>>*)(void*)(&range))->_Unchecked_begin();
    JobSkillPtr* itEnd = ((std::vector<MS2Ptr<JobSkill>, std::allocator<MS2Ptr<JobSkill>>>*)(void*)(&range))->_Unchecked_end();
    for (; it != itEnd; ++it)
    {
        JobSkillPtr& spSkill = *it;
        packet.Encode4(spSkill->GetID());
        packet.Encode2(spSkill->m_nLevel);
        packet.WriteBool(spSkill->m_bLearned);
    }
#else   // MS2_GMS2
    packet.Encode4((unsigned)skills.GetCount());
    for (POSITION pos = skills.GetHeadPosition(); pos != 0; skills.GetNext(pos))
    {
        JobSkillPtr spSkill = skills.GetAt(pos);
        if (spSkill == 0)
            continue;
        packet.Encode4(spSkill->GetID());
        packet.Encode2(spSkill->m_nLevel);
        packet.WriteBool(spSkill->m_bLearned != 0);
    }
#endif  // !MS2_GMS2
    FUN_140710590(packet);
    m_nWaitServer = 1;
#ifndef MS2_GMS2
    std::vector<JobSkillPtr> applied;
#else   // MS2_GMS2
    JobSkillList applied;
#endif  // !MS2_GMS2
    if (bAll == 0)
    {
        m_spSimulator->GetChanged(applied, nRank);
        m_spSimulator->Commit(nRank);
    }
#ifndef MS2_GMS2
    std::vector<JobSkillPtr>& range2 = applied;
    JobSkillPtr* it2 = ((std::vector<MS2Ptr<JobSkill>, std::allocator<MS2Ptr<JobSkill>>>*)(void*)(&range2))->_Unchecked_begin();
    JobSkillPtr* itEnd2 = ((std::vector<MS2Ptr<JobSkill>, std::allocator<MS2Ptr<JobSkill>>>*)(void*)(&range2))->_Unchecked_end();
    for (; it2 != itEnd2; ++it2)
    {
        JobSkillPtr& spSkill = *it2;
        PlayChangeEffect(spSkill->GetID());
    }
#else   // MS2_GMS2
    for (POSITION pos = applied.GetHeadPosition(); pos != 0; applied.GetNext(pos))
    {
        JobSkillPtr spSkill = applied.GetAt(pos);
        if (spSkill == 0)
            continue;
        PlayChangeEffect(spSkill->GetID());
    }
#endif  // !MS2_GMS2
    PlaySystemSound("System_Skillbook_Skill_Fixed_01", "");
}

// @0x140ec9610
void UISkillBookTreeDialog::PromptReset()
{
    if (CanApply() == 0)
        return;
    if (HasPendingChanges() == 0)
        return;
    if (CheckApply(true) == 1)
        return;
    MS2Ptr<CMsgBoxData> spBox(0);
    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0xca))
    {
        MyPC* pPlayer = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
        if (pPlayer == 0)
            return;
        int nLevel = TSingleton<JobTable>::GetInstance()->GetJobRank(reinterpret_cast<PC*>(pPlayer)->GetSubJob());
        if (nLevel > 0)
        {
            spBox = CreateMessageBox(0x19 /*GMS2 0x18*/, GetStringCommonByKey(L"s_msg_skillbook_reset_desc"), 0, L"");
            spBox->SetButtonPreset(1);
            spBox->SetCheckboxMust(1);
            spBox->SetCheckbox0(GetStringCommonByKey(L"s_msg_skillbook_skill_level_0"), m_nJobLevel == 1 /*GMS2 0*/);
            spBox->SetCheckbox1(GetStringCommonByKey(L"s_msg_skillbook_skill_level_1"), m_nJobLevel == 2 /*GMS2 1*/);
        }
        else
        {
            spBox = CreateMessageBox(1, GetStringCommonByKey(L"s_msg_skillbook_reset_desc"), 0, L"");
        }
        spBox->Append<int>(nLevel);
    }
    else
    {
        spBox = CreateMessageBox(1, GetStringCommonByKey(L"s_msg_skillbook_reset_desc"), 0, L"");
    }
    spBox->SetCallback(SkillBoxDelegate(this, &UISkillBookTreeDialog::OnResetConfirm));
    FUN_140d73c60(spBox);
}

// @0x140ec8280
void UISkillBookTreeDialog::ApplyDistribute(unsigned int nIndex)
{
    MyPC* pPlayer = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return;
    if (m_spSimulator == 0)
        return;
    TPtrValue<AutoDistributeArray> spList(0);
    int nJob = pPlayer->GetJobGroupId();
    if (!m_autoDistribute.Lookup(nJob, spList))
        return;
    AutoDistributeArray candidates;
    for (unsigned i = 0; i < spList->GetCount(); i++)
    {
        MS2Ptr<AutoDistribute> spItem = spList->GetAt(i);
        if (spItem->m_nSubJob != 0 && spItem->m_nSubJob != reinterpret_cast<PC*>(pPlayer)->GetSubJob())
            continue;
        candidates.Add(spItem);
    }
    if (candidates.GetCount() <= nIndex)
        return;
    MS2Ptr<AutoDistribute> spPick = candidates[nIndex];
    if (spPick == 0)
        return;
    ATL::CAtlArray<unsigned> ids;
    ids.Copy(spPick->m_skillIds);
    ATL::CAtlArray<unsigned> points;
    points.Copy(spPick->m_skillPoints);
    if (m_spSimulator->AutoDistribute(ids, points) == 0)
        return;
    if (IsCurrentTab(m_nShownTabId) != 0)
    {
        RequestTree(m_nShownTabId, 0, 0 /*GMS2 2*/);
        RequestJob(1, 0, 0 /*GMS2 2*/);
    }
    else
    {
        RequestTree(m_nShownTabId, 0, 0 /*GMS2 2*/);
        RefreshSlots(1);
        PlaySystemSound("System_Skillbook_Skill_Fixed_01", "");
    }
    FUN_1412751b0(GetStringCommonByKey(L"s_msg_skillbook_auto_distribute_skill"), 0x14);
}

// @0x140eca230
void UISkillBookTreeDialog::ApplyAutoDistribute()
{
    if (CanApply() == 0)
        return;
    if (CheckApply(true) == 1)
        return;
    MyPC* pPlayer = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return;
    TPtrValue<AutoDistributeArray> spList(0);
    int nJob = pPlayer->GetJobGroupId();
    if (!m_autoDistribute.Lookup(nJob, spList))
        return;
    if (spList->IsEmpty())
        return;
    UISkillBookAutoDistributeDialog* pDialog = Unk_SkillDialog<UISkillBookAutoDistributeDialog>(0x4f20);
    if (pDialog != 0)
    {
        if (pDialog->vfunc_55() != 0)
        {
            pDialog->m_names.RemoveAll();
            for (unsigned i = 0; i < spList->GetCount(); i++)
            {
                MS2Ptr<AutoDistribute> spItem = spList->GetAt(i);
                if (spItem->m_nSubJob != 0 && spItem->m_nSubJob != reinterpret_cast<PC*>(pPlayer)->GetSubJob())
                    continue;
                pDialog->m_names.Add(spItem->m_strName);
                pDialog->m_tooltips.Add(spItem->m_strTooltip);
            }
        }
        pDialog->FUN_1419246f0();
    }
}

// ---- skill point controls ----

// @0x140ecaa30
void UISkillBookTreeDialog::SkillPointUp(int nSkillId)
{
    if (m_spSimulator == 0)
        return;
    m_spSimulator->LevelUp(nSkillId);
    RefreshTree();
    PlayChangeEffect(nSkillId);
    RefreshJob();
}

// @0x140ecaab0
void UISkillBookTreeDialog::SkillPointDown(int nSkillId)
{
    if (m_spSimulator == 0)
        return;
    unsigned nBadSkill = 0;
    if (m_spSimulator->LevelDown(nSkillId, &nBadSkill) == 0)
    {
        ShowSystemNotice(FUN_14028dfa0<CStringW>(L"s_msg_skillbook_require_learn_skill", TSingleton<CStringTable>::GetInstance()->FUN_141811980(4, nBadSkill)), 1, 1);
    }
    else
    {
        RefreshTree();
        PlayChangeEffect(nSkillId);
        RefreshJob();
    }
}

// @0x140ecac10
void UISkillBookTreeDialog::RequireSkillEffect(int nSkillId, int bFlag)
{
    if (m_30 == 0)
        return;
    if (m_spSimulator == 0)
        return;
    JobSkillPtr spSkill = m_spSimulator->GetEditSkill(nSkillId);
    if (spSkill == 0)
        return;
    if (spSkill->m_bLearned)
        return;
    if (m_spSimulator->CanLevelUp(nSkillId) != 0)
        return;
#ifndef MS2_GMS2
    MyPC* pPlayer = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return;
    JobDataPtr spJob = ((class PC*)(class MyPC*)(pPlayer))->GetJobSystem()->GetJobData();
    if (spJob == 0)
        return;
    JobSkillDataPtr spData = spJob->FindSkill(spSkill->GetID());
    if (spData == 0)
        return;
    MS2Ptr<SkillLevelData> spLevel = reinterpret_cast<SkillDataTable*>(TSingleton<SkillDataTableCli>::GetInstance())->GetSkillLevelData(spSkill->GetID(), spSkill->m_nLevel);
    if (!spLevel)
        return;
    ATL::CAtlArray<unsigned>& requireIds = spData->m_requireSkillIDs;
    ATL::CAtlArray<unsigned short>& requireLevels = spData->m_requireSkillLevels;
#else   // MS2_GMS2
    MS2Ptr<SkillLevelData> spLevel = reinterpret_cast<SkillDataTable*>(TSingleton<SkillDataTableCli>::GetInstance())->GetSkillLevelData(spSkill->GetID(), spSkill->m_nLevel);
    if (spLevel == 0)
        return;
    const ATL::CAtlArray<unsigned>& requireIds = ((const Unk_SkillRequirement*)spLevel.get())->m_skillIds;
    const ATL::CAtlArray<unsigned short>& requireLevels = ((const Unk_SkillRequirement*)spLevel.get())->m_skillLevels;
#endif  // !MS2_GMS2
    for (unsigned i = 0; i < requireIds.GetCount(); i++)
    {
        JobSkillPtr spRequire = m_spSimulator->GetEditSkill(requireIds[i]);
        if (spRequire == 0)
            continue;
        if (!spRequire->m_bLearned || spRequire->m_nLevel < requireLevels[i])
        {
            CStringW strText = FUN_14028dfa0(CStringW(L"s_mag_skillbook_skillslot_require_level"), requireLevels[i]);
#ifndef MS2_GMS2
            m_30->Invoke("requireSkillEffect", (int)spRequire->GetID(), bFlag, CStringW(strText));
#else   // MS2_GMS2
            m_30->Invoke("requireSkillEffect", (unsigned long)spRequire->m_nId, bFlag, CStringW(strText));
#endif  // !MS2_GMS2
        }
    }
}

// ---- tooltips and labels ----

// @0x140ec8720
void UISkillBookTreeDialog::OnPointClick(const Scaleform::GFx::FunctionHandler::Params& params)
{
    MyPC* pPlayer = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return;
    unsigned nBase = JobSystem::GetLevelSkillPoint(pPlayer->vfunc_78(), m_nJobLevel);
#ifndef MS2_GMS2
    unsigned nExtra = DAT_143ab32f8[m_nJobLevel];
#else   // MS2_GMS2
    unsigned nExtra = 0;
    DAT_143ab32f8.Lookup((T_eSubJobLevel)m_nJobLevel, nExtra);
#endif  // !MS2_GMS2
    CStringW strText;
    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0xca))
    {
        unsigned short nLimit = *(unsigned short*)(((char*)GetClientConstants()) + 0x9718 /*GMS2 0x9fb8*/);
        if (m_nJobLevel == 2 /*GMS2 1*/)
            nLimit = *(unsigned short*)(((char*)GetClientConstants()) + 0x971a /*GMS2 0x9fba*/);
        unsigned nFirst = GetJobSkillPoint(1);
        unsigned nSecond = GetJobSkillPoint(2);
        unsigned nSum = nBase + nExtra;
#ifndef MS2_GMS2
        unsigned nTotal = nSum + GetCharacterLevel(pPlayer);
#else   // MS2_GMS2
        unsigned nTotal = nSum;
#endif  // !MS2_GMS2
        strText = FUN_14028dfa0(CStringW(L"s_msg_skillbook_skillpoint_tooltip_jobchange"), nTotal, nBase, nSecond, nFirst, nLimit);
    }
    else
    {
        unsigned nFirst = GetJobSkillPoint(1);
        unsigned nSecond = GetJobSkillPoint(2);
        unsigned nSum = nBase + nExtra;
#ifndef MS2_GMS2
        unsigned nTotal = nSum + GetCharacterLevel(pPlayer);
#else   // MS2_GMS2
        unsigned nTotal = nSum;
#endif  // !MS2_GMS2
        strText = FUN_14028dfa0(CStringW(L"s_msg_skillbook_skillpoint_tooltip"), nTotal, nBase, nSecond, nFirst);
    }
    ASTooltip tooltip(pPlayer, 1, 2);
    tooltip.SetTooltipClass("export_common_tooltip_tooltipText");
    tooltip.SetTooltipAlign(4);
    tooltip.SetText(strText);
    Scaleform::GFx::Value* pRetVal = params.pRetVal;
    *pRetVal = tooltip.GetValue();
}

// @0x140ecc030
void UISkillBookTreeDialog::RefreshRemainPoint()
{
    if (m_30 == 0)
        return;
    if (m_spSimulator == 0)
        return;
    MyPC* pPlayer = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return;
    int nRemain = m_spSimulator->GetRemainPoints(m_nJobLevel);
    bool bChanged = false;
    if (pPlayer->GetRemainingSkillPoints(m_nJobLevel) != nRemain)
        bChanged = true;
    m_30->FUN_140ed0fd0("setRemainSkillPoint", nRemain, bChanged);
    if (MS2Ptr<ASMovieClip> spPoint = static_cast<Unk_SkillDlgView*>(static_cast<UIDialog*>(this))->GetChild<ASMovieClip>("m_point"))
    {
        spPoint->SetExternalTooltipFunction(SkillClickDelegate(this, &UISkillBookTreeDialog::OnPointClick), 0);
        GetTooltipManager(2)->RegisterMouseEvent(spPoint->GetValue());
    }
}

// @0x140ecc2e0
void UISkillBookTreeDialog::RefreshPoints()
{
    if (MS2Ptr<ASButton> spApply = static_cast<Unk_SkillDlgView*>(static_cast<UIDialog*>(this))->GetChild<ASButton>("m_applySkill"))
    {
        unsigned bChanged = 0;
        if (m_spSimulator.get() != 0)
            bChanged = m_spSimulator->IsChanged();
        spApply->SetEnabled(bChanged);
        reinterpret_cast<Unk_ASDialogSlots*>(spApply.operator->())->Invalidate(true);
    }
    if (MS2Ptr<ASButton> spReset = static_cast<Unk_SkillDlgView*>(static_cast<UIDialog*>(this))->GetChild<ASButton>("m_skillReset"))
    {
        spReset->SetEnabled(HasPendingChanges());
        reinterpret_cast<Unk_ASDialogSlots*>(spReset.operator->())->Invalidate(true);
    }
    MS2Ptr<CSkillBookTreeTabConfig> spTab = FindTab(m_nShownTabId);
    if (spTab.get() != 0)
    {
        int bCurrent = spTab->m_nId == m_nTabId;
        if (MS2Ptr<ASButton> spUse = static_cast<Unk_SkillDlgView*>(static_cast<UIDialog*>(this))->GetChild<ASButton>("m_useCurrentTab"))
        {
            spUse->vfunc_4(bCurrent == 0 ? true : false);
            reinterpret_cast<Unk_ASDialogSlots*>(spUse.operator->())->Invalidate(true);
        }
        if (MS2Ptr<ASButton> spCurrent = static_cast<Unk_SkillDlgView*>(static_cast<UIDialog*>(this))->GetChild<ASButton>("m_currentTab"))
        {
            spCurrent->SetEnabled(0);
            spCurrent->vfunc_3(bCurrent);
            reinterpret_cast<Unk_ASDialogSlots*>(spCurrent.operator->())->Invalidate(true);
        }
    }
    if (MS2Ptr<ASButton> spDistribute = static_cast<Unk_SkillDlgView*>(static_cast<UIDialog*>(this))->GetChild<ASButton>("m_autoDistribute"))
    {
        unsigned bPoints = 0;
        if ((unsigned)m_spSimulator->GetTotalPoints(m_nJobLevel) > 0)
            bPoints = 1;
        spDistribute->SetEnabled(bPoints);
        reinterpret_cast<Unk_ASDialogSlots*>(spDistribute.operator->())->Invalidate(true);
    }
}

// @0x140ecb820
void UISkillBookTreeDialog::RefreshJobSkills(int nJobCode)
{
    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0xca))
    {
        if (MS2Ptr<ASMovieClip> spBody = static_cast<Unk_SkillDlgView*>(static_cast<UIDialog*>(this))->GetChild<ASMovieClip>("m_skillTreeBody"))
        {
#ifndef MS2_GMS2
            CString strJob = "job0";
            if (m_nJobLevel == 2)
                strJob = "job1";
#else   // MS2_GMS2
            CString strJob;
            strJob.Format("job%d", m_nJobLevel);
#endif  // !MS2_GMS2
            spBody->vfunc_15(strJob);
            if (MS2Ptr<ASMovieClip> spJob = spBody->FUN_1409b4560(strJob))
            {
                if (MS2Ptr<ASMovieClip> spSymbol = spJob->FUN_1409b4560("m_jobSymbol"))
                {
                    CString strFrame;
                    strFrame.Format("_%d", nJobCode);
                    spSymbol->vfunc_15(strFrame);
                }
            }
        }
#ifndef MS2_GMS2
        for (int i = 1; i < 3; i++)
        {
            CString strButton;
            if (i == 1)
                strButton = "m_subJobBtn0";
            else if (i == 2)
                strButton = "m_subJobBtn1";
#else   // MS2_GMS2
        for (unsigned i = 0; i < 2; i++)
        {
            CString strButton;
            strButton.Format("m_subJobBtn%d", i);
#endif  // !MS2_GMS2
            if (MS2Ptr<ASMovieClip> spButton = static_cast<Unk_SkillDlgView*>(static_cast<UIDialog*>(this))->GetChild<ASMovieClip>(strButton))
            {
                if (nJobCode == 1 && i > 0)
                    spButton->vfunc_3(0);
                else
                    spButton->vfunc_3(1);
                if (MS2Ptr<ASMovieClip> spOn = spButton->FUN_1409b4560("m_jobIconOn"))
                {
                    CString strFrame;
                    strFrame.Format("_%d", nJobCode);
                    spOn->vfunc_15(strFrame);
                }
                if (MS2Ptr<ASMovieClip> spOff = spButton->FUN_1409b4560("m_jobIconOff"))
                {
                    CString strFrame;
                    strFrame.Format("_%d", nJobCode);
                    spOff->vfunc_15(strFrame);
                }
            }
        }
        UpdateSubJobLevel();
    }
    else
    {
        if (MS2Ptr<ASMovieClip> spSymbol = static_cast<Unk_SkillDlgView*>(static_cast<UIDialog*>(this))->GetChild<ASMovieClip>("m_jobSymbol"))
        {
            CString strFrame;
            strFrame.Format("_%d", nJobCode);
            spSymbol->vfunc_15(strFrame);
        }
    }
    if (MS2Ptr<ASMovieClip> spLine = static_cast<Unk_SkillDlgView*>(static_cast<UIDialog*>(this))->GetChild<ASMovieClip>("m_treeLine"))
    {
        spLine->vfunc_3(1);
        CString strFrame;
        strFrame.Format("_%d", nJobCode);
        if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0xca))
        {
            if (m_nJobLevel == 2 /*GMS2 1*/)
                spLine->vfunc_3(0);
            else
                spLine->vfunc_15(strFrame);
        }
        else
            spLine->vfunc_15(strFrame);
    }
}

// ---- the skill icons ----

// @0x140ecd7e0
bool UISkillBookTreeDialog::IsChangedSkill(MS2Ptr<JobSkill> spSkill)
{
    MyPC* pPlayer = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return false;
#ifndef MS2_GMS2
    JobSkillPtr spCurrent = ((class PC*)(class MyPC*)(pPlayer))->GetJobSystem()->FindSkill(spSkill->GetID());
#else   // MS2_GMS2
    JobSkillPtr spCurrent = ((class PC*)(class MyPC*)(pPlayer))->GetJobSystem()->FindSkill(spSkill->m_nId);
#endif  // !MS2_GMS2
    if (spCurrent == 0)
        return false;
    if (spCurrent->m_bLearned != spSkill->m_bLearned)
        return true;
    if (spCurrent->m_nLevel != spSkill->m_nLevel)
        return true;
    return false;
}

// @0x140ece040
bool UISkillBookTreeDialog::IsLearnable(MS2Ptr<JobSkill> spSkill)
{
    MyPC* pPlayer = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return false;
    if (spSkill == 0)
        return false;
    bool bLearn = spSkill->m_bLearned;
    if (!bLearn)
    {
        unsigned short nLevel = pPlayer->GetSkillTree()->GetSkillLevel(spSkill->GetID());
        if (nLevel > 0)
            bLearn = true;
    }
    return bLearn;
}

// @0x140ece160
bool UISkillBookTreeDialog::IsDisabled(MS2Ptr<JobSkill> spSkill)
{
    MyPC* pPlayer = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return false;
    if (spSkill == 0)
        return true;
    bool bDisabled = m_spSimulator->CheckRequirements(spSkill->GetID(), spSkill->m_nLevel) == 0;
    if (bDisabled == true)
    {
        unsigned short nLevel = pPlayer->GetSkillTree()->GetSkillLevel(spSkill->GetID());
        if (nLevel > 0)
            bDisabled = false;
    }
    return bDisabled;
}

// @0x140ecdd90
unsigned short UISkillBookTreeDialog::GetLevelValue(MS2Ptr<JobSkill> spSkill)
{
    MyPC* pPlayer = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return 0;
    if (spSkill == 0)
        return 0;
    if (IsLearnable(spSkill))
    {
        MS2Ptr<SkillData> spData = reinterpret_cast<SkillDataTable*>(TSingleton<SkillDataTableCli>::GetInstance())->GetSkillData(spSkill->GetID());
        if (spData == 0)
            return 0;
        unsigned short nTier = pPlayer->GetSkillTree()->GetSkillLevel(spSkill->GetID());
#ifndef MS2_GMS2
        unsigned short nUnused = 0;
        unsigned short nOwned = spSkill->m_bLearned ? spSkill->m_nLevel : 0;
        unsigned short nBonus = nTier;
#else   // MS2_GMS2
        unsigned short nBuff = pPlayer->FUN_1416749a0()->GetSkillLevel(spSkill->m_nId);
        unsigned short nOwned = spSkill->m_bLearned ? spSkill->m_nLevel : 0;
        unsigned short nBonus = nBuff + nTier;
#endif  // !MS2_GMS2
        return spData->GetMaxLevel /*GMS2 GetFileMaxLevel*/() < nOwned + nBonus ? spData->GetMaxLevel /*GMS2 GetFileMaxLevel*/() : nOwned + nBonus;
    }
    return spSkill->m_nLevel;
}

// @0x140ecd960
CStringW UISkillBookTreeDialog::GetLevelText(MS2Ptr<JobSkill> spSkill)
{
    MyPC* pPlayer = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return static_cast<const wchar_t*>(NULL);
    unsigned short nLevel = GetLevelValue(spSkill);
    if (!IsLearnable(spSkill))
        nLevel = 0;
    MS2Ptr<SkillData> spData = reinterpret_cast<SkillDataTable*>(TSingleton<SkillDataTableCli>::GetInstance())->GetSkillData(spSkill->GetID());
    if (spData == 0)
        return L"";
    unsigned short nTier = pPlayer->GetSkillTree()->GetSkillLevel(spSkill->GetID());
#ifndef MS2_GMS2
    unsigned short nUnused = 0;
    unsigned short nTierLevel = nTier;
#else   // MS2_GMS2
    unsigned short nTierLevel = nTier + pPlayer->FUN_1416749a0()->GetSkillLevel(spSkill->m_nId);
#endif  // !MS2_GMS2
    if (IsChangedSkill(spSkill))
    {
        unsigned short nMax = spData->FUN_1407e9ac0 /*GMS2 GetMaxLevel*/();
        return FUN_14028dfa0(CStringW(L"s_msg_skillbook_job_and_level_change"), nLevel, nMax);
    }
    else if (nTierLevel > 0)
    {
        return FUN_14028dfa0(CStringW(L"s_mag_skillbook_job_and_level_tier"), nLevel, spData->FUN_1407e9ac0 /*GMS2 GetMaxLevel*/());
    }
    return FUN_14028dfa0(CStringW(L"s_mag_skillbook_job_and_level"), nLevel, spData->FUN_1407e9ac0 /*GMS2 GetMaxLevel*/());
}


#ifdef MS2_GMS2
// Place and highlight of a skill in the skill tree. The id is read through a pointer argument in the image: both are expanded functions.
static inline NiPoint3 GetSkillPosition(JobData* pData, JobSkill* pSkill)
{
    return pData->GetUiPosition(pSkill->GetID());
}
static inline bool IsSkillHighlighted(JobData* pData, JobSkill* pSkill)
{
    return pData->IsUiHighlight(pSkill->GetID());
}
#endif  // MS2_GMS2
// @0x140ece300
int UISkillBookTreeDialog::FillSkill(MS2Ptr<JobSkill> spSkill, ASObj& info)
{
    MyPC* pPlayer = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return 0;
    if (spSkill == 0)
        return 0;
#ifndef MS2_GMS2
    MS2Ptr<SkillData> spData = reinterpret_cast<SkillDataTable*>(TSingleton<SkillDataTableCli>::GetInstance())->GetSkillData(spSkill->GetID());
    if (spData == 0)
        return 0;
    bool bLearn = IsLearnable(spSkill);
    bool bPassive = spData->FUN_1407e9de0();
    bool bChange = IsChangedSkill(spSkill);
    bool bDisable = IsDisabled(spSkill);
    if (spSkill->GetData() == 0)
        return 0;
    CPoint pos = spSkill->GetData()->m_uiPosition;
    bool bHighlight = !bDisable && spSkill->GetData()->m_uiHighlight;
#else   // MS2_GMS2
    bool bLearn = IsLearnable(spSkill);
    bool bPassive = spSkill->GetSkillType() == 1;
    bool bNew = spSkill->m_bChanged != 0;
    bool bChange = IsChangedSkill(spSkill);
    bool bDisable = IsDisabled(spSkill);
    NiPoint3 pos = GetSkillPosition(((class PC*)(class MyPC*)(pPlayer))->GetJobSystem()->GetJobClass()->GetData().get(), spSkill.get());
    bool bHighlight = !bDisable && IsSkillHighlighted(((class PC*)(class MyPC*)(pPlayer))->GetJobSystem()->GetJobClass()->GetData().get(), spSkill.get());
#endif  // !MS2_GMS2
    int nIndex = 0;
    m_slotOrder.Lookup(spSkill->GetID(), nIndex);
    info.SetMemberUInt("index", nIndex);
#ifndef MS2_GMS2
    info.SetIntMember("x", pos.x);
    info.SetIntMember("y", pos.y);
#else   // MS2_GMS2
    info.SetMemberFloat("x", pos.x);
    info.SetMemberFloat("y", pos.y);
#endif  // !MS2_GMS2
    info.SetMemberUInt("skillID", spSkill->GetID());
    info.SetBoolMember("passive", bPassive);
#ifndef MS2_GMS2
    info.SetBoolMember("newSkill", spSkill->m_bChanged);
#else   // MS2_GMS2
    info.SetBoolMember("newSkill", bNew);
#endif  // !MS2_GMS2
    info.SetBoolMember("change", bChange);
    info.SetBoolMember("learn", bLearn);
    info.SetBoolMember("disable", bDisable);
    info.SetBoolMember("highlight", bHighlight);
    info.SetWStringMember("currentLevel", GetLevelText(spSkill));
    info.SetIntMember("canPrevLevel", m_spSimulator->CanLevelDown(spSkill->GetID()));
    info.SetIntMember("canNextLevel", m_spSimulator->CanLevelUp(spSkill->GetID()));
    return 1;
}

// @0x140ecc8b0
void UISkillBookTreeDialog::RefreshAll()
{
    if (m_30 == 0)
        return;
    if (m_spSimulator == 0)
        return;
    MyPC* pPlayer = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return;
    m_30->Invoke("resetSkillTree");
    CSkillPointSimulator::SkillMap& skills = m_spSimulator->GetEditSkills();
    for (POSITION pos = skills.GetStartPosition(); pos != 0; skills.GetNext(pos))
    {
        JobSkillPtr spSkill = skills.GetValueAt(pos);
        if (spSkill->m_bExtra /*GMS2 m_bExtra == 1*/)
            continue;
        int nJobLevel = spSkill->GetJobLevel();
        if (nJobLevel != m_nJobLevel)
            continue;
        MS2Ptr<SkillData> spData = reinterpret_cast<SkillDataTable*>(TSingleton<SkillDataTableCli>::GetInstance())->GetSkillData(spSkill->GetID());
        if (!spData)
            continue;
        ASObj info(2);
        if (FillSkill(spSkill, info) == 0)
            continue;
        m_30->FUN_140acd1f0("setSkill", info);
    }
}

// @0x140eccbb0
void UISkillBookTreeDialog::RefreshTree()
{
    if (m_30 == 0)
        return;
    if (m_spSimulator == 0)
        return;
    MyPC* pPlayer = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return;
    CSkillPointSimulator::SkillMap& skills = m_spSimulator->GetEditSkills();
    for (POSITION pos = skills.GetStartPosition(); pos != 0; skills.GetNext(pos))
    {
        JobSkillPtr spSkill = skills.GetValueAt(pos);
        if (spSkill->m_bExtra /*GMS2 m_bExtra == 1*/)
            continue;
        MS2Ptr<SkillData> spData = reinterpret_cast<SkillDataTable*>(TSingleton<SkillDataTableCli>::GetInstance())->GetSkillData(spSkill->GetID());
        if (!spData)
            continue;
        ASObj info(2);
        if (FillSkill(spSkill, info) == 0)
            continue;
        m_30->FUN_140acd1f0("updateSkill", info);
    }
}

// ---- the requirements ----

// @0x140ecf630
bool UISkillBookTreeDialog::CanUpgrade(MS2Ptr<JobSkill> spSkill, int bCheck)
{
    if (!spSkill)
        return false;
#ifndef MS2_GMS2
    if (!spSkill->m_bLearned)
        return CanLearn(spSkill->GetID(), spSkill->m_nLevel, bCheck);
    if (!CanLevelUp(spSkill->GetID(), spSkill->m_nLevel, bCheck))
        return false;
    return true;
#else   // MS2_GMS2
    if (!spSkill->m_bLearned)
        return CanLearn(spSkill->m_nId, spSkill->m_nLevel, bCheck);
    if (!CanLevelUp(spSkill->m_nId, spSkill->m_nLevel, bCheck))
        return false;
    return true;
#endif  // !MS2_GMS2
}

// @0x140ecf740
bool UISkillBookTreeDialog::CanLevelUp(int nSkillId, unsigned short nLevel, int bCheck)
{
    if (bCheck == 0)
        return false;
    MyPC* pPlayer = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return false;
#ifndef MS2_GMS2
    MS2Ptr<SkillData> spData = reinterpret_cast<SkillDataTable*>(TSingleton<SkillDataTableCli>::GetInstance())->GetSkillData(nSkillId);
    if (!spData)
        return false;
    if (spData->FUN_1407e9ac0() <= nLevel)
        return false;
    return CanReachLevel(nSkillId, nLevel + 1, bCheck);
#else   // MS2_GMS2
    MS2Ptr<SkillData> spData = reinterpret_cast<SkillDataTable*>(TSingleton<SkillDataTableCli>::GetInstance())->GetSkillData(nSkillId);
    if (!spData)
        return false;
    if (spData->GetMaxLevel() <= nLevel)
        return false;
    return CanReachLevel(nSkillId, ++nLevel, bCheck);
#endif  // !MS2_GMS2
}

// @0x140ecf840
bool UISkillBookTreeDialog::CanLearn(int nSkillId, unsigned short nLevel, int bCheck)
{
    if (nLevel > 1)
        return false;
    MyPC* pPlayer = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return false;
    if (((class PC*)(class MyPC*)(pPlayer))->GetJobSystem()->vfunc_2(nSkillId))
        return false;
    return CanReachLevel(nSkillId, nLevel, bCheck);
}

// @0x140ecf8d0
bool UISkillBookTreeDialog::CanReachLevel(int nSkillId, unsigned short nLevel, int bCheck)
{
    if (bCheck == 0)
        return false;
    MyPC* pPlayer = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return false;
#ifndef MS2_GMS2
    JobDataPtr spJob = ((class PC*)(class MyPC*)(pPlayer))->GetJobSystem()->GetJobData();
    if (spJob == 0)
        return false;
    JobSkillDataPtr spData = spJob->FindSkill(nSkillId);
    if (spData == 0)
        return true;
    if (spData->GetRequireLevel(nLevel) > pPlayer->vfunc_78())
        return false;
    JobSkillPtr spSkill = ((class PC*)(class MyPC*)(pPlayer))->GetJobSystem()->FindSkill(nSkillId);
    if (spSkill == 0)
        return false;
    if (spSkill->GetJobLevel() > ((class PC*)(class MyPC*)(pPlayer))->GetJobRank())
        return false;
    ATL::CAtlArray<unsigned>& requireIds = spData->m_requireSkillIDs;
    ATL::CAtlArray<unsigned short>& requireLevels = spData->m_requireSkillLevels;
    for (unsigned i = 0; i < requireIds.GetCount(); i++)
    {
        if (!((class PC*)(class MyPC*)(pPlayer))->GetJobSystem()->vfunc_2(requireIds[i]))
            return false;
        if (pPlayer->GetSkillLevel(requireIds[i]) < requireLevels[i])
            return false;
    }
    if (spData->m_requireQuestID != 0)
    {
        if (((class CQuestManagerCommon*)(reinterpret_cast<char*>(pPlayer->GetQuestManager()) + 0x10))->IsQuestRewarded(spData->m_requireQuestID) == 0)
            return false;
    }
#else   // MS2_GMS2
    MS2Ptr<SkillLevelData> spLevel = reinterpret_cast<SkillDataTable*>(TSingleton<SkillDataTableCli>::GetInstance())->GetSkillLevelData(nSkillId, nLevel);
    if (!spLevel)
        return false;
    if (((const Unk_SkillRequirement*)spLevel.get())->m_nLevel > pPlayer->vfunc_78())
        return false;
    JobSkillPtr spSkill = ((class PC*)(class MyPC*)(pPlayer))->GetJobSystem()->FindSkill(nSkillId);
    if (spSkill == 0)
        return false;
    if (spSkill->m_nSubJob > ((class PC*)(class MyPC*)(pPlayer))->GetSubJob())
        return false;
    const ATL::CAtlArray<unsigned>& skillIds = ((const Unk_SkillRequirement*)spLevel.get())->m_skillIds;
    const ATL::CAtlArray<unsigned short>& skillLevels = ((const Unk_SkillRequirement*)spLevel.get())->m_skillLevels;
    for (unsigned i = 0; i < skillIds.GetCount(); i++)
    {
        if (!((class PC*)(class MyPC*)(pPlayer))->GetJobSystem()->vfunc_2(skillIds[i]))
            return false;
        if (pPlayer->GetSkillLevel(skillIds[i]) < skillLevels[i])
            return false;
    }
    const ATL::CAtlArray<unsigned>& questIds = ((const Unk_SkillRequirement*)spLevel.get())->m_questIds;
    for (unsigned i = 0; i < questIds.GetCount(); i++)
    {
        unsigned nQuest = questIds[i];
        if (((class CQuestManagerCommon*)(reinterpret_cast<char*>(pPlayer->GetQuestManager()) + 0x10))->IsQuestRewarded(nQuest) == 0)
            return false;
    }
#endif  // !MS2_GMS2
    return true;
}

// ---- the auto distribute table ----

// @0x140ed34a0
UISkillBookTreeDialog::AutoDistribute::AutoDistribute()
    : m_nSubJob(0)
{
}

// @0x140eccf50
void UISkillBookTreeDialog::LoadAutoDistribute()
{
    CString strPath = GetXmlPath("Table", "skillAutoDistribute.xml");
    if (m_spCache == 0)
    {
        m_spCache.AssignRaw(new CCacheData);
        if (m_spCache.get() != 0)
            m_spCache->SetPath(CString(strPath));
    }
    m_autoDistribute.RemoveAll();
    TiXmlDocument doc;
    if (GetFileSystem()->LoadXmlFile(&doc, strPath, 0, true, false) == 0)
        return;
    TiXmlElement* pRoot = (class TiXmlElement*)reinterpret_cast<Unk_XmlNode*>(&doc)->FirstChild("ms2");
    if (pRoot == 0)
        return;
    for (TiXmlElement* pJob = (class TiXmlElement*)((class Unk_XmlNode*)(pRoot))->FirstChild("job"); pJob != 0; pJob = ((class TiXmlElement*)((class Unk_XmlNode*)(pJob))->NextSibling("job")))
    {
        int nJob = 0;
        XmlValue(pJob, "code", reinterpret_cast<Unk_JobGroupID&>(nJob));
        std::vector<Unk_XmlElement*> nodes;
        FUN_14028fd90(reinterpret_cast<Unk_XmlElement*>(pJob), "type", "subJobCode", "name", nodes);
        TPtrValue<AutoDistributeArray> spList(Unk_GrNewTag(0));
        for (size_t i = 0; i < nodes.size(); i++)
        {
            TiXmlElement* pNode = reinterpret_cast<TiXmlElement*>(nodes[i]);
            if (pNode == 0)
                continue;
            MS2Ptr<AutoDistribute> spItem(new AutoDistribute);
            XmlQuery((class TiXmlElement*)pNode, "name", spItem->m_strName);
            XmlQuery((class TiXmlElement*)pNode, "tooltip", spItem->m_strTooltip);
            XmlValue(pNode, "subJobCode", reinterpret_cast<Unk_JobCode&>(spItem->m_nSubJob));
            for (TiXmlElement* pSkill = (class TiXmlElement*)((class Unk_XmlNode*)(pNode))->FirstChild("skill"); pSkill != 0; pSkill = ((class TiXmlElement*)((class Unk_XmlNode*)(pSkill))->NextSibling("skill")))
            {
                unsigned nId = 0;
                unsigned nPoint = 0;
                XmlGetAttr((class TiXmlElement*)(pSkill), "id", nId);
                XmlGetAttr((class TiXmlElement*)(pSkill), "point", nPoint);
                spItem->m_skillIds.Add(nId);
                spItem->m_skillPoints.Add(nPoint);
            }
            spList->Add(spItem);
        }
        m_autoDistribute.SetAt(nJob, spList);
    }
}

// ---- the movie ----

// @0x140ec5570
void UISkillBookTreeDialog::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
    if (m_30.get() != 0)
    {
        m_spButtonBar = m_30->FUN_140be23c0<ASButtonBar>("m_buttonBar");
        m_spAddButton = m_30->FUN_140acce30<ASButton>("m_addButton");
        m_30->FUN_140ed11b0("SetMaxTabCount", 3u);
    }
    FUN_1419260d0("m_webGuideButton", 0);
    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0xca))
    {
        MyPC* pPlayer = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
        if (pPlayer != 0)
            m_nJobLevel = TSingleton<JobTable>::GetInstance()->GetJobRank(reinterpret_cast<PC*>(pPlayer)->GetSubJob());
    }
    vfunc_8(0);
    COutPacket packet(static_cast<int>(SendOp::RequestSkillBookTree), 0);
    packet.Encode1(0);
    FUN_140710590(packet);
    ((class Unk_SkillService*)((void*)GetClientPlatform()))->Notify(0xe, 0, 1000);
}

// @0x140ec7890
void UISkillBookTreeDialog::vfunc_79(void* pPacket)
{
    UIDialog::vfunc_79(pPacket);
    if (static_cast<CInPacket*>(pPacket)->GetOpcode() == 0x10c)
    {
        int nMode = static_cast<CInPacket*>(pPacket)->ReadUInt8();
        if (nMode == 0)
        {
            m_tabs.RemoveAll();
            m_simulators.RemoveAll();
            m_nMaxTabs = static_cast<CInPacket*>(pPacket)->ReadInt32();
            m_nTabId = static_cast<CInPacket*>(pPacket)->ReadInt64();
            unsigned nCount = static_cast<CInPacket*>(pPacket)->ReadInt32();
            for (unsigned i = 0; i < nCount; i++)
            {
                MS2Ptr<CSkillBookTreeTabConfig> spTab(new CSkillBookTreeTabConfig);
                spTab->Read(static_cast<CInPacket*>(pPacket));
                if (spTab->m_strName.IsEmpty())
                {
                    size_t nNo = m_tabs.GetCount() + 1;
                    spTab->m_strName = FUN_14028dfa0(CStringW(L"s_skillbook_tree_config_default_tab_name"), nNo);
                }
                m_tabs.AddTail(spTab);
                LoadTab(spTab);
            }
            if (m_tabs.IsEmpty())
            {
                int nNo = 1;
                CStringW strName = FUN_14028dfa0(CStringW(L"s_skillbook_tree_config_default_tab_name"), nNo);
                __int64 nTabId = AddTab(strName, 0);
                m_nTabId = nTabId;
                m_nShownTabId = nTabId;
            }
            else
            {
                MS2Ptr<CSkillBookTreeTabConfig> spTab = FindTab(m_nTabId);
                if (spTab == 0)
                {
                    spTab = m_tabs.GetHead();
                    if (spTab == 0)
                        return;
                    m_nTabId = spTab->m_nId;
                }
            }
            SelectTab(m_nTabId);
            RefreshTabs(m_nTabId);
            RefreshTabButtons(0);
            RefreshSlots(0);
            if (vfunc_9() == 0)
                vfunc_8(1);
            m_n290 = 1;
        }
        else if (nMode == 4)
        {
            m_nMaxTabs = static_cast<CInPacket*>(pPacket)->ReadInt32();
            ShowSystemNotice(GetStringCommonByKey(L"s_skillbook_tree_config_payment_sucess"), 1, 1);
            AddPaidTab(FUN_14028dfa0(CStringW(L"s_skillbook_tree_config_default_tab_name"), m_tabs.GetCount() + 1));
            m_nWaitServer = 0;
        }
        else if (nMode == 1)
        {
            m_nTabId = static_cast<CInPacket*>(pPacket)->ReadInt64();
            __int64 nTabId = static_cast<CInPacket*>(pPacket)->ReadInt64();
            int nRank = static_cast<CInPacket*>(pPacket)->ReadInt32();
            MS2Ptr<CSkillPointSimulator> spSim(0);
            if (!m_simulators.Lookup(nTabId, spSim))
                return;
            spSim->Commit(nRank);
            RefreshPoints();
        }
        else if (nMode == 2)
        {
            __int64 nTabId = static_cast<CInPacket*>(pPacket)->ReadInt64();
            CStringW strName = static_cast<CInPacket*>(pPacket)->ReadUnicodeString();
            int nResult = static_cast<CInPacket*>(pPacket)->ReadUInt8();
            if (nResult == 0)
                RenameTab(nTabId, CStringW(strName));
            else
                ShowMessageBox(FormatStringId(0x8b9, strName), 0, 0, L"");
        }
    }
}

// @0x140ec5820
void UISkillBookTreeDialog::vfunc_45(Scaleform::GFx::Value* pRetVal, const CString& strMethod, ASData* pArgs)
{
    if (m_30 == 0 || !FUN_141924630())
        return;
    if (m_spSimulator == 0)
        return;
    MyPC* pPlayer = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return;
    if (_stricmp("getTooltipFromSkillID", strMethod) == 0)
    {
        int nSkillId = pArgs->PopUInt();
        JobSkillPtr spSkill = m_spSimulator->GetEditSkill(nSkillId);
        if (spSkill == 0)
            return;
        ASTooltip tooltip(pPlayer, 0x10, 2);
#ifndef MS2_GMS2
        if (tooltip.FUN_1409e1c50(spSkill->GetID(), GetLevelValue(spSkill), 1) != 0)
#else   // MS2_GMS2
        if (tooltip.FUN_1409e1c50(spSkill->m_nId, GetLevelValue(spSkill), 1) != 0)
#endif  // !MS2_GMS2
            *pRetVal = tooltip.GetValue();
    }
    else if (_stricmp("getTooltipFromNextLevel", strMethod) == 0)
    {
        unsigned nSkillId = pArgs->PopUInt();
        JobSkillPtr spSkill = m_spSimulator->GetEditSkill(nSkillId);
        if (spSkill == 0)
            return;
        MS2Ptr<SkillData> spData = reinterpret_cast<SkillDataTable*>(TSingleton<SkillDataTableCli>::GetInstance())->GetSkillData(nSkillId);
        if (spData == 0)
            return;
        unsigned short nLevel = GetLevelValue(spSkill);
        if (!(spData->FUN_1407e9ac0 /*GMS2 GetMaxLevel*/() > nLevel))
            return;
        unsigned short nNext = nLevel;
        if (IsLearnable(spSkill))
            nNext = nNext + 1;
        ASTooltip tooltip(pPlayer, 0x10, 2);
#ifndef MS2_GMS2
        if (tooltip.FUN_1409e1c50(spSkill->GetID(), nNext, 1) != 0)
#else   // MS2_GMS2
        if (tooltip.FUN_1409e1c50(spSkill->m_nId, nNext, 1) != 0)
#endif  // !MS2_GMS2
        {
            tooltip.SetTooltipAlign(7);
            tooltip.FUN_1409c0dc0("enablePuton", "");
            *pRetVal = tooltip.GetValue();
        }
    }
    else if (_stricmp("getTooltipFromPrevLevel", strMethod) == 0)
    {
        unsigned nSkillId = pArgs->PopUInt();
        if (m_spSimulator->CanLevelDown(nSkillId) == 0)
            return;
        JobSkillPtr spSkill = m_spSimulator->GetEditSkill(nSkillId);
        if (spSkill == 0)
            return;
        if (spSkill->m_nLevel == 1)
            return;
        ASTooltip tooltip(pPlayer, 0x10, 2);
        if (tooltip.FUN_1409e1c50(spSkill->GetID(), spSkill->m_nLevel - 1, 1) != 0)
        {
            tooltip.SetTooltipAlign(7);
            tooltip.FUN_1409c0dc0("enablePuton", "");
            *pRetVal = tooltip.GetValue();
        }
    }
}

// @0x140ec5e20
int UISkillBookTreeDialog::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UIDialog::vfunc_28(szMethod, pArgs, nArgs) != 0)
        return 1;
    if (m_n290 == 0)
        return 0;
    ASData data;
    if (_stricmp("onApplySkill", szMethod) == 0)
    {
        if (m_nWaitServer != 0)
            return 0;
        if (CanApply() == 0)
            return 0;
        if (CheckApply(true) == 1)
            return 0;
        if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0xca))
        {
            MyPC* pPlayer = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
            if (pPlayer == 0)
                return 0;
            MS2Ptr<CMsgBoxData> spBox(0);
            int nLevel = TSingleton<JobTable>::GetInstance()->GetJobRank(reinterpret_cast<PC*>(pPlayer)->GetSubJob());
            if (nLevel > 1 /*GMS2 0*/)
            {
                spBox = CreateMessageBox(0x19 /*GMS2 0x18*/, GetStringCommonByKey(L"s_msg_skillbook_apply_skill_joblevel"), 0, L"");
                spBox->SetButtonPreset(1);
                spBox->SetCheckboxMust(1);
                spBox->SetCheckbox0(GetStringCommonByKey(L"s_msg_skillbook_skill_level_0"), m_nJobLevel == 1 /*GMS2 0*/);
                spBox->SetCheckbox1(GetStringCommonByKey(L"s_msg_skillbook_skill_level_1"), m_nJobLevel == 2 /*GMS2 1*/);
                spBox->Append<int>(nLevel);
                spBox->SetCallback(SkillBoxDelegate(this, &UISkillBookTreeDialog::OnApplyConfirm));
                FUN_140d73c60(spBox);
                return 1;
            }
        }
        RequestTree(m_nShownTabId, 0, 0 /*GMS2 2*/);
        RequestJob(0, 0, 0 /*GMS2 2*/);
        FUN_1412751b0(GetStringCommonByKey(L"s_msg_skillbook_apply_skill"), 0x14);
        return 1;
    }
    else if (_stricmp("onResetSkill", szMethod) == 0)
    {
        if (m_nWaitServer != 0)
            return 0;
        PromptReset();
        return 1;
    }
    else if (_stricmp("onUseTab", szMethod) == 0)
    {
        if (m_nWaitServer != 0)
            return 0;
        PromptChangeTab();
        return 1;
    }
    else if (_stricmp("onAutoDistribute", szMethod) == 0)
    {
        if (m_nWaitServer != 0)
            return 0;
        ApplyAutoDistribute();
        return 1;
    }
    else if (_stricmp("onSkillPointUp", szMethod) == 0)
    {
        if (m_nWaitServer != 0)
            return 0;
        if (data.SetArgsIfAny(pArgs, nArgs) != 0)
        {
            int nSkill = data.PopUInt();
            SkillPointUp(nSkill);
            return 1;
        }
    }
    else if (_stricmp("onSkillPointDown", szMethod) == 0)
    {
        if (m_nWaitServer != 0)
            return 0;
        if (data.SetArgsIfAny(pArgs, nArgs) != 0)
        {
            int nSkill = data.PopUInt();
            SkillPointDown(nSkill);
            return 1;
        }
    }
    else if (_stricmp("OnRegisterShortcutkey", szMethod) == 0)
    {
        if (data.SetArgsIfAny(pArgs, nArgs) != 0)
        {
            int nSkill = data.PopUInt();
            RegisterShortcut(nSkill);
            return 1;
        }
    }
    else if (_stricmp("onRequireSkillEffect", szMethod) == 0)
    {
        if (data.SetArgsIfAny(pArgs, nArgs) != 0)
        {
            int bFlag = data.PopBool() == true;
            int nSkill = data.PopUInt();
            RequireSkillEffect(nSkill, bFlag);
            return 1;
        }
    }
    else if (_stricmp(szMethod, "onChangeTab") == 0)
    {
        if (m_nWaitServer != 0)
            return 0;
        ASData dataTab;
        if (dataTab.SetArgsIfAny(pArgs, nArgs) != 0)
        {
            CStringW strId = dataTab.FUN_1422b8f40();
            __int64 nTabId = ParseUInt64W(strId);
            SelectTab(nTabId);
            RefreshSlots(1);
        }
    }
    else if (_stricmp(szMethod, "onRenameTab") == 0)
    {
        if (m_nWaitServer != 0)
            return 0;
        ASData dataName;
        if (dataName.SetArgsIfAny(pArgs, nArgs) != 0)
        {
            CStringW strId = dataName.FUN_1422b8f40();
            __int64 nTabId = ParseUInt64W(strId);
            CStringW strName = dataName.FUN_1422b8f40();
            if (MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(10, GetStringCommonByKey(L"s_skillbook_tree_config_rename_tab"), 0, L""))
            {
                spBox->SetInput(0, strName, 10, 0, 0);
                spBox->SetCallback(SkillBoxDelegate(this, &UISkillBookTreeDialog::OnRenameConfirm));
                spBox->Append<__int64>(nTabId);
                FUN_140d73c60(spBox);
            }
        }
    }
    else if (_stricmp(szMethod, "onAddTab") == 0)
    {
        if (m_nWaitServer != 0)
            return 0;
        if (m_tabs.GetCount() >= 3)
            return 0;
        if (m_tabs.GetCount() < (unsigned)m_nMaxTabs)
        {
            PromptAddTab();
            return 1;
        }
        else
        {
            int nValue = 0;
            int nType = ((class CFeatureManager*)FUN_140166410())->FUN_14036d6d0() ? 10 : 3;
            CStringW strMoney = FUN_1418fe870(nType, &nValue, 0);
            CStringW strText = FUN_14028dfa0(CStringW(L"s_skillbook_tree_config_payment_add_tab"), *reinterpret_cast<Common::Constants::Value<unsigned int>*>(((char*)GetClientConstants()) + 0x8bb8 /*GMS2 0x9240*/)->Get(), strMoney);
            MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(0x19, strText, 0, L"");
            if (spBox.get() != 0)
            {
                spBox->SetButtonPreset(1);
                MS2Ptr<CItem> spCoupon = g_143ab2a90.FindItemByTag(0x76);
                bool bHasCoupon = spCoupon.get() != 0;
                spBox->SetCheckbox0(GetStringCommonByKey(L"s_skillbook_tree_config_payment_add_tab_coupon"), bHasCoupon);
                spBox->SetCheckbox0Enabled(bHasCoupon);
                spBox->SetCallback(SkillBoxDelegate(this, &UISkillBookTreeDialog::OnAddTabPayConfirm));
                FUN_140d73c60(spBox);
                return 1;
            }
        }
    }
    else if (_stricmp(szMethod, "onChangeSubJob") == 0)
    {
        if (m_nWaitServer != 0)
            return 0;
        ASData dataJob;
        if (dataJob.SetArgsIfAny(pArgs, nArgs) != 0)
        {
            int nJob = dataJob.PopInt() + 1 /*GMS2 0*/;
            if (nJob == m_nJobLevel)
                return 1;
            MyPC* pPlayer = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
            if (pPlayer == 0)
                return 0;
            int nMax = TSingleton<JobTable>::GetInstance()->GetJobRank(reinterpret_cast<PC*>(pPlayer)->GetSubJob());
            if (nMax < nJob)
            {
                ShowSystemNotice(GetStringCommonByKey(L"s_skillbook_tree_disable_sub_job_skill"), 1, 1);
                UpdateSubJobLevel();
                return 1;
            }
            m_nJobLevel = nJob;
            RefreshSlots(0);
            return 1;
        }
    }
    else if (_stricmp(szMethod, "onLapenshardBtn") == 0)
    {
        TSingleton<CUIService>::GetInstance()->ToggleDialog((eUIClassID)(0x4f6d));
    }
    return 0;
}
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142ca8460-0x142ca85a0 .text$yd
// Full-executable aliases for existing skill-book dialog helpers.
// MS2-PIN: ?RefreshSlotsIfShown@UISkillBookTreeDialog@@QEAAXXZ 0x140ec8220
// MS2-PIN: ??0UISkillBookTreeDialog@@QEAA@XZ 0x140ec4e50
// MS2-PIN: ?Invoke@AScript@@QEAA?AVValue@GFx@Scaleform@@PEBDV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@1H@Z 0x140ed1090
// MS2-PIN: ?FUN_140ec8220@Unk_SSGDlg4f2d@@QEAAXXZ 0x140ec8220
// MS2-PIN: ?FUN_140ec4e50@@YAPEAVUIDialog@@PEAX@Z 0x140ec4e50
// MS2-PIN: ?FUN_140ed1090@Unk_RmScript@@QEAA?AVValue@GFx@Scaleform@@PEBDV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@1H@Z 0x140ed1090
// MS2-PIN: ?FUN_140ed1090@Unk_MiScript@@QEAA?AVValue@GFx@Scaleform@@PEBDV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@1_N@Z 0x140ed1090
class Unk_SSGDlg4f2d
{
public:
    void FUN_140ec8220();
};

// MS2-FUNCTIONAL: the exe factory ABI constructs the dialog in caller-provided storage and returns its UIDialog base.
UIDialog* FUN_140ec4e50(void* storage)
{ return static_cast<UIDialog*>(new (storage) UISkillBookTreeDialog()); }
// MS2-FUNCTIONAL: legacy dialog spelling forwards to the recovered slot refresh helper.
void Unk_SSGDlg4f2d::FUN_140ec8220()
{ reinterpret_cast<UISkillBookTreeDialog*>(this)->RefreshSlotsIfShown(); }

// MS2-PIN: ?FUN_140ec4e50@@YAPEAVUIDialog@@PEAX@Z 0x140ec4e50
// MS2-PIN: ?FUN_140ec8220@Unk_SSGDlg4f2d@@QEAAXXZ 0x140ec8220
