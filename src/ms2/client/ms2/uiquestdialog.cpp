// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). UIQuestDialog: see uiquestdialog.h.
// MS2-UNIT: ?\uiquestdialog.cpp
// MS2-RANGE: 0x14011b110-0x14011b480 .text$di
// MS2-RANGE: 0x141a993a0-0x141aa86e0 .text$mn
// MS2-GUESS-LOOKALIKES
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??_7?$TPtredDummy@V?$CAtlMap@HV?$TPtrValue@V?$CAtlArray@HV?$CElementTraits@H@ATL@@@ATL@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$TPtrValue@V?$CAtlArray@HV?$CElementTraits@H@ATL@@@ATL@@@@@3@@ATL@@@@6B@ 0x142fd8648
// MS2-PIN: ??__Es_strSortTypeNames2@@YAXXZ 0x14011b110 ; probe
// MS2-PIN: ??__Es_strChapterClose@@YAXXZ 0x14011b1d0 ; probe
// MS2-PIN: ??__Es_strChapterOpen@@YAXXZ 0x14011b200 ; probe
// MS2-PIN: ??__Es_unk1402a9d70@@YAXXZ 0x14011b230 ; probe
// MS2-PIN: ??__Es_strSkill2@@YAXXZ 0x14011b2b0 ; probe
// MS2-PIN: ??__Es_strSkill@@YAXXZ 0x14011b2e0 ; probe
// MS2-PIN: ??__Es_strSortTypeNames@@YAXXZ 0x14011b310 ; probe
// MS2-PIN: ??__Es_strStun2@@YAXXZ 0x14011b3d0 ; probe
// MS2-PIN: ??__Es_strStun@@YAXXZ 0x14011b400 ; probe
// MS2-PIN: ??__Es_unk1402a9d70b@@YAXXZ 0x14011b430 ; probe
// MS2-PIN: ??$?8PEAVUIQuestDialog@@P80@EAAXAEAVCInPacket@@@Z@std@@YA_NAEBU?$pair@PEAVUIQuestDialog@@P81@EAAXAEAVCInPacket@@@Z@0@0@Z 0x141aa28b0 ; prop
// MS2-PIN: ??$?8PEAVUIQuestDialog@@P80@EAA_NHAEBVCMsgBoxData@@@Z@std@@YA_NAEBU?$pair@PEAVUIQuestDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@0@0@Z 0x141aa2920 ; prop
// MS2-PIN: ?Allocate@?$TPtrValue@V?$CAtlMap@HV?$TPtrValue@V?$CAtlArray@HV?$CElementTraits@H@ATL@@@ATL@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$TPtrValue@V?$CAtlArray@HV?$CElementTraits@H@ATL@@@ATL@@@@@3@@ATL@@@@CAPEAV?$TPtredDummy@V?$CAtlMap@HV?$TPtrValue@V?$CAtlArray@HV?$CElementTraits@H@ATL@@@ATL@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$TPtrValue@V?$CAtlArray@HV?$CElementTraits@H@ATL@@@ATL@@@@@3@@ATL@@@@PEAX@Z 0x141aa2e50 ; prop
// MS2-PIN: ?Allocate@?$TPtrValue@V?$CAtlMap@H_NV?$CElementTraits@H@ATL@@V?$CElementTraits@_N@2@@ATL@@@@CAPEAV?$TPtredDummy@V?$CAtlMap@H_NV?$CElementTraits@H@ATL@@V?$CElementTraits@_N@2@@ATL@@@@PEAX@Z 0x141aa2ec0 ; prop
// MS2-PIN: ??0?$CRBMultiMap@_JIV?$CElementTraits@_J@ATL@@V?$CElementTraits@I@2@@ATL@@QEAA@_K@Z 0x141aa3300 ; unique
// MS2-PIN: ??0?$DelegateImpl@U?$pair@PEAVUIQuestDialog@@P81@EAAXAEAVCInPacket@@@Z@std@@@?$Delegate@$$A6AXAEAVCInPacket@@@Z@@QEAA@AEBV01@@Z 0x141aa3390 ; unique
// MS2-PIN: ??0?$TPtredDummy@V?$CAtlMap@HV?$TPtrValue@V?$CAtlArray@HV?$CElementTraits@H@ATL@@@ATL@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$TPtrValue@V?$CAtlArray@HV?$CElementTraits@H@ATL@@@ATL@@@@@3@@ATL@@@@QEAA@XZ 0x141aa35c0 ; prop
// MS2-PIN: ??0?$TPtredDummy@V?$CAtlMap@H_NV?$CElementTraits@H@ATL@@V?$CElementTraits@_N@2@@ATL@@@@QEAA@XZ 0x141aa3630 ; prop
// MS2-PIN: ??1?$CAtlMap@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V?$TPtrValue@V?$CAtlMap@HV?$TPtrValue@V?$CAtlArray@HV?$CElementTraits@H@ATL@@@ATL@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$TPtrValue@V?$CAtlArray@HV?$CElementTraits@H@ATL@@@ATL@@@@@3@@ATL@@@@V?$CStringElementTraits@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@2@V?$CElementTraits@V?$TPtrValue@V?$CAtlMap@HV?$TPtrValue@V?$CAtlArray@HV?$CElementTraits@H@ATL@@@ATL@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$TPtrValue@V?$CAtlArray@HV?$CElementTraits@H@ATL@@@ATL@@@@@3@@ATL@@@@@2@@ATL@@QEAA@XZ 0x141aa38f0 ; prop
// MS2-PIN: ??1?$DelegateImpl@U?$pair@PEAVUIQuestDialog@@P81@EAAXAEAVCInPacket@@@Z@std@@@?$Delegate@$$A6AXAEAVCInPacket@@@Z@@UEAA@XZ 0x141aa39d0 ; prop
// MS2-PIN: ??1?$DelegateImpl@U?$pair@PEAVUIQuestDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEAA@XZ 0x141aa39f0 ; prop
// MS2-PIN: ??1?$TPtredDummy@V?$CAtlMap@H_NV?$CElementTraits@H@ATL@@V?$CElementTraits@_N@2@@ATL@@@@UEAA@XZ 0x141aa3aa0 ; order
// MS2-PIN: ?Value@?$TPtrValue@V?$CAtlMap@H_NV?$CElementTraits@H@ATL@@V?$CElementTraits@_N@2@@ATL@@@@CAPEAV?$CAtlMap@H_NV?$CElementTraits@H@ATL@@V?$CElementTraits@_N@2@@ATL@@PEAV?$TPtredDummy@V?$CAtlMap@H_NV?$CElementTraits@H@ATL@@V?$CElementTraits@_N@2@@ATL@@@@@Z 0x141aa3d20 ; prop
// MS2-PIN: ?get@?$MS2Ptr@VAScript@@@@QEBAPEAVAScript@@XZ 0x141aa3d60 ; order
// MS2-PIN: ??_G?$DelegateImpl@U?$pair@PEAVUIQuestDialog@@P81@EAAXAEAVCInPacket@@@Z@std@@@?$Delegate@$$A6AXAEAVCInPacket@@@Z@@UEAAPEAXI@Z 0x141aa3de0 ; prop
// MS2-PIN: ??_G?$DelegateImpl@U?$pair@PEAVUIQuestDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEAAPEAXI@Z 0x141aa3e20 ; prop
// MS2-PIN: ??_G?$TPtredDummy@V?$CAtlMap@HV?$TPtrValue@V?$CAtlArray@HV?$CElementTraits@H@ATL@@@ATL@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$TPtrValue@V?$CAtlArray@HV?$CElementTraits@H@ATL@@@ATL@@@@@3@@ATL@@@@UEAAPEAXI@Z 0x141aa3e60 ; order
// MS2-PIN: ??_G?$TPtredDummy@V?$CAtlMap@H_NV?$CElementTraits@H@ATL@@V?$CElementTraits@_N@2@@ATL@@@@UEAAPEAXI@Z 0x141aa3ea0 ; order
// MS2-PIN: ??4?$TPtrValue@V?$CAtlArray@HV?$CElementTraits@H@ATL@@@ATL@@@@QEAAAEAV0@AEBUUnk_SocketNew@@@Z 0x141aa4020 ; order
// MS2-PIN: ??4?$TPtrValue@V?$CAtlMap@HV?$TPtrValue@V?$CAtlArray@HV?$CElementTraits@H@ATL@@@ATL@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$TPtrValue@V?$CAtlArray@HV?$CElementTraits@H@ATL@@@ATL@@@@@3@@ATL@@@@QEAAAEAV0@AEBUUnk_SocketNew@@@Z 0x141aa4050 ; order
// MS2-PIN: ??4?$TPtrValue@V?$CAtlMap@H_NV?$CElementTraits@H@ATL@@V?$CElementTraits@_N@2@@ATL@@@@QEAAAEAV0@AEBUUnk_SocketNew@@@Z 0x141aa4080 ; order
// MS2-PIN: ?GetKeyAt@?$CAtlMap@HV?$TPtrValue@V?$CAtlArray@HV?$CElementTraits@H@ATL@@@ATL@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$TPtrValue@V?$CAtlArray@HV?$CElementTraits@H@ATL@@@ATL@@@@@3@@ATL@@QEBAAEBHPEAU__POSITION@@@Z 0x141aa49e0 ; order
// MS2-PIN: ?GetKeyAt@?$CAtlMap@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V?$TPtrValue@V?$CAtlMap@HV?$TPtrValue@V?$CAtlArray@HV?$CElementTraits@H@ATL@@@ATL@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$TPtrValue@V?$CAtlArray@HV?$CElementTraits@H@ATL@@@ATL@@@@@3@@ATL@@@@V?$CStringElementTraits@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@2@V?$CElementTraits@V?$TPtrValue@V?$CAtlMap@HV?$TPtrValue@V?$CAtlArray@HV?$CElementTraits@H@ATL@@@ATL@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$TPtrValue@V?$CAtlArray@HV?$CElementTraits@H@ATL@@@ATL@@@@@3@@ATL@@@@@2@@ATL@@QEBAAEBV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@2@PEAU__POSITION@@@Z 0x141aa4a50 ; order
// MS2-PIN: ?GetStartPosition@?$CAtlMap@HV?$TPtrValue@V?$CAtlArray@HV?$CElementTraits@H@ATL@@@ATL@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$TPtrValue@V?$CAtlArray@HV?$CElementTraits@H@ATL@@@ATL@@@@@3@@ATL@@QEBAPEAU__POSITION@@XZ 0x141aa4e80 ; order
// MS2-PIN: ?GetStartPosition@?$CAtlMap@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V?$TPtrValue@V?$CAtlMap@HV?$TPtrValue@V?$CAtlArray@HV?$CElementTraits@H@ATL@@@ATL@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$TPtrValue@V?$CAtlArray@HV?$CElementTraits@H@ATL@@@ATL@@@@@3@@ATL@@@@V?$CStringElementTraits@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@2@V?$CElementTraits@V?$TPtrValue@V?$CAtlMap@HV?$TPtrValue@V?$CAtlArray@HV?$CElementTraits@H@ATL@@@ATL@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$TPtrValue@V?$CAtlArray@HV?$CElementTraits@H@ATL@@@ATL@@@@@3@@ATL@@@@@2@@ATL@@QEBAPEAU__POSITION@@XZ 0x141aa4ef0 ; order
// MS2-PIN: ?vfunc_48@UIQuestDialog@@UEAAHXZ 0x141aa4f60 ; unique
// MS2-PIN: ?GetValueAt@?$CAtlMap@HV?$TPtrValue@V?$CAtlArray@HV?$CElementTraits@H@ATL@@@ATL@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$TPtrValue@V?$CAtlArray@HV?$CElementTraits@H@ATL@@@ATL@@@@@3@@ATL@@QEAAAEAV?$TPtrValue@V?$CAtlArray@HV?$CElementTraits@H@ATL@@@ATL@@@@PEAU__POSITION@@@Z 0x141aa4f70 ; order
// MS2-PIN: ?GetValueAt@?$CAtlMap@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V?$TPtrValue@V?$CAtlMap@HV?$TPtrValue@V?$CAtlArray@HV?$CElementTraits@H@ATL@@@ATL@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$TPtrValue@V?$CAtlArray@HV?$CElementTraits@H@ATL@@@ATL@@@@@3@@ATL@@@@V?$CStringElementTraits@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@2@V?$CElementTraits@V?$TPtrValue@V?$CAtlMap@HV?$TPtrValue@V?$CAtlArray@HV?$CElementTraits@H@ATL@@@ATL@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$TPtrValue@V?$CAtlArray@HV?$CElementTraits@H@ATL@@@ATL@@@@@3@@ATL@@@@@2@@ATL@@QEAAAEAV?$TPtrValue@V?$CAtlMap@HV?$TPtrValue@V?$CAtlArray@HV?$CElementTraits@H@ATL@@@ATL@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$TPtrValue@V?$CAtlArray@HV?$CElementTraits@H@ATL@@@ATL@@@@@3@@ATL@@@@PEAU__POSITION@@@Z 0x141aa4fe0 ; order
// MS2-PIN: ?IsEmpty@?$CAtlMap@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V?$TPtrValue@V?$CAtlMap@HV?$TPtrValue@V?$CAtlArray@HV?$CElementTraits@H@ATL@@@ATL@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$TPtrValue@V?$CAtlArray@HV?$CElementTraits@H@ATL@@@ATL@@@@@3@@ATL@@@@V?$CStringElementTraits@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@2@V?$CElementTraits@V?$TPtrValue@V?$CAtlMap@HV?$TPtrValue@V?$CAtlArray@HV?$CElementTraits@H@ATL@@@ATL@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$TPtrValue@V?$CAtlArray@HV?$CElementTraits@H@ATL@@@ATL@@@@@3@@ATL@@@@@2@@ATL@@QEBA_NXZ 0x141aa55a0 ; order
// MS2-PIN: ?SetOptimalLoad@?$CAtlMap@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V?$TPtrValue@V?$CAtlMap@HV?$TPtrValue@V?$CAtlArray@HV?$CElementTraits@H@ATL@@@ATL@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$TPtrValue@V?$CAtlArray@HV?$CElementTraits@H@ATL@@@ATL@@@@@3@@ATL@@@@V?$CStringElementTraits@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@2@V?$CElementTraits@V?$TPtrValue@V?$CAtlMap@HV?$TPtrValue@V?$CAtlArray@HV?$CElementTraits@H@ATL@@@ATL@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$TPtrValue@V?$CAtlArray@HV?$CElementTraits@H@ATL@@@ATL@@@@@3@@ATL@@@@@2@@ATL@@QEAAXMMM_N@Z 0x141aa7ba0 ; prop
// MS2-PIN: ?Make@?$TPtrValue@V?$CAtlMap@H_NV?$CElementTraits@H@ATL@@V?$CElementTraits@_N@2@@ATL@@@@AEAAXXZ 0x141aa81a0 ; prop
// MS2-PIN: ?Create@?$TPtrValue@V?$CAtlMap@H_NV?$CElementTraits@H@ATL@@V?$CElementTraits@_N@2@@ATL@@@@CAPEAV?$CAtlMap@H_NV?$CElementTraits@H@ATL@@V?$CElementTraits@_N@2@@ATL@@PEAX@Z 0x141aa8200 ; prop
// MS2-PIN: ?vfunc_1@?$DelegateImpl@U?$pair@PEAVUIQuestDialog@@P81@EAAXAEAVCInPacket@@@Z@std@@@?$Delegate@$$A6AXAEAVCInPacket@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x141aa8350 ; unique
// MS2-PIN: ?vfunc_1@?$DelegateImpl@U?$pair@PEAVUIQuestDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x141aa83b0 ; unique
// MS2-PIN: ?Invoke@?$DelegateImpl@U?$pair@PEAVUIQuestDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEAA_NHAEBVCMsgBoxData@@@Z 0x141aa8440 ; unique
// MS2-PIN: ??$Call@VUIQuestDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@?$DelegateImpl@U?$pair@PEAVUIQuestDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@CA_NAEAU?$pair@PEAVUIQuestDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@HAEBVCMsgBoxData@@@Z 0x141aa84c0 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVUIQuestDialog@@P81@EAAXAEAVCInPacket@@@Z@std@@@?$Delegate@$$A6AXAEAVCInPacket@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x141aa8500 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVUIQuestDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x141aa8560 ; unique
// MS2-PINS-END tplpin
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uiquestdialog.cpp"    // assumed
// The ASUIComponent slot list (validateNow = 24, ASCoreList's dataProvider setter = 25) for the list calls.
#define MS2_ASUICOMPONENT_SLOTS
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/placeholder/ascorelist.h"
#include "ms2/placeholder/mstime.h"
#include "uiquestdialog.h"
#include "uidailymissiondialog.h"   // C3: UIDailyMissionDialog::FUN_140c02870 (the tab strip lookup)
#include "questuidata.h"   // C3: CQuestUIData / CChapterUIData and their FUN_1416e5f60 / FUN_1416e7f30 lookups
#include "ms2/client/ms2/questmanager_1.h"
#include "ms2/client/ms2/questmanager_2.h"
#include "ms2/client/ms2/uimessageboxdata.h"
#include "ms2/client/ms2/uiquesteventlistener.h"
#include "ms2/commonfiles/questdatatable.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/asdisplayobject.h"
#include "ms2/placeholder/asobj.h"
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/tptrvalue.h"
#include "ms2/placeholder/cinpacket.h"
#include "ms2/placeholder/cmypckeyinputcontroller.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/delegate.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/unk_1402a9d70.h"
#include "ms2/ms2format.h"
#include "ms2/placeholder/wcformat.h"  // C3: the FUN_14028dfa0<...> wrappers
#include "ms2/placeholder/blockformat.h"  // C3: BlockFormat<int>
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include <stdlib.h>
#include "ms2/placeholder/fittingdollpc.h"  // C3: PC::FUN_141654700 / FUN_141658e60

extern __int64 DAT_143ab2828;                                   // the character id

MS2_EMIT_CRT_MEMMOVE_S();

// The header statics of this unit: the sort-name / skill / stun strings and the condition, the key input controller,
// the two chapter sounds, then the first group again.
#include "ms2/placeholder/header_statics_a.h"
#include "ms2/commonfiles/exptable.h"
#include "ms2/client/ms2/partymanager.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/placeholder/creservedwordtable.h"
#include "ms2/client/ms2/uiworldmapdialog.h"
#include "ms2/client/ms2/uiminimapentity.h"
#include "ms2/placeholder/cgameoption.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/commonfiles/dungeonroom.h"
#include "ms2/client/ms2/uiservice.h"
#include "ms2/commonfiles/fieldmetatable.h"
#include "ms2/placeholder/asbutton.h"  // C3: ASButton::FUN_1422ce090
#include "ms2/placeholder/asbuttonbar.h"
#include "ms2/placeholder/cquestnavigationmap.h"
#include "ms2/placeholder/packethandlermanager.h"

template <> MS2Ptr<ASScrollingList> UISwfEntity::GetChild<ASScrollingList>(const CString& strName);   // 0x140c02900, owned by uiinventorydialog
static UICommon::CMyPCKeyInputController s_keyInput;

#ifdef MS2_GMS2
static CString s_strSortTypeName[7] = { "None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd" };
#endif  // MS2_GMS2
static CString s_strChapterClose("QuestChapter_Close");
static CString s_strChapterOpen("QuestChapter_Open");
static CString s_strSortTypeNames2[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};

#ifdef MS2_GMS2
static CString s_strSkillTag("skill");
static CString s_strStunTag("stun");
static Unk_1402a9d70 s_unk1402a9d70_2(17, 0.75f, 0.25f, 2.25f, 10);
#endif  // MS2_GMS2
static CString s_strSkill2 = "skill";
static CString s_strStun2 = "stun";
static Unk_1402a9d70 s_unk1402a9d70b(17, 0.75f, 0.25f, 2.25f, 10);

// ---- out-of-unit callees (names describe uses) ----
using ATL::CAtlArray;

#ifdef MS2_GMS2
// MS2_GMS2_LIB forceinline ATL::CElementTraitsBase<int>::RelocateElements
// MS2_GMS2_LIB forceinline ATL::CAtlArray<int>::GrowBuffer
// MS2_GMS2_LIB forceinline ATL::CAtlArray<int>::Add/1
#endif  // MS2_GMS2
#ifndef MS2_GMS2
template<> MS2Ptr<CQuest>::~MS2Ptr();
template<> CQuest* MS2Ptr<CQuest>::get() const;
template<> CQuest* MS2Ptr<CQuest>::operator->() const;
template<> MS2Ptr<CQuest>::MS2Ptr(const MS2Ptr&);
#endif  // !MS2_GMS2

// The local player: only the level getter (slot 78) is used.
class Unk_QdActor
{
public:
    virtual ~Unk_QdActor();
    virtual void Unk_Slot1();
    virtual void Unk_Slot2();
    virtual void Unk_Slot3();
    virtual void Unk_Slot4();
    virtual void Unk_Slot5();
    virtual void Unk_Slot6();
    virtual void Unk_Slot7();
    virtual void Unk_Slot8();
    virtual void Unk_Slot9();
    virtual void Unk_Slot10();
    virtual void Unk_Slot11();
    virtual void Unk_Slot12();
    virtual void Unk_Slot13();
    virtual void Unk_Slot14();
    virtual void Unk_Slot15();
    virtual void Unk_Slot16();
    virtual void Unk_Slot17();
    virtual void Unk_Slot18();
    virtual void Unk_Slot19();
    virtual void Unk_Slot20();
    virtual void Unk_Slot21();
    virtual void Unk_Slot22();
    virtual void Unk_Slot23();
    virtual void Unk_Slot24();
    virtual void Unk_Slot25();
    virtual void Unk_Slot26();
    virtual void Unk_Slot27();
    virtual void Unk_Slot28();
    virtual void Unk_Slot29();
    virtual void Unk_Slot30();
    virtual void Unk_Slot31();
    virtual void Unk_Slot32();
    virtual void Unk_Slot33();
    virtual void Unk_Slot34();
    virtual void Unk_Slot35();
    virtual void Unk_Slot36();
    virtual void Unk_Slot37();
    virtual void Unk_Slot38();
    virtual void Unk_Slot39();
    virtual void Unk_Slot40();
    virtual void Unk_Slot41();
    virtual void Unk_Slot42();
    virtual void Unk_Slot43();
    virtual void Unk_Slot44();
    virtual void Unk_Slot45();
    virtual void Unk_Slot46();
    virtual void Unk_Slot47();
    virtual void Unk_Slot48();
    virtual void Unk_Slot49();
    virtual void Unk_Slot50();
    virtual void Unk_Slot51();
    virtual void Unk_Slot52();
    virtual void Unk_Slot53();
    virtual void Unk_Slot54();
    virtual void Unk_Slot55();
    virtual void Unk_Slot56();
    virtual void Unk_Slot57();
    virtual void Unk_Slot58();
    virtual void Unk_Slot59();
    virtual void Unk_Slot60();
    virtual void Unk_Slot61();
    virtual void Unk_Slot62();
    virtual void Unk_Slot63();
    virtual void Unk_Slot64();
    virtual void Unk_Slot65();
    virtual void Unk_Slot66();
    virtual void Unk_Slot67();
    virtual void Unk_Slot68();
    virtual void Unk_Slot69();
    virtual void Unk_Slot70();
    virtual void Unk_Slot71();
    virtual void Unk_Slot72();
    virtual void Unk_Slot73();
    virtual void Unk_Slot74();
    virtual void Unk_Slot75();
    virtual void Unk_Slot76();
    virtual void Unk_Slot77();
    virtual unsigned short vfunc_78();                  // 0x270 the level
};
class Unk_QdWorld : public WorldService
{
public:
    Unk_QdActor* GetLocalPlayer();                       // the local player
};
class Unk_QdUIMgr { public: void FUN_141adc530(int nUIType); };
class Unk_140bccd50* GetPacketHandlerManager();   // C3: was FUN_140bccd50
UIQuestEventDispatcher* GetQuestEventDispatcher();
void* FUN_140764020();   // C3: was FUN_140764020
MS2Ptr<CQuestData> GetQuestData(int nQuestId);
int FUN_14074bc90(int nQuestId);                                // the quest type
int FUN_1416e8060(int nChapter);                                // the chapter is hidden
int FUN_14074b030(CQuestData* pData);                           // the quest id
int FUN_14074b070(CQuestData* pData);                           // the repeat kind

#ifdef MS2_GMS2
int Unk_GetQuestRepeatKind(int nQuestId);                       // the same by quest id
#endif  // MS2_GMS2
int FUN_14074b050(CQuestData* pData);                           // the quest type
int HasProperty(CQuestData* pData, int nKind);
template <class T> int Unk_ArrayFind(const ATL::CAtlArray<T>& rArray, const T& rValue);   // index of the value, -1 if absent
__int64 FUN_141aa4980(CQuest* pQuest);                          // when the quest was completed
bool FUN_14074b090(CQuestData /*GMS2 CQuestData::Basic*/* pData);
int FUN_14074b790(int nQuestId);
CString SelectStringByQuestId(int nQuestId, const CString& strEpic, const CString& strSatisfied, const CString& strRepeat, const CString& strEvent);
typedef Delegate<bool(int, const CMsgBoxData&)> Unk_MsgBoxCallback;
MS2Ptr<CMsgBoxData> CreateMessageBox(int nType, CStringW text, void* pListener, CStringW tag);
void FUN_140d73c60(MS2Ptr<CMsgBoxData> box);
CStringW GetStringCommonByKey(const CStringW& strKey);                 // string table text
CStringW GetStringCommon(int nStringId);                          // common string by id
CStringW FUN_14028dee0(int nId, const fmt::ArgList& args);      // common string by id, formatted
FMT_VARIADIC_W(CStringW, FUN_14028dee0, int)
CStringW GetQuestName(int nQuestId);                           // the quest name
CStringW GetQuestDesc(int nQuestId);                      // the quest's end text
CStringW GetQuestConditionText(int nQuestId, int nCondition);
CString ToCString(const char* psz, int n);
// FUN_1406c47a0/4760 are CMsTime ctors (16 bytes: Init 0x1406c5270 stores the zone flag at +8); 8-byte ATL::CTime
// locals had that byte written past them (rt1 stackovf.py).
int PlaySystemSound(const CString& strSound, const CString& strExtra);
void FUN_141275260(int nStringId, int a, int b);
void XmlSetChildAttr(class TiXmlElement*, char const*, char const*, int, bool);   // C3: was FUN_140874440
int XmlGetChildAttr(class TiXmlElement*, char const*, char const*, int&);   // C3: was FUN_1408741a0
void DestroyItemInfoSlot(const CString& strName);                     // close a quest movie by name
void CreateItemInfoSlot(const CString& strName, MS2Ptr<CItem> spItem, int a, int nType, int nFlags);
void FUN_140710590(COutPacket& packet);

// The AS controls of the movie (children of the root). Slot 24 is the one the dialog calls on the list.
class Unk_QdCtl : public AScript
{
public:
    virtual void vfunc_1(); virtual void vfunc_2(); virtual void vfunc_3(); virtual void vfunc_4();
    virtual void vfunc_5(); virtual void vfunc_6(); virtual void vfunc_7(); virtual void vfunc_8();
    virtual void vfunc_9(); virtual void vfunc_10(); virtual void vfunc_11(); virtual void vfunc_12();
    virtual void vfunc_13(); virtual void vfunc_14(); virtual void vfunc_15(); virtual void vfunc_16();
    virtual void vfunc_17(); virtual void vfunc_18(); virtual void vfunc_19(); virtual void vfunc_20();
    virtual void vfunc_21(); virtual void vfunc_22(); virtual void vfunc_23();
    virtual void vfunc_24(bool b);
};
// C3: "m_questInfo" is an ASUIComponent child (getter 0x140c02990, owned by uidailymissiondialog).
template <> MS2Ptr<ASUIComponent> UISwfEntity::GetChild<ASUIComponent>(const CString& strName);
class ASDialog : public ASDisplayObject
{
public:
};
void SetString(Scaleform::GFx::Value* pValue, const char* sz);
void SetBoolean(Scaleform::GFx::Value* pValue, bool b);
// The option block of the quest guide: the "world" / "epic" / "repeat" flags of the quest list.
struct Unk_QdFlags { char m_pad_00[0x20]; bool m_20; bool m_21; bool m_22; };
class Unk_QdOptions : public CGameOption
{
public:
};
class Unk_QdPane : public UIDialog { public: };
class Unk_QdGuide : public UIWorldMapDialog { public: int IsFloating(); };
class Unk_QdMap : public UIMinimapDialog { public: int IsFloating(); };
template <class T> T* Unk_GetUI(int nUiId);   // C3: was FUN_140961730 (<UIWorldMapDialog>, actionkeyobject.cpp)
class UIMinimapDialog* FindMinimapDialog(int);   // C3: was FindMinimapDialog

#ifdef MS2_GMS2
MS2_GMS2_FIND_UI(UIMinimapDialog*, FindMinimapDialog, UIMinimapDialog, int)
template <class T> MS2_GMS2_FIND_UI(T*, Unk_GetUI, T, int)
#endif  // MS2_GMS2
class UIQuestGuideDialog;
template <class T> T* Unk_SptGetUI(int nId);   // C3: was FUN_140e888d0

#ifdef MS2_GMS2
template <class T> MS2_GMS2_FIND_UI(T*, Unk_SptGetUI, T, int)
#endif  // MS2_GMS2
Scaleform::GFx::Movie* GetMovie(int nMovieId);                                // the movie of a UI layer

// @0x141a993a0
UIQuestDialog::UIQuestDialog()
{
    m_180 = 0;
    m_184 = 1;
    m_7c = 1;
    m_188 = 0;
    SetTweenEnabled(1);
    ResetFilters();
    GetQuestEventDispatcher()->AddListener(this);
    ((class PacketHandlerManager*)GetPacketHandlerManager())->RegisterHandler(0x53, Delegate<void(CInPacket&)>(this, &UIQuestDialog::OnPacketParty));
}

// @0x141a99600
UIQuestDialog::~UIQuestDialog()
{
    GetQuestEventDispatcher()->RemoveListener(this);
    ((class PacketHandlerManager*)GetPacketHandlerManager())->UnregisterHandler(0x53, Delegate<void(CInPacket&)>(this, &UIQuestDialog::OnPacketParty));
}

// @0x141a997b0
CString UIQuestDialog::GetTypeName() { return "QuestDialog"; }

// @0x141a99800
void UIQuestDialog::OnLoadInit()
{
    UIObject::OnLoadInit();
    RefreshDetail();
    if (m_188 != 0)
    {
        FocusQuestTab(m_188);
        FocusQuestSubTab(m_188);
    }
    else
    {
        SetTab(m_180);
        SetSubTab(m_184);
    }
    ChangeTab(GetTab());
    RefreshTab();
    if (m_188 != 0)
        ScrollToQuest(m_188);
    m_188 = 0;
    if (m_30.get() != 0)
    {
        m_30->Invoke("initializeSetting", "epic", reinterpret_cast<Unk_QdFlags*>(TSingleton<CGameOption>::GetInstance()->GetEtc())->m_20);
        m_30->Invoke("initializeSetting", "world", reinterpret_cast<Unk_QdFlags*>(TSingleton<CGameOption>::GetInstance()->GetEtc())->m_21);
        m_30->Invoke("initializeSetting", "repeat", reinterpret_cast<Unk_QdFlags*>(TSingleton<CGameOption>::GetInstance()->GetEtc())->m_22);
    }
}

// @0x141a99a40
void UIQuestDialog::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
    FUN_1419260d0(CString("m_webGuideButton"), 0);
}

// @0x141a99aa0
int UIQuestDialog::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UIDialog::vfunc_28(szMethod, pArgs, nArgs) != 0)
        return 1;
    ASData data;
    if (_stricmp("OnSelectQuest", szMethod) == 0)
    {
        if (data.SetArgsIfAny(pArgs, nArgs) != 0)
        {
            int nQuestId = data.PopUInt();
            SelectQuest(nQuestId);
            RemovePinned(nQuestId);
            return 1;
        }
    }
    else
    {
        if (_stricmp("OnSelectChapter", szMethod) == 0)
        {
            if (data.SetArgsIfAny(pArgs, nArgs) != 0)
            {
                int nChapter = data.PopInt();
                SelectChapter(nChapter);
                RefreshDetail();
            }
            return 1;
        }
        else if (_stricmp("OnChangeTab", szMethod) == 0)
        {
            ChangeTab(GetTab());
            RefreshTab();
            RefreshDetail();
            return 1;
        }
        else if (_stricmp("onGiveUpQuest", szMethod) == 0)
        {
            ASData dataGiveUp;
            if (dataGiveUp.SetArgsIfAny(pArgs, nArgs) != 0)
                GiveUpQuest(dataGiveUp.PopUInt());
            return 1;
        }
        else if (_stricmp("onRegister", szMethod) == 0)
        {
            ASData dataReg;
            if (dataReg.SetArgsIfAny(pArgs, nArgs) != 0)
            {
                int nQuestId = dataReg.PopUInt();
                int bRegist = dataReg.PopBool();
                Unk_QdActor* pPlayer = ((Unk_QdActor*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
                if (pPlayer == 0)
                    return 0;
                MS2Ptr<CQuest> spQuest = ((class CQuestManager*)FUN_140764020())->vfunc_o10_3(nQuestId);
                if (spQuest.get() != 0)
                    spQuest.operator->()->RequestTrackingState(bRegist);
            }
            return 1;
        }
        else if (_stricmp("CanAdd", szMethod) == 0)
        {
            UIQuestGuideDialog* pGuide = Unk_SptGetUI<UIQuestGuideDialog>(0x4e43);
            if (pGuide == 0)
                return 0;
            GetMovie(m_28)->SetExternalInterfaceRetVal(Scaleform::GFx::Value(((class UIQuestGuideDialog*)(class UIQuestGuideDialog*)(pGuide))->CanAdd()));
            return 1;
        }
        else if (_stricmp("ShowLimitMessage", szMethod) == 0)
        {
            FUN_141275260(0x5f1, 1, 1);
            return 1;
        }
        else if (_stricmp("onSelectProperLevel", szMethod) == 0)
        {
            ASData dataLevel;
            if (dataLevel.SetArgsIfAny(pArgs, nArgs) != 0)
            {
                int nTab = GetTab();
                if (nTab != 4)
                    m_filterA[nTab] = dataLevel.PopBool();
                RefreshTab();
            }
            return 1;
        }
        else if (_stricmp("onSelectProgressOnly", szMethod) == 0)
        {
            ASData dataProgress;
            if (dataProgress.SetArgsIfAny(pArgs, nArgs) != 0)
            {
                int nTab = GetTab();
                if (nTab != 4)
                    m_filterB[nTab] = dataProgress.PopBool();
                RefreshTab();
            }
            return 1;
        }
        else if (_stricmp("onOkSetting", szMethod) == 0)
        {
            ASData dataSetting;
            if (dataSetting.SetArgsIfAny(pArgs, nArgs) != 0)
            {
                reinterpret_cast<Unk_QdFlags*>(TSingleton<CGameOption>::GetInstance()->GetEtc())->m_20 = dataSetting.PopBool();
                reinterpret_cast<Unk_QdFlags*>(TSingleton<CGameOption>::GetInstance()->GetEtc())->m_21 = dataSetting.PopBool();
                reinterpret_cast<Unk_QdFlags*>(TSingleton<CGameOption>::GetInstance()->GetEtc())->m_22 = dataSetting.PopBool();
                Unk_QdGuide* pGuide = static_cast<Unk_QdGuide*>(Unk_GetUI<UIWorldMapDialog>(0x4e42));
                if (pGuide != 0 && pGuide->FUN_141924630() != 0)
                    pGuide->OnDisplaySettingsChanged();
                Unk_QdMap* pMap = ((class Unk_QdMap*)FindMinimapDialog(0x4e29));
                if (pMap != 0 && pMap->FUN_141924630() != 0)
                    pMap->RefreshQuestIconChecks();
                reinterpret_cast<Unk_QdWorld*>(WorldService::GetInstance())->FUN_141bd3880();
                reinterpret_cast<Unk_QdOptions*>(TSingleton<CGameOption>::GetInstance())->SaveCharacterSettings();
            }
            return 1;
        }
        else if (_stricmp("onGotoNpc", szMethod) == 0)
        {
            ASData dataGoto;
            if (dataGoto.SetArgsIfAny(pArgs, nArgs) != 0)
            {
                int nQuestId = dataGoto.PopUInt();
                ((class CQuestManager*)FUN_140764020())->SendQuestMode12(nQuestId);
            }
            return 1;
        }
        else if (_stricmp("onGotoDungeon", szMethod) == 0)
        {
            ASData dataGoto;
            if (dataGoto.SetArgsIfAny(pArgs, nArgs) != 0)
            {
                int nQuestId = dataGoto.PopUInt();
                ((class CQuestManager*)FUN_140764020())->SendQuestMode13(nQuestId);
            }
            return 1;
        }
        else if (_stricmp("onGotoDispatch", szMethod) == 0)
        {
            ASData dataGoto;
            if (dataGoto.SetArgsIfAny(pArgs, nArgs) != 0)
            {
                int nQuestId = dataGoto.PopUInt();
                ((class CQuestManager*)FUN_140764020())->FUN_1416cf870(nQuestId);
                return 1;
            }
        }
        else
        {
            if (_stricmp("onGotoReEntry", szMethod) == 0)
            {
                ASData dataGoto;
                if (dataGoto.SetArgsIfAny(pArgs, nArgs) != 0)
                {
                    int nQuestId = dataGoto.PopUInt();
                    ((class CQuestManager*)FUN_140764020())->SendQuestMode19(nQuestId);
                    return 1;
                }
            }
            else
            {
                if (_stricmp("onGotoFindParty", szMethod) == 0)
                {
                    ASData dataGoto;
                    if (dataGoto.SetArgsIfAny(pArgs, nArgs) != 0)
                    {
                        int nQuestId = dataGoto.PopUInt();
                        ((class CQuestManager*)FUN_140764020())->FUN_1416cf980(nQuestId, 0);
                        return 1;
                    }
                }
                else
                {
                    if (_stricmp("onGotoFindPartyCancel", szMethod) == 0)
                    {
                        ASData dataGoto;
                        if (dataGoto.SetArgsIfAny(pArgs, nArgs) != 0)
                        {
                            int nQuestId = dataGoto.PopUInt();
                            ((class CQuestManager*)FUN_140764020())->FUN_1416cf980(nQuestId, 1);
                            return 1;
                        }
                    }
                }
            }
        }
    }
    return 0;
}

// @0x141a9a700
int UIQuestDialog::vfunc_65()
{
    if (!UIDialog::vfunc_65())
        return 0;
    return 1;
}

// @0x141a9a730
void UIQuestDialog::vfunc_67()
{
    ClearOpened();
    m_180 = GetTab();
    m_184 = GetSubTab();
    UIDialog::vfunc_67();
}

// @0x141a9a790
void UIQuestDialog::vfunc_45(Scaleform::GFx::Value* pRetVal, const CString& strMethod, ASData* pArgs)
{
    UIObject::vfunc_45(pRetVal, strMethod, pArgs);
}

// @0x141a9a7d0
int UIQuestDialog::vfunc_53(void* pCfg)
{
    UIDialog::vfunc_53(pCfg);
    XmlSetChildAttr((class TiXmlElement*)(pCfg), "tab", "properLevelWorld", m_filterA[2], 1);
    XmlSetChildAttr((class TiXmlElement*)(pCfg), "tab", "properLevelEpic", m_filterA[0], 1);
    XmlSetChildAttr((class TiXmlElement*)(pCfg), "tab", "properLevelEvent", m_filterA[1], 1);
    XmlSetChildAttr((class TiXmlElement*)(pCfg), "tab", "progressOnlyWorld", m_filterB[2], 1);
    XmlSetChildAttr((class TiXmlElement*)(pCfg), "tab", "progressOnlyEpic", m_filterB[0], 1);
    XmlSetChildAttr((class TiXmlElement*)(pCfg), "tab", "progressOnlyEvent", m_filterB[1], 1);
    return 1;
}

// @0x141a9a930
int UIQuestDialog::vfunc_54(void* pCfg)
{
    UIDialog::vfunc_54(pCfg);
    ResetFilters();
    XmlGetChildAttr((class TiXmlElement*)(pCfg), "tab", "properLevelWorld", *(int*)(&m_filterA[2]));
    XmlGetChildAttr((class TiXmlElement*)(pCfg), "tab", "properLevelEpic", *(int*)(&m_filterA[0]));
    XmlGetChildAttr((class TiXmlElement*)(pCfg), "tab", "properLevelEvent", *(int*)(&m_filterA[1]));
    XmlGetChildAttr((class TiXmlElement*)(pCfg), "tab", "progressOnlyWorld", *(int*)(&m_filterB[2]));
    XmlGetChildAttr((class TiXmlElement*)(pCfg), "tab", "progressOnlyEpic", *(int*)(&m_filterB[0]));
    XmlGetChildAttr((class TiXmlElement*)(pCfg), "tab", "progressOnlyEvent", *(int*)(&m_filterB[1]));
    return 1;
}

// @0x141a9aa90
void UIQuestDialog::vfunc_o178_1(void* pQuest)
{
    m_pinned.Add(static_cast<CQuest*>(pQuest)->GetQuestId());
    if (vfunc_55() == 0)
        RefreshTab();
}

// @0x141a9ab10
void UIQuestDialog::vfunc_o178_2(void* pQuest)
{
    Unk_QdActor* pPlayer = ((Unk_QdActor*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return;
    int nChapter = static_cast<CQuest*>(pQuest)->GetData()->m_28;
    CloseChapter(nChapter);
    if (vfunc_55() == 0)
    {
        RefreshTab();
        SelectListIndex(-1);
        RefreshDetail();
        if (m_30.get() != 0)
            m_30->Invoke("updatePaper", 1);
    }
}

// @0x141a9aca0
void UIQuestDialog::vfunc_o178_3(void*)
{
}

// @0x141a9acc0
void UIQuestDialog::vfunc_o178_5(void*)
{
    if (vfunc_55() == 0)
    {
        RefreshTab();
        SelectListIndex(-1);
        RefreshDetail();
        if (m_30.get() != 0)
            m_30->Invoke("updatePaper", 1);
    }
}

// @0x141a9ada0
void UIQuestDialog::vfunc_o178_6(void*)
{
    if (vfunc_55() == 0)
        RefreshTab();
}

// @0x141a9ae00
void UIQuestDialog::RefreshTab()
{
    if (GetSubTab())
    {
        switch (GetTab())
        {
        case 0:
            RefreshEpisodes();
            break;
        case 1:
            RefreshList();
            break;
        case 2:
            RefreshList();
            break;
        case 3:
            RefreshList();
            break;
        }
    }
    else
    {
        RefreshCompleted();
    }
}

// @0x141a9ae90
void UIQuestDialog::RefreshEpisodes()
{
    Unk_QdActor* pPlayer = ((Unk_QdActor*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return;
    if (MS2Ptr<ASScrollingList> spList = GetChild<ASScrollingList>("m_questList"))
    {
        spList->FUN_1422dd1d0();
        CAtlArray<int> ids;
        CollectEpisodes(ids);
        ASObj root(2);
        ASArray nodes(2);
        for (size_t i = 0; i < ids.GetCount(); i++)
        {
            if (FUN_1416e8060(ids[i]) != 0)
                continue;
            AddQuestNode(ids[i], nodes);
        }
        root.FUN_140e35d00("type", 1);
        root.FUN_1409eb1d0("nodes", nodes);
        m_30->Invoke("setList", root);
        m_30->Invoke("updatePaper");
    }
}

// @0x141a9b0e0
void UIQuestDialog::RefreshList()
{
    if (MS2Ptr<ASScrollingList> spList = GetChild<ASScrollingList>("m_questList"))
    {
        spList->FUN_1422dd1d0();
        ASObj root(2);
        ASArray nodes(2);
        QuestGroups groups;
        GroupChapters(groups);
        for (POSITION pos = groups.GetStartPosition(); pos != 0; groups.GetNext(pos))
        {
            CStringW strContinent(groups.GetKeyAt(pos));
            if (strContinent.GetLength() != 0)
            {
                ASObj node(2);
                node.SetWStringMember("label", strContinent);
                node.FUN_140e35d00("type", 0);
                node.FUN_1409c0dc0("rendererClassName", "qd_renderer_continent");
                nodes.PushObj(node);
            }
            TPtrValue<ChapterQuests> spGroup(static_cast<const TPtrValue<ChapterQuests>&>(groups.GetValueAt(pos)));   // the add-ref copy (0x141aa34d0)
            for (POSITION pos2 = spGroup->GetStartPosition(); pos2 != 0; spGroup->GetNext(pos2))
            {
                int nKey = spGroup->GetKeyAt(pos2);
                TPtrValue<CAtlArray<int> > spIds(static_cast<const ChapterQuests*>(spGroup.operator->())->GetValueAt(pos2));
                if (spIds->GetCount() == 0)
                    continue;
                CStringW strRegion = TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x12, nKey);
                if (strRegion.GetLength() != 0)
                {
                    unsigned nCode = TSingleton<QuestDataTable>::GetInstance()->GetChapterContinentCode((*spIds.operator->())[0]);
                    ASObj node(2);
                    node.SetWStringMember /*GMS2 node.PutWString*/("code", TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x1a, nCode));
                    node.SetWStringMember /*GMS2 node.PutWString*/("field", strRegion);
                    node.FUN_140e35d00("type", 0);
                    node.FUN_1409c0dc0("rendererClassName", "qd_renderer_region");
                    nodes.PushObj(node);
                }
                for (size_t j = 0; j < spIds->GetCount(); j++) {
                    int nQuestId = (*spIds.operator->())[j];
                    AddQuestNode(nQuestId, nodes);
                }
            }
        }
        root.FUN_140e35d00("type", 1);
        root.FUN_1409eb1d0("nodes", nodes);
        m_30->Invoke("setList", root);
        m_30->Invoke("updatePaper");
    }
}

// @0x141a9b6e0
void UIQuestDialog::RefreshCompleted()
{
    if (MS2Ptr<ASScrollingList> spList = GetChild<ASScrollingList>("m_questList"))
    {
        spList->FUN_1422dd1d0();
        ASObj root(2);
        ASArray nodes(2);
        CAtlArray<MS2Ptr<CQuestData> > quests;
        CollectRecommended(quests);
        for (size_t i = 0; i < quests.GetCount(); i++)
        {
            MS2Ptr<CQuestData> spData(quests[i]);
            int nChapter = spData->m_28;
            MS2Ptr<CChapterUIData> spText = FUN_1416e7f30(nChapter);
            if (!spText)
                continue;
            ASObj node(2);
            ASArray children(2);
            node.SetIntMember("chapter", nChapter);
            node.SetWStringMember("level", LevelRange(nChapter));
            node.SetWStringMember("label", spText->m_strName);
            node.FUN_140e35d00("type", IsChapterOpen(nChapter) != 0 ? 1 : 2);
            node.FUN_1409c0dc0("rendererClassName", "qd_renderer_chapter");
            node.FUN_1409eb1d0("nodes", children);
            if (AddChapterQuests(MS2Ptr<CQuestData>(spData), children) != 0)
                nodes.PushObj(node);
        }
        root.FUN_140e35d00("type", 1);
        root.FUN_1409eb1d0("nodes", nodes);
        m_30->Invoke("setList", root);
        m_30->Invoke("updatePaper");
    }
}

// @0x141a9bb30
void UIQuestDialog::SelectQuest(int nQuestId)
{
    MS2Ptr<CQuestData> spData = GetQuestData(nQuestId);
    if (!spData)
        return;
    ClearOpened();
    if (MS2Ptr<ASUIComponent> spInfo = GetChild<ASUIComponent>("m_questInfo"))
    {
        ASObj info(2);
        info.SetMemberUInt("id", nQuestId);
        info.SetWStringMember("title", QuestTitle(nQuestId));
        info.SetWStringMember("level", BlockFormat(0x459, spData->m_level));
        info.SetIntMember("hideReward", 0);
        info.SetBoolMember("main", FUN_14074b050(spData.operator->()) == 0);
        if (GetSubTabFilter() == 0)
        {
            info.FUN_1409c0e60("date", L"");
            info.SetWStringMember("story", QuestStory(nQuestId));
            info.SetIntMember("progress", 0);
        }
        else
        {
            MS2Ptr<CQuest> spQuest = ((class CQuestManager*)FUN_140764020())->vfunc_o10_3(nQuestId);
            if (spQuest.IsNull())
                return;
            info.SetWStringMember("date", QuestDate(FUN_141aa4980(spQuest.operator->())));
            info.SetWStringMember("story", QuestProgressStory(spQuest.get()));
            info.SetBoolMember("progress", spQuest->IsRewarded() == 0);
            AddButtons(MS2Ptr<CQuest>(spQuest), info);
            AddConditions(nQuestId, info);
        }
        AddRewardInfo(nQuestId, info);
        spInfo->Invoke("setData", info);
    }
}

// @0x141a9bff0
void UIQuestDialog::FocusQuest(int nQuestId)
{
    if (MS2Ptr<ASScrollingList> spList = GetChild<ASScrollingList>("m_questList"))
    {
        m_188 = nQuestId;
        FocusQuestTab(nQuestId);
        FocusQuestSubTab(nQuestId);
        RefreshTab();
        ScrollToQuest(nQuestId);
    }
    else
    {
        m_188 = nQuestId;
        (((CUIService*)(TSingleton<CUIService>::GetInstance()))->OpenDialog((eUIClassID)(0x4e3e)));
    }
}

// @0x141a9c0e0
void UIQuestDialog::SelectListIndex(int nIndex)
{
    if (MS2Ptr<ASScrollingList> spList = GetChild<ASScrollingList>("m_questList"))
    {
        spList->SetSelectedIndex(nIndex);
        spList->vfunc_24(true);
        spList->ScrollToSelected();
    }
}

// @0x141a9c1c0
void UIQuestDialog::ScrollToQuest(int nQuestId)
{
    ASDialog* pDialog = dynamic_cast<ASDialog*>((AScript*)m_30);
    if (pDialog != 0)
    {
        int nIndex = pDialog->Invoke("getIndex", (unsigned int)nQuestId).GetInt();
        if (nIndex != -1)
            SelectListIndex(nIndex);
    }
}

// @0x141a9c290
int UIQuestDialog::HasAvailable(int nQuestId)
{
    if (((class CQuestManager*)FUN_140764020())->IsQuestActive(nQuestId) != 0)
        return 1;
    if (((class CQuestManager*)FUN_140764020())->IsQuestRewarded(nQuestId) != 0)
        return 1;
    MS2Ptr<CQuestData> spData = GetQuestData(nQuestId);
    if (!spData)
        return 0;
    CAtlArray<unsigned> chapterQuests;
    TSingleton<QuestDataTable>::GetInstance()->GetQuestIdsByChapter(spData->m_28, chapterQuests);
    for (size_t i = 0; i < chapterQuests.GetCount(); i++)
    {
        if (((class CQuestManager*)FUN_140764020())->vfunc_1(chapterQuests[i], 0) != 0)
            return 1;
    }
    return 0;
}

// @0x141a9c430
int UIQuestDialog::HasPinned(int nQuestId)
{
    if (Unk_ArrayFind<int /*GMS2 unsigned*/>(m_pinned, nQuestId) != -1)
        return 1;
    return 0;
}

// @0x141a9c470
int UIQuestDialog::IsInCurrentTab(int nQuestId)
{
    return GetTab() == TabOfQuest(nQuestId);
}

// @0x141a9c4d0
void UIQuestDialog::RemovePinned(int nQuestId)
{
    for (size_t i = 0; i < m_pinned.GetCount(); i++)
    {
        if (m_pinned[i] == nQuestId)
            m_pinned.RemoveAt(i, 1);
    }
}

// @0x141a9c560
void UIQuestDialog::CollectQuests(CAtlArray<MS2Ptr<CQuest> >& rOut, unsigned nChapter)
{
    int nState = IsSubTabOne() ? 4 : 2;
    CAtlArray<MS2Ptr<CQuest> > quests;
    ((class CQuestManager*)FUN_140764020())->GetQuestsFiltered(quests, nState, 0xb, nChapter);
    for (size_t i = 0; i < quests.GetCount(); i++)
    {
        MS2Ptr<CQuest> spQuest(quests[i]);
        if (IsInCurrentTab(spQuest->GetQuestId()) == 0)
            continue;
        if (spQuest->IsExpired() != 0)
            continue;
        rOut.Add(spQuest);
    }
}

// @0x141a9c6d0
int UIQuestDialog::GetTab()
{
    if (MS2Ptr<ASButtonBar> spTab = reinterpret_cast<UIDailyMissionDialog*>(this)->GetButtonBar("m_tab"))
        return spTab.operator->()->GetSelectedIndex();
    return 4;
}

// @0x141a9c780
int UIQuestDialog::GetSubTab()
{
    if (MS2Ptr<ASButtonBar> spTab = reinterpret_cast<UIDailyMissionDialog*>(this)->GetButtonBar("m_subTab"))
        return spTab.operator->()->GetSelectedIndex();
    return 3;
}

// @0x141a9c830
int UIQuestDialog::GetSubTabFilter()
{
    switch (GetSubTab())
    {
    case 0:
        return 0;
    case 1:
        return 1;
    case 2:
        return 2;
    }
    return 4;
}

// @0x141a9c880
int UIQuestDialog::GetQuestListIndex()
{
    if (MS2Ptr<ASScrollingList> spList = GetChild<ASScrollingList>("m_questList"))
    {
        int nIndex = spList->GetSelectedIndex();
        return nIndex == -1 ? 0 : nIndex;
    }
    return 0;
}

// @0x141a9c950
int UIQuestDialog::GetSelectedID()
{
    ASDialog* pDialog = dynamic_cast<ASDialog*>((AScript*)m_30);
    if (pDialog != 0)
        return pDialog->Invoke("getSelectedID").GetInt();
    return 0;
}

// @0x141a9ca00
int UIQuestDialog::IndexOfQuest(int nQuestId)
{
    CAtlArray<unsigned> ids;
    ((class CQuestManager*)FUN_140764020())->GetQuestIdsFiltered(ids, 1, 0xb, -1);
    for (size_t i = 0; i < ids.GetCount(); i++)
    {
        if ((int)ids[i] == nQuestId)
            return (int)i;
    }
    return 0;
}

// @0x141a9cad0
CString UIQuestDialog::RewardIconName(int nItemId, int nRarity, int nCount, CString strBindName)
{
    CItem* pItem = new CItem();
    if (pItem->FUN_14052b130(nItemId, nRarity, 0) != 0)
    {
        pItem->SetCountClamped(nCount);
        CString strIcon;
        strIcon.Format("%s_%s", (const char*)GetTypeName(), (const char*)ToCString((const char*)strBindName, 0));
        CreateItemInfoSlot(strIcon, MS2Ptr<CItem>(pItem), 0, 0x11, 0x800);
        return strIcon;
    }
    return "";
}

// @0x141a9cd30
CStringW UIQuestDialog::ConditionText(int nQuestId, int nIndex)
{
    return GetQuestConditionText(nQuestId, nIndex);
}

// @0x141a9cd80
CString UIQuestDialog::QuestStateName(CQuest* pQuest)
{
    if (pQuest->IsExpired() != 0)
        return "fail";
    if (pQuest->IsComplete() != 0)
    {
        CString strEvent("satisfied_event");
        CString strRepeat("satisfied_repeat");
        CString strSatisfied("satisfied");
        CString strEpic("satisfied_epic");
        return SelectStringByQuestId(pQuest->GetQuestId(), strEpic, strSatisfied, strRepeat, strEvent);
    }
    else if (pQuest->IsRewarded() != 0)
        return "complete";
    return "progress";
}

// MS2-FUNCTIONAL: behaviour-equivalent; temporaries of the string building differ from the exe
// @0x141a9cf90
CStringW UIQuestDialog::QuestProgressStory(CQuest* pQuest)
{
    CStringW strResult;
    bool bFieldQuest = FUN_14074b050(pQuest->GetData().operator->()) == 8;
    if (bFieldQuest)
    {
        if (pQuest->GetData()->m_fields.GetCount() > 0)
        {
            unsigned nField = pQuest->GetData()->m_fields[0];
            strResult += FUN_14028dfa0(CStringW(L"s_quest_field_quest_link"), nField);
        }
    }
#ifndef MS2_GMS2
    if (FUN_14074b090(pQuest->GetData().operator->()))
#else   // MS2_GMS2
    if (FUN_14074b090(pQuest->GetData()->GetBasic()))
#endif  // !MS2_GMS2
    {
        CStringW strEnd;
        __int64 nEndTime = pQuest->GetEndTime();
        if (nEndTime != 0)
        {
            CMsTime time(pQuest->GetEndTime());
            int nYear = time.GetYear();
            int nMonth = time.GetMonth();
            int nDay = time.GetDay();
            int nHour = time.GetHour();
            int nMinute = time.GetMinute();
            if (pQuest->IsExpired() != 0)
                strEnd = FUN_14028dfa0(CStringW(L"s_quest_dialog_end_time_expired"), nYear, nMonth, nDay, nHour, nMinute);
            else
                strEnd = FUN_14028dfa0(CStringW(L"s_quest_dialog_end_time"), nYear, nMonth, nDay, nHour, nMinute);
            strResult = strEnd;
            strResult += L"\n";
        }
        else if (pQuest->IsExpired() != 0)
        {
            strEnd = GetStringCommonByKey(L"s_quest_end_time_expired");
            strResult = strEnd;
            strResult += L"\n";
        }
    }
    strResult += GetQuestDesc(pQuest->GetQuestId());
    TSingleton<CReservedWordTable>::GetInstance()->ReplaceValueWords(strResult);
    return strResult;
}

// The field meta table: which maps a field is made of; the map picker.
class CQuestNavigationMap* GetQuestNavigationMap();   // C3: was GetQuestNavigationMap

// MS2-FUNCTIONAL: behaviour-equivalent; temporaries of the string building differ from the exe
// @0x141a9d690
CStringW UIQuestDialog::QuestStory(unsigned nQuestId)
{
    MS2Ptr<CQuestData> spData = GetQuestData(nQuestId);
    if (!spData)
        return L"";
    if (((class CQuestManager*)FUN_140764020())->vfunc_1(nQuestId, 0) != 0)
    {
        int nField = spData->m_2e8;
        int nMap = 0;
        if (nField == 0)
            return QuestTitle(nQuestId);
        CAtlArray<unsigned> maps;
        TSingleton<CFieldMetaTable>::GetInstance()->GetNpcFields(nField, maps);
        nMap = GetQuestNavigationMap()->NearestMap(maps);
        if (nMap == 0)
            nMap = spData->m_320.m_4;
        CStringW strText;
        if (nMap == 0)
            strText = FUN_14028dfa0(CStringW(L"s_quest_desc_beginable_invalid_field"), reinterpret_cast<const unsigned&>(spData->m_2e8));
        else if (nMap == reinterpret_cast<Unk_QdWorld*>(WorldService::GetInstance())->GetFieldId())
            strText = FUN_14028dfa0(CStringW(L"s_quest_desc_beginable_current_field"), reinterpret_cast<const unsigned&>(spData->m_2e8));
        else
            strText = FUN_14028dfa0(CStringW(L"s_quest_desc_beginable"), reinterpret_cast<const unsigned&>(nMap), reinterpret_cast<const unsigned&>(spData->m_2e8));
        TSingleton<CReservedWordTable>::GetInstance()->ReplaceBoldWords(strText);
        return strText;
    }
    else
    {
        CStringW strRequire;
        for (size_t i = 0; i < spData->m_require.m_quest.GetCount(); i++)
        {
            if (strRequire.GetLength() != 0)
                strRequire += L", ";
            strRequire += QuestTitle(spData->m_require.m_quest[i]);
        }
        CStringW strAlternative;
        for (size_t j = 0; j < spData->m_require.m_selectableQuest.GetCount(); j++)
        {
            if (strAlternative.GetLength() != 0)
                strAlternative += GetStringCommonByKey(L"s_quest_desc_require_or");
            strAlternative += QuestTitle(spData->m_require.m_selectableQuest[j]);
        }
        if (strAlternative.GetLength() != 0)
        {
            if (strRequire.GetLength() != 0)
                strRequire += L", ";
            strRequire += strAlternative;
        }
        return FUN_14028dfa0(CStringW(L"s_quest_desc_require"), strRequire);
    }
}

// @0x141a9dd60
CStringW UIQuestDialog::LevelRange(int nChapter)
{
    int nMin = 0x7fffffff;
    int nMax = 0;
    CAtlArray<unsigned> quests;
    TSingleton<QuestDataTable>::GetInstance()->GetQuestIdsByChapter(nChapter, quests);
    if (quests.GetCount() == 0)
        return L"";
    for (size_t i = 0; i < quests.GetCount(); i++)
    {
        MS2Ptr<CQuestData> spData = GetQuestData(quests[i]);
        int nLevel = spData->m_level;
        if (nMin > nLevel)
            nMin = nLevel;
        if (nMax < nLevel)
            nMax = nLevel;
    }
    if (nMin == nMax)
        return FUN_14028dfa0(CStringW(L"s_quest_list_level_equal"), nMin);
    return FUN_14028dfa0(CStringW(L"s_quest_list_level"), nMin, nMax);
}


// @0x141a9df60
CStringW UIQuestDialog::QuestTitle(unsigned nQuestId)
{
    MS2Ptr<CQuestUIData> spText = FUN_1416e5f60(nQuestId);
    if (!spText)
        return L"";
    CStringW strTitle;
    switch (FUN_14074bc90(nQuestId))
    {
    case 8:     // falls through to case 9, and the default line below overwrites both (as in the exe)
    {
        CStringW strKey(L"s_quest_field_quest");
        strTitle = StringFormat<CStringW, CStringW>(L"[{0}] {1}", GetStringCommonByKey(strKey), spText->m_strName);
    }
    case 9:
    {
        CStringW strKey(L"s_quest_alliance_quest");
        strTitle = StringFormat<CStringW, CStringW>(L"[{0}] {1}", GetStringCommonByKey(strKey), spText->m_strName);
    }
    default:
        spText.operator->();
    }
    strTitle = GetQuestName(nQuestId);
    TSingleton<CReservedWordTable>::GetInstance()->ReplaceValueWords(strTitle);
    return strTitle;
}

// @0x141a9e250
CStringW UIQuestDialog::QuestListLabel(unsigned nQuestId)
{
    MS2Ptr<CQuestData> spData = GetQuestData(nQuestId);
    if (!spData)
        return L"";
    return FUN_14028dfa0(CStringW(L"s_quest_list_quest_name"), QuestTitle(nQuestId), spData->m_level);
}

// @0x141a9e390
void UIQuestDialog::SetTab(int nTab)
{
    if (nTab == 4)
        return;
    if (MS2Ptr<ASButtonBar> spTab = reinterpret_cast<UIDailyMissionDialog*>(this)->GetButtonBar("m_tab"))
        spTab.operator->()->SetSelectedIndex(nTab);
    if (m_30.get() != 0)
        m_30->Invoke("updateSubTab");
}

// @0x141a9e4a0
void UIQuestDialog::SetSubTab(int nTab)
{
    if (nTab == 3)
        return;
    if (MS2Ptr<ASButtonBar> spTab = reinterpret_cast<UIDailyMissionDialog*>(this)->GetButtonBar("m_subTab"))
        spTab.operator->()->SetSelectedIndex(nTab);
    if (m_30.get() != 0)
        m_30->Invoke("updateSubTab");
}

// @0x141a9e5b0
CStringW UIQuestDialog::QuestDate(__int64 nTime)
{
    if (nTime == 0)
        return L"";
    CMsTime time(nTime);
    CStringW strAmPm = time.GetHour() < 12 ? GetStringCommon(0x457) : GetStringCommon(0x458);
    int nHour = time.GetHour();
    if (nHour > 12)
        nHour -= 12;
    int nDay = time.GetDay();
    int nMonth = time.GetMonth();
    int nYear = time.GetYear();
    CStringW strDate = FUN_14028dee0(0x456, nYear, nMonth, nDay, strAmPm, nHour);
    return strDate;
}

// @0x141a9e7f0
void UIQuestDialog::ClearOpened()
{
    for (size_t i = 0; i < m_opened.GetCount(); i++)
        DestroyItemInfoSlot(m_opened[i]);
    m_opened.RemoveAll();
}

// @0x141a9e870
void UIQuestDialog::RefreshDetail()
{
    ClearOpened();
    if (MS2Ptr<ASUIComponent> spInfo = GetChild<ASUIComponent>("m_questInfo"))
    {
        ASObj info(2);
        info.SetIntMember("id", 0);
        info.FUN_1409c0dc0("title", "");
        info.FUN_1409c0dc0("level", "");
        info.FUN_1409c0dc0("date", "");
        info.FUN_1409c0dc0("story", "");
        info.SetIntMember("disableGiveup", 1);
        info.SetBoolMember("main", GetTab() == 0);
        spInfo->Invoke("setData", info);
    }
}

// @0x141a9ea20
void UIQuestDialog::ClearFlags()
{
    for (size_t i = 0; i < 3; i++)
        m_flags[i].RemoveAll();
}

// @0x141a9ea80
int UIQuestDialog::AddQuestNode(int nChapter, ASArray& rNodes)
{
    Unk_QdActor* pPlayer = ((Unk_QdActor*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return 0;
    if (FUN_1416e8060(nChapter) != 0)
        return 0;
    unsigned bProgressOnly = 0;
    if (MS2Ptr<ASCheckBox> spCheck = GetChild<ASCheckBox>("m_progressOnly"))
    {
        if (spCheck->GetVisible())
            bProgressOnly = spCheck->IsSelected();
    }
    int nAdded = 0;
    ASObj chapter(2);
    ASArray children(2);
    CAtlArray<unsigned> chapterQuests;
    CAtlArray<MS2Ptr<CQuest> > quests;
    TSingleton<QuestDataTable>::GetInstance()->GetQuestIdsByChapter(nChapter, chapterQuests);
    for (size_t i = 0; i < chapterQuests.GetCount(); i++)
    {
        MS2Ptr<CQuest> spItem = ((class CQuestManager*)FUN_140764020())->vfunc_o10_3(chapterQuests[i]);
        if (spItem.get() != 0)
            quests.Add(spItem);
    }
    for (size_t j = 0; j < quests.GetCount(); j++)
    {
        MS2Ptr<CQuest> spQuest(quests[j]);
        if (spQuest->IsRewarded() != 0)
        {
#ifndef MS2_GMS2
            bool bRepeat = FUN_14074b070(spQuest->GetData().operator->()) == 2
                || FUN_14074b070(spQuest->GetData().operator->()) == 3;
            if (bRepeat)
#else   // MS2_GMS2
            if (Unk_GetQuestRepeatKind(spQuest->GetQuestId()) == 2 || Unk_GetQuestRepeatKind(spQuest->GetQuestId()) == 3)
#endif  // !MS2_GMS2
                continue;
        }
        if (bProgressOnly != 0)
        {
            if (spQuest->GetState() != 1)
                continue;
        }
        ASObj node(2);
        node.SetMemberUInt("id", spQuest->GetQuestId());
        node.SetIntMember("regist", spQuest->GetTrackingState());
        node.SetIntMember("forceRegist", FUN_14074b790(spQuest->GetQuestId()));
        node.SetBoolMember("progress", spQuest->GetState() == 1);
        node.SetWStringMember /*GMS2 node.PutWString*/("label", QuestListLabel(spQuest->GetQuestId()));
        node.SetIntMember("isNew", HasPinned(spQuest->GetQuestId()));
        node.SetStringMember("icon", QuestStateName(spQuest.get()));
        node.FUN_1409c0dc0("rendererClassName", "qd_renderer_questList");
        children.PushObj(node);
        nAdded = 1;
    }
    if (nAdded != 0)
    {
        MS2Ptr<CChapterUIData> spText = FUN_1416e7f30(nChapter);
        if (spText.get() != 0)
        {
            chapter.SetIntMember("chapter", nChapter);
            chapter.SetWStringMember("level", LevelRange(nChapter));
            chapter.SetWStringMember("label", spText.get() != 0 ? spText->m_strName : CStringW(L""));
            chapter.FUN_140e35d00("type", IsChapterOpen(nChapter) != 0 ? 1 : 2);
            chapter.FUN_1409c0dc0("rendererClassName", "qd_renderer_chapter");
            chapter.FUN_1409eb1d0("nodes", children);
        }
        rNodes.PushObj(chapter);
    }
    return nAdded;
}

// The reward numbers of a quest (the exp / meso / karma ... of the complete reward for the player's level).
__int64 FUN_140761ba0(int nQuestId, int nKind);                 // exp
__int64 FUN_140761cc0(int nQuestId, int nKind);                 // meso
__int64 FUN_140761d80(int nQuestId, int nKind);                 // karma
__int64 FUN_140761de0(int nQuestId, int nKind);                 // lu
__int64 FUN_140761c00(int nQuestId, int nKind);                 // guild exp
__int64 FUN_140761d20(int nQuestId, int nKind);                 // guild fund
int FUN_140761ea0(int nQuestId, int nKind);                     // fame point
int FUN_140761c60(int nQuestId, int nKind);                     // guild coin
    // the exp a level needs
void* GetExpTable();   // C3: was GetExpTable
float Floor(float f);                                   // floor

#ifdef MS2_GMS2
#include <math.h>
#pragma intrinsic(floorf)
#endif  // MS2_GMS2
int GetItemRank(int nItemId);                                 // default rank of an item
int FUN_140748050(CQuestData::QuestRewardItem* pItem, int nJob);

// @0x141a9f3c0
void UIQuestDialog::AddRewardInfo(int nQuestId, ASObj& rOut)
{
    MS2Ptr<CQuestData> spData = GetQuestData(nQuestId);
    if (!spData)
        return;
    Unk_QdActor* pPlayer = ((Unk_QdActor*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return;
    __int64 nExp = FUN_140761ba0(nQuestId, 1);
    ASObj reward(2);
    reward.FUN_1409c1180("meso", FUN_140761cc0(nQuestId, 1));
    reward.SetWStringMember("exp", StringFormat(L"{0}", nExp));
    reward.FUN_1409c1180("karma", FUN_140761d80(nQuestId, 1));
    reward.FUN_1409c1180("lu", FUN_140761de0(nQuestId, 1));
    reward.FUN_1409c1180("guildExp", FUN_140761c00(nQuestId, 1));
    reward.FUN_1409c1180("guildFund", FUN_140761d20(nQuestId, 1));
    reward.SetIntMember("famePoint", FUN_140761ea0(nQuestId, 1));
    if (pPlayer->vfunc_78() < 0x32)
    {
        if (GetSubTabFilter() != 2)
        {
            __int64 nNeed = ((class CExpTable*)GetExpTable())->GetNextExp(pPlayer->vfunc_78());
            float fRate = ((float)nExp / (float)nNeed) * 100.0f;
            fRate = Floor /*GMS2 floorf*/(fRate * 100.0f + 0.5f) / 100.0f;
            if (0.0f < fRate)
                reward.SetWStringMember("expRate", FUN_14028dfa0(CStringW(L"s_quest_reward_exp_percent"), fRate));
        }
    }
    ASArray items(2);
    unsigned nIndex = 0;
#ifndef MS2_GMS2
    for (size_t i = 0; i < spData->m_complete.m_choiceRewards.GetCount(); i++)
    {
        CQuestData::QuestRewardItem& rItem = spData->m_complete.m_choiceRewards[i];
        if (rItem.m_itemId != 0)
        {
            if (FUN_140748050(&rItem, reinterpret_cast<PC*>(pPlayer)->GetJobGroupId()) != 0)
            {
                CString strBind;
                strBind.Format("reward%d", nIndex++);
                CString strIcon = RewardIconName(rItem.m_itemId, rItem.m_count, rItem.m_job, strBind);
                items.PushString((const char*)strIcon);
                ((ATL::CAtlArray<ATL::CStringT<char, StrTraitMFC_DLL<char, ATL::ChTraitsCRT<char>>>, ATL::CElementTraits<ATL::CStringT<char, StrTraitMFC_DLL<char, ATL::ChTraitsCRT<char>>>>>*)&(m_opened))->Add(strIcon);
            }
        }
    }
#else   // MS2_GMS2
    for (size_t i = 0; i < spData->m_complete.m_choiceRewards.GetCount(); i++)
    {
        CQuestData::QuestRewardItem& rItem = spData->m_complete.m_choiceRewards[i];
        CString strBind;
        strBind.Format("reward%d", nIndex++);
        CString strIcon = RewardIconName(rItem.m_itemId, rItem.m_count, rItem.m_job, strBind);
        items.PushString((const char*)strIcon);
        ((ATL::CAtlArray<ATL::CStringT<char, StrTraitMFC_DLL<char, ATL::ChTraitsCRT<char>>>, ATL::CElementTraits<ATL::CStringT<char, StrTraitMFC_DLL<char, ATL::ChTraitsCRT<char>>>>>*)&(m_opened))->Add(strIcon);
    }
    for (size_t i = 0; i < spData->m_complete.m_jobRewards.GetCount(); i++)
    {
        CQuestData::QuestRewardItem& rItem = spData->m_complete.m_jobRewards[i];
        if (rItem.m_itemId != 0)
        {
            if (FUN_140748050(&rItem, reinterpret_cast<PC*>(pPlayer)->GetJobGroupId()) != 0)
            {
                CString strBind;
                strBind.Format("reward%d", nIndex++);
                CString strIcon = RewardIconName(rItem.m_itemId, rItem.m_count, rItem.m_job, strBind);
                items.PushString((const char*)strIcon);
                ((ATL::CAtlArray<ATL::CStringT<char, StrTraitMFC_DLL<char, ATL::ChTraitsCRT<char>>>, ATL::CElementTraits<ATL::CStringT<char, StrTraitMFC_DLL<char, ATL::ChTraitsCRT<char>>>>>*)&(m_opened))->Add(strIcon);
            }
        }
    }
#endif  // !MS2_GMS2
    int nCoin = FUN_140761c60(nQuestId, 1);
    if (nCoin != 0)
    {
        CString strBind;
        strBind.Format("reward%d", nIndex++);
        CString strIcon = RewardIconName(0x1c9c6dd, GetItemRank /*GMS2 ((Unk_GmsItemRankTable*)gms2_g_143aab4f8)->GetRank*/(0x1c9c6dd), nCoin, strBind);
        items.PushString((const char*)strIcon);
        ((ATL::CAtlArray<ATL::CStringT<char, StrTraitMFC_DLL<char, ATL::ChTraitsCRT<char>>>, ATL::CElementTraits<ATL::CStringT<char, StrTraitMFC_DLL<char, ATL::ChTraitsCRT<char>>>>>*)&(m_opened))->Add(strIcon);
    }
    reward.FUN_1409adbe0 /*GMS2 reward.PutValue*/("items", items.GetValue());
    rOut.FUN_1409adbe0("reward", reward.GetValue());
}

// @0x141a9fab0
void UIQuestDialog::AddConditions(int nQuestId, ASObj& rOut)
{
    MS2Ptr<CQuestData> spData = GetQuestData(nQuestId);
    if (!spData)
        return;
    ASArray summary(2);
    for (size_t i = 0; i < spData->m_conditions.GetCount(); i++)
    {
        ASObj cond(2);
        CString strBind;
        MS2Ptr<CConditionCommonData> spCond(spData->m_conditions[i]);
        if (spCond->m_nType == 2)
        {
            int nItemId = (int)spCond->m_code.GetFirstValue();
            CString strTag;
            strTag.Format("summary%d", i);
            strBind = RewardIconName(nItemId, GetItemRank /*GMS2 ((Unk_GmsItemRankTable*)gms2_g_143aab4f8)->GetRankOrOne*/(nItemId), 1, strTag);
            ((ATL::CAtlArray<ATL::CStringT<char, StrTraitMFC_DLL<char, ATL::ChTraitsCRT<char>>>, ATL::CElementTraits<ATL::CStringT<char, StrTraitMFC_DLL<char, ATL::ChTraitsCRT<char>>>>>*)&(m_opened))->Add(strBind);
        }
        cond.SetWStringMember /*GMS2 cond.PutWString*/("condition", ConditionText(nQuestId, (int)i));
        cond.SetStringMember("binding", strBind);
        summary.PushValue(cond.GetValue());
    }
    rOut.FUN_1409adbe0("summary", summary.GetValue());
}

// MS2-FUNCTIONAL: behaviour-equivalent; control flow of the nested early outs differs from the exe
// @0x141a9fe50
int UIQuestDialog::AddChapterQuests(MS2Ptr<CQuestData> spData, ASArray& rNodes)
{
    if (spData == (CQuestData*)0)
        return 0;
    CAtlArray<unsigned> chapterQuests;
    TSingleton<QuestDataTable>::GetInstance()->GetQuestIdsByChapter(spData->m_28, chapterQuests);
    int bBefore = 1;
    int nAdded = 0;
    int nOwnId = FUN_14074b030(spData.operator->());
    for (size_t i = 0; i < chapterQuests.GetCount(); i++)
    {
        int nId = chapterQuests[i];
        if (nOwnId == nId)
            bBefore = 0;
        if (bBefore)
            continue;
        MS2Ptr<CQuestData> spItem = GetQuestData(nId);
        if (spItem->m_28 != spData->m_28)
            continue;
        if (spItem->m_30)
            continue;
        if (FUN_14074b050(spItem.operator->()) == 8)
            continue;
        if (FUN_14074b070(spData.operator->()) == 1)
        {
            if (((class CQuestManager*)FUN_140764020())->IsQuestActive(FUN_14074b030(spData.operator->())) != 0)
                continue;
        }
        else if (FUN_14074b070(spData.operator->()) == 2 || FUN_14074b070(spData.operator->()) == 3)
        {
            if (((class CQuestManager*)FUN_140764020())->vfunc_1(nId, 0) == 0)
                continue;
        }
        else
        {
            if (((class CQuestManager*)FUN_140764020())->IsQuestActive(FUN_14074b030(spData.operator->())) != 0)
                continue;
            if (((class CQuestManager*)FUN_140764020())->IsQuestRewarded(FUN_14074b030(spData.operator->())) != 0)
                continue;
        }
        ASObj node(2);
        node.SetMemberUInt("id", nId);
        node.SetIntMember("regist", 0);
        node.SetIntMember("progress", 0);
        node.SetWStringMember("label", QuestTitle(nId));
        node.SetIntMember("isNew", 0);
        node.FUN_1409c0dc0("icon", "");
        node.FUN_1409c0dc0("rendererClassName", "qd_renderer_questList");
        rNodes.PushObj(node);
        nAdded = 1;
    }
    return nAdded;
}

// The party finder.
int Unk_ClubBuffTypeOf(int n);

// @0x141aa02b0
void UIQuestDialog::AddButtons(MS2Ptr<CQuest> spQuest, ASObj& rOut)
{
    if (spQuest == (CQuest*)0)
        return;
    MS2Ptr<CQuestData> spData = spQuest->GetData();
    if (!spData)
        return;
    int nMapId = reinterpret_cast<Unk_QdWorld*>(WorldService::GetInstance())->GetFieldId();
    ASArray buttons(2);
    if (spData->m_2e == 0)
    {
        if (spQuest->IsActive() != 0)
            buttons.PushString("giveup");
    }
    if (spQuest->FUN_1407441f0(nMapId) != 0)
        buttons.PushString("gotoNpc");
    if (spQuest->FUN_1407443e0(nMapId) != 0)
        buttons.PushString("gotoDungeon");
    if (spQuest->FUN_140744670(nMapId) != 0)
        buttons.PushString("gotoReEntry");
    if (spQuest->FUN_140d738d0() != 0 || spQuest->FUN_140d738c0() != 0)
        buttons.PushString("gotoDispatch");
    if (((class CQuest*)(class CQuest*)(spQuest.operator->()))->HasMultiUserRoom(nMapId) != 0)
    {
        MS2Ptr<CQuestData> spData2 = spQuest->GetData();
        if (!spData2)
            return;
        DungeonRoomPtr spMap = TSingleton<DungeonRoomTable>::GetInstance()->GetRoom(spData2->m_30c.m_roomId);
        if (!spMap)
            return;
        buttons.PushString(TSingleton<CPartyManager>::GetInstance()->IsMatchSearching(Unk_ClubBuffTypeOf(spMap->m_groupType)) != 0 ? "partyFindCancel" : "partyFind");
    }
    rOut.FUN_1409eb1d0("gotoButton", buttons);
}

int FUN_1416e8060(int nChapter);                                // chapter hidden

// @0x141aa06f0
void UIQuestDialog::GetChapterIDs(CAtlArray<int>& rOut)
{
    CAtlArray<int> chapters;
    TSingleton<QuestDataTable>::GetInstance()->GetChapterIds(chapters);
#ifndef MS2_GMS2
    int bSubTabOne = IsSubTabOne();
#else   // MS2_GMS2
    bool bSubTabOne = GetSubTabFilter() == 1;
#endif  // !MS2_GMS2
    for (size_t i = 0; i < chapters.GetCount(); i++)
    {
        unsigned nChapter = chapters[i];
        if (bSubTabOne != 0)
        {
            if (((class CQuestManager*)(class CQuestManager*)(((class CQuestManager*)FUN_140764020())))->HasQuestInGroup(nChapter) == 0)
                continue;
            if (((class CQuestManager*)(class CQuestManager*)(((class CQuestManager*)FUN_140764020())))->AreGroupQuestsComplete(nChapter) != 0)
                continue;
        }
        else
        {
            if (((class CQuestManager*)(class CQuestManager*)(((class CQuestManager*)FUN_140764020())))->AreGroupQuestsComplete(nChapter) == 0)
                continue;
        }
        rOut.Add(nChapter);
    }
}

// @0x141aa07f0
void UIQuestDialog::CollectEpisodes(CAtlArray<int>& rOut)
{
    CRBMultiMap<__int64, unsigned> sorted(10);
    CAtlArray<int> chapters;
    GetChapterIDs(chapters);
    for (size_t i = 0; i < chapters.GetCount(); i++)
    {
        int nChapter = chapters[i];
        CAtlArray<MS2Ptr<CQuest> > quests;
        CollectQuests(quests, nChapter);
        if (quests.GetCount() > 0)
        {
            if (quests[0]->GetQuestType() == 0)
            {
                __int64 nKey = 0;
                if (IsSubTabOne() != 0)
                    nKey = quests[0]->GetStartTime();
                else
                    nKey = FUN_141aa4980(quests[quests.GetCount() - 1].operator->());
                sorted.Insert(nKey, nChapter);
            }
        }
    }
    for (POSITION pos = sorted.GetHeadPosition(); pos != 0; sorted.GetNext(pos))
        rOut.Add(sorted.GetValueAt(pos));
}

// The list node of one chapter group (the group's quest ids per chapter) and the sorting helpers of GroupChapters.

// @0x141aa0a00
void UIQuestDialog::GroupChapters(QuestGroups& rOut)
{
    CAtlArray<int> chapters;
    GetChapterIDs(chapters);
    unsigned bProgressOnly = 0;
    if (MS2Ptr<ASCheckBox> spCheck = GetChild<ASCheckBox>("m_progressOnly"))
    {
        if (spCheck->GetVisible())
            bProgressOnly = spCheck->IsSelected();
    }
    for (size_t i = 0; i < chapters.GetCount(); i++)
    {
        unsigned nChapter = chapters[i];
        if (FUN_1416e8060(nChapter) != 0)
            continue;
        CAtlArray<MS2Ptr<CQuest> > quests;
        CAtlArray<MS2Ptr<CQuest> > kept;
        CollectQuests(quests, nChapter);
        for (size_t j = 0; j < quests.GetCount(); j++)
        {
            MS2Ptr<CQuest> spQuest(quests[j]);
            if (spQuest->IsRewarded() != 0)
            {
#ifndef MS2_GMS2
                bool bRepeat = FUN_14074b070(spQuest->GetData().operator->()) == 2
                    || FUN_14074b070(spQuest->GetData().operator->()) == 3;
                if (bRepeat)
#else   // MS2_GMS2
                if (Unk_GetQuestRepeatKind(spQuest->GetQuestId()) == 2 || Unk_GetQuestRepeatKind(spQuest->GetQuestId()) == 3)
#endif  // !MS2_GMS2
                    continue;
            }
            if (bProgressOnly != 0 && spQuest->GetState() != 1)
                continue;
            ((ATL::CAtlArray<MS2Ptr<CQuest>, ATL::CElementTraits<MS2Ptr<CQuest>>>*)&(kept))->Add(spQuest);
        }
        if (kept.GetCount() > 0)
        {
            int nSort = TSingleton<QuestDataTable>::GetInstance()->GetChapterRegionCode(nChapter);
            int nName = TSingleton<QuestDataTable>::GetInstance()->GetChapterContinentCode(nChapter);
            CStringW strGroup = TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x19, nName);
            TPtrValue<ChapterQuests> spGroup(0);
            if (!rOut.Lookup(strGroup, spGroup))
            {
                spGroup = Unk_GrNewTag(0);
                rOut.SetAt(strGroup, spGroup);
            }
            TPtrValue<CAtlArray<int> > spIds(0);
            if (!spGroup->Lookup(nSort, spIds))
            {
                spIds = Unk_GrNewTag(0);
                spGroup->SetAt(nSort, spIds);
            }
            spIds->Add((int)nChapter);
        }
    }
}

class Unk_QdLevelSet { public: CRBMultiMap<int, MS2Ptr<CQuestData> > m_pad; };
int FUN_14016a050(CAtlMap<int, int>* pMap, int nKey, int nValue);

// @0x141aa0f80
void UIQuestDialog::CollectRecommended(CAtlArray<MS2Ptr<CQuestData> >& rOut)
{
    unsigned bProperLevel = 1;
    CAtlArray<int> chapters;
    CRBMultiMap<int, MS2Ptr<CQuestData> > sorted(10);
    if (MS2Ptr<ASCheckBox> spCheck = GetChild<ASCheckBox>("m_properLevel"))
        bProperLevel = spCheck->IsSelected();
    int nFocusChapter = 0;
    if (m_188 != 0)
    {
        MS2Ptr<CQuestData> spFocus = GetQuestData(m_188);
        if (spFocus.get() != 0)
            nFocusChapter = spFocus->m_28;
    }
    Unk_QdActor* pPlayer = ((Unk_QdActor*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return;
    CAtlMap<int, int> seenQuests(17, 0.75f, 0.25f, 2.25f, 10);
    CAtlMap<int, unsigned> seenChapters(17, 0.75f, 0.25f, 2.25f, 10);
    TSingleton<QuestDataTable>::GetInstance()->GetChapterIds(chapters);
    for (size_t i = 0; i < chapters.GetCount(); i++)
    {
        int nChapter = chapters[i];
        CAtlArray<unsigned> chapterQuests;
        TSingleton<QuestDataTable>::GetInstance()->GetQuestIdsByChapter(nChapter, chapterQuests);
        for (size_t j = 0; j < chapterQuests.GetCount(); j++)
        {
            MS2Ptr<CQuestData> spData = GetQuestData(chapterQuests[j]);
            if (((class CQuestManager*)FUN_140764020())->vfunc_1(chapterQuests[j], 0) != 0)
            {
                // an available quest of the chapter is itself the recommendation
                if (bProperLevel != 0 && nChapter != nFocusChapter && (int)pPlayer->vfunc_78() - spData->m_level > 5)
                    continue;
                if (seenQuests.Lookup(FUN_14074b030(spData.operator->())) != 0)
                    continue;
                if (seenChapters.Lookup(nChapter) != 0)
                    continue;
                if (FUN_1416e8060(spData->m_28) != 0)
                    continue;
                if (IsInCurrentTab(FUN_14074b030(spData.operator->())) == 0)
                    continue;
                if (HasProperty(spData.operator->(), 1) != 0)
                    continue;
                sorted.Insert(spData->m_level, spData);
#ifndef MS2_GMS2
                seenQuests.SetAt(FUN_14074b030(spData.operator->()), 1);
#else   // MS2_GMS2
                seenQuests.SetAt(spData->m_id, 1);
#endif  // !MS2_GMS2
                seenChapters.SetAt(nChapter, 1);
                break;
            }
            else if (((class CQuestManager*)FUN_140764020())->IsQuestActive(chapterQuests[j]) != 0)
            {
                int bFound = 0;
                for (size_t k = 0; k < spData->m_require.m_followingQuests.GetCount(); k++)
                {
                    MS2Ptr<CQuestData> spNext = GetQuestData(spData->m_require.m_followingQuests[k]);
                    if (!spNext)
                        continue;
                    if (FUN_1416e8060(spNext->m_28) != 0)
                        continue;
                    // the exe tests the completed quest's level here, not the following quest's
                    if (bProperLevel != 0 && nChapter != nFocusChapter && (int)pPlayer->vfunc_78() - spData->m_level > 5)
                        continue;
                    if (seenQuests.Lookup(FUN_14074b030(spNext.operator->())) != 0)
                        continue;
                    if (seenChapters.Lookup(nChapter) != 0)
                        continue;
                    if (IsInCurrentTab(FUN_14074b030(spNext.operator->())) == 0)
                        continue;
                    if (HasProperty(spNext.operator->(), 1) != 0)
                        continue;
                    sorted.Insert(spNext->m_level, spNext);
                    seenChapters.SetAt(nChapter, 1);
#ifndef MS2_GMS2
                    seenQuests.SetAt(FUN_14074b030(spNext.operator->()), 1);
#else   // MS2_GMS2
                    seenQuests.SetAt(spNext->m_id, 1);
#endif  // !MS2_GMS2
                    bFound = 1;
                }
                if (bFound != 0)
                    break;
            }
        }
    }
    for (POSITION pos = sorted.GetHeadPosition(); pos != 0; sorted.GetNext(pos))
        rOut.Add(sorted.GetValueAt(pos));
}

// @0x141aa17b0
int UIQuestDialog::IsSubTabOne()
{
    return GetSubTabFilter() == 1;
}

// @0x141aa17f0
void UIQuestDialog::FocusQuestTab(int nQuestId)
{
    if (nQuestId != 0 && static_cast<bool>(m_30.get()) && IsInCurrentTab(nQuestId) == 0)
    {
        int nTab = TabOfQuest(nQuestId);
        if (nTab != -1)
        {
            m_30->Invoke("setTabIndex", nTab);
            ChangeTab(nTab);
        }
    }
}

// @0x141aa18b0
void UIQuestDialog::FocusQuestSubTab(int nQuestId)
{
    int nSubTab = -1;
    int nState = 0;
    if (((class CQuestManager*)FUN_140764020())->IsQuestRewarded(nQuestId) != 0)
        nState = 2;
    else if (((class CQuestManager*)FUN_140764020())->IsQuestActive(nQuestId) != 0)
        nState = 1;
    else
        nState = 0;
    if (GetTab() == 0 && nState == 2)
        return;
    switch (nState)
    {
    case 0:
        nSubTab = 0;
        break;
    case 1:
        nSubTab = 1;
        break;
    case 2:
        nSubTab = 2;
        break;
    }
    if (nSubTab != -1)
        SetSubTab(nSubTab);
}

// @0x141aa1990
int UIQuestDialog::TabOfQuest(int nQuestId)
{
    MS2Ptr<CQuestData> spData = GetQuestData(nQuestId);
    if (!spData)
        return -1;
    if (spData->m_48 != -1)
        return spData->m_48;
    if (FUN_14074b050(spData.operator->()) == 9 || FUN_14074b050(spData.operator->()) == 8)
        return 3;
    if (FUN_14074b070(spData.operator->()) == 2 || FUN_14074b070(spData.operator->()) == 3)
        return 1;
    switch (FUN_14074b050(spData.operator->()))
    {
    case 0:
        return 0;
    case 1:
        return 2;
    case 2:
    case 6:
        return 1;
    }
    return -1;
}

// @0x141aa1b50
void UIQuestDialog::GiveUpQuest(int nQuestId)
{
    MS2Ptr<CQuest> spQuest = ((class CQuestManager*)FUN_140764020())->vfunc_o10_3(nQuestId);
    if (spQuest.IsNull())
        return;
    if (!spQuest->GetData())
        return;
    if (spQuest->GetState() != 1)
        return;
#ifndef MS2_GMS2
    bool bConfirm = FUN_14074b090(spQuest->GetData().operator->()) && spQuest->IsExpired() == 0;
#else   // MS2_GMS2
    bool bConfirm = FUN_14074b090(spQuest->GetData()->GetBasic()) && spQuest->IsExpired() == 0;
#endif  // !MS2_GMS2
    if (bConfirm)
    {
        if (MS2Ptr<CMsgBoxData> box = CreateMessageBox(1, GetStringCommonByKey(L"s_quest_giveup_warning"), 0, L""))
        {
            box.operator->()->Append<unsigned int>(nQuestId);
            box->SetCallback(Unk_MsgBoxCallback(this, &UIQuestDialog::OnGiveUpConfirm));
            FUN_140d73c60(box);
        }
    }
    else
    {
        COutPacket packet(static_cast<int>(SendOp::Quest), 0);
        packet.Encode1(6);
        packet.Encode4(nQuestId);
        FUN_140710590(packet);
        RefreshDetail();
    }
}

// @0x141aa1fa0
bool UIQuestDialog::OnGiveUpConfirm(int nButton, const CMsgBoxData& rData)
{
    if (nButton != 0)
        return true;
    int nQuestId = rData.FUN_141a02e90(0, 0);
    COutPacket packet(static_cast<int>(SendOp::Quest), 0);
    packet.Encode1(6);
    packet.Encode4(nQuestId);
    FUN_140710590(packet);
    RefreshDetail();
    return true;
}

// @0x141aa2050
void UIQuestDialog::ResetFilters()
{
    m_filterA[0] = 0;
    m_filterA[2] = 1;
    m_filterA[1] = 0;
    m_filterA[3] = 0;
    m_filterB[0] = 1;
    m_filterB[2] = 1;
    m_filterB[1] = 1;
    m_filterB[3] = 1;
}

// @0x141aa2130
void UIQuestDialog::ChangeTab(int nTab)
{
    if (MS2Ptr<ASCheckBox> spCheck = GetChild<ASCheckBox>("m_properLevel"))
    {
        if (nTab != 4)
            spCheck->SetSelected(m_filterA[nTab]);
    }
    if (MS2Ptr<ASCheckBox> spCheck = GetChild<ASCheckBox>("m_progressOnly"))
    {
        if (nTab != 4)
            spCheck->SetSelected(m_filterB[nTab]);
    }
}

// @0x141aa22b0
void UIQuestDialog::OnPacketParty(CInPacket& rPacket)
{
    if (FUN_141924630() == 0)
        return;
    int nType = rPacket.ReadUInt8();
    switch (nType)
    {
    case 0x1e:
        SelectQuest(GetSelectedID());
        break;
    }
}

// @0x141aa2330
int UIQuestDialog::IsChapterOpen(int nChapter)
{
    {
        MS2Ptr<CQuestData> spFocus = GetQuestData(m_188);
        if (spFocus.get() != 0 && spFocus->m_28 == nChapter)
            return 1;
    }
    TPtrValue<QuestFlags> spFlags = GetFlags(nChapter);
    if (spFlags.get() != 0)
    {
        bool bOpen;
        spFlags->Lookup(nChapter, bOpen);
        return bOpen;
    }
    return 0;
}

// @0x141aa2420
void UIQuestDialog::SelectChapter(int nChapter)
{
    TPtrValue<QuestFlags> spFlags = GetFlags(nChapter);
    if (spFlags.get() != 0)
    {
        bool bOpen;
        spFlags->Lookup(nChapter, bOpen);
        spFlags->SetAt(nChapter, !bOpen);
        CString strEmpty("");
        PlaySystemSound(bOpen ? s_strChapterClose : s_strChapterOpen, strEmpty);
    }
}

// @0x141aa2520
void UIQuestDialog::CloseChapter(int nChapter)
{
    if (((class CQuestManager*)(class CQuestManager*)(((class CQuestManager*)FUN_140764020())))->AreGroupQuestsComplete(nChapter) != 0)
    {
        TPtrValue<QuestFlags> spFlags = GetFlags(nChapter);
        if (spFlags.get() != 0)
            spFlags->SetAt(nChapter, false);
    }
}

// @0x141aa25a0
TPtrValue<UIQuestDialog::QuestFlags> UIQuestDialog::GetFlags(int nChapter)
{
    int nSubTab = GetSubTab();
    if (nSubTab == 3)
        return TPtrValue<QuestFlags>(0);
    TPtrValue<QuestFlags> spFlags(0);
    if (!m_flags[nSubTab].Lookup(DAT_143ab2828, spFlags))
    {
        spFlags = Unk_GrNewTag(0);
        m_flags[nSubTab].SetAt(DAT_143ab2828, spFlags);
    }
    bool bOpen;
    if (!spFlags->Lookup(nChapter, bOpen))
    {
        bOpen = static_cast<bool>(IsSubTabOne());
        spFlags->SetAt(nChapter, bOpen);
    }
    return spFlags;
}

// @0x141aa4980
__int64 FUN_141aa4980(CQuest* pQuest)
{
    return pQuest->m_completeTime;
}

// @0x141aa2d90
Scaleform::GFx::Value AScript::Invoke(const char* szMethod, const char* a1, bool a2)
{
    ASArgList args;
    args.resize(2);
    SetString(&args[0], a1);
    SetBoolean(&args[1], a2);
    return FUN_1422bb8f0(szMethod, args);
}
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142cc18c0-0x142cc1a40 .text$yd
