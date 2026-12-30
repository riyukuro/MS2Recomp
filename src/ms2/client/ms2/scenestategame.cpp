// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). CSceneStateGame: the in-field scene state and its field
// packet handlers (see scenestategame.h). The units.tsv range 0x141703a70-0x14174bd70 holds six objs; the other five
// (ridee, uirimlightdialog, rpgcameramode, scalemodifier, scenestatebase) are their own units.
// MS2-UNIT: client\ms2\scenestategame.cpp
// MS2-RANGE: 0x14170bda0-0x14174bd70 .text$mn
// MS2-RANGE: 0x1400ff860-0x140100050 .text$di
// MS2-RANGE: 0x142cb5fd0-0x142cb6450 .text$yd
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??$type@W4Unk_SSGJobError@@$0A@@?$MakeValue@V?$BasicFormatter@D@fmt@@@internal@fmt@@SA_KAEBW4Unk_SSGJobError@@@Z 0x141745390 ; unique
// MS2-PIN: ??0?$DelegateImpl@U?$pair@PEAVCSceneStateGame@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@QEAA@AEBV01@@Z 0x141745520 ; unique
// MS2-PIN: ??0?$Unk_BmPtr@VUserUGCMapInfo@@@@QEAA@AEBUUnk_SocketNew@@@Z 0x141745a10 ; unique
// MS2-PIN: ??E?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@std@@@std@@QEAAAEAV01@XZ 0x1417473e0 ; unique
// MS2-PIN: ??_GCEnchantOption@@UEAAPEAXI@Z 0x1417475f0 ; unique
// MS2-PIN: ?TypeCast@CSceneStateGame@@UEBA_NIPEAPEAX@Z 0x14174a720 ; unique
// MS2-PIN: ?TypeCast@CSceneStateGame@@UEBA_NIPEAPEBX@Z 0x14174a770 ; unique
// MS2-PIN: ?Make@?$Unk_BmPtr@VUserUGCMapInfo@@@@AEAAXXZ 0x14174a9b0 ; unique
// MS2-PIN: ?vfunc_1@?$DelegateImpl@U?$pair@PEAVCSceneStateGame@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x14174b7f0 ; unique
// MS2-PIN: ?Invoke@?$DelegateImpl@U?$pair@PEAVCSceneStateGame@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEAA_NHAEBVCMsgBoxData@@@Z 0x14174bbb0 ; unique
// MS2-PIN: ??$Call@VCSceneStateGame@@P81@EAA_NHAEBVCMsgBoxData@@@Z@?$DelegateImpl@U?$pair@PEAVCSceneStateGame@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@CA_NAEAU?$pair@PEAVCSceneStateGame@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@HAEBVCMsgBoxData@@@Z 0x14174bbf0 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVCSceneStateGame@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x14174bc30 ; unique
// MS2-PINS-END tplpin
// MS2-PIN: ?get@?$MS2Ptr@VCDotDamageRecord@@@@QEBAPEAVCDotDamageRecord@@XZ 0x141747270 ; w95 manual
// MS2-PIN: ?SetScore@Unk_SSGMyPCScore@@QEAAXH@Z 0x14174a510 ; w95 manual
// MS2-PIN: ??4?$MS2Ptr@VStateSyncObject@@@@QEAAAEAV0@AEBV0@@Z 0x141746f20 ; w95 manual
// MS2-PIN: ?SetupClassInfo@CSceneStateGame@@SAXPEAVClassInfo@efd@@_K@Z 0x14174a6c0
// MS2-PIN: ??_7Unk_SkillMagicInfo@@6B@ 0x142f5fb08 ; CSkillMagicControlGuide::SkillContext
// MS2-PIN: ?FUN_14174a560@Unk_SSGNpc@@QEAAXD@Z 0x14174a560
// MS2-PIN: ??1Unk_SSGCharNameResult@@QEAA@XZ 0x141746aa0 ; w97 manual
// MS2-PIN: ?Id@UIExpBar@@SAHXZ 0x141748200 ; w102 manual
// MS2-PIN: ?get@?$MS2Ptr@VCSplashDamageRecord@@@@QEBAPEAVCSplashDamageRecord@@XZ 0x1417472a0 ; w102 manual
// MS2-PIN: ??$Log@IW4Unk_SSGSkillUseError@@@Unk_SSGCommandLog@@QEAAXHHPEB_WAEBIAEBW4Unk_SSGSkillUseError@@@Z 0x141740800 ; w102 manual (fx18: skill id is unsigned, ArgType<unsigned> 0x14015e5d0)
// MS2-PIN: ??0?$MS2Ptr@VCSplashDamageRecord@@@@QEAA@PEAVCSplashDamageRecord@@@Z 0x141745850 ; w109 manual (was auto-order)
// MS2-PIN: ??0?$MS2Ptr@VUGCMapBlueprintInfo@@@@QEAA@PEAVUGCMapBlueprintInfo@@@Z 0x141745880 ; w109 manual (was auto-order)
// MS2-PIN: ??0?$MS2Ptr@VUGCMapDesignInfo@@@@QEAA@PEAVUGCMapDesignInfo@@@Z 0x1417458f0 ; w109 manual (was auto-order)
// MS2-PIN: ??_GNotifyChangeMyLevel@@UEAAPEAXI@Z 0x141747890 ; w109 manual
// MS2-PIN: ??1NotifyChangeMyLevel@@UEAA@XZ 0x141746be0 ; w109 manual
// MS2-PIN: ?Reference@?$MS2Ptr@VCDotDamageRecord@@@@CAXPEAVCDotDamageRecord@@@Z 0x14174a850 ; w109 manual (was auto-order)
// MS2-PIN: ?Reference@?$MS2Ptr@VCMsgBoxData@@@@CAXPEAVCMsgBoxData@@@Z 0x14174a870 ; w109 manual (was auto-order)
// MS2-PIN: ?Ref@?$Unk_BmBoxPtr@USpecialNPCInfo@@@@CAXPEAVCPtred@@@Z 0x14174a8b0 ; w109 manual (byte-identical look-alike slot)
// MS2-PIN: ??$Unk_SSGGetDialog@VUIArcadeLifeBar@@@@YAPEAVUIArcadeLifeBar@@H@Z 0x1417424f0 ; w118 manual (RTTI)
// MS2-PIN: ??$Unk_SSGGetDialog@VUIArcadeMainDialog@@@@YAPEAVUIArcadeMainDialog@@H@Z 0x141742590 ; w118 manual (RTTI)
// MS2-PIN: ??$Unk_SSGGetDialog@VUIArcadeTextEffectDialog@@@@YAPEAVUIArcadeTextEffectDialog@@H@Z 0x141742630 ; w118 manual (RTTI)
// MS2-PIN: ??$Unk_SSGGetDialog@VUIHpBar@@@@YAPEAVUIHpBar@@H@Z 0x141742c80 ; w118 manual (RTTI)
// MS2-PIN: ??$Unk_SSGGetDialog@VUIUGCPortalDialog@@@@YAPEAVUIUGCPortalDialog@@H@Z 0x141743410 ; w118 manual (RTTI)
// MS2-PIN: ??$Unk_SSGGetDialog@VUIUGCCubeNoticeDialog@@@@YAPEAVUIUGCCubeNoticeDialog@@H@Z 0x1417432d0 ; w118 manual (RTTI)
// MS2-PIN: ??$Unk_SSGGetDialog@VUIUGCPVPControlDialog@@@@YAPEAVUIUGCPVPControlDialog@@H@Z 0x141743370 ; w118 manual (RTTI)
// MS2-PIN: ??1Unk_SSGUserChat@@QEAA@XZ 0x1417469a0 ; w118 manual
// MS2-PIN: ??4?$Unk_PayloadPtr@VNoticeCubeInfo@@@@QEAAAEAV0@PEAVNoticeCubeInfo@@@Z 0x141746eb0 ; w118 manual
// MS2-PIN: ??$Unk_SSGGetDialog@VUIHomeResizeDialog@@@@YAPEAVUIHomeResizeDialog@@H@Z 0x141742be0 ; w120 manual (RTTI)
// MS2-PIN: ??$Unk_SSGGetDialog@VUIWatchAGameDialog@@@@YAPEAVUIWatchAGameDialog@@H@Z 0x141743690 ; w120 manual (RTTI)
// MS2-PIN: ??$Unk_SSGGetDialog@VUIHideAndSeekResultDialog@@@@YAPEAVUIHideAndSeekResultDialog@@H@Z 0x141742b40 ; w120 manual (RTTI)
// MS2-PIN: ??$Unk_SSGGetDialog@VUIApartmentDialog@@@@YAPEAVUIApartmentDialog@@H@Z 0x141742450 ; w131 manual (RTTI)
// MS2-PIN: ??$Unk_SSGGetDialog@VUIAdventureLevelDialog@@@@YAPEAVUIAdventureLevelDialog@@H@Z 0x141742310 ; w131 manual (RTTI)
// MS2-PIN: ??$Unk_SSGGetDialog@VUIAdventureLevelOldDialog@@@@YAPEAVUIAdventureLevelOldDialog@@H@Z 0x1417423b0 ; w131 manual (RTTI)
// MS2-PIN: ??0?$MS2Ptr@VUserUGCMapInfo@@@@QEAA@AEBV0@@Z 0x1417459d0 ; w120 manual (call site)
// MS2-PIN: ?get@?$Unk_PayloadPtr@VObjectWeaponInfo@@@@QEBAPEAVObjectWeaponInfo@@XZ 0x1417472b0 ; w120 manual (call site)
// MS2-PIN: ??_GNotifyChangeMyJob@@UEAAPEAXI@Z 0x141747850 ; w125 manual
// MS2-PIN: ??1NotifyChangeMyJob@@UEAA@XZ 0x141746bc0 ; w125 manual
// MS2-PIN: ??1Unk_MagicTag@@UEAA@XZ 0x141746cb0 ; w125 manual (RTTI SkillTargetRecord)
// MS2-PIN: ??_7Unk_MagicTag@@6B@ 0x142f5faf8 ; w125 manual (RTTI SkillTargetRecord)
// MS2-PIN: ??4?$MS2Ptr@VUnk_PCBaseComp_b18@@@@QEAAAEAV0@AEBV0@@Z 0x141746e70 ; w125 manual (this obj's copy; mypc has 0x141532e00)
// MS2-PIN: ?IsNull@?$MS2Ptr@VCInteractObject@@@@QEBA_NXZ 0x140a7b5e0 ; w125 manual (call site 0x14172d0f0; the in-range look-alike 0x141747040 is called only by stubs 0x14171dc40/0x141732b20)
// MS2-PIN: ?get@?$MS2Ptr@VCInteractObjectData@@@@QEBAPEAVCInteractObjectData@@XZ 0x1411926f0 ; w125 manual (call site 0x14172d0f0; look-alike 0x141747280 is called by stub 0x141732b20)
// MS2-PIN: ??0?$MS2Ptr@VNotifyChangeBuff@@@@QEAA@PEAVNotifyChangeBuff@@@Z 0x141745880 ; w131 manual (call sites 0x141720480; the look-alike 0x141745850 is called by 0x141746eb0)
// MS2-PIN: ?get@?$MS2Ptr@VSnowmanContext@@@@QEBAPEAVSnowmanContext@@XZ 0x1417472c0 ; w131 manual (only caller 0x141736240; the look-alike 0x141747350 is called by stub 0x141732b20)
// MS2-PIN: ??1NotifyLearnEmotion@@UEAA@XZ 0x141746c60 ; w131 manual (called by its ??_G 0x141747950)
// MS2-PIN: ??1NotifyKillPlayer@@UEAA@XZ 0x141746c20 ; w131 manual (called by its ??_G 0x141747910)
// MS2-PIN: ??1NotifyChangedTokenMoney@@UEAA@XZ 0x141746c00 ; w131 manual (called by its ??_G 0x1417478d0)
// MS2-PIN: ??_GNotifyChangedTokenMoney@@UEAAPEAXI@Z 0x1417478d0 ; w131 manual (vftable slot 0)
// MS2-PIN: ??1NotifyActiveMyCodiTab@@UEAA@XZ 0x141746ba0 ; w131 manual (called by its ??_G 0x141747810)
// MS2-PIN: ??_GNotifyKillPlayer@@UEAAPEAXI@Z 0x141747910 ; w131 manual (look-alike of the enchant map's CNode ??_G)
// MS2-PIN: ??0CAdventureLevelMissionData@@QEAA@AEBV0@@Z 0x141745bd0 ; w131 manual (copy; called by the make_pair pair ctor 0x141740490)
// MS2-PIN: ??0CAdventureLevelMissionData@@QEAA@$$QEAV0@@Z 0x141745b60 ; w131 manual (move; called by the pair ctor 0x141740530)
// MS2-PIN: ??$?0AEBIAEAVCAdventureLevelMissionData@@$0A@@?$pair@IVCAdventureLevelMissionData@@@std@@QEAA@AEBIAEAVCAdventureLevelMissionData@@@Z 0x141740490 ; w131 manual (make_pair in OnPrestige)
// MS2-PIN: ?_Freenode0@?$_Tree_comp_alloc@V?$_Tmap_traits@IVCAdventureLevelMissionData@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIVCAdventureLevelMissionData@@@std@@@3@$0A@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBIVCAdventureLevelMissionData@@@std@@PEAX@2@@Z 0x14174af90 ; w131 manual (ICF-folded with map<unsigned,Unk_ALMissionState>, callees 0x1409347f0/0x140931d80)
// MS2-PIN: ??1?$TPtredDummy@USpecialNPCInfo@@@@UEAA@XZ 0x141746800 ; w131 manual (called by its ??_G 0x1417475b0)
// MS2-PIN: ??_G?$TPtredDummy@USpecialNPCInfo@@@@UEAAPEAXI@Z 0x1417475b0 ; w131 manual (size 0x38 delete, calls 0x141746800)
// MS2-FUNCTIONAL 0x141745310: pinned by call-site order (w131); the exe body is a non-leaf wrapper calling 0x141745390,
//   not the leaf std::forward<const int&> our VS2017 15.9 <utility> emits (map<int,bool> emplace chain of another STL drop)
// MS2-PIN: ??$make_type@W4Unk_SSGJobError@@@internal@fmt@@YA_KAEBW4Unk_SSGJobError@@@Z 0x141745310 ; fx24: calls MakeValue::type<Unk_SSGJobError> 0x141745390 (0x141745370 calls the SkillUseError one); was a forward<int const &> filler
// MS2-PIN: ?_Erase@?$_Tree@V?$_Tset_traits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$CustomAllocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@efd@@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@PEAX@2@@Z 0x14174aec0 ; w131 manual (call site 0x14174aec0/0x14174b750)
// MS2-PIN: ?erase@?$_Tree@V?$_Tset_traits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$CustomAllocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@efd@@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@@std@@@2@V32@@Z 0x14174ba20 ; w131 manual (call site 0x14174b930)
// MS2-PIN: ??$format_arg@_WW4Unk_SSGInteractResult@@@fmt@@YAXAEAV?$BasicFormatter@_W@0@AEAPEB_WAEBW4Unk_SSGInteractResult@@@Z 0x141744d40 ; w131 manual (call site 0x1417450d0)
// MS2-PIN: ??$format_arg@_WW4Unk_SSGEnchantExpError@@@fmt@@YAXAEAV?$BasicFormatter@_W@0@AEAPEB_WAEBW4Unk_SSGEnchantExpError@@@Z 0x141744e60 ; w131 manual (call site 0x141745100)
// MS2-PIN: ??$format_arg@_WW4Unk_SSGJobError@@@fmt@@YAXAEAV?$BasicFormatter@_W@0@AEAPEB_WAEBW4Unk_SSGJobError@@@Z 0x141744f80 ; w131 manual (call site 0x141745130)
// MS2-PIN: ??1Unk_1407a7d20@@QEAA@XZ 0x141746960 ; w131 manual (call site 0x141728c20)
// MS2-PIN: ??C?$MS2Ptr@VCEnchantOption@@@@QEBAPEAVCEnchantOption@@XZ 0x141747350 ; w131 manual (call site 0x141732b20)
// MS2-PIN: ?Find@?$CRBTree@_JHV?$CElementTraits@_J@ATL@@V?$CElementTraits@H@2@@ATL@@IEBAPEAVCNode@12@_J@Z 0x141747bc0 ; w131 manual (call site 0x14174a3d0)
// MS2-PIN: ?InsertImpl@?$CRBTree@_JHV?$CElementTraits@_J@ATL@@V?$CElementTraits@H@2@@ATL@@AEAAPEAVCNode@12@_JH@Z 0x1417484c0 ; w131 manual (call site 0x1417496f0)
// MS2-PIN: ?ReleaseImpl@?$Unk_BmBoxPtr@USpecialNPCInfo@@@@AEAAXPEAX@Z 0x14174b370 ; w131 manual (call site 0x14174b230)
// MS2-PIN: ?deallocate@?$CustomAllocator@U?$_Tree_node@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@PEAX@std@@@efd@@QEAAXPEAU?$_Tree_node@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@PEAX@std@@_K@Z 0x14174b850 ; w131 manual (call site 0x14174b8a0)
// MS2-PIN: ??$format_arg@_WW4Unk_SSGSkillUseError@@@fmt@@YAXAEAV?$BasicFormatter@_W@0@AEAPEB_WAEBW4Unk_SSGSkillUseError@@@Z 0x141744c20 ; w131 manual (call site 0x1417450a0)
// MS2-PIN: ??$?0IVCAdventureLevelMissionData@@$0A@@?$pair@$$CBIVCAdventureLevelMissionData@@@std@@QEAA@$$QEAU?$pair@IVCAdventureLevelMissionData@@@1@@Z 0x141740530 ; w131 manual (called by construct 0x141744ac0)
#define NOMINMAX                        // NxPhysics (interactobject.h)
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\scenestategame.cpp"

#ifdef MS2_GMS2
#define MS2_GMS2_SKIP_PC__GetSkillTree    // MS2Ptr<Unk_PCSkillTree> is specialized below
#include "ms2_gms2_log.h"
#endif  // MS2_GMS2
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/placeholder/cboxcollision.h"   // C3: MS2Ptr<CBoxCollision> (the part anchors)
#include "scenestategame.h"
#include "networkservice.h"
#include "npsman.h"
#include "filepreload_1.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/placeholder/cinpacket.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/state.h"
#include "ms2/placeholder/cmypckeyinputcontroller.h"
#include "ms2/placeholder/unk_1402a9d70.h"
#include "ms2/placeholder/mypc.h"
#include "ms2/placeholder/fittingdollpc.h"
#include "ms2/placeholder/cequipitem.h"
#include "ms2/placeholder/citem.h"
#include "ms2/commonfiles/itemenchantinfo.h"
#include "ridee.h"
#include "reactor.h"
#include "cubecraft_1.h"
#include "statemanager.h"
#include "ms2/placeholder/uidialog.h"
#include "ms2/placeholder/ascript.h"
#include "ms2/placeholder/uiswfentitymanager.h"
#include "ms2/placeholder/mstime.h"
#include "ms2/commonfiles/commonstruct_wb.h"
#include "ms2/client/ms2/uimessageboxdata.h"
#include "ms2/client/ms2/additionalclilist.h"
#include "ms2/client/ms2/uimessagebox.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/clientconstants.h"
#include "ms2/placeholder/notifyobject.h"
#include "ms2/commonfiles/stream.h"
#include "ms2/placeholder/cubeiteminfo.h"
#include "ms2/placeholder/effectquery.h"
#include "uimasterydialog.h"
#include "uipcbangdialog.h"   // C3: NotifyPcBang (OnSetPcbang)
#include "uiupperhuddialog.h"
#include "ms2/commonfiles/fieldmetatable.h"
#include "ms2/placeholder/stringidinterface.h"
#include <NiColor.h>
#include "ms2/placeholder/citemdata.h"
#include "ms2/client/ms2/stateemotionidle.h"
#include "uigalleryeventdialog.h"
#include "uilongtermattendgiftdialog.h"
#include "uisnowmaneventdialog.h"
#include "ms2/placeholder/sidepopuptalkparam.h"
#include "ms2/placeholder/dropitem.h"
#include "ms2/placeholder/cube.h"
#include "ms2/commonfiles/blackmarketitemoption.h"   // Unk_BmBoxPtr / Unk_BmNewTag
#include "ms2/placeholder/tptreddummy.h"
#include "ms2/ms2format.h"
#include <efd/Helpers.h>
#include <efd/ISystemService.h>
#include <efd/ServiceManager.h>
#include <efd/StdContainers.h>
#include <atlcoll.h>
#include <map>
#include <set>
#include "ms2/placeholder/csadventurelevelmission.h"
#include "ms2/commonfiles/ugcmappackageinfo.h"   // Unk_Int3
#include "ms2/commonfiles/ugcmapdata.h"          // CubeOwner
#include "ms2/unnamed/unit_140fa9eb0.h"
#include "uiugccubepalettedialog.h"
#include "ms2/commonfiles/userproxy.h"
#include "ms2/placeholder/tptr.h"
#include "ms2/commonfiles/itemgem.h"
#include "ms2/commonfiles/rideonaction.h"
#include "ms2/placeholder/cproxygameobject.h"
#include "cubemapinformationservice_3.h"   // FittingDollData
#include "magicdata.h"                    // CMagicModel, Unk_MagicTagPtr (0x3d mode 0)
#include "ms2/commonfiles/timeutil.h"     // Unk_ServerClock
#include "ms2/client/ms2/uihideandseekresultdialog.h"
#include "interactobject.h"                // CInteractObject (0x63)
#include "entityworldmanager.h"
#include "ms2/commonfiles/famegradedata.h"   // Unk_FameAlliance (0xa8)
#include "statedata.h"                   // StateSummonData, StateHoldData (0x79)
#include "ms2/commonfiles/usermail.h"       // CUserMail (g_143ab2ee0), CMailInfo (0x54)
#include "ms2/placeholder/cinputkeyhandler.h"
#include "ms2/client/ms2/bigdatalogsystem.h"
#include "ms2/placeholder/cugcmanager.h"
#include "ms2/client/ms2/guildmanager.h"
#include "ms2/unnamed/unit_140ad1860.h"
#include "ms2/client/ms2/camera.h"
#include "ms2/client/ms2/uiservice.h"
#include "ms2/client/ms2/uidamageeffect.h"   // C3: UIDamageEffect::FUN_141910b10
#include "ms2/client/ms2/worldservice.h"
#include "ms2/client/ms2/effectservice.h"
#include "ms2/placeholder/blindmanager.h"
#include "ms2/placeholder/cinstrumentdatatable.h"

#ifdef MS2_GMS2
#include "ms2/placeholder/propertycache.h"
#endif  // MS2_GMS2
#include <egf/EntityIDFactory.h>
#include <egf/Entity.h>
#include <efd/ParseHelper.h>   // ParseHelper<ID128>::ToString
// the exe calls the unit_1410dbc10 specialization (0x1410dc360, cache refresh + engine write), not an instantiation
template <> egf::PropertyResult egf::Entity::SetPropertyValue<int>(egf::PropertyID propID, const int& data);
// MS2Ptr<CProxyGameObject>::operator-> / get are the exe's out-of-range copies (0x1406c71d0 / 0x1406c71b0); left
// undefined here so they are not paired with the unit's in-range look-alikes.
template <> CProxyGameObject* MS2Ptr<CProxyGameObject>::operator->() const;
template <> CProxyGameObject* MS2Ptr<CProxyGameObject>::get() const;

// ---- singletons and callees (names inferred; unit-local stand-ins) -----------------------------------------------
CNetworkService* GetNetworkService();

// The world/field manager (WorldService::GetInstance).
// 0x1417212d0: a named field object (the cube/ridee field object of ridee.cpp/state.cpp).
class CBreakableObject   // C3: member view (real class not in this TU)
{
public:
    void SetState(int, unsigned int);
    void FUN_140adeaa0(int, int, int);
};
// C3: the named field object WorldService::FUN_141bc4e70 (0x141bc4e70) returns: the same pointee as WorldService's
// MS2Ptr<Unk_WsB_Marker> (same ~MS2Ptr/get/operator-> VAs, as in ridee.cpp).
class Unk_WsB_Marker : public CPtred { public:   };
typedef class Unk_WsB_Marker Unk_RideeFieldObj;
class Unk_SSGWorld : public WorldService
{
public:
    // (FUN_141bc5ab0: WorldService::FUN_141bc5ab0(efd::SmartPointer<CSkillMagicControlGuide>), worldservice.h; keeps the skill guide alive)
    // (FUN_141bc9020: WorldService::FUN_141bc9020(CString, MS2Ptr<CSkillRecord>, CString, unsigned char), worldservice.h; 0x75 start a named field skill)
    // (FUN_141bd3d70: WorldService::FUN_141bd3d70(Vector3, Vector3), worldservice.h)
    MS2Ptr<class Unk_SSGNamedObj> FUN_141bc5a20(CString strName);   // a named field object (0x73)
    // (FUN_141bd0420: WorldService::FUN_141bd0420(unsigned) returning Unk_WsC_TagPtr, worldservice.h; the entities of a model)
    // (FUN_141bc9aa0: WorldService::AddProxyObject(MS2Ptr<CProxyGameObject>), worldservice.h; add a field object proxy)
    // interact objects (0x63)
    // (add one: WorldService::AddProp 0x141bc5c40)
    // (FUN_141bc1720: WorldService::FUN_141bc1720(MS2Ptr<CPortal>), worldservice.h; register a field object (portal) (0x48))
};

// The UI manager (FUN_1403ed2b0).
class Unk_SSGUIMgr : public CUIService
{
public:
};

class Unk_SSGGuildMgr : public CGuildManager
{
};


class Unk_SSGInput : public CMouseController
{
};

class GFxManager   // C3: member view (real class not in this TU)
{
public:
    int FUN_1422aeed0(int);
};
class Unk_SSGKeyState { public:  };
class Unk_AltStringMgr* GetGFxManager();   // the definer's return type; read through this unit's Unk_SSGKeyState view
#define GetGFxManager() ((Unk_SSGKeyState*)GetGFxManager())
void* FUN_14025e7c0();

class Unk_SSGQuery : public CameraMgr { public: };

// OnEnter/OnLeave service calls
void* GetMS2();
class MS2 { public: void SetBackgroundColor(NiColorA kColor); };   // C3: member view (ms2.h), the app's clear colour
class CMainSystem   // C3: member view for the former free stand-ins
{
public:
    double GetGameTime();
    DWORD GetTimeByKind(int nKind);   // 0x1414732f0 (was Unk_ServerClock::FUN_1414732f0)
};
class CMyCharacter* GetMyCharacter();   // C3: was GetMyCharacter
template<> class TSingleton<class CReconnectionManagerCli> { public: static class CReconnectionManagerCli* GetInstance(); };   // C3: was FUN_140e800e0 (real spec in reconnectionmanagercli.h)
class CReconnectionManagerCli   // C3: member view for the former free stand-ins
{
public:
    void Reset();
    void Tick();
};
class GameEventManagerCli   // C3: member view for the former free stand-ins
{
public:
    void Clear();
    void Dispatch(class CInPacket&);
};
class TermTagManagerCli   // C3: member view for the former free stand-ins
{
public:
    void Clear();
    void OnPacket(class CInPacket&);
};
   // UGC manager
class CPartyManager   // C3: member view for the former free stand-ins
{
public:
    void CloseDialogs();
};
class ApplyEffect   // C3: member view for the former free stand-ins
{
public:
    void ClearEffects();
};

// Reconnect (as CSceneStateMulti/CSceneStateMove::OnUpdate)
extern CString DAT_143ab2a48;
extern unsigned short DAT_143ab2848;
extern int DAT_1439f4a78;
extern int DAT_143ab285c;
extern int DAT_143ab2860;
extern unsigned char DAT_143ab284b;
extern void (*DAT_143b03490)(short, unsigned char, const char*);
extern unsigned char DAT_1430c3b20;
CString FUN_14016a600(const wchar_t*, int);
// FUN_14028dfa0 is the localized string-key formatter (its <CStringW, CStringW, CStringW, int>, <CStringW, CStringW,
// int, CStringW> and <CStringW, CStringW, CStringW, CStringW, int> instances sit after the 0x105 handlers); the
// <CStringW, CStringW> and <int, int> instances belong to ?\vipgoods.cpp and ?\astooltip.cpp.
CStringW FUN_14028dfa0(const CStringW& sFormat, const fmt::ArgList& args);
FMT_VARIADIC_W(CStringW, FUN_14028dfa0, CStringW)
template <class A> CStringW BlockFormat(int nId, const A& a);
class UIObject* FindUIObject(int);   // C3: was FindUIObject
class UILoadingProgress /*GMS2 UILoadingProgress : public UIObject*/ { public: void SetMoveChannelMessage(const CStringW& strMsg); };   // C3: member view (uiloadingprogress.h)
int FUN_141b6fcf0(const CStringW&, const CStringW&, unsigned int);

// The player's sub actors (FUN_141662440: ride/pet slots 0..2); slot 126 is their per-frame update.
class Unk_SSGSubActor : public PCBase
{
public:
    virtual void vfunc_124();
    virtual void vfunc_125();
    virtual void vfunc_126();
};

// OnPacket direct dispatch targets
#include "ms2/client/ms2/store.h"     // DAT_143ab2d80, the store table (CStore)
#include "ms2/placeholder/uitalkmanager.h"
#include "ms2/placeholder/ccashmarketman.h"
#include "ms2/client/ms2/battlerecordmanager.h"
#include "ms2/client/ms2/uiserverlistdialog.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/client/ms2/uicutscenecinematic.h"
#include "ms2/client/ms2/uigamerankingdialog.h"
#include "ms2/client/ms2/uishopdialog.h"
#include "ms2/client/ms2/uiepprogress.h"
#include "ms2/placeholder/cgloabalfactor.h"
#include "ms2/commonfiles/dynamicbanwordmanager.h"
#include "ms2/client/ms2/homeblockmanager.h"
#include "ms2/placeholder/notifysystem.h"
#include "ms2/commonfiles/questdatatable.h"
#include "ms2/client/ms2/questmanager_2.h"
#include "ms2/placeholder/weddingmanager.h"
#include "ms2/placeholder/uistatuseventdispatcher.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/client/ms2/autofindtaxistation.h"
#include "ms2/client/ms2/uiupperhuddialog.h"
#include "ms2/client/ms2/skillsystem.h"
#include "ms2/client/ms2/statpointmanager.h"
#include "ms2/commonfiles/gamerule.h"
#include "ms2/commonfiles/gameevent.h"   // SnowmanContext
#include "ms2/placeholder/cpetmanager.h"
#include "ms2/placeholder/cmycharacter.h"
#include "ms2/placeholder/cguidemanager.h"
#include "ms2/client/ms2/functioncubeobject.h"
#include "ms2/client/ms2/buddymanager.h"
#include "ms2/client/ms2/dpsmetersystem.h"
#include "ms2/client/ms2/uirewardnotify.h"
#include "ms2/placeholder/cpvprankduelcomponent.h"
#include "ms2/client/ms2/uicommunitypopup.h"
#include "ms2/client/ms2/uisystemmailnotifydialog.h"
#include "ms2/client/ms2/uiminimapentity.h"
#include "ms2/client/ms2/uistatuseventlistener.h"
#include "ms2/client/ms2/uihomeinfodialog.h"
#include "ms2/client/ms2/statedatagrabtarget.h"
#include "ms2/client/ms2/gameobjectcontrollerhitreport.h"
#include "ms2/client/ms2/magicdata.h"
#include "ms2/client/ms2/uimessenger.h"
#include "ms2/client/ms2/gameobjectcontroller.h"
#include "ms2/client/ms2/triggerservice.h"
#include "ms2/client/ms2/smartpushmanager.h"
#include "ms2/placeholder/cshopeventmanager.h"
#include "ms2/placeholder/fishingmanager.h"
#include "ms2/placeholder/cusermaidmanager.h"
#include "ms2/client/ms2/statemanager.h"
#include "ms2/placeholder/cfieldmaidmanager.h"
class RoomTimerManager { public: void Dispatch(class Unk_RoomPacket&); };   // C3: member view (roomtimermanager.h)
class Unk_TimerPlayer   // C3: member view for the former free stand-ins
{
public:
    static void* Get();
};

#ifdef MS2_GMS2
#include "ms2/commonfiles/potentialability_gms2.h"
#include "stormmanager.h"
class UGDManager   // view: the user made dungeons (design lab); no KMS2 counterpart
{
public:
    UGDManager();
    void OnPacket(CInPacket& packet);
    static UGDManager* s_instance;
    char m_view[0x238];
};
#endif  // MS2_GMS2
class Unk_SSGDialog4edc : public UISystemMailNotifyDialog { };
class UISystemMailNotifyDialog;
#ifndef MS2_GMS2
template <class T> T* FindCliDialog(int nId);   // the dialog of class T
#else   // MS2_GMS2
template <class T> MS2_GMS2_FIND_UI(T*, FindCliDialog, T, int)
#endif  // !MS2_GMS2

// The dialogs this unit looks up by id (GetDialog<T> instances 0x141742310..0x141743690).
// 0x4e6a / 0x4f40 / 0x4ee9: web browser dialogs (slot 89 navigates).
class UIWebBrowser : public UIWebBrowserBase { };
UIGameRankingDialog* FUN_140b2d030(int nId);                // GetDialog<T>(0x4f24)
class UIWebBrowserPopup : public UIWebBrowserBase { };
UIWebBrowser* FindWebBrowser(int nId);                       // GetDialog<UIWebBrowser>
UIWebBrowserPopup* GetWebBrowserPopup(int nId);                  // GetDialog<UIWebBrowserPopup>
class UINoticeDialog : public UIWebBrowserBase
{
public:
    void OnNoticeDialog(NotifyObject* pNotify);   // 0x141009680
};

#ifndef MS2_GMS2
template <class T> T* Unk_SSGGetDialog(int nId)
#else   // MS2_GMS2
template <class T> __forceinline T* Unk_SSGGetDialog(int nId)
#endif  // !MS2_GMS2
{
    if (((Unk_SSGUIMgr*)TSingleton<CUIService>::GetInstance()))
    {
        MS2Ptr<UIObject> p = TSingleton<CUIService>::GetInstance()->FindObject((eUIClassID)(nId));
        if (p.get())
            return dynamic_cast<T*>((UIObject*)p);
    }
    return 0;
}

// ---- packet handler callees ------------------------------------------------------------------------------------
// 0x9: the field-enter request body (account id, two ints, machine id), encoded by WriteLoginEnter.
class Unk_SSGMachineId
{
public:

#ifdef MS2_GMS2
    Unk_SSGMachineId();
#endif  // MS2_GMS2
    unsigned char m_data[16];
};
struct Unk_NetworkAuth   // C3: networkservice.cpp's field-enter request (was Unk_SSGEnterRequest; same 0x20 layout)
{
public:
#ifndef MS2_GMS2
    Unk_NetworkAuth();                                  // 0x141540ca0
#else   // MS2_GMS2
    Unk_NetworkAuth() : m_nAccountId(0), m_n8(0), m_nC(0) {}
#endif  // !MS2_GMS2
    __int64 m_nAccountId;                                   // +0x00
    int m_n8;                                               // +0x08
    int m_nC;                                               // +0x0c
    Unk_SSGMachineId m_machineId;                           // +0x10
};
MS2_CHECK_SIZE(Unk_NetworkAuth, 0x20);
void WriteLoginEnter(struct Unk_LoginEnter* pReq, class COutputStream* pOut);
class Unk_MachineId { public: Unk_MachineId* Assign(const Unk_MachineId* pOther); };   // C3: member view
class CMachineIDManager { public: struct Unk_MachineID* GetID(); };   // C3: member view
class Unk_SSGMachine { public: };
void* GetMachineIDManager();   // C3: was GetMachineIDManager
extern __int64 DAT_143ab2820;
extern __int64 DAT_143ab2920;
extern int DAT_143ab284c;
extern int DAT_143ab2850;

// 0x15: field enter
extern ATL::CAtlArray<unsigned int> DAT_143ab3058;
template <class T> int Unk_ArrayFind(const ATL::CAtlArray<T>& rArray, const T& rValue);   // index of the value, -1 if absent (0x140408410)
extern ATL::CAtlArray<unsigned int> DAT_143ab3078;
extern ATL::CAtlArray<unsigned int> DAT_143ab3098;
void FUN_14092f420();
int GetCurrentChannel();
void FUN_1412751b0(const CStringW& strMsg, int nType);
extern int g_upperTargetId;
extern __int64 DAT_143ab2828;
extern int DAT_1439f4a7c;
extern int DAT_1439f4a80;
extern __int64 DAT_143ab28a0;
extern __int64 DAT_143ab28a8;
extern __int64 DAT_143ab2898;
extern __int64 DAT_143ab28b0;
extern __int64 DAT_143ab28b8;
extern __int64 DAT_143ab28c0;
extern __int64 DAT_143ab28c8;
extern __int64 DAT_143ab28d0;
extern __int64 DAT_143ab28d8;
extern __int64 DAT_143ab28e0;
extern __int64 DAT_143ab28e8;
extern __int64 DAT_143ab28f0;
extern int DAT_143ab2918;
void FUN_1409304d0(__int64 a, __int64 b, __int64 c, __int64 d);
void SetRedMeratBalance(__int64 a);
class Unk_SSGChatTab : public CPvpRankDuelComponent { };
// The game-mode service (FUN_140f97ef0): the chat tab, plus the individual PvP (duel) state at +0x100.
class CPVPManager   // C3: member view (real class not in this TU)
{
public:
    void Clear();
#ifndef MS2_GMS2
    CPvpRankDuelComponent* GetRankDuel();
#else   // MS2_GMS2
    CPvpRankDuelComponent* GetRankDuel() { return reinterpret_cast<CPvpRankDuelComponent*>(reinterpret_cast<char*>(this) + 0xc8); }
#endif  // !MS2_GMS2
    void OnMessage(int, CInPacket&);
#ifndef MS2_GMS2
    int State() const;
#else   // MS2_GMS2
    int State() const { return *reinterpret_cast<const int*>(reinterpret_cast<const char*>(this) + 0x100); }
#endif  // !MS2_GMS2
};
class Unk_SSGChatHolder
{
public:
    void SetPvPState(int nState, int nArg) { m_nPvPState = nState; m_nPvPArg = nArg; }
private:
    char m_pad0[0x100];
    int m_nPvPState;                                        // +0x100
    int m_nPvPArg;                                          // +0x104
};
// The web browser service (client\ms2\webbrowserservice.cpp); only the members this unit calls.
class CWebBrowserService
{
public:
    static void SetMaviewUrl(const CString& strUrl);
    static void SetWebApiUrl(const CString& strUrl);
    static void AddAllowedUrls(const CString& strUrls);
    void ExpandUrlPrefix(CString& strOut, const char* pszUrl);  // resolve the url macros
    void SendTokenToBrowser(int nIndex, const CStringA& strToken);   // 0x141b78cf0
};
void* FindServerListDialog(int nId);
class Unk_SSG1c0d90 : public CGameRule { };   // game rules (the two are pet-taming event checks)
void* GetGameRule();   // C3: was GetGameRule
class Unk_140166410* FUN_140166410();   // the definer's return type; read through this unit's CFeatureManager view
#define FUN_140166410() ((CFeatureManager*)FUN_140166410())

// 0x2b: the UGC map (house) info of the current field
class UGCMapDesignInfo : public CPtred
{
public:
    UGCMapDesignInfo();
    int m_nId;                                              // +0x18
    CString m_strName;                                      // +0x20
    __int64 m_nTime;                                        // +0x28
};
MS2_CHECK_SIZE(UGCMapDesignInfo, 0x30);
class UGCMapBlueprintInfo : public CPtred
{
public:
    UGCMapBlueprintInfo();
    int m_nId;                                              // +0x18
    CString m_strName;                                      // +0x20
    __int64 m_nTime;                                        // +0x28
};
MS2_CHECK_SIZE(UGCMapBlueprintInfo, 0x30);
#include "ms2/client/ms2/ugchomebgdata.h"   // Unk_UhSetting
// Three byte-sized house rules, decoded from the packet.
//class Unk_SSGHouseRule
//{
//public:
//    Unk_SSGHouseRule();                                     // 0x140b68e60
//    unsigned char m_a, m_b, m_c;
//};
//MS2_CHECK_SIZE(Unk_SSGHouseRule, 3);
class NoticeCubeInfo;
class Unk_MyPCHousingSvc   // C3: member view (real class not in this TU)
{
public:
    void ShowBuildNotice(int);
};
// C3: the former Unk_Service6100017 view is CubeMapInformationService itself
// (cubemapinformationservice_3.h): FUN_1401cd040 hands back the 0x06100017 service,
// and FUN_1410cb4c0 (add a fitting doll, 0x7b) is its member.
//
//
//
#include "ms2/placeholder/scriptcontext.h"   // egf::ScriptContext g_bapiContext (was a local framework view)
namespace egf { class ScriptContext; extern ScriptContext g_bapiContext; }
#define DAT_143b059e8 egf::g_bapiContext
//
class Unk_LaunchOptions   // C3: member view (real class not in this TU)
{
public:
    bool IsSkipLoadingUgcCube();
};
class Unk_SSG6aeee0 { public:  };
class Unk_LaunchOptions* GetLaunchOptions();   // C3: was GetLaunchOptions

// 0x1a / 0x1b: character / channel move results
namespace efd { class Point3; } typedef efd::Point3 Vector3;
void ShowMessageBox(CStringW text, int nType, void* p, CStringW tag);
CStringW GetFieldMoveErrorMessage(int nError);
CStringW GetStringCommon(int nId);
void ShowSystemNotice(const CStringW& strMsg, int a, int b);
void FUN_140930ba0(int n);
extern int DAT_143ab2870;
extern int DAT_143ab2878;
extern int DAT_143ab287c;
extern int DAT_143ab2880;
extern int DAT_143ab2890;
class Unk_SSG9331e0 : public CGuideManager { public:  };
class Unk_Restrictions* FUN_1409331e0();   // the definer's return type; read through this unit's Unk_SSG9331e0 view
#define FUN_1409331e0() ((Unk_SSG9331e0*)FUN_1409331e0())
class Unk_SSGSoundCtl { public: };
class Unk_SSG931510 : public CMyCharacter { public: };
void ShowEnterLimitMessage(int nId, int nType);

// 0x18..0x41: actor packets
class COptimizer   // C3: member view (coptimizer.h)
{
public:
    int FUN_1409f7ea0();
};
class Unk_SSG9f7c90 { public:  };
class Unk_AvModeSvc* GetOptimizer();   // C3: was GetOptimizer
#include "ms2/client/ms2/npcdatacli.h"   // NpcDataCli : CNpcData, the npc table row (CNpc::GetNpcData)
// MS2Ptr<NpcDataCli> members instantiated by other objs.
#ifndef MS2_GMS2
template <> MS2Ptr<NpcDataCli>& MS2Ptr<NpcDataCli>::operator=(const MS2Ptr<NpcDataCli>&);   // 0x140a4fe50
template <> NpcDataCli* MS2Ptr<NpcDataCli>::get() const;                              // 0x140a4ff10
template <> MS2Ptr<NpcDataCli>::~MS2Ptr();                                            // 0x1406d5390
#endif  // !MS2_GMS2
// The drop item (class id 0x06200011; its members live in client\ms2\dropitem.cpp 0x14118c730-0x141192960). w95: split
// from Unk_SSGNpc, whose +0x150/+0x1a0 do not fit PCBase.
// The DoT damage record (?\skillrecord.cpp; new(0xe0)); only the members the DoT handler uses.
class CDotDamageRecord : public CPtred
{
public:
    CDotDamageRecord();                                     // 0x14175af90
    virtual ~CDotDamageRecord();                            // 0x14175b590
    int Init(int nSkillId, int nOwnerId, int nTargetId, int nFlag, __int64 /*GMS2 int*/ nDamage);
private:
    char m_pad_18[0xe0 - 0x18];
};
MS2_CHECK_SIZE(CDotDamageRecord, 0xe0);
// The skill level row of a damage record (FUN_140803f60); only the fields the hit handler reads.
class Unk_PCBaseSkillLevel /*GMS2 Unk_PCBaseSkillLevel : public CPtred*/
{
public:
    char m_pad_00[0x10c /*GMS2 0xfc*/];
    int m_n10c;                                             // +0x10c the attack kind (2, 3, 4: no model drop)
    int m_n110;                                             // +0x110
};
MS2_CHECK_OFFSET(Unk_PCBaseSkillLevel, m_n110, 0x110 /*GMS2 0x118*/);
// The skill hit record (?\skillrecord.cpp, ctor 0x14175a4e0, new(0xd8)); only the members the hit handler uses.
class SkillMotionData;
class SkillAttackData;
class CDamageRecord : public CPtred
{
public:
    CDamageRecord();
    int Init(unsigned long long nCasterUid, unsigned long long nCastUid, int nOwnerId, int nCasterId, int nSkillId,
             short nLevel, int nMotion, int nAttack, Vector3 kPos, Vector3 kAim, Vector3 kDir);   // 0x14175a610
#ifndef MS2_GMS2
    void AddDamage(int nFlag, __int64 nDamage);
    int FUN_14175acc0();                                    // nonzero: the skill tracks its target
    SkillMotionData* GetMotionData();                       // the motion
    SkillAttackData* GetAttackData();                       // the attack
#else   // MS2_GMS2
    virtual SkillMotionData* GetMotionData();
    virtual CString GetEffectHit();
    virtual CString GetEffectRemain();
    virtual bool IsIgnoreOptimalHideHitEffect();
    virtual bool IsIgnoreOptimalHideRemainEffect();
    virtual SkillAttackData* GetAttackData();
    virtual void AddDamage(int nType, __int64 nDamage);
    virtual __int64 GetTotalDamage();
    virtual int FUN_14175acc0();                            // nonzero: the skill tracks its target
#endif  // !MS2_GMS2
    char m_pad_18[0x6c - 0x18];
    Vector3 m_kDir;                                 // +0x6c
    Vector3 m_kPos;                                 // +0x78
    char m_pad_84[0xd0 - 0x84];
    int m_nd0;                                              // +0xd0
    char m_pad_d4[0xd8 - 0xd4];
};
MS2_CHECK_OFFSET(CDamageRecord, m_kDir, 0x6c);
MS2_CHECK_OFFSET(CDamageRecord, m_nd0, 0xd0);
MS2_CHECK_SIZE(CDamageRecord, 0xd8);
// The splash damage record (?\skillrecord.cpp; new(0xd8)); only the members the splash handler uses.
class CSplashDamageRecord : public CDamageRecord
{
public:
    CSplashDamageRecord();                                  // 0x14175b180
    virtual ~CSplashDamageRecord();                         // 0x14175b5f0
    int Init(int nOwnerId, int n, unsigned long long nSkillUid, int nSkillId, short nLevel, int a, int b, Vector3 kDir,
             Vector3 kPos);                                  // 0x14175b1c0
};
MS2_CHECK_SIZE(CSplashDamageRecord, 0xd8);
template <> MS2Ptr<CSplashDamageRecord>::MS2Ptr(CSplashDamageRecord* p /*GMS2 p, int bAddRef*/);   // out-of-unit COMDAT (0x141099d10)
#include <NiTransform.h>   // C3: was the Unk_MagicXform view (implicit ctor 0x140a332d0)
// Builds the hit transform from a position and a direction (?\magicdata.cpp).
void FUN_141467f60(Vector3 kPos, Vector3 kDir, NiTransform* pOut);
// Moves the hit position / direction onto the target (?\magicdata.cpp).
int FUN_14145e1a0(int, int, struct Unk_MagicAimInfo*, struct Unk_MagicSkillRow const*, Vector3*, Vector3*);   // C3: was FUN_14145e1a0
class Unk_SSGMagicService : public CMagicService
{
public:
};
__int64 FUN_1410a7630();   // the definer's return type; read through this unit's Unk_SSGMagicService view
#define FUN_1410a7630() ((Unk_SSGMagicService*)FUN_1410a7630())

#ifdef MS2_GMS2
// the image reads the service pointer itself
extern __int64 DAT_143acf618;
#undef FUN_1410a7630
#define FUN_1410a7630() ((Unk_SSGMagicService*)DAT_143acf618)
#endif  // MS2_GMS2

class Unk_SSGDropItem : public GameObject
{
public:
    static const efd::ClassID CLASS_ID = 0x06200011;
    void SetMeso(__int64 n) { m_n150 = n; }

    unsigned char m_pad_140[0x150 /*GMS2 0x158*/ - 0x140];
    __int64 m_n150;                                         // +0x150
    unsigned char m_pad_158[0x294 - 0x158];
    int m_n294;                                             // +0x294
};
MS2_CHECK_OFFSET(Unk_SSGDropItem, m_n150, 0x150);
MS2_CHECK_OFFSET(Unk_SSGDropItem, m_n294, 0x294);
class Unk_SSGNpc : public PCBase
{
public:
    int vfunc_116() override;                               // 116 (CNpc)
    virtual int vfunc_124(int nNpcId);                      // 124 (0x3e0): set up from the npc table

#ifdef MS2_GMS2
    virtual void vfunc_126(int a, int b);                   // 134
#endif  // MS2_GMS2
    virtual void vfunc_125(int n);                          // 125 (called with 1 on packet 0x57)
    void FUN_14174a560(char c) { m_ce50 = c; }
    void FUN_14174a580(unsigned short n) { m_ne58 = n; }
    void FUN_14174a4f0(int n) { m_nea8 = n; }

    char m_pad_d40[0xe50 /*GMS2 0xe58*/ - 0xd40];
    char m_ce50;                                            // +0xe50
    char m_pad_e51[0xe58 - 0xe51];
    int m_ne58;                                             // +0xe58
    char m_pad_e5c[0xea8 - 0xe5c];
    int m_nea8;                                             // +0xea8
};
MS2_CHECK_OFFSET(Unk_SSGNpc, m_ce50, 0xe50);
MS2_CHECK_OFFSET(Unk_SSGNpc, m_ne58, 0xe58);
MS2_CHECK_OFFSET(Unk_SSGNpc, m_nea8, 0xea8);
// The equipment of a player (client\ms2\equipment.cpp); equipment.h clashes with the AdditionalCli views here.
#include "ms2/client/ms2/equipment.h"   // CEquipment (was a local member view)
//
//
//
//
//
//
//
//
//   C3: Unk_PCItemCooldowns comes from fittingdollpc.h (pcitemcooldowns.h)
// The item event hub (GetItemEventDispatcher); slots 5/21/23 are item notifications.
class Unk_SSGItemHub
{
public:
    virtual void vfunc_0();
    virtual void vfunc_1(CItem* pItem);
    virtual void vfunc_2(CItem* pItem, bool bRemoved);     // 0x21 modes 1/3
    virtual void vfunc_3(CItem* pItem, int nDelta);         // count changed
    virtual void vfunc_4(CItem* pItem, int n);              // 0x21 mode 7
    virtual void vfunc_5(CItem* pItem);
    virtual void vfunc_6(CItem* pItem);
    virtual void vfunc_7(CItem* pItem);
    virtual void vfunc_8();
    virtual void vfunc_9();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13(CItem* pItem);                    // cube inventory item added
    virtual void vfunc_14(CItem* pItem);                    // cube inventory item removed
    virtual void vfunc_15(CItem* pItem);                    // cube inventory count changed
    virtual void vfunc_16(CItem* pItem, int nValue);        // cube inventory item used
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20(CItem* pItem);                    // an item was equipped
    virtual void vfunc_21(CItem* pItem);
#ifndef MS2_GMS2
    virtual void vfunc_22(CItem* pItem);
#else   // MS2_GMS2
    virtual void vfunc_22(CItem* pItem, const CString& strSlot);   // with the name of the slot
#endif  // !MS2_GMS2
    virtual void vfunc_23(CItem* pItem);
    virtual void vfunc_24(CItem* pItem);
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29(CItem* pItem);                    // gem socketed
    virtual void vfunc_30(CItem* pItem);                    // gem taken out
};
class Unk_InventoryListener* GetItemEventDispatcher();   // C3: was GetItemEventDispatcher
class Unk_AkoMyPC;
template <> Unk_AkoMyPC* efd::DynamicCast<Unk_AkoMyPC, PCBase>(PCBase* Source);   // C3: was FUN_1409613d0 (the local player cast, class id 0x6200004; actionkeyobject.cpp)
class GFxSceneService   // C3: member view for the former free stand-ins
{
public:
    class UISceneEntity* GetSubSceneOrScene();
    int GetSubSceneId();
    int SetSubScene(int nSceneId);
    class UISceneEntity* FUN_1422b9e20(int nSceneId);
    class UISceneEntity* GetScene();
    void FUN_1422ba0d0();
};
class UISceneEntity : public UISwfEntity { };
class UISceneGameBeautyShop : public UISceneEntity { public: void FUN_141ac9270(); };

#ifndef MS2_GMS2
template <> MyPC* efd::DynamicCast<MyPC, PCBase>(PCBase* Source);   // efd::DynamicCast<MyPC> (class id 0x06200004)
#endif  // !MS2_GMS2
// 0x1417127b0: an actor's state request list (StateSyncObject in statemanager.h).
MS2Ptr<StateSyncObject> CreateStateSyncObject(int nType);
class Unk_SSGHitReport : public GameObjectControllerHitReport { };
class Unk_SSGStBody : public GameObjectController { public:  };

// 0x3f..0x5a: npc / actor state packets
// The skill request a skill record is built from (0x48; avatarpc.cpp's view, points as Vector3).
struct Unk_InventorySkillRequest
{
    Unk_InventorySkillRequest(int nSkillId, unsigned short nLevel);   // 0x141763fa0
    int skill;
    unsigned short level;
    unsigned __int64 tick;                                  // +0x08 the cast uid
    unsigned serial, unknown14;                             // +0x10 / +0x14
    Vector3 origin;                                 // +0x18
    Vector3 direction;                              // +0x24
    float fValue;                                           // +0x30
    unsigned unknown34;
    bool remap, suppressDispatch, itemUse;
    __int64 item;
};
MS2_CHECK_SIZE(Unk_InventorySkillRequest, 0x48);
class CSkillRecord : public CPtred   // C3: the casting skill, a view of skillrecord.h's CSkillRecord (0x1c0; that header clashes with the SkillTargetRecord view)
{
public:
    CSkillRecord();                                         // 0x141759260
    bool Init(Unk_InventorySkillRequest& kReq);             // 0x1417595d0 build the record of a request

#ifdef MS2_GMS2
    int Init(int nTick, __int64 nCastId, int nSkillId, unsigned short nLevel, int nMotion, Vector3 ptPos,
        Vector3 ptDir, Vector3 ptRot);
#endif  // MS2_GMS2
    char m_pad[0x28 - sizeof(CPtred)];
    __int64 m_nSkillUid;                                    // +0x28
#ifndef MS2_GMS2
    char m_pad_30[0x68 - 0x30];
    Vector3 m_kRot;                                 // +0x68 the cast rotation
    float m_fSpeed;                                         // +0x74 the caster's speed scale
    char m_pad_78[0x8c - 0x78];
    unsigned int m_nMotion;                                 // +0x8c the motion index of the cast
    char m_pad_90[0x94 - 0x90];
    unsigned int m_n94;                                     // +0x94 (packet 0x75)
    char m_pad_98[0xa0 - 0x98];
    int m_nA0;                                              // +0xa0 nonzero: the cast is finished (no new projectiles)
    char m_pad_a4[0xb0 - 0xa4];
    int m_nExtra;                                           // +0xb0 option 0xae: the extra id of the cast
    CString m_strExtra;                                     // +0xb8 option 0xae: its name
    char m_pad_c0[0x108 - 0xc0];
    ATL::CAtlList<Unk_SocketPtr<CMagicModel> > m_listModels;   // +0x108 the projectiles started by this cast
    char m_pad_tail[0x1c0 - 0x108 - sizeof(ATL::CAtlList<Unk_SocketPtr<CMagicModel> >)];
#else   // MS2_GMS2
    char m_pad_30[0x58 - 0x30];
    unsigned int m_nMotion;                                 // +0x58 the motion index of the cast
    char m_pad_5c[0x74 - 0x5c];
    Vector3 m_kRot;                                         // +0x74 the cast rotation
    float m_fSpeed;                                         // +0x80 the caster's speed scale
    char m_pad_84[0x9c - 0x84];
    unsigned int m_n94;                                     // +0x9c (packet 0x75)
    char m_pad_a0[0xf8 - 0xa0];
    int m_nA0;                                              // +0xf8 nonzero: the cast is finished (no new projectiles)
    char m_pad_fc[0x118 - 0xfc];
    int m_nExtra;                                           // +0x118 option 0xae: the extra id of the cast
    CString m_strExtra;                                     // +0x120 option 0xae: its name
    ATL::CAtlList<Unk_SocketPtr<CMagicModel> > m_listModels;   // +0x128 the projectiles started by this cast
    char m_pad_tail[0x1d0 - 0x128 - sizeof(ATL::CAtlList<Unk_SocketPtr<CMagicModel> >)];
#endif  // !MS2_GMS2
};
class Unk_PCBaseComp_b18 : public CSkillRecord {};   MS2_CHECK_SIZE(Unk_PCBaseComp_b18, 0x1c0 /*GMS2 0x1d0*/);   // pcbase.h's slot 103/104 name
MS2_CHECK_OFFSET(Unk_PCBaseComp_b18, m_fSpeed, 0x74 /*GMS2 0x80*/);
MS2_CHECK_OFFSET(Unk_PCBaseComp_b18, m_strExtra, 0xb8 /*GMS2 0x120*/);
MS2_CHECK_OFFSET(Unk_PCBaseComp_b18, m_nSkillUid, 0x28);
MS2_CHECK_OFFSET(Unk_PCBaseComp_b18, m_nA0, 0xa0 /*GMS2 0xf8*/);
MS2_CHECK_OFFSET(Unk_PCBaseComp_b18, m_listModels, 0x108 /*GMS2 0x128*/);
class NotifyRemoveNpc : public NotifyObject
{
public:
    NotifyRemoveNpc(efd::SmartPointer<Unk_SSGNpc> spNpc);   // 0x140db4930
    efd::SmartPointer<Unk_SSGNpc> m_spNpc;                  // +0x18
};
MS2_CHECK_SIZE(NotifyRemoveNpc, 0x20);
class Unk_SingletonObj* FUN_140939a10();   // the definer's return type; read through this unit's NotifySystem view
#define FUN_140939a10() ((NotifySystem*)FUN_140939a10())
// 0x141733850: the pvp kill notification (ctor/dtor are emitted in this unit; vfunc_1 lives in the notify unit).
class NotifyKillPlayer : public NotifyObject
{
public:
    NotifyKillPlayer(const CStringW& strKiller, const CStringW& strVictim) : m_strKiller(strKiller), m_strVictim(strVictim) {}
    virtual ~NotifyKillPlayer() = default;
    virtual CStringW GetTypeName();                             // 0x140db5220
    CStringW m_strKiller;                                   // +0x18
    CStringW m_strVictim;                                   // +0x20
};
MS2_CHECK_SIZE(NotifyKillPlayer, 0x28);
class UIPvPKillLogDialog : public UIDialog { public: void AddKill(CStringW strKiller, CStringW strVictim); };
extern CString DAT_143ae7a10;                               // the kill sound event name
// 0x14171bd90: the token money change notification (ctor/dtor are emitted in this unit; vfunc_1 lives in the notify unit).
class NotifyChangedTokenMoney : public NotifyObject
{
public:
    NotifyChangedTokenMoney(int nType, __int64 nValue, __int64 nDelta) : m_nType(nType), m_nValue(nValue), m_nDelta(nDelta) {}
    virtual ~NotifyChangedTokenMoney() = default;
    virtual CStringW GetTypeName();                             // 0x140db4610
    int m_nType;                                            // +0x18
    __int64 m_nValue;                                       // +0x20
    __int64 m_nDelta;                                       // +0x28
};
MS2_CHECK_SIZE(NotifyChangedTokenMoney, 0x30);
void FUN_141361460(unsigned int, __int64, int);   // C3: was FUN_141361460
int GetCurrencyItemId(int nType, int nColor);
void FUN_141275460(int nStringId, int nA, int nB, const fmt::ArgList& args);
// 0x141740df0: fmt message with two arguments (a template over the argument types in the original).
template <class A, class B> void Unk_SSGFormatMsg(int nStringId, int nA, int nB, const A& a, const B& b)
{
    const fmt::internal::ArgArray<2>::Type values = {fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(a), fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(b)};
    FUN_141275460(nStringId, nA, nB, fmt::ArgList(fmt::internal::make_type(a, b), values));
}

// 0x4d..0xf2: forwarders to the feature managers
class Unk_SSGad4b90 : public CTriggerService { public:  };
class Unk_McEntityRules* GetTriggerService();   // C3: was GetTriggerService
class Unk_SSG9670b0 : public CFunctionCubeService { public: };
class CFunctionCubeService* GetFunctionCubeService();   // C3: was GetFunctionCubeService
class Unk_SSG97a780 : public CBuddyManager                                         // the buddy manager
{
};
class CBlockManager   // C3: member view (real class not in this TU)
{
public:
    void OnBlockPacket(void*);
};
class Unk_SSGa6a830 { public:  };
class Unk_InventoryStateManager* GetBlockManager();   // C3: was GetBlockManager
class CItemBreakManager { public: void OnItemDismantlePacket(class Unk_BreakPacket&); };   // C3: member view (itembreakmanager.h)
class Unk_SlotBreakManager* GetItemBreakManager();   // C3: was GetItemBreakManager
class CItemLockManager   // C3: member view (real class not in this TU)
{
public:
    void OnItemLockPacket(CInPacket&);
};
class Unk_SSG535310 { public:  };
class Unk_BreakRules* FUN_140535310();   // the definer's return type; read through this unit's Unk_SSG535310 view
#define FUN_140535310() ((Unk_SSG535310*)FUN_140535310())
class Unk_SSGc8dac0 { public: void FUN_140d061b0(CInPacket& packet); };
struct Unk_PmFixedItem* GetInstrumentManager();   // C3: was GetInstrumentManager
class UIMassiveEvent   // C3: member view (real class not in this TU)
{
public:
    void FUN_1419f5e90(CInPacket*);
};
class Unk_SSGDlg4e4c { public:  };
class UIMassiveEvent* FindMassiveEvent(int);   // C3: was FindMassiveEvent
void* FindCutSceneCinematic(int nId);                // GetDialog<T>(0x4e52)
void FUN_140930fe0(CInPacket& packet);

// 0x1a..0xe7: feature manager / dialog handlers
class CPet : public Unk_SSGNpc
{
public:
    CPet();                                                 // 0x140b0f4c0, size 0x10b0
    virtual void vfunc_126();

#ifdef MS2_GMS2
    virtual void gms_vfunc_137();
    virtual void gms_vfunc_138();
#endif  // MS2_GMS2
    virtual int vfunc_127();                                // 127 (0x3f8): plays the removal sound
    void SetKind(int n);
    void SetTamingPoint(unsigned __int64 n);
    void SetPetId(int n);
    void SetGrade(unsigned short n);
    class PCBase* GetOwnerPC();                          // the owner (the sound plays at it)
    void FUN_140b10c80(CStringW strName);
    void PlayEffect(CString strEffect);                  // play an effect on the object

    char m_pad_eb0[0x10b0 - 0xeb0];
};
MS2_CHECK_SIZE(CPet, 0x10b0);
extern int DAT_143ab2900;
extern int DAT_143ab2918;
class UIGameMenuDialog : public UIDialog { public: void FUN_141938ae0(int nId, int n); void FUN_141939620(); void FUN_141938190(); void FUN_1419391c0();
    void FUN_141937e00(int nMode); void FUN_141937e40(int nMode); };
#ifndef MS2_GMS2
class Unk_SSGDlg4e28 : public UIGameMenuDialog { public: void MarkDirty(); };   // def in uileveluppackagedialog
#else   // MS2_GMS2
class Unk_SSGDlg4e28 : public UIGameMenuDialog
{
public:
    void MarkDirty() { *reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 0x198) = 1; }    // a menu table change is pending
};
#endif  // !MS2_GMS2
UIGameMenuDialog* FindGameMenuDialog(int);   // C3: was FindGameMenuDialog
class Unk_MyPCSkillSlots : public CSkillSystem { public:
};
class Unk_MyPCStatPoints : public CStatPointManager { };
// Folded int readers of a Client::Constants value (0x140ad5c50 / 0x140ec2b60; not Value<int>::Read 0x14025a620).
class Unk_SSGConstValue { public: int GetValue(); };
int FUN_140ec2b60(void* pRow);   // a constant row's value (uibeautyshopstyledialog.cpp's name)
class UIAutoReviveCountDownDialog : public UIDialog { public: void FUN_141284d70(int n); };
class UIGlobalPortalDialog : public UIDialog { public: void OnGlobalPortalPacket(CInPacket& packet); };
class UIQuizDialog : public UIDialog { public: void OnQuizPacket(CInPacket& packet); };
class UIIndividualPvPDialog : public UIDialog { public: void FUN_1412cacc0(); void PlayArenaEffect(); void UpdateWaitTimeLabels(); };

#ifdef MS2_GMS2
class UIAdventureLevelDialog;
class UIArcadeLifeBar;
class UIDarkStreamResultDialog;
class UIHomeResizeDialog;
class UINoticeDialog;
template <> UIAdventureLevelDialog* Unk_SSGGetDialog<UIAdventureLevelDialog>(int nId);
template <> UIArcadeLifeBar* Unk_SSGGetDialog<UIArcadeLifeBar>(int nId);
template <> UIDarkStreamResultDialog* Unk_SSGGetDialog<UIDarkStreamResultDialog>(int nId);
template <> UIHomeResizeDialog* Unk_SSGGetDialog<UIHomeResizeDialog>(int nId);
template <> UINoticeDialog* Unk_SSGGetDialog<UINoticeDialog>(int nId);
template <> UIIndividualPvPDialog* Unk_SSGGetDialog<UIIndividualPvPDialog>(int nId);   // called, not expanded
#endif  // MS2_GMS2
int PlaySystemSound(const CString& strA, const CString& strB);    // play a sound event
class DungeonRecordManagerCli : public CPtred   // C3: member view (real class not in this TU)
{
public:
    void OnPacket(CInPacket&);
};

// 0xef..0x138
extern int DAT_143ab2950;
extern char DAT_143ab2943;
class CChatEmoticonCli : public CPtred   // C3: member view (real class not in this TU)
{
public:
    void DispatchPacket(CInPacket&);
};
void OnDungeonMatchError(CInPacket& packet);
                     // HomeBlockManager

void FUN_140930150(int n);
class Unk_PCCubeCraft { public: void SetCurrentItem(CubeItemInfo* pInfo); void SetMode(int n); void SetGuideVisible(bool b); void FUN_1410aa590(); };

template <class T> CInputStream& operator>>(CInputStream& in, ATL::CAtlArray<T>& arr);          // count + values (gameevent.cpp)
void FUN_140d73bc0(int nType, int a, void* p, CStringW strTag);
extern CStringW DAT_143ae79f0;
bool FUN_14028d780(unsigned char n);
class Unk_SSGDlg4e47 : public UIStoreDialog { };
Unk_SSGDlg4e47* GetStoreDialog(int nId);                     // GetDialog<T>(0x4e47)
class Unk_SSGDlg4ed8 : public UIHomeInfoDialog { public:

#ifdef MS2_GMS2
    void SetHomeValue(int n);                                    // +0x174, called out of line
#endif  // MS2_GMS2
};
class UIHomeInfoDialog* GetHomeInfoDialog(int);   // C3: was GetHomeInfoDialog

class Unk_SSGDlg4e29 : public UIMinimapDialog
{
public:
};
class UIMinimapDialog* FindMinimapDialog(int);   // C3: was FindMinimapDialog

class CLogString
{
public:
    void FUN_1406530d0(int nCat, int nLevel, const wchar_t* pszFormat, const fmt::ArgList& args);
};
template <class T> void Unk_AchieveLog(class CLogString*, int, int, const wchar_t*, const T&);   // C3: was Unk_SSGCommandLog::FUN_14015eb90
class Unk_SSGCommandLog : public CLogString
{
public:
    // fmt log line with two arguments (0x141740800 = <unsigned, Unk_SSGSkillUseError>).
    template <class A, class B> void Log(int nCat, int nLevel, const wchar_t* pszFormat, const A& a, const B& b)
    {
        const fmt::internal::ArgArray<2>::Type values = {fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(a), fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(b)};
        FUN_1406530d0(nCat, nLevel, pszFormat, fmt::ArgList(fmt::internal::make_type(a, b), values));
    }
};
CLogString* GetLogString();   // C3: was FUN_140166440
void Unk_AdditionalLog(CLogString* pLog, int nLevel, int nCategory, const wchar_t* pszText);   // C3: was FUN_1401859c0

#ifdef MS2_GMS2
#include "ms2_gms2_log.h"
inline void Unk_AdditionalLog(CLogString* log, int level, int category, const wchar_t* format)
{
    gms2_WriteLog(log, level, category, format, fmt::ArgList());
}
#endif  // MS2_GMS2
UIRewardNotify* FindRewardNotify(int nId);                  // GetDialog<UIChatDialog>
class Unk_SSGMessengerBrowser : public UIMessengerBrowser { public: };
class UIMessengerBrowser* FindMessengerBrowser(int);   // C3: was FindMessengerBrowser

#ifdef MS2_GMS2
MS2_GMS2_FIND_UI(UIGameRankingDialog*, FUN_140b2d030, UIGameRankingDialog, int)
MS2_GMS2_FIND_UI(void*, FindServerListDialog, UIServerListDialog, int)
MS2_GMS2_FIND_UI(UIMessengerBrowser*, FindMessengerBrowser, UIMessengerBrowser, int)
MS2_GMS2_FIND_UI(Unk_SSGDlg4e47*, GetStoreDialog, UIStoreDialog, int)
MS2_GMS2_FIND_UI(UIMassiveEvent*, FindMassiveEvent, UIMassiveEvent, int)
MS2_GMS2_FIND_UI(void*, FindCutSceneCinematic, UICutSceneCinematic, int)
MS2_GMS2_FIND_UI(UIWebBrowserPopup*, GetWebBrowserPopup, UIWebBrowserPopup, int)
#endif  // MS2_GMS2
enum Unk_UnlimitedEnchantError : int;
class UIUnlimitedEnchantDialog : public UIDialog
{
public:
    void FUN_140fb6310(CInPacket* packet);
    void OnEnchantResult(CInPacket* packet);
    void FUN_140fb6c30(enum Unk_UnlimitedEnchantError n);
};

void FUN_1413612c0(__int64 nDelta, int n);
void* FUN_140764020();
class PortraitPC* CreatePortraitPC(class PC* pPC);          // the PC's portrait (refreshed on add-user)
class Unk_SSGGrabState : public StateGrabTarget { };
class UIMyInfoDialog   // C3: member view (real class not in this TU)
{
public:
    void FUN_141a5a560();
};
class Unk_SSGDlg2711
{
public:
    virtual void vfunc_0(); virtual void vfunc_1(); virtual void vfunc_2(); virtual void vfunc_3(); virtual void vfunc_4(); virtual void vfunc_5(); virtual void vfunc_6(); virtual void vfunc_7(); virtual void vfunc_8(); virtual void vfunc_9(); virtual void vfunc_10(); virtual void vfunc_11(); virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14(); virtual void vfunc_15(); virtual void vfunc_16(); virtual void vfunc_17(); virtual void vfunc_18(); virtual void vfunc_19(); virtual void vfunc_20(); virtual void vfunc_21(); virtual void vfunc_22(); virtual void vfunc_23(); virtual void vfunc_24(); virtual void vfunc_25(); virtual void vfunc_26(); virtual void vfunc_27(); virtual void vfunc_28(); virtual void vfunc_29(); virtual void vfunc_30(); virtual void vfunc_31(); virtual void vfunc_32(); virtual void vfunc_33(); virtual void vfunc_34(); virtual void vfunc_35(); virtual void vfunc_36(); virtual void vfunc_37(); virtual void vfunc_38(); virtual void vfunc_39(); virtual void vfunc_40(); virtual void vfunc_41(); virtual void vfunc_42(); virtual void vfunc_43(); virtual void vfunc_44(); virtual void vfunc_45(); virtual void vfunc_46(); virtual void vfunc_47(); virtual void vfunc_48(); virtual void vfunc_49(); virtual void vfunc_50(); virtual void vfunc_51(); virtual void vfunc_52(); virtual void vfunc_53(); virtual void vfunc_54(); virtual void vfunc_55(); virtual void vfunc_56(); virtual void vfunc_57(); virtual void vfunc_58(); virtual void vfunc_59(); virtual void vfunc_60(); virtual void vfunc_61(); virtual void vfunc_62(); virtual void vfunc_63(); virtual void vfunc_64(); virtual void vfunc_65(); virtual void vfunc_66(); virtual void vfunc_67(); virtual void vfunc_68(); virtual void vfunc_69(); virtual void vfunc_70(); virtual void vfunc_71(); virtual void vfunc_72(); virtual void vfunc_73(); virtual void vfunc_74(); virtual void vfunc_75(); virtual void vfunc_76(); virtual void vfunc_77(); virtual void vfunc_78(); virtual void vfunc_79(); virtual void vfunc_80(); virtual void vfunc_81(); virtual void vfunc_82(); virtual void vfunc_83(); virtual void vfunc_84(); virtual void vfunc_85(); virtual void vfunc_86(); virtual void vfunc_87(); virtual void vfunc_88(); virtual void vfunc_89(); virtual void vfunc_90(); virtual void vfunc_91(); virtual void vfunc_92(); virtual void vfunc_93(); virtual void vfunc_94(); virtual void vfunc_95(); virtual void vfunc_96(); virtual void vfunc_97(); virtual void vfunc_98();
    virtual void vfunc_99(const CStringW& strName);
};
class UIMyInfoDialog* FindMyInfoDialog(int);   // C3: was FindMyInfoDialog
void FUN_141a60f00(int nObjectId);
class Unk_SSGcea070 : public CSmartPushManager { };
class Unk_SingletonObj* GetSmartPushManager();   // C3: was GetSmartPushManager
void FUN_141275260(int nStringId, int nA, int nB);

class Unk_SSGEffectCfg { public: char m_pad_00[0xd0]; CString m_strd0; char m_pad_d8[0x2c8 - 0xd8]; CString m_str2c8; CString m_str2d0; CString m_str2d8; char m_pad_2e0[0x328 - 0x2e0]; CString m_str328; char m_pad_330[0x358 - 0x330]; CString m_str358; CString m_str360; char m_pad_368[0x380 - 0x368]; CString m_str380; char m_pad_388[0x5b0 - 0x388]; CString m_str5b0; };
MS2_CHECK_OFFSET(Unk_SSGEffectCfg, m_str2d8, 0x2d8);
class UIDamageEffect* GetDamageEffect(int);   // C3: was GetDamageEffect

#ifdef MS2_GMS2
MS2_GMS2_FIND_UI(UIDamageEffect*, GetDamageEffect, UIDamageEffect, int)
#endif  // MS2_GMS2
MS2_CHECK_OFFSET(Unk_SSGEffectCfg, m_str358, 0x358);
class Unk_SingletonObj* GetCommonResource();   // C3: was GetCommonResource
#ifndef MS2_GMS2
template <> PC* efd::DynamicCast<PC, PCBase>(PCBase* Source);   // DynamicCast<PC> (class id 0x6200003)
#endif  // !MS2_GMS2

class SkillData : public CPtred   // C3: member view (real class not in this TU)
{
public:
    unsigned int GetRechargeId();
};
class SkillDataTable { public: MS2Ptr<SkillData> GetSkillData(unsigned nSkillId); };   // C3: member view (0x1407ee1d0)
class SkillDataTableCli { public: MS2Ptr<AdditionalLevelData> FUN_140aafef0(int nSkillId, unsigned short nLevel); };   // C3: member view (real class not in this TU)
#include "ms2/client/ms2/skillcollisionmanager.h"   // CSkillCollisionManager::Show (0x141755cd0)
class CSkillCollisionManager* FUN_141469a90();   // C3: was FUN_141469a90
class Unk_SSGMyPCV : public PC
{
public:
    virtual void vfunc_147(); virtual void vfunc_148(); virtual void vfunc_149();
};

#define DAT_143b01a60 (*(Vector3*)&efd::Point3::ZERO)   // 0x143b01a60
unsigned int FUN_1417692f0(unsigned __int64 nUid);                            // skill id from the low half of an item uid
void FUN_1419f37f0(unsigned int n);

extern CString DAT_143ae79e8;
CStringW GetStringCommonByKey(const CStringW& strKey);              // localized text for a string key
class UIShopDialog;
template <class T> T* Unk_BreakDialog(int nId);   // the dialog of class T

#ifdef MS2_GMS2
template <> MS2_GMS2_FIND_UI(UIShopDialog*, Unk_BreakDialog<UIShopDialog>, UIShopDialog, int)
#endif  // MS2_GMS2

class UIInventoryDialog : public UIDialog { public: void UpdateButtonState(); void FUN_141999e00(); int GetSelectedTab(); void PlayExpandEffect(); };
class Unk_SSGDlgInv : public UIInventoryDialog {};
template <class T> T* Unk_BreakDialog(int nId);   // the dialog of class T
CStringW FUN_140d2e2b0(int nA, int nB, __int64 nC);
template <class A, class B> CStringW FormatStringId(int nId, const A& a, const B& b);
class UIEnchantScrollDialog : public UIDialog
{
public:
    void FUN_140f3b920(CInPacket& packet);
    void FUN_140f3bd10(CInPacket& packet);
    void FUN_140f3c6c0(CInPacket& packet);
};
UIEnchantScrollDialog* FindEnchantScrollDialog(int nId);              // GetDialog<UIEnchantScrollDialog>

#ifdef MS2_GMS2
MS2_GMS2_FIND_UI(UIEnchantScrollDialog*, FindEnchantScrollDialog, UIEnchantScrollDialog, int)
#endif  // MS2_GMS2
class UIMasteryDialog;
#ifndef MS2_GMS2
template <class T> T* GetUIDialog(int nId);   // the dialog of class T
#else   // MS2_GMS2
template <class T> MS2_GMS2_FIND_UI_CALLED(T*, GetUIDialog, T, int)
#endif  // !MS2_GMS2
class UIDarkStreamScoreDialog : public UIDialog
{
public:
    virtual void vfunc_84(int nScore);
    void SetOffsetY(int nOffset);
    void SetAlign(int nAlign);
};
#ifndef MS2_GMS2
UIDarkStreamScoreDialog* GetDarkStreamScoreDialog(int nId);            // GetDialog<UIDarkStreamScoreDialog>
#else   // MS2_GMS2
// GetDialog<UIDarkStreamScoreDialog>; expanded in the handler, called where the handler itself is expanded.
inline UIDarkStreamScoreDialog* GetDarkStreamScoreDialog(int nId)
{
    if (((Unk_SSGUIMgr*)TSingleton<CUIService>::GetInstance()))
    {
        MS2Ptr<UIObject> p = TSingleton<CUIService>::GetInstance()->FindObject((eUIClassID)(nId));
        if (p.get())
            return dynamic_cast<UIDarkStreamScoreDialog*>((UIObject*)p);
    }
    return 0;
}
#endif  // !MS2_GMS2
class UIDarkStreamResultDialog : public UIDialog { public: void SetMode(bool bShow); void ReadResultPacket(CInPacket& packet); };
// 0x141734e00: the arcade mini game packet fans out to these dialogs and the local player's hud entity.
class Unk_PCBaseComp_a78 : public CPtred                    // UIHudEntity::Entity
{
public:
    virtual void vfunc_1();
    virtual void vfunc_2();
    virtual void vfunc_3();                                 // hide
};
class UIHudEntity { public: class Entity { public: void FUN_140f48dc0(int bVisible); }; };   // C3: member view (uihudentity.h)
extern template class MS2Ptr<Unk_PCBaseComp_a78>;           // instances live outside the unit (0x1405a89b0...)
class UIMainPlayerInfo : public UIDialog { public: void SetHideReason(unsigned int nMask, bool bShow); void SetHideAndSeekSlotMode(bool bArcade); };
UIMainPlayerInfo* FindMainPlayerInfo(int nId);                   // GetDialog<UIMainPlayerInfo>
class UIHpBar : public UIDialog { };
void RefreshHpBar(int nActorId);                           // refresh the hp bar of an actor
class UIArcadeMainDialog : public UIDialog { public: void FUN_140ef7d30(int nMode, CInPacket& packet); };
class UIArcadeLifeBar : public UIDialog { public: void OnLifePacket(int nMode, CInPacket& packet); void SetPosition(int nX, int nY);
    void FUN_140ef5370(int nA, int nB, int nC); void SetLife(int nA, int nB); };
class UIMicroGameCoupleDance : public UIDialog { public: void OnCoupleEvent(int event, struct Unk_CoupleEvent* data); };
class UIMicroGameCoupleDance;
#ifndef MS2_GMS2
template <class T> T* Unk_MgGetDialog(int nId);   // the dialog of class T
#else   // MS2_GMS2
template <class T> MS2_GMS2_FIND_UI(T*, Unk_MgGetDialog, T, int)
#endif  // !MS2_GMS2
class UIArcadeTextEffectDialog : public UIDialog { public: void FUN_140ba7fe0(int nMode, CInPacket& packet); };

MS2Ptr<CItemData> FUN_14053f870(int nItemId);
class UIItemMultiOpenBoxDialog { public: void OnOpenResult(int nA, int nB); };
class UIItemMultiOpenBoxDialog;
#ifndef MS2_GMS2
template <class T> T* GetItemUseDialog(int nId);   // the dialog of class T
#else   // MS2_GMS2
template <class T> MS2_GMS2_FIND_UI(T*, GetItemUseDialog, T, int)
#endif  // !MS2_GMS2
class UIVIPDialog : public UIDialog { public: void FUN_140fb87d0(CInPacket& packet, int nMode); };

class StateFishingData : public StateData
{
public:
    StateFishingData(int nRod);                             // 0x140dda2c0
    int m_nRod;
    char m_pad[0x20 - sizeof(StateData) - sizeof(int)];
};
MS2_CHECK_SIZE(StateFishingData, 0x20);

class Unk_Inventory   // C3: member view (real class not in this TU)
{
public:
    void RemoveItemsInCategory(int);
    void SetExtraSlots(int, int);
    int AddItem(CItem*);
    void RemoveItem(__int64);
    int FUN_140a621c0(__int64, int, int);
    int RequestUnequipItem(__int64);
    void FUN_140a66990(unsigned short);
    void ResetAutoEquip();
    __int64 FUN_140a66f20();
    void FUN_140a66f40(__int64);
    int IsAutoEquipEnabled();
    MS2Ptr<CItem> FindItemByUid(__int64 nItemUid);
    // 0x21 (item inventory updates)
    MS2Ptr<CItem> GetItemAt(int nTab, int nSlot);       // the item in a tab slot
    void FUN_140a66ae0(MS2Ptr<CItem> spItem);
};
class Unk_SSGInventory
{
public:
    // 0x25 (equip): the item the auto-install prompt was raised for
};
extern Unk_Inventory g_143ab2a90;   // C3: the real global (0x143ab2a90); read through Unk_SSGInventory // the local player's inventory

class Unk_SSGCommunityPopup : public UICommunityPopup { };
void* FindCommunityPopup(int);   // C3: was FindCommunityPopup

#ifdef MS2_GMS2
MS2_GMS2_FIND_UI(void*, FindCommunityPopup, UICommunityPopup, int)
#endif  // MS2_GMS2
CString ToCString(const char* psz, int n);
struct Unk_SSGBeautyReq                                     // FUN_1407a8340 reads it
{
    Unk_SSGBeautyReq() : m_nType(0), m_nUid(0) { }
    int m_nType;
    __int64 m_nUid;
};
MS2_CHECK_OFFSET(Unk_SSGBeautyReq, m_nUid, 8);
void FUN_1407a8340(struct Unk_1407a82f0&, class CInputStream&);   // C3: was FUN_1407a8340
class UIBeautyShopDialog : public UIDialog { };
typedef UIMsg Unk_SSGUIMsg;   // an ActionScript call (ASData)

class StateObserverData : public StateData
{
public:
    StateObserverData(__int64 nTargetUid);                  // 0x140ac3b40
    __int64 m_nTargetUid;
};
MS2_CHECK_SIZE(StateObserverData, 0x20);

class Unk_LapenEquipped   // C3: member view (real class not in this TU)
{
public:
    void Read(CInPacket&);
};
struct Unk_LsEquipRequest                                   // packet 0x11b mode 1 entry (C3: lapenshardslot.cpp's view, was Unk_SSG5b5dd0)
{
public:
    Unk_LsEquipRequest();                                        // 0x140a6ffe0
    int m_nA;
    __int64 m_n8;
    int m_nB;
};
MS2_CHECK_SIZE(Unk_LsEquipRequest, 0x18);
MS2_CHECK_OFFSET(Unk_LsEquipRequest, m_nB, 0x10);

#ifdef MS2_GMS2
__forceinline Unk_LsEquipRequest::Unk_LsEquipRequest() : m_nA(0), m_n8(0), m_nB(0) { }
#endif  // MS2_GMS2

class Unk_LapenUnequip   // C3: member view (real class not in this TU)
{
public:
    void Read(CInPacket&);
};
struct Unk_LsSlotArg                                        // packet 0x11b mode 2 entry (C3: uilapenshardsystemdialog's view, was Unk_SSG5b5e70)
{
public:
    Unk_LsSlotArg();                                        // 0x140c5e480
    int m_nA;
};
MS2_CHECK_SIZE(Unk_LsSlotArg, 4);

#ifdef MS2_GMS2
__forceinline Unk_LsSlotArg::Unk_LsSlotArg() : m_nA(0) { }
#endif  // MS2_GMS2

int FUN_1418fd6c0(__int64 nUid);

// ---- statics (exe .di order) -----------------------------------------------------------------------------------
#include <egf/EntityID.h>   // B22: was class Unk_BuddyHandle (ctor 0x1401cd100 = egf::EntityID(efd::UInt64))

EE_IMPLEMENT_CONCRETE_CLASS_INFO(CSceneStateGame);

static CStringW s_confirmChangeCharName(L"confirmChangeCharName");
#ifndef MS2_HOOK_DLL   // the exe's objects, which the handlers read as DAT_143ae7xxx (the hook DLL binds them)
CStringW DAT_143ae7a08(L"individualArenaJoin");
CStringW DAT_143ae79d8(L"maintenanceExit");
CStringW DAT_143ae79f8(L"recallconfirm");
CStringW DAT_143ae79f0(L"startbypass");
CStringW DAT_143ae7980(L"useBindEquipItem");
#endif
static CString s_sort8[] = {"None", "Buy", "PriceLow", "PriceHigh", "Create", "ChartOrder", "BuyTotal", "EnumEnd"};
static CString s_sort7[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
#ifndef MS2_HOOK_DLL   // the exe's objects, which the handlers read as DAT_143ae7xxx (the hook DLL binds them)
CString DAT_143ae7428 = "skill";
CString DAT_143ae7420 = "stun";
#endif
static egf::EntityID s_handle(0);                     // @0x1400ffb90
static Unk_1402a9d70 s_condition(17, 0.75f, 0.25f, 2.25f, 10);
static UICommon::CMyPCKeyInputController s_keyInput;
#ifndef MS2_HOOK_DLL   // the exe's objects, which the handlers read as DAT_143ae7xxx (the hook DLL binds them)
CString DAT_143ae7508 = "jobCode";
CString DAT_143ae74b8 = "sortValue";
CString DAT_143ae7468 = "tabIndex";

#ifdef MS2_GMS2
#include "ms2/placeholder/marketslotstatics_gms2.h"   // the eight slot names behind them
#endif  // MS2_GMS2
#endif
#ifndef MS2_HOOK_DLL   // the exe's objects, which the handlers read as DAT_143ae7xxx (the hook DLL binds them)
CString DAT_143ae7970 = "notice_battle_hp_10percent";
CString DAT_143ae7998 = "02100201";
CString DAT_143ae7990 = "02100200";
CString DAT_143ae7988 = "02100199";
CString DAT_143ae79a8 = "PC_buy_house";
#endif
extern CString DAT_143ae7a20;
#ifndef MS2_HOOK_DLL   // the exe's objects, which the handlers read as DAT_143ae7xxx (the hook DLL binds them)
CString DAT_143ae7a20 = "System_FieldWar";
#endif
#ifndef MS2_HOOK_DLL   // the exe's objects, which the handlers read as DAT_143ae7xxx (the hook DLL binds them)
CString DAT_143ae79e0 = "Telescope_Find";
CString DAT_143ae7a00 = "guildBattle_Apply";
CString DAT_143ae7978 = "system_notice_error_warningBag";
CString DAT_143ae7968 = "system_notice_warningDanger";
CString DAT_143ae79c0 = "system_notice_error_warningNoBuild";
CString DAT_143ae7a10 = "System_KillSlayer";
CString DAT_143ae7558 = "Summon_Cash";
CString DAT_143ae79e8 = "system_Taxi_Find";
CString DAT_143ae79a0 = "ugc_buyland";
CString DAT_143ae79c8 = "ugc_removeblock";
CString DAT_143ae79d0 = "ugc_rotateblock";
CString DAT_143ae79b0 = "ugc_sellland";
CString DAT_143ae79b8 = "ugc_setblock";
#endif

// ---- callees of the w95 handlers (names inferred) -----------------------------------------------------------------
int FUN_140222f60(int nType);
class Unk_PCWaterGunInfo : public CPtred { };
class WaterGunBattleInfo { public: void Read(struct Unk_WgbIn* in); };   // C3: member view (watergunbattleinfo.h)
// The trophy/achievement counters (a std::map<int, std::map<int, long> > by group and a std::map<int, long> total).
struct Unk_Be790B : public std::map<int, std::map<int, long> > {};   // unit_1400be790_mixedheaderstatics
#ifndef MS2_GMS2
extern int DAT_143ab2954;
extern Unk_Be790B DAT_143ab32e8;
extern std::map<int, long> DAT_143ab32f8;
#else   // MS2_GMS2
extern int DAT_143ab2954;
#include "ms2/commonfiles/skillpoint_gms2.h"
#endif  // !MS2_GMS2
// MyPC +0x179c (MyPC's members are unrecovered; this view only carries the inline setter at 0x14174a510).
class Unk_SSGMyPCScore
{
public:
    void SetScore(int n) { m_n179c = n; }
private:
    char m_pad_0[0x179c];
    int m_n179c;
};
#include "ms2/placeholder/formatstringid.h"   // C3: FormatStringId<...> over FUN_14028dee0 by its real name (was FormatStringId(int, const ArgList&))
template <class A> CStringW FormatStringId(int nId, const A& a);   // formatted system text
CStringW FUN_1409404f0(__int64 nAmount);                    // money string
CStringW BlockFormat(int nId);                                  // 0/1/2 -> same, else 6
// The EP gauge of the HUD (?\uiepprogress.cpp).
// MyPC's vftable as far as slot 88: MyPC overrides slot 88 to return its EP gauge (PCBase declares it as int).
class Unk_SSGMyPCSlots
{
public:
    virtual void vfunc_0(); virtual void vfunc_1(); virtual void vfunc_2(); virtual void vfunc_3(); virtual void vfunc_4(); virtual void vfunc_5(); virtual void vfunc_6(); virtual void vfunc_7();
    virtual void vfunc_8(); virtual void vfunc_9(); virtual void vfunc_10(); virtual void vfunc_11(); virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14(); virtual void vfunc_15();
    virtual void vfunc_16(); virtual void vfunc_17(); virtual void vfunc_18(); virtual void vfunc_19(); virtual void vfunc_20(); virtual void vfunc_21(); virtual void vfunc_22(); virtual void vfunc_23();
    virtual void vfunc_24(); virtual void vfunc_25(); virtual void vfunc_26(); virtual void vfunc_27(); virtual void vfunc_28(); virtual void vfunc_29(); virtual void vfunc_30(); virtual void vfunc_31();
    virtual void vfunc_32(); virtual void vfunc_33(); virtual void vfunc_34(); virtual void vfunc_35(); virtual void vfunc_36(); virtual void vfunc_37(); virtual void vfunc_38(); virtual void vfunc_39();
    virtual void vfunc_40(); virtual void vfunc_41(); virtual void vfunc_42(); virtual void vfunc_43(); virtual void vfunc_44(); virtual void vfunc_45(); virtual void vfunc_46(); virtual void vfunc_47();
    virtual void vfunc_48(); virtual void vfunc_49(); virtual void vfunc_50(); virtual void vfunc_51(); virtual void vfunc_52(); virtual void vfunc_53(); virtual void vfunc_54(); virtual void vfunc_55();
    virtual void vfunc_56(); virtual void vfunc_57(); virtual void vfunc_58(); virtual void vfunc_59(); virtual void vfunc_60(); virtual void vfunc_61(); virtual void vfunc_62(); virtual void vfunc_63();
    virtual void vfunc_64(); virtual void vfunc_65(); virtual void vfunc_66(); virtual void vfunc_67(); virtual void vfunc_68(); virtual void vfunc_69(); virtual void vfunc_70(); virtual void vfunc_71();
    virtual void vfunc_72(); virtual void vfunc_73(); virtual void vfunc_74(); virtual void vfunc_75(); virtual void vfunc_76(); virtual void vfunc_77(); virtual void vfunc_78(); virtual void vfunc_79();
    virtual void vfunc_80(); virtual void vfunc_81(); virtual void vfunc_82(); virtual void vfunc_83(); virtual void vfunc_84(); virtual void vfunc_85(); virtual void vfunc_86(); virtual void vfunc_87();

    virtual UIEpProgress* vfunc_88();
};
NiColor FUN_141b6dea0(unsigned uColor);                     // 0xAARRGGBB -> NiColor
NiAVObject* FUN_141b6efc0(egf::Entity* pEntity);            // an entity's scene root
void FUN_141b6f220(class NiAVObject*, int, struct Unk_Colc const&);   // C3: was FUN_141b6f220

// @0x14170bda0
CSceneStateGame::CSceneStateGame()
{
    m_f20 = 0;
    m_nOpcode = 0;
    m_nTaxiEffect = 0;
#ifndef MS2_GMS2
    m_b18 = true;
#else   // MS2_GMS2
#endif  // !MS2_GMS2
}

// @0x14170be40
CSceneStateGame::~CSceneStateGame()
{
}

// @0x14170be90
int CSceneStateGame::vfunc_15()
{
    return 1;
}
MS2_REPLACE_METHOD(0x14170be90, CSceneStateGame, vfunc_15, 11, 0x30025ED0);

// @0x14170beb0
void CSceneStateGame::OnEnter(int nPrevState)
{
    CSceneStateBase::OnEnter(nPrevState);
    WorldService::GetInstance()->AddCallback((void*)(IWorldServiceCallback*)(this));
    m_f20 = ((class CMainSystem*)(void*)(((void*)TSingleton<CMainSystem>::GetInstance())))->GetGameTime();
    reinterpret_cast<MS2*>(GetMS2())->SetBackgroundColor(efd::ColorA::BLACK);
    TSingleton<CBigDataLogSystem>::GetInstance()->SetEnable(true);

#ifdef MS2_GMS2
    TSingleton<CBigDataLogSystem>::GetInstance()->SendLog("client_arch", "x64");
#endif  // MS2_GMS2
    ((class CNPSMan*)(void*)(((void*)TSingleton<CNPSMan>::GetInstance())))->ArmSurvey();
    m_bReconnecting = false;
    m_nRetry = 0;
    m_reconnectTimer.Reset();
    TSingleton<CUIService>::GetInstance()->FUN_141add040((eUIClassID)(0x4e32));
    ((class CMyCharacter*)(void*)(((class Unk_SSG931510*)GetMyCharacter())))->RegisterPacketHandler();
}
MS2_REPLACE_METHOD(0x14170beb0, CSceneStateGame, OnEnter, 270, 0x562E95A4);

// @0x14170bfd0
void CSceneStateGame::OnLeave(int nNextState)
{
    CSceneStateBase::OnLeave(nNextState);
    ((class CReconnectionManagerCli*)(void*)(((void*)TSingleton<CReconnectionManagerCli>::GetInstance())))->Reset();
    ((class CMyCharacter*)(void*)(((class Unk_SSG931510*)GetMyCharacter())))->UnregisterPacketHandler();
    ((class GameEventManagerCli*)(void*)(((void*)TSingleton<GameEventManagerCli>::GetInstance())))->Clear();
#ifndef MS2_GMS2
    ((class TermTagManagerCli*)(void*)(((void*)TSingleton<TermTagManagerCli>::GetInstance())))->Clear();
#endif  // !MS2_GMS2
    TSingleton<CUgcManager>::GetInstance()->FUN_1418894d0();
    WorldService::GetInstance()->RemoveCallback((void*)(IWorldServiceCallback*)(this));
    ((Unk_SSGUIMgr*)TSingleton<CUIService>::GetInstance())->CloseClosableDialogs();
    WorldService::GetInstance()->FUN_141bbc580(0, 0);
    ((class CPartyManager*)(void*)(((void*)TSingleton<CPartyManager>::GetInstance())))->CloseDialogs();
    TSingleton<CBigDataLogSystem>::GetInstance()->SetEnable(false);
    ((class ApplyEffect*)(void*)(((void*)TSingleton<ApplyEffect>::GetInstance())))->ClearEffects();
}
MS2_REPLACE_METHOD(0x14170bfd0, CSceneStateGame, OnLeave, 220, 0x6782486F);

// @0x14170c0c0
void CSceneStateGame::OnUpdate(double fTime)
{
    CSceneStateBase::OnUpdate(fTime);
    if (m_bReconnecting)
    {
        if (m_nRetry < 5)
        {
            if (m_reconnectTimer.IsExpired() != 0)
            {
                if (GetNetworkService()->IsConnected() == 0)
                {
                    GetNetworkService()->ConnectTo(DAT_143ab2a48, DAT_143ab2848, 1, 1, 0);
                    m_nRetry = m_nRetry + 1;
                    CStringW text = FUN_14028dfa0<int>(CStringW(L"s_reconnect_to_server"), m_nRetry);
                    void* loading = ((void*)FindUIObject /*GMS2 FindCliDialog<UILoadingProgress>*/(0x3ed));
                    if (loading)
                        reinterpret_cast<UILoadingProgress*>(loading)->SetMoveChannelMessage(text);
                }
                m_reconnectTimer.Start(10000);
            }
        }
        else if (m_nRetry == 5 && m_reconnectTimer.IsExpired() != 0)
        {
            m_reconnectTimer.Reset();
            m_nRetry = 6;
            if (DAT_143b03490)
                DAT_143b03490(1, DAT_1430c3b20, efd::LogHelper(FUN_14016a600(BlockFormat<int>(0x20f, 7), 0)));
            FUN_140d86260()->vfunc_58(0x20f /*GMS2 0x21b*/, 7);
            {
                CStringW title(L"MS2");
                FUN_141b6fcf0(BlockFormat<int>(0x20f, 7), title, 0);
            }
            TerminateProcess(GetCurrentProcess(), 2);
        }
    }
    MyPC* pPC = ((MyPC*)WorldService::GetInstance()->GetLocalPlayer());
    if (pPC != 0)
    {
        Ridee* pRidee = pPC->GetRidee();
        if (pRidee != 0)
            pRidee->FUN_141706650(false);
        else
            pPC->FUN_141524a80(false);
        for (unsigned __int64 i = 0; i < 3; i++)
        {
            Unk_SSGSubActor* pSub = ((class Unk_SSGSubActor*)((class PC*)(class MyPC*)(pPC))->GetGuide((int)i));
            if (pSub != 0)
                pSub->vfunc_126();
        }
    }
    TSingleton<CBigDataLogSystem>::GetInstance()->Update();
    reinterpret_cast<Unk_SSGInput*>(TSingleton<CMouseController>::GetInstance())->Update();
    if (((void*)TSingleton<CReconnectionManagerCli>::GetInstance()) != 0)
        ((class CReconnectionManagerCli*)(void*)(((void*)TSingleton<CReconnectionManagerCli>::GetInstance())))->Tick();
#ifndef MS2_GMS2
    CheckDebugKeyCombo();
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x14170c0c0, CSceneStateGame, OnUpdate, 1244, 0x2C40A545);


#ifdef MS2_GMS2
// Not exact: the image expands the dialog searches and pointer releases of the late cases in place.
#endif  // MS2_GMS2
// @0x14170c5b0
void CSceneStateGame::OnPacket(CInPacket& packet)
{
    CSceneStateBase::OnPacket(packet);
    m_nOpcode = packet.GetOpcode();
    switch (m_nOpcode)
    {
    case static_cast<int>(RecvOp::RequestLogin):
        OnRequestLogin(packet);
        break;
    case static_cast<int>(RecvOp::ServerEnter):
        OnServerEnter(packet);
        break;
    case static_cast<int>(RecvOp::LoadUgcMap):
        OnLoadUgcMap(packet);
        break;
    case static_cast<int>(RecvOp::RequestFieldEnter):
        OnRequestFieldEnter(packet);
        break;
    case static_cast<int>(RecvOp::FieldEntrance):
        OnFieldEntrance(packet);
        break;
    case static_cast<int>(RecvOp::FieldAddUser):
        OnAddUser(packet);
        break;
    case static_cast<int>(RecvOp::FieldRemoveUser):
        OnFieldRemoveUser(packet);
        break;
    case static_cast<int>(RecvOp::UserSync):
        OnUserSync(packet);
        break;
    case static_cast<int>(RecvOp::RideSync):
        OnRideSync(packet);
        break;
    case static_cast<int>(RecvOp::Emote):
        OnEmote(packet);
        break;

#ifdef MS2_GMS2
    case 0x61:
        OnItemTitleCount(packet);
        break;
#endif  // MS2_GMS2
    case static_cast<int>(RecvOp::ItemPutOnOrOff):
        OnItemPutOnOrOff(packet);
        break;
    case static_cast<int>(RecvOp::PetInventory):
        OnPetInventory(packet);
        break;
    case static_cast<int>(RecvOp::ItemInventory):
        OnItemInventory(packet);
        break;
    case static_cast<int>(RecvOp::StorageInventory):
        DAT_143ab2d80.Dispatch(&packet);
        break;
    case static_cast<int>(RecvOp::FurnishingStorage):
        OnFurnishingStorage(packet);
        break;
    case static_cast<int>(RecvOp::FurnishingInventory):
        OnFurnishingInventory(packet);
        break;
    case static_cast<int>(RecvOp::ItemPutOn):
        OnItemPutOn(packet);
        break;
    case static_cast<int>(RecvOp::ItemPutOff):
        OnItemPutOff(packet);
        break;
    case static_cast<int>(RecvOp::ItemSkinPutOn):
        OnItemSkinPutOn(packet);
        break;
    case static_cast<int>(RecvOp::ItemSkinPutOff):
        OnItemSkinPutOff(packet);
        break;
    case static_cast<int>(RecvOp::ItemDrop):
        FUN_141717560(packet);
        break;
    case static_cast<int>(RecvOp::ItemUpdate):
        OnItemUpdate(packet);
        break;
    case static_cast<int>(RecvOp::UserSkinColor):
        OnUserSkinColor(packet);
        break;
    case static_cast<int>(RecvOp::FieldAddItem):
        OnFieldAddItem(packet);
        break;
    case static_cast<int>(RecvOp::FieldRemoveItem):
        OnFieldRemoveItem(packet);
        break;
    case static_cast<int>(RecvOp::FieldPickupItem):
        OnFieldPickupItem(packet);
        break;

#ifdef MS2_GMS2
    case 0x2e:
        OnFieldItemMutation(packet);
        break;
#endif  // MS2_GMS2
    case static_cast<int>(RecvOp::SkillUse):
        OnSkillUse(packet);
        break;
    case static_cast<int>(RecvOp::SkillUseFailed):
        OnSkillUseFailed(packet);
        break;
    case static_cast<int>(RecvOp::StateSkill):
        OnStateSkill(packet);
        break;
    case static_cast<int>(RecvOp::Stat):
        OnStat(packet);
        break;
    case static_cast<int>(RecvOp::UserBattle):
        OnUserBattle(packet);
        break;
    case static_cast<int>(RecvOp::Revival):
        OnRevival(packet);
        break;
    case static_cast<int>(RecvOp::RevivalConfirm):
        OnRevivalConfirm(packet);
        break;
    case static_cast<int>(RecvOp::RevivalCount):
        OnRevivalCount(packet);
        break;
    case static_cast<int>(RecvOp::LevelUp):
        OnLevelUp(packet);
        break;
    case static_cast<int>(RecvOp::MyInfo):
        OnMyInfo(packet);
        break;
    case static_cast<int>(RecvOp::ExpUp):
        OnExpUp(packet);
        break;
    case static_cast<int>(RecvOp::Meso):
        OnMeso(packet);
        break;
    case static_cast<int>(RecvOp::Meret):
        OnMeret(packet);
        break;
    case static_cast<int>(RecvOp::MeretUse):
        OnMeretUse(packet);
        break;
    case static_cast<int>(RecvOp::CurrencyToken):
        OnCurrencyToken(packet);
        break;
    case static_cast<int>(RecvOp::AdventurerBar):
        OnAdventurerBar(packet);
        break;
    case static_cast<int>(RecvOp::NpcTalk):
        OnNpcTalk(packet);
        break;
    case static_cast<int>(RecvOp::FieldPortal):
        OnFieldPortal(packet);
        break;
    case static_cast<int>(RecvOp::Job):
        OnJob(packet);
        break;
    case static_cast<int>(RecvOp::SkillDamage):
        OnSkillDamage(packet);
        break;
    case static_cast<int>(RecvOp::Buff):
        OnBuff(packet);
        break;
#ifndef MS2_GMS2
    case 0x130:
        FUN_141720c60(packet);
        break;
#endif  // !MS2_GMS2
    case static_cast<int>(RecvOp::RegionSkill):
        OnRegionSkill(packet);
        break;
    case static_cast<int>(RecvOp::Trigger):
        OnTrigger(packet);
        break;
    case static_cast<int>(RecvOp::FunctionCube):
        OnFunctionCube(packet);
        break;
    case static_cast<int>(RecvOp::FieldAddNpc):
        OnFieldAddNpc(packet);
        break;
    case static_cast<int>(RecvOp::FieldRemoveNpc):
        OnFieldRemoveNpc(packet);
        break;
    case static_cast<int>(RecvOp::FieldDeadNpc):
        OnFieldDeadNpc(packet);
        break;
    case static_cast<int>(RecvOp::FieldAddPet):
        OnFieldAddPet(packet);
        break;
    case static_cast<int>(RecvOp::FieldRemovePet):
        OnFieldRemovePet(packet);
        break;
    case static_cast<int>(RecvOp::NpcControl):
        OnNpcControl(packet);
        break;
    case static_cast<int>(RecvOp::SyncPetTamingPoint):
        OnSyncPetTamingPoint(packet);
        break;
    case static_cast<int>(RecvOp::InteractNpc):
        OnInteractNpc(packet);
        break;
    case static_cast<int>(RecvOp::Breakable):
        OnBreakable(packet);
        break;
    case static_cast<int>(RecvOp::RoomTimer):
#ifndef MS2_GMS2
        if (((class RoomTimerManager*)Unk_TimerPlayer::Get()) != 0)
            ((class RoomTimerManager*)Unk_TimerPlayer::Get())->Dispatch(reinterpret_cast<class Unk_RoomPacket&>(packet));
#else   // MS2_GMS2
        if (TSingleton<RoomTimerManager>::s_instance != 0)
            TSingleton<RoomTimerManager>::s_instance->Dispatch(reinterpret_cast<class Unk_RoomPacket&>(packet));
#endif  // !MS2_GMS2
        break;
    case static_cast<int>(RecvOp::Tombstone):
        OnTombstone(packet);
        break;
    case static_cast<int>(RecvOp::UserState):
        OnUserState(packet);
        break;
    case static_cast<int>(RecvOp::StateFishingData):
        OnStateFishingData(packet);
        break;
    case static_cast<int>(RecvOp::SkillSync):
        OnSkillSync(packet);
        break;
    case static_cast<int>(RecvOp::SkillCancel):
        OnSkillCancel(packet);
        break;
    case static_cast<int>(RecvOp::UserMoveByPortal):
        OnUserMoveByPortal(packet);
        break;
    case static_cast<int>(RecvOp::Mail):
        OnMail(packet);
        break;
    case static_cast<int>(RecvOp::MassiveEvent):
        OnMassiveEvent(packet);
        break;
    case static_cast<int>(RecvOp::Buddy):
        OnBuddy(packet);
        break;
    case static_cast<int>(RecvOp::AdminBlock):
        OnAdminBlock(packet);
        break;
    case static_cast<int>(RecvOp::StateConsumeEp):
        OnStateConsumeEp(packet);
        break;
    case static_cast<int>(RecvOp::StateFallDamage):
        OnStateFallDamage(packet);
        break;
    case static_cast<int>(RecvOp::Cinematic):
        OnCinematic(packet);
        break;
    case static_cast<int>(RecvOp::SetCraftMode):
        OnSetCraftMode(packet);
        break;
    case static_cast<int>(RecvOp::ResponseCube):
        OnResponseCube(packet);
        break;
    case static_cast<int>(RecvOp::LoadCubes):
        OnLoadCubes(packet);
        break;
    case static_cast<int>(RecvOp::Admin):
        OnAdmin(packet);
        break;
    case static_cast<int>(RecvOp::FollowNpc):
        OnFollowNpc(packet);
        break;
    case static_cast<int>(RecvOp::Notice):
        OnNotice(packet);
        break;
    case static_cast<int>(RecvOp::Liftable):
        OnLiftable(packet);
        break;
    case static_cast<int>(RecvOp::ItemMerge):
        OnItemFusion(packet);
        break;
    case static_cast<int>(RecvOp::Vibrate):
        OnVibrate(packet);
        break;
    case static_cast<int>(RecvOp::HideVibrate):
        OnHideVibrate(packet);
        break;
    case static_cast<int>(RecvOp::ShowVibrate):
        OnShowVibrate(packet);
        break;
    case static_cast<int>(RecvOp::ResponseRide):
        OnResponseRide(packet);
        break;
    case static_cast<int>(RecvOp::FittingDoll):
        OnFittingDoll(packet);
        break;
    case static_cast<int>(RecvOp::GuideObject):
        OnGuideObject(packet);
        break;
    case static_cast<int>(RecvOp::InteractObject):
        OnInteractObject(packet);
        break;
    case static_cast<int>(RecvOp::SkillCooldown):
        OnSkillCooldown(packet);
        break;
    case static_cast<int>(RecvOp::SkillResetCooldown):
        OnSkillResetCooldown(packet);
        break;
    case static_cast<int>(RecvOp::SkillPoint):
        OnSkillPoint(packet);
        break;
    case static_cast<int>(RecvOp::AttributePoint):
        OnAttributePoint(packet);
        break;
    case static_cast<int>(RecvOp::ProxyGameObj):
        FUN_14172f500(packet);
        break;
    case static_cast<int>(RecvOp::BadgeEquip):
        OnBadgeEquip(packet);
        break;
    case static_cast<int>(RecvOp::Taxi):
        OnTaxi(packet);
        break;
    case static_cast<int>(RecvOp::FindFields):
        OnFindFields(packet);
        break;
    case static_cast<int>(RecvOp::InvincibleEffect):
        OnInvincibleEffect(packet);
        break;
    case static_cast<int>(RecvOp::DpsStat):
        OnDpsStat(packet);
        break;
    case static_cast<int>(RecvOp::GuideRecord):
        OnGuideRecord(packet);
        break;
    case static_cast<int>(RecvOp::UiText):
        FUN_141731190(packet);
        break;
    case static_cast<int>(RecvOp::PlayNpcSound):
        OnPlayNpcSound(packet);
        break;
    case static_cast<int>(RecvOp::ItemDismantle):
        OnItemDismantle(packet);
        break;
    case static_cast<int>(RecvOp::ItemLock):
        OnItemLock(packet);
        break;
    case static_cast<int>(RecvOp::CharacterList):
        OnCharacterList(packet);
        break;
    case static_cast<int>(RecvOp::RecallUser):
        OnRecallUser(packet);
        break;
    case static_cast<int>(RecvOp::Pvp):
        OnPvp(packet);
        break;
    case static_cast<int>(RecvOp::FieldMaid):
        OnFieldMaid(packet);
        break;
    case static_cast<int>(RecvOp::UserMaid):
        OnUserMaid(packet);
        break;
    case static_cast<int>(RecvOp::ItemEnchant):
        OnItemEnchant(packet);
        break;
    case static_cast<int>(RecvOp::WebOpen):
        OnWebOpen(packet);
        break;
    case static_cast<int>(RecvOp::NewsNotification):
        OnNewsNotification(packet);
        break;
    case static_cast<int>(RecvOp::SystemShop):
        OnSystemShop(packet);
        break;
    case static_cast<int>(RecvOp::AutoRevive):
        OnAutoRevive(packet);
        break;
    case static_cast<int>(RecvOp::PlayerKillNotice):
        OnPlayerKillNotice(packet);
        break;
    case static_cast<int>(RecvOp::DeadUser):
        OnDeadUser(packet);
        break;
    case static_cast<int>(RecvOp::UserEnv):
        OnUserEnv(packet);
        break;
    case static_cast<int>(RecvOp::RoomDungeon):
        OnRoomDungeon(packet);
        break;
    case static_cast<int>(RecvOp::EnterUgcMap):
        OnEnterUgcMap(packet);
        break;
    case static_cast<int>(RecvOp::ItemUse):
        OnItemUse(packet);
        break;
    case static_cast<int>(RecvOp::ItemBox):
        OnItemBox(packet);
        break;
    case static_cast<int>(RecvOp::WorldShareInfo):
        OnWorldShareInfo(packet);
        break;
    case static_cast<int>(RecvOp::Insignia):
        OnNametag(packet);
        break;
    case static_cast<int>(RecvOp::GameEvent):
        ((class GameEventManagerCli*)(void*)(((void*)TSingleton<GameEventManagerCli>::GetInstance())))->Dispatch(packet);
        break;
#ifndef MS2_GMS2
    case static_cast<int>(RecvOp::TermTag):
        ((class TermTagManagerCli*)(void*)(((void*)TSingleton<TermTagManagerCli>::GetInstance())))->OnPacket(packet);
        break;
#endif  // !MS2_GMS2
    case static_cast<int>(RecvOp::SetPcBang):
        OnSetPcbang(packet);
        break;
    case static_cast<int>(RecvOp::HomeCommand):
        OnHomeCommand(packet);
        break;
    case static_cast<int>(RecvOp::World):
        OnWorld(packet);
        break;
    case static_cast<int>(RecvOp::ItemDropNotice):
        OnItemDropNotice(packet);
        break;
    case static_cast<int>(RecvOp::RecallScroll):
        OnRecallScroll(packet);
        break;
    case static_cast<int>(RecvOp::UserConditionEvent):
        {
            Unk_SSGDialog4edc* pDlg = ((Unk_SSGDialog4edc*)FindCliDialog<UISystemMailNotifyDialog>(0x4edc));
            if (pDlg != 0)
                pDlg->FUN_1412a53e0(packet);
        }
        break;
    case static_cast<int>(RecvOp::PotentialAbility):
        FUN_141734930(packet);
        break;
    case static_cast<int>(RecvOp::EnchantScroll):
        OnEnchantScroll(packet);
        break;
    case static_cast<int>(RecvOp::GlobalPortal):
        OnGlobalPortal(packet);
        break;
    case static_cast<int>(RecvOp::QuizEvent):
        OnQuizEvent(packet);
        break;
    case static_cast<int>(RecvOp::PlaySystemSound):
        OnPlaySystemSound(packet);
        break;
    case static_cast<int>(RecvOp::Fishing):
        OnFishing(packet);
        break;
    case static_cast<int>(RecvOp::DarkStream):
        OnDarkStream(packet);
        break;
    case static_cast<int>(RecvOp::PlayArcade):
        OnPlayArcade(packet);
        break;
    case static_cast<int>(RecvOp::PlayInstrument):
        OnPlayInstrument(packet);
        break;
    case static_cast<int>(RecvOp::FieldProperty):
        OnFieldProperty(packet);
        break;
    case static_cast<int>(RecvOp::GameEventUserValue):
        OnGameEventUserValue(packet);
        break;
    case static_cast<int>(RecvOp::Mastery):
        OnMastery(packet);
        break;
    case static_cast<int>(RecvOp::SkillMacro):
        OnSkillMacro(packet);
        break;
    case static_cast<int>(RecvOp::NoticeDialog):
        {
            UINoticeDialog* pDlg = Unk_SSGGetDialog<UINoticeDialog>(0x4ee9);
            if (pDlg != 0)
                pDlg->OnNoticeDialog(reinterpret_cast<NotifyObject*>(&packet));
        }
        break;
    case static_cast<int>(RecvOp::CheckCharNameResult):
        OnCheckCharNameResult(packet);
        break;
    case static_cast<int>(RecvOp::GlobalFactor):
        OnGlobalFactor(packet);
        break;
    case static_cast<int>(RecvOp::SmartPush):
        OnSmartPush(packet);
        break;
    case static_cast<int>(RecvOp::HomeBank):
        OnHomeBank(packet);
        break;
    case static_cast<int>(RecvOp::HomeDoctor):
        OnHomeDoctor(packet);
        break;
    case static_cast<int>(RecvOp::NpcNotice):
        OnNpcNotice(packet);
        break;
    case static_cast<int>(RecvOp::NpcRide):
        OnNpcRide(packet);
        break;
    case static_cast<int>(RecvOp::HomeAction):
        OnHomeAction(packet);
        break;
    case static_cast<int>(RecvOp::PremiumClub):
        OnPremiumClub(packet);
        break;
    case 0xec:
        FUN_14173a0d0(packet);
        break;
    case 0x101:
        OnItemOptionSimulator(packet);
        break;
    case static_cast<int>(RecvOp::LocalCamera):
        OnLocalCamera(packet);
        break;
    case static_cast<int>(RecvOp::OneTimeEffect):
        OnOneTimeEffect(packet);
        break;
    case static_cast<int>(RecvOp::CameraInterpolation):
        OnCameraInterpolation(packet);
        break;
    case static_cast<int>(RecvOp::TimeScale):
        OnTimeScale(packet);
        break;
    case static_cast<int>(RecvOp::LegionBattle):
        OnLegionBattle(packet);
        break;
    case static_cast<int>(RecvOp::HomeInvite):
        OnHomeInvite(packet);
        break;
    case static_cast<int>(RecvOp::EventReward):
        OnEventReward(packet);
        break;
    case static_cast<int>(RecvOp::TaskEvent):
        FUN_141736240(packet);
        break;
    case static_cast<int>(RecvOp::DungeonReviveCount):
        OnDungeonReviveCount(packet);
        break;
    case static_cast<int>(RecvOp::UgcItemTitle):
        OnUgcItemTitle(packet);
        break;
    case static_cast<int>(RecvOp::ChangeBackground):
        OnChangeBackground(packet);
        break;
    case static_cast<int>(RecvOp::BindItem):
        OnBindItem(packet);
        break;
    case static_cast<int>(RecvOp::PlayerHost):
        FUN_14173b5a0(packet);
        break;
    case static_cast<int>(RecvOp::GmCommand):
        OnGmCommand(packet);
        break;
    case 0x113:
        WorldService::GetInstance()->FUN_141bd9c20((Unk_WsD_Msg*)(CInPacket*)&(packet));
        break;
    case static_cast<int>(RecvOp::BirthdayCard):
        OnBirthdayCard(packet);
        break;
    case static_cast<int>(RecvOp::Reactor):
        OnReactor(packet);
        break;

#ifdef MS2_GMS2
    case 0x118:
        OnStorm(packet);
        break;
#endif  // MS2_GMS2
    case static_cast<int>(RecvOp::TreeWatering):
        OnTreeWatering(packet);
        break;
    case static_cast<int>(RecvOp::SpectateMushtopia):
        OnSpectateMushtopia(packet);
        break;
    case static_cast<int>(RecvOp::Lapenshard):
        OnLapenshard(packet);
        break;
    case static_cast<int>(RecvOp::Prestige):
        OnPrestige(packet);
        break;
        break;  // the exe keeps a dead jmp here (a removed case's leftover break)

#ifdef MS2_GMS2
    case 0x11f:
        if (UGDManager::s_instance == 0)
            new UGDManager();
        UGDManager::s_instance->OnPacket(packet);
        break;
#endif  // MS2_GMS2
    case static_cast<int>(RecvOp::SyncValue):
        FUN_14173ddf0(packet);
        break;
    case static_cast<int>(RecvOp::MinimapPing):
        OnMinimapPing(packet);
        break;
    case static_cast<int>(RecvOp::AppendClientLog):
        OnAppendClientLog(packet);
        break;
    case static_cast<int>(RecvOp::FieldWar):
        OnFieldWar(packet);
        break;
    case static_cast<int>(RecvOp::ChatStamp):
        OnChatStamp(packet);
        break;
    case static_cast<int>(RecvOp::DungeonMatch):
        OnDungeonMatch(packet);
        break;
    case static_cast<int>(RecvOp::ItemScript):
        OnItemScript(packet);
        break;
    case static_cast<int>(RecvOp::Wedding):
        TSingleton<WeddingManager>::GetInstance()->OnPacket(packet);
        break;
    case static_cast<int>(RecvOp::HideAndSeek):
        OnHideAndSeek(packet);
        break;
    case static_cast<int>(RecvOp::MessengerBrowserStamp):
        OnMessengerBrowserStamp(packet);
        break;
    case static_cast<int>(RecvOp::LimitBreak):
        OnLimitBreak(packet);
        break;
    case static_cast<int>(RecvOp::WaterGunSkill):
        OnWaterGunSkill(packet);
        break;
#ifndef MS2_GMS2
    case static_cast<int>(RecvOp::ItemSocketSystem):
        OnItemSocketSystem(packet);
        break;
    case 0x131:
        FUN_14173f7c0(packet);
        break;
    case 0x135:
        FUN_14173f810(packet);
        break;
    case 0x136:
        FUN_14173f860(packet);
        break;
    case static_cast<int>(RecvOp::HomeBlock):
        OnHomeBlock(packet);
        break;
    case 0x139:
        FUN_14173fc40(packet);
        break;
#endif  // !MS2_GMS2
    }
}
MS2_REPLACE_METHOD(0x14170c5b0, CSceneStateGame, OnPacket, 4075, 0x85D9EB98);

// @0x14170d9f0
void CSceneStateGame::vfunc_1(int nParam)
{
    {
        COutPacket out(static_cast<int>(SendOp::RequestLoadUgcMap), 0);
        out.COutPacket::WriteInt32(((Unk_SSGWorld*)WorldService::GetInstance())->FUN_141bd98d0());
        FUN_140710590(out);
    }
    TSingleton<CUgcManager>::GetInstance()->CacheBannerObjectTextures();
    {
        COutPacket out(static_cast<int>(SendOp::Ugc), 0);
        out.COutPacket::WriteUInt8(0x12);
        out.COutPacket::WriteInt32(nParam);
        FUN_140710590(out);
    }
    FUN_141739450(false);
    if (DAT_143ab285c != 0 && DAT_143ab2860 == 3)
    {
        DAT_143ab285c = 0;
        DAT_143ab284b = 0;
    }
}

// @0x14170daf0
void CSceneStateGame::vfunc_4(int)
{
    StopTaxiEffect();
    if (DAT_1439f4a78 == 1)
    {
        m_bReconnecting = true;
        m_nRetry = 0;
        m_reconnectTimer.Start(10000);
        GetNetworkService()->ConnectTo(DAT_143ab2a48, DAT_143ab2848, 1, 1, 0);
    }
}

// @0x14170dbc0
int CSceneStateGame::vfunc_14()
{
    return 1;
}
MS2_REPLACE_METHOD(0x14170dbc0, CSceneStateGame, vfunc_14, 11, 0x30025ED0);

// @0x14170dbe0
void CSceneStateGame::OnWndMessage(unsigned int nMsg, int wParam, int lParam)
{
    if (nMsg == 0x203)
    {
        if (((GFxManager*)(Unk_SSGKeyState*)(GetGFxManager()))->FUN_1422aeed0(2) != 0)
            return;
        if (reinterpret_cast<Unk_SSGQuery*>(TSingleton<CameraMgr>::GetInstance())->FUN_140a18070() != 0)
            reinterpret_cast<Unk_SSGQuery*>(TSingleton<CameraMgr>::GetInstance())->FUN_140aeb1a0();
    }
    else if (nMsg == 0x200)
    {
        if (((GFxManager*)(Unk_SSGKeyState*)(GetGFxManager()))->FUN_1422aeed0(2) != 0)
            return;
    }
    TSingleton<CMouseController>::GetInstance()->OnMouseMessage(nMsg, wParam, lParam);
}
MS2_REPLACE_METHOD(0x14170dbe0, CSceneStateGame, OnWndMessage, 155, 0x19D25A81);

// @0x14170dc90
void CSceneStateGame::OnRequestLogin(CInPacket& packet)
{
    Unk_NetworkAuth req;
    req.m_nAccountId = DAT_143ab2820;
    req.m_n8 = DAT_143ab284c;
    req.m_nC = DAT_143ab2850;
    reinterpret_cast<Unk_MachineId*>(&req.m_machineId)->Assign(reinterpret_cast<const Unk_MachineId*>(((class CMachineIDManager*)(class Unk_SSGMachine*)GetMachineIDManager())->GetID()));
    COutPacket out(static_cast<int>(SendOp::ResponseKey), 0);
    WriteLoginEnter((struct Unk_LoginEnter*)&req, (class COutputStream*)&out);
    FUN_140710590(out);
}
MS2_REPLACE_METHOD(0x14170dc90, CSceneStateGame, OnRequestLogin, 191, 0x74DA6D2C);


#ifdef MS2_GMS2
#include "ms2/client/ms2/maplesurvival.h"
void FUN_140324be0(const std::wstring& strText);                            // keeps a text of the server
void FUN_1403e5b00(COutputStream& stream);                                  // writes the hashes of the client files
#endif  // MS2_GMS2
// @0x14170dd60
void CSceneStateGame::OnServerEnter(CInPacket& packet)
{
    FUN_14092f420();
    g_upperTargetId = packet.ReadInt32();
    DAT_143ab2828 = packet.ReadInt64();
    int nChannel = (unsigned short)packet.ReadInt16();
    if (nChannel == 0 && DAT_1439f4a7c != 0)
        DAT_1439f4a80 = DAT_1439f4a7c < 1 ? 1 : DAT_1439f4a7c;
    if (nChannel != 0 && GetCurrentChannel() != 0 && GetCurrentChannel() != nChannel)
    {
        CStringW strMsg = BlockFormat<int>(0x2d7, nChannel);
        FUN_1412751b0(strMsg, 0x14);
    }
    if (nChannel != 0)
        GetNetworkService()->SaveServerAddress();
    __int64 a = 0, b = 0, c = 0, d = 0, e = 0;
    DAT_1439f4a7c = nChannel;
    DAT_143ab28a0 = packet.ReadInt64();
    DAT_143ab28a8 = packet.ReadInt64();
    DAT_143ab2898 = packet.ReadInt64();
    a = packet.ReadInt64();
    b = packet.ReadInt64();
    c = packet.ReadInt64();
    d = packet.ReadInt64();
    e = packet.ReadInt64();
    DAT_143ab28b0 = packet.ReadInt64();
    DAT_143ab28b8 = packet.ReadInt64();
    DAT_143ab28c0 = packet.ReadInt64();
    DAT_143ab28c8 = packet.ReadInt64();
    DAT_143ab28d0 = packet.ReadInt64();
    DAT_143ab28d8 = packet.ReadInt64();
    DAT_143ab28e0 = packet.ReadInt64();
    DAT_143ab28e8 = packet.ReadInt64();
    DAT_143ab28f0 = packet.ReadInt64();
    CString strUnk = packet.ReadUnicodeStringA();
    int nChatFlag = packet.ReadUInt8();

#ifdef MS2_GMS2
    int nSurvivalState = packet.ReadUInt8();
#endif  // MS2_GMS2
    FUN_1409304d0(a, b, c, d);
    SetRedMeratBalance(e);
    if (((class Unk_SSGChatHolder*)TSingleton<CPVPManager>::GetInstance()) != 0)
        ((Unk_SSGChatTab*)((CPVPManager*)(Unk_SSGChatHolder*)(((class Unk_SSGChatHolder*)TSingleton<CPVPManager>::GetInstance())))->GetRankDuel())->SetState(nChatFlag);

#ifdef MS2_GMS2
    CMapleSurvivalManager::GetInstance()->SetState(nSurvivalState);
#endif  // MS2_GMS2
    DAT_143ab3058.RemoveAll();
    int nCount = (unsigned short)packet.ReadInt16();
    for (int i = 0; i < nCount; i++)
    {
        int n = packet.ReadInt32();
        DAT_143ab3058.Add(n);
    }
    DAT_143ab3098.RemoveAll();
    DAT_143ab3078.RemoveAll();
    nCount = (unsigned short)packet.ReadInt16();
    for (int j = 0; j < nCount; j++)
    {
        int n = packet.ReadInt32();
        DAT_143ab3078.Add(n);
    }
    __int64 nGuildId = packet.ReadInt64();
    CStringW strGuildName = packet.ReadUnicodeString();
    reinterpret_cast<Unk_SSGGuildMgr*>(TSingleton<CGuildManager>::GetInstance())->SetTargetGuild(nGuildId, strGuildName);
    reinterpret_cast<Unk_SSGGuildMgr*>(TSingleton<CGuildManager>::GetInstance())->NotifyGuildNoticeIfChanged();
    CString str1 = packet.ReadUnicodeStringA();
    CString str2 = packet.ReadUnicodeStringA();
    CString str3 = packet.ReadUnicodeStringA();

#ifdef MS2_GMS2
    CStringW strWide = FUN_14016a730(packet.ReadUnicodeStringA(), 0);
    FUN_140324be0(std::wstring(strWide));
#endif  // MS2_GMS2
    if (TSingleton<CWebBrowserService>::GetInstance() != 0)
    {
        TSingleton<CWebBrowserService>::GetInstance()->SetMaviewUrl(str1);
        TSingleton<CWebBrowserService>::GetInstance()->SetWebApiUrl(str2);
        TSingleton<CWebBrowserService>::GetInstance()->AddAllowedUrls(str3);
    }
    UIServerListDialog* pDlg = (UIServerListDialog*)FindServerListDialog(0x4ef0);
    if (pDlg != 0)
        pDlg->SetChannel(nChannel);
    ((Unk_SSGUIMgr*)TSingleton<CUIService>::GetInstance())->CheckVersionFile();
    ((class Unk_SSG1c0d90*)GetGameRule())->ClearEvents();
    TSingleton<CShopEventManager>::GetInstance()->RemoveAllEvents();
    if (DAT_143ab2918 == 0)
    {
        COutPacket out(static_cast<int>(SendOp::GlobalFactor), 0);
        FUN_140710590(out);
    }
    GetNetworkService()->SendServerEnter();
    if (TSingleton<CDynamicBanWordManager>::GetInstance() != 0)
    {
        COutPacket out(static_cast<int>(SendOp::DynamicBanword), 0);
        out.COutPacket::WriteInt64(TSingleton<CDynamicBanWordManager>::GetInstance()->GetCurrentVersion());
        FUN_140710590(out);
    }
    if (FUN_140166410()->IsRegionJP())
    {
        if (TSingleton<CCashMarketMan>::GetInstance() != 0)
            TSingleton<CCashMarketMan>::GetInstance()->SendCashMode5(1);
    }
#ifndef MS2_GMS2
    CString strValue("x64");
    CString strKey("client_arch");
    TSingleton<CBigDataLogSystem>::GetInstance()->SendLog(strKey, strValue);
#else   // MS2_GMS2
    COutPacket out(static_cast<int>(SendOp::FileHash), 0);
    FUN_1403e5b00(out);
    FUN_140710590(out);
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x14170dd60, CSceneStateGame, OnServerEnter, 2707, 0x78081C2A);

// The option kind keying the house option tables (as cubemapinformationservice_tail.h / ugcmapoptions.h).
enum Unk_CMISKindB : int { Unk_CMISKindB_None };

// @0x14170e800
// The two option tables are the CubeMapInformationService efd::map<Unk_CMISKindB, ...>
// family (ctor/dtor wrappers 0x141122880/0x141122830, 0x141125870/0x141125830, operator[] 0x141128310/0x141128290), whose
// glue symbols.tsv still names after the Unk_CMISTree<280>/<281> stand-ins (fx24)
void CSceneStateGame::OnLoadUgcMap(CInPacket& packet)
{
    if (((Unk_SSGWorld*)WorldService::GetInstance())->GetState() != 4)
        return;
    int nMode = packet.ReadInt32();
    int nMapId = packet.ReadInt32();
    int bHasInfo = packet.ReadUInt8();
    if (((Unk_LaunchOptions*)(Unk_SSG6aeee0*)(((class Unk_SSG6aeee0*)GetLaunchOptions())))->IsSkipLoadingUgcCube())
        nMode = 0;
    CStringW strName = L"";
    CStringW strDesc = L"";
    int nC = 0;
    __int64 nOwner = 0;
    int nA = 0;
    int nB = 0;
    int nD = 0;
    int nE = 0;
    int nF = 0;
    int nG = 10 /*GMS2 4*/;
    int nH = 5 /*GMS2 3*/;
    Unk_CMISFlags3 rule;   // C3: was the unit-local Unk_SSGHouseRule (same ctor 0x140b68e60)
    efd::map<Unk_CMISKindB, bool> mapFlags;
    efd::map<Unk_CMISKindB, int> mapValues;
    ATL::CAtlArray<MS2Ptr<UGCMapDesignInfo> > arrDesign;
    ATL::CAtlArray<MS2Ptr<UGCMapBlueprintInfo> > arrBlueprint;
    if (bHasInfo != 0)
    {
        nOwner = packet.ReadInt64();
        strName = packet.ReadUnicodeString();
        strDesc = packet.ReadUnicodeString();
        nC = packet.ReadUInt8();
        nA = packet.ReadInt32();
        nB = packet.ReadInt32();
        nD = packet.ReadInt32();
        nE = packet.ReadInt32();
        nF = packet.ReadUInt8();
        nG = packet.ReadUInt8();
        nH = packet.ReadUInt8();
        reinterpret_cast<Unk_UhSetting&>(rule).Read(packet);
        unsigned __int64 nFlags = packet.ReadUInt8();
        for (unsigned __int64 i = 0; i < nFlags; i++)
        {
            Unk_CMISKindB nKey = (Unk_CMISKindB)i;
            bool bSet = packet.ReadUInt8() == 1 ? true : false;
            mapFlags[nKey] = bSet;
            if (bSet)
#ifndef MS2_GMS2
                mapValues[nKey] = packet.ReadUInt8();
#else   // MS2_GMS2
                {
                    int nValue = packet.ReadUInt8();
                    mapValues[nKey] = nValue;
                }
#endif  // !MS2_GMS2
        }
        if (nOwner == DAT_143ab2820)
        {
            unsigned __int64 nDesigns = packet.ReadUInt8();
            for (unsigned __int64 j = 0; j < nDesigns; j++)
            {
                MS2Ptr<UGCMapDesignInfo> pInfo(new UGCMapDesignInfo());
                pInfo->m_nId = packet.ReadInt32();
                pInfo->m_strName = packet.ReadUnicodeStringA();
                pInfo->m_nTime = packet.ReadInt64();
                arrDesign.Add(pInfo);
            }
            unsigned __int64 nBlueprints = packet.ReadUInt8();
            for (unsigned __int64 k = 0; k < nBlueprints; k++)
            {
                MS2Ptr<UGCMapBlueprintInfo> pInfo(new UGCMapBlueprintInfo());
                pInfo->m_nId = packet.ReadInt32();
                pInfo->m_strName = packet.ReadUnicodeStringA();
                pInfo->m_nTime = packet.ReadInt64();
                arrBlueprint.Add(pInfo);
            }
        }
        reinterpret_cast<Unk_UhSetting&>(rule).Apply();
    }
    if (nMode == 0)
    {
        efd::SmartPointer<CubeMapInformationService> spService(egf::g_bapiContext.GetSystemServiceAs<CubeMapInformationService>());
        if (spService)
        {
            ((CubeMapInformationService*)(spService).operator->())->FUN_1410c3020(nMapId);
            ((CubeMapInformationService*)(spService).operator->())->FUN_1410c3160(nE);
            ((CubeMapInformationService*)(spService).operator->())->FUN_1410c3120(nD);
            ((CubeMapInformationService*)(spService).operator->())->SetTimerEnabled(true);
            ((CubeMapInformationService*)(spService).operator->())->FUN_1410c31a0(nOwner);
            ((CubeMapInformationService*)(spService).operator->())->FUN_1410c3220(strName);
            ((CubeMapInformationService*)(spService).operator->())->FUN_1410c32b0(strDesc);
            ((CubeMapInformationService*)(spService).operator->())->FUN_1410c3310(nC);
            ((CubeMapInformationService*)(spService).operator->())->FUN_1410c3410(nA);
            ((CubeMapInformationService*)(spService).operator->())->FUN_1410c3450(nB);
            ((CubeMapInformationService*)(spService).operator->())->FUN_1410c3630(nF);
            ((CubeMapInformationService*)(spService).operator->())->FUN_1410c3490(nG);
            ((CubeMapInformationService*)(spService).operator->())->FUN_1410c34d0(nH);
            spService->FUN_1410c3530(rule);
            if (bHasInfo != 0)
            {
                ((CubeMapInformationService*)(spService).operator->())->FUN_1410c3670();
                if (nOwner == DAT_143ab2820)
                {
                    ((CubeMapInformationService*)(spService).operator->())->FUN_1410d43c0((ATL::CAtlArray<Unk_CMISHandle388, ATL::CElementTraits<Unk_CMISHandle388>>*)(ATL::CAtlArray<MS2Ptr<UGCMapDesignInfo>, ATL::CElementTraits<MS2Ptr<UGCMapDesignInfo>>>*)&(arrDesign));
                    ((CubeMapInformationService*)(spService).operator->())->FUN_1410d4680((ATL::CAtlArray<Unk_CMISHandle3a8, ATL::CElementTraits<Unk_CMISHandle3a8>>*)(ATL::CAtlArray<MS2Ptr<UGCMapBlueprintInfo>, ATL::CElementTraits<MS2Ptr<UGCMapBlueprintInfo>>>*)&(arrBlueprint));
                }
            }
            for (efd::map<Unk_CMISKindB, bool>::iterator it = mapFlags.begin(); it != mapFlags.end(); ++it)
            {
                int nKey = it->first;
                bool bValue = it->second;
                spService->FUN_1410c3e40(nKey, bValue);
            }
            for (efd::map<Unk_CMISKindB, int>::iterator it = mapValues.begin(); it != mapValues.end(); ++it)
            {
                int nKey = it->first;
                int nValue = it->second;
                ((CubeMapInformationService*)(spService).operator->())->FUN_1410c3f10(nKey, nValue);
            }
        }
        COutPacket out(static_cast<int>(SendOp::ResponseFieldEnter), 0);
        out.COutPacket::WriteInt32(((Unk_SSGWorld*)WorldService::GetInstance())->FUN_141bd98d0());
        FUN_140710590(out);
        ((Unk_SSGWorld*)WorldService::GetInstance())->FUN_141bdb690();
    }
    else
    {
        efd::SmartPointer<CubeMapInformationService> spService(egf::g_bapiContext.GetSystemServiceAs<CubeMapInformationService>());
        if (spService)
        {
            ((CubeMapInformationService*)(spService).operator->())->FUN_1410c3020(nMapId);
            ((CubeMapInformationService*)(spService).operator->())->FUN_1410c3160(nE);
            ((CubeMapInformationService*)(spService).operator->())->FUN_1410c3120(nD);
            ((CubeMapInformationService*)(spService).operator->())->SetTimerEnabled(false);
            ((CubeMapInformationService*)(spService).operator->())->FUN_1410c31a0(nOwner);
            ((CubeMapInformationService*)(spService).operator->())->FUN_1410c3220(strName);
            ((CubeMapInformationService*)(spService).operator->())->FUN_1410c32b0(strDesc);
            ((CubeMapInformationService*)(spService).operator->())->FUN_1410c3310(nC);
            ((CubeMapInformationService*)(spService).operator->())->FUN_1410c3410(nA);
            ((CubeMapInformationService*)(spService).operator->())->FUN_1410c3450(nB);
            ((CubeMapInformationService*)(spService).operator->())->FUN_1410c3630(nF);
            ((CubeMapInformationService*)(spService).operator->())->FUN_1410c3490(nG);
            ((CubeMapInformationService*)(spService).operator->())->FUN_1410c34d0(nH);
            spService->FUN_1410c3530(rule);
            if (bHasInfo != 0)
            {
                ((CubeMapInformationService*)(spService).operator->())->FUN_1410c3670();
                if (nOwner == DAT_143ab2820)
                {
                    ((CubeMapInformationService*)(spService).operator->())->FUN_1410d43c0((ATL::CAtlArray<Unk_CMISHandle388, ATL::CElementTraits<Unk_CMISHandle388>>*)(ATL::CAtlArray<MS2Ptr<UGCMapDesignInfo>, ATL::CElementTraits<MS2Ptr<UGCMapDesignInfo>>>*)&(arrDesign));
                    ((CubeMapInformationService*)(spService).operator->())->FUN_1410d4680((ATL::CAtlArray<Unk_CMISHandle3a8, ATL::CElementTraits<Unk_CMISHandle3a8>>*)(ATL::CAtlArray<MS2Ptr<UGCMapBlueprintInfo>, ATL::CElementTraits<MS2Ptr<UGCMapBlueprintInfo>>>*)&(arrBlueprint));
                }
            }
            for (efd::map<Unk_CMISKindB, bool>::iterator it = mapFlags.begin(); it != mapFlags.end(); ++it)
            {
                int nKey = it->first;
                bool bValue = it->second;
                spService->FUN_1410c3e40(nKey, bValue);
            }
            for (efd::map<Unk_CMISKindB, int>::iterator it = mapValues.begin(); it != mapValues.end(); ++it)
            {
                int nKey = it->first;
                int nValue = it->second;
                ((CubeMapInformationService*)(spService).operator->())->FUN_1410c3f10(nKey, nValue);
            }
        }
    }
}
MS2_REPLACE_METHOD(0x14170e800, CSceneStateGame, OnLoadUgcMap, 4389, 0xE0B12C5E);

// @0x14170f930
void CSceneStateGame::OnRequestFieldEnter(CInPacket& packet)
{
    int nError = packet.ReadUInt8();
    if (nError == 0)
    {
        DAT_143ab2870 = packet.ReadInt32();
        DAT_143ab2878 = packet.ReadUInt8();
        DAT_143ab287c = packet.ReadUInt8();
        DAT_143ab2880 = packet.ReadInt32();
        FUN_140930ba0(packet.ReadInt32());
        Vector3 pos = packet.ReadVector3();
        Vector3 rot = packet.ReadVector3();
        int nPortal = packet.ReadInt32();
        WorldService::GetInstance()->FUN_141bd3d70(pos, rot);
        WorldService::GetInstance()->LoadMap(DAT_143ab2870, 1, nPortal);
        ((Unk_SSGUIMgr*)TSingleton<CUIService>::GetInstance())->FUN_141adc400();
        DAT_143ab2890 = 0;
        TSingleton<UITalkManager>::GetInstance()->FUN_141b21390();
#ifndef MS2_GMS2
        ((CGuideManager*)(Unk_SSG9331e0*)(FUN_1409331e0()))->QueueOccurrence((CGuideManager::Occurrence)(1), DAT_143ab2870);
#endif  // !MS2_GMS2
    }
    else
    {
        ShowMessageBox(GetFieldMoveErrorMessage(nError), 0, 0, CStringW(L""));
    }
    ((GFxSceneService*)CUserMail::GetGFxSceneService())->FUN_1422ba0d0();
    if (DAT_143ab287c == 0xd)
        ((class GFxSceneService*)(class Unk_SSGSoundCtl*)(((Unk_SSGSoundCtl*)CUserMail::GetGFxSceneService())))->SetSubScene(0x6200086);
}
MS2_REPLACE_METHOD(0x14170f930, CSceneStateGame, OnRequestFieldEnter, 812, 0xCE56891C);

// @0x14170fc70
void CSceneStateGame::OnFieldEntrance(CInPacket& packet)
{
    int nResult = packet.ReadUInt8();
    if (nResult == 0)
    {
        ((class Unk_SSG931510*)GetMyCharacter())->OnDungeonEnterStatePacket(packet);
    }
    else if (nResult == 2)
    {
        int nType = packet.ReadUInt8();
        int nId = packet.ReadInt32();
        ShowEnterLimitMessage(nId, nType);
    }
    else if (nResult == 1)
    {
        ShowSystemNotice(GetStringCommon(0x99d), 1, 1);
    }
}
MS2_REPLACE_METHOD(0x14170fc70, CSceneStateGame, OnFieldEntrance, 291, 0x93A32950);

// @0x141711dc0
void CSceneStateGame::OnFieldRemoveUser(CInPacket& packet)
{
    int nMapId = packet.ReadInt32();
    Unk_SSGWorld* pWorld = (Unk_SSGWorld*)WorldService::GetInstance();
    MyPC* pPC = ((MyPC*)((WorldService*)(Unk_SSGWorld*)(pWorld))->GetLocalPlayer());
    if (pPC != 0)
        ((class PC*)(class MyPC*)(pPC))->FUN_141663500(nMapId);
    if (((COptimizer*)(Unk_SSG9f7c90*)(((class Unk_SSG9f7c90*)GetOptimizer())))->FUN_1409f7ea0() != 0)
        ((WorldService*)(Unk_SSGWorld*)(pWorld))->FUN_141bbbcf0(nMapId, 1);
    else
        ((WorldService*)(Unk_SSGWorld*)(pWorld))->FUN_141bbbcf0(nMapId, 0);
}
MS2_REPLACE_METHOD(0x141711dc0, CSceneStateGame, OnFieldRemoveUser, 160, 0xEBC6BBF3);

// @0x141712340
void CSceneStateGame::OnFieldRemoveItem(CInPacket& packet)
{
    int nId = packet.ReadInt32();
    GameObject* pObj = ((GameObject*)WorldService::GetInstance()->FindObjectById(nId));
    if (pObj == 0)
        return;
    Unk_SSGDropItem* pDrop = efd::DynamicCast<Unk_SSGDropItem>(pObj);
    if (pDrop == 0)
        return;
    if (((CDropItem*)(Unk_SSGDropItem*)(pDrop))->FUN_1411900d0() == 0)
    {
        Unk_SSGWorld* pWorld = (Unk_SSGWorld*)WorldService::GetInstance();
        pDrop->vfunc_40(1.0f, 0, 0, 0.5f);
        ((WorldService*)(Unk_SSGWorld*)(pWorld))->FUN_141bbbcf0(nId, 1);
    }
}
MS2_REPLACE_METHOD(0x141712340, CSceneStateGame, OnFieldRemoveItem, 205, 0x49E1B8C7);
// @0x141712420
void CSceneStateGame::OnFieldPickupItem(CInPacket& packet)
{
    int bPicked = packet.ReadUInt8();
    int nId = packet.ReadInt32();
    GameObject* pObj = ((GameObject*)WorldService::GetInstance()->FindObjectById(nId));
    if (pObj == 0)
        return;
    Unk_SSGDropItem* pDrop = efd::DynamicCast<Unk_SSGDropItem>(pObj);
    if (pDrop == 0)
        return;
    if (bPicked)
    {
        int nOwnerId = packet.ReadInt32();
        if (((CDropItem*)(Unk_SSGDropItem*)(pDrop))->IsMeso())
        {
            __int64 nValue = packet.ReadInt64();
            pDrop->SetMeso(nValue);
        }
        if (((CDropItem*)(Unk_SSGDropItem*)(pDrop))->FUN_14118ff10())
        {
            unsigned __int64 nAdd = (unsigned)packet.ReadInt32();
            MyPC* pMyPC = (MyPC*)efd::DynamicCast<Unk_AkoMyPC, PCBase>(((PC*)WorldService::GetInstance()->FindPCById(nOwnerId)));
            if (pMyPC != 0)
            {
                // MS2: slot 88 (MyPC's override returns its EP gauge; PCBase declares the slot as int)
                ((Unk_SSGMyPCSlots*)pMyPC)->vfunc_88()->SetEp(pMyPC->FUN_141670a00(10) + nAdd, pMyPC->FUN_141670a30(10));
            }
        }
        ((CDropItem*)(Unk_SSGDropItem*)(pDrop))->OnPickedUp(nOwnerId);
    }
    else
    {
        int nMode = packet.ReadInt32();
        if (nMode == 1)
            ((CDropItem*)(Unk_SSGDropItem*)(pDrop))->FUN_141192840(0);
    }
}
MS2_REPLACE_METHOD(0x141712420, CSceneStateGame, OnFieldPickupItem, 617, 0x6508A283);

#ifdef MS2_GMS2
// an object as the class with this id, or 0
template <class T, unsigned int nClass> __forceinline T* Unk_SsgCast(GameObject* p)
{
    void* pOut = 0;
    if (p->TypeCast(nClass, &pOut))
        return static_cast<T*>(pOut);
    return 0;
}
// The next look of an item on the ground (item data <mutation>).
// @gms 0x140c0f7a0 ?OnFieldItemMutation@CSceneStateGame@@QEAAXAEAVCInPacket@@@Z
void CSceneStateGame::OnFieldItemMutation(CInPacket& packet)
{
    int nId = packet.ReadInt32();
    int nStep = packet.ReadInt32();
    GameObject* pObj = ((GameObject*)WorldService::GetInstance()->FindObjectById(nId));
    if (pObj == 0)
        return;
    if (CDropItem* pDrop = Unk_SsgCast<CDropItem, 0x6200011>(pObj))
        pDrop->SetMutationStep(nStep);
}
#endif  // MS2_GMS2


// @0x141712690
void CSceneStateGame::OnUserSync(CInPacket& packet)
{
    int nId = packet.ReadInt32();
    PC* pPC = ((PC*)WorldService::GetInstance()->FindPCById(nId));
    if (pPC == 0)
        return;
    FUN_1417127b0(packet, pPC);
}
MS2_REPLACE_METHOD(0x141712690, CSceneStateGame, OnUserSync, 109, 0x001F1562);

// @0x141712710
void CSceneStateGame::OnRideSync(CInPacket& packet)
{
    int nId = packet.ReadInt32();
    PC* pPC = ((PC*)WorldService::GetInstance()->FindPCById(nId));
    if (pPC == 0)
        return;
    if (pPC->GetRidee() == 0)
        return;
    Ridee* pRidee = pPC->GetRidee();
    FUN_1417127b0(packet, pRidee);
}
MS2_REPLACE_METHOD(0x141712710, CSceneStateGame, OnRideSync, 141, 0xA57CCB2D);

// @0x1417127b0
void CSceneStateGame::FUN_1417127b0(CInPacket& packet, PCBase* pActor)
{
    if (pActor == 0)
        return;
    int nCount = packet.ReadUInt8();
    MyPC* pMyPC = efd::DynamicCast<MyPC, PCBase>(pActor);
    if (pMyPC != 0)
    {
        MS2Ptr<StateSyncObject> spReq(0);
        for (int i = 0; i < nCount; i++)
        {
            int nType = packet.ReadUInt8();
            spReq = CreateStateSyncObject(nType);
            spReq->FUN_1408356f0(packet);
        }
        pMyPC->GetStateController()->ClearRecords();
        static_cast<CStateManager*>(pMyPC->GetStateMgr())->FUN_1417db550(spReq.get());
        if (((class Unk_SSGStBody*)((class PCBase*)(class PCBase*)(pMyPC))->GetPhysicsBody()) != 0)
        {
            ((class Unk_SSGStBody*)((class PCBase*)(class PCBase*)(pMyPC))->GetPhysicsBody())->StopJump();
            ((Unk_SSGHitReport*)((GameObjectController*)(Unk_SSGStBody*)(((class Unk_SSGStBody*)((class PCBase*)(class PCBase*)(pMyPC))->GetPhysicsBody())))->GetHitReport())->FUN_140cfaf30();
        }
    }
    else
    {
        for (int i = 0; i < nCount; i++)
        {
            int nType = packet.ReadUInt8();
            MS2Ptr<StateSyncObject> spReq = CreateStateSyncObject(nType);
            spReq->FUN_1408356f0(packet);
            pActor->vfunc_114(spReq.get());
        }
    }
}
MS2_REPLACE_METHOD(0x1417127b0, CSceneStateGame, FUN_1417127b0, 718, 0x3B245B75);

// 0x141746370: the learned emotion notification (ctor/dtor are emitted in this unit; vfunc_1 lives in the notify unit).
class NotifyLearnEmotion : public NotifyObject
{
public:
    NotifyLearnEmotion(int nId) : m_nId(nId) {}
    virtual ~NotifyLearnEmotion() = default;
    virtual CStringW GetTypeName();                             // 0x140db4190
    int m_nId;                                              // +0x18
};
MS2_CHECK_SIZE(NotifyLearnEmotion, 0x20);
// @0x141712a90
#ifndef MS2_GMS2
void CSceneStateGame::OnEmote(CInPacket& packet)
#else   // MS2_GMS2
void CSceneStateGame::OnEmote(CInPacket& packet)
#endif  // !MS2_GMS2
{
    int nMode = packet.ReadUInt8();
    MyPC* pMyPC = ((MyPC*)WorldService::GetInstance()->GetLocalPlayer());
    if (pMyPC == 0)
        return;
    if (nMode == 0)
    {
        pMyPC->GetSkillSystem()->ClearEmotions();
#ifndef MS2_GMS2
        size_t nCount = (unsigned int)packet.ReadInt32();
        for (size_t i = 0; i < nCount; i++)
        {
            int nId = packet.ReadInt32();
            unsigned short nLevel = packet.ReadInt32();
            bool bA = packet.ReadBool();
            __int64 nStart = packet.ReadInt64();
            __int64 nEnd = packet.ReadInt64();
            bool bB = packet.ReadBool();
            pMyPC->GetSkillSystem()->AddEmotion(nId, nLevel, nStart, nEnd, bA, bB, 0);
        }
#else   // MS2_GMS2
        unsigned int nCount = packet.ReadInt32();
        for (size_t i = 0; i < nCount; i++)
        {
            int nId = packet.ReadInt32();
            unsigned short nLevel = packet.ReadInt32();
            __int64 nExpire = packet.ReadInt64();
            pMyPC->GetSkillSystem()->AddEmotion(nId, nLevel, nExpire, 0);
        }
#endif  // !MS2_GMS2
    }
    else if (nMode == 1)
    {
        int nId = packet.ReadInt32();
        unsigned short nLevel = packet.ReadInt32();
#ifndef MS2_GMS2
        __int64 nStart = packet.ReadInt64();
        __int64 nEnd = packet.ReadInt64();
        pMyPC->GetSkillSystem()->AddEmotion(nId, nLevel, nStart, nEnd, false, false, 1);
#else   // MS2_GMS2
        __int64 nExpire = packet.ReadInt64();
        pMyPC->GetSkillSystem()->AddEmotion(nId, nLevel, nExpire, 1);
#endif  // !MS2_GMS2
        FUN_140939a10()->Post(MS2Ptr<NotifyObject>(new NotifyLearnEmotion(nId)));
    }
    else if (nMode == 3)
    {
        int nResult = packet.ReadUInt8();
        if (nResult == 1)
            FUN_140d73bc0(0x858, 0, 0, L"");
        else if (nResult == 0)
            FUN_140d73bc0(0x857, 0, 0, L"");
    }
}
MS2_REPLACE_METHOD(0x141712a90, CSceneStateGame, OnEmote, 1298, 0xE15A5F74);

#ifdef MS2_GMS2
int GetSlotType(CString strName);                                           // the number of a slot name
#endif  // MS2_GMS2

// @0x141712fb0
void CSceneStateGame::OnItemPutOnOrOff(CInPacket& packet)
{
    int nMode = packet.ReadUInt8();
    if (nMode == 2)
    {
        __int64 nItemUid = packet.ReadInt64();
        ((Unk_Inventory*)(Unk_SSGInventory*)&(reinterpret_cast<Unk_SSGInventory&>(g_143ab2a90)))->FUN_140a621c0(nItemUid, 0 /*GMS2 0x14*/, 0);
    }
    else if (nMode == 3)
    {
        __int64 nItemUid = packet.ReadInt64();
        ((Unk_Inventory*)(Unk_SSGInventory*)&(reinterpret_cast<Unk_SSGInventory&>(g_143ab2a90)))->RequestUnequipItem(nItemUid);
    }
    else if (nMode == 5)
    {
        int nId = packet.ReadInt32();
        __int64 nItemUid = packet.ReadInt64();
#ifndef MS2_GMS2
        int nSlot = packet.ReadUInt8();
        int nType = packet.ReadUInt8();
        int nKind = FUN_140222f60(nType);
#else   // MS2_GMS2
        CString strSlot = packet.ReadUnicodeStringA();
        int nType = packet.ReadUInt8();
        int nKind = FUN_140222f60(nType);
#endif  // !MS2_GMS2
        MyPC* pMyPC = (MyPC*)efd::DynamicCast<Unk_AkoMyPC, PCBase>(((PC*)WorldService::GetInstance()->FindPCById(nId)));
        if (pMyPC == 0)
            return;
        MS2Ptr<CEquipItem> spEquip = ((CEquipment*)((class PC*)(class MyPC*)(pMyPC))->GetEquipment())->FindItemByUid(nItemUid);
        if (!spEquip)
            return;

#ifdef MS2_GMS2
        int nSlot = GetSlotType(strSlot);
#endif  // MS2_GMS2
        ((CEquipment*)((class PC*)(class MyPC*)(pMyPC))->GetEquipment())->FUN_1411e4150(nItemUid, nSlot, nKind);
        Unk_SSGItemHub* pHub = ((class Unk_SSGItemHub*)GetItemEventDispatcher());
#ifndef MS2_GMS2
        pHub->vfunc_22(spEquip->GetItem().get());
#else   // MS2_GMS2
        pHub->vfunc_22(spEquip->GetItem().get(), strSlot);
#endif  // !MS2_GMS2
    }
}
MS2_REPLACE_METHOD(0x141712fb0, CSceneStateGame, OnItemPutOnOrOff, 748, 0xAE8F8967);
// ---- item storage (bank) updates ---------------------------------------------------------------------------------
class Unk_SSGStorage : public CPetInventory
{
public:
};
class Unk_SSG535320 : public CPetManager { public: };
class Unk_BreakSelected* GetPetManager();   // C3: was GetPetManager

// @0x1417132b0
void CSceneStateGame::OnPetInventory(CInPacket& packet)
{
    MyPC* pMyPC = ((MyPC*)WorldService::GetInstance()->GetLocalPlayer());
    if (pMyPC == 0)
        return;
    int nMode = packet.ReadUInt8();
    if (nMode == 6)
    {
        ((Unk_SSGStorage*)((CPetManager*)(Unk_SSG535320*)(((class Unk_SSG535320*)GetPetManager())))->GetInventory())->ResetSlots();
    }
    else if (nMode == 4)
    {
        int nCount = static_cast<unsigned short>(packet.ReadInt16());
        for (int i = 0; i < nCount; i++)
        {
            int nItemId = packet.ReadInt32();
            __int64 nItemUid = packet.ReadInt64();
            short nAmount = packet.ReadInt16();
            int nRarity = packet.ReadInt32();
            MS2Ptr<CItem> spItem(new CItem());
            if (spItem->FUN_140523c40(nItemId, nRarity, 0))
            {
                spItem->SetObjectId(g_upperTargetId);
                spItem->SetItemUid(nItemUid);
                spItem->SetSlot(nAmount);
                spItem->ReadFromStream(packet);
                spItem->SetNew(0);
                ((CPetInventory*)(Unk_SSGStorage*)(((Unk_SSGStorage*)((CPetManager*)(Unk_SSG535320*)(((class Unk_SSG535320*)GetPetManager())))->GetInventory())))->AddItem(spItem.get());
                ((class Unk_SSGItemHub*)GetItemEventDispatcher())->vfunc_5(spItem.get());
            }
        }
    }
    else if (nMode == 0)
    {
        int nItemId = packet.ReadInt32();
        __int64 nItemUid = packet.ReadInt64();
        short nAmount = packet.ReadInt16();
        int nRarity = packet.ReadInt32();

#ifdef MS2_GMS2
        CString strUnused = packet.ReadUnicodeStringA();
#endif  // MS2_GMS2
        MS2Ptr<CItem> spItem(new CItem());
        if (spItem->FUN_140523c40(nItemId, nRarity, 0))
        {
            spItem->SetObjectId(g_upperTargetId);
            spItem->SetItemUid(nItemUid);
            spItem->SetSlot(nAmount);
            spItem->ReadFromStream(packet);
            ((CPetInventory*)(Unk_SSGStorage*)(((Unk_SSGStorage*)((CPetManager*)(Unk_SSG535320*)(((class Unk_SSG535320*)GetPetManager())))->GetInventory())))->AddItem(spItem.get());
            ((class Unk_SSGItemHub*)GetItemEventDispatcher())->vfunc_5(spItem.get());
        }
        MS2Ptr<CItem> spSelected = g_143ab2a90.FindItemByUid(((class Unk_SSG535320*)GetPetManager())->GetSummonUid());
        if (spSelected.get() != 0)
            spSelected->FUN_140528c40(((Unk_SSGStorage*)((CPetManager*)(Unk_SSG535320*)(((class Unk_SSG535320*)GetPetManager())))->GetInventory())->GetUsedSlotCount() > 0);
    }
    else if (nMode == 1)
    {
        __int64 nItemUid = packet.ReadInt64();
        MS2Ptr<CItem> spItem = ((CPetInventory*)(Unk_SSGStorage*)(((Unk_SSGStorage*)((CPetManager*)(Unk_SSG535320*)(((class Unk_SSG535320*)GetPetManager())))->GetInventory())))->GetItemByUid(nItemUid);
        if (!spItem)
            return;
        ((CPetInventory*)(Unk_SSGStorage*)(((Unk_SSGStorage*)((CPetManager*)(Unk_SSG535320*)(((class Unk_SSG535320*)GetPetManager())))->GetInventory())))->RemoveItem(nItemUid);
        ((class Unk_SSGItemHub*)GetItemEventDispatcher())->vfunc_6(spItem.get());
        MS2Ptr<CItem> spSelected = g_143ab2a90.FindItemByUid(((class Unk_SSG535320*)GetPetManager())->GetSummonUid());
        if (spSelected.get() != 0)
            spSelected->FUN_140528c40(((Unk_SSGStorage*)((CPetManager*)(Unk_SSG535320*)(((class Unk_SSG535320*)GetPetManager())))->GetInventory())->GetUsedSlotCount() > 0);
    }
    else if (nMode == 3)
    {
        MS2Ptr<CItem> aspItem[2] = { 0, 0 };
        for (int i = 0; i < 2; i++)
        {
            __int64 nItemUid = packet.ReadInt64();
            short nSlot = packet.ReadInt16();
            if (nItemUid == 0)
            {
                MS2Ptr<CItem> spItem = ((Unk_SSGStorage*)((CPetManager*)(Unk_SSG535320*)(((class Unk_SSG535320*)GetPetManager())))->GetInventory())->GetItemBySlot(nSlot);
                if (spItem.get() != 0)
                    ((class Unk_SSGItemHub*)GetItemEventDispatcher())->vfunc_6(spItem.get());
                continue;
            }
            aspItem[i] = ((CPetInventory*)(Unk_SSGStorage*)(((Unk_SSGStorage*)((CPetManager*)(Unk_SSG535320*)(((class Unk_SSG535320*)GetPetManager())))->GetInventory())))->GetItemByUid(nItemUid);
            if (!aspItem[i])
                continue;
            ((CPetInventory*)(Unk_SSGStorage*)(((Unk_SSGStorage*)((CPetManager*)(Unk_SSG535320*)(((class Unk_SSG535320*)GetPetManager())))->GetInventory())))->RemoveItem(nItemUid);
            aspItem[i]->SetSlot(nSlot);
        }
        for (unsigned int i = 0; i < 2; i++)
        {
            if (aspItem[i].get() != 0)
                ((CPetInventory*)(Unk_SSGStorage*)(((Unk_SSGStorage*)((CPetManager*)(Unk_SSG535320*)(((class Unk_SSG535320*)GetPetManager())))->GetInventory())))->AddItem(aspItem[i].get());
        }
        for (unsigned int i = 0; i < 2; i++)
        {
            if (aspItem[i].get() != 0)
                ((class Unk_SSGItemHub*)GetItemEventDispatcher())->vfunc_7(aspItem[i].get());
        }
    }
    else if (nMode == 2)
    {
        __int64 nItemUid = packet.ReadInt64();
        int nAmount = packet.ReadInt32();
        MS2Ptr<CItem> spItem = ((CPetInventory*)(Unk_SSGStorage*)(((Unk_SSGStorage*)((CPetManager*)(Unk_SSG535320*)(((class Unk_SSG535320*)GetPetManager())))->GetInventory())))->GetItemByUid(nItemUid);
        if (!spItem)
            return;
        spItem->SetCountClamped(nAmount);
        int bNotify = 1;
        MyPC* pPC = ((MyPC*)WorldService::GetInstance()->GetLocalPlayer());
        if (pPC != 0 && pPC->FUN_141527eb0() != 0)
            bNotify = 0;
        if (bNotify)
            ((class Unk_SSGItemHub*)GetItemEventDispatcher())->vfunc_7(spItem.get());
    }
}
MS2_REPLACE_METHOD(0x1417132B0, CSceneStateGame, OnPetInventory, 3305, 0xFCDC2CD4);

// The housing cube inventory (items keyed by uid).
#include "ms2/client/ms2/warehouseitem.h"     // DAT_143ab2e20, the warehouse item table
#include "ms2/commonfiles/masterytable.h"
#include "ms2/placeholder/cmasterymanager.h"

// @0x141715bd0
// 0x23: the housing cube inventory.
void CSceneStateGame::OnFurnishingStorage(CInPacket& packet)
{
    int nMode = packet.ReadUInt8();
    if (nMode == 1)
        DAT_143ab2e20.RemoveAll();
    else if (nMode == 2)
    {
        int nUnused = packet.ReadInt32();
    }
    else if (nMode == 3)
    {
        int nItemId = packet.ReadInt32();
        __int64 nItemUid = packet.ReadInt64();
        int nRarity = packet.ReadUInt8();
        int nAmount = packet.ReadInt32();
        MS2Ptr<CItem> spItem(new CItem());
        if (spItem->FUN_140523c40(nItemId, nRarity, 0))
        {
            spItem->SetObjectId(g_upperTargetId);
            spItem->SetItemUid(nItemUid);
            spItem->SetSlot(nAmount);
            spItem->ReadFromStream(packet);
            DAT_143ab2e20.Add(spItem.get());
            ((class Unk_SSGItemHub*)GetItemEventDispatcher())->vfunc_13(spItem.get());
        }
    }
    else if (nMode == 4)
    {
        __int64 nItemUid = packet.ReadInt64();
        MS2Ptr<CItem> spItem = DAT_143ab2e20.FindItemByUid(nItemUid);
        if (!spItem)
            return;
        DAT_143ab2e20.Remove(nItemUid);
        ((class Unk_SSGItemHub*)GetItemEventDispatcher())->vfunc_14(spItem.get());
    }
    else if (nMode == 5)
    {
        __int64 nItemUid = packet.ReadInt64();
        int nValue = packet.ReadInt32();
        MS2Ptr<CItem> spItem = DAT_143ab2e20.FindItemByUid(nItemUid);
        if (spItem.get() != 0)
        {
            int bNotify = 1;
            MyPC* pPC = ((MyPC*)WorldService::GetInstance()->GetLocalPlayer());
            if (pPC != 0 && pPC->FUN_141527eb0() != 0)
                bNotify = 0;
            if (bNotify)
                ((class Unk_SSGItemHub*)GetItemEventDispatcher())->vfunc_16(spItem.get(), nValue);
        }
    }
    else if (nMode == 7)
    {
        __int64 nItemUid = packet.ReadInt64();
        int nAmount = packet.ReadInt32();
        MS2Ptr<CItem> spItem = DAT_143ab2e20.FindItemByUid(nItemUid);
        if (!spItem)
            return;
        spItem->SetCountClamped(nAmount);
        ((class Unk_SSGItemHub*)GetItemEventDispatcher())->vfunc_15(spItem.get());
    }
}
MS2_REPLACE_METHOD(0x141715BD0, CSceneStateGame, OnFurnishingStorage, 1564, 0x3F30BB71);

// ---- inventory updates (0x21) --------------------------------------------------------------------------------------
class Unk_ItemEquipData : public CItemData { };            // CItem::FUN_140527840's record (item.cpp)
void PlayItemSound(MS2Ptr<CItemData> spData);
template <class A, class B> CStringW FUN_14028dee0(int nId, const A& a, const B& b);
extern CString DAT_143ae7978;                               // sound event of the codi slot error

// @0x141713fb0
void CSceneStateGame::OnItemInventory(CInPacket& packet)
{
    int nMode = packet.ReadUInt8();
    if (nMode == 0xb /*GMS2 0xd*/)
    {
        int nTab = packet.ReadInt32();
        ((Unk_Inventory*)(Unk_SSGInventory*)&(reinterpret_cast<Unk_SSGInventory&>(g_143ab2a90)))->RemoveItemsInCategory(nTab);
    }
    else if (nMode == 0)
    {
        int nItemId = packet.ReadInt32();
        __int64 nItemUid = packet.ReadInt64();
        short nAmount = packet.ReadInt16();
        int nRarity = packet.ReadInt32();

#ifdef MS2_GMS2
        CString strUnused = packet.ReadUnicodeStringA();
#endif  // MS2_GMS2
        MS2Ptr<CItem> spItem(new CItem());
        if (spItem->FUN_140523c40(nItemId, nRarity, 0))
        {
            spItem->SetObjectId(g_upperTargetId);
            spItem->SetItemUid(nItemUid);
            spItem->SetSlot(nAmount);
            spItem->ReadFromStream(packet);
            ((Unk_Inventory*)(Unk_SSGInventory*)&(reinterpret_cast<Unk_SSGInventory&>(g_143ab2a90)))->AddItem(spItem.get());
            int bNotify = 1;
            MyPC* pPC = ((MyPC*)WorldService::GetInstance()->GetLocalPlayer());
            if (pPC != 0 && pPC->FUN_141527eb0() != 0)
                bNotify = 0;
            if (bNotify)
                ((class Unk_SSGItemHub*)GetItemEventDispatcher())->vfunc_1(spItem.get());
        }
    }
    else if (nMode == 7 /*GMS2 8*/)
    {
        __int64 nItemUid = packet.ReadInt64();
        int nArg = packet.ReadInt32();
        CStringW strName = packet.ReadUnicodeString();
        MS2Ptr<CItem> spItem = g_143ab2a90.FindItemByUid(nItemUid);
        if (spItem.get() != 0)
        {
            spItem->SetNew(1);
            if (!strName.IsEmpty())
                spItem->FUN_140529500(strName);
            if (spItem->GetData()->IsCashItem())
                PlayItemSound(spItem->GetData());
            int bNotify = 1;
            MyPC* pPC = ((MyPC*)WorldService::GetInstance()->GetLocalPlayer());
            if (pPC != 0 && pPC->FUN_141527eb0() != 0)
                bNotify = 0;
            if (bNotify)
                ((class Unk_SSGItemHub*)GetItemEventDispatcher())->vfunc_4(spItem.get(), nArg);
            if (FUN_140166410()->IsFeatureEnabled(0xe8))
            {
                if (spItem->GetData()->FUN_14053cbc0())
                    g_143ab2a90.FUN_140a66ae0(spItem);
            }
        }
    }
    else if (nMode == 6 /*GMS2 7*/)
    {
        int nCount = static_cast<unsigned short>(packet.ReadInt16());
        for (int i = 0; i < nCount; i++)
        {
            int nItemId = packet.ReadInt32();
            __int64 nItemUid = packet.ReadInt64();
            short nAmount = packet.ReadInt16();
            int nRarity = packet.ReadInt32();
            MS2Ptr<CItem> spItem(new CItem());
            if (spItem->FUN_140523c40(nItemId, nRarity, 0))
            {
                spItem->SetObjectId(g_upperTargetId);
                spItem->SetItemUid(nItemUid);
                spItem->SetSlot(nAmount);
                spItem->ReadFromStream(packet);
                spItem->SetNew(0);
                ((Unk_Inventory*)(Unk_SSGInventory*)&(reinterpret_cast<Unk_SSGInventory&>(g_143ab2a90)))->AddItem(spItem.get());
                ((class Unk_SSGItemHub*)GetItemEventDispatcher())->vfunc_1(spItem.get());
            }
        }
    }
    else if (nMode == 1)
    {
        __int64 nItemUid = packet.ReadInt64();
        MS2Ptr<CItem> spItem = g_143ab2a90.FindItemByUid(nItemUid);
        if (!spItem)
            return;
        if (spItem->FUN_140526b90() >= 0)
            ((class Unk_SSGItemHub*)GetItemEventDispatcher())->vfunc_21(spItem.get());
        ((Unk_Inventory*)(Unk_SSGInventory*)&(reinterpret_cast<Unk_SSGInventory&>(g_143ab2a90)))->RemoveItem(nItemUid);
        ((class Unk_SSGItemHub*)GetItemEventDispatcher())->vfunc_2(spItem.get(), false);
    }
    else if (nMode == 2)
    {
        __int64 nItemUid = packet.ReadInt64();
        int nAmount = packet.ReadInt32();
        MS2Ptr<CItem> spItem = g_143ab2a90.FindItemByUid(nItemUid);
        if (!spItem)
            return;
        int nOld = spItem->GetCount();
        spItem->SetCountClamped(nAmount);
        int bNotify = 1;
        MyPC* pPC = ((MyPC*)WorldService::GetInstance()->GetLocalPlayer());
        if (pPC != 0 && pPC->FUN_141527eb0() != 0)
            bNotify = 0;
        if (bNotify)
            ((class Unk_SSGItemHub*)GetItemEventDispatcher())->vfunc_3(spItem.get(), nAmount - nOld);
    }
    else if (nMode == 3)
    {
        MS2Ptr<CItem> aspItem[2] = { 0, 0 };
        for (int i = 0; i < 2; i++)
        {
            __int64 nItemUid = packet.ReadInt64();
            short nSlot = packet.ReadInt16();
            if (nItemUid == 0)
            {
                Unk_SSGDlgInv* pDlg = ((Unk_SSGDlgInv*)Unk_BreakDialog<UIInventoryDialog>(0x4e2d));
                if (pDlg != 0)
                {
                    int nTab = pDlg->GetSelectedTab();
                    MS2Ptr<CItem> spItem = g_143ab2a90.GetItemAt(nTab, nSlot);
                    if (spItem.get() != 0)
                        ((class Unk_SSGItemHub*)GetItemEventDispatcher())->vfunc_2(spItem.get(), true);
                }
                continue;
            }
            aspItem[i] = g_143ab2a90.FindItemByUid(nItemUid);
            if (!aspItem[i])
                continue;
            ((Unk_Inventory*)(Unk_SSGInventory*)&(reinterpret_cast<Unk_SSGInventory&>(g_143ab2a90)))->RemoveItem(nItemUid);
            aspItem[i]->SetSlot(nSlot);
        }
        for (unsigned int i = 0; i < 2; i++)
        {
            if (aspItem[i].get() != 0)
                ((Unk_Inventory*)(Unk_SSGInventory*)&(reinterpret_cast<Unk_SSGInventory&>(g_143ab2a90)))->AddItem(aspItem[i].get());
        }
        for (unsigned int i = 0; i < 2; i++)
        {
            if (aspItem[i].get() != 0)
                ((class Unk_SSGItemHub*)GetItemEventDispatcher())->vfunc_3(aspItem[i].get(), 0);
        }
    }
    else if (nMode == 8 /*GMS2 0xa*/)
    {
        FUN_141715860(packet);
    }
    else if (nMode == 0xc /*GMS2 0xe*/)
    {
        int nTab = packet.ReadUInt8();
        int nCount = packet.ReadInt32();
        ((Unk_Inventory*)(Unk_SSGInventory*)&(reinterpret_cast<Unk_SSGInventory&>(g_143ab2a90)))->SetExtraSlots(nTab, nCount);
        Unk_SSGDlgInv* pDlg = ((Unk_SSGDlgInv*)Unk_BreakDialog<UIInventoryDialog>(0x4e2d));
        if (pDlg != 0 && pDlg->vfunc_55() == 0)
            pDlg->PlayExpandEffect();
    }
    else if (nMode == 0xe /*GMS2 0x10*/)
    {
        __int64 nItemUid = packet.ReadInt64();
        if (nItemUid != 0)
        {
            MS2Ptr<CItem> spItem = g_143ab2a90.FindItemByUid(nItemUid);
            if (spItem.get() != 0)
            {
                spItem->ReadFromStream(packet);
                ((class Unk_SSGItemHub*)GetItemEventDispatcher())->vfunc_3(spItem.get(), 0);
            }
        }
    }
    else if (nMode == 0xd /*GMS2 0xf*/)
    {
        int nError = packet.ReadInt32();
        int nCode = nError;
        switch (nCode)
        {
        case 0xc:
            FUN_140d73bc0(0xeb, 0, 0, L"");
            break;
        case 0xd:
            FUN_141275260(0x43, 1, 1);
            PlaySystemSound(DAT_143ae7978, "");
            break;
        case 0x1f:
            FUN_140d73bc0(0x72, 0, 0, L"");
            break;
        case 0x22:
            ((Unk_SSGUIMgr*)TSingleton<CUIService>::GetInstance())->FUN_141add1f0();
            break;
        case 0x23:
            FUN_140d73bc0(0xfd, 0, 0, L"");
            break;
        case 0x24:
            FUN_140d73bc0(0xfe, 0, 0, L"");
            break;
        case 0x25:
            ShowMessageBox(GetStringCommonByKey(L"s_item_err_Invalid_slot_codi"), 0, 0, L"");
            break;
        case 0x26:
            ShowMessageBox(GetStringCommonByKey(L"s_item_err_not_active_tab"), 0, 0, L"");
            break;
        case 0x28:
        {
            int nItemId = packet.ReadInt32();
            unsigned short nCount = packet.ReadInt16();
            ShowMessageBox(FUN_14028dee0<CStringW, unsigned short>(0x941, TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, nItemId), nCount), 0, 0, L"");
            break;
        }
        case 0x29:
        {
            int nItemId = packet.ReadInt32();
            unsigned short nCount = packet.ReadInt16();
            Unk_SSGFormatMsg(0x942 /*GMS2 0x962*/, 1, 1, TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, nItemId), nCount);
            break;
        }
        case 0x2a:
            FUN_140d73bc0(0xd7, 0, 0, L"");
            break;
        default:
            ShowMessageBox(BlockFormat<int>(0xcd, nError), 0, 0, L"");
            break;
        }
    }
    else if (nMode == 0xa /*GMS2 0xc*/)
    {
        FUN_140d73bc0(0x2a2, 0, 0, L"");
    }
    FUN_140d86260()->vfunc_56(nMode);
}
MS2_REPLACE_METHOD(0x141713FB0, CSceneStateGame, OnItemInventory, 6229, 0xDF6CC70B);
// @0x141715860
void CSceneStateGame::FUN_141715860(CInPacket& packet)
{
    int nCheck = packet.ReadInt32();
    int nCount = static_cast<unsigned short>(packet.ReadInt16());
    int nNew = 0;
    if (nCheck < 0)
    {
        MS2_ASSERT_AT(0xadb, FALSE);
        return;
    }
    for (int i = 0; i < nCount; i++)
    {
        int nItemId = packet.ReadInt32();
        __int64 nItemUid = packet.ReadInt64();
        short nAmount = packet.ReadInt16();
        int nRarity = packet.ReadInt32();
        MS2Ptr<CItem> spItem(new CItem());
        if (spItem->FUN_140523c40(nItemId, nRarity, 0))
        {
            spItem->SetObjectId(g_upperTargetId);
            spItem->SetItemUid(nItemUid);
            spItem->SetSlot(nAmount);
            spItem->ReadFromStream(packet);
            if (spItem->IsExpired() == true)
                nNew++;
            ((Unk_Inventory*)(Unk_SSGInventory*)&(reinterpret_cast<Unk_SSGInventory&>(g_143ab2a90)))->AddItem(spItem.get());
            ((class Unk_SSGItemHub*)GetItemEventDispatcher())->vfunc_1(spItem.get());
        }
    }
    Unk_SSGDlgInv* pDlg = ((Unk_SSGDlgInv*)Unk_BreakDialog<UIInventoryDialog>(0x4e2d));
    if (pDlg != 0 && pDlg->vfunc_55() == 0)
        pDlg->FUN_141999e00();
}
MS2_REPLACE_METHOD(0x141715860, CSceneStateGame, FUN_141715860, 869, 0x0FAB05F1);

// The equip packet header (?\unit_1407a4f20.cpp decodes it): owner, item id, uid, slot, rarity, item type.
struct Unk_1407a8050
{
    Unk_1407a8050() : m_00(0), m_04(0), m_08(0), m_14(0), m_18(0) {}   // 0x141745ff0
    int m_00, m_04; __int64 m_08; int /*GMS2 CString*/ m_10; int m_14; int m_18;
};
void FUN_1407a8100(Unk_1407a8050& v, CInputStream& in);

#ifdef MS2_GMS2
int GetSlotType(CString strName);                                           // the number of a slot name
#endif  // MS2_GMS2
extern CStringW DAT_143ae7980;                              // L"useBindEquipItem" (the bind confirm box tag)
UIMessageBox* GetMessageBoxLayer();                              // the open message box

// @0x141716680
void CSceneStateGame::OnItemPutOn(CInPacket& packet)
{
    Unk_1407a8050 kInfo;
    FUN_1407a8100(kInfo, packet);
    int nId = kInfo.m_00;
    int nItemId = kInfo.m_04;
    __int64 nItemUid = kInfo.m_08;
#ifndef MS2_GMS2
    int nSlot = kInfo.m_10;
#else   // MS2_GMS2
    CString nSlot = kInfo.m_10;
#endif  // !MS2_GMS2
    int nRarity = kInfo.m_14;
    int nType = kInfo.m_18;
    int nKind = FUN_140222f60(nType);
    if (nKind == 6)
        return;
    PC* pPC = ((PC*)WorldService::GetInstance()->FindPCById(nId));
    if (pPC == 0)
        return;
    MS2Ptr<CItem> spItem(new CItem());
    if (!spItem->FUN_140523c40(nItemId, nRarity, 0))
        return;
    spItem->SetObjectId(nId);
    spItem->SetItemUid(nItemUid);
#ifndef MS2_GMS2
    spItem->FUN_140526c10(nSlot);
#else   // MS2_GMS2
    spItem->SetEquipSlotName(nSlot);
#endif  // !MS2_GMS2
    if (nKind == 2)
        spItem->SetVariant(nKind);
    spItem->ReadFromStream(packet);
    if (((class GFxSceneService*)(class Unk_SSGSoundCtl*)(((Unk_SSGSoundCtl*)CUserMail::GetGFxSceneService())))->GetSubSceneId() == 0x620001f)
        pPC->vfunc_127(spItem.get(), 1);
    else
        pPC->vfunc_127(spItem.get(), 0);
    MyPC* pMyPC = (MyPC*)efd::DynamicCast<Unk_AkoMyPC, PCBase>(pPC);
    if (pMyPC != 0)
    {
#ifndef MS2_GMS2
        if (((class GFxSceneService*)(class Unk_SSGSoundCtl*)(((Unk_SSGSoundCtl*)CUserMail::GetGFxSceneService())))->GetSubSceneId() == 0x620001f)
        {
            if (nSlot == 1 || nSlot == 3 || nSlot == 2)
            {
                Unk_SSGItemHub* pHub = ((class Unk_SSGItemHub*)GetItemEventDispatcher());
                pHub->vfunc_20(spItem.get());
            }
        }
        else
        {
            Unk_SSGItemHub* pHub = ((class Unk_SSGItemHub*)GetItemEventDispatcher());
            pHub->vfunc_20(spItem.get());
        }
#else   // MS2_GMS2
        ((class Unk_SSGItemHub*)GetItemEventDispatcher())->vfunc_20(spItem.get());
#endif  // !MS2_GMS2
        if (FUN_140166410()->IsFeatureEnabled(0xe8) && ((Unk_Inventory*)(Unk_SSGInventory*)&(reinterpret_cast<Unk_SSGInventory&>(g_143ab2a90)))->IsAutoEquipEnabled() != 0 &&
            ((Unk_Inventory*)(Unk_SSGInventory*)&(reinterpret_cast<Unk_SSGInventory&>(g_143ab2a90)))->FUN_140a66f20() == nItemUid)
        {
            ((Unk_Inventory*)(Unk_SSGInventory*)&(reinterpret_cast<Unk_SSGInventory&>(g_143ab2a90)))->FUN_140a66f40(0);
            ShowSystemNotice(FUN_14028dfa0<CStringW>(CStringW(L"s_msg_item_auto_install_equipment"),
                TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, nItemId)), 1, 1);
            UIMessageBox* pBox = GetMessageBoxLayer();
            if (pBox != 0)
            {
                MS2Ptr<CMsgBoxData> spBox = pBox->GetCurrentBox();
                if (spBox.get() != 0 && spBox->GetExtra() == DAT_143ae7980)
                    pBox->FUN_1419f8120();
            }
        }
    }
}
MS2_REPLACE_METHOD(0x141716680, CSceneStateGame, OnItemPutOn, 1230, 0xCBFF9958);

// @0x141716b60
void CSceneStateGame::OnItemPutOff(CInPacket& packet)
{
    int nId = packet.ReadInt32();
    __int64 nItemUid = packet.ReadInt64();
    PC* pPC = ((PC*)WorldService::GetInstance()->FindPCById(nId));
    if (pPC == 0)
        return;
    MS2Ptr<CItem> pItem = pPC->FUN_141655b80(nItemUid);
    if (!pItem)
        return;
    if (((class GFxSceneService*)(class Unk_SSGSoundCtl*)(((Unk_SSGSoundCtl*)CUserMail::GetGFxSceneService())))->GetSubSceneId() == 0x620001f)
        pPC->vfunc_128(pItem.get(), 1);
    else
        pPC->vfunc_128(pItem.get(), 0);
    void* pHost = (MyPC*)efd::DynamicCast<Unk_AkoMyPC, PCBase>(pPC);
    if (pHost != 0)
    {
        Unk_SSGItemHub* pHub = ((class Unk_SSGItemHub*)GetItemEventDispatcher());
        pHub->vfunc_21(pItem.get());
    }
}
MS2_REPLACE_METHOD(0x141716b60, CSceneStateGame, OnItemPutOff, 415, 0xAD56BCEE);
// @0x141716d10
void CSceneStateGame::OnItemSkinPutOn(CInPacket& packet)
{
    int nId = packet.ReadInt32();
    int nItemId = packet.ReadInt32();
    __int64 nItemUid = packet.ReadInt64();
    int nRarity = packet.ReadInt32();
    int nAmount = packet.ReadInt32();
    PC* pPC = ((PC*)WorldService::GetInstance()->FindPCById(nId));
    if (pPC == 0)
        return;
    MS2Ptr<CItem> spItem(new CItem());
    if (!spItem->FUN_140523c40(nItemId, nRarity, 0))
        return;
    spItem->SetObjectId(nId);
    spItem->SetItemUid(nItemUid);
    spItem->SetSlot(nAmount);
    spItem->ReadFromStream(packet);
    pPC->GetItemCooldowns()->SetItem(spItem);
    void* pHost = (MyPC*)efd::DynamicCast<Unk_AkoMyPC, PCBase>(pPC);
    if (pHost != 0)
    {
        Unk_SSGItemHub* pHub = ((class Unk_SSGItemHub*)GetItemEventDispatcher());
        pHub->vfunc_6(spItem.get());
    }
}
MS2_REPLACE_METHOD(0x141716d10, CSceneStateGame, OnItemSkinPutOn, 740, 0xFABDC7DD);


// @0x141717000
void CSceneStateGame::OnItemSkinPutOff(CInPacket& packet)
{
    int nId = packet.ReadInt32();
    __int64 nItemUid = packet.ReadInt64();
    PC* pPC = ((PC*)WorldService::GetInstance()->FindPCById(nId));
    if (pPC == 0)
        return;
    MS2Ptr<CItem> pItem = pPC->FUN_141655b80(nItemUid);
    if (!pItem)
        return;
    pPC->GetItemCooldowns()->RemoveItemByUid(nItemUid);
    void* pHost = (MyPC*)efd::DynamicCast<Unk_AkoMyPC, PCBase>(pPC);
    if (pHost != 0)
        ((class Unk_SSGItemHub*)GetItemEventDispatcher())->vfunc_5(pItem.get());
}
MS2_REPLACE_METHOD(0x141717000, CSceneStateGame, OnItemSkinPutOff, 314, 0xBDB25741);

// @0x141717140
void CSceneStateGame::OnItemUpdate(CInPacket& packet)
{
    int nId = packet.ReadInt32();
    __int64 nItemUid = packet.ReadInt64();
    PC* pPC = ((PC*)WorldService::GetInstance()->FindPCById(nId));
    if (pPC == 0)
        return;
    MS2Ptr<CEquipItem> pEquip = pPC->GetEquipByUid(nItemUid);
    if (!pEquip)
        return;
    void* pHost = (MyPC*)efd::DynamicCast<Unk_AkoMyPC, PCBase>(pPC);
    if (pHost != 0)
    {
        Unk_SSGItemHub* pHub = ((class Unk_SSGItemHub*)GetItemEventDispatcher());
        pHub->vfunc_23(pEquip->GetItem().get());
    }
    else
    {
        pEquip->GetItem()->ReadFromStream(packet);
        pEquip->FUN_1411dd1c0();
    }
}
MS2_REPLACE_METHOD(0x141717140, CSceneStateGame, OnItemUpdate, 494, 0xF8FCFF09);

// @0x141717340
void CSceneStateGame::OnUserSkinColor(CInPacket& packet)
{
    int nId = packet.ReadInt32();
    NiColor aColor[2];
    aColor[0] = FUN_141b6dea0(packet.ReadInt32());
    aColor[1] = FUN_141b6dea0(packet.ReadInt32());
    PC* pPC = ((PC*)WorldService::GetInstance()->FindPCById(nId));
    if (pPC == 0)
        return;
    pPC->FUN_1416591e0(0, aColor[0]);
    pPC->FUN_1416591e0(1, aColor[1]);
    FUN_141b6f220(FUN_141b6efc0(pPC->GetEntity()), 0, *(struct Unk_Colc const*)&static_cast<class NiColor const&>(pPC->FUN_141659220(0)));
    FUN_141b6f220(FUN_141b6efc0(pPC->GetEntity()), 2, *(struct Unk_Colc const*)&static_cast<class NiColor const&>(pPC->FUN_141659220(1)));
    pPC->FUN_141656780();
    void* pHost = (MyPC*)efd::DynamicCast<Unk_AkoMyPC, PCBase>(pPC);
    if (pHost != 0)
    {
        Unk_SSGItemHub* pHub = ((class Unk_SSGItemHub*)GetItemEventDispatcher());
        pHub->vfunc_24(0);
    }
}
MS2_REPLACE_METHOD(0x141717340, CSceneStateGame, OnUserSkinColor, 531, 0xB87F7FB1);

// @0x141717560
void CSceneStateGame::FUN_141717560(CInPacket& packet)
{
}
MS2_REPLACE_METHOD(0x141717560, CSceneStateGame, FUN_141717560, 11, 0x02239C70);

// @0x141717580
void CSceneStateGame::OnUserBattle(CInPacket& packet)
{
    int nId = packet.ReadInt32();
    int nEmotion = packet.ReadUInt8();
    PCBase* pActor = ((PCBase*)WorldService::GetInstance()->FUN_141bd1200(nId));
    if (pActor != 0)
    {
        if (pActor->GetCurStateId() != 0xe)
            pActor->SetEmotion(nEmotion);
        efd::SmartPointer<Ridee> spRidee(pActor->GetRidee());
        if (spRidee)
            spRidee->SetEmotion(nEmotion);
        if (efd::DynamicCast<MyPC, PCBase>(pActor) != 0)
        {
            PCBase* pTarget = ((PCBase*)WorldService::GetInstance()->FUN_141bd3620());
            if (pTarget != 0)
                pTarget->SetEmotion(nEmotion);
        }
    }
}
MS2_REPLACE_METHOD(0x141717580, CSceneStateGame, OnUserBattle, 297, 0xF8FFE207);

// The object an actor is linked to (FUN_141676a10: a DynamicCast to class 0x06200074 of the world object of +0xb70).
class Unk_SSGLinkedActor : public PCBase
{
public:
};
// @0x141717b40
void CSceneStateGame::OnSkillUse(CInPacket& packet)
{
    __int64 nCastUid = packet.ReadInt64();
    int nSerial = packet.ReadInt32();
    int nActorId = packet.ReadInt32();
    int nSkillId = packet.ReadInt32();
    short nLevel = packet.ReadInt16();
    int nMotion = packet.ReadUInt8();
    Vector3 kPos = packet.ReadVector3Short();
    Vector3 kDir = packet.ReadVector3();
    Vector3 kRot = packet.ReadVector3();
    float fSpeed = packet.ReadShortDiv10();
    bool bEffect = packet.ReadBool();
    int nExtra = 0;
    CString strExtra;
    if (FUN_140166410()->IsFeatureEnabled(0xae))
    {
        bool bHasExtra = packet.ReadBool();
        if (bHasExtra)
        {
            nExtra = packet.ReadInt32();
            strExtra = packet.ReadUnicodeStringA();
        }
    }
    PCBase* pActor = ((PCBase*)WorldService::GetInstance()->FUN_141bd1200(nActorId));
    if (pActor != 0)
    {
#ifndef MS2_GMS2
        Unk_InventorySkillRequest kReq(nSkillId, nLevel);
        kReq.serial = nSerial;
        kReq.tick = nCastUid;
        kReq.unknown14 = nMotion;
        kReq.origin = kPos;
        kReq.direction = kDir;
        kReq.fValue = kRot.z;
#endif  // !MS2_GMS2
        MS2Ptr<Unk_PCBaseComp_b18> spSkill(static_cast<Unk_PCBaseComp_b18*>(new CSkillRecord()));
#ifndef MS2_GMS2
        if (!spSkill->Init(kReq))
#else   // MS2_GMS2
        if (!spSkill->Init(nSerial, nCastUid, nSkillId, nLevel, nMotion, kPos, kDir, kRot))
#endif  // !MS2_GMS2
            return;
        if (FUN_140166410()->IsFeatureEnabled(0xae))
        {
            spSkill->m_nExtra = nExtra;
            spSkill->m_strExtra = strExtra;
        }
        spSkill->m_fSpeed = fSpeed;
        TSingleton<CEffectService>::GetInstance()->SetTick(nSerial);
        pActor->FUN_141673b40(spSkill);
        Unk_SSGLinkedActor* pLinked;
        if (bEffect && (pLinked = static_cast<Unk_SSGLinkedActor*>(pActor->FUN_141676a10())) != 0)
        {
            ((CPet*)pLinked)->PlayEffect(*Client::Constants::GetInstance()->PetEffectSkill.Get());
            pLinked->FUN_14166cc40(0x10);
        }
        MyPC* pMyPC = efd::DynamicCast<MyPC, PCBase>(pActor);
        if (pMyPC != 0)
            TSingleton<UIStatusEventDispatcher>::GetInstance()->FUN_141b0e1d0(nSkillId);
    }
}
MS2_REPLACE_METHOD(0x141717b40, CSceneStateGame, OnSkillUse, 1544, 0xE568A4B3);
// The skill state of an actor (?\stateskill.cpp; the state while FUN_14166c930() == 0x10).
class StateSkill : public State
{
public:
    void FUN_1417ec630(bool /*GMS2 int*/ bA, bool /*GMS2 int*/ bB);                   // sync the cast flags
};
// @0x141718150
void CSceneStateGame::OnSkillSync(CInPacket& packet)
{
    __int64 nCastUid = packet.ReadInt64();
    int nActorId = packet.ReadInt32();
    int nSkillId = packet.ReadInt32();
    short nLevel = packet.ReadInt16();
    int nMotion = packet.ReadUInt8();
    Vector3 kPos = packet.ReadVector3();
    Vector3 kDir = packet.ReadVector3();
    Vector3 kRot = packet.ReadVector3();
    Vector3 kMove = packet.ReadVector3();
#ifndef MS2_GMS2
    bool bA = packet.ReadBool();
    bool bB = packet.ReadBool();
    float fSpeed = packet.ReadFloat();
#else   // MS2_GMS2
    int bA = packet.ReadUInt8();
    int bB = packet.ReadUInt8();
    float fSpeed = packet.ReadFloat();
#endif  // !MS2_GMS2
    PCBase* pActor = ((PCBase*)WorldService::GetInstance()->FUN_141bd1200(nActorId));
    if (pActor != 0)
    {
        MS2Ptr<Unk_PCBaseComp_b18> spCast = pActor->vfunc_103();
        if (!spCast || spCast->m_nSkillUid != nCastUid || spCast->m_nMotion != nMotion || pActor->GetCurStateId() != 0x10)
        {
#ifndef MS2_GMS2
            Unk_InventorySkillRequest kReq(nSkillId, nLevel);
            kReq.serial = 0;
            kReq.tick = nCastUid;
            kReq.unknown14 = nMotion;
            kReq.origin = kPos;
            kReq.direction = kDir;
            kReq.fValue = kRot.z;
#endif  // !MS2_GMS2
            MS2Ptr<Unk_PCBaseComp_b18> spSkill(static_cast<Unk_PCBaseComp_b18*>(new CSkillRecord()));
#ifndef MS2_GMS2
            if (!spSkill->Init(kReq))
#else   // MS2_GMS2
            if (!spSkill->Init(0, nCastUid, nSkillId, nLevel, nMotion, kPos, kDir, kRot))
#endif  // !MS2_GMS2
                return;
            spSkill->m_fSpeed = fSpeed;
            pActor->FUN_141673b40(spSkill);
        }
        else
        {
            spCast->m_kRot = kRot;
            pActor->vfunc_22(reinterpret_cast<efd::Point3&>(kMove));
            if (pActor->GetCurStateId() == 0x10)
            {
                StateSkill* pState = static_cast<StateSkill*>(pActor->FUN_14166ccb0());
                pState->FUN_1417ec630(bA, bB);
            }
        }
    }
}
MS2_REPLACE_METHOD(0x141718150, CSceneStateGame, OnSkillSync, 1309, 0xDAA82545);

// @0x141718680
void CSceneStateGame::OnSkillCancel(CInPacket& packet)
{
    __int64 nSkillUid = packet.ReadInt64();
    int nId = packet.ReadInt32();
    PCBase* pActor = ((PCBase*)WorldService::GetInstance()->FUN_141bd1200(nId));
    if (pActor != 0)
    {
        MS2Ptr<Unk_PCBaseComp_b18> spSkill = pActor->vfunc_103();
        if ((spSkill.get() ? true : false) && spSkill->m_nSkillUid == nSkillUid && pActor->GetCurStateId() == 0x10)
            pActor->FUN_14166ccb0()->vfunc_7(1);
    }
}
MS2_REPLACE_METHOD(0x141718680, CSceneStateGame, OnSkillCancel, 295, 0x1170D80D);
enum Unk_SSGSkillUseError { Unk_SSGSkillUseError_None };   // skill use fail reason (logged through the enum MakeValue)
// @0x1417187b0
// MS2-FUNCTIONAL: code identical; the exe gives eError a lower stack slot than nState/nSlot (0x50 vs 0x58).
void CSceneStateGame::OnSkillUseFailed(CInPacket& packet)
{
    int nMode = packet.ReadUInt8();
    __int64 nSkillUid = packet.ReadInt64();
    unsigned int nSkillId = packet.ReadInt32();
    Unk_SSGSkillUseError eError = static_cast<Unk_SSGSkillUseError>(packet.ReadUInt8());
    MyPC* pMyPC = ((MyPC*)WorldService::GetInstance()->GetLocalPlayer());
    if (pMyPC != 0)
    {
        if (nMode == 5)
        {
            MS2Ptr<Unk_PCBaseComp_b18> spSkill = pMyPC->vfunc_103();
            if (spSkill.get() != 0 && pMyPC->GetCurStateId() == 0x10 && spSkill->m_nSkillUid == nSkillUid)
                pMyPC->FUN_14166ccb0()->vfunc_7(1);
        }
        else if (nMode == 6)
        {
            int nState = packet.ReadInt32();
            if (nState == pMyPC->GetCurStateId())
            {
                State* pState = pMyPC->FUN_14166ccb0();
                if (pState != 0)
                    pState->vfunc_7(1);
            }
        }
        int nSlot = packet.ReadInt32();
        float fCool = packet.ReadShortDiv10();
        int nValue = packet.ReadInt32();
        if (fCool > 0.0f)
        {
            MS2Ptr<SkillData> spRow = reinterpret_cast<SkillDataTable*>(TSingleton<SkillDataTableCli>::GetInstance())->GetSkillData(nSkillId);
            if (spRow.get() != 0)
            {
                int nBaseId = ((SkillData*)(spRow).operator->())->GetRechargeId();
                if (nBaseId != 0)
                    nSkillId = nBaseId;
            }
            pMyPC->GetSkillSystem()->FUN_1417669c0(nSlot, nSkillId, fCool);
        }
        else if (nValue == 0)
        {
            pMyPC->GetSkillSystem()->FUN_141765e70(nSkillId);
        }
        pMyPC->GetSkillSystem()->SetRechargeUsesById(nSkillId, nValue);
        if (((class Unk_SSGCommandLog*)GetLogString()) != 0)
#ifndef MS2_GMS2
            ((class Unk_SSGCommandLog*)GetLogString())->Log(0xb, 0x134, L"OnSkillUseFailed skillID :{0}, errorType :{1}", nSkillId, eError);
#else   // MS2_GMS2
            ;
#endif  // !MS2_GMS2
    }
}
MS2_REPLACE_METHOD(0x1417187b0, CSceneStateGame, OnSkillUseFailed, 955, 0xBEA2CACC);

// @0x141718b80
void CSceneStateGame::OnStateSkill(CInPacket& packet)
{
    int nType = packet.ReadUInt8();
    switch (nType)
    {
    case 6:
    {
        int nId = packet.ReadInt32();
        __int64 nSkillUid = packet.ReadInt64();
        int nSkillId = packet.ReadInt32();
        int nLevel = packet.ReadInt32();
        PC* pPC = ((PC*)WorldService::GetInstance()->FindPCById(nId));
        if (pPC == 0)
            break;
        State* pState = pPC->FUN_14166ccb0();
        if (pState == 0)
            break;
        pState->vfunc_33(true);
    }
    }
}
MS2_REPLACE_METHOD(0x141718b80, CSceneStateGame, OnStateSkill, 347, 0x325308DD);

// Packet 0x55: an npc enters the field.
// The npc object (RTTI CNpc, 0xf40; ctor 0x14108e420 in unit_14108e1e0). Unk_SSGNpc is its member view.
class CNpc : public Unk_SSGNpc
{
public:

#ifdef MS2_GMS2
    static const efd::ClassID CLASS_ID = 0x06200028;
#endif  // MS2_GMS2
    CNpc();
    void SetOwnerId(int nOwnerId);                          // m_nOwnerId = nOwnerId
    MS2Ptr<NpcDataCli> GetNpcData();                        // 0x141093270, a copy of the npc row
    void FUN_1410932c0(bool b);
    void ApplySyncBlock(CByteBuffer& buf);                   // apply a sync block
    void FUN_141092c50(CInPacket& packet);
    void FUN_141094df0(__int64 nExp);                       // pet/npc exp gain
    void SetMaidUid(__int64 n);
    void FUN_141095190(const CString& strName);
    void SetOwnerEffect(CString strModel);
    void FUN_1410951d0(const CString& strScript);           // 0xe8 mode 2
    void FUN_141095290(int n);
    void FUN_141095240(__int64 n);
    void FUN_1410952b0(bool b);
    int IsBoss();                                    // nonzero: the npc carries a custom model block
    char m_pad_eb0[0xf40 - 0xeb0];
};
MS2_CHECK_SIZE(CNpc, 0xf40);
class NotifyAddNpc : public NotifyObject
{
public:
    NotifyAddNpc(efd::SmartPointer<Unk_SSGNpc> spNpc);      // 0x140db4860
    efd::SmartPointer<Unk_SSGNpc> m_spNpc;                  // +0x18
};
MS2_CHECK_SIZE(NotifyAddNpc, 0x20);
template <> bool MS2Ptr<CNpcData>::operator==(CNpcData* p) const;   // 0x1406a9050 (out of unit)
class Unk_PCBaseBuffs { public:  };
MS2Ptr<CNpcData> FindNpcData(int nNpcId);                // the npc table row
// @0x141718cf0
void CSceneStateGame::OnFieldAddNpc(CInPacket& packet)
{
    int nObjId = packet.ReadInt32();
    int nNpcId = packet.ReadInt32();
    Vector3 kPos = packet.ReadVector3();
    Vector3 kDir = packet.ReadVector3();
    Unk_SSGWorld* pWorld = (Unk_SSGWorld*)WorldService::GetInstance();
    kPos.z += 4.0f;
    efd::SmartPointer<Unk_SSGNpc> spNpc = new (efd::MemHint(efd::MemHint::NONE)) CNpc;
    MS2Ptr<CNpcData> spData = FindNpcData(nNpcId);
    if (spData == 0)
        return;
    if (spData->IsBoss())
    {
        CString strName = packet.ReadString();
        ((CNpc*)spNpc.operator->())->FUN_141095190(strName);
    }
    spNpc->SetObjectId(nObjId);
    spNpc->vfunc_19(reinterpret_cast<efd::Point3&>(kPos));
    spNpc->vfunc_21(reinterpret_cast<efd::Point3&>(kDir));
    if (spNpc->vfunc_124(nNpcId) == 0)
        return;
    spNpc->vfunc_90(&packet);
    int bHidden = packet.ReadUInt8();
    if (bHidden != 0)
        spNpc->vfunc_125(0);
    ((AdditionalCliList*)(Unk_PCBaseBuffs*)(spNpc->FUN_1416749a0()))->DecodeListPacket(packet);
    ((CNpc*)spNpc.operator->())->SetMaidUid(packet.ReadInt64());
    spNpc->FUN_14174a560(packet.ReadUInt8());
    spNpc->FUN_14174a580(packet.ReadInt32());
    spNpc->FUN_14174a4f0(packet.ReadInt32());
    if (((CNpc*)spNpc.operator->())->IsBoss() != 0)
    {
        ((CNpc*)spNpc.operator->())->SetOwnerEffect(packet.ReadUnicodeStringA());
        int nCount = packet.ReadInt32();
        for (int i = 0; i < nCount; i++)
        {
            int nId = packet.ReadInt32();
            short nType = packet.ReadInt16();
            TSingleton<CFilePreload>::GetInstance()->FUN_141210540(nId, nType, 4);
        }
        ((CNpc*)spNpc.operator->())->FUN_141095290(packet.ReadInt32());
    }
    if (spData->HasPropertyTag(5) == true)
        ((CNpc*)spNpc.operator->())->FUN_141095240(packet.ReadInt64());
    bool bFlag = packet.ReadUInt8() == 1;
    ((CNpc*)spNpc.operator->())->FUN_1410952b0(bFlag);
    if (((WorldService*)(Unk_SSGWorld*)(pWorld))->OnObjectCreated(spNpc, 0, 1) == 0)
        return;
    FUN_140939a10()->Post(MS2Ptr<NotifyObject>(new NotifyAddNpc(spNpc)));
}
MS2_REPLACE_METHOD(0x141718CF0, CSceneStateGame, OnFieldAddNpc, 2289, 0x593CABAD);

// @0x1417195f0
void CSceneStateGame::OnFieldRemoveNpc(CInPacket& packet)
{
    int nId = packet.ReadInt32();
    Unk_SSGWorld* pWorld = (Unk_SSGWorld*)WorldService::GetInstance();
    Unk_SSGNpc* pNpc = ((Unk_SSGNpc*)((WorldService*)(Unk_SSGWorld*)(pWorld))->FindNpcById(nId));
    if (pNpc == 0)
        return;
    int n = static_cast<CNpc*>(pNpc)->GetNpcData()->m_model.m_nSpawnAlphaAnimation;
    if (n != 0)
        pNpc->vfunc_40(1.0f, 0.0f, 0.0f, 0.5f);
    static_cast<CNpc*>(pNpc)->FUN_1410932c0(false);
    ((WorldService*)(Unk_SSGWorld*)(pWorld))->FUN_141bbbcf0(nId, 1);
    FUN_140939a10()->Post(MS2Ptr<NotifyObject>(new NotifyRemoveNpc(efd::SmartPointer<Unk_SSGNpc>(pNpc))));
}
MS2_REPLACE_METHOD(0x1417195f0, CSceneStateGame, OnFieldRemoveNpc, 455, 0xC7E9BA24);

// @0x1417197c0
void CSceneStateGame::OnFieldDeadNpc(CInPacket& packet)
{
    int nId = packet.ReadInt32();
    Unk_SSGNpc* pNpc = ((Unk_SSGNpc*)WorldService::GetInstance()->FindNpcById(nId));
    if (pNpc == 0)
        return;
    pNpc->vfunc_125(1);
}
MS2_REPLACE_METHOD(0x1417197c0, CSceneStateGame, OnFieldDeadNpc, 113, 0xF86CD5AB);

// @0x141719840
void CSceneStateGame::OnNpcControl(CInPacket& packet)
{
    int nCount = (unsigned short)packet.ReadInt16();
    CByteBuffer buf /*GMS2 buf(CByteBuffer::kInPlace)*/;
    for (int i = 0; i < nCount; i++)
    {
        int nSize = (unsigned short)packet.ReadInt16();
        buf.Clear /*GMS2 buf.ResetInPlace*/();
        buf.FUN_140715230 /*GMS2 buf.GrowInPlace*/(nSize);
        packet.ReadBytes(buf.GetBuffer(), nSize);
        int nId = buf.CByteBuffer::ReadInt32();
        Unk_SSGNpc* pNpc = ((Unk_SSGNpc*)WorldService::GetInstance()->FindNpcById(nId));
        if (pNpc != 0)
            ((CNpc*)pNpc)->ApplySyncBlock(buf);
    }
}
MS2_REPLACE_METHOD(0x141719840, CSceneStateGame, OnNpcControl, 329, 0xF8C75F47);

// @0x141719990
void CSceneStateGame::OnInteractNpc(CInPacket& packet)
{
    int nId = packet.ReadInt32();
    Unk_SSGNpc* pNpc = ((Unk_SSGNpc*)WorldService::GetInstance()->FindNpcById(nId));
    if (pNpc == 0)
        return;
    char cFlag = packet.ReadUInt8();
    pNpc->FUN_14174a560(cFlag);
}
MS2_REPLACE_METHOD(0x141719990, CSceneStateGame, OnInteractNpc, 142, 0xE0A802D1);

// @0x141719a30
void CSceneStateGame::OnNpcTalk(CInPacket& packet)
{
    TSingleton<UITalkManager>::GetInstance()->OnTalkPacket(packet);
}
MS2_REPLACE_METHOD(0x141719a30, CSceneStateGame, OnNpcTalk, 37, 0xEF938A5F);

// @0x141721270
void CSceneStateGame::OnTrigger(CInPacket& packet)
{
    ((CTriggerService*)(Unk_SSGad4b90*)(((class Unk_SSGad4b90*)GetTriggerService())))->FUN_141861840((CInPacket*)(CInPacket*)&(packet));
}
MS2_REPLACE_METHOD(0x141721270, CSceneStateGame, OnTrigger, 37, 0x55E34197);

// @0x1417212a0
void CSceneStateGame::OnFunctionCube(CInPacket& packet)
{
    ((CFunctionCubeService*)(Unk_SSG9670b0*)(((class Unk_SSG9670b0*)GetFunctionCubeService())))->FUN_14122f270((CInPacket*)(CInPacket*)&(packet));
}
MS2_REPLACE_METHOD(0x1417212a0, CSceneStateGame, OnFunctionCube, 37, 0xF8895DB9);

// @0x1417212d0
void CSceneStateGame::OnBreakable(CInPacket& packet)
{
    int nMode = packet.ReadUInt8();
    int nCount = 0;
    if (nMode == 1)
        nCount = 1;
    else if (nMode == 0)
        nCount = packet.ReadInt32();
    for (int i = 0; i < nCount; i++)
    {
        CString strName = packet.ReadString();
        int nState = packet.ReadUInt8();
        int nA = packet.ReadUInt8();
        int nB = packet.ReadInt32();
        int nC = packet.ReadInt32();
        MS2Ptr<Unk_RideeFieldObj> spObj = WorldService::GetInstance()->FindMarkerByName(strName);
        if (spObj.get() != 0)
        {
            ((CBreakableObject*)(spObj).operator->())->SetState(nState, 0);
            ((CBreakableObject*)(spObj).operator->())->FUN_140adeaa0(nA, nB, nC);
        }
        else
        {
            efd::SmartPointer<CubeMapInformationService> spService(egf::g_bapiContext.GetSystemServiceAs<CubeMapInformationService>());
            if (spService)
                ((CubeMapInformationService*)(spService).operator->())->FUN_1410caa60((ATL::CStringT<char, StrTraitMFC_DLL<char, ATL::ChTraitsCRT<char>>> const*)(ATL::CStringT<char, StrTraitMFC_DLL<char, ATL::ChTraitsCRT<char>>> const*)&(strName), nState);
        }
    }
}
MS2_REPLACE_METHOD(0x1417212d0, CSceneStateGame, OnBreakable, 709, 0x5D2F19F9);

// @0x141721c50
void CSceneStateGame::OnBuddy(CInPacket& packet)
{
    if (reinterpret_cast<Unk_SSG97a780*>(TSingleton<CBuddyManager>::GetInstance()) != 0)
        TSingleton<CBuddyManager>::GetInstance()->OnBuddy(reinterpret_cast<Unk_BuddyInput&>(packet));
}
MS2_REPLACE_METHOD(0x141721c50, CSceneStateGame, OnBuddy, 47, 0xF8C8662A);

// @0x141721c90
void CSceneStateGame::OnAdminBlock(CInPacket& packet)
{
    if (((class Unk_SSGa6a830*)GetBlockManager()) != 0)
        ((CBlockManager*)(Unk_SSGa6a830*)(((class Unk_SSGa6a830*)GetBlockManager())))->OnBlockPacket((void*)(CInPacket*)&(packet));
}
MS2_REPLACE_METHOD(0x141721c90, CSceneStateGame, OnAdminBlock, 47, 0x45BF210A);

// @0x141731ac0
void CSceneStateGame::OnItemDismantle(CInPacket& packet)
{
    ((class CItemBreakManager*)GetItemBreakManager())->OnItemDismantlePacket(reinterpret_cast<class Unk_BreakPacket&>(packet));
}
MS2_REPLACE_METHOD(0x141731ac0, CSceneStateGame, OnItemDismantle, 37, 0x0832EFFE);

// @0x141731af0
void CSceneStateGame::OnItemLock(CInPacket& packet)
{
    ((CItemLockManager*)(Unk_SSG535310*)(FUN_140535310()))->OnItemLockPacket(packet);
}
MS2_REPLACE_METHOD(0x141731af0, CSceneStateGame, OnItemLock, 37, 0x324CBB58);

// @0x141732ac0
void CSceneStateGame::OnFieldMaid(CInPacket& packet)
{
    TSingleton<CFieldMaidManager>::GetInstance()->OnPacket(&packet);
}
MS2_REPLACE_METHOD(0x141732ac0, CSceneStateGame, OnFieldMaid, 37, 0x8634E0BC);

// @0x141732af0
void CSceneStateGame::OnUserMaid(CInPacket& packet)
{
    TSingleton<CUserMaidManager>::GetInstance()->OnPacket(&packet);
}
MS2_REPLACE_METHOD(0x141732af0, CSceneStateGame, OnUserMaid, 37, 0x8D93BFEE);

// @0x141733140
void CSceneStateGame::OnWebOpen(CInPacket& packet)
{
    int nType = packet.ReadUInt8();
    CString strUrl = packet.ReadUnicodeStringA();
    CString strTarget(strUrl);
    TSingleton<CWebBrowserService>::GetInstance()->ExpandUrlPrefix(strTarget, strUrl);
    if (nType == 1)
    {
        if (FUN_140166410()->IsFeatureEnabled(0x3f) == true)
        {
            UIGameRankingDialog* pDlg = FUN_140b2d030(0x4f24);
            if (pDlg != 0)
            {
                pDlg->SelectCategoryByUrl(strUrl);
                TSingleton<CUIService>::GetInstance()->OpenDialog((eUIClassID)(0x4f24));
                return;
            }
        }
        if (!FUN_140166410()->IsFeatureEnabled(0x3b))
            return;
        UIWebBrowser* pBrowser = FindWebBrowser(0x4e6a);
        if (pBrowser == 0)
            return;
        pBrowser->Navigate(strTarget, true);
        Unk_AchieveLog<CString>((class CLogString*)GetLogString(), 0xc, 0x13, L"Open URL in Maview: {0}", strUrl);
    }
    else if (nType == 0)
    {
        ((Unk_SSGWorld*)WorldService::GetInstance())->FUN_141bd9950(strTarget);
        Unk_AchieveLog<CString>((class CLogString*)GetLogString(), 0xc, 0x13, L"Open URL in External Browser: {0}", strUrl);
    }
    else if (nType == 2)
    {
        if (FUN_140166410()->IsFeatureEnabled(0x5c) == true)
        {
            UIWebBrowser* pBrowser = FindWebBrowser(0x4e6a);
            if (pBrowser == 0)
                return;
            pBrowser->Navigate(strTarget, true);
            Unk_AchieveLog<CString>((class CLogString*)GetLogString(), 0xc, 0x13, L"Open URL in AdventureBar: {0}", strUrl);
        }
    }
}
MS2_REPLACE_METHOD(0x141733140, CSceneStateGame, OnWebOpen, 758, 0xE8555A88);

// @0x141733440
void CSceneStateGame::OnNewsNotification(CInPacket& packet)
{
    int nMode = packet.ReadUInt8();
    switch (nMode)
    {
    case 0:
        {
            CString strUrl = packet.ReadUnicodeStringA();
            unsigned char bInGame = packet.ReadUInt8();
            int nType = packet.ReadInt32();
            if (!bInGame)
            {
                TSingleton<CWebBrowserService>::GetInstance()->SendTokenToBrowser(nType, strUrl);
            }
            else
            {
                switch (nType)
                {
                case 0:
                    {
                        UIWebBrowser* pDlg = FindWebBrowser(0x4e6a);
                        if (pDlg != 0)
                            pDlg->vfunc_89(strUrl);
                    }
                    break;
                case 1:
                    {
                        UIVisitorsBookDialog* pDlg = Unk_SSGGetDialog<UIVisitorsBookDialog>(0x4ed9);
                        if (pDlg != 0)
                            pDlg->vfunc_89(strUrl);
                    }
                    break;
                case 2:
                    {
                        UINoticeDialog* pDlg = Unk_SSGGetDialog<UINoticeDialog>(0x4ee9);
                        if (pDlg != 0)
                            pDlg->vfunc_89(strUrl);
                    }
                    break;
                case 5:
                    {
                        UIWebBrowserPopup* pDlg = GetWebBrowserPopup(0x4f40);
                        if (pDlg != 0)
                            pDlg->vfunc_89(strUrl);
                    }
                    break;
                }
            }
        }
        break;
    }
}
MS2_REPLACE_METHOD(0x141733440, CSceneStateGame, OnNewsNotification, 528, 0x7F5A9213);

// @0x141734c70
void CSceneStateGame::OnFishing(CInPacket& packet)
{
    TSingleton<CFishingManager>::GetInstance()->FUN_140cd9840(&packet);
}
MS2_REPLACE_METHOD(0x141734c70, CSceneStateGame, OnFishing, 37, 0x3370C6DF);

// @0x1417353b0
void CSceneStateGame::OnPlayInstrument(CInPacket& packet)
{
    ((class Unk_SSGc8dac0*)GetInstrumentManager())->FUN_140d061b0(packet);
}
MS2_REPLACE_METHOD(0x1417353b0, CSceneStateGame, OnPlayInstrument, 37, 0x814EE860);

// @0x141722f70
void CSceneStateGame::OnMassiveEvent(CInPacket& packet)
{
    Unk_SSGDlg4e4c* pDlg = ((class Unk_SSGDlg4e4c*)FindMassiveEvent(0x4e4c));
    if (pDlg != 0)
        ((UIMassiveEvent*)(Unk_SSGDlg4e4c*)(pDlg))->FUN_1419f5e90((CInPacket*)(CInPacket*)&(packet));
}
MS2_REPLACE_METHOD(0x141722f70, CSceneStateGame, OnMassiveEvent, 57, 0x8318DC96);

// @0x141723260
void CSceneStateGame::OnCinematic(CInPacket& packet)
{
    UICutSceneCinematic* pDlg = (UICutSceneCinematic*)FindCutSceneCinematic(0x4e52);
    if (pDlg != 0)
        pDlg->OnPacket(packet);
}
MS2_REPLACE_METHOD(0x141723260, CSceneStateGame, OnCinematic, 57, 0x8F3BC42A);

// @0x141731160
void CSceneStateGame::OnGuideRecord(CInPacket& packet)
{
    FUN_1409331e0()->ReceiveStates(packet);
}
MS2_REPLACE_METHOD(0x141731160, CSceneStateGame, OnGuideRecord, 37, 0x18BEB48B);

// @0x1417343c0
void CSceneStateGame::OnWorld(CInPacket& packet)
{
    ((Unk_SSGWorld*)WorldService::GetInstance())->FUN_141bca220();
}
MS2_REPLACE_METHOD(0x1417343c0, CSceneStateGame, OnWorld, 32, 0xFBF9896B);

// @0x141734930
void CSceneStateGame::FUN_141734930(CInPacket& packet)
{

#ifdef MS2_GMS2
    if (!FUN_140166410()->IsFeatureEnabled(8))
        return;
    PC* pPC = ((PC*)WorldService::GetInstance()->GetLocalPlayer());
    if (pPC == 0)
        return;
    int nMode = packet.ReadUInt8();
    if (nMode == 0)
    {
        int nId = packet.ReadInt32();
        MS2Ptr<CPotentialAbilityManager>(pPC->m_spPotentialAbility)->Learn(nId);
    }
    else if (nMode == 1)
    {
        MS2Ptr<CPotentialAbilityManager>(pPC->m_spPotentialAbility)->RemoveAll();
    }
#endif  // MS2_GMS2
}

// @0x1417353e0
void CSceneStateGame::OnFieldProperty(CInPacket& packet)
{
    WorldService::GetInstance()->FUN_141bca6d0((void*)(CInPacket*)&(packet));
}
MS2_REPLACE_METHOD(0x1417353e0, CSceneStateGame, OnFieldProperty, 37, 0xAEE8CE21);

// @0x141735410
void CSceneStateGame::OnGameEventUserValue(CInPacket& packet)
{
    FUN_140930fe0(packet);
}
MS2_REPLACE_METHOD(0x141735410, CSceneStateGame, OnGameEventUserValue, 29, 0x1B221102);

class Unk_MData* FUN_1409670c0();   // the definer's return type; read through this unit's CMasteryTable view
#define FUN_1409670c0() ((CMasteryTable*)FUN_1409670c0())
// Packet 0xcd: life-skill mastery (exp and grade changes, rewards, recipe unlocks).
class CFishingTable { public: CStringW FUN_1403b2240(int nGrade); };     // the fishing grade name
class UIFishingBookDialog : public UIDialog { public: void SetFisher(); };     // refresh
class UIFishingBookDialog;
#ifndef MS2_GMS2
template <class T> T* Unk_FmGetDialog(eUIClassID nId);   // the dialog of class T
#else   // MS2_GMS2
template <class T> MS2_GMS2_FIND_UI(T*, Unk_FmGetDialog, T, eUIClassID)
#endif  // !MS2_GMS2
class UIPlayInstrumentDialog : public UIDialog { public: void UpdateMasteryBar(); };  // refresh
class UIPlayInstrumentDialog;
#ifndef MS2_GMS2
template <class T> T* Unk_ImGetDialog(int nId);   // the dialog of class T
#else   // MS2_GMS2
template <class T> MS2_GMS2_FIND_UI(T*, Unk_ImGetDialog, T, int)
#endif  // !MS2_GMS2
extern ATL::CAtlMap<unsigned int, int> DAT_143ab31a0;       // mastery id -> value
// @0x141735440
void CSceneStateGame::OnMastery(CInPacket& packet)
{
    MyPC* pMyPC = ((MyPC*)WorldService::GetInstance()->GetLocalPlayer());
    if (pMyPC == 0)
        return;
    int nMode = packet.ReadUInt8();
    if (nMode == 0)
    {
        int nType = packet.ReadUInt8();
        int nExp = packet.ReadInt32();
        int nSubType = packet.ReadInt32();
        int nOldGrade = static_cast<PC*>(static_cast<PCBase*>(pMyPC))->GetMasteryGrade(nType);
        unsigned int nGain = nExp - static_cast<PC*>(static_cast<PCBase*>(pMyPC))->GetMastery(nType);
        static_cast<PC*>(static_cast<PCBase*>(pMyPC))->SetMastery(nType, nExp);
        int bGradeUp = static_cast<PC*>(static_cast<PCBase*>(pMyPC))->GetMasteryGrade(nType) != nOldGrade;
        if (nType == 1)
        {
            if (bGradeUp)
            {
                int nGrade = static_cast<PC*>(static_cast<PCBase*>(pMyPC))->GetMasteryGrade(1);
                CStringW strGrade = TSingleton<CFishingTable>::GetInstance()->FUN_1403b2240(nGrade);
                if (nGrade == FUN_1409670c0()->MaxGrade(1))
                    FUN_1412751b0(FUN_14028dfa0<CStringW>(CStringW(L"s_fishing_grade_up_max"), strGrade), 10);
                else
                    FUN_1412751b0(FUN_14028dfa0<CStringW>(CStringW(L"s_fishing_grade_up"), strGrade), 10);
            }
            UIFishingBookDialog* pBook = Unk_FmGetDialog<UIFishingBookDialog>((eUIClassID)(0x4ee6));
            if (pBook != 0 && pBook->FUN_141924630())
                pBook->SetFisher();
        }
        else if (nType == 2)
        {
            UIPlayInstrumentDialog* pInstrument = Unk_ImGetDialog<UIPlayInstrumentDialog>(0x4eec);
            if (pInstrument != 0 && pInstrument->FUN_141924630())
                pInstrument->UpdateMasteryBar();
            if (nGain > 0 && nOldGrade != 4)
            {
                CStringW strMsg = FUN_14028dfa0<unsigned>(CStringW(L"s_play_instrument_mastery"), nGain);
                FUN_1412751b0(strMsg, 0x14);
            }
        }
        else if (nType == 0xb)
        {
            int bEvent = 0;
            if (nSubType == 0xc80)
            {
                if (((class Unk_SSG1c0d90*)GetGameRule())->IsPetMasteryEventActive())
                    bEvent = 1;
            }
            else
            {
                if (((class Unk_SSG1c0d90*)GetGameRule())->FUN_14047f300())
                    bEvent = 1;
            }
            if (bEvent)
            {
                CStringW strMsg = FUN_14028dfa0<unsigned>(CStringW(L"s_pettaming_mastery_event"), nGain);
                FUN_1412751b0(strMsg, 0x14);
            }
            else
            {
                CStringW strMsg = FUN_14028dfa0<unsigned>(CStringW(L"s_pettaming_mastery"), nGain);
                FUN_1412751b0(strMsg, 0x14);
            }
        }
        else
        {
            if (nType == 5 || nType == 6)
                ((class Unk_SSG9670b0*)GetFunctionCubeService())->FUN_141232260();
            UIMasteryDialog* pMastery = GetUIDialog<UIMasteryDialog>(0x4f1e);
            if (pMastery != 0)
                pMastery->FUN_140eb4c10(nType, bGradeUp);
            if (bGradeUp)
            {
                Unk_SSGDlg4e28* pDlg = ((class Unk_SSGDlg4e28*)FindGameMenuDialog(0x4e28));
                if (pDlg != 0)
                    pDlg->FUN_141938190();
            }
            if (FUN_1409670c0()->IsProductionType(nType))
                ((Unk_SSGWorld*)WorldService::GetInstance())->FUN_141bc5e20(6);
        }
    }
    else if (nMode == 1)
    {
        int nRecipe = packet.ReadInt32();
        int nCount = packet.ReadInt32();
        DAT_143ab31a0.SetAt(nRecipe, 1);
        UIRewardNotify* pChat = FindRewardNotify(0x4e5d);
        if (pChat != 0)
        {
            for (int i = 0; i < nCount; i++)
            {
                int nItemId = packet.ReadInt32();
                int nAmount = static_cast<unsigned short>(packet.ReadInt16());
                pChat->FUN_141abf6e0(nItemId, nAmount);
            }
        }
        UIMasteryDialog* pMastery = GetUIDialog<UIMasteryDialog>(0x4f1e);
        if (pMastery != 0)
        {
            int nType = FUN_1409670c0()->TypeFromID(nRecipe);
            int nIndex = FUN_1409670c0()->GradeFromID(nRecipe);
            pMastery->AddLevelGuide(nType, nIndex);
            pMastery->FUN_140eb4be0();
        }
        Unk_SSGDlg4e28* pDlg = ((class Unk_SSGDlg4e28*)FindGameMenuDialog(0x4e28));
        if (pDlg != 0)
            pDlg->FUN_141938190();
    }
    else if (nMode == 2)
    {
        int nType = static_cast<unsigned short>(packet.ReadInt16());
        int nCount = packet.ReadInt32();
        UIRewardNotify* pChat = FindRewardNotify(0x4e5d);
        if (pChat != 0)
        {
            for (int i = 0; i < nCount; i++)
            {
                int nItemId = packet.ReadInt32();
                int nAmount = static_cast<unsigned short>(packet.ReadInt16());
                pChat->FUN_141abf6e0(nItemId, nAmount);
            }
        }
        UIMasteryDialog* pMastery = GetUIDialog<UIMasteryDialog>(0x4f1e);
        if (pMastery != 0)
            pMastery->SetPendingSub(nType);
    }
    else if (nMode == 3)
    {
        int nRecipeId = static_cast<unsigned short>(packet.ReadInt16());
        TSingleton<CMasteryManager>::GetInstance()->FUN_140b6d710((Unk_MasteryResult)nRecipeId);
    }
}
MS2_REPLACE_METHOD(0x141735440, CSceneStateGame, OnMastery, 2437, 0x2F06ECD1);

// @0x14173a0d0
void CSceneStateGame::FUN_14173a0d0(CInPacket& packet)
{
}

// @0x14173a5b0
void CSceneStateGame::OnCameraInterpolation(CInPacket& packet)
{
    ((CTriggerService*)(Unk_SSGad4b90*)(((class Unk_SSGad4b90*)GetTriggerService())))->OnCameraInterpolation((CInPacket*)(CInPacket*)&(packet));
}
MS2_REPLACE_METHOD(0x14173a5b0, CSceneStateGame, OnCameraInterpolation, 37, 0xDB58DC13);

// @0x14171a5f0
void CSceneStateGame::OnSyncPetTamingPoint(CInPacket& packet)
{
    int nId = packet.ReadInt32();
    int nA = packet.ReadInt32();
    __int64 nB = (unsigned int)packet.ReadInt32();
    CPet* pObj = ((CPet*)WorldService::GetInstance()->FindPetById(nId));
    if (pObj == 0)
        return;
    pObj->SetKind(nA);
    pObj->SetTamingPoint(nB);
}
MS2_REPLACE_METHOD(0x14171a5f0, CSceneStateGame, OnSyncPetTamingPoint, 197, 0x64D7F3EC);

// @0x14171a6c0
void CSceneStateGame::OnAdventurerBar(CInPacket& packet)
{
    DAT_143ab2900 = packet.ReadInt32();
    Unk_SSGDlg4e28* pDlg = ((class Unk_SSGDlg4e28*)FindGameMenuDialog(0x4e28));
    if (pDlg != 0)
        pDlg->FUN_141939620();
}
MS2_REPLACE_METHOD(0x14171a6c0, CSceneStateGame, OnAdventurerBar, 92, 0x4986CD7D);

// @0x14171aa90
void CSceneStateGame::OnRevivalCount(CInPacket& packet)
{
    int n = packet.ReadInt32();
    MyPC* pMyPC = ((MyPC*)WorldService::GetInstance()->GetLocalPlayer());
    if (pMyPC == 0)
        return;
    pMyPC->FUN_14152a2f0(n);
}
MS2_REPLACE_METHOD(0x14171aa90, CSceneStateGame, OnRevivalCount, 99, 0x3346EE17);
// GetDialog<T>() over T's fixed dialog id (T::Id()).
#ifndef MS2_GMS2
template <class T> T* Unk_SSGGetUI()
#else   // MS2_GMS2
template <class T> __forceinline T* Unk_SSGGetUI()
#endif  // !MS2_GMS2
{
    Unk_SSGUIMgr* pMgr = ((Unk_SSGUIMgr*)TSingleton<CUIService>::GetInstance());
    if (pMgr == 0)
        return 0;
    MS2Ptr<UIObject> p = ((CUIService*)(Unk_SSGUIMgr*)(pMgr))->FindObject((eUIClassID)(T::Id()));
    if (p.IsNull())
        return 0;
    return dynamic_cast<T*>((UIObject*)p);
}
class UIExpBar : public UIDialog
{
public:
    static int Id() { return 0x4e27; }
    void UpdateExp(const unsigned int& nState);
};

#ifdef MS2_GMS2
template <> UIExpBar* Unk_SSGGetUI<UIExpBar>();   // called, not expanded
#endif  // MS2_GMS2
class UIDamageText   // C3: member view (real class not in this TU)
{
public:
    void FUN_1419129d0(GameObject*, int, int);
    void FUN_141912a80(GameObject*, int, int);
};
class Unk_SSGExpDlg : public UIDialog { public:   };
class UIDamageText;
#ifndef MS2_GMS2
template <class T> T* Unk_DmgFindUI(int nId);   // the dialog of class T
#else   // MS2_GMS2
template <class T> MS2_GMS2_FIND_UI(T*, Unk_DmgFindUI, T, int)
#endif  // !MS2_GMS2
void FUN_1413606c0(__int64 nExp, int nType, int bRested, bool bFlag);   // exp chat log
// @0x14171ab00
void CSceneStateGame::OnExpUp(CInPacket& packet)
{
    int nMode = packet.ReadUInt8();
    if (nMode == 0)
    {
        __int64 nExp = packet.ReadInt64();
        int nType = static_cast<unsigned short>(packet.ReadInt16());
        __int64 nTotal = packet.ReadInt64();
        __int64 nRest = packet.ReadInt64();
        int nNpcId = packet.ReadInt32();
        bool bFlag = packet.ReadBool();
        int bRested = (DAT_143ab28a8 > 0);
        DAT_143ab28a0 = nTotal;
        DAT_143ab28a8 = nRest;
        if (nExp > 0)
        {
            Unk_SSGNpc* pNpc = ((Unk_SSGNpc*)WorldService::GetInstance()->FindNpcById(nNpcId));
            if (pNpc != 0)
            {
                ((CNpc*)pNpc)->FUN_141094df0(nExp);
            }
            else
            {
#ifndef MS2_GMS2
                int bQuest = 0;
                switch (nType)
                {
                case 0xc1f:
                case 0xc20:
                case 0xc21:
                case 0xc22:
                    bQuest = 1;
                }
#else   // MS2_GMS2
                bool bQuest = nType >= 0xc1f && nType <= 0xc22;
#endif  // !MS2_GMS2
                MyPC* pMyPC = ((MyPC*)WorldService::GetInstance()->GetLocalPlayer());
                if (pMyPC != 0)
                {
                    Unk_SSGExpDlg* pDlg = ((Unk_SSGExpDlg*)Unk_DmgFindUI<UIDamageText>(0x4e32));
                    if (pDlg != 0)
                    {
                        if (bQuest)
                            ((UIDamageText*)(Unk_SSGExpDlg*)(pDlg))->FUN_1419129d0((GameObject*)(MyPC*)(pMyPC), static_cast<int>(nExp), 0);
                        else
                            ((UIDamageText*)(Unk_SSGExpDlg*)(pDlg))->FUN_141912a80((GameObject*)(MyPC*)(pMyPC), static_cast<int>(nExp), 0);
                    }
                }
            }
            UIExpBar* pBar = Unk_SSGGetUI<UIExpBar>();
            if (pBar != 0)
                pBar->UpdateExp(3);
            MyPC* pMyPC = ((MyPC*)WorldService::GetInstance()->GetLocalPlayer());
            if (pMyPC != 0)
                TSingleton<CBattleRecordManager>::GetInstance()->FUN_140a05490(pMyPC->FUN_141656a80(), nExp);
        }
        TSingleton<UIStatusEventDispatcher>::GetInstance()->NotifyStatusChanged(3, 0);
        FUN_1413606c0(nExp, nType, bRested, bFlag);
    }
    else if (nMode == 1)
    {
        DAT_143ab28a8 = packet.ReadInt64();
        UIExpBar* pBar = Unk_SSGGetUI<UIExpBar>();
        if (pBar != 0)
            pBar->UpdateExp(2);
    }
}
MS2_REPLACE_METHOD(0x14171AB00, CSceneStateGame, OnExpUp, 950, 0x6F4C1FBE);

// @0x14171b380
void CSceneStateGame::OnMyInfo(CInPacket& packet)
{
    int nId = packet.ReadInt32();
    CStringW strName = packet.ReadUnicodeString();
    PC* pPC = ((PC*)WorldService::GetInstance()->FindPCById(nId));
    if (pPC == 0)
        return;
    MyPC* pMyPC = (MyPC*)efd::DynamicCast<Unk_AkoMyPC, PCBase>(pPC);
    if (pMyPC != 0)
    {
        int nResult = packet.ReadInt32();
        CStringW strMsg = packet.ReadUnicodeString();
        if (nResult == 0)
        {
            pPC->SetName(strName);
            Unk_SSGDlg2711* pDlg = ((class Unk_SSGDlg2711*)FindMyInfoDialog(0x2711));
            if (pDlg != 0)
                pDlg->vfunc_99(strName);
        }
        else if (strMsg.IsEmpty() == true)
        {
            ShowMessageBox(FormatStringId<CStringW>(0x8b9, strName), 0, 0, CStringW(L""));
        }
        else
        {
            ShowMessageBox(strMsg, 0, 0, CStringW(L""));
        }
    }
    else
    {
        pPC->SetName(strName);
    }
}
MS2_REPLACE_METHOD(0x14171b380, CSceneStateGame, OnMyInfo, 681, 0xC07E2180);

// @0x14172f1c0
void CSceneStateGame::OnSkillResetCooldown(CInPacket& packet)
{
    MyPC* pMyPC = ((MyPC*)WorldService::GetInstance()->GetLocalPlayer());
    if (pMyPC == 0)
        return;
    pMyPC->GetSkillSystem()->FUN_141765de0();
}
MS2_REPLACE_METHOD(0x14172f1c0, CSceneStateGame, OnSkillResetCooldown, 65, 0xDA4F33D3);

// @0x14172f210
void CSceneStateGame::OnSkillPoint(CInPacket& packet)
{
#ifndef MS2_GMS2
    int nValue0 = packet.ReadInt32();
    DAT_143ab2954 = nValue0;
    DAT_143ab32e8.clear();
    DAT_143ab32f8.clear();
    unsigned nGroupCount = packet.ReadInt32();
    for (int i = 0; i < nGroupCount; i++)
    {
        int nGroup = packet.ReadInt32();
        unsigned nCount = packet.ReadInt32();
        std::map<int, long>& kGroup = DAT_143ab32e8[nGroup];
        for (int j = 0; j < nCount; j++)
        {
            int nKey = static_cast<unsigned short>(packet.ReadInt16());
            int nValue = packet.ReadInt32();
            kGroup[nKey] = nValue;
            DAT_143ab32f8[nKey] += nValue;
        }
    }
    int nScore = packet.ReadInt32();
    MyPC* pMyPC = ((MyPC*)WorldService::GetInstance()->GetLocalPlayer());
    if (pMyPC != 0)
        ((Unk_SSGMyPCScore*)pMyPC)->SetScore(nScore);
#else   // MS2_GMS2
    DAT_143ab2954 = packet.ReadInt32();
    DAT_143ab32e8.RemoveAll();
    unsigned nGroupCount = packet.ReadInt32();
    int sum[2] = { 0, 0 };
    for (unsigned i = 0; i < nGroupCount; i++)
    {
        Unk_SkillPointSource eSource = (Unk_SkillPointSource)packet.ReadInt32();
        unsigned nCount = packet.ReadInt32();
        SubJobPointMapPtr spPoints(Unk_CubeNewTag(0));
        for (unsigned j = 0; j < nCount; j++)
        {
            T_eSubJobLevel eLevel = (T_eSubJobLevel)(unsigned short)packet.ReadInt16();
            int nPoint = packet.ReadInt32();
            spPoints->SetAt(eLevel, nPoint);
            sum[eLevel] += nPoint;
        }
        DAT_143ab32e8.SetAt(eSource, spPoints);
    }
    for (unsigned i = 0; i < 2; i++)
        DAT_143ab32f8.SetAt((T_eSubJobLevel)i, sum[i]);
#endif  // !MS2_GMS2
    TSingleton<UIStatusEventDispatcher>::GetInstance()->NotifyStatusChanged(0xf, 0);
}
MS2_REPLACE_METHOD(0x14172f210, CSceneStateGame, OnSkillPoint, 610, 0xDFC46FA8);

// @0x14172f480
void CSceneStateGame::OnAttributePoint(CInPacket& packet)
{
    MyPC* pMyPC = ((MyPC*)WorldService::GetInstance()->GetLocalPlayer());
    if (pMyPC == 0)
        return;
#ifndef MS2_GMS2
    pMyPC->GetStatPointManager()->OnPacket(packet);
#else   // MS2_GMS2
    // MyPC +0x26b8: the stat point manager handle
    MS2Ptr<CStatPointManager>(*(const MS2Ptr<CStatPointManager>*)((const char*)pMyPC + 0x26b8))->OnPacket(packet);
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x14172f480, CSceneStateGame, OnAttributePoint, 120, 0xAF5B8007);

// @0x1417316d0
void CSceneStateGame::OnInvincibleEffect(CInPacket& packet)
{
    MyPC* pMyPC = ((MyPC*)WorldService::GetInstance()->GetLocalPlayer());
    if (pMyPC == 0)
        return;
    ((class PC*)(class MyPC*)(pMyPC))->FUN_141661370(1, *Client::Constants::GetInstance()->UserPortalInvincibleTick.Get(), 100000005);
}
MS2_REPLACE_METHOD(0x1417316d0, CSceneStateGame, OnInvincibleEffect, 90, 0xE19EC5E4);
// @0x141731730
void CSceneStateGame::OnDpsStat(CInPacket& packet)
{
#ifndef MS2_GMS2
    if (TSingleton<CDPSMeterSystem>::GetInstance()->IsRecording() == 0)
        return;
    MyPC* pMyPC = ((MyPC*)WorldService::GetInstance()->GetLocalPlayer());
    if (pMyPC == 0)
        return;
    int nMode = packet.ReadUInt8();
    if (nMode == 0)
    {
        int nFlag = packet.ReadUInt8();
        int nType = packet.ReadInt32();
        __int64 nValue = static_cast<unsigned int>(packet.ReadInt32());
        if (nType == 4)
            TSingleton<CDPSMeterSystem>::GetInstance()->AddStat(0, nMode, nValue, 0, 0, nFlag);
        else if (nType == 7)
            TSingleton<CDPSMeterSystem>::GetInstance()->AddStat(0, nMode, 0, nValue, 0, nFlag);
        else if (nType == 10)
            TSingleton<CDPSMeterSystem>::GetInstance()->AddStat(0, nMode, 0, 0, nValue, nFlag);
    }
    else if (nMode == 1)
    {
        __int64 nA = static_cast<unsigned int>(packet.ReadInt32());
        __int64 nB = static_cast<unsigned int>(packet.ReadInt32());
        __int64 nC = static_cast<unsigned int>(packet.ReadInt32());
        TSingleton<CDPSMeterSystem>::GetInstance()->AddStat(0, nMode, nA, nB, nC, 0);
    }
    else if (nMode == 2)
    {
        int nKind = packet.ReadUInt8();
        __int64 nValue = static_cast<unsigned int>(packet.ReadInt32());
        if (TSingleton<CDPSMeterSystem>::GetInstance()->IsRecording() != 0)
        {
            if (nKind == 0)
                TSingleton<CDPSMeterSystem>::GetInstance()->AddHealEffective(nValue);
            if (nKind == 1)
                TSingleton<CDPSMeterSystem>::GetInstance()->AddHealedEffective(nValue);
        }
    }
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x141731730, CSceneStateGame, OnDpsStat, 891, 0x1BD4802F);

// @0x1417337c0
void CSceneStateGame::OnAutoRevive(CInPacket& packet)
{
    int n = packet.ReadInt32();
    if (TSingleton<CUIService>::GetInstance()->IsDialogClosed((eUIClassID)(0x4ea2)) != 0)
        TSingleton<CUIService>::GetInstance()->OpenDialog((eUIClassID)(0x4ea2));
    UIAutoReviveCountDownDialog* pDlg = Unk_SSGGetDialog<UIAutoReviveCountDownDialog>(0x4ea2);
    if (pDlg != 0)
        pDlg->FUN_141284d70(n);
}
MS2_REPLACE_METHOD(0x1417337c0, CSceneStateGame, OnAutoRevive, 134, 0x0C0969CE);

// @0x141733850
void CSceneStateGame::OnPlayerKillNotice(CInPacket& packet)
{
    int nMode = packet.ReadUInt8();
    if (TSingleton<CUIService>::GetInstance()->IsDialogClosed((eUIClassID)(0x4ea0)) != 0)
        TSingleton<CUIService>::GetInstance()->OpenDialog((eUIClassID)(0x4ea0));
    if (nMode == 0)
    {
        CStringW strKiller = packet.ReadUnicodeString();
        CStringW strVictim = packet.ReadUnicodeString();
        FUN_140939a10()->Post(MS2Ptr<NotifyObject>(new NotifyKillPlayer(strKiller, strVictim)));
        UIPvPKillLogDialog* pDlg = Unk_SSGGetDialog<UIPvPKillLogDialog>(0x4ea0);
        if (pDlg != 0)
            pDlg->AddKill(strKiller, strVictim);
    }
    else if (nMode == 1)
    {
        CStringW strMsg = StringIdInterface(packet).FUN_141024e60();
        ShowSystemNotice(strMsg, 4, 1);
        CString strArg("");
        PlaySystemSound(DAT_143ae7a10, strArg);
    }
}
MS2_REPLACE_METHOD(0x141733850, CSceneStateGame, OnPlayerKillNotice, 729, 0x5BEE76B4);

// @0x141734b20
void CSceneStateGame::OnGlobalPortal(CInPacket& packet)
{
    UIGlobalPortalDialog* pDlg = Unk_SSGGetDialog<UIGlobalPortalDialog>(0x4ed7);
    if (pDlg == 0)
        return;
    pDlg->OnGlobalPortalPacket(packet);
}
MS2_REPLACE_METHOD(0x141734b20, CSceneStateGame, OnGlobalPortal, 59, 0x0FB46947);

// @0x141734b70
void CSceneStateGame::OnQuizEvent(CInPacket& packet)
{
    UIQuizDialog* pDlg = Unk_SSGGetDialog<UIQuizDialog>(0x4ee1);
    if (pDlg == 0)
        return;
    pDlg->OnQuizPacket(packet);
}
MS2_REPLACE_METHOD(0x141734b70, CSceneStateGame, OnQuizEvent, 59, 0x27EDF9AF);

// @0x141734bc0
void CSceneStateGame::OnPlaySystemSound(CInPacket& packet)
{
    CString strUrl = packet.ReadUnicodeStringA();
    if (strUrl.GetLength() < 1)
        return;
    PlaySystemSound(strUrl, "");
}
MS2_REPLACE_METHOD(0x141734bc0, CSceneStateGame, OnPlaySystemSound, 155, 0x8BD553A5);

// Packet 0xa8: fame / achievement / collection counters held in globals.
class UIAchieveDialog { public: void FUN_1418a8f80(); };   // refresh when not hidden
class UIAchieveDialog;
#ifndef MS2_GMS2
template <class T> T* Unk_DrGetDialog(int nId);   // the dialog of class T
#else   // MS2_GMS2
template <class T> MS2_GMS2_FIND_UI(T*, Unk_DrGetDialog, T, int)
#endif  // !MS2_GMS2
extern ATL::CAtlArray<unsigned int> DAT_143ab3268;          // completed achievement ids
extern ATL::CAtlMap<unsigned int, unsigned int> DAT_143ab30e0;  // achievement id -> grade
extern ATL::CAtlArray<int> DAT_143ab3128;                    // templates whose first use was announced
extern ATL::CAtlMap<int, int> g_143ab3150;                  // item id -> count

#ifdef MS2_GMS2
extern ATL::CAtlMap<int, int> gms2_g_142042670;                  // a second list of the same message
#endif  // MS2_GMS2
extern ATL::CAtlMap<unsigned int, int> DAT_143ab31a0;       // mastery id -> value
extern ATL::CAtlMap<Unk_FameAlliance, int> DAT_143ab3220;   // alliance -> fame points
extern ATL::CRBMap<__int64, int> DAT_143ab31e8;             // character id -> fame points
// RemoveAll of DAT_143ab31e8's tree is unit_14092f420's COMDAT (0x1409333a0); the in-range RemoveAll is another tree's.
#ifndef MS2_GMS2
template <> void ATL::CRBTree<__int64, int, ATL::CElementTraits<__int64>, ATL::CElementTraits<int> >::RemoveAll() throw();
#else   // MS2_GMS2
// MS2_GMS2_LIB forceinline ATL::CRBTree<__int64, int, ATL::CElementTraits<__int64>, ATL::CElementTraits<int> >::RemoveAll
#endif  // !MS2_GMS2
// @0x141736940
void CSceneStateGame::OnUserEnv(CInPacket& packet)
{
    int nMode = packet.ReadUInt8();
    if (nMode == 1)
    {
        int nId = packet.ReadInt32();
        int nValue = packet.ReadInt32();
        PC* pPC = ((PC*)WorldService::GetInstance()->FindPCById(nId));
        if (pPC == 0)
            return;
        pPC->FUN_141661c70(nValue);
    }
    else if (nMode == 0)
    {
        int nId = packet.ReadInt32();
        DAT_143ab3268.Add(nId);
        UIRewardNotify* pChat = FindRewardNotify(0x4e5d);
        if (pChat != 0)
            pChat->FUN_141ac0ac0(nId);
        MyPC* pMyPC = ((MyPC*)WorldService::GetInstance()->GetLocalPlayer());
        if (pMyPC != 0)
            FUN_141a60f00(pMyPC->GetObjectId());
    }
    else if (nMode == 2)
    {
        DAT_143ab3268.RemoveAll();
        int nCount = packet.ReadInt32();
        for (int i = 0; i < nCount; i++)
        {
            unsigned int nId = packet.ReadInt32();
            DAT_143ab3268.Add(nId);
        }
    }
    else if (nMode == 3)
    {
        DAT_143ab30e0.RemoveAll();
        size_t nCount = static_cast<unsigned int>(packet.ReadInt32());
        for (size_t i = 0; i < nCount; i++)
        {
            unsigned int nId = packet.ReadInt32();
            unsigned int nGrade = packet.ReadUInt8();
            DAT_143ab30e0.SetAt(nId, nGrade);
        }
        UIAchieveDialog* pDlg = Unk_DrGetDialog<UIAchieveDialog>(0x4e73);
        if (pDlg != 0)
            pDlg->FUN_1418a8f80();
    }
    else if (nMode == 4)
    {
        DAT_143ab3128.RemoveAll();
        size_t nCount = static_cast<unsigned int>(packet.ReadInt32());
        for (size_t i = 0; i < nCount; i++)
        {
            int nTemplate = packet.ReadInt32();
            DAT_143ab3128.Add(nTemplate);
        }
    }
    else if (nMode == 8)
    {
        g_143ab3150.RemoveAll();

#ifdef MS2_GMS2
        gms2_g_142042670.RemoveAll();
#endif  // MS2_GMS2
        size_t nCount = static_cast<unsigned int>(packet.ReadInt32());
        for (size_t i = 0; i < nCount; i++)
        {
            int nId = packet.ReadInt32();
            int nValue = packet.ReadInt32();
            g_143ab3150.SetAt(nId, nValue);
        }

#ifdef MS2_GMS2
        nCount = static_cast<unsigned int>(packet.ReadInt32());
        for (size_t i = 0; i < nCount; i++)
        {
            int nId = packet.ReadInt32();
            int nValue = packet.ReadInt32();
            gms2_g_142042670.SetAt(nId, nValue);
        }
#endif  // MS2_GMS2
    }
    else if (nMode == 9)
    {
        DAT_143ab31a0.RemoveAll();
        size_t nCount = static_cast<unsigned int>(packet.ReadInt32());
        for (size_t i = 0; i < nCount; i++)
        {
            unsigned int nId = packet.ReadInt32();
            int nValue = packet.ReadUInt8();
            DAT_143ab31a0.SetAt(nId, nValue);
        }
    }
    else if (nMode == 0xa)
    {
        DAT_143ab3220.RemoveAll();
        size_t nCount = static_cast<unsigned int>(packet.ReadInt32());
        for (size_t i = 0; i < nCount; i++)
        {
            Unk_FameAlliance eAlliance = static_cast<Unk_FameAlliance>(static_cast<unsigned short>(packet.ReadInt16()));
            int nFame = packet.ReadInt32();
            DAT_143ab3220.SetAt(eAlliance, nFame);
        }
    }
    else if (nMode == 0xb)
    {
        Unk_FameAlliance eAlliance = static_cast<Unk_FameAlliance>(static_cast<unsigned short>(packet.ReadInt16()));
        int nFame = packet.ReadInt32();
        DAT_143ab3220.SetAt(eAlliance, nFame);
    }
    else if (nMode == 0xc)
    {
        DAT_143ab31e8.RemoveAll();
        size_t nCount = static_cast<unsigned int>(packet.ReadInt32());
        for (size_t i = 0; i < nCount; i++)
        {
            int nFame = packet.ReadInt32();
            __int64 nCharId = packet.ReadInt64();
            DAT_143ab31e8.SetAt(nCharId, nFame);
        }
    }
    else if (nMode == 0xd)
    {
        int nFame = packet.ReadInt32();
        __int64 nCharId = packet.ReadInt64();
        DAT_143ab31e8.SetAt(nCharId, nFame);
        CStringW strKey(L"s_fame_point_update");
        FUN_1412751b0(GetStringCommonByKey(strKey), 0x14);
    }
}
MS2_REPLACE_METHOD(0x141736940, CSceneStateGame, OnUserEnv, 2576, 0xC99A41D7);

// @0x141737360
void CSceneStateGame::OnRoomDungeon(CInPacket& packet)
{
    ((DungeonRecordManagerCli*)(((class Unk_SSG931510*)GetMyCharacter())->GetRecord()))->OnPacket(packet);
}
MS2_REPLACE_METHOD(0x141737360, CSceneStateGame, OnRoomDungeon, 95, 0x096233CB);

// Packet 0xce: UGC map (home) visit results and the password portal (mypc.cpp's lock map and key).
class UIApartmentDialog : public UIDialog { public: bool FUN_1418b6ab0(int nMode); };   // nonzero: handled
class UGCMapEnterBlockInfo : public CPtred { public: UGCMapEnterBlockInfo(); __int64 m_n18; int m_n20; };   // a password portal lock (ugcmapoptions.h clashes here; ctor 0x1408b3e20)
// The lock as mypc.cpp's map value view (the same 0x28-byte UGCMapEnterBlockInfo).
class Unk_MyPCPortalLock : public CPtred
{
public:
    __int64 m_nUntil;                                       // +0x18 the portal cannot be retried before this
    int m_nTries;                                           // +0x20 wrong passwords
};
// The key of a password portal (world, portal coordinates and the portal object uid).
struct Unk_MyPCPortalKey
{
#ifndef MS2_GMS2
    Unk_MyPCPortalKey(unsigned nWorld, int nA, int nB, unsigned __int64 nC);   // 0x141532850
#else   // MS2_GMS2
    Unk_MyPCPortalKey(unsigned nWorld, int nA, int nB, unsigned __int64 nC)
        : m_nWorld(nWorld), m_nA(nA), m_nB(nB), m_nC(nC) {}
#endif  // !MS2_GMS2
#ifndef MS2_GMS2
    bool operator==(const Unk_MyPCPortalKey& o) const;      // 0x141533020
    bool operator<(const Unk_MyPCPortalKey& o) const;       // 0x1415332e0
#else   // MS2_GMS2
    // as in mypc.cpp, expanded in the insertion here
    bool operator==(const Unk_MyPCPortalKey& o) const
    {
        if (m_nWorld == o.m_nWorld && m_nA == o.m_nA && m_nB == o.m_nB && m_nC == o.m_nC)
            return true;
        return false;
    }
    bool operator<(const Unk_MyPCPortalKey& o) const
    {
        if (m_nC != o.m_nC)
            return m_nC < o.m_nC;
        else if (m_nWorld != o.m_nWorld)
            return m_nWorld < o.m_nWorld;
        else if (m_nA != o.m_nA)
            return m_nA < o.m_nA;
        else
            return m_nB < o.m_nB;
    }
#endif  // !MS2_GMS2
    unsigned m_nWorld;
    int m_nA;
    int m_nB;
    unsigned __int64 m_nC;
};
extern struct Unk_Be790TreeA DAT_143ab3288; typedef ATL::CRBMap<Unk_MyPCPortalKey, MS2Ptr<Unk_MyPCPortalLock> > Unk_SSGPortalLockMap;   // the locked password portals (as mypc.cpp)
// The pending portal move (mypc.h; +0x17a0 of MyPC).
struct Unk_SSGPortalMove
{
    int m_nPortalId;                                        // +0x00
    int m_nA;                                               // +0x04
    int m_nB;                                               // +0x08
    __int64 m_nC;                                           // +0x10
    int m_nD;                                               // +0x18
    int m_bWithPwd;                                         // +0x1c
};
// MyPC's IMessageListener base (+0x12e0; the real MyPC is PC + IMessageListener, mypc.h of the owning unit).
class Unk_SSGMyPCView : public PC, public IMessageListener
{
public:
    char m_pad12e8[0x17a0 /*GMS2 0x17f0*/ - 0x12e8];
    Unk_SSGPortalMove m_kPortalMove;                        // +0x17a0
};
MS2_CHECK_OFFSET(Unk_SSGMyPCView, m_kPortalMove, 0x17a0);
__int64 GetServerTime();
MS2Ptr<CMsgBoxData> FUN_140d73e40(int nType, int nStringId, void* pListener, CStringW strTag);
void FUN_140d73c60(MS2Ptr<CMsgBoxData> box);
// @0x1417373d0
void CSceneStateGame::OnEnterUgcMap(CInPacket& packet)
{
    int nMode = packet.ReadUInt8();
    switch (nMode)
    {
    case 0:
        FUN_140d73bc0(0x9cb, 0, 0, L"");
        break;
    case 2:
        FUN_140d73bc0(0x9cd, 0, 0, L"");
        break;
    case 1:
    {
        UIApartmentDialog* pDlg = Unk_SSGGetDialog<UIApartmentDialog>(0x4e74);
        if (pDlg != 0 && pDlg->FUN_1418b6ab0(nMode))
            return;
    }
        break;
    case 3:
    {
        int nPortalId = packet.ReadInt32();
        int nA = packet.ReadInt32();
        int nB = packet.ReadInt32();
        __int64 nC = packet.ReadInt64();
        int nD = packet.ReadInt32();
        int bWithPwd = packet.ReadUInt8();
        Unk_SSGMyPCView* pMyPC = static_cast<Unk_SSGMyPCView*>(static_cast<PCBase*>(((MyPC*)WorldService::GetInstance()->GetLocalPlayer())));
        if (pMyPC != 0)
        {
            pMyPC->m_kPortalMove.m_nPortalId = nPortalId;
            pMyPC->m_kPortalMove.m_nA = nA;
            pMyPC->m_kPortalMove.m_nB = nB;
            pMyPC->m_kPortalMove.m_nC = nC;
            pMyPC->m_kPortalMove.m_nD = nD;
            pMyPC->m_kPortalMove.m_bWithPwd = bWithPwd;
            MS2Ptr<CMsgBoxData> spBox = FUN_140d73e40(10, 0xb07, static_cast<IMessageListener*>(pMyPC), L"movePortalWithPwd");
            if (spBox.get() != 0)
            {
                CStringW strEmpty(L"");
                spBox->SetInput(5, strEmpty, 6, 0, 0);
                FUN_140d73c60(spBox);
            }
        }
    }
        break;
    case 4:
    {
        UIMessageBox* pBox = GetMessageBoxLayer();
        if (pBox != 0)
            pBox->UpdateErrorMessage(GetStringCommon(0xb0b));
        int nPortalId = packet.ReadInt32();
        int nA = packet.ReadInt32();
        int nB = packet.ReadInt32();
        __int64 nC = packet.ReadInt64();
        Unk_MyPCPortalKey key(((Unk_SSGWorld*)WorldService::GetInstance())->GetFieldId(), nA, nB, nC);
        MS2Ptr<Unk_MyPCPortalLock> spLock(0);
        if (!reinterpret_cast<Unk_SSGPortalLockMap&>(DAT_143ab3288).Lookup(key, spLock))
        {
            spLock.AssignRaw(reinterpret_cast<Unk_MyPCPortalLock*>(new UGCMapEnterBlockInfo));
            reinterpret_cast<Unk_SSGPortalLockMap&>(DAT_143ab3288).SetAt(key, spLock);
        }
        if (spLock->m_nUntil > GetServerTime())
            break;
        spLock->m_nTries++;
        if (spLock->m_nTries >= 5)
            spLock->m_nUntil = GetServerTime() + 10;
    }
        break;
    case 5:
        FUN_140d73bc0(0x9ce, 0, 0, L"");
        break;
    case 6:
        FUN_140d73bc0(0x87c, 0, 0, L"");
        break;
    case 7:
        FUN_140d73bc0(0x87b, 0, 0, L"");
        break;
    case 8:
        FUN_140d73bc0(0x87d, 0, 0, L"");
        break;
    case 9:
        FUN_140d73bc0(0x87a, 0, 0, L"");
        break;
    case 10:
        FUN_140d73bc0(0x87e, 0, 0, L"");
        break;
#ifndef MS2_GMS2
    case 11:
        ShowMessageBox(GetStringCommonByKey(L"s_home_visit_failed_private"), 0, 0, L"");
        break;
#endif  // !MS2_GMS2
    }
}
MS2_REPLACE_METHOD(0x1417373D0, CSceneStateGame, OnEnterUgcMap, 2381, 0x68C26CA3);

// @0x141737d60
void CSceneStateGame::OnSkillMacro(CInPacket& packet)
{
    MyPC* pMyPC = ((MyPC*)WorldService::GetInstance()->GetLocalPlayer());
    if (pMyPC == 0)
        return;
    ((CSkillSystem*)(Unk_MyPCSkillSlots*)(pMyPC->GetSkillSystem()))->FUN_141767ae0((CByteBuffer*)(CInPacket*)&(packet));
}
MS2_REPLACE_METHOD(0x141737d60, CSceneStateGame, OnSkillMacro, 70, 0x9CE84DE8);

// 0xd3: the character name change result (an error text, or the confirm box with the name change item).
struct Unk_SSGCharNameResult
{
    Unk_SSGCharNameResult() : m_bFailed(false), m_nItemUid(0) {}   // @0x141745f30
    bool m_bFailed;                                         // +0x00
    __int64 m_nItemUid;                                     // +0x08
    CStringW m_strName;                                     // +0x10
};
void ReadCharNameResult(struct Unk_1407a5f60&, class CInputStream&);   // C3: was ReadCharNameResult
void FUN_14151f200();                                       // show the next queued message box (messageboxqueue.cpp)
MS2Ptr<CMsgBoxData> CreateMessageBox(int nType, CStringW text, void* p, CStringW tag);   // the message box factory (0x140d73d20, unit_140d73aa0_messageboxfactory.cpp, the definer's signature)
void FUN_140d73c60(MS2Ptr<CMsgBoxData> box);

// @0x141737db0
void CSceneStateGame::OnCheckCharNameResult(CInputStream& in)
{
    Unk_SSGCharNameResult kResult;
    ReadCharNameResult(*(struct Unk_1407a5f60*)&static_cast<struct Unk_SSGCharNameResult&>(kResult), in);
    __int64 nItemUid = kResult.m_nItemUid;
    const CStringW& strName = kResult.m_strName;
    if (kResult.m_bFailed == true)
    {
        CStringW strMsg = FormatStringId<CStringW>(0x2a, strName);
        ShowMessageBox(strMsg, 0, 0, CStringW(L""));
        return;
    }
    {
        MyPC* pMyPC = ((MyPC*)WorldService::GetInstance()->GetLocalPlayer());
        if (pMyPC != 0)
        {
            CStringW strMsg = FormatStringId<CStringW, CStringW>(0x28, pMyPC->vfunc_77(), strName);
            FUN_14151f200(); /*GMS2 {*/
            MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(1, strMsg, 0, s_confirmChangeCharName);
            if (spBox.get() != 0)
            {
#ifndef MS2_GMS2
                spBox->Append<__int64>(nItemUid);
                spBox->AddStringArg(strName);
                FUN_140d73c60(spBox);
#else   // MS2_GMS2
                CMsgBoxData* pBox = spBox.get();
                pBox->m_args.Add(FUN_140719a80(nItemUid));
                spBox->AddStringArg(strName);
                FUN_140d73c60(spBox);
#endif  // !MS2_GMS2
            } /*GMS2 }*/
        }
    }
}
MS2_REPLACE_METHOD(0x141737DB0, CSceneStateGame, OnCheckCharNameResult, 769, 0x55485FD5);

extern int DAT_143ab2904;                                   // the pending invite (0: none; the first one opens a message box)
extern CStringW DAT_143ae79f8;                              // the invite message box tag

// @0x141731c10
// 0x8c: invite results (system messages by mode and result).
void CSceneStateGame::OnRecallUser(CInPacket& packet)
{
    int nMode = packet.ReadUInt8();
    CStringW strMsg;
    if (nMode == 4)
    {
        int nType = packet.ReadUInt8();
        CStringW strName = packet.ReadUnicodeString();
        int nInvite = packet.ReadInt32();
        if (DAT_143ab2904 == 0)
        {
            DAT_143ab2904 = nInvite;
            MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(1, FormatStringId<CStringW>(0x902, strName), 0, DAT_143ae79f8);
            if (spBox.get() != 0)
            {
                spBox->SetTimer(0x14, 1, GetStringCommon(0x2b8));
                spBox->FUN_141a02460(1);
                spBox->SetModaless(1);
                spBox->FUN_141a024a0(0);
                FUN_140d73c60(spBox);
            }
        }
        else
            GetNetworkService()->SendRecallUserText(strName, 4);
    }
    else if (nMode == 5)
    {
        CStringW strName = packet.ReadUnicodeString();
        int nResult = packet.ReadUInt8();
        if (nResult == 0 || nResult == 2)
            strMsg = FormatStringId<CStringW>(0x8fb, strName);
        else if (nResult == 1 || nResult == 3)
            strMsg = FormatStringId<CStringW>(0x8fc, strName);
        FUN_1412751b0(strMsg, 0x14);
    }
    else if (nMode == 6)
    {
        CStringW strName = packet.ReadUnicodeString();
        strMsg = FormatStringId<CStringW>(0x8fd, strName);
        FUN_1412751b0(strMsg, 0x14);
    }
    else if (nMode == 7)
    {
        CStringW strName = packet.ReadUnicodeString();
        int nResult = packet.ReadUInt8();
        switch (nResult)
        {
        case 2:
            strMsg = FormatStringId<CStringW>(0x8ff, strName);
            break;
        case 4:
            strMsg = FormatStringId<CStringW>(0x901, strName);
            break;
        case 6:
            strMsg = FormatStringId<CStringW>(0x8fe, strName);
            break;
        default:
            strMsg = FormatStringId<CStringW>(0x900, strName);
            break;
        }
        FUN_1412751b0(strMsg, 0x14);
    }
}
MS2_REPLACE_METHOD(0x141731C10, CSceneStateGame, OnRecallUser, 1838, 0x26AB7A52);

// Socket gem packet records (decoders in itemsocketsystemutil.cpp).
class TSocketGemStoneInfo : public CPtred { };   // 0x48 (ctor 0x14061f790, itemsocket.cpp), opaque here
// The exe calls the itemsocket copy (0x140623630); a local COMDAT would take the CEnchantOption dtor slot here.
template<> MS2Ptr<TSocketGemStoneInfo>::~MS2Ptr();
struct Unk_SSGGemEquip {
    Unk_SSGGemEquip();                      // 0x140c4de50
    ~Unk_SSGGemEquip();                     // 0x140c4e0b0
    __int64 m_nItemUid; int m_nSlot; MS2Ptr<TSocketGemStoneInfo> m_spGem; };
struct Unk_SSGGemUnequip {
    Unk_SSGGemUnequip();                    // 0x140c4de20
    __int64 m_nItemUid; __int64 m_nGemUid; int m_nSlot; };
void FUN_140628a00(Unk_SSGGemEquip& v, CInPacket& packet);
void FUN_140628be0(Unk_SSGGemUnequip& v, CInPacket& packet);
MS2Ptr<CItem> FUN_141425750(__int64 nUid, bool* pbEquipped);
// The item's socket record (CItemSocket, opaque in item.h).
class CItemSocket {
public:
    bool SetGemInfo(unsigned nIndex, MS2Ptr<TSocketGemStoneInfo> spInfo);   // 0x140621600
    MS2Ptr<TSocketGemStoneInfo> RemoveGem(unsigned nIndex);                 // 0x140621830
};

// Socket gem update: 9 = a gem went into a slot, 11 = a gem came out.
// @0x14173f550
void CSceneStateGame::OnItemSocketSystem(CInPacket& packet)
{
    int nMode = static_cast<unsigned char>(packet.ReadUInt8());
    if (nMode == 9)
    {
        Unk_SSGGemEquip kInfo;
        FUN_140628a00(kInfo, packet);
        MS2Ptr<CItem> spItem = FUN_141425750(kInfo.m_nItemUid, 0);
        if (spItem == 0 || spItem->GetSocket() == 0)
            return;
        MS2Ptr<TSocketGemStoneInfo> spGem = kInfo.m_spGem;
        if (spGem == 0)
            return;
        CItemSocket* pSocket = (CItemSocket*)spItem->GetSocket();
        pSocket->SetGemInfo(kInfo.m_nSlot, spGem);
    }
    else if (nMode == 11)
    {
        Unk_SSGGemUnequip kInfo;
        FUN_140628be0(kInfo, packet);
        MS2Ptr<CItem> spItem = FUN_141425750(kInfo.m_nItemUid, 0);
        if (spItem == 0 || spItem->GetSocket() == 0)
            return;
        CItemSocket* pSocket = (CItemSocket*)spItem->GetSocket();
        pSocket->RemoveGem(kInfo.m_nSlot);
    }
}
MS2_REPLACE_METHOD(0x14173F550, CSceneStateGame, OnItemSocketSystem, 614, 0xF7B4DFEF);

// @0x1417380c0
void CSceneStateGame::OnGlobalFactor(CInPacket& packet)
{
    if (TSingleton<CGloabalFactor>::GetInstance() == 0)
        return;
    if (DAT_143ab2918 != 0)
        return;
    TSingleton<CGloabalFactor>::GetInstance()->ReadRates(packet);
    TSingleton<QuestDataTable>::GetInstance()->FUN_14074ee30();
    DAT_143ab2918 = 1;
}
MS2_REPLACE_METHOD(0x1417380c0, CSceneStateGame, OnGlobalFactor, 83, 0x2B6EC18E);

// @0x141738240
void CSceneStateGame::FUN_141738240(CInPacket& packet)
{
    int nMode = packet.ReadUInt8();
}
MS2_REPLACE_METHOD(0x141738240, CSceneStateGame, FUN_141738240, 60, 0xBCDE2DFF);

// @0x141738ad0
void CSceneStateGame::OnNpcRide(CInPacket& packet)
{
    int nId = packet.ReadInt32();
    Unk_SSGNpc* pNpc = ((Unk_SSGNpc*)WorldService::GetInstance()->FindNpcById(nId));
    if (pNpc == 0)
        return;
    ((CNpc*)pNpc)->FUN_141092c50(packet);
}
MS2_REPLACE_METHOD(0x141738ad0, CSceneStateGame, OnNpcRide, 104, 0x158C510C);

// @0x141739220
void CSceneStateGame::FUN_141739220(CInPacket& packet)
{
    int nMode = packet.ReadUInt8();
    switch (nMode)
    {
    case 0:
        {
            int nId = packet.ReadInt32();
            CStringW strArg0 = packet.ReadUnicodeString();
            CStringW strArg1 = packet.ReadUnicodeString();
            CStringW strArg2 = packet.ReadUnicodeString();
            CStringW strArg3 = packet.ReadUnicodeString();
            int nValue = packet.ReadInt32();
            CStringW strMsg = FormatStringId(nId, strArg1, strArg2, strArg3, nValue, strArg0);
            FUN_1412751b0(strMsg, 0x14);
        }
        break;
    }
}
MS2_REPLACE_METHOD(0x141739220, CSceneStateGame, FUN_141739220, 542, 0xE9FA735F);

// @0x141739880
void CSceneStateGame::StopTaxiEffect()
{
    if (m_nTaxiEffect == 0)
        return;
    TSingleton<CEffectService>::GetInstance()->FUN_1411a6060(m_nTaxiEffect);   // C3: CEffectService (effectservice.h)
    m_nTaxiEffect = 0;
}
MS2_REPLACE_METHOD(0x141739880, CSceneStateGame, StopTaxiEffect, 60, 0xCFA8D3E8);

#include "ms2/client/ms2/uiitemcreatedialog.h"
#include "ms2/client/ms2/cubemapinformationservice_3.h"
#include "ms2/placeholder/uirecallscrollnotifydialog.h"
#include "ms2/client/ms2/uisidepopuptalk.h"
#include "ms2/client/ms2/entityworldmanager.h"
#include "ms2/placeholder/cgameoption.h"
#include "ms2/commonfiles/changejobtable.h"
#include "ms2/placeholder/uiworldshareinfoeventdispatcher.h"
#include "ms2/commonfiles/fieldwardata.h"
#include "ms2/placeholder/ichromamanager.h"  // C3: ChromaSDK::GetChromaManager

// ---- 0x101: the item option simulator (debug; ?\uiitemcreatedialog.cpp) -----------------------------------------
// The rolled option block of an item (commonfiles\item.h; that header clashes with this unit's CItemEnchantInfo).
class CItemOption : public CPtred
{
public:
    CItemOption(unsigned nItemId);                          // 0x1405caed0
    void Deserialize(CInputStream&);                      // 0x1405cc190 read
private:
    char m_pad[0x2f8 - 0x18];                               // unrecovered members
};
MS2_CHECK_SIZE(CItemOption, 0x2f8);

// @0x14173a0f0
void CSceneStateGame::OnItemOptionSimulator(CInPacket& packet)
{
#ifndef MS2_GMS2
    static Unk_ItemOptionSimulator s_kSimulator;
    int nMode = packet.ReadUInt8();
    if (nMode == 0)
    {
        s_kSimulator.FUN_1419b8730();
    }
    else if (nMode == 2)
    {
        s_kSimulator.FUN_1419b8810();
    }
    else if (nMode == 1)
    {
        int nItemId = packet.ReadInt32();
        int nRarity = packet.ReadInt32();
        size_t nCount = static_cast<unsigned>(packet.ReadInt32());
        for (size_t i = 0; i < nCount; i++)
        {
            MS2Ptr<CItemOption> spOption(new CItemOption(nItemId));
            spOption->Deserialize(packet);
            s_kSimulator.AddOption(nItemId, nRarity, spOption);
        }
    }
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x14173a0f0, CSceneStateGame, OnItemOptionSimulator, 634, 0x6C9F708E);

// @0x1417398d0
void CSceneStateGame::RefreshIndividualPvPDialog()
{
    UIIndividualPvPDialog* pDlg = Unk_SSGGetDialog<UIIndividualPvPDialog>(0x4ed1);
    if (pDlg != 0)
    {
        pDlg->FUN_1412cacc0();
        pDlg->PlayArenaEffect();
    }
}
MS2_REPLACE_METHOD(0x1417398d0, CSceneStateGame, RefreshIndividualPvPDialog, 57, 0x29BCBD60);

// The guild battle dialogs; their getters are instantiated in mypc.cpp and guildmanager.cpp.
class UIPvPGuildTeamDialog : public UIDialog { public: void FUN_14133a210(CInPacket* pPacket); };
class UIPvPGuildTeamResultDialog : public UIDialog { public: void SetGuildBattleResult(CInPacket* packet); };
#ifndef MS2_GMS2
template <class T> T* MyPCDialog(int nId);
#else   // MS2_GMS2
template <class T> MS2_GMS2_FIND_UI(T*, MyPCDialog, T, int)
#endif  // !MS2_GMS2
#ifndef MS2_GMS2
template <class T> T* Unk_GuildFindDialog(int nId);
#else   // MS2_GMS2
template <class T> MS2_GMS2_FIND_UI(T*, Unk_GuildFindDialog, T, int)
#endif  // !MS2_GMS2
extern CString DAT_143ae7a00;                               // the duel start sound event
extern CStringW DAT_143ae7a08;                              // the duel invite message box tag

// @0x141732350
// 0xb6: individual PvP (duel) and guild battle.
void CSceneStateGame::OnPvp(CInPacket& packet)
{
    int nMode = packet.ReadUInt8();
    if (nMode == 'f')
        ((CPVPManager*)(Unk_SSGChatHolder*)(((class Unk_SSGChatHolder*)TSingleton<CPVPManager>::GetInstance())))->Clear();
    else if (nMode == 'd')
    {
        int nObjId = packet.ReadInt32();
        PC* pPC = ((PC*)WorldService::GetInstance()->FindPCById(nObjId));
        if (pPC == 0)
            return;
        pPC->GetPvPInfo()->ReadPointTeamMode(packet);
    }
    else if (nMode == 'e')
    {
        int bWin = packet.ReadUInt8();
        MyPC* pMyPC = ((MyPC*)WorldService::GetInstance()->GetLocalPlayer());
        if (pMyPC != 0)
            pMyPC->vfunc_59(0x28, 0, bWin ? 0x73 : 0x74, 0);
    }
    else if (nMode == 'r')
    {
        if (TSingleton<CUIService>::GetInstance()->IsDialogClosed((eUIClassID)(0x4ec4)))
            TSingleton<CUIService>::GetInstance()->OpenDialog((eUIClassID)(0x4ec4));
        UIPvPGuildTeamDialog* pDlg = MyPCDialog<UIPvPGuildTeamDialog>(0x4ec4);
        if (pDlg != 0)
            pDlg->FUN_14133a210(&packet);
    }
    else if (nMode == 'u')
    {
        UIPvPGuildTeamResultDialog* pDlg = Unk_GuildFindDialog<UIPvPGuildTeamResultDialog>(0x4ec7);
        if (pDlg != 0)
            pDlg->SetGuildBattleResult(&packet);
    }
    else if (nMode == 4)
        TSingleton<CGuildManager>::GetInstance()->SetTargetGuildAndNotify(reinterpret_cast<class Unk_GuildTarget*>(&packet));   // 0xb6 mode 4: the guild of a guild battle
    else if (nMode == 9)
    {
        int nArg = packet.ReadInt32();
        ((class Unk_SSGChatHolder*)TSingleton<CPVPManager>::GetInstance())->SetPvPState(1, nArg);
        RefreshIndividualPvPDialog();
        FUN_1412751b0(GetStringCommon(0x42b), 0x14);
        PlaySystemSound(DAT_143ae7a00, "");
    }
    else if (nMode == 10)
    {
        int nPrev = ((CPVPManager*)(Unk_SSGChatHolder*)(((class Unk_SSGChatHolder*)TSingleton<CPVPManager>::GetInstance())))->State();
        ((class Unk_SSGChatHolder*)TSingleton<CPVPManager>::GetInstance())->SetPvPState(0, 0);
        RefreshIndividualPvPDialog();
        if (nPrev == 1)
            FUN_1412751b0(GetStringCommon(0x42c), 0x14);
    }
    else if (nMode == 11)
    {
        int nArg = packet.ReadInt32();
        ((class Unk_SSGChatHolder*)TSingleton<CPVPManager>::GetInstance())->SetPvPState(2, nArg);
        RefreshIndividualPvPDialog();
        CStringW strMsg = GetStringCommon(0x42d); /*GMS2 {*/
        MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(1, strMsg, 0, DAT_143ae7a08);
        if (spBox.get() != 0)
        {
            spBox->SetTimer(0x19, 1, GetStringCommon(0x2b8));
            spBox->FUN_141a02460(1);
            spBox->SetModaless(1);
            spBox->FUN_141a024a0(0);
            FUN_140d73c60(spBox);
        } /*GMS2 }*/
    }
    else if (nMode == 12)
    {
        ((class Unk_SSG1c0d90*)GetGameRule())->ReadValues(packet);
        UIIndividualPvPDialog* pDlg = Unk_SSGGetDialog<UIIndividualPvPDialog>(0x4ed1);
        if (pDlg != 0)
            pDlg->UpdateWaitTimeLabels();
    }
    else if (nMode == 0x11)
    {
        int nResult = packet.ReadInt32();
        if (nResult == 0)
            ShowMessageBox(GetStringCommonByKey(L"s_rank_duel_ui_error_in_arena_field"), 0, 0, L"");
        return;
    }
    else
        ((CPVPManager*)(Unk_SSGChatHolder*)(((class Unk_SSGChatHolder*)TSingleton<CPVPManager>::GetInstance())))->OnMessage(nMode, packet);
}
MS2_REPLACE_METHOD(0x141732350, CSceneStateGame, OnPvp, 1891, 0x04B092F0);

// @0x14173b1d0
void CSceneStateGame::OnDungeonReviveCount(CInPacket& packet)
{
    int nValue = packet.ReadInt32();
    DAT_143ab2950 = nValue;
}
MS2_REPLACE_METHOD(0x14173b1d0, CSceneStateGame, OnDungeonReviveCount, 67, 0x30E383DD);

// ---- 0x105: red envelope (hongbao) and massive box-opening notices ----
// "<a href={0}><FONT color='{1}'>[{2}]</FONT></a>" (the text is escaped first).
CStringW FUN_140d2ef00(CStringW strHref, CStringW strColor, CStringW strText);

#ifdef MS2_GMS2
// Not exact: only the places of the locals on the stack differ.
#endif  // MS2_GMS2

// @0x14173b5a0
void CSceneStateGame::FUN_14173b5a0(CInPacket& packet)
{
    unsigned char nMode = packet.ReadUInt8();
    if (nMode == 0)
    {
        int nItemId = packet.ReadInt32();
        int nEnvelopeId = packet.ReadInt32();
        int nRewardId = packet.ReadInt32();
        int nCount = packet.ReadInt32();
        int nTotal = packet.ReadInt32();
        CStringW strName = packet.ReadUnicodeString();
        CStringW strCreate = FUN_14028dfa0(CStringW(L"s_special_item_hongbao_create"), strName,
            TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, nItemId), TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, nRewardId), nCount);
        FUN_1412751b0(strCreate, 0x11);
        CStringW strLink = StringFormat(L"'event:itemSelect,HongBao,{0}'", nEnvelopeId);
        CStringW strHref = FUN_140d2ef00(strLink, CStringW(L"#ff8c37"), TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, nItemId));
        CStringW strAnnounce = FUN_14028dfa0(CStringW(L"s_speical_item_hongbao_announce"), strName, strHref, nTotal,
            TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, nRewardId));
        FUN_1412751b0(strAnnounce, 0x11);
    }
    else if (nMode == 2)
    {
        bool bGot = packet.ReadBool();
        if (bGot == true)
        {
            int nItemId = packet.ReadInt32();
            int nRewardId = packet.ReadInt32();
            int nCount = packet.ReadInt32();
            CStringW strName = packet.ReadUnicodeString();
            CStringW strOwner = packet.ReadUnicodeString();
            CStringW strMsg = FUN_14028dfa0(CStringW(L"s_special_item_hongbao_getitem"), strName,
                TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, nItemId), strOwner, TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, nRewardId),
                nCount);
            FUN_1412751b0(strMsg, 0x11);
        }
        else
        {
            CStringW strMsg = GetStringCommonByKey(L"s_special_item_hongbao_cantget");
            FUN_1412751b0(strMsg, 0x11);
        }
    }
    else if (nMode == 3)
    {
        CStringW strName = packet.ReadUnicodeString();
        int nItemId = packet.ReadInt32();
        CStringW strMsg = FUN_14028dfa0<CStringW, CStringW>(CStringW(L"s_msg_item_open_massive_open_message"), strName,
            TSingleton<CStringTable>::GetInstance()->FUN_141811980(3, nItemId));
        FUN_1412751b0(strMsg, 0x11);
    }
    else if (nMode == 4)
    {
        unsigned nStart = packet.ReadInt32();
        unsigned nEnd = packet.ReadInt32();
        if (nStart > nEnd)
            return;
        unsigned nLeft = nEnd - nStart;
        CStringW strMsg = FUN_14028dfa0<unsigned, unsigned>(CStringW(L"s_msg_item_open_massive_extra_reward_start"), nStart, nLeft);
        FUN_1412751b0(strMsg, 0x11);
    }
    else if (nMode == 5)
    {
        unsigned nStart = packet.ReadInt32();
        unsigned nEnd = packet.ReadInt32();
        if (nStart > nEnd)
            return;
        unsigned nLeft = nEnd - nStart;
        CStringW strMsg = FUN_14028dfa0<unsigned, unsigned>(CStringW(L"s_msg_item_open_massive_extra_reward_clear"), nStart, nLeft);
        FUN_1412751b0(strMsg, 0x11);
    }
}
MS2_REPLACE_METHOD(0x14173b5a0, CSceneStateGame, FUN_14173b5a0, 2782, 0xE2711461);

// @0x14173c090
void CSceneStateGame::OnGmCommand(CInPacket& packet)
{
    unsigned char nMode = packet.ReadUInt8();
    switch (nMode)
    {
    case 1:
        FUN_14173c0f0(packet);
        break;
    }
}
MS2_REPLACE_METHOD(0x14173c090, CSceneStateGame, OnGmCommand, 90, 0x95D6D254);

// @0x14173ddf0
void CSceneStateGame::FUN_14173ddf0(CInPacket& packet)
{

#ifdef MS2_GMS2
    // The values another player shows (skins of the survival maps): mode 0 one value, 1 all of them.
    CInputStream& stream = packet;
    int nMode = stream.ReadUInt8();
    if (nMode == 0)
    {
        int nObjectId = stream.ReadInt32();
        PC* pPC = reinterpret_cast<PC*>(WorldService::GetInstance()->FindPCById(nObjectId));
        if (pPC != 0)
        {
            SurvivalSkinKind eKind = (SurvivalSkinKind)-1;
            pPC->m_kSkinValues.ReadOne(stream, eKind);
            pPC->ApplySkin(eKind);
        }
    }
    else if (nMode == 1)
    {
        int nObjectId = stream.ReadInt32();
        PC* pPC = reinterpret_cast<PC*>(WorldService::GetInstance()->FindPCById(nObjectId));
        if (pPC != 0)
        {
            pPC->m_kSkinValues.Read(stream);
            for (int nKind = 0; nKind < SURVIVAL_SKIN_KINDS; ++nKind)
                pPC->ApplySkin((SurvivalSkinKind)nKind);
        }
    }
#endif  // MS2_GMS2
}

// @0x14173e440
void CSceneStateGame::OnChatStamp(CInPacket& packet)
{
    ((CChatEmoticonCli*)(((class Unk_SSG931510*)GetMyCharacter())->GetChatEmoticon()))->DispatchPacket(packet);
}
MS2_REPLACE_METHOD(0x14173e440, CSceneStateGame, OnChatStamp, 95, 0x9668CF92);

// @0x14173e4b0
void CSceneStateGame::OnDungeonMatch(CInPacket& packet)
{
    int nMode = packet.ReadUInt8();
    switch (nMode)
    {
    case 0:
        OnDungeonMatchError(packet);
        break;
    }
}
MS2_REPLACE_METHOD(0x14173e4b0, CSceneStateGame, OnDungeonMatch, 87, 0xEB0B5C95);

// ---- 0x12b: arcade / hide and seek events ---------------------------------------------------------------------
// The hide and seek record of a player (PC::FUN_141664200); only the decode is called here.
#include "ms2/commonfiles/hideandseek.h"   // C3: HideAndSeek::Info
class Unk_HsInfo : public CPtred { };
template <> Unk_HsInfo* MS2Ptr<Unk_HsInfo>::get() const;     // ICF copy outside the unit (0x141371260)
class UIWatchAGameDialog : public UIDialog
{
public:
    void SetValue(int nValue);
    void SetCharId(int nCharId);
    void FUN_140fc0b60(bool bFlag);
};

// @0x14173e5b0
void CSceneStateGame::OnHideAndSeek(CInPacket& packet)
{
    int nMode = packet.ReadUInt8();
    switch (nMode)
    {
    case 0:
    {
        int nCharId = packet.ReadInt32();
        PC* pPC = ((PC*)WorldService::GetInstance()->FindPCById(nCharId));
        if (pPC == 0)
            break;
        MS2Ptr<Unk_HsInfo> spInfo = pPC->GetHideAndSeekInfo();
        if (spInfo.get() != 0)
            reinterpret_cast<HideAndSeek::Info*>(spInfo.operator->())->FUN_14050a320(packet);
        break;
    }
#ifndef MS2_GMS2
    case 1:
    {
        int nCount = packet.ReadUInt8();
        std::vector<unsigned> vIds;
        for (unsigned int i = 0; i < nCount; i++)
        {
            vIds.push_back(packet.ReadUInt8());
        }
        ((Unk_SSGWorld*)WorldService::GetInstance())->HideEntities(&vIds);
        break;
    }
#else   // MS2_GMS2
#endif  // !MS2_GMS2
    case 2 /*GMS2 1*/:
    {
        int nCharId = packet.ReadInt32();
        int nType = static_cast<unsigned short>(packet.ReadInt16());
        int nA = packet.ReadInt32();
        int nB = packet.ReadInt32();
        int nC = packet.ReadInt32();
        MyPC* pMyPC = (MyPC*)efd::DynamicCast<Unk_AkoMyPC, PCBase>(((PC*)WorldService::GetInstance()->FindPCById(nCharId)));
        if (pMyPC == 0)
            break;
        if (nType == 2)
        {
            UIMainPlayerInfo* pInfo = FindMainPlayerInfo(0x4e5f);
            if (pInfo != 0)
                pInfo->SetHideAndSeekSlotMode(true);
            UIArcadeLifeBar* pBar = Unk_SSGGetDialog<UIArcadeLifeBar>(0x4efc);
            if (pBar != 0)
            {
                pBar->SetPosition(0x122, -50);
                pBar->FUN_140ef5370(nA, nB, nC);
            }
        }
        else
        {
            UIMainPlayerInfo* pInfo = FindMainPlayerInfo(0x4e5f);
            if (pInfo != 0)
                pInfo->SetHideReason(2, false);
            UIArcadeLifeBar* pBar = Unk_SSGGetDialog<UIArcadeLifeBar>(0x4efc);
            if (pBar != 0)
            {
                pBar->SetPosition(0, -50);
                pBar->FUN_140ef5370(nA, nB, nC);
            }
        }
        TSingleton<CUIService>::GetInstance()->FUN_141add0b0((eUIClassID)(0x4e3d));
    }
        break;
    case 3 /*GMS2 2*/:
    {
        int nCharId = packet.ReadInt32();
        MyPC* pMyPC = (MyPC*)efd::DynamicCast<Unk_AkoMyPC, PCBase>(((PC*)WorldService::GetInstance()->FindPCById(nCharId)));
        if (pMyPC == 0)
            break;
        UIMainPlayerInfo* pInfo = FindMainPlayerInfo(0x4e5f);
        if (pInfo != 0)
        {
            pInfo->SetHideAndSeekSlotMode(false);
            pInfo->SetHideReason(2, true);
        }
        TSingleton<CUIService>::GetInstance()->CloseDialog((eUIClassID)(0x4efc));
    }
        break;
    case 4 /*GMS2 3*/:
    {
        int nCharId = packet.ReadInt32();
        int nA = packet.ReadInt32();
        int nB = packet.ReadInt32();
        MyPC* pMyPC = (MyPC*)efd::DynamicCast<Unk_AkoMyPC, PCBase>(((PC*)WorldService::GetInstance()->FindPCById(nCharId)));
        if (pMyPC == 0)
            break;
        UIArcadeLifeBar* pBar = Unk_SSGGetDialog<UIArcadeLifeBar>(0x4efc);
        if (pBar != 0)
            pBar->SetLife(nA, nB);
    }
        break;
    case 5 /*GMS2 4*/:
    {
        int nCharId = packet.ReadInt32();
        int nSkillId = packet.ReadInt32();
        MyPC* pMyPC = (MyPC*)efd::DynamicCast<Unk_AkoMyPC, PCBase>(((PC*)WorldService::GetInstance()->FindPCById(nCharId)));
        if (pMyPC == 0)
            break;
        pMyPC->GetSkillSystem()->AddSkillSet(nSkillId);
        pMyPC->GetSkillSystem()->ApplySkillSet();
    }
        break;
    case 6 /*GMS2 5*/:
    {
        int nCharId = packet.ReadInt32();
        int nSkillId = packet.ReadInt32();
        MyPC* pMyPC = (MyPC*)efd::DynamicCast<Unk_AkoMyPC, PCBase>(((PC*)WorldService::GetInstance()->FindPCById(nCharId)));
        if (pMyPC == 0)
            break;
        pMyPC->GetSkillSystem()->RemoveSkillSet(nSkillId);
        pMyPC->GetSkillSystem()->ApplySkillSet();
    }
        break;
    case 7 /*GMS2 6*/:
    {
        int nCharId = packet.ReadInt32();
        int nValue = packet.ReadInt32();
        bool bShow = packet.ReadBool();
#ifndef MS2_GMS2
        bool bFlag = packet.ReadBool();
#else   // MS2_GMS2
#endif  // !MS2_GMS2
        MyPC* pMyPC = (MyPC*)efd::DynamicCast<Unk_AkoMyPC, PCBase>(((PC*)WorldService::GetInstance()->FindPCById(nCharId)));
        if (pMyPC == 0)
            break;
        UIWatchAGameDialog* pDlg = Unk_SSGGetDialog<UIWatchAGameDialog>(0x4f91);
        if (pDlg == 0)
            break;
        if (bShow)
        {
            pDlg->SetValue(nValue);
            pDlg->SetCharId(nCharId);
#ifndef MS2_GMS2
            pDlg->FUN_140fc0b60(bFlag);
#else   // MS2_GMS2
#endif  // !MS2_GMS2
            TSingleton<CUIService>::GetInstance()->OpenDialog((eUIClassID)(0x4f91));
        }
        else
        {
            TSingleton<CUIService>::GetInstance()->CloseDialog((eUIClassID)(0x4f91));
        }
    }
        break;
    case 8 /*GMS2 7*/:
    {
        int nCharId = packet.ReadInt32();
        int nRound = packet.ReadInt32();
        int nItemId = packet.ReadInt32();
        int nUnused = packet.ReadInt32();
        int nCount = packet.ReadInt32();
        MyPC* pMyPC = (MyPC*)efd::DynamicCast<Unk_AkoMyPC, PCBase>(((PC*)WorldService::GetInstance()->FindPCById(nCharId)));
        if (pMyPC == 0)
            break;
        UIHideAndSeekResultDialog* pDlg = Unk_SSGGetDialog<UIHideAndSeekResultDialog>(0x4f92);
        if (pDlg != 0)
        {
            pDlg->SetResult(nRound, nItemId, nUnused, nCount);
            TSingleton<CUIService>::GetInstance()->OpenDialog((eUIClassID)(0x4f92));
        }
    }
        break;
    }
}
MS2_REPLACE_METHOD(0x14173E5B0, CSceneStateGame, OnHideAndSeek, 2757, 0xCF47C4D0);

// @0x14173f7c0
void CSceneStateGame::FUN_14173f7c0(CInPacket& packet)
{
    DAT_143ab2943 = packet.ReadUInt8();
}
MS2_REPLACE_METHOD(0x14173f7c0, CSceneStateGame, FUN_14173f7c0, 59, 0x3565632F);

// @0x14173f810
void CSceneStateGame::FUN_14173f810(CInPacket& packet)
{
    MyPC* pMyPC = ((MyPC*)WorldService::GetInstance()->GetLocalPlayer());
    if (pMyPC != 0)
        pMyPC->FUN_141528c30(packet);
}
MS2_REPLACE_METHOD(0x14173f810, CSceneStateGame, FUN_14173f810, 60, 0xDC170DA8);
void FUN_140274970(struct Unk_CwObj*);   // C3: was FUN_140274970

// @0x14173f860
void CSceneStateGame::FUN_14173f860(CInPacket& packet)
{
    int nMode = packet.ReadUInt8();
    switch (nMode)
    {
        break;
    case 1:
    {
        CStringW strFile = packet.ReadUnicodeString();
        CStringW strText = packet.ReadUnicodeString();
        SYSTEMTIME st;
        if (strFile.IsEmpty())
        {
            GetLocalTime(&st);
            strFile.Format(L"DropBox_%04d%02d%02d_%02d%02d%02d_%03d.txt", st.wYear, st.wMonth, st.wDay, st.wHour, st.wMinute, st.wSecond, st.wMilliseconds);
        }
        else if (strFile.Right(4) != L".txt")
        {
            strFile = strFile + L".txt";
        }
        HANDLE hFile = CreateFileW(strFile, GENERIC_WRITE, 0, NULL, CREATE_ALWAYS, FILE_ATTRIBUTE_NORMAL, NULL);
        if (hFile == INVALID_HANDLE_VALUE)
            return;
        DWORD dwWritten = 0;
        wchar_t wBom = 0xfeff;
        WriteFile(hFile, &wBom, 2, &dwWritten, NULL);
        WriteFile(hFile, static_cast<const wchar_t*>(strText), static_cast<DWORD>(strText.GetLength() * sizeof(wchar_t)), &dwWritten, NULL);
        CloseHandle(hFile);
    }
    break;
    case 2:
    {
        DamageCalculatorInfo kInfo;
        // The client hands its CInPacket to the shared reader (same CIOBuffer + CInputStream prefix as CByteBuffer).
        kInfo.Read(reinterpret_cast<CByteBuffer&>(packet));
        kInfo.SaveToFile();
        FUN_140274970((struct Unk_CwObj*)(&kInfo));
    }
    }
}
MS2_REPLACE_METHOD(0x14173f860, CSceneStateGame, FUN_14173f860, 908, 0x688A76E0);

// @0x14173fc00
void CSceneStateGame::OnHomeBlock(CInPacket& packet)
{
    if (TSingleton<HomeBlockManager>::GetInstance() != 0)
        TSingleton<HomeBlockManager>::GetInstance()->OnPacket(packet);
}
MS2_REPLACE_METHOD(0x14173fc00, CSceneStateGame, OnHomeBlock, 47, 0xF0AACA5F);

// @0x14171c0b0
void CSceneStateGame::OnSkillDamage(CInPacket& packet)
{
    int nMode = packet.ReadUInt8();
    switch (nMode)
    {
    case 0:
        FUN_14171c1d0(packet);
        break;
    case 1:
        FUN_14171cdf0(packet);
        break;
    case 3:
        OnDotDamage(packet);
        break;
    case 4:
        FUN_14171d820(packet);
        break;
    case 5:
        OnRegionSkillDamage(packet);
        break;
    case 6:
        OnSplashDamage(packet);
        break;
    case 7:
        FUN_14171e860(packet);
        break;
    case 8:
        FUN_14171e9a0(packet);
        break;
    }
}
MS2_REPLACE_METHOD(0x14171c0b0, CSceneStateGame, OnSkillDamage, 237, 0x1D3E61F8);

// ---- 0x3d mode 0: a skill cast's projectiles (the cast record chain, one CMagicModel per record) ----
// The cast record (RTTI SkillTargetRecord, new(0xd8); ?\skillrecord.cpp owns its members). magicdata.h hands it out
// through the 16 byte Unk_MagicTagPtr handle, so it keeps that name here.
class Unk_SSGSkillLevel : public CPtred { };                // the skill level row behind the record's +0x48 handle
class SkillTargetRecord : public CPtred   // C3: member view (skillrecord.h)
{
public:
    bool Init(unsigned long long nTagId, unsigned long long nTagSub, int nOwnerId, int nCasterId, int nSkillId,
        short nLevel, int nSrcLevel, Vector3 ptDir, int n80, int n84, int nSrcIndex, int n8c);   // 0x141758d70 fill in the tag
};
struct Unk_MagicTag : public CPtred
{
    Unk_MagicTag() = default;                                       // 0x141746440 (implicit: 0x3d mode 8 value-inits it)
    virtual ~Unk_MagicTag() = default;                              // 0x141746cb0 (pinned)

    unsigned long long m_nTagId;                                    // +0x18
    unsigned long long m_nTagSub;                                   // +0x20
    int m_nCasterId;                                                // +0x28
    int m_nOwnerId;                                                 // +0x2c
    int m_nTimeMode;                                                // +0x30
#ifndef MS2_GMS2
    MS2Ptr<SkillData> m_spSkill;                              // +0x38
    MS2Ptr<Unk_SSGSkillLevel> m_spLevel;                            // +0x48
    int m_nSrcLevel;                                                // +0x58
    int m_nSrcIndex;                                                // +0x5c
    Vector3 m_ptDir;                                        // +0x60
    Unk_MagicTagPtr m_spLinked;                                     // +0x70 the cast this one continues into
    int m_n80;                                                      // +0x80
    int m_n84;                                                      // +0x84
    int m_nStartTick;                                               // +0x88
    int m_n8c;                                                      // +0x8c
#else   // MS2_GMS2
    int m_nSkillId;                                                 // +0x34
    unsigned short m_nSkillLevel;                                   // +0x38
    MS2Ptr<SkillData> m_spSkill;                                    // +0x40
    MS2Ptr<Unk_SSGSkillLevel> m_spLevel;                            // +0x50
    int m_nSrcLevel;                                                // +0x60
    Vector3 m_ptDir;                                                // +0x64
    int m_n80;                                                      // +0x70
    Unk_MagicTagPtr m_spLinked;                                     // +0x78 the cast this one continues into
    int m_nStartTick;                                               // +0x88
    int m_n84;                                                      // +0x8c
    int m_nSrcIndex;                                                // +0x90
    int m_n8c;                                                      // +0x94
#endif  // !MS2_GMS2
    ATL::CAtlMap<__int64, int> m_mapHit;                            // +0x90
}; class Unk_FcTag : public Unk_MagicTag {};   // C3: MS2Ptr<Unk_FcTag> (Unk_MagicTagPtr) reaches the record through this view
MS2_CHECK_OFFSET(Unk_MagicTag, m_spSkill, 0x38);
MS2_CHECK_OFFSET(Unk_MagicTag, m_spLinked, 0x70);
MS2_CHECK_OFFSET(Unk_MagicTag, m_mapHit, 0x90);
MS2_CHECK_SIZE(Unk_MagicTag, 0xd8);

#ifdef MS2_GMS2
// Not exact: other registers, and the image keeps a few zero stores.
#endif  // MS2_GMS2

// @0x14171c1d0
void CSceneStateGame::FUN_14171c1d0(CInPacket& packet)
{
    unsigned long long nTagId = packet.ReadInt64();
    int nOwnerId = packet.ReadInt32();
    int nSkillId = packet.ReadInt32();
    short nLevel = packet.ReadInt16();
    int nSrcLevel = packet.ReadUInt8();
    int nSrcIndex = packet.ReadUInt8();
    Vector3 ptStart = packet.ReadVector3Short();
    Vector3 ptDir = packet.ReadVector3();
    int bServer = packet.ReadUInt8();

#ifdef MS2_GMS2
    int nPacketTick = packet.ReadInt32();
#endif  // MS2_GMS2
    int nCount = packet.ReadUInt8();

    MS2Ptr<Unk_PCBaseComp_b18> spCast(0);
    PCBase* pOwner = ((PCBase*)WorldService::GetInstance()->FUN_141bd1200(nOwnerId));
    if (pOwner != 0)
    {
        MS2Ptr<Unk_PCBaseComp_b18> spFound = pOwner->FUN_141673bf0(nTagId, nSrcLevel);
        if (spFound.get() != 0 && spFound->m_nA0 == 0)
            spCast = spFound;
    }
    int nStartTick = 0;
    if (bServer != 0)
    {

#ifdef MS2_GMS2
        if (FUN_140166410()->IsFeatureEnabled(0xdf) && nSkillId == 10600211)
            nStartTick = nPacketTick;
        else
        {
#endif  // MS2_GMS2
        int nTimeMode = WorldService::GetInstance()->GetObjectKind((Unk_WsC_GameObj*)(PCBase*)(pOwner));
        nStartTick = reinterpret_cast<CMainSystem*>(Unk_ServerClock::GetInstance())->GetTimeByKind(nTimeMode);

#ifdef MS2_GMS2
        }
#endif  // MS2_GMS2
    }

    ATL::CAtlArray<Unk_MagicTagPtr> arrRoots;
    ATL::CRBMap<unsigned long long, Unk_MagicTagPtr> mapTags(10);
    for (int i = 0; i < nCount; i++)
    {
        unsigned long long nParent = packet.ReadInt64();
        unsigned long long nTagSub = packet.ReadInt64();
        int nCasterId = packet.ReadInt32();
        int n84 = packet.ReadUInt8();
        int n80 = packet.ReadUInt8();
        if (static_cast<bool>(spCast.get()) || bServer != 0)
        {
            if (nParent > 0)
            {
                Unk_MagicTagPtr spParent(0);
                if (mapTags.Lookup(nParent, spParent))
                {
                    Unk_MagicTagPtr spTag(reinterpret_cast<Unk_FcTag*>(new Unk_MagicTag));
                    if (reinterpret_cast<SkillTargetRecord*>(spTag.operator->())->Init(nTagId, nTagSub, nOwnerId, nCasterId, nSkillId, nLevel, nSrcLevel, ptDir,
                            n80, n84, nSrcIndex, 0))
                    {
                        spParent->m_spLinked = spTag;
                        mapTags.SetAt(nTagSub, spTag);
                    }
                }
            }
            else
            {
                Unk_MagicTagPtr spTag(reinterpret_cast<Unk_FcTag*>(new Unk_MagicTag));
                if (reinterpret_cast<SkillTargetRecord*>(spTag.operator->())->Init(nTagId, nTagSub, nOwnerId, nCasterId, nSkillId, nLevel, nSrcLevel, ptDir,
                        n80, n84, nSrcIndex, 0))
                {
                    arrRoots.Add(spTag);
                    mapTags.SetAt(nTagSub, spTag);
                    spTag->m_nStartTick = nStartTick;
                }
            }
        }
    }

    if (static_cast<bool>(spCast.get()) || bServer != 0)
    {
        for (unsigned i = 0; i < arrRoots.GetCount(); i++)
        {
#ifndef MS2_GMS2
            Unk_MagicTagPtr spCur(arrRoots[i]);
            Unk_SocketPtr<CMagicModel> spModel(new CMagicModel());
            spModel->Init(spCur, Unk_MagicTagPtr(0), ptStart, 1, bServer, 0);
            if (spCast.get() != 0)
                spCast->m_listModels.AddTail(spModel);
            do
            {
                Unk_MagicTagPtr spPrev(spCur);
                spCur = spCur->m_spLinked;
                if (spCur.get() != 0)
                {
                    Unk_SocketPtr<CMagicModel> spLinkModel(new CMagicModel());
                    spLinkModel->Init(spCur, spPrev, ptStart, 1, bServer, 0);
                }
            } while (spCur.get() != 0);
#else   // MS2_GMS2
            // the walk itself holds no references
            Unk_FcTag* pCur = arrRoots[i].get();
            Unk_SocketPtr<CMagicModel> spModel(new CMagicModel());
            spModel->Init(Unk_MagicTagPtr(pCur), Unk_MagicTagPtr(0), ptStart, 1, bServer, 0);
            if (spCast.get() != 0)
                spCast->m_listModels.AddTail(spModel);
            do
            {
                Unk_FcTag* pPrev = pCur;
                pCur = pCur->m_spLinked.get();
                if (pCur != 0)
                {
                    Unk_SocketPtr<CMagicModel> spLinkModel(new CMagicModel());
                    spLinkModel->Init(Unk_MagicTagPtr(pCur), Unk_MagicTagPtr(pPrev), ptStart, 1, bServer, 0);
                }
            } while (pCur != 0);
#endif  // !MS2_GMS2
        }
    }
}
MS2_REPLACE_METHOD(0x14171c1d0, CSceneStateGame, FUN_14171c1d0, 3088, 0xC2D4B0C8);

class Unk_CameraTargetEntity* FUN_140a38a00(class Unk_BossObject*);   // C3: was FUN_140a38a00

// 0x3d mode 1: skill hits. A cast header (caster/cast uids, owner, skill, level, motion, position, direction), then
// per target its id and (flag, damage) hits; plays the hit on the target and drops the cast model when it is done.
// @0x14171cdf0
void CSceneStateGame::FUN_14171cdf0(CInPacket& packet)
{
    __int64 nCasterUid = packet.ReadInt64();
    __int64 nCastUid = packet.ReadInt64();
    int nOwnerId = packet.ReadInt32();
    int nSkillId = packet.ReadInt32();
    short nLevel = packet.ReadInt16();
    int nMotion = packet.ReadUInt8();
    int nAttack = packet.ReadUInt8();
    Vector3 kPos = packet.ReadVector3Short();
    Vector3 kDir = packet.ReadVector3Short();
    int nCount = packet.ReadUInt8();
    for (int i = 0; i < nCount; i++)
    {
        int nCasterId = packet.ReadInt32();
        int nHits = packet.ReadUInt8();
        MS2Ptr<CDamageRecord> spRecord(new CDamageRecord());
        if (!spRecord->Init(nCasterUid, nCastUid, nOwnerId, nCasterId, nSkillId, nLevel, nMotion, nAttack, kPos,
                                     DAT_143b01a60, kDir))
            return;
        for (int j = 0; j < nHits; j++)
        {
            int nFlag = packet.ReadUInt8();
            __int64 nDamage = packet.ReadInt64();
            spRecord->AddDamage(nFlag, nDamage);
        }
        GameObject* pCaster = ((GameObject*)WorldService::GetInstance()->FindObjectById(nCasterId));
        if (pCaster != 0)
        {
            Vector3 ptPos = kPos;
            Vector3 ptDir = kDir;
            if (spRecord->FUN_14175acc0() == 0)
                FUN_14145e1a0(nCasterId, nOwnerId, (struct Unk_MagicAimInfo*)(spRecord->GetMotionData()), (struct Unk_MagicSkillRow const*)(spRecord->GetAttackData()), &ptPos, &ptDir);
            else
                spRecord->m_kDir = ptDir;
#ifndef MS2_GMS2
            Unk_SSGNpc* pNpc = ((class Unk_SSGNpc*)FUN_140a38a00((class Unk_BossObject*)(pCaster)));
#else   // MS2_GMS2
            CNpc* pNpc = efd::DynamicCast<CNpc>(pCaster);
#endif  // !MS2_GMS2
            if (pNpc != 0)
            {
                if (((CNpcData*)static_cast<CNpc*>(pNpc)->GetNpcData().operator->())->HasPropertyTag(0x11))
                    spRecord->m_kPos = ptPos;
            }
            NiTransform kXform;
            FUN_141467f60(ptPos, ptDir, &kXform);
            ((CMagicService*)(Unk_SSGMagicService*)(FUN_1410a7630()))->FUN_14146b440((Unk_MagicTag*)(CDamageRecord*)(spRecord.get()), 1, &kXform, ptDir);
        }
        if (spRecord->FUN_14175acc0() != 0 && spRecord->m_nd0 != 8)
        {
#ifndef MS2_GMS2
            Unk_PCBaseSkillLevel* pLevel = (Unk_PCBaseSkillLevel*)spRecord->GetAttackData();
#else   // MS2_GMS2
            MS2Ptr<Unk_PCBaseSkillLevel> pLevel = (Unk_PCBaseSkillLevel*)spRecord->GetAttackData();
#endif  // !MS2_GMS2
            if (pLevel->m_n10c != 3 && pLevel->m_n10c != 4 && pLevel->m_n10c != 2 && pLevel->m_n110 <= 1)
                FUN_1410a7630()->DestroyModel(nCasterUid, nCastUid);
        }
    }
}
MS2_REPLACE_METHOD(0x14171CDF0, CSceneStateGame, FUN_14171cdf0, 2073, 0xD06DFEFB);

// @0x14171d610
void CSceneStateGame::OnDotDamage(CInPacket& packet)
{
    int nSkillId = packet.ReadInt32();
    int nOwnerId = packet.ReadInt32();
    int nTargetId = packet.ReadInt32();
    int nFlag = packet.ReadUInt8();
    __int64 /*GMS2 int*/ nDamage = packet.ReadInt64 /*GMS2 packet.ReadInt32*/();
    PCBase* pOwner = ((PCBase*)WorldService::GetInstance()->FUN_141bd1200(nOwnerId));
    if (pOwner == 0)
        return;
    MS2Ptr<CDotDamageRecord> spRecord(new CDotDamageRecord());
    if (!spRecord->Init(nSkillId, nOwnerId, nTargetId, nFlag, nDamage))
        return;
    ((CMagicService*)(Unk_SSGMagicService*)(FUN_1410a7630()))->FUN_14146bc20((Unk_MagicTag*)(CDotDamageRecord*)(spRecord.get()));
}
MS2_REPLACE_METHOD(0x14171d610, CSceneStateGame, OnDotDamage, 514, 0xFE149045);

// 0x3d mode 4: a buff/effect update between two actors (ids, buff id, three effect values, effect flag).
// Picks an effect value: when nValue is set, it becomes the (type, value) pair to show.
static int FUN_1417403b0(const __int64& nValue, const int& nType, int& nOutType, __int64& nOutValue);

// @0x14171d820
void CSceneStateGame::FUN_14171d820(CInPacket& packet)
{
    int nTargetId = packet.ReadInt32();
    int nOwnerId = packet.ReadInt32();
    int nBuffId = packet.ReadInt32();
    __int64 nValue1 = static_cast<unsigned int>(packet.ReadInt32());
    __int64 nValue2 = static_cast<unsigned int>(packet.ReadInt32());
    __int64 nValue3 = static_cast<unsigned int>(packet.ReadInt32());
    int bShow = packet.ReadUInt8();
    PCBase* pOwner = ((PCBase*)WorldService::GetInstance()->FUN_141bd1200(nOwnerId));
    if (pOwner == 0)
        return;
    ((AdditionalCliList*)(Unk_PCBaseBuffs*)(pOwner->FUN_1416749a0()))->FUN_14096fc00(nBuffId);
#ifndef MS2_GMS2
    MyPC* pMyPC = ((MyPC*)WorldService::GetInstance()->GetLocalPlayer());
    if (pMyPC != 0)
    {
        if (pMyPC->GetObjectId() == nOwnerId)
            TSingleton<CDPSMeterSystem>::GetInstance()->AddStat(0, 0, nValue1, nValue2, nValue3, 0);
        if (pMyPC->GetObjectId() == nTargetId)
        {
            TSingleton<CDPSMeterSystem>::GetInstance()->AddStat(1, 0, nValue1, nValue2, nValue3, 0);
            if (nValue1 != 0)
                TSingleton<CDPSMeterSystem>::GetInstance()->AddHealTarget();
        }
    }
    if (bShow != 0)
    {
        int nType = 5;
        __int64 nValue = 0;
        if (FUN_1417403b0(nValue1, 5, nType, nValue))
        {
            pOwner->vfunc_111((void*)nValue, nType, nTargetId, efd::Point3::ZERO);
        }
        if (FUN_1417403b0(nValue2, 6, nType, nValue))
        {
            pOwner->vfunc_111((void*)nValue, nType, nTargetId, efd::Point3::ZERO);
        }
        if (FUN_1417403b0(nValue3, 7, nType, nValue))
        {
            pOwner->vfunc_111((void*)nValue, nType, nTargetId, efd::Point3::ZERO);
        }
    }
#else   // MS2_GMS2
    if (bShow != 0)
    {
        if (nValue1 != 0)
            pOwner->vfunc_111((int)nValue1, 5, nTargetId, efd::Point3::ZERO);
        if (nValue2 != 0)
            pOwner->vfunc_111((int)nValue2, 6, nTargetId, efd::Point3::ZERO);
        if (nValue3 != 0)
            pOwner->vfunc_111((int)nValue3, 7, nTargetId, efd::Point3::ZERO);
    }
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x14171D820, CSceneStateGame, FUN_14171d820, 1036, 0xBA2CEA1E);
// @0x14171e440
void CSceneStateGame::OnSplashDamage(CInPacket& packet)
{
    __int64 nSkillUid = packet.ReadInt64();
    int nSkillId = packet.ReadInt32();
    int nLevel = static_cast<unsigned short>(packet.ReadInt16());
    int nCount = packet.ReadUInt8();
    for (int i = 0; i < nCount; i++)
    {
        int nOwnerId = packet.ReadInt32();
        int nHits = packet.ReadUInt8();
        Vector3 kDir = packet.ReadVector3Short();
        Vector3 kPos = packet.ReadVector3();
        MS2Ptr<CSplashDamageRecord> spRecord(new CSplashDamageRecord());
        if (!spRecord->Init(nOwnerId, 0, nSkillUid, nSkillId, nLevel, 0, 0, kDir, kPos))
            return;
        for (int j = 0; j < nHits; j++)
        {
            int nFlag = packet.ReadUInt8();
            __int64 nDamage = packet.ReadInt64();
            spRecord->AddDamage(nFlag, nDamage);
        }
        GameObject* pOwner = ((GameObject*)WorldService::GetInstance()->FindObjectById(nOwnerId));
        if (pOwner != 0)
            ((CMagicService*)(Unk_SSGMagicService*)(FUN_1410a7630()))->FUN_14146bc80((Unk_MagicTag*)(CSplashDamageRecord*)(spRecord.get()));
    }
}
MS2_REPLACE_METHOD(0x14171e440, CSceneStateGame, OnSplashDamage, 1035, 0x6B7211C5);

// @0x141721940
void CSceneStateGame::OnUserState(CInPacket& packet)
{
    int nId = packet.ReadInt32();
    int nState = packet.ReadUInt8();
    PC* pPC = ((PC*)WorldService::GetInstance()->FindPCById(nId));
    if (pPC == 0)
        return;
    pPC->vfunc_59(nState, 0, 0, 0);
    if (nState == 12)
        pPC->vfunc_137();
    else
        pPC->vfunc_59(nState, 0, 0, 0);
}
MS2_REPLACE_METHOD(0x141721940, CSceneStateGame, OnUserState, 232, 0x5ADFE327);

// @0x141721a30
void CSceneStateGame::OnUserMoveByPortal(CInPacket& packet)
{
    int nId = packet.ReadInt32();
    Vector3 kPos = packet.ReadVector3();
    Vector3 kRot = packet.ReadVector3();
    int nFlag = packet.ReadUInt8();
    PC* pPC = ((PC*)WorldService::GetInstance()->FindPCById(nId));
    if (pPC == 0)
        return;
    MyPC* pMyPC = (MyPC*)efd::DynamicCast<Unk_AkoMyPC, PCBase>(pPC);
    if (pMyPC != 0)
        pMyPC->FUN_141528e50(reinterpret_cast<const efd::Point3&>(kPos), reinterpret_cast<const efd::Point3&>(kRot), nFlag);
    else
        pPC->FUN_1416629d0(kPos, kRot);
    if (pMyPC != 0 && ((class GFxSceneService*)(class Unk_SSGSoundCtl*)(((Unk_SSGSoundCtl*)CUserMail::GetGFxSceneService())))->GetSubSceneId() == 0x620001f)
    {
        UISceneGameBeautyShop* pShop = dynamic_cast<UISceneGameBeautyShop*>(((class GFxSceneService*)(class Unk_SSGSoundCtl*)(((Unk_SSGSoundCtl*)CUserMail::GetGFxSceneService())))->GetSubSceneOrScene());
        if (pShop != 0)
            pShop->FUN_141ac9270();
    }
}
MS2_REPLACE_METHOD(0x141721a30, CSceneStateGame, OnUserMoveByPortal, 536, 0xEC73B912);

// @0x141722fb0
void CSceneStateGame::OnStateConsumeEp(CInPacket& packet)
{
    __int64 nSkillId = (unsigned int)packet.ReadInt32();
    MyPC* pMyPC = ((MyPC*)WorldService::GetInstance()->GetLocalPlayer());
    if (pMyPC == 0)
        return;
    State* pState = pMyPC->FUN_14166ccb0();
    if (pState != 0)
    {
        pMyPC->SetCurrentStat(10, nSkillId);
        TSingleton<UIStatusEventDispatcher>::GetInstance()->NotifyStatusChanged(2, 0);
    }
}
MS2_REPLACE_METHOD(0x141722fb0, CSceneStateGame, OnStateConsumeEp, 152, 0x8674E8E3);

// @0x141723050
void CSceneStateGame::OnStateFallDamage(CInPacket& packet)
{
    int nId = packet.ReadInt32();
#ifndef MS2_GMS2
    __int64 nAmount = static_cast<unsigned int>(packet.ReadInt32());
#else   // MS2_GMS2
    int nAmount = packet.ReadInt32();
#endif  // !MS2_GMS2
    PC* pPC = ((PC*)WorldService::GetInstance()->FindPCById(nId));
    if (pPC == 0)
        return;
    if (((MyPC*)WorldService::GetInstance()->GetLocalPlayer()) == static_cast<PCBase*>(pPC))
    {
        if (pPC->IsDead() == 0)
            pPC->vfunc_59(0x1f, 0, 0, 0);
        void* pDlg = ((void*)GetDamageEffect(0x4e3c));
        if (pDlg != 0)
#ifndef MS2_GMS2
            UIDamageEffect::FUN_141910b10(pDlg, (void*)-nAmount);   // the exp bar's (empty) delta hook, as mypc.cpp calls it
#else   // MS2_GMS2
            UIDamageEffect::FUN_141910b10(pDlg, -nAmount);
#endif  // !MS2_GMS2
#ifndef MS2_GMS2
        ((CGuideManager*)(Unk_SSG9331e0*)(FUN_1409331e0()))->AddTrigger((CGuideManager::TriggerType)(0xf), pPC->IsDead() != 0 ? 1 : -1, 0);
#else   // MS2_GMS2
        CGuideManager* pGuide = (CGuideManager*)(Unk_SSG9331e0*)(FUN_1409331e0());
        pGuide->AddTrigger((CGuideManager::TriggerType)(0xf), pPC->IsDeadState() != 0 ? 1 : -1, 0);
#endif  // !MS2_GMS2
        if (pPC->GetRidee() != 0)
        {
            Unk_EffectQuery query;
            if (((class PC*)(class PCBase*)(pPC))->GetGender() == 1)
                query.m_strName = ((class Unk_SSGEffectCfg*)GetCommonResource())->m_str2d0;
            else if (((class PC*)(class PCBase*)(pPC))->GetGender() == 0)
                query.m_strName = ((class Unk_SSGEffectCfg*)GetCommonResource())->m_str2d8;
            query.m_nObject = WorldService::GetInstance()->GetObjectKind((Unk_WsC_GameObj*)(PCBase*)(pPC));
            query.SetActor(pPC->GetObjectId());
            TSingleton<CEffectService>::GetInstance()->InsertEffect(*reinterpret_cast<Unk_EffectTarget*>(&query));   // C3: CEffectService (effectservice.h)
        }
    }
}
MS2_REPLACE_METHOD(0x141723050, CSceneStateGame, OnStateFallDamage, 522, 0x8423E0F7);

// @0x1417232a0
void CSceneStateGame::OnAdmin(CInPacket& packet)
{
    int nMode = packet.ReadUInt8();
    switch (nMode)
    {
    case 0:
    {
        unsigned char nValue = packet.ReadUInt8();
        FUN_140930150(nValue);
        break;
    }
    }
}
MS2_REPLACE_METHOD(0x1417232a0, CSceneStateGame, OnAdmin, 127, 0x2183B5C9);

// @0x141723330
void CSceneStateGame::OnFollowNpc(CInPacket& packet)
{
    int nNpcId = packet.ReadInt32();
    MyPC* pMyPC = ((MyPC*)WorldService::GetInstance()->GetLocalPlayer());
    if (pMyPC == 0)
        return;
    pMyPC->vfunc_59(0x46, new StateDataTriggerFollowNpc(nNpcId), 0, 0);
}
MS2_REPLACE_METHOD(0x141723330, CSceneStateGame, OnFollowNpc, 203, 0x0195DA6E);

// @0x1417235a0
void CSceneStateGame::OnCubeCraftInfo(CInPacket& packet)
{
    int nId = packet.ReadInt32();
    CubeItemInfo info(packet);
    PC* pPC = ((PC*)WorldService::GetInstance()->FindPCById(nId));
    if (pPC == 0)
        return;
    if (pPC->IsInCubeMode() != 0)
    {
        Unk_PCCubeCraft* pCraft = pPC->GetCubeCraft();
        if (pCraft != 0)
            pCraft->SetCurrentItem(&info);
    }
}
MS2_REPLACE_METHOD(0x1417235a0, CSceneStateGame, OnCubeCraftInfo, 202, 0x35B1E1B2);

// Packet 0x74: the item merge option dialog (0x4e68) and the merge revert dialog (0x4f3d).
class UIItemMergeOptionDialog : public UIDialog
{
public:
    void FUN_1419d0ef0(CInPacket& packet);
    void FUN_1419d11b0(CInPacket& packet);
    void FUN_1419d12f0(CInPacket& packet);
    void FUN_1419d1490(int nA, int nB, int nC);
    void ShowMergeResult(MS2Ptr<CItem> spItem);
    void ShowMergeError(int nError);
};
UIItemMergeOptionDialog* FUN_14123a9b0(int nId);            // GetDialog<UIItemMergeOptionDialog>
class UIItemMergeRevertDialog : public UIDialog { public: void FUN_140e4cda0(CItem* pItem); };
class UIItemMergeRevertDialog;
template <class T> T* GetItemUseDialog(int nId);   // the dialog of class T
MS2Ptr<CItem> FUN_1419be700(unsigned __int64 nItemUid);    // inventory or equipped item
// @0x141729ce0
void CSceneStateGame::OnItemFusion(CInPacket& packet)
{
    unsigned char nMode = packet.ReadUInt8();
#ifndef MS2_GMS2
    if (nMode == 0)
    {
        UIItemMergeOptionDialog* pDlg = FUN_14123a9b0(0x4e68);
        if (pDlg != 0)
            pDlg->FUN_1419d0ef0(packet);
    }
    else if (nMode == 1)
#else   // MS2_GMS2
    if (nMode == 0)
#endif  // !MS2_GMS2
    {
        UIItemMergeOptionDialog* pDlg = FUN_14123a9b0(0x4e68);
        if (pDlg != 0)
            pDlg->FUN_1419d11b0(packet);
    }
    else if (nMode == 2 /*GMS2 1*/)
    {
        UIItemMergeOptionDialog* pDlg = FUN_14123a9b0(0x4e68);
        if (pDlg != 0)
            pDlg->FUN_1419d12f0(packet);
    }
    else if (nMode == 6 /*GMS2 4*/)
    {
        __int64 nItemUid = packet.ReadInt64();
        MS2Ptr<CItem> spItem = g_143ab2a90.FindItemByUid(nItemUid);
        if (spItem.get() != 0)
        {
            spItem->ReadFromStream(packet);
            UIItemMergeRevertDialog* pDlg = GetItemUseDialog<UIItemMergeRevertDialog>(0x4f3d);
            if (pDlg != 0)
                pDlg->FUN_140e4cda0(spItem.get());
        }
    }
#ifndef MS2_GMS2
    else if (nMode == 4)
    {
        int nA = packet.ReadInt32();
        int nB = packet.ReadInt32();
        int nC = packet.ReadInt32();
        UIItemMergeOptionDialog* pDlg = FUN_14123a9b0(0x4e68);
        if (pDlg != 0)
            pDlg->FUN_1419d1490(nA, nB, nC);
    }
#else   // MS2_GMS2
#endif  // !MS2_GMS2
    else if (nMode == 5 /*GMS2 3*/)
    {
        int nError = (unsigned short)packet.ReadInt16();
        if (nError == 0)
        {
            __int64 nItemUid = packet.ReadInt64();
            MS2Ptr<CItem> spItem = FUN_1419be700(nItemUid);
            if (spItem.get() != 0)
            {
                spItem->ReadFromStream(packet);
                UIItemMergeOptionDialog* pDlg = FUN_14123a9b0(0x4e68);
                if (pDlg != 0)
                    pDlg->ShowMergeResult(spItem);
                int bInInventory = g_143ab2a90.FindItemByUid(nItemUid).get() != 0;
                if (!bInInventory)
                {
                    MyPC* pMyPC = ((MyPC*)WorldService::GetInstance()->GetLocalPlayer());
                    if (pMyPC != 0)
                        ((CEquipment*)((class PC*)(class MyPC*)(pMyPC))->GetEquipment())->FUN_1411e7660();
                }
            }
        }
        else
        {
            UIItemMergeOptionDialog* pDlg = FUN_14123a9b0(0x4e68);
            if (pDlg != 0)
                pDlg->ShowMergeError(nError);
        }
    }
}
MS2_REPLACE_METHOD(0x141729ce0, CSceneStateGame, OnItemFusion, 1232, 0xC6F49804);

// @0x14172a1c0
void CSceneStateGame::OnVibrate(CInPacket& packet)
{
    int nMode = packet.ReadUInt8();
    if (nMode == 0 || nMode == 1)
    {
        CString strName = packet.ReadString();
        __int64 nCastUid = packet.ReadInt64();
        int nSkillId = packet.ReadInt32();
        unsigned short nLevel = packet.ReadInt16();
        int nMotion = packet.ReadUInt8();
        int n94 = packet.ReadUInt8();
        Vector3 kPos = packet.ReadVector3Short();
        int nSerial = packet.ReadInt32();
        CString strBone = packet.ReadString();
        unsigned char nFlag = packet.ReadUInt8();
#ifndef MS2_GMS2
        Unk_InventorySkillRequest kReq(nSkillId, nLevel);
        kReq.serial = nSerial;
        kReq.tick = nCastUid;
        kReq.unknown14 = nMotion;
        kReq.origin = kPos;
#endif  // !MS2_GMS2
        MS2Ptr<CSkillRecord> spSkill(new CSkillRecord());
#ifndef MS2_GMS2
        if (!spSkill->Init(kReq))
#else   // MS2_GMS2
        if (!spSkill->Init(nSerial, nCastUid, nSkillId, nLevel, nMotion, kPos, DAT_143b01a60, DAT_143b01a60))
#endif  // !MS2_GMS2
            return;
        spSkill->m_n94 = n94;
        WorldService::GetInstance()->FUN_141bc9020(strName, spSkill, strBone, nFlag);
    }
    if (nMode == 2)
    {
        CString strName = packet.ReadString();
        CString strModel = packet.ReadString();
        unsigned char nFlag = packet.ReadUInt8();
        ((Unk_SSGWorld*)WorldService::GetInstance())->FUN_141bc9560(strName, strModel, nFlag);
    }
}
MS2_REPLACE_METHOD(0x14172a1c0, CSceneStateGame, OnVibrate, 1501, 0x7E67768A);

// @0x14172a7b0
void CSceneStateGame::OnHideVibrate(CInPacket& packet)
{
    CString strName = packet.ReadString();
    ((Unk_SSGWorld*)WorldService::GetInstance())->FUN_141bc92e0(strName);
}
MS2_REPLACE_METHOD(0x14172a7b0, CSceneStateGame, OnHideVibrate, 140, 0x6F42AED7);

// @0x14172a850
void CSceneStateGame::OnShowVibrate(CInPacket& packet)
{
    CString strName = packet.ReadString();
    ((Unk_SSGWorld*)WorldService::GetInstance())->FUN_141bc9480(strName);
}
MS2_REPLACE_METHOD(0x14172a850, CSceneStateGame, OnShowVibrate, 140, 0xE3DF6E2B);

// NiTransform (rotation, translation, scale) for the sound call (same free-function placeholders as uimessagebox.cpp).
struct Unk_SSGPt3 { float x, y, z; };
struct Unk_SSGRot { float m[3][3]; };
struct Unk_SSGXform
{
    Unk_SSGRot m_rotate;                                    // +0x00
    Unk_SSGPt3 m_translate;                                 // +0x24
    float m_fScale;                                         // +0x30
};
MS2_CHECK_SIZE(Unk_SSGXform, 0x34);
namespace efd { class Matrix3; }
extern const efd::Matrix3 DAT_143a09600;                        // identity rotation

// ---- 0x63: interact objects of the field (create / update / remove, use results) --------------------------------
#include "ms2/placeholder/cinteractobjectdata.h"
CString FUN_1409a2360(const char* psz, int nFlag);           // a copy of the string
void FUN_140de0cb0(efd::AssetID* pAsset, const efd::utf8string& strUrn);   // set an asset id from its urn
extern ATL::CAtlArray<int> DAT_143ab3128;                    // templates whose first use was announced
namespace Common { template <class T> int FindElement(const ATL::CAtlArray<T>& arr, const T& v); }   // index of v (-1 if absent)
extern CString DAT_143ae79e0;                                // the first use sound event
void FUN_141275460(int nStringId, int nA, int nB, const fmt::ArgList& args);
// fmt center notices with one / two arguments (the same template as actionkeyobject.cpp's).
template <class A> void Unk_AkoMessage(int nStringId, int nA, int nB, const A& x)
{
    const fmt::internal::ArgArray<1>::Type values = {fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(x)};
    FUN_141275460(nStringId, nA, nB, fmt::ArgList(fmt::internal::make_type(x), values));
}
template <class A, class B> void Unk_AkoMessage(int nStringId, int nA, int nB, const A& x, const B& y)
{
    const fmt::internal::ArgArray<2>::Type values = {fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(x),
        fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(y)};
    FUN_141275460(nStringId, nA, nB, fmt::ArgList(fmt::internal::make_type(x, y), values));
}

#ifdef MS2_GMS2
class CItemStatus   // member view
{
public:
    CItemOption* Option() { return m_pOption; }
    CItemEnchantInfo* GetEnchant() { return m_pEnchant; }

private:
    char m_pad[0x20];
    CItemOption* m_pOption;                                 // +0x20
    char m_pad2[8];
    CItemEnchantInfo* m_pEnchant;                           // +0x30
};
void gms2_SetItemTitleCount(CItem* pItem, int nCount);      // members of CItem, called as functions
int gms2_IsItemTitleComplete(CItem* pItem);

// 0x61, only in the global client: the count of a title item and its options changed.
// @gms 0x140c0fd70 ?OnItemTitleCount@CSceneStateGame@@QEAAXAEAVCInPacket@@@Z
void CSceneStateGame::OnItemTitleCount(CInPacket& packet)
{
    PCBase* pPC = (PCBase*)WorldService::GetInstance()->GetLocalPlayer();
    if (pPC == 0)
        return;
    __int64 nItemUid = packet.ReadInt64();
    int nCount = packet.ReadInt32();
    MS2Ptr<CItem> pItem = ((PC*)pPC)->FUN_141655b80(nItemUid);
    if (pItem)
    {
        gms2_SetItemTitleCount(pItem.get(), nCount);
        pItem->GetStatus()->Option()->Deserialize(packet);
        if (gms2_IsItemTitleComplete(pItem.get()))
            Unk_AkoMessage(0x58b, 1, 1, TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, pItem->GetItemId()));
    }
}
#endif  // MS2_GMS2

// 0x97: item enchant (UIItemEnchantDialog 0x4e92).
class CEnchantOption : public CPtred                         // the enchant result options (0x68)
{
public:
    CEnchantOption() : m_18(0) {}                           // 0x141745c40
    void ReadOptions(CInPacket& packet);                  // decode
    void* m_18;
    Unk_EnchantMap m_options;                               // +0x20
};
MS2_CHECK_SIZE(CEnchantOption, 0x68);
class UIItemEnchantDialog : public UIDialog
{
public:
    void OnEnchantInfoPacket(CInPacket& packet);
    void FUN_1419c2e30(CItem* pItem, int nPrevLevel, CInPacket& packet);
    void FUN_1419c3390(CItem* pItem, CEnchantOption* pOption, int nPrevLevel);
    void UpdateItemFromPacket(unsigned __int64 nItemUid, class Unk_EnSlotArgs* pArgs);   // re-read the item
    void FUN_1419c3950(CInPacket& packet);
    void FUN_1419c3b90(CInPacket& packet);
    void OnFailStackPacket(CInPacket& packet);
    void SendRequestItemEnchantMode1();                     // request the exp refund list again
    void UpdateIngredientCounts();
};
void* GetItemEnchantDialog(unsigned int);   // C3: was FUN_1413b1bc0
#ifndef MS2_GMS2
class CItemStatus   // C3: member view (real class not in this TU)
{
public:
    CItemEnchantInfo* GetEnchant();
};
#endif  // !MS2_GMS2
// C3: Unk_ItemEnchantData = CItemStatus (CItem::m_spStatus +0xf8)
void FUN_140d73ff0(CStringW strKey);                        // system message box by string key
enum Unk_SSGEnchantExpError { };                            // the 0x97 mode 12 error code

// @0x141732b20
void CSceneStateGame::OnItemEnchant(CInPacket& packet)
{
    int nMode = packet.ReadUInt8();
    if (nMode == 5)
    {
        UIItemEnchantDialog* pDlg = ((class UIItemEnchantDialog*)GetItemEnchantDialog(0x4e92));
        if (pDlg != 0)
            pDlg->OnEnchantInfoPacket(packet);
    }
    else if (nMode == 10)
    {
        __int64 nItemUid = packet.ReadInt64();
        MS2Ptr<CItem> spItem = FUN_1419be700(nItemUid);
        if (spItem.get() != 0)
        {
            int nPrevLevel = ((CItemStatus*)(spItem->GetStatus()))->GetEnchant()->GetLevel();
            UIItemEnchantDialog* pDlg = ((class UIItemEnchantDialog*)GetItemEnchantDialog(0x4e92));
            if (pDlg != 0)
            {
                pDlg->UpdateItemFromPacket(nItemUid, (Unk_EnSlotArgs*)&packet);
                MS2Ptr<CEnchantOption> spOption(new CEnchantOption);
                spOption->ReadOptions(packet);
                pDlg->FUN_1419c3390(spItem.get(), spOption.get(), nPrevLevel);
            }
        }
    }
    else if (nMode == 15)
    {
        __int64 nItemUid = packet.ReadInt64();
        MS2Ptr<CItem> spItem = FUN_1419be700(nItemUid);
        if (spItem.get() != 0)
        {
            spItem->ReadFromStream(packet);
            Unk_SSGDlgInv* pInv = ((Unk_SSGDlgInv*)Unk_BreakDialog<UIInventoryDialog>(0x4e2d));
            if (pInv != 0)
                pInv->FUN_141999e00();
        }
    }
    else if (nMode == 16)
    {
        UIItemEnchantDialog* pDlg = ((class UIItemEnchantDialog*)GetItemEnchantDialog(0x4e92));
        if (pDlg != 0)
            pDlg->UpdateIngredientCounts();
    }
    else if (nMode == 11)
    {
        __int64 nItemUid = packet.ReadInt64();
        MS2Ptr<CItem> spItem = FUN_1419be700(nItemUid);
        if (spItem.get() != 0)
        {
            int nPrevLevel = ((CItemStatus*)(spItem->GetStatus()))->GetEnchant()->GetLevel();
            UIItemEnchantDialog* pDlg = ((class UIItemEnchantDialog*)GetItemEnchantDialog(0x4e92));
            if (pDlg != 0)
            {
                pDlg->UpdateItemFromPacket(nItemUid, (Unk_EnSlotArgs*)&packet);
                pDlg->FUN_1419c2e30(spItem.get(), nPrevLevel, packet);
            }
        }
    }
    else if (nMode == 6)
    {
        UIItemEnchantDialog* pDlg = ((class UIItemEnchantDialog*)GetItemEnchantDialog(0x4e92));
        if (pDlg != 0)
            pDlg->FUN_1419c3950(packet);
    }
    else if (nMode == 7)
    {
        UIItemEnchantDialog* pDlg = ((class UIItemEnchantDialog*)GetItemEnchantDialog(0x4e92));
        if (pDlg != 0)
            pDlg->FUN_1419c3b90(packet);
    }
    else if (nMode == 8)
    {
        UIItemEnchantDialog* pDlg = ((class UIItemEnchantDialog*)GetItemEnchantDialog(0x4e92));
        if (pDlg != 0)
            pDlg->OnFailStackPacket(packet);
    }
    else if (nMode == 9)
    {
        FUN_140d73ff0(L"s_itemenchant_enchant_exp_refund_ok");
        UIItemEnchantDialog* pDlg = ((class UIItemEnchantDialog*)GetItemEnchantDialog(0x4e92));
        if (pDlg != 0 && pDlg->FUN_141924630() != 0)
            pDlg->SendRequestItemEnchantMode1();
    }
    else if (nMode == 12)
    {
        Unk_SSGEnchantExpError nError = (Unk_SSGEnchantExpError)(unsigned short)packet.ReadInt16();
        switch (nError)
        {
        case 1:
            FUN_141275260(0x94d, 1, 1);
            break;
        case 2:
            FUN_141275260(0x94f, 1, 1);
            break;
        case 3:
            FUN_141275260(0x950, 1, 1);
            break;
        default:
            Unk_AkoMessage(0x94c, 1, 1, nError);
            break;
        }
    }
}
MS2_REPLACE_METHOD(0x141732B20, CSceneStateGame, OnItemEnchant, 1550, 0x20409A41);

// The use result of an interact object (0x63 mode 13; 0 ok, 1.. the failure notices; formatted into notice 0x895).
enum Unk_SSGInteractResult { SSG_INTERACT_OK };

enum Unk_SSGInteractMode
{
    SSG_INTERACT_STATE = 4, SSG_INTERACT_MSG, SSG_INTERACT_KIND_STATE, SSG_INTERACT_ALL_STATE, SSG_INTERACT_STATES,
    SSG_INTERACT_ADD, SSG_INTERACT_REMOVE, SSG_INTERACT_11, SSG_INTERACT_12, SSG_INTERACT_RESULT, SSG_INTERACT_NOTICE,
    SSG_INTERACT_WEAPON
};


#ifdef MS2_GMS2
template <> __forceinline MS2Ptr<CInteractObject>::MS2Ptr(CInteractObject* p, int bAddRef) { m_p = p; if (bAddRef) AddRef(); }
template <class T> __forceinline int FindIndex(const ATL::CAtlArray<T>& arr, const T& v)   // index of v, -1 = absent
{
    for (int i = 0; i < (int)arr.GetCount(); i++)
        if (arr[i] == v)
            return i;
    return -1;
}
// Writes an int property; while the cache is on, the value before the first write is kept in it.
struct IntPropertyAccess : public Unk_CachedEntity
{
    __forceinline void CacheIntHere(egf::PropertyID nId)
    {
        if (m_bCaching)
        {
            if (m_mapCache.find(nId) == m_mapCache.end())
            {
                int nOld;
                GetPropertyValueUnsafe(nId, &nOld, efd::GetClassIDFromType<int>());
                Unk_PropertyCacheEntry kNew(nId, ::new int(nOld), efd::GetClassIDFromType<int>());
                m_mapCache[nId] = kNew;
            }
        }
    }
    __forceinline void SetIntPropertyHere(egf::PropertyID nId, const int& nValue)
    {
        CacheIntHere(nId);
        SetPropertyValueUnsafe(nId, &nValue, efd::GetClassIDFromType<int>());
    }
};
static __forceinline CString ToUtf8Text(const char* psz, int nFlag) { return FUN_1409a2360(psz, nFlag); }
#endif  // MS2_GMS2
// @0x14172d0f0
void CSceneStateGame::OnInteractObject(CInPacket& packet)
{
    int nMode = packet.ReadUInt8();
    switch (static_cast<Unk_SSGInteractMode>(nMode))
    {
    case SSG_INTERACT_MSG:
    {
        CString strName = packet.ReadString();
        unsigned char nKind = packet.ReadUInt8();
        MS2Ptr<CInteractObject> spObj = WorldService::GetInstance()->FindProp(strName);
        if (spObj.IsNull())
            break /*GMS2 return*/;
        if (spObj->vfunc_5() != nKind)
            break /*GMS2 return*/;
        // the stream of the packet is the message's (Unk_InteractMsg keeps it at +8 as CInPacket does)
        spObj->vfunc_2(reinterpret_cast<Unk_InteractMsg*>(&packet));
    }
    break;
    case SSG_INTERACT_RESULT:
    {
        Unk_SSGInteractResult nResult = static_cast<Unk_SSGInteractResult>(packet.ReadUInt8());
        CString strName = packet.ReadString();
        unsigned char nKind = packet.ReadUInt8();
        if (nResult == 0)
        {
            MS2Ptr<CInteractObject> spObj = WorldService::GetInstance()->FindProp(strName);
            if (spObj.IsNull())
                return;
            if (spObj->vfunc_5() != nKind)
                return;
            spObj->vfunc_12();
            int nNotice = spObj->GetRow()->m_nCollection;
            if (nNotice != 0)
            {
                int nTemplate = spObj->GetRowId();
#ifndef MS2_GMS2
                if (Common::FindElement<int>(DAT_143ab3128, nTemplate) == -1)
#else   // MS2_GMS2
                if (FindIndex<int>(DAT_143ab3128, nTemplate) == -1)
#endif  // !MS2_GMS2
                {
                    DAT_143ab3128.Add(spObj->GetRowId());
                    if (spObj->vfunc_5() == 2)
                    {
                        if (Unk_SSGDlg4e29* pDlg = ((class Unk_SSGDlg4e29*)FindMinimapDialog(0x4e29)))
                            pDlg->EnableTelescopeFrame();
                        FUN_141275260(0x897, 3, 1);
                        PlaySystemSound(DAT_143ae79e0, "");
                    }
                }
            }
        }
        else if (nResult == 1)
        {
            Unk_AkoMessage(0x895, 1, 1, nResult);
        }
        else if (nResult == 12)
        {
        }
        else if (nResult == 4)
        {
            MS2Ptr<CInteractObject> spObj = WorldService::GetInstance()->FindProp(strName);
            if (spObj.IsNull())
                return;
            if (spObj->GetRow().IsNull())
                return;
            Unk_AkoMessage(0x7c9, 1, 1, TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, spObj->GetRow()->m_item.m_nCode));
        }
        else if (nResult == 13)
        {
            MS2Ptr<CInteractObject> spObj = WorldService::GetInstance()->FindProp(strName);
            if (spObj.IsNull())
                return;
            MS2Ptr<CInteractObjectData> spData = spObj->GetRow();
            if (spData.IsNull())
                return;
            CStringW strMastery = FUN_1409670c0()->TypeName(spData->m_mastery.m_eType);
            CStringW strGrade = FUN_1409670c0()->GradeName(spData->m_mastery.m_eType, spData->m_mastery.m_nValue);
            Unk_AkoMessage(0x896, 1, 1, strMastery, strGrade);
        }
        else
        {
            int nStringId = 0;
            switch (nResult)
            {
            case 7: nStringId = 0x891; break;
            case 2: nStringId = 0x892; break;
            case 3: nStringId = 0x893; break;
            case 5: nStringId = 0x894; break;
            case 6: return;
            default: return;
            }
            FUN_141275260(nStringId, 1, 1);
        }
    }
    break;
    case SSG_INTERACT_ADD:
    {
        CString strName = packet.ReadString();
        int nState = packet.ReadUInt8();
        unsigned char nKind = packet.ReadUInt8();
        int nRowId = packet.ReadInt32();
        Vector3 ptPos = packet.ReadVector3();
        Vector3 ptRot = packet.ReadVector3();
        CString strModel = packet.ReadUnicodeStringA();
        CString strAnim = packet.ReadUnicodeStringA();
        CString strAssetA = packet.ReadUnicodeStringA();
        CString strAssetB = packet.ReadUnicodeStringA();
        float fScale = packet.ReadFloat();
        bool bFlag = packet.ReadBool();
        efd::utf8string strUrnA(FUN_1409a2360 /*GMS2 ToUtf8Text*/(strAssetA, 0));
        efd::utf8string strUrnB(FUN_1409a2360 /*GMS2 ToUtf8Text*/(strAssetB, 0));
        MS2Ptr<CInteractObjectData> spData = CInteractObjectData::Get(nRowId);
        if (spData.get() != 0)
        {
            MS2Ptr<CInteractObject> spObj(0);
            if (spData->FUN_1417486f0() || spData->FUN_1417486c0())
            {
                efd::SmartPointer<egf::Entity> spEntity(0);
                if (strModel == "MS2InteractMesh")
                {
                    egf::EntityID id = egf::EntityIDFactory::GetNextID();
                    spEntity = TSingleton<EntityWorldManager>::GetInstance()->FactoryEntity("MS2InteractMesh", id, true);
                    if (spEntity != 0)
                    {
                        efd::AssetID assetA;
                        efd::AssetID assetB;
                        if (strUrnA.length() != 0 && strUrnB.length() != 0)
                        {
                            strUrnA = static_cast<const char*>(FUN_1409a2360 /*GMS2 ToUtf8Text*/("urn:gamebryo-scenegraph:", 0)) + strUrnA;
                            strUrnB = static_cast<const char*>(FUN_1409a2360 /*GMS2 ToUtf8Text*/("urn:gamebryo-scenegraph:", 0)) + strUrnB;
                            FUN_140de0cb0(&assetA, strUrnA);
                            FUN_140de0cb0(&assetB, strUrnB);
                            spEntity->SetPropertyValue(0x770e5fc6, assetA);
                            spEntity->SetPropertyValue(0xae1cf70e, assetB);
                        }
                    }
                }
                else if (strModel == "MS2InteractActor")
                {
                    egf::EntityID id = egf::EntityIDFactory::GetNextID();
                    spEntity = TSingleton<EntityWorldManager>::GetInstance()->FactoryEntity("MS2InteractActor", id, true);
                    if (spEntity)
                    {
                        efd::AssetID asset;
                        if (!strAnim.IsEmpty())
                        {
                            strAnim = "urn:gamebryo-animation:" + strAnim;
                            FUN_140de0cb0(&asset, efd::utf8string(FUN_1409a2360 /*GMS2 ToUtf8Text*/(strAnim, 0)));
                            spEntity->SetPropertyValue(0x12383cea, asset);
                            spEntity->SetPropertyValue(0x3ff293c8, strUrnA);
                            spEntity->SetPropertyValue(0x63c7b14a, strUrnB);
                        }
                    }
                }
                if (spEntity)
                {
                    spEntity->SetPropertyValue(0xfd95ca52, reinterpret_cast<const efd::Point3&>(ptPos));
                    spEntity->SetPropertyValue(0x68c7c29d, reinterpret_cast<const efd::Point3&>(ptRot));
#ifndef MS2_GMS2
                    spEntity->SetPropertyValue(0xd460e9bc, nRowId);
#else   // MS2_GMS2
                    static_cast<IntPropertyAccess*>((egf::Entity*)spEntity)->SetIntPropertyHere(0xd460e9bc, nRowId);
#endif  // !MS2_GMS2
                    spEntity->SetPropertyValue(0x2d7cad2d, fScale);
                    bool bFalse = false;
                    spEntity->SetPropertyValue(0x9004569a, bFalse);
                    if (bFlag)
                        spEntity->SetPropertyValue(0x2e0ec6f3, bFlag);
                    if (nKind == 1)
                    {
                        spObj.AssignRaw(new CInteractMeshObject());
                    }
                    else if (nKind == 8)
                    {
                        CInteractBillBoardObject* pBoard = new CInteractBillBoardObject();
                        pBoard->m_nBoard = packet.ReadInt64();
                        pBoard->m_strText = packet.ReadUnicodeString();
                        spObj.AssignRaw(pBoard);
                    }
                    if (static_cast<bool>(spObj))
                    {
                        // Unk_Entity is the interact objects' opaque name of the egf entity
                        if (spObj->vfunc_1(reinterpret_cast<Unk_Entity*>(static_cast<egf::Entity*>(spEntity)), nState) != 0)
                        {
                            spObj->SetName(strName);
                            spObj->SetSpawned();
                            WorldService::GetInstance()->AddProp(spObj);
                        }
                    }
                    TSingleton<EntityWorldManager>::GetInstance()->AddEntity(spEntity, 0);
                }
                if (Unk_SSGDlg4e29* pDlg = ((class Unk_SSGDlg4e29*)FindMinimapDialog(0x4e29)))
                    pDlg->AddNamedObject(spObj);
            }
        }
    }
    break;
    case SSG_INTERACT_REMOVE:
    {
        CString strName = packet.ReadString();
        CString strEffect = packet.ReadUnicodeStringA();
        MS2Ptr<CInteractObject> spObj = WorldService::GetInstance()->FindProp(strName);
        if (spObj.IsNull())
            return /*GMS2 break*/;
        if (strEffect.GetLength() != 0)
        {
            Unk_SSGXform xf;
            reinterpret_cast<NiTransform*>(&xf)->NiTransform::NiTransform();
            ((NiTransform*)(Unk_SSGXform*)&(xf))->MakeIdentity();
            NiPoint3 pos(reinterpret_cast<const efd::Point3&>(static_cast<const Vector3&>(spObj->GetPos())));
            reinterpret_cast<NiPoint3&>(xf.m_translate) = static_cast<NiPoint3&&>(pos);
            NoticeMessage req;
            req.m_strName = strEffect;
            req.m_nObject = 0;
            req.m_p18 = &xf;
            TSingleton<CEffectService>::GetInstance()->InsertEffect(*reinterpret_cast<Unk_EffectTarget*>(&req));   // C3: CEffectService (effectservice.h)
        }
        ((Unk_SSGWorld*)WorldService::GetInstance())->FUN_141bc5d60(strName);
        if (Unk_SSGDlg4e29* pDlg = ((class Unk_SSGDlg4e29*)FindMinimapDialog(0x4e29)))
            pDlg->RemoveNamedObject(spObj);
    }
    break;
    case SSG_INTERACT_STATE:
    {
        CString strName = packet.ReadString();
        int nState = packet.ReadUInt8();
        int nB = packet.ReadUInt8();
        ((Unk_SSGWorld*)WorldService::GetInstance())->FUN_141bc6860(strName, nState, nB);
    }
    break;
    case SSG_INTERACT_STATES:
    {
        int nCount = packet.ReadInt32();
        for (int i = 0; i < nCount; i++)
        {
            CString strName = packet.ReadString();
            int nState = packet.ReadUInt8();
            int nB = packet.ReadUInt8();
            int nC = 0;
            if (nB == 6)
                nC = packet.ReadInt32();
            ((Unk_SSGWorld*)WorldService::GetInstance())->FUN_141bc6760(strName, nState, nB, nC);
        }
    }
    break;
    case SSG_INTERACT_KIND_STATE:
    {
        int nKind = packet.ReadInt32();
        int nState = packet.ReadUInt8();
        ((Unk_SSGWorld*)WorldService::GetInstance())->FUN_141bc6930(nKind, nState);
    }
    break;
    case SSG_INTERACT_ALL_STATE:
    {
        int nState = packet.ReadUInt8();
        ((Unk_SSGWorld*)WorldService::GetInstance())->FUN_141bc6a20(nState);
    }
    break;
    case SSG_INTERACT_NOTICE:
    {
        int nChannel = static_cast<unsigned short>(packet.ReadInt16());
        int nMapId = packet.ReadInt32();
        int nNameId = packet.ReadInt32();
        CStringW strArg = packet.ReadUnicodeString();
        CStringW strMsg = StringFormat(TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x2b, nNameId), strArg);
        if (DAT_1439f4a7c == nChannel && nMapId == ((Unk_SSGWorld*)WorldService::GetInstance())->GetFieldId())
            ShowSystemNotice(strMsg, 10, 1);
        else
            FUN_1412751b0(strMsg, 0x14);
    }
    break;
    case SSG_INTERACT_WEAPON:
    {
        int nId = packet.ReadInt32();
        int n = packet.ReadInt32();
        PC* pPC = ((PC*)WorldService::GetInstance()->FindPCById(nId));
        if (pPC == 0)
            return;
        pPC->FUN_14165f1f0(n, 1);
    }
    break;
    }
}
MS2_REPLACE_METHOD(0x14172d0f0, CSceneStateGame, OnInteractObject, 7933, 0xF4607904);

#ifdef MS2_GMS2
// Reads a count and that many ids.
static __forceinline void SSG_ReadIds(CInputStream& stream, CAtlArray<unsigned int>& arrIds)
{
    unsigned int nCount = stream.ReadInt32();
    for (unsigned int i = 0; i < nCount; i++)
    {
        unsigned int nId;
        reinterpret_cast<Unk_OSInput&>(stream).Read6(nId);
        arrIds.Add(nId);
    }
}
#endif  // MS2_GMS2

// @0x141731610
void CSceneStateGame::OnFindFields(CInPacket& packet)
{
    CAtlArray<unsigned int> arrIds;
#ifndef MS2_GMS2
    operator>>(static_cast<CInputStream&>(packet), arrIds);
#else   // MS2_GMS2
    SSG_ReadIds(static_cast<CInputStream&>(packet), arrIds);
#endif  // !MS2_GMS2
    if (arrIds.IsEmpty())
        return;
    for (unsigned int i = 0; i < arrIds.GetCount(); i++)
        DAT_143ab3058.Add(arrIds[i]);
}
MS2_REPLACE_METHOD(0x141731610, CSceneStateGame, OnFindFields, 181, 0x2EBB1C24);

// @0x141731b20
void CSceneStateGame::OnCharacterList(CInPacket& packet)
{
    int nMode = packet.ReadUInt8();
    switch (nMode)
    {
    case 7:
    {
        int nResult = packet.ReadInt32();
        switch (nResult)
        {
        case 1:
            DAT_143ab284b = 1;
            GetNetworkService()->SendRequestQuitAndDisconnect();
            TSingleton<CStateService>::GetInstance()->FUN_1417e25a0(0x6200009);
            FUN_140d73bc0(0x27, 0, 0, DAT_143ae79f0);
            break;
        }
        break;
    }
    }
}
MS2_REPLACE_METHOD(0x141731b20, CSceneStateGame, OnCharacterList, 226, 0x7BCCAB8F);

// @0x141736880
void CSceneStateGame::OnDeadUser(CInPacket& packet)
{
    int nId = packet.ReadInt32();
    bool bFlag = FUN_14028d780(packet.ReadUInt8());
    PC* pPC = ((PC*)WorldService::GetInstance()->FindPCById(nId));
    if (pPC == 0)
        return;
    if (bFlag)
        pPC->FUN_141661ba0(1);
    pPC->vfunc_137();
}
MS2_REPLACE_METHOD(0x141736880, CSceneStateGame, OnDeadUser, 178, 0x4A0A130E);

// @0x141738290
void CSceneStateGame::OnHomeBank(CInPacket& packet)
{
    __int64 nValue = packet.ReadInt64();
    MyPC* pMyPC = ((MyPC*)WorldService::GetInstance()->GetLocalPlayer());
    if (pMyPC == 0)
        return;
    ((class PC*)(class MyPC*)(pMyPC))->FUN_141662850(nValue);
    DAT_143ab2d80.Reset();
    TSingleton<CUIService>::GetInstance()->OpenDialog((eUIClassID)(0x4e47));
    Unk_SSGDlg4e47* pDlg = GetStoreDialog(0x4e47);
    if (pDlg != 0)
        pDlg->FUN_141b10ba0(1);
    Unk_SSGDlg4ed8* pDlg2 = ((class Unk_SSGDlg4ed8*)GetHomeInfoDialog(0x4ed8));
    if (pDlg2 != 0)
        pDlg2->StartBankCooldown(*Client::Constants::GetInstance()->HomeBankCallCooltime.Get());
}
MS2_REPLACE_METHOD(0x141738290, CSceneStateGame, OnHomeBank, 226, 0xEA7CE9F9);

// @0x141738380
void CSceneStateGame::OnHomeDoctor(CInPacket& packet)
{
    __int64 nValue = packet.ReadInt64();
    MyPC* pMyPC = ((MyPC*)WorldService::GetInstance()->GetLocalPlayer());
    if (pMyPC == 0)
        return;
    ((class PC*)(class MyPC*)(pMyPC))->FUN_141662890(nValue);
    Unk_SSGDlg4ed8* pDlg = ((class Unk_SSGDlg4ed8*)GetHomeInfoDialog(0x4ed8));
    if (pDlg != 0)
        pDlg->StartDoctorCooldown(*Client::Constants::GetInstance()->HomeDoctorCallCooltime.Get());
}
MS2_REPLACE_METHOD(0x141738380, CSceneStateGame, OnHomeDoctor, 155, 0xA0FA9FF3);

// @0x14173a370
void CSceneStateGame::OnLocalCamera(CInPacket& packet)
{
    int nA = packet.ReadInt32();
    bool bFlag = packet.ReadBool();
    int nB = packet.ReadInt32();
    if (reinterpret_cast<Unk_SSGQuery*>(TSingleton<CameraMgr>::GetInstance()) != 0)
        reinterpret_cast<Unk_SSGQuery*>(TSingleton<CameraMgr>::GetInstance())->FUN_140aecbb0(nA, nB, bFlag);
}
MS2_REPLACE_METHOD(0x14173a370, CSceneStateGame, OnLocalCamera, 170, 0x0E98F324);

// @0x14173a990
void CSceneStateGame::OnHomeInvite(CInPacket& packet)
{
    int nMode = packet.ReadUInt8();
    switch (nMode)
    {
    case 2:
        OnHomeInviteRequest(packet);
        break;
    case 0:
        OnHomeInviteResult(packet);
        break;
    }
}
MS2_REPLACE_METHOD(0x14173a990, CSceneStateGame, OnHomeInvite, 116, 0x91EABDAC);

// Guild/party invite request (mode 2): ask the player unless invites are blocked in the options (then answer 5).
class Unk_SSGGameOpt { public: bool m_b0, m_b1, m_b2, m_b3, m_b4, m_b5, m_b6, m_b7, m_b8; bool m_bBlockInvite; };   // +9
class Unk_BuddyOptions { public: struct Unk_BuddySettings& GetSettings(); };   // C3: the game option's settings block (the definer's view)
unsigned char* GetPersonalInfoAgreement(class Unk_PiSettings* pOption);   // the game option's personal-info settings (the definer's types)

// @0x14173aa10
void CSceneStateGame::OnHomeInviteRequest(CInPacket& packet)
{
    __int64 nUid = packet.ReadInt64();
    CStringW strName = packet.ReadUnicodeString();
    if (reinterpret_cast<Unk_SSGGameOpt&>(reinterpret_cast<Unk_BuddyOptions*>(TSingleton<CGameOption>::GetInstance())->GetSettings()).m_bBlockInvite)
        SendRequestHome(strName, 5);
    else
    {
        MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(1, FormatStringId<CStringW>(0x87f, strName), 0, CStringW(L""));
        if (spBox.get() != 0)
        {
            spBox->SetTimer(0x14, 1, GetStringCommon(0x2b8));
            spBox->FUN_141a02460(1);
            spBox->SetModaless(1);
            spBox->FUN_141a024a0(0);
            spBox->Append<__int64>(nUid);
            spBox->AddStringArg(strName);
            spBox->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(this, &CSceneStateGame::FUN_141740280));
            FUN_140d73c60(spBox);
        }
    }
}
MS2_REPLACE_METHOD(0x14173AA10, CSceneStateGame, OnHomeInviteRequest, 839, 0x1C632D3A);

// @0x14173ad60
void CSceneStateGame::OnHomeInviteResult(CInPacket& packet)
{
    int nResult = packet.ReadUInt8();
    CStringW strName = packet.ReadUnicodeString();
    switch (nResult)
    {
    case 1:
        ShowSystemNotice(FormatStringId<CStringW>(0x880, strName), 1, 1);
        break;
    case 2:
        ShowSystemNotice(FormatStringId<CStringW>(0x881, strName), 1, 1);
        break;
    case 3:
        FUN_141275260(0x882, 1, 1);
        break;
    case 4:
        ShowSystemNotice(FormatStringId<CStringW>(0x883, strName), 1, 1);
        break;
    case 5:
        ShowSystemNotice(FormatStringId<CStringW>(0x884, strName), 1, 1);
        break;
    case 6:
        ShowSystemNotice(FormatStringId<CStringW>(0x885, strName), 1, 1);
        break;
    case 7:
        {
            FUN_141275260(0x886, 1, 1);
            break;
        }
        break;
    case 9:
        ShowSystemNotice(FormatStringId<CStringW>(0x887, strName), 1, 1);
        break;
    }
}
MS2_REPLACE_METHOD(0x14173ad60, CSceneStateGame, OnHomeInviteResult, 740, 0x9F113A47);

// @0x14173b380
void CSceneStateGame::OnChangeBackground(CInPacket& packet)
{
    CString strName = packet.ReadString();
    ((Unk_SSGUIMgr*)TSingleton<CUIService>::GetInstance())->LoadBackground(strName);
}
MS2_REPLACE_METHOD(0x14173b380, CSceneStateGame, OnChangeBackground, 140, 0x9A5D042E);

// @0x14173c7a0
void CSceneStateGame::OnBirthdayCard(CInPacket& packet)
{
    unsigned char nMode = packet.ReadUInt8();
    if (nMode == 1)
    {
        int nId = packet.ReadInt32();
        __int64 nValue = packet.ReadInt64();
        PC* pPC = ((PC*)WorldService::GetInstance()->FindPCById(nId));
        if (pPC != 0)
            pPC->FUN_141660000(nValue);
    }
}
MS2_REPLACE_METHOD(0x14173c7a0, CSceneStateGame, OnBirthdayCard, 189, 0x0673F946);


#ifdef MS2_GMS2
static __forceinline int NeverHere() { return 0; }
// Not exact: the body is the same, but two unwind states more than the image.
#endif  // MS2_GMS2
// 0x118: result notices (mode 2: sub 0..2, mode 3: sub 0/3).
// @0x14173c870
void CSceneStateGame::OnReactor(CInPacket& packet)
{
    Unk_SSGWorld* pWorld = (Unk_SSGWorld*)WorldService::GetInstance();
    if (pWorld == 0)
    {
        MS2_ASSERT_AT(0x2adc, 0);
        return;
    }
    int nMode = packet.ReadUInt8();
    switch (nMode)
    {
    case 0:
    { /*GMS2 {*/
        efd::SmartPointer<CReactor> spReactor = new (efd::MemHint(efd::MemHint::NONE)) CReactor;

#ifdef MS2_GMS2
        if (NeverHere())
            __assume(0);
#endif  // MS2_GMS2
        if (!spReactor)
        {
            MS2_ASSERT_AT(0x2ae8, 0);
            return;
        }
        if (!spReactor->FUN_140b79490(&packet))
            return;
        if (((WorldService*)(Unk_SSGWorld*)(pWorld))->OnObjectCreated(spReactor, 0, 1) == 0)
            return; /*GMS2 }*/     // (the add failure and success paths are separate returns in the exe)
        return /*GMS2 break*/;
    }
    case 1:
    {
        int nMapId = packet.ReadInt32();
        ((WorldService*)(Unk_SSGWorld*)(pWorld))->FUN_141bbbcf0(nMapId, 0);
        break;
    }
    case 3:
    { /*GMS2 {*/
        int nId = packet.ReadInt32();
        GameObject* pObj = ((GameObject*)((WorldService*)(Unk_SSGWorld*)(pWorld))->FindObjectById(nId));
        if (pObj == 0)
            return;
#ifndef MS2_GMS2
        efd::SmartPointer<CReactor> spReactor = efd::DynamicCast<CReactor>(pObj);
#else   // MS2_GMS2
        void* pCast = 0;
        CReactor* pReactor = pObj->TypeCast(0x620007e, &pCast) ? static_cast<CReactor*>(pCast) : 0;
        efd::SmartPointer<CReactor> spReactor(pReactor);
#endif  // !MS2_GMS2
        if (!spReactor)
            return;
        spReactor->FUN_140b79a10(&packet); /*GMS2 }*/
        return /*GMS2 break*/;
    }
    case 4:
    {
        UIRewardNotify* pChat = FindRewardNotify(0x4e5d);
        if (pChat == 0)
            return;
        int nCount = packet.ReadInt32();
        for (int i = 0; i < nCount; i++)
        {
            int nItemId = packet.ReadInt32();
            int nAmount = (unsigned short)packet.ReadInt16();
            pChat->FUN_141abf6e0(nItemId, nAmount);
        }
        break;
    }
    case 5:
    {
        int nReactorId = packet.ReadInt32();
        MyPC* pPC = ((MyPC*)((WorldService*)(Unk_SSGWorld*)(pWorld))->GetLocalPlayer());
        if (pPC == 0)
        {
            MS2_ASSERT_AT(0x2b1e, 0);
            return;
        }
        MS2Ptr<StateReactData> spData(new StateReactData(nReactorId, "", ""));
        pPC->vfunc_59(0x3d, spData, 0x9e, 1);
    }
    }
}
MS2_REPLACE_METHOD(0x14173c870, CSceneStateGame, OnReactor, 1452, 0xA52CF4B9);

#ifdef MS2_GMS2
// 0x118: the storm of a survival field.
// @gms 0x140c2af40 ?OnStorm@CSceneStateGame@@QEAAXAEAVCInPacket@@@Z
void CSceneStateGame::OnStorm(CInPacket& packet)
{
    unsigned char nMode = packet.ReadUInt8();
    if (nMode == 0)
    {
        unsigned int nId = (unsigned short)packet.ReadInt16();
        unsigned int nRadius = (unsigned short)packet.ReadInt16();
        int nStep = (unsigned short)packet.ReadInt16();
        float kPos[3];
        kPos[0] = packet.ReadFloat();
        kPos[1] = packet.ReadFloat();
        kPos[2] = packet.ReadFloat();
        unsigned int nNextRadius = (unsigned short)packet.ReadInt16();
        float kNextPos[3];
        kNextPos[0] = packet.ReadFloat();
        kNextPos[1] = packet.ReadFloat();
        kNextPos[2] = packet.ReadFloat();
        TSingleton<CStormManager>::GetInstance()->Add(nId, nRadius, nStep, (const efd::Point3&)kPos, nNextRadius, (const efd::Point3&)kNextPos);
    }
    else if (nMode == 1)
    {
        unsigned int nId = (unsigned short)packet.ReadInt16();
        unsigned int nRadius = (unsigned int)packet.ReadFloat();
        float kPos[3];
        kPos[0] = packet.ReadFloat();
        kPos[1] = packet.ReadFloat();
        kPos[2] = packet.ReadFloat();
        TSingleton<CStormManager>::GetInstance()->Update(nId, nRadius, (const efd::Point3&)kPos);
    }
    else if (nMode == 2)
    {
        unsigned int nId = (unsigned short)packet.ReadInt16();
        TSingleton<CStormManager>::GetInstance()->Remove(nId);
    }
    else if (nMode == 3)
    {
        TSingleton<CStormManager>::GetInstance()->Clear();
    }
    else if (nMode == 4)
    {
        unsigned int nSeconds = (unsigned short)packet.ReadInt16();
        ShowSystemNotice(FormatStringId<unsigned int>(0xd31, nSeconds), 2, 1);
    }
    else if (nMode == 5)
    {
        TSingleton<CStormManager>::GetInstance()->ShowShrink();
        ShowSystemNotice(GetStringCommon(0xd32), 2, 1);
    }
    else if (nMode == 6)
    {
        unsigned int nSeconds = (unsigned short)packet.ReadInt16();
        TSingleton<CStormManager>::GetInstance()->StartCountdown(nSeconds);
    }
}
#endif  // MS2_GMS2

// @0x14173ce30
void CSceneStateGame::OnTreeWatering(CInPacket& packet)
{
    unsigned char nMode = packet.ReadUInt8();
    if (nMode == 2)
    {
        unsigned char nResult = packet.ReadUInt8();
        if (nResult == 0)
        {
            int nA = packet.ReadInt32();
            int nB = packet.ReadInt32();
            ShowSystemNotice(FormatStringId<int, int>(0xd1d, nA, nB), 1, 1);
        }
        if (nResult == 1)
            ShowSystemNotice(BlockFormat(0xd1f), 1, 1);
        if (nResult == 2)
            ShowSystemNotice(BlockFormat(0xd20), 1, 1);
    }
    if (nMode == 3)
    {
        unsigned char nResult = packet.ReadUInt8();
        if (nResult == 0)
        {
            int nA = packet.ReadInt32();
            int nB = packet.ReadInt32();
            ShowSystemNotice(FormatStringId<int, int>(0xd1e, nA, nB), 1, 1);
        }
        if (nResult == 3)
            ShowSystemNotice(BlockFormat(0xd21), 1, 1);
    }
}
MS2_REPLACE_METHOD(0x14173CE30, CSceneStateGame, OnTreeWatering, 842, 0x499679E3);

// @0x14173de10
void CSceneStateGame::OnMinimapPing(CInPacket& packet)
{
    __int64 nUid = packet.ReadInt64();
    int nType = packet.ReadUInt8();
#ifndef MS2_GMS2
    Unk_NiPoint3 kPos(packet.ReadVector3());
#else   // MS2_GMS2
    efd::Point3 kPos = reinterpret_cast<const efd::Point3&>(static_cast<const Vector3&>(packet.ReadVector3()));
#endif  // !MS2_GMS2
    Unk_SSGDlg4e29* pDlg = ((class Unk_SSGDlg4e29*)FindMinimapDialog(0x4e29));
    if (pDlg != 0)
#ifndef MS2_GMS2
        ((UIMinimapDialog*)(Unk_SSGDlg4e29*)(pDlg))->AddPing(nUid, nType, *(efd::Point3 const*)(Unk_NiPoint3 const*)&(kPos));
#else   // MS2_GMS2
        ((UIMinimapDialog*)(Unk_SSGDlg4e29*)(pDlg))->AddPing(nUid, nType, kPos);
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x14173de10, CSceneStateGame, OnMinimapPing, 217, 0x968A66BC);

#ifdef MS2_GMS2
static __forceinline void gms2_AppendLog(void* pLog, int nLevel, int nCategory, const wchar_t* pText)
{
    gms2_WriteLog(pLog, nLevel, nCategory, pText, fmt::ArgList());
}
#endif  // MS2_GMS2

// @0x14173def0
void CSceneStateGame::OnAppendClientLog(CInPacket& packet)
{
    int nType = packet.ReadUInt8();
    int nValue = packet.ReadInt32();
    CStringW strText = packet.ReadUnicodeString();
    if (((class Unk_SSGCommandLog*)GetLogString()) != 0)
#ifndef MS2_GMS2
        Unk_AdditionalLog(GetLogString(), nType, nValue, strText);
#else   // MS2_GMS2
        gms2_AppendLog(GetLogString(), nType, nValue, strText);
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x14173def0, CSceneStateGame, OnAppendClientLog, 215, 0x136244C6);

// @0x14173e510
void CSceneStateGame::OnItemScript(CInPacket& packet)
{
    int nMode = packet.ReadUInt8();
    if (nMode != 4)
        return;
    int nValue = packet.ReadInt32();
    UIRewardNotify* pDlg = FindRewardNotify(0x4e5d);
    if (pDlg != 0)
        pDlg->FUN_141ac1d10(nValue);
}
MS2_REPLACE_METHOD(0x14173e510, CSceneStateGame, OnItemScript, 144, 0xC2688D81);

// @0x14173f0c0
void CSceneStateGame::OnMessengerBrowserStamp(CInPacket& packet)
{
    Unk_SSGMessengerBrowser* pDlg = ((class Unk_SSGMessengerBrowser*)FindMessengerBrowser(0x4e61));
    if (pDlg == 0)
        return;
    pDlg->ShowAllTypes();
    unsigned int nCount = packet.ReadInt32();
    for (unsigned int i = 0; i < nCount; i++)
    {
        const unsigned int& nId = (unsigned short)packet.ReadInt16();
        ((UIMessengerBrowser*)(Unk_SSGMessengerBrowser*)(pDlg))->HideType(nId);
    }
    pDlg->FUN_141a26600();
}
MS2_REPLACE_METHOD(0x14173f0c0, CSceneStateGame, OnMessengerBrowserStamp, 205, 0x3BC94772);

// @0x14173f1a0
void CSceneStateGame::OnLimitBreak(CInPacket& packet)
{
    UIUnlimitedEnchantDialog* pDlg = Unk_SSGGetDialog<UIUnlimitedEnchantDialog>(0x4f97);
    if (pDlg == 0)
        return;
    unsigned char nMode = packet.ReadUInt8();
    switch (nMode)
    {
    case 0:
        pDlg->FUN_140fb6310(&packet);
        break;
    case 1:
        pDlg->OnEnchantResult(&packet);
        break;
    case 2:
    {
        int nValue = (unsigned short)packet.ReadInt16();
        pDlg->FUN_140fb6c30((Unk_UnlimitedEnchantError)nValue);
        break;
    }
    }
}
MS2_REPLACE_METHOD(0x14173f1a0, CSceneStateGame, OnLimitBreak, 206, 0xE5A97C8E);

// @0x14173f280
void CSceneStateGame::OnWaterGunSkill(CInPacket& packet)
{
    int nMode = packet.ReadUInt8();
    switch (nMode)
    {
    case 0:
        {
            int nId = packet.ReadInt32();
            PC* pPC = ((PC*)WorldService::GetInstance()->FindPCById(nId));
            if (pPC == 0)
                return;
            MS2Ptr<Unk_PCWaterGunInfo> spInfo = pPC->GetWaterGunInfo();
            if (spInfo.get() != 0)
                reinterpret_cast<WaterGunBattleInfo*>(spInfo.operator->())->Read(reinterpret_cast<struct Unk_WgbIn*>(&packet));
            break;
        }
    case 1:
        {
            int nId = packet.ReadInt32();
            int nSkillId = packet.ReadInt32();
            MyPC* pMyPC = dynamic_cast<MyPC*>(((PC*)WorldService::GetInstance()->FindPCById(nId)));
            if (pMyPC == 0)
                return;
            pMyPC->GetSkillSystem()->AddSkillSet(nSkillId);
            pMyPC->GetSkillSystem()->ApplySkillSet();
        }
        break;
    case 2:
        {
            int nId = packet.ReadInt32();
            int nSkillId = packet.ReadInt32();
            MyPC* pMyPC = dynamic_cast<MyPC*>(((PC*)WorldService::GetInstance()->FindPCById(nId)));
            if (pMyPC == 0)
                return;
            pMyPC->GetSkillSystem()->RemoveSkillSet(nSkillId);
            pMyPC->GetSkillSystem()->ApplySkillSet();
        }
        break;
    }
}
MS2_REPLACE_METHOD(0x14173f280, CSceneStateGame, OnWaterGunSkill, 700, 0xAB64CE43);

// @0x14173fe20
int CSceneStateGame::CheckDebugKeyCombo()
{
    if (((CInputKeyHandler*)FUN_14025e7c0())->IsKeyDown(0x1d, true, 0) && ((CInputKeyHandler*)FUN_14025e7c0())->IsKeyDown(0x38, true, 0)
        && ((CInputKeyHandler*)FUN_14025e7c0())->WasKeyPressed(0x43, true, 0))
    {
        FUN_14173feb0();
        return 1;
    }
    return 0;
}
MS2_REPLACE_METHOD(0x14173fe20, CSceneStateGame, CheckDebugKeyCombo, 126, 0x98F76DA5);

// The debug key action: toggle the whole UI (m_b18) for screenshots.
// @0x14173feb0
void CSceneStateGame::FUN_14173feb0()
{
    int nScene = ((class GFxSceneService*)(class Unk_SSGSoundCtl*)(((Unk_SSGSoundCtl*)CUserMail::GetGFxSceneService())))->GetSubSceneId();
    if (m_b18)
    {
        Unk_SSGUIMgr* pUI = ((Unk_SSGUIMgr*)TSingleton<CUIService>::GetInstance());
        if (pUI != 0)
        {
            pUI->FUN_141adad20(nScene);
            pUI->FUN_141ada610(nScene);
            pUI->ShowWorldUI(nScene);
            pUI->UnloadBackgroundMovie();
        }
        UISwfEntity* pHud = ((class GFxSceneService*)(class Unk_SSGSoundCtl*)(((Unk_SSGSoundCtl*)CUserMail::GetGFxSceneService())))->GetScene();
        if (pHud != 0)
            pHud->FUN_1422dc080();
        UISwfEntity* pScene = ((class GFxSceneService*)(class Unk_SSGSoundCtl*)(((Unk_SSGSoundCtl*)CUserMail::GetGFxSceneService())))->GetSubSceneOrScene();
        if (pScene != 0)
            pScene->FUN_1422dc080();
        efd::SmartPointer<CubeMapInformationService> spService(egf::g_bapiContext.GetSystemServiceAs<CubeMapInformationService>());
        if (spService)
            ((CubeMapInformationService*)(spService).operator->())->FUN_1410bc320();
        ((Unk_SSGWorld*)WorldService::GetInstance())->FUN_141bdb7a0();
        GetUISwfEntityManager()->FUN_1422d4b70(true);
        ((Unk_SSGUIMgr*)TSingleton<CUIService>::GetInstance())->UnloadDamageTextMovie();
    }
    else
    {
        GetUISwfEntityManager()->FUN_1422d4b70(false);
        UISwfEntity* pHud = ((class GFxSceneService*)(class Unk_SSGSoundCtl*)(((Unk_SSGSoundCtl*)CUserMail::GetGFxSceneService())))->GetScene();
        if (pHud != 0)
            pHud->LoadSwfPath(pHud->GetSwfFileName(), pHud->GetLayer(), 0, 0);
        UISwfEntity* pScene = ((class GFxSceneService*)(class Unk_SSGSoundCtl*)(((Unk_SSGSoundCtl*)CUserMail::GetGFxSceneService())))->GetSubSceneOrScene();
        if (pScene != 0)
            pScene->LoadSwfPath(pScene->GetSwfFileName(), pScene->GetLayer(), 0, 0);
        Unk_SSGUIMgr* pUI = ((Unk_SSGUIMgr*)TSingleton<CUIService>::GetInstance());
        if (pUI != 0)
        {
            pUI->FUN_141ada6f0(nScene);
            pUI->FUN_141ad9e50(nScene);
            pUI->HideWorldUI(nScene);
            pUI->LoadBackgroundMovie();
            pUI->AddMovieDamage();
        }
        efd::SmartPointer<CubeMapInformationService> spService(egf::g_bapiContext.GetSystemServiceAs<CubeMapInformationService>());
        if (spService)
            ((CubeMapInformationService*)(spService).operator->())->FUN_1410bc1c0();
        ((Unk_SSGWorld*)WorldService::GetInstance())->FUN_141bdb6a0();
    }
    m_b18 = !m_b18;
}
MS2_REPLACE_METHOD(0x14173FEB0, CSceneStateGame, FUN_14173feb0, 830, 0xE21C6DBD);

// @0x141740200
void CSceneStateGame::SendRequestHome(const CStringW& strName, int nType)
{
    COutPacket out(static_cast<int>(SendOp::RequestHome), 0);
    out.COutPacket::WriteUInt8(0);
    out.COutPacket::WriteUnicodeString(strName);
    out.COutPacket::WriteUInt8(nType);
    FUN_140710590(out);
}
MS2_REPLACE_METHOD(0x141740200, CSceneStateGame, SendRequestHome, 118, 0x74A0A5D8);

// @0x14171b630
void CSceneStateGame::OnMeso(CInPacket& packet)
{
    __int64 nNew = packet.ReadInt64();
    __int64 nDelta = nNew - DAT_143ab2898;
    DAT_143ab2898 = nNew;
    int nValue = packet.ReadInt32();
    if (nDelta > 0)
    {
        MyPC* pPC = ((MyPC*)WorldService::GetInstance()->GetLocalPlayer());
        if (pPC != 0)
            TSingleton<CBattleRecordManager>::GetInstance()->FUN_140a05550(pPC->FUN_141656a80(), nDelta);
#ifndef MS2_GMS2
        TSingleton<CDPSMeterSystem>::GetInstance()->AddMeso(nDelta);
#else   // MS2_GMS2
#endif  // !MS2_GMS2
    }
    FUN_1413612c0(nDelta, nValue);
    TSingleton<UIStatusEventDispatcher>::GetInstance()->NotifyStatusChanged(8, 0);
    ((CQuestManager*)FUN_140764020())->MarkItemsDirty();
}
MS2_REPLACE_METHOD(0x14171b630, CSceneStateGame, OnMeso, 272, 0xCC9143A6);
// @0x14171b750
void CSceneStateGame::OnMeret(CInPacket& packet)
{
    __int64 a = packet.ReadInt64();
    __int64 b = packet.ReadInt64();
    __int64 c = packet.ReadInt64();
    __int64 d = packet.ReadInt64();
    __int64 nDelta = packet.ReadInt64();
    FUN_1409304d0(a, b, c, d);
    if (nDelta > 0)
    {
        PlaySystemSound("Merat_Get", "");
        CStringW strMoney = FUN_1409404f0(nDelta);
        FUN_1412751b0(FormatStringId<CStringW>(0x2c6, strMoney), 6);
        UIRewardNotify* pChat = FindRewardNotify(0x4e5d);
        if (pChat != 0)
            pChat->ShowMeratNotice(nDelta);
    }
    else if (nDelta < 0)
    {
        PlaySystemSound("Merat_Use", "");
        CStringW strMoney = FUN_1409404f0(-nDelta);
        FUN_1412751b0(FormatStringId<CStringW>(0x2d8, strMoney), 6);
        if (FUN_140166410()->IsFeatureEnabled(0xba))
            FUN_1412751b0(BlockFormat(0x2db), 6);
    }
    TSingleton<UIStatusEventDispatcher>::GetInstance()->NotifyStatusChanged(0xb, static_cast<int>(nDelta));
}
MS2_REPLACE_METHOD(0x14171B750, CSceneStateGame, OnMeret, 883, 0x63E8AB8C);

// @0x14171bad0
void CSceneStateGame::OnMeretUse(CInPacket& packet)
{
    __int64 nTotal = packet.ReadInt64();
    __int64 nDelta = packet.ReadInt64();
    SetRedMeratBalance(nTotal);
    if (nDelta > 0)
    {
        {
            CString strArg("");
            CString strEvent("Merat_Get");
            PlaySystemSound(strEvent, strArg);
        }
        CStringW strAmount = FUN_1409404f0(nDelta);
        FUN_1412751b0(FormatStringId<CStringW>(0x2c8, strAmount), 6);
        UIRewardNotify* pDlg = FindRewardNotify(0x4e5d);
        if (pDlg != 0)
            pDlg->ShowMeratRedNotice(nDelta);
    }
    else if (nDelta < 0)
    {
        {
            CString strArg("");
            CString strEvent("Merat_Use");
            PlaySystemSound(strEvent, strArg);
        }
        CStringW strAmount = FUN_1409404f0(-nDelta);
        FUN_1412751b0(FormatStringId<CStringW>(0x2da, strAmount), 6);
        if (FUN_140166410()->IsFeatureEnabled(0xba))
            FUN_1412751b0(BlockFormat(0x2db), 6);
    }
    TSingleton<UIStatusEventDispatcher>::GetInstance()->NotifyStatusChanged(0xd, (int)nDelta);
}
MS2_REPLACE_METHOD(0x14171bad0, CSceneStateGame, OnMeretUse, 697, 0x379D3D2D);

#ifdef __clang__
// Keep the exe token-money globals referenced in code, not in an absolute-address switch table.
#pragma clang optimize off
#endif
// @0x14171bd90
void CSceneStateGame::OnCurrencyToken(CInPacket& packet)
{
    int nType = packet.ReadUInt8();
    __int64 nValue = packet.ReadInt64();
    __int64 nDelta = packet.ReadInt64();
    int nX = packet.ReadInt32();
    __int64 nShow = packet.ReadInt64();
    switch (static_cast<unsigned int>(nType))
    {
    case 3: DAT_143ab28b0 = nValue; break;
    case 4: DAT_143ab28b8 = nValue; break;
    case 5: DAT_143ab28c0 = nValue; break;
    case 6: DAT_143ab28c8 = nValue; break;
    case 9: DAT_143ab28d0 = nValue; break;
    case 10: DAT_143ab28d8 = nValue; break;
    case 11: DAT_143ab28e0 = nValue; break;
    case 12: DAT_143ab28e8 = nValue; break;
    case 13: DAT_143ab28f0 = nValue; break;
    }
    FUN_141361460(nType, nDelta, nX);
    FUN_140939a10()->Post(MS2Ptr<NotifyObject>(new NotifyChangedTokenMoney(nType, nValue, nDelta)));
    if (nShow != 0)
    {
        int nIndex = GetCurrencyItemId(nType, 99);
        CStringW strName = TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, nIndex);
        Unk_SSGFormatMsg(0x2f6 /*GMS2 0x309*/, 1, 1, strName, nShow);
    }
}
MS2_REPLACE_METHOD(0x14171bd90, CSceneStateGame, OnCurrencyToken, 740, 0xBC7B1ED3);
#ifdef __clang__
#pragma clang optimize on
#endif

// @0x14171e860
void CSceneStateGame::FUN_14171e860(CInPacket& packet)
{
    int nTargetId = packet.ReadInt32();
    int nCount = packet.ReadInt32();
    for (int i = 0; i < nCount; i++)
    {
        int nId = packet.ReadInt32();
        PC* pPC = ((PC*)WorldService::GetInstance()->FindPCById(nId));
        if (pPC == 0)
            continue;
        if (pPC->GetCurStateId() == 0x2b)
        {
            Unk_SSGGrabState* pState = static_cast<Unk_SSGGrabState*>(pPC->FUN_14166ccb0());
            if (pState->FUN_141024a30(nTargetId))
                pPC->vfunc_59(1, 0, 0, 0);
        }
    }
}
MS2_REPLACE_METHOD(0x14171e860, CSceneStateGame, FUN_14171e860, 308, 0x3B1A059E);

// @0x14171e9a0
void CSceneStateGame::FUN_14171e9a0(CInPacket& packet)
{
    unsigned long long nTagId = packet.ReadInt64();
    int bCreate = packet.ReadUInt8();
    if (bCreate)
    {
        int nSkillId = packet.ReadInt32();
        int nLevel = static_cast<unsigned short>(packet.ReadInt16());
        int nOwnerId = packet.ReadInt32();
        int nCasterId = packet.ReadInt32();
#ifndef MS2_GMS2
        Unk_MagicTagPtr spTag(reinterpret_cast<Unk_FcTag*>(new Unk_MagicTag()));
        if (!reinterpret_cast<SkillTargetRecord*>(spTag.operator->())->Init(nTagId, 0, nOwnerId, nCasterId, nSkillId, nLevel, 0, Vector3(0, 0, 0), 0, 0,
                0, 0))
#else   // MS2_GMS2
        Unk_FcTag* spTag = reinterpret_cast<Unk_FcTag*>(new Unk_MagicTag());
        if (!reinterpret_cast<SkillTargetRecord*>(spTag)->Init(nTagId, 0, nOwnerId, nCasterId, nSkillId, nLevel, 0, Vector3(0, 0, 0), 0, 0,
                0, 0))
#endif  // !MS2_GMS2
            return;
        PCBase* pOwner = ((PCBase*)WorldService::GetInstance()->FUN_141bd1200(nOwnerId));
        int nTimeMode = WorldService::GetInstance()->GetObjectKind((Unk_WsC_GameObj*)(PCBase*)(pOwner));
        int nStartTick = reinterpret_cast<CMainSystem*>(Unk_ServerClock::GetInstance())->GetTimeByKind(nTimeMode);
        spTag->m_nStartTick = nStartTick;
        Unk_SocketPtr<CMagicModel> spModel = FUN_1410a7630()->FindModel(nTagId, 0);
        if (spModel == 0)
        {
            spModel = new CMagicModel();
            spModel->Init(spTag /*GMS2 Unk_MagicTagPtr(spTag)*/, Unk_MagicTagPtr(0), Vector3(0, 0, 0), 0, 1, 1);
        }
    }
    else
    {
        if (FUN_1410a7630() == 0)
            return;
        FUN_1410a7630()->DestroyModel(nTagId, 0);
    }
}
MS2_REPLACE_METHOD(0x14171e9a0, CSceneStateGame, FUN_14171e9a0, 1232, 0x81595E1A);

// A field object placed by the server (portal, field-entry object); RTTI CPortal, 0x1b8 bytes. Same layout as
// worldservice_1.cpp's Unk_WsE_FieldObject; only the fields set by packet 0x48 are named.
class CPortal : public CPtred
{
public:
    CPortal();                                              // 0x14169b350

    egf::EntityID m_entityId;                               // +0x18
    int m_nId;                                              // +0x20
    int m_nVisible;                                         // +0x24
    int m_nEnabled;                                         // +0x28
    Vector3 m_kPos;                                 // +0x2c
    Vector3 m_kScale;                               // +0x38
    Vector3 m_kRot;                                 // +0x44
    char m_pad_50[0xf8];                                    // +0x50 placement
    int m_nMapType;                                         // +0x148
    int m_nTargetField;                                     // +0x14c
    int m_nTargetPortal;                                    // +0x150
    int m_nHidden;                                          // +0x154
    __int64 m_nOwnerId;                                     // +0x158
    int m_nType;                                            // +0x160
    int m_n164;                                             // +0x164
    char m_pad_168[8];
    int m_n170;                                             // +0x170
    char m_pad_174[4];
    CStringW m_strName;                                     // +0x178
    CString m_strModel;                                     // +0x180 scene graph urn
    int m_n188;                                             // +0x188
    bool m_bConfirm;                                        // +0x18c
    CStringW m_str190;                                      // +0x190
    CStringW m_str198;                                      // +0x198
    char m_pad_1a0[0x18];
};
MS2_CHECK_OFFSET(CPortal, m_nMapType, 0x148);
MS2_CHECK_OFFSET(CPortal, m_strName, 0x178);
MS2_CHECK_OFFSET(CPortal, m_str198, 0x198);
MS2_CHECK_SIZE(CPortal, 0x1b8);
template <> MS2Ptr<CPortal>::MS2Ptr(const MS2Ptr& o);                // 0x1409640d0
template <> MS2Ptr<CPortal>::~MS2Ptr();                              // 0x140964a70
template <> CPortal* MS2Ptr<CPortal>::operator->() const;            // 0x140965960
template <> CPortal* MS2Ptr<CPortal>::get() const;                   // 0x140c9b7d0

// Packet 0x48: field objects (add / remove / properties / placement).
// @0x14171ee80
void CSceneStateGame::OnFieldPortal(CInPacket& packet)
{
    int nMode = packet.ReadUInt8();
    int nId = packet.ReadInt32();
    if (nMode == 0)
    {
        MS2Ptr<CPortal> spPortal = new CPortal;
        spPortal->m_nId = nId;
        int nVisible = packet.ReadUInt8();
        int nEnabled = packet.ReadUInt8();
        Vector3 kPos = packet.ReadVector3();
        Vector3 kScale = packet.ReadVector3();
        Vector3 kRot = packet.ReadVector3();
        CString strModel = packet.ReadUnicodeStringA();
        int nMapType = packet.ReadInt32();
        int nTargetField = packet.ReadInt32();
        int nTargetPortal = packet.ReadInt32();
        int nHidden = packet.ReadUInt8();
        __int64 nOwnerId = packet.ReadInt64();
        int nType = packet.ReadUInt8();
        int n164 = packet.ReadInt32();
        int n188 = static_cast<unsigned short>(packet.ReadInt16());
        int n170 = packet.ReadInt32();
        bool bConfirm = packet.ReadBool();
        CStringW strName = packet.ReadUnicodeString();
        CStringW str190 = packet.ReadUnicodeString();
        CStringW str198 = packet.ReadUnicodeString();
        spPortal->m_nVisible = nVisible;
        spPortal->m_nEnabled = nEnabled;
        spPortal->m_kPos = kPos;
        spPortal->m_kScale = kScale;
        spPortal->m_kRot = kRot;
        spPortal->m_nTargetField = nTargetField;
        spPortal->m_nTargetPortal = nTargetPortal;
        spPortal->m_nHidden = nHidden;
        spPortal->m_nOwnerId = nOwnerId;
        spPortal->m_nType = nType;
        spPortal->m_n164 = n164;
        spPortal->m_n188 = n188;
        spPortal->m_n170 = n170;
        spPortal->m_bConfirm = bConfirm;
        spPortal->m_strName = strName;
        spPortal->m_str190 = str190;
        spPortal->m_str198 = str198;
        if (!strModel.IsEmpty())
            spPortal->m_strModel = "urn:gamebryo-scenegraph:" + strModel;
        if (nMapType != 0)
            spPortal->m_nMapType = nMapType;
        WorldService::GetInstance()->RegisterPortal(spPortal);
    }
    else if (nMode == 1)
    {
        ((Unk_SSGWorld*)WorldService::GetInstance())->RemoveFieldObject(nId);
    }
    else if (nMode == 2)
    {
        int nVisible = packet.ReadUInt8();
        int nEnabled = packet.ReadUInt8();
        int nHidden = packet.ReadUInt8();
        int n188 = static_cast<unsigned short>(packet.ReadInt16());
        MS2Ptr<CPortal> spPortal = WorldService::GetInstance()->FUN_141bc2800(nId);
        if (spPortal.get() != 0)
            spPortal->m_n188 = n188;
        ((Unk_SSGWorld*)WorldService::GetInstance())->SetFieldObjectFlags(nId, nVisible, nEnabled, nHidden);
    }
    else if (nMode == 3)
    {
        Vector3 kPos = packet.ReadVector3();
        Vector3 kScale = packet.ReadVector3();
        ((Unk_SSGWorld*)WorldService::GetInstance())->FUN_141bc31d0(nId, kPos, kScale);
    }
}
MS2_REPLACE_METHOD(0x14171EE80, CSceneStateGame, OnFieldPortal, 2574, 0x7FDDB2DD);

// @0x141731350
void CSceneStateGame::OnPlayNpcSound(CInPacket& packet)
{
    int nId = packet.ReadInt32();
    Unk_SSGNpc* pNpc = ((Unk_SSGNpc*)WorldService::GetInstance()->FindNpcById(nId));
    if (pNpc == 0)
        return;
    CString strEffect = packet.ReadUnicodeStringA();
    TSingleton<CEffectService>::GetInstance()->PlayVoiceAt(strEffect, pNpc->vfunc_18());
}
MS2_REPLACE_METHOD(0x141731350, CSceneStateGame, OnPlayNpcSound, 268, 0xD3681616);

// @0x141733e40
void CSceneStateGame::OnNametag(CInPacket& packet)
{
    int nId = packet.ReadInt32();
    unsigned short nA = packet.ReadInt16();
    int nB = packet.ReadUInt8();
    PC* pPC = ((PC*)WorldService::GetInstance()->FindPCById(nId));
    if (pPC == 0)
        return;
    pPC->FUN_141661dc0(nA, nB);
    FUN_141a60f00(pPC->GetObjectId());
    void* pHost = (MyPC*)efd::DynamicCast<Unk_AkoMyPC, PCBase>(pPC);
    if (pHost != 0)
    {
        Unk_SSGDlg2711* pDlg = ((class Unk_SSGDlg2711*)FindMyInfoDialog(0x2711));
        if (pDlg != 0)
            ((UIMyInfoDialog*)(Unk_SSGDlg2711*)(pDlg))->FUN_141a5a560();
    }
}
MS2_REPLACE_METHOD(0x141733e40, CSceneStateGame, OnNametag, 262, 0x20BDD114);

// @0x141738120
void CSceneStateGame::OnSmartPush(CInPacket& packet)
{
    bool bPos = packet.ReadBool();
    if (bPos)
    {
        int nX = packet.ReadInt32();
        int nY = packet.ReadInt32();
        ((class Unk_SSGcea070*)GetSmartPushManager())->FUN_140dd86a0(nX, nY);
    }
    else
    {
        unsigned char nMode = packet.ReadBool();
        if (nMode == 1)
            ((Unk_SSGUIMgr*)TSingleton<CUIService>::GetInstance())->FUN_141add1f0();
        else
            FUN_141275260(packet.ReadInt32(), 1, 1);
    }
}
MS2_REPLACE_METHOD(0x141738120, CSceneStateGame, OnSmartPush, 279, 0x1DD3407C);

// @0x14171a730
void CSceneStateGame::OnRevivalConfirm(CInPacket& packet)
{
    int nId = packet.ReadInt32();
    PC* pPC = ((PC*)WorldService::GetInstance()->FindPCById(nId));
    if (pPC == 0)
        return;
    int nA = packet.ReadInt32();
    int nB = packet.ReadInt32();
    int bEffect = pPC->FUN_141661aa0() && nB == 0;
    pPC->FUN_141661a60(nB);
    pPC->FUN_1416619d0(nA);
    void* pHost = (MyPC*)efd::DynamicCast<Unk_AkoMyPC, PCBase>(pPC);
    if (pHost != 0)
    {
        if (bEffect)
        {
            Unk_EffectQuery query;
            query.m_strName = ((class Unk_SSGEffectCfg*)GetCommonResource())->m_str358;
            query.m_nObject = WorldService::GetInstance()->GetObjectKind((Unk_WsC_GameObj*)(PCBase*)(pPC));
            query.SetActor(pPC->GetObjectId());
            TSingleton<CEffectService>::GetInstance()->InsertEffect(*reinterpret_cast<Unk_EffectTarget*>(&query));   // C3: CEffectService (effectservice.h)
        }
        else if (nB != 0)
        {
            ((CGuideManager*)(Unk_SSG9331e0*)(FUN_1409331e0()))->AddTrigger((CGuideManager::TriggerType)(0xe), 0, 0);
        }
    }
}
MS2_REPLACE_METHOD(0x14171a730, CSceneStateGame, OnRevivalConfirm, 452, 0xFA154A72);

// @0x14171a900
void CSceneStateGame::OnRevival(CInPacket& packet)
{
    int nId = packet.ReadInt32();
    int nFlag = packet.ReadUInt8();
    PCBase* pActor = ((PCBase*)WorldService::GetInstance()->FUN_141bd1200(nId));
    if (pActor == 0)
        return;
    PC* pPC = efd::DynamicCast<PC, PCBase>(pActor);
    if (pPC != 0)
        pPC->FUN_141661ba0(nFlag);
    pActor->FUN_14166ce50(0);
    MyPC* pMyPC = ((MyPC*)WorldService::GetInstance()->GetLocalPlayer());
    if (pActor == pMyPC)
    {
        pMyPC->vfunc_59(0x18, 0, 0, 0);
        pMyPC->StopObserving();
        TSingleton<CUIService>::GetInstance()->CloseDialog((eUIClassID)(0x4e38));
        ChromaSDK::GetChromaManager()->SetState(8);
#ifndef MS2_GMS2
        ((CGuideManager*)(Unk_SSG9331e0*)(FUN_1409331e0()))->QueueOccurrence((CGuideManager::Occurrence)(0xb), 0);
#endif  // !MS2_GMS2
    }
    if (pPC != 0)
#ifndef MS2_GMS2
        pPC->FUN_141661370(1, ((Unk_SSGConstValue*)&Client::Constants::GetInstance()->UserRevivalInvincibleTick)->GetValue(), 100000004);
#else   // MS2_GMS2
        pPC->FUN_141661370(1, Client::Constants::GetInstance()->UserRevivalInvincibleTick.Read(), 100000004);
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x14171a900, CSceneStateGame, OnRevival, 393, 0xEF236C66);

// ---- 0x49: a player's job / skill book update (modes 0..11) ----
class JobSystemCli   // C3: member view (real class not in this TU)
{
public:
    void Refresh();
};

#ifdef MS2_GMS2
class JobSystem   // member view (real class not in this TU)
{
public:
    int Clear();                                            // drop the queued changes
};
#endif  // MS2_GMS2
class Unk_SSGSkillBook
{
public:
    virtual void vfunc_0(); virtual void vfunc_1(); virtual void vfunc_2(); virtual void vfunc_3(); virtual void vfunc_4(unsigned short nLevel);
#ifndef MS2_GMS2
    virtual void vfunc_5(); virtual void vfunc_6();
#else   // MS2_GMS2
    virtual void SetRank(unsigned short nLevel, int nSubJob);
    virtual void vfunc_5(); virtual void vfunc_6();
#endif  // !MS2_GMS2
    virtual void vfunc_7(CInPacket& packet);                // decode the skill book
};
class Unk_PCSkillTree : public CPtred { };
template <> Unk_PCSkillTree* MS2Ptr<Unk_PCSkillTree>::operator->() const;   // 0x1409ee2c0 (astooltip's COMDAT; get and operator-> fold)
template <> MS2Ptr<Unk_PCSkillTree>::~MS2Ptr();                      // 0x1409ed920
class CSkillTierOptionManager   // C3: member view for the former free stand-ins
{
public:
    void Clear();
};

#ifdef MS2_GMS2
// The skill tree of a player, copied where it is used.
class Unk_SSGSkillTree : public CPtred { };
class Unk_SSGSkillTreeOwner
{
public:
    __forceinline MS2Ptr<Unk_SSGSkillTree> GetSkillTree() { return m_spSkillTree; }

private:
    char m_unk00[0x26a8];
    MS2Ptr<Unk_SSGSkillTree> m_spSkillTree;                 // +0x26a8
};
#endif  // MS2_GMS2
class Unk_SSGJobTable { };
class Unk_SSGDlg4f2d { public: void FUN_140ec8220(); };
#ifndef MS2_GMS2
class UISkillBookTreeDialog* FUN_1409eb120(int);   // C3: was FUN_1409eb120
#else   // MS2_GMS2
class UISkillBookTreeDialog : public UIDialog { };
MS2_GMS2_FIND_UI(UISkillBookTreeDialog*, FUN_1409eb120, UISkillBookTreeDialog, int)
#endif  // !MS2_GMS2
class UIChangeJobEffect : public UIDialog { };
enum Unk_SSGJobError { };                                           // the 0x49 mode 3 error code
class NotifyChangeMyJob : public NotifyObject
{
public:
    NotifyChangeMyJob(MyPC* pMyPC) : m_pMyPC(pMyPC) {}
    virtual ~NotifyChangeMyJob() = default;
    virtual CStringW GetTypeName();                             // 0x140db4370
    MyPC* m_pMyPC;                                          // +0x18
};
MS2_CHECK_SIZE(NotifyChangeMyJob, 0x20);

// @0x14171f8a0
void CSceneStateGame::OnJob(CInPacket& packet)
{
    int nId = packet.ReadInt32();
    PC* pPC = ((PC*)WorldService::GetInstance()->FindPCById(nId));
    if (pPC == 0)
        return;
    int nMode = packet.ReadUInt8();
    if (nMode == 0)
    {

#ifdef MS2_GMS2
        reinterpret_cast<JobSystem*>(pPC->GetJobSystem())->Clear();
#endif  // MS2_GMS2
        ((class Unk_SSGSkillBook*)((class PC*)(class PC*)(pPC))->GetJobSystem())->vfunc_7(packet);
        ((class PC*)(class PC*)(pPC))->OnJobChanged();
#ifndef MS2_GMS2
        MyPC* pMyPC = (MyPC*)efd::DynamicCast<Unk_AkoMyPC, PCBase>(pPC);
        if (pMyPC != 0)
#else   // MS2_GMS2
        void* pCast = 0;
        MyPC* pMyPC;
        if (pPC->TypeCast(0x6200004, &pCast) && (pMyPC = static_cast<MyPC*>(pCast)) != 0)
#endif  // !MS2_GMS2
        {
            TSingleton<UIStatusEventDispatcher>::GetInstance()->NotifyStatusChanged(4, 0);
            UIRewardNotify* pDlg = FindRewardNotify(0x4e5d);
            if (pDlg != 0)
                ((UIRewardNotify*)(UIRewardNotify*)(pDlg))->FUN_141ac0210((PC*)(MyPC*)(pMyPC));
            ChromaSDK::GetChromaManager()->SetColorMode(((class PC*)(class MyPC*)(pMyPC))->GetJobGroupId());
        }
    }
    else if (nMode == 1 || nMode == 2)
    {
        ((class Unk_SSGSkillBook*)((class PC*)(class PC*)(pPC))->GetJobSystem())->vfunc_7(packet);
        ((class PC*)(class PC*)(pPC))->OnJobChanged();
        if (nMode == 2)
        {
            Unk_EffectQuery query;
            query.m_strName = ((class Unk_SSGEffectCfg*)GetCommonResource())->m_str2c8;
            query.m_nObject = WorldService::GetInstance()->GetObjectKind((Unk_WsC_GameObj*)(PCBase*)(pPC));
            query.SetActor(pPC->GetObjectId());
            TSingleton<CEffectService>::GetInstance()->InsertEffect(*reinterpret_cast<Unk_EffectTarget*>(&query));   // C3: CEffectService (effectservice.h)
#ifndef MS2_GMS2
            ((class CSkillTierOptionManager*)(class Unk_PCSkillTree*)(pPC->GetSkillTree().operator->()))->Clear();
#else   // MS2_GMS2
            reinterpret_cast<CSkillTierOptionManager*>(reinterpret_cast<Unk_SSGSkillTreeOwner*>(pPC)->GetSkillTree().get())->Clear();
#endif  // !MS2_GMS2
            MyPC* pMyPC = (MyPC*)efd::DynamicCast<Unk_AkoMyPC, PCBase>(pPC);
            if (pMyPC != 0)
            {
                TSingleton<UIStatusEventDispatcher>::GetInstance()->NotifyStatusChanged(4, 0);
                FUN_140939a10()->Post(MS2Ptr<NotifyObject>(new NotifyChangeMyJob(pMyPC)));
                UIRewardNotify* pDlg = FindRewardNotify(0x4e5d);
                if (pDlg != 0)
                    ((UIRewardNotify*)(UIRewardNotify*)(pDlg))->FUN_141ac0210((PC*)(MyPC*)(pMyPC));
                if (FUN_140166410()->IsFeatureEnabled(0xca) == true)
                {
                    if (((class CChangeJobTable*)(class Unk_SSGJobTable*)(reinterpret_cast<Unk_SSGJobTable*>(TSingleton<CChangeJobTable>::GetInstance())))->IsChangeTarget(((class PC*)(class MyPC*)(pMyPC))->GetSubJob()) != 0)
                    {
                        UIChangeJobEffect* pEffect = Unk_SSGGetDialog<UIChangeJobEffect>(0x4f6c);
                        if (pEffect != 0)
                            pEffect->vfunc_2();
                    }
                }
                ChromaSDK::GetChromaManager()->SetColorMode(((class PC*)(class MyPC*)(pMyPC))->GetJobGroupId());
            }
        }
    }
    else if (nMode == 7)
    {
        ((class Unk_SSGSkillBook*)((class PC*)(class PC*)(pPC))->GetJobSystem())->vfunc_7(packet);
        MyPC* pMyPC = (MyPC*)efd::DynamicCast<Unk_AkoMyPC, PCBase>(pPC);
        if (pMyPC != 0)
        {
            TSingleton<UIStatusEventDispatcher>::GetInstance()->NotifyStatusChanged(4, 0);
            UIRewardNotify* pDlg = FindRewardNotify(0x4e5d);
            if (pDlg != 0)
                ((UIRewardNotify*)(UIRewardNotify*)(pDlg))->FUN_141ac0210((PC*)(MyPC*)(pMyPC));
        }
    }
    else if (nMode == 9 || nMode == 10 || nMode == 11)
    {
        ((class Unk_SSGSkillBook*)((class PC*)(class PC*)(pPC))->GetJobSystem())->vfunc_7(packet);
        MyPC* pMyPC = (MyPC*)efd::DynamicCast<Unk_AkoMyPC, PCBase>(pPC);
        if (pMyPC != 0)
        {
#ifndef MS2_GMS2
            Unk_SSGDlg4f2d* pTree = ((class Unk_SSGDlg4f2d*)FUN_1409eb120(0x4f2d));
#else   // MS2_GMS2
            Unk_SSGDlg4f2d* pTree = reinterpret_cast<Unk_SSGDlg4f2d*>(Unk_SSGGetDialog<UISkillBookTreeDialog>(0x4f30));
#endif  // !MS2_GMS2
            if (pTree != 0)
                pTree->FUN_140ec8220();
            if (nMode == 9 || nMode == 11)
            {
                UIRewardNotify* pDlg = FindRewardNotify(0x4e5d);
                if (pDlg != 0)
                    ((UIRewardNotify*)(UIRewardNotify*)(pDlg))->FUN_141ac0210((PC*)(MyPC*)(pMyPC));
            }
        }
    }
    else if (nMode == 8)
    {
        ((class Unk_SSGSkillBook*)((class PC*)(class PC*)(pPC))->GetJobSystem())->vfunc_7(packet);
    }
    else if (nMode == 3)
    {
        Unk_SSGJobError nError = (Unk_SSGJobError)packet.ReadUInt8();
        if (nError != 0)
        {
            CStringW strMsg;
            switch (nError)
            {
            case 9: strMsg = GetStringCommon(0x76); break;
            case 10: strMsg = GetStringCommon(0x77); break;
            case 2: strMsg = GetStringCommon(0x78); break;
            case 12: strMsg = GetStringCommon(0x79); break;
            case 11: strMsg = GetStringCommon(0x7a); break;
            case 3:
            case 4: strMsg = GetStringCommon(0x7b); break;
            case 5: strMsg = GetStringCommon(0x7c); break;
            case 15: strMsg = GetStringCommon(0x7d); break;
            case 8: strMsg = GetStringCommon(0x7e); break;
            case 14: strMsg = GetStringCommon(0x7f); break;
            case 18:
            {
                int nValue = packet.ReadInt32();
                strMsg = BlockFormat<int>(0x80, nValue);
                ShowMessageBox(strMsg, 0, 0, CStringW(L""));
                break;
            }
            default: strMsg = FormatStringId(0x81, nError); break;
            }
            if (!strMsg.IsEmpty())
                ShowSystemNotice(strMsg, 1, 1);
        }
    }
    Unk_SSGDlg4e28* pMenu = ((class Unk_SSGDlg4e28*)FindGameMenuDialog(0x4e28));
    if (pMenu != 0 && pMenu->vfunc_55() == 0)
        pMenu->FUN_141937e00(nMode);
}
MS2_REPLACE_METHOD(0x14171f8a0, CSceneStateGame, OnJob, 2952, 0x3E6FD877);

template <> AdditionalCli* MS2Ptr<AdditionalCli>::operator->() const;   // out-of-unit COMDATs (0x14096e8b0, 0x140975b90)
template <> AdditionalCli* MS2Ptr<AdditionalCli>::get() const;
// The buff change notification (0x38, ctor 0x140db4720).
class NotifyChangeBuff : public NotifyObject
{
public:
    NotifyChangeBuff(unsigned int nId, unsigned short nSubId);
    char m_pad_18[0x20 - 0x18];
    int m_bAdded;                                           // +0x20
    MS2Ptr<AdditionalCli> m_spCli;                          // +0x28
};
MS2_CHECK_OFFSET(NotifyChangeBuff, m_spCli, 0x28);
MS2_CHECK_SIZE(NotifyChangeBuff, 0x38);

// 0x47 buffs: mode 0 add (owner header + buff data), mode 1 remove, mode 2 update. The local player's buffs refresh
// the buff dialog (0x2711) and post a NotifyChangeBuff.
// @0x141720480
void CSceneStateGame::OnBuff(CInPacket& packet)
{
    int nMode = packet.ReadUInt8();
    Unk_AdditionalOwner kOwner;
    kOwner.Decode(packet);
    PCBase* pActor = ((PCBase*)WorldService::GetInstance()->FUN_141bd1200(kOwner.m_n0));
    if (pActor == 0)
        return;
    if (nMode == 0)
    {
        MS2Ptr<AdditionalCli> spCli(new AdditionalCli());
        spCli->FUN_14096be10(pActor, kOwner, packet);
        if (((AdditionalCliList*)pActor->FUN_1416749a0())->Add(spCli) == 0)
            return;
        if (efd::DynamicCast<MyPC, PCBase>(pActor) != 0)
        {
            Unk_SSGDlg2711* pDlg = ((class Unk_SSGDlg2711*)FindMyInfoDialog(0x2711));
            if (pDlg != 0)
                ((UIMyInfoDialog*)(Unk_SSGDlg2711*)(pDlg))->FUN_141a5a560();
            if (spCli.get() != 0)
            {
                MS2Ptr<NotifyChangeBuff> spNotify(new NotifyChangeBuff(spCli->GetId(), spCli->GetLevel()));
                spNotify->m_spCli = spCli;
                spNotify->m_bAdded = 1;
                FUN_140939a10()->Post(MS2Ptr<NotifyObject>(spNotify.get()));
            }
#ifndef MS2_GMS2
            spCli->FUN_14096c3c0(CStringW(L"[Add]"), 1);
#endif  // !MS2_GMS2
        }
#ifndef MS2_GMS2
        else
        {
            MyPC* pMyPC = ((MyPC*)WorldService::GetInstance()->GetLocalPlayer());
            if (pMyPC != 0)
            {
                if (pMyPC->GetObjectId() == spCli->m_nCasterId)
                    spCli->FUN_14096c3c0(CStringW(L"[Add]"), 0);
            }
        }
#endif  // !MS2_GMS2
    }
    else if (nMode == 1)
    {
        MS2Ptr<AdditionalCli> spCli = ((AdditionalCliList*)pActor->FUN_1416749a0())->FUN_14096fc80(kOwner.m_n4);
        ((AdditionalCliList*)(Unk_PCBaseBuffs*)(pActor->FUN_1416749a0()))->Remove(kOwner.m_n4, kOwner.m_n8);
        if (efd::DynamicCast<MyPC, PCBase>(pActor) != 0)
        {
            Unk_SSGDlg2711* pDlg = ((class Unk_SSGDlg2711*)FindMyInfoDialog(0x2711));
            if (pDlg != 0)
                ((UIMyInfoDialog*)(Unk_SSGDlg2711*)(pDlg))->FUN_141a5a560();
            if (spCli.get() != 0)
            {
                MS2Ptr<NotifyChangeBuff> spNotify(new NotifyChangeBuff(spCli->GetId(), spCli->GetLevel()));
                spNotify->m_spCli = spCli;
                spNotify->m_bAdded = 0;
                FUN_140939a10()->Post(MS2Ptr<NotifyObject>(spNotify.get()));
            }
        }
    }
    else if (nMode == 2)
    {
        MS2Ptr<AdditionalCli> spCli = ((AdditionalCliList*)pActor->FUN_1416749a0())->DecodeModifyPacket(kOwner, packet);
#ifndef MS2_GMS2
        if (spCli == 0)
            return;
#endif  // !MS2_GMS2
        bool bMine = efd::DynamicCast<MyPC, PCBase>(pActor) != 0;
        if (bMine)
        {
            Unk_SSGDlg2711* pDlg = ((class Unk_SSGDlg2711*)FindMyInfoDialog(0x2711));
            if (pDlg != 0)
                ((UIMyInfoDialog*)(Unk_SSGDlg2711*)(pDlg))->FUN_141a5a560();
        }
        if (bMine)
        {
#ifndef MS2_GMS2
            spCli->FUN_14096c3c0(CStringW(L"[Modify]"), 1);
#endif  // !MS2_GMS2
        }
#ifndef MS2_GMS2
        else
        {
            MyPC* pMyPC = ((MyPC*)WorldService::GetInstance()->GetLocalPlayer());
            if (pMyPC != 0)
            {
                if (pMyPC->GetObjectId() == spCli->m_nCasterId)
                    spCli->FUN_14096c3c0(CStringW(L"[Modify]"), 0);
            }
        }
#endif  // !MS2_GMS2
    }
}
MS2_REPLACE_METHOD(0x141720480, CSceneStateGame, OnBuff, 2008, 0x7964F895);

#ifndef MS2_GMS2
// @0x141720c60
void CSceneStateGame::FUN_141720c60(CInPacket& packet)
{
    int nId = packet.ReadInt32();
    int nSkillId = packet.ReadInt32();
    unsigned short nLevel = packet.ReadInt16();
    Vector3 kPos = packet.ReadVector3();
    Vector3 kDir = packet.ReadVector3();
    PCBase* pActor = ((PCBase*)WorldService::GetInstance()->FUN_141bd1200(nId));
    if (pActor == 0)
        return;
    MS2Ptr<AdditionalLevelData> spSkill = TSingleton<SkillDataTableCli>::GetInstance()->FUN_140aafef0(nSkillId, nLevel);
    if (spSkill == 0)
        return;
    FUN_141469a90()->Show(pActor, spSkill, kPos, kDir);
}
MS2_REPLACE_METHOD(0x141720c60, CSceneStateGame, FUN_141720c60, 479, 0x10631625);
#endif  // !MS2_GMS2
// The skill of a region skill object (id 0x140803dc0, level 0x140803df0).
class SkillLevelData   // C3: member view (real class not in this TU)
{
public:
#ifndef MS2_GMS2
    unsigned int GetSkillId();
    unsigned short GetLevel();
#else   // MS2_GMS2
    unsigned int GetSkillId() { return m_nSkillId; }
    unsigned short GetLevel() { return m_nLevel; }

    char m_unk00[0x20];
    unsigned int m_nSkillId;                                // +0x20
    unsigned short m_nLevel;                                // +0x24
#endif  // !MS2_GMS2
};
class Unk_InventorySkillLevel : public CPtred { public:   };
// The region skill object (?\regionskillobject.cpp; new(0x158)); only the members the 0x4c handler uses.
class CRegionSkillObject : public CPtred
{
public:
    CRegionSkillObject();                                   // 0x1416f57c0
    virtual ~CRegionSkillObject();
    int Init(int nId, int nSkillId, const ATL::CAtlArray<Vector3>& kPoints, int nOwnerId, short nLevel, float fB, float fA, int nTick);
    void StopLoopEffects();                                   // end the region skill
    void PlayHitEffect();                                   // a tick hit
    char m_pad_18[0x28 - 0x18];
    MS2Ptr<Unk_InventorySkillLevel> m_spSkill;                      // +0x28 the skill (id, level)
    char m_pad_38[0x158 /*GMS2 0x130*/ - 0x38];
};
MS2_CHECK_OFFSET(CRegionSkillObject, m_spSkill, 0x28);
MS2_CHECK_SIZE(CRegionSkillObject, 0x158);
template <> Unk_InventorySkillLevel* MS2Ptr<Unk_InventorySkillLevel>::operator->() const;   // out-of-unit COMDAT (0x1407ebbf0)
// @0x141720e50
void CSceneStateGame::OnRegionSkill(CInPacket& packet)
{
    int nMode = packet.ReadUInt8();
    int nId = packet.ReadInt32();
    if (nMode == 0)
    {
        int nSkillId = packet.ReadInt32();
        int nTick = packet.ReadInt32();
        ATL::CAtlArray<Vector3> kPoints;
        int nCount = packet.ReadUInt8();
        for (int i = 0; i < nCount; i++)
            kPoints.Add(packet.ReadVector3());
        int nOwnerId = packet.ReadInt32();
        short nLevel = packet.ReadInt16();
        float fA = packet.ReadFloat();
        float fB = packet.ReadFloat();
        MS2Ptr<CRegionSkillObject> spObj(new CRegionSkillObject());
        if (!spObj->Init(nId, nSkillId, kPoints, nOwnerId, nLevel, fB, fA, nTick))
            return;
        ((Unk_SSGWorld*)WorldService::GetInstance())->AddRegionSkillObject(spObj.get());
    }
    else if (nMode == 1)
    {
        ((Unk_SSGWorld*)WorldService::GetInstance())->RemoveRegionSkillObject(nId);
    }
    else if (nMode == 2)
    {
        MS2Ptr<CRegionSkillObject> spObj(((CRegionSkillObject*)WorldService::GetInstance()->GetRegionSkillObject(nId)));
        if (spObj.get() != 0)
            spObj->StopLoopEffects();
    }
}
MS2_REPLACE_METHOD(0x141720E50, CSceneStateGame, OnRegionSkill, 1037, 0xEEED3063);

// Part anchors of an actor (gameobject.cpp's 16-byte handle; GameObject::vfunc_27 collects them).
struct Unk_UtilFloat3 { float x, y, z; };
Vector3 FUN_141b6e150(const Unk_UtilFloat3* p);
// The anchor handle is MS2Ptr<CBoxCollision>; the stand-in stays as vfunc_27's array element type.
// (vfunc_27 fills a CAtlArray<MS2Ptr<CBoxCollision> >: the old Unk_GoAnchorPtr view shared all its VAs)
//
//
//
//
//

// 0x3d mode 5: region skill hits. The region skill (cast uid, owner, region id, attack), then per target its id,
// (flag, damage) hits, origin and direction; npcs with flag 0x1d are hit at their nearest part anchor.
// @0x14171dc40
void CSceneStateGame::OnRegionSkillDamage(CInPacket& packet)
{
    __int64 nSkillUid = packet.ReadInt64();
    int nOwnerId = packet.ReadInt32();
    int nRegionId = packet.ReadInt32();
    int nAttack = packet.ReadUInt8();
    int nCount = packet.ReadUInt8();
    MS2Ptr<CRegionSkillObject> spRegion(((CRegionSkillObject*)WorldService::GetInstance()->GetRegionSkillObject(nRegionId)));
    if (!spRegion)
        return;
    spRegion->PlayHitEffect();
    for (int i = 0; i < nCount; i++)
    {
        int nTargetId = packet.ReadInt32();
        int nHits = packet.ReadUInt8();
        Vector3 kOrigin = packet.ReadVector3Short();
        Vector3 kDir = packet.ReadVector3();
        MS2Ptr<CSplashDamageRecord> spRecord(new CSplashDamageRecord());
#ifndef MS2_GMS2
        if (!spRecord->Init(nTargetId, nOwnerId, nSkillUid, ((SkillLevelData*)(Unk_InventorySkillLevel*)(spRegion->m_spSkill))->GetSkillId(),
                                     ((SkillLevelData*)(Unk_InventorySkillLevel*)(spRegion->m_spSkill))->GetLevel(), 0, nAttack, kOrigin, kDir))
#else   // MS2_GMS2
        if (!spRecord->Init(nTargetId, nOwnerId, nSkillUid, ((SkillLevelData*)(Unk_InventorySkillLevel*)(spRegion->m_spSkill))->m_nSkillId,
                                     ((SkillLevelData*)(Unk_InventorySkillLevel*)(spRegion->m_spSkill))->m_nLevel, 0, nAttack, kOrigin, kDir))
#endif  // !MS2_GMS2
            return;
        for (int j = 0; j < nHits; j++)
        {
            int nFlag = packet.ReadUInt8();
            __int64 nDamage = packet.ReadInt64();
            spRecord->AddDamage(nFlag, nDamage);
        }
        GameObject* pTarget = ((GameObject*)WorldService::GetInstance()->FindObjectById(nTargetId));
        if (pTarget != 0)
        {
            CNpc* pNpc = dynamic_cast<CNpc*>(pTarget);
            if (pNpc != 0 && ((CNpcData*)static_cast<CNpc*>(pNpc)->GetNpcData().operator->())->HasPropertyTag(0x1d /*GMS2 0x1c*/))
            {
                Vector3 kBest = kOrigin;
                ATL::CAtlArray<MS2Ptr<CBoxCollision> > kAnchors;
                pNpc->vfunc_27(kAnchors);
                if (kAnchors.IsEmpty() == true)
                    return;
                float fMin = FLT_MAX;
                for (size_t k = 0; k < kAnchors.GetCount(); k++)
                {
                    MS2Ptr<CBoxCollision> spAnchor(kAnchors[k]);
                    if (spAnchor == NULL)
                        continue;
                    Vector3 kPt = FUN_141b6e150(reinterpret_cast<const Unk_UtilFloat3*>(&spAnchor->m_kBox.center));
                    float fDist = (kOrigin - kPt).Length();
                    if (fDist < fMin)
                    {
                        fMin = fDist;
                        kBest = kPt;
                    }
                }
                spRecord->m_kPos = kBest;
            }
            ((CMagicService*)(Unk_SSGMagicService*)(FUN_1410a7630()))->FUN_14146bc80((Unk_MagicTag*)(CSplashDamageRecord*)(spRecord.get()));
        }
    }
}
MS2_REPLACE_METHOD(0x14171DC40, CSceneStateGame, OnRegionSkillDamage, 2035, 0x57F2ECD1);

// @0x141723410
void CSceneStateGame::OnSetCraftMode(CInPacket& packet)
{
    int nId = packet.ReadInt32();
    int bHasItem = packet.ReadUInt8();
    PC* pPC = ((PC*)WorldService::GetInstance()->FindPCById(nId));
    if (pPC == 0)
        return;
    if (pPC->IsDead() != 0)
        return;
    if (bHasItem)
    {
        CubeItemInfo info(packet);
        int nSlot = packet.ReadInt32();
        pPC->vfunc_135(bHasItem, nSlot, &info);
    }
    else
    {
        pPC->vfunc_135(bHasItem, 0, 0);
    }
#ifndef MS2_GMS2
    if ((MyPC*)efd::DynamicCast<Unk_AkoMyPC, PCBase>(pPC) != 0)
#else   // MS2_GMS2
    void* pCast = 0;
    if (pPC->TypeCast(0x6200004, &pCast) && static_cast<MyPC*>(pCast) != 0)
#endif  // !MS2_GMS2
    {
        PCBase* pTarget = ((PCBase*)WorldService::GetInstance()->FUN_141bd3620());
        if (pTarget != 0)
            static_cast<Unk_SSGMyPCV*>(pTarget)->vfunc_149();
    }
}
MS2_REPLACE_METHOD(0x141723410, CSceneStateGame, OnSetCraftMode, 384, 0xE64CE8BE);

// @0x14172f030
void CSceneStateGame::OnSkillCooldown(CInPacket& packet)
{
    MyPC* pMyPC = ((MyPC*)WorldService::GetInstance()->GetLocalPlayer());
    if (pMyPC == 0)
        return;
    int nCount = packet.ReadUInt8();
    for (int i = 0; i < nCount; i++)
    {
        __int64 nUid = packet.ReadInt64();
        int nSlot = packet.ReadInt32();
        int nValue = packet.ReadInt32();
        if (nSlot == 0)
            ((CSkillSystem*)(Unk_MyPCSkillSlots*)(pMyPC->GetSkillSystem()))->FUN_141765f60(nUid);
        else
            ((CSkillSystem*)(Unk_MyPCSkillSlots*)(pMyPC->GetSkillSystem()))->FUN_141766900(nUid, nSlot);
        pMyPC->GetSkillSystem()->SetRechargeUsesById(FUN_1417692f0(nUid), nValue);
    }
    FUN_1419f37f0(5);
}
MS2_REPLACE_METHOD(0x14172f030, CSceneStateGame, OnSkillCooldown, 382, 0xAA5F3F51);

// @0x141731190
void CSceneStateGame::FUN_141731190(CInPacket& packet)
{
    int nId = packet.ReadInt32();
    int nType = packet.ReadInt32();
    __int64 nValue = (unsigned int)packet.ReadInt32();
    PCBase* pActor = ((PCBase*)WorldService::GetInstance()->FUN_141bd1200(nId));
    if (pActor == 0)
        return;
    if (nType == 4)
    {
#ifndef MS2_GMS2
        pActor->vfunc_111(reinterpret_cast<void*>(nValue), 5, nId, efd::Point3::ZERO);
#else   // MS2_GMS2
        pActor->vfunc_111((int)(nValue), 5, nId, efd::Point3::ZERO);
#endif  // !MS2_GMS2
    }
    if (nType == 7)
    {
#ifndef MS2_GMS2
        pActor->vfunc_111(reinterpret_cast<void*>(nValue), 6, nId, efd::Point3::ZERO);
#else   // MS2_GMS2
        pActor->vfunc_111((int)(nValue), 6, nId, efd::Point3::ZERO);
#endif  // !MS2_GMS2
    }
    if (nType == 0xa)
    {
#ifndef MS2_GMS2
        pActor->vfunc_111(reinterpret_cast<void*>(nValue), 7, nId, efd::Point3::ZERO);
#else   // MS2_GMS2
        pActor->vfunc_111((int)(nValue), 7, nId, efd::Point3::ZERO);
#endif  // !MS2_GMS2
    }
}
MS2_REPLACE_METHOD(0x141731190, CSceneStateGame, FUN_141731190, 436, 0x6F315244);

// @0x141731470
void CSceneStateGame::OnTaxi(CInPacket& packet)
{
    bool bOpen = false;
    CAtlArray<unsigned int> arrIds;
#ifndef MS2_GMS2
    operator>>(static_cast<CInputStream&>(packet), arrIds);
#else   // MS2_GMS2
    SSG_ReadIds(static_cast<CInputStream&>(packet), arrIds);
#endif  // !MS2_GMS2
    reinterpret_cast<Unk_OSInput&>(static_cast<CInputStream&>(packet)).Read0(bOpen);
    if (arrIds.IsEmpty())
        return;
    for (unsigned int i = 0; i < arrIds.GetCount(); i++)
        DAT_143ab3078.Add(arrIds[i]);
    if (bOpen)
    {
        int nFirst = arrIds[0];
        FUN_141275260(0x7c8, 3, 1);
        PlaySystemSound(DAT_143ae79e8, "");
        Unk_SSGDlg4e29* pDlg = ((class Unk_SSGDlg4e29*)FindMinimapDialog(0x4e29));
        if (pDlg != 0)
            pDlg->EnableTaxiFrame(nFirst);
        FUN_141739450(true);
        ((CGuideManager*)(Unk_SSG9331e0*)(FUN_1409331e0()))->AddTrigger((CGuideManager::TriggerType)(0x10), 0, 0);
    }
    TSingleton<CAutoFindTaxiStation>::GetInstance()->FUN_1409f1970();
}
MS2_REPLACE_METHOD(0x141731470, CSceneStateGame, OnTaxi, 407, 0x5515C134);

// @0x141733660
void CSceneStateGame::OnSystemShop(CInPacket& packet)
{
    int nType = packet.ReadUInt8();
    bool bOk = packet.ReadBool();
    if (nType == 0)
        return;
    if (!bOk)
    {
        if (nType == 8)
        {
            ShowMessageBox(GetStringCommonByKey(L"s_shop_no_star_point_event"), 0, 0, CStringW(L""));
        }
    }
    else
    {
        TSingleton<CUIService>::GetInstance()->OpenDialog((eUIClassID)(0x4e3b));
        UIShopDialog* pDlg = Unk_BreakDialog<UIShopDialog>(0x4e3b);
        if (pDlg != 0)
            pDlg->SetSortKind(nType);
    }
}
MS2_REPLACE_METHOD(0x141733660, CSceneStateGame, OnSystemShop, 340, 0x89D2A43C);

// @0x141733f50
void CSceneStateGame::OnSetPcbang(CInPacket& packet)
{
    int nId = packet.ReadInt32();
    unsigned char nValue = packet.ReadUInt8();
    PC* pPC = ((PC*)WorldService::GetInstance()->FindPCById(nId));
    if (pPC == 0)
        return;
    pPC->FUN_141658ed0(nValue);
    void* pHost = (MyPC*)efd::DynamicCast<Unk_AkoMyPC, PCBase>(pPC);
    if (pHost != 0)
    {
        PCBase* pTarget = ((PCBase*)WorldService::GetInstance()->FUN_141bd3620());
        if (pTarget != 0)
            static_cast<PC*>(pTarget)->FUN_141658ed0(nValue);
        Unk_SSGDlgInv* pDlg = ((Unk_SSGDlgInv*)Unk_BreakDialog<UIInventoryDialog>(0x4e2d));
        if (pDlg != 0)
            pDlg->UpdateButtonState();
        FUN_140939a10()->Post(MS2Ptr<NotifyObject>(new NotifyPcBang()));
    }
}
MS2_REPLACE_METHOD(0x141733f50, CSceneStateGame, OnSetPcbang, 403, 0xB72802C3);

// @0x1417340f0
void CSceneStateGame::OnHomeCommand(CInPacket& packet)
{
    unsigned char nMode = packet.ReadUInt8();
    switch (nMode)
    {
    case 1:
        {
            int nId = packet.ReadInt32();
            __int64 nValue = packet.ReadInt64();
            int nA = packet.ReadInt32();
            int nB = packet.ReadInt32();
            PC* pPC = ((PC*)WorldService::GetInstance()->FindPCById(nId));
            if (pPC == 0)
                return;
            pPC->FUN_141662640(nValue);
            pPC->FUN_141662690(nA);
            pPC->FUN_141662710(nB);
            if (pPC->GetClassID() == 0x6200004)
            {
                Unk_SSGDlg2711* pDlg = ((class Unk_SSGDlg2711*)FindMyInfoDialog(0x2711));
                if (pDlg != 0)
                    ((UIMyInfoDialog*)(Unk_SSGDlg2711*)(pDlg))->FUN_141a5a560();
            }
        }
        break;
    case 0:
        {
            __int64 nAccountId = packet.ReadInt64();
            __int64 nValue = packet.ReadInt64();
            if (DAT_143ab2820 != nAccountId)
                return;
            DAT_143ab2920 = nValue;
        }
        break;
    case 2:
        {
            __int64 nAccountId = packet.ReadInt64();
            __int64 nValue = packet.ReadInt64();
            if (DAT_143ab2820 != nAccountId)
                return;
            DAT_143ab2920 = nValue;
        }
        break;
    }
}
MS2_REPLACE_METHOD(0x1417340f0, CSceneStateGame, OnHomeCommand, 714, 0x6B3B25EC);

// @0x1417343f0
void CSceneStateGame::OnItemDropNotice(CInPacket& packet)
{
    CStringW strName = packet.ReadUnicodeString();
    int nA = packet.ReadInt32();
    int nB = packet.ReadInt32();
    __int64 nC = packet.ReadInt64();
    CStringW strItem = FUN_140d2e2b0(nA, nB, nC);
    CStringW strMsg = FormatStringId<CStringW, CStringW>(0x342, strName, strItem);
    FUN_1412751b0(strMsg, 0x14);
}
MS2_REPLACE_METHOD(0x1417343f0, CSceneStateGame, OnItemDropNotice, 309, 0x3BC0794C);
class Unk_SSGRecallDlg : public UIRecallScrollNotifyDialog { public: };
class UIRecallScrollNotifyDialog* GetRecallScrollNotifyDialog(int);   // C3: was GetRecallScrollNotifyDialog
extern CString DAT_143ae7558;                               // the recall notice sound event name

#ifdef MS2_GMS2
inline Unk_UserProxyLabel::Unk_UserProxyLabel()
{
    m_0.Empty();
    m_8 = 0;
    m_c = 0;
    m_10 = 0;
    m_18 = 0;
}
#endif  // MS2_GMS2
// @0x141734530
void CSceneStateGame::OnRecallScroll(CInPacket& packet)
{
    int nMode = packet.ReadUInt8();
    int nType = packet.ReadUInt8();
    if (nMode != 0)
    {
        Unk_UserProxyLabel kInfo;   // the recall notice (packet 0xbc mode 1): text, three ints and a uid
        kInfo.m_0 = packet.ReadUnicodeString();
        kInfo.m_8 = packet.ReadInt32();
        kInfo.m_c = packet.ReadInt32();
        kInfo.m_10 = packet.ReadInt32();
        kInfo.m_18 = packet.ReadInt64();
        Unk_SSGRecallDlg* pDlg = ((class Unk_SSGRecallDlg*)GetRecallScrollNotifyDialog(0x4edd));
        if (pDlg == 0)
            return;
        CStringW strMsg;
        switch (nType)
        {
        case 0:
            strMsg = GetStringCommon(0xb64);
            break;
        case 1:
            strMsg = GetStringCommon(0xb63);
            break;
        case 2:
            strMsg = GetStringCommonByKey(L"s_cash_recall_wedding_notice");
            break;
        }
        ((UIRecallScrollNotifyDialog*)(Unk_SSGRecallDlg*)(pDlg))->OpenNotify(nType, kInfo.m_18, *(ATL::CStringT<wchar_t, StrTraitMFC_DLL<wchar_t, ATL::ChTraitsCRT<wchar_t>>> const*)(Unk_UserProxyLabel const*)&(kInfo), kInfo.m_c);
        ShowSystemNotice(strMsg, 3, 1);
        PlaySystemSound(DAT_143ae7558, "");
    }
    else
    {
        Unk_SSGRecallDlg* pDlg = ((class Unk_SSGRecallDlg*)GetRecallScrollNotifyDialog(0x4edd));
        if (pDlg == 0)
            return;
        pDlg->CloseNotify(nType);
    }
}
MS2_REPLACE_METHOD(0x141734530, CSceneStateGame, OnRecallScroll, 1003, 0x1620B1DD);

// @0x141734950
void CSceneStateGame::OnEnchantScroll(CInPacket& packet)
{
    unsigned char nMode = packet.ReadUInt8();
    UIEnchantScrollDialog* pDlg = FindEnchantScrollDialog(0x4ee0);
    if (pDlg == 0)
        return;
    if (nMode == 0)
    {
        pDlg->FUN_140f3b920(packet);
    }
    else if (nMode == 1)
    {
        pDlg->FUN_140f3bd10(packet);
    }
    else if (nMode == 3)
    {
        pDlg->FUN_140f3c6c0(packet);
    }
    else if (nMode == 4)
    {
        int nCount = packet.ReadInt32();
        UIRewardNotify* pChat = FindRewardNotify(0x4e5d);
        if (pChat != 0)
        {
            for (int i = 0; i < nCount; i++)
            {
                int nItemId = packet.ReadInt32();
                int nValue = (unsigned short)packet.ReadInt16();
                pChat->FUN_141abf6e0(nItemId, nValue);
            }
        }
        UIMasteryDialog* pMastery = GetUIDialog<UIMasteryDialog>(0x4f1e);
        if (pMastery != 0)
            pMastery->FUN_140eb4ba0();
    }
}
MS2_REPLACE_METHOD(0x141734950, CSceneStateGame, OnEnchantScroll, 452, 0x69A47724);

// @0x141734ca0
void CSceneStateGame::OnDarkStream(CInPacket& packet)
{
    unsigned char nMode = packet.ReadUInt8();
    if (nMode == 0)
    {
        TSingleton<CUIService>::GetInstance()->OpenDialog((eUIClassID)(0x4ee4));
#ifndef MS2_GMS2
        UIDarkStreamScoreDialog* pDlg = GetDarkStreamScoreDialog(0x4ee4);
#else   // MS2_GMS2
        UIDarkStreamScoreDialog* pDlg = GetDarkStreamScoreDialog(0x4ee6);
#endif  // !MS2_GMS2
        if (pDlg == 0)
            return;
        pDlg->vfunc_84(0);
    }
    else if (nMode == 1)
    {
        int nScore = packet.ReadInt32();
        UIDarkStreamScoreDialog* pDlg = GetDarkStreamScoreDialog(0x4ee4);
        if (pDlg == 0)
            return;
        pDlg->vfunc_84(nScore);
    }
    else if (nMode == 2)
    {
        TSingleton<CUIService>::GetInstance()->CloseDialog((eUIClassID)(0x4ee4));
        TSingleton<CUIService>::GetInstance()->OpenDialog((eUIClassID)(0x4ee5));
        UIDarkStreamResultDialog* pDlg = Unk_SSGGetDialog<UIDarkStreamResultDialog>(0x4ee5);
        if (pDlg == 0)
            return;
        pDlg->SetMode(0);
        pDlg->ReadResultPacket(packet);
    }
}
MS2_REPLACE_METHOD(0x141734ca0, CSceneStateGame, OnDarkStream, 334, 0x7DA5CD92);

// 0x141738b40: UGC map notices. Chat from another player (0x1407a7eb0 reads it; the dtor 0x1417469a0 is emitted here).
struct Unk_SSGUserChat
{
    Unk_SSGUserChat(CInPacket& packet);
    __int64 m_nCharId;
    CStringW m_strName;
    unsigned char m_nType;
    CStringW m_strMsg;
};
MS2_CHECK_SIZE(Unk_SSGUserChat, 0x20);
class Unk_MeratBlindManager* GetBlindManager();   // C3: was GetBlindManager
CStringW FUN_14028ee20(unsigned int nFlags, CStringW strText);
class UISurveyDialog : public UIDialog { public: void HandlePacket(CInPacket& packet); };
class UIUGCPortalDialog : public UIDialog { public: void ReadPortal(CInPacket& packet); };
class UIUGCCubeNoticeDialog : public UIDialog { public: void FUN_140faf900(CInPacket& packet); };
class UIUGCPVPControlDialog : public UIDialog { };
void ReadPvpControl(UIUGCPVPControlDialog* pDlg, CInPacket* packet);
void FUN_140dee4a0(CInPacket& packet);
void FUN_140dff600(CInPacket& packet);
// The notice text of a cube (0x28 bytes, ctor 0x1408b4850).
class NoticeCubeInfo
{
public:
    NoticeCubeInfo();
    void Set(const CStringW& strText, int nType);
private:
    void* m_unk_00[5];
};
MS2_CHECK_SIZE(NoticeCubeInfo, 0x28);
extern template class MS2Ptr<Cube>;                          // instances live outside the unit (0x140884fb0...)
// Unk_PayloadPtr<NoticeCubeInfo>: operator=(T*) (0x141746eb0) and the T* ctor it calls (0x141745850, the exe's own copy)
// are emitted here; the rest are ICF copies elsewhere.
template Unk_PayloadPtr<NoticeCubeInfo>::Unk_PayloadPtr(NoticeCubeInfo* value);
extern template Unk_PayloadPtr<NoticeCubeInfo>::~Unk_PayloadPtr();
extern template bool Unk_PayloadPtr<NoticeCubeInfo>::operator==(NoticeCubeInfo* value) const;
extern template NoticeCubeInfo* Unk_PayloadPtr<NoticeCubeInfo>::operator->() const;
class Unk_SSG9670e0 : public CubeMapInformationService { public: };
class Unk_AkoHouseSvc   // C3: member view for the former free stand-ins
{
public:
    static class Unk_AkoHouseSvc* GetInstance();
};

template <class T> T* Unk_GaGetUIByName(const CString& strName);   // a dialog by its name (was FUN_141386950)

#ifdef MS2_GMS2
template <>
__forceinline UIDialog* Unk_GaGetUIByName<UIDialog>(const CString& strName)
{
    CUIService* pService = TSingleton<CUIService>::GetInstance();
    if (pService == 0)
        return 0;
    MS2Ptr<UIObject> spObject = pService->FindObjectByName(strName);
    if (spObject != 0)
        return dynamic_cast<UIDialog*>(spObject.get());
    return 0;
}

CString ToNarrowString(const CStringW& str);      // narrow copy of a wide string
#endif  // MS2_GMS2

// MyPC's vftable as far as slot 22: the position setter takes the point by value (PCBase declares it const&).
class Unk_SSGArcadePCSlots
{
public:
    virtual void vfunc_0(); virtual void vfunc_1(); virtual void vfunc_2(); virtual void vfunc_3(); virtual void vfunc_4(); virtual void vfunc_5(); virtual void vfunc_6(); virtual void vfunc_7();
    virtual void vfunc_8(); virtual void vfunc_9(); virtual void vfunc_10(); virtual void vfunc_11(); virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14(); virtual void vfunc_15();
    virtual void vfunc_16(); virtual void vfunc_17(); virtual void vfunc_18(); virtual void vfunc_19(); virtual void vfunc_20(); virtual void vfunc_21();
    virtual void vfunc_22(efd::Point3 kPos);
};

// @0x141734e00
void CSceneStateGame::OnPlayArcade(CInPacket& packet)
{
    unsigned char nMode = packet.ReadUInt8();
    if (nMode == 0)
    {
        int nType = packet.ReadInt32();
        UIDarkStreamScoreDialog* pScore = GetDarkStreamScoreDialog(0x4ee4);
        if (pScore != 0)
        {
            pScore->vfunc_84(0);
            pScore->SetOffsetY(-80);
            pScore->SetAlign(6);
            if (nType == 3)
            {
                pScore->SetOffsetY(100);
                pScore->SetAlign(1);
            }
            pScore->FUN_141924680();
        }
        UIMainPlayerInfo* pInfo = FindMainPlayerInfo(0x4e5f);
        if (pInfo != 0)
            pInfo->SetHideReason(2, false);
        TSingleton<CUIService>::GetInstance()->FUN_141add0b0((eUIClassID)(0x4e3d));
        TSingleton<CUIService>::GetInstance()->FUN_141add0b0((eUIClassID)(0x4e51));
        ((Unk_SSGUIMgr*)TSingleton<CUIService>::GetInstance())->SetMovieLayerVisible(8, false);
        MyPC* pPC = ((MyPC*)WorldService::GetInstance()->GetLocalPlayer());
        if (pPC != 0)
        {
            {
                MS2Ptr<Unk_PCBaseComp_a78> spHud = pPC->vfunc_82();
                if (spHud.get())
                {
                    reinterpret_cast<UIHudEntity::Entity*>(spHud.operator->())->FUN_140f48dc0(0);
                    spHud->vfunc_3();
                }
            }
            UIHpBar* pHpBar = Unk_SSGGetDialog<UIHpBar>(0x4e36);
            if (pHpBar != 0)
                RefreshHpBar(pPC->GetObjectId());
        }
    }
    else if (nMode == 1)
    {
        int nScore = packet.ReadInt32();
        UIDarkStreamScoreDialog* pScore = GetDarkStreamScoreDialog(0x4ee4);
        if (pScore == 0)
            return;
        pScore->vfunc_84(nScore);
    }
    else if (nMode == 2)
    {
        TSingleton<CUIService>::GetInstance()->CloseDialog((eUIClassID)(0x4ee4));
        TSingleton<CUIService>::GetInstance()->OpenDialog((eUIClassID)(0x4ee5));
        UIDarkStreamResultDialog* pResult = Unk_SSGGetDialog<UIDarkStreamResultDialog>(0x4ee5);
        if (pResult == 0)
            return;
        pResult->SetMode(true);
        pResult->ReadResultPacket(packet);
    }
    else if (nMode == 12)
    {
        int nAlign = packet.ReadUInt8();
        UIDarkStreamScoreDialog* pScore = GetDarkStreamScoreDialog(0x4ee4);
        if (pScore != 0)
        {
            pScore->vfunc_84(0);
            if (nAlign == 1)
            {
                pScore->SetOffsetY(0);
                pScore->SetAlign(1);
            }
            else if (nAlign == 2)
            {
                pScore->SetOffsetY(-80);
                pScore->SetAlign(6);
            }
            pScore->FUN_141924680();
        }
    }
    else if (nMode == 13)
    {
        TSingleton<CUIService>::GetInstance()->CloseDialog((eUIClassID)(0x4ee4));
    }
    else if (nMode == 14)
    {
        bool bOn = packet.ReadBool();
        MyPC* pPC = ((MyPC*)WorldService::GetInstance()->GetLocalPlayer());
        if (pPC == 0)
            return;
        if (bOn)
            pPC->RemoveStateFlags(0x200);
        else
        {
            reinterpret_cast<Unk_SSGArcadePCSlots*>(pPC)->vfunc_22(efd::Point3::ZERO);
            pPC->AddStateFlags(0x200);
        }
    }
    UIArcadeMainDialog* pMain = Unk_SSGGetDialog<UIArcadeMainDialog>(0x4efd);
    if (pMain != 0)
        pMain->FUN_140ef7d30(nMode, packet);
    UIArcadeLifeBar* pLifeBar = Unk_SSGGetDialog<UIArcadeLifeBar>(0x4efc);
    if (pLifeBar != 0)
        pLifeBar->OnLifePacket(nMode, packet);
    UIMicroGameCoupleDance* pDance = Unk_MgGetDialog<UIMicroGameCoupleDance>(0x4f70);
    if (pDance != 0)
        pDance->OnCoupleEvent(nMode, (Unk_CoupleEvent*)&packet);
    UIArcadeTextEffectDialog* pText = Unk_SSGGetDialog<UIArcadeTextEffectDialog>(0x4f82);
    if (pText != 0)
        pText->FUN_140ba7fe0(nMode, packet);
}
MS2_REPLACE_METHOD(0x141734E00, CSceneStateGame, OnPlayArcade, 1437, 0xAD857D61);

#ifdef MS2_GMS2
// Not exact: only the places of the locals on the stack differ.
#endif  // MS2_GMS2

// @0x141738b40
void CSceneStateGame::OnHomeAction(CInPacket& packet)
{
    int nMode = packet.ReadUInt8();
    switch (nMode)
    {
    case 8:
        FUN_141739220(packet);
        break;
    case 4:
    {
        StringIdInterface kText(packet);
        ShowSystemNotice(kText.FUN_141024e60(), 3, 1);
        break;
    }
    case 5:
    {
        UISurveyDialog* pDlg = dynamic_cast<UISurveyDialog*>((UIObject*)TSingleton<CUIService>::GetInstance()->FindObject((eUIClassID)(0x4f1a)));
        if (pDlg != 0)
            pDlg->HandlePacket(packet);
        break;
    }
    case 6:
        switch (packet.ReadUInt8())
        {
        case 0:
            UIUGCPortalDialog* pDlg = Unk_SSGGetDialog<UIUGCPortalDialog>(0x4f1f);
            if (pDlg != 0)
                pDlg->ReadPortal(packet);
        }
        break;
    case 12:
        switch (packet.ReadUInt8())
        {
        case 1:
        {
            UIUGCCubeNoticeDialog* pDlg = Unk_SSGGetDialog<UIUGCCubeNoticeDialog>(0x4f51);
            if (pDlg != 0)
                pDlg->FUN_140faf900(packet);
            break;
        }
        case 0:
            efd::SmartPointer<CubeMapInformationService> spService(egf::g_bapiContext.GetSystemServiceAs<CubeMapInformationService>());
            if (spService)
            {
                int nCubeId = packet.ReadInt32();
                CStringW strText = packet.ReadUnicodeString();
                int nType = packet.ReadUInt8();
                MS2Ptr<Cube> spCube(((CubeMapInformationService*)(spService).operator->())->GetCubeByKey(nCubeId));
                if (spCube->notice == 0)
                    spCube->notice = new NoticeCubeInfo;
                spCube->notice->Set(strText, nType);
                ((class Unk_SSG9670e0*)Unk_AkoHouseSvc::GetInstance())->RemoveFunctionCubeObject(nCubeId);
            }
        }
        break;
    case 7:
        FUN_140dee4a0(packet);
        break;
    case 10:
        FUN_140dff600(packet);
        break;
    case 11:
    {
        Unk_SSGUserChat kChat(packet);
#ifndef MS2_GMS2
        if (((BlindManager*)GetBlindManager())->IsBlocked(0, kChat.m_strName))
            break;
        if (reinterpret_cast<Unk_SSG97a780*>(TSingleton<CBuddyManager>::GetInstance())->FUN_140ae5240(kChat.m_strName) != 0)
            break;
        if (kChat.m_nCharId != 0 && reinterpret_cast<Unk_SSG97a780*>(TSingleton<CBuddyManager>::GetInstance())->FUN_140ae51b0(kChat.m_nCharId) != 0)
            break;
#else   // MS2_GMS2
        if (((BlindManager*)GetBlindManager())->IsBlocked(0, kChat.m_strName))
            return;
        if (reinterpret_cast<Unk_SSG97a780*>(TSingleton<CBuddyManager>::GetInstance())->FUN_140ae5240(kChat.m_strName) != 0)
            return;
        if (kChat.m_nCharId != 0 && reinterpret_cast<Unk_SSG97a780*>(TSingleton<CBuddyManager>::GetInstance())->FUN_140ae51b0(kChat.m_nCharId) != 0)
            return;
#endif  // !MS2_GMS2
        FUN_1412751b0(FUN_14028ee20(4, kChat.m_strMsg), 0x14);
        break;
    }
    case 14:
        switch (packet.ReadUInt8())
        {
        case 0:
            UIUGCPVPControlDialog* pDlg = Unk_SSGGetDialog<UIUGCPVPControlDialog>(0x4f64);
            if (pDlg != 0)
                ReadPvpControl(pDlg, &packet);
        }
    }
}
MS2_REPLACE_METHOD(0x141738B40, CSceneStateGame, OnHomeAction, 1665, 0x3FD69AC2);

// @0x141739e40
void CSceneStateGame::OnItemBox(CInPacket& packet)
{
    int nItemId = packet.ReadInt32();
    int nA = packet.ReadInt32();
    int nB = (unsigned short)packet.ReadInt16();
    MS2Ptr<CItemData> spData = FUN_14053f870(nItemId);
    if (!spData)
        return;
    const CStringW& strFunction = spData->function.name;
    if (strFunction == L"OpenItemBox" || strFunction == L"SelectItemBox")
    {
        UIItemMultiOpenBoxDialog* pDlg = GetItemUseDialog<UIItemMultiOpenBoxDialog>(0x4f88);
        if (pDlg != 0)
            pDlg->OnOpenResult(nA, nB);
    }
}
MS2_REPLACE_METHOD(0x141739e40, CSceneStateGame, OnItemBox, 329, 0xADF56E72);

// @0x141739f90
void CSceneStateGame::OnPremiumClub(CInPacket& packet)
{
    int nMode = packet.ReadUInt8();
    if (nMode == 0)
    {
        int nId = packet.ReadInt32();
        PC* pPC = ((PC*)WorldService::GetInstance()->FindPCById(nId));
        if (pPC == 0)
            return;
        pPC->FUN_141662d60(packet.ReadInt64());
        FUN_141a60f00(nId);
        if (pPC->vfunc_108())
            FUN_1419f37f0(1);
        Unk_SSGDlgInv* pDlg = ((Unk_SSGDlgInv*)Unk_BreakDialog<UIInventoryDialog>(0x4e2d));
        if (pDlg != 0)
            pDlg->UpdateButtonState();
    }
    else
    {
        UIVIPDialog* pDlg = Unk_SSGGetDialog<UIVIPDialog>(0x4f1b);
        if (pDlg != 0)
            pDlg->FUN_140fb87d0(packet, nMode);
    }
}
MS2_REPLACE_METHOD(0x141739f90, CSceneStateGame, OnPremiumClub, 311, 0x8CE619AA);

// @0x14173a420
void CSceneStateGame::OnOneTimeEffect(CInPacket& packet)
{
    CString strName;
    int nId = packet.ReadInt32();
    bool bHas = packet.ReadBool();
    if (bHas)
        strName = FUN_14016a600(packet.ReadUnicodeString(), 0);
    ((class Unk_SSGad4b90*)GetTriggerService())->FUN_141863630(nId, bHas, strName);
}
MS2_REPLACE_METHOD(0x14173a420, CSceneStateGame, OnOneTimeEffect, 388, 0x0C53B150);

// @0x14173a5e0
void CSceneStateGame::OnTimeScale(CInPacket& packet)
{
    bool bShow = packet.ReadBool();
    float fX = packet.ReadFloat();
    float fY = packet.ReadFloat();
    float fZ = packet.ReadFloat();
    int nType = packet.ReadUInt8();
    if (bShow)
        ((Unk_SSGWorld*)WorldService::GetInstance())->StartTimeScale(fX, fY, fZ, nType);
    else
        ((Unk_SSGWorld*)WorldService::GetInstance())->FUN_141bd9380();
}
MS2_REPLACE_METHOD(0x14173a5e0, CSceneStateGame, OnTimeScale, 310, 0xA7D1CD36);

// @0x14173a720
void CSceneStateGame::OnLegionBattle(CInPacket& packet)
{
    int nMode = packet.ReadUInt8();
    if (nMode == 0)
    {
        int nCount = static_cast<unsigned short>(packet.ReadInt16());
        for (int i = 0; i < nCount; i++)
        {
            int nFieldId = packet.ReadInt32();
            int nNpcId = packet.ReadInt32();
            CMsTime kTime(packet.ReadInt64());
            TSingleton<CFieldMetaTable>::GetInstance()->SetSpawnNpcGuarantee(nFieldId, nNpcId, kTime);
        }
    }
    else if (nMode == 1)
    {
        int nFieldId = packet.ReadInt32();
        int nNpcId = packet.ReadInt32();
        CMsTime kTime(packet.ReadInt64());
        TSingleton<CFieldMetaTable>::GetInstance()->SetSpawnNpcGuarantee(nFieldId, nNpcId, kTime);
    }
    else if (nMode == 2)
    {
        int nFieldId = packet.ReadInt32();
        TSingleton<CFieldMetaTable>::GetInstance()->RemoveSpawnNpcGuarantee(nFieldId);
    }
}
MS2_REPLACE_METHOD(0x14173a720, CSceneStateGame, OnLegionBattle, 609, 0xCA68677E);

// @0x14173b080
void CSceneStateGame::OnStateFishingData(CInPacket& packet)
{
    int nId = packet.ReadInt32();
    PC* pPC = ((PC*)WorldService::GetInstance()->FindPCById(nId));
    if (pPC == 0)
        return;
    StateFishingData* pData = new StateFishingData(32000001);
    int nState = packet.ReadInt32();
    int nArg = packet.ReadInt32();
    pPC->vfunc_59(nState, pData, nArg, 0);
}
MS2_REPLACE_METHOD(0x14173b080, CSceneStateGame, OnStateFishingData, 319, 0x1E71DC7F);

// @0x14173b220
void CSceneStateGame::OnUgcItemTitle(CInPacket& packet)
{
    __int64 nItemUid = packet.ReadInt64();
    int nValue = packet.ReadInt32();
    const CStringW& strTitle = packet.ReadUnicodeString();
    MS2Ptr<CItem> spItem = g_143ab2a90.FindItemByUid(nItemUid);
    if (spItem == 0)
        return;
    CUgcItemLook* pLook = ((CItem*)spItem)->GetUgcLook();
    if (pLook != 0)
    {
        pLook->m_n60 = nValue;
        pLook->m_str28 = strTitle;
    }
}
MS2_REPLACE_METHOD(0x14173b220, CSceneStateGame, OnUgcItemTitle, 334, 0xD2E16AC7);

// @0x14173b420
void CSceneStateGame::OnBindItem(CInPacket& packet)
{
    __int64 nItemUid = packet.ReadInt64();
    MS2Ptr<CItem> spItem = g_143ab2a90.FindItemByUid(nItemUid);
    if (spItem == 0)
    {
        MyPC* pMyPC = ((MyPC*)WorldService::GetInstance()->GetLocalPlayer());
        if (pMyPC == 0)
            return;
        MS2Ptr<CEquipItem> spEquip = reinterpret_cast<PC*>(pMyPC)->GetEquipByUid(nItemUid);
        if (spEquip.get())
            spItem = spEquip->GetItem();
        if (spItem == 0)
            return;
    }
    ((CItem*)spItem)->ReadFromStream(packet);
}
MS2_REPLACE_METHOD(0x14173b420, CSceneStateGame, OnBindItem, 372, 0x5E75A989);

// @0x14173c0f0
void CSceneStateGame::FUN_14173c0f0(CInPacket& packet)
{
    if (!FUN_140166410()->IsFeatureEnabled(0x88))
        return;
    CStringW strA = packet.ReadUnicodeString();
    CStringW strName = packet.ReadUnicodeString();
    CStringW strC = packet.ReadUnicodeString();
    Unk_SSGCommunityPopup* pPopup = ((class Unk_SSGCommunityPopup*)FindCommunityPopup(0x4f5c));
    if (pPopup != 0)
    {
        CString strTextA = FUN_14016a600(strA, 0);
        CString strTextC = FUN_14016a600(strC, 0);
        pPopup->FUN_140bea390(strName, ToCString(strTextA, 0));
    }
}
MS2_REPLACE_METHOD(0x14173c0f0, CSceneStateGame, FUN_14173c0f0, 469, 0x00599B3A);

// 0xab mode 5: an outfit (codi) tab was activated, permanently or for a period.
struct Unk_SSGCodiTabInfo
{
    Unk_SSGCodiTabInfo() : m_nActorId(0), m_nStart(0), m_nEnd(0), m_nExpire(0), m_bSilent(false) {}   // @0x141745f70
    int m_nActorId;                                         // +0x00
    __int64 m_nStart;                                       // +0x08
    __int64 m_nEnd;                                         // +0x10
    __int64 m_nExpire;                                      // +0x18 (0 = limitless)
    bool m_bSilent;                                         // +0x20
};
void FUN_1407a8250(struct Unk_1407a81b0&, class CInputStream&);   // C3: was FUN_1407a8250
// The codi tab notification (ctor/dtor are emitted in this unit; vfunc_1 lives in the notify unit).
class NotifyActiveMyCodiTab : public NotifyObject
{
public:
    NotifyActiveMyCodiTab(const __int64& nStart, const __int64& nEnd) : m_nStart(nStart), m_nEnd(nEnd) {}
    virtual ~NotifyActiveMyCodiTab() = default;
    virtual CStringW GetTypeName();                             // 0x140db4cd0
    __int64 m_nStart;                                       // +0x18
    __int64 m_nEnd;                                         // +0x20
};
MS2_CHECK_SIZE(NotifyActiveMyCodiTab, 0x28);

// @0x141739910
void CSceneStateGame::OnItemUse(CInPacket& packet)
{
    int nMode = packet.ReadUInt8();
    switch (nMode)
    {
    case 0:
        FUN_140d73bc0(0x2a2, 0, 0, L"");
        break;
    case 1:
        FUN_140d73bc0(0x2a3, 0, 0, L"");
        break;
    case 2:
        FUN_140d73bc0(0x2a4, 0, 0, L"");
        break;
    case 3:
        FUN_140d73bc0(0x2a5, 0, 0, L"");
        break;
    case 4:
    {
        int nItemId = packet.ReadInt32();
        MS2Ptr<CItemData> spData = FUN_14053f870(nItemId);
        if (spData)
        {
            CString strDialog = spData->function.xml.GetString(L"notifyDlg", "");
            CStringW strMsg = spData->function.xml.FUN_14042cad0(L"notifyMsg", L"");
            if (strDialog.GetLength() != 0)
            {
                UIDialog* pDlg = Unk_GaGetUIByName<UIDialog>(strDialog);
                if (pDlg != 0)
                    pDlg->FUN_141924680();
            }
            else if (strMsg.GetLength() != 0)
            {
                CStringW strText = FormatStringId<CStringW>(0x5f6, TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, nItemId));
                strText += L"\n";
                strText += GetStringCommonByKey(strMsg);
                ShowMessageBox(strText, 0, 0, L"");
            }
        }
        Unk_SSGDlg4e28* pDlg = ((class Unk_SSGDlg4e28*)FindGameMenuDialog(0x4e28));
        if (pDlg != 0)
            pDlg->MarkDirty();
    }
        break;
    case 5:
        OnActiveCodiTab(packet);
        break;
    case 6:
        SendBeauty(packet);
        break;
    case 7:
        Unk_SSGDlg4e28* pDlg = ((class Unk_SSGDlg4e28*)FindGameMenuDialog(0x4e28));
        if (pDlg != 0)
            pDlg->MarkDirty();
    }
}
MS2_REPLACE_METHOD(0x141739910, CSceneStateGame, OnItemUse, 1277, 0x53BFFD2C);

// @0x14173c2d0
void CSceneStateGame::OnActiveCodiTab(CInPacket& packet)
{
    Unk_SSGCodiTabInfo kInfo;
    FUN_1407a8250(*(struct Unk_1407a81b0*)&static_cast<struct Unk_SSGCodiTabInfo&>(kInfo), packet);
    int nActorId = kInfo.m_nActorId;
    PC* pPC = ((PC*)WorldService::GetInstance()->FindPCById(nActorId));
    if (pPC == 0)
        return;
    const __int64& nStart = kInfo.m_nStart;
    const __int64& nEnd = kInfo.m_nEnd;
    ((CEquipment*)pPC->GetEquipment())->SetLayerPeriod(nStart, nEnd);
    if (efd::ClassInfo::IsKindOf(pPC != NULL ? pPC->GetClassDesc() : NULL, 0x6200004))
    {
        if (kInfo.m_bSilent == false)
        {
            if (kInfo.m_nExpire == 0)
                ShowMessageBox(GetStringCommonByKey(L"s_msg_item_active_codi_tab_complete_limitless"), 0, 0, CStringW(L""));
            else
            {
                int nDays = SecondsToDays(static_cast<int>(kInfo.m_nExpire));
                if (0 < nDays)
                    ShowMessageBox(FUN_14028dfa0<int>(CStringW(L"s_msg_item_active_codi_tab_complete_period"), nDays), 0, 0, CStringW(L""));
            }
        }
        FUN_140939a10()->Post(MS2Ptr<NotifyObject>(new NotifyActiveMyCodiTab(nStart, nEnd)));
    }
}
MS2_REPLACE_METHOD(0x14173C2D0, CSceneStateGame, OnActiveCodiTab, 850, 0x8F073C4A);

// @0x14173c630
void CSceneStateGame::SendBeauty(CInPacket& packet)
{
    Unk_SSGBeautyReq req;
    FUN_1407a8340(*(struct Unk_1407a82f0*)&static_cast<struct Unk_SSGBeautyReq&>(req), packet);
    int nType = req.m_nType;
    if (nType == 0)
        return;
    UIBeautyShopDialog* pDlg = Unk_SSGGetDialog<UIBeautyShopDialog>(0x4eee);
    if (pDlg == 0 || pDlg->FUN_141924630() == 1)
        return;
    UISwfEntity* pEntity = ((class GFxSceneService*)(class Unk_SSGSoundCtl*)(((Unk_SSGSoundCtl*)CUserMail::GetGFxSceneService())))->FUN_1422b9e20(0x620001f);
    if (pEntity != 0)
    {
        Unk_SSGUIMsg msg;
        msg.AddString("openDialog");
        msg.AddInt(0x4eee);
        pEntity->OnMessage(0, &msg);
    }
    COutPacket out(static_cast<int>(SendOp::Beauty), 0);
    out.COutPacket::WriteUInt8(0x17);
    out.COutPacket::WriteInt64(req.m_nUid);
    FUN_140710590(out);
    ((class GFxSceneService*)(class Unk_SSGSoundCtl*)(((Unk_SSGSoundCtl*)CUserMail::GetGFxSceneService())))->SetSubScene(0x620001f);
}
MS2_REPLACE_METHOD(0x14173c630, CSceneStateGame, SendBeauty, 357, 0x2D049D06);

// @0x14173d180
void CSceneStateGame::OnSpectateMushtopia(CInPacket& packet)
{
    Unk_SSGWorld* pWorld = (Unk_SSGWorld*)WorldService::GetInstance();
    if (pWorld == 0)
        return;
    MyPC* pPC = ((MyPC*)((WorldService*)(Unk_SSGWorld*)(pWorld))->GetLocalPlayer());
    if (pPC == 0)
        return;
    int nMode = packet.ReadUInt8();
    switch (nMode)
    {
    case 1:
    {
        __int64 nTargetUid = packet.ReadInt64();
        pPC->vfunc_59(0x3f, new StateObserverData(nTargetUid), 0, 1);
        break;
    }
    default:
        MS2_ASSERT_AT(11116, 0);
    }
}
MS2_REPLACE_METHOD(0x14173d180, CSceneStateGame, OnSpectateMushtopia, 337, 0xAC8A7984);

// @0x14173d2e0
void CSceneStateGame::OnLapenshard(CInPacket& packet)
{
    MyPC* pPC = ((MyPC*)WorldService::GetInstance()->GetLocalPlayer());
    if (pPC == 0)
        return;
    int nMode = packet.ReadUInt8();
    switch (nMode)
    {
    case 0:
    {
        pPC->ClearLapenshards();
        unsigned int nCount = packet.ReadInt32();
        for (unsigned int i = 0; i < nCount; ++i)
        {
            int nA = packet.ReadInt32();
            int nB = packet.ReadInt32();
            pPC->EquipLapenshard((Unk_MyPCLapenSlot)nA, nB, 1);
        }
        pPC->UpdateLapenshardGrades();
        FUN_1419f37f0(5);
        break;
    }
    case 1:
    {
        Unk_LsEquipRequest kEntry;
        ((Unk_LapenEquipped*)(Unk_LsEquipRequest*)&(kEntry))->Read(packet);
        pPC->EquipLapenshard((Unk_MyPCLapenSlot)kEntry.m_nA, kEntry.m_nB, 0);
        FUN_1419f37f0(5);
        break;
    }
    case 2:
    {
        Unk_LsSlotArg kEntry;
        ((Unk_LapenUnequip*)(Unk_LsSlotArg*)&(kEntry))->Read(packet);
        pPC->UnequipLapenshard((Unk_MyPCLapenSlot)kEntry.m_nA);
        FUN_1419f37f0(5);
        break;
    }
    }
}
MS2_REPLACE_METHOD(0x14173d2e0, CSceneStateGame, OnLapenshard, 483, 0x21A44490);

// Packet 0xd4: adventure level (prestige): exp, level-up, claimed rewards and missions.
// The payload (unit_1407a4f20's tagged body; kind 0: exp + claimed set, 1: exp gain, 2: level of a player, 4: new claims).
struct Unk_1407a8820
{
    Unk_1407a8820() : m_00(8), m_08(0), m_10(0), m_18(0), m_30(0), m_38(0), m_3c(0), m_40(0) {}
    int m_00;                                               // kind
    __int64 m_08;                                           // exp
    int m_10;                                               // level threshold reached
    __int64 m_18;
    std::set<unsigned int> m_20;                            // claimed reward levels
    __int64 m_30;                                           // exp gained
    int m_38;                                               // level
    int m_3c;                                               // player id
    int m_40;                                               // 1: the claim succeeded
};
void FUN_1407a8b20(Unk_1407a8820& v, CInputStream& in);
extern __int64 DAT_143ab2958;                               // current adventure exp
extern unsigned int DAT_143ab2960;                          // adventure level threshold reached
extern __int64 DAT_143ab2968;
extern std::set<unsigned int> DAT_143ab3308;                // the claimed level rewards
extern std::map<unsigned int, CAdventureLevelMissionData> DAT_143ab3318;   // the mission progress
class UIAdventureLevelDialog : public UIDialog { public: void RefreshLevelGuide(); void RefreshMissionList(); };   // refresh rewards / missions
class UIAdventureLevelOldDialog : public UIDialog { public: void RefreshLevelGuide(); };                    // refresh rewards
class UIAdventureLevelExpBar { public: void SetPoint(__int64 nGain); };
class UIAdventureLevelExpBar;
#ifndef MS2_GMS2
template <class T> T* Unk_GsFindUI(eUIClassID nId);   // the dialog of class T
#else   // MS2_GMS2
template <class T> MS2_GMS2_FIND_UI(T*, Unk_GsFindUI, T, eUIClassID)
template <> UIAdventureLevelExpBar* Unk_GsFindUI<UIAdventureLevelExpBar>(eUIClassID nId);   // called, not expanded
#endif  // !MS2_GMS2
void FUN_1413610f0(__int64 nGain);                          // the exp gain notice
void FUN_141b16580(unsigned int nLevel);                             // system text 0xd22 (level up)
// @0x14173d4d0
// deleting dtor; it calls the real dtor 0x140195700, which the exe calls here)
void CSceneStateGame::OnPrestige(CInPacket& packet)
{
    unsigned int nOffset = packet.GetOffset();
    Unk_1407a8820 kPayload;
    FUN_1407a8b20(kPayload, packet);
    __int64 nGain = 0;
    switch (kPayload.m_00)
    {
    case 1:
        nGain = kPayload.m_30;
        DAT_143ab2958 = kPayload.m_08;
        TSingleton<UIStatusEventDispatcher>::GetInstance()->NotifyStatusChanged(0x12, 0);
        FUN_1413610f0(nGain);
        break;
    case 2:
    {
        PC* pPC = ((PC*)WorldService::GetInstance()->FindPCById(kPayload.m_3c));
        if (pPC == 0)
            break;
        {
            unsigned int nOldLevel = pPC->vfunc_141();
            pPC->vfunc_140(kPayload.m_38);
            if (nOldLevel < pPC->vfunc_141())
            {
                NoticeMessage req;
                req.m_strName = ((class Unk_SSGEffectCfg*)GetCommonResource())->m_str5b0;
                req.m_nObject = WorldService::GetInstance()->GetObjectKind((Unk_WsC_GameObj*)(PCBase*)(pPC));
                if (pPC->GetRidee() != 0)
                {
                    efd::SmartPointer<Ridee> spRidee(pPC->GetRidee());
                    req.SetActor(spRidee->GetObjectId());
                }
                else
                    req.SetActor(pPC->GetObjectId());
                TSingleton<CEffectService>::GetInstance()->FUN_1411a49c0(*reinterpret_cast<Unk_EffectTarget*>(&req));   // C3: CEffectService (effectservice.h)
            }
            MyPC* pMyPC = (MyPC*)efd::DynamicCast<Unk_AkoMyPC, PCBase>(pPC);
            if (pMyPC == 0)
                break;
            {
                if (nOldLevel == 0)
                    DAT_143ab2960 = 1;
                UIRewardNotify* pChat;
                if (nOldLevel < pPC->vfunc_141() && (pChat = FindRewardNotify(0x4e5d)) != 0)
                    pChat->FUN_141abf6e0(FUN_140ec2b60(&Client::Constants::GetInstance()->AdventureLevelLvUpRewardItem), 1);
                TSingleton<UIStatusEventDispatcher>::GetInstance()->NotifyStatusChanged(0x11, 0);
                FUN_141b16580(kPayload.m_38);
            }
        }
    }
        break;
    case 0:
        DAT_143ab2958 = kPayload.m_08;
        DAT_143ab2960 = kPayload.m_10;
        DAT_143ab2968 = kPayload.m_18;
        DAT_143ab3308 = kPayload.m_20;
        break;
    case 4:
    {
        if (kPayload.m_40 != 1)
            return;
        DAT_143ab3308.insert(kPayload.m_20.begin(), kPayload.m_20.end());
        if (FUN_140166410()->IsFeatureEnabled(0xfb))
        {
            UIAdventureLevelDialog* pDlg = Unk_SSGGetDialog<UIAdventureLevelDialog>(0x4f67);
            if (pDlg == 0)
                return;
            pDlg->RefreshLevelGuide();
            Unk_SSGDlg4e28* pMenu = ((class Unk_SSGDlg4e28*)FindGameMenuDialog(0x4e28));
            if (pMenu == 0)
                return;
            pMenu->FUN_141938ae0(0x4f67, 0);
        }
        else
        {
            UIAdventureLevelOldDialog* pOld = Unk_SSGGetDialog<UIAdventureLevelOldDialog>(0x4f87);
            if (pOld == 0)
                return;
            pOld->RefreshLevelGuide();
            Unk_SSGDlg4e28* pMenu = ((class Unk_SSGDlg4e28*)FindGameMenuDialog(0x4e28));
            if (pMenu == 0)
                return;
            pMenu->FUN_141938ae0(0x4f87, 0);
        }
        return;
    }
    case 7:
    {
        if (!FUN_140166410()->IsFeatureEnabled(0xfb))
            return;
        packet.SetOffset(nOffset);
        CSAdventureLevelMission kMission;
        kMission.FUN_1407a90e0(packet);
        DAT_143ab3318.clear();
        const std::map<unsigned int, CAdventureLevelMissionData*>& missions = kMission.GetMissions();
        for (std::map<unsigned int, CAdventureLevelMissionData*>::const_iterator it = missions.begin(); it != missions.end(); ++it)
        {
            CAdventureLevelMissionData kData;
            kData.m_progress = it->second->m_progress;
            kData.m_complete = it->second->m_complete;
            DAT_143ab3318.insert(std::make_pair(it->first, kData));
        }
        UIAdventureLevelDialog* pDlg = Unk_SSGGetDialog<UIAdventureLevelDialog>(0x4f67);
        if (pDlg == 0)
            return;
        pDlg->RefreshMissionList();
        Unk_SSGDlg4e28* pMenu = ((class Unk_SSGDlg4e28*)FindGameMenuDialog(0x4e28));
        if (pMenu == 0)
            return;
        pMenu->FUN_141938ae0(0x4f67, 0);
    }
        break;
    case 6:
    {
        if (!FUN_140166410()->IsFeatureEnabled(0xfb))
            return;
        packet.SetOffset(nOffset);
        CSAdventureLevelMission kMission;
        kMission.FUN_1407a90e0(packet);
        if (kMission.m_0c != 1)
            return;
        DAT_143ab3318.clear();
        const std::map<unsigned int, CAdventureLevelMissionData*>& missions = kMission.GetMissions();
        for (std::map<unsigned int, CAdventureLevelMissionData*>::const_iterator it = missions.begin(); it != missions.end(); ++it)
        {
            CAdventureLevelMissionData kData;
            kData.m_progress = it->second->m_progress;
            kData.m_complete = it->second->m_complete;
            DAT_143ab3318.insert(std::make_pair(it->first, kData));
        }
        UIAdventureLevelDialog* pDlg = Unk_SSGGetDialog<UIAdventureLevelDialog>(0x4f67);
        if (pDlg == 0)
            return;
        pDlg->RefreshMissionList();
    }
        break;
    }
    UIAdventureLevelExpBar* pBar = Unk_GsFindUI<UIAdventureLevelExpBar>((eUIClassID)(0x4f66));
    if (pBar != 0)
        pBar->SetPoint(nGain);
}
MS2_REPLACE_METHOD(0x14173D4D0, CSceneStateGame, OnPrestige, 2295, 0xD65FBD22);

// @0x14173fc40
void CSceneStateGame::FUN_14173fc40(CInPacket& packet)
{
    int nSkillId = packet.ReadInt32();
    unsigned int nMin = packet.ReadInt32();
    unsigned int nUsed = packet.ReadInt32();
    MyPC* pMyPC = ((MyPC*)WorldService::GetInstance()->GetLocalPlayer());
    if (pMyPC == 0)
        return;
    MS2Ptr<SkillData> spRow = reinterpret_cast<SkillDataTable*>(TSingleton<SkillDataTableCli>::GetInstance())->GetSkillData(nSkillId);
    if (spRow == 0)
        return;
    int nBaseId = ((SkillData*)(spRow).operator->())->GetRechargeId();
    if (nBaseId != 0)
        nSkillId = nBaseId;
    unsigned int nPoint = ((CSkillSystem*)(Unk_MyPCSkillSlots*)(pMyPC->GetSkillSystem()))->GetRechargeUses(spRow.get());
    nPoint -= (std::min)(nPoint, nUsed);
    unsigned int nValue = nPoint;
    if (nPoint < nMin)
        nValue = nMin;
    if (nValue == 0)
        pMyPC->GetSkillSystem()->FUN_141765e70(nSkillId);
    pMyPC->GetSkillSystem()->SetRechargeUsesById(nSkillId, nValue);
}
MS2_REPLACE_METHOD(0x14173fc40, CSceneStateGame, FUN_14173fc40, 459, 0x11D57B92);

// @0x141740280
bool CSceneStateGame::FUN_141740280(int nButton, const CMsgBoxData& data)
{
    __int64 nUid = data.FUN_141a02ed0(0, 0);
    const CStringW& strName = data.FUN_141a02fd0(1, CStringW());
    if (nButton == 0)
    {
        FUN_1418fd6c0(nUid);
        SendRequestHome(strName, 1);
    }
    else if (data.GetTimer().m_nButton != 0)
        SendRequestHome(strName, 6);
    else if (data.IsTimerExpired())
        SendRequestHome(strName, 6);
    else
        SendRequestHome(strName, 2);
    return true;
}
MS2_REPLACE_METHOD(0x141740280, CSceneStateGame, FUN_141740280, 285, 0x7362E0DC);

// @0x1417403b0
static int FUN_1417403b0(const __int64& nValue, const int& nType, int& nOutType, __int64& nOutValue)
{
    if (nValue != 0)
    {
        nOutType = nType;
        nOutValue = nValue;
        return 1;
    }
    return 0;
}

// ---- w109: event dialog / misc handlers -------------------------------------------------------------------------
class UIStampEventDialog : public UIDialog { public: void FUN_140ed7ea0(); };
class UITimeRunEventDialog : public UIDialog { public: void OpenRewardDialog(int nMode); };
class UITimeRunEventDialog;
#ifndef MS2_GMS2
template <class T> T* FindUIDialog(int nId);   // the dialog of class T
#else   // MS2_GMS2
template <class T> MS2_GMS2_FIND_UI(T*, FindUIDialog, T, int)
#endif  // !MS2_GMS2
class UISnowmanEventDialog;
template <class T> T* FindCliDialog(int nId);   // the dialog of class T

// @0x141735dd0
void CSceneStateGame::OnEventReward(CInPacket& packet)
{
    unsigned char nMode = packet.ReadUInt8();
    if (nMode == 0 || nMode == 1)
    {
        UIRewardNotify* pChat = FindRewardNotify(0x4e5d);
        if (pChat != 0)
        {
            int nCount = packet.ReadInt32();
            for (int i = 0; i < nCount; i++)
            {
                int nItemId = packet.ReadInt32();
                int nValue = (unsigned short)packet.ReadInt16();
                pChat->FUN_141abf6e0(nItemId, nValue);
            }
        }
        UIStampEventDialog* pStamp = Unk_SSGGetDialog<UIStampEventDialog>(0x4f33);
        if (pStamp != 0)
            pStamp->FUN_140ed7ea0();
        UIGameMenuDialog* pMenu = ((class Unk_SSGDlg4e28*)FindGameMenuDialog(0x4e28));
        if (pMenu != 0)
            pMenu->FUN_141938ae0(0x4f33, 0);
    }
    else if (nMode == 4 || nMode == 3)
    {
        UIRewardNotify* pChat = FindRewardNotify(0x4e5d);
        if (pChat != 0)
        {
            int nItemId = packet.ReadInt32();
            int nValue = (unsigned short)packet.ReadInt16();
            pChat->FUN_141abf6e0(nItemId, nValue);
        }
        UITimeRunEventDialog* pDlg = FindUIDialog<UITimeRunEventDialog>(0x4f43);
        if (pDlg != 0)
            pDlg->OpenRewardDialog(nMode);
    }
    else if (nMode > 6 && nMode < 10)
    {
        UIGalleryEventDialog* pDlg = Unk_SSGGetDialog<UIGalleryEventDialog>(0x4f59);
        if (pDlg != 0)
            pDlg->FUN_140c17200(nMode, (Unk_GalleryPacket*)&packet);
    }
    else if (nMode > 11 && nMode < 14)
    {
        UISnowmanEventDialog* pDlg = FindCliDialog<UISnowmanEventDialog>(0x4f5d);
        if (pDlg != 0)
            pDlg->FUN_140e96c50(nMode, packet);
    }
    else if (nMode == 0x17)
    {
        UIRewardNotify* pChat = FindRewardNotify(0x4e5d);
        if (pChat != 0)
        {
            int nCount = packet.ReadInt32();
            for (int i = 0; i < nCount; i++)
            {
                int nItemId = packet.ReadInt32();
                int nValue = (unsigned short)packet.ReadInt16();
                pChat->FUN_141abf6e0(nItemId, nValue);
            }
        }
    }
#ifndef MS2_GMS2
    else if (nMode > 0x18 && nMode < 0x1c)
    {
        UILongTermAttendGiftDialog* pDlg = Unk_SSGGetDialog<UILongTermAttendGiftDialog>(0x4f98);
        if (pDlg != 0)
            pDlg->FUN_140c6bac0(nMode, packet);
    }
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x141735dd0, CSceneStateGame, OnEventReward, 1120, 0xD1CA309C);

// 0x11f: field war announcement (side popup talk by Neirin).
class Unk_SSGSidePopupTalk : public UISidePopupTalk { };
class UISidePopupTalk;
template <class T> T* Unk_GaGetUI(int nId);   // the dialog of class T

// @0x14173dfd0
void CSceneStateGame::OnFieldWar(CInPacket& packet)
{
    int nMode = packet.ReadUInt8();
    if (nMode == 0)
    {
        int nId = packet.ReadInt32();
        __int64 nUid = packet.ReadInt64();
        MS2Ptr<FieldWarData> spInfo = TSingleton<FieldWarDataTable>::GetInstance()->GetData(nId);
        if (spInfo == 0)
            return;
        MS2Ptr<SidePopupTalkParam> spParam(new SidePopupTalkParam);
        spParam->m_nKind = 4;
        spParam->m_strIcon = "Neirin_normal";
        spParam->m_nNpcId = 30000;
        spParam->m_strScript = DAT_143ae7a20;
        spParam->m_strText = FUN_14028dfa0<CStringW>(L"s_fieldwar_sidepopup_script", TSingleton<CStringTable>::GetInstance()->FUN_141811980(3, spInfo->m_uiFieldID));
        spParam->m_str70 = TSingleton<CStringTable>::GetInstance()->FUN_141811980(3, spInfo->m_uiFieldID);
        spParam->m_str68 = StringFormat("{0}{1:08d}.png", ((class Unk_SSGEffectCfg*)GetCommonResource())->m_strd0, spInfo->m_uiFieldID);
        spParam->m_str78 = StringFormat("{0}", nUid);
        Unk_SSGSidePopupTalk* pUi = ((Unk_SSGSidePopupTalk*)Unk_GaGetUI<UISidePopupTalk>(0x4f57));
        if (pUi != 0)
            pUi->ShowPopup(spParam);
    }
}
MS2_REPLACE_METHOD(0x14173dfd0, CSceneStateGame, OnFieldWar, 1121, 0x0D03AAC3);

// The online patch manager (FUN_140a87680) owns the text filter at +0xd0.
#include "ms2/placeholder/cserverstring.h"   // CServerStringGroup::GetString
class Unk_SSGTextFilter { public: };
class Unk_PatchTextOwner { public: class Unk_PatchTextFilter* FUN_140a87690(); };   // C3: CServerString accessor view (onlinepatchmanagercli.cpp)
class Unk_SSGPatchMgr
{
public:
    Unk_SSGTextFilter* GetTextFilter() { return &m_kFilter; }
private:
    char m_pad0[0xd0];
    Unk_SSGTextFilter m_kFilter;                            // +0xd0
};
class CServerString;
void /*GMS2 int*/ FUN_141275360(const CStringW& strMsg, int nType, int nArg /*GMS2 nArg, int bLog*/);

// @0x141738430
// 0xe8: npc talk: a system notice, npc model/script changes and the side popup talk.
void CSceneStateGame::OnNpcNotice(CInPacket& packet)
{
    int nMode = packet.ReadUInt8();
    if (nMode == 0)
    {
        CStringW strMsg = reinterpret_cast<CServerStringGroup*>(reinterpret_cast<Unk_SSGPatchMgr*>(TSingleton<CServerString>::GetInstance())->GetTextFilter())->GetString(packet.ReadUnicodeString());
        int nArg = packet.ReadInt32();
#ifndef MS2_GMS2
        FUN_141275360(strMsg, 0xc, nArg);
        FUN_1412751b0(strMsg, 0x14);
#else   // MS2_GMS2
        FUN_141275360(strMsg, 0xc, nArg, 1);
#endif  // !MS2_GMS2
    }
    else if (nMode == 1)
    {
        int nObjId = packet.ReadInt32();
        CString strModel = packet.ReadUnicodeStringA();
        Unk_SSGNpc* pNpc = ((Unk_SSGNpc*)WorldService::GetInstance()->FindNpcById(nObjId));
        if (pNpc == 0)
            return;
        ((CNpc*)pNpc)->SetOwnerEffect(strModel);
    }
    else if (nMode == 2)
    {
        int nObjId = packet.ReadInt32();
        CString strScript = packet.ReadUnicodeStringA();
        Unk_SSGNpc* pNpc = ((Unk_SSGNpc*)WorldService::GetInstance()->FindNpcById(nObjId));
        if (pNpc == 0)
            return;
        ((CNpc*)pNpc)->FUN_1410951d0(strScript);
    }
    else if (nMode == 3)
    {
        int nKind = packet.ReadUInt8();
        int nNpcId = packet.ReadInt32();
        CString strName = packet.ReadString();
        CString strIcon = packet.ReadString();
        CString strSound = packet.ReadString();
        CString strScript = packet.ReadString();
        CStringW strText = packet.ReadUnicodeString();
        Unk_SSGSidePopupTalk* pUi = ((Unk_SSGSidePopupTalk*)Unk_GaGetUI<UISidePopupTalk>(0x4f57));
        if (pUi != 0)
        {
            MS2Ptr<SidePopupTalkParam> spParam(new SidePopupTalkParam);
            spParam->m_nKind = nKind;
            spParam->m_strName = strName;
            spParam->m_strIcon = strIcon;
            spParam->m_nNpcId = nNpcId;
            spParam->m_strText = reinterpret_cast<CServerStringGroup*>(reinterpret_cast<Unk_SSGPatchMgr*>(TSingleton<CServerString>::GetInstance())->GetTextFilter())->GetString(strText);
            spParam->m_strSound = strSound;
            spParam->m_strScript = strScript;
            pUi->ShowPopup(spParam);
        }
    }
}
MS2_REPLACE_METHOD(0x141738430, CSceneStateGame, OnNpcNotice, 1684, 0x1D689E6E);

// The system notice record (decoder 0x1407a7d20 in unit_1407a4f20.cpp); its dtor is emitted here.
struct Unk_1407a7d20
{
    Unk_1407a7d20(CInPacket& in);
    unsigned char m_nKind;                                  // +0x00 4: notice, 5: forced logout
    unsigned m_nFlags;                                      // +0x04 where to show it
    CStringW m_strText;                                     // +0x08
    unsigned m_nArg;                                        // +0x10 (flag 0x10: the repeat count)
    ATL::CAtlArray<CString> m_aExtra;                       // +0x18 (dtor 0x1401641d0 = CAtlArray<CStringA>, fx18)
};
CStringW GetLocalizedText(CStringW strText);                   // expand the text macros
void /*GMS2 int*/ ShowSystemText(const CStringW& strMsg, int nType, int nArg /*GMS2 nArg, int bLog*/);
void ShowTopLayerNotify(const CStringW& strMsg, int nArg);
extern CStringW DAT_143ae79d8;                              // the maintenance exit message box tag


#ifdef MS2_GMS2
#include "ms2/client/ms2/fielddatacli.h"
#endif  // MS2_GMS2
// @0x141728c20
// 0x71: system notices, shown in the places their flags select.
void CSceneStateGame::OnNotice(CInPacket& packet)
{
    Unk_1407a7d20 kNotice(packet);
    int nKind = kNotice.m_nKind;
    if (nKind == 4)
    {
        unsigned nFlags = kNotice.m_nFlags;
        CStringW strText(kNotice.m_strText);
        strText = reinterpret_cast<CServerStringGroup*>(reinterpret_cast<Unk_PatchTextOwner*>(TSingleton<CServerString>::GetInstance())->FUN_140a87690())->GetString(strText);
        int nArg = kNotice.m_nArg;

#ifdef MS2_GMS2
        MS2Ptr<CFieldDataCli> spField = WorldService::GetInstance()->GetFieldData();
        if ((nFlags & 8) && spField.get() && spField->m_nUseTimeEvent == 0)     // 8: only on fields that take part in the time events
            return;
#endif  // MS2_GMS2
        if (nFlags & 2)
            return;
        if (nFlags & 0x20)
        {
            PlaySystemSound(FUN_14016a600(strText, 0), "");
            return;
        }
        strText = GetLocalizedText(strText);
        if (nFlags & 4)
            ShowSystemNotice(strText, 6, 0);
        else if (nFlags & 0x10)
            ShowSystemText(strText, 9, nArg /*GMS2 nArg, 0*/);
        else if (nFlags & 0x200)
        {
            int nValue = packet.ReadInt32();
            ShowTopLayerNotify(strText, nValue);
        }
        else if (nFlags & 0x400)
            ShowSystemNotice(strText, 2, 1);
        if (nFlags & 1)
        {
            int nType = (nFlags & 0x100) ? 0x1d /*GMS2 0x17*/ : 0x14 /*GMS2 0xe*/;
            FUN_1412751b0(FUN_14028ee20(nFlags, strText), nType);
        }
        if (nFlags == 0)
            FUN_1412751b0(strText, 0x14 /*GMS2 0xe*/);
        if (nFlags & 0x40)
            ShowMessageBox(strText, 0, 0, L"");
        else if (nFlags & 0x80)
        {
            ShowMessageBox(strText, 0, 0, DAT_143ae79d8);
            FUN_140d86260()->vfunc_58(0x289 /*GMS2 0x296*/, 0);
        }
#ifndef MS2_GMS2
        if ((nFlags & 0x800) && ((class Unk_SSGCommandLog*)GetLogString()))
            Unk_AdditionalLog(GetLogString(), 0xb, 0x2f, strText);
#endif  // !MS2_GMS2
    }
    else if (nKind == 5)
    {
        unsigned nFlags = kNotice.m_nFlags;
        CStringW strText(kNotice.m_strText);
        if (nFlags == 0x40)
        {
            GetNetworkService()->SendRequestQuitAndDisconnect();
            TSingleton<CStateService>::GetInstance()->FUN_1417e25a0(0x6200009);
            ShowMessageBox(strText, 0, 0, L"");
        }
    }
}
MS2_REPLACE_METHOD(0x141728C20, CSceneStateGame, OnNotice, 1567, 0x47A4AE53);

CStringW GetStringByKey(CStringW strKey);                    // localized text for a string key

// @0x141736240
// 0xf9: promotion event rewards (Goldus, Pesca, Stefan, the snowman), listed in the reward notifier.
void CSceneStateGame::FUN_141736240(CInPacket& packet)
{
    int nType = packet.ReadUInt8();
    int nId = packet.ReadInt32();
    unsigned short nRank = packet.ReadInt16();
    unsigned int nCount = packet.ReadInt32();
    int bNotice = packet.ReadUInt8();
    CStringW strImage;
    CStringW strKey;
    switch (nType)
    {
    case 1:
        strImage = L"./Data/Resource/Image/Portrait/Npc/11000252_Goldus_P.png";
        strKey = L"s_goldus_promotion_reward";
        break;
    case 3:
        strImage = L"./Data/Resource/Image/Portrait/Npc/11000765_Musician4_P.png";
        strKey = L"s_stefan_promotion_reward";
        break;
    case 2:
        strImage = L"./Data/Resource/Image/Portrait/Npc/11000781_ToolMan1_P.png";
        strKey = L"s_pesca_promotion_reward";
        break;
    case 4:
    {
        MS2Ptr<SnowmanContext> spSnowman = ((CGameRule*)GetGameRule())->GetSnowman();   // C3: was Unk_SSG1c0d90::FUN_14047d050
        if (spSnowman.get() != 0)
        {
            strImage = StringFormat(L"./Data/Resource/Image/ETC/snow_{0}.png", spSnowman->m_strTitle);
            strKey = StringFormat(L"s_snowman_{0}_promotion_reward", spSnowman->m_strTitle);
            break;
        }
    }
    }

    UIRewardNotify* pDlg = FindRewardNotify(0x4e5d);
    if (pDlg != 0)
    {
        for (size_t i = 0; i < nCount; i++)
        {
            int nItemId = packet.ReadInt32();
            int nAmount = (unsigned short)packet.ReadInt16();
            if (nType != 0)
            {
                CStringW strText = FUN_14028dfa0<CStringW>(strKey, TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, nItemId));
                pDlg->FUN_141ac1580(strImage, strText, 1);
            }
            else
                pDlg->FUN_141abf6e0(nItemId, nAmount);
        }
        if (nType != 0 && nId != 0)
        {
            // Original bug: the inner strKey shadows the outer one and is copied before it is constructed.
            CStringW strKey = FUN_14028dfa0<CStringW>(strKey, TSingleton<CStringTable>::GetInstance()->FUN_141812290(nId, nRank, "name"));
            pDlg->FUN_141ac1580(strImage, strKey, 1);
        }
        if (bNotice == 1)
        {
            CStringW strText = GetStringByKey(strKey);
            pDlg->FUN_141ac1580(strImage, strText, 1);
            ShowSystemNotice(strText, 0, 1);
        }
    }
}
MS2_REPLACE_METHOD(0x141736240, CSceneStateGame, FUN_141736240, 1588, 0x6A7CAA6F);

// 0x24: the housing cube stock (UGC map items).
class CUGCMapItem : public CPtred
{
public:
    CUGCMapItem();                                          // 0x140dfc1b0
    void FUN_140dfc280(int n);
    void SetItemId(int nItemId);
    void SetUid(__int64 nUid);
    void SetCount(__int64 nCount);
    void SetLook(MS2Ptr<CUgcItemLook> spLook);
    int m_n18;                                              // +0x18 (FUN_140dfc280)
    int m_nItemId;                                          // +0x1c
    __int64 m_nUid;                                         // +0x20
    __int64 m_nCount;                                       // +0x28
    MS2Ptr<CUgcItemLook> m_spLook;                          // +0x30
};
MS2_CHECK_SIZE(CUGCMapItem, 0x40);
class Unk_CubeStock
{
public:
    void Clear();                                   // clear
    int FUN_140dfc520(CUGCMapItem* pItem);                  // add
    void FUN_140dfc6e0(unsigned __int64 nUid);              // remove
    MS2Ptr<CUGCMapItem> FUN_140dfc8f0(unsigned __int64 nUid);   // find
};
extern Unk_CubeStock DAT_143ab2e50;

// @0x141716200
void CSceneStateGame::OnFurnishingInventory(CInPacket& packet)
{
    int nMode = packet.ReadUInt8();
    if (nMode == 0)
    {
        DAT_143ab2e50.Clear();
    }
    else if (nMode == 1)
    {
        int nItemId = packet.ReadInt32();
        __int64 nUid = packet.ReadInt64();
        __int64 nCount = packet.ReadInt64();
        bool bHasLook = packet.ReadBool();
        MS2Ptr<CUgcItemLook> spLook(0);
        if (bHasLook)
        {
            spLook.AssignRaw(new CUgcItemLook);
            ((class CUgcItemLook*)(class CUgcItemLook*)(spLook.operator->()))->Read(*(class CInputStream*)(&static_cast<CInputStream&>(packet)));
        }
        MS2Ptr<CUGCMapItem> spItem(new CUGCMapItem);
        spItem->SetItemId(nItemId);
        spItem->SetUid(nUid);
        spItem->SetCount(nCount);
        spItem->SetLook(spLook);
        DAT_143ab2e50.FUN_140dfc520(spItem.get());
    }
    else if (nMode == 2)
    {
        __int64 nUid = packet.ReadInt64();
        MS2Ptr<CUGCMapItem> spItem = DAT_143ab2e50.FUN_140dfc8f0(nUid);
        if (!spItem)
            return;
        DAT_143ab2e50.FUN_140dfc6e0(nUid);
    }
    else if (nMode == 3)
    {
        __int64 nUid = packet.ReadInt64();
        int nValue = packet.ReadInt32();
        MS2Ptr<CUGCMapItem> spItem = DAT_143ab2e50.FUN_140dfc8f0(nUid);
        if (!spItem)
            return;
        spItem->FUN_140dfc280(nValue);
    }
}
MS2_REPLACE_METHOD(0x141716200, CSceneStateGame, OnFurnishingInventory, 1144, 0x21D35F8C);

extern CString DAT_143ae7968;                               // the low-hp sound event name
extern CString DAT_143ae7970;

// @0x1417176b0
void CSceneStateGame::OnStat(CInPacket& packet)
{
    int nId = packet.ReadInt32();
    int nFlag = packet.ReadUInt8();
    Unk_SSGWorld* pWorld = (Unk_SSGWorld*)WorldService::GetInstance();
    PCBase* pActor = ((PCBase*)((WorldService*)(Unk_SSGWorld*)(pWorld))->FUN_141bd1200(nId));
    if (pActor == 0)
        return;
    __int64 aBefore[3][0x23];
    for (int i = 0; i < 0x23; i++)
    {
        for (int j = 0; j < 3; j++)
            aBefore[j][i] = pActor->GetStat(j, i);
    }
    pActor->m_unk_1bc = nFlag;
    pActor->vfunc_90(&packet);
    __int64 nHp = pActor->FUN_141670a00(4);
    __int64 nMaxHp = pActor->FUN_141670a30(4);

#ifdef MS2_GMS2
    // survival fields: the battle mount shows the hp of its rider
    MS2Ptr<CFieldDataCli> spField = ((WorldService*)pWorld)->GetFieldData();
    if (spField.get() && spField->IsSurvivalField())
    {
        efd::SmartPointer<Ridee> spRidee(pActor->GetRidee());
        if (spRidee)
        {
            MS2SvrPtr<CRideeData> spData = spRidee->GetData();
            if (spData.get() && spData->m_basic.m_nType == 1)
                spRidee->vfunc_74(nHp, nMaxHp);
        }
    }
#endif  // MS2_GMS2
    pActor->vfunc_74(nHp, nMaxHp);
    if (efd::DynamicCast<MyPC, PCBase>(pActor) == 0)
        return;
    int bHp = 0;
    int bSp = 0;
    int bEp = 0;
    int bOther = 0;
    __int64 aAfter[3][0x23];
    for (int i = 0; i < 0x23; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            aAfter[j][i] = pActor->GetStat(j, i);
            if (aBefore[j][i] != aAfter[j][i])
            {
                if (i == 4)
                    bHp = 1;
                else if (i == 7)
                    bSp = 1;
                else if (i == 10)
                    bEp = 1;
#ifndef MS2_GMS2
                else
#else   // MS2_GMS2
                else if (i != 0)
#endif  // !MS2_GMS2
                    bOther = 1;
            }
        }
    }
    if (bHp != 0)
    {
        if (nHp > 0)
        {
            float fThreshold = nMaxHp * 0.3f;
            if (fThreshold <= aBefore[2][4] && fThreshold >= nHp)
                PlaySystemSound(DAT_143ae7968, "");
            else if (nHp <= fThreshold)
                PlaySystemSound(DAT_143ae7970, "");
            float fPercent = (float)nHp / nMaxHp * 100.0f;
            FUN_140d86260()->vfunc_55(fPercent);
        }
        else
        {
            FUN_140d86260()->vfunc_55(0);
        }
        TSingleton<UIStatusEventDispatcher>::GetInstance()->NotifyStatusChanged(0, 0);
    }
    if (bSp != 0)
        TSingleton<UIStatusEventDispatcher>::GetInstance()->NotifyStatusChanged(1, 0);
    if (bEp != 0)
        TSingleton<UIStatusEventDispatcher>::GetInstance()->NotifyStatusChanged(2, 0);
    if (bOther != 0)
        TSingleton<UIStatusEventDispatcher>::GetInstance()->FUN_141b0e050();
}
MS2_REPLACE_METHOD(0x1417176b0, CSceneStateGame, OnStat, 1160, 0xBADC93AA);

// 0x141746230: the level change notification (ctor/dtor are emitted in this unit; vfunc_1 lives in the notify unit).
class NotifyChangeMyLevel : public NotifyObject
{
public:
    NotifyChangeMyLevel(unsigned short nLevel, unsigned short nOldLevel) : m_nLevel(nLevel), m_nOldLevel(nOldLevel) {}
    virtual ~NotifyChangeMyLevel() = default;
    virtual CStringW GetTypeName();                             // 0x140db43d0
    unsigned short m_nLevel;                                // +0x18
    unsigned short m_nOldLevel;                             // +0x1a
};
MS2_CHECK_SIZE(NotifyChangeMyLevel, 0x20);
void FUN_141b16550(unsigned short nLevel);
class UIExpBar;
template <class T> T* Unk_GsFindUI(eUIClassID nId);   // the dialog of class T

// @0x14171aec0
void CSceneStateGame::OnLevelUp(CInPacket& packet)
{
    int nId = packet.ReadInt32();
    unsigned short nLevel = packet.ReadInt16();
    PC* pPC = ((PC*)WorldService::GetInstance()->FindPCById(nId));
    if (pPC == 0)
        return;
    int nOldLevel = (unsigned short)pPC->vfunc_78();
    pPC->vfunc_131(nLevel);
    if (nLevel > nOldLevel)
    {
        Unk_EffectQuery query;
        query.m_strName = ((class Unk_SSGEffectCfg*)GetCommonResource())->m_str328;
        query.m_nObject = WorldService::GetInstance()->GetObjectKind((Unk_WsC_GameObj*)(PCBase*)(pPC));
        if (pPC->GetRidee() != 0)
        {
            efd::SmartPointer<Ridee> spRidee(pPC->GetRidee());
            query.SetActor(spRidee->GetObjectId());
        }
        else
        {
            query.SetActor(pPC->GetObjectId());
        }
        Unk_SSGDlgInv* pInv = ((Unk_SSGDlgInv*)Unk_BreakDialog<UIInventoryDialog>(0x4e2d));
        if (pInv != 0)
            pInv->UpdateButtonState();
        Unk_SSGDlg4e28* pMenu = ((class Unk_SSGDlg4e28*)FindGameMenuDialog(0x4e28));
        if (pMenu != 0)
            pMenu->MarkDirty();
        TSingleton<CEffectService>::GetInstance()->InsertEffect(*reinterpret_cast<Unk_EffectTarget*>(&query));   // C3: CEffectService (effectservice.h)
    }
    Unk_SSGSkillBook* pBook = ((class Unk_SSGSkillBook*)((class PC*)(class PC*)(pPC))->GetJobSystem());
    pBook->vfunc_4(nLevel);
    MyPC* pMyPC = (MyPC*)efd::DynamicCast<Unk_AkoMyPC, PCBase>(pPC);
    if (pMyPC != 0)
    {
        FUN_141b16550(nLevel);
        UIRewardNotify* pNotify = FindRewardNotify(0x4e5d);
        if (pNotify != 0)
        {
            ((UIRewardNotify*)(UIRewardNotify*)(pNotify))->FUN_141ac0210((PC*)(MyPC*)(pMyPC));
            if ((unsigned short)pMyPC->vfunc_78() >= 10 && nLevel > nOldLevel)
            {
                unsigned short nCap = Client::Constants::GetInstance()->SkillPointLimitLevel1 > Client::Constants::GetInstance()->SkillPointLimitLevel2 ? Client::Constants::GetInstance()->SkillPointLimitLevel1 : Client::Constants::GetInstance()->SkillPointLimitLevel2;
                if (nLevel <= nCap)
                {
                    if (TSingleton<CUIService>::GetInstance()->IsDialogClosed((eUIClassID)(0x4f2d)) != 0)
                        pNotify->ShowSkillLevelUpNotice();
                    FUN_1412751b0(GetStringCommonByKey(L"s_msg_skillbook_add_skillpoint"), 0x14);
                }
            }
        }
        TSingleton<UIStatusEventDispatcher>::GetInstance()->NotifyStatusChanged(6, 0);
        FUN_140939a10()->Post(MS2Ptr<NotifyObject>(new NotifyChangeMyLevel((unsigned short)pMyPC->vfunc_78(), nOldLevel)));
        ((Unk_Inventory*)(Unk_SSGInventory*)&(reinterpret_cast<Unk_SSGInventory&>(g_143ab2a90)))->FUN_140a66990(nLevel);
        UIExpBar* pBar = Unk_GsFindUI<UIExpBar>((eUIClassID)(0x4e27));
        if (pBar != 0)
            pBar->UpdateExp(3);
    }
}
MS2_REPLACE_METHOD(0x14171aec0, CSceneStateGame, OnLevelUp, 1199, 0xEAC30A37);

bool /*GMS2 int*/ FUN_14053f8c0 /*GMS2 IsMesoItemId*/(unsigned nItemId);              // the item id is a currency (no item record)

// @0x141711e70
void CSceneStateGame::OnFieldAddItem(CInPacket& packet)
{
    int nObjectId = packet.ReadInt32();
    int nItemId = packet.ReadInt32();
    int nAmount = packet.ReadInt32();
#ifndef MS2_GMS2
    __int64 nOwnerUid = packet.ReadInt64();
    ATL::CAtlList<__int64> kOwners(10);
    kOwners.AddTail(nOwnerUid);
    Vector3 kPos = packet.ReadVector3();
    int nB = packet.ReadInt32();
#else   // MS2_GMS2
    int nOwners = packet.ReadUInt8();
    ATL::CAtlList<__int64> kOwners(10);
    for (int i = 0; i < nOwners; i++)
        kOwners.AddTail(packet.ReadInt64());
    Vector3 kPos = packet.ReadVector3();
    int nB = packet.ReadInt32();
    int nExtra = packet.ReadInt32();
#endif  // !MS2_GMS2
    int nType = packet.ReadUInt8();
    int nA = packet.ReadInt32();
    int nRarity = (unsigned short)packet.ReadInt16();
    int bFlag1 = packet.ReadBool();
    int bFlag2 = packet.ReadBool();
    Unk_SSGWorld* pWorld = (Unk_SSGWorld*)WorldService::GetInstance();
    efd::SmartPointer<CDropItem> spDrop = EE_NEW CDropItem(nType, nRarity);
    if (spDrop->FUN_14118d1c0(nObjectId, nItemId, nAmount, nA, nB, kOwners /*GMS2 kOwners, nExtra*/) == 0)
        return;
    spDrop->FUN_14118fe60(bFlag1);
    spDrop->FUN_14118fe80(bFlag2);
    if (!FUN_14053f8c0 /*GMS2 IsMesoItemId*/(nItemId))
    {
        spDrop->GetItem()->FUN_14052a040(nObjectId);
        spDrop->GetItem()->ReadFromStream(static_cast<CInputStream&>(packet));
    }
    kPos.z += 70.0f;
    spDrop->vfunc_19(reinterpret_cast<efd::Point3&>(kPos));
    if (((WorldService*)(Unk_SSGWorld*)(pWorld))->OnObjectCreated(spDrop, 0, 1) == 0)
        return;
}
MS2_REPLACE_METHOD(0x141711e70, CSceneStateGame, OnFieldAddItem, 1221, 0x738FBD8D);

extern CString DAT_143ae7990;                               // the pet removal sound name
extern CString DAT_143ae7988;                               // the pet summon sound name
bool IsNearlyEqual(float a, float b);                       // approx equal

// @0x14171a2e0
void CSceneStateGame::OnFieldRemovePet(CInPacket& packet)
{
    int nId = packet.ReadInt32();
    Unk_SSGWorld* pWorld = (Unk_SSGWorld*)WorldService::GetInstance();
    CPet* pObj = ((CPet*)((WorldService*)(Unk_SSGWorld*)(pWorld))->FindPetById(nId));
    if (pObj == 0)
        return;
    int n = static_cast<CNpc*>(static_cast<Unk_SSGNpc*>(pObj))->GetNpcData()->m_model.m_nSpawnAlphaAnimation;
    if (n != 0)
        pObj->vfunc_40(1.0f, 0.0f, 0.0f, 0.5f);
    static_cast<CNpc*>(static_cast<Unk_SSGNpc*>(pObj))->FUN_1410932c0(false);
    ((WorldService*)(Unk_SSGWorld*)(pWorld))->FUN_141bbbcf0(nId, 1);
    GameObject* pTarget = (GameObject*)pObj->GetOwnerPC();
    if (pTarget != 0 && pObj->vfunc_127() != 0)
    {
        Unk_SSGXform xf;
        reinterpret_cast<NiTransform*>(&xf)->NiTransform::NiTransform();
        xf.m_fScale = 1.0f;
        NiPoint3 pos(static_cast<const efd::Point3&>(pTarget->vfunc_18()));
        reinterpret_cast<NiPoint3&>(xf.m_translate) = static_cast<NiPoint3&&>(pos);
        Unk_SSGRot rot;
        reinterpret_cast<NiMatrix3*>(&rot)->NiMatrix3::NiMatrix3(reinterpret_cast<const efd::Matrix3&>(DAT_143a09600));
        xf.m_rotate = rot;
        TSingleton<CEffectService>::GetInstance()->FUN_1411a5110(CString("ms2sound/sound/system"), CString(DAT_143ae7990), CString(""), 1, reinterpret_cast<NiTransform*>(&xf), 1.0f, 0);
    }
}
MS2_REPLACE_METHOD(0x14171a2e0, CSceneStateGame, OnFieldRemovePet, 765, 0x54213933);

extern CString DAT_143ae7998;                               // the pet sound on the owner's state change
// @0x1417215a0
void CSceneStateGame::OnTombstone(CInPacket& packet)
{
    int nId = packet.ReadInt32();
    int nA = packet.ReadUInt8();
    int nB = packet.ReadUInt8();
    int nC = packet.ReadInt32();
    bool bPet = packet.ReadBool();
    PC* pPC = ((PC*)WorldService::GetInstance()->FindPCById(nId));
    if (pPC == 0)
        return;
    pPC->FUN_14165d300(nA, nB, nC);
    if (bPet)
    {
        CPet* pPet = static_cast<CPet*>(pPC->FUN_141676a10());
        if (pPet != 0)
        {
            pPet->vfunc_59(1, 0, 0x11, 0);
            GameObject* pOwner;
            if (pPet->vfunc_127() != 0 && (pOwner = (GameObject*)pPet->GetOwnerPC()) != 0)
            {
                Unk_SSGXform xf;
                reinterpret_cast<NiTransform*>(&xf)->NiTransform::NiTransform();
                xf.m_fScale = 1.0f;
                NiPoint3 pos(static_cast<const efd::Point3&>(pOwner->vfunc_18()));
                reinterpret_cast<NiPoint3&>(xf.m_translate) = static_cast<NiPoint3&&>(pos);
                Unk_SSGRot rot;
                reinterpret_cast<NiMatrix3*>(&rot)->NiMatrix3::NiMatrix3(reinterpret_cast<const efd::Matrix3&>(DAT_143a09600));
                xf.m_rotate = rot;
                TSingleton<CEffectService>::GetInstance()->FUN_1411a5110(CString("ms2sound/sound/system"), CString(DAT_143ae7998), CString(""), 1,
                    reinterpret_cast<NiTransform*>(&xf), 1.0f, 0);
            }
        }
    }
}
MS2_REPLACE_METHOD(0x1417215a0, CSceneStateGame, OnTombstone, 919, 0xDCE8365B);

// Packet 0x5a: a pet is summoned (field add).
// @0x141719a60
void CSceneStateGame::OnFieldAddPet(CInPacket& packet)
{
    int nObjId = packet.ReadInt32();
    int nNpcId = packet.ReadInt32();
    int nLevel = packet.ReadInt32();
    Vector3 kPos = packet.ReadVector3();
    Vector3 kDir = packet.ReadVector3();
    float fScale = packet.ReadFloat();
    int nValue = packet.ReadInt32();
    Unk_SSGWorld* pWorld = (Unk_SSGWorld*)WorldService::GetInstance();
    kPos.z += 4.0f;
    efd::SmartPointer<CPet> spPet = new (efd::MemHint(efd::MemHint::NONE)) CPet;
    spPet->SetObjectId(nObjId);
    spPet->vfunc_19(reinterpret_cast<efd::Point3&>(kPos));
    spPet->vfunc_21(reinterpret_cast<efd::Point3&>(kDir));
    spPet->SetPetId(nLevel);
    ((CNpc*)spPet.operator->())->SetOwnerId(nValue);
    if (spPet->vfunc_124(nNpcId) == 0)
        return;
    if (!IsNearlyEqual(fScale, 1.0f))
        spPet->SetScaleAC(fScale);
    spPet->vfunc_90(&packet);
    ((CNpc*)spPet.operator->())->SetMaidUid(packet.ReadInt64());
    spPet->FUN_14174a560(packet.ReadUInt8());
    spPet->FUN_14174a580(packet.ReadInt16());
    spPet->SetGrade(packet.ReadInt16());
    spPet->FUN_14174a4f0(packet.ReadInt32());
    spPet->FUN_140b10c80(packet.ReadUnicodeString());
    if (((WorldService*)(Unk_SSGWorld*)(pWorld))->OnObjectCreated(spPet, 0, 1) == 0)
        return;
    MyPC* pMyPC = ((MyPC*)((WorldService*)(Unk_SSGWorld*)(pWorld))->GetLocalPlayer());
    GameObject* pOwner = (GameObject*)spPet->GetOwnerPC();
    if (pMyPC != 0 && pMyPC == pOwner)
    {
        ((Unk_SSGStorage*)((CPetManager*)(Unk_SSG535320*)(((class Unk_SSG535320*)GetPetManager())))->GetInventory())->SendRequestPetInventoryMode7();
        if (pMyPC->FUN_14166cb00(1))
            spPet->AddHideReason(1);
    }
    if (pOwner != 0 && spPet->vfunc_127() != 0)
    {
        Unk_SSGXform xf;
        reinterpret_cast<NiTransform*>(&xf)->NiTransform::NiTransform();
        xf.m_fScale = 1.0f;
        NiPoint3 pos(static_cast<const efd::Point3&>(pOwner->vfunc_18()));
        reinterpret_cast<NiPoint3&>(xf.m_translate) = static_cast<NiPoint3&&>(pos);
        Unk_SSGRot rot;
        reinterpret_cast<NiMatrix3*>(&rot)->NiMatrix3::NiMatrix3(reinterpret_cast<const efd::Matrix3&>(DAT_143a09600));
        xf.m_rotate = rot;
        TSingleton<CEffectService>::GetInstance()->FUN_1411a5110(CString("ms2sound/sound/system"), CString(DAT_143ae7988), CString(""), 1, reinterpret_cast<NiTransform*>(&xf), 1.0f, 0);
    }
}
MS2_REPLACE_METHOD(0x141719A60, CSceneStateGame, OnFieldAddPet, 2169, 0xA7D32A68);

// A special (event) npc announced by packet 0x?? (boxed in TPtredDummy<SpecialNPCInfo>; its unit is near 0x14092c0a0).
struct SpecialNPCInfo
{
    SpecialNPCInfo();                                       // 0x14092c0a0
    void Read(CInputStream& in);                   // read
    int m_nNpcId;                                           // +0x00
    unsigned m_nFieldId;                                    // +0x04
    short m_n08;                                            // +0x08
    __int64 m_n10;                                          // +0x10
    int m_n18;                                              // +0x18
};
MS2_CHECK_SIZE(SpecialNPCInfo, 0x20);
MS2Ptr<CNpcData> FindNpcData(int nNpcId);                // the npc table row
#include "ms2/placeholder/uiworldmap.h"
class WorldMapManager { public: MS2Ptr<UIWorldMap::MapTile> FindMapTileByKey(unsigned key); };   // C3: member view (worldmapmanager.h, 0x141b978e0)
class Unk_SSGAdvCfg;
int FUN_14125c5d0(struct Unk_StatusState* pState, int nNpcId, int* pA, int* pB);   // the definer's free form
class Unk_SSGSpecialNpcUI { public: virtual void vfunc_0(); virtual void vfunc_1(SpecialNPCInfo* pInfo, int nA, int nB); };
bool FUN_140930b10();

// @0x141733b30
void CSceneStateGame::OnWorldShareInfo(CInPacket& packet)
{
    int nMode = packet.ReadUInt8();
    if (nMode == 0)
    {
        Unk_BmBoxPtr<SpecialNPCInfo> spInfo(Unk_BmNewTag(0));
        spInfo->Read(static_cast<CInputStream&>(packet));
        MS2Ptr<CNpcData> spNpc = FindNpcData(spInfo->m_nNpcId);
        if (!spNpc)
            return;
        if (!spNpc->m_bBossNotify /*GMS2 m_basic.m_bBossNotify*/)
            return;
        MS2Ptr<UIWorldMap::MapTile> spField = TSingleton<WorldMapManager>::GetInstance()->FindMapTileByKey(spInfo->m_nFieldId);
        if (spField == 0)
            return;
        if (!spField->m_21)
            return;
        if (Unk_ArrayFind<unsigned int>(DAT_143ab3058, spInfo->m_nFieldId) == -1)
            return;
        if (FUN_140930b10())
            return;
        int nA = 2;
        int nB = 0;
        if (FUN_14125c5d0(TSingleton<CGameOption>::GetInstance()->GetStatus(), spInfo->m_nNpcId, &nA, &nB) == 0)
            return;
        reinterpret_cast<Unk_SSGSpecialNpcUI*>(TSingleton<UIWorldShareInfoEventDispatcher>::GetInstance())->vfunc_1(spInfo.get(), nA, nB);
    }
}
MS2_REPLACE_METHOD(0x141733b30, CSceneStateGame, OnWorldShareInfo, 768, 0x4F3DB91A);

// ---- 0x69: UGC housing (cube placement, house settings, save slots) ---------------------------------------------
#include "ms2/placeholder/userugcmapinfo.h"
#include "ms2/client/ms2/ugchomebgdata.h"
#include "ms2/placeholder/pcgemequip.h"
#include "ms2/placeholder/ctaximanager.h"
// The weapon data of a cube object (RTTI ObjectWeaponInfo, 0x58 bytes; ctor 0x1408b45b0).
class ObjectWeaponInfo
{
public:
    void* m_unk_00[3];
    int m_n18;
    int m_n1c;                                              // +0x1c the holder's value written by 0x69 mode 0x11
    void* m_unk_20[7];
};
MS2_CHECK_SIZE(ObjectWeaponInfo, 0x58);
extern template Unk_PayloadPtr<NoticeCubeInfo>::Unk_PayloadPtr(int);
extern template Unk_PayloadPtr<NoticeCubeInfo>::Unk_PayloadPtr(const Unk_PayloadPtr<NoticeCubeInfo>& value);
extern template ObjectWeaponInfo* Unk_PayloadPtr<ObjectWeaponInfo>::operator->() const;
// Unk_BmPtr<UserUGCMapInfo>: the raw-pointer ctor, dtor, operator-> and operator== are ICF copies outside the unit.
extern template Unk_BmPtr<UserUGCMapInfo>::Unk_BmPtr(UserUGCMapInfo* p);
extern template Unk_BmPtr<UserUGCMapInfo>::~Unk_BmPtr();
extern template UserUGCMapInfo* Unk_BmPtr<UserUGCMapInfo>::operator->() const;
extern template bool Unk_BmPtr<UserUGCMapInfo>::operator==(UserUGCMapInfo* p) const;
MS2Ptr<CMsgBoxData> FUN_140d73e40(int nType, int nStringId, void* pListener, CStringW strTag);
// The UGC event dispatcher (FUN_140bc09f0; UIUGCEventListener registry): slots 5..7 notify the listeners.
class Unk_SSGUgcEvents
{
public:
    virtual void vfunc_0();
    virtual void vfunc_1();
    virtual void vfunc_2();
    virtual void vfunc_3();
    virtual void vfunc_4();
    virtual void vfunc_5();                                 // build mode started
    virtual void vfunc_6();                                 // build mode ended
    virtual void vfunc_7(int bChanged);                     // the house info was refreshed
};
class UIUGCEventDispatcher;
class CPersonalInfoAgreement { public: void FUN_141262180(); void FUN_141262650(); void SetFlagsAndRefresh(unsigned nFlags); /* 0x141261e90 */ };
class Unk_SSGHouseCfg : public CPersonalInfoAgreement { };
int FUN_14151f6e0();                                        // messageboxqueue.cpp
void FUN_140ee8190(CInPacket& packet);
void FUN_140ee83f0(CInPacket& packet);
class UIHomeResizeDialog : public UIDialog { public: void FUN_140c2bf40(); void FUN_140c2bf70(); };
class UIUGCHousingPointDialog : public UIHomeResizeDialog { public: void FUN_140fae0d0(); };
UIUGCHousingPointDialog* GetUGCHousingPointDialog(int nId);            // GetDialog<UIUGCHousingPointDialog>
UIUGCCubePaletteDialog* GetUGCCubePaletteDialog(int nId);

#ifdef MS2_GMS2
MS2_GMS2_FIND_UI(UIUGCCubePaletteDialog*, GetUGCCubePaletteDialog, UIUGCCubePaletteDialog, int)
#endif  // MS2_GMS2
UIHomeSaveSlotDialog* GetHomeSaveSlotDialog(int nId);
Unk_Int3 FUN_1408a0400(int nPacked);                        // unpack a cube coordinate
extern CString DAT_143ae79a0;                               // housing sound event names
extern CString DAT_143ae79a8;
extern CString DAT_143ae79b0;
extern CString DAT_143ae79b8;
extern CString DAT_143ae79c0;
extern CString DAT_143ae79c8;
extern CString DAT_143ae79d0;
extern bool DAT_143ab2857;
extern unsigned short DAT_143ab291c;
extern bool DAT_143ab291e;
extern __int64 DAT_143ab2928;
extern __int64 DAT_143ab2930;
extern __int64 DAT_143ab2938;
extern unsigned short DAT_143ab2940;
extern __int64 DAT_143ab2948;
extern ATL::CAtlArray<int> DAT_143ab32b8;
// A (cube id, value) pair of the house set 0x143ab32d8 (ctor 0x1409ed810).
#include "ms2/commonfiles/itemdatatable.h"   // the pair is Unk_TrophyKey (was the unit-local Unk_SSGHouseKey, same layout and ordering)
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
// The set's members live in another unit (clear 0x140581e40, end 0x140582470, find 0x140583270, insert 0x140569330).
// Declared as explicit specializations so this TU calls them instead of emitting look-alikes of the unit's other set.
#ifndef MS2_GMS2
typedef std::_Tree<std::_Tset_traits<Unk_TrophyKey, std::less<Unk_TrophyKey>, std::allocator<Unk_TrophyKey>, false> > Unk_TrophyTree;
template <> Unk_TrophyTree::iterator Unk_TrophyTree::find(const Unk_TrophyKey& kKey);
template <> Unk_TrophyTree::iterator Unk_TrophyTree::end() noexcept;
template <> void Unk_TrophyTree::clear() noexcept;
template <> template <> Unk_TrophyTree::_Pairib Unk_TrophyTree::insert<false, 0>(const Unk_TrophyKey& kKey);
#else   // MS2_GMS2
// the image expands the set's members here
inline Unk_TrophyKey::Unk_TrophyKey() { m_nId = 0; m_nLevel = 0; }
#endif  // !MS2_GMS2
extern std::set<Unk_TrophyKey> DAT_143ab32d8;   // userproxy.cpp

// @0x141723670
// MS2-FUNCTIONAL: identical instructions and length; the exe swaps two dword stack slots (mode 2 nError at +0x90, the mode 5 `nFlag == 0` temp at +0x128)
//   and shifts the four loop counters by 4. Renaming nError or hoisting it to function scope doesn't move it.
void CSceneStateGame::OnResponseCube(CInPacket& packet)
{
    efd::SmartPointer<CubeMapInformationService> spService(egf::g_bapiContext.GetSystemServiceAs<CubeMapInformationService>());
    unsigned char nMode = packet.ReadUInt8();
    MyPC* pMyPC = ((MyPC*)WorldService::GetInstance()->GetLocalPlayer());
    switch (nMode)
    {
    case 0:
    {
        int nId = packet.ReadInt32();
        int nValue = packet.ReadInt32();
        PC* pPC = ((PC*)WorldService::GetInstance()->FindPCById(nId));
        if (pPC == 0)
            return;
        if (pPC->IsInCubeMode() != 0)
        {
            Unk_PCCubeCraft* pCraft = pPC->GetCubeCraft();
            if (pCraft != 0)
                pCraft->SetMode(nValue);
        }
    }
        break;
    case 1:
    {
        int nId = packet.ReadInt32();
        CubeItemInfo info(packet);
        PC* pPC = ((PC*)WorldService::GetInstance()->FindPCById(nId));
        if (pPC == 0)
            return;
        if (pPC->IsInCubeMode() != 0)
        {
            Unk_PCCubeCraft* pCraft = pPC->GetCubeCraft();
            if (pCraft != 0)
                pCraft->SetCurrentItem(&info);
        }
    }
        break;
    case 2:
    {
        int nError = packet.ReadUInt8();
        if (nError == 0)
        {
            int nA = packet.ReadInt32();
            int nB = packet.ReadInt32();
            CStringW strName = packet.ReadUnicodeString();
            __int64 nC = packet.ReadInt64();
            __int64 nCharId = packet.ReadInt64();
            ((CubeMapInformationService*)(spService).operator->())->FUN_1410c4240(nA, nB, strName, nC, nCharId);
            if (nCharId == DAT_143ab2820)
            {
                COutPacket out(static_cast<int>(SendOp::RequestCube), 0);
                out.COutPacket::WriteUInt8(0x15);
                out.COutPacket::WriteUnicodeString(strName);
                FUN_140710590(out);
            }
        }
        else
            ((Unk_MyPCHousingSvc*)(spService).operator->())->ShowBuildNotice(nError);
    }
        break;
    case 4:
        if (pMyPC != 0)
        {
            reinterpret_cast<Unk_SSGUgcEvents*>(TSingleton<UIUGCEventDispatcher>::GetInstance())->vfunc_5();
            PlaySystemSound(DAT_143ae79a0, "");
            PlaySystemSound(DAT_143ae79a8, "");
            FUN_141275260(0x6f1, 3, 1);
        }
        break;
    case 5:
    {
        int nError = packet.ReadUInt8();
        if (nError == 0)
        {
            int nA = packet.ReadInt32();
            int nB = packet.ReadInt32();
            int nFlag = packet.ReadUInt8();
            ((CubeMapInformationService*)(spService).operator->())->FUN_1410c44b0(nA, nB, nFlag == 0);
        }
        else
            ((Unk_MyPCHousingSvc*)(spService).operator->())->ShowBuildNotice(nError);
    }
        break;
    case 7:
    {
        int nReason = static_cast<unsigned short>(packet.ReadInt16());
        int bFlag = packet.ReadUInt8();
        int nA = packet.ReadInt32();
        int nB = packet.ReadInt32();
        if (nReason == 0x75)
            FUN_141275260(0x6c1, 3, 1);
        else
            FUN_141275260(0x6f2, 3, 1);
        if (pMyPC != 0)
        {
            reinterpret_cast<Unk_SSGUgcEvents*>(TSingleton<UIUGCEventDispatcher>::GetInstance())->vfunc_6();
            PlaySystemSound(DAT_143ae79b0, "");
#ifndef MS2_GMS2
            int nValue = 0;
            if (bFlag != 0)
                nValue = *Client::Constants::GetInstance()->returnHomeSkillMerat.Get();
#else   // MS2_GMS2
            // The global client makes the refused "return home" skill usable again.
            const int& nSkillId = *(bFlag != 0 ? Client::Constants::GetInstance()->returnHomeSkillMerat
                                               : Client::Constants::GetInstance()->returnHomeSkill).Get();
            pMyPC->GetSkillSystem()->FUN_141765e70(nSkillId);
#endif  // !MS2_GMS2
        }
    }
        break;
    case 0xa:
    {
        int nError = packet.ReadUInt8();
        if (nError == 0)
        {
            int nC = packet.ReadInt32();
            int nCharId = packet.ReadInt32();
            if (nCharId != 0 && pMyPC != 0 && pMyPC->GetObjectId() == nCharId)
            {
                Unk_PCCubeCraft* pCraft = pMyPC->GetActiveCubeCraft();
                if (pCraft != 0)
                    pCraft->SetGuideVisible(false);
                PlaySystemSound(DAT_143ae79b8, "");
            }
            int nA = packet.ReadInt32();
            int nB = packet.ReadInt32();
            int nPacked = packet.ReadInt32();
            Unk_Int3 kPos = FUN_1408a0400(nPacked);
            __int64 nItemUid = packet.ReadInt64();
            CubeItemInfo info(packet);
            bool bFlag = packet.ReadUInt8() == 0 ? false : true;
            float fRot = packet.ReadFloat();
            int nD = packet.ReadInt32();
            Unk_PayloadPtr<NoticeCubeInfo> spNotice(0);
            int nHasNotice = packet.ReadUInt8();
            if (nHasNotice == 1)
            {
                CStringW strText = packet.ReadUnicodeString();
                int nType = packet.ReadUInt8();
                spNotice = new NoticeCubeInfo;
                spNotice->Set(strText, nType);
            }
            spService->FUN_1410c4850(nItemUid, kPos, (CubeItemInfo*)&info, fRot, nA, nB, bFlag, nC, nD, spNotice);
        }
        else
        {
            int nC = packet.ReadInt32();
            int nCharId = packet.ReadInt32();
            if (pMyPC != 0 && pMyPC->GetObjectId() == nCharId)
            {
                Unk_PCCubeCraft* pCraft = pMyPC->GetActiveCubeCraft();
                if (pCraft != 0)
                    pCraft->FUN_1410aa590();
                MyPC* pPC = ((MyPC*)WorldService::GetInstance()->GetLocalPlayer());
                if (pPC != 0)
                {
                    if (((class PC*)(class MyPC*)(pPC))->FUN_141659690() != 0)
                    {
                        FUN_141275260(0x6c9, 1, 1);
                        PlaySystemSound(DAT_143ae79c0, "");
                    }
                    else
                        ((Unk_MyPCHousingSvc*)(spService).operator->())->ShowBuildNotice(nError);
                }
            }
        }
    }
        break;
    case 0xc:
    {
        int nError = packet.ReadUInt8();
        if (nError == 0)
        {
            int nC = packet.ReadInt32();
            int nCharId = packet.ReadInt32();
            int nPacked = packet.ReadInt32();
            bool bFlag = packet.ReadUInt8() == 1;
            if (pMyPC != 0 && pMyPC->GetObjectId() == nCharId)
            {
                Unk_PCCubeCraft* pCraft = pMyPC->GetActiveCubeCraft();
                if (pCraft != 0)
                    pCraft->SetGuideVisible(true);
                PlaySystemSound(DAT_143ae79c8, "");
            }
            Unk_Int3 kPos = FUN_1408a0400(nPacked);
            ((CubeMapInformationService*)(spService).operator->())->FUN_1410c4b50(kPos, bFlag);
        }
        else
        {
            int nC = packet.ReadInt32();
            int nCharId = packet.ReadInt32();
            if (pMyPC != 0 && pMyPC->GetObjectId() == nCharId)
            {
                if (((class PC*)(class MyPC*)(pMyPC))->FUN_141659690() != 0)
                {
                    FUN_141275260(0x6c9, 1, 1);
                    PlaySystemSound(DAT_143ae79c0, "");
                }
                else
                    ((Unk_MyPCHousingSvc*)(spService).operator->())->ShowBuildNotice(nError);
            }
        }
    }
        break;
    case 0xe:
    {
        int nError = packet.ReadUInt8();
        if (nError == 0)
        {
            int nC = packet.ReadInt32();
            int nCharId = packet.ReadInt32();
            if (pMyPC != 0 && pMyPC->GetObjectId() == nCharId)
                PlaySystemSound(DAT_143ae79d0, "");
            int nPacked = packet.ReadInt32();
            Unk_Int3 kPos = FUN_1408a0400(nPacked);
            float fRot = packet.ReadFloat();
            Unk_Int3 kArg = kPos;
            spService->FUN_1410c4d80(reinterpret_cast<const Vector3&>(kArg), fRot);
        }
        else
        {
            int nC = packet.ReadInt32();
            int nCharId = packet.ReadInt32();
            if (pMyPC != 0 && pMyPC->GetObjectId() == nCharId)
            {
                if (((class PC*)(class MyPC*)(pMyPC))->FUN_141659690() != 0)
                {
                    FUN_141275260(0x6c9, 1, 1);
                    PlaySystemSound(DAT_143ae79c0, "");
                }
                else
                    ((Unk_MyPCHousingSvc*)(spService).operator->())->ShowBuildNotice(nError);
            }
        }
    }
        break;
    case 0xf:
    {
        int nError = packet.ReadUInt8();
        if (nError == 0)
        {
            int nA = packet.ReadInt32();
            int nCharId = packet.ReadInt32();
            if (pMyPC != 0 && pMyPC->GetObjectId() == nCharId)
            {
                Unk_PCCubeCraft* pCraft = pMyPC->GetActiveCubeCraft();
                if (pCraft != 0)
                    pCraft->SetGuideVisible(false);
                PlaySystemSound(DAT_143ae79b8, "");
            }
            int nPacked = packet.ReadInt32();
            Unk_Int3 kPos = FUN_1408a0400(nPacked);
            __int64 nItemUid = packet.ReadInt64();
            CubeItemInfo info(packet);
            bool bFlag = packet.ReadUInt8() == 0 ? false : true;
            float fRot = packet.ReadFloat();
            int nB = packet.ReadInt32();
            spService->FUN_1410c4e20(nItemUid, kPos, (CubeItemInfo*)&info, fRot, bFlag, nA, nB);
        }
        else
        {
            int nC = packet.ReadInt32();
            int nCharId = packet.ReadInt32();
            if (pMyPC != 0 && pMyPC->GetObjectId() == nCharId)
            {
                if (((class PC*)(class MyPC*)(pMyPC))->FUN_141659690() != 0)
                {
                    FUN_141275260(0x6c9, 1, 1);
                    PlaySystemSound(DAT_143ae79c0, "");
                }
                else
                    ((Unk_MyPCHousingSvc*)(spService).operator->())->ShowBuildNotice(nError);
            }
        }
    }
        break;
    case 0x11:
    {
        int nError = packet.ReadUInt8();
        if (nError == 0)
        {
            int nId = packet.ReadInt32();
            int nCubeId = packet.ReadInt32();
            int nA = packet.ReadInt32();
            int nValue = packet.ReadInt32();
            MS2Ptr<Cube> spCube(((CubeMapInformationService*)(spService).operator->())->GetCubeByKey(nCubeId));
            if (spCube.get() != 0 ? true : false)
            {
                if (spCube->weapon.get() != 0)
                {
                    spCube->weapon->m_n1c = nValue;
                    ((CubeMapInformationService*)(spService).operator->())->FUN_1410caf20(spCube.get(), nValue);
                    PC* pPC = efd::DynamicCast<PC, PCBase>(((PCBase*)WorldService::GetInstance()->FUN_141bd1200(nId)));
                    if (pPC == 0)
                        return;
                    pPC->FUN_14165f1f0(nA, 1);
                }
            }
        }
        else
        {
            int nCharId = packet.ReadInt32();
            if (pMyPC != 0 && pMyPC->GetObjectId() == nCharId)
                ((Unk_MyPCHousingSvc*)(spService).operator->())->ShowBuildNotice(nError);
        }
    }
        break;
    case 0x12:
    {
        int nError = packet.ReadUInt8();
        if (nError == 0)
        {
            int nId = packet.ReadInt32();
            PC* pPC = efd::DynamicCast<PC, PCBase>(((PCBase*)WorldService::GetInstance()->FUN_141bd1200(nId)));
            if (pPC == 0)
                return;
            pPC->FUN_14165f1f0(0, 0);
        }
        else
        {
            int nCharId = packet.ReadInt32();
            if (pMyPC != 0 && pMyPC->GetObjectId() == nCharId)
                ((Unk_MyPCHousingSvc*)(spService).operator->())->ShowBuildNotice(nError);
        }
    }
        break;
    case 0x1b:
    {
        int nCount = packet.ReadInt32();
        for (unsigned int i = 0; i < nCount; i++)
        {
            int nCubeId = packet.ReadInt32();
            int nValue = packet.ReadInt32();
            MS2Ptr<Cube> spCube(((CubeMapInformationService*)(spService).operator->())->GetCubeByKey(nCubeId));
            if (spCube.get() != 0)
                ((CubeMapInformationService*)(spService).operator->())->FUN_1410caf20(spCube.get(), nValue);
        }
    }
        break;
    case 0x14:
    {
#ifndef MS2_GMS2
        int nResult = 0;
        Unk_BmPtr<UserUGCMapInfo> spInfo(Unk_BmNewTag(0));
        spInfo->FUN_1408b4220(packet, &nResult);
        if (pMyPC != 0)
        {
            if (pMyPC->GetObjectId() == spInfo->m_n18)
            {
                int bChanged = 0;
                Unk_BmPtr<UserUGCMapInfo> spCur(pMyPC->GetUGCMapInfo());
                if (spCur == 0)
                {
                    spCur.AssignRaw(new UserUGCMapInfo);
                    pMyPC->SetUGCMapInfo(reinterpret_cast<const MS2Ptr<UserUGCMapInfo>&>(spCur));
                }
                else if (pMyPC->HasNoHome() == 0)
                {
                    if (spCur->m_n30 != spInfo->m_n30)
                        bChanged = 1;
                }
                ((CubeMapInformationService*)(spService).operator->())->FUN_1410d5ae0(1);
                spCur->CopyFrom(spInfo);
                reinterpret_cast<Unk_SSGUgcEvents*>(TSingleton<UIUGCEventDispatcher>::GetInstance())->vfunc_7(bChanged);
                if (pMyPC->HasNoHome() == 0)
                {
                    if (FUN_14151f6e0() != 0)
                        reinterpret_cast<Unk_SSGHouseCfg*>(GetPersonalInfoAgreement(reinterpret_cast<Unk_PiSettings*>(TSingleton<CGameOption>::GetInstance())))->FUN_141262180();
                    reinterpret_cast<Unk_SSGHouseCfg*>(GetPersonalInfoAgreement(reinterpret_cast<Unk_PiSettings*>(TSingleton<CGameOption>::GetInstance())))->FUN_141262650();
                }
                if (pMyPC->HasNoHome() != 0 && ((class PC*)(class MyPC*)(pMyPC))->IsInCubeMode() != 0)
                    pMyPC->SendCraftModeOff();
                if (TSingleton<CTaxiManager>::GetInstance()->FUN_14085f730(DAT_143ab2870))
                    FUN_141739450(nResult != 0 ? false : true);
            }
        }
#else   // MS2_GMS2
        // the record is read here, with one number more than in the Korean client and without its last byte
        int n18 = packet.ReadInt32();
        int n1c = packet.ReadInt32();
        int n20 = packet.ReadInt32();
        int n24 = packet.ReadInt32();
        int n28 = packet.ReadInt32();
        CStringW strName = packet.ReadUnicodeString();
        __int64 n30 = packet.ReadInt64();
        __int64 n38 = packet.ReadInt64();
        int nResult = packet.ReadUInt8();
        if (pMyPC != 0)
        {
            if (pMyPC->GetObjectId() == n18)
            {
                int bChanged = 0;
                Unk_BmPtr<UserUGCMapInfo> spCur(pMyPC->GetUGCMapInfo());
                if (spCur == 0)
                {
                    spCur.AssignRaw(new UserUGCMapInfo);
                    pMyPC->SetUGCMapInfo(reinterpret_cast<const MS2Ptr<UserUGCMapInfo>&>(spCur));
                }
                else if (pMyPC->HasNoHome() == 0)
                {
                    if (spCur->m_n30 != n30)
                        bChanged = 1;
                }
                ((CubeMapInformationService*)(spService).operator->())->FUN_1410d5ae0(1);
                spCur->FUN_1408b4020(n18, n1c, n20, n24, n28, strName, n30, n38);
                reinterpret_cast<Unk_SSGUgcEvents*>(TSingleton<UIUGCEventDispatcher>::GetInstance())->vfunc_7(bChanged);
                if (pMyPC->HasNoHome() != 0 && ((class PC*)(class MyPC*)(pMyPC))->IsInCubeMode() != 0)
                    pMyPC->SendCraftModeOff();
                if (TSingleton<CTaxiManager>::GetInstance()->FUN_14085f730(DAT_143ab2870))
                    FUN_141739450(nResult != 0 ? false : true);
            }
        }
#endif  // !MS2_GMS2
    }
        break;
    case 0x15:
    {
        int nError = packet.ReadUInt8();
        if (nError == 0)
        {
            __int64 nOwner = packet.ReadInt64();
            int nA = packet.ReadInt32();
            int nB = packet.ReadInt32();
            CStringW strName = packet.ReadUnicodeString();
            if (((CubeMapInformationService*)(spService).operator->())->FUN_1410c3180() == nOwner)
            {
                ((CubeMapInformationService*)(spService).operator->())->FUN_1410c3220(strName);
                Unk_SSGDlg4ed8* pDlg = ((class Unk_SSGDlg4ed8*)GetHomeInfoDialog(0x4ed8));
                if (pDlg != 0)
                    pDlg->UpdateAddressText();
                ((CubeMapInformationService*)(spService).operator->())->SetOwnerName(nA, nB, strName);
            }
        }
        else
        {
            int nCharId = packet.ReadInt32();
            if (pMyPC != 0 && pMyPC->GetObjectId() == nCharId)
                ((Unk_MyPCHousingSvc*)(spService).operator->())->ShowBuildNotice(nError);
        }
    }
        break;
    case 0x1d:
    {
        int nError = packet.ReadUInt8();
        if (nError == 0)
        {
            CStringW strDesc = packet.ReadUnicodeString();
            ((CubeMapInformationService*)(spService).operator->())->FUN_1410c32b0(strDesc);
            Unk_SSGDlg4ed8* pDlg = ((class Unk_SSGDlg4ed8*)GetHomeInfoDialog(0x4ed8));
            if (pDlg != 0)
                pDlg->UpdateNoticeText();
        }
        else
        {
            int nCharId = packet.ReadInt32();
            if (pMyPC != 0 && pMyPC->GetObjectId() == nCharId)
                ((Unk_MyPCHousingSvc*)(spService).operator->())->ShowBuildNotice(nError);
        }
    }
        break;
    case 0x18:
    {
        int nError = packet.ReadUInt8();
        if (nError == 0)
        {
        }
        else
            ((Unk_MyPCHousingSvc*)(spService).operator->())->ShowBuildNotice(nError);
    }
        break;
    case 0x16:
    {
        int nA = packet.ReadInt32();
        int nB = packet.ReadInt32();
        int nC = packet.ReadUInt8();
        __int64 nD = packet.ReadInt64();
        ((CubeMapInformationService*)(spService).operator->())->SetSaleState(nA, nB, nC, nD);
    }
        break;
    case 9:
    {
        int nError = packet.ReadUInt8();
        if (nError == 0)
        {
        }
        else
            ((Unk_MyPCHousingSvc*)(spService).operator->())->ShowBuildNotice(nError);
    }
        break;
    case 0x19:
    {
        int nError = packet.ReadUInt8();
        if (nError == 0)
        {
            __int64 nCharId = packet.ReadInt64();
            __int64 nValue = packet.ReadInt64();
            if (DAT_143ab2820 == nCharId)
                DAT_143ab2920 = nValue;
            Unk_SSGDlg4ed8* pDlg = ((class Unk_SSGDlg4ed8*)GetHomeInfoDialog(0x4ed8));
            if (pDlg != 0)
                pDlg->FUN_1412c6070();
            FUN_141275260(0xb13, 1, 1);
        }
        else
            ((Unk_MyPCHousingSvc*)(spService).operator->())->ShowBuildNotice(nError);
    }
        break;
    case 0x1a:
    {
        MyPC* pPC = ((MyPC*)WorldService::GetInstance()->GetLocalPlayer());
        if (pPC != 0)
        {
            MS2Ptr<CMsgBoxData> spBox = FUN_140d73e40(0, 0xb10,
                static_cast<IMessageListener*>(static_cast<Unk_SSGMyPCView*>(static_cast<PCBase*>(pPC))), L"userOutNotice");
            if (spBox.get() != 0)
            {
                spBox->SetButtonLabelIds(0xb12, 0, 0);
                spBox->FUN_141a02460(1);
                spBox->SetModaless(1);
                spBox->FUN_141a024a0(0);
                FUN_140d73c60(spBox);
            }
        }
    }
        break;
    case 0x1c:
    {
        int nA = packet.ReadInt32();
        int nB = packet.ReadInt32();
        ((CubeMapInformationService*)(spService).operator->())->FUN_1410c3410(nA);
        ((CubeMapInformationService*)(spService).operator->())->FUN_1410c3450(nB);
        Unk_SSGDlg4ed8* pDlg = ((class Unk_SSGDlg4ed8*)GetHomeInfoDialog(0x4ed8));
        if (pDlg != 0)
            pDlg->FUN_1412c6070();
    }
        break;
    case 0x47:
    {
        int nType = packet.ReadInt32();
        if (nType == 1 || nType == 2)
            ShowSystemNotice(GetStringCommon(0xb89), 1, 1);
        else if (nType == 3)
            ShowSystemNotice(GetStringCommon(0xb8a), 1, 1);
        else if (nType == 4)
            ShowSystemNotice(GetStringCommon(0xb8b), 1, 1);
    }
        break;
    case 0x20:
    {
        MyPC* pPC = ((MyPC*)WorldService::GetInstance()->GetLocalPlayer());
        if (pPC != 0)
        {
            TSingleton<CUIService>::GetInstance()->CloseDialog((eUIClassID)(0x4e2d));
            pPC->FUN_141530700(1);
        }
    }
        break;
    case 0x21:
    {
        MyPC* pPC = ((MyPC*)WorldService::GetInstance()->GetLocalPlayer());
        if (pPC != 0)
            pPC->FUN_141530700(0);
    }
        break;
    case 0x22:
    {
        MyPC* pPC = ((MyPC*)WorldService::GetInstance()->GetLocalPlayer());
        if (pPC != 0)
        {
            int nValue = packet.ReadInt32();
            pPC->FUN_14152a2d0(nValue);

#ifdef MS2_GMS2
            // in a home field the home info window gets the value too
            if (CFieldData::FUN_140374410(WorldService::GetInstance()->GetFieldId()))
            {
                Unk_SSGDlg4ed8* pDlg = (Unk_SSGDlg4ed8*)GetHomeInfoDialog(0x4ed9);
                if (pDlg != 0)
                    pDlg->SetHomeValue(nValue);
            }
#endif  // MS2_GMS2
        }
    }
        break;
    case 0x24:
        FUN_140ee8190(packet);
        break;
    case 0x43:
        FUN_140ee83f0(packet);
        break;
    case 0x25:
    {
        int nError = packet.ReadUInt8();
        if (nError == 0)
        {
            unsigned char nValue = packet.ReadUInt8();
            if (spService != 0)
            {
                if (nValue != ((CubeMapInformationService*)(spService).operator->())->FUN_1410c3470())
                {
                    ((CubeMapInformationService*)(spService).operator->())->FUN_1410c3490(nValue);
                    ((CubeMapInformationService*)(spService).operator->())->FUN_1410c3670();
                    FUN_141275260(0x6e6, 3, 1);
                }
                UIUGCHousingPointDialog* pPoint = GetUGCHousingPointDialog(0x4f28);
                if (pPoint != 0)
                    pPoint->FUN_140c2bf40();
                UIHomeResizeDialog* pResize = Unk_SSGGetDialog<UIHomeResizeDialog>(0x4f7e);
                if (pResize != 0)
                    pResize->FUN_140c2bf40();
            }
        }
        else
            ((Unk_MyPCHousingSvc*)(spService).operator->())->ShowBuildNotice(nError);
    }
        break;
    case 0x26:
    {
        int nError = packet.ReadUInt8();
        if (nError == 0)
        {
            unsigned char nValue = packet.ReadUInt8();
            if (spService != 0)
            {
                if (nValue != ((CubeMapInformationService*)(spService).operator->())->FUN_1410c3470())
                {
                    ((CubeMapInformationService*)(spService).operator->())->FUN_1410c3490(nValue);
                    ((CubeMapInformationService*)(spService).operator->())->FUN_1410c3670();
                    FUN_141275260(0x6e8, 3, 1);
                }
                UIUGCHousingPointDialog* pPoint = GetUGCHousingPointDialog(0x4f28);
                if (pPoint != 0)
                    pPoint->FUN_140c2bf40();
                UIHomeResizeDialog* pResize = Unk_SSGGetDialog<UIHomeResizeDialog>(0x4f7e);
                if (pResize != 0)
                    pResize->FUN_140c2bf40();
            }
        }
        else
            ((Unk_MyPCHousingSvc*)(spService).operator->())->ShowBuildNotice(nError);
    }
        break;
    case 0x2c:
    {
        int nError = packet.ReadUInt8();
        if (nError == 0)
        {
            unsigned char nValue = packet.ReadUInt8();
            if (spService != 0)
            {
                if (nValue != ((CubeMapInformationService*)(spService).operator->())->FUN_1410c34b0())
                {
                    ((CubeMapInformationService*)(spService).operator->())->FUN_1410c34d0(nValue);
                    ((CubeMapInformationService*)(spService).operator->())->FUN_1410c3670();
                    FUN_141275260(0x6e7, 3, 1);
                    UIUGCHousingPointDialog* pPoint = GetUGCHousingPointDialog(0x4f28);
                    if (pPoint != 0)
                        pPoint->FUN_140c2bf70();
                    UIHomeResizeDialog* pResize = Unk_SSGGetDialog<UIHomeResizeDialog>(0x4f7e);
                    if (pResize != 0)
                        pResize->FUN_140c2bf70();
                }
            }
        }
        else
            ((Unk_MyPCHousingSvc*)(spService).operator->())->ShowBuildNotice(nError);
    }
        break;
    case 0x2d:
    {
        int nError = packet.ReadUInt8();
        if (nError == 0)
        {
            unsigned char nValue = packet.ReadUInt8();
            if (spService != 0)
            {
                if (nValue != ((CubeMapInformationService*)(spService).operator->())->FUN_1410c34b0())
                {
                    ((CubeMapInformationService*)(spService).operator->())->FUN_1410c34d0(nValue);
                    ((CubeMapInformationService*)(spService).operator->())->FUN_1410c3670();
                    FUN_141275260(0x6e9, 3, 1);
                    UIUGCHousingPointDialog* pPoint = GetUGCHousingPointDialog(0x4f28);
                    if (pPoint != 0)
                        pPoint->FUN_140c2bf70();
                    UIHomeResizeDialog* pResize = Unk_SSGGetDialog<UIHomeResizeDialog>(0x4f7e);
                    if (pResize != 0)
                        pResize->FUN_140c2bf70();
                }
            }
        }
        else
            ((Unk_MyPCHousingSvc*)(spService).operator->())->ShowBuildNotice(nError);
    }
        break;
    case 0x3e:
    {
        int nError = packet.ReadUInt8();
        if (nError == 0)
        {
            unsigned char nA = packet.ReadUInt8();
            unsigned char nB = packet.ReadUInt8();
            bool bChanged = false;
            if (spService != 0)
            {
                if (nA != ((CubeMapInformationService*)(spService).operator->())->FUN_1410c3470())
                {
                    ((CubeMapInformationService*)(spService).operator->())->FUN_1410c3490(nA);
                    bChanged = true;
                }
                if (nB != ((CubeMapInformationService*)(spService).operator->())->FUN_1410c34b0())
                {
                    ((CubeMapInformationService*)(spService).operator->())->FUN_1410c34d0(nB);
                    bChanged = true;
                }
                if (bChanged)
                {
                    ((CubeMapInformationService*)(spService).operator->())->FUN_1410c3670();
                    UIUGCHousingPointDialog* pPoint = GetUGCHousingPointDialog(0x4f28);
                    if (pPoint != 0)
                    {
                        pPoint->FUN_140c2bf40();
                        pPoint->FUN_140c2bf70();
                    }
                    UIHomeResizeDialog* pResize = Unk_SSGGetDialog<UIHomeResizeDialog>(0x4f7e);
                    if (pResize != 0)
                    {
                        pResize->FUN_140c2bf40();
                        pResize->FUN_140c2bf70();
                    }
                    Unk_SSGDlg4ed8* pDlg = ((class Unk_SSGDlg4ed8*)GetHomeInfoDialog(0x4ed8));
                    if (pDlg != 0)
                        pDlg->FUN_1412c6b50();
                }
            }
        }
        else
            ((Unk_MyPCHousingSvc*)(spService).operator->())->ShowBuildNotice(nError);
    }
        break;
    case 0x27:
    {
        __int64 nCharId = packet.ReadInt64();
        if (DAT_143ab2820 != nCharId)
            return;
        __int64 nA = packet.ReadInt64();
        unsigned short nB = static_cast<unsigned short>(packet.ReadInt64());
        __int64 nC = packet.ReadInt64();
        int nCount = packet.ReadInt32();
        DAT_143ab2928 = nA;
        DAT_143ab291c = nB;
        DAT_143ab2930 = nC;
        DAT_143ab32b8.RemoveAll();
        for (int i = 0; i < nCount; i++)
            DAT_143ab32b8.Add(packet.ReadInt32());
        UIMasteryDialog* pMastery = GetUIDialog<UIMasteryDialog>(0x4f1e);
        if (pMastery != 0)
        {
            pMastery->FUN_140eb2460();
            pMastery->FUN_140eb4be0();
        }
        Unk_SSGDlg4e28* pDlg = ((class Unk_SSGDlg4e28*)FindGameMenuDialog(0x4e28));
        if (pDlg != 0)
        {
            pDlg->FUN_141938190();
            pDlg->FUN_1419391c0();
        }
        UIUGCHousingPointDialog* pPoint = GetUGCHousingPointDialog(0x4f28);
        if (pPoint != 0)
            pPoint->FUN_140fae0d0();
    }
        break;
    case 0x35:
    {
        __int64 nCharId = packet.ReadInt64();
        __int64 nA = packet.ReadInt64();
        __int64 nB = packet.ReadInt64();
        __int64 nC = packet.ReadInt64();
        if (DAT_143ab2820 != nCharId)
            return;
        DAT_143ab2857 = true;
        DAT_143ab2938 = nA;
        ((CubeMapInformationService*)(spService).operator->())->FUN_1410d5700(nB);
        ((CubeMapInformationService*)(spService).operator->())->FUN_1410d5750(nC);
        Unk_SSGDlg4ed8* pDlg = ((class Unk_SSGDlg4ed8*)GetHomeInfoDialog(0x4ed8));
        if (pDlg != 0)
            pDlg->UpdateBalance();
    }
        break;
    case 0x3c:
    {
        __int64 nCharId = packet.ReadInt64();
        __int64 nValue = packet.ReadInt64();
        if (DAT_143ab2820 != nCharId)
            return;
        DAT_143ab291e = true;
        DAT_143ab2948 = nValue;
    }
        break;
    case 0x2a:
    {
        int nKey = packet.ReadUInt8();
        bool bValue = packet.ReadUInt8() == 1 ? true : false;
        if (spService != 0)
            spService->FUN_1410c3e40(nKey, bValue);
    }
        break;
    case 0x2b:
    {
        int nKey = packet.ReadUInt8();
        int nValue = packet.ReadUInt8();
        if (spService != 0)
            ((CubeMapInformationService*)(spService).operator->())->FUN_1410c3f10(nKey, nValue);
    }
        break;
    case 0x28:
    {
        int nError = packet.ReadUInt8();
        if (nError == 0)
        {
        }
        else
            ((Unk_MyPCHousingSvc*)(spService).operator->())->ShowBuildNotice(nError);
    }
        break;
    case 0x29:
    {
        int nError = packet.ReadUInt8();
        if (nError == 0)
        {
        }
        else
            ((Unk_MyPCHousingSvc*)(spService).operator->())->ShowBuildNotice(nError);
    }
        break;
    case 0x2e:
    {
        int nError = packet.ReadUInt8();
        if (nError == 0)
        {
            __int64 nCharId = packet.ReadInt64();
            int nSlot = packet.ReadInt32();
            CString strName = packet.ReadUnicodeStringA();
            __int64 nTime = packet.ReadInt64();
            if (nCharId == DAT_143ab2820 && spService != 0)
            {
                ((CubeMapInformationService*)(spService).operator->())->FUN_1410d4450(nCharId, nSlot, strName, nTime);
                spService->FUN_1410d54f0(0);
            }
            UIHomeSaveSlotDialog* pSlots = GetHomeSaveSlotDialog(0x4f27);
            if (pSlots != 0)
                pSlots->UpdateSlots();
        }
        else
            ((Unk_MyPCHousingSvc*)(spService).operator->())->ShowBuildNotice(nError);
    }
        break;
    case 0x40:
    {
        int nError = packet.ReadUInt8();
        if (nError == 0)
        {
            __int64 nCharId = packet.ReadInt64();
            int nSlot = packet.ReadInt32();
            CString strName = packet.ReadUnicodeStringA();
            __int64 nTime = packet.ReadInt64();
            if (nCharId == DAT_143ab2820 && spService != 0)
            {
                ((CubeMapInformationService*)(spService).operator->())->FUN_1410d4710(nCharId, nSlot, strName, nTime);
                spService->FUN_1410d54f0(0);
            }
            UIHomeSaveSlotDialog* pSlots = GetHomeSaveSlotDialog(0x4f27);
            if (pSlots != 0)
                pSlots->UpdateSlots();
        }
        else
            ((Unk_MyPCHousingSvc*)(spService).operator->())->ShowBuildNotice(nError);
    }
        break;
    case 0x32:
    {
        unsigned __int64 nUid = packet.ReadInt64();
        UIUGCCubePaletteDialog* pPalette = GetUGCCubePaletteDialog(0x4f16);
        if (pPalette != 0)
            pPalette->SelectCubeByUid(nUid);
    }
        break;
    case 0x33:
    {
        int nError = packet.ReadUInt8();
        if (nError == 0)
        {
            unsigned char nValue = packet.ReadUInt8();
            ((CubeMapInformationService*)Unk_AkoHouseSvc::GetInstance())->FUN_1410c3560(reinterpret_cast<bool&>(nValue));
            TSingleton<UgcHomeOptionData>::GetInstance()->ApplyBg(nValue);
        }
        else
            ((Unk_MyPCHousingSvc*)(spService).operator->())->ShowBuildNotice(nError);
    }
        break;
    case 0x34:
    {
        int nError = packet.ReadUInt8();
        if (nError == 0)
        {
            unsigned char nValue = packet.ReadUInt8();
            ((CubeMapInformationService*)Unk_AkoHouseSvc::GetInstance())->FUN_1410c3580(reinterpret_cast<bool&>(nValue));
            TSingleton<UgcHomeOptionData>::GetInstance()->ApplyLight(nValue);
        }
        else
            ((Unk_MyPCHousingSvc*)(spService).operator->())->ShowBuildNotice(nError);
    }
        break;
    case 0x36:
    {
        int nError = packet.ReadUInt8();
        if (nError == 0)
        {
            unsigned char nValue = packet.ReadUInt8();
            ((CubeMapInformationService*)Unk_AkoHouseSvc::GetInstance())->FUN_1410c35a0(reinterpret_cast<bool&>(nValue));
            TSingleton<UgcHomeOptionData>::GetInstance()->ApplyCamera(nValue);
        }
        else
            ((Unk_MyPCHousingSvc*)(spService).operator->())->ShowBuildNotice(nError);
    }
        break;
    case 0x37:
    {
        DAT_143ab2940 = packet.ReadInt16();
        int nCount = packet.ReadInt32();
        DAT_143ab32d8.clear();
        for (unsigned int i = 0; i < nCount; i++)
        {
            Unk_TrophyKey kKey;
            kKey.m_nId = packet.ReadInt32();
            kKey.m_nLevel = packet.ReadInt32();
            if (DAT_143ab32d8.find(kKey) == DAT_143ab32d8.end())
                DAT_143ab32d8.insert(kKey);
        }
    }
        break;
    case 0x39:
    {
        int nError = packet.ReadUInt8();
        if (nError == 0)
        {
            __int64 nValue = packet.ReadInt64();
            ((CubeMapInformationService*)(spService).operator->())->FUN_1410d57a0(nValue);
            Unk_SSGDlg4ed8* pDlg = ((class Unk_SSGDlg4ed8*)GetHomeInfoDialog(0x4ed8));
            if (pDlg != 0)
                pDlg->FUN_1412c66c0();
        }
        else
            ((Unk_MyPCHousingSvc*)(spService).operator->())->ShowBuildNotice(nError);
    }
        break;
    case 0x3a:
    {
        int nError = packet.ReadUInt8();
        if (nError == 0)
        {
            __int64 nValue = packet.ReadInt64();
            ((CubeMapInformationService*)(spService).operator->())->FUN_1410d5830(nValue);
            Unk_SSGDlg4ed8* pDlg = ((class Unk_SSGDlg4ed8*)GetHomeInfoDialog(0x4ed8));
            if (pDlg != 0)
                pDlg->FUN_1412c66c0();
        }
        else
            ((Unk_MyPCHousingSvc*)(spService).operator->())->ShowBuildNotice(nError);
    }
        break;
    case 0x38:
    {
        int nError = packet.ReadUInt8();
        if (nError == 0)
        {
            __int64 nA = packet.ReadInt64();
            __int64 nB = packet.ReadInt64();
            ((CubeMapInformationService*)(spService).operator->())->FUN_1410d5700(nA);
            ((CubeMapInformationService*)(spService).operator->())->FUN_1410d5750(nB);
            Unk_SSGDlg4ed8* pDlg = ((class Unk_SSGDlg4ed8*)GetHomeInfoDialog(0x4ed8));
            if (pDlg != 0)
                pDlg->UpdateBalance();
        }
        else
            ((Unk_MyPCHousingSvc*)(spService).operator->())->ShowBuildNotice(nError);
    }
        break;
    case 0x3b:
    {
        int nCount = packet.ReadInt32();
        for (unsigned int i = 0; i < nCount; i++)
        {
            __int64 nValue = packet.ReadInt64();
            ((CubeMapInformationService*)(spService).operator->())->FUN_1410d57a0(nValue);
        }
        Unk_SSGDlg4ed8* pDlg = ((class Unk_SSGDlg4ed8*)GetHomeInfoDialog(0x4ed8));
        if (pDlg != 0)
            pDlg->FUN_1412c66c0();
    }
        break;
    case 0x3d:
    {
        int nError = packet.ReadUInt8();
        if (nError == 100)
        {
            int nSub = packet.ReadUInt8();
            if (nSub != 0 || ((CubeMapInformationService*)(spService).operator->())->FUN_1410d5b00() != 0)
            {
                ((Unk_MyPCHousingSvc*)(spService).operator->())->ShowBuildNotice(100);
                ((CubeMapInformationService*)(spService).operator->())->FUN_1410d5ae0(0);
            }
        }
    }
        break;
    case 0x3f:
        TSingleton<CUgcManager>::GetInstance()->FUN_14188ff10(packet);
        break;
    case 0x45:
    {
        __int64 nValue = packet.ReadInt64();
        ((class Unk_SSG9670e0*)Unk_AkoHouseSvc::GetInstance())->SendRequestCubeMode68(nValue);
    }
        break;
    }
}
MS2_REPLACE_METHOD(0x141723670, CSceneStateGame, OnResponseCube, 18808, 0xE92E47F8);

// ---- 0x6a: the housing cube snapshot (cubes, block states, block owners, block flags) --------------------------
// Unk_PayloadPtr<NoticeCubeInfo>() and Unk_PayloadPtr<CubeOwner>::get are ICF copies outside the unit.
extern template Unk_PayloadPtr<NoticeCubeInfo>::Unk_PayloadPtr();
extern template CubeOwner* Unk_PayloadPtr<CubeOwner>::get() const;
efd::Point3 FUN_1408a15b0(Unk_Int3 kCell, efd::Point3& kOut);   // a cube coordinate to world units
Unk_CubeOwnerPtr FindCubeOwner(Unk_CubeOwners& owners, int nGroup, int nBlock);
void SetCubeOwner(Unk_CubeOwners& owners, int nGroup, int nBlock, const CStringW& strName, __int64 nOwnerId);

#ifdef MS2_GMS2
// Not exact: other registers in the image.
#endif  // MS2_GMS2

// @0x141728110
void CSceneStateGame::OnLoadCubes(CInPacket& packet)
{
    efd::SmartPointer<CubeMapInformationService> spService(egf::g_bapiContext.GetSystemServiceAs<CubeMapInformationService>());
    unsigned char nMode = packet.ReadUInt8();
    switch (nMode)
    {
    case 0:
    {
        if (!((Unk_LaunchOptions*)(Unk_SSG6aeee0*)(((class Unk_SSG6aeee0*)GetLaunchOptions())))->IsSkipLoadingUgcCube())
        {
            int nState = packet.ReadUInt8();
            ((CubeMapInformationService*)(spService).operator->())->FUN_1410c3f50(nState);
            int nCount = packet.ReadInt32();
            for (int i = 0; i < nCount; ++i)
            {
                int nPacked = packet.ReadInt32();
                Unk_Int3 kPos = FUN_1408a0400(nPacked);
                __int64 nItemUid = packet.ReadInt64();
                CubeItemInfo info(packet);
                int nA = packet.ReadInt32();
                int nB = packet.ReadInt32();
                bool bFlag = packet.ReadUInt8() == 0 ? false : true;
                float fRot = packet.ReadFloat();
                int nD = packet.ReadInt32();
                Unk_PayloadPtr<NoticeCubeInfo> spNotice;
                int nHasNotice = packet.ReadUInt8();
                if (nHasNotice == 1)
                {
                    CStringW strText = packet.ReadUnicodeString();
                    int nType = packet.ReadUInt8();
                    spNotice = new NoticeCubeInfo;
                    spNotice->Set(strText, nType);
                }
                efd::Point3 kWorld;
                FUN_1408a15b0(kPos, kWorld);
#ifndef MS2_GMS2
                if (spService->HasCubeAtPoint(*reinterpret_cast<Vector3*>(&kWorld)))
                {
                    if (!spService->FUN_1410b7da0(*reinterpret_cast<Vector3*>(&kWorld)))
                        spService->FUN_1410c1910(kPos, false);
                }
#else   // MS2_GMS2
                if (spService->HasCubeAtPoint(*reinterpret_cast<Vector3*>(&kWorld)) && !spService->FUN_1410b7da0(*reinterpret_cast<Vector3*>(&kWorld)))
                    spService->FUN_1410c1910(kPos, false);
#endif  // !MS2_GMS2
                spService->FUN_1410c4850(nItemUid, kPos, (CubeItemInfo*)&info, fRot, nA, nB, bFlag, 0, nD, spNotice);
            }
        }
    }
        break;
    case 1:
    {
        int nCount = packet.ReadInt32();
        for (int i = 0; i < nCount; ++i)
        {
            int nBlock = packet.ReadInt32();
            int nState = packet.ReadUInt8();
            ((CubeMapInformationService*)(spService).operator->())->FUN_1410bbc00(nBlock, nState);
        }
    }
        break;
    case 2:
    {
        int nCount = packet.ReadInt32();
        Unk_CubeOwners* pOwners = ((std::map<int, std::map<int, Unk_PayloadPtr<CubeOwner>, std::less<int>, std::allocator<std::pair<int const, Unk_PayloadPtr<CubeOwner>>>>, std::less<int>, std::allocator<std::pair<int const, std::map<int, Unk_PayloadPtr<CubeOwner>, std::less<int>, std::allocator<std::pair<int const, Unk_PayloadPtr<CubeOwner>>>>>>>*)((CubeMapInformationService*)(spService).operator->())->FUN_1410d3360());
        for (int i = 0; i < nCount; ++i)
        {
            int nGroup = packet.ReadInt32();
            int nBlock = packet.ReadInt32();
            CStringW strName = packet.ReadUnicodeString();
            __int64 nOwnerId = packet.ReadInt64();
            SetCubeOwner(*pOwners, nGroup, nBlock, strName, nOwnerId);
            Unk_CubeOwnerPtr spOwner = FindCubeOwner(*pOwners, nGroup, nBlock);
            if (spOwner.get() != 0)
                ((CubeMapInformationService*)(spService).operator->())->AddOwner(spOwner);
        }
    }
        break;
    case 3:
    {
        int nCount = packet.ReadInt32();
        for (int i = 0; i < nCount; ++i)
        {
            int nA = packet.ReadInt32();
            int nB = packet.ReadInt32();
            int nC = packet.ReadUInt8();
            __int64 nD = packet.ReadInt64();
            ((CubeMapInformationService*)(spService).operator->())->SetSaleState(nA, nB, nC, nD);
        }
    }
        break;
    }
}
MS2_REPLACE_METHOD(0x141728110, CSceneStateGame, OnLoadCubes, 2816, 0xFC8AA5C6);

// ---- 0x17: a user (player character) entered the field ---------------------------------------------------------
// TPtr<PC>::operator=(PC*) is an inline COMDAT in this unit's range (0x141746d10).
template <> inline TPtr<PC>& TPtr<PC>::operator=(PC* p)
{
    if (m_p != p)
    {
        if (m_p)
            m_p->DecRefCount();
        m_p = p;
        if (m_p)
            m_p->IncRefCount();
    }
    return *this;
}
MyPC* AsMyPC(const TPtr<PC>& spPC);                  // DynamicCast<MyPC>
// The members of physxhelper.h used here (that header needs NOMINMAX, which this unit's includes cannot take).
struct Unk_RayCastInfo;
class CPhysXHelper
{
public:
    int RayCastFixedDirection(const Vector3& ptFrom, Vector3& ptHit, Unk_RayCastInfo* pInfo, float fLen,
                      Vector3* pNormal, int nMask);
    bool CheckCapsuleOverlap(const Vector3* pPoint);
};
class Unk_AvPhysicsSvc* GetPhysXHelper();   // C3: was GetPhysXHelper
// The compressed sub packet (efd RTTI "CZlibPacket"; ctor 0x141746040, vftable 0x142f5f9e8).
class CZlibPacket final : public CPtred
{
public:
    CZlibPacket() : m_stream(true, 0x28) { m_bDirty = true; }
    // C3: the decoder 0x14083b6b0 is Unk_StreamWrapper::Decode (stream.h; same layout), called through a cast
private:
    Unk_CompressedStream m_stream;                          // +0x18
    bool m_bDirty;                                          // +0xa0
};
MS2_CHECK_SIZE(CZlibPacket, 0xa8);

#ifdef MS2_GMS2
inline Unk_CompressedStream::Unk_CompressedStream(bool useCompression, unsigned threshold)
{
    m_threshold = threshold;
    m_useCompression = useCompression;
}
#endif  // MS2_GMS2
// The equipment (PC::FUN_14165f460; members in mypc.cpp's neighbours).
class Unk_MyPCEquip : public PCGemEquip
{
public:
};
void FUN_141425610();
extern __int64 DAT_143ab2840;                               // the platform account id
extern CString DAT_143ab2a40;                               // the platform account name
extern bool DAT_143ab2942;                                  // the game began
extern int DAT_143ab0248;                                   // client country (0..3)
extern "C" const wchar_t* DAT_1439f8350;                    // L"ACCOUNT_ID"
extern "C" const wchar_t* DAT_1439f8358;                    // L"CHAR_NAME"
extern "C" void (__cdecl* __imp_CrashReporter_SetStrInfoA)(const wchar_t*, const char*);
extern "C" void (__cdecl* __imp_CrashReporter_SetStrInfoW)(const wchar_t*, const wchar_t*);
extern "C" void (__cdecl* __imp_CrashReporter_SetInt64Info)(const wchar_t*, __int64*);

// The item a state is told about in its slots 29/30 (state.h passes it as MS2Ptr<Unk_StateArg29>).
class Unk_StateArg29 : public CItem { };
template <> MS2Ptr<Unk_StateArg29>::MS2Ptr(const MS2Ptr& o);          // 0x1402034d0 (ICF-folded MS2Ptr copy ctor)

// 0x7f gem slots: mode 0 socket an item (owner, item id/uid/rarity, slot, item data), mode 1 take it out (owner,
// slot), mode 4 an error code.
// @0x141730920
void CSceneStateGame::OnBadgeEquip(CInPacket& packet)
{
    int nMode = packet.ReadUInt8();
    if (nMode == 0)
    {
        int nObjId = packet.ReadInt32();
        int nItemId = packet.ReadInt32();
        __int64 nItemUid = packet.ReadInt64();
        int nRarity = packet.ReadInt32();
        unsigned char nSlot = packet.ReadUInt8();
        MS2Ptr<CItem> spItem(new CItem());
        if (spItem->FUN_140523c40(nItemId, nRarity, 0))
        {
            spItem->SetObjectId(nObjId);
            spItem->SetItemUid(nItemUid);
            spItem->SetSlot(nSlot);
            spItem->ReadFromStream(packet);
            PC* pPC = ((PC*)WorldService::GetInstance()->FindPCById(nObjId));
            if (pPC != 0)
            {
                ((PCGemEquip*)(Unk_MyPCEquip*)(pPC->GetGemEquip()))->EquipItem(spItem);
                pPC->FUN_14166ccb0()->vfunc_29(reinterpret_cast<MS2Ptr<Unk_StateArg29>&>(spItem));
            }
            bool bMine = efd::ClassInfo::IsKindOf(pPC != NULL ? pPC->GetClassDesc() : NULL, 0x6200004);
            bool bShow = false;
            if (spItem->GetGem() != 0)
            {
                if (spItem->GetGem()->vfunc_1() == 2)
                    bShow = pPC->vfunc_65() == 1 || bMine;
            }
            if (bMine)
                ((class Unk_SSGItemHub*)GetItemEventDispatcher())->vfunc_29(spItem.get());
            if (bShow)
                ((Unk_SSGUIMgr*)TSingleton<CUIService>::GetInstance())->FUN_141ad9c40(spItem->GetGem()->GetGem());
        }
    }
    else if (nMode == 1)
    {
        int nObjId = packet.ReadInt32();
        int nSlot = packet.ReadUInt8();
        PC* pPC = ((PC*)WorldService::GetInstance()->FindPCById(nObjId));
        if (pPC != 0)
        {
            MS2Ptr<CItem> spItem = pPC->GetGemEquip()->RemoveByGemType(nSlot);
            if (spItem.get() != 0)
            {
                pPC->FUN_14166ccb0()->vfunc_30(reinterpret_cast<MS2Ptr<Unk_StateArg29>&>(spItem));
                if ((MyPC*)efd::DynamicCast<Unk_AkoMyPC, PCBase>(pPC) != 0)
                    ((class Unk_SSGItemHub*)GetItemEventDispatcher())->vfunc_30(spItem.get());
            }
        }
    }
    else if (nMode == 4)
    {
        short nError = packet.ReadInt16();
        switch (nError)
        {
        case 0:
            FUN_141275260(0xaa9, 1, 1);
            break;
        case 2:
            FUN_141275260(0xaab, 1, 1);
            break;
        case 1:
            FUN_141275260(0xaaa, 1, 1);
            break;
        case 3:
            FUN_141275260(0xaac, 1, 1);
            break;
        case 4:
            FUN_141275260(0xaad, 1, 1);
            break;
        case 5:
            if (FUN_140166410()->IsFeatureEnabled(0x4a))
            {
                ShowSystemNotice(GetStringCommonByKey(L"s_gem_error_VIP"), 1, 1);
            }
            else
            {
                FUN_141275260(0xaae, 1, 1);
                break;
            }
            break;
        default:
            FUN_141275260(0xaae, 1, 1);
        }
    }
}
MS2_REPLACE_METHOD(0x141730920, CSceneStateGame, OnBadgeEquip, 2066, 0x0E9ABD5A);

// @0x14170fda0
void CSceneStateGame::OnAddUser(CInPacket& packet)
{
    int nObjId = packet.ReadInt32();
    Unk_SSGWorld* pWorld = (Unk_SSGWorld*)WorldService::GetInstance();
#ifndef MS2_GMS2
    if (!pWorld->FUN_141bcfbd0())
    {
        MessageBoxA(0, "Error - !world.IsLoadingComplete()", "CSceneStateGame::OnAddUser()", 0);
        throw 13;
    }
#endif  // !MS2_GMS2
    Unk_UserProxy proxy;
    proxy.FUN_1408eeb60(&packet);
    Vector3 kPos;
    Vector3 kDir;
    CString strAnim;
    if (proxy.m_14 == 0)
        strAnim = "urn:gamebryo-animation:Male";
    else
        strAnim = "urn:gamebryo-animation:Female";
    TPtr<PC> spPC(0);
    int bMyPC = 0;
    if (DAT_143ab2828 == proxy.m_8)
    {
        spPC = static_cast<PC*>(static_cast<PCBase*>(new (efd::MemHint(efd::MemHint::NONE)) MyPC));
        bMyPC = 1;
        DAT_143ab2840 = proxy.FUN_141748180();
        DAT_143ab2a40 = ToCString(proxy.GetPlatformAccountName(), 0);
        ((Unk_Inventory*)(Unk_SSGInventory*)&(reinterpret_cast<Unk_SSGInventory&>(g_143ab2a90)))->ResetAutoEquip();
        CString strAccount;
        strAccount.Format("%d", DAT_143ab2820);
        __imp_CrashReporter_SetStrInfoA(DAT_1439f8350, strAccount.GetBuffer());
        __int64 nNexonId = proxy.FUN_141748180();
        __imp_CrashReporter_SetInt64Info(L"NEXON_ID", &nNexonId);
        __imp_CrashReporter_SetStrInfoW(DAT_1439f8358, proxy.GetName().GetBuffer());
    }
    else
    {
        spPC = new (efd::MemHint(efd::MemHint::NONE)) PC;
    }
    ((class Unk_SSGSkillBook*)((class PC*)(class PC*)(spPC.operator->()))->GetJobSystem())->vfunc_7(packet);
    kPos = packet.ReadVector3();
    kDir = packet.ReadVector3();
    kPos.z += 25.0f;
    spPC->SetObjectId(nObjId);
    spPC->SetAccountId(proxy.m_0);
    spPC->FUN_141656a50(proxy.m_8);
    spPC->SetGender(proxy.m_14);
    spPC->vfunc_131(proxy.m_34);
    spPC->vfunc_76(proxy.GetName());
    spPC->SetModelPath(strAnim);
    spPC->vfunc_19(reinterpret_cast<efd::Point3&>(kPos));
    spPC->vfunc_21(reinterpret_cast<efd::Point3&>(kDir));
    spPC->vfunc_129(proxy.FUN_1408f1b60());
    spPC->SetName(proxy.FUN_1408f1ae0());
    spPC->FUN_141658e80(proxy.m_70);
    spPC->FUN_141658ed0(proxy.FUN_1408f2000());
    spPC->FUN_141662850(proxy.m_b0);
    spPC->FUN_141662890(proxy.m_b8);
    spPC->FUN_14174a340(proxy.m_78);
    spPC->FUN_14165ffc0(proxy.m_180);
    spPC->FUN_141660000(proxy.m_188);
    spPC->FUN_141663a00(proxy.m_190);
    spPC->FUN_141663a70(proxy.m_194);
    spPC->FUN_141663a90(proxy.m_198);
    spPC->FUN_141663b10(proxy.m_1ac);
    if (DAT_143ab0248 == 3 && proxy.m_330.get() != 0)
    {
        spPC->FUN_141663060(proxy.m_330->vfunc_37());
        spPC->FUN_1416630a0(proxy.m_330->vfunc_38());
#ifndef MS2_GMS2
        if (bMyPC)
        {
            int nPlatform = proxy.m_330->vfunc_60();
            reinterpret_cast<Unk_SSGHouseCfg*>(GetPersonalInfoAgreement(reinterpret_cast<Unk_PiSettings*>(TSingleton<CGameOption>::GetInstance())))->SetFlagsAndRefresh(nPlatform);
        }
#endif  // !MS2_GMS2
    }
    for (size_t i = 0; i < 12; i++)
        spPC->SetMastery((int)i, proxy.m_140[i]);

    // snap the spawn point to the ground
    Vector3 kHit;
    if (((class CPhysXHelper*)GetPhysXHelper())->RayCastFixedDirection(kPos, kHit, 0, 0.0f, 0, 0))
    {
        kHit.z += 25.0f;
        if (!((class CPhysXHelper*)GetPhysXHelper())->CheckCapsuleOverlap(&kHit))
            spPC->vfunc_19(reinterpret_cast<efd::Point3&>(kHit));
    }

    spPC->m_unk_1bc = packet.ReadUInt8();
    spPC->vfunc_91(&packet);
    if (spPC->FUN_141670a00(4) == 0)
        spPC->FUN_14166ce50(1);
    int nEmotion = packet.ReadUInt8();
    spPC->SetEmotion(nEmotion);
    int nCubeA = packet.ReadUInt8();
    CubeItemInfo kCube(packet);
    int nCubeB = packet.ReadInt32();
    spPC->vfunc_135(nCubeA, nCubeB, &kCube);
    NiColor aColor[2];
    aColor[0] = FUN_141b6dea0(packet.ReadInt32());
    aColor[1] = FUN_141b6dea0(packet.ReadInt32());
    spPC->FUN_1416591e0(0, aColor[0]);
    spPC->FUN_1416591e0(1, aColor[1]);
    CString strTitle = packet.ReadUnicodeStringA();
    spPC->SetProfileImageKey(strTitle);
    bool bRide = packet.ReadBool();
    if (bRide)
    {
        MS2Ptr<RideOnAction> spRide = ReadRideOnAction(&static_cast<CInputStream&>(packet));
        spPC->SetRideOnAction(spRide);
        spPC->ClearPassengers();
        int nCount = packet.ReadUInt8();
        for (int i = 0; i < nCount; i++)
        {
            int nKey = packet.ReadInt32();
            int nValue = packet.ReadUInt8();
            spPC->FUN_141676670(nKey, nValue);
        }
    }
    if (((WorldService*)(Unk_SSGWorld*)(pWorld))->OnObjectCreated(spPC.get(), 0, 1) == 0)
        return;

    int nTitleId = packet.ReadInt32();
    spPC->FUN_14165f090(nTitleId);
    __int64 nA = packet.ReadInt64();
    int nB = packet.ReadInt32();
    int nC = packet.ReadInt32();
    spPC->FUN_141662640(nA);
    spPC->FUN_141662690(nB);
    spPC->FUN_141662710(nC);

    // the owned items
    CZlibPacket kItems;
    CByteBuffer& buf = reinterpret_cast<Unk_StreamWrapper&>(kItems).Decode(static_cast<CInputStream&>(packet));
    int nItems = buf.ReadUInt8();
    for (int i = 0; i < nItems; i++)
    {
        int nItemId = buf.ReadInt32();
        __int64 nItemUid = buf.ReadInt64();
#ifndef MS2_GMS2
        int nSlot = buf.ReadUInt8();
#else   // MS2_GMS2
        CString nSlot = buf.ReadUnicodeStringA();
#endif  // !MS2_GMS2
        int nRarity = buf.ReadInt32();
        MS2Ptr<CItem> spItem(new CItem);
        if (!spItem->FUN_140523c40(nItemId, nRarity, 0))
            break;
#ifndef MS2_GMS2
        spItem->FUN_140526c10(nSlot);
#else   // MS2_GMS2
        spItem->SetEquipSlotName(nSlot);
#endif  // !MS2_GMS2
        spItem->ReadFromStream(static_cast<CInputStream&>(buf));
        spItem->SetItemUid(nItemUid);
        spItem->SetObjectId(nObjId);
        spPC->AddItemAndPreloadModels(spItem);
    }
    bool bTime = buf.ReadBool();
    __int64 nStart = buf.ReadInt64();
    __int64 nEnd = buf.ReadInt64();
    ((CEquipment*)spPC->GetEquipment())->SetLayerPeriod(nStart, nEnd);
    int nOutfits = buf.ReadUInt8();
    for (int i = 0; i < nOutfits; i++)
    {
        int nItemId = buf.ReadInt32();
        __int64 nItemUid = buf.ReadInt64();
#ifndef MS2_GMS2
        int nSlot = buf.ReadUInt8();
#else   // MS2_GMS2
        CString nSlot = buf.ReadUnicodeStringA();
#endif  // !MS2_GMS2
        int nRarity = buf.ReadInt32();
        MS2Ptr<CItem> spItem(new CItem);
        if (!spItem->FUN_140523c40(nItemId, nRarity, 0))
            break;
#ifndef MS2_GMS2
        spItem->FUN_140526c10(nSlot);
#else   // MS2_GMS2
        spItem->SetEquipSlotName(nSlot);
#endif  // !MS2_GMS2
        spItem->ReadFromStream(static_cast<CInputStream&>(buf));
        spItem->SetItemUid(nItemUid);
        spItem->SetObjectId(nObjId);
        spItem->SetVariant(2);
        spPC->AddItemAndPreloadModels(spItem);
    }

    // the item cooldowns and the worn equipment
    CZlibPacket kCooldowns;
    CByteBuffer& kCooldownBuf = reinterpret_cast<Unk_StreamWrapper&>(kCooldowns).Decode(static_cast<CInputStream&>(packet));
    spPC->GetItemCooldowns()->ReadFromStream(kCooldownBuf, nObjId);
    CZlibPacket kEquip;
    CByteBuffer& kEquipBuf = reinterpret_cast<Unk_StreamWrapper&>(kEquip).Decode(static_cast<CInputStream&>(packet));
    spPC->GetGemEquip()->ReadFromStream(kEquipBuf, nObjId);
    MS2Ptr<CGemBase> spGem = spPC->GetGemEquip()->FUN_141270740(1);
    if (spGem.get())
        spGem->vfunc_6(spPC.get(), spPC->GetGemEquip()->GetItemByGemType(1));

    ((AdditionalCliList*)(Unk_PCBaseBuffs*)(spPC->FUN_1416749a0()))->DecodeListPacket(packet);
    ((JobSystemCli*)(Unk_SSGSkillBook*)(((class Unk_SSGSkillBook*)((class PC*)(class PC*)(spPC.operator->()))->GetJobSystem())))->Refresh();
    spPC->FUN_141661b20(packet);
    spPC->FUN_141661ba0(packet.ReadUInt8());
    spPC->GetPvPInfo()->ReadPointTeamMode(packet);
    spPC->FUN_141661c00(packet);
    spPC->FUN_141661d40(packet);
    spPC->FUN_141676980(packet.ReadInt32());
    spPC->ReadPetItem(packet);
    spPC->FUN_141662d60(packet.ReadInt64());
    spPC->FUN_141678300(packet.ReadInt32());
    spPC->FUN_141678340(packet.ReadUInt8());

#ifdef MS2_GMS2
    spPC->ReadTailCount(packet);
    spPC->m_kSkinValues.Read(packet);
    for (int nKind = 0; nKind < SURVIVAL_SKIN_KINDS; ++nKind)
        spPC->ApplySkin((SurvivalSkinKind)nKind);
#endif  // MS2_GMS2
    spPC->FUN_141662e30((unsigned short)packet.ReadInt16());

    MyPC* pMyPC = AsMyPC /*GMS2 efd::DynamicCast<MyPC>*/(spPC /*GMS2 spPC.get()*/);
    if (pMyPC)
    {
        ((class Unk_SSG535320*)GetPetManager())->SetSummonUid(proxy.FUN_1408f1330());
        ((class Unk_SSG931510*)GetMyCharacter())->SetExpireAndUpdateTimer(proxy.m_50);
        CreatePortraitPC((class PC*)(class MyPC*)(pMyPC));
        ((CEquipment*)((class PC*)(class MyPC*)(pMyPC))->GetEquipment())->FUN_1411ea7c0();
        pMyPC->vfunc_88();
        DAT_143ab2942 = true;
        FUN_140d86260()->vfunc_22(0x2d0, "GameBegin");
        efd::SmartPointer<CubeMapInformationService> spService(egf::g_bapiContext.GetSystemServiceAs<CubeMapInformationService>());
        if (spService ? true : false)
        {
            if (!((CubeMapInformationService*)(spService).operator->())->FUN_1410c35c0())
            {
                if (((CubeMapInformationService*)(spService).operator->())->FUN_1410c3180() == DAT_143ab2820)
                    ((CubeMapInformationService*)(spService).operator->())->SendRequestCubeMode31();
            }
        }
        FUN_141425610();
        pMyPC->FUN_14152ed60(reinterpret_cast<const Unk_MyPCGameBegin*>(&proxy));
    }
    MyPC* pLocal = ((MyPC*)((WorldService*)(Unk_SSGWorld*)(pWorld))->GetLocalPlayer());
    if (pLocal)
        ((class PC*)(class MyPC*)(pLocal))->FUN_1416634a0(proxy.m_8);
    if (bMyPC)
        FUN_140d86260()->vfunc_61();
    spPC->vfunc_140(proxy.m_1a8);
    spPC->FUN_141663550();
}
MS2_REPLACE_METHOD(0x14170FDA0, CSceneStateGame, OnAddUser, 8209, 0xDFA14B88);

// ---- 0x7e: field object proxies (mode 3..5 players, 6..8 template objects, 9..11 spawn points) -----------------
class Unk_NpcTableCli* GetNpcDataTableCli();   // C3: was GetNpcDataTableCli
class Unk_SSGProxyListener
{
public:
    virtual void vfunc_0(); virtual void vfunc_1(); virtual void vfunc_2(); virtual void vfunc_3(); virtual void vfunc_4();
    virtual void vfunc_5(MS2Ptr<CProxyGameObject> spProxy, int nFlags);   // a proxy changed
};
class Unk_LsEntityEvents* GetEntityEventDispatcher();   // C3: was GetEntityEventDispatcher

// @0x14172f500
void CSceneStateGame::FUN_14172f500(CInPacket& packet)
{
    int nMode = packet.ReadUInt8();
    if (nMode == 3)
    {
        MS2Ptr<CProxyGameObject> spProxy(new CProxyGameObject);
        spProxy->m_proxyId = packet.ReadInt32();
        spProxy->m_40 = packet.ReadInt64();
        spProxy->m_48 = packet.ReadInt64();
        spProxy->m_58 = packet.ReadUnicodeString();
        spProxy->m_50 = packet.ReadUnicodeStringA();
        spProxy->m_60 = packet.ReadUnicodeString();
        spProxy->kind = packet.ReadUInt8();
        spProxy->m_6c = packet.ReadVector3();
        spProxy->m_a8 = packet.ReadInt16();
        spProxy->m_ac = (unsigned short)packet.ReadInt16();
        spProxy->m_b0 = packet.ReadInt32();
        spProxy->m_b4 = packet.ReadInt32();
        spProxy->m_b8 = packet.ReadInt32();
        spProxy->m_bc = packet.ReadInt32();
        spProxy->m_c0 = packet.ReadUnicodeString();
        spProxy->m_c8 = packet.ReadInt32();
        spProxy->m_cc = (unsigned short)packet.ReadInt16();
        reinterpret_cast<Unk_IntTriple&>(spProxy->m_d0).ReadFrom(static_cast<CInputStream&>(packet));
        if (TSingleton<CUgcManager>::GetInstance()->GetMode() == 1)
            spProxy->m_50 = "";
        WorldService::GetInstance()->AddProxyObject(spProxy);
    }
    else if (nMode == 4)
    {
        int nId = packet.ReadInt32();
        WorldService::GetInstance()->RemoveProxyObject(nId);
    }
    else if (nMode == 5)
    {
        int nId = packet.ReadInt32();
        MS2Ptr<CProxyGameObject> spProxy = WorldService::GetInstance()->FindProxyObject(nId);
        if (spProxy.get())
        {
            int nFlags = packet.ReadUInt8();
            if (nFlags & 1)
                spProxy->kind = packet.ReadUInt8();
            if (nFlags & 2)
                spProxy->m_6c = packet.ReadVector3();
            if (nFlags & 4)
                spProxy->m_a8 = packet.ReadInt16();
            if (nFlags & 8)
            {
                spProxy->m_ac = (unsigned short)packet.ReadInt16();
                spProxy->m_b0 = packet.ReadInt32();
            }
            if (nFlags & 0x10)
                spProxy->m_60 = packet.ReadUnicodeString();
            if (nFlags & 0x20)
                spProxy->m_c8 = packet.ReadInt32();
            if (nFlags & 0x40)
                spProxy->m_cc = (unsigned short)packet.ReadInt16();
            ((class Unk_SSGProxyListener*)GetEntityEventDispatcher())->vfunc_5(spProxy, nFlags);
        }
    }
    else if (nMode == 6)
    {
        MS2Ptr<CProxyGameObject> spProxy(new CProxyGameObject);
        spProxy->m_proxyId = packet.ReadInt32();
        int nTemplateId = packet.ReadInt32();
        spProxy->kind = packet.ReadUInt8();
        spProxy->m_7c = packet.ReadInt32();
        spProxy->m_6c = packet.ReadVector3();
        if (spProxy->SetTemplateId(nTemplateId))
            WorldService::GetInstance()->AddProxyObject(spProxy);
    }
    else if (nMode == 7)
    {
        int nId = packet.ReadInt32();
        WorldService::GetInstance()->RemoveProxyObject(nId);
    }
    else if (nMode == 8)
    {
        int nId = packet.ReadInt32();
        MS2Ptr<CProxyGameObject> spProxy = WorldService::GetInstance()->FindProxyObject(nId);
        if (spProxy.get())
        {
            spProxy->kind = packet.ReadUInt8();
            spProxy->m_6c = packet.ReadVector3();
        }
    }
    else if (nMode == 9)
    {
        MS2Ptr<CProxyGameObject> spProxy(new CProxyGameObject);
        spProxy->m_proxyId = packet.ReadInt32();
        spProxy->m_84 = packet.ReadInt32();
        spProxy->m_78 = packet.ReadInt32();
        spProxy->kind = packet.ReadUInt8();
        spProxy->m_6c = packet.ReadVector3();
        spProxy->m_28 = ((NpcDataTableCli*)GetNpcDataTableCli())->Find(spProxy->m_78);
        if (spProxy->m_28.get())
            WorldService::GetInstance()->AddProxyObject(spProxy);
    }
    else if (nMode == 10)
    {
        int nId = packet.ReadInt32();
        WorldService::GetInstance()->RemoveProxyObject(nId);
    }
    else if (nMode == 11)
    {
        int nId = packet.ReadInt32();
        MS2Ptr<CProxyGameObject> spProxy = WorldService::GetInstance()->FindProxyObject(nId);
        if (spProxy.get())
        {
            spProxy->kind = packet.ReadUInt8();
            spProxy->m_6c = packet.ReadVector3();
        }
    }
}
MS2_REPLACE_METHOD(0x14172F500, CSceneStateGame, FUN_14172f500, 5132, 0xD54955F8);

// 0x54: mail. CCMailPacket payloads (ctors/dtors are this obj's comdats); the readers live in unit_1401f9eb0.
class CCMailPacket {
public:
    class MailNew : public CPtred {
    public:
        MailNew() : m_nUnread(0), m_nUnreadAlarm(0), m_bAlarm(true) {}
        int m_nUnread;                                      // +0x18
        int m_nUnreadAlarm;                                 // +0x1c
        bool m_bAlarm;                                      // +0x20
    };
    class GiftNew : public CPtred {
    public:
        GiftNew() : m_nType(0), m_nItemId(0), m_nRarity(0), m_nCount(0) {}
        CStringW m_strSender;                               // +0x18
        unsigned int m_nType;                               // +0x20
        int m_nItemId;                                      // +0x24
        unsigned int m_nRarity;                             // +0x28
        int m_nCount;                                       // +0x2c
        CString m_strUgcPath;                               // +0x30
        CStringW m_strUgcTitle;                             // +0x38
    };
};
MS2_CHECK_SIZE(CCMailPacket::MailNew, 0x28);
MS2_CHECK_SIZE(CCMailPacket::GiftNew, 0x40);
void ReadGiftNew(unsigned char* payload, void* inputPacket);   // read CCMailPacket::GiftNew
void ReadMailNew(unsigned char* payload, void* inputPacket);   // read CCMailPacket::MailNew
extern CUserMail g_143ab2ee0;
extern int DAT_143af37b0;                                   // the mail list needs a refresh
extern int DAT_143af37b4;
extern __int64 DAT_143af37b8;                               // the mail to select when the list opens
class UIMailListDialog : public UIDialog
{
public:
    static int Id() { return 0x4e49; }
    void OnReadMail(__int64 nMailId);
    void RequestRefresh();
};
class UIMailSendDialog : public UIDialog { public: void Close(); };
class UIWhisperNotifyDialog : public UIDialog { public: void AddGiftItem(MS2Ptr<CItem> spItem, const CStringW& strMsg, const CString& strUgcPath); };
// The UGC info behind CItem::FUN_1405278d0 holds its look at +0x18.
class Unk_SSGItemUgc : public CPtred { public: CUgcItemLook m_look; };
CStringW FUN_14183e9c0(CStringW strName, int nRank);        // the name coloured by rank
int FUN_140718170(const CString& s);

#ifdef MS2_GMS2
// Not exact: only the places of the locals on the stack differ.
#endif  // MS2_GMS2

// @0x141721cd0
void CSceneStateGame::OnMail(CInPacket& packet)
{
    int nMode = packet.ReadUInt8();
    if (nMode == 0x10)
    {
        g_143ab2ee0.FUN_1408e3030();
    }
    else if (nMode == 0)
    {
        int nCount = packet.ReadInt32();
        for (int i = 0; i < nCount; i++)
        {
            CUserMail::MailPtr spMail(new CMailInfo(0));
            spMail->Read(packet);
            g_143ab2ee0.AddMailIfNew(spMail);
        }
        g_143ab2ee0.SetUnreadCount(0);
        g_143ab2ee0.SetUnreadAlarm(0);
    }
    else if (nMode == 0x11)
    {
        if (TSingleton<CUIService>::GetInstance()->IsDialogClosed((eUIClassID)(0x4e49)) == 0)
            DAT_143af37b0 = 1;
        g_143ab2ee0.FUN_1408e4890();
    }
    else if (nMode == 1)
    {
        FUN_140d73bc0(0x228, 0, 0, L"");
        g_143ab2ee0.ResetSendDraft(0);
        UIMailSendDialog* pDlg = Unk_SSGGetDialog<UIMailSendDialog>(0x4e4a);
        if (pDlg != 0)
            pDlg->Close();
    }
    else if (nMode == 2)
    {
        __int64 nMailId = packet.ReadInt64();
        __int64 nValue = packet.ReadInt64();
        g_143ab2ee0.FUN_1408e3540(nMailId, nValue);
        if (TSingleton<CUIService>::GetInstance()->IsDialogClosed((eUIClassID)(0x4e49)) == 0)
        {
            UIMailListDialog* pList = Unk_SSGGetDialog<UIMailListDialog>(0x4e49);
            if (pList != 0)
                pList->OnReadMail(nMailId);
        }
    }
    else if (nMode == 3)
    {
        __int64 nMailId = packet.ReadInt64();
        FUN_141275260(0x229, 1, 1);
        g_143ab2ee0.RemoveMail(nMailId, 1, 0);
    }
    else if (nMode == 0xa)
    {
        __int64 nMailId = packet.ReadInt64();
        int bSlot = packet.ReadUInt8();
        int nSlot = packet.ReadUInt8();
        __int64 nTime = packet.ReadInt64();
        CUserMail::MailPtr spMail = g_143ab2ee0.FindMailById(nMailId);
        if (spMail == 0)
            return;
        if (bSlot != 0)
            spMail->SetAttachmentReceiveTime(nSlot, nTime);
        else
            spMail->ClaimRangeB0(nTime);
        if (TSingleton<CUIService>::GetInstance()->IsDialogClosed((eUIClassID)(0x4e49)) == 0)
            DAT_143af37b8 = nMailId;
    }
    else if (nMode == 0xb)
    {
        __int64 nMailId = packet.ReadInt64();
        __int64 nTime = packet.ReadInt64();
        CUserMail::MailPtr spMail = g_143ab2ee0.FindMailById(nMailId);
        if (spMail == 0)
            return;
        spMail->ClaimRangeB0(nTime);
        spMail->ClaimRangeC0(nTime);
        spMail->FUN_140690e80(nTime);
        spMail->MarkBenefitsUsed(nTime);
        for (int i = 0; i < 5; i++)
            spMail->SetAttachmentReceiveTime(i, nTime);
        if (TSingleton<CUIService>::GetInstance()->IsDialogClosed((eUIClassID)(0x4e49)) == 0)
        {
            DAT_143af37b8 = nMailId;
            DAT_143af37b0 = 1;
        }
    }
    else if (nMode == 0xc)
    {
        __int64 nMailId = packet.ReadInt64();
        __int64 nTime = packet.ReadInt64();
        CUserMail::MailPtr spMail = g_143ab2ee0.FindMailById(nMailId);
        if (spMail == 0)
            return;
        spMail->FUN_140692420(nTime);
        if (TSingleton<CUIService>::GetInstance()->IsDialogClosed((eUIClassID)(0x4e49)) == 0)
        {
            DAT_143af37b8 = nMailId;
            DAT_143af37b0 = 1;
        }
    }
    else if (nMode == 0xd)
    {
        __int64 nMailId = packet.ReadInt64();
        g_143ab2ee0.RemoveMail(nMailId, 1, 0x41);
        if (TSingleton<CUIService>::GetInstance()->IsDialogClosed((eUIClassID)(0x4e49)) == 0)
            DAT_143af37b4 = 1;
    }
    else if (nMode == 0xe)
    {
        CCMailPacket::MailNew mailNew;
        ReadMailNew(reinterpret_cast<unsigned char*>(&mailNew), &packet);
        int nUnread = mailNew.m_nUnread;
        g_143ab2ee0.SetUnreadCount(nUnread);
        g_143ab2ee0.SetUnreadAlarm(mailNew.m_nUnreadAlarm);
        if (nUnread != 0 && !((Unk_SSGWorld*)WorldService::GetInstance())->HasTutorial() && mailNew.m_bAlarm)
            FUN_141275260(0x22b, 8, 1);
        UIMailListDialog* pList = Unk_SSGGetUI<UIMailListDialog>();
        if (pList != 0 && pList->FUN_141924630() != 0)
            pList->RequestRefresh();
    }
    else if (nMode == 0xf)
    {
        if (!((Unk_SSGWorld*)WorldService::GetInstance())->HasTutorial())
            FUN_141275260(0x257, 1, 0);
        FUN_1412751b0(GetStringCommon(0x258), 0x14);
    }
    else if (nMode == 0x16)
    {
        CCMailPacket::GiftNew gift;
        ReadGiftNew(reinterpret_cast<unsigned char*>(&gift), &packet);
        if (!((Unk_SSGWorld*)WorldService::GetInstance())->HasTutorial())
        {
            const CStringW& strSender = gift.m_strSender;
            ShowSystemNotice(FUN_14028dfa0<CStringW>(L"s_mail_notify_recieve_gift", strSender), 8, 1);
            UIWhisperNotifyDialog* pDlg = Unk_SSGGetDialog<UIWhisperNotifyDialog>(0x4e5e);
            if (pDlg != 0)
            {
                int nItemId = gift.m_nItemId;
                MS2Ptr<CItem> spItem(new CItem);
                if (spItem.get() != 0 && spItem->InitWithCount(nItemId, gift.m_nRarity, 0, gift.m_nCount) != 0)
                {
                    CString strUgcPath;
                    if (spItem->HasCubeTextureMesh() != 0 || spItem->FUN_140526010() != 0)
                    {
                        Unk_ItemUgcInfo* pInfo = spItem->GetUgcInfo();
                        if (pInfo != 0)
                        {
                            CUgcItemLook* pLook = &reinterpret_cast<Unk_SSGItemUgc*>(pInfo)->m_look;
                            pLook->m_n30 = 1;
                            pLook->m_strUrl = gift.m_strUgcPath;
                            pLook->m_str28 = gift.m_strUgcTitle;
                        }
                    }
                    else if (spItem->FUN_140525680())
                    {
                        spItem->FUN_140529500(gift.m_strUgcTitle);
                        int nId = FUN_140718170(gift.m_strUgcPath);
                        strUgcPath = CInstrumentDataTable::GetCategoryIconById(nId);
                    }
                    CStringW strMsg = FUN_14028dfa0<CStringW, CStringW>(L"s_mail_get_gift_item", FUN_14183e9c0(spItem->FUN_140527b10(), gift.m_nRarity), strSender);
                    pDlg->AddGiftItem(spItem, strMsg, strUgcPath);
                }
            }
        }
    }
    else if (nMode == 0x14)
    {
        int nType = packet.ReadUInt8();
        int nError = packet.ReadUInt8();
        CString strUnused;
        switch (nError)
        {
        case 1:
            FUN_141275260(0x23e, 1, 1);
            break;
        case 0x1d:
            FUN_141275260(0x24f, 1, 1);
            break;
        case 0x1e:
            FUN_141275260(0x250, 1, 1);
            break;
        case 2:
        case 5:
            FUN_141275260(0x240, 1, 1);
            break;
        case 3:
        case 4:
            FUN_141275260(0x23f, 1, 1);
            break;
        case 0xc:
            FUN_141275260(0x244, 1, 1);
            break;
        case 0x10:
            FUN_141275260(0x249, 1, 1);
            break;
        case 0x11:
            FUN_141275260(0x241, 1, 1);
            break;
        case 0x18:
            FUN_141275260(0x243, 1, 1);
            break;
        case 0x19:
            FUN_141275260(0x242, 1, 1);
            break;
        case 0x14:
            FUN_141275260(0x24a, 1, 1);
            PlaySystemSound(DAT_143ae7978, "");
            break;
        case 0x16:
            FUN_141275260(0x24a, 1, 1);
            PlaySystemSound(DAT_143ae7978, "");
            break;
        case 0x15:
            FUN_141275260(0x24b, 1, 1);
            break;
        case 0x17:
            FUN_141275260(0x24c, 1, 1);
            break;
        case 0x1a:
            FUN_141275260(0x34, 1, 1);
            break;
        case 0x1b:
            FUN_141275260(0x24d, 1, 1);
            break;
        case 0x1c:
            FUN_141275260(0x24e, 1, 1);
            break;
        case 0x1f:
            FUN_141275260(0x251, 1, 1);
            break;
        case 0x20:
            FUN_141275260(0x252, 1, 1);
            break;
        case 0x21:
            FUN_141275260(0xc07, 1, 1);
            break;
        default:
            Unk_SSGFormatMsg(0x23a /*GMS2 0x246*/, 1, 1, nType, nError);
            break;
        }
    }
    Unk_SSGDlg4e28* pMenu = ((class Unk_SSGDlg4e28*)FindGameMenuDialog(0x4e28));
    if (pMenu != 0 && pMenu->vfunc_55() == 0)
        pMenu->FUN_141937e40(nMode);
}
MS2_REPLACE_METHOD(0x141721CD0, CSceneStateGame, OnMail, 4625, 0x92ABA4C9);

// 0x6e: guide objects (construction / fishing / skill-magic control). The skill context is
// CSkillMagicControlGuide::SkillContext (RTTI); cubecraft_1.h knows it as Unk_SkillMagicInfo.
// CSkillMagicControlGuide::SkillContext (RTTI)
class Unk_SkillMagicInfo : public CPtred
{
public:
    Unk_SkillMagicInfo();
    __int64 m_nTagId;                                       // +0x18
    int m_nSkillId;                                         // +0x20
    short m_nLevel;                                         // +0x24
    int m_nSrcLevel;                                        // +0x28
    int m_nSrcIndex;                                        // +0x2c
    int m_n30;                                              // +0x30
    ATL::CAtlList<Unk_MagicTagPtr> m_tags;                  // +0x38
};
MS2_CHECK_OFFSET(Unk_SkillMagicInfo, m_tags, 0x38);
MS2_CHECK_SIZE(Unk_SkillMagicInfo, 0x68);

// @0x1417463b0
Unk_SkillMagicInfo::Unk_SkillMagicInfo()
    : m_nTagId(0), m_nSkillId(0), m_nLevel(0), m_nSrcLevel(0), m_nSrcIndex(0), m_n30(0)
{
}


extern int DAT_143af25f8;                                    // set after a fitting doll's equipment changed
class MyPC* GetMyPC(class Unk_QueryObj*);   // C3: was GetMyPC
void FUN_14121b840(int nId);                                // FittingDollPC: packet 0x7b mode 0xb

// A named field object of packet 0x73 (methods in an unrecovered unit near 0x141447800).
class CLiftableObject   // C3: member view (real class not in this TU)
{
public:
    void SetLiftEnabled(bool);
    void FUN_141447aa0(bool);
    void SetState(int);
    void SetKind(int);
    void FUN_1414477f0(CString strA, CString strB);
    void FUN_141447850(CString strA, CString strB);
};
class Unk_SSGNamedObj : public CPtred
{
};
typedef ATL::CAtlList<efd::SmartPointer<egf::Entity> > Unk_SSGEntList;
// 16-byte smart pointer to a boxed entity list (worldservice_1's Unk_WsC_TagPtr, the return of WorldService::FUN_141bd0420; TPtredDummy<T>; the same COMDATs as autofindtaxistation's Unk_TaxiPtr).
struct Unk_WsC_TagPtr
{
    Unk_SSGEntList* get() const { return m_p; }
    Unk_SSGEntList* operator->() const { return m_p; }
    bool operator==(Unk_SSGEntList* p) const { return m_p == p; }
    ~Unk_WsC_TagPtr() { Release(); }
    void Release()
    {
        if (m_p)
        {
            ReleaseImpl(0);
            m_p = 0;
        }
    }
    void ReleaseImpl(void*)
    {
        CPtred* owner = Owner(m_p);
        if (CPtred::ReleasePtred(owner) == 0)
        {
            Ref(owner);
            CPtred::DeletePtred(owner);
        }
    }
    static void Ref(CPtred* p) { CPtred::AddRefPtred(p); }
    static TPtredDummy<Unk_SSGEntList>* Owner(Unk_SSGEntList* p)
    {
        return p == NULL ? NULL : reinterpret_cast<TPtredDummy<Unk_SSGEntList>*>(reinterpret_cast<char*>(p) - offsetof(TPtredDummy<Unk_SSGEntList>, value));
    }
    void* m_00;
    Unk_SSGEntList* m_p;
};
// ---- taxi-station markers -----------------------------------------------------------------------------------------
// The house privileges of the local player (MyPC +0x1628; commonfiles\homeprivilege.cpp).
class CHomePrivilege : public CPtred
{
public:
    int FUN_14050da30();                                    // the player may use the house taxi
};

#ifdef MS2_GMS2
class Unk_SSGHomeOwner
{
public:
    __forceinline MS2Ptr<CHomePrivilege> GetHomePrivilege() { return m_spHomePrivilege; }

private:
    char m_unk00[0x2e00];
    MS2Ptr<CHomePrivilege> m_spHomePrivilege;               // +0x2e00
};
#endif  // MS2_GMS2
// A property write saved while an entity's property cache is on (id, a heap copy of the value, its class id).
#ifndef MS2_GMS2
struct Unk_PropertyCacheEntry
{
    unsigned m_id;
    void* m_pValue;
    unsigned m_type;
};
#endif  // !MS2_GMS2
MS2_CHECK_SIZE(Unk_PropertyCacheEntry, 0x18);
// A client entity with a property cache (egf::Entity subclass: +0xc8 caching on, +0xd0 the plain writes, +0xe0 the
// keyed writes). The cached values are written back and freed by FUN_141749ed0.
class Unk_SSGCachedEntity : public egf::Entity
{
public:
    void SetCaching(bool bCaching) { m_bCaching = bCaching; }   // 0x14174a6a0
    void FUN_141749ed0();                                           // write the cached values back

    bool m_bCaching;                                                        // +0xc8
    efd::map<unsigned, Unk_PropertyCacheEntry> m_mapCache;                  // +0xd0
    efd::map<unsigned, efd::map<efd::utf8string, Unk_PropertyCacheEntry> > m_mapKeyedCache;   // +0xe0
};
MS2_CHECK_OFFSET(Unk_SSGCachedEntity, m_bCaching, 0xc8);
MS2_CHECK_OFFSET(Unk_SSGCachedEntity, m_mapCache, 0xd0);
MS2_CHECK_OFFSET(Unk_SSGCachedEntity, m_mapKeyedCache, 0xe0);

// 0x14174b5a0/0x14174b8d0, the exe calls the folded out-of-range 0x1413f5e20/0x1413f7400.
// @0x141749ed0
void Unk_SSGCachedEntity::FUN_141749ed0()
{
    for (efd::map<unsigned, Unk_PropertyCacheEntry>::iterator it = m_mapCache.begin(); it != m_mapCache.end(); ++it)
    {
        SetPropertyValueUnsafe(it->second.m_id, it->second.m_pValue, it->second.m_type);
        delete it->second.m_pValue;
    }
    m_mapCache.clear();
    for (efd::map<unsigned, efd::map<efd::utf8string, Unk_PropertyCacheEntry> >::iterator it = m_mapKeyedCache.begin();
         it != m_mapKeyedCache.end(); ++it)
    {
        efd::map<efd::utf8string, Unk_PropertyCacheEntry>& kKeyed = it->second;
        for (efd::map<efd::utf8string, Unk_PropertyCacheEntry>::iterator itKey = kKeyed.begin(); itKey != kKeyed.end();
             ++itKey)
        {
            SetPropertyValueUnsafe(itKey->second.m_id, itKey->first, itKey->second.m_pValue, itKey->second.m_type);
            delete itKey->second.m_pValue;
        }
    }
    m_mapKeyedCache.clear();
}
MS2_REPLACE_METHOD(0x141749ed0, Unk_SSGCachedEntity, FUN_141749ed0, 591, 0x17038293);

// @0x141739450
void CSceneStateGame::FUN_141739450(bool bFlag)
{
    Unk_WsC_TagPtr taxiStations = WorldService::GetInstance()->FUN_141bd0420(0x85359406);
    if (taxiStations == 0)
        return;
    MS2_ASSERT_AT(0x2088, taxiStations->GetCount() <= 1);
    int bOpen = 0;
    if (TSingleton<CTaxiManager>::GetInstance()->FUN_14085f730(DAT_143ab2870))
    {
        MyPC* pMyPC = ((MyPC*)WorldService::GetInstance()->GetLocalPlayer());
#ifndef MS2_GMS2
        bool bHouseTaxi = pMyPC != 0 && pMyPC->GetHomePrivilege()->FUN_14050da30() != 0;
#else   // MS2_GMS2
        bool bHouseTaxi = pMyPC != 0 && reinterpret_cast<Unk_SSGHomeOwner*>(pMyPC)->GetHomePrivilege()->FUN_14050da30() != 0;
#endif  // !MS2_GMS2
        if (bHouseTaxi)
            bOpen = 1;
    }
    else
    {
        bOpen = Unk_ArrayFind<unsigned int>(DAT_143ab3078, reinterpret_cast<const unsigned int&>(DAT_143ab2870)) >= 0;
    }
    for (POSITION pos = taxiStations->GetHeadPosition(); pos != 0; taxiStations->GetNext(pos))
    {
        efd::SmartPointer<egf::Entity> spEntity = taxiStations->GetAt(pos);
        StopTaxiEffect();
        efd::Point3 kPos;
        Unk_SSGXform xf;
        reinterpret_cast<NiTransform*>(&xf)->NiTransform::NiTransform();
        spEntity->GetPropertyValue(0xfd95ca52, kPos);
        ((NiTransform*)(Unk_SSGXform*)&(xf))->MakeIdentity();
        NiPoint3 kNiPos(static_cast<const efd::Point3&>(kPos));
        reinterpret_cast<NiPoint3&>(xf.m_translate) = static_cast<NiPoint3&&>(kNiPos);
        if (bFlag)
        {
            NoticeMessage req;
            req.m_strName = ((class Unk_SSGEffectCfg*)GetCommonResource())->m_str380;
            req.m_nObject = 0;
            req.m_p18 = &xf;
            TSingleton<CEffectService>::GetInstance()->InsertEffect(*reinterpret_cast<Unk_EffectTarget*>(&req));   // C3: CEffectService (effectservice.h)
        }
        if (bOpen)
        {
            static_cast<Unk_SSGCachedEntity*>(static_cast<egf::Entity*>(spEntity))->FUN_141749ed0();
            NoticeMessage req;
            req.m_strName = ((class Unk_SSGEffectCfg*)GetCommonResource())->m_str360;
            req.m_nObject = 0;
            req.m_p18 = &xf;
            m_nTaxiEffect = TSingleton<CEffectService>::GetInstance()->FUN_1411a49c0(*reinterpret_cast<Unk_EffectTarget*>(&req));   // C3: CEffectService (effectservice.h)
        }
        else
        {
            efd::AssetID kAsset;
            if (spEntity->GetPropertyValue(0x78cb6d8d, kAsset) == 0)
            {
                static_cast<Unk_SSGCachedEntity*>(static_cast<egf::Entity*>(spEntity))->SetCaching(true);
                spEntity->SetPropertyValue(0x770e5fc6, kAsset);
            }
        }
    }
}
MS2_REPLACE_METHOD(0x141739450, CSceneStateGame, FUN_141739450, 1057, 0x227E65F0);


void ToLower(CString& str);                           // normalise a name
Unk_Int3 FUN_1408a1430(NiPoint3 kPos);                      // the cube cell of a world position (C3: actionkeyobject.cpp's declaration)

// Packet 0x73: named field objects (state sync, remove).
// @0x141729250
void CSceneStateGame::OnLiftable(CInPacket& packet)
{
    int nMode = packet.ReadUInt8();
    switch (nMode)
    {
    case 0:
    {
        int nCount = packet.ReadInt32();
        efd::set<CString> names;
        for (int i = 0; i < nCount; i++)
        {
            CString strName = packet.ReadString();
            bool bEnable = packet.ReadUInt8() == 0 ? false : true;
            int nState = packet.ReadInt32();
            int nKind = packet.ReadUInt8();
            CString strA = packet.ReadUnicodeStringA();
            CString strB = packet.ReadUnicodeStringA();
            CString strC = packet.ReadUnicodeStringA();
            CString strD = packet.ReadUnicodeStringA();
            bool bFlag = packet.ReadBool();
            names.insert(strName);
            MS2Ptr<Unk_WsB_Lift> spObj = WorldService::GetInstance()->FindLiftByName(strName);   // C3: was FUN_141bc5a20; read through the Unk_SSGNamedObj view
            if (reinterpret_cast<MS2Ptr<Unk_SSGNamedObj>&>(spObj).get() != 0)
            {
                ((CLiftableObject*)reinterpret_cast<MS2Ptr<Unk_SSGNamedObj>&>(spObj).operator->())->FUN_1414477f0(strA, strB);
                ((CLiftableObject*)reinterpret_cast<MS2Ptr<Unk_SSGNamedObj>&>(spObj).operator->())->FUN_141447850(strC, strD);
                ((CLiftableObject*)reinterpret_cast<MS2Ptr<Unk_SSGNamedObj>&>(spObj).operator->())->SetKind(nState);
                ((CLiftableObject*)reinterpret_cast<MS2Ptr<Unk_SSGNamedObj>&>(spObj).operator->())->SetLiftEnabled(bEnable);
                ((CLiftableObject*)reinterpret_cast<MS2Ptr<Unk_SSGNamedObj>&>(spObj).operator->())->FUN_141447aa0(bFlag);
                ((CLiftableObject*)reinterpret_cast<MS2Ptr<Unk_SSGNamedObj>&>(spObj).operator->())->SetState(nKind);
            }
        }
        Unk_WsC_TagPtr list = WorldService::GetInstance()->FUN_141bd0420(0x32767dd);
        if (list.get() != 0)
        {
            for (POSITION pos = list->GetHeadPosition(); pos != 0; list->GetNext(pos))
            {
                egf::Entity* pEntity = list->GetAt(pos);
                efd::utf8string strId;
                efd::ParseHelper<efd::ID128>::ToString(pEntity->GetDataFileID(), strId);
                CString strName(strId.c_str());
                ToLower(strName);
                if (names.find(strName) == names.end())
                {
                    efd::SmartPointer<CubeMapInformationService> spService(egf::g_bapiContext.GetSystemServiceAs<CubeMapInformationService>());
                    efd::Point3 kPos = efd::Point3::ZERO;
                    pEntity->GetPropertyValue(0xfd95ca52, kPos);
                    Unk_Int3 kCell = FUN_1408a1430(reinterpret_cast<const NiPoint3&>(kPos));
                    ((CubeMapInformationService*)(spService).operator->())->FUN_1410c4b50(kCell, 0);
                    ((Unk_SSGWorld*)WorldService::GetInstance())->DestroyLiftByName(strName);
                }
            }
        }
    }
        break;
    case 2:
    {
        CString strName = packet.ReadString();
        bool bEnable = packet.ReadUInt8() == 0 ? false : true;
        int nState = packet.ReadInt32();
        int nKind = packet.ReadUInt8();
        MS2Ptr<Unk_WsB_Lift> spObj = WorldService::GetInstance()->FindLiftByName(strName);   // C3: was FUN_141bc5a20; read through the Unk_SSGNamedObj view
        if (reinterpret_cast<MS2Ptr<Unk_SSGNamedObj>&>(spObj).get() != 0)
        {
            ((CLiftableObject*)reinterpret_cast<MS2Ptr<Unk_SSGNamedObj>&>(spObj).operator->())->SetKind(nState);
            ((CLiftableObject*)reinterpret_cast<MS2Ptr<Unk_SSGNamedObj>&>(spObj).operator->())->SetLiftEnabled(bEnable);
            ((CLiftableObject*)reinterpret_cast<MS2Ptr<Unk_SSGNamedObj>&>(spObj).operator->())->SetState(nKind);
        }
    }
        break;
    case 3:
        WorldService::GetInstance()->FUN_141bc5420((Unk_WsB_Packet*)(CInPacket*)&(packet));
        break;
    case 4:
    {
        CString strName = packet.ReadString();
        ((Unk_SSGWorld*)WorldService::GetInstance())->DestroyLiftByName(strName);
    }
        break;
    }
}
MS2_REPLACE_METHOD(0x141729250, CSceneStateGame, OnLiftable, 2696, 0x7EC41E6F);

// Packet 0x79: riding (ride on / ride off / mount summon / passenger seats / ride flag).
// @0x14172a8f0
void CSceneStateGame::OnResponseRide(CInPacket& packet)
{
    int nMode = packet.ReadUInt8();
    if (nMode == 0)
    {
        int nId = packet.ReadInt32();
        MS2Ptr<RideOnAction> spAction = ReadRideOnAction(&static_cast<CInputStream&>(packet));
        PCBase* pActor = ((PCBase*)WorldService::GetInstance()->FUN_141bd1200(nId));
        if (pActor == 0)
            return;
        pActor->vfunc_120(spAction);
    }
    else if (nMode == 1)
    {
        int nId = packet.ReadInt32();
        PCBase* pActor = ((PCBase*)WorldService::GetInstance()->FUN_141bd1200(nId));
        if (pActor == 0)
            return;
        MS2Ptr<RideOffAction> spAction = ReadRideOffAction(&static_cast<CInputStream&>(packet));
        pActor->vfunc_121(spAction);
    }
    else if (nMode == 2)
    {
        int nId = packet.ReadInt32();
        PCBase* pActor = ((PCBase*)WorldService::GetInstance()->FUN_141bd1200(nId));
        if (pActor == 0)
            return;
        pActor->vfunc_121(MS2Ptr<RideOffAction>(0));
        if (pActor->GetClassID() == 0x6200004)
        {
            int nRideeId = packet.ReadInt32();
            __int64 nItemUid = packet.ReadInt64();
            MS2SvrPtr<CRideeData> spData = GetRideeData(nRideeId);
            if (spData != 0)
                pActor->vfunc_59(0x26, new StateSummonData(reinterpret_cast<void*>(nItemUid), 0), 0, 0);
        }
    }
    else if (nMode == 3)
    {
        int nOwnerId = packet.ReadInt32();
        int nRiderId = packet.ReadInt32();
        int nSeat = packet.ReadUInt8();
        CString strNode("");
        PC* pOwner = ((PC*)WorldService::GetInstance()->FindPCById(nOwnerId));
        if (pOwner == 0)
            return;
        pOwner->FUN_141676670(nRiderId, nSeat);
        MyPC* pMyPC = ((MyPC*)WorldService::GetInstance()->GetLocalPlayer());
        if (pMyPC != 0 && pMyPC->GetObjectId() == nRiderId)
        {
            efd::SmartPointer<Ridee> spRidee = pOwner->GetRidee();
            if (spRidee)
            {
                Unk_RiderPtr spModel = spRidee->GetData()->GetPassenger(nSeat);
                if (spModel != 0)
                    strNode = spModel->m_strRideBone;
            }
            MS2Ptr<StateHoldData> spHold = new StateHoldData;
            spHold->m_nTargetId = nOwnerId;
            spHold->m_strTargetName = strNode;
            pMyPC->vfunc_59(0x20, spHold, 0, 0);
        }
    }
    else if (nMode == 4)
    {
        int nOwnerId = packet.ReadInt32();
        int nRiderId = packet.ReadInt32();
        PC* pOwner = ((PC*)WorldService::GetInstance()->FindPCById(nOwnerId));
        if (pOwner == 0)
            return;
        pOwner->RemovePassenger(nRiderId);
        MyPC* pMyPC = ((MyPC*)WorldService::GetInstance()->GetLocalPlayer());
        if (pMyPC != 0 && pMyPC->FUN_14152e060() == nOwnerId)
            TSingleton<CameraMgr>::GetInstance()->SetTarget(reinterpret_cast<Unk_CameraTargetEntity*>(pMyPC), 1);
    }
    else if (nMode == 5)
    {
        int nOwnerId = packet.ReadInt32();
        PC* pOwner = ((PC*)WorldService::GetInstance()->FindPCById(nOwnerId));
        if (pOwner == 0)
            return;
        pOwner->ClearPassengers();
        MyPC* pMyPC = ((MyPC*)WorldService::GetInstance()->GetLocalPlayer());
        if (pMyPC != 0 && pMyPC->FUN_14152e060() == nOwnerId)
            TSingleton<CameraMgr>::GetInstance()->SetTarget(reinterpret_cast<Unk_CameraTargetEntity*>(pMyPC), 1);
    }
#ifndef MS2_GMS2
    else if (nMode == 6)
    {
        int nId = packet.ReadInt32();
        bool bFlag = packet.ReadUInt8();
        PC* pPC = ((PC*)WorldService::GetInstance()->FindPCById(nId));
        if (pPC == 0)
            return;
        pPC->FUN_1416642c0(bFlag);
        RideOnAction* pAction = pPC->GetRideOnAction().get();
        if (pAction != 0)
            pPC->GetRideOnAction()->m_b28 = bFlag;
    }
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x14172A8F0, CSceneStateGame, OnResponseRide, 2640, 0x4B945ADF);

#ifdef MS2_GMS2
// The player and the fitting doll take the pose state.
static inline void EnterDollPose(FittingDollPC* pDoll)
{
    MyPC* pMyPC = ((MyPC*)WorldService::GetInstance()->GetLocalPlayer());
    if (pMyPC != 0)
    {
        pMyPC->vfunc_59(0x22, 0, 0, 0);
        if (pDoll->GetCurStateId() != 0x22)
            pDoll->vfunc_59(0x22, 0, 0, 0);
    }
}
#endif  // MS2_GMS2

// Packet 0x7b: fitting dolls (housing mannequins).
// @0x14172b350
void CSceneStateGame::OnFittingDoll(CInPacket& packet)
{
    int nMode = packet.ReadUInt8();
    if (nMode == 4)
        return;
    if (nMode == 5)
        return;
    if (nMode == 0)
    {
        MS2Ptr<FittingDollData> spDoll(new FittingDollData());
        spDoll->kind = packet.ReadInt32();
        spDoll->instanceId = packet.ReadInt64();
        spDoll->field28 = packet.ReadInt32();
        reinterpret_cast<Vector3&>(spDoll->position) = packet.ReadVector3();
        reinterpret_cast<Vector3&>(spDoll->rotation) = packet.ReadVector3();
        spDoll->field44 = packet.ReadUInt8();
        if (spDoll->field44 != 0)
        {
            spDoll->field48 = packet.ReadInt32();
            for (unsigned __int64 i = 0; i < static_cast<unsigned int>(spDoll->field48); i++)
            {
                int nItemId = packet.ReadInt32();
                __int64 nItemUid = packet.ReadInt64();
#ifndef MS2_GMS2
                int nSlot = packet.ReadUInt8();
#else   // MS2_GMS2
                CString nSlot = packet.ReadUnicodeStringA();
#endif  // !MS2_GMS2
                int nRarity = packet.ReadInt32();
                MS2Ptr<CItem> spItem(new CItem());
                if (!spItem->FUN_140523c40(nItemId, nRarity, 0))
                    return;
                spItem->ReadFromStream(packet);
                spItem->SetObjectId(spDoll->kind);
                spItem->SetItemUid(nItemUid);
#ifndef MS2_GMS2
                spItem->FUN_140526c10(nSlot);
#else   // MS2_GMS2
                spItem->SetEquipSlotName(nSlot);
#endif  // !MS2_GMS2
                spDoll->items.Add(spItem);
            }
        }
        CubeMapInformationService* pCubeMap = egf::g_bapiContext.GetSystemServiceAs<CubeMapInformationService>();
        pCubeMap->FUN_1410cb4c0(spDoll);
    }
    else if (nMode == 1)
    {
        int nId = packet.ReadInt32();
        WorldService::GetInstance()->FUN_141bbbcf0(nId, 0);
    }
    else if (nMode == 6)
    {
        __int64 nOwnerUid = packet.ReadInt64();
        int nItemId = packet.ReadInt32();
        __int64 nItemUid = packet.ReadInt64();
#ifndef MS2_GMS2
        int nSlot = packet.ReadUInt8();
#else   // MS2_GMS2
        CString nSlot = packet.ReadUnicodeStringA();
#endif  // !MS2_GMS2
        int nRarity = packet.ReadInt32();
        MS2Ptr<CItem> spItem(new CItem());
        if (!spItem->FUN_140523c40(nItemId, nRarity, 0))
            return;
        FittingDollPC* pDoll = ((class FittingDollPC*)GetMyPC((class Unk_QueryObj*)(((PCBase*)WorldService::GetInstance()->FUN_141bd1530(nOwnerUid)))));
        if (pDoll != 0)
        {
            spItem->SetObjectId(pDoll->GetObjectId());
            spItem->SetItemUid(nItemUid);
#ifndef MS2_GMS2
            spItem->FUN_140526c10(nSlot);
#else   // MS2_GMS2
            spItem->SetEquipSlotName(nSlot);
#endif  // !MS2_GMS2
            spItem->ReadFromStream(packet);
            pDoll->vfunc_127(spItem.get(), 0);
        }
        DAT_143af25f8 = 1;
    }
    else if (nMode == 7)
    {
        __int64 nOwnerUid = packet.ReadInt64();
#ifndef MS2_GMS2
        int nSlot = packet.ReadUInt8();
#else   // MS2_GMS2
        CString nSlot = packet.ReadUnicodeStringA();
#endif  // !MS2_GMS2
        FittingDollPC* pDoll = ((class FittingDollPC*)GetMyPC((class Unk_QueryObj*)(((PCBase*)WorldService::GetInstance()->FUN_141bd1530(nOwnerUid)))));
        if (pDoll != 0)
        {
            int nKind = 0;
            if (pDoll->FUN_14121c710() != 0)
                nKind = 1;
            MS2Ptr<CEquipItem> spEquip = pDoll->GetEquipBySlotKind(nSlot /*GMS2 GetSlotType(nSlot)*/, nKind);
            bool bSame = static_cast<bool>(spEquip.get()) && spEquip->GetItem()->FUN_140527a20 /*GMS2 GetWornSlotName*/() == nSlot;
            if (bSame)
                pDoll->vfunc_128(spEquip->GetItem().get(), 0);
        }
        DAT_143af25f8 = 1;
    }
    else if (nMode == 8)
    {
        if (FUN_140166410()->IsFeatureEnabled(0xd4))
        {
            __int64 nOwnerUid = packet.ReadInt64();
            bool bPose = true;
            int nResult = packet.ReadInt32();
            switch (nResult)
            {
            case 0x17:
                FUN_140d73bc0(0x86c, 0, 0, L"");
                break;
            case 0x18:
                FUN_140d73bc0(0x86d, 0, 0, L"");
                break;
            case 0x19:
                bPose = false;
                break;
            default:
                MS2_ASSERT_AT(0x1d7d, 0);
            }
            if (bPose)
            {
                FittingDollPC* pDoll = ((class FittingDollPC*)GetMyPC((class Unk_QueryObj*)(((PCBase*)WorldService::GetInstance()->FUN_141bd1530(nOwnerUid)))));
                if (pDoll != 0)
                {
#ifndef MS2_GMS2
                    MyPC* pMyPC = ((MyPC*)WorldService::GetInstance()->GetLocalPlayer());
                    if (pMyPC != 0)
                    {
                        pMyPC->vfunc_59(0x22, 0, 0, 0);
                        if (pDoll->GetCurStateId() != 0x22)
                            pDoll->vfunc_59(0x22, 0, 0, 0);
                    }
#else   // MS2_GMS2
                    EnterDollPose(pDoll);
#endif  // !MS2_GMS2
                }
            }
        }
    }
    else if (nMode == 0xb)
    {
        int nId = packet.ReadInt32();
        FUN_14121b840(nId);
    }
}
MS2_REPLACE_METHOD(0x14172B350, CSceneStateGame, OnFittingDoll, 3596, 0x220A03F9);

// @0x14172c170
void CSceneStateGame::OnGuideObject(CInPacket& packet)
{
    int nMode = packet.ReadUInt8();
    if (nMode == 0)
    {
        int nType = static_cast<unsigned short>(packet.ReadInt16());
        int nGuideId = packet.ReadInt32();
        __int64 nOwnerUid = packet.ReadInt64();
        Vector3 ptPos = packet.ReadVector3();
        Vector3 ptDir = packet.ReadVector3();
        PCBase* pOwner = ((PCBase*)WorldService::GetInstance()->FUN_141bd1530(nOwnerUid));
        if (pOwner == 0)
            return;
        efd::SmartPointer<CGuideObject> spGuide(0);
        if (nType == 0)
        {
            int nItemId = static_cast<int>(packet.ReadInt64());
            efd::SmartPointer<CConstructionGuideObject> spBuild = EE_NEW CConstructionGuideObject;
            if (spBuild->FUN_1410a1ee0(nGuideId, reinterpret_cast<efd::Point3&>(ptPos), reinterpret_cast<efd::Point3&>(ptDir), pOwner, nItemId) == 0)
                return;
            spGuide = spBuild;
        }
        else if (nType == 1)
        {
            efd::SmartPointer<CFishingGuideObject> spFish = EE_NEW CFishingGuideObject;
            if (spFish->vfunc_124(nGuideId, reinterpret_cast<efd::Point3&>(ptPos), reinterpret_cast<efd::Point3&>(ptDir), pOwner) == 0)
                return;
            spGuide = spFish;
        }
        else if (nType == 2)
        {
#ifndef MS2_GMS2
            int nTimeMode = WorldService::GetInstance()->GetObjectKind((Unk_WsC_GameObj*)(PCBase*)(pOwner));
            int nStartTick = reinterpret_cast<CMainSystem*>(Unk_ServerClock::GetInstance())->GetTimeByKind(nTimeMode);
#else   // MS2_GMS2
#endif  // !MS2_GMS2
            MS2Ptr<Unk_SkillMagicInfo> spInfo(new Unk_SkillMagicInfo);
            spInfo->m_nTagId = packet.ReadInt64();
            spInfo->m_nSkillId = packet.ReadInt32();
            spInfo->m_nLevel = packet.ReadInt16();
            spInfo->m_nSrcLevel = packet.ReadUInt8();
            spInfo->m_nSrcIndex = packet.ReadUInt8();

#ifdef MS2_GMS2
            spInfo->m_n30 = packet.ReadInt32();
#endif  // MS2_GMS2
            unsigned char nCount = packet.ReadUInt8();
            for (unsigned char i = 0; i < nCount; i++)
            {
                __int64 nTagSub = packet.ReadInt64();
                unsigned char n84 = packet.ReadUInt8();
                Unk_MagicTagPtr spTag(reinterpret_cast<Unk_FcTag*>(new Unk_MagicTag));
                if (reinterpret_cast<SkillTargetRecord*>(spTag.operator->())->Init(spInfo->m_nTagId, nTagSub, pOwner->GetObjectId(), 0, spInfo->m_nSkillId,
                        spInfo->m_nLevel, spInfo->m_nSrcLevel, ptDir, 0, n84, spInfo->m_nSrcIndex, 0))
                {
                    spTag->m_nStartTick = nStartTick /*GMS2 spInfo->m_n30*/;
                    spInfo->m_tags.AddTail(spTag);
                }
            }
            efd::SmartPointer<CSkillMagicControlGuide> spSkill = EE_NEW CSkillMagicControlGuide;
            if (spSkill->FUN_1410a5ea0(nGuideId, reinterpret_cast<efd::Point3&>(ptPos), reinterpret_cast<efd::Point3&>(ptDir), pOwner, spInfo) == 0)
                return;
#ifndef MS2_GMS2
            WorldService::GetInstance()->AddRefObject(spSkill);
#endif  // !MS2_GMS2
            spGuide = spSkill;
        }
        if (!spGuide)
            return;
        spGuide->vfunc_127();
        WorldService::GetInstance()->OnObjectCreated(spGuide, 0, 1);
    }
    else if (nMode == 1)
    {
        int nGuideId = packet.ReadInt32();
        __int64 nOwnerUid = packet.ReadInt64();
        PCBase* pOwner = ((PCBase*)WorldService::GetInstance()->FUN_141bd1530(nOwnerUid));
        if (pOwner == 0)
            return;
        GameObject* pObj = ((GameObject*)WorldService::GetInstance()->FindObjectById(nGuideId));
        if (pObj == 0)
            return;
        CGuideObject* pGuide = efd::DynamicCast<CGuideObject>(pObj);
        if (pGuide == 0)
            return;
        pGuide->vfunc_128();
        WorldService::GetInstance()->FUN_141bbbcf0(nGuideId, 0);
        MyPC* pMyPC = (MyPC*)efd::DynamicCast<Unk_AkoMyPC, PCBase>(pOwner);
        if (pMyPC != 0 && pMyPC->GetActiveCubeCraft() != 0)
        {
            pMyPC->SendCraftModeOff();
            FUN_141275260(0xbb2, 1, 1);
        }
    }
    else if (nMode == 2)
    {
        int nGuideId = packet.ReadInt32();
        GameObject* pObj = ((GameObject*)WorldService::GetInstance()->FindObjectById(nGuideId));
        if (pObj == 0)
            return;
        CGuideObject* pGuide = efd::DynamicCast<CGuideObject>(pObj);
        if (pGuide == 0)
            return;
        pGuide->vfunc_129(&packet);
    }
#ifndef MS2_GMS2
    else if (nMode == 3)
    {
        int nGuideId = packet.ReadInt32();
        __int64 nOwnerUid = packet.ReadInt64();
        PCBase* pOwner = ((PCBase*)WorldService::GetInstance()->FUN_141bd1530(nOwnerUid));
        if (pOwner == 0)
            return;
        CSkillMagicControlGuide* pSkill = ((class PC*)(class PCBase*)(pOwner))->GetSkillMagicControlGuide();
        if (pSkill == 0)
            return;
        if (pSkill->GetObjectId() != nGuideId)
            return;
        pSkill->ReleaseGuide();
    }
#else   // MS2_GMS2
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x14172C170, CSceneStateGame, OnGuideObject, 3949, 0x6D5C85AE);

#ifdef MS2_GMS2
// the lookups this unit calls instead of expanding them
#define MS2_GMS2_SSG_CALLED(T) \
template <> __declspec(noinline) T* Unk_SSGGetDialog<T>(int nId) \
{ \
    if (((Unk_SSGUIMgr*)TSingleton<CUIService>::GetInstance())) \
    { \
        MS2Ptr<UIObject> p = TSingleton<CUIService>::GetInstance()->FindObject((eUIClassID)(nId)); \
        if (p.get()) \
            return dynamic_cast<T*>((UIObject*)p); \
    } \
    return 0; \
}
MS2_GMS2_SSG_CALLED(UIAdventureLevelDialog)
MS2_GMS2_SSG_CALLED(UIArcadeLifeBar)
MS2_GMS2_SSG_CALLED(UIDarkStreamResultDialog)
MS2_GMS2_SSG_CALLED(UIHomeResizeDialog)
MS2_GMS2_SSG_CALLED(UIIndividualPvPDialog)
MS2_GMS2_SSG_CALLED(UINoticeDialog)
#undef MS2_GMS2_SSG_CALLED

template <> __declspec(noinline) UIExpBar* Unk_SSGGetUI<UIExpBar>()
{
    CUIService* pMgr = TSingleton<CUIService>::GetInstance();
    if (pMgr == 0)
        return 0;
    MS2Ptr<UIObject> p = pMgr->FindObject((eUIClassID)(UIExpBar::Id()));
    if (p.IsNull())
        return 0;
    return dynamic_cast<UIExpBar*>((UIObject*)p);
}

template <> __declspec(noinline) UIAdventureLevelExpBar* Unk_GsFindUI<UIAdventureLevelExpBar>(eUIClassID nId)
{
    if (TSingleton<CUIService>::GetInstance() != 0)
    {
        MS2Ptr<UIObject> spFound = TSingleton<CUIService>::GetInstance()->FindObject(nId);
        if (spFound.get() != 0)
            return (UIAdventureLevelExpBar*)dynamic_cast<UIAdventureLevelExpBar*>((UIObject*)spFound);
    }
    return 0;
}
#endif  // MS2_GMS2
