// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). The effect system: the runtime effect / param bases
// (effectparam.h), the effect param factory and the effect file cache (effectservice.h).
// The exe range holds two CUs (two copies of the header_statics_a.h initializers, .text$di 0x1400e7870.. and
// 0x1400e7a00..): CEffect/CEffectParam/CEffectData/EffectDataManager up to 0x1411a32c0, then EffectNode and
// CEffectService. Only the first part is recovered so far. The first CU's own assert names
// client\ms2\effectdatamanager.cpp (ParseEffectType), so it is probably effectdatamanager.cpp.
// MS2-UNIT: client\ms2\effectservice.cpp
// MS2-RANGE: 0x1400e7870-0x1400e7d30 .text$di
// MS2-RANGE: 0x14119e920-0x1411b8510 .text$mn
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??$_Insert_at@U?$pair@$$CBIPEAUUnk_EsEffectGroup@@@std@@U_Not_a_node_tag@2@@?$_Tree@V?$_Tmap_traits@IPEAUUnk_EsEffectGroup@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIPEAUUnk_EsEffectGroup@@@std@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIPEAUUnk_EsEffectGroup@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBIPEAUUnk_EsEffectGroup@@@std@@PEAX@1@$$QEAU?$pair@$$CBIPEAUUnk_EsEffectGroup@@@1@U_Not_a_node_tag@1@@Z 0x1411acce0 ; unique
// MS2-PIN: ??8?$MS2Ptr@VCEffectData@@@@QEBA_NPEAVCEffectData@@@Z 0x1411b02f0 ; unique
// MS2-PIN: ?Invoke@?$ClassFunHandler@V?$TFunctor@IV?$ParamList@AEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$ParamList@AEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@VEmptyParam@@@@@@@@PEAVCEffectService@@P82@EAAIAEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@0@Z@@UEAAIAEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@0@Z 0x1411b0dc0 ; unique
// MS2-PIN: ?Invoke@?$ClassFunHandler@V?$TFunctor@XVEmptyParam@@@@PEAVCEffectService@@P82@EAAXXZ@@UEAAXXZ 0x1411b0e00 ; unique
// MS2-PIN: ??_G?$MessageHandlerImpl@VCEffectService@@VEntityChangeMessage@egf@@@efd@@UEAAPEAXI@Z 0x1411b0fd0 ; prop
// MS2-PIN: ??_G?$MessageSubclassHandler@VCEffectService@@VEntityChangeMessage@egf@@V23@@efd@@UEAAPEAXI@Z 0x1411b1010 ; prop
// MS2-PIN: ??_G?$MessageWrapperSubclassHandler@VCEffectService@@VEntityChangeMessage@egf@@V23@$0CAAE@@efd@@UEAAPEAXI@Z 0x1411b1110 ; prop
// MS2-PIN: ??_G?$MessageWrapperSubclassHandler@VCEffectService@@VEntityChangeMessage@egf@@V23@$0CADN@@efd@@UEAAPEAXI@Z 0x1411b1150 ; prop
// MS2-PIN: ??_G?$MessageWrapperSubclassHandler@VCEffectService@@VEntityChangeMessage@egf@@V23@$0CADO@@efd@@UEAAPEAXI@Z 0x1411b1190 ; prop
// MS2-PIN: ??_GCEffectService@@UEAAPEAXI@Z 0x1411b1370 ; unique
// MS2-PIN: ?Add@?$CAtlArray@V?$SmartPointer@VNiAVObject@@@efd@@V?$CElementTraits@V?$SmartPointer@VNiAVObject@@@efd@@@ATL@@@ATL@@QEAA_KAEBV?$SmartPointer@VNiAVObject@@@efd@@@Z 0x1411b1500 ; unique
// MS2-PIN: ?Clone@?$ClassFunHandler@V?$TFunctor@IV?$ParamList@AEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$ParamList@AEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@VEmptyParam@@@@@@@@PEAVCEffectService@@P82@EAAIAEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@0@Z@@UEBAPEAV1@XZ 0x1411b1870 ; unique
// MS2-PIN: ?Clone@?$ClassFunHandler@V?$TFunctor@XVEmptyParam@@@@PEAVCEffectService@@P82@EAAXXZ@@UEBAPEAV1@XZ 0x1411b18c0 ; unique
// MS2-PIN: ?GetClassID@?$MessageWrapper@VEntityChangeMessage@egf@@$0CAAE@@efd@@UEBAIXZ 0x1411b1b80 ; unique
// MS2-PIN: ?GetClassID@?$MessageWrapper@VEntityChangeMessage@egf@@$0CADO@@efd@@UEBAIXZ 0x1411b1b90 ; unique
// MS2-PIN: ?GetRefCount@CEffectService@@UEBAIXZ 0x1411b1f10 ; prop
// MS2-PIN: ?HandleMessage@?$MessageHandlerImpl@VCEffectService@@VEntityChangeMessage@egf@@@efd@@UEAAXPEAVIBase@2@PEBVIMessage@2@VCategory@2@@Z 0x1411b22c0 ; unique
// MS2-PIN: ?IncRefCount@CEffectService@@UEBAXXZ 0x1411b2700 ; prop
// MS2-PIN: ?RemoveAt@?$CAtlArray@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@@ATL@@QEAAX_K0@Z 0x1411b2c20 ; unique
// MS2-PIN: ?SetupClassInfo@CEffectService@@SAXPEAVClassInfo@efd@@_K@Z 0x1411b30a0 ; unique
// MS2-PIN: ?_Reallocate_exactly@?$vector@V?$SmartPointer@VCEffect@@@efd@@V?$allocator@V?$SmartPointer@VCEffect@@@efd@@@std@@@std@@AEAAX_K@Z 0x1411b5e80 ; unique
// MS2-PIN: ?_Tidy@?$vector@V?$SmartPointer@VCEffect@@@efd@@V?$allocator@V?$SmartPointer@VCEffect@@@efd@@@std@@@std@@AEAAXXZ 0x1411b66d0 ; unique
// MS2-PIN: ?clear@?$vector@V?$SmartPointer@VCEffect@@@efd@@V?$allocator@V?$SmartPointer@VCEffect@@@efd@@@std@@@std@@QEAAXXZ 0x1411b7190 ; unique
// MS2-PIN: ?empty@?$vector@V?$SmartPointer@VCEffect@@@efd@@V?$allocator@V?$SmartPointer@VCEffect@@@efd@@@std@@@std@@QEBA_NXZ 0x1411b75a0 ; unique
// MS2-PIN: ?erase@?$_Tree@V?$_Tmap_traits@IPEAUUnk_EsEffectGroup@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIPEAUUnk_EsEffectGroup@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIPEAUUnk_EsEffectGroup@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIPEAUUnk_EsEffectGroup@@@std@@@std@@@std@@@2@@Z 0x1411b78c0 ; unique
// MS2-PIN: ?reserve@?$vector@V?$SmartPointer@VCEffect@@@efd@@V?$allocator@V?$SmartPointer@VCEffect@@@efd@@@std@@@std@@QEAAX_K@Z 0x1411b8420 ; unique
// MS2-PINS-END tplpin
// MS2-PIN: ??__Es_strSortTypeNames@@YAXXZ 0x1400e7890
// MS2-PIN: ??__Es_strSkill@@YAXXZ 0x1400e7950
// MS2-PIN: ??__Es_strStun@@YAXXZ 0x1400e7980
// MS2-PIN: ??__Es_unk1402a9d70@@YAXXZ 0x1400e79b0
// MS2-PIN: ??__Es_dat_143ad1638@@YAXXZ 0x1400e7cc0
// MS2-PIN: ?deallocate@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$SmartPointer@VCEffect@@@efd@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$SmartPointer@VCEffect@@@efd@@@std@@PEAX@std@@@2@QEAU?$_Tree_node@U?$pair@$$CBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$SmartPointer@VCEffect@@@efd@@@std@@PEAX@2@_K@Z 0x1411b7370
// MS2-PIN: ?deallocate@?$allocator@U?$_Tree_node@U?$pair@$$CBIPEAUUnk_EsEffectGroup@@@std@@PEAX@std@@@std@@QEAAXQEAU?$_Tree_node@U?$pair@$$CBIPEAUUnk_EsEffectGroup@@@std@@PEAX@2@_K@Z 0x1411b7430
// MS2-PIN: ?deallocate@?$allocator@U?$_Tree_node@U?$pair@$$CBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$SmartPointer@VCEffect@@@efd@@@std@@PEAX@std@@@std@@QEAAXQEAU?$_Tree_node@U?$pair@$$CBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$SmartPointer@VCEffect@@@efd@@@std@@PEAX@2@_K@Z 0x1411b7460
// MS2-PIN: ?deallocate@?$allocator@U?$_Tree_node@U?$pair@$$CBVEntityID@egf@@V?$SmartPointer@VNiLight@@@efd@@@std@@PEAX@std@@@std@@QEAAXQEAU?$_Tree_node@U?$pair@$$CBVEntityID@egf@@V?$SmartPointer@VNiLight@@@efd@@@std@@PEAX@2@_K@Z 0x1411b7490
// MS2-PIN: ?TypeCast@CEffectService@@UEBA_NIPEAPEAX@Z 0x1411b3100
// MS2-PIN: ?TypeCast@CEffectService@@UEBA_NIPEAPEBX@Z 0x1411b3150
// MS2-PIN: ??_7CEffectService@@6BISystemService@efd@@@ 0x142ebb8b8
// MS2-PIN: ??_7CEffectService@@6B?$TSingleton@VCEffectService@@@@@ 0x142ebb988
// MS2-PIN: ??1?$CAtlArray@V?$SmartPointer@VNiAVObject@@@efd@@V?$CElementTraits@V?$SmartPointer@VNiAVObject@@@efd@@@ATL@@@ATL@@QEAA@XZ 0x1411af9b0
// MS2-PIN: ?CallDestructors@?$CAtlArray@V?$SmartPointer@VNiAVObject@@@efd@@V?$CElementTraits@V?$SmartPointer@VNiAVObject@@@efd@@@ATL@@@ATL@@CAXPEAV?$SmartPointer@VNiAVObject@@@efd@@_K@Z 0x1411b1780
// MS2-PIN: ?erase@?$_Tree@V?$_Tmap_traits@IIU?$less@I@std@@V?$CustomAllocator@U?$pair@$$CBII@std@@@efd@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBII@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBII@std@@@std@@@std@@@2@0@Z 0x1411b77d0
// MS2-PIN: ??0?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBII@std@@@std@@@std@@@std@@QEAA@PEAU?$_Tree_node@U?$pair@$$CBII@std@@PEAX@1@PEBV?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBII@std@@@std@@@1@@Z 0x1411af390
// MS2-PIN: ??8?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBII@std@@@std@@@std@@@std@@QEBA_NAEBV01@@Z 0x1411b03b0
// MS2-PIN: ??9?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBII@std@@@std@@@std@@@std@@QEBA_NAEBV01@@Z 0x1411b0500
// MS2-PIN: ??E?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBII@std@@@std@@@std@@@std@@QEAA?AV01@H@Z 0x1411b08f0
// MS2-PIN: ??F?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBII@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ 0x1411b0c20
// MS2-PIN: ?_Construct@?$_Tree_comp_alloc@V?$_Tmap_traits@IIU?$less@I@std@@V?$CustomAllocator@U?$pair@$$CBII@std@@@efd@@$0A@@std@@@std@@QEAAXXZ 0x1411b3b00
// MS2-PIN: ?_Freeheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@IIU?$less@I@std@@V?$CustomAllocator@U?$pair@$$CBII@std@@@efd@@$0A@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBII@std@@PEAX@2@@Z 0x1411b4f80
// MS2-PIN: ?_Get_data@?$_Tree_comp_alloc@V?$_Tmap_traits@IIU?$less@I@std@@V?$CustomAllocator@U?$pair@$$CBII@std@@@efd@@$0A@@std@@@std@@QEAAAEAV?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBII@std@@@std@@@2@XZ 0x1411b5170
// MS2-PIN: ?_Getal@?$_Tree_comp_alloc@V?$_Tmap_traits@IIU?$less@I@std@@V?$CustomAllocator@U?$pair@$$CBII@std@@@efd@@$0A@@std@@@std@@QEAAAEAV?$CustomAllocator@U?$_Tree_node@U?$pair@$$CBII@std@@PEAX@std@@@efd@@XZ 0x1411b5510
// MS2-PIN: ?begin@?$_Tree@V?$_Tmap_traits@IIU?$less@I@std@@V?$CustomAllocator@U?$pair@$$CBII@std@@@efd@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBII@std@@@std@@@std@@@2@XZ 0x1411b6c10
// MS2-PIN: ?clear@?$_Tree@V?$_Tmap_traits@IIU?$less@I@std@@V?$CustomAllocator@U?$pair@$$CBII@std@@@efd@@$0A@@std@@@std@@QEAAXXZ 0x1411b6df0
// MS2-PIN: ?_Lmost@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBII@std@@@std@@@std@@QEBAAEAPEAU?$_Tree_node@U?$pair@$$CBII@std@@PEAX@2@XZ 0x1411b7280
// MS2-PIN: ?end@?$_Tree@V?$_Tmap_traits@IIU?$less@I@std@@V?$CustomAllocator@U?$pair@$$CBII@std@@@efd@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBII@std@@@std@@@std@@@2@XZ 0x1411b75f0
// MS2-PIN: ?_Lrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBII@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBII@std@@PEAX@2@@Z 0x1411b58e0
// MS2-PIN: ?_Rrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBII@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBII@std@@PEAX@2@@Z 0x1411b62d0
// MS2-PIN: ?_Rmost@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBII@std@@@std@@@std@@QEBAAEAPEAU?$_Tree_node@U?$pair@$$CBII@std@@PEAX@2@XZ 0x1411b6210
// MS2-PIN: ?_Root@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBII@std@@@std@@@std@@QEBAAEAPEAU?$_Tree_node@U?$pair@$$CBII@std@@PEAX@2@XZ 0x1411b6270
// MS2-PIN: ?_Max@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBII@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBII@std@@PEAX@2@PEAU32@@Z 0x1411b5c20
// MS2-PIN: memcpy_s 0x1411a3170
// MS2-PIN: ??1?$MessageWrapper@VEntityChangeMessage@egf@@$0CAAE@@efd@@UEAA@XZ 0x1411afb00
// MS2-PIN: ??1?$MessageWrapper@VEntityChangeMessage@egf@@$0CADO@@efd@@UEAA@XZ 0x1411afb20
// MS2-PIN: ??_G?$MessageWrapper@VEntityChangeMessage@egf@@$0CAAE@@efd@@UEAAPEAXI@Z 0x1411b1050
// MS2-PIN: ??_G?$MessageWrapper@VEntityChangeMessage@egf@@$0CADO@@efd@@UEAAPEAXI@Z 0x1411b10b0
// MS2-PIN: ??8?$SmartPointer@VCEffect@@@efd@@QEBA_NPEAVCEffect@@@Z 0x14119f440
// MS2-PIN: ??C?$SmartPointer@VCEffect@@@efd@@QEBAPEAVCEffect@@XZ 0x14119f480
// MS2-PIN: ??1?$TFunctor@IV?$ParamList@AEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$ParamList@AEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@VEmptyParam@@@@@@@@QEAA@XZ 0x1411afc30
// MS2-PIN: ??0?$FunctorImpl@IV?$ParamList@AEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$ParamList@AEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@VEmptyParam@@@@@@@@QEAA@XZ 0x1411ae9b0
// MS2-PIN: ??$?0$$V@?$_Compressed_pair@V?$CustomAllocator@V?$SmartPointer@VNiObject@@@efd@@@efd@@V?$_Vector_val@U?$_Simple_types@V?$SmartPointer@VNiObject@@@efd@@@std@@@std@@$00@std@@QEAA@U_Zero_then_variadic_args_t@1@@Z 0x1411ab110
// MS2-PIN: ??$?0AEBU?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@U_Zero_then_variadic_args_t@1@@?$_Compressed_pair@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$SmartPointer@VCEffect@@@efd@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$SmartPointer@VCEffect@@@efd@@@std@@@std@@@2@$00@2@$00@std@@QEAA@U_One_then_variadic_args_t@1@AEBU?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@1@$$QEAU_Zero_then_variadic_args_t@1@@Z 0x1411ab400
// MS2-PIN: ??0?$_Vector_alloc@U?$_Vec_base_types@V?$SmartPointer@VNiObject@@@efd@@V?$CustomAllocator@V?$SmartPointer@VNiObject@@@efd@@@2@@std@@@std@@QEAA@XZ 0x1411af5d0
// MS2-PIN: ??1?$_Compressed_pair@V?$CustomAllocator@V?$SmartPointer@VNiObject@@@efd@@@efd@@V?$_Vector_val@U?$_Simple_types@V?$SmartPointer@VNiObject@@@efd@@@std@@@std@@$00@std@@QEAA@XZ 0x1411afd70
// MS2-PIN: ??1?$_Vector_alloc@U?$_Vec_base_types@V?$SmartPointer@VNiObject@@@efd@@V?$CustomAllocator@V?$SmartPointer@VNiObject@@@efd@@@2@@std@@@std@@QEAA@XZ 0x1411aff90
// MS2-PIN: ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIPEAUUnk_EsEffectGroup@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBIPEAUUnk_EsEffectGroup@@@std@@PEAX@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIPEAUUnk_EsEffectGroup@@@std@@@std@@@std@@@2@@Z 0x1411b3de0
// MS2-PIN: ??$addressof@V?$SmartPointer@VCEffect@@@efd@@@std@@YAPEAV?$SmartPointer@VCEffect@@@efd@@AEAV12@@Z 0x1411ade80
// MS2-PIN: ?GetInstance@?$TSingleton@VEffectSkipMgr@@@@SAPEAVEffectSkipMgr@@XZ 0x14119f490
// MS2-PIN: ?GetRTTI@CEffect@@UEBAPEBVNiRTTI@@XZ 0x14119f4a0
// MS2-PIN: ?GetAt@?$CAtlList@V?$MS2Ptr@VCEffectParam@@@@V?$CElementTraits@V?$MS2Ptr@VCEffectParam@@@@@ATL@@@ATL@@QEAAAEAV?$MS2Ptr@VCEffectParam@@@@PEAU__POSITION@@@Z 0x1411a2130
// MS2-PIN: ?GetNext@?$CAtlList@V?$MS2Ptr@VCEffectParam@@@@V?$CElementTraits@V?$MS2Ptr@VCEffectParam@@@@@ATL@@@ATL@@QEAAAEAV?$MS2Ptr@VCEffectParam@@@@AEAPEAU__POSITION@@@Z 0x1411a2280
// MS2-PIN: memmove_s 0x1411a4190
// MS2-PIN: ??$_Insert@AEBV?$MS2Ptr@VPendingEffect@@@@@?$list@V?$MS2Ptr@VPendingEffect@@@@V?$allocator@V?$MS2Ptr@VPendingEffect@@@@@std@@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$MS2Ptr@VPendingEffect@@@@@std@@@std@@U_Iterator_base0@2@@1@AEBV?$MS2Ptr@VPendingEffect@@@@@Z 0x1411ac900
// MS2-PIN: ??0?$_List_alloc@U?$_List_base_types@V?$SmartPointer@VCEffect@@@efd@@V?$allocator@V?$SmartPointer@VCEffect@@@efd@@@std@@@std@@@std@@QEAA@XZ 0x1411aef00
// MS2-PIN: ??0Unk_EsEffectGroup@@QEAA@I@Z 0x1411af8b0
// MS2-PIN: ?CallConstructors@?$CAtlArray@V?$SmartPointer@VNiAVObject@@@efd@@V?$CElementTraits@V?$SmartPointer@VNiAVObject@@@efd@@@ATL@@@ATL@@CAXPEAV?$SmartPointer@VNiAVObject@@@efd@@_K@Z 0x1411b1700
// MS2-PIN: ?GetFreeNode@?$CAtlList@IV?$CElementTraits@I@ATL@@@ATL@@AEAAXXZ 0x1411b1be0
// MS2-PIN: ??BAtomicRefCount@efd@@QEAAIXZ 0x1411b1ed0
// MS2-PIN: ?SetCount@?$CAtlArray@V?$SmartPointer@VNiAVObject@@@efd@@V?$CElementTraits@V?$SmartPointer@VNiAVObject@@@efd@@@ATL@@@ATL@@QEAA_N_KH@Z 0x1411b2ee0
// MS2-PIN: ?_Buyheadnode@?$_List_alloc@U?$_List_base_types@V?$SmartPointer@VCEffect@@@efd@@V?$allocator@V?$SmartPointer@VCEffect@@@efd@@@std@@@std@@@std@@QEAAPEAU?$_List_node@V?$SmartPointer@VCEffect@@@efd@@PEAX@2@XZ 0x1411b32a0
// MS2-PIN: ?_Buynode0@?$_List_alloc@U?$_List_base_types@V?$SmartPointer@VCEffect@@@efd@@V?$allocator@V?$SmartPointer@VCEffect@@@efd@@@std@@@std@@@std@@QEAAPEAU?$_List_node@V?$SmartPointer@VCEffect@@@efd@@PEAX@2@PEAU32@0@Z 0x1411b3520
// MS2-PIN: ?_Incsize@?$list@V?$MS2Ptr@VPendingEffect@@@@V?$allocator@V?$MS2Ptr@VPendingEffect@@@@@std@@@std@@QEAAX_K@Z 0x1411b5750
// MS2-PIN: ?Release@?$MS2Ptr@VCEffectData@@@@AEAAXXZ 0x1411b5f20
// MS2-PIN: ?_Unchecked_end@?$list@V?$MS2Ptr@VPendingEffect@@@@V?$allocator@V?$MS2Ptr@VPendingEffect@@@@@std@@@std@@QEAA?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@V?$MS2Ptr@VPendingEffect@@@@@std@@@std@@@2@XZ 0x1411b6990
// MS2-PIN: ?IsNull@?$Delegate@$$A6AXIV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@_N@Z@@QEBA_NXZ 0x1411b80a0
// MS2-PIN: ?max_size@?$_Default_allocator_traits@V?$allocator@U?$_List_node@V?$MS2Ptr@VPendingEffect@@@@PEAX@std@@@std@@@std@@SA_KAEBV?$allocator@U?$_List_node@V?$MS2Ptr@VPendingEffect@@@@PEAX@std@@@2@@Z 0x1411b8210
// MS2-PIN: ?GrowBuffer@?$CAtlArray@V?$SmartPointer@VNiAVObject@@@efd@@V?$CElementTraits@V?$SmartPointer@VNiAVObject@@@efd@@@ATL@@@ATL@@AEAA_N_K@Z 0x1411b2120
// MS2-PIN: ?RelocateElements@?$CElementTraitsBase@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@ATL@@SAXPEAV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@2@0_K@Z 0x1411b29c0
// MS2-PIN: ?RelocateElements@?$CElementTraitsBase@V?$SmartPointer@VNiAVObject@@@efd@@@ATL@@SAXPEAV?$SmartPointer@VNiAVObject@@@efd@@0_K@Z 0x1411b2a00
// MS2-PIN: ??$forward@AEAPEAU?$_List_node@V?$SmartPointer@VCEffect@@@efd@@PEAX@std@@@std@@YAAEAPEAU?$_List_node@V?$SmartPointer@VCEffect@@@efd@@PEAX@0@AEAPEAU10@@Z 0x1411ae4a0
// MS2-PIN: ??0?$allocator@U?$_List_node@V?$SmartPointer@VCEffect@@@efd@@PEAX@std@@@std@@QEAA@XZ 0x1411af700
// MS2-PIN: ??B?$MS2Ptr@VCEffectParam@@@@QEBAPEAVCEffectParam@@XZ 0x1411b0620
// MS2-PIN: ?max_size@?$list@V?$MS2Ptr@VPendingEffect@@@@V?$allocator@V?$MS2Ptr@VPendingEffect@@@@@std@@@std@@QEBA_KXZ 0x1411b82c0
// MS2-PIN: ??$_Buynode@AEBV?$SmartPointer@VCEffect@@@efd@@@?$_List_buy@V?$SmartPointer@VCEffect@@@efd@@V?$allocator@V?$SmartPointer@VCEffect@@@efd@@@std@@@std@@QEAAPEAU?$_List_node@V?$SmartPointer@VCEffect@@@efd@@PEAX@1@PEAU21@0AEBV?$SmartPointer@VCEffect@@@efd@@@Z 0x1411abe10
// MS2-PIN: ?push_back@?$list@V?$MS2Ptr@VPendingEffect@@@@V?$allocator@V?$MS2Ptr@VPendingEffect@@@@@std@@@std@@QEAAXAEBV?$MS2Ptr@VPendingEffect@@@@@Z 0x1411b83b0
// MS2-PIN: ?GrowBuffer@?$CAtlArray@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@@ATL@@AEAA_N_K@Z 0x1411b1f80
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\effectservice.cpp"
// The exe's memcpy_s is a plain call (no /Oi expansion); the pragma must precede the inline copy.
#include <vcruntime_string.h>
#pragma function(memcpy, memset)
#include "ms2/placeholder/ms2stdafx.h"
#include <egf/Entity.h>
#include "effectservice.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/tixmldocument.h"
#include "ms2/commonfiles/filesystem.h"
#include "ms2/client/ms2/effectskipmgr.h"
#include "ms2/client/ms2/gameobject.h"
#include "ms2/commonfiles/crashmanager.h"
#include <NiAVObject.h>
#include <NiTransform.h>
#include <NiCamera.h>
#include <efd/ClassInfo.h>
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"

// The concrete params the factory creates (own units).
#include "nifeffectparam.h"
#include "monochromeeffectparam.h"
#include "radialblureffectparam.h"
#include "weathereffectparam.h"
#include "swoosheffectparam.h"
#include "statuseffectparam.h"
#include "lighteffectparam.h"
#include "fogeffectparam.h"
#include "randomeffectparam.h"
#include "vibrateeffectparam.h"
#include "chaoslighteffect.h"
#include "textureoverrideeffectparam.h"
#include "lightningeffectparam.h"
#include "cameramoveeffectparam.h"
#include "screenmaskingeffectparam.h"
#include "gaussianblureffectparam.h"
#include "postprocessing/postshimmerrenderstep.h"
#include "beameffectparam.h"
#include "afterimageeffectparam.h"
#include "soundeventmgr.h"

#include "ms2/placeholder/effectquery.h"
#include "ms2/placeholder/header_statics_a.h"
#include "ms2/placeholder/cmainsystem.h"
#include "ms2/placeholder/fittingdollpc.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/placeholder/crashmanagercli.h"

#ifdef MS2_GMS2
#include <efd/ServiceManager.h>
#endif  // MS2_GMS2
class Unk_XmlNode   // C3: member view for the former element stand-ins
{
public:
    class Unk_XmlNode* FirstChild(char const*);
    class Unk_XmlNode* NextSibling(char const*);
};
int XmlGetAttr(class TiXmlElement*, char const*, bool&);   // C3: was FUN_1408730a0
int XmlGetAttr(class TiXmlElement*, char const*, int&);   // C3: was FUN_1408731e0
int XmlGetAttr(class TiXmlElement*, char const*, unsigned int&);   // C3: was FUN_140873220
int XmlGetAttr(class TiXmlElement*, char const*, float&);   // C3: was FUN_140873360
int XmlGetAttr(class TiXmlElement*, char const*, CStringA&);   // C3: was FUN_1408733e0

// Params whose units are not recovered yet: only the constructor and the size are known here.
class CSoundMusicEffectParam : public CEffectParam      // ?\soundmusiceffectparam.cpp, vftable 0x142f67b50
{
public:
    CSoundMusicEffectParam();                           // 0x14178fd20
    char m_unk_48[0x68 - 0x48];
};
MS2_CHECK_SIZE(CSoundMusicEffectParam, 0x68);

class CRibbonEffectParam : public CEffectParam          // ?\ribboneffectparam.cpp, vftable 0x142f5b228
{
public:
    CRibbonEffectParam();                               // 0x141701380
    char m_unk_48[0x68 - 0x48];
};
MS2_CHECK_SIZE(CRibbonEffectParam, 0x68);

// Game TinyXML element.
class TiXmlElement;

// TinyXML attribute helpers (commonfiles\tinyxmlhelper.cpp).
int FUN_1408731e0(TiXmlElement* pNode, const char* pszName, int& nOut);
int FUN_140873220(TiXmlElement* pNode, const char* pszName, int& nOut);
int FUN_140873360(TiXmlElement* pNode, const char* pszName, float& fOut);
int FUN_1408733e0(TiXmlElement* pNode, const char* pszName, CString& strOut);

// String / path helpers (commonfiles).
CString GetXmlPath(const CString& strDir, const CString& strFile);  // path combine
void ToLower(CString& strPath);                                   // normalize (lower case)

bool IsNearlyEqual(float a, float b);                   // nearly equal

// Game log (commonfiles singleton 0x140166440).
class CLogString* GetLogString();   // C3: was FUN_140166440
template <class T> void Unk_AchieveLog(class CLogString*, int, int, const wchar_t*, const T&);   // C3: was FUN_14015eb90

#ifdef MS2_GMS2
// The same log line, expanded in its caller.
template <class T> static __forceinline void WriteLogHere(class CLogString* pLog, int nLevel, int nCategory, const wchar_t* pszFormat, const T& value)
{
    const typename fmt::internal::ArgArray<1>::Type values = {MS2_GMS2_LOG_VALUE(value)};
    gms2_WriteLog(pLog, nLevel, nCategory, pszFormat, fmt::ArgList(fmt::internal::make_type(value), values));
}
#endif  // MS2_GMS2

// Game clock (commonfiles singleton 0x14086d260, mainsystem.cpp 0x141473280: current time in seconds).

// World service (singleton 0x1403ed2d0): the local player.
// The local player (a MyPC; only its gender and job getters are used here).
class Unk_EsPlayer : public PC
{
};
class Unk_EsWorld
{
public:
    // @0x1411b2740
    int FUN_1411b2740() { return m_n2ac; }                      // the field is being left
    char m_pad_00[0x2ac];
    int m_n2ac;                                                 // +0x2ac
};
NiAVObject* FUN_141b6ef70(egf::EntityID id);            // scene node of an entity

extern int DAT_1439ed00c;                               // effect cache enabled (reload when the file changed)

// ---------------------------------------------------------------------------------------------------------------
// CEffectParam

// @0x14119e920
bool CEffectParam::vfunc_3()
{
    return true;
}

// @0x14119e930
void CEffectParam::vfunc_4()
{
}

// @0x14119e940
bool CEffectParam::vfunc_7(Unk_EffectTarget* p)
{
    if (!m_bIgnoreOptimize && reinterpret_cast<NoticeMessage*>(p)->CanShow())
        return true;
    if (m_nGender != 2 && m_nGender != reinterpret_cast<NoticeMessage*>(p)->GetOwnerGender())
        return true;
    if (m_nJobCode != 0 && m_nJobCode != reinterpret_cast<NoticeMessage*>(p)->GetOwnerJobCode())
        return true;
    if (m_bOnlyCasterMyPC && p->m_nKind != 1)
        return true;
    if (m_bOnlyTargetMyPC && !reinterpret_cast<NoticeMessage*>(p)->IsMyPC())
        return true;
    return false;
}
MS2_REPLACE_METHOD(0x14119e940, CEffectParam, vfunc_7, 190, 0x83F8550E);

// ---------------------------------------------------------------------------------------------------------------
// CEffect

NiImplementRootRTTI(CEffect);   // .text$di 0x1400e7870

// @0x14119ea10
CEffect::CEffect()
{
    m_unk_18 = 0;
    m_dStartTime = 0;
    m_fDuration = 0;
    m_b2c = false;
    m_b2d = false;
    m_b2e = false;
    m_b2f = true;
}

// @0x14119eaa0
CEffect::~CEffect()
{
}

// @0x14119eae0
CEffectPtr CreateEffect(CEffectParam* pParam, Unk_EffectTarget* pTarget)
{
    reinterpret_cast<NoticeMessage*>(pTarget)->Bind();
    if (pParam->vfunc_7(pTarget))
        return 0;
    Unk_SkipCheck kCheck;
    kCheck.m_nRow = pParam->m_nType;
    kCheck.m_nCaster = pTarget->m_nKind;
    kCheck.m_n14 = pTarget->m_b30;
    kCheck.m_fViewDistance = -1.0f;
    switch (pParam->m_nType)
    {
    case kEffectNif:
        kCheck.m_fViewDistance = static_cast<CNifEffectParam*>(pParam)->m_fViewDistance;
        break;
    case kEffectSoundEvent:
    {
        float fDistance = static_cast<CSoundEventEffectParam*>(pParam)->m_fViewDistance;
        if (!IsNearlyEqual(fDistance, 0) && (pTarget->m_nKind == 5 /*GMS2 3*/ || pTarget->m_nKind == 6 /*GMS2 4*/))
            kCheck.m_fViewDistance = fDistance;
        GameObject* pOwner = reinterpret_cast<NoticeMessage*>(pTarget)->GetOwner();
        if (efd::ClassInfo::IsKindOf(pOwner ? pOwner->GetClassDesc() : NULL, 0x6200044))
        {
            Unk_EsPlayer* pPlayer = ((Unk_EsPlayer*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
            pTarget->m_spObject = FUN_141b6ef70(pPlayer->GetEntityID());
        }
        break;
    }
    }
    if (pTarget->m_spObject)
        kCheck.m_pos = static_cast<const efd::Point3&>(pTarget->m_spObject->GetTranslate());
    else if (pTarget->m_pXform)
        kCheck.m_pos = static_cast<const efd::Point3&>(pTarget->m_pXform->m_Translate);
    switch (pParam->m_nType)
    {
    case kEffectSoundEvent:
    case kEffectMonochrome:
    case kEffectRadialBlur:
    case kEffectVibrate:
    case kEffectCameraMove:
    case kEffectScreenMasking:
    case kEffectGaussianBlur:
    case kEffectPostShimmer:
        if (!pParam->m_bOffSkip && TSingleton<EffectSkipMgr>::GetInstance()->IsOutOfView(&kCheck))
            return 0;
    }
    CEffectPtr spEffect = pParam->vfunc_6();
    if (spEffect == 0)
        return 0;
    if (!spEffect->vfunc_3(pParam, pTarget))
        return 0;
    NiPoint3 kPos;
    if (spEffect->vfunc_8(&kPos) != 0)
    {
        kCheck.m_pos = static_cast<const efd::Point3&>(kPos);
        if (!pParam->m_bOffSkip && TSingleton<EffectSkipMgr>::GetInstance()->IsOutOfView(&kCheck))
        {
            spEffect->vfunc_7();
            return 0;
        }
    }
#ifndef MS2_GMS2
    if (spEffect->FUN_14119f400() && spEffect->IsLoop())
#else   // MS2_GMS2
    if (spEffect->m_b2f && spEffect->m_b2c)
#endif  // !MS2_GMS2
    {
#ifndef MS2_GMS2
        Unk_AchieveLog<CString>((class CLogString*)GetLogString(), 1, 0x133,
            L"Loop가 걸린 이펙트의 경우 명시적으로 해당 이펙트를 비활성화 시켜주어야 합니다[{0}]", spEffect->GetName());
#else   // MS2_GMS2
        {
            CString strName(spEffect->m_str10);
            WriteLogHere<CString>((class CLogString*)GetLogString(), 1, 0x133,
            L"Loop가 걸린 이펙트의 경우 명시적으로 해당 이펙트를 비활성화 시켜주어야 합니다[{0}]", strName);
        }
#endif  // !MS2_GMS2
        return 0;
    }
    return spEffect;
}
MS2_REPLACE(0x14119eae0, CreateEffect, 1452, 0x3B421B55);

// @0x14119f0b0
bool CEffect::vfunc_3(const CEffectParam* pParam, Unk_EffectTarget* pTarget)
{
    m_unk_18 = pTarget->m_nKind;
    m_b2f = pTarget->m_b34;
    double dStart = reinterpret_cast<NoticeMessage*>(pTarget)->GetTimestamp();
    if (dStart == 0.0)
        dStart = TSingleton<CMainSystem>::GetInstance()->GetGameTime();
    m_dStartTime = dStart + pParam->m_fStartDelay;
    m_fDuration = pParam->m_fDuration;
    m_b2c = pParam->m_b30;
    m_str10 = pParam->m_str20;
    return true;
}
MS2_REPLACE_METHOD(0x14119f0b0, CEffect, vfunc_3, 207, 0xBC10ED60);

// @0x14119f190
void CEffect::vfunc_4()
{
    m_b2e = true;
    m_b2d = false;
}

// @0x14119f1b0
void CEffect::vfunc_5()
{
    m_b2d = true;
}

// @0x14119f1d0
void CEffect::vfunc_6(float f)
{
    vfunc_5();
}

// @0x14119f200
void CEffect::vfunc_7()
{
    m_b2e = false;
}

// @0x14119f220
int CEffect::vfunc_8(void* p)
{
    return 0;
}

// @0x14119f240
bool CEffect::vfunc_9()
{
    if (m_b2d)
        return false;
    double dNow = TSingleton<CMainSystem>::GetInstance()->GetGameTime();
    if (!IsStarted() && m_dStartTime <= dNow)
        vfunc_4();
    bool bAlive;
    if (dNow > m_dStartTime + m_fDuration)
        bAlive = m_b2c;
    else
        bAlive = true;
    return bAlive;
}
MS2_REPLACE_METHOD(0x14119f240, CEffect, vfunc_9, 168, 0x62DB4484);

// @0x14119f2f0
void CEffect::vfunc_10(bool b)
{
}

// @0x14119f300
int CEffect::vfunc_11()
{
    if (m_b2c)
        return 0;
    return 1;
}

// @0x14119f330
CString CEffect::GetName() const
{
    return m_str10;
}

// @0x14119f380
float CEffect::GetDuration() const
{
    return m_fDuration;
}

// @0x14119f3a0
double CEffect::GetStartTime() const
{
    return m_dStartTime;
}

// @0x14119f3c0
bool CEffect::IsStarted() const
{
    return m_b2e;
}

// @0x14119f3e0
bool CEffect::IsLoop() const
{
    return m_b2c;
}

// @0x14119f400
bool CEffect::FUN_14119f400() const
{
    return m_b2f;
}

// ---------------------------------------------------------------------------------------------------------------
// CEffectData

// @0x14119f4b0
CEffectData::CEffectData()
    : m_params(10)
{
}

// @0x14119f500
CEffectData::~CEffectData()
{
}

// @0x14119f540
ATL::CAtlList<CEffectParamPtr>& CEffectData::GetParams()
{
    return m_params;
}

// @0x14119f560
void CEffectData::AddParam(CEffectParam* pParam)
{
    CEffectParamPtr spParam(pParam);
    m_params.AddTail(spParam);
}

// @0x14119f5c0
bool CEffectData::FUN_14119f5c0()
{
    return m_params.IsEmpty();
}

// @0x14119f5f0
bool CEffectData::HasIgnoreOptimizeParam()
{
    for (POSITION pos = m_params.GetHeadPosition(); pos != 0; m_params.GetNext(pos))
    {
        CEffectParam* pParam = m_params.GetAt(pos).get();
        if (pParam != 0 && pParam->m_bIgnoreOptimize)
            return true;
    }
    return false;
}
MS2_REPLACE_METHOD(0x14119f5f0, CEffectData, HasIgnoreOptimizeParam, 132, 0xF758D01F);

// @0x14119f680
bool CEffectData::AreAllParamsReady()
{
    for (POSITION pos = m_params.GetHeadPosition(); pos != 0; m_params.GetNext(pos))
    {
        CEffectParam* pParam = m_params.GetAt(pos).get();
        if (!pParam->vfunc_3())
            return false;
    }
    return true;
}
MS2_REPLACE_METHOD(0x14119f680, CEffectData, AreAllParamsReady, 134, 0x915D2990);

// @0x14119f710
void CEffectData::FUN_14119f710()
{
    for (POSITION pos = m_params.GetHeadPosition(); pos != 0; m_params.GetNext(pos))
    {
        CEffectParam* pParam = m_params.GetAt(pos).get();
        if (!pParam->vfunc_3())
            pParam->vfunc_4();
    }
}
MS2_REPLACE_METHOD(0x14119f710, CEffectData, FUN_14119f710, 144, 0xB9EA62CB);

// ---------------------------------------------------------------------------------------------------------------
// EffectDataManager

// @0x14119f7b0
EffectDataManager::EffectDataManager()
    : m_map(10)
{
}

// @0x14119f820
EffectDataManager::~EffectDataManager()
{
}

// @0x14119f870
CEffectDataPtr EffectDataManager::GetEffectData(CString strPath)
{
    CEffectDataPtr spData;
    ToLower(strPath);
    strPath.Replace("\\", "/");
    if (Unk_LockGuard guard = m_lock)
    {
    }
    else
    {
        if (DAT_1439ed00c != 0 && m_map.Lookup(strPath, spData))
        {
            if (!FUN_1401d1320(spData.operator->()))
                return spData;
        }
        spData = LoadEffectData(strPath);
        if (spData.get() != 0)
            m_map.SetAt(strPath, spData);
    }
    return spData;
}
MS2_REPLACE_METHOD(0x14119f870, EffectDataManager, GetEffectData, 482, 0xBC6A47F9);

// @0x14119fa60
void EffectDataManager::LoadEffectFiles()
{
    ATL::CAtlArray<CString> files;
    FindFiles(".xml", "./Data/Xml/Effect", files, "", false);
    __int64 nPrefix = CString("./data/xml/effect/").GetLength();
    for (unsigned int i = 0; i < files.GetCount(); i++)
    {
        const char* pszFile = files[i];
        GetEffectData(CString(pszFile + nPrefix));
    }
}
MS2_REPLACE_METHOD(0x14119fa60, EffectDataManager, LoadEffectFiles, 489, 0x37B27AE7);

// @0x14119fc50
CEffectDataPtr EffectDataManager::LoadEffectData(const CString& strPath)
{
    CString strFile;
    strFile = GetXmlPath("Effect", strPath);
    strFile.TrimLeft();
    strFile.TrimRight();
    TiXmlDocument doc;
    if (GetFileSystem()->LoadXmlFile(&doc, strFile, 0, true, false) == 0)
    {
        Unk_AchieveLog<CString>((class CLogString*)GetLogString(), 2, 0x13, L"파일을 읽을 수 없습니다 CEffectDataMgr[{0}]", strFile);
        return CEffectDataPtr(0);
    }
    TiXmlElement* pRoot = ((class TiXmlElement*)reinterpret_cast<Unk_XmlNode*>(&doc)->FirstChild("ms2"));
    if (pRoot == 0)
    {
        Unk_AchieveLog<CString>((class CLogString*)GetLogString(), 1, 0x13, L"xml 형식이 잘못 되었습니다[<ms2> {0}]", strFile);
        return CEffectDataPtr(0);
    }
    CEffectDataPtr spData(new CEffectData());
    spData->SetPath(strFile);
    TiXmlElement* pNode = ((class TiXmlElement*)((class Unk_XmlNode*)(pRoot))->FirstChild("effect"));
    if (pNode == 0)
        return CEffectDataPtr(0);
    for (; pNode != 0; pNode = ((class TiXmlElement*)((class Unk_XmlNode*)(pNode))->NextSibling("effect")))
    {
        CEffectParamPtr spParam = CreateEffectParam(strPath, pNode);
        if (spParam == 0)
        {
            Unk_AchieveLog<CString>((class CLogString*)GetLogString(), 1, 0x133, L"Effect Fail CreateParam:{0}", strFile);
#ifndef MS2_GMS2
            return CEffectDataPtr(0);
#else   // MS2_GMS2
            continue;
#endif  // !MS2_GMS2
        }
        spData->AddParam(spParam.get());
    }
    return spData->FUN_14119f5c0() ? CEffectDataPtr(0) : spData;
}
MS2_REPLACE_METHOD(0x14119fc50, EffectDataManager, LoadEffectData, 1389, 0x6E663D40);

// ---------------------------------------------------------------------------------------------------------------
// CEffectParam (load) and the factory

// @0x1411a01d0
CEffectParam::CEffectParam(int nType)
    : m_nType(nType)
{
    m_fStartDelay = 0;
    m_fDuration = 0;
    m_b30 = false;
    m_bOffSkip = false;
    m_bOnlyCasterMyPC = false;
    m_bOnlyTargetMyPC = false;
    m_nLodSkipLevel = 0;
    m_nGender = 2;
    m_nJobCode = 0;
    m_bIgnoreOptimize = false;
}

// @0x1411a0290
void CEffectParam::vfunc_1(TiXmlElement* pNode)
{
    XmlGetAttr((class TiXmlElement*)(pNode), "startDelay", reinterpret_cast<float&>(m_fStartDelay));
    XmlGetAttr((class TiXmlElement*)(pNode), "duration", reinterpret_cast<float&>(m_fDuration));
    XmlGetAttr((class TiXmlElement*)(pNode), "lodSkipLevel", reinterpret_cast<int&>(m_nLodSkipLevel));
    XmlGetAttr((class TiXmlElement*)(pNode), "loop", reinterpret_cast<bool&>(m_b30));
    XmlGetAttr((class TiXmlElement*)(pNode), "gender", reinterpret_cast<int&>(m_nGender));
    XmlGetAttr((class TiXmlElement*)(pNode), "jobCode", reinterpret_cast<unsigned int&>(m_nJobCode));
    XmlGetAttr((class TiXmlElement*)(pNode), "offSkip", reinterpret_cast<bool&>(m_bOffSkip));
    XmlGetAttr((class TiXmlElement*)(pNode), "onlyCasterMyPC", reinterpret_cast<bool&>(m_bOnlyCasterMyPC));
    XmlGetAttr((class TiXmlElement*)(pNode), "onlyTargetMyPC", reinterpret_cast<bool&>(m_bOnlyTargetMyPC));
    XmlGetAttr((class TiXmlElement*)(pNode), "ignoreOptimize", reinterpret_cast<bool&>(m_bIgnoreOptimize));
}
MS2_REPLACE_METHOD(0x1411a0290, CEffectParam, vfunc_1, 309, 0x17F2709B);

// @0x1411a03d0
bool CEffectParam::vfunc_2()
{
    if (!m_b30 && IsNearlyEqual(m_fDuration, 0))
    {
        switch (m_nType)
        {
        case kEffectMonochrome:
        case kEffectSwoosh:
        case kEffectStatus:
        case kEffectLight:
        case kEffectFog:
        case kEffectVibrate:
        case kEffectTextureOverride:
            Unk_AchieveLog<CString>((class CLogString*)GetLogString(), 1, 0x13, L"Loop가 False이고, Duration이 0 입니다[{0}]", m_str20);
            return false;
        }
    }
    return true;
}
MS2_REPLACE_METHOD(0x1411a03d0, CEffectParam, vfunc_2, 166, 0x0BBEBCDC);

// @0x1411a0480
bool CEffectParam::vfunc_5(int n)
{
    return true;
}

// @0x1411a04a0
CEffectPtr CEffectParam::vfunc_6()
{
    return 0;
}

// @0x1411a04e0
CEffectParamPtr CreateEffectParam(const CString& strName, TiXmlElement* pNode)
{
    int nType = 0;
    FUN_1411a16c0(pNode, "type", nType);
    CEffectParamPtr spParam;
    switch (nType)
    {
    case kEffectNif: spParam.AssignRaw(new CNifEffectParam()); break;
    case kEffectSoundEvent: spParam.AssignRaw(new CSoundEventEffectParam()); break;
    case kEffectSoundMusic: spParam.AssignRaw(new CSoundMusicEffectParam()); break;
    case kEffectMonochrome: spParam.AssignRaw(new MonochromeEffectParam()); break;
    case kEffectRadialBlur: spParam.AssignRaw(new RadialBlurEffectParam()); break;
    case kEffectWeather: spParam.AssignRaw(new WeatherEffectParam()); break;
    case kEffectSwoosh: spParam.AssignRaw(new CSwooshEffectParam()); break;
    case kEffectStatus: spParam.AssignRaw(new CStatusEffectParam()); break;
    case kEffectLight: spParam.AssignRaw(new CLightEffectParam()); break;
    case kEffectFog: spParam.AssignRaw(new CFogEffectParam()); break;
    case kEffectRandom: spParam.AssignRaw(new CRandomEffectParam()); break;
    case kEffectVibrate: spParam.AssignRaw(new CVibrateEffectParam()); break;
    case kEffectRibbon: spParam.AssignRaw(new CRibbonEffectParam()); break;
    case kEffectChaosLight: spParam.AssignRaw(new ChaosLightEffectParam()); break;
    case kEffectTextureOverride: spParam.AssignRaw(new TextureOverrideEffectParam()); break;
    case kEffectLightning: spParam.AssignRaw(new LightningEffectParam()); break;
    case kEffectCameraMove: spParam.AssignRaw(new CCameraMoveEffectParam()); break;
    case kEffectScreenMasking: spParam.AssignRaw(new ScreenMaskingEffectParam()); break;
    case kEffectGaussianBlur: spParam.AssignRaw(new GaussianBlurEffectParam()); break;
    case kEffectPostShimmer: spParam.AssignRaw(new PostShimmerEffectParam()); break;
    case kEffectBeam: spParam.AssignRaw(new CBeamEffectParam()); break;
    case kEffectAfterImage: spParam.AssignRaw(new CAfterImageEffectParam()); break;
    }
    if (spParam == 0)
        return CEffectParamPtr(0);
    spParam->m_str20 = strName;
    spParam->vfunc_1(pNode);
#ifndef MS2_GMS2
    if (!spParam->vfunc_2())
        return CEffectParamPtr(0);
#endif  // !MS2_GMS2
    return spParam;
}
MS2_REPLACE(0x1411a04e0, CreateEffectParam, 2620, 0x309C5D75);

// @0x1411a0f80
int ParseEffectType(const CString& strType)
{
    if (strType.IsEmpty())
        return kEffectNone;
    if (strType.CompareNoCase("nif") == 0)
        return kEffectNif;
    else if (strType.CompareNoCase("soundEvent") == 0)
        return kEffectSoundEvent;
    else if (strType.CompareNoCase("soundMusic") == 0)
        return kEffectSoundMusic;
    else if (strType.CompareNoCase("monochrome") == 0)
        return kEffectMonochrome;
    else if (strType.CompareNoCase("radialBlur") == 0)
        return kEffectRadialBlur;
    else if (strType.CompareNoCase("weather") == 0)
        return kEffectWeather;
    else if (strType.CompareNoCase("swoosh") == 0)
        return kEffectSwoosh;
    else if (strType.CompareNoCase("status") == 0)
        return kEffectStatus;
    else if (strType.CompareNoCase("light") == 0)
        return kEffectLight;
    else if (strType.CompareNoCase("fog") == 0)
        return kEffectFog;
    else if (strType.CompareNoCase("random") == 0)
        return kEffectRandom;
    else if (strType.CompareNoCase("vibrate") == 0)
        return kEffectVibrate;
    else if (strType.CompareNoCase("ribbon") == 0)
        return kEffectRibbon;
    else if (strType.CompareNoCase("chaoslight") == 0)
        return kEffectChaosLight;
    else if (strType.CompareNoCase("textureoverride") == 0)
        return kEffectTextureOverride;
    else if (strType.CompareNoCase("lightning") == 0)
        return kEffectLightning;
    else if (strType.CompareNoCase("cameraMove") == 0)
        return kEffectCameraMove;
    else if (strType.CompareNoCase("screenMasking") == 0)
        return kEffectScreenMasking;
    else if (strType.CompareNoCase("gaussianBlur") == 0)
        return kEffectGaussianBlur;
    else if (strType.CompareNoCase("postShimmer") == 0)
        return kEffectPostShimmer;
    else if (strType.CompareNoCase("beam") == 0)
        return kEffectBeam;
    else if (strType.CompareNoCase("afterImage") == 0)
        return kEffectAfterImage;
#undef MS2_THIS_FILE
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\effectdatamanager.cpp"
    MS2_ASSERT_AT(0x50, 0);
#undef MS2_THIS_FILE
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\effectservice.cpp"
    return kEffectNone;
}
MS2_REPLACE(0x1411a0f80, ParseEffectType, 770, 0x21CB09DD);

// @0x1411a12f0
CString GetEffectTypeName(int nType)
{
    switch (nType)
    {
    case kEffectNif: return "nif";
    case kEffectSoundEvent: return "SoundEvent";
    case kEffectSoundMusic: return "SoundMusic";
    case kEffectMonochrome: return "Monochrome";
    case kEffectRadialBlur: return "RadialBlur";
    case kEffectWeather: return "Weather";
    case kEffectSwoosh: return "Swoosh";
    case kEffectStatus: return "Status";
    case kEffectLight: return "Light";
    case kEffectFog: return "Fog";
    case kEffectRandom: return "Random";
    case kEffectVibrate: return "Vibrate";
    case kEffectRibbon: return "Ribbon";
    case kEffectChaosLight: return "ChaosLight";
    case kEffectTextureOverride: return "TextureOverride";
    case kEffectLightning: return "Lightning";
    case kEffectCameraMove: return "CameraMove";
    case kEffectScreenMasking: return "ScreenMasking";
    case kEffectBeam: return "Beam";
    case kEffectAfterImage: return "AfterImage";
    default: return "NULL";
    }
}
MS2_REPLACE(0x1411a12f0, GetEffectTypeName, 884, 0x97B11DA4);

// @0x1411a16c0
#undef MS2_THIS_FILE
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\commonfiles\\tinyxmlhelper.h"
int FUN_1411a16c0(TiXmlElement* pNode, const char* pszName, int& nType)
{
    if (FALSE)
    {
        MS2_ASSERT_AT(0xfa, FALSE);
        return 2;
    }
    CString strType;
    int nResult = XmlGetAttr((class TiXmlElement*)(pNode), pszName, strType);
    if (nResult != 0)
        return nResult;
    nType = ParseEffectType(strType);
    return nResult;
}
MS2_REPLACE(0x1411a16c0, FUN_1411a16c0, 188, 0x12156597);

// The first CU's UCRT memcpy_s copy (unreferenced, 0x1411a3170) closes its COMDAT tail.
__declspec(selectany) extern errno_t(__cdecl* const ms2_effectDataMemcpyS)(void*, size_t, const void*, size_t) = &memcpy_s;

#undef MS2_THIS_FILE
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\effectservice.cpp"

// ======== second CU: EffectNode ========
#include "effectdummy.h"

// The ground probe: physxhelper.h's Unk_RayCastInfo / CPhysXHelper::RayCastFixedDirection with efd::Point3 points.
struct Unk_RayCastInfo
{
    Unk_RayCastInfo();                                        // 0x140ad4440
    efd::Point3 m_origin;                                       // +0x00
    efd::Point3 m_dir;                                          // +0x0c
    float m_maxDist;                                            // +0x18
    int /*GMS2 unsigned*/ m_groups;                                               // +0x1c
    void* m_20;
    void* m_28;
    class Unk_EffNodeEntity* m_hitEntity;                       // +0x30
    void* m_hitActor;
    void* m_hitShape;
    float m_hitDist;                                            // +0x48
    efd::Point3 m_hitPoint;                                     // +0x4c
    efd::Point3 m_hitNormal;                                    // +0x58
};
MS2_CHECK_SIZE(Unk_RayCastInfo, 0x68);
class Unk_EffNodeEntity
{
public:
};
class CPhysXHelper
{
public:
    int RayCastFixedDirection(const Vector3& kFrom, Vector3& kHit, Unk_RayCastInfo* pInfo, float fMaxDist,   // C3: physxhelper.h (0x14168a310)
                      Vector3* pNormal, int nMask);
};
class Unk_AvPhysicsSvc* GetPhysXHelper();   // C3: was GetPhysXHelper

const NiRTTI EffectNode::ms_RTTI("EffectNode", &LightUnaffectedNode::ms_RTTI);

// @0x1411a32c0
NiObject* EffectNode::CreateClone(NiCloningProcess& kCloning)
{
    EffectNode* pkClone = new (efd::MemHint(efd::MemHint::NONE)) EffectNode(m_bUpdateEffects, m_bTemplate);
    CopyMembers(pkClone, kCloning);
    return pkClone;
}

// @0x1411a3380
void EffectNode::CopyMembers(EffectNode* pkDest, NiCloningProcess& kCloning)
{
    if (pkDest == 0)
        return;
    LightUnaffectedNode::CopyMembers(pkDest, kCloning);
    if (m_spMovement.get())
        pkDest->SetMovement(m_spMovement->Clone());
    pkDest->m_unk_17c = m_unk_17c;
    pkDest->m_bApplyLocalScale = m_bApplyLocalScale;
    pkDest->m_bApplyWorldTransform = m_bApplyWorldTransform;
    pkDest->SetRotationTarget(m_pTarget);
    pkDest->SetTranslation(m_kTranslate);
    pkDest->SetRotation(m_kRotate);
    pkDest->SetOnGround(m_bOnGround);
}
MS2_REPLACE_METHOD(0x1411a3380, EffectNode, CopyMembers, 291, 0xCB6031CB);

// @0x1411a34b0
EffectNode::EffectNode(bool bUpdateEffects, bool bTemplate)
    : LightUnaffectedNode(bUpdateEffects, bTemplate), m_pTarget(0), m_bApplyWorldTransform(0), m_bApplyLocalScale(1),
      m_bOnGround(0), m_kTranslate(0.0f, 0.0f, 0.0f), m_unk_17c(1), m_spMovement(0)
{
    m_kRotate.MakeIdentity();
}

// @0x1411a35b0
EffectNode::EffectNode(const CEffectDummy& kDummy)
    : LightUnaffectedNode(true, false), m_pTarget(0), m_bOnGround(0), m_unk_17c(2), m_spMovement(0)
{
    {
        NiFixedString kName(kDummy.GetName());
        SetName(kName);
    }
    ApplyDummy(kDummy);
}

// @0x1411a36b0
EffectNode::~EffectNode()
{
    m_spMovement = 0;
}

// @0x1411a3720
void EffectNode::UpdateWorldData()
{
    if (m_pkParent != 0) {
        NiTransform kParent = m_pkParent->GetWorldTransform();
        if (!m_bApplyLocalScale)
            kParent.m_fScale = 1.0f;
        if (m_bApplyWorldTransform) {
            NiPoint3 kUp(0.0f, 0.0f, m_kTranslate.z);
            NiPoint3 kPlane(m_kTranslate.x, m_kTranslate.y, 0.0f);
            NiMatrix3 kInv;
            m_pkParent->GetWorldRotate().Inverse(kInv);
            m_kLocal.m_Translate = kInv * kUp;
            m_kWorld = kParent * m_kLocal;
            m_kWorld.m_Rotate = m_kRotate;
            if (m_pTarget != 0) {
                m_kWorld.m_Rotate = m_pTarget->GetWorldRotate() * m_kWorld.m_Rotate;
                NiPoint3 kOffset = m_pTarget->GetWorldRotate() * kPlane;
                m_kWorld.m_Translate.x += kOffset.x;
                m_kWorld.m_Translate.y += kOffset.y;
            }
        } else {
            m_kWorld = kParent * m_kLocal;
        }
    } else {
        m_kWorld = m_kLocal;
    }
    if (m_spMovement.get()) {
        double dTime = TSingleton<CMainSystem>::GetInstance()->GetDeltaTime();
        m_kWorld = m_spMovement->UpdateMovement(dTime, m_kWorld);
    }
    if (m_bOnGround) {
        Unk_RayCastInfo kInfo;
        efd::Point3 kHit;
        if (((class CPhysXHelper*)GetPhysXHelper())->RayCastFixedDirection(*reinterpret_cast<const Vector3*>(&static_cast<const NiPoint3&>(m_kWorld.m_Translate + NiPoint3(0.0f, 0.0f, 60.0f))), reinterpret_cast<Vector3&>(kHit), &kInfo, 0, 0, 0)) {
            m_kWorld.m_Translate = kHit;
            m_kWorld.m_Translate.z += 1.0f;
            if (kInfo.m_hitEntity != 0) {
                unsigned short nKind = 0;
                reinterpret_cast<egf::Entity*>(kInfo.m_hitEntity)->GetPropertyValue<unsigned short>(0xada5c5d2, nKind);
                if (nKind == 8)
                    m_kWorld.m_Translate.z += 50.0f;
            }
        }
    }
    if (m_spCollisionObject)
        m_spCollisionObject->UpdateWorldData();
}
MS2_REPLACE_METHOD(0x1411a3720, EffectNode, UpdateWorldData, 1407, 0xA6E76FBE);

// @0x1411a3cb0
void EffectNode::ApplyDummy(const CEffectDummy& kDummy)
{
    m_bApplyWorldTransform = kDummy.m_bApplyWorldTransform;
    m_bApplyLocalScale = kDummy.m_bApplyLocalScale;
    SetTranslation(reinterpret_cast<const NiPoint3&>(kDummy.GetTranslate()));
    SetScale(kDummy.m_fScale);
    m_kRotate.FromEulerAnglesXYZ(kDummy.m_vRotation.x * 3.1415927f / 180.0f, kDummy.m_vRotation.y * 3.1415927f / 180.0f,
                                 kDummy.m_vRotation.z * 3.1415927f / 180.0f);
    SetRotation(m_kRotate);
}
MS2_REPLACE_METHOD(0x1411a3cb0, EffectNode, ApplyDummy, 244, 0x5441C62C);

// @0x1411a3db0
void EffectNode::SetMovement(INodeMovement* pMovement) { m_spMovement.AssignRaw(pMovement); }
MS2_REPLACE_METHOD(0x1411a3db0, EffectNode, SetMovement, 43, 0x3153449B);

// @0x1411a3fa0
void EffectNode::SetOnGround(int bOnGround) { m_bOnGround = bOnGround; }
MS2_REPLACE_METHOD(0x1411a3fa0, EffectNode, SetOnGround, 25, 0xA75DD37E);

// @0x1411a3fc0
const NiRTTI* EffectNode::GetRTTI() const { return &ms_RTTI; }

// @0x1411a3fd0
void EffectNode::SetRotationTarget(NiAVObject* pTarget)
{
    if (pTarget != this)
        m_pTarget = pTarget;
}
MS2_REPLACE_METHOD(0x1411a3fd0, EffectNode, SetRotationTarget, 40, 0xF6CFED15);

// @0x1411a4000
void EffectNode::SetRotation(const NiMatrix3& kRot)
{
    m_kLocal.m_Rotate = kRot;
    m_kRotate = m_kLocal.m_Rotate;
}
MS2_REPLACE_METHOD(0x1411a4000, EffectNode, SetRotation, 64, 0x244D07F7);

// @0x1411a4040
void EffectNode::SetTranslation(const NiPoint3& kPos) { m_kLocal.m_Translate = m_kTranslate = kPos; }
MS2_REPLACE_METHOD(0x1411a4040, EffectNode, SetTranslation, 60, 0xFFB13170);

// ======== second CU: CEffectService ========
#include "ms2/commonfiles/timeutil.h"
#include "ms2/placeholder/clientconstants.h"
#include "soundservice.h"
CSoundService* GetSoundService();                                // the sound service
#include "pendingeffect.h"
#include "raindroponcubeemitter.h"
#include "afterimageitem.h"
#include <efd/MessageService.h>
#include <egf/EntityChangeMessage.h>
#include <egf/EntityManager.h>
#include <ecr/SceneGraphService.h>
#include <ecr/RenderService.h>
#include <ecr/LightService.h>
#include <NiRenderObject.h>
#include <NiPSParticleSystem.h>
#include "ms2/client/ms2/gameobject.h"
#include "ms2/commonfiles/crashmanager.h"
#include "ms2/placeholder/tfunctor_search.h"
#include "ms2/client/ms2/ms2scenegraphservice.h"
#include "ms2/client/ms2/camera.h"
#include "ms2/client/ms2/soundeventmgr.h"
#include "ms2/placeholder/cgameeventvaluemanager.h"
#include "ms2/commonfiles/gameeventvalue.h"
#include "ms2/commonfiles/gameeventcontext.h"
#include "ms2/client/ms2/fielddatacli.h"
#include "ms2/client/ms2/soundproperty.h"
#include "ms2/placeholder/cooltimemanager.h"
#include "ms2/placeholder/cgameoption.h"
#include "ms2/client/ms2/pcbase.h"  // C3: PCBase (efd::DynamicCast<PCBase, GameObject>)
namespace FMOD { class EventGroup; }

void* GetActiveCamera();   // C3: was GetActiveCamera
template <class A, class B> void Unk_SkillTableLog(class CLogString*, int, int, const wchar_t*, const A&, const B&);   // C3: was FUN_140ab1290
void Unk_140657820();                                           // invalid call of an empty Delegate
// @0x1411b0e30
template <> inline void Delegate<void(unsigned int, CString, bool)>::operator()(unsigned int nId, CString strName, bool b) const
{
#ifndef MS2_GMS2
    if (m_pImpl == 0)
        Unk_140657820();
    m_pImpl->vfunc_2(nId, strName, b);
#else   // MS2_GMS2
    return m_pImpl->vfunc_2(nId, strName, b);
#endif  // !MS2_GMS2
}
// CooltimeManager (placeholder/cooltimemanager.h), viewed through the call made here. Its singleton slot (0x143ab6718)
// is the one TSingleton<CooltimeManager>::s_instance every CooltimeManager user shares (a TSingleton<CCooltimeManager>
// of its own would be a second copy).
class CooltimeManager;
class CCooltimeManager
{
public:
    static CCooltimeManager* GetInstance()
    { return reinterpret_cast<CCooltimeManager*>(TSingleton<CooltimeManager>::s_instance); }
};
extern int DAT_143ae2b30;                                       // 1: the scene is split over several effect roots
efd::MessageService* GetMessageService();
// The field sound callback (strName, strArg) -> sound id.
typedef TFunctor<unsigned int, ParamList<const CString&, ParamList<const CString&, EmptyParam> > > Unk_EsSoundFunctor;
class GFxManager { public: void SetSoundCallback(Unk_EsSoundFunctor fn); };   // C3: member view (gfxmanager.h), the field sound callback
class Unk_AltStringMgr* GetGFxManager();
class Unk_ResourceMgr* GetNifLoadingService();   // C3: was GetNifLoadingService
#ifndef MS2_GMS2
int Clamp(int n, int nMin, int nMax);                  // clamp
#else   // MS2_GMS2
static inline int Clamp(int n, int nMin, int nMax)
{
    int nLow = n > nMin ? n : nMin;
    return nLow < nMax ? nLow : nMax;
}
#endif  // !MS2_GMS2
struct Unk_EsOptionData
{
    char m_pad_00[0x12];
    bool m_bHide12;                                             // +0x12 hides type-4 effects
    bool m_bHide13;                                             // +0x13 hides type-2 effects
};
// The voice gender option (+0xe4 of the game option).
struct Unk_SoundFlag;
int IsJobSoundDisabled(Unk_SoundFlag* pFlag);                        // nonzero: the female voices
// @0x1411b1f30
Unk_SoundFlag* CGameOption::FUN_1411b1f30() { return &m_soundChar; }
// The client config (FUN_1401d31f0, declared void* in postprocesseffect.h): sky object files at +0x208, area effect files at +0x3c0.
struct Unk_EsConfig
{
    char m_pad_000[0x208];
    CString m_strSky208;                          // +0x208
    CString m_strSky210;                          // +0x210
    CString m_strSky218;                          // +0x218
    CString m_strSky220;                          // +0x220
    CString m_strSky228;                          // +0x228
    CString m_strSky230;                          // +0x230
    CString m_strSky238;                          // +0x238
    char m_pad_240[0x180];
    CString m_strArea3c0;                                       // +0x3c0
    CString m_strArea3c8;
    CString m_strArea3d0;
    CString m_strArea3d8;
    CString m_strArea3e0;
    CString m_strArea3e8;
    CString m_strArea3f0;
};
// The camera (FUN_1409478c0) and its target.
class Unk_EsCamera : public CameraMgr
{
};
CString FUN_1401d4330(const wchar_t* psz, int n);              // wide to multi-byte
// Depth-first walker over a scene graph (0x30 bytes; unrecovered class, same as util.cpp).
#ifndef MS2_GMS2
class Unk_NodeQueue
{
public:
    Unk_NodeQueue(NiAVObject* pkRoot);                          // 0x14098cb80
    ~Unk_NodeQueue();                                         // 0x14098cf00
    NiAVObject* Next(bool bDescend);                            // 0x14098e0d0
private:
    void* m_pad_00; void* m_pad_08; void* m_pad_10; void* m_pad_18; void* m_pad_20; void* m_pad_28;
};
#else   // MS2_GMS2
#include "ms2/placeholder/nodequeue_gms2.h"
#endif  // !MS2_GMS2
typedef Unk_NodeQueue Unk_SceneWalker;   // C3: was a local stand-in for Unk_NodeQueue
MS2_CHECK_SIZE(Unk_SceneWalker, 0x30);
// Objects with a "fade" virtual (slot 41).
class Unk_EsFadeObject
{
public:
    virtual void vfunc_0(); virtual void vfunc_1(); virtual void vfunc_2(); virtual void vfunc_3();
    virtual void vfunc_4(); virtual void vfunc_5(); virtual void vfunc_6(); virtual void vfunc_7();
    virtual void vfunc_8(); virtual void vfunc_9(); virtual void vfunc_10(); virtual void vfunc_11();
    virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14(); virtual void vfunc_15();
    virtual void vfunc_16(); virtual void vfunc_17(); virtual void vfunc_18(); virtual void vfunc_19();
    virtual void vfunc_20(); virtual void vfunc_21(); virtual void vfunc_22(); virtual void vfunc_23();
    virtual void vfunc_24(); virtual void vfunc_25(); virtual void vfunc_26(); virtual void vfunc_27();
    virtual void vfunc_28(); virtual void vfunc_29(); virtual void vfunc_30(); virtual void vfunc_31();
    virtual void vfunc_32(); virtual void vfunc_33(); virtual void vfunc_34(); virtual void vfunc_35();
    virtual void vfunc_36(); virtual void vfunc_37(); virtual void vfunc_38(); virtual void vfunc_39();
    virtual void vfunc_40();
    virtual void SetFadeValue(float fValue);                    // slot 41
};

// The application service (class id 0x06100001, physxhelper.cpp); only its dependency id is used here.
#include "ms2/client/ms2/ms2.h"   // C3: MS2 (CLASS_ID 0x06100001), the service AddDependency<> is instantiated on
// egfPhysX::SceneService (kCLASSID_SceneService; its header pulls in PhysX).
struct Unk_EsSceneService { static const efd::ClassID CLASS_ID = 0x07001008; };

// @0x1400e7a30
EE_IMPLEMENT_CONCRETE_CLASS_INFO(CEffectService);
#ifndef MS2_HOOK_DLL
// @0x1400e7a50
EE_HANDLER_WRAP(CEffectService, FUN_1411a7330, egf::EntityChangeMessage, 8196);
// @0x1400e7ab0
EE_HANDLER_WRAP(CEffectService, FUN_1411a7000, egf::EntityChangeMessage, 8253);
// @0x1400e7b10
EE_HANDLER_WRAP(CEffectService, OnEntityRemoved, egf::EntityChangeMessage, 8254);
#endif
// The second CU's copy of header_statics_a.h (@0x1400e7b70 sort names, @0x1400e7c30 skill, @0x1400e7c60 stun), then
// its own statics, then the rest of the header (@0x1400e7cc0 the null handle, @0x1400e7ce0 the condition table).
static CString s_strSortTypeNames2[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static CString s_strSkill2 = "skill";
static CString s_strStun2 = "stun";
// @0x1400e7c90
static const efd::Category s_catEffectChannel(efd::UniversalID::ECU_Any, 0xfff, 0x07f00004);
#include <egf/EntityID.h>   // B22: was class Unk_BuddyHandle (ctor 0x1401cd100 = egf::EntityID(efd::UInt64))
static egf::EntityID s_dat_143ad1638(0);
static Unk_1402a9d70 s_unk1402a9d70b(17, 0.75f, 0.25f, 2.25f, 10);

int Unk_EsEffectGroup::m_sTotalEffectCount = 0;

// @0x1411a42b0
void Unk_EsEffectGroup::ClearEffects()
{
    EffectSkipMgr* pSkip = TSingleton<EffectSkipMgr>::GetInstance();
    for (std::list<CEffectPtr>::iterator it = m_listEffects.begin(); it != m_listEffects.end(); ++it) {
        pSkip->RemoveCount((*it)->GetName());
        (*it)->vfunc_7();
    }
    m_sTotalEffectCount -= m_listEffects.size();
    MS2_ASSERT_AT(0x5b, m_sTotalEffectCount >= 0);
    m_listEffects.clear();
}
MS2_REPLACE_METHOD(0x1411a42b0, Unk_EsEffectGroup, ClearEffects, 325, 0x1C4B21DE);

inline TSingleton<CEffectService>::TSingleton() { s_instance = static_cast<CEffectService*>(this); }

// Not in the hook DLL: MS2::RegisterServices (hooked) must build the exe object (exe vtable; unhooked virtuals stay exe).
#ifndef MS2_HOOK_DLL
// @0x1411a4400
CEffectService::CEffectService()
    : m_spRoot(0), m_bEnabled(true), m_listTracked(10), m_listLooping(10), m_spF8(0), m_spRain(0), m_unk_128(1),
      m_bAreaEffect(false), m_unk_130(0), m_list140(10), m_unk_170(0), m_unk_188(3)
{
    m_nTick = GetTickCountMs2();
}
#endif

// @0x1411a4650
CEffectService::~CEffectService()
{
}

#ifdef MS2_GMS2
class Unk_LaunchOptions
{
public:
    bool IsEffectPendingLoad();
};
Unk_LaunchOptions* GetLaunchOptions();
class CPet
{
public:
    class PCBase* FUN_140b10360();                              // the owner when it is the player
    class PCBase* GetOwnerPC();                                 // the owner
};
#endif  // MS2_GMS2

// @0x1411a47e0
const char* CEffectService::GetDisplayName() const
{
    return "EffectService";
}
MS2_REPLACE_METHOD(0x1411a47e0, CEffectService, GetDisplayName, 13, 0x9D4B06A7);

// @0x1411a4800
bool FUN_1411a4800(const CString& strName, int nArg)
{
    if (strName.IsEmpty())
        return true;
    CEffectDataPtr spData = TSingleton<EffectDataManager>::GetInstance()->GetEffectData(strName);
    if (spData == 0)
        return false;
    bool bError = false;
    for (POSITION pos = spData->GetParams().GetHeadPosition(); pos != 0; spData->GetParams().GetNext(pos)) {
        if (!spData->GetParams().GetAt(pos).get()->vfunc_5(nArg))
            bError = true;
    }
    if (bError)
        Unk_AchieveLog<CString>((class CLogString*)GetLogString(), 1, 0x13, L"CEffectService::PreLoad Found Error effectID:{0}", strName);
    return true;
}
MS2_REPLACE(0x1411a4800, FUN_1411a4800, 405, 0x3BC9D76A);

// @0x1411a49a0
// Takes the name by value and does nothing (no caller in the exe; name invented).
void FUN_1411a49a0(CString strName)
{

#ifdef MS2_GMS2
    // The global client loads every effect file of the folder here, unless the start option asks for loading on demand.
    if (GetLaunchOptions()->IsEffectPendingLoad())
        return;
    ATL::CAtlArray<CString> files;
    FindFiles(".xml", strName, files, "", false);
    __int64 nPrefix = CString("./data/xml/effect/").GetLength();
    for (unsigned int i = 0; i < files.GetCount(); i++)
    {
        const char* pszFile = files[i];
        FUN_1411a4800(CString(pszFile + nPrefix), 1);
    }
#endif  // MS2_GMS2
}

// @0x1411a49c0
unsigned CEffectService::FUN_1411a49c0(Unk_EffectTarget& kTarget)
{
    kTarget.m_b34 = false;
    return InsertEffect(kTarget);
}
MS2_REPLACE_METHOD(0x1411a49c0, CEffectService, FUN_1411a49c0, 43, 0xA316FB5D);

#ifdef MS2_GMS2
// The option that hides the effects of other players' pets. The global client has no own effect kind for pets, so it looks
// the actor up: a pet with an owner that is not the player's own.
static __forceinline bool IsHiddenPetEffect(NoticeMessage& kTarget)
{
    if (!reinterpret_cast<Unk_EsOptionData*>(TSingleton<CGameOption>::GetInstance()->GetStatus())->m_bHide12)
        return false;
    CPet* pPet = (CPet*)WorldService::GetInstance()->FindPetById(kTarget.GetActor());
    if (pPet == 0)
        return false;
    return pPet->FUN_140b10360() == 0 && pPet->GetOwnerPC() != 0;
}
#endif  // MS2_GMS2

// @0x1411a4a00
unsigned CEffectService::InsertEffect(Unk_EffectTarget& kTarget)
{
    if (!IsEnabled())
        return 0;
    if (kTarget.m_strName.IsEmpty())
        return 0;
#ifndef MS2_GMS2
    if (!IsEffectTypeVisible(kTarget.m_nKind))
        return 0;
#endif  // !MS2_GMS2
    EffectSkipMgr* pSkip = TSingleton<EffectSkipMgr>::GetInstance();
    if (pSkip->CanPlay(kTarget.m_strName))
        return 0;

#ifdef MS2_GMS2
    if (IsHiddenPetEffect(reinterpret_cast<NoticeMessage&>(kTarget)))
        return 0;
#endif  // MS2_GMS2
    CEffectDataPtr spData = TSingleton<EffectDataManager>::GetInstance()->GetEffectData(kTarget.m_strName);
#ifndef MS2_GMS2
    if (!spData)
        return 0;
#else   // MS2_GMS2
    if (!spData)
    {
        Unk_AchieveLog<CString>((class CLogString*)GetLogString(), 2, 0x133, L"can't find effect [{0}]", kTarget.m_strName);
        return 0;
    }
#endif  // !MS2_GMS2
    unsigned nId = NextEffectId();

#ifdef MS2_GMS2
    // an effect waits for its resources only with the start option; without it everything was loaded at the start
    if (GetLaunchOptions()->IsEffectPendingLoad())
#endif  // MS2_GMS2
    if (!spData->AreAllParamsReady()) {
        // not loaded yet: queue the request until its resources are ready
        reinterpret_cast<NoticeMessage&>(kTarget).Stamp();
        MS2Ptr<PendingEffect> spPending(new PendingEffect(nId));
        spPending.operator->()->Init(reinterpret_cast<MS2Ptr<Unk_PeEffectSet>&>(spData), reinterpret_cast<const NoticeMessage&>(kTarget));
        m_listPending.push_back(spPending);
        return nId;
    }
    Unk_EsEffectGroup* pGroup = FUN_1411aac40(nId);
    pGroup->SetName(kTarget.m_strName);
    int nCount = 0;
    for (POSITION pos = spData->GetParams().GetHeadPosition(); pos != 0; spData->GetParams().GetNext(pos)) {
        CEffectParam* pParam = spData->GetParams().GetAt(pos).get();
        CEffectPtr spEffect = CreateEffect(pParam, &kTarget);
        if (spEffect == 0)
            continue;
        pGroup->AddEffect(spEffect);
        nCount++;
    }
    if (nCount == 0)
        return 0;
    pSkip->AddCount(kTarget.m_strName);
    if (((void*)GetLogString()) != 0)
#ifndef MS2_GMS2
        Unk_SkillTableLog<unsigned, CString>(GetLogString(), 0xc, 0x133, L"InsertEffect OID[{0}] Name[{1}]", nId, kTarget.m_strName);
#else   // MS2_GMS2
        ;
#endif  // !MS2_GMS2
#ifndef MS2_GMS2
    FUN_1411ab010(kTarget.m_strName);
#endif  // !MS2_GMS2
    if (!reinterpret_cast<Delegate<void(unsigned int, CString, bool)>&>(reinterpret_cast<NoticeMessage&>(kTarget).GetCallback()).IsNull())
        reinterpret_cast<Delegate<void(unsigned int, CString, bool)>&>(reinterpret_cast<NoticeMessage&>(kTarget).GetCallback())(nId, kTarget.m_strName, true);
    return nId;
}
MS2_REPLACE_METHOD(0x1411a4a00, CEffectService, InsertEffect, 1332, 0x9B8A2A0F);

// @0x1411a4f40
unsigned CEffectService::PlayVoiceAt(CString strName, const NiPoint3& kPos)
{
    if (strName.IsEmpty())
        return 0;
    NiTransform kXform;
    kXform.m_fScale = 1.0f;
    kXform.MakeIdentity();
    kXform.m_Translate = static_cast<const efd::Point3&>(kPos);
    unsigned nId = FUN_1411a5110("ms2sound/sound/voice", strName, "", 0, &kXform, 1.0f, 0);
    return nId;
}


#ifdef MS2_GMS2
// Common::Constants::Value<float>::Get, built into the caller.
static __forceinline float ReadConstant(Common::Constants::Value<float>& kValue)
{
    if (!kValue.m_defined)
        kValue.Error("constants is not set");
    return kValue.m_value;
}
#endif  // MS2_GMS2
// @0x1411a5110
unsigned CEffectService::FUN_1411a5110(CString strCategory, CString strName, CString strExtra, int nKind,
    NiTransform* pXform, float fVolume, int nOwner)
{
    if (!IsEnabled())
        return 0;
#ifndef MS2_GMS2
    if (!IsEffectTypeVisible(nKind))
        return 0;
#endif  // !MS2_GMS2
    if (pXform != 0) {
        Unk_SkipCheck kCheck;
        kCheck.m_nRow = 2;
        kCheck.m_nCaster = nKind;
        kCheck.m_pos = static_cast<const efd::Point3&>(pXform->m_Translate);
        if (TSingleton<EffectSkipMgr>::GetInstance()->IsOutOfView(&kCheck))
            return 0;
    }
#ifndef MS2_GMS2
    float fScale = nKind == 3 ? static_cast<Client::Constants*>(GetClientConstants())->VolumeOtherPc.Read() : 1.0f;
#else   // MS2_GMS2
    float fScale = nKind == 2 ? ReadConstant(static_cast<Client::Constants*>(GetClientConstants())->VolumeOtherPc) : 1.0f;
#endif  // !MS2_GMS2
    ToLower(strCategory);
    MS2Ptr<CSoundEventEffectParam> spParam = CreateSoundEventEffectParam(strName, strCategory, fScale * fVolume, strExtra);
    NoticeMessage kTarget;   // C3: was Unk_EffectTarget
    ((Unk_EffectTarget&)(kTarget)).m_pXform = pXform;
    kTarget.SetObjectCode(nOwner);
    ((Unk_EffectTarget&)(kTarget)).m_nKind = nKind;
    ((Unk_EffectTarget&)(kTarget)).m_b34 = true;
    CEffectPtr spEffect = CreateEffect(spParam, &((Unk_EffectTarget&)(kTarget)));
    if (spEffect == 0)
        return 0;
    unsigned nId = NextEffectId();
    Unk_EsEffectGroup* pGroup = FUN_1411aac40(nId);
    pGroup->SetName(strName);
    pGroup->AddEffect(spEffect);
    return nId;
}

// @0x1411a5580
unsigned CEffectService::PlayHitSound(int nA, int nB, int nKind, NiPoint3 kPos, float fVolume)
{
    unsigned nHit = TSingleton<SoundPropertyMgr>::GetInstance()->GetHitSound(nA, nB);
    if (nHit != 0) {
        NiTransform kXform;
        kXform.m_fScale = 1.0f;
        kXform.m_Rotate.MakeIdentity();
        kXform.m_Translate = static_cast<const efd::Point3&>(kPos);
        CString strName;
        strName.Format("%08d", nHit);
        return FUN_1411a5110("ms2sound/sound/attack/hit", strName, "", nKind, &kXform, fVolume, 0);
    }
    return 0;
}

// @0x1411a5770
unsigned CEffectService::PlayEventVoice(int nId, GameObject* pActor)
{
    Unk_EventVoice kVoice;
    if (TSingleton<SoundPropertyMgr>::GetInstance()->GetEventVoice(nId, pActor, &kVoice)) {
        CString strName;
        if (IsJobSoundDisabled(TSingleton<CGameOption>::GetInstance()->FUN_1411b1f30()))
            strName = kVoice.m_strRestoreSoundId;
        else
            strName = kVoice.m_strSoundId;
        if (!strName.IsEmpty()) {
            int nKind = WorldService::GetInstance()->GetObjectKind(reinterpret_cast<Unk_WsC_GameObj*>(pActor));
            if (kVoice.m_bOnlyCasterMyPC && nKind != 1)
                return 0;
            NiTransform kXform;
            kXform.m_fScale = 1.0f;
            kXform.MakeIdentity();
            kXform.m_Translate = static_cast<const efd::Point3&>(pActor->vfunc_18());
            return FUN_1411a5110(kVoice.m_strGroup, strName, "", nKind, &kXform, 1.0f, ((class PCBase*)(class GameObject*)(pActor))->GetSoundPitch());
        }
    }
    return 0;
}

// @0x1411a5a60
unsigned CEffectService::PlaySystemSound(const CString& strName, const CString& strArg)
{
    int nGender = 0;
    int nJob = 1;
    Unk_EsPlayer* pPlayer = ((Unk_EsPlayer*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer != 0) {
        nGender = pPlayer->GetGender();
        nJob = pPlayer->GetJobGroupId();
    }
    MS2Ptr<SystemSoundProperty> spProp = TSingleton<SoundPropertyMgr>::GetInstance()->FindSystemSound(strName, strArg);
    if (spProp == 0)
        return 0;
    CString strSound = spProp->GetSoundName(nGender, nJob);
    if (strSound.IsEmpty() || strSound == "0")
        return 0;
    if (spProp->GetCooltimeId() != 0 && CCooltimeManager::GetInstance() != 0) {
        if (!reinterpret_cast<CooltimeManager*>(CCooltimeManager::GetInstance())->Use(spProp->GetCooltimeId()))
            return 0;
    }
    NiTransform kXform;
    kXform.MakeIdentity();
    return FUN_1411a5110(spProp->GetCategory(nGender), strSound, "", 0, &kXform, 1.0f, 0);
}

// @0x1411a5d80
unsigned CEffectService::PlayTriggerVoice(const CString& strName)
{
    int nGender = 0;
    int nJob = 1;
    Unk_EsPlayer* pPlayer = ((Unk_EsPlayer*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer != 0) {
        nGender = pPlayer->GetGender();
        nJob = pPlayer->GetJobGroupId();
    }
    MS2Ptr<TriggerVoiceProperty> spProp = TSingleton<SoundPropertyMgr>::GetInstance()->FindTriggerVoice(strName);
    if (spProp.get() != 0) {
        CString strSound;
        if (!spProp->GetVoice(nGender, nJob, strSound))
            return 0;
        if (GetSoundService()->HasTag(strSound)) {
            NiTransform kXform;
            kXform.MakeIdentity();
            kXform.m_fScale = 1.0f;
            kXform.m_Translate = static_cast<const efd::Point3&>(pPlayer->vfunc_18());
            return FUN_1411a5110("MS2Sound/Sound/Voice/ko", "1", strSound, 1, &kXform, 1.0f, 0);
        }
    }
    return 0;
}

// @0x1411a6060
void CEffectService::FUN_1411a6060(unsigned nId)
{
    if (nId == 0)
        return;
    RemovePendingEffects(nId);
    Unk_EsGroupMap::iterator it = m_mapGroups.find(nId);
    if (it == m_mapGroups.end())
        return;
    Unk_EsEffectGroup* pGroup = it->second;
    for (std::list<CEffectPtr>::iterator itEffect = pGroup->FUN_141044280(); itEffect != pGroup->FUN_1410443f0(); ++itEffect) {
        CEffectPtr& spEffect = *itEffect;
        spEffect->vfunc_5();
    }
}
MS2_REPLACE_METHOD(0x1411a6060, CEffectService, FUN_1411a6060, 247, 0x8944F06E);

// @0x1411a66d0
void CEffectService::RemovePendingEffects(unsigned nId)
{
    std::list<MS2Ptr<PendingEffect> >::iterator it = m_listPending.begin();
    while (it != m_listPending.end()) {
        MS2Ptr<PendingEffect> spPending = *it;
        if (spPending->GetId() == nId)
            it = m_listPending.erase(it);
        else
            it++;
    }
}
MS2_REPLACE_METHOD(0x1411a66d0, CEffectService, RemovePendingEffects, 224, 0xC6448A04);

// @0x1411a67c0
void CEffectService::ClearPendingEffects() { m_listPending.clear(); }
MS2_REPLACE_METHOD(0x1411a67c0, CEffectService, ClearPendingEffects, 31, 0x55C7EEBD);

// @0x1411a67f0
void CEffectService::FUN_1411a67f0(unsigned nId, float f)
{
    RemovePendingEffects(nId);
    Unk_EsGroupMap::iterator it = m_mapGroups.find(nId);
    if (it == m_mapGroups.end())
        return;
    Unk_EsEffectGroup* pGroup = it->second;
    for (std::list<CEffectPtr>::iterator itEffect = pGroup->FUN_141044280(); itEffect != pGroup->FUN_1410443f0(); ++itEffect) {
        CEffectPtr& spEffect = *itEffect;
        spEffect->vfunc_6(f);
    }
}
MS2_REPLACE_METHOD(0x1411a67f0, CEffectService, FUN_1411a67f0, 250, 0xE419866B);

// @0x1411a68f0
void CEffectService::FUN_1411a68f0(unsigned nId, bool b)
{
    Unk_EsGroupMap::iterator it = m_mapGroups.find(nId);
    if (it == m_mapGroups.end())
        return;
    Unk_EsEffectGroup* pGroup = it->second;
    for (std::list<CEffectPtr>::iterator itEffect = pGroup->FUN_141044280(); itEffect != pGroup->FUN_1410443f0(); ++itEffect) {
        CEffectPtr& spEffect = *itEffect;
        spEffect->vfunc_10(b);
    }
}
MS2_REPLACE_METHOD(0x1411a68f0, CEffectService, FUN_1411a68f0, 234, 0x3612B374);

// @0x1411a69e0
void CEffectService::FUN_1411a69e0(unsigned nId)
{
    if (nId != 0) {
        RemovePendingEffects(nId);
        int bDone = 1;
        Unk_EsGroupMap::iterator it = m_mapGroups.find(nId);
        if (it == m_mapGroups.end())
            return;
        Unk_EsEffectGroup* pGroup = it->second;
        for (std::list<CEffectPtr>::iterator itEffect = pGroup->FUN_141044280(); itEffect != pGroup->FUN_1410443f0(); ++itEffect) {
            CEffectPtr& spEffect = *itEffect;
            bDone = spEffect->vfunc_11();
            if (bDone == 0)
                break;
        }
        if (bDone == 0)
            FUN_1411a6060(nId);
    }
}
MS2_REPLACE_METHOD(0x1411a69e0, CEffectService, FUN_1411a69e0, 288, 0x15C3A538);

#undef MS2_THIS_FILE
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\effectservice.h"
// @0x1411b2df0
inline std::list<CEffectPtr>::iterator Unk_EsEffectGroup::RemoveEffect(std::list<CEffectPtr>::iterator it)
{
    --m_sTotalEffectCount;
    MS2_ASSERT_AT(0x28, m_sTotalEffectCount >= 0);
    return m_listEffects.erase(it);
}

// @0x1411b2720
inline bool Unk_EsEffectGroup::IsEmpty() { return m_listEffects.empty(); }

// @0x1411b3070
inline void Unk_EsEffectGroup::SetName(const char* pszName) { m_strName = pszName; }
// @0x1411b1e40
inline const std::string& Unk_EsEffectGroup::GetName() { return m_strName; }

// @0x1411b15b0
inline void Unk_EsEffectGroup::AddEffect(CEffectPtr spEffect)
{
    ++m_sTotalEffectCount;
    m_listEffects.push_back(spEffect);
}
#undef MS2_THIS_FILE
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\effectservice.cpp"

// @0x1411a6160
void CEffectService::FUN_1411a6160()
{
    std::vector<CEffectPtr> vStopped;
    if (GetEffectCount() > 1)
        vStopped.reserve(GetEffectCount() >> 2);
    m_listLooping.RemoveAll();
    EffectSkipMgr* pSkip = TSingleton<EffectSkipMgr>::GetInstance();
    Unk_EsGroupMap::iterator it = m_mapGroups.begin();
    Unk_EsGroupMap::iterator itEnd = m_mapGroups.end();
    while (it != itEnd) {
        Unk_EsEffectGroup* pGroup = it->second;
        std::list<CEffectPtr>::iterator itEffect = pGroup->FUN_141044280();
        while (itEffect != pGroup->FUN_1410443f0()) {
            CEffectPtr spEffect = *itEffect;
            if (spEffect->vfunc_12() == 3 || spEffect->vfunc_12() == 2) {
                spEffect->vfunc_5();
                vStopped.push_back(spEffect);
                itEffect = pGroup->RemoveEffect(itEffect);
            } else {
                ++itEffect;
            }
        }
        if (pGroup->IsEmpty()) {
            pSkip->RemoveCount(pGroup->GetName().c_str());
            it = m_mapGroups.erase(it);
            delete pGroup;
        } else {
            ++it;
        }
    }
    for (std::vector<CEffectPtr>::iterator itStopped = vStopped.begin(); itStopped != vStopped.end(); ++itStopped)
        (*itStopped)->vfunc_7();
    vStopped.clear();
}

// @0x1411a6490
void CEffectService::FUN_1411a6490()
{
    EffectSkipMgr* pSkip = TSingleton<EffectSkipMgr>::GetInstance();
    Unk_EsGroupMap::iterator it = m_mapGroups.begin();
    Unk_EsGroupMap::iterator itEnd = m_mapGroups.end();
    while (it != itEnd) {
        Unk_EsEffectGroup* pGroup = it->second;
        std::list<CEffectPtr>::iterator itEffect = pGroup->FUN_141044280();
        std::list<CEffectPtr>::iterator itEffectEnd = pGroup->FUN_1410443f0();
        while (itEffect != itEffectEnd) {
            CEffectPtr spEffect = *itEffect;
            if (spEffect->FUN_14119f400()) {
                pSkip->RemoveCount(spEffect->GetName());
                spEffect->vfunc_7();
                itEffect = pGroup->RemoveEffect(itEffect);
            } else {
                ++itEffect;
            }
        }
        if (pGroup->IsEmpty()) {
            it = m_mapGroups.erase(it);
            delete pGroup;
        } else {
            ++it;
        }
    }
}
MS2_REPLACE_METHOD(0x1411a6490, CEffectService, FUN_1411a6490, 556, 0x40B935F8);

// @0x1411a6b10
NiNode* CEffectService::GetLeastLoadedRoot()
{
    if (DAT_143ae2b30 != 0) {
        unsigned nBest = 0;
        unsigned nMin = m_ppRoots[0]->GetChildCount();
        for (unsigned i = 0; i < m_nRoots; i++) {
            unsigned nCount = m_ppRoots[i]->GetChildCount();
            if (nMin > nCount) {
                nBest = i;
                nMin = nCount;
            }
        }
        return m_ppRoots[nBest];
    }
    return m_spRoot;
}
MS2_REPLACE_METHOD(0x1411a6b10, CEffectService, GetLeastLoadedRoot, 193, 0x5DC1F652);

// @0x1411a6be0
void CEffectService::DetachAllChildren()
{
    if (DAT_143ae2b30 != 0) {
        for (unsigned i = 0; i < m_nRoots; i++) {
            for (unsigned n = m_ppRoots[i]->GetArrayCount(); n > 0; n--)
                m_ppRoots[i]->DetachChildAt(n - 1);
        }
    } else {
        if (m_spRoot) {
            for (unsigned n = m_spRoot->GetArrayCount(); n > 0; n--)
                m_spRoot->DetachChildAt(n - 1);
        }
    }
}
MS2_REPLACE_METHOD(0x1411a6be0, CEffectService, DetachAllChildren, 362, 0x5B05E66E);

// @0x1411a6d50
void CEffectService::DetachChildFromRoots(NiAVObject* pChild)
{
    if (DAT_143ae2b30 != 0) {
        for (unsigned i = 0; i < m_nRoots; i++) {
            for (unsigned n = m_ppRoots[i]->GetArrayCount(); n > 0; n--)
                m_ppRoots[i]->DetachChild(pChild);
        }
    } else {
        if (m_spRoot) {
            for (unsigned n = m_spRoot->GetArrayCount(); n > 0; n--)
                m_spRoot->DetachChild(pChild);
        }
    }
}
MS2_REPLACE_METHOD(0x1411a6d50, CEffectService, DetachChildFromRoots, 322, 0x64E3F501);

// @0x1411a6ea0
void CEffectService::AddTracked(Unk_EsTracked* p)
{
    if (p != 0) {
        Unk_EsTrackedPtr spTracked(p);
        m_listTracked.AddTail(spTracked);
    }
}
MS2_REPLACE_METHOD(0x1411a6ea0, CEffectService, AddTracked, 85, 0xBF19BC72);

// @0x1411a6f00
void CEffectService::RemoveTracked(egf::EntityID id)
{
    POSITION pos = m_listTracked.GetHeadPosition();
    while (pos != NULL) {
        POSITION posCur = pos;
        Unk_EsTrackedPtr& spTracked = m_listTracked.GetNext(pos);
        if (spTracked->FUN_1411b1ee0() == id) {
            GameObject* pObject = reinterpret_cast<GameObject*>(WorldService::GetInstance()->FindObjectByEntityId(id));
            if (pObject != NULL)
                pObject->vfunc_39();
            m_listTracked.RemoveAt(posCur);
            return;
        }
    }
}
MS2_REPLACE_METHOD(0x1411a6f00, CEffectService, RemoveTracked, 245, 0xD3ECCB7F);

// @0x1411a7000
void CEffectService::FUN_1411a7000(const egf::EntityChangeMessage* pMsg, efd::Category targetChannel)
{
    FUN_1411a7420(pMsg, targetChannel);
}
MS2_REPLACE_METHOD(0x1411a7000, CEffectService, FUN_1411a7000, 94, 0x625BA2B9);

// @0x1411a7070
void CEffectService::OnEntityRemoved(const egf::EntityChangeMessage* pMsg, efd::Category targetChannel)
{
    if (!m_mapLights.empty())
    {
        egf::Entity* pEntity = pMsg->GetEntity();
        const egf::EntityID& id = pEntity->GetEntityID();
        const egf::FlatModel* pModel = pEntity->GetModel();
        if (!pModel->ContainsModel(0x2c4767f5))
            return;
        std::map<egf::EntityID, NiLightPtr>::iterator it = m_mapLights.find(id);
        if (it != m_mapLights.end())
        {
            if (DAT_143ae2b30 != 0)
            {
                NiLightPtr spLight = it->second;
                if (spLight)
                {
                    for (unsigned i = 0; i < m_nRoots; i++)
                    {
                        if (m_ppRoots[i]->DetachEffect(spLight))
                            m_ppRoots[i]->UpdateEffects();
                    }
                }
            }
            else
            {
                NiLightPtr spLight = it->second;
                if (spLight && m_spRoot)
                {
                    if (m_spRoot->DetachEffect(spLight))
                        m_spRoot->UpdateEffects();
                }
            }
            m_mapLights.erase(it);
        }
    }
}
MS2_REPLACE_METHOD(0x1411a7070, CEffectService, OnEntityRemoved, 690, 0x516E4B1D);

// @0x1411a7330
void CEffectService::FUN_1411a7330(const egf::EntityChangeMessage* pMsg, efd::Category targetChannel)
{
    egf::Entity* pEntity = pMsg->GetEntity();
    const egf::FlatModel* pModel = pEntity->GetModel();
    if (!pModel->ContainsModel(0x2c4767f5))
        return;
    if (DAT_143ae2b30 != 0)
    {
        for (unsigned i = 0; i < m_nRoots; i++)
            m_ppRoots[i]->UpdateEffects();
    }
    else
    {
        if (m_spRoot)
            m_spRoot->UpdateEffects();
    }
}
MS2_REPLACE_METHOD(0x1411a7330, CEffectService, FUN_1411a7330, 230, 0xA7DD3079);

// @0x1411a7420
void CEffectService::FUN_1411a7420(const egf::EntityChangeMessage* pMsg, efd::Category targetChannel)
{
    AttachEntityLight(pMsg->GetEntity()->GetEntityID(), pMsg->GetEntity());
}
MS2_REPLACE_METHOD(0x1411a7420, CEffectService, FUN_1411a7420, 121, 0x829EF2EC);

// @0x1411a74a0
void /*GMS2 __forceinline void*/ CEffectService::AttachEntityLight(egf::EntityID id, egf::Entity* pEntity)
{
    if (pEntity != NULL)
    {
        const egf::FlatModel* pModel = pEntity->GetModel();
        if (!pModel->ContainsModel(0x2c4767f5))
            return;
        ecr::LightService* pLightService = GetServiceManager()->GetSystemServiceAs<ecr::LightService>();
        if (pLightService != NULL)
        {
            NiLight* pLight = pLightService->GetLightFromEntity(id);
            if (DAT_143ae2b30 != 0)
            {
                if (pLight != NULL)
                {
                    for (unsigned i = 0; i < m_nRoots; i++)
                    {
                        if (m_ppRoots[i]->AttachEffect(pLight))
                            m_ppRoots[i]->UpdateEffects();
                    }
                    m_mapLights.insert(std::make_pair(id, pLight));
                }
            }
            else
            {
                if (pLight != NULL && m_spRoot)
                {
                    if (m_spRoot->AttachEffect(pLight))
                        m_spRoot->UpdateEffects();
                    m_mapLights.insert(std::make_pair(id, pLight));
                }
            }
        }
    }
}
MS2_REPLACE_METHOD(0x1411a74a0, CEffectService, AttachEntityLight, 539, 0xEE8C2006);

// @0x1411a76d0
void CEffectService::UpdateRootEffects()
{
    if (DAT_143ae2b30 != 0) {
        for (unsigned i = 0; i < m_nRoots; i++)
            m_ppRoots[i]->UpdateEffects();
    } else {
        if (m_spRoot)
            m_spRoot->UpdateEffects();
    }
}
MS2_REPLACE_METHOD(0x1411a76d0, CEffectService, UpdateRootEffects, 133, 0xF7D68405);

// @0x1411a7760
void CEffectService::GetGroupEffects(unsigned nId, ATL::CAtlArray<CEffectPtr>& aOut)
{
    Unk_EsGroupMap::iterator it = m_mapGroups.find(nId);
    if (it == m_mapGroups.end())
        return;
    Unk_EsEffectGroup* pGroup = it->second;
    for (std::list<CEffectPtr>::iterator itEffect = pGroup->FUN_141044280(); itEffect != pGroup->FUN_1410443f0(); ++itEffect)
        aOut.Add(*itEffect);
}
MS2_REPLACE_METHOD(0x1411a7760, CEffectService, GetGroupEffects, 200, 0x1C64A78D);

// @0x1411a7830
bool CEffectService::IsEnabled() { return m_bEnabled; }
MS2_REPLACE_METHOD(0x1411a7830, CEffectService, IsEnabled, 15, 0x43A40A0D);

// @0x1411a7850
void CEffectService::SetEnabled(bool bEnabled) { m_bEnabled = bEnabled; }
MS2_REPLACE_METHOD(0x1411a7850, CEffectService, SetEnabled, 23, 0x2A7F450D);

// @0x1411a7870
void CEffectService::FUN_1411a7870(int nIndex)
{
    if (m_spF8) {
        if (nIndex != 0)
            return;
        for (unsigned i = 0; i < m_aPreloaded.GetCount(); i++) {
            if (m_spF8 == m_aPreloaded[i])
                m_unk_130 = i;
        }
    }
    if (nIndex != 0)
        SetSkyObject(m_unk_130);
    else
        SetSkyObject(0);
}
MS2_REPLACE_METHOD(0x1411a7870, CEffectService, FUN_1411a7870, 223, 0x28EB4850);

// @0x1411a7960
void CEffectService::SetSkyObject(unsigned nIndex)
{
    unsigned nCount = m_aPreloaded.GetCount();
    if (nCount == 0 || nIndex >= nCount)
        return;
    if (m_spF8) {
        if (DAT_143ae2b30 != 0)
            m_ppRoots[0]->DetachChild(m_spF8);
        else
            m_spRoot->DetachChild(m_spF8);
    }
    m_spF8 = m_aPreloaded[nIndex];
    if (m_spF8) {
        Unk_SceneWalker kWalker((NiAVObject*)(m_spF8));
        NiAVObject* pObject;
        while ((pObject = kWalker.Next(true)) != NULL) {
            NiRenderObject* pRender = NiDynamicCast(NiRenderObject, pObject);
            if (pRender != NULL) {
                NiRenderObject::RecursiveSetMaterialNeedsUpdate(pRender, true);
                Unk_EsFadeObject* pFade = ((class Unk_EsFadeObject*)NiObject::DynamicCast(&NiPSParticleSystem::ms_RTTI, (class NiObject const*)(pRender)));
                if (pFade != NULL)
                    pFade->SetFadeValue(-FLT_MAX);
            }
        }
        if (DAT_143ae2b30 != 0)
            m_ppRoots[0]->AttachChild(m_spF8, true);
        else
            m_spRoot->AttachChild(m_spF8, true);
    }
    SetRainEnabled(nIndex >= 3 && nIndex <= 4);
}
MS2_REPLACE_METHOD(0x1411a7960, CEffectService, SetSkyObject, 878, 0x67F5DF8E);

// @0x1411a7ce0
void CEffectService::SetRainEnabled(bool bRain)
{
    m_spRain = 0;
    if (bRain) {
        m_spRain = new (efd::MemHint(efd::MemHint::NONE)) RainDropSystem();
        m_spRain->Create();
    }
}
MS2_REPLACE_METHOD(0x1411a7ce0, CEffectService, SetRainEnabled, 195, 0xBA8FACC7);

// @0x1411a7db0
void CEffectService::DestroyRain()
{
    if (m_spRain)
        m_spRain->Destroy();
}
MS2_REPLACE_METHOD(0x1411a7db0, CEffectService, DestroyRain, 65, 0x253E07BD);

// @0x1411a7e00
void CEffectService::SetAreaEffectName(const CString& strName)
{
    if (m_nAreaEffect != 0) {
        FUN_1411a6060(m_nAreaEffect);
        m_nAreaEffect = 0;
    }
    m_strAreaEffect = strName;
    m_strAreaEffectCur = strName;
}
MS2_REPLACE_METHOD(0x1411a7e00, CEffectService, SetAreaEffectName, 119, 0xFEB155A4);

// @0x1411a7e80
void CEffectService::FUN_1411a7e80(int nType)
{
    if (m_nAreaEffect != 0) {
        FUN_1411a6060(m_nAreaEffect);
        m_nAreaEffect = 0;
        m_strAreaEffectNext.Empty();
    }
    m_bAreaEffect = nType != 0;
    switch (nType) {
    case 0:
        m_strAreaEffect = m_strAreaEffectCur;
        break;
    case 1:
        m_strAreaEffectNext = static_cast<Unk_EsConfig*>(GetCommonResource())->m_strArea3d0;
        break;
    case 2:
        m_strAreaEffectNext = static_cast<Unk_EsConfig*>(GetCommonResource())->m_strArea3d8;
        break;
    case 3:
        m_strAreaEffectNext = static_cast<Unk_EsConfig*>(GetCommonResource())->m_strArea3c0;
        break;
    case 4:
        m_strAreaEffectNext = static_cast<Unk_EsConfig*>(GetCommonResource())->m_strArea3c8;
        break;
    case 5:
        m_strAreaEffectNext = static_cast<Unk_EsConfig*>(GetCommonResource())->m_strArea3e0;
        break;
    case 6:
        m_strAreaEffectNext = static_cast<Unk_EsConfig*>(GetCommonResource())->m_strArea3e8;
        break;
    case 7:
        m_strAreaEffectNext = static_cast<Unk_EsConfig*>(GetCommonResource())->m_strArea3f0;
        break;
    }
}
MS2_REPLACE_METHOD(0x1411a7e80, CEffectService, FUN_1411a7e80, 454, 0x4C74E821);

// @0x1411a8070
void CEffectService::vfunc_1(int nMap)
{
    MS2Ptr<CFieldDataCli> spField = CFieldDataCli::Find(nMap);
    if (spField.get() != NULL) {
        CString strArea = spField->m_strMapEffectId;
        MS2Ptr<FieldEffectContext> spRow = reinterpret_cast<CGameEventValueFieldEffect*>(TSingleton<CGameEventValueManager>::GetInstance()->GetFieldEffect())->Get();
        if (spRow.get() != NULL) {
            if (spRow->HasField(nMap) != 0)
                strArea = FUN_1401d4330(spRow->m_effect, 0);
        }
        SetAreaEffectName(strArea);
        if (spField->m_strEnterSystemSound.GetLength() > 0)
            PlaySystemSound(spField->m_strEnterSystemSound, "");
    }
}
MS2_REPLACE_METHOD_VIA(0x1411a8070, CEffectService, IWorldServiceCallback, vfunc_1, 0, 0);

// @0x1411a8210
void CEffectService::vfunc_3(int nMap)
{
    ecr::LightService* pLightService = GetServiceManager()->GetSystemServiceAs<ecr::LightService>();
    if (DAT_143ae2b30 != 0) {
        if (pLightService != NULL) {
            for (std::map<egf::EntityID, NiLightPtr>::iterator it = m_mapLights.begin(); it != m_mapLights.end(); ++it) {
                NiLight* pLight = pLightService->GetLightFromEntity(it->first);
                if (pLight != NULL) {
                    for (unsigned i = 0; i < m_nRoots; i++)
                        m_ppRoots[i]->DetachEffect(pLight);
                }
            }
            m_mapLights.clear();
            for (unsigned i = 0; i < m_nRoots; i++)
                m_ppRoots[i]->UpdateEffects();
        }
    } else {
        if (pLightService != NULL && m_spRoot) {
            for (std::map<egf::EntityID, NiLightPtr>::iterator it = m_mapLights.begin(); it != m_mapLights.end(); ++it) {
                NiLight* pLight = pLightService->GetLightFromEntity(it->first);
                if (pLight != NULL)
                    m_spRoot->DetachEffect(pLight);
            }
            m_mapLights.clear();
            m_spRoot->UpdateEffects();
        }
    }
    if (m_nAreaEffect != 0) {
        FUN_1411a6060(m_nAreaEffect);
        m_nAreaEffect = 0;
    }
    m_strAreaEffect.Empty();
    m_strAreaEffectCur.Empty();
    SetSkyObject(0);
    ClearPendingEffects();
    FUN_1411a6490();
    DetachAllChildren();
}
MS2_REPLACE_METHOD_VIA(0x1411a8210, CEffectService, IWorldServiceCallback, vfunc_3, 0, 0);

// @0x1411a85a0
unsigned CEffectService::GetEffectCount() { return Unk_EsEffectGroup::FUN_1411b1f50(); }
MS2_REPLACE_METHOD(0x1411a85a0, CEffectService, GetEffectCount, 19, 0xAD1E06D6);

// @0x1411a85c0
unsigned CEffectService::GetLoopingEffectCount()
{
    if (m_mapGroups.empty())
        return 0;
    return (unsigned)m_listLooping.GetCount();
}
MS2_REPLACE_METHOD(0x1411a85c0, CEffectService, GetLoopingEffectCount, 61, 0xAC303898);

// @0x1411a8610
// Crash log callback (CCrashManager shutdown list): the counters and the effects of the newest id.
void CEffectService::WriteCrashLog()
{
    reinterpret_cast<CCrashManager*>(TSingleton<CrashManagerCli>::GetInstance())->FUN_1401ce2b0("\n--- CEffectService Log---");
    reinterpret_cast<CCrashManager*>(TSingleton<CrashManagerCli>::GetInstance())->FUN_1401ce2f0("Effect count %d", GetEffectCount());
    reinterpret_cast<CCrashManager*>(TSingleton<CrashManagerCli>::GetInstance())->FUN_1401ce2f0("Infinite Effect count %d", GetLoopingEffectCount());
    reinterpret_cast<CCrashManager*>(TSingleton<CrashManagerCli>::GetInstance())->FUN_1401ce2f0("EffectOID %d", FUN_1411b1bd0());
    Unk_EsGroupMap::iterator it = m_mapGroups.find(FUN_1411b1bd0());
#ifndef MS2_GMS2
    if (it == m_mapGroups.end())
#else   // MS2_GMS2
    Unk_EsGroupMap::iterator itEnd = m_mapGroups.end();
    if (it == itEnd)
#endif  // !MS2_GMS2
        return;
    Unk_EsEffectGroup* pGroup = it->second;
    for (std::list<CEffectPtr>::iterator itEffect = pGroup->FUN_141044280(); itEffect != pGroup->FUN_1410443f0(); ++itEffect) {
        CEffectPtr& spEffect = *itEffect;
        reinterpret_cast<CCrashManager*>(TSingleton<CrashManagerCli>::GetInstance())->FUN_1401ce2f0("[%s][%s]", (const char*)GetEffectTypeName(spEffect->vfunc_12()),
            (const char*)spEffect->GetName());
    }
}
MS2_REPLACE_METHOD(0x1411a8610, CEffectService, WriteCrashLog, 614, 0x2F229D8F);

// @0x1411a8e90
// Stops the playing sound of every sound event effect.
void CEffectService::FUN_1411a8e90()
{
    for (Unk_EsGroupMap::iterator it = m_mapGroups.begin(); it != m_mapGroups.end(); ++it) {
        Unk_EsEffectGroup* pGroup = it->second;
        for (std::list<CEffectPtr>::iterator itEffect = pGroup->FUN_141044280(); itEffect != pGroup->FUN_1410443f0(); ++itEffect) {
            CEffectPtr spEffect = *itEffect;
            if (spEffect->vfunc_12() == 2) {
                CSoundEventEffect* pSound = static_cast<CSoundEventEffect*>((CEffect*)spEffect);
                if (pSound != 0 && pSound->GetSound()) {
                    if (pSound->GetSound()->FUN_1411b1ba0() != 0 && pSound->GetSound()->IsPlaying())
                        pSound->GetSound()->FUN_1411b1ba0()->vfunc_1();
                }
            }
        }
    }
}
MS2_REPLACE_METHOD(0x1411a8e90, CEffectService, FUN_1411a8e90, 818, 0x25B03289);

// @0x1411a88c0
int CEffectService::FUN_1411a88c0() { return m_unk_188; }

// @0x1411a88e0
int CEffectService::FUN_1411a88e0(int nKind, float fDistance)
{
    int nLevel = m_unk_188;
    if (m_unk_128 == 0)
        return m_unk_188;
    switch (nKind) {
        break;
    case 3 /*GMS2 2*/:
    case 5 /*GMS2 3*/:
    case 6 /*GMS2 4*/:
    case 7 /*GMS2 5*/:
    {
        float fFps = TSingleton<CMainSystem>::GetInstance()->GetFps();
        int nDrop = 0;
        if (fFps <= 50.0f)
            nDrop = 3;
        else if (fFps <= 55.0f)
            nDrop = 2;
        else if (fFps <= 59.0f)
            nDrop = 1;
        nLevel = (std::max)(0, m_unk_188 - nDrop);
        if (fDistance != 0.0f) {
            if (fDistance > *static_cast<Client::Constants*>(GetClientConstants())->EffectLODThreeStepDistance.Get())
                nLevel = (std::max)(0, nLevel - 3);
            else if (fDistance > *static_cast<Client::Constants*>(GetClientConstants())->EffectLODTwoStepDistance.Get())
                nLevel = (std::max)(0, nLevel - 2);
            else if (fDistance > *static_cast<Client::Constants*>(GetClientConstants())->EffectLODOneStepDistance.Get())
                nLevel = (std::max)(0, nLevel - 1);
        }
        break;
    }
    }
    return nLevel;
}
MS2_REPLACE_METHOD(0x1411a88e0, CEffectService, FUN_1411a88e0, 496, 0x52D9ED05);

// @0x1411a8ae0
CString CEffectService::FUN_1411a8ae0(int nCaster)
{
    switch (nCaster) {
    case 0:
        return "eCaster_System";
    case 1:
        return "eCaster_MyPC";
    case 3 /*GMS2 2*/:
        return "eCaster_OtherPC";
    case 5 /*GMS2 3*/:
        return "eCaster_NPC";
    case 6 /*GMS2 4*/:
        return "eCaster_BossNPC";
    case 7 /*GMS2 5*/:
        return "eCaster_Background";
    case 8 /*GMS2 6*/:
        return "eCaster_Max";
    case 9 /*GMS2 7*/:
        return "eCaster_Invalid";
    default:
        return "eCaster_Invalid";
    }
}
MS2_REPLACE(0x1411a8ae0, CEffectService::FUN_1411a8ae0, 406, 0x96A44569);
MS2_REPLACE_METHOD(0x1411a88c0, CEffectService, FUN_1411a88c0, 17, 0x116875E2);

// @0x1411a8880
void CEffectService::FUN_1411a8880(int n)
{
    m_unk_188 = Clamp(n, 1, 3);
}
MS2_REPLACE_METHOD(0x1411a8880, CEffectService, FUN_1411a8880, 49, 0x40BB776A);

// @0x1411a8cb0
void CEffectService::FUN_1411a8cb0(const CString& strName)
{
    if (strName.IsEmpty())
        return;
    if (((class Unk_EsCamera*)TSingleton<CameraMgr>::GetInstance())->FUN_140a18070() == 0)
        return;
    GameObject* pTarget = reinterpret_cast<GameObject*>(TSingleton<CameraMgr>::GetInstance()->FUN_140a38d60());
    if (pTarget == NULL)
        return;
    NoticeMessage kTarget;   // C3: was Unk_EffectTarget
    ((Unk_EffectTarget&)(kTarget)).m_strName = strName;
    ((Unk_EffectTarget&)(kTarget)).m_nKind = 0;
    kTarget.SetActor(pTarget->GetObjectId());
    void* pActor = efd::DynamicCast<PCBase, GameObject>(pTarget);
    if (pActor != NULL)
        ((Unk_EffectTarget&)(kTarget)).m_b30 = true;
    unsigned nId = FUN_1411a49c0(((Unk_EffectTarget&)(kTarget)));
    m_list140.AddTail(nId);
}
MS2_REPLACE_METHOD(0x1411a8cb0, CEffectService, FUN_1411a8cb0, 260, 0x48703B45);

// @0x1411a8dc0
void CEffectService::FUN_1411a8dc0()
{
    for (POSITION pos = m_list140.GetHeadPosition(); pos != NULL; m_list140.GetNext(pos)) {
        unsigned nId = m_list140.GetAt(pos);
        FUN_1411a6060(nId);
    }
    m_list140.RemoveAll();
}
MS2_REPLACE_METHOD(0x1411a8dc0, CEffectService, FUN_1411a8dc0, 137, 0x2C9D2F1A);

// @0x1411a8e50
void CEffectService::SetTick(unsigned nTick) { m_nTick = nTick; }
MS2_REPLACE_METHOD(0x1411a8e50, CEffectService, SetTick, 25, 0xE801286E);

// @0x1411a8e70
unsigned CEffectService::GetTick() { return m_nTick; }
MS2_REPLACE_METHOD(0x1411a8e70, CEffectService, GetTick, 17, 0xFA964832);

// @0x1411a91d0
bool CEffectService::IsEffectTypeVisible(int nType)
{
    if (reinterpret_cast<Unk_EsOptionData*>(TSingleton<CGameOption>::GetInstance()->GetStatus())->m_bHide12 == true && nType == 4)
        return false;
    if (reinterpret_cast<Unk_EsOptionData*>(TSingleton<CGameOption>::GetInstance()->GetStatus())->m_bHide13 == true && nType == 2)
        return false;
    return true;
}
MS2_REPLACE_METHOD(0x1411a91d0, CEffectService, IsEffectTypeVisible, 86, 0x70658B4B);

unsigned CEffectService::s_nLastId = 1;                            // the exe image holds 1 (.data 0x1439f7038)

// @0x1411a9230
unsigned CEffectService::NextEffectId()
{
    if (++s_nLastId == 0)
        s_nLastId = 1;
    return s_nLastId;
}

// @0x1411a9260
efd::SyncResult CEffectService::OnPreInit(efd::IDependencyRegistrar* pRegistrar)
{
    pRegistrar->AddDependency<egf::EntityManager>(3);
    pRegistrar->AddDependency<ecr::RenderService>(1);
    pRegistrar->AddDependency<ecr::SceneGraphService>(1);
    pRegistrar->AddDependency<ecr::LightService>(1);
    pRegistrar->AddDependency<MS2>(1);
    pRegistrar->AddDependency<efd::MessageService>(1);
    pRegistrar->AddDependency<Unk_EsSceneService>(1);
    return efd::SyncResult_Success;
}
MS2_REPLACE_METHOD(0x1411a9260, CEffectService, OnPreInit, 129, 0xC8E52EC1);

// @0x1411a92f0
// Not hooked: reads TSingleton<COSInfo>::s_instance (a DLL-local copy in the hook DLL).
efd::AsyncResult CEffectService::OnInit()
{
    if (DAT_143ae2b30 != 0) {
        MS2SceneGraphService* pSceneGraph = static_cast<MS2SceneGraphService*>(
            m_pServiceManager->GetSystemServiceAs<ecr::SceneGraphService>());
        m_nRoots = TSingleton<COSInfo>::GetInstance()->GetProcessorCount();
        m_ppRoots = new NiNode*[m_nRoots];
        for (unsigned i = 0; i < m_nRoots; i++) {
            m_ppRoots[i] = NiNew NiNode(0x200);
            m_ppRoots[i]->SetName("World Effect Root");
            efd::vector<NiObjectPtr> kObjects;
            kObjects.push_back(NiDynamicCast(NiObject, m_ppRoots[i]));
            pSceneGraph->AddAlwaysUpdated(m_ppRoots[i]);
            pSceneGraph->AddSceneGraph(kObjects, true, true);
        }
    } else {
        m_spRoot = NiNew NiNode(0x200);
        m_spRoot->SetName("World Effect Root");
        ecr::SceneGraphService* pSceneGraph = m_pServiceManager->GetSystemServiceAs<ecr::SceneGraphService>();
        efd::vector<NiObjectPtr> kObjects;
        kObjects.push_back(NiDynamicCast(NiObject, m_spRoot));
        pSceneGraph->AddSceneGraph(kObjects, true, true);
    }
    GetMessageService()->Subscribe(this, s_catEffectChannel, 0, false);
    TSingleton<CSoundEventMgr>::GetInstance()->GetEventGroup("ms2sound/sound/attack/hit", 1);
    reinterpret_cast<GFxManager*>(GetGFxManager())->SetSoundCallback(Unk_EsSoundFunctor(this, &CEffectService::PlaySystemSound));
    {
        CNifLoadingService* pLoader = ((class CNifLoadingService*)GetNifLoadingService());
        m_aPreloaded.Add(0);
        NiAVObjectPtr spSky = pLoader->Load(static_cast<Unk_EsConfig*>(GetCommonResource())->m_strSky208, false, 1, 0, 0);
        if (spSky)
            m_aPreloaded.Add(spSky);
        spSky = pLoader->Load(static_cast<Unk_EsConfig*>(GetCommonResource())->m_strSky210, false, 1, 0, 0);
        if (spSky)
            m_aPreloaded.Add(spSky);
        spSky = pLoader->Load(static_cast<Unk_EsConfig*>(GetCommonResource())->m_strSky218, false, 1, 0, 0);
        if (spSky)
            m_aPreloaded.Add(spSky);
        spSky = pLoader->Load(static_cast<Unk_EsConfig*>(GetCommonResource())->m_strSky220, false, 1, 0, 0);
        if (spSky)
            m_aPreloaded.Add(spSky);
        spSky = pLoader->Load(static_cast<Unk_EsConfig*>(GetCommonResource())->m_strSky228, false, 1, 0, 0);
        if (spSky)
            m_aPreloaded.Add(spSky);
        spSky = pLoader->Load(static_cast<Unk_EsConfig*>(GetCommonResource())->m_strSky230, false, 1, 0, 0);
        if (spSky)
            m_aPreloaded.Add(spSky);
        spSky = pLoader->Load(static_cast<Unk_EsConfig*>(GetCommonResource())->m_strSky238, false, 1, 0, 0);
        if (spSky)
            m_aPreloaded.Add(spSky);
    }
    m_spF8 = 0;
    m_spRain = 0;
    m_nAreaEffect = 0;
    WorldService::GetInstance()->AddCallback(static_cast<IWorldServiceCallback*>(this));
    reinterpret_cast<CCrashManager*>(TSingleton<CrashManagerCli>::GetInstance())->AddCallback(TFunctor<void, EmptyParam>(this, &CEffectService::WriteCrashLog));
    return efd::AsyncResult_Complete;
}

// @0x1411a9e90
efd::AsyncResult CEffectService::OnTick()
{
    FUN_1411aa800();
    std::vector<CEffectPtr> vRemoved;
    CEffect* pPost = 0;
    if (GetEffectCount() > 1)
        vRemoved.reserve(GetEffectCount() >> 2);
    m_listLooping.RemoveAll();
    EffectSkipMgr* pSkip = TSingleton<EffectSkipMgr>::GetInstance();
    Unk_EsGroupMap::iterator it = m_mapGroups.begin();
    Unk_EsGroupMap::iterator itEnd = m_mapGroups.end();
    while (it != itEnd) {
        Unk_EsEffectGroup* pGroup = it->second;
        std::list<CEffectPtr>::iterator itEffect = pGroup->FUN_141044280();
        std::list<CEffectPtr>::iterator itEffectEnd = pGroup->FUN_1410443f0();
        while (itEffect != itEffectEnd) {
            CEffectPtr spEffect = *itEffect;
            if (!spEffect->vfunc_9()) {
                vRemoved.push_back(spEffect);
                itEffect = pGroup->RemoveEffect(itEffect);
                if (((void*)GetLogString()) != 0) {
                    unsigned nId = pGroup->GetId();
#ifndef MS2_GMS2
                    Unk_SkillTableLog<unsigned, CString>(GetLogString(), 0xc, 0x133, L"Remove Effect OID[{0}] [{1}]", nId, spEffect->GetName());
#endif  // !MS2_GMS2
                }
            } else {
                if (spEffect->vfunc_12() == 3) {
                    pPost = spEffect;
                    spEffect->vfunc_5();
                }
                if (spEffect->IsLoop())
                    m_listLooping.AddTail(spEffect);
                ++itEffect;
            }
        }
        if (pGroup->IsEmpty()) {
            pSkip->RemoveCount(pGroup->GetName().c_str());
            it = m_mapGroups.erase(it);
            delete pGroup;
        } else {
            ++it;
        }
    }
    if (pPost != 0)
        pPost->vfunc_4();
    for (std::vector<CEffectPtr>::iterator itRemoved = vRemoved.begin(); itRemoved != vRemoved.end(); ++itRemoved)
        (*itRemoved)->vfunc_7();
    vRemoved.clear();
    POSITION pos = m_listTracked.GetHeadPosition();
    while (pos != 0) {
        POSITION posCur = pos;
        Unk_EsTrackedPtr& spTracked = m_listTracked.GetNext(pos);
        if (!spTracked->vfunc_2())
            m_listTracked.RemoveAt(posCur);
    }
    if (WorldService::GetInstance()->FUN_141bcfbd0() && !reinterpret_cast<Unk_EsWorld*>(WorldService::GetInstance())->FUN_1411b2740()) {
        FUN_1411aab90(m_spF8);
        if (m_spRain)
            m_spRain->Update();
        if (m_bAreaEffect) {
            if (m_nAreaEffect == 0) {
                if (!m_strAreaEffectNext.IsEmpty()) {
                    NoticeMessage kTarget;   // C3: was Unk_EffectTarget
                    if (DAT_143ae2b30 != 0)
                        ((Unk_EffectTarget&)(kTarget)).m_spObject = m_ppRoots[0];
                    else
                        ((Unk_EffectTarget&)(kTarget)).m_spObject = GetLeastLoadedRoot();
                    ((Unk_EffectTarget&)(kTarget)).m_strName = m_strAreaEffectNext;
                    ((Unk_EffectTarget&)(kTarget)).m_nKind = 0;
                    ((Unk_EffectTarget&)(kTarget)).m_b30 = true;
                    m_nAreaEffect = FUN_1411a49c0(((Unk_EffectTarget&)(kTarget)));
                } else {
                    m_bAreaEffect = false;
                }
            }
        } else if (!m_strAreaEffect.IsEmpty()) {
            NoticeMessage kTarget;   // C3: was Unk_EffectTarget
            if (DAT_143ae2b30 != 0)
                ((Unk_EffectTarget&)(kTarget)).m_spObject = m_ppRoots[0];
            else
                ((Unk_EffectTarget&)(kTarget)).m_spObject = GetLeastLoadedRoot();
            ((Unk_EffectTarget&)(kTarget)).m_strName = m_strAreaEffect;
            ((Unk_EffectTarget&)(kTarget)).m_nKind = 0;
            ((Unk_EffectTarget&)(kTarget)).m_b30 = true;
            m_nAreaEffect = FUN_1411a49c0(((Unk_EffectTarget&)(kTarget)));
            m_strAreaEffectCur = m_strAreaEffect;
            m_strAreaEffect.Empty();
        }
    }
    return efd::AsyncResult_Pending;
}
MS2_REPLACE_METHOD(0x1411a9e90, CEffectService, OnTick, 2029, 0x25D5022C);

// @0x1411aa690
efd::AsyncResult CEffectService::OnShutdown()
{
    m_ppRoots = 0;
    m_aPreloaded.RemoveAll();
    m_spF8 = 0;
    m_spRain = 0;
    for (Unk_EsGroupMap::iterator it = m_mapGroups.begin(); it != m_mapGroups.end(); ++it) {
        it->second->ClearEffects();
        delete it->second;
    }
    m_mapGroups.clear();
    m_listTracked.RemoveAll();
    GetMessageService()->Unsubscribe(this, s_catEffectChannel, 0);
#ifndef MS2_GMS2
    if (TSingleton<CAfterImageEffectManager>::GetInstance())
        TSingleton<CAfterImageEffectManager>::DestroyInstance();
#else   // MS2_GMS2
    if (CAfterImageEffectManager* pManager = TSingleton<CAfterImageEffectManager>::GetInstance())
    {
        delete pManager;
        TSingleton<CAfterImageEffectManager>::s_instance = 0;
    }
#endif  // !MS2_GMS2
    return efd::AsyncResult_Complete;
}
MS2_REPLACE_METHOD(0x1411aa690, CEffectService, OnShutdown, 354, 0xA9225F85);

// @0x1411aa800
// Inserts the pending requests whose resources are loaded.
void CEffectService::FUN_1411aa800()
{
    EffectSkipMgr* pSkip = TSingleton<EffectSkipMgr>::GetInstance();
    std::list<MS2Ptr<PendingEffect> >::iterator it = m_listPending.begin();
    while (it != m_listPending.end()) {
        MS2Ptr<PendingEffect> spPending = *it;
        if (((class PendingEffect*)(spPending.operator->()))->Poll()) {
            std::vector<CEffectPtr> vEffects;
            spPending.operator->()->CreateEffects(vEffects);
            Unk_EsEffectGroup* pGroup = FUN_1411aac40(((class PendingEffect*)(spPending.operator->()))->GetId());
            // cl's `for each` (C++/CLI-style extension) is the exe's loop shape; clang only has the range-for
#ifdef __clang__
            for (CEffectPtr spEffect : vEffects) {
#else
            for each (CEffectPtr spEffect in vEffects) {
#endif
                pSkip->AddCount(spEffect->GetName());
                pGroup->AddEffect(spEffect);
            }
            if (!reinterpret_cast<Delegate<void(unsigned int, CString, bool)>&>(reinterpret_cast<NoticeMessage&>(spPending.operator->()->GetTarget()).GetCallback()).IsNull()) {
                bool bInserted = !vEffects.empty();
                Unk_EffectTarget& kTarget = reinterpret_cast<Unk_EffectTarget&>(spPending.operator->()->GetTarget());
                reinterpret_cast<Delegate<void(unsigned int, CString, bool)>&>(reinterpret_cast<NoticeMessage&>(kTarget).GetCallback())(((class PendingEffect*)(spPending.operator->()))->GetId(), kTarget.m_strName, bInserted);
            }
            it = m_listPending.erase(it);
        } else {
            it++;
        }
    }
}
MS2_REPLACE_METHOD(0x1411aa800, CEffectService, FUN_1411aa800, 892, 0xA1B8A085);

// @0x1411aab90
// Puts pObject 1500 units in front of the camera.
void CEffectService::FUN_1411aab90(NiAVObject* pObject)
{
    if (pObject == 0)
        return;
    NiCamera* pCamera = ((class NiCamera*)GetActiveCamera());
    if (pCamera == 0)
        return;
    const float fDistance = 1500.0f;
    NiPoint3 kPos = pCamera->GetWorldLocation();
    kPos += fDistance * pCamera->GetWorldDirection();
    pObject->SetTranslate(kPos);
}
MS2_REPLACE_METHOD(0x1411aab90, CEffectService, FUN_1411aab90, 168, 0x05233260);

// @0x1411aac40
Unk_EsEffectGroup* CEffectService::FUN_1411aac40(unsigned nId)
{
    Unk_EsGroupMap::iterator it = m_mapGroups.find(nId);
    if (it == m_mapGroups.end()) {
        Unk_EsEffectGroup* pGroup = new Unk_EsEffectGroup(nId);
        m_mapGroups.insert(Unk_EsGroupMap::value_type(nId, pGroup));
        return pGroup;
    }
    return it->second;
}
MS2_REPLACE_METHOD(0x1411aac40, CEffectService, FUN_1411aac40, 260, 0x005316CD);

#ifndef MS2_GMS2
// @0x1411aad50
CString CEffectService::FUN_1411aad50()
{
    CString strOut("");
    for (size_t i = 0; i < m_a190.GetCount(); i++) {
        const CString& strName = m_a190[i];
        strOut += "[" + strName + "]";
        strOut += "\n";
    }
    return strOut;
}
MS2_REPLACE_METHOD(0x1411aad50, CEffectService, FUN_1411aad50, 336, 0x6ED9BE6C);

// @0x1411aaeb0
CString CEffectService::FUN_1411aaeb0()
{
    CString strOut("");
    for (size_t i = 0; i < m_a1b0.GetCount(); i++) {
        const CString& strName = m_a1b0[i];
        strOut += "[" + strName + "]";
        strOut += "\n";
    }
    return strOut;
}
MS2_REPLACE_METHOD(0x1411aaeb0, CEffectService, FUN_1411aaeb0, 336, 0xF41624C7);

// @0x1411ab010
void CEffectService::FUN_1411ab010(CString strName)
{
    if (m_a190.GetCount() > 5)
        m_a190.RemoveAt(0, 1);
    m_a190.Add(strName);
}
MS2_REPLACE_METHOD(0x1411ab010, CEffectService, FUN_1411ab010, 116, 0x7275652F);

// @0x1411ab090
void CEffectService::FUN_1411ab090(CString strName)
{
    if (m_a1b0.GetCount() > 5)
        m_a1b0.RemoveAt(0, 1);
    m_a1b0.Add(strName);
}
MS2_REPLACE_METHOD(0x1411ab090, CEffectService, FUN_1411ab090, 116, 0xB4C1ACF2);
#endif  // !MS2_GMS2

// @0x1411b0140
Unk_EsEffectGroup::~Unk_EsEffectGroup()
{
    ClearEffects();
}

// @0x1411b1f50
int Unk_EsEffectGroup::FUN_1411b1f50() { return m_sTotalEffectCount; }
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142cacca0-0x142cace40 .text$yd

// The templates are generated here and keep the exe's inline memset; only the CRT memcpy_s above calls it.
#pragma intrinsic(memset)
