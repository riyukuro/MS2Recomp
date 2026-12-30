// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). Quest manager object.
// MS2-UNIT: client\ms2\questmanager.cpp#2
// MS2-RANGE: 0x1416c7fd0-0x1416e3800 .text$mn
// MS2-RANGE: 0x1400fe8a0-0x1400feaa0 .text$di
// MS2-RANGE: 0x142cb5990-0x142cb5aa0 .text$yd
// MS2-PIN: ?FUN_1416d2910@CQuestManager@@QEAAHIAEAV?$list@V?$list@IV?$allocator@I@std@@@std@@V?$allocator@V?$list@IV?$allocator@I@std@@@std@@@2@@std@@H@Z 0x1416d2910
// MS2-PIN: ??0Unk_QmNpcQuestSort@@QEAA@I@Z 0x1416dbb80
// MS2-PIN: ??RUnk_QmNpcQuestSort@@QEBA_NAEBUUnk_QmNpcQuestEntry@@0@Z 0x1416dcda0
// MS2-PIN: ??R<lambda_ffd9fd9b7ed9f8dca7c54b6016c3fa67>@@QEBAXV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@Z 0x1416dcb40
// MS2-PIN: ??R<lambda_32cce3d07944f0fc8bfd10ee14b4b6f1>@@QEBAXAEBV?$list@IV?$allocator@I@std@@@std@@@Z 0x1416dcb90
// MS2-PIN: ??0<lambda_ffd9fd9b7ed9f8dca7c54b6016c3fa67>@@QEAA@AEBH@Z 0x1416dad20
// MS2-PIN: ??0<lambda_32cce3d07944f0fc8bfd10ee14b4b6f1>@@QEAA@AEBH@Z 0x1416dad40
// MS2-PIN: ??_7CQuestManager@@6B?$TSingleton@VCQuestManager@@@@@ 0x142f57498
// MS2-PIN: ??R<lambda_6350e5a2645340f9cbac3e1d2031332b>@@QEBA_NH@Z 0x1416dcd00
// MS2-PIN: ?GetQuestIdsByStates@CQuestManager@@QEAAXAEAV?$vector@IV?$allocator@I@std@@@std@@V?$vector@W4Unk_QmQuestState@@V?$allocator@W4Unk_QmQuestState@@@std@@@3@HH@Z 0x1416cb4d0
// MS2-PIN: ?_Unchecked_begin@?$vector@IV?$allocator@I@std@@@std@@QEBAPEBIXZ 0x1416e1dd0
// MS2-PIN: ?_Unchecked_end@?$vector@IV?$allocator@I@std@@@std@@QEBAPEBIXZ 0x1416e1e70
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??$?8PEAVCQuestManager@@P80@EAAXAEAVCInPacket@@@Z@std@@YA_NAEBU?$pair@PEAVCQuestManager@@P81@EAAXAEAVCInPacket@@@Z@0@0@Z 0x1416d4a40 ; prop
// MS2-PIN: ??$?8PEAVCQuestManager@@P80@EAAXPEAVNotifyObject@@@Z@std@@YA_NAEBU?$pair@PEAVCQuestManager@@P81@EAAXPEAVNotifyObject@@@Z@0@0@Z 0x1416d4ab0 ; prop
// MS2-PIN: ??0?$DelegateImpl@U?$pair@PEAVCQuestManager@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@QEAA@AEBV01@@Z 0x1416daf60 ; unique
// MS2-PIN: ??0?$MS2Ptr@VCQuest@@@@QEAA@PEAVCQuest@@@Z 0x1416db050 ; unique
// MS2-PIN: ?IsEmpty@?$CAtlArray@IV?$CElementTraits@I@ATL@@@ATL@@QEBA_NXZ 0x1416dc1d0 ; unique
// MS2-PIN: ?SetStartTime@CQuest@@QEAAX_J@Z 0x1416ded20 ; unique
// MS2-PIN: ?Set68@CQuest@@QEAAXH@Z 0x1416dedb0 ; unique
// MS2-PIN: ?vfunc_1@?$DelegateImpl@U?$pair@PEAVCQuestManager@@P81@EAAXAEAVCInPacket@@@Z@std@@@?$Delegate@$$A6AXAEAVCInPacket@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x1416e2750 ; unique
// MS2-PIN: ?vfunc_1@?$DelegateImpl@U?$pair@PEAVCQuestManager@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x1416e27b0 ; unique
// MS2-PIN: ?vfunc_2@?$DelegateImpl@U?$pair@PEAVCQuestManager@@P81@EAAXAEAVCInPacket@@@Z@std@@@?$Delegate@$$A6AXAEAVCInPacket@@@Z@@UEAAXAEAVCInPacket@@@Z 0x1416e31b0 ; unique
// MS2-PIN: ?vfunc_2@?$DelegateImpl@U?$pair@PEAVCQuestManager@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEAAXPEAVNotifyObject@@@Z 0x1416e31e0 ; unique
// MS2-PIN: ??$Call@VCQuestManager@@P81@EAAXAEAVCInPacket@@@Z@?$DelegateImpl@U?$pair@PEAVCQuestManager@@P81@EAAXAEAVCInPacket@@@Z@std@@@?$Delegate@$$A6AXAEAVCInPacket@@@Z@@CAXAEAU?$pair@PEAVCQuestManager@@P81@EAAXAEAVCInPacket@@@Z@std@@AEAVCInPacket@@@Z 0x1416e3210 ; prop
// MS2-PIN: ??$Call@VCQuestManager@@P81@EAAXPEAVNotifyObject@@@Z@?$DelegateImpl@U?$pair@PEAVCQuestManager@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@CAXAEAU?$pair@PEAVCQuestManager@@P81@EAAXPEAVNotifyObject@@@Z@std@@PEAVNotifyObject@@@Z 0x1416e3250 ; prop
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVCQuestManager@@P81@EAAXAEAVCInPacket@@@Z@std@@@?$Delegate@$$A6AXAEAVCInPacket@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x1416e3290 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVCQuestManager@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x1416e32f0 ; unique
// MS2-PINS-END tplpin
// destroy<list<unsigned>> has no copy in this range: the exe folds it with destroy<list<int>> 0x141370410 (ICF,
// usercommandcli; calls list<int>'s ??_G 0x141371390, size 0x10). 0x1416da140 is destroy<pair<int const,
// MS2Ptr<CQuest>>> (called from the map's _Tree code; calls the pair's ??_G 0x1416dd010, size 0x18).
// MS2-PIN: ??$destroy@U?$pair@$$CBHV?$MS2Ptr@VCQuest@@@@@std@@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBHV?$MS2Ptr@VCQuest@@@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBHV?$MS2Ptr@VCQuest@@@@@std@@PEAX@std@@@1@QEAU?$pair@$$CBHV?$MS2Ptr@VCQuest@@@@@1@@Z 0x1416da140
// MS2-PIN: ??$?0AEBU?$less@H@std@@U_Zero_then_variadic_args_t@1@@?$_Compressed_pair@U?$less@H@std@@V?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBHV?$MS2Ptr@VCQuest@@@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$MS2Ptr@VCQuest@@@@@std@@@std@@@2@$00@2@$00@std@@QEAA@U_One_then_variadic_args_t@1@AEBU?$less@H@1@$$QEAU_Zero_then_variadic_args_t@1@@Z 0x1416d4530
// MS2-PIN: ??$_Insert_at@_KU_Not_a_node_tag@std@@@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@IEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@_K@std@@@std@@@1@_NPEAU?$_Tree_node@_KPEAX@1@$$QEA_KU_Not_a_node_tag@1@@Z 0x1416d6b40
// MS2-PIN: ??$_Insert_nohint@_KU_Not_a_node_tag@std@@@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@_K@std@@@std@@@std@@_N@1@_N$$QEA_KU_Not_a_node_tag@1@@Z 0x1416d7ef0
// MS2-PIN: ?_Swap_all@?$_Tree_comp_alloc@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@QEAAXAEAV12@@Z 0x1416e18d0
// MS2-PIN: ?TraceQuestPath@CQuestManager@@QEAAHHIIAEAV?$list@IV?$allocator@I@std@@@std@@AEAV?$list@V?$list@IV?$allocator@I@std@@@std@@V?$allocator@V?$list@IV?$allocator@I@std@@@std@@@2@@3@PEAV43@@Z 0x1416d40a0
// MS2-PIN: ??$_Insert_range@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@I@std@@@std@@@std@@@?$list@IV?$allocator@I@std@@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@I@std@@@std@@U_Iterator_base0@2@@1@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@I@std@@@std@@@1@1Uforward_iterator_tag@1@@Z 0x1416d8300
// MS2-PIN: ??$_Insert_range@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@I@std@@@std@@@std@@@?$list@IV?$allocator@I@std@@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@I@std@@@std@@U_Iterator_base0@2@@1@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@I@std@@@std@@@1@1Uforward_iterator_tag@1@@Z 0x1416d83c0
// MS2-PIN: ??0?$MS2Ptr@VCQuest@@@@QEAA@PEAVCQuest@@@Z 0x1416db050
// MS2-PIN: ?SetStartTime@CQuest@@QEAAX_J@Z 0x1416ded20
// MS2-PIN: ?Set68@CQuest@@QEAAXH@Z 0x1416dedb0
// MS2-PIN: ?_Assign_rv@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@QEAAX$$QEAV12@U?$integral_constant@_N$00@2@@Z 0x1416df0c0
// MS2-PIN: ?_Move_alloc@?$_Tree_comp_alloc@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@_KPEAX@std@@@2@@Z 0x1416e1250
// MS2-PIN: ??$?0AEBIAEB_K$0A@@?$pair@I_J@std@@QEAA@AEBIAEB_K@Z 0x1416d46a0
// MS2-PIN: ??$_Buy_if_not_node@_K@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@_KPEAX@1@U_Not_a_node_tag@1@$$QEA_K@Z 0x1416d5040
// MS2-PIN: ??$_Buynode@AEB_K@?$_List_buy@_KV?$allocator@_K@std@@@std@@QEAAPEAU?$_List_node@_KPEAX@1@PEAU21@0AEB_K@Z 0x1416d5260
// MS2-PIN: ??$_Buynode@_K@?$_Tree_comp_alloc@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@_KPEAX@1@$$QEA_K@Z 0x1416d52f0
// MS2-PIN: ??$insert@$0A@$0A@@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@_K@std@@@std@@@std@@_N@1@$$QEA_K@Z 0x1416da690
// MS2-PIN: ??4?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z 0x1416dc100
// MS2-PIN: ?_Freenode@?$_List_buy@_KV?$allocator@_K@std@@@std@@QEAAXPEAU?$_List_node@_KPEAX@2@@Z 0x1416e0810
// MS2-PIN: ??$forward@AEAV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@_K@std@@@std@@@std@@@std@@YAAEAV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@_K@std@@@std@@@0@AEAV10@@Z 0x1416da5c0
// MS2-PIN: ??0?$DelegateImpl@U?$pair@PEAVCQuestManager@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@QEAA@AEBV01@@Z 0x1416daf60
// MS2-PIN: ??0?$DelegateImpl@U?$pair@PEAVCQuestManager@@P81@EAAXAEAVCInPacket@@@Z@std@@@?$Delegate@$$A6AXAEAVCInPacket@@@Z@@QEAA@AEBV01@@Z 0x1416daec0
// MS2-PIN: ??F?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@I@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ 0x1416dc9f0
// MS2-PIN: ??$Call@VCQuestManager@@P81@EAAXAEAVCInPacket@@@Z@?$DelegateImpl@U?$pair@PEAVCQuestManager@@P81@EAAXAEAVCInPacket@@@Z@std@@@?$Delegate@$$A6AXAEAVCInPacket@@@Z@@CAXAEAU?$pair@PEAVCQuestManager@@P81@EAAXAEAVCInPacket@@@Z@std@@AEAVCInPacket@@@Z 0x1416e3210
// MS2-PIN: ??$Call@VCQuestManager@@P81@EAAXPEAVNotifyObject@@@Z@?$DelegateImpl@U?$pair@PEAVCQuestManager@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@CAXAEAU?$pair@PEAVCQuestManager@@P81@EAAXPEAVNotifyObject@@@Z@std@@PEAVNotifyObject@@@Z 0x1416e3250
// MS2-PIN: ?IsEmpty@?$CAtlArray@IV?$CElementTraits@I@ATL@@@ATL@@QEBA_NXZ 0x1416dc1d0
// MS2-PIN: ??R<lambda_df06528fad7761efa3e453193cccf6d6>@@QEBAXH@Z 0x1416dcd40
// MS2-PIN: ??F?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$list@IV?$allocator@I@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ 0x1416dca10
// MS2-PIN: ?_Unchecked_erase@?$list@V?$list@IV?$allocator@I@std@@@std@@V?$allocator@V?$list@IV?$allocator@I@std@@@std@@@2@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$list@IV?$allocator@I@std@@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z 0x1416e1f10
// MS2-PIN: ?vfunc_1@?$DelegateImpl@U?$pair@PEAVCQuestManager@@P81@EAAXAEAVCInPacket@@@Z@std@@@?$Delegate@$$A6AXAEAVCInPacket@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x1416e2750
// MS2-PIN: ?vfunc_1@?$DelegateImpl@U?$pair@PEAVCQuestManager@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x1416e27b0
// MS2-PIN: ?vfunc_2@?$DelegateImpl@U?$pair@PEAVCQuestManager@@P81@EAAXAEAVCInPacket@@@Z@std@@@?$Delegate@$$A6AXAEAVCInPacket@@@Z@@UEAAXAEAVCInPacket@@@Z 0x1416e31b0
// MS2-PIN: ?vfunc_2@?$DelegateImpl@U?$pair@PEAVCQuestManager@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEAAXPEAVNotifyObject@@@Z 0x1416e31e0
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVCQuestManager@@P81@EAAXAEAVCInPacket@@@Z@std@@@?$Delegate@$$A6AXAEAVCInPacket@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x1416e3290
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVCQuestManager@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x1416e32f0
// MS2-PIN: ??0?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$MS2Ptr@VCQuest@@@@@std@@@std@@@std@@QEAA@XZ 0x1416db570
// MS2-PIN: ?_Unchecked_erase@?$list@IV?$allocator@I@std@@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@I@std@@@std@@U_Iterator_base0@2@@2@@Z 0x1416e1e90
// MS2-PIN: ??$?0$$V@?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBHV?$MS2Ptr@VCQuest@@@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$MS2Ptr@VCQuest@@@@@std@@@std@@@2@$00@std@@QEAA@U_Zero_then_variadic_args_t@1@@Z 0x1416d4310
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\questmanager.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include <atlcoll.h>   // CAtlArray<unsigned> ctor/dtor belong to earlier objects (see the MS2Ptr<CQuest> note below); declared before any include instantiates them
#ifndef MS2_GMS2
template<> ATL::CAtlArray<unsigned>::CAtlArray() throw();
template<> ATL::CAtlArray<unsigned>::~CAtlArray() throw();
#endif  // !MS2_GMS2
#include "questmanager_2.h"
#include "questmanager_1.h"
#include "pcbase.h"
#include "guildmanager.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/delegate.h"
#include "ms2/placeholder/header_statics_a.h"
#include "ms2/placeholder/cmypckeyinputcontroller.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "worldservice.h"
#include "statemanager.h"
#include "achievemanager.h"
#include "ms2/placeholder/clientconstants.h"
#include "ms2/placeholder/notifygameeventchanged.h"
#include "ms2/placeholder/notifychange.h"
#include "ms2/placeholder/questkinds.h"
#include "ms2/placeholder/cproxygameobject.h"
#include "ms2/commonfiles/fieldmetatable.h"
#include "ms2/placeholder/citem.h"
#include "ms2/client/ms2/uidialog.h"
#include "ms2/client/ms2/inventory.h"
#include "ms2/client/ms2/uiquesteventlistener.h"
#include "ms2/commonfiles/learningquesttable.h"
#include "ms2/commonfiles/chapterbooktable.h"
#include "ms2/commonfiles/contentshutdown.h"
#include "ms2/placeholder/nipoint3.h"
#include <NiPoint3.h>
#include "ms2/commonfiles/fielddata.h"
#include "ms2/ms2format.h"
#include "ms2/placeholder/fittingdollpc.h"
#include "ms2/placeholder/cequipitem.h"
#include "ms2/placeholder/sidepopuptalkparam.h"
#include "ms2/client/ms2/uirewardnotify.h"
#include "ms2/commonfiles/timeutil.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/placeholder/notifysystem.h"
#include "ms2/client/ms2/guildmanager.h"
#include "ms2/client/ms2/statemanager.h"
#include "ms2/commonfiles/questdatatable.h"
#include "ms2/client/ms2/uisidepopuptalk.h"
#include "ms2/placeholder/uitalkmanager.h"
#include "ms2/commonfiles/scriptptr.h"           // C3: Unk_ScriptPtr<CTalkScript>
#include "ms2/commonfiles/itemdatatable.h"
#include "ms2/commonfiles/dungeonroom.h"
#include "ms2/client/ms2/effectservice.h"
#include "ms2/client/ms2/uiservice.h"
#include "ms2/placeholder/cgameoption.h"
#include "ms2/commonfiles/questmasktable.h"
#include "ms2/placeholder/wcformat.h"
#include "ms2/placeholder/formatstringid.h"
#include "ms2/placeholder/packethandlermanager.h"  // C3: PacketHandlerManager::RegisterHandler/UnregisterHandler
#include "ms2/commonfiles/fieldmissiontable.h"  // C3: was a local member view
#include "ms2/placeholder/gfxservice.h"  // C3: was a local member view
#include "ms2/commonfiles/masterytable.h"  // C3: was a local member view
#include "ms2/client/ms2/dungeonrecordcli.h"  // C3: was a local member view
#include "ms2/client/ms2/mentoringmanager.h"  // C3: was a local member view
class CUserMail { public: static __int64 GetGFxSceneService(); };  // C3: member view (0x1408e57f0, the scene-service global)

// These instances belong to earlier objects, not the look-alike destructors for other quest pointer types in this object's COMDAT tail.
#ifndef MS2_GMS2
template<> MS2Ptr<CQuest>::~MS2Ptr();
template<> bool MS2Ptr<CQuest>::IsNull() const;
template<> size_t ATL::CAtlArray<unsigned>::GetCount() const throw();
#endif  // !MS2_GMS2
#include "ms2/placeholder/cguidemanager.h"
#include "ms2/commonfiles/famegradedata.h"
#include "ms2/client/ms2/equipment.h"
#include "ms2/commonfiles/gamerule.h"
#include "ms2/placeholder/effectquery.h"
#include "ms2/commonfiles/gameeventuservalue.h"
// C3: only MS2Ptr<CQuest> takes the generic bodies here; the other pointees stay external, as before.
extern template class MS2Ptr<class CAchieve>;
extern template class MS2Ptr<class CChapterBookData>;
extern template class MS2Ptr<class CConditionCommonData>;
extern template class MS2Ptr<class CEquipItem>;
extern template class MS2Ptr<class CFieldMissionReward>;
extern template class MS2Ptr<class CGuildMember>;
extern template class MS2Ptr<class CItem>;
extern template class MS2Ptr<class CLearningQuestData>;
#ifndef MS2_GMS2
extern template class MS2Ptr<class CPortal>;
#else   // MS2_GMS2
template <> __forceinline MS2Ptr<class CPortal>::~MS2Ptr() { Release(); }
#endif  // !MS2_GMS2
extern template class MS2Ptr<class CProxyGameObject>;
extern template class MS2Ptr<class CQuestData>;
extern template class MS2Ptr<class CTalkScript>;
extern template class MS2Ptr<class DungeonRoom>;
#ifndef MS2_GMS2
extern template class MS2Ptr<class SidePopupTalkParam>;
#else   // MS2_GMS2
template <> __forceinline MS2Ptr<class SidePopupTalkParam>::~MS2Ptr() { Release(); }
#endif  // !MS2_GMS2
extern template class MS2Ptr<class StampEventContext>;
extern template class MS2Ptr<class UIObject>;
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/tptr.h"

#ifdef MS2_GMS2
#include "ms2/placeholder/cmainsystem.h"
#endif  // MS2_GMS2


static UICommon::CMyPCKeyInputController s_keyController;
static CString s_completeSound = "quest_complete";
static CString s_progressSound = "quest_progress";

// External services use declarations until their classes are recovered.
class Unk_NametagTrophy* GetAchieveManager();   // C3: was GetAchieveManager
// The npc talk manager.
class Unk_QmTalkManager : public UITalkManager {};
// The group reward row handle.
class Unk_QmRewardGrade { public: virtual void vfunc_0(); virtual int vfunc_1(); };
class Unk_QmGroupReward {
public:
    char m_pad_00[0x18];
    int m_kind;                                 // +0x18 1 = item
    char m_pad_1c[0x38 - 0x1c];
    Unk_QmRewardGrade m_reward;                 // +0x38
    int m_itemId;                               // +0x40
#ifndef MS2_GMS2
#else   // MS2_GMS2
    int m_nGrade;                               // +0x44
#endif  // !MS2_GMS2
};
#ifndef MS2_GMS2
template <class T> int Unk_ArrayFind(const ATL::CAtlArray<T>& rArray, const T& rValue);   // index of the value, -1 if absent (0x140408410)
#else   // MS2_GMS2
template <class T> __forceinline int Unk_ArrayFind(const ATL::CAtlArray<T>& rArray, const T& rValue)
{
    for (int i = 0; i < (int)rArray.GetCount(); i++)
        if (rArray[i] == rValue)
            return i;
    return -1;
}
#endif  // !MS2_GMS2
int GetFamePoints(Unk_FameAlliance nAlliance);   // the player's fame points
class Unk_EmoNpcTable* GetFameTable();   // C3: was GetFameTable
class Unk_MData* FUN_1409670c0();   // C3: was FUN_1409670c0
void* FUN_140764020();   // C3: was FUN_140764020
int GetServerTick();   // C3: was GetServerTick
int FUN_14074bc90(int questId);
bool FUN_1409312f0();
class Unk_Restrictions* FUN_1409331e0();   // C3: was FUN_1409331e0
CStringW GetQuestName(int);
CStringW GetStringCommonByKey(const CStringW&);
void ShowSystemNotice(const CStringW&, int, int);
void FUN_1410943b0(class PCBase*, int);   // C3: was FUN_1410943b0
class Unk_QgQuestTable : public QuestDataTable {
};
// C3: Unk_QuestDungeonRecord = DungeonRecordManagerCli, Unk_QuestNotifyState = CMyCharacter (GetRecord 0x140d9f2c0)






class CMyCharacter* GetMyCharacter();   // C3: was GetMyCharacter
class CMyCharacter   // C3: member view for the former free stand-ins
{
public:
    unsigned int GetDungeonEnterState(unsigned long);
    MS2Ptr<DungeonRecordManagerCli> GetRecord();   // 0x140d9f2c0 the dungeon record manager
};
class CGuildManager;
extern __int64 DAT_143ab2828;
class CMsgBoxData;
class CMsgBoxData   // C3: member view for the former free stand-ins
{
public:
    int FUN_141a02e50(int, int) const;
    unsigned int FUN_141a02e90(int, unsigned int) const;
};

class Unk_SingletonObj* FUN_140939a10();   // C3: was FUN_140939a10
class Unk_QuestPacketHandlers {
public:
    void FUN_140da5180(int, Delegate<void(CInPacket&)>);
    void FUN_140da51e0(int, Delegate<void(CInPacket&)>);
};
class Unk_140bccd50* GetPacketHandlerManager();   // C3: was FUN_140bccd50
class Unk_ItemEventSystem   // C3: member view (real class not in this TU)
{
public:
    void FUN_1419cae20(UIItemEventListener*);
    void FUN_1419caeb0(UIItemEventListener*);
};
class Unk_QuestUIListeners {
public:
};
class Unk_InventoryListener* GetItemEventDispatcher();   // C3: was GetItemEventDispatcher

// Unit-local stand-ins for exe systems reached only from here.
extern GameEventUserValue DAT_143ab2fc0;
void* GetGameRule();   // C3: was GetGameRule
MS2Ptr<CQuestData> GetQuestData(int questId);
int FUN_14074b050(CQuestData* data);
int FUN_14074b030(CQuestData* data);
float GetDistance(Vector3 a, Vector3 b);   // C3: actionkeyobject.cpp's definition (0x140966f00)
void FUN_1412751b0(const CStringW& text, int type);   // system chat line
int FUN_1418fd280();
int FUN_14074b070(CQuestData* data);
bool IsEpicQuest(CQuestData*);
bool FUN_140764080(CQuestData*);
bool FUN_1407640c0(CQuestData*);
// The portal that WorldService::FUN_141bc2800 returns, seen through its rotation fields.
class Unk_QmFieldObject {
public:
    char m_pad_00[0x38];
    float m_rotX, m_rotY, m_rotZ;               // +0x38 euler angles in degrees
};
#define DAT_143b01a60 (*(Vector3*)&efd::Point3::ZERO)          // C3: was extern Vector3 DAT_143b01a60
class Unk_QmClientConfig { public: void* m_0; CContentShutdown m_shutdown; };
struct Unk_BanConfig* FUN_14025e7b0();   // C3: was FUN_14025e7b0
void FUN_141275260(int stringId, int, int);
class Unk_QmNpcTable { public:  };
int IsQuestDisplayed(struct Unk_GsEtc* pFilter, int questId);   // C3: free function (was Unk_QmQuestFilter::IsQuestDisplayed)
// C3: FUN_140c9b8b0 is CGameOption's (cgameoption.h); was the Unk_QnState view
class CPortal { public: Vector3 GetPosition(); };   // C3: member view (portal.h)
CStringW FUN_140763550(int questId, int state);     // one tooltip line of a quest
// the user's object: TPtr<PCBase>::get 0x140aac420 (tptr.h)
// CRBTree<unsigned, Unk_WsV118> members belong to other objects (0x140c20a10, 0x14112e170, 0x14112e2b0).
template<> POSITION ATL::CRBTree<unsigned, Unk_WsV118, ATL::CElementTraits<unsigned>, ATL::CElementTraits<Unk_WsV118>>::GetHeadPosition() const throw();
template<> ATL::CRBTree<unsigned, Unk_WsV118, ATL::CElementTraits<unsigned>, ATL::CElementTraits<Unk_WsV118>>::CPair*
    ATL::CRBTree<unsigned, Unk_WsV118, ATL::CElementTraits<unsigned>, ATL::CElementTraits<Unk_WsV118>>::GetNext(POSITION&) throw();
template<> Unk_WsV118& ATL::CRBTree<unsigned, Unk_WsV118, ATL::CElementTraits<unsigned>, ATL::CElementTraits<Unk_WsV118>>::GetValueAt(POSITION) throw();
#ifndef MS2_GMS2
int FUN_14074b210(CQuestData* data);
int FUN_1407474d0(const ATL::CAtlArray<int>* values, const int* value);   // index of value, or -1
#else   // MS2_GMS2
int FUN_14074b210(CQuestData* data);
int FUN_14042ad20(int nQuestId);
__forceinline int FUN_1407474d0(const ATL::CAtlArray<int>* values, const int* value) { return Unk_ArrayFind<int>(*values, *value); }
#endif  // !MS2_GMS2
void FUN_140d73bc0(int id, int a, void* b, CStringW text);
void ShowMessageBox(CStringW text, int type, void* data, CStringW tag);
class Unk_IngTable;
class CTalkScript;
Unk_ScriptPtr<CTalkScript> FindQuestTalk(int questId, int n);   // the quest's talk script (id, n)
int FUN_14074b0e0(CQuestData* data, int value, int n);
int IsConditionTypeCounted(int nType);
extern Unk_Inventory g_143ab2a90;
extern __int64 DAT_143ab2898;
UIQuestEventDispatcher* GetQuestEventDispatcher();
int PlaySystemSound(const CString& sound, const CString& arg);
int Unk_ClubBuffTypeOf(int roomKind);
class UIPopupNpcTalkDialog : public UIDialog {
public:
    void StartQuestTalk(int questId);
    void ClearOpenedQuests();
};
class UIQuestDialog : public UIDialog {};
class UIWorldMapDialog : public UIDialog { public: void UpdateFieldMission(); };
template <class T> T* Unk_SptGetUI(int nId);   // C3: was FUN_140e888d0
#ifndef MS2_GMS2
template <class T> T* GetDialog(int nId);   // C3: was FUN_14131f1e0
#else   // MS2_GMS2
template <class T> MS2_GMS2_FIND_UI(T*, GetDialog, T, int)
#endif  // !MS2_GMS2
#ifndef MS2_GMS2
template <class T> T* Unk_GetUI(int nId);   // C3: was FUN_140961730
#else   // MS2_GMS2
template <class T> MS2_GMS2_FIND_UI_CALLED(T*, Unk_GetUI, T, int)
#endif  // !MS2_GMS2
UIRewardNotify* FindRewardNotify(int uiType);                              // GetDialog<UIRewardNotify>

#ifdef MS2_GMS2
MS2_GMS2_FIND_UI(UIRewardNotify*, FindRewardNotify, UIRewardNotify, int)
#endif  // MS2_GMS2
#ifndef MS2_GMS2
template <class T> T* Unk_GaGetUI(int nId);   // C3: was FUN_1413868b0
#else   // MS2_GMS2
template <class T> MS2_GMS2_FIND_UI(T*, Unk_GaGetUI, T, int)
#endif  // !MS2_GMS2
CString Name_14021a6b0(int alliance);                                    // the alliance's string key
CStringW FUN_14016a730(const char* text, int codePage);
extern int DAT_143abdf50;
// The quest portal effect (?\questmanager.cpp case 0x12): the effect request.
class Unk_QmEffectService { public:  };
class Unk_QmEffectCfg {
public:
    char m_pad_00[0x5a0];
    CString m_portalEffect;                     // +0x5a0
    char m_pad_5a8[0x5b8 - 0x5a8];
    CString m_allianceIcons[8];                 // +0x5b8
};
class Unk_SingletonObj* GetCommonResource();   // C3: was GetCommonResource
class Unk_QmUIManager {
public:
};
// @0x1416d4e40 (UIPopupNpcTalkDialog instance)
template <class T> T* Unk_QmFindDialog(int id)
{
    if (reinterpret_cast<Unk_QmUIManager*>(TSingleton<CUIService>::GetInstance())) {
        MS2Ptr<UIObject> ui = ((CUIService*)(Unk_QmUIManager*)(reinterpret_cast<Unk_QmUIManager*>(TSingleton<CUIService>::GetInstance())))->FindObject((eUIClassID)(id));
        if (ui.get())
            return dynamic_cast<T*>((UIObject*)ui);
    }
    return 0;
}
#ifndef MS2_GMS2
// Instances of other objects.
template<> size_t ATL::CAtlArray<__int64>::GetCount() const throw();
template<> __int64& ATL::CAtlArray<__int64>::operator[](size_t) throw();
// These array instances were first emitted by astooltip.cpp.
template<> ATL::CAtlArray<Unk_QuestItemLink>::CAtlArray() throw();
template<> ATL::CAtlArray<Unk_QuestItemLink>::~CAtlArray() throw();
template<> size_t ATL::CAtlArray<Unk_QuestItemLink>::GetCount() const throw();
template<> Unk_QuestItemLink& ATL::CAtlArray<Unk_QuestItemLink>::operator[](size_t) throw();
// CAtlArray<MS2Ptr<CLearningQuestData>> members live with the learning quest UI (0x140ea3c70..0x140ea4040).
template<> ATL::CAtlArray<CLearningQuestTable::DataPtr>::CAtlArray() throw();
template<> ATL::CAtlArray<CLearningQuestTable::DataPtr>::~CAtlArray() throw();
template<> size_t ATL::CAtlArray<CLearningQuestTable::DataPtr>::GetCount() const throw();
template<> CLearningQuestTable::DataPtr& ATL::CAtlArray<CLearningQuestTable::DataPtr>::operator[](size_t) throw();
#endif  // !MS2_GMS2

#ifdef MS2_GMS2
inline void Unk_QmNpcQuestState::Reset()
{
    m_icon = 0xb;
    m_state = 4;
    m_questId = 0;
    m_text = "";
    m_npcId = 0;
}

inline SidePopupTalkParam::SidePopupTalkParam()
    : m_nKind(0), m_nNpcId(0)
{
}

// MS2_GMS2_LIB forceinline ATL::CRBTree<unsigned, Unk_WsV118>::GetHeadPosition
// MS2_GMS2_LIB forceinline ATL::CRBTree<unsigned, Unk_WsV118>::Successor
// MS2_GMS2_LIB forceinline ATL::CRBTree<unsigned, Unk_WsV118>::GetNext/mutable
// MS2_GMS2_LIB forceinline ATL::CRBTree<unsigned, Unk_WsV118>::GetValueAt/mutable
// MS2_GMS2_LIB forceinline ATL::CAtlMap<CStringA, CStringW, ATL::CStringElementTraits<CStringA> >::UpdateRehashThresholds
#endif  // MS2_GMS2

// @0x1416c7fd0
CQuestManager::CQuestManager()
{
    m_levelDirty = 0;
    ((Unk_ItemEventSystem*)(Unk_QuestUIListeners*)(((class Unk_QuestUIListeners*)GetItemEventDispatcher())))->FUN_1419cae20(this);
    ((class NotifySystem*)FUN_140939a10())->RegisterNotify(L"NotifyChangeMyLevel", Delegate<void(NotifyObject*)>(this, &CQuestManager::MarkLevelAndAvailableDirty));
    ((class NotifySystem*)FUN_140939a10())->RegisterNotify(L"NotifyChangeMyJob", Delegate<void(NotifyObject*)>(this, &CQuestManager::FUN_1416ca760));
    ((class NotifySystem*)FUN_140939a10())->RegisterNotify(L"NotifyClearAchieve", Delegate<void(NotifyObject*)>(this, &CQuestManager::FUN_1416ca780));
    ((class NotifySystem*)FUN_140939a10())->RegisterNotify(L"NotifyCompleteMyPC", Delegate<void(NotifyObject*)>(this, &CQuestManager::FUN_1416ca7a0));
#ifndef MS2_GMS2
    ((class NotifySystem*)FUN_140939a10())->RegisterNotify(L"NotifyGameEventChanged", Delegate<void(NotifyObject*)>(this, &CQuestManager::OnNotifyGameEventChanged));
#endif  // !MS2_GMS2
    ((class NotifySystem*)FUN_140939a10())->RegisterNotify(L"NotifyChangeLevel", Delegate<void(NotifyObject*)>(this, &CQuestManager::OnNotifyPlayerChanged));
    ((class NotifySystem*)FUN_140939a10())->RegisterNotify(L"NotifyChangeJob", Delegate<void(NotifyObject*)>(this, &CQuestManager::OnNotifyPlayerChanged));
    ((class NotifySystem*)FUN_140939a10())->RegisterNotify(L"NotifyChangeEquipment", Delegate<void(NotifyObject*)>(this, &CQuestManager::OnNotifyPlayerChanged));
    ((class NotifySystem*)FUN_140939a10())->RegisterNotify(L"NotifyChangeTitle", Delegate<void(NotifyObject*)>(this, &CQuestManager::OnNotifyPlayerChanged));
    ((class NotifySystem*)FUN_140939a10())->RegisterNotify(L"NotifyChangePcRidee", Delegate<void(NotifyObject*)>(this, &CQuestManager::OnNotifyPlayerChanged));
    ((class PacketHandlerManager*)GetPacketHandlerManager())->RegisterHandler(0x10b, Delegate<void(CInPacket&)>(this, &CQuestManager::ResetRefreshCount));
    m_group = 0;
    m_refreshCount = 0;
    m_field178 = 0;
    m_targetObject = 0;
    m_field190 = 0;
    m_requestTick = 0;
    m_availableDirty = 0;
    m_itemsDirty = 0;
}

// @0x1416c8c70
CQuestManager::~CQuestManager()
{
    m_quests20.RemoveAll();
    m_quests50.RemoveAll();
    m_quests80.RemoveAll();
    m_questsb0.RemoveAll();
    m_questse0.RemoveAll();
    m_quests110.RemoveAll();
    m_quests140.RemoveAll();
    ((Unk_ItemEventSystem*)(Unk_QuestUIListeners*)(((class Unk_QuestUIListeners*)GetItemEventDispatcher())))->FUN_1419caeb0(this);
    ((class NotifySystem*)FUN_140939a10())->UnregisterNotify(L"NotifyChangeMyLevel", Delegate<void(NotifyObject*)>(this, &CQuestManager::MarkLevelAndAvailableDirty));
    ((class NotifySystem*)FUN_140939a10())->UnregisterNotify(L"NotifyChangeMyJob", Delegate<void(NotifyObject*)>(this, &CQuestManager::FUN_1416ca760));
    ((class NotifySystem*)FUN_140939a10())->UnregisterNotify(L"NotifyClearAchieve", Delegate<void(NotifyObject*)>(this, &CQuestManager::FUN_1416ca780));
    ((class NotifySystem*)FUN_140939a10())->UnregisterNotify(L"NotifyCompleteMyPC", Delegate<void(NotifyObject*)>(this, &CQuestManager::FUN_1416ca7a0));
#ifndef MS2_GMS2
    ((class NotifySystem*)FUN_140939a10())->UnregisterNotify(L"NotifyGameEventChanged", Delegate<void(NotifyObject*)>(this, &CQuestManager::OnNotifyGameEventChanged));
#endif  // !MS2_GMS2
    ((class NotifySystem*)FUN_140939a10())->UnregisterNotify(L"NotifyChangeLevel", Delegate<void(NotifyObject*)>(this, &CQuestManager::OnNotifyPlayerChanged));
    ((class NotifySystem*)FUN_140939a10())->UnregisterNotify(L"NotifyChangeJob", Delegate<void(NotifyObject*)>(this, &CQuestManager::OnNotifyPlayerChanged));
    ((class NotifySystem*)FUN_140939a10())->UnregisterNotify(L"NotifyChangeEquipment", Delegate<void(NotifyObject*)>(this, &CQuestManager::OnNotifyPlayerChanged));
    ((class NotifySystem*)FUN_140939a10())->UnregisterNotify(L"NotifyChangeTitle", Delegate<void(NotifyObject*)>(this, &CQuestManager::OnNotifyPlayerChanged));
    ((class NotifySystem*)FUN_140939a10())->UnregisterNotify(L"NotifyChangePcRidee", Delegate<void(NotifyObject*)>(this, &CQuestManager::OnNotifyPlayerChanged));
    ((class PacketHandlerManager*)GetPacketHandlerManager())->UnregisterHandler(0x10b, Delegate<void(CInPacket&)>(this, &CQuestManager::ResetRefreshCount));
}

// @0x1416c9760
int CQuestManager::vfunc_o10_1(int id)
{
    MS2Ptr<CAchieve> achieve = ((class CAchieveManager*)GetAchieveManager())->Find(id);
    if (achieve.IsNull()) return 0;
    if (achieve->GetState() != 3) return 0;
    return 1;
}
MS2_REPLACE_METHOD_VIA(0x1416c9760, CQuestManager, CQuestManagerCommon, vfunc_o10_1, 161, 0xA6A22EE1);

// @0x1416c9810
int CQuestManager::vfunc_o10_0(int id, int state)
{
    return ((class CAchieveManager*)(void*)(((class CAchieveManager*)GetAchieveManager())))->IsGradeCleared(id, state);
}
MS2_REPLACE_METHOD_VIA(0x1416c9810, CQuestManager, CQuestManagerCommon, vfunc_o10_0, 45, 0x8953D5C2);

// @0x1416c9850
int CQuestManager::vfunc_o10_2(int id)
{
    return Unk_ArrayFind<unsigned>(m_pinnedQuests, reinterpret_cast<const unsigned&>(id)) != -1;
}
MS2_REPLACE_METHOD_VIA(0x1416c9850, CQuestManager, CQuestManagerCommon, vfunc_o10_2, 69, 0x2B0D9F09);

// @0x1416c98a0
unsigned short CQuestManager::vfunc_o10_4()
{
    PCBase* player = static_cast<PCBase*>(WorldService::GetInstance()->GetLocalPlayer());
    if (player == 0) return 0;
    return player->vfunc_78();
}
MS2_REPLACE_METHOD_VIA(0x1416c98a0, CQuestManager, CQuestManagerCommon, vfunc_o10_4, 63, 0x739B8DCC);

// @0x1416c98f0
int CQuestManager::vfunc_o10_5()
{
    PCBase* player = static_cast<PCBase*>(WorldService::GetInstance()->GetLocalPlayer());
    if (player == 0) return 0;
    MS2Ptr<CProxyGameObject> proxy = WorldService::GetInstance()->FindProxyObject(((class GameObject*)(class PCBase*)(player))->GetObjectId());
    if (proxy.IsNull()) return 0;
    return proxy->m_c8;
}
MS2_REPLACE_METHOD_VIA(0x1416c98f0, CQuestManager, CQuestManagerCommon, vfunc_o10_5, 168, 0xB42E5FC9);

// @0x1416c99a0
int CQuestManager::vfunc_o10_6()
{
    PCBase* player = static_cast<PCBase*>(WorldService::GetInstance()->GetLocalPlayer());
    if (player == 0) return 0;
    return ((class PC*)(class PCBase*)(player))->GetJobGroupId();
}
MS2_REPLACE_METHOD_VIA(0x1416c99a0, CQuestManager, CQuestManagerCommon, vfunc_o10_6, 54, 0x5D718A31);

// @0x1416c99e0
int CQuestManager::vfunc_o10_7()
{
    PCBase* player = static_cast<PCBase*>(WorldService::GetInstance()->GetLocalPlayer());
    if (player == 0) return 0;
    return ((class PC*)(class PCBase*)(player))->GetSubJob();
}
MS2_REPLACE_METHOD_VIA(0x1416c99e0, CQuestManager, CQuestManagerCommon, vfunc_o10_7, 54, 0x0C542E91);

// @0x1416c9a20
int CQuestManager::vfunc_o10_9()
{
    return ((class CGuildManager*)(class CGuildManager*)(TSingleton<CGuildManager>::GetInstance()))->IsInGuild();
}
MS2_REPLACE_METHOD_VIA(0x1416c9a20, CQuestManager, CQuestManagerCommon, vfunc_o10_9, 27, 0x11B98314);

// @0x1416c9a50
int CQuestManager::vfunc_o10_10()
{
    return static_cast<CGuildInfo&>(*TSingleton<CGuildManager>::GetInstance()).GetExp();
}
MS2_REPLACE_METHOD_VIA(0x1416c9a50, CQuestManager, CQuestManagerCommon, vfunc_o10_10, 31, 0xEF9C0B93);

// @0x1416c9a80
int CQuestManager::vfunc_o10_11()
{
    return static_cast<CGuildInfo&>(*TSingleton<CGuildManager>::GetInstance()).GetNpcLevel(6);
}
MS2_REPLACE_METHOD_VIA(0x1416c9a80, CQuestManager, CQuestManagerCommon, vfunc_o10_11, 36, 0xA08F10BC);

// @0x1416c9ab0
__int64 CQuestManager::vfunc_o10_12()
{
    PCBase* player = static_cast<PCBase*>(WorldService::GetInstance()->GetLocalPlayer());
    if (player == 0) return 0;
    MS2Ptr<CGuildMember> member = TSingleton<CGuildManager>::GetInstance()->FindMemberByName(player->vfunc_77());
    if (member == 0) return 0;
    return member->fc8;
}
MS2_REPLACE_METHOD_VIA(0x1416c9ab0, CQuestManager, CQuestManagerCommon, vfunc_o10_12, 215, 0x15F7F369);

// @0x1416c9b90
__int64 CQuestManager::vfunc_o10_8()
{
    PCBase* player = static_cast<PCBase*>(WorldService::GetInstance()->GetLocalPlayer());
    if (player == 0) return 0;
    return ((class PC*)(class PCBase*)(player))->FUN_141658eb0();
}
MS2_REPLACE_METHOD_VIA(0x1416c9b90, CQuestManager, CQuestManagerCommon, vfunc_o10_8, 54, 0x0EE23A1E);

// @0x1416c9bd0
int CQuestManager::vfunc_o10_13(int id)
{
    int value = GetFamePoints((Unk_FameAlliance)id);
    return reinterpret_cast<CFameTable*>(GetFameTable())->GetGradeByPoint((Unk_FameAlliance)id, value);
}
MS2_REPLACE_METHOD_VIA(0x1416c9bd0, CQuestManager, CQuestManagerCommon, vfunc_o10_13, 53, 0xB7DAED80);

// @0x1416c9c10
int CQuestManager::vfunc_o10_14(int id)
{
    PCBase* player = static_cast<PCBase*>(WorldService::GetInstance()->GetLocalPlayer());
    if (player == 0) return 0;
    return ((class CMasteryTable*)(void*)(((void*)FUN_1409670c0())))->Grade(id, ((class PC*)(class PCBase*)(player))->GetMastery(id));
}
MS2_REPLACE_METHOD_VIA(0x1416c9c10, CQuestManager, CQuestManagerCommon, vfunc_o10_14, 90, 0x7C542213);

// @0x1416c9c70
int CQuestManager::vfunc_o10_15(int id)
{
    return GetMyCharacter()->GetRecord()->GetRoomValue5c(id);
}
MS2_REPLACE_METHOD_VIA(0x1416c9c70, CQuestManager, CQuestManagerCommon, vfunc_o10_15, 100, 0xC93D21FB);

// @0x1416c9ce0
int CQuestManager::vfunc_o10_16(int id)
{
    return GetMyCharacter()->GetDungeonEnterState(id);
}
MS2_REPLACE_METHOD_VIA(0x1416c9ce0, CQuestManager, CQuestManagerCommon, vfunc_o10_16, 35, 0xF17E0AF2);

// @0x1416c9d10
int CQuestManager::vfunc_o10_17(int id)
{
    return GetMyCharacter()->GetRecord()->CanClaimHelperReward(id) != 0;
}
MS2_REPLACE_METHOD_VIA(0x1416c9d10, CQuestManager, CQuestManagerCommon, vfunc_o10_17, 129, 0xBEDFE2F6);

// @0x1416c9da0
int CQuestManager::vfunc_o10_18()
{
    return ((class CMentoringManager*)(void*)(((void*)TSingleton<CMentoringManager>::GetInstance())))->FUN_140b71580();
}
MS2_REPLACE_METHOD_VIA(0x1416c9da0, CQuestManager, CQuestManagerCommon, vfunc_o10_18, 27, 0x8D6AF085);

// @0x1416c9dd0
int CQuestManager::vfunc_o10_19()
{
    PCBase* player = static_cast<PCBase*>(WorldService::GetInstance()->GetLocalPlayer());
    if (player == 0) return 0;
    return ((class PC*)(class PCBase*)(player))->IsVip();
}
MS2_REPLACE_METHOD_VIA(0x1416c9dd0, CQuestManager, CQuestManagerCommon, vfunc_o10_19, 54, 0xA0BC4C64);

// @0x1416c9e10
int CQuestManager::vfunc_1(int questId, int flag)
{
    if (CQuestManagerCommon::vfunc_o10_21(questId, flag, 0) == 0) return 0;
    MS2Ptr<CQuestData> data = GetQuestData(questId);
    if (!data) return 0;
    {
        if (FUN_14074b050(data.operator->()) == 4) {
            int mapId = WorldService::GetInstance()->GetFieldId();
            if (data->m_fields.GetCount() == 0) return 0;
            int field = data->m_fields[0];
            if (field != mapId) {
                unsigned parent = 0;
                if (TSingleton<CFieldMetaTable>::GetInstance()->GetParentField(mapId, &parent) == 0) return 0;
                if (field != parent) return 0;
            }
        } else if (FUN_14074b050(data.operator->()) == 5) {
            if (data->m_350.m_value == 2) {
                MS2Ptr<StampEventContext> event = ((CGameRule*)GetGameRule())->GetStampEvent(*(Unk_AttendTable*)&DAT_143ab2fc0);
                if (event.IsNull()) return 0;
                if (event->HasStamp(questId) == 0) return 0;
            }
        } else if (FUN_14074b050(data.operator->()) == 9) {
#ifndef MS2_GMS2
            if (FUN_14074b070(data.operator->()) == 2) {
#else   // MS2_GMS2
            if (FUN_14042ad20(questId) == 2) {
#endif  // !MS2_GMS2
                int count = 0;
                if (m_dailyCounts.Lookup(questId, count)) return count;
                return 0;
#ifndef MS2_GMS2
            } else if (FUN_14074b070(data.operator->()) == 3 && data->m_require.m_groupId == 0) {
#else   // MS2_GMS2
            } else if (FUN_14042ad20(questId) == 3 && data->m_require.m_groupId == 0) {
#endif  // !MS2_GMS2
                int count = 0;
                if (m_weeklyCounts.Lookup(questId, count)) return count;
                return 0;
            }
        }
    }
    return 1;
}
MS2_REPLACE_METHOD(0x1416c9e10, CQuestManager, vfunc_1, 921, 0x96684B95);

// @0x1416ca1c0
MS2Ptr<CQuest> CQuestManager::vfunc_o10_3(int id)
{
    MS2Ptr<CQuest> quest(0);
    m_quests140.Lookup(id, quest);
    return quest;
}
MS2_REPLACE_METHOD_VIA(0x1416ca1c0, CQuestManager, CQuestManagerCommon, vfunc_o10_3, 123, 0xADCEE0AD);

// @0x1416ca250
int CQuestManager::vfunc_o10_20(const ATL::CAtlArray<unsigned>& ids)
{
    return FUN_1416d3af0(ids) != 0;
}
MS2_REPLACE_METHOD_VIA(0x1416ca250, CQuestManager, CQuestManagerCommon, vfunc_o10_20, 67, 0x6059D7CE);

// @0x1416ca2a0
__int64 CQuestManager::vfunc_o10_22()
{
    return DAT_143ab2828;
}
MS2_REPLACE_METHOD_VIA(0x1416ca2a0, CQuestManager, CQuestManagerCommon, vfunc_o10_22, 13, 0xBA20E7DE);

// @0x1416ca2c0
unsigned CQuestManager::vfunc_o10_23(const Unk_QuestCondition& condition)
{
    return CQuestManagerCommon::vfunc_o10_23(condition);
}
MS2_REPLACE_METHOD_VIA(0x1416ca2c0, CQuestManager, CQuestManagerCommon, vfunc_o10_23, 37, 0xD2BCEFDD);

// @0x1416ca2f0
void CQuestManager::MarkItemsDirty()
{
    m_itemsDirty = 1;
}
MS2_REPLACE_METHOD(0x1416ca2f0, CQuestManager, MarkItemsDirty, 21, 0x923ABA4D);

// @0x1416ca310
void CQuestManager::vfunc_2(void*)
{
    MarkItemsDirty();
}
MS2_REPLACE_METHOD_VIA(0x1416ca310, CQuestManager, UIItemEventListener, vfunc_2, 36, 0xFD0C761F);

// @0x1416ca340
void CQuestManager::vfunc_3(void*, bool)
{
    MarkItemsDirty();
}
MS2_REPLACE_METHOD_VIA(0x1416ca340, CQuestManager, UIItemEventListener, vfunc_3, 41, 0x5B133A72);

// @0x1416ca370
void CQuestManager::vfunc_4(void*, int)
{
    MarkItemsDirty();
}
MS2_REPLACE_METHOD_VIA(0x1416ca370, CQuestManager, UIItemEventListener, vfunc_4, 41, 0x89D45B7F);

// @0x1416ca3a0
void CQuestManager::vfunc_21(void*)
{
    MarkItemsDirty();
}
MS2_REPLACE_METHOD_VIA(0x1416ca3a0, CQuestManager, UIItemEventListener, vfunc_21, 36, 0xAF7DFFEF);

// @0x1416ca3d0
void CQuestManager::vfunc_22(void*)
{
    MarkItemsDirty();
}
MS2_REPLACE_METHOD_VIA(0x1416ca3d0, CQuestManager, UIItemEventListener, vfunc_22, 36, 0xB5DE9CDF);

// @0x1416ca400
void CQuestManager::vfunc_33(int type, int)
{
    if (type == 0x6200004) {
        MarkItemsDirty();
    }
}
MS2_REPLACE_METHOD_VIA(0x1416ca400, CQuestManager, UIItemEventListener, vfunc_33, 50, 0x790979EE);

// @0x1416ca440
void CQuestManager::UpdateQuests()
{
    if (m_counter198.Check(1000)) {
        FUN_1416d3010();
        FUN_1416d3430();
        for (POSITION pos = m_quests20.GetHeadPosition(); pos != 0; m_quests20.GetNext(pos)) {
            MS2Ptr<CQuest> quest = m_quests20.GetValueAt(pos);
            quest->FUN_140d73960();
        }
    }
    if (m_levelDirty != 0) {
        if (((class GFxSceneService*)(void*)(((void*)CUserMail::GetGFxSceneService())))->GetSubSceneId() == 0x620001d) {
            m_levelDirty = 0;
            FUN_1416d3510();
        }
    }
    if (m_itemsDirty != 0) {
        m_itemsDirty = 0;
        UpdateQuestProgress(0);
    }
    if (m_availableDirty != 0) {
        m_availableDirty = 0;
        FUN_1416d3250();
    }
    if (m_field178 != 0) {
        Unk_WsC_GameObj* target = WorldService::GetInstance()->FindNpcById(m_field190);
        if (target == 0) return;
        FUN_1410943b0((class PCBase*)(target), 10);
        m_field178 = 0;
    }
    if (m_requestTick != 0) {
        if (GetTickCountMs2() > m_requestTick + *GetClientConstants()->QuestPortalSummonTime.Get()) {
            m_requestTick = 0;
            m_targetObject = 0;
            m_field190 = 0;
        }
    }
}
MS2_REPLACE_METHOD(0x1416ca440, CQuestManager, UpdateQuests, 544, 0x39656FEB);

// @0x1416ca670
void CQuestManager::FUN_1416ca670()
{
    m_field180 = 0;
    for (POSITION pos = m_quests20.GetHeadPosition(); pos != 0; m_quests20.GetNext(pos)) {
        MS2Ptr<CQuest> quest = m_quests20.GetValueAt(pos);
        quest->FUN_140d73950();
    }
    FUN_1416d3220();
}
MS2_REPLACE_METHOD(0x1416ca670, CQuestManager, FUN_1416ca670, 182, 0x5F112B69);

// @0x1416ca730
void CQuestManager::MarkLevelAndAvailableDirty(NotifyObject*)
{
    m_levelDirty = 1;
    m_availableDirty = 1;
}
MS2_REPLACE_METHOD(0x1416ca730, CQuestManager, MarkLevelAndAvailableDirty, 41, 0x3A2CD5A4);

// @0x1416ca760
void CQuestManager::FUN_1416ca760(NotifyObject*)
{
    m_availableDirty = 1;
}
MS2_REPLACE_METHOD(0x1416ca760, CQuestManager, FUN_1416ca760, 26, 0x3D36B1A4);

// @0x1416ca780
void CQuestManager::FUN_1416ca780(NotifyObject*)
{
    m_availableDirty = 1;
}
MS2_REPLACE_METHOD(0x1416ca780, CQuestManager, FUN_1416ca780, 26, 0x3D36B1A4);

// @0x1416ca7a0
void CQuestManager::FUN_1416ca7a0(NotifyObject*)
{
    m_availableDirty = 1;
}
MS2_REPLACE_METHOD(0x1416ca7a0, CQuestManager, FUN_1416ca7a0, 26, 0x3D36B1A4);

// @0x1416ca7c0
void CQuestManager::OnNotifyGameEventChanged(NotifyObject* pNotify)
{
    NotifyGameEventChanged* ev = dynamic_cast<NotifyGameEventChanged*>(pNotify);
    if (ev == 0) return;
    if (ev->m_type == 1) return;
    m_availableDirty = 1;
}
MS2_REPLACE_METHOD(0x1416ca7c0, CQuestManager, OnNotifyGameEventChanged, 96, 0xF957FBFF);

// @0x1416ca830
void CQuestManager::ResetRefreshCount(CInPacket&)
{
    m_refreshCount = 0;
}
MS2_REPLACE_METHOD(0x1416ca830, CQuestManager, ResetRefreshCount, 26, 0x5A297EAB);

// @0x1416ca850
void CQuestManager::OnNotifyPlayerChanged(NotifyObject* pNotify)
{
    NotifyChangeJob* job = dynamic_cast<NotifyChangeJob*>(pNotify);
    if (job != 0) {
        AddPlayerToQuestTargets(job->m_pc);
    } else {
        NotifyChangeEquipment* equip = dynamic_cast<NotifyChangeEquipment*>(pNotify);
        if (equip != 0) {
            AddPlayerToQuestTargets(equip->m_pc);
        } else {
            NotifyChangeLevel* level = dynamic_cast<NotifyChangeLevel*>(pNotify);
            if (level != 0) {
                AddPlayerToQuestTargets(level->m_pc);
            } else {
                NotifyChangeTitle* title = dynamic_cast<NotifyChangeTitle*>(pNotify);
                if (title != 0) {
                    AddPlayerToQuestTargets(title->m_pc);
                } else {
                    NotifyChangePcRidee* ridee = dynamic_cast<NotifyChangePcRidee*>(pNotify);
                    if (ridee != 0) {
                        AddPlayerToQuestTargets(ridee->m_pc);
                    }
                }
            }
        }
    }
}
MS2_REPLACE_METHOD(0x1416ca850, CQuestManager, OnNotifyPlayerChanged, 366, 0x15773725);

// @0x1416ca9d0
CQuest* CQuestManager::CreateQuestByType(int questId)
{
    int type = FUN_14074bc90(questId);
    if (type == 0) {
        return new CEpicQuest();
    } else if (type == 1) {
        return new CWorldQuest();
    } else if (type == 2) {
        return new CEventQuest();
    } else if (type == 6) {
        return new CGuildQuest();
    } else if (type == 8) {
        return new CFieldQuest();
    } else if (type == 9) {
        return new CAllianceQuest();
    } else if (type == 3) {
        return new CDailyMission();
    } else if (type == 4) {
        return new CFieldMission();
    } else if (type == 5) {
        return new CEventMission();
    } else if (type == 7) {
        return new CMentoringMission();
    } else if (type == 10) {
        return new CWeddingMission();
    }
    return 0;
}
MS2_REPLACE_METHOD(0x1416ca9d0, CQuestManager, CreateQuestByType, 1049, 0x486EE340);

// @0x1416cae20
int CQuestManager::GetQuestState(int id)
{
    MS2Ptr<CQuest> quest = vfunc_o10_3(id);
    if (quest.IsNull()) return 0;
    return quest->GetState();
}
MS2_REPLACE_METHOD(0x1416cae20, CQuestManager, GetQuestState, 149, 0x7D595639);

// @0x1416caec0
void CQuestManager::AddQuest(MS2Ptr<CQuest> quest)
{
    if (quest.IsNull()) return;
    int type = quest->GetQuestType();
    switch (type) {
    case 4: m_quests80.SetAt(quest->GetQuestId(), quest); break;
    case 3: m_quests50.SetAt(quest->GetQuestId(), quest); break;
    case 5: m_questsb0.SetAt(quest->GetQuestId(), quest); break;
    case 7: m_questse0.SetAt(quest->GetQuestId(), quest); break;
    case 10: m_quests110.SetAt(quest->GetQuestId(), quest); break;
    default: m_quests20.SetAt(quest->GetQuestId(), quest); break;
    }
    m_quests140.SetAt(quest->GetQuestId(), quest);
    FUN_1416d3d50(quest);
}
MS2_REPLACE_METHOD(0x1416caec0, CQuestManager, AddQuest, 511, 0x74E17A65);

// @0x1416cb0d0
void CQuestManager::RemoveQuest(int questId, int force)
{
    MS2Ptr<CQuest> quest = vfunc_o10_3(questId);
    if (quest.IsNull()) return;
#ifndef MS2_GMS2
    reinterpret_cast<CGuideManager*>(FUN_1409331e0())->QueueOccurrence((CGuideManager::Occurrence)7, 0);
    reinterpret_cast<CGuideManager*>(FUN_1409331e0())->QueueOccurrence((CGuideManager::Occurrence)8, 0);
#endif  // !MS2_GMS2
    if (IsQuestRewarded(questId) != 0 && force == 0) {
        quest->SetState(2);
        return;
    }
    m_quests20.RemoveKey(questId);
    m_quests140.RemoveKey(questId);
    m_quests50.RemoveKey(questId);
    m_questsb0.RemoveKey(questId);
    m_questse0.RemoveKey(questId);
    m_quests80.RemoveKey(questId);
    m_quests110.RemoveKey(questId);
}
MS2_REPLACE_METHOD(0x1416cb0d0, CQuestManager, RemoveQuest, 390, 0x79B0B7B3);

// @0x1416cb260
void CQuestManager::GetQuestIdsFiltered(ATL::CAtlArray<unsigned>& ids, int state, int type, int group)
{
    for (POSITION pos = m_quests20.GetHeadPosition(); pos != 0; m_quests20.GetNext(pos)) {
        MS2Ptr<CQuest> quest = m_quests20.GetValueAt(pos);
        if (state != 4 && state != quest->GetState()) continue;
        if (type != 11 && FUN_14074b050(quest->GetData().operator->()) != type) continue;
        if (group != -1 && quest->GetData()->m_28 != group) continue;
        ids.Add(quest->GetQuestId());
    }
}
MS2_REPLACE_METHOD(0x1416cb260, CQuestManager, GetQuestIdsFiltered, 618, 0x631E6AA7);

// @0x1416cb4d0
void CQuestManager::GetQuestIdsByStates(std::vector<unsigned>& ids, std::vector<Unk_QmQuestState> states, int type, int group)
{
    bool all = false;
    if (states.empty() ||
        std::find_if(states.begin(), states.end(), [](int state) { return state == 4 || state == 5; }) != states.end())
        all = true;
    for (POSITION pos = m_quests20.GetHeadPosition(); pos != 0; m_quests20.GetNext(pos)) {
        MS2Ptr<CQuest> quest = m_quests20.GetValueAt(pos);
        if (!all) {
            int state = quest->GetState();
            if (std::find(states.begin(), states.end(), state) == states.end()) continue;
        }
        if (type != 11 && FUN_14074b050(quest->GetData().operator->()) != type) continue;
        if (group != -1 && quest->GetData()->m_28 != group) continue;
        ids.emplace_back(quest->GetQuestId());
    }
}
MS2_REPLACE_METHOD(0x1416cb4d0, CQuestManager, GetQuestIdsByStates, 976, 0x80ADF2C6);

// @0x1416cb8b0
void CQuestManager::GetQuestsFiltered(ATL::CAtlArray<MS2Ptr<CQuest>>& out, int state, int type, int group)
{
    for (POSITION pos = m_quests20.GetHeadPosition(); pos != 0; m_quests20.GetNext(pos)) {
        MS2Ptr<CQuest> quest = m_quests20.GetValueAt(pos);
        if (state != 4 && state != quest->GetState()) continue;
        if (type != 11 && FUN_14074b050(quest->GetData().operator->()) != type) continue;
        if (group != -1 && quest->GetData()->m_28 != group) continue;
        out.Add(quest);
    }
}
MS2_REPLACE_METHOD(0x1416cb8b0, CQuestManager, GetQuestsFiltered, 603, 0x59020450);

// @0x1416cbb20
void CQuestManager::GetQuestsFilteredVec(std::vector<MS2Ptr<CQuest>>& out, int state, int type, int group)
{
    for (POSITION pos = m_quests20.GetHeadPosition(); pos != 0; m_quests20.GetNext(pos)) {
        MS2Ptr<CQuest> quest = m_quests20.GetValueAt(pos);
        if (state != 4 && state != quest->GetState()) continue;
        if (type != 11 && FUN_14074b050(quest->GetData().operator->()) != type) continue;
        if (group != -1 && quest->GetData()->m_28 != group) continue;
        out.push_back(quest);
    }
}
MS2_REPLACE_METHOD(0x1416cbb20, CQuestManager, GetQuestsFilteredVec, 603, 0x95FC889F);

#ifdef MS2_GMS2
// takes the quest at pos out of `from` and of `other`; pos goes on to the next one
static inline void RemoveQuestAt(ATL::CRBMap<unsigned, MS2Ptr<CQuest>>& from, POSITION& pos, ATL::CRBMap<unsigned, MS2Ptr<CQuest>>& other)
{
    POSITION cur = pos;
    from.GetNext(pos);
    MS2Ptr<CQuest> quest = from.GetValueAt(cur);
    from.RemoveAt(cur);
    POSITION posDone = reinterpret_cast<POSITION>(other.Lookup(quest->GetQuestId()));
    if (posDone != 0)
        other.RemoveAt(posDone);
}
#endif  // MS2_GMS2

// The quest packet (opcode handled by the field packet dispatcher at 0x141539a05): one mode byte, then the payload.
// @0x1416cbd90
void CQuestManager::OnQuest(CInPacket& packet)
{
    int refresh = 0;
    int mode = packet.ReadUInt8();
    if (mode == 0) {
        ShowQuestErrorMessage(packet.ReadInt32());
    } else if (mode == 0x15) {
        m_group = packet.ReadInt32();
        m_refreshCount = packet.ReadInt32();
        m_quests20.RemoveAll();
        m_pinnedQuests.RemoveAll();
        m_quests50.RemoveAll();
        m_quests80.RemoveAll();
        m_questsb0.RemoveAll();
        m_questse0.RemoveAll();
        m_quests110.RemoveAll();
        m_quests140.RemoveAll();
    } else if (mode == 0x16) {
        int count = packet.ReadInt32();
        for (int i = 0; i < count; i++) {
            int questId = packet.ReadInt32();
            int state = packet.ReadInt32();
            int value68 = packet.ReadInt32();
            __int64 startTime = packet.ReadInt64();
            __int64 completeTime = packet.ReadInt64();
            int tracking = packet.ReadUInt8();
            MS2Ptr<CQuest> quest(CreateQuestByType(questId));
            if (static_cast<bool>(quest.get())) {
                if (quest->Init(questId, state) != 0) {
                    quest->Set68(value68);
                    quest->SetCompleteTime(completeTime);
                    quest->SetStartTime(startTime);
                    quest->SetTrackingState(tracking);
                    int progressCount = packet.ReadInt32();
                    for (int j = 0; j < progressCount; j++) {
                        int progress = packet.ReadInt32();
                        quest->SetProgress(j, progress);
                    }
                    AddQuest(quest);
                }
            }
        }
#ifndef MS2_GMS2
        reinterpret_cast<CGuideManager*>(FUN_1409331e0())->QueueOccurrence((CGuideManager::Occurrence)7, 0);
        reinterpret_cast<CGuideManager*>(FUN_1409331e0())->QueueOccurrence((CGuideManager::Occurrence)8, 0);
#endif  // !MS2_GMS2
        UpdateQuestProgress(1);
        refresh = 1;
        CloseQuestDialogs();
    } else if (mode == 0x17) {
        int count = packet.ReadInt32();
        for (int i = 0; i < count; i++) {
            unsigned questId = packet.ReadInt32();
            m_pinnedQuests.Add(questId);
        }
        UpdateQuestProgress(1);
    } else if (mode == 1) {
        ((class Unk_QmTalkManager*)TSingleton<UITalkManager>::GetInstance())->FUN_141b217b0();
        int npcId = packet.ReadInt32();
        int count = packet.ReadInt32();
        for (int i = 0; i < count; i++) {
            int questId = packet.ReadInt32();
            FUN_1416ce140(questId, npcId);
        }
    } else if (mode == 2) {
        int questId = packet.ReadInt32();
        __int64 startTime = packet.ReadInt64();
        int tracking = packet.ReadUInt8();
        MS2Ptr<CQuest> quest(CreateQuestByType(questId));
        if (static_cast<bool>(quest.get())) {
            if (quest->Init(questId, 1) != 0) {
                quest->SetStartTime(startTime);
                quest->DecodeStart(packet);
                quest->SetTrackingState(tracking);
                AddQuest(quest);
                FUN_1416cfc60(questId);
                MarkItemsDirty();
                GetQuestEventDispatcher()->vfunc_1(quest.get());
            }
        }
        refresh = 1;
#ifndef MS2_GMS2
        reinterpret_cast<CGuideManager*>(FUN_1409331e0())->QueueOccurrence((CGuideManager::Occurrence)7, questId);
#endif  // !MS2_GMS2
        reinterpret_cast<CGuideManager*>(FUN_1409331e0())->AddTrigger((CGuideManager::TriggerType)0x1c, questId, 0);
    } else if (mode == 3) {
        int questId = packet.ReadInt32();
        MS2Ptr<CQuest> quest = vfunc_o10_3(questId);
        if (quest.IsNull()) return;
        quest->SetState(1);
        quest->DecodeProgress(packet);
        refresh = quest->IsComplete();
        GetQuestEventDispatcher()->vfunc_3(quest.get());
        int progress = static_cast<int>(quest->GetProgress(0));
        reinterpret_cast<CGuideManager*>(FUN_1409331e0())->AddTrigger((CGuideManager::TriggerType)0x1d, questId, progress);
#ifndef MS2_GMS2
        reinterpret_cast<CGuideManager*>(FUN_1409331e0())->QueueOccurrence((CGuideManager::Occurrence)7, questId);
#endif  // !MS2_GMS2
    } else if (mode == 4) {
        int questId = packet.ReadInt32();
        int value68 = packet.ReadInt32();
        __int64 completeTime = packet.ReadInt64();
        MS2Ptr<CQuest> quest = vfunc_o10_3(questId);
        if (quest.IsNull()) return;
        quest->SetState(2);
        quest->Set68(value68);
        quest->SetCompleteTime(completeTime);
        quest->Complete(packet);
        GetQuestEventDispatcher()->vfunc_2(quest.get());
        m_levelDirty = 1;
        m_availableDirty = 1;
        refresh = 1;
        reinterpret_cast<CGuideManager*>(FUN_1409331e0())->AddTrigger((CGuideManager::TriggerType)0x1e, questId, 0);
#ifndef MS2_GMS2
        reinterpret_cast<CGuideManager*>(FUN_1409331e0())->QueueOccurrence((CGuideManager::Occurrence)8, questId);
#endif  // !MS2_GMS2
    } else if (mode == 5) {
        int questId = packet.ReadInt32();
        int result = packet.ReadInt32();
        if (result == 0) RemoveQuest(questId, 1);
        GetQuestEventDispatcher()->vfunc_7(questId, result);
#ifndef MS2_GMS2
        reinterpret_cast<CGuideManager*>(FUN_1409331e0())->QueueOccurrence((CGuideManager::Occurrence)7, 0);
        reinterpret_cast<CGuideManager*>(FUN_1409331e0())->QueueOccurrence((CGuideManager::Occurrence)8, 0);
#endif  // !MS2_GMS2
        refresh = 1;
    } else if (mode == 6) {
        int questId = packet.ReadInt32();
        MS2Ptr<CQuest> quest = vfunc_o10_3(questId);
        if (quest.IsNull()) return;
        RemoveQuest(questId, 0);
        GetQuestEventDispatcher()->vfunc_5(quest.get());
        refresh = 1;
    } else if (mode == 7) {
        int count = packet.ReadInt32();
        for (int i = 0; i < count; i++) {
            int questId = packet.ReadInt32();
            MS2Ptr<CQuest> quest = vfunc_o10_3(questId);
            if (quest.IsNull()) continue;
            quest->ShowExpired();
            RemoveQuest(questId, 0);
            GetQuestEventDispatcher()->vfunc_5(quest.get());
        }
        refresh = 1;
    } else if (mode == 9) {
        int questId = packet.ReadInt32();
        int tracking = packet.ReadUInt8();
        MS2Ptr<CQuest> quest = vfunc_o10_3(questId);
        if (quest.IsNull()) return;
        quest->SetTrackingState(tracking);
        GetQuestEventDispatcher()->vfunc_6(quest.get());
    } else if (mode == 0x19) {
        __int64 now = packet.ReadInt64();
        POSITION pos = m_quests50.GetHeadPosition();
        while (pos != 0) {
            POSITION cur = pos;
            m_quests50.GetNext(pos);
            MS2Ptr<CQuest> quest = m_quests50.GetValueAt(cur);
            MS2Ptr<CQuestData> data = quest->GetData();
            if (!data) continue;
            int expired = 0;
            switch (data->m_338.m_value) {
            case 3:
            case 4:
                expired = 1;
                break;
            case 5:
                expired = now >= NextWeekdayStart(6, quest->GetStartTime());
                break;
            }
            if (expired != 0) {
                m_quests50.RemoveAt(cur);
                m_quests140.RemoveKey(FUN_14074b030(data.operator->()));
            }
        }
        DAT_143abdf50 = 7;
    } else if (mode == 0x1a) {
        m_group = packet.ReadInt32();
        UIWorldMapDialog* worldMap = Unk_GetUI<UIWorldMapDialog>(0x4e42);
        if (worldMap) worldMap->UpdateFieldMission();
        UIRewardNotify* notify = FindRewardNotify(0x4e5d);
        if (notify) {
            MS2Ptr<CFieldMissionReward> reward = TSingleton<CFieldMissionTable>::GetInstance()->GetReward(m_group);
            if (reward.get() != 0) {
                switch (reward->m_nType) {
                case 1: {
#ifndef MS2_GMS2
                    Unk_QmRewardGrade& grade = reinterpret_cast<Unk_QmGroupReward*>(reward.operator->())->m_reward;
                    notify->FUN_141abf6e0(reinterpret_cast<Unk_QmGroupReward*>(reward.operator->())->m_itemId, grade.vfunc_1());
#else   // MS2_GMS2
                    notify->FUN_141abf6e0(reinterpret_cast<Unk_QmGroupReward*>(reward.operator->())->m_itemId, reinterpret_cast<Unk_QmGroupReward*>(reward.operator->())->m_nGrade);
#endif  // !MS2_GMS2
                    break;
                }
                }
            }
        }
    } else if (mode == 0x12) {
        m_field190 = packet.ReadInt32();
        m_targetObject = packet.ReadInt32();
        m_requestTick = packet.ReadInt32();
        MS2Ptr<CPortal> target = WorldService::GetInstance()->FUN_141bc2800(m_targetObject);
        if (target.IsNull()) return;
        NiTransform xform;   // 0x140a332d0
        xform.m_Translate = reinterpret_cast<const efd::Point3&>(static_cast<const Vector3&>(reinterpret_cast<const Vector3&>(static_cast<const efd::Point3&>(reinterpret_cast<const efd::Point3&>(static_cast<const Vector3&>(target.operator->()->GetPosition())) + reinterpret_cast<const efd::Point3&>(static_cast<const Vector3&>(Vector3(0.0f, 0.0f, 1.0f)))))));
        ((efd::Matrix3*)&(xform.m_Rotate))->FromEulerAnglesXYZ((((Unk_QmFieldObject*)target.operator->())->m_rotX * 3.1415927f) / 180.0f, (((Unk_QmFieldObject*)target.operator->())->m_rotY * 3.1415927f) / 180.0f, (((Unk_QmFieldObject*)target.operator->())->m_rotZ * 3.1415927f) / 180.0f);
        xform.m_fScale = 1.0f;
        NoticeMessage request;
        request.m_strName = ((class Unk_QmEffectCfg*)GetCommonResource())->m_portalEffect;
        request.m_nObject = 0;
        request.m_p18 = &xform;
        ((CEffectService*)(Unk_QmEffectService*)(reinterpret_cast<Unk_QmEffectService*>(TSingleton<CEffectService>::GetInstance())))->FUN_1411a49c0(*(Unk_EffectTarget*)&(request));
        reinterpret_cast<CGuideManager*>(FUN_1409331e0())->AddTrigger((CGuideManager::TriggerType)0x1a, 0, 0);
        m_field178 = 1;
    } else if (mode == 0x1e) {
        RemoveQuestsByTypeAndState(8, 2, 0);
        refresh = 1;
    } else if (mode == 0x1f) {
        m_dailyCounts.RemoveAll();
        int drop = packet.ReadUInt8();
        size_t count = static_cast<unsigned>(packet.ReadInt32());
        for (size_t i = 0; i < count; i++) m_dailyCounts.SetAt(packet.ReadInt32(), 1);
        if (drop != 0) RemoveQuestsByTypeAndState(9, 2, 1);
        refresh = 1;
    } else if (mode == 0x20) {
        m_weeklyCounts.RemoveAll();
        int drop = packet.ReadUInt8();
        size_t count = static_cast<unsigned>(packet.ReadInt32());
        for (size_t i = 0; i < count; i++) m_weeklyCounts.SetAt(packet.ReadInt32(), 1);
        if (drop != 0) RemoveQuestsByTypeAndState(9, 3, 1);
        refresh = 1;
    } else if (mode == 0x22 || mode == 0x23) {
        int alliance = static_cast<unsigned short>(packet.ReadInt16());
        ((CUIService*)(Unk_QmUIManager*)(reinterpret_cast<Unk_QmUIManager*>(TSingleton<CUIService>::GetInstance())))->CloseDialog((eUIClassID)(0x4f50));
        UISidePopupTalk* popup = Unk_GaGetUI<UISidePopupTalk>(0x4f57);
        if (popup) {
            CStringW format(mode == 0x22 ? L"s_quest_alliance_accept_all_{0}" : L"s_quest_alliance_complete_all_{0}");
            MS2Ptr<SidePopupTalkParam> param(new SidePopupTalkParam);
            param->m_nKind = 0;
            param->m_strIcon = ((class Unk_QmEffectCfg*)GetCommonResource())->m_allianceIcons[alliance];
            param->m_nNpcId = 3000;
            param->m_strText = GetStringCommonByKey(StringFormat(format, FUN_14016a730(Name_14021a6b0(alliance), 0)));
            popup->ShowPopup(param);
        }
    } else if (mode == 0x26) {
        POSITION pos = m_quests110.GetHeadPosition();
#ifndef MS2_GMS2
        while (pos != 0) {
            POSITION cur = pos;
            m_quests110.GetNext(pos);
            MS2Ptr<CQuest> quest = m_quests110.GetValueAt(cur);
            m_quests110.RemoveAt(cur);
            m_quests140.RemoveKey(quest->GetQuestId());
        }
#else   // MS2_GMS2
        while (pos != 0)
            RemoveQuestAt(m_quests110, pos, m_quests140);
#endif  // !MS2_GMS2
    }
    if (refresh != 0) WorldService::GetInstance()->FUN_141bd3860();
}
MS2_REPLACE_METHOD(0x1416cbd90, CQuestManager, OnQuest, 8375, 0xAF27A1D5);

// @0x1416cde50
void CQuestManager::ShowQuestErrorMessage(int error)
{
    if (error == 1) {
        FUN_140d73bc0(0x5ee, 0, 0, L"");
    } else if (error == 2) {
        FUN_140d73bc0(0x5ef, 0, 0, L"");
    } else if (error == 3) {
        FUN_140d73bc0(0x5f0, 0, 0, L"");
    } else if (error == 4) {
        FUN_140d73bc0(0x5f2, 0, 0, L"");
    } else if (error == 5) {
        ShowMessageBox(GetStringCommonByKey(L"s_quest_error_fail_complete_by_dead"), 0, 0, CStringW(L""));
    } else if (error == 7) {
        unsigned name = TSingleton<CItemDataTable>::GetInstance()->GetTagItemId((ItemTagKey)0xd1);
        ShowSystemNotice(FUN_14028dfa0<CStringW>(CStringW(L"s_alliance_quest_completion_ticket_error"),
                                    TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, name)),
                      1, 1);
    }
    ((class UITalkManager*)(void*)(((class Unk_QmTalkManager*)TSingleton<UITalkManager>::GetInstance())))->SendNpcTalkMode0();
}
MS2_REPLACE_METHOD(0x1416cde50, CQuestManager, ShowQuestErrorMessage, 744, 0x7BF47F0A);

// @0x1416ce140
void CQuestManager::FUN_1416ce140(int questId, int)
{
    ((class UITalkManager*)(void*)(((class Unk_QmTalkManager*)TSingleton<UITalkManager>::GetInstance())))->FUN_141b217e0(questId);
}
MS2_REPLACE_METHOD(0x1416ce140, CQuestManager, FUN_1416ce140, 40, 0x655404CF);

// @0x1416ce170
int CQuestManager::IsItemUsedByQuest(MS2Ptr<CItem> item)
{
    PCBase* player = static_cast<PCBase*>(WorldService::GetInstance()->GetLocalPlayer());
    if (player == 0) return 0;
    ATL::CAtlArray<Unk_QuestItemLink> links;
    GetQuestItemLinks(item, links);
    return links.GetCount() != 0;
}
MS2_REPLACE_METHOD(0x1416ce170, CQuestManager, IsItemUsedByQuest, 226, 0x29125101);

// @0x1416ce260
int CQuestManager::FUN_1416ce260(int group)
{
    if (HasQuestInGroup(group) != 0) return 0;
    if (AreGroupQuestsComplete(group) != 0) return 0;
    ATL::CAtlArray<unsigned> ids;
    reinterpret_cast<Unk_QgQuestTable*>(TSingleton<QuestDataTable>::GetInstance())->GetQuestIdsByChapter(group, ids);
    if (ids.GetCount() == 0) return 0;
    return vfunc_1(ids[0], 0);
}
MS2_REPLACE_METHOD(0x1416ce260, CQuestManager, FUN_1416ce260, 210, 0x59D15EBC);

// @0x1416ce340
int CQuestManager::HasQuestInGroup(int value)
{
    ATL::CAtlArray<unsigned> ids;
    GetQuestIdsFiltered(ids, 4, 11, value);
    return ids.GetCount() != 0;
}
MS2_REPLACE_METHOD(0x1416ce340, CQuestManager, HasQuestInGroup, 128, 0xCDCFD910);

// @0x1416ce3d0
int CQuestManager::AreGroupQuestsComplete(int group)
{
    ATL::CAtlArray<unsigned> ids;
    reinterpret_cast<Unk_QgQuestTable*>(TSingleton<QuestDataTable>::GetInstance())->GetQuestIdsByChapter(group, ids);
    for (size_t i = 0; i < ids.GetCount(); i++) {
        MS2Ptr<CQuestData> data = GetQuestData(ids[i]);
        if (!data) continue;
        if (data->m_2f != 0) continue;
        MS2Ptr<CQuest> quest = vfunc_o10_3(ids[i]);
        if (quest.IsNull()) return 0;
        if (quest->GetState() != 2) return 0;
    }
    return 1;
}
MS2_REPLACE_METHOD(0x1416ce3d0, CQuestManager, AreGroupQuestsComplete, 445, 0xAF1814FF);

// @0x1416ce5a0
int CQuestManager::CountTrackedActiveQuests()
{
    int count = 0;
    for (POSITION pos = m_quests20.GetHeadPosition(); pos != 0; m_quests20.GetNext(pos)) {
        MS2Ptr<CQuest> quest = m_quests20.GetValueAt(pos);
        if (quest->GetState() != 1) continue;
        if (quest->GetTrackingState() == 0) continue;
        count++;
    }
    return count;
}
MS2_REPLACE_METHOD(0x1416ce5a0, CQuestManager, CountTrackedActiveQuests, 239, 0x59C2EDCA);

// @0x1416ce6a0
int CQuestManager::FUN_1416ce6a0(MS2Ptr<CItem> item)
{
    int best = 0;
    ATL::CAtlArray<Unk_QuestItemLink> links;
    GetQuestItemLinks(item, links);
    for (size_t i = 0; i < links.GetCount(); i++) {
        int rank = 0;
        switch (links[i].m_state) {
        case 0: rank = 2; break;
        case 1: rank = 3; break;
        case 2: rank = 1; break;
        }
        if (rank > best) best = rank;
    }
    switch (best) {
    case 2: return 0;
    case 3: return 1;
    case 1: return 2;
    }
    return 4;
}
MS2_REPLACE_METHOD(0x1416ce6a0, CQuestManager, FUN_1416ce6a0, 438, 0xCC2D1DC6);

// @0x1416ce860
void CQuestManager::GetQuestItemLinks(MS2Ptr<CItem> item, ATL::CAtlArray<Unk_QuestItemLink>& out)
{
    PCBase* player = static_cast<PCBase*>(WorldService::GetInstance()->GetLocalPlayer());
    if (player == 0) return;
    if (item.IsNull()) return;
    for (size_t kind = 0; kind < 2; kind++) {
        QuestDataTable::IdsPtr list = TSingleton<QuestDataTable>::GetInstance()->GetQuestIdsByKey(item->GetItemId(), static_cast<int>(kind));
        if (!list) continue;
        for (size_t i = 0; i < list->GetCount(); i++) {
            unsigned questId = list->GetAt(i);
            MS2Ptr<CQuestData> data = GetQuestData(questId);
            if (!data) continue;
            if (data->m_30 != 0) continue;
            if (((QuestDataTable*)(Unk_QgQuestTable*)(reinterpret_cast<Unk_QgQuestTable*>(TSingleton<QuestDataTable>::GetInstance())))->FUN_14074e510(questId) != 0) continue;
            if (FUN_14074b210(data.operator->()) == 0) continue;
            if (data->m_require.m_job.GetCount() != 0) {
                int job = ((class PC*)(class PCBase*)(player))->GetJobGroupId();
                if (FUN_1407474d0(&data->m_require.m_job, &job) == -1) continue;
            }
            if (kind == 1 && item->FUN_140529620()) continue;
            Unk_QuestItemLink link;
            link.m_questId = questId;
            link.m_kind = static_cast<int>(kind);
            MS2Ptr<CQuest> quest = vfunc_o10_3(questId);
            if (quest.IsNull()) {
                link.m_state = 0;
            } else if (quest->GetState() == 2) {
                if (FUN_14074b070(data.operator->()) != 0) link.m_state = 0;
            } else if (quest->GetState() == 1) {
                link.m_state = 1;
            }
            if (link.m_state != 4) out.Add(link);
        }
    }
}
MS2_REPLACE_METHOD(0x1416ce860, CQuestManager, GetQuestItemLinks, 896, 0x5366C6FA);

// @0x1416cebf0
int CQuestManager::HasTalkScriptForNpc(int npcId)
{
    ATL::CAtlArray<MS2Ptr<CQuest>> quests;
    GetQuestsFiltered(quests, 1, 11, -1);
    for (size_t i = 0; i < quests.GetCount(); i++) {
        MS2Ptr<CQuest> quest = quests[i];
        if (quest->GetData()->m_2e8 == npcId) {
            CTalkScript* script = FindQuestTalk(quest->GetQuestId(), 200).get();
            if (script != 0) return 1;
        }
    }
    return 0;
}
MS2_REPLACE_METHOD(0x1416cebf0, CQuestManager, HasTalkScriptForNpc, 480, 0x0CA9A6FA);

// @0x1416cede0
int CQuestManager::FUN_1416cede0(int value, unsigned* questId)
{
    *questId = 0;
    ATL::CAtlArray<MS2Ptr<CQuest>> quests;
    GetQuestsFiltered(quests, 1, 11, -1);
    GetQuestsByStateAndGrade(quests, 1, 0);
    for (size_t i = 0; i < quests.GetCount(); i++) {
        MS2Ptr<CQuest> quest = quests[i];
        int found = FUN_14074b0e0(quest->GetData().operator->(), value, 1);
        if (found != 0) {
            *questId = quest->GetQuestId();
            return 1;
        }
    }
    return 0;
}
MS2_REPLACE_METHOD(0x1416cede0, CQuestManager, FUN_1416cede0, 417, 0xCADF5D79);

// @0x1416cef90
void CQuestManager::UpdateQuestProgress(int silent)
{
    PCBase* player = static_cast<PCBase*>(WorldService::GetInstance()->GetLocalPlayer());
    if (player == 0) return;
    if (((class GFxSceneService*)(void*)(((void*)CUserMail::GetGFxSceneService())))->GetSubSceneId() == 0x620001b) return;
    for (POSITION pos = m_quests140.GetHeadPosition(); pos != 0; m_quests140.GetNext(pos)) {
        MS2Ptr<CQuest> quest = m_quests140.GetValueAt(pos);
        if (quest->GetState() != 1) continue;
        MS2Ptr<CQuestData> data = quest->GetData();
        for (size_t i = 0; i < data->m_conditions.GetCount(); i++) {
            MS2Ptr<CConditionCommonData> cond = data->m_conditions[i];
            if (cond.IsNull()) {
                MS2_ASSERT_AT(0x36e, 0);
                continue;
            }
            if (IsConditionTypeCounted(cond->m_nType) != 0) continue;
            int code = static_cast<int>(cond->m_code.GetFirstValue());
            __int64 have = 0;
            switch (cond->m_nType) {
            case 3:
            case 4:
                have = g_143ab2a90.FUN_140a5f180(code, 0);
                break;
            case 0x49 /*GMS2 0x48*/:
                have = DAT_143ab2898;
                break;
            case 0xad /*GMS2 0xac*/: {
                ATL::CAtlArray<unsigned> ids;
                for (size_t j = 0; j < cond->m_code.m_ids.GetCount(); j++)
                    ids.Add(static_cast<unsigned>(cond->m_code.m_ids[j]));
                have = FUN_1416d3af0(ids);
                break;
            }
            }
            if (quest->GetProgress(static_cast<int>(i)) != have) {
                if (quest->IsConditionComplete(static_cast<int>(i)) != 0 && have > quest->GetProgress(static_cast<int>(i)))
                    continue;
                int increased = have > quest->GetProgress(static_cast<int>(i));
                quest->SetProgress(static_cast<int>(i), have);
                GetQuestEventDispatcher()->vfunc_3(quest.get());
                WorldService::GetInstance()->FUN_141bd3860();
                if (silent == 0 && increased != 0) {
                    quest->ShowProgress(static_cast<int>(i));
                    {
                        CString arg("");
                        PlaySystemSound(quest->IsComplete() ? s_completeSound : s_progressSound, arg);
                    }
                    reinterpret_cast<CGuideManager*>(FUN_1409331e0())->AddTrigger((CGuideManager::TriggerType)0x1d, quest->GetQuestId(), static_cast<int>(have));
                }
            }
        }
    }
}
MS2_REPLACE_METHOD(0x1416cef90, CQuestManager, UpdateQuestProgress, 1381, 0x06014A2F);

// @0x1416cf510
void CQuestManager::SendQuestMode12(int questId)
{
    MS2Ptr<CQuest> quest = vfunc_o10_3(questId);
    if (quest.IsNull()) return;
    if (quest->FUN_1407441f0(WorldService::GetInstance()->GetFieldId()) == 0) return;
    COutPacket packet(static_cast<int>(SendOp::Quest), 0);
    packet.WriteUInt8(0xc);
    packet.WriteInt32(questId);
    FUN_140710590(packet);
}
MS2_REPLACE_METHOD(0x1416cf510, CQuestManager, SendQuestMode12, 275, 0x1A371415);

// @0x1416cf630
void CQuestManager::SendQuestMode13(int questId)
{
    MS2Ptr<CQuest> quest = vfunc_o10_3(questId);
    if (quest.IsNull()) return;
    if (quest->FUN_1407443e0(WorldService::GetInstance()->GetFieldId()) == 0) return;
    COutPacket packet(static_cast<int>(SendOp::Quest), 0);
    packet.WriteUInt8(0xd);
    packet.WriteInt32(questId);
    FUN_140710590(packet);
}
MS2_REPLACE_METHOD(0x1416cf630, CQuestManager, SendQuestMode13, 275, 0x5B9A8BE1);

// @0x1416cf750
void CQuestManager::SendQuestMode19(int questId)
{
    MS2Ptr<CQuest> quest = vfunc_o10_3(questId);
    if (quest.IsNull()) return;
    if (quest->FUN_140744670(WorldService::GetInstance()->GetFieldId()) == 0) return;
    COutPacket packet(static_cast<int>(SendOp::Quest), 0);
    packet.WriteUInt8(0x13);
    packet.WriteInt32(questId);
    FUN_140710590(packet);
}
MS2_REPLACE_METHOD(0x1416cf750, CQuestManager, SendQuestMode19, 275, 0x3F46AE05);

// @0x1416cf870
void CQuestManager::FUN_1416cf870(int questId)
{
    MS2Ptr<CQuest> quest = vfunc_o10_3(questId);
    if (quest.IsNull()) return;
    if (quest->FUN_140d738d0() != 0) {
        UIPopupNpcTalkDialog* dialog = Unk_QmFindDialog<UIPopupNpcTalkDialog>(0x4f4d);
        if (dialog != 0) dialog->StartQuestTalk(questId);
    } else if (quest->FUN_140d738c0() != 0) {
        quest->FUN_140d738e0();
    }
}
MS2_REPLACE_METHOD(0x1416cf870, CQuestManager, FUN_1416cf870, 255, 0x3C816F04);

// @0x1416cf980
void CQuestManager::FUN_1416cf980(int questId, int leave)
{
    MS2Ptr<CQuest> quest = ((class CQuestManager*)FUN_140764020())->vfunc_o10_3(questId);
    if (quest.IsNull()) return;
    if (quest->HasMultiUserRoom(WorldService::GetInstance()->GetFieldId()) == 0) return;
    MS2Ptr<CQuestData> data = quest->GetData();
    if (!data) return;
    DungeonRoomPtr room = TSingleton<DungeonRoomTable>::GetInstance()->GetRoom((unsigned)data->m_30c.m_roomId);
    if (!room) return;
    if (leave != 0) {
        COutPacket packet(static_cast<int>(SendOp::Party), 0);
        packet.WriteUInt8(0x22);
        packet.WriteUInt8(Unk_ClubBuffTypeOf(room->m_groupType));
        FUN_140710590(packet);
    } else {
        COutPacket packet(static_cast<int>(SendOp::Party), 0);
        packet.WriteUInt8(0x20);
        packet.WriteUInt8(Unk_ClubBuffTypeOf(room->m_groupType));
        packet.WriteInt32(1);
        packet.WriteInt32(data->m_30c.m_roomId);
        packet.WriteBool(false);
        FUN_140710590(packet);
    }
}
MS2_REPLACE_METHOD(0x1416cf980, CQuestManager, FUN_1416cf980, 642, 0xE6BF41EF);

// @0x1416cfc10
int CQuestManager::IsQuestPinned(int id)
{
    return Unk_ArrayFind<unsigned>(m_pinnedQuests, reinterpret_cast<const unsigned&>(id)) != -1;
}
MS2_REPLACE_METHOD(0x1416cfc10, CQuestManager, IsQuestPinned, 69, 0x04E4AE45);

// @0x1416cfc60
#ifndef MS2_GMS2
void CQuestManager::FUN_1416cfc60(int)
{
}
#else   // MS2_GMS2
// An account quest (kind 1) counts as done for the account from the moment it is accepted.
__forceinline void CQuestManager::FUN_1416cfc60(int nQuestId)
{
    MS2Ptr<CQuestData> spData = GetQuestData(nQuestId);
    if (!spData)
        return;
    if (spData->m_2c != 1)
        return;
    if (Unk_ArrayFind<unsigned>(m_pinnedQuests, reinterpret_cast<const unsigned&>(nQuestId)) == -1)
        m_pinnedQuests.Add(nQuestId);
}
#endif  // !MS2_GMS2
MS2_REPLACE_METHOD(0x1416cfc60, CQuestManager, FUN_1416cfc60, 10, 0x96F6F902);

// @0x1416cfc70
void CQuestManager::GetQuestsByStateAndGrade(ATL::CAtlArray<MS2Ptr<CQuest>>& out, int state, int grade)
{
    for (POSITION pos = m_quests50.GetHeadPosition(); pos != 0; m_quests50.GetNext(pos)) {
        MS2Ptr<CQuest> quest = m_quests50.GetValueAt(pos);
        if (state != 4 && state != quest->GetState()) continue;
        if (grade != 0 && quest->GetData()->m_338.m_value != grade) continue;
        out.Add(quest);
    }
}
MS2_REPLACE_METHOD(0x1416cfc70, CQuestManager, GetQuestsByStateAndGrade, 415, 0x2680E591);

// @0x1416cfe20
int CQuestManager::CountCompletedDailyMissionQuests()
{
    int count = 0;
    for (POSITION pos = m_quests50.GetHeadPosition(); pos != 0; m_quests50.GetNext(pos)) {
        MS2Ptr<CQuest> quest = m_quests50.GetValueAt(pos);
        if (quest->IsComplete() == 0) continue;
        switch (quest->GetData()->m_338.m_value) {
        case 3: case 4: case 5:
            count++;
            break;
        }
    }
    return count;
}
MS2_REPLACE_METHOD(0x1416cfe20, CQuestManager, CountCompletedDailyMissionQuests, 328, 0x5CA6FBBD);

// @0x1416cff70
int CQuestManager::CountCompletedLevelGuideQuests()
{
    int count = 0;
    for (POSITION pos = m_quests50.GetHeadPosition(); pos != 0; m_quests50.GetNext(pos)) {
        MS2Ptr<CQuest> quest = m_quests50.GetValueAt(pos);
        if (quest->IsComplete() == 0) continue;
        switch (quest->GetData()->m_338.m_value) {
        case 1: case 2:
            count++;
            break;
        }
    }
    return count;
}
MS2_REPLACE_METHOD(0x1416cff70, CQuestManager, CountCompletedLevelGuideQuests, 328, 0x568D72E6);

// @0x1416d00c0
int CQuestManager::GetNextRound()
{
    int count = TSingleton<CFieldMissionTable>::GetInstance()->GetNextRound(m_group);
    return count;
}
MS2_REPLACE_METHOD(0x1416d00c0, CQuestManager, GetNextRound, 46, 0x43BD140E);

// @0x1416d0100
int CQuestManager::IsRoundTargetReached()
{
    int required = GetNextRound();
    int completed = CountCompletedQuests80();
    return completed >= required;
}
MS2_REPLACE_METHOD(0x1416d0100, CQuestManager, IsRoundTargetReached, 74, 0x2A623423);

// @0x1416d0150
int CQuestManager::CountCompletedQuests80()
{
    int count = 0;
    for (POSITION pos = m_quests80.GetHeadPosition(); pos != 0; m_quests80.GetNext(pos)) {
        MS2Ptr<CQuest> quest = m_quests80.GetValueAt(pos);
        if (quest->GetState() == 2) {
            count = count + 1;
        }
    }
    return count;
}
MS2_REPLACE_METHOD(0x1416d0150, CQuestManager, CountCompletedQuests80, 176, 0xAC60CD7D);

// @0x1416d0210
int CQuestManager::IsLastRound()
{
    return m_group == TSingleton<CFieldMissionTable>::GetInstance()->GetMaxRound();
}
MS2_REPLACE_METHOD(0x1416d0210, CQuestManager, IsLastRound, 62, 0xD8B73C66);

// @0x1416d0260
int CQuestManager::FUN_1416d0260(MS2Ptr<CLearningQuestData> learning, int checkRequirements)
{
    if (!learning) return 0;
    PCBase* player = static_cast<PCBase*>(WorldService::GetInstance()->GetLocalPlayer());
    if (player == 0) return 0;
    if (checkRequirements != 0) {
        if (learning->m_nReqField != 0 && learning->m_nReqField != WorldService::GetInstance()->GetFieldId()) return 0;
        if (learning->m_nReqLevel > static_cast<unsigned short>(player->vfunc_78())) return 0;
    }
    MS2Ptr<CQuestData> data = GetQuestData(learning->m_nReqQuest);
    if (data.IsNull()) return 0;
    if (IsQuestActive(learning->m_nReqQuest) != 0 || IsQuestRewarded(learning->m_nReqQuest) != 0) {
        if (AreGroupQuestsComplete(data->m_28) != 0) return 0;
    } else if (vfunc_1(learning->m_nReqQuest, 0) == 0) {
        return 0;
    }
    return 1;
}
MS2_REPLACE_METHOD(0x1416d0260, CQuestManager, FUN_1416d0260, 701, 0x0FE8655A);

// @0x1416d0530
int CQuestManager::CountAvailableLearningQuests()
{
    ATL::CAtlArray<CLearningQuestTable::DataPtr> rows;
    TSingleton<CLearningQuestTable>::GetInstance()->GetAll(rows);
    int count = 0;
    for (size_t i = 0; i < rows.GetCount(); i++) {
        if (FUN_1416d0260(rows[i], 0) != 0) count++;
    }
    return count;
}
MS2_REPLACE_METHOD(0x1416d0530, CQuestManager, CountAvailableLearningQuests, 209, 0x315C3DCF);

// @0x1416d0610
int CQuestManager::IsPortalSummonRequestActive()
{
    if (m_requestTick == 0) return 0;
    unsigned now = GetServerTick();
    if (now > m_requestTick + *GetClientConstants()->QuestPortalSummonTime.Get()) return 0;
    if (now < m_requestTick) return 0;
    return 1;
}
MS2_REPLACE_METHOD(0x1416d0610, CQuestManager, IsPortalSummonRequestActive, 111, 0x70EBE08B);

// @0x1416d0690
Vector3 CQuestManager::GetTargetObjectPosition()
{
    MS2Ptr<CPortal> target = WorldService::GetInstance()->FUN_141bc2800(m_targetObject);
    if (target.IsNull()) return DAT_143b01a60;
    return target.operator->()->GetPosition();
}
MS2_REPLACE_METHOD(0x1416d0690, CQuestManager, GetTargetObjectPosition, 158, 0x580CD80D);

// @0x1416d0740
void CQuestManager::MarkField180()
{
    m_field180 = 1;
}
MS2_REPLACE_METHOD(0x1416d0740, CQuestManager, MarkField180, 21, 0xDA904E61);

// @0x1416d0760
int CQuestManager::FUN_1416d0760()
{
    return m_field180;
}
MS2_REPLACE_METHOD(0x1416d0760, CQuestManager, FUN_1416d0760, 17, 0xDC2CA4CA);

// @0x1416d0780
int CQuestManager::GetDailyCompletedFlag(int id)
{
    int count;
    m_dailyCounts.Lookup(id, count);
    return count;
}
MS2_REPLACE_METHOD(0x1416d0780, CQuestManager, GetDailyCompletedFlag, 50, 0xD13FF482);

// @0x1416d07c0
int CQuestManager::GetWeeklyCompletedFlag(int id)
{
    int count;
    m_weeklyCounts.Lookup(id, count);
    return count;
}
MS2_REPLACE_METHOD(0x1416d07c0, CQuestManager, GetWeeklyCompletedFlag, 50, 0x10DEA3FA);

// @0x1416d0920
void CQuestManager::FUN_1416d0920(ATL::CAtlArray<unsigned>& out)
{
#ifndef MS2_GMS2
    const std::vector<unsigned>& ids = reinterpret_cast<Unk_QgQuestTable*>(TSingleton<QuestDataTable>::GetInstance())->FUN_14074e0d0();
    for (unsigned id : ids) {
#else   // MS2_GMS2
    ATL::CAtlArray<unsigned> ids;
    QuestDataTable::FUN_14074e0d0(ids);
    for (size_t i = 0; i < ids.GetCount(); i++) {
        unsigned id = ids[i];
#endif  // !MS2_GMS2
        if (vfunc_1(id, 0) == 0) continue;
        out.Add(id);
    }
}
MS2_REPLACE_METHOD(0x1416d0920, CQuestManager, FUN_1416d0920, 161, 0xFE6413A2);

// @0x1416d0800
int CQuestManager::FUN_1416d0800(int id)
{
    ATL::CAtlArray<unsigned> ids;
    ((QuestDataTable*)(Unk_QgQuestTable*)(reinterpret_cast<Unk_QgQuestTable*>(TSingleton<QuestDataTable>::GetInstance())))->FUN_14074d360(id, ids);
    for (size_t i = 0; i < ids.GetCount(); i++) {
        unsigned questId = ids[i];
        if (IsQuestActive(questId) == 0) continue;
        MS2Ptr<CQuestData> data = GetQuestData(questId);
        if (data.IsNull()) continue;
        return data->m_4c;
    }
    return 0;
}
MS2_REPLACE_METHOD(0x1416d0800, CQuestManager, FUN_1416d0800, 272, 0x289A6E7D);

// @0x1416d09d0
int CQuestManager::CanEnterSkyFortress(int mapId, int warn)
{
    unsigned questId = reinterpret_cast<CFameTable*>(GetFameTable())->GetSeasonRequireLvBySeason((Unk_FameSeason)1);
    if (((class CQuestManager*)FUN_140764020())->IsQuestRewarded(questId) == 0) {
        if (warn != 0) {
            ShowSystemNotice(FUN_14028dfa0<CStringW>(CStringW(L"s_sky_fortress_warn_quest"), GetQuestName(questId)), 1, 1);
        }
        return 0;
    }
    if (WorldService::GetInstance()->GetFieldId() == mapId) {
        if (warn != 0) {
            ShowSystemNotice(GetStringCommonByKey(L"s_sky_fortress_warn_field"), 1, 1);
        }
        return 0;
    }
    if (WorldService::GetInstance()->GetFieldId() != 62000000 && FUN_1409312f0() == 0) {
        if (warn != 0) {
            ShowSystemNotice(GetStringCommonByKey(L"s_sky_fortress_warn_field"), 1, 1);
        }
        return 0;
    }
    return 1;
}
MS2_REPLACE_METHOD(0x1416d09d0, CQuestManager, CanEnterSkyFortress, 570, 0xAE4283FA);

// @0x1416d0c10
void CQuestManager::SendQuestMode14()
{
    if (CanEnterSkyFortress(*GetClientConstants()->FameContentsSkyFortressGotoMapID.Get(), 1) == 0) return;
    COutPacket packet(static_cast<int>(SendOp::Quest), 0);
    packet.WriteUInt8(0xe);
    FUN_140710590(packet);
}
MS2_REPLACE_METHOD(0x1416d0c10, CQuestManager, SendQuestMode14, 118, 0xAC4E24C6);

// @0x1416d0e20
int CQuestManager::GetRemainingMissionAttackCount()
{
    return *GetClientConstants()->FameContentsMissionAttackCount.Get() - m_refreshCount;
}
MS2_REPLACE_METHOD(0x1416d0e20, CQuestManager, GetRemainingMissionAttackCount, 48, 0x5BDD4442);

// @0x1416d0c90
void CQuestManager::SendQuestMode15(int id)
{
    if (((class Unk_QmClientConfig*)FUN_14025e7b0())->m_shutdown.Get(static_cast<CContentShutdown::Content>(0x53 /*GMS2 0x55*/)) != 0) {
        FUN_141275260(0x2f7, 1, 1);
        return;
    }
    if (CanEnterSkyFortress(id, 1) == 0) return;
    if (FUN_1416d0e60(id) == 0) return;
    if (m_refreshCount >= *GetClientConstants()->FameContentsMissionAttackCount.Get()) {
        CStringW key(L"s_sky_fortress_warn_attack");
        ShowSystemNotice(GetStringCommonByKey(key), 1, 1);
        return;
    }
    m_refreshCount++;
    COutPacket packet(static_cast<int>(SendOp::Quest), 0);
    packet.WriteUInt8(0xf);
    packet.WriteInt32(id);
    FUN_140710590(packet);
}
MS2_REPLACE_METHOD(0x1416d0c90, CQuestManager, SendQuestMode15, 381, 0x1C198416);

// @0x1416d0e60
int CQuestManager::FUN_1416d0e60(int id)
{
    return FUN_1416d0800(id) != 0;
}
MS2_REPLACE_METHOD(0x1416d0e60, CQuestManager, FUN_1416d0e60, 58, 0xBEE746D6);

// @0x1416d0ea0
bool CQuestManager::SendQuestMode20(int result, const CMsgBoxData& message)
{
    if (result != 0) return true;
    unsigned id = ((class CMsgBoxData*)(class CMsgBoxData const*)(&message))->FUN_141a02e90(0, 0);
    int count = ((class CMsgBoxData*)(class CMsgBoxData const*)(&message))->FUN_141a02e50(1, 0);
    COutPacket packet(static_cast<int>(SendOp::Quest), 0);
    packet.WriteUInt8(0x14);
    packet.WriteInt32(id);
    packet.WriteInt16(static_cast<short>(count));
    FUN_140710590(packet);
    return true;
}
MS2_REPLACE_METHOD(0x1416d0ea0, CQuestManager, SendQuestMode20, 186, 0x7E1A7D4B);

// @0x1416d0f60
int CQuestManager::GetChapterBookIdByEpilogue(int epilogue)
{
    ATL::CAtlArray<CChapterBookTable::DataPtr> books;
    TSingleton<CChapterBookTable>::GetInstance()->GetByEpilogue(epilogue, books);
    for (size_t i = 0; i < books.GetCount(); i++) {
        CChapterBookTable::DataPtr book = books[i];
        if (IsQuestRewarded(book->m_nPrologue) != 0) return book->m_nId;
    }
    return 0;
}
MS2_REPLACE_METHOD(0x1416d0f60, CQuestManager, GetChapterBookIdByEpilogue, 248, 0xB2F5179C);

// @0x1416d1100
unsigned CQuestManager::FUN_1416d1100(int npcId, int questId, int* state)
{
    unsigned flags = 0;
    if (((class CQuestManager*)FUN_140764020())->vfunc_1(questId, npcId) != 0) {
        *state = 0;
        flags |= 0x20;
    } else if (((class CQuestManager*)FUN_140764020())->FUN_140746850(questId, npcId, 0) != 0) {
        *state = 1;
        flags |= 0x10;
    } else if (((class CQuestManager*)FUN_140764020())->FUN_140746ba0(questId, npcId, 0) == 0) {
        *state = 2;
        flags |= 0x30;
    } else {
        *state = 4;
        return 0;
    }
    MS2Ptr<CQuestData> data = GetQuestData(questId);
    if (data.IsNull()) return 0;
    if (IsEpicQuest(data.operator->()))
        flags |= 4;
    else if (FUN_140764080(data.operator->()))
        flags |= 3;
    else if (FUN_1407640c0(data.operator->()))
        flags |= 1;
    else
        flags |= 2;
    return flags;
}
MS2_REPLACE_METHOD(0x1416d1100, CQuestManager, FUN_1416d1100, 449, 0x7A2F3290);

// @0x1416d1060
void CQuestManager::FUN_1416d1060(ATL::CAtlArray<MS2Ptr<CQuest>>& out)
{
    for (POSITION pos = m_quests110.GetHeadPosition(); pos != 0; m_quests110.GetNext(pos)) {
        MS2Ptr<CQuest> quest = m_quests110.GetValueAt(pos);
        out.Add(quest);
    }
}
MS2_REPLACE_METHOD(0x1416d1060, CQuestManager, FUN_1416d1060, 152, 0xCE32F7F4);

// @0x1416d12d0
// The comparator of the GetNpcQuestState sort (a capturing lambda in the original). EXE BUG, reproduced: its capture ctor
// 0x1416dbb80 ignores the argument and copies the member onto itself, so m_bestQuest is whatever the stack slot held and
// the "best quest first" tests in operator() don't fire. The list stays in score, then level, order. The SDK-correct
// form is m_bestQuest(bestQuest). A lambda can't express this ctor (no capture spelling gives it, 14 probed), so this
// is a named class.
struct Unk_QmNpcQuestSort {
    unsigned m_bestQuest;
    Unk_QmNpcQuestSort(unsigned bestQuest) : m_bestQuest(m_bestQuest) {}
    bool operator()(const Unk_QmNpcQuestEntry& a, const Unk_QmNpcQuestEntry& b) const {
        if (a.m_questId == m_bestQuest) return true;
        if (b.m_questId == m_bestQuest) return false;
        if (a.m_score == b.m_score) {
            MS2Ptr<CQuestData> dataA = GetQuestData(a.m_questId);
            MS2Ptr<CQuestData> dataB = GetQuestData(b.m_questId);
            if (dataA.IsNull() || dataB.IsNull()) return false;
            return dataA->m_level > dataB->m_level;
        }
        return a.m_score > b.m_score;
    }
};
int CQuestManager::GetNpcQuestState(int npcId, Unk_QmNpcQuestState* state, int all)
{
#ifndef MS2_GMS2
    const std::vector<unsigned>* quests = ((std::vector<unsigned int, std::allocator<unsigned int>> const*)((QuestDataTable*)(Unk_QgQuestTable*)(reinterpret_cast<Unk_QgQuestTable*>(TSingleton<QuestDataTable>::GetInstance())))->GetQuestIdsByNpc(npcId));
    if (quests == 0) return 0;
#else   // MS2_GMS2
    QuestDataTable::IdsPtr quests = QuestDataTable::GetQuestIdsByNpc(npcId);
    if (quests.get() == 0) return 0;
#endif  // !MS2_GMS2
    state->Reset();
    state->m_npcId = npcId;
    std::vector<Unk_QmNpcQuestEntry> entries;
    int best = 0;
#ifndef MS2_GMS2
    for (unsigned questId : *quests) {
#else   // MS2_GMS2
    for (size_t i = 0; i < quests->GetCount(); i++) {
        unsigned questId = quests->GetAt(i);
#endif  // !MS2_GMS2
        int questState = 4;
        if (all == 0 && IsQuestDisplayed((struct Unk_GsEtc*)TSingleton<CGameOption>::GetInstance()->GetEtc(), questId) == 0) continue;
        int score = FUN_1416d1100(npcId, questId, &questState);
        if (score > best) {
            best = score;
            state->m_state = questState;
            state->m_questId = questId;
            state->m_icon = FUN_14074bc90(questId);
        }
        if (score != 0 && state->m_wantText != 0) {
            Unk_QmNpcQuestEntry entry;
            entry.m_score = score;
            entry.m_questId = questId;
            entry.m_state = questState;
            entries.push_back(entry);
        }
    }
    if (state->m_wantText != 0) {
        std::sort(entries.begin(), entries.end(), Unk_QmNpcQuestSort(state->m_questId));
        CStringW text;
        for (auto it = entries.begin(); it != entries.end(); ++it) {
            if (it != entries.begin()) text.Append(L"\n");
            text.Append(FUN_140763550(it->m_questId, it->m_state));
        }
        state->m_text = FormatStringId<CStringW>(0x73f, text);
    }
    return state->m_state != 4;
}
MS2_REPLACE_METHOD(0x1416d12d0, CQuestManager, GetNpcQuestState, 987, 0x181F2CD6);

// @0x1416d16c0
void CQuestManager::FUN_1416d16c0(int group, ATL::CAtlList<unsigned>& out)
{
    Unk_FieldIdList npcs(10);
    TSingleton<CFieldMetaTable>::GetInstance()->GetGroupNpcs(WorldService::GetInstance()->GetFieldId(), group, npcs);
    ATL::CAtlArray<Unk_QmNpcQuestState> states;
    for (POSITION pos = npcs.GetHeadPosition(); pos != 0; npcs.GetNext(pos)) {
        unsigned npcId = npcs.GetAt(pos);
        if (((CQuestMaskTable*)(Unk_QmNpcTable*)(reinterpret_cast<Unk_QmNpcTable*>(TSingleton<CQuestMaskTable>::GetInstance())))->CheckNpc(group, npcId) == 0) continue;
        Unk_QmNpcQuestState state;
        if (GetNpcQuestState(npcId, &state, 0) != 0) out.AddTail(npcId);
    }
}
MS2_REPLACE_METHOD(0x1416d16c0, CQuestManager, FUN_1416d16c0, 306, 0x0FAF77D9);

// @0x1416d1800
void CQuestManager::GetBestNpcQuestState(int group, Unk_QmNpcQuestState* best)
{
    Unk_FieldIdList npcs(10);
    TSingleton<CFieldMetaTable>::GetInstance()->GetGroupNpcs(WorldService::GetInstance()->GetFieldId(), group, npcs);
    ATL::CAtlArray<Unk_QmNpcQuestState> states;
    for (POSITION pos = npcs.GetHeadPosition(); pos != 0; npcs.GetNext(pos)) {
        unsigned npcId = npcs.GetAt(pos);
        if (((CQuestMaskTable*)(Unk_QmNpcTable*)(reinterpret_cast<Unk_QmNpcTable*>(TSingleton<CQuestMaskTable>::GetInstance())))->CheckNpc(group, npcId) == 0) continue;
        Unk_QmNpcQuestState state;
        if (GetNpcQuestState(npcId, &state, 0) != 0) states.Add(state);
    }
    int bestScore = 0;
    for (size_t i = 0; i < states.GetCount(); i++) {
        int npcId = states[i].m_npcId;
        unsigned questId = states[i].m_questId;
        int state = states[i].m_state;
        int score = FUN_1416d1100(npcId, questId, &state);
        if (score > bestScore) {
            bestScore = score;
            best->m_npcId = npcId;
            best->m_state = state;
            best->m_questId = questId;
            best->m_icon = FUN_14074bc90(questId);
        }
    }
}
MS2_REPLACE_METHOD(0x1416d1800, CQuestManager, GetBestNpcQuestState, 553, 0x44156FC6);

// @0x1416d1a30
void CQuestManager::CollectQuestTargetUsers(unsigned questId)
{
    WorldService* world = WorldService::GetInstance();
    if (world == 0) return;
    MS2Ptr<CQuest> quest = vfunc_o10_3(questId);
    if (quest.IsNull()) {
        MS2_ASSERT_AT(0x963, 0);
        return;
    }
    if (quest->IsActive() == 0) return;
    if (quest->IsComplete() == 1) return;
    if (m_targets250.end() == m_targets250.find(questId))
        m_targets250[questId] = std::set<unsigned __int64>();
    ATL::CRBMap<unsigned, Unk_WsV118>* users = world->GetPlayerMap();
    for (POSITION pos = users->GetHeadPosition(); pos != 0; users->GetNext(pos)) {
        PCBase* pc = reinterpret_cast<TPtr<PCBase>&>(users->GetValueAt(pos)).get();
        if (pc == 0) continue;
        if (world->GetLocalPlayer() == pc) continue;
        if (quest->CheckUserFind(pc) == 0) continue;
#ifndef MS2_GMS2
        m_targets250[questId].insert(pc->FUN_141656a80());
#else   // MS2_GMS2
        const unsigned __int64 nCharacterId = pc->FUN_141656a80();
        m_targets250[questId].insert(nCharacterId);
#endif  // !MS2_GMS2
    }
}
MS2_REPLACE_METHOD(0x1416d1a30, CQuestManager, CollectQuestTargetUsers, 699, 0x9270EB9B);

// @0x1416d1d00
void CQuestManager::AddPlayerToQuestTargets(PCBase* pc)
{
    if (pc == 0) return;
    std::map<unsigned, std::set<unsigned __int64>>& targets = m_targets250;
    std::map<unsigned, std::set<unsigned __int64>>::const_iterator itEnd = targets.end();
    for (std::map<unsigned, std::set<unsigned __int64>>::const_iterator it = targets.begin(); it != itEnd; ++it) {
        const std::pair<const unsigned, std::set<unsigned __int64>>& entry = *it;
        unsigned questId = entry.first;
        MS2Ptr<CQuest> quest = vfunc_o10_3(questId);
        if (quest.IsNull()) continue;
        if (quest->CheckUserFind(pc) == 0) continue;
        m_targets250[questId].insert(pc->FUN_141656a80());
    }
}
MS2_REPLACE_METHOD(0x1416d1d00, CQuestManager, AddPlayerToQuestTargets, 389, 0x1360BBF1);

// @0x1416d1e90
std::pair<unsigned, __int64> CQuestManager::FindNearestQuestTarget()
{
    std::pair<unsigned, __int64> best(0, 0);
    WorldService* world = WorldService::GetInstance();
    if (world == 0) return best;
    if (CFieldData::FUN_1403744a0(world->GetFieldId())) return best;
    PCBase* player = static_cast<PCBase*>(world->GetLocalPlayer());
    if (player == 0) return best;
    float bestDistance = FLT_MAX;
    const NiPoint3& playerPos = player->vfunc_18();
    std::list<unsigned> stale;
    for (std::map<unsigned, std::set<unsigned __int64>>::iterator it = m_targets250.begin(); it != m_targets250.end(); ++it) {
        const unsigned questId = it->first;
        MS2Ptr<CQuest> quest = vfunc_o10_3(questId);
        if (quest.IsNull()) {
            stale.push_back(questId);
            continue;
        }
        if (quest->IsActive() == 0) {
            stale.push_back(questId);
            continue;
        }
        if (quest->IsComplete() != 0) {
            stale.push_back(questId);
            continue;
        }
        std::list<unsigned __int64> gone;
        std::set<unsigned __int64>& users = it->second;
        for (std::set<unsigned __int64>::iterator user = users.begin(); user != users.end(); ++user) {
            const __int64 userId = *user;
            if (userId == player->FUN_141656a80()) {
                gone.push_back(questId);
                continue;
            }
            PCBase* pc = ((PCBase*)world->FUN_141bd1530(userId));
            if (pc == 0) {
                gone.push_back(questId);
                continue;
            }
            if (quest->CheckUserFind(pc) == 0) {
                gone.push_back(questId);
                continue;
            }
            if (pc->FUN_141670a00(4) <= 0) continue;
            if (pc->FUN_141674bc0() != 0) continue;
            float distance = GetDistance(reinterpret_cast<const Vector3&>(playerPos), reinterpret_cast<const Vector3&>(static_cast<const NiPoint3&>(pc->vfunc_18())));
            if (distance < bestDistance) {
                bestDistance = distance;
                best = std::pair<unsigned, __int64>(questId, userId);
            }
        }
        MS2_FOR_EACH(unsigned __int64 id, gone) users.erase(id);
    }
    MS2_FOR_EACH(unsigned id, stale) m_targets250.erase(id);
    return best;
}
MS2_REPLACE_METHOD(0x1416d1e90, CQuestManager, FindNearestQuestTarget, 1657, 0x68DA91B1);

// @0x1416d2510
const std::set<unsigned __int64>& CQuestManager::GetQuestTargets(unsigned questId)
{
    static std::set<unsigned __int64> s_empty;
    if (m_targets250.find(questId) == m_targets250.end()) return s_empty;
    return m_targets250[questId];
}
MS2_REPLACE_METHOD(0x1416d2510, CQuestManager, GetQuestTargets, 234, 0xD6DE581E);

// @0x1416d2600
unsigned CQuestManager::GetNextQuestId(int questId, int checkAccept)
{
    std::list<unsigned> next;
    if (GetFollowingQuests(questId, next, checkAccept) == 0) return 0;
    return next.empty() ? 0 : *next.begin();
}
MS2_REPLACE_METHOD(0x1416d2600, CQuestManager, GetNextQuestId, 173, 0x8B7C30EA);

// @0x1416d26c0
int CQuestManager::GetFollowingQuests(int questId, std::list<unsigned>& out, int checkAccept)
{
    PCBase* player = static_cast<PCBase*>(WorldService::GetInstance()->GetLocalPlayer());
    if (player == 0) return 0;
    int job = ((class PC*)(class PCBase*)(player))->GetJobGroupId();
    MS2Ptr<CQuestData> data = GetQuestData(questId);
    if (data == 0) return 0;
    std::list<unsigned> found;
    for (size_t i = 0; i < data->m_require.m_followingQuests.GetCount(); i++) {
        unsigned next = data->m_require.m_followingQuests[i];
        MS2Ptr<CQuestData> nextData = GetQuestData(next);
        if (FUN_1416d3ed0(nextData, checkAccept, job) == 0) continue;
        found.push_back(next);
    }
    if (!found.empty()) out.insert(out.end(), found.begin(), found.end());
    return 1;
}
MS2_REPLACE_METHOD(0x1416d26c0, CQuestManager, GetFollowingQuests, 583, 0xE822ACDB);
// @0x1416d2910
// Debug trace of the follow-up quest paths from each progressing epic quest to toQuestId.
int CQuestManager::FUN_1416d2910(unsigned toQuestId, std::list<std::list<unsigned>>& paths, int verbose)
{
    if (toQuestId == 0) return 0;
    auto log = [verbose](CStringW text) {
        if (verbose) FUN_1412751b0(text, 0x14);
    };
    auto logPath = [verbose](const std::list<unsigned>& path) {
        if (verbose) {
            CStringW text(L"[S]");
            for (unsigned __int64 questId : path) {
                int level = -1;
                MS2Ptr<CQuestData> data = GetQuestData(static_cast<int>(questId));
                if (data.get()) level = data->m_28;
                text += StringFormat(L" -> [{0}] {1}", level, questId);
            }
            text += L"-> [E]";
            FUN_1412751b0(text, 0x14);
        }
    };
    std::vector<unsigned> epics;
    ((class CQuestManager*)FUN_140764020())->GetQuestIdsByStates(epics, {QmQuestState0, QmQuestState1, QmQuestState3}, 0, -1);
    if (epics.empty()) {
        log(L"There is none progressEpicQuest.");
        return 0;
    }
    int found = 0;
    for (unsigned fromQuestId : epics) {
        std::list<unsigned> path;
        path.emplace_back(fromQuestId);
        log(StringFormat(L"Start trace fromQuestID({0}) toQuestID({1})", fromQuestId, toQuestId));
        std::list<std::list<unsigned>> reached;
        std::list<std::list<unsigned>> notReached;
        int result = TraceQuestPath(0, fromQuestId, toQuestId, path, reached, &notReached);
        if (found == 0 && result == 1) found = result;
        log(StringFormat(L"-- Reached path count({0})) --", reached.size()));
        if (!reached.empty()) {
            for (const std::list<unsigned>& p : reached) logPath(p);
            paths.insert(paths.end(), reached.begin(), reached.end());
        }
        log(StringFormat(L"-- Not reached path count({0})) --", notReached.size()));
        if (!notReached.empty()) {
            for (const std::list<unsigned>& p : notReached) logPath(p);
        }
        log(StringFormat(L"End trace fromQuestID({0}) toQuestID({1})", fromQuestId, toQuestId));
    }
    return found;
}
MS2_REPLACE_METHOD(0x1416d2910, CQuestManager, FUN_1416d2910, 1561, 0xD75123E5);

// @0x1416d3010
void CQuestManager::FUN_1416d3010()
{
    if (TSingleton<CStateService>::GetInstance()->GetCurrentSceneId() != 0x620000c) return;
    ATL::CAtlArray<unsigned> changed;
    for (POSITION pos = m_quests140.GetHeadPosition(); pos != 0; m_quests140.GetNext(pos)) {
        MS2Ptr<CQuest> quest = m_quests140.GetValueAt(pos);
        if (quest->GetState() != 1) continue;
        int tracked = quest->IsExpired();
        if (tracked != 0) {
            if (quest->GetTrackedValue() != tracked) {
                quest->SetTrackedValue(tracked);
                changed.Add(quest->GetQuestId());
            }
        }
    }
    if (changed.GetCount() > 0) {
        COutPacket packet(static_cast<int>(SendOp::Quest), 0);
        packet.WriteUInt8(7);
        packet.WriteInt32(static_cast<int>(changed.GetCount()));
        for (size_t i = 0; i < changed.GetCount(); i = i + 1) {
            packet.WriteInt32(changed[i]);
        }
        FUN_140710590(packet);
    }
}
MS2_REPLACE_METHOD(0x1416d3010, CQuestManager, FUN_1416d3010, 521, 0x13087605);

// @0x1416d3220
void CQuestManager::FUN_1416d3220()
{
    if (FUN_1416d3430() != 0) return;
    FUN_1416d3510();
}
MS2_REPLACE_METHOD(0x1416d3220, CQuestManager, FUN_1416d3220, 40, 0xAE052B5E);

// @0x1416d3250
void CQuestManager::FUN_1416d3250()
{
    if (TSingleton<CStateService>::GetInstance()->GetCurrentSceneId() != 0x620000c) return;
    ATL::CAtlArray<unsigned> candidates;
    reinterpret_cast<Unk_QgQuestTable*>(TSingleton<QuestDataTable>::GetInstance())->GetAutoStartAndMapQuestIds(WorldService::GetInstance()->GetFieldId(), candidates);
    ATL::CAtlArray<unsigned> available;
    for (size_t i = 0; i < candidates.GetCount(); i = i + 1) {
        unsigned questId = candidates[i];
        if (vfunc_1(questId, 0) == 0) continue;
        if (FUN_140746e60(questId) == 0) continue;
        available.Add(questId);
    }
    if (available.GetCount() > 0) {
        COutPacket packet(static_cast<int>(SendOp::Quest), 0);
        packet.WriteUInt8(8);
        packet.WriteInt32(static_cast<int>(available.GetCount()));
        for (size_t i = 0; i < available.GetCount(); i = i + 1) {
            packet.WriteInt32(available[i]);
        }
        FUN_140710590(packet);
    }
}
MS2_REPLACE_METHOD(0x1416d3250, CQuestManager, FUN_1416d3250, 469, 0x108875E9);

// @0x1416d3430
int CQuestManager::FUN_1416d3430()
{
    if (((class GFxSceneService*)(void*)(((void*)CUserMail::GetGFxSceneService())))->GetSubSceneId() != 0x620001d) return 0;
    {
        for (POSITION pos = m_quests20.GetHeadPosition(); pos != 0; m_quests20.GetNext(pos)) {
            MS2Ptr<CQuest> quest = m_quests20.GetValueAt(pos);
            CQuest* current = quest.operator->();
            if (current->FUN_140d73970() != 0) {
                return 1;
            }
            }
    }
    return 0;
}
MS2_REPLACE_METHOD(0x1416d3430, CQuestManager, FUN_1416d3430, 216, 0x2CD58E85);

// @0x1416d2f30
int CQuestManager::FUN_1416d2f30(int chapter, std::list<std::list<unsigned>>& paths, int verbose)
{
    if (chapter == 0) return 0;
    ATL::CAtlArray<unsigned> ids;
    reinterpret_cast<Unk_QgQuestTable*>(TSingleton<QuestDataTable>::GetInstance())->GetQuestIdsByChapter(chapter, ids);
    if (ids.IsEmpty()) return 0;
    unsigned lastQuestId = ids[ids.GetCount() - 1];
    return FUN_1416d2910(lastQuestId, paths, verbose);
}
MS2_REPLACE_METHOD(0x1416d2f30, CQuestManager, FUN_1416d2f30, 205, 0x89CBA6E5);

// @0x1416d3510
// Opens the start talk of the first acceptable quest that auto-talks on this map (m_320: 1, map id or 0 for any).
int CQuestManager::FUN_1416d3510()
{
    ATL::CAtlArray<unsigned> ids;
    reinterpret_cast<Unk_QgQuestTable*>(TSingleton<QuestDataTable>::GetInstance())->GetRemoteAcceptQuestIds(ids);
    int mapId = WorldService::GetInstance()->GetFieldId();
    for (size_t i = 0; i < ids.GetCount(); i++) {
        MS2Ptr<CQuestData> data = GetQuestData(ids[i]);
        if (!data) continue;
        if (data->m_320.m_0 != 1) continue;
        if (data->m_320.m_4 != 0 && data->m_320.m_4 != mapId) continue;
        if (data->m_320.m_4 == 62000000 && FUN_1418fd280() == 0) continue;
        if (vfunc_1(FUN_14074b030(data.operator->()), 0) == 0) continue;
#ifndef MS2_GMS2
        Unk_ScriptPtr<CTalkScript> script = FindQuestTalk(FUN_14074b030(data.operator->()), 100);
#else   // MS2_GMS2
        Unk_ScriptPtr<CTalkScript> script = FindQuestTalk(data->m_id, 100);
#endif  // !MS2_GMS2
        if (script.IsNull()) continue;
        TSingleton<UITalkManager>::GetInstance()->BeginTalkWithoutNpc(reinterpret_cast<MS2Ptr<CTalkScript>&>(script), data->m_2e8, 4, 0);
        return 1;
    }
    return 0;
}
MS2_REPLACE_METHOD(0x1416d3510, CQuestManager, FUN_1416d3510, 668, 0x62D747D2);

// @0x1416d37c0
void CQuestManager::CloseQuestDialogs()
{
    UIQuestGuideDialog* guide = Unk_SptGetUI<UIQuestGuideDialog>(0x4e43);
    if (guide && guide->FUN_141924630()) guide->FUN_141aacf20();
    UIQuestDialog* questDialog = GetDialog<UIQuestDialog>(0x4e3e);
    if (questDialog && questDialog->FUN_141924630()) questDialog->vfunc_67();
    UIWorldMapDialog* worldMap = Unk_GetUI<UIWorldMapDialog>(0x4e42);
    if (worldMap && worldMap->FUN_141924630()) worldMap->vfunc_67();
    UIPopupNpcTalkDialog* talk = Unk_QmFindDialog<UIPopupNpcTalkDialog>(0x4f4d);
    if (talk) talk->ClearOpenedQuests();
}
MS2_REPLACE_METHOD(0x1416d37c0, CQuestManager, CloseQuestDialogs, 206, 0xF1709327);

// @0x1416d38a0
void CQuestManager::RemoveQuestsByTypeAndState(int type, int state, int skipGrouped)
{
    POSITION pos = m_quests20.GetHeadPosition();
    while (pos != 0) {
        POSITION cur = pos;
        m_quests20.GetNext(pos);
        MS2Ptr<CQuest> quest = m_quests20.GetValueAt(cur);
        MS2Ptr<CQuestData> data = quest->GetData();
        if (!data) continue;
        if (FUN_14074b050(data.operator->()) != type) continue;
        if (FUN_14074b070(data.operator->()) != state) continue;
        if (skipGrouped != 0 && data->m_require.m_groupId != 0) continue;
        if (quest->GetTrackingState() != 0) {
            UIQuestGuideDialog* guide = Unk_SptGetUI<UIQuestGuideDialog>(0x4e43);
            if (guide) guide->QueueQuestRemoval(quest->GetQuestId());
        }
        m_quests20.RemoveAt(cur);
        m_quests140.RemoveKey(quest->GetQuestId());
    }
    CloseQuestDialogs();
}
MS2_REPLACE_METHOD(0x1416d38a0, CQuestManager, RemoveQuestsByTypeAndState, 582, 0x32F648BB);

// @0x1416d3af0
// Number of distinct worn item ids that are in itemIds.
int CQuestManager::FUN_1416d3af0(const ATL::CAtlArray<unsigned>& itemIds)
{
    PC* player = static_cast<PC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (player == 0) return 0;
    ATL::CAtlList<MS2Ptr<CEquipItem>> equips(10);
    reinterpret_cast<CEquipment*>(player->GetEquipment())->CollectShownItems(equips);
    std::set<unsigned> found;
    int count = 0;
    for (POSITION pos = equips.GetHeadPosition(); pos != 0; equips.GetNext(pos)) {
        MS2Ptr<CEquipItem> equip = equips.GetAt(pos);
        MS2Ptr<CItem> item = equip->GetItem();
        if (item->FUN_140529620()) continue;
        if (Unk_ArrayFind<unsigned>(itemIds, item->GetItemId()) == -1) continue;
        if (found.find(item->GetItemId()) != found.end()) continue;
        found.insert(item->GetItemId());
        count++;
    }
    return count;
}
MS2_REPLACE_METHOD(0x1416d3af0, CQuestManager, FUN_1416d3af0, 596, 0x3F41CBCE);

// @0x1416d3d50
void CQuestManager::FUN_1416d3d50(MS2Ptr<CQuest> quest)
{
    if (quest.IsNull()) return;
    unsigned questId = quest->GetQuestId();
    MS2Ptr<CQuestData> data = quest->GetData();
    for (size_t i = 0; i < data->m_conditions.GetCount(); i++) {
        MS2Ptr<CConditionCommonData> cond = data->m_conditions[i];
        if (cond.IsNull()) {
            MS2_ASSERT_AT(0xa0a, 0);
            continue;
        }
        switch (cond->m_nType) {
        case 0x11f /*GMS2 0x11e*/:
            CollectQuestTargetUsers(questId);
            break;
        }
    }
}
MS2_REPLACE_METHOD(0x1416d3d50, CQuestManager, FUN_1416d3d50, 370, 0x172647AE);

// @0x1416d3ed0
int CQuestManager::FUN_1416d3ed0(MS2Ptr<CQuestData> data, int checkAccept, int job)
{
    if (data == 0) return 0;
    if (FUN_14074b050(data.operator->()) != 0) return 0;
    if (data->m_30 != 0) return 0;
    if (data->m_require.m_job.GetCount() != 0) {
        if (job == 200) {
            PCBase* player = static_cast<PCBase*>(WorldService::GetInstance()->GetLocalPlayer());
            if (player == 0) return 0;
            job = ((class PC*)(class PCBase*)(player))->GetJobGroupId();
        }
        if (FUN_1407474d0(&data->m_require.m_job, &job) == -1) return 0;
    }
    if (checkAccept != 0) return vfunc_1(FUN_14074b030(data.operator->()), 0);
    return 1;
}
MS2_REPLACE_METHOD(0x1416d3ed0, CQuestManager, FUN_1416d3ed0, 456, 0x455541D4);

// @0x1416d40a0
// Depth-first walk of the follow-up quests; each finished path goes to reached (toQuestId hit) or notReached.
int CQuestManager::TraceQuestPath(int depth, unsigned fromQuestId, unsigned toQuestId, std::list<unsigned>& path,
    std::list<std::list<unsigned>>& reached, std::list<std::list<unsigned>>* notReached)
{
    auto finish = [&path, &reached, notReached](int ok) {
        if (ok == 1) reached.emplace_back(path);
        else if (notReached != 0) notReached->emplace_back(path);
    };
    if (++depth >= 30000) {
        finish(0);
        return 0;
    }
    if (fromQuestId == toQuestId) {
        finish(1);
        return 1;
    }
    int result = 0;
    std::list<unsigned> next;
    if (GetFollowingQuests(fromQuestId, next, 0) == 0 || next.empty()) {
        finish(0);
        return 0;
    }
    int found = 0;
    for (unsigned questId : next) {
        std::list<unsigned> branch(path);
        branch.emplace_back(questId);
        int r = TraceQuestPath(depth, questId, toQuestId, branch, reached, notReached);
        if (found == 0 && r == 1) found = 1;
    }
    return found;
}
MS2_REPLACE_METHOD(0x1416d40a0, CQuestManager, TraceQuestPath, 574, 0x977F811D);

// @0x1416dbb50
CQuestManagerCommon::CQuestManagerCommon() : m_selector(0) {}

// CAllianceQuest is defined in this file (the quest factory's type 9); its vftable and destructors are emitted here.
// @0x1416dba50
CAllianceQuest::CAllianceQuest() {}

// @0x1416dd670
int CAllianceQuest::GetQuestType()
{
    return 9;
}

MS2_EMIT_CRT_MEMMOVE_S();

// Full-executable aliases for existing quest manager dispatch methods.
// MS2-PIN: ?OnQuest@CQuestManager@@QEAAXAEAVCInPacket@@@Z 0x1416cbd90
// MS2-PIN: ?FUN_1416cbd90@@YAXPEAXAEAVCInPacket@@@Z 0x1416cbd90
// MS2-PIN: ?SendQuestMode12@CQuestManager@@QEAAXH@Z 0x1416cf510
// MS2-PIN: ?FUN_1416cf510@@YAXPEAVCQuestManager@@H@Z 0x1416cf510
// MS2-PIN: ?SendQuestMode13@CQuestManager@@QEAAXH@Z 0x1416cf630
// MS2-PIN: ?FUN_1416cf630@@YAXPEAVCQuestManager@@H@Z 0x1416cf630
// MS2-PIN: ?SendQuestMode19@CQuestManager@@QEAAXH@Z 0x1416cf750
// MS2-PIN: ?FUN_1416cf750@@YAXPEAVCQuestManager@@H@Z 0x1416cf750
// MS2-PIN: ?SendQuestMode14@CQuestManager@@QEAAXXZ 0x1416d0c10
// MS2-PIN: ?FUN_141bc2800@WorldService@@QEAA?AV?$MS2Ptr@VCPortal@@@@H@Z 0x141bc2800
// MS2-PIN: ?FUN_1416d0c10@@YAXPEAVUnk_GmQuestHolder@@@Z 0x1416d0c10
// MS2-PIN: ??$?0I_J$0A@@?$pair@I_J@std@@QEAA@AEBIAEB_J@Z 0x1416d46a0
