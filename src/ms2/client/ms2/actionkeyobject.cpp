// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). ActionKeyObject and its 26 subclasses (the context actions of
// the action key) and MyPC's action set (Unk_ActionKeyManager).
// MS2-UNIT: ?\actionkeyobject.cpp
// MS2-RANGE: 0x140951c70-0x14096b300 .text$mn
// MS2-RANGE: 0x1400bf670-0x1400bf7b0 .text$di
// MS2-FLAGS: oiintrin
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??$_Destroy_range1@V?$allocator@V?$MS2Ptr@VUnk_WsB_Lift@@@@@std@@@std@@YAXPEAV?$MS2Ptr@VUnk_WsB_Lift@@@@0AEAV?$allocator@V?$MS2Ptr@VUnk_WsB_Lift@@@@@0@U?$integral_constant@_N$0A@@0@@Z 0x140961ac0 ; unique
// MS2-PIN: ??$destroy@V?$MS2Ptr@VUnk_WsB_Lift@@@@@?$_Default_allocator_traits@V?$allocator@V?$MS2Ptr@VUnk_WsB_Lift@@@@@std@@@std@@SAXAEAV?$allocator@V?$MS2Ptr@VUnk_WsB_Lift@@@@@1@QEAV?$MS2Ptr@VUnk_WsB_Lift@@@@@Z 0x140963750 ; unique
// MS2-PIN: ??0?$DelegateImpl@U?$pair@PEAUPortalAction@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@QEAA@AEBV01@@Z 0x140963c30 ; unique
// MS2-PIN: ??0?$MS2Ptr@VUnk_WsB_Lift@@@@QEAA@AEBV0@@Z 0x140963ff0 ; unique
// MS2-PIN: ??0?$MS2Ptr@VCNurturingCubeObject@@@@QEAA@AEBV0@@Z 0x140964070 ; unique
// MS2-PIN: ??0?$MS2Ptr@VCNurturingCubeObject@@@@QEAA@H@Z 0x1409640b0 ; unique
// MS2-PIN: ??B?$SmartPointer@VUnk_WsB_Spawn@@@efd@@QEBAPEAVUnk_WsB_Spawn@@XZ 0x1409658c0 ; prop
// MS2-PIN: ??C?$MS2Ptr@VUnk_WsB_Lift@@@@QEBAPEAVUnk_WsB_Lift@@XZ 0x140965930 ; unique
// MS2-PIN: ??C?$MS2Ptr@VRideOffActionInteract@@@@QEBAPEAVRideOffActionInteract@@XZ 0x1409659a0 ; unique
// MS2-PIN: ?CallDestructors@?$CAtlArray@V?$MS2Ptr@VCNurturingCubeObject@@@@V?$CElementTraits@V?$MS2Ptr@VCNurturingCubeObject@@@@@ATL@@@ATL@@CAXPEAV?$MS2Ptr@VCNurturingCubeObject@@@@_K@Z 0x140966900 ; unique
// MS2-PIN: ?AddRefImpl@?$MS2Ptr@VCNurturingCubeObject@@@@AEBAXPEAX@Z 0x140969160 ; unique
// MS2-PIN: ?_Get_data@?$_Vector_alloc@U?$_Vec_base_types@V?$MS2Ptr@VUnk_WsB_Lift@@@@V?$allocator@V?$MS2Ptr@VUnk_WsB_Lift@@@@@std@@@std@@@std@@QEAAAEAV?$_Vector_val@U?$_Simple_types@V?$MS2Ptr@VUnk_WsB_Lift@@@@@std@@@2@XZ 0x1409695d0 ; prop
// MS2-PIN: ?_Get_first@?$_Compressed_pair@U?$less@_K@std@@V?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$Unk_PayloadPtr@VCubeOwner@@@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$Unk_PayloadPtr@VCubeOwner@@@@@std@@@std@@@2@$00@2@$00@std@@QEAAAEAU?$less@_K@2@XZ 0x140969650 ; unique
// MS2-PIN: ?_Get_first@?$_Compressed_pair@U?$less@_K@std@@V?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$Unk_PayloadPtr@VCubeOwner@@@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$Unk_PayloadPtr@VCubeOwner@@@@@std@@@std@@@2@$00@2@$00@std@@QEBAAEBU?$less@_K@2@XZ 0x140969660 ; unique
// MS2-PIN: ?_Get_second@?$_Compressed_pair@V?$allocator@V?$MS2Ptr@VUnk_WsB_Lift@@@@@std@@V?$_Vector_val@U?$_Simple_types@V?$MS2Ptr@VUnk_WsB_Lift@@@@@std@@@2@$00@std@@QEAAAEAV?$_Vector_val@U?$_Simple_types@V?$MS2Ptr@VUnk_WsB_Lift@@@@@std@@@2@XZ 0x1409696f0 ; prop
// MS2-PIN: ?_Myend@?$_Vector_alloc@U?$_Vec_base_types@V?$MS2Ptr@VUnk_WsB_Lift@@@@V?$allocator@V?$MS2Ptr@VUnk_WsB_Lift@@@@@std@@@std@@@std@@QEAAAEAPEAV?$MS2Ptr@VUnk_WsB_Lift@@@@XZ 0x140969a00 ; prop
// MS2-PIN: ?begin@?$vector@V?$MS2Ptr@VUnk_WsB_Lift@@@@V?$allocator@V?$MS2Ptr@VUnk_WsB_Lift@@@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$MS2Ptr@VUnk_WsB_Lift@@@@@std@@@std@@@2@XZ 0x14096aab0 ; unique
// MS2-PIN: ?capacity@?$vector@V?$MS2Ptr@VUnk_WsB_Lift@@@@V?$allocator@V?$MS2Ptr@VUnk_WsB_Lift@@@@@std@@@std@@QEBA_KXZ 0x14096ab10 ; prop
// MS2-PIN: ?vfunc_1@?$DelegateImpl@U?$pair@PEAUPortalAction@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x14096ab90 ; unique
// MS2-PIN: ?deallocate@?$allocator@V?$MS2Ptr@VUnk_WsB_Lift@@@@@std@@QEAAXQEAV?$MS2Ptr@VUnk_WsB_Lift@@@@_K@Z 0x14096ac50 ; unique
// MS2-PIN: ?end@?$vector@V?$MS2Ptr@VUnk_WsB_Lift@@@@V?$allocator@V?$MS2Ptr@VUnk_WsB_Lift@@@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$MS2Ptr@VUnk_WsB_Lift@@@@@std@@@std@@@2@XZ 0x14096adc0 ; unique
// MS2-PIN: ?find@?$_Tree@V?$_Tmap_traits@_KV?$Unk_PayloadPtr@VCubeOwner@@@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KV?$Unk_PayloadPtr@VCubeOwner@@@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$Unk_PayloadPtr@VCubeOwner@@@@@std@@@std@@@std@@@2@AEB_K@Z 0x14096ae20 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAUPortalAction@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x14096af70 ; unique
// MS2-PIN: ?size@?$vector@V?$MS2Ptr@VUnk_WsB_Lift@@@@V?$allocator@V?$MS2Ptr@VUnk_WsB_Lift@@@@@std@@@std@@QEBA_KXZ 0x14096b140 ; unique
// MS2-PINS-END tplpin
// tplpin --simulate accepted pins (hand-pasted)
// MS2-PIN: ?CompareElements@?$CDefaultCompareTraits@H@ATL@@SA_NAEBH0@Z 0x140953ce0
// MS2-PIN: ?CompareElementsOrdered@?$CDefaultCompareTraits@H@ATL@@SAHAEBH0@Z 0x140953d30
// MS2-PIN: ?Find@?$CRBTree@HV?$MS2Ptr@VActionKeyObject@@@@V?$CDefaultElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VActionKeyObject@@@@@3@@ATL@@IEBAPEAVCNode@12@AEBH@Z 0x140953d70
// MS2-PIN: ?InsertImpl@?$CRBTree@HV?$MS2Ptr@VActionKeyObject@@@@V?$CDefaultElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VActionKeyObject@@@@@3@@ATL@@AEAAPEAVCNode@12@AEBHAEBV?$MS2Ptr@VActionKeyObject@@@@@Z 0x140954040
// MS2-PIN: ??$?0UPortalAction@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@QEAA@AEBQEAUPortalAction@@AEBQ81@EAA_NHAEBVCMsgBoxData@@@Z@Z 0x140960e50
// MS2-PIN: ??$destroy@U?$pair@$$CB_KV?$Unk_PayloadPtr@VCubeOwner@@@@@std@@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$Unk_PayloadPtr@VCubeOwner@@@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$Unk_PayloadPtr@VCubeOwner@@@@@std@@PEAX@std@@@1@QEAU?$pair@$$CB_KV?$Unk_PayloadPtr@VCubeOwner@@@@@1@@Z 0x140963730
// MS2-PIN: ??0?$MS2Ptr@VCHomemadeCubeObject@@@@QEAA@AEBV0@@Z 0x140963ec0
// MS2-PIN: ??1?$MS2Ptr@VCFunctionCubeObject@@@@QEAA@XZ 0x1409648f0
// MS2-PIN: ??1?$MS2Ptr@VUnk_PCBaseComp_b18@@@@QEAA@XZ 0x140964b60
// MS2-PIN: ?AssignRaw@?$MS2Ptr@VCube@@@@QEAAAEAV1@PEAVCube@@@Z 0x140965090
// MS2-PIN: ??8?$MS2Ptr@VCFieldDataCli@@@@QEBA_NPEAVCFieldDataCli@@@Z 0x140965240
// MS2-PIN: ??B?$SmartPointer@VRidee@@@efd@@QEBAPEAVRidee@@XZ 0x140965790
// MS2-PIN: ?get@?$MS2Ptr@VCFieldDataCli@@@@QEBAPEAVCFieldDataCli@@XZ 0x1409657a0
// MS2-PIN: ??B?$MS2Ptr@VCNurturingCubeObject@@@@QEBAPEAVCNurturingCubeObject@@XZ 0x140965800
// MS2-PIN: ??B?$MS2Ptr@VCPvPInfo@@@@QEBAPEAVCPvPInfo@@XZ 0x140965810
// MS2-PIN: ??B?$Unk_PayloadPtr@VCubeOwner@@@@QEBAPEAVCubeOwner@@XZ 0x140965820
// MS2-PIN: ?get@?$MS2Ptr@VUnk_PCBaseComp_b18@@@@QEBAPEAVUnk_PCBaseComp_b18@@XZ 0x140965850
// MS2-PIN: ??C?$MS2Ptr@VCNurturingCubeObject@@@@QEBAPEAVCNurturingCubeObject@@XZ 0x140965950
// MS2-PIN: ?Add@?$CAtlArray@V?$MS2Ptr@VCHomemadeCubeObject@@@@V?$CElementTraits@V?$MS2Ptr@VCHomemadeCubeObject@@@@@ATL@@@ATL@@QEAA_KAEBV?$MS2Ptr@VCHomemadeCubeObject@@@@@Z 0x140966580
// MS2-PIN: ?GetCount@?$CAtlArray@V?$MS2Ptr@VCNurturingCubeObject@@@@V?$CElementTraits@V?$MS2Ptr@VCNurturingCubeObject@@@@@ATL@@@ATL@@QEBA_KXZ 0x140966d90
// MS2-PIN: ?GetNode@?$CAtlMap@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@HV?$CStringElementTraits@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@2@V?$CElementTraits@H@2@@ATL@@AEBAPEAVCNode@12@PEB_WAEAI1AEAPEAV312@@Z 0x1409672c0
// MS2-PIN: ?get@?$MS2Ptr@VCInteractObject@@@@QEBAPEAVCInteractObject@@XZ 0x140967470
// MS2-PIN: ?GrowBuffer@?$CAtlArray@V?$MS2Ptr@VCHomemadeCubeObject@@@@V?$CElementTraits@V?$MS2Ptr@VCHomemadeCubeObject@@@@@ATL@@@ATL@@AEAA_N_K@Z 0x1409675f0
// MS2-PIN: ?SetCount@?$CAtlArray@V?$MS2Ptr@VCHomemadeCubeObject@@@@V?$CElementTraits@V?$MS2Ptr@VCHomemadeCubeObject@@@@@ATL@@@ATL@@QEAA_N_KH@Z 0x1409685a0
// MS2-PIN: ?AddRef@?$MS2Ptr@VCNurturingCubeObject@@@@AEBAXXZ 0x140968c30
// MS2-PIN: ?Reference@?$MS2Ptr@VCNurturingCubeObject@@@@CAXPEAVCNurturingCubeObject@@@Z 0x140968ef0
// MS2-PIN: ?Reference@?$MS2Ptr@VUnk_PCBaseComp_b18@@@@CAXPEAVUnk_PCBaseComp_b18@@@Z 0x140968fb0
// MS2-PIN: ?AddRefImpl@?$Unk_PayloadPtr@VCubeOwner@@@@AEBAXPEAX@Z 0x140969130
// MS2-PIN: ?_Freenode0@?$_Tree_comp_alloc@V?$_Tmap_traits@_KV?$Unk_PayloadPtr@VCubeOwner@@@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KV?$Unk_PayloadPtr@VCubeOwner@@@@@std@@@3@$0A@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CB_KV?$Unk_PayloadPtr@VCubeOwner@@@@@std@@PEAX@2@@Z 0x140969540
// MS2-PIN: ?_Get_data@?$_String_alloc@U?$_String_base_types@DV?$CustomAllocator@D@efd@@@std@@@std@@QEAAAEAV?$_String_val@U?$_Simple_types@D@std@@@2@XZ 0x140969610
// MS2-PIN: ?_Get_second@?$_Compressed_pair@V?$CustomAllocator@D@efd@@V?$_String_val@U?$_Simple_types@D@std@@@std@@$00@std@@QEAAAEAV?$_String_val@U?$_Simple_types@D@std@@@2@XZ 0x140969710
// MS2-PIN: ?Release@?$MS2Ptr@VCFieldDataCli@@@@AEAAXXZ 0x140969de0
// MS2-PIN: ?Release@?$MS2Ptr@VUnk_PCBaseComp_b18@@@@AEAAXXZ 0x140969fa0
// MS2-PIN: ?ReleaseImpl@?$MS2Ptr@VCNurturingCubeObject@@@@AEAAXPEAX@Z 0x14096a350
// MS2-PIN: ?ReleaseImpl@?$MS2Ptr@VCPvPInfo@@@@AEAAXPEAX@Z 0x14096a3f0
// MS2-PIN: ?ReleaseImpl@?$MS2Ptr@VUnk_PCBaseComp_b18@@@@AEAAXPEAX@Z 0x14096a530
// MS2-PIN: ?Invoke@?$DelegateImpl@U?$pair@PEAUPortalAction@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEAA_NHAEBVCMsgBoxData@@@Z 0x14096af00
// MS2-PIN: ??$Call@UPortalAction@@P81@EAA_NHAEBVCMsgBoxData@@@Z@?$DelegateImpl@U?$pair@PEAUPortalAction@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@CA_NAEAU?$pair@PEAUPortalAction@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@HAEBVCMsgBoxData@@@Z 0x14096af40
//
// The unit has no __FILE__ string; its name comes from the classes and its directory is assumed. Names are Ghidra's
// (vfunc_<slot> / FUN_<va>) unless the exe has one (RTTI). The COMDAT tail: the action maps (CRBMap<int,
// MS2Ptr<ActionKeyObject>>), the entity smart pointers, the UI lookups (dynamic_cast to the dialog types), the
// PortalAction message-box delegate and the singleton accessors.
// The lift list (std::vector<MS2Ptr<Unk_WsB_Lift>>) and the cell list (std::vector<efd::Point3>): the exe's copies are
// byte-identical to other instances (by-name pairing would cross them), so they are pinned by call site.
// MS2-PIN: ??0?$vector@V?$MS2Ptr@VUnk_WsB_Lift@@@@V?$allocator@V?$MS2Ptr@VUnk_WsB_Lift@@@@@std@@@std@@QEAA@XZ 0x140964560
// MS2-PIN: ??1?$vector@V?$MS2Ptr@VUnk_WsB_Lift@@@@V?$allocator@V?$MS2Ptr@VUnk_WsB_Lift@@@@@std@@@std@@QEAA@XZ 0x140964ca0
// MS2-PIN: ?_Tidy@?$vector@V?$MS2Ptr@VUnk_WsB_Lift@@@@V?$allocator@V?$MS2Ptr@VUnk_WsB_Lift@@@@@std@@@std@@AEAAXXZ 0x14096a830
// MS2-PIN: ?_Destroy@?$vector@V?$MS2Ptr@VUnk_WsB_Lift@@@@V?$allocator@V?$MS2Ptr@VUnk_WsB_Lift@@@@@std@@@std@@AEAAXPEAV?$MS2Ptr@VUnk_WsB_Lift@@@@0@Z 0x140969470
// MS2-PIN: ??$_Destroy_range@V?$allocator@V?$MS2Ptr@VUnk_WsB_Lift@@@@@std@@@std@@YAXPEAV?$MS2Ptr@VUnk_WsB_Lift@@@@0AEAV?$allocator@V?$MS2Ptr@VUnk_WsB_Lift@@@@@0@@Z 0x140961b80
// MS2-PIN: ?_Getal@?$_Vector_alloc@U?$_Vec_base_types@V?$MS2Ptr@VUnk_WsB_Lift@@@@V?$allocator@V?$MS2Ptr@VUnk_WsB_Lift@@@@@std@@@std@@@std@@QEAAAEAV?$allocator@V?$MS2Ptr@VUnk_WsB_Lift@@@@@2@XZ 0x140969790
// MS2-PIN: ?_Get_data@?$_Vector_alloc@U?$_Vec_base_types@V?$MS2Ptr@VUnk_WsB_Lift@@@@V?$allocator@V?$MS2Ptr@VUnk_WsB_Lift@@@@@std@@@std@@@std@@QEBAAEBV?$_Vector_val@U?$_Simple_types@V?$MS2Ptr@VUnk_WsB_Lift@@@@@std@@@2@XZ 0x1409695f0
// MS2-PIN: ?_Myend@?$_Vector_alloc@U?$_Vec_base_types@V?$MS2Ptr@VUnk_WsB_Lift@@@@V?$allocator@V?$MS2Ptr@VUnk_WsB_Lift@@@@@std@@@std@@@std@@QEBAAEBQEAV?$MS2Ptr@VUnk_WsB_Lift@@@@XZ 0x140969a20
// MS2-PIN: ?_Myfirst@?$_Vector_alloc@U?$_Vec_base_types@V?$MS2Ptr@VUnk_WsB_Lift@@@@V?$allocator@V?$MS2Ptr@VUnk_WsB_Lift@@@@@std@@@std@@@std@@QEBAAEBQEAV?$MS2Ptr@VUnk_WsB_Lift@@@@XZ 0x140969aa0
// MS2-PIN: ?_Mylast@?$_Vector_alloc@U?$_Vec_base_types@V?$MS2Ptr@VUnk_WsB_Lift@@@@V?$allocator@V?$MS2Ptr@VUnk_WsB_Lift@@@@@std@@@std@@@std@@QEBAAEBQEAV?$MS2Ptr@VUnk_WsB_Lift@@@@XZ 0x140969b20
// MS2-PIN: ??_G?$MS2Ptr@VUnk_WsB_Lift@@@@QEAAPEAXI@Z 0x140965dc0
// MS2-PIN: ?_Reallocate_exactly@?$vector@VPoint3@efd@@V?$allocator@VPoint3@efd@@@std@@@std@@AEAAX_K@Z 0x140969bc0
// MS2-PIN: ??$emplace_back@AEBVPoint3@efd@@@?$vector@VPoint3@efd@@V?$allocator@VPoint3@efd@@@std@@@std@@QEAAXAEBVPoint3@efd@@@Z 0x140963790
// MS2-PIN: ??$_Emplace_back_with_unused_capacity@AEBVPoint3@efd@@@?$vector@VPoint3@efd@@V?$allocator@VPoint3@efd@@@std@@@std@@AEAAXAEBVPoint3@efd@@@Z 0x140961c20
// MS2-PIN: ??$_Emplace_reallocate@AEBVPoint3@efd@@@?$vector@VPoint3@efd@@V?$allocator@VPoint3@efd@@@std@@@std@@QEAAPEAVPoint3@efd@@QEAV23@AEBV23@@Z 0x140961ce0
// More look-alike smart-pointer glue, pinned by call site (NurturingCubeAction, InteractNpcAction, the cube data
// getters, the house owner map, the reactor data copy):
// MS2-PIN: ??1?$MS2Ptr@VCNurturingCubeObject@@@@QEAA@XZ 0x140964a40
// MS2-PIN: ??_G?$MS2Ptr@VCNurturingCubeObject@@@@QEAAPEAXI@Z 0x140965e40
// MS2-PIN: ??C?$MS2Ptr@VCPvPInfo@@@@QEBAPEAVCPvPInfo@@XZ 0x140965970
// MS2-PIN: ??C?$MS2Ptr@VFunctionCubeData@@@@QEBAPEAVFunctionCubeData@@XZ 0x1409658d0
// MS2-PIN: ??1?$pair@$$CB_KV?$Unk_PayloadPtr@VCubeOwner@@@@@std@@QEAA@XZ 0x140964c80
// MS2-PIN: ??0?$MS2Ptr@VReactorData@@@@QEAA@AEBV0@@Z 0x140963e40
// MS2-PIN: ?Release@?$MS2Ptr@VCFunctionCubeObject@@@@AEAAXXZ 0x140969c60
// MS2-PIN: ?ReleaseImpl@?$MS2Ptr@VCFunctionCubeObject@@@@AEAAXPEAX@Z 0x14096a120
// MS2-PIN: ?ReleaseImpl@?$MS2Ptr@VCFieldDataCli@@@@AEAAXPEAX@Z 0x14096a300
// MS2-PIN: memmove_s 0x140954e40
// MS2-PIN: ?sqrt@@YAMM@Z 0x14096b1c0
// MS2-PIN: ??1?$MS2Ptr@VCPvPInfo@@@@QEAA@XZ 0x140964aa0
// MS2-PIN: ?_Myfirst@?$_Vector_alloc@U?$_Vec_base_types@V?$MS2Ptr@VUnk_WsB_Lift@@@@V?$allocator@V?$MS2Ptr@VUnk_WsB_Lift@@@@@std@@@std@@@std@@QEAAAEAPEAV?$MS2Ptr@VUnk_WsB_Lift@@@@XZ 0x140969a80
// TaxiStationAction / FishingAction have byte-identical implicit destructors (two exe copies each):
// MS2-PIN: ??1TaxiStationAction@@UEAA@XZ 0x140953ba0
// MS2-PIN: ??1FishingAction@@UEAA@XZ 0x140953b80
// MS2-PIN: ??_GTaxiStationAction@@UEAAPEAXI@Z 0x140953ca0
// MS2-PIN: ??_GFishingAction@@UEAAPEAXI@Z 0x140953c60
// MS2-PIN: ??$Unk_AkoMessage@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V12@@@YAXHHHAEBV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@0@Z 0x140961090
// MS2-PIN: ??__EkENTITY_INVALID@egf@@YAXXZ 0x1400bf790
// The UI lookup template's instances differ only in the RTTI they cast to:
// MS2-PIN: ??$Unk_GetUI@VUIActionTooltip@@@@YAPEAVUIActionTooltip@@H@Z 0x1409537f0
// MS2-PIN: ??$Unk_GetUI@VUIDungeonRoomDialog@@@@YAPEAVUIDungeonRoomDialog@@H@Z 0x140961550
// MS2-PIN: ??$Unk_GetUI@VUIWorldMapDialog@@@@YAPEAVUIWorldMapDialog@@H@Z 0x140961730
// MS2-PIN: ??$Unk_GetUI@VUIGuildFlagTooltip@@@@YAPEAVUIGuildFlagTooltip@@H@Z 0x1409615f0
// MS2-PIN: ??$Unk_GetUI@VUIRealEstateDialog@@@@YAPEAVUIRealEstateDialog@@H@Z 0x140961690
// MS2-PIN: ??$Unk_GetUI@VUIBanner@@@@YAPEAVUIBanner@@H@Z 0x1409614b0
#define NOMINMAX
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\actionkeyobject.cpp"    // assumed
#include "ms2/placeholder/ms2stdafx.h"
#pragma intrinsic(memcpy, memset, strcmp, strlen)

// ---- header statics (.text$di): a shared header's sort names and condition keys, then egf's kENTITY_INVALID --------
// @0x1400bf670
static CString s_sortNames[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
// @0x1400bf730
static CString s_skill("skill");
// @0x1400bf760
static CString s_stun("stun");

#include "actionkeyobject.h"
#include "worldservice.h"
#include "mypc.h"
#include "ms2/placeholder/fishingmanager.h"
#include "ms2/placeholder/cube.h"
#include "ridee.h"
#include "ms2/placeholder/clientconstants.h"
#include "statedata.h"
#include "functioncubeobject.h"
#include "entityworldmanager.h"
#include <efd/ServiceManager.h>
#include "interactobject.h"
#include "reactor.h"
#include "ms2/placeholder/uiheadupdisplay.h"
#include "uidialog.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/unnamed/unit_140ad1860.h"
#include "uimessageboxdata.h"
#include "fielddatacli.h"
#include "ms2/commonfiles/ugcmapdata.h"
#include "ms2/placeholder/cproxygameobject.h"
#include "ms2/ms2format.h"
#include "partymanager.h"
#include "ms2/unnamed/unit_1401b6d10.h"
#include "ms2/commonfiles/rideonaction.h"
#include "uibanner.h"
#include "ms2/commonfiles/gameevent.h"
#include "ms2/commonfiles/gameeventuservalue.h"
#include "ms2/placeholder/mstime.h"
#include "inventory.h"
#include "questmanager_2.h"
#include <efd/EEMath.h>

#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/commonfiles/gamerule.h"
#include "ms2/placeholder/gfxservice.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/placeholder/cugcmanager.h"
#include "ms2/placeholder/cguidemanager.h"
#include "cubemapinformationservice_3.h"   // C3: the cube map service (cast at the call)
#include "liftableobject.h"   // C3: the lifts (cast at the call)
#include "ms2/client/ms2/mypc.h"
#include "ms2/commonfiles/masterytable.h"
#include "ms2/client/ms2/uiservice.h"
#include "ms2/placeholder/cnpc.h"   // C3: the npc calls (cast at the call)
#include "npcdatacli.h"
#include "portal.h"
#include "ms2/placeholder/uitalkmanager.h"
#include "ms2/commonfiles/pvpinfo.h"

#include <atlcoll.h>
#include <vector>
#include "ms2/placeholder/wcformat.h"
#include "ms2/placeholder/formatstringid.h"

#ifdef MS2_GMS2
#include "ms2/client/ms2/dropitem.h"
#endif  // MS2_GMS2
#include "ms2/commonfiles/usermail.h"  // C3: CUserMail::FUN_1408e57f0 (the scene-service global)

#ifdef MS2_GMS2
#include "uiapartmentdialog.h"
#include "ms2/placeholder/ccontentshutdownmanager.h"
#include "ms2/commonfiles/contentshutdown.h"
#endif  // MS2_GMS2

// ---- unrecovered neighbours ------------------------------------------------------------------------------------------
CStringW GetStringCommon(int nStringId);                      // the client string table
CStringW FUN_14016a730(const char* psz, int nCodePage);      // multi-byte to wide

// The cube map service (efd class id 0x06100017; named as in buddy.cpp); FUN_1401cd040 looks it up in the framework's
// service manager.
// C3: the Unk_Service6100017 view was CubeMapInformationService (cubemapinformationservice_3.h)
//   (FUN_1410c35c0, FUN_1410ccc00, FUN_1410c8580, FUN_1410d5d80 are its members; FUN_1410b7e80 = HasCubeAtPoint)
//
//
//
//
//
//
//
//
#include "ms2/placeholder/scriptcontext.h"   // egf::ScriptContext g_bapiContext (was a local framework view)
namespace egf { class ScriptContext; extern ScriptContext g_bapiContext; }
#define DAT_143b059e8 egf::g_bapiContext
//

// The player's lifted object (MyPC::FUN_141523c00); only tested for null here.
class Unk_PCBaseComp_b18 : public CPtred
{
};
// The house's fitting doll as efd::DynamicCast sees it (class id 0x06200046; fittingdollpc.h's FittingDollPC has no
// CLASS_ID).
class Unk_AkoFittingDoll : public FittingDollPC
{
public:
    enum { CLASS_ID = 0x06200046 };
    // @0x140967160
    int FUN_140967160() { return unknown12e8; }             // the doll's item id
};
extern __int64 DAT_143af25f0;                              // the actor id of the house owner

// The house service: CubeMapInformationService, viewed through the calls made here. Its singleton slot (0x143ab3908)
// is TSingleton<CubeMapInformationService>::s_instance, defined by cubemapinformationservice_3.cpp; a
// TSingleton<Unk_AkoHouseSvc> of its own would be a second copy.
class Unk_AkoHouseSvc
{
public:
    static Unk_AkoHouseSvc* GetInstance() { return reinterpret_cast<Unk_AkoHouseSvc*>(TSingleton<CubeMapInformationService>::s_instance); }
};

// The guide manager (global 0x143ab3330).
class Unk_AkoGuide : public CGuideManager
{
};
class Unk_Restrictions* FUN_1409331e0();   // C3: was FUN_1409331e0

extern int DAT_143ab288c;                                   // the id of the last portal used
extern __int64 DAT_143ab2820;                               // the account id
void SetEntityHighlight(egf::EntityID id, bool bEnable, unsigned uColor, bool bSkipEffectRoot);   // highlight an entity
void ShowMessageBox(CStringW strText, int nType, void* pArg, CStringW strArg);   // a system notice text
void FUN_140d73bc0(int nStringId, int nType, void* pListener, CStringW strArg);   // a system notice
int FUN_1408a0890(int, int, int*);   // C3: was FUN_1408a0890
void FUN_140dff580(int nTarget, int nPortalId);             // the shop portal (type 0x10)

class UIActionTooltip : public UIHeadUpDisplay
{
public:
    ActionKeyObject* GetAction();                       // the action shown
    CStringW GetTitle();                               // the title shown
    CStringW GetText();                               // the text shown
    void FUN_1418b16f0();                                   // refresh from the current action
};

// The UI by id, cast to its class (a template: one COMDAT per class in first-use order, see the pins at the top).
template <class T> T* Unk_GetUI(int nUiId)
{
    if (TSingleton<CUIService>::GetInstance() != 0)
    {
        MS2Ptr<UIObject> ref = TSingleton<CUIService>::GetInstance()->FindObject((eUIClassID)nUiId);
        if (ref.get() != 0)
            return dynamic_cast<T*>(ref.operator UIObject*());
    }
    return 0;
}

class UIDungeonRoomDialog : public UIDialog
{
public:
    bool OpenDungeonOrRoom(int nPortalId);                      // the room list has the portal
    bool OpenRoom(int nArg);
    void SetGroupType(int nMode);
    void SetPortalId(int nPortalId);                      // select the portal's rooms
};
// The world service's lift / prop records (WorldService::FUN_141bc5a20 / FUN_141bc66b0); a prop is an interact object.
class Unk_WsB_Lift : public CPtred
{
public:
    int FUN_141447cc0();                                    // the lift's item id
    CString FUN_1414472a0();                                // the lift's name
    int FUN_141447340();                                    // can be lifted
    float FUN_141447ac0();                                  // the lift radius
    Vector3 GetPosition();                        // the lift's position
    void SetHighlight(int bHighlight);                     // highlight the lift
};
typedef MS2Ptr<Unk_WsB_Lift> Unk_WsB_LiftPtr;
// The world service's lift targets (WorldService::FUN_141bc5980, the values of its m_540: CLiftableTarget, the base of
// CLiftableTargetBox / CLiftableTargetGuide); a distinct pointer type from the lifts (the exe has a second copy of the
// vector code).
class Unk_AkoLiftTarget : public CPtred
{
public:
    // @0x1409673f0
    Vector3 GetPosition() { return m_pos; }

    unsigned char m_unk_18[4];
    Vector3 m_pos;                                  // +0x1c
};
MS2_CHECK_OFFSET(Unk_AkoLiftTarget, m_pos, 0x1c);
typedef MS2Ptr<Unk_AkoLiftTarget> Unk_AkoLiftTargetPtr;
// (WorldService's props are CInteractObject: interactobject.h)


class Unk_WsB_Spawn : public CReactor                       // WorldService's reactor lookups
{
};
// (FUN_141bc6090 / FUN_141bc6c60 / FUN_141bd0220: WorldService's own members; worldservice.h takes the point by value)







// A world game object as WorldService returns it (an npc here); only the slots used here are named.
class Unk_WsC_GameObj
{
public:
    virtual void DeleteThis() const;                        // 0-2: efd::IBase reference counting
    virtual void IncRefCount() const;
    virtual void DecRefCount() const;
    virtual void vfunc_3();
    virtual void vfunc_4();
    virtual bool TypeCast(const efd::ClassID id, void** ppValue) const;   // 5: efd::IBase::TypeCast
    virtual void vfunc_6();
    virtual void vfunc_7();
    virtual void vfunc_8();
    virtual void vfunc_9();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual Vector3 vfunc_18();                     // 18: the position
    // @0x140967120
    bool IsTalkable() { return m_bTalkable; }

    unsigned char m_unk_08[0xe48 /*GMS2 0x1bf8*/];
    bool m_bTalkable;                                       // +0xe50
};
MS2_CHECK_OFFSET(Unk_WsC_GameObj, m_bTalkable, 0xe50 /*GMS2 0x1c00*/);
// The client string tables.
int IsNpcTalkAllowed();                                        // npc talk is allowed

// The world service's portal / current field lookups with their true return types (worldservice.h spells them with
// stand-in types), and the object-of-entity lookup with its by-value id (the exe copies the id into a temporary,
// EntityID copy ctor 0x1408b6b20; worldservice.h says const&, the same callee ABI); the world service is viewed
// through this class.
class Unk_AkoWorldView : public WorldService
{
public:
};
// The quest manager (FUN_140764020).
void* FUN_140764020();   // C3: was FUN_140764020
int HasNpcTalks(int nNpcId);                              // the npc has an event talk
Unk_Int3 FUN_1408a1430(NiPoint3 pt);                // the cube cell of a world position
// MyPC seen as the local player.
class Unk_AkoPlayerView : public MyPC
{
public:
};
int FUN_140a55d20(CFieldDataCli* pField, CStringW* pstrError);   // the field can be entered (else the reason)
CStringW GetQuestName(int nQuestId);                       // the quest name
CStringW GetStringCommonByKey(const CStringW& strKey);             // a string by key
// Micro-game banner (BannerAction).
bool FUN_140b7f400(MyPC* pPlayer);                          // the player can join a micro game
class Unk_PCBaseComp_ac8 : public CPtred                    // PCBase slot 87 (UIBanner::Entity)
{
};
class Unk_ExpActor;
int FUN_141274b10(Unk_ExpActor* pObj);                       // object list filter: player characters
// The local player as efd::DynamicCast sees it (class id 0x06200004; mypc.h's MyPC has no CLASS_ID).
class Unk_AkoMyPC : public MyPC
{
public:
    enum { CLASS_ID = 0x06200004 };
};
float GetPlanarDistance(Vector3 a, Vector3 b);   // C3: the definition below (0x140966ea0), planar distance
void ShowSystemNotice(const CStringW& strText, int nA, int nB);   // a center notice
MS2Ptr<CMsgBoxData> FUN_140d73f20(CStringW strText, int nType);   // a new message box
void FUN_140d73c60(MS2Ptr<CMsgBoxData> box);                // show a message box

// The interact object's required items (CInteractObjectData::m_aReqItem) as its accessors see them: the vector is the
// first member of a list object (the exe takes the list and reads the vector at +0). The first item's id and rarity.
struct Unk_AkoReqItemList
{
    std::vector<Unk_InteractReqItem> m_v;
};
unsigned FUN_140966f40(const Unk_AkoReqItemList& list);
unsigned short FUN_140966f80(const Unk_AkoReqItemList& list);
// The mastery data singleton (global 0x143ab02e0).
class Unk_MData : public CMasteryTable
{
};
// @0x1409670c0
inline Unk_MData* FUN_1409670c0() { return reinterpret_cast<Unk_MData*>(TSingleton<CMasteryTable>::s_instance); }
void FUN_141275260(int nStringId, int nA, int nB);          // a center notice by string id
void FUN_141275460(int nStringId, int nA, int nB, const fmt::ArgList& args);
// fmt center notices with one / two arguments (the originals are templates over the argument types).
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

// @0x1409670b0 the function cube service singleton
inline CFunctionCubeService* GetFunctionCubeService() { return TSingleton<CFunctionCubeService>::s_instance; }

// The out-of-line copies of the house and cutscene singleton getters that other TUs call (each under its own FUN_
// declaration, aliased to these in the full exe).
// @0x1409670e0 the house service (CubeMapInformationService) singleton
void* GetCubeMapInformationService()
{
    return TSingleton<CubeMapInformationService>::s_instance;
}

// @0x140967100 the cutscene service (UITalkManager) singleton
void* GetUITalkManager()
{
    return TSingleton<UITalkManager>::s_instance;
}
int FUN_140b60d90(egf::Entity* pEntity);
float GetDistance(Vector3 a, Vector3 b);  // the distance of two points
int FUN_1408a1360(Vector3 a, Vector3 b);   // the points are on the same level
int FUN_1408a03c0(Unk_Int3 pt);                             // the packed key of a cube cell                    // the banner id of a ugc banner entity

// @0x140960c30 an action caption: the string with the argument, cut at '-' when the argument is empty
CStringW GetActionCaption(int nStringId, CStringW strArg)
{
    CStringW strText = FormatStringId<CStringW>(nStringId, strArg);
    if (strArg.GetLength() == 0)
    {
        int nPos = strText.Find(L'-');
        if (nPos != -1)
            return strText.Left(nPos);
    }
    return strText;
}
MS2_REPLACE(0x140960C30, GetActionCaption, 221, 0x7CEA45B7);

// The cube craft controller of the player (MyPC::FUN_141530290).
class Unk_PCCubeCraft
{
public:
    void ConfirmPlacement();                                   // put the lifted cube down
};
// The ugc manager singleton.

class UIGuildFlagTooltip : public UIDialog
{
public:
    void HideTooltip();                                   // hide
    void ShowTooltip(const CString& strObjectId);         // show for the interact object
};
class UIRealEstateDialog : public UIDialog
{
public:
    void SetGroupAndMapId(int nGroup, int nMapId);             // open on a group
};
class UIWorldMapDialog : public UIDialog
{
public:
    void SetTaxiMode(int nMode);                          // the taxi mode
};

// The taxi station lists (CAtlArray<int>): the known stations (0x143ab3078) and the stations already reported to the
// server (0x143ab3098).
template <class T> int Unk_ArrayFind(const ATL::CAtlArray<T>& rArray, const T& value);   // index of a value (-1: absent)
extern ATL::CAtlArray<unsigned int> DAT_143ab3078;
extern ATL::CAtlArray<unsigned int> DAT_143ab3098;
extern int DAT_143ab2870;                                   // the current map id
// The player's movement controller (PCBase +0x6d8; PCBase::FUN_14166d240 hands it out as void*).
class Unk_PCMove
{
public:
    bool FUN_141683ef0();                                   // the player stands still on the ground
};

// The house privileges of the local player (MyPC +0x1628; commonfiles\homeprivilege.cpp).
class CHomePrivilege : public CPtred
{
public:
    int FUN_14050d6f0(int nPortalId);                       // the player may use the house portal
    int FUN_14050da30();                                    // the player may use the house taxi
    MyPC* m_pOwner;                                         // +0x18
};

// ---- Unk_ActionKeyManager --------------------------------------------------------------------------------------------

#ifdef MS2_GMS2
// The manager's constructor (1404f4710) has the whole insertion in place for every action, the map's own SetAt (1406efd10) calls the
// assignment: a second element type for the constructor.
class Unk_HeldAction : public ActionKeyObject {};
template <> __forceinline MS2Ptr<Unk_HeldAction>::~MS2Ptr() { if (m_p) { ReleaseImpl(0); m_p = 0; } }
template <> __forceinline void MS2Ptr<Unk_HeldAction>::Release() { if (m_p) { ReleaseImpl(0); m_p = 0; } }
template <> __forceinline MS2Ptr<Unk_HeldAction>& MS2Ptr<Unk_HeldAction>::operator=(const MS2Ptr<Unk_HeldAction>& o)
{
    o.AddRef();
    Release();
    m_p = o.m_p;
    return *this;
}
struct Unk_ActionInsert : ATL::CRBTree<int, MS2Ptr<ActionKeyObject>, ATL::CDefaultElementTraits<int> > {
    __forceinline void Put(const int& key, const MS2Ptr<ActionKeyObject>& action)
    {
        CPair* node = Find(key);
        if (node == NULL)
            RBInsert(key, action);
        else
            reinterpret_cast<MS2Ptr<Unk_HeldAction>&>(node->m_value) = reinterpret_cast<const MS2Ptr<Unk_HeldAction>&>(action);
    }
    __forceinline void PutCalled(const int& key, const MS2Ptr<ActionKeyObject>& action)
    {
        CPair* node = Find(key);
        if (node == NULL)
            RBInsert(key, action);
        else
            node->m_value = action;
    }
    // The last action of the constructor is released in place.
    __forceinline void PutLast(const int& key, const MS2Ptr<Unk_HeldAction>& action) { PutCalled(key, reinterpret_cast<const MS2Ptr<ActionKeyObject>&>(action)); }
};
// The map's own copy of SetAt.
typedef ATL::CRBMap<int, MS2Ptr<ActionKeyObject>, ATL::CDefaultElementTraits<int> > Unk_ActionInsertMap;
POSITION (Unk_ActionInsertMap::*gms2_ActionSetAt)(const int&, const MS2Ptr<ActionKeyObject>&) = &Unk_ActionInsertMap::SetAt;
#define SetAt Put
#define m_actions reinterpret_cast<Unk_ActionInsert&>(m_actions)
#define m_actionsCubeMode reinterpret_cast<Unk_ActionInsert&>(m_actionsCubeMode)
#define m_actionsFishing reinterpret_cast<Unk_ActionInsert&>(m_actionsFishing)
#endif  // MS2_GMS2
// @0x140951c70
Unk_ActionKeyManager::Unk_ActionKeyManager()
{
    m_actions.SetAt(0x13, new PortalAction());
    m_actions.SetAt(0x16, new BuyCubeAction());
    m_actions.SetAt(0x15, new LiftCubeAction());
    m_actions.SetAt(0x14, new TalkAction());
    m_actions.SetAt(0xd, new PullObjectWeaponAction());
    m_actions.SetAt(0x12, new InteractAction());
    m_actions.SetAt(0x11, new InteractNpcAction());
    m_actions.SetAt(0x18, new BillBoardInteractAction());
    m_actions.SetAt(0x10, new RegistUgcAction());
    m_actions.SetAt(1, new FunctionCubeAction());
    m_actions.SetAt(0xe, new FittingDollAction());
    m_actions.SetAt(9, new ViewCubeMapProfileAction());
    m_actions.SetAt(8, new TaxiStationAction());
    m_actions.SetAt(6, new HoldAction());

#ifdef MS2_GMS2
#undef SetAt
#define SetAt PutCalled
#endif  // MS2_GMS2
    m_actions.SetAt(4, new GatheringAction());
    m_actions.SetAt(2, new HomemadeCubeAction());
    m_actions.SetAt(3, new NurturingCubeAction());
    m_actions.SetAt(0x19, new BannerAction());
    m_actions.SetAt(0x1a, new ReactorAction());
    m_actions.SetAt(0x1b, new HoldPCAction());
    m_actions.SetAt(0, new ReleasePCAction());
    m_actions.SetAt(7, new QuestUserFindAction());
    m_actions.SetAt(0x1c, new TreeWateringAction());
    m_actionsCubeMode.SetAt(0x13, new PortalAction());
    m_actionsCubeMode.SetAt(0x16, new BuyCubeAction());
    m_actionsCubeMode.SetAt(0x14, new TalkAction());
    m_actionsCubeMode.SetAt(0xc, new PutDownLiftableAction());
    m_actionsFishing.SetAt(5, new FishingAction());
    m_nCur = 0x1e;
    m_nNextTick = 0;
    m_bEnabled = 1;

#ifdef MS2_GMS2
    if (WorldService::GetInstance()) {
        MS2Ptr<CFieldDataCli> spField = WorldService::GetInstance()->GetFieldData();
        if (spField == 0) return;
        if (spField->IsSurvivalField())
            m_actions.PutLast(0x1d, reinterpret_cast<Unk_HeldAction*>(new PickUpAction()));
    }
#endif  // MS2_GMS2
}

#ifdef MS2_GMS2
#undef SetAt
#undef m_actions
#undef m_actionsCubeMode
#undef m_actionsFishing
#endif  // MS2_GMS2

// @0x140952e70
Unk_ActionKeyManager::~Unk_ActionKeyManager()
{
    m_actions.RemoveAll();
    m_actionsCubeMode.RemoveAll();
    m_actionsFishing.RemoveAll();
}

// @0x140952ef0
void Unk_ActionKeyManager::Update()
{
    unsigned nNow = GetTickCountMs2();
    if (nNow - m_nNextTick < 100)
        return;
    if (!m_bEnabled)
        return;
    m_nNextTick = nNow;
    int bRefresh = 0;
    int nType = 0x1e;
    Unk_ActionKeyMap* pActions = GetActiveActionMap();
    for (POSITION pos = pActions->GetHeadPosition(); pos; pActions->GetNext(pos))
    {
        MS2Ptr<ActionKeyObject> spAction = pActions->GetValueAt(pos);
        if (spAction->vfunc_1())
        {
            nType = pActions->GetKeyAt(pos);
            if (spAction->vfunc_10())
                bRefresh = 1;
            break;
        }
    }
    if (m_nCur != nType)
    {
        int bAccept = 1;
        MS2Ptr<ActionKeyObject> spOld(0);
        MS2Ptr<ActionKeyObject> spNew(0);
        if (pActions->Lookup(m_nCur, spOld))
            spOld->vfunc_3();
        if (pActions->Lookup(nType, spNew))
            bAccept = spNew->vfunc_4();
        if (bAccept)
        {
            m_nCur = nType;
            bRefresh = 1;
        }
    }
    else if (UIActionTooltip* pTooltip = Unk_GetUI<UIActionTooltip>(0x4e5c))
    {
        if (ActionKeyObject* pCur = GetCurrentAction())
        {
            if (pTooltip->GetAction() != pCur)
                bRefresh = 1;
            else if (pTooltip->GetTitle() != pCur->vfunc_7())
                bRefresh = 1;
            else if (pTooltip->GetText() != pCur->vfunc_6())
                bRefresh = 1;
        }
    }
    if (bRefresh)
    {
        if (UIActionTooltip* pTooltip = Unk_GetUI<UIActionTooltip>(0x4e5c))
            pTooltip->FUN_1418b16f0();
    }
}
MS2_REPLACE_METHOD(0x140952EF0, Unk_ActionKeyManager, Update, 1042, 0x13A46E5D);

// @0x140953310
void Unk_ActionKeyManager::ActivateCurrentAction()
{
    if (m_nCur == 0x1e)
        return;
    Unk_ActionKeyMap* pActions = GetActiveActionMap();
    MS2Ptr<ActionKeyObject> spAction(0);
    if (!pActions->Lookup(m_nCur, spAction))
        return;
    MyPC* pPlayer = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (!pPlayer)
        return;
    if (pPlayer->GetHeldItem())
        return;
    spAction->vfunc_2();
    if (TSingleton<CMouseController>::GetInstance()->HasMode())
        TSingleton<CMouseController>::GetInstance()->ResetToIdle();
}
MS2_REPLACE_METHOD(0x140953310, Unk_ActionKeyManager, ActivateCurrentAction, 248, 0x47B4C32E);

// @0x140953410
bool Unk_ActionKeyManager::TryActivateCurrentAction()
{
    if (m_nCur == 0x1e)
        return false;
    Unk_ActionKeyMap* pActions = GetActiveActionMap();
    MS2Ptr<ActionKeyObject> spAction(0);
    if (!pActions->Lookup(m_nCur, spAction))
        return false;
    MyPC* pPlayer = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (!pPlayer)
        return false;
    if (spAction->vfunc_11())
    {
        spAction->vfunc_2();
        return true;
    }
    return false;
}
MS2_REPLACE_METHOD(0x140953410, Unk_ActionKeyManager, TryActivateCurrentAction, 282, 0x61BC001A);

// @0x140953530
int Unk_ActionKeyManager::GetCur()
{
    return m_nCur;
}
MS2_REPLACE_METHOD(0x140953530, Unk_ActionKeyManager, GetCur, 13, 0xA5869133);

// @0x140953550
ActionKeyObject* Unk_ActionKeyManager::GetCurrentAction()
{
    Unk_ActionKeyMap* pActions = GetActiveActionMap();
    MS2Ptr<ActionKeyObject> spAction(0);
    pActions->Lookup(m_nCur, spAction);
    return spAction.get();
}
MS2_REPLACE_METHOD(0x140953550, Unk_ActionKeyManager, GetCurrentAction, 104, 0x73B9BB61);

// @0x1409535c0
void Unk_ActionKeyManager::DeactivateCurrent()
{
    Unk_ActionKeyMap* pActions = GetActiveActionMap();
    MS2Ptr<ActionKeyObject> spAction(0);
    if (pActions->Lookup(m_nCur, spAction))
        spAction->vfunc_3();
    m_nCur = 0x1e;
    m_nNextTick = GetTickCountMs2() + 2000;
    if (UIActionTooltip* pTooltip = Unk_GetUI<UIActionTooltip>(0x4e5c))
        pTooltip->FUN_1418b16f0();
}
MS2_REPLACE_METHOD(0x1409535C0, Unk_ActionKeyManager, DeactivateCurrent, 188, 0xEBB060BC);

// @0x140953690
int Unk_ActionKeyManager::IsEnabled()
{
    return m_bEnabled;
}
MS2_REPLACE_METHOD(0x140953690, Unk_ActionKeyManager, IsEnabled, 17, 0x444DCEE7);

// @0x1409536b0
void Unk_ActionKeyManager::SetEnabled(int bEnable)
{
    m_bEnabled = bEnable;
}
MS2_REPLACE_METHOD(0x1409536B0, Unk_ActionKeyManager, SetEnabled, 25, 0x79F379CB);

// @0x1409536d0
void Unk_ActionKeyManager::FUN_1409536d0()
{
    if (m_nCur == 0x1e)
        return;
    Unk_ActionKeyMap* pActions = GetActiveActionMap();
    MS2Ptr<ActionKeyObject> spAction(0);
    if (!pActions->Lookup(m_nCur, spAction))
        return;
    spAction->vfunc_9();
}
MS2_REPLACE_METHOD(0x1409536D0, Unk_ActionKeyManager, FUN_1409536d0, 147, 0xB05C022E);

// @0x140953770
Unk_ActionKeyMap* Unk_ActionKeyManager::GetActiveActionMap()
{
    MyPC* pPlayer = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (!pPlayer)
        return &m_actions;
    if (pPlayer->IsInCubeMode())
        return &m_actionsCubeMode;
    if (TSingleton<CFishingManager>::GetInstance()->FUN_140954150())
        return &m_actionsFishing;
    return &m_actions;
}
MS2_REPLACE_METHOD(0x140953770, Unk_ActionKeyManager, GetActiveActionMap, 113, 0xBF74575B);

// ---- ActionKeyObject -------------------------------------------------------------------------------------------------
// @0x140954f60
ActionKeyObject::ActionKeyObject() {}
// @0x140954fa0
ActionKeyObject::~ActionKeyObject() {}
// @0x140954fd0
int ActionKeyObject::vfunc_1() { return 0; }
MS2_REPLACE_METHOD(0x140954FD0, ActionKeyObject, vfunc_1, 8, 0x7F371472);
// @0x140954fe0
void ActionKeyObject::vfunc_2() {}
MS2_REPLACE_METHOD(0x140954FE0, ActionKeyObject, vfunc_2, 6, 0xA9AF6E37);
// @0x140954ff0
void ActionKeyObject::vfunc_3() {}
MS2_REPLACE_METHOD(0x140954FF0, ActionKeyObject, vfunc_3, 6, 0xA9AF6E37);
// @0x140955000
int ActionKeyObject::vfunc_4() { return 1; }
MS2_REPLACE_METHOD(0x140955000, ActionKeyObject, vfunc_4, 11, 0x30025ED0);
// @0x140955020
int ActionKeyObject::vfunc_5() { return 0x1e; }
MS2_REPLACE_METHOD(0x140955020, ActionKeyObject, vfunc_5, 11, 0x9C560DCD);
// @0x140955040
CStringW ActionKeyObject::vfunc_6() { return L""; }
MS2_REPLACE_METHOD(0x140955040, ActionKeyObject, vfunc_6, 61, 0x637B041B);
// @0x140955090
CStringW ActionKeyObject::vfunc_7() { return L""; }
MS2_REPLACE_METHOD(0x140955090, ActionKeyObject, vfunc_7, 61, 0x97EE3BD8);
// @0x1409550e0
CStringW ActionKeyObject::vfunc_8() { return L"key"; }
MS2_REPLACE_METHOD(0x1409550E0, ActionKeyObject, vfunc_8, 61, 0x56AA9F80);
// @0x140955130
void ActionKeyObject::vfunc_9() {}
MS2_REPLACE_METHOD(0x140955130, ActionKeyObject, vfunc_9, 6, 0xA9AF6E37);
// @0x140955140
int ActionKeyObject::vfunc_10() { return 0; }
MS2_REPLACE_METHOD(0x140955140, ActionKeyObject, vfunc_10, 8, 0x7F371472);
// @0x140954140
bool ActionKeyObject::vfunc_11() { return false; }
MS2_REPLACE_METHOD(0x140954140, ActionKeyObject, vfunc_11, 8, 0x41132FCD);
// @0x140955150
Unk_AkoTarget ActionKeyObject::vfunc_12() { return Unk_AkoTarget(); }
MS2_REPLACE_METHOD(0x140955150, ActionKeyObject, vfunc_12, 34, 0x5E6446D1);

// ---- TaxiStationAction ----------------------------------------------------------------------------------------------
// @0x140953a80
TaxiStationAction::TaxiStationAction() {}
// @0x14095bf90
int TaxiStationAction::vfunc_5() { return 8; }
MS2_REPLACE_METHOD(0x14095BF90, TaxiStationAction, vfunc_5, 11, 0x2093C54B);
// @0x14095bca0
int TaxiStationAction::vfunc_1()
{
    MyPC* pPlayer = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (!pPlayer)
        return 0;
    if (pPlayer->IsDead() != 0)
        return 0;
    if (!static_cast<Unk_PCMove*>(pPlayer->FUN_14166d240())->FUN_141683ef0())
        return 0;
    if (pPlayer->GetCurStateId() == 0x25)
        return 0;
    egf::Entity* pStation = WorldService::GetInstance()->FUN_141bcfd30(0x85359406, reinterpret_cast<const Vector3&>(static_cast<const NiPoint3&>(pPlayer->FUN_1416767d0())),
        *GetClientConstants()->TaxiStationFindDistance.Get(), 1, 0);
    if (!pStation)
        return 0;
    bool bHouse = false;
    pStation->GetPropertyValue(0xe725ea17, bHouse);
    if (bHouse)
    {
        if (pPlayer->GetHomePrivilege()->FUN_14050da30() == 0)
            return 0;
    }
    else
    {
        if (Unk_ArrayFind<int>(reinterpret_cast<const ATL::CAtlArray<int>&>(DAT_143ab3078), DAT_143ab2870) < 0)
        {
            if (Unk_ArrayFind<int>(reinterpret_cast<const ATL::CAtlArray<int>&>(DAT_143ab3098), DAT_143ab2870) >= 0)
                return 0;
            else
            {
                reinterpret_cast<ATL::CAtlArray<unsigned int>*>(&DAT_143ab3098)->Add((unsigned int)DAT_143ab2870);
                COutPacket packet(static_cast<int>(SendOp::RequestTaxi));
                packet.Encode1(0);
                FUN_140710590(packet);
                return 0;
            }
        }
    }
    return 1;
}
MS2_REPLACE_METHOD(0x14095BCA0, TaxiStationAction, vfunc_1, 572, 0xE33AD181);
// @0x14095bef0
void TaxiStationAction::vfunc_2()
{
    MyPC* pPlayer = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (!pPlayer)
        return;
    if (TSingleton<CUIService>::GetInstance()->IsDialogClosed((eUIClassID)0x4e42))
        (((CUIService*)(TSingleton<CUIService>::GetInstance()))->OpenDialog((eUIClassID)(0x4e42)));
    if (UIWorldMapDialog* pDialog = Unk_GetUI<UIWorldMapDialog>(0x4e42))
        pDialog->SetTaxiMode(1);
    ((class Unk_AkoGuide*)FUN_1409331e0())->AddTrigger((CGuideManager::TriggerType)0x11, 0, 0);
}
MS2_REPLACE_METHOD(0x14095BEF0, TaxiStationAction, vfunc_2, 144, 0x65EC98D4);
// @0x14095bfb0
CStringW TaxiStationAction::vfunc_6() { return GetStringCommon(0x64a); }
MS2_REPLACE_METHOD(0x14095BFB0, TaxiStationAction, vfunc_6, 58, 0x4AB33250);

// ---- FishingAction ---------------------------------------------------------------------------------------------------
// @0x140953a50
FishingAction::FishingAction() {}
// @0x14095cf80
int FishingAction::vfunc_1() { return TSingleton<CFishingManager>::GetInstance()->FUN_140cdb250(); }
MS2_REPLACE_METHOD(0x14095CF80, FishingAction, vfunc_1, 27, 0xB7D79C18);
// @0x14095cfb0
void FishingAction::vfunc_2() { TSingleton<CFishingManager>::GetInstance()->SendFishingMode9(); }
MS2_REPLACE_METHOD(0x14095CFB0, FishingAction, vfunc_2, 27, 0x585EBA68);
// @0x14095cfe0
int FishingAction::vfunc_5() { return 5; }
MS2_REPLACE_METHOD(0x14095CFE0, FishingAction, vfunc_5, 11, 0xCA9EB45C);
// @0x14095d000
CStringW FishingAction::vfunc_6() { return GetStringCommon(0x658); }
MS2_REPLACE_METHOD(0x14095D000, FishingAction, vfunc_6, 58, 0x6AB4AFF6);

// ---- PortalAction ----------------------------------------------------------------------------------------------------
// @0x140955180
PortalAction::PortalAction() : m_spPortal(0) {}
// @0x1409551f0
PortalAction::~PortalAction()
{
    m_spEntity = 0;
    m_spPortal = 0;
}
// @0x140955990
void PortalAction::vfunc_3()
{
    if (TSingleton<CUIService>::GetInstance()->IsDialogOpen((eUIClassID)0x4ebd))
        TSingleton<CUIService>::GetInstance()->CloseDialog((eUIClassID)0x4ebd);
}
MS2_REPLACE_METHOD(0x140955990, PortalAction, vfunc_3, 54, 0xFD8A0CBF);
// @0x140955280
int PortalAction::vfunc_1()
{
    MyPC* pPlayer = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (!pPlayer)
        return 0;
    if (pPlayer->IsInCubeMode())
        return 0;
    if (((class Unk_AkoGuide*)FUN_1409331e0())->IsRestricted(9))
        return 0;
    m_spEntity = 0;
    m_spPortal = 0;
    NiPoint3 pos = pPlayer->FUN_1416767d0();
    ATL::CAtlArray<MS2Ptr<CPortal> > aPortals;
    WorldService::GetInstance()->FUN_141bc2c90(reinterpret_cast<NiPoint3&>(pos), &aPortals);
    if (aPortals.GetCount() == 0)
    {
        DAT_143ab288c = 0;
        return 0;
    }
    for (size_t i = 0; i < aPortals.GetCount(); i++)
    {
#ifndef MS2_GMS2
        MS2Ptr<CPortal> spPortal = aPortals[i];
#else   // MS2_GMS2
        MS2Ptr<CPortal> spPortal = aPortals.GetAt(i);
#endif  // !MS2_GMS2
        efd::SmartPointer<egf::Entity> spEntity =
            TSingleton<EntityWorldManager>::GetInstance()->FindEntity(spPortal->m_idEntity);
        if (!spEntity)
            continue;
        bool bVisible = false;
        spEntity->GetPropertyValue(0x14969c28, bVisible);
        if (bVisible)
        {
            int nPortalId;
            spEntity->GetPropertyValue(0x60f82816, nPortalId);
            if (DAT_143ab288c == nPortalId)
                return 1;
            m_spEntity = spEntity;
            m_spPortal = spPortal;
            return 1;
        }
    }
    return 0;
}
MS2_REPLACE_METHOD(0x140955280, PortalAction, vfunc_1, 753, 0x5083C8D8);
// @0x140955580
void PortalAction::vfunc_2()
{
    MyPC* pPlayer = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (!pPlayer)
        return;
    if (pPlayer->IsInCubeMode())
        return;
    if (m_spEntity == 0)
        return;
    if (m_spPortal == 0)
        return;
    int nPortalId;
    m_spEntity->GetPropertyValue(0x60f82816, nPortalId);
    DAT_143ab288c = nPortalId;
    int nTarget;
    m_spEntity->GetPropertyValue(0xa162d321, nTarget);
    bool bHousePortal = false;
    m_spEntity->GetPropertyValue(0xe725ea17, bHousePortal);
    bool bDenied = bHousePortal && !pPlayer->GetHomePrivilege()->FUN_14050d6f0(nPortalId);
    if (bDenied)
    {
        FUN_140d73bc0(0x656, 0, 0, L"");
        return;
    }
    efd::SmartPointer<CubeMapInformationService> spCubeMap = egf::g_bapiContext.GetSystemServiceAs<CubeMapInformationService>();
    if (m_spPortal->m_unk_158)
    {
        Vector3 ptFront;
        ((CubeMapInformationService*)(spCubeMap.operator->()))->GetCellInFrontOfActor(pPlayer, 0.0f, &ptFront, 1);
        Vector3 ptCell;
        ((CubeMapInformationService*)(spCubeMap.operator->()))->GetCellPosition(ptFront, &ptCell);
        Cube* pCell = ((CubeMapInformationService*)(spCubeMap.operator->()))->GetCubeAtPoint(ptCell);
        if (m_spPortal->m_nType == 0xb)
        {
            pPlayer->SendRequestMoveFieldMode2(0, 0, 0, m_spPortal->m_unk_158, L"");
            return;
        }
        else if (pCell)
        {
            RequestMoveFromCube(pCell, nTarget, nPortalId);
            return;
        }
    }
    UsePortal(nTarget, nPortalId);
}
MS2_REPLACE_METHOD(0x140955580, PortalAction, vfunc_2, 1021, 0xEB4CA627);
// @0x1409559d0
int PortalAction::vfunc_4()
{
    if (!m_spEntity)
        return 0;
    int nKind;
    m_spEntity->GetPropertyValue(0x1b8b1161, nKind);
    if (nKind == 1)
    {
        if (reinterpret_cast<CubeMapInformationService*>(Unk_AkoHouseSvc::GetInstance())->FUN_1410c3180() == DAT_143ab2820
            && !reinterpret_cast<CubeMapInformationService*>(Unk_AkoHouseSvc::GetInstance())->HasTimerExpired(5000))
            return 1;
        vfunc_2();
        return 0;
    }
    return 1;
}
MS2_REPLACE_METHOD(0x1409559D0, PortalAction, vfunc_4, 161, 0xD640D23E);
// @0x140955a80
int PortalAction::vfunc_5() { return 0x13; }
MS2_REPLACE_METHOD(0x140955A80, PortalAction, vfunc_5, 11, 0x112851C6);
// @0x140955aa0
CStringW PortalAction::vfunc_6()
{
    MyPC* pPlayer = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (!pPlayer)
        return L"";
    if (!m_spEntity)
        return L"";
    if (m_spPortal.IsNull())
        return L"";
    int nTarget;
    if (m_spEntity->GetPropertyValue(0xa162d321, nTarget) != 0)
        return L"";
    if (nTarget == 0)
        return GetPortalName();
    efd::SmartPointer<CubeMapInformationService> spCubeMap = egf::g_bapiContext.GetSystemServiceAs<CubeMapInformationService>();
    int nMapId = 0;
    if (m_spPortal->m_unk_158)
    {
        std::map<unsigned __int64, Unk_CubeOwnerPtr>* pOwners = reinterpret_cast<std::map<unsigned __int64, Unk_CubeOwnerPtr>*>(reinterpret_cast<CubeMapInformationService*>(Unk_AkoHouseSvc::GetInstance())->FUN_1410d3380());
        if (pOwners->find(reinterpret_cast<const unsigned __int64&>(m_spPortal->m_unk_158)) != pOwners->end())
        {
            Unk_CubeOwnerPtr spOwner = (*pOwners)[reinterpret_cast<const unsigned __int64&>(m_spPortal->m_unk_158)];
            if (spOwner)
                nMapId = spOwner->mapID;
        }
    }
    CStringW strText;
    if (nMapId != 0)
    {
        strText = GetStringCommon(0x632);
    }
    else
    {
        CStringW strName = TSingleton<CStringTable>::GetInstance()->FUN_141811980(0xf, nTarget);
        if (strName.IsEmpty())
            strName = TSingleton<CStringTable>::GetInstance()->FUN_141811980(3, nTarget);
        MS2Ptr<CFieldDataCli> spField = CFieldDataCli::Find(nTarget);
        if (spField == 0)
            return GetStringCommon(0x632);
        CStringW strError;
        if (spField.get() ? true : false)
        {
            if (!FUN_140a55d20(spField.operator->(), &strError))
            {
                strError = L" <" + strError + L">";
                strName += strError;
            }
        }
        strText = FormatStringId<CStringW>(0x633, strName);
    }
    return strText;
}
MS2_REPLACE_METHOD(0x140955AA0, PortalAction, vfunc_6, 1464, 0x8EEAA101);
// @0x140956060
Unk_AkoTarget PortalAction::vfunc_12()
{
    if (m_spPortal == 0)
        return Unk_AkoTarget();
    Vector3 pos = reinterpret_cast<CPortal*>(m_spPortal.operator->())->GetPosition();
    if (m_spPortal->m_nType == 5)
        pos.z += 75.0f;
    return Unk_AkoTarget(pos);
}
MS2_REPLACE_METHOD(0x140956060, PortalAction, vfunc_12, 158, 0xC4C4B84D);
// @0x140956110
int PortalAction::FUN_140956110()
{
    if (m_spPortal == 0)
        return 0;
    return reinterpret_cast<CPortal*>(m_spPortal.operator->())->FUN_14169d280();
}
MS2_REPLACE_METHOD(0x140956110, PortalAction, FUN_140956110, 69, 0x8E8EC06C);
// @0x140956160
void PortalAction::UsePortal(int nTarget, int nPortalId)
{
    switch (m_spPortal->m_nType)
    {
    case 8:
        OpenDungeonRoomDialog(nPortalId);
        break;
    case 9:
        SendRoomDungeon();
        break;
    case 0xc:
        OpenDungeonRoomDialogWithMode(nPortalId, 3);
        break;
    case 0xd:
        FUN_140956370(0, 1);
        break;
    case 0xe:
        OpenDungeonRoomDialogWithMode(nPortalId, 4);
        break;
    case 0x10:
        FUN_140dff580(nTarget, nPortalId);
        break;
    case 0x11:
        FUN_140956a20(nPortalId, nPortalId);
        break;
    default:
        FUN_140956370(nTarget, nPortalId);
        break;
    }
}
MS2_REPLACE_METHOD(0x140956160, PortalAction, UsePortal, 246, 0x0584F47B);
// @0x140956290
void PortalAction::OpenDungeonRoomDialog(int nPortalId)
{
    if (UIDungeonRoomDialog* pDialog = Unk_GetUI<UIDungeonRoomDialog>(0x4ebd))
    {
        if (pDialog->FUN_141924630())
            pDialog->vfunc_67();
        if (pDialog->OpenDungeonOrRoom(nPortalId))
        {
            pDialog->SetPortalId(nPortalId);
            pDialog->FUN_141924680();
        }
    }
}
MS2_REPLACE_METHOD(0x140956290, PortalAction, OpenDungeonRoomDialog, 119, 0x70B8578D);
// @0x140956310
void PortalAction::SendRoomDungeon()
{
    COutPacket packet(static_cast<int>(SendOp::RoomDungeon));
    packet.Encode1(9 /*GMS2 0xa*/);
    FUN_140710590(packet);
}
MS2_REPLACE_METHOD(0x140956310, PortalAction, SendRoomDungeon, 75, 0xAAB9ED2B);
// @0x140956370
void PortalAction::FUN_140956370(unsigned nTarget, unsigned nPortalId)
{
    MyPC* pPlayer = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (!pPlayer)
        return;
#ifndef MS2_GMS2
    MS2Ptr<CFieldDataCli> spCurrent = reinterpret_cast<Unk_AkoWorldView*>(WorldService::GetInstance())->GetFieldData();
    MS2Ptr<CFieldDataCli> spField = CFieldDataCli::Find(nTarget);
#else   // MS2_GMS2
    MS2Ptr<CFieldData> spCurrent = CFieldData::FindField(WorldService::GetInstance()->GetFieldId());
    MS2Ptr<CFieldData> spField = CFieldData::FindField(nTarget);
#endif  // !MS2_GMS2
    if ((spCurrent.get() ? true : false) && (spField.get() ? true : false) && spField->GetShadowContinent() && !spCurrent->GetPkMode()
        && spField->GetPkMode())
    {
        FUN_140d73bc0(0x971 /*GMS2 0x991*/, 1, static_cast<IMessageListener*>(pPlayer), StringFormat(L"moveportal,{0},{1}", nTarget, nPortalId));
        return;
    }
    if (spField == 0 && nTarget != 0)
    {
        FUN_140d73bc0(0x99d /*GMS2 0x9bd*/, 0, 0, L"");
        return;
    }
    if ((spField.get() ? true : false) && spField->m_nRequireQuest != 0
        && ((CQuestManager*)FUN_140764020())->IsQuestRewarded(spField->m_nRequireQuest) == 0)
    {
        ShowSystemNotice(FUN_14028dfa0<CStringW>(L"s_quest_error_field_enter_limit", GetQuestName(spField->m_nRequireQuest)), 1, 1);
        return;
    }
    if (m_spPortal->m_b18c)
    {
        CStringW strTitle = GetStringCommon(0xb07);
        MS2Ptr<CMsgBoxData> spBox = FUN_140d73f20(strTitle, 10);
        CStringW strDefault = L"";
        spBox->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(this, &PortalAction::FUN_140956be0));
        spBox->SetInput(5, strDefault, 6, 0, 0);
        spBox->Append<unsigned>(nTarget);
        spBox->Append<unsigned>(nPortalId);
        FUN_140d73c60(spBox);
    }
    else
    {
        pPlayer->SendRequestMoveFieldMode0(nTarget, nPortalId, 0, 0, L"", L"");
    }
}
MS2_REPLACE_METHOD(0x140956370, PortalAction, FUN_140956370, 1570, 0x80A0D7E5);
// @0x140956be0
bool PortalAction::FUN_140956be0(int nButton, const CMsgBoxData& data)
{
    MyPC* pPlayer = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (!pPlayer)
        return true;
    if (nButton == 0)
    {
        CStringW strPassword = data.FUN_141a02d50();
        strPassword.Trim(L",");
        int nTarget = 0;
        int nPortalId = 0;
        data.GetIntArg(0, nTarget);
        data.GetIntArg(1, nPortalId);
        MS2Ptr<CPortal> spPortal = WorldService::GetInstance()->FUN_141bc2800(nPortalId);
        if (spPortal == 0)
        {
            ShowSystemNotice(GetStringCommonByKey(L"s_action_portal_invalid_portal"), 1, 1);
            return true;
        }
        pPlayer->SendRequestMoveFieldMode0(nTarget, nPortalId, 0, 0, strPassword, L"");
    }
    return true;
}
MS2_REPLACE_METHOD(0x140956BE0, PortalAction, FUN_140956be0, 559, 0xB0C2A3BB);
// @0x1409569a0
void PortalAction::OpenDungeonRoomDialogWithMode(int nPortalId, int nMode)
{
    if (UIDungeonRoomDialog* pDialog = Unk_GetUI<UIDungeonRoomDialog>(0x4ebd))
    {
        if (pDialog->FUN_141924630())
            pDialog->vfunc_67();
        pDialog->SetGroupType(nMode);
        pDialog->SetPortalId(nPortalId);
        pDialog->FUN_141924680();
    }
}
MS2_REPLACE_METHOD(0x1409569A0, PortalAction, OpenDungeonRoomDialogWithMode, 117, 0x7ED71136);
// @0x140956a20
void PortalAction::FUN_140956a20(int nPortalId, int nArg)
{
    if (UIDungeonRoomDialog* pDialog = Unk_GetUI<UIDungeonRoomDialog>(0x4ebd))
    {
        if (pDialog->FUN_141924630())
            pDialog->vfunc_67();
        pDialog->OpenRoom(nArg);
        pDialog->SetPortalId(nPortalId);
        pDialog->FUN_141924680();
    }
}
MS2_REPLACE_METHOD(0x140956A20, PortalAction, FUN_140956a20, 117, 0x78FA43EB);
// @0x140956aa0
void PortalAction::RequestMoveFromCube(Cube* pCell, int nTarget, int nPortalId)
{
    MyPC* pPlayer = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (!pPlayer)
        return;
    if (!pCell)
        return;
    int nCubeId = pCell->field50;                           // the cube id

#ifdef MS2_GMS2
    // A cube of kind 2 (an apartment door) opens the apartment window with the choice.
    if (nCubeId != 0)
    {
        int nDoor = 0;
        if (FUN_1408a0890(WorldService::GetInstance()->GetFieldId(), nCubeId, &nDoor) && nDoor == 2)
        {
            (((CUIService*)(TSingleton<CUIService>::GetInstance()))->ToggleDialog((eUIClassID)(0x4e75)));
            if (UIApartmentDialog* pDialog = Unk_GetUI<UIApartmentDialog>(0x4e75))
                pDialog->FUN_1418b6840(nTarget, nPortalId, nCubeId);
            return;
        }
    }
#endif  // MS2_GMS2
    int nKind = 0;
    FUN_1408a0890(WorldService::GetInstance()->GetFieldId(), nCubeId, &nKind);
    int bInside = 0;
    if (nKind == 1)
        bInside = 1;
    pPlayer->SendRequestMoveFieldMode0(nTarget, nPortalId, nCubeId, bInside, L"", L"");
}
MS2_REPLACE_METHOD(0x140956AA0, PortalAction, RequestMoveFromCube, 309, 0xFE6AA6E2);
// @0x140956e40
CStringW PortalAction::GetPortalName()
{
    return reinterpret_cast<CPortal*>(m_spPortal.operator->())->GetActionText();
}
MS2_REPLACE_METHOD(0x140956E40, PortalAction, GetPortalName, 73, 0x911E15E5);

// ---- BuyCubeAction ---------------------------------------------------------------------------------------------------
// @0x140956e90
BuyCubeAction::BuyCubeAction() : m_n18(0), m_id(egf::kENTITY_INVALID) {}
// @0x140956f00
BuyCubeAction::~BuyCubeAction()
{
    m_id = egf::kENTITY_INVALID;
}
// @0x140956f50
int BuyCubeAction::vfunc_1() { return 0; }
MS2_REPLACE_METHOD(0x140956F50, BuyCubeAction, vfunc_1, 8, 0x7F371472);
// @0x140956f60
void BuyCubeAction::vfunc_2()
{
    if (m_n18 == 0)
        return;
    MyPC* pPlayer = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (!pPlayer)
        return;
    efd::SmartPointer<CubeMapInformationService> spHouse = egf::g_bapiContext.GetSystemServiceAs<CubeMapInformationService>();
    int nError = ((CubeMapInformationService*)(spHouse.operator->()))->FUN_1410c8580(m_n18);
    if (nError == 0)
    {
        (((CUIService*)(TSingleton<CUIService>::GetInstance()))->ToggleDialog((eUIClassID)(0x4e76)));
        if (UIRealEstateDialog* pDialog = Unk_GetUI<UIRealEstateDialog>(0x4e76))
            pDialog->SetGroupAndMapId(m_n18, WorldService::GetInstance()->GetFieldId());
    }

#ifdef MS2_GMS2
    else if (nError == 0x22)
        TSingleton<CUIService>::GetInstance()->ShowLackMeratAsk();
#endif  // MS2_GMS2
    else
    {
        ShowMessageBox(spHouse->GetMessageText(nError), 0, 0, L"");
    }
}
MS2_REPLACE_METHOD(0x140956F60, BuyCubeAction, vfunc_2, 342, 0x106CF696);
// @0x1409570c0
void BuyCubeAction::vfunc_3()
{
    if (m_id != egf::kENTITY_INVALID)
    {
        HighlightCubeEntity(m_id, 0);
        m_id = egf::kENTITY_INVALID;
    }
}
MS2_REPLACE_METHOD(0x1409570C0, BuyCubeAction, vfunc_3, 117, 0xDB2B41EC);
// @0x140957140
int BuyCubeAction::vfunc_5() { return 0x16; }
MS2_REPLACE_METHOD(0x140957140, BuyCubeAction, vfunc_5, 11, 0x671D62B5);
// @0x140957160
#ifndef MS2_GMS2
CStringW BuyCubeAction::vfunc_6() { return GetStringCommon(0x635); }
#else   // MS2_GMS2
CStringW BuyCubeAction::vfunc_6()
{
    int nKind = 0;
    if (!FUN_1408a0890(WorldService::GetInstance()->GetFieldId(), m_n18, &nKind) || nKind != 2)
        return GetStringCommon(0x64d);
    return GetStringCommon(0x64e);
}
#endif  // !MS2_GMS2
MS2_REPLACE_METHOD(0x140957160, BuyCubeAction, vfunc_6, 58, 0xE8BBC9CB);
// @0x1409571a0
void BuyCubeAction::HighlightCubeEntity(egf::EntityID id, int bSelect)
{
    egf::EntityID idNone(0);
    if (id == idNone)
        return;
    SetEntityHighlight(id, bSelect != 0, 1, false);
}
MS2_REPLACE_METHOD(0x1409571A0, BuyCubeAction, HighlightCubeEntity, 126, 0x67FAFAB3);

// ---- LiftCubeAction --------------------------------------------------------------------------------------------------
// @0x140957230
LiftCubeAction::LiftCubeAction() {}
// @0x140957280
LiftCubeAction::~LiftCubeAction() {}
// @0x1409572c0
int LiftCubeAction::vfunc_1()
{
    MyPC* pPlayer = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (!pPlayer)
        return false;
    if (pPlayer->FUN_141523c00().get())
        return false;
    Unk_WsB_Lift* pOld = WorldService::GetInstance()->FindLiftByName(m_str18).get();
    Unk_WsB_Lift* pLift = FUN_140957890();
    if (pOld && pOld != pLift)
        ((CLiftableObject*)(pOld))->SetHighlight(0);
    if (pLift)
        ((CLiftableObject*)(pLift))->SetHighlight(1);
    m_str18 = pLift ? ((CLiftableObject*)(pLift))->GetName() : CString("");
    return pLift != 0;
}
MS2_REPLACE_METHOD(0x1409572C0, LiftCubeAction, vfunc_1, 637, 0x43810EFB);
// @0x140957550
void LiftCubeAction::vfunc_2()
{
    MyPC* pPlayer = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (!pPlayer)
        return;
    if (pPlayer->FUN_141523c00().get())
        return;
    Unk_WsB_Lift* pLift = WorldService::GetInstance()->FindLiftByName(m_str18).get();
    if (!pLift)
        return;
    if (pPlayer->GetRidee() && !pPlayer->SendRequestRideMode1(0))
        return;
    ((CLiftableObject*)(pLift))->SetHighlight(0);
    COutPacket packet(static_cast<int>(SendOp::Liftable));
    packet.Encode1(1);
    packet.COutPacket::WriteString(((CLiftableObject*)(pLift))->GetName());
    FUN_140710590(packet);
}
MS2_REPLACE_METHOD(0x140957550, LiftCubeAction, vfunc_2, 452, 0x3B43636C);
// @0x140957890 the liftable object in reach of the player
Unk_WsB_Lift* LiftCubeAction::FUN_140957890()
{
    MyPC* pPlayer = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (!pPlayer)
        return 0;
    efd::SmartPointer<CubeMapInformationService> spCubeMap = egf::g_bapiContext.GetSystemServiceAs<CubeMapInformationService>();
    std::vector<Unk_WsB_LiftPtr> aLifts;
    WorldService::GetInstance()->GetLiftableObjects(&aLifts);
    if (aLifts.size() <= 0)
        return 0;
    NiPoint3 pos = pPlayer->FUN_1416767d0();
    MS2_FOR_EACH(Unk_WsB_LiftPtr spLift, aLifts)
    {
        if (((CLiftableObject*)(spLift.operator->()))->CanLift() == 0)
            continue;
        Vector3 ptLift = ((CLiftableObject*)(spLift.operator->()))->GetPosition();
        Unk_Int3 cell = FUN_1408a1430(reinterpret_cast<NiPoint3&>(ptLift));
        Vector3 diff = (ptLift - reinterpret_cast<const Vector3&>(pos));
        float fDist = diff.Unitize();
        if (fDist > ((CLiftableObject*)(spLift.operator->()))->GetRange())
            continue;
        return spLift.get();
    }
    return 0;
}
MS2_REPLACE_METHOD(0x140957890, LiftCubeAction, FUN_140957890, 624, 0xC3103479);
// @0x140957720
int LiftCubeAction::vfunc_5() { return 0x15; }
MS2_REPLACE_METHOD(0x140957720, LiftCubeAction, vfunc_5, 11, 0xB512670C);
// @0x140957740
CStringW LiftCubeAction::vfunc_6()
{
    Unk_WsB_Lift* pLift = WorldService::GetInstance()->FindLiftByName(m_str18);
    if (!pLift)
        return L"";
    return GetActionCaption(0x63a, TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, ((CLiftableObject*)(pLift))->FUN_141447cc0()));
}
MS2_REPLACE_METHOD(0x140957740, LiftCubeAction, vfunc_6, 315, 0x1C11A665);

// ---- TalkAction ------------------------------------------------------------------------------------------------------
// @0x140957b20
TalkAction::TalkAction()
{
    m_n18 = 0;
    m_nNpcId = 0;
    m_strName = "";
}
// @0x140957bb0
int TalkAction::vfunc_1()
{
    MyPC* pPlayer = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (!pPlayer)
        return 0;
    if (pPlayer->IsInCubeMode())
        return 0;
    if (((class Unk_AkoGuide*)FUN_1409331e0())->IsRestricted(2))
        return 0;
    if (!TSingleton<UITalkManager>::GetInstance()->IsTalkIntervalElapsed())
        return 0;
    if (pPlayer->GetCurStateId() == 8 || pPlayer->GetCurStateId() == 9)
        return 0;
    m_n18 = 0;
    m_nNpcId = 0;
    m_strName = "";
    Unk_WsC_GameObj* pNpc = reinterpret_cast<Unk_WsC_GameObj*>(reinterpret_cast<Unk_AkoPlayerView*>(pPlayer)->FindTalkableNpc());
    if (pNpc)
    {
        if (reinterpret_cast<GameObject*>(pNpc)->FUN_14123c660())
            return 0;
        int bTalk = 0;
        Unk_QmNpcQuestState state;
        ((CQuestManager*)FUN_140764020())->GetNpcQuestState(reinterpret_cast<CNpc*>(pNpc)->GetNpcId(), &state, 1);
        if (state.m_icon != 0xb)
            bTalk = 1;
        if (reinterpret_cast<CNpc*>(pNpc)->GetNpcData()->GetKind() != 0)
            bTalk = 1;
        if (HasNpcTalks(reinterpret_cast<CNpc*>(pNpc)->GetNpcId()))
            bTalk = 1;
        if (((CQuestManager*)FUN_140764020())->HasTalkScriptForNpc(reinterpret_cast<CNpc*>(pNpc)->GetNpcId()))
            bTalk = 1;
        if (bTalk)
        {
            m_n18 = reinterpret_cast<CNpc*>(pNpc)->GetNpcId();
            m_nNpcId = reinterpret_cast<GameObject*>(pNpc)->GetObjectId();
            m_strName = reinterpret_cast<CNpc*>(pNpc)->GetName();
            return 1;
        }
    }
    return 0;
}
MS2_REPLACE_METHOD(0x140957BB0, TalkAction, vfunc_1, 703, 0xD721051B);
// @0x140957f10
int TalkAction::vfunc_5() { return 0x14; }
MS2_REPLACE_METHOD(0x140957F10, TalkAction, vfunc_5, 11, 0xF06BEBEF);
// @0x140957e80
void TalkAction::vfunc_2()
{
    MyPC* pPlayer = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (!pPlayer)
        return;
    if (pPlayer->GetCurStateId() == 0x16)
        return;
    if (TSingleton<UITalkManager>::GetInstance()->GetTalking() != 0)
        return;
    if (((GFxSceneService*)CUserMail::GetGFxSceneService())->GetSubSceneId() == 0x6200031)
        return;
    if (IsNpcTalkAllowed() == 0)
        return;
    pPlayer->FUN_141529a50(m_nNpcId);
}
MS2_REPLACE_METHOD(0x140957E80, TalkAction, vfunc_2, 129, 0x6FD9FB8C);
// @0x140957f30
CStringW TalkAction::vfunc_6()
{
    if (m_n18 == 0)
        return L"";
    CStringW strText = TSingleton<CStringTable>::GetInstance()->FUN_141811980(0xe, m_n18);
    if (strText.GetLength() == 0)
        strText = GetStringCommon(0x62d);
    CStringW strName = FormatStringId<CStringW>(0x649, m_strName);
    if (strName.GetLength() != 0)
        strText.Append(strName);
    return strText;
}
MS2_REPLACE_METHOD(0x140957F30, TalkAction, vfunc_6, 307, 0xCFF13AE4);

// ---- InteractAction --------------------------------------------------------------------------------------------------
// @0x140958070
InteractAction::InteractAction() : m_n20(0) {}
// @0x1409580c0
InteractAction::~InteractAction()
{
    m_strObjectId.Empty();
}
// @0x140958a60
int InteractAction::vfunc_5() { return 0x12; }
MS2_REPLACE_METHOD(0x140958A60, InteractAction, vfunc_5, 11, 0xCC810D29);
// @0x140958120
int InteractAction::vfunc_1()
{
    CInteractObject* pOld = WorldService::GetInstance()->FindProp(m_strObjectId);
    CInteractObject* pObject = FindUsableInteractObject();
    if (pOld && pOld != pObject)
    {
        if (UIGuildFlagTooltip* pTooltip = Unk_GetUI<UIGuildFlagTooltip>(0x4ea8))
            pTooltip->HideTooltip();
        pOld->SetVisible(0);
    }
    if (pObject && vfunc_13(pObject) == 0)
        return 0;
    if (pObject)
    {
        pObject->SetVisible(1);
        m_strObjectId = pObject->GetName();
        if (UIGuildFlagTooltip* pTooltip = Unk_GetUI<UIGuildFlagTooltip>(0x4ea8))
            pTooltip->ShowTooltip(m_strObjectId);
        return 1;
    }
    return 0;
}
MS2_REPLACE_METHOD(0x140958120, InteractAction, vfunc_1, 390, 0x2AE0A946);
// @0x140958e70
CInteractObject* InteractAction::FindUsableInteractObject()
{
    if (((class Unk_AkoGuide*)FUN_1409331e0())->IsRestricted(3) != 0)
        return 0;
    MyPC* pPlayer = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (!pPlayer)
        return 0;
    NiPoint3 pos = pPlayer->FUN_1416767d0();
    CInteractObject* pObject = WorldService::GetInstance()->FUN_141bc6090(reinterpret_cast<const Vector3&>(pos), 1);
    if (!pObject)
        return 0;
    if (pObject->CheckHomePrivilege() == 0)
        return 0;
    if (pObject->CheckArenaTeam() == 0)
        return 0;
    if (pObject->FUN_1413fdfc0() == 0)
        return 0;
    return pObject;
}
MS2_REPLACE_METHOD(0x140958E70, InteractAction, FindUsableInteractObject, 273, 0xBA3636FF);
// @0x140958cb0
void InteractAction::vfunc_3()
{
    CInteractObject* pObject = (CInteractObject*)WorldService::GetInstance()->FindProp(m_strObjectId);
    if (!pObject)
        return;
    m_n20 = 0;
    m_strObjectId.Empty();
}
MS2_REPLACE_METHOD(0x140958CB0, InteractAction, vfunc_3, 143, 0xC0354D66);
// @0x140958d50
Unk_AkoTarget InteractAction::vfunc_12()
{
    CInteractObject* pObject = (CInteractObject*)WorldService::GetInstance()->FindProp(m_strObjectId);
    if (!pObject)
        return ActionKeyObject::vfunc_12();
    return Unk_AkoTarget(pObject->GetPos());
}
MS2_REPLACE_METHOD(0x140958D50, InteractAction, vfunc_12, 189, 0x5E259EFC);
// @0x140958c50
CStringW InteractAction::vfunc_7() { return FUN_14016a730(m_strObjectId, 0); }
MS2_REPLACE_METHOD(0x140958C50, InteractAction, vfunc_7, 77, 0xDC203CB9);
// @0x140958e20
int InteractAction::vfunc_13(CInteractObject* pObject)
{
    int nKind = pObject->vfunc_5();
    if (nKind == 6 || nKind == 8)
        return 0;
    return 1;
}
MS2_REPLACE_METHOD(0x140958E20, InteractAction, vfunc_13, 62, 0xA6B5DED9);
// @0x1409582b0
void InteractAction::vfunc_2()
{
    CInteractObject* pObject = (CInteractObject*)WorldService::GetInstance()->FindProp(m_strObjectId);
    if (!pObject)
        return;
    MyPC* pPlayer = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (!pPlayer)
        return;
    MS2Ptr<CInteractObjectData> spData = pObject->GetRow();
    if (spData.IsNull())
        return;
    if (pObject->CheckItemRequirement() == 0)
    {
        Unk_AkoMessage(0x7c9, 1, 1, TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, spData->m_item.m_nCode));
        return;
    }
    if (pObject->HasAnyRequiredItem() == 0)
    {
        if (spData->m_aReqItem.m_aItem.size() == 1)
            ShowSystemNotice(FUN_14028dfa0<CStringW>(L"s_interact_err_additional_effect",
                TSingleton<CStringTable>::GetInstance()->FUN_141812290(
                    FUN_140966f40(reinterpret_cast<const Unk_AkoReqItemList&>(spData->m_aReqItem)),
                    FUN_140966f80(reinterpret_cast<const Unk_AkoReqItemList&>(spData->m_aReqItem)),
                    CString("name"))), 1, 1);
        else
            ShowSystemNotice(GetStringCommonByKey(L"s_interact_err_additional_effect_multi"), 1, 1);
        return;
    }
    if (spData->m_room.m_nPartyPortal != 0 && !TSingleton<CPartyManager>::GetInstance()->IsLocalPlayerLeader())   // <room> "partyPortal": needs a party
    {
        FUN_141275260(0x893, 1, 1);
        return;
    }
    if (pObject->HasRequiredMastery() == 0)
    {
        CStringW strMastery = FUN_1409670c0()->TypeName(spData->m_mastery.m_eType);
        CStringW strGrade = FUN_1409670c0()->GradeName(spData->m_mastery.m_eType, spData->m_mastery.m_nValue);
        Unk_AkoMessage(0x896, 1, 1, strMastery, strGrade);
        return;
    }
    if (spData->m_nReactTime != 0)
    {
        if (pPlayer->FUN_141527160(0x19) == 0)
            return;
        if (pPlayer->GetRidee())
        {
            MS2Ptr<RideOffActionInteract> spRideOff(new RideOffActionInteract(0));
            spRideOff->m_n28 = pObject->GetRowId();
            spRideOff->m_s30 = pObject->GetName();
            pPlayer->SendRequestRideMode1(spRideOff);
        }
        else
        {
            MS2Ptr<StateInteractData> spState(new StateInteractData);
            spState->m_nObjectId = pObject->GetRowId();
            spState->m_strObjectId = pObject->GetName();
            pPlayer->vfunc_59(0x19, spState, 0x8a, 0);
        }
    }
    else
    {
        if (pPlayer->GetCurStateId() == 0x10)
            return;
        else
        {
            pPlayer->FUN_14152e0c0();
            pObject->vfunc_10();
        }
    }
    m_n20 = 1;
}
MS2_REPLACE_METHOD(0x1409582B0, InteractAction, vfunc_2, 1959, 0x093C8BDB);
// @0x140958a80
CStringW InteractAction::vfunc_6()
{
    if (m_strObjectId.IsEmpty())
        return L"";
    CInteractObject* pObject = (CInteractObject*)WorldService::GetInstance()->FindProp(m_strObjectId);
    if (!pObject)
        return L"";
    CStringW strName = TSingleton<CStringTable>::GetInstance()->FUN_141811980(0xb, pObject->GetRowId());
    if (strName.GetLength() < 1)
        return L"";
    return GetActionCaption(0x634, strName);
}
MS2_REPLACE_METHOD(0x140958A80, InteractAction, vfunc_6, 450, 0xAA77F3CE);

// ---- InteractNpcAction -----------------------------------------------------------------------------------------------
// @0x140958f90
InteractNpcAction::InteractNpcAction() : m_pNpc(0), m_n20(0) {}
// @0x140958fe0
InteractNpcAction::~InteractNpcAction()
{
    m_pNpc = 0;
}
// @0x140959020
int InteractNpcAction::vfunc_1()
{
    m_pNpc = FindInteractNpc();
    if (m_pNpc != 0)
        return 1;
    return 0;
}
MS2_REPLACE_METHOD(0x140959020, InteractNpcAction, vfunc_1, 54, 0x824E5B3A);
// @0x140959060
void InteractNpcAction::vfunc_2()
{
    if (m_pNpc == 0)
        return;
    MyPC* pPlayer = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (!pPlayer)
        return;
    if (pPlayer->FUN_141527160(0x1a) == 0)
        return;
    if (reinterpret_cast<CNpc*>(m_pNpc)->GetNpcData()->m_interact.m_strFunction.GetLength() > 0)
    {
        MS2Ptr<StateInteractNpcData> spData = new StateInteractNpcData();
        spData->m_nNpc = reinterpret_cast<GameObject*>(m_pNpc)->GetObjectId();
        static_cast<PCBase*>(pPlayer)->vfunc_59(0x1a, spData, 0, 0);   // PC/MyPC re-declare slot 59 as a new virtual
    }
    else
    {
        m_n20 = 1;
    }
}
// @0x140959330
Unk_WsC_GameObj* InteractNpcAction::FindInteractNpc()
{
    MyPC* pPlayer = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (!pPlayer)
        return 0;
    Unk_WsC_GameObj* pNpc = WorldService::GetInstance()->FindNearestNpc(2, GetClientConstants()->InteractionDistance.Read(), 1, 0);
    if (!pNpc)
    {
        int nKind = 1;
        bool bRide = (pPlayer->GetPvPInfo() ? true : false) && reinterpret_cast<CPvPInfo*>(pPlayer->GetPvPInfo().operator->())->HasPoint();
        if (bRide)
            nKind = reinterpret_cast<CPvPInfo*>(pPlayer->GetPvPInfo().operator->())->GetPoint();
        pNpc = WorldService::GetInstance()->FindNearestNpc(nKind, GetClientConstants()->InteractionDistance.Read(), 1, 0);
    }
    if (!pNpc)
        return 0;
#ifndef MS2_GMS2
    if (reinterpret_cast<PCBase*>(pNpc)->IsDead() == 1)
#else   // MS2_GMS2
    if (reinterpret_cast<PCBase*>(pNpc)->IsDeadState() == 1)
#endif  // !MS2_GMS2
        return 0;
    if (reinterpret_cast<CNpc*>(pNpc)->GetNpcData()->m_interact.m_strFunction.GetLength() < 1)
        return 0;
    if (!pNpc->IsTalkable())
        return 0;
    return pNpc;
}
MS2_REPLACE_METHOD(0x140959330, InteractNpcAction, FindInteractNpc, 755, 0xAE7C8382);
// @0x140959240
CStringW InteractNpcAction::vfunc_6()
{
    if (m_pNpc == 0)
        return L"";
    return GetActionCaption(0x634, reinterpret_cast<CNpc*>(m_pNpc)->GetName());
}
MS2_REPLACE_METHOD(0x140959240, InteractNpcAction, vfunc_6, 145, 0xD2B6814B);
// @0x140959630
Unk_AkoTarget InteractNpcAction::vfunc_12()
{
    if (m_pNpc == 0)
        return ActionKeyObject::vfunc_12();
    return Unk_AkoTarget(m_pNpc->vfunc_18());
}
MS2_REPLACE_METHOD(0x140959630, InteractNpcAction, vfunc_12, 103, 0x45902D38);
// @0x140959220
int InteractNpcAction::vfunc_5() { return 0x12; }
MS2_REPLACE_METHOD(0x140959220, InteractNpcAction, vfunc_5, 11, 0xCC810D29);
// @0x1409592e0
void InteractNpcAction::vfunc_9() { vfunc_3(); }
MS2_REPLACE_METHOD(0x1409592E0, InteractNpcAction, vfunc_9, 30, 0x46DE6E41);
// @0x140959310
void InteractNpcAction::vfunc_3() { m_n20 = 0; }
MS2_REPLACE_METHOD(0x140959310, InteractNpcAction, vfunc_3, 18, 0x353540EB);
// @0x140967a50
bool InteractNpcAction::vfunc_11() { return true; }
MS2_REPLACE_METHOD(0x140967A50, InteractNpcAction, vfunc_11, 8, 0x71679366);

// ---- ViewCubeMapProfileAction ----------------------------------------------------------------------------------------
// @0x1409596a0
ViewCubeMapProfileAction::ViewCubeMapProfileAction() {}
// @0x1409596e0
ViewCubeMapProfileAction::~ViewCubeMapProfileAction() {}
// @0x140959710
int ViewCubeMapProfileAction::vfunc_1() { return 0; }
MS2_REPLACE_METHOD(0x140959710, ViewCubeMapProfileAction, vfunc_1, 8, 0x7F371472);
// @0x1409597b0
int ViewCubeMapProfileAction::vfunc_5() { return 9; }
MS2_REPLACE_METHOD(0x1409597B0, ViewCubeMapProfileAction, vfunc_5, 11, 0x653B09E8);
// @0x140959720
void ViewCubeMapProfileAction::vfunc_2()
{
    if (m_nMapId == 0)
        return;
    efd::SmartPointer<CubeMapInformationService> spHouse = egf::g_bapiContext.GetSystemServiceAs<CubeMapInformationService>();
    ((CubeMapInformationService*)(spHouse.operator->()))->FUN_1410ccc00(m_nMapId, 1, GetClientConstants()->DurationForBoundaryDisplay.Read());
}
MS2_REPLACE_METHOD(0x140959720, ViewCubeMapProfileAction, vfunc_2, 135, 0xF03EB00E);
// @0x1409597d0
CStringW ViewCubeMapProfileAction::vfunc_6() { return GetStringCommon(0x648); }
MS2_REPLACE_METHOD(0x1409597D0, ViewCubeMapProfileAction, vfunc_6, 58, 0xEF3DA54E);

// ---- RegistUgcAction -------------------------------------------------------------------------------------------------
// @0x140959810
RegistUgcAction::RegistUgcAction() {}
// @0x140959860
RegistUgcAction::~RegistUgcAction()
{
    m_spEntity = 0;
}
// @0x140959ac0
int RegistUgcAction::vfunc_5() { return 0x10; }
MS2_REPLACE_METHOD(0x140959AC0, RegistUgcAction, vfunc_5, 11, 0x55CF9663);
// @0x1409599f0
void RegistUgcAction::vfunc_2()
{
    if (m_spEntity == 0)
        return;
    TSingleton<CUgcManager>::GetInstance()->OpenBannerUpload(m_spEntity);
}
MS2_REPLACE_METHOD(0x1409599F0, RegistUgcAction, vfunc_2, 117, 0x885DE4AF);
// @0x140959a70
void RegistUgcAction::vfunc_3()
{
    HighlightUgcEntity(m_spEntity, 0);
    m_spEntity = 0;
}
MS2_REPLACE_METHOD(0x140959A70, RegistUgcAction, vfunc_3, 66, 0x541E758C);
// @0x1409598c0
int RegistUgcAction::vfunc_1()
{
    Unk_WsC_GameObj* pPlayer = static_cast<Unk_WsC_GameObj*>(WorldService::GetInstance()->GetLocalPlayer());
    if (!pPlayer)
        return 0;
    egf::Entity* pEntity = WorldService::GetInstance()->FUN_141bd0220(pPlayer->vfunc_18(), GetClientConstants()->RegistUgcDistance.Read());
    if (m_spEntity != pEntity)
    {
        HighlightUgcEntity(m_spEntity, 0);
        HighlightUgcEntity(pEntity, 1);
        m_spEntity = pEntity;
    }
    return m_spEntity != 0;
}
MS2_REPLACE_METHOD(0x1409598C0, RegistUgcAction, vfunc_1, 295, 0x7E8EEBAF);
// @0x140959ae0
CStringW RegistUgcAction::vfunc_6()
{
    if (m_spEntity == 0)
        return L"";
    int nMapId = WorldService::GetInstance()->GetFieldId();
    int nBannerId = FUN_140b60d90(m_spEntity);
    Unk_BannerPtr spBanner = CFieldBannerData::GetBanner(nBannerId);
    if (spBanner == 0)
        return L"";
    if (spBanner->m_nField != nMapId)
        return L"";
    CStringW strText;
    if (spBanner->m_nAd == 0)
        strText = GetStringCommon(0x64d);
    else if (spBanner->m_nAd == 1)
        strText = GetStringCommon(0x637);
    else if (spBanner->m_nAd == 2)
        strText = GetStringCommon(0x65b);
    return strText;
}
MS2_REPLACE_METHOD(0x140959AE0, RegistUgcAction, vfunc_6, 644, 0x60ED213D);
// @0x140959d70
void RegistUgcAction::HighlightUgcEntity(egf::Entity* pEntity, int bSelect)
{
    if (!pEntity)
        return;
    SetEntityHighlight(pEntity->GetEntityID(), bSelect != 0, 1, false);
}
MS2_REPLACE_METHOD(0x140959D70, RegistUgcAction, HighlightUgcEntity, 108, 0x9EED06A3);

// @0x140959eb0 the object weapon cube in front of the player (the two cells ahead and the one below), kept in m_spCube
int PullObjectWeaponAction::FUN_140959eb0()
{
    MyPC* pPlayer = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (!pPlayer)
        return 0;
    if (pPlayer->GetHeldItem())
        return 0;
    switch (pPlayer->GetCurStateId())
    {
    case 0x10:
    case 0x1d:
    case 0x1e:
    case 0x20:
    case 0x2f:
        return 0;
    }
    efd::SmartPointer<CubeMapInformationService> spCubeMap = egf::g_bapiContext.GetSystemServiceAs<CubeMapInformationService>();
    std::vector<efd::Point3> aCells;
    aCells.reserve(3);
    for (int i = 1; i >= -1; --i)
    {
        if (i >= 0)
        {
            efd::Point3 ptFront;
            efd::SmartPointer<Ridee> spRidee(pPlayer->GetRidee());
            if (spRidee)
                spCubeMap->GetCellInFrontOfActor(spRidee, 0.0f, reinterpret_cast<Vector3*>(&ptFront), i);
            else
                spCubeMap->GetCellInFrontOfActor(pPlayer, 0.0f, reinterpret_cast<Vector3*>(&ptFront), i);
            efd::Point3 ptCell;
            spCubeMap->GetCellPosition(reinterpret_cast<Vector3&>(ptFront), reinterpret_cast<Vector3*>(&ptCell));
            aCells.push_back(ptCell);
            continue;
        }
        else
        {
            efd::Point3 ptFront;
            efd::SmartPointer<Ridee> spRidee(pPlayer->GetRidee());
            if (spRidee)
                spCubeMap->GetCellInFrontOfActor(spRidee, 0.0f, reinterpret_cast<Vector3*>(&ptFront), 0);
            else
                spCubeMap->GetCellInFrontOfActor(pPlayer, 0.0f, reinterpret_cast<Vector3*>(&ptFront), 0);
            efd::Point3 ptCell;
            spCubeMap->GetCellPosition(reinterpret_cast<Vector3&>(ptFront), reinterpret_cast<Vector3*>(&ptCell));
            ptCell.z -= 150.0f;
            aCells.push_back(ptCell);
            break;
        }
    }
    for (size_t j = 0; j < aCells.size(); ++j)
    {
        Cube* pCube = spCubeMap->GetCubeAtPoint(reinterpret_cast<Vector3&>(aCells[j]));
        if (!pCube)
            continue;
        if (pCube->field78 != 0)
            continue;
        if (pCube->entity == 0)
            continue;
        bool bWeapon = false;
        pCube->entity->GetPropertyValue(0x9ea356ad, bWeapon);
        if (!bWeapon)
            continue;
        bool bPullable = false;
        pCube->entity->GetPropertyValue(0xa0b6b179, bPullable);
        if (!bPullable)
            continue;
        float fRange = 150.0f;
        pCube->entity->GetPropertyValue(0x2f9d016f, fRange);
        if (GetDistance(reinterpret_cast<const Vector3&>(static_cast<const efd::Point3&>(pCube->GetWorldPosition())), reinterpret_cast<const Vector3&>(static_cast<const NiPoint3&>(pPlayer->FUN_1416767d0()))) > fRange)
            continue;
        if (pCube->field48 != 0)
            continue;
        if (pCube->field50 != 0)
            continue;
        m_spCube.AssignRaw(pCube);
        return 1;
    }
    m_spCube = 0;
    return 0;
}
MS2_REPLACE_METHOD(0x140959EB0, PullObjectWeaponAction, FUN_140959eb0, 1486, 0xBEBEEB47);
// ---- PullObjectWeaponAction ------------------------------------------------------------------------------------------
// @0x14095a4b0
int PullObjectWeaponAction::vfunc_1()
{
    if (FUN_140959eb0() == 0)
    {
        if (m_spCube28)
        {
            SetEntityHighlight(m_spCube28->entity->GetEntityID(), 0, 1, 0);
            m_spCube28 = 0;
        }
        return 0;
    }
    if (!m_spCube28)
    {
        SetEntityHighlight(m_spCube->entity->GetEntityID(), 1, 1, 0);
        m_spCube28 = m_spCube;
    }
    else if (m_spCube->entity->GetEntityID() != m_spCube28->entity->GetEntityID())
    {
        SetEntityHighlight(m_spCube28->entity->GetEntityID(), 0, 1, 0);
        SetEntityHighlight(m_spCube->entity->GetEntityID(), 1, 1, 0);
        m_spCube28 = m_spCube;
    }
    return 1;
}
MS2_REPLACE_METHOD(0x14095A4B0, PullObjectWeaponAction, vfunc_1, 627, 0x4930EE27);
// @0x14095a730
void PullObjectWeaponAction::vfunc_2()
{
    MyPC* pPlayer = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (!pPlayer)
        return;
    if (pPlayer->GetHeldItem())
        return;
    switch (pPlayer->GetCurStateId())
    {
    case 0x10:
    case 0x1d:
    case 0x1e:
    case 0x20:
    case 0x2f:
        return;
    }
    if (m_spCube)
    {
        efd::utf8string strOwner;
        int nResult = m_spCube->entity->GetPropertyValue(0xe52a2848, strOwner);
        if (nResult == 0 || !strOwner.empty())
        {
            if (pPlayer->GetRidee() && !pPlayer->SendRequestRideMode1(0))
                return;
            COutPacket packet(static_cast<int>(SendOp::RequestCube));
            packet.Encode1(0x11);
            packet.Encode4(FUN_1408a03c0(m_spCube->position));
            FUN_140710590(packet);
        }
    }
}
MS2_REPLACE_METHOD(0x14095A730, PullObjectWeaponAction, vfunc_2, 478, 0xFB1994EC);
// @0x140959df0
PullObjectWeaponAction::PullObjectWeaponAction() : m_spCube(0), m_spCube28(0) {}
// @0x140959e60
PullObjectWeaponAction::~PullObjectWeaponAction() {}
// @0x14095a920
int PullObjectWeaponAction::vfunc_5() { return 0xd; }
MS2_REPLACE_METHOD(0x14095A920, PullObjectWeaponAction, vfunc_5, 11, 0xFFD75F74);
// @0x14095a980
Unk_AkoTarget PullObjectWeaponAction::vfunc_12()
{
    if (m_spCube == 0)
        return ActionKeyObject::vfunc_12();
    return Unk_AkoTarget(reinterpret_cast<const Vector3&>(static_cast<const efd::Point3&>(m_spCube->GetWorldPosition())));
}
MS2_REPLACE_METHOD(0x14095A980, PullObjectWeaponAction, vfunc_12, 115, 0x730CB897);
// @0x14095a940
CStringW PullObjectWeaponAction::vfunc_6() { return GetStringCommon(0x63c); }
MS2_REPLACE_METHOD(0x14095A940, PullObjectWeaponAction, vfunc_6, 58, 0xDC4D8F98);

// ---- PutDownLiftableAction -------------------------------------------------------------------------------------------
// @0x14095aa70 a lift stands on the cell in front of the player (or the player is already putting one down)
int PutDownLiftableAction::vfunc_1()
{
    MyPC* pPlayer = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (!pPlayer)
        return 0;
    if (reinterpret_cast<Unk_AkoPlayerView*>(pPlayer)->FUN_141659690() && pPlayer->GetCurStateId() == 1)
        return 1;
    efd::SmartPointer<CubeMapInformationService> spCubeMap = egf::g_bapiContext.GetSystemServiceAs<CubeMapInformationService>();
    Vector3 ptFront;
    ((CubeMapInformationService*)(spCubeMap.operator->()))->GetCellInFrontOfActor(pPlayer, 0.0f, &ptFront, 1);
    Vector3 ptCell;
    ((CubeMapInformationService*)(spCubeMap.operator->()))->GetCellPosition(ptFront, &ptCell);
    if (((CubeMapInformationService*)(spCubeMap.operator->()))->HasCubeAtPoint(ptCell))
        return 0;
    std::vector<Unk_AkoLiftTargetPtr> aTargets;
    WorldService::GetInstance()->GetLiftableTargetBoxes(&aTargets);
    for (size_t i = 0; i < aTargets.size(); ++i)
    {
#ifndef MS2_GMS2
        Unk_AkoLiftTargetPtr spTarget = aTargets[i];
#else   // MS2_GMS2
        const Unk_AkoLiftTargetPtr& target = aTargets[i];
        Unk_AkoLiftTargetPtr spTarget = target;
#endif  // !MS2_GMS2
        Vector3 ptTargetCell = reinterpret_cast<const Vector3&>(efd::Point3::ZERO);
        ((CubeMapInformationService*)(spCubeMap.operator->()))->GetCellPosition(spTarget->GetPosition(), &ptTargetCell);
        if (reinterpret_cast<efd::Point3&>(ptCell) == reinterpret_cast<efd::Point3&>(ptTargetCell))
            return 1;
    }
    return 0;
}
MS2_REPLACE_METHOD(0x14095AA70, PutDownLiftableAction, vfunc_1, 717, 0xBB8B213D);
// @0x14095aa00
PutDownLiftableAction::PutDownLiftableAction() {}
// @0x14095aa40
PutDownLiftableAction::~PutDownLiftableAction() {}
// @0x14095adb0
int PutDownLiftableAction::vfunc_5() { return 0xc; }
MS2_REPLACE_METHOD(0x14095ADB0, PutDownLiftableAction, vfunc_5, 11, 0xBB301AD7);
// @0x14095ad50
void PutDownLiftableAction::vfunc_2()
{
    MyPC* pPlayer = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (!pPlayer)
        return;
    if (Unk_PCCubeCraft* pCraft = pPlayer->GetActiveCubeCraft())
        pCraft->ConfirmPlacement();
}
MS2_REPLACE_METHOD(0x14095AD50, PutDownLiftableAction, vfunc_2, 75, 0xE574BACD);
// @0x14095add0
CStringW PutDownLiftableAction::vfunc_6() { return GetStringCommon(0x63d); }
MS2_REPLACE_METHOD(0x14095ADD0, PutDownLiftableAction, vfunc_6, 58, 0x6B710DAF);

// ---- FunctionCubeAction ----------------------------------------------------------------------------------------------
// @0x14095ae10
FunctionCubeAction::FunctionCubeAction() : m_n20(0), m_id(egf::kENTITY_INVALID) {}
// @0x14095b470
int FunctionCubeAction::vfunc_5() { return 1; }
MS2_REPLACE_METHOD(0x14095B470, FunctionCubeAction, vfunc_5, 11, 0x30025ED0);
// @0x14095b690
int FunctionCubeAction::vfunc_10() { return m_n20; }
MS2_REPLACE_METHOD(0x14095B690, FunctionCubeAction, vfunc_10, 14, 0xA25B27BF);

// @0x14095ae90 the function cube in reach of the player
int FunctionCubeAction::vfunc_1()
{
    MyPC* pPlayer = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (!pPlayer)
        return 0;
    if (pPlayer->GetCurStateId() == 0x29)
        return 0;
#ifndef MS2_GMS2
    __int64 nAccount = reinterpret_cast<Unk_AkoPlayerView*>(pPlayer)->GetAccountId();
#endif  // !MS2_GMS2
    MS2Ptr<CFunctionCubeObject> spObject =
        GetFunctionCubeService()->FUN_141230f60(reinterpret_cast<const Vector3&>(static_cast<const NiPoint3&>(pPlayer->FUN_1416767d0())), GetClientConstants()->FunctionCubeDistance.Read(), nAccount /*GMS2 reinterpret_cast<Unk_AkoPlayerView*>(pPlayer)->GetAccountId()*/);
    if (spObject == 0)
        return 0;
    m_n20 = spObject->vfunc_9(m_str18);
    m_str18 = spObject->GetId();
    if (spObject->GetSubKind() == 3 || spObject->GetSubKind() == 2)
        return 0;
    if (spObject->GetKind() == 7 || spObject->GetKind() == 8)
        return 0;
    if (spObject->GetKind() == 0xd)
        return 0;
    if (m_str18.IsEmpty())
        return 0;
    if (m_id != spObject->GetEntityId())
    {
        if (m_id != egf::kENTITY_INVALID)
            SetEntityHighlight(m_id, 0, 1, 0);
        m_id = spObject->GetEntityId();
        SetEntityHighlight(m_id, 1, 1, 0);
    }
    return 1;
}
MS2_REPLACE_METHOD(0x14095AE90, FunctionCubeAction, vfunc_1, 989, 0xC35FC05B);
// @0x14095b280
void FunctionCubeAction::vfunc_2()
{
    MyPC* pPlayer = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (!pPlayer)
        return;
    MS2Ptr<CFunctionCubeObject> spObject = GetFunctionCubeService()->FindCube(CString(m_str18));
    if (spObject == 0)
        return;
    if (reinterpret_cast<CubeMapInformationService*>(Unk_AkoHouseSvc::GetInstance())->FUN_1410c35c0())
    {
        if (reinterpret_cast<CubeMapInformationService*>(Unk_AkoHouseSvc::GetInstance())->FUN_1410c3180() == reinterpret_cast<Unk_AkoPlayerView*>(pPlayer)->GetAccountId())
        {
            if (spObject->GetSubKind() == 1)
            {
                FUN_141275260(99, 1, 1);
                return;
            }
        }
    }
    if (pPlayer->GetRidee() && static_cast<bool>(spObject.get()))
    {
        if (spObject->HasModel() && !pPlayer->SendRequestRideMode1(0))
            return;
    }
    spObject->vfunc_8(m_str18);
}
MS2_REPLACE_METHOD(0x14095B280, FunctionCubeAction, vfunc_2, 483, 0x595BD151);
// @0x14095b490
CStringW FunctionCubeAction::vfunc_6()
{
    MS2Ptr<CFunctionCubeObject> spObject = GetFunctionCubeService()->FindCube(m_str18);
    if (spObject.get())
        return spObject->vfunc_6();
    return L"";
}
MS2_REPLACE_METHOD(0x14095B490, FunctionCubeAction, vfunc_6, 247, 0xF1723E7B);
// @0x14095b590
CStringW FunctionCubeAction::vfunc_8()
{
    MS2Ptr<CFunctionCubeObject> spObject = GetFunctionCubeService()->FindCube(m_str18);
    if (spObject.get())
        return spObject->vfunc_7();
    return ActionKeyObject::vfunc_8();
}
MS2_REPLACE_METHOD(0x14095B590, FunctionCubeAction, vfunc_8, 247, 0xC05E6361);
// @0x14095b6b0
void FunctionCubeAction::vfunc_3()
{
    if (m_id != egf::kENTITY_INVALID)
    {
        SetEntityHighlight(m_id, 0, 1, 0);
        m_id = egf::kENTITY_INVALID;
    }
    m_n20 = 0;
    m_str18 = "";
}
MS2_REPLACE_METHOD(0x14095B6B0, FunctionCubeAction, vfunc_3, 157, 0xC94076E9);

// ---- FittingDollAction -----------------------------------------------------------------------------------------------
// @0x14095b760
FittingDollAction::FittingDollAction() : m_n18(0), m_id(egf::kENTITY_INVALID) {}
// @0x14095ba40
int FittingDollAction::vfunc_5() { return 0xe; }
MS2_REPLACE_METHOD(0x14095BA40, FittingDollAction, vfunc_5, 11, 0x31E1919D);
// @0x14095bbf0
int FittingDollAction::vfunc_10() { return m_n18; }
MS2_REPLACE_METHOD(0x14095BBF0, FittingDollAction, vfunc_10, 14, 0x72E52537);

// @0x14095b7d0
int FittingDollAction::vfunc_1()
{
    efd::SmartPointer<CubeMapInformationService> spHouse = egf::g_bapiContext.GetSystemServiceAs<CubeMapInformationService>();
    Unk_CMISEntityRef id = spHouse->FUN_1410cb1b0();
    if (reinterpret_cast<egf::EntityID&>(id) == egf::kENTITY_INVALID)
        return 0;
    if (m_id != reinterpret_cast<egf::EntityID&>(id))
    {
        if (m_id != egf::kENTITY_INVALID)
            SetEntityHighlight(m_id, 0, 1, 0);
        m_id = reinterpret_cast<egf::EntityID&>(id);
        SetEntityHighlight(m_id, 1, 1, 1);
        m_n18 = 1;
    }
    else
    {
        m_n18 = 0;
    }
    return 1;
}
MS2_REPLACE_METHOD(0x14095B7D0, FittingDollAction, vfunc_1, 359, 0x74E0C952);
// @0x14095b940
void FittingDollAction::vfunc_2()
{
    efd::SmartPointer<CubeMapInformationService> spHouse = egf::g_bapiContext.GetSystemServiceAs<CubeMapInformationService>();
    Unk_CMISEntityRef id = spHouse->FUN_1410cb1b0();
    if (((CubeMapInformationService*)(spHouse.operator->()))->FUN_1410c35c0())
    {
        FUN_141275260(99, 1, 1);
        return;
    }
    Unk_AkoFittingDoll* pDoll = efd::DynamicCast<Unk_AkoFittingDoll>(reinterpret_cast<Unk_AkoWorldView*>(WorldService::GetInstance())->FindObjectByEntityId(reinterpret_cast<egf::EntityID&>(id)));
    if (pDoll)
    {
        DAT_143af25f0 = pDoll->FUN_141656a80();
        (((CUIService*)(TSingleton<CUIService>::GetInstance()))->OpenDialog((eUIClassID)(0x4e77)));
    }
}
MS2_REPLACE_METHOD(0x14095B940, FittingDollAction, vfunc_2, 249, 0xB3E2B065);
// @0x14095ba60
CStringW FittingDollAction::vfunc_6()
{
    CStringW strName;
    Unk_AkoFittingDoll* pDoll = efd::DynamicCast<Unk_AkoFittingDoll>(reinterpret_cast<Unk_AkoWorldView*>(WorldService::GetInstance())->FindObjectByEntityId(m_id));
    if (pDoll)
        strName = TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, pDoll->FUN_140967160());
    return GetStringCommon(0x646) + L" - " + strName;
}
MS2_REPLACE_METHOD(0x14095BA60, FittingDollAction, vfunc_6, 386, 0x7FA9427E);
// @0x14095bc10
void FittingDollAction::vfunc_3()
{
    if (m_id != egf::kENTITY_INVALID)
    {
        SetEntityHighlight(m_id, 0, 1, 0);
        m_id = egf::kENTITY_INVALID;
    }
    m_n18 = 0;
}
MS2_REPLACE_METHOD(0x14095BC10, FittingDollAction, vfunc_3, 132, 0x9A58A746);

// ---- HoldAction ------------------------------------------------------------------------------------------------------
// @0x14095bff0
HoldAction::HoldAction() : m_n18(0), m_n1c(0), m_nNpcId(0), m_f24(0.0f) {}
// @0x14095c540
int HoldAction::vfunc_5() { return 6; }
MS2_REPLACE_METHOD(0x14095C540, HoldAction, vfunc_5, 11, 0xFCA8E685);
// @0x14095c6b0
int HoldAction::vfunc_10() { return m_n18; }
MS2_REPLACE_METHOD(0x14095C6B0, HoldAction, vfunc_10, 14, 0x72E52537);
// @0x14095c060
int HoldAction::vfunc_1()
{
    MyPC* pPlayer = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (!pPlayer)
        return 0;
    if (pPlayer->IsDead() != 0)
        return 0;
    if (!static_cast<Unk_PCMove*>(pPlayer->FUN_14166d240())->FUN_141683ef0())
        return 0;
    if (pPlayer->GetCurStateId() == 0x2b)
        return 0;
    if (pPlayer->GetCurStateId() == 0x10 && pPlayer->FUN_14166cc80() == 0x3b)
        return 0;
    int nTargetId = 0;
    CString strName;
    m_f24 = GetClientConstants()->FindHoldTargetRange.Get(230.0f);
    int bFound = reinterpret_cast<Unk_AkoPlayerView*>(pPlayer)->FindHoldTarget(&nTargetId, &strName, m_f24);
    if (bFound == 0)
        return 0;
    if (pPlayer->GetObjectId() == nTargetId)
        return 0;
    Unk_WsC_GameObj* pPc = WorldService::GetInstance()->FindPCById(nTargetId);
    if (pPc != 0)
        return 0;
    m_n18 = 0;
    Unk_WsC_GameObj* pNpc = WorldService::GetInstance()->FindNpcById(nTargetId);
    if (pNpc != 0)
    {
        if (m_nNpcId != reinterpret_cast<CNpc*>(pNpc)->GetNpcId())
        {
            m_nNpcId = reinterpret_cast<CNpc*>(pNpc)->GetNpcId();
            m_n18 = 1;
        }
    }
    else
    {
        m_nNpcId = 0;
    }
    if (m_n1c == 0 && pPlayer->GetCurStateId() == 0x20)
        m_n18 = 1;
    if (m_n1c == 1 && pPlayer->GetCurStateId() != 0x20)
        m_n18 = 1;
    return 1;
}
MS2_REPLACE_METHOD(0x14095C060, HoldAction, vfunc_1, 649, 0x9CD66B21);

#ifdef MS2_GMS2
extern Unk_Inventory g_143ab2a90;
#endif  // MS2_GMS2
// @0x14095c2f0
void HoldAction::vfunc_2()
{
    MyPC* pPlayer = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (!pPlayer)
        return;
    if (pPlayer->IsDead() != 0)
        return;
    if (!static_cast<Unk_PCMove*>(pPlayer->FUN_14166d240())->FUN_141683ef0())
        return;
    if (pPlayer->GetCurStateId() == 0x2b)
        return;
    if (pPlayer->GetCurStateId() == 0x10 && pPlayer->FUN_14166cc80() == 0x3b)
        return;
    if (pPlayer->GetCurStateId() == 0x20)
    {

#ifdef MS2_GMS2
        if (m_nNpcId == 11400002)                      // the glider of the survival maps: use it as an item
        {
            unsigned nItemId = SURVIVAL_GLIDER_ITEM;
            pPlayer->m_kSkinValues.GetUInt(SURVIVAL_SKIN_GLIDER, nItemId);
            MS2Ptr<CItem> spItem = g_143ab2a90.FUN_140a5e2e0(nItemId);
            if (spItem && reinterpret_cast<CItemData*>(spItem->GetData())->FUN_14053c8b0() && spItem->FUN_140528980() == true
                && g_143ab2a90.FUN_140a635f0(spItem.get()) == 1)
                return;
        }
#endif  // MS2_GMS2
        pPlayer->vfunc_59(6, 0, 0, 0);
    }
    else if (pPlayer->GetRidee())
    {
        pPlayer->SendRequestRideMode1(new RideOffActionHold(0));
    }
    else
    {
        MS2Ptr<StateHoldData> spData(new StateHoldData);
        if (reinterpret_cast<Unk_AkoPlayerView*>(pPlayer)->FindHoldTarget(&spData->m_nTargetId,
                &spData->m_strTargetName, m_f24 + 20.0f))
            pPlayer->vfunc_59(0x20, spData, 0, 0);
    }
}
MS2_REPLACE_METHOD(0x14095C2F0, HoldAction, vfunc_2, 571, 0xA683D970);
// @0x14095c560
CStringW HoldAction::vfunc_6()
{
    MyPC* pPlayer = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pPlayer && pPlayer->GetCurStateId() == 0x20)
    {
        m_n1c = 1;
        if (m_nNpcId == 0xa7e02a)
            return GetStringCommonByKey(L"s_action_hold_end_cart");
        return GetStringCommon(0x653);
    }
    m_n1c = 0;
    if (m_nNpcId == 0xa7e02a)
        return GetStringCommonByKey(L"s_action_hold_cart");
    return GetStringCommon(0x652);
}
MS2_REPLACE_METHOD(0x14095C560, HoldAction, vfunc_6, 326, 0x539E029C);

// ---- HoldPCAction ----------------------------------------------------------------------------------------------------
// @0x14095c6d0
HoldPCAction::HoldPCAction() : m_n18(0), m_f1c(0.0f) {}
// @0x14095cab0
int HoldPCAction::vfunc_5() { return 0x1b; }
MS2_REPLACE_METHOD(0x14095CAB0, HoldPCAction, vfunc_5, 11, 0x4660FCDE);
// @0x14095cb70
int HoldPCAction::vfunc_10() { return 0; }
MS2_REPLACE_METHOD(0x14095CB70, HoldPCAction, vfunc_10, 8, 0x7F371472);
// @0x14095c720
int HoldPCAction::vfunc_1()
{
    MyPC* pPlayer = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (!pPlayer)
        return 0;
    if (pPlayer->IsDead() != 0)
        return 0;
    if (!static_cast<Unk_PCMove*>(pPlayer->FUN_14166d240())->FUN_141683ef0())
        return 0;
    if (pPlayer->GetCurStateId() == 0x2b)
        return 0;
    int nTargetId = 0;
    CString strName;
    m_f1c = GetClientConstants()->FindHoldTargetRange.Get(230.0f);
    int bFound = reinterpret_cast<Unk_AkoPlayerView*>(pPlayer)->FindHoldTarget(&nTargetId, &strName, m_f1c);
    if (bFound == 0)
        return 0;
    if (pPlayer->GetObjectId() == nTargetId)
        return 0;
    Unk_WsC_GameObj* pTarget = WorldService::GetInstance()->FindPCById(nTargetId);
    if (pTarget != 0)
    {
        if (pPlayer->GetCurStateId() == 0x20)
            return 0;
        if (pPlayer->GetCurStateId() != 0x20 && reinterpret_cast<Unk_AkoPlayerView*>(pPlayer)->FUN_1415279d0(reinterpret_cast<PCBase*>(pTarget)) == 0)
            return 0;
        if (pPlayer->GetCurStateId() == 0x2f)
            return 0;
#ifndef MS2_GMS2
        if (reinterpret_cast<PC*>(pTarget)->FUN_1416642a0())
            return 0;
#endif  // !MS2_GMS2
        m_n18 = reinterpret_cast<GameObject*>(pTarget)->GetObjectId();
    }
    else
    {
        m_n18 = 0;
        return 0;
    }
    return 1;
}
MS2_REPLACE_METHOD(0x14095C720, HoldPCAction, vfunc_1, 632, 0x519B515F);
// @0x14095c9a0
void HoldPCAction::vfunc_2()
{
    MyPC* pPlayer = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (!pPlayer)
        return;
    if (pPlayer->IsDead() != 0)
        return;
    if (!static_cast<Unk_PCMove*>(pPlayer->FUN_14166d240())->FUN_141683ef0())
        return;
    if (pPlayer->GetCurStateId() == 0x2b)
        return;
    if (pPlayer->GetCurStateId() == 0x20)
        return;
    if (pPlayer->GetRidee())
    {
        pPlayer->SendRequestRideMode1(new RideOffActionHold(0));
    }
    else if (m_n18 != 0)
    {
        pPlayer->SendRequestRideMode3(m_n18);
    }
}
MS2_REPLACE_METHOD(0x14095C9A0, HoldPCAction, vfunc_2, 262, 0xBF53E2D3);
// @0x14095cad0
CStringW HoldPCAction::vfunc_6()
{
    if (m_n18 != 0)
        return GetStringCommonByKey(L"s_action_hold_pc");
    return L"";
}
MS2_REPLACE_METHOD(0x14095CAD0, HoldPCAction, vfunc_6, 144, 0xC108C110);

// ---- ReleasePCAction -------------------------------------------------------------------------------------------------
// @0x14095cb80
ReleasePCAction::ReleasePCAction() : m_n18(0), m_f1c(0.0f) {}
// @0x14095cea0
int ReleasePCAction::vfunc_5() { return 0; }
MS2_REPLACE_METHOD(0x14095CEA0, ReleasePCAction, vfunc_5, 8, 0x7F371472);
// @0x14095cf70
int ReleasePCAction::vfunc_10() { return 0; }
MS2_REPLACE_METHOD(0x14095CF70, ReleasePCAction, vfunc_10, 8, 0x7F371472);
// @0x14095cbd0
int ReleasePCAction::vfunc_1()
{
    MyPC* pPlayer = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (!pPlayer)
        return 0;
    if (pPlayer->IsDead() != 0)
        return 0;
    if (!static_cast<Unk_PCMove*>(pPlayer->FUN_14166d240())->FUN_141683ef0())
        return 0;
    if (pPlayer->GetCurStateId() == 0x2b)
        return 0;
    int nTargetId = 0;
    CString strName;
    m_f1c = GetClientConstants()->FindHoldTargetRange.Get(230.0f);
    int bFound = reinterpret_cast<Unk_AkoPlayerView*>(pPlayer)->FindHoldTarget(&nTargetId, &strName, m_f1c);
    if (bFound == 0)
        return 0;
    if (pPlayer->GetObjectId() == nTargetId)
        return 0;
    Unk_WsC_GameObj* pTarget = WorldService::GetInstance()->FindPCById(nTargetId);
    if (pTarget != 0)
    {
        if (pPlayer->GetCurStateId() != 0x20)
            return 0;
        if (reinterpret_cast<Unk_AkoPlayerView*>(pPlayer)->FUN_14152e060() != nTargetId)
            return 0;
        m_n18 = reinterpret_cast<GameObject*>(pTarget)->GetObjectId();
    }
    else
    {
        m_n18 = 0;
        return 0;
    }
    return 1;
}
MS2_REPLACE_METHOD(0x14095CBD0, ReleasePCAction, vfunc_1, 519, 0x89715AB0);
// @0x14095cde0
void ReleasePCAction::vfunc_2()
{
    MyPC* pPlayer = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (!pPlayer)
        return;
    if (pPlayer->IsDead() != 0)
        return;
    if (!static_cast<Unk_PCMove*>(pPlayer->FUN_14166d240())->FUN_141683ef0())
        return;
    if (pPlayer->GetCurStateId() == 0x2b)
        return;
    if (pPlayer->GetCurStateId() == 0x20)
    {
        if (m_n18 != 0)
            reinterpret_cast<Unk_AkoPlayerView*>(pPlayer)->SendRequestRideMode4();
        else
            pPlayer->vfunc_59(6, 0, 0, 0);
    }
}
MS2_REPLACE_METHOD(0x14095CDE0, ReleasePCAction, vfunc_2, 181, 0x6265257E);
// @0x14095ceb0
CStringW ReleasePCAction::vfunc_6()
{
    MyPC* pPlayer = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pPlayer && pPlayer->GetCurStateId() == 0x20 && m_n18 != 0)
        return GetStringCommonByKey(L"s_action_hold_pc_end");
    return L"";
}
MS2_REPLACE_METHOD(0x14095CEB0, ReleasePCAction, vfunc_6, 185, 0x053AD904);

// ---- GatheringAction -------------------------------------------------------------------------------------------------
// @0x14095d040
GatheringAction::GatheringAction() {}
// @0x14095d090
GatheringAction::~GatheringAction()
{
    m_strObjectId.Empty();
}

#ifdef MS2_GMS2
#define spObject spCube      // the slots follow the names
#endif  // MS2_GMS2
// @0x14095d0e0
int GatheringAction::vfunc_1()
{
    ATL::CAtlArray<MS2Ptr<CInteractObject> > aObjects;
    WorldService::GetInstance()->GetInteractObjectsByCategory(&aObjects, 6);
    Unk_WsC_GameObj* pPlayer = static_cast<Unk_WsC_GameObj*>(WorldService::GetInstance()->GetLocalPlayer());
    if (!pPlayer)
        return 0;
    float fNearest = FLT_MAX;
    MS2Ptr<CInteractObject> spNearest(0);
    m_objects.RemoveAll();
    for (size_t i = 0; i < aObjects.GetCount(); i++)
    {
        MS2Ptr<CInteractGatheringObject> spObject(dynamic_cast<CInteractGatheringObject*>(aObjects[i].get()));
        if (spObject.IsNull())
            continue;
        float fDist = (pPlayer->vfunc_18() - spObject->GetPos()).Length();
        int bInRange = fDist < *static_cast<Client::Constants*>(GetClientConstants())->MasteryObjectInteractionDistance.Get() && vfunc_13(spObject);
        if (spObject->FUN_140967150() != bInRange)
            spObject->SetVisible(bInRange != 0);
        if (bInRange)
        {
            m_objects.Add(spObject);
            if (fDist < fNearest)
            {
                spNearest = spObject;
                fNearest = fDist;
            }
        }
    }
    if (spNearest)
        m_strObjectId = spNearest->GetName();
    return spNearest != 0;
}
MS2_REPLACE_METHOD(0x14095D0E0, GatheringAction, vfunc_1, 889, 0xD2BF12F5);

#ifdef MS2_GMS2
#undef spObject
#endif  // MS2_GMS2
// @0x14095d460
void GatheringAction::vfunc_2() { InteractAction::vfunc_2(); }
MS2_REPLACE_METHOD(0x14095D460, GatheringAction, vfunc_2, 24, 0x5EBFE707);
// @0x14095d4a0
CStringW GatheringAction::vfunc_6()
{
    ATL::CAtlMap<CStringW, int, ATL::CStringElementTraits<CStringW> > counts;
    for (size_t i = 0; i < m_objects.GetCount(); i++)
    {
        CStringW strName = TSingleton<CStringTable>::GetInstance()->FUN_141811980(0xb, m_objects[i]->GetRowId());
        int nCount = 0;
        counts.Lookup(strName, nCount);
        nCount++;
        counts.SetAt(strName, nCount);
    }
    CStringW strText;
    for (POSITION pos = counts.GetStartPosition(); pos != 0; counts.GetNext(pos))
    {
        if (strText.GetLength() != 0)
            strText += L", ";
        CStringW strName = counts.GetKeyAt(pos);
        int nCount = counts.GetValueAt(pos);
        strText += StringFormat(L"{0} x{1}", strName, nCount);
    }
    return GetActionCaption(0x634, strText);
}
MS2_REPLACE_METHOD(0x14095D4A0, GatheringAction, vfunc_6, 685, 0xB1C6B98E);
// @0x14095d760
int GatheringAction::vfunc_13(CInteractObject* pObject)
{
    if (pObject->vfunc_5() != 6)
        return 0;
    if (((class Unk_AkoGuide*)FUN_1409331e0())->IsRestricted(3) != 0)
        return 0;
    CInteractObject* pGathering = pObject;
    MS2Ptr<CInteractObjectData> spData = pGathering->GetRow();
    if (spData.IsNull())
        return 0;
    if (pObject->vfunc_7() == 0)
        return 0;
    return 1;
}
MS2_REPLACE_METHOD(0x14095D760, GatheringAction, vfunc_13, 218, 0xB57C14A5);
// @0x14095d840
CInteractGatheringObject* GatheringAction::FindGatheringObject()
{
    if (m_strObjectId.IsEmpty())
        return 0;
    CInteractObject* pObject = WorldService::GetInstance()->FindProp(m_strObjectId);
    if (pObject == 0)
        return 0;
    if (pObject->vfunc_5() != 6)
        return 0;
    CInteractGatheringObject* pGathering = static_cast<CInteractGatheringObject*>(pObject);
    return pGathering;
}
MS2_REPLACE_METHOD(0x14095D840, GatheringAction, FindGatheringObject, 187, 0xA825F12B);
// @0x14095d480
int GatheringAction::vfunc_5() { return 4; }
MS2_REPLACE_METHOD(0x14095D480, GatheringAction, vfunc_5, 11, 0x85F76FBF);

// ---- BillBoardInteractAction -----------------------------------------------------------------------------------------
// @0x14095d910
BillBoardInteractAction::BillBoardInteractAction() {}
// @0x14095d950
BillBoardInteractAction::~BillBoardInteractAction() {}
// @0x14095d9a0
CStringW BillBoardInteractAction::vfunc_6()
{
    if (m_strObjectId.IsEmpty())
        return L"";
    CInteractObject* pObject = WorldService::GetInstance()->FindProp(m_strObjectId);
    if (pObject == 0)
        return L"";
    CInteractBillBoardObject* pBoard = dynamic_cast<CInteractBillBoardObject*>(pObject);
    if (pBoard == 0)
        return L"";
    CStringW strName = TSingleton<CStringTable>::GetInstance()->FUN_141811980(0xb, pObject->GetRowId());
    if (strName.GetLength() < 1)
        return L"";
    CStringW strText = pBoard->m_strText;
    if (strText.GetLength() > 10)
        strText = StringFormat(L"{0}...", strText.Left(10));
    return StringFormat(L"{0} - {1}", strName, strText);
}
MS2_REPLACE_METHOD(0x14095D9A0, BillBoardInteractAction, vfunc_6, 732, 0x50B7E5EA);
// @0x14095d980
int BillBoardInteractAction::vfunc_5() { return 0x18; }
MS2_REPLACE_METHOD(0x14095D980, BillBoardInteractAction, vfunc_5, 11, 0x8B08417B);
// @0x14095dc90
int BillBoardInteractAction::vfunc_13(CInteractObject* pObject)
{
    int nType = pObject->vfunc_5();
    if (nType == 8)
        return 1;
    return 0;
}
MS2_REPLACE_METHOD(0x14095DC90, BillBoardInteractAction, vfunc_13, 55, 0x64843525);

// ---- HomemadeCubeAction ----------------------------------------------------------------------------------------------
// @0x14095dcd0
HomemadeCubeAction::HomemadeCubeAction() {}
// @0x14095dd20
int HomemadeCubeAction::vfunc_1()
{
    Unk_WsC_GameObj* pPlayer = static_cast<Unk_WsC_GameObj*>(WorldService::GetInstance()->GetLocalPlayer());
    if (!pPlayer)
        return 0;
    ATL::CAtlArray<MS2Ptr<CHomemadeCubeObject> > aCubes;
    GetFunctionCubeService()->CollectHomemadeCubes(aCubes, reinterpret_cast<Unk_AkoPlayerView*>(pPlayer)->GetAccountId());
    float fNearest = FLT_MAX;
    MS2Ptr<CHomemadeCubeObject> spNearest(0);
    m_cubes.RemoveAll();
    for (size_t i = 0; i < aCubes.GetCount(); i++)
    {
        MS2Ptr<CHomemadeCubeObject> spCube = aCubes[i];
        float fDist = (pPlayer->vfunc_18() - spCube->GetPosition()).Length();
        bool /*GMS2 int*/ bUsable = fDist < *static_cast<Client::Constants*>(GetClientConstants())->MasteryObjectInteractionDistance.Get()
            && IsCubeUsable(spCube);
        if (FUN_1408a1360(pPlayer->vfunc_18(), spCube->GetPosition()) == 0)
            bUsable = false;
        if (spCube->FUN_140967140() != bUsable)
            spCube->FUN_1412277d0(bUsable);
        if (bUsable)
        {
            m_cubes.Add(spCube);
            if (fDist < fNearest)
            {
                spNearest = spCube;
                fNearest = fDist;
            }
        }
    }
    if (spNearest)
        m_str18 = spNearest->GetId();
    return spNearest != 0;
}
MS2_REPLACE_METHOD(0x14095DD20, HomemadeCubeAction, vfunc_1, 936, 0x3EC04FD9);
// @0x14095e110
CStringW HomemadeCubeAction::vfunc_6()
{
    ATL::CAtlMap<CStringW, int, ATL::CStringElementTraits<CStringW> > counts;
    for (size_t i = 0; i < m_cubes.GetCount(); i++)
    {
        CStringW strName = TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, m_cubes[i]->GetItemId());
        int nCount = 0;
        counts.Lookup(strName, nCount);
        nCount++;
        counts.SetAt(strName, nCount);
    }
    CStringW strText;
    for (POSITION pos = counts.GetStartPosition(); pos != 0; counts.GetNext(pos))
    {
        if (strText.GetLength() != 0)
            strText += L", ";
        CStringW strName = counts.GetKeyAt(pos);
        int nCount = counts.GetValueAt(pos);
        strText += StringFormat(L"{0} x{1}", strName, nCount);
    }
    return GetActionCaption(0x634, strText);
}
MS2_REPLACE_METHOD(0x14095E110, HomemadeCubeAction, vfunc_6, 685, 0x2F692C76);
// @0x14095e440
int HomemadeCubeAction::IsCubeUsable(MS2Ptr<CHomemadeCubeObject> spCube)
{
    return spCube->FUN_141229000(1 /*GMS2 */);
}
MS2_REPLACE_METHOD(0x14095E440, HomemadeCubeAction, IsCubeUsable, 66, 0xCD5963F8);
// @0x14095e0d0
#ifndef MS2_GMS2
void HomemadeCubeAction::vfunc_2() { FunctionCubeAction::vfunc_2(); }
#else   // MS2_GMS2
// Someone else's home: refused while content 0x3b is shut down.
void HomemadeCubeAction::vfunc_2()
{
    if (!TSingleton<CubeMapInformationService>::s_instance->FUN_1410d5640()
        && reinterpret_cast<CContentShutdown&>(reinterpret_cast<char*>(TSingleton<CContentShutdownManager>::GetInstance())[8]).Get((CContentShutdown::Content)0x3b) == 1)
    {
        FUN_141275260(0x30a, 1, 1);
        return;
    }
    FunctionCubeAction::vfunc_2();
}
#endif  // !MS2_GMS2
MS2_REPLACE_METHOD(0x14095E0D0, HomemadeCubeAction, vfunc_2, 24, 0x33628DB0);
// @0x14095e0f0
int HomemadeCubeAction::vfunc_5() { return 2; }
MS2_REPLACE_METHOD(0x14095E0F0, HomemadeCubeAction, vfunc_5, 11, 0x620C90F9);
// @0x14095e3d0
CStringW HomemadeCubeAction::vfunc_8() { return L"key"; }
MS2_REPLACE_METHOD(0x14095E3D0, HomemadeCubeAction, vfunc_8, 61, 0xEB07375E);
// @0x14095e420
int HomemadeCubeAction::vfunc_10() { return 0; }
MS2_REPLACE_METHOD(0x14095E420, HomemadeCubeAction, vfunc_10, 8, 0x7F371472);
// @0x14095e430
void HomemadeCubeAction::vfunc_3() {}
MS2_REPLACE_METHOD(0x14095E430, HomemadeCubeAction, vfunc_3, 6, 0xA9AF6E37);

// ---- NurturingCubeAction ---------------------------------------------------------------------------------------------
// @0x14095e490
NurturingCubeAction::NurturingCubeAction() : m_n30(0) {}
// @0x14095e4d0
int NurturingCubeAction::vfunc_1()
{
    Unk_WsC_GameObj* pPlayer = static_cast<Unk_WsC_GameObj*>(WorldService::GetInstance()->GetLocalPlayer());
    if (!pPlayer)
        return 0;
    ATL::CAtlArray<MS2Ptr<CNurturingCubeObject> > aCubes;
    GetFunctionCubeService()->CollectNurturingCubes(aCubes);
    float fNearest = FLT_MAX;
    MS2Ptr<CNurturingCubeObject> spNearest(0);
    for (size_t i = 0; i < aCubes.GetCount(); i++)
    {
        MS2Ptr<CNurturingCubeObject> spCube = aCubes[i];
        float fDist = (pPlayer->vfunc_18() - spCube->GetPosition()).Length();
        bool /*GMS2 int*/ bUsable = fDist < *static_cast<Client::Constants*>(GetClientConstants())->MasteryObjectInteractionDistance.Get()
            && spCube->FUN_14122bda0();
        if (FUN_1408a1360(pPlayer->vfunc_18(), spCube->GetPosition()) == 0)
            bUsable = false;
        if (spCube->FUN_140967140() != bUsable)
            spCube->FUN_1412277d0(bUsable);
        if (bUsable && fDist < fNearest)
        {
            spNearest = spCube;
            fNearest = fDist;
        }
    }
    if (spNearest)
    {
        m_str18 = spNearest->GetId();
        m_n30 = spNearest->FUN_14122c340();
    }
    return spNearest != 0;
}
MS2_REPLACE_METHOD(0x14095E4D0, NurturingCubeAction, vfunc_1, 846, 0xFA117D8F);
// @0x14095e830
void NurturingCubeAction::vfunc_2() { FunctionCubeAction::vfunc_2(); }
MS2_REPLACE_METHOD(0x14095E830, NurturingCubeAction, vfunc_2, 24, 0x45C50103);
// @0x14095e850
int NurturingCubeAction::vfunc_5() { return 3; }
MS2_REPLACE_METHOD(0x14095E850, NurturingCubeAction, vfunc_5, 11, 0xA6B3D596);
// @0x14095e870
CStringW NurturingCubeAction::vfunc_6()
{
    MyPC* pPlayer = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (!pPlayer)
        return L"";
    if (m_n30 != 0)
        return GetActionCaption(0x634, GetStringCommonByKey(L"s_action_nurturing_gift"));
    if (reinterpret_cast<CubeMapInformationService*>(Unk_AkoHouseSvc::GetInstance())->FUN_1410c3180() == reinterpret_cast<Unk_AkoPlayerView*>(pPlayer)->GetAccountId())
        return GetActionCaption(0x634, GetStringCommonByKey(L"s_action_nurturing_eat"));
    return GetActionCaption(0x634, GetStringCommonByKey(L"s_action_nurturing_play"));
}
MS2_REPLACE_METHOD(0x14095E870, NurturingCubeAction, vfunc_6, 490, 0x7769ECD3);
// @0x14095ea60
CStringW NurturingCubeAction::vfunc_8() { return L"key"; }
MS2_REPLACE_METHOD(0x14095EA60, NurturingCubeAction, vfunc_8, 61, 0xD42F286F);
// @0x14095eab0
int NurturingCubeAction::vfunc_10() { return 0; }
MS2_REPLACE_METHOD(0x14095EAB0, NurturingCubeAction, vfunc_10, 8, 0x7F371472);
// @0x14095eac0
void NurturingCubeAction::vfunc_3()
{
    m_str18 = "";
    m_n30 = 0;
}
MS2_REPLACE_METHOD(0x14095EAC0, NurturingCubeAction, vfunc_3, 51, 0x3E397E14);

// ---- BannerAction ----------------------------------------------------------------------------------------------------
// @0x14095eb00
BannerAction::BannerAction() : m_n18(0), m_n1c(0) {}
// @0x14095eb50
BannerAction::~BannerAction() {}
// @0x14095eb80
int BannerAction::vfunc_1()
{
    MyPC* pPlayer = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (!pPlayer)
        return 0;
    if (!FUN_140b7f400(pPlayer))
        return 0;
    PCBase* pTarget = FindNearestMicroGamePC();
    if (!pTarget)
        return 0;
    MS2Ptr<Unk_PCBaseComp_ac8> spBanner = pTarget->vfunc_87();
    if (spBanner == 0)
        return 0;
    m_n18 = reinterpret_cast<UIBanner::Entity*>(spBanner.operator->())->FUN_140ba8700();
    return 1;
}
MS2_REPLACE_METHOD(0x14095EB80, BannerAction, vfunc_1, 223, 0xBBBA823D);
// @0x14095ec70
void BannerAction::vfunc_2()
{
    PCBase* pTarget = FindNearestMicroGamePC();
    if (!pTarget)
        return;
    UIBanner* pBanner = Unk_GetUI<UIBanner>(0x4e30);
    if (!pBanner)
        return;
    unsigned nNow = GetTickCountMs2();
    if (nNow - m_n1c < 300)
        return;
    pBanner->OnClick(pTarget->GetObjectId());
    m_n1c = nNow;
}
MS2_REPLACE_METHOD(0x14095EC70, BannerAction, vfunc_2, 132, 0xFA744602);
// @0x14095ed20
CStringW BannerAction::vfunc_6()
{
    switch (m_n18)
    {
    case 1:
        return GetStringCommon(0x65d);
    case 2:
        return GetStringCommonByKey(L"s_action_banner_couple_dance");
    default:
        return GetStringCommon(0x65c);
    }
}
MS2_REPLACE_METHOD(0x14095ED20, BannerAction, vfunc_6, 191, 0x7C5FCB93);
// @0x14095edf0
PCBase* BannerAction::FindNearestMicroGamePC()
{
    MyPC* pPlayer = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (!pPlayer)
        return 0;
    if (pPlayer->IsInCubeMode())
        return 0;
    NiPoint3 ptMine = pPlayer->vfunc_18();
    ATL::CAtlList<efd::SmartPointer<Unk_WsC_GameObj> > objects(10);
    WorldService::GetInstance()->CollectObjects(&objects, (int (*)(Unk_WsC_GameObj*))FUN_141274b10);
    float fMaxDist = static_cast<float>(*static_cast<Client::Constants*>(GetClientConstants())->MicroGameMaxDistance.Get());
    float fMaxUp = 50.0f;
    float fMaxDown = 50.0f;
    PCBase* pNearest = 0;
    float fNearest = FLT_MAX;
    POSITION pos = objects.GetHeadPosition();
    while (pos != 0)
    {
        PCBase* pPC = efd::DynamicCast<PC>(objects.GetNext(pos));
        if (!pPC)
            continue;
        if (efd::DynamicCast<Unk_AkoMyPC>(pPC) != 0)
            continue;
        if (pPC->GetClassID() == 0x6200016)
            continue;
        if (pPC->GetCurStateId() != 0x3b)
            continue;
        if (pPC->FUN_141670a00(4) <= 0)
            continue;
        float fHeight = pPC->vfunc_18().z - ptMine.z;
        if (fHeight > 50.0f)
            continue;
        if (fHeight < -50.0f)
            continue;
        float fDist = GetPlanarDistance(reinterpret_cast<const Vector3&>(ptMine), reinterpret_cast<const Vector3&>(static_cast<const NiPoint3&>(pPC->vfunc_18())));
        if (fDist > fMaxDist)
            continue;
        if (fDist < fNearest)
        {
            fNearest = fDist;
            pNearest = pPC;
        }
    }
    return pNearest;
}
MS2_REPLACE_METHOD(0x14095EDF0, BannerAction, FindNearestMicroGamePC, 667, 0x36CC3C2A);
// @0x14095ed00
int BannerAction::vfunc_5() { return 0x19; }
MS2_REPLACE_METHOD(0x14095ED00, BannerAction, vfunc_5, 11, 0x4FAEBC98);

// ---- ReactorAction ---------------------------------------------------------------------------------------------------
// @0x14095f0a0
ReactorAction::ReactorAction() : m_nReactorId(0), m_n1c(0) {}
// @0x14095f0f0
ReactorAction::~ReactorAction()
{
    m_nReactorId = 0;
}
// @0x14095f130
int ReactorAction::vfunc_1()
{
    efd::SmartPointer<CReactor> spOld = reinterpret_cast<CReactor*>(WorldService::GetInstance()->FindObjectById(m_nReactorId));
    efd::SmartPointer<CReactor> spNew = FUN_14095fcb0();
    if (spOld && spOld != spNew)
        spOld->FUN_140b78b40(false);
    if (spNew && !vfunc_13(spNew))
        return 0;
    if (spNew)
    {
        spNew->FUN_140b78b40(true);
        m_nReactorId = spNew->GetObjectId();
        return 1;
    }
    return 0;
}
MS2_REPLACE_METHOD(0x14095F130, ReactorAction, vfunc_1, 433, 0x4147180C);
// @0x14095f2f0
void ReactorAction::vfunc_2()
{
    efd::SmartPointer<CReactor> spReactor = reinterpret_cast<CReactor*>(WorldService::GetInstance()->FindObjectById(m_nReactorId));
    if (spReactor == 0)
        return;
    MyPC* pPlayer = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (!pPlayer)
        return;
    MS2Ptr<ReactorData> spData = spReactor->GetData();
    if (!spData)
        return;
    int nResult = CheckReactorGameEvent(pPlayer, spData->m_nId);
    switch (nResult)
    {
    case 0:
        break;
    case 6:
        ShowSystemNotice(GetStringCommonByKey(L"s_reactor_action_failed_reward_count"), 1, 1);
        return;
    default:
        ShowSystemNotice(GetStringCommonByKey(L"s_reactor_action_failed"), 1, 1);
        return;
    }
    if (spData->m_nReactTimeMSec != 0)
    {
        if (pPlayer->FUN_141527160(0x3d) == 0)
            return;
        if (pPlayer->GetRidee())
        {
            MS2Ptr<RideOffActionReact> spRideOff(new RideOffActionReact(0));
            spRideOff->m_n28 = spReactor->GetReactorId();
            spRideOff->m_s30 = spReactor->GetName();
            pPlayer->SendRequestRideMode1(spRideOff);
        }
        else
        {
            MS2Ptr<StateReactData> spState(new StateReactData(spReactor->GetReactorId(), spReactor->GetName(), ""));
            pPlayer->vfunc_59(0x3d, spState, 0x9f, 0);
        }
    }
    else
    {
        if (pPlayer->GetCurStateId() == 0x10)
            return;
        else
        {
            pPlayer->FUN_14152e0c0();
            spReactor->SendStateReact();
        }
    }
    m_n1c = 1;
}
MS2_REPLACE_METHOD(0x14095F2F0, ReactorAction, vfunc_2, 1363, 0x13E6DE8F);
// @0x14095f870
CStringW ReactorAction::vfunc_6()
{
    if (m_nReactorId == 0)
        return L"";
    efd::SmartPointer<CReactor> spReactor = reinterpret_cast<CReactor*>(WorldService::GetInstance()->FindObjectById(m_nReactorId));
    if (spReactor == 0)
        return L"";
    MS2Ptr<ReactorStateData> spState = spReactor->GetCurrentStateData();
    if (spState == 0)
        return L"";
    CStringW strAction = GetStringCommonByKey(spState->m_strActionStringKey);
    if (strAction.GetLength() < 1)
        return L"";
    return GetActionCaption(0x65e, strAction);
}
MS2_REPLACE_METHOD(0x14095F870, ReactorAction, vfunc_6, 541, 0xCBB31A63);
// @0x14095faf0
void ReactorAction::vfunc_3()
{
    efd::SmartPointer<CReactor> spReactor = reinterpret_cast<CReactor*>(WorldService::GetInstance()->FindObjectById(m_nReactorId));
    if (spReactor == 0)
        return;
    m_n1c = 0;
    m_nReactorId = 0;
}
MS2_REPLACE_METHOD(0x14095FAF0, ReactorAction, vfunc_3, 123, 0xF4FA6951);
// @0x14095fb80
Unk_AkoTarget ReactorAction::vfunc_12()
{
    efd::SmartPointer<CReactor> spReactor = reinterpret_cast<CReactor*>(WorldService::GetInstance()->FindObjectById(m_nReactorId));
    if (spReactor == 0)
        return ActionKeyObject::vfunc_12();
    // GameObject slot 18 (the position) through the world-object view: reactor.h only has NiPoint3 for it
    return Unk_AkoTarget(reinterpret_cast<Unk_WsC_GameObj*>(spReactor.operator->())->vfunc_18());
}
MS2_REPLACE_METHOD(0x14095FB80, ReactorAction, vfunc_12, 183, 0x59BCCBEC);
// @0x14095fcb0
CReactor* ReactorAction::FUN_14095fcb0()
{
    MyPC* pPlayer = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (!pPlayer)
        return 0;
    NiPoint3 pos = pPlayer->FUN_1416767d0();
    efd::SmartPointer<Unk_WsB_Spawn> spReactor = WorldService::GetInstance()->FUN_141bc6c60(reinterpret_cast<const Vector3&>(pos), 1);
    if (spReactor == 0)
        return 0;
    return spReactor;
}
MS2_REPLACE_METHOD(0x14095FCB0, ReactorAction, FUN_14095fcb0, 203, 0x06F81E28);
// @0x14095f850
int ReactorAction::vfunc_5() { return 0x1a; }
MS2_REPLACE_METHOD(0x14095F850, ReactorAction, vfunc_5, 11, 0x01B9B841);
// @0x14095faa0
CStringW ReactorAction::vfunc_7() { return FUN_14016a730("reactor", 0); }
MS2_REPLACE_METHOD(0x14095FAA0, ReactorAction, vfunc_7, 63, 0xDA1646EA);
// @0x14095fc40
int ReactorAction::vfunc_13(efd::SmartPointer<CReactor> spReactor)
{
    if (!spReactor)
        return 0;
    return spReactor->CanUse();
}
MS2_REPLACE_METHOD(0x14095FC40, ReactorAction, vfunc_13, 106, 0xBDD2E157);

// ---- QuestUserFindAction ---------------------------------------------------------------------------------------------
// @0x14095fd90
QuestUserFindAction::QuestUserFindAction() : m_n18(0), m_n20(0) {}
// @0x14095fde0
QuestUserFindAction::~QuestUserFindAction() {}
// @0x14095fe10
int QuestUserFindAction::vfunc_1()
{
    WorldService* pWorld = WorldService::GetInstance();
    if (!pWorld)
        return 0;
    Unk_WsC_GameObj* pPlayer = static_cast<Unk_WsC_GameObj*>(pWorld->GetLocalPlayer());
    if (!pPlayer)
        return 0;
    std::pair<unsigned, __int64> user = ((CQuestManager*)FUN_140764020())->FindNearestQuestTarget();
    int nQuestId = user.first;
    __int64 nCharId = user.second;
    Unk_WsC_GameObj* pTarget = pWorld->FUN_141bd1530(nCharId);
    if (!pTarget)
        return 0;
    float fDist = GetDistance(pPlayer->vfunc_18(), pTarget->vfunc_18());
    if (fDist > *GetClientConstants()->InteractionDistance.Get())
        return 0;
    m_n18 = nCharId;
    m_n20 = nQuestId;
    return 1;
}
MS2_REPLACE_METHOD(0x14095FE10, QuestUserFindAction, vfunc_1, 332, 0x0FBDC102);
// @0x14095ff70
void QuestUserFindAction::vfunc_2()
{
    PCBase* pTarget = reinterpret_cast<PCBase*>(WorldService::GetInstance()->FUN_141bd1530(m_n18));
    if (!pTarget)
        return;
    COutPacket packet(static_cast<int>(SendOp::Quest));
    packet.Encode1(0x1c);
    packet.Encode4(m_n20);
    packet.Encode8(pTarget->FUN_141656a80());
    FUN_140710590(packet);
}
MS2_REPLACE_METHOD(0x14095FF70, QuestUserFindAction, vfunc_2, 159, 0xBE4BF40A);
// @0x140960040
CStringW QuestUserFindAction::vfunc_6()
{
    PCBase* pTarget = reinterpret_cast<PCBase*>(WorldService::GetInstance()->FUN_141bd1530(m_n18));
    if (!pTarget)
        return L"";
    const CStringW& strName = pTarget->vfunc_77();
    CStringW strKey = L"s_action_questUserFind";
    CStringW strQuestKey;
    strQuestKey.Format(L"%s_%d", (const wchar_t*)strKey, m_n20);
    CStringW strText = FUN_14028dfa0 /*GMS2 FormatKeyText*/<CStringW>(strQuestKey, strName);
    if (!strText.IsEmpty())
        return strText;
    return FUN_14028dfa0<CStringW>(strKey, strName);
}
MS2_REPLACE_METHOD(0x140960040, QuestUserFindAction, vfunc_6, 518, 0x47546616);
// @0x140960020
int QuestUserFindAction::vfunc_5() { return 7; }
MS2_REPLACE_METHOD(0x140960020, QuestUserFindAction, vfunc_5, 11, 0x41502B22);

// ---- TreeWateringAction ----------------------------------------------------------------------------------------------
// The game event manager singleton (class of unit_1401c0d90, unrecovered): the tree watering event's context at +0xbf0.
void* GetGameRule();   // C3: was GetGameRule
// The context pointer's out-of-line members (COMDATs of the gameevent tail; symbols-manual rows).
template <> MS2Ptr<TreeWateringContext>::~MS2Ptr();
template <> bool MS2Ptr<TreeWateringContext>::operator==(TreeWateringContext* p) const;
template <> TreeWateringContext* MS2Ptr<TreeWateringContext>::operator->() const;
// The attend table (global 0x143ab2fc0): the day's counters by row id and event id (the table template of
// uilongtermattendgiftdialog.cpp; key (row, id), map at +0x18, entry text at +0x20, expiry at +0x28).
int FUN_1407181a0(const CStringW& strValue);                // _wtoi
__int64 GetServerTime();                                    // the server time
class Unk_AttendValue
{
public:
    int GetValue(const int& nDefault) const;
    void* m_pad_00;
    void* m_pad_08;
    void* m_pad_10;
    void* m_pad_18;
    CStringW m_strValue;                                    // +0x20 the stored text
    CMsTime m_expire;                                       // +0x28 the expiry
};
MS2_CHECK_OFFSET(Unk_AttendValue, m_strValue, 0x20);
MS2_CHECK_OFFSET(Unk_AttendValue, m_expire, 0x28);
class Unk_AttendTable
{
public:
    int GetValue(int nRow, unsigned nEventId, const int& nDefault);
};
extern GameEventUserValue DAT_143ab2fc0;

// @0x140961970 the value while it has not expired, else the default
inline int Unk_AttendValue::GetValue(const int& nDefault) const
{
    CMsTime now(GetServerTime());
    if (m_expire <= now)
        return nDefault;
    return FUN_1407181a0(m_strValue);
}

// @0x1409617d0
inline /*GMS2 __declspec(noinline)*/ int Unk_AttendTable::GetValue(int nRow, unsigned nEventId, const int& nDefault)
{
    GameEventVariable::Key key(nRow, nEventId);
    MS2Ptr<GameEventVariable> it;
    if (reinterpret_cast<GameEventUserValue*>(this)->m_variables.Lookup(key, it))
        return reinterpret_cast<Unk_AttendValue*>(it.operator->())->GetValue(nDefault);
    return nDefault;
}

extern Unk_Inventory g_143ab2a90;


#ifdef MS2_GMS2
inline float Unk_AkoPlanarDistance(Vector3 a, Vector3 b) { a.z = 0.0f; b.z = 0.0f; a = (b - a); float s = a.y * a.y; s += a.x * a.x; s += a.z * a.z; return efd::Sqrt(s); }
#endif  // MS2_GMS2
// @0x140960250
TreeWateringAction::TreeWateringAction() {}
// @0x140960290
TreeWateringAction::~TreeWateringAction() {}
// @0x1409602c0
int TreeWateringAction::vfunc_1()
{
    MyPC* pPlayer = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (!pPlayer)
        return 0;
    if (pPlayer->IsDead() != 0)
        return 0;
    if (!static_cast<Unk_PCMove*>(pPlayer->FUN_14166d240())->FUN_141683ef0())
        return 0;
    int nState = pPlayer->GetCurStateId();
    if (nState == 0x3e || nState == 0x1e)
        return 0;
    MS2Ptr<TreeWateringContext> spContext = ((class CGameRule*)GetGameRule())->GetTreeWatering();
    if (spContext == 0)
        return 0;
    efd::SmartPointer<egf::Entity> spTree = WorldService::GetInstance()->FindEntityByName(spContext->m_strTreeName);
    if (spTree == 0)
        return 0;
    NiPoint3 ptTree = reinterpret_cast<const NiPoint3&>(efd::Point3::ZERO);
    spTree->GetPropertyValue(0xfd95ca52, static_cast<efd::Point3&>(ptTree));
    float fDist = GetPlanarDistance /*GMS2 Unk_AkoPlanarDistance*/(reinterpret_cast<const Vector3&>(static_cast<const NiPoint3&>(pPlayer->vfunc_18())), reinterpret_cast<const Vector3&>(ptTree));
    if (fDist < 400.0f)
    {
        int nDefaultWater = 0;
        m_n18 = reinterpret_cast<Unk_AttendTable&>(DAT_143ab2fc0).GetValue(0x777, spContext->m_nEventId, nDefaultWater);
        int nDefaultBonus = 0;
        m_n1c = reinterpret_cast<Unk_AttendTable&>(DAT_143ab2fc0).GetValue(0x778, spContext->m_nEventId, nDefaultBonus);
        if (m_n18 < spContext->m_nDailyLimit)
        {
            MS2Ptr<CItem> spItem = g_143ab2a90.FUN_140a5e2e0(spContext->m_nWaterItemId);
            if (spItem.get() != 0)
                return 1;
        }
        CMsTime now(GetServerTime());
        if (spContext->IsInEmotionDay(now) == 1 && m_n1c < spContext->m_nBonusLimit
            && m_n18 >= spContext->m_nDailyLimit)
            return 1;
    }
    return 0;
}
MS2_REPLACE_METHOD(0x1409602C0, TreeWateringAction, vfunc_1, 985, 0x74DFA7D4);
// @0x1409606a0
void TreeWateringAction::vfunc_2()
{
    MyPC* pPlayer = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pPlayer == 0)
        return;
    MS2Ptr<TreeWateringContext> spContext = ((class CGameRule*)GetGameRule())->GetTreeWatering();
    if (spContext == 0)
        return;
    MS2Ptr<CItem> spItem = g_143ab2a90.FUN_140a5e2e0(spContext->m_nWaterItemId);
    if (spItem.get() != 0 && m_n18 < spContext->m_nDailyLimit)
    {
        MS2Ptr<StateTreeWateringData> spState(new StateTreeWateringData(spContext->m_strStateWater));
        pPlayer->vfunc_59(0x3e, spState, 0xa0, 0);
        return;
    }
    CMsTime now(GetServerTime());
    if (spContext->IsInEmotionDay(now) == 1 && m_n1c < spContext->m_nBonusLimit
        && m_n18 >= spContext->m_nDailyLimit)
    {
        MS2Ptr<StateTreeWateringData> spState(new StateTreeWateringData(spContext->m_strStateBonus));
        pPlayer->vfunc_59(0x3e, spState, 0xa1, 0);
    }
}
MS2_REPLACE_METHOD(0x1409606A0, TreeWateringAction, vfunc_2, 837, 0xF791FF78);
// @0x140960a10
CStringW TreeWateringAction::vfunc_6()
{
    void* pPlayer = WorldService::GetInstance()->GetLocalPlayer();
    if (pPlayer == 0)
        return CStringW(L"");
    MS2Ptr<TreeWateringContext> spContext = ((class CGameRule*)GetGameRule())->GetTreeWatering();
    if (spContext == 0)
        return CStringW(L"");
    if (m_n18 < spContext->m_nDailyLimit)
    {
        MS2Ptr<CItem> spItem = g_143ab2a90.FUN_140a5e2e0(spContext->m_nWaterItemId);
        if (spItem.get() != 0)
            return GetStringCommon(0xd19);
    }
    CMsTime now(GetServerTime());
    if (spContext->IsInEmotionDay(now) == 1 && m_n1c < spContext->m_nBonusLimit)
        return GetStringCommon(0xd1a);
    return CStringW(L"");
}
MS2_REPLACE_METHOD(0x140960A10, TreeWateringAction, vfunc_6, 529, 0x58A43792);
// @0x1409609f0
int TreeWateringAction::vfunc_5() { return 0x1c; }
MS2_REPLACE_METHOD(0x1409609F0, TreeWateringAction, vfunc_5, 11, 0x25A49707);

#ifdef MS2_GMS2
// @gms 0x140500650 ?vfunc_1@PickUpAction@@UEAAHXZ
int PickUpAction::vfunc_1() {
    WorldService* pWorld = WorldService::GetInstance();
    if (!pWorld) return 0;
    MyPC* pPlayer = static_cast<MyPC*>(pWorld->GetLocalPlayer());
    if (!pPlayer) return 0;
    if (pPlayer->IsDead() != 0) return 0;
    if (!static_cast<Unk_PCMove*>(pPlayer->FUN_14166d240())->FUN_141683ef0()) return 0;
    return pWorld->FindNearestDropItem(1, 0) != 0;
}
// @gms 0x1405006e0 ?vfunc_2@PickUpAction@@UEAAXXZ
void PickUpAction::vfunc_2() {}
// @gms 0x1405006f0 ?vfunc_5@PickUpAction@@UEAAHXZ
int PickUpAction::vfunc_5() { return 0x1d; }
// @gms 0x140500700 ?vfunc_6@PickUpAction@@UEAA?AV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@XZ
CStringW PickUpAction::vfunc_6() {
    WorldService* pWorld = WorldService::GetInstance();
    if (!pWorld) return CStringW(L"");
    Unk_WsC_GameObj* pDrop = pWorld->FindNearestDropItem(1, 0);
    if (!pDrop) return CStringW(L"");
    CItem* pItem = reinterpret_cast<CDropItem*>(pDrop)->GetItem();
    if (!pItem) return CStringW(L"");
    return FormatStringId<CStringW>(0x678, TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, pItem->GetItemId()));
}
#endif  // MS2_GMS2

// ---- inline members of other headers (COMDATs of this obj) ------------------------------------------------------------

// (0x140965c40 is efd::Point3::operator-(const Point3&): the inline body of efd/Point3.h, a COMDAT of this obj.)
//
//
//
//

// (0x140967ac0 is efd::Point3::Length: the inline body of efd/Point3.h, a COMDAT of this obj.)
//
//
//
//

// (0x140968990 is efd::Point3::Unitize: the inline body of efd/Point3.h, a COMDAT of this obj.)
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

// @0x140966ea0 the distance in the xy plane
float GetPlanarDistance(Vector3 a, Vector3 b)
{
    a.z = 0.0f;
    b.z = 0.0f;
    a = (b - a);
    return a.Length();
}

// @0x140966f00
float GetDistance(Vector3 a, Vector3 b)
{
    a = (b - a);
    return a.Length();
}

// @0x140966f40 the first required item's id (0 without one)
unsigned FUN_140966f40(const Unk_AkoReqItemList& list)
{
    if (list.m_v.empty())
        return 0;
    return list.m_v[0].first;
}

// @0x140966f80 the first required item's rarity (0 without one)
unsigned short FUN_140966f80(const Unk_AkoReqItemList& list)
{
    if (list.m_v.empty())
        return 0;
    return list.m_v[0].second;
}

// @0x140966db0
MS2Ptr<ReactorStateData> CReactor::GetCurrentStateData()
{
    return GetStateData(m_nStateIdx);
}

// @0x140966e50
MS2Ptr<ReactorData> CReactor::GetData()
{
    return m_spData;
}

// @0x140966e00
MS2Ptr<CInteractObjectData> CInteractObject::GetRow()
{
    return m_spRow;
}

// @0x140967060
CString CInteractObject::GetName()
{
    return m_strName;
}

// @0x140967110
int CInteractObject::GetRowId()
{
    return m_nRowId;
}

// @0x1409673c0
Vector3 CInteractObject::GetPos()
{
    return m_vPos;
}

// @0x140966fc0
int CFunctionCubeObject::GetKind()
{
    return m_spData->m_nKind;
}

// @0x1409674f0
int CFunctionCubeObject::GetSubKind()
{
    return m_spData->m_nSubKind;
}

// @0x140964630
Unk_QmNpcQuestState::Unk_QmNpcQuestState()
{
    m_wantText = 0;
    Reset();
}

// @0x140964e40
Unk_QmNpcQuestState::~Unk_QmNpcQuestState()
{
}

// @0x1409669c0
void Unk_QmNpcQuestState::Reset()
{
    m_icon = 0xb;
    m_state = 4;
    m_questId = 0;
    m_text = "";
    m_npcId = 0;
}

// @0x140967520 (T = float)
template <class T> const T& Common::Constants::Value<T>::Get(const T& kDefault)
{
    if (m_loaded)
        return m_value;
    if (!HasKey())
        Error("constants has no key");
    return kDefault;
}

// ---- CMsgBoxData (helper instantiated here) ---------------------------------------------------------------------------
int FUN_140718200(const CStringW& strValue);                // _wtoi
// @0x140961900
bool CMsgBoxData::GetIntArg(unsigned int nIndex, int& nOut) const
{
    if (nIndex >= m_args.GetCount())
        return false;
    nOut = FUN_140718200(m_args[nIndex]);
    return true;
}
MS2_REPLACE_METHOD(0x140961900, CMsgBoxData, GetIntArg, 103, 0x99208798);

// The range's last bytes are a second TU's CRT memmove_s (the UCRT static __inline copy is per TU; this obj's own copy
// is pinned at the top).
// @0x14096b1e0
MS2_EMIT_CRT_MEMMOVE_S_COPY(2);
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142c9d480-0x142c9d4f0 .text$yd

#ifdef MS2_GMS2
// the image keeps this one in the unit and calls it
inline __declspec(noinline) int GFxSceneService::GetSubSceneId() { return m_nSubSceneId; }
#endif  // MS2_GMS2
