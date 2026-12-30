// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). See functioncubeobject.h.
// MS2-UNIT: client\ms2\functioncubeobject.cpp
// MS2-RANGE: 0x141225080-0x14123a080 .text$mn
// MS2-RANGE: 0x1400e9c70-0x1400ea080 .text$di
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??0?$MS2Ptr@VRideOffActionHomemade@@@@QEAA@PEAVRideOffActionHomemade@@@Z 0x14122d740 ; prop
// MS2-PIN: ??0?$MS2Ptr@VStateHomemadeData@@@@QEAA@PEAVStateHomemadeData@@@Z 0x14122d770 ; prop
// MS2-PIN: ??1?$MS2Ptr@VCFunctionCubeObject@@@@QEAA@XZ 0x14122db20 ; prop
// MS2-PIN: ??4?$MS2Ptr@VFunctionCubeData@@@@QEAAAEAV0@H@Z 0x14122dd10 ; unique
// MS2-PIN: ??4?$MS2Ptr@VUIUGCCubeNoticePopup@@@@QEAAAEAV0@H@Z 0x14122de50 ; unique
// MS2-PIN: ??4OpenWeb@CObjectData@@QEAAAEAU01@AEBU01@@Z 0x14122df20 ; unique
// MS2-PIN: ??4NoticePopup@CObjectData@@QEAAAEAU01@AEBU01@@Z 0x14122def0 ; unique
// MS2-PIN: ??1FunctionCubeData@@UEAA@XZ 0x14122dbb0 ; unique
// MS2-PIN: ??8?$MS2Ptr@VUIUGCCubeNoticePopup@@@@QEBA_NPEAVUIUGCCubeNoticePopup@@@Z 0x14122dfc0 ; unique
// MS2-PIN: ??A?$CAtlArray@V?$CAtlArray@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@@ATL@@V?$CElementTraits@V?$CAtlArray@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@@ATL@@@2@@ATL@@QEAAAEAV?$CAtlArray@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@@1@_K@Z 0x14122e040 ; unique
// MS2-PIN: ??_ECBreedingCubeObject@@WBI@EAAPEAXI@Z 0x14122e100 ; unique
// MS2-PIN: ??_ECFarmingCubeObject@@WBI@EAAPEAXI@Z 0x14122e10c ; unique
// MS2-PIN: ??_ECFunctionCubeObject@@WBI@EAAPEAXI@Z 0x14122e118 ; unique
// MS2-PIN: ??_ECHomemadeCubeObject@@WBI@EAAPEAXI@Z 0x14122e124 ; unique
// MS2-PIN: ??_ECNurturingCubeObject@@WBI@EAAPEAXI@Z 0x14122e130 ; unique
// MS2-PIN: ??_G?$CAtlArray@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@@ATL@@QEAAPEAXI@Z 0x14122e140 ; unique
// MS2-PIN: ??_GCBreedingCubeObject@@UEAAPEAXI@Z 0x14122e180 ; unique
// MS2-PIN: ??_GCFarmingCubeObject@@UEAAPEAXI@Z 0x14122e1c0 ; prop
// MS2-PIN: ??_GCFunctionCubeObject@@UEAAPEAXI@Z 0x14122e200 ; unique
// MS2-PIN: ??_GCHomemadeCubeObject@@UEAAPEAXI@Z 0x14122e240 ; prop
// MS2-PIN: ??_GCNurturingCubeObject@@UEAAPEAXI@Z 0x14122e280 ; unique
// MS2-PIN: ??_GFunctionCubeData@@UEAAPEAXI@Z 0x14122e2c0 ; unique
// MS2-PIN: ?CallConstructors@?$CAtlArray@V?$CAtlArray@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@@ATL@@V?$CElementTraits@V?$CAtlArray@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@@ATL@@@2@@ATL@@CAXPEAV?$CAtlArray@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@@2@_K@Z 0x14122e300 ; unique
// MS2-PIN: ?Copy@?$CAtlArray@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@@ATL@@QEAAXAEBV12@@Z 0x14122e3e0 ; unique
// MS2-PIN: ?GrowBuffer@?$CAtlArray@V?$CAtlArray@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@@ATL@@V?$CElementTraits@V?$CAtlArray@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@@ATL@@@2@@ATL@@AEAA_N_K@Z 0x14122e530 ; unique
// MS2-PIN: ?RelocateElements@?$CElementTraitsBase@V?$CAtlArray@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@@ATL@@@ATL@@SAXPEAV?$CAtlArray@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@@2@0_K@Z 0x14122e7b0 ; unique
// MS2-PIN: ?SetCount@?$CAtlArray@V?$CAtlArray@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@@ATL@@V?$CElementTraits@V?$CAtlArray@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@@ATL@@@2@@ATL@@QEAA_N_KH@Z 0x14122e7f0 ; unique
// MS2-PIN: ?AddRef@?$MS2Ptr@VRideOffActionHomemade@@@@AEBAXXZ 0x14122e980 ; prop
// MS2-PIN: ?AddRef@?$MS2Ptr@VUIBootyPopup@@@@AEBAXXZ 0x14122e9e0 ; unique
// MS2-PIN: ?Reference@?$MS2Ptr@VStateHomemadeData@@@@CAXPEAVStateHomemadeData@@@Z 0x14122ea60 ; prop
// MS2-PIN: ?Reference@?$MS2Ptr@VUIUGCCubeNoticePopup@@@@CAXPEAVUIUGCCubeNoticePopup@@@Z 0x14122eaa0 ; prop
// MS2-PIN: ?AddRefImpl@?$MS2Ptr@VStateHomemadeData@@@@AEBAXPEAX@Z 0x14122eaf0 ; prop
// MS2-PIN: ?AddRefImpl@?$MS2Ptr@VUIUGCCubeNoticePopup@@@@AEBAXPEAX@Z 0x14122eb50 ; unique
// MS2-PIN: ?Release@?$MS2Ptr@VUnk_FcItemRow@@@@AEAAXXZ 0x14122eb80 ; prop
// MS2-PIN: ?Release@?$MS2Ptr@VUIBootyPopup@@@@AEAAXXZ 0x14122ec00 ; unique
// MS2-PIN: ?Release@?$MS2Ptr@VUIUGCCubeNoticePopup@@@@AEAAXXZ 0x14122ec40 ; unique
// MS2-PIN: ?ReleaseImpl@?$MS2Ptr@VStateHomemadeData@@@@AEAAXPEAX@Z 0x14122ecd0 ; prop
// MS2-PIN: ??$?0V?$tuple@AEBH@std@@V?$tuple@$$V@1@$0A@$$Z$S@?$pair@$$CBHV?$set@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@4@@std@@@std@@QEAA@AEAV?$tuple@AEBH@1@AEAV?$tuple@$$V@1@U?$integer_sequence@_K$0A@@1@U?$integer_sequence@_K$S@1@@Z 0x141232b00 ; unique
// MS2-PIN: ??$_Buynode@AEBUpiecewise_construct_t@std@@V?$tuple@AEBH@2@V?$tuple@$$V@2@@?$_Tree_comp_alloc@V?$_Tmap_traits@HV?$set@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@4@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$set@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@4@@std@@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBHV?$set@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@4@@std@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBH@1@$$QEAV?$tuple@$$V@1@@Z 0x141232bc0 ; unique
// MS2-PIN: ??$_Kfn@$$CBHV?$set@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@4@@std@@@?$_Tmap_traits@HV?$set@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@4@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$set@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@4@@std@@@std@@@2@$0A@@std@@SAAEBHAEBU?$pair@$$CBHV?$set@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@4@@std@@@1@@Z 0x1412340d0 ; unique
// MS2-PIN: ??$construct@U?$pair@$$CBHV?$set@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@4@@std@@@std@@AEBUpiecewise_construct_t@2@V?$tuple@AEBH@2@V?$tuple@$$V@2@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBHV?$set@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@4@@std@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBHV?$set@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@4@@std@@@std@@PEAX@std@@@1@QEAU?$pair@$$CBHV?$set@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@4@@std@@@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBH@1@$$QEAV?$tuple@$$V@1@@Z 0x141234350 ; unique
// MS2-PIN: ??$emplace_hint@AEBUpiecewise_construct_t@std@@V?$tuple@AEBH@2@V?$tuple@$$V@2@@?$_Tree@V?$_Tmap_traits@HV?$set@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@4@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$set@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@4@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$set@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@4@@std@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$set@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@4@@std@@@std@@@std@@@std@@@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBH@1@$$QEAV?$tuple@$$V@1@@Z 0x141234430 ; unique
// MS2-PIN: ??0?$MS2Ptr@VCFunctionCubeObject@@@@QEAA@H@Z 0x141234840 ; unique
// MS2-PIN: ??0?$MS2Ptr@VCFunctionCubeObject@@@@QEAA@AEBV0@@Z 0x1412348c0 ; prop
// MS2-PIN: ??0?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBII@std@@@std@@@std@@@std@@QEAA@XZ 0x141234a20 ; prop
// MS2-PIN: ??0Category@efd@@QEAA@XZ 0x141234ca0 ; unique
// MS2-PIN: ??1?$MessageHandlerImpl@VCFunctionCubeService@@VEntityChangeMessage@egf@@@efd@@UEAA@XZ 0x141234dd0 ; prop
// MS2-PIN: ??1?$MessageWrapperSubclassHandler@VCFunctionCubeService@@VEntityChangeMessage@egf@@V23@$0CADO@@efd@@UEAA@XZ 0x141234e10 ; prop
// MS2-PIN: ??4?$MS2Ptr@VCFunctionCubeObject@@@@QEAAAEAV0@AEBV0@@Z 0x141235040 ; prop
// MS2-PIN: ??F?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBII@std@@@std@@@std@@@std@@QEAAAEAV01@XZ 0x141235460 ; prop
// MS2-PIN: ??_ECFunctionCubeService@@WBI@EAAPEAXI@Z 0x141235548 ; prop
// MS2-PIN: ??_G?$MessageHandlerImpl@VCFunctionCubeService@@VEntityChangeMessage@egf@@@efd@@UEAAPEAXI@Z 0x141235560 ; prop
// MS2-PIN: ??_G?$MessageSubclassHandler@VCFunctionCubeService@@VEntityChangeMessage@egf@@V23@@efd@@UEAAPEAXI@Z 0x1412355a0 ; prop
// MS2-PIN: ??_G?$MessageWrapperSubclassHandler@VCFunctionCubeService@@VEntityChangeMessage@egf@@V23@$0CADO@@efd@@UEAAPEAXI@Z 0x1412355e0 ; prop
// MS2-PIN: ?IsEmpty@?$CRBTree@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$MS2Ptr@VCFunctionCubeObject@@@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@V?$CElementTraits@V?$MS2Ptr@VCFunctionCubeObject@@@@@2@@ATL@@QEBA_NXZ 0x141236a00 ; unique
// MS2-PIN: ?RegisterMessageFactory@?$MessageHandlerImpl@VCFunctionCubeService@@VEntityChangeMessage@egf@@@efd@@UEAAXPEAV?$GenericFactory@V?$SmartPointer@VIMessage@efd@@@efd@@I@2@@Z 0x141237fc0 ; unique
// MS2-PIN: ?RegisterMessageFactory@?$MessageSubclassHandler@VCFunctionCubeService@@VEntityChangeMessage@egf@@V23@@efd@@UEAAXPEAV?$GenericFactory@V?$SmartPointer@VIMessage@efd@@@efd@@I@2@@Z 0x141238000 ; unique
// MS2-PIN: ?AddRefImpl@?$MS2Ptr@VCNurturingCubeObject@@@@AEBAXPEAX@Z 0x141238b50 ; prop
// MS2-PIN: ??0?$MS2Ptr@VCFunctionCubeObject@@@@QEAA@$$QEAV0@@Z 0x141234860
// MS2-PIN: ??_7CFunctionCubeService@@6BISystemService@efd@@@ 0x142ec58b0
// MS2-PIN: ?TypeCast@CFunctionCubeService@@UEBA_NIPEAPEAX@Z 0x141238a60
// MS2-PIN: ?_Freenode0@?$_Tree_comp_alloc@V?$_Tmap_traits@HV?$set@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@4@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$set@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@4@@std@@@std@@@2@$0A@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBHV?$set@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@4@@std@@@std@@PEAX@2@@Z 0x141239460
// MS2-PIN: ?_Compare@?$_Tree@V?$_Tmap_traits@HV?$set@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@4@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$set@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@4@@std@@@std@@@2@$0A@@std@@@std@@IEBA_NAEBH0@Z 0x141238d20
// MS2-PIN: ??E?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$set@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@4@@std@@@std@@@std@@@std@@@std@@QEAA?AV01@H@Z 0x141235340
// MS2-PIN: ?_Get_first@?$_Compressed_pair@U?$less@H@std@@V?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBHV?$set@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@4@@std@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$set@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@4@@std@@@std@@@std@@@2@$00@2@$00@std@@QEBAAEBU?$less@H@2@XZ 0x141239500
// MS2-PIN: ?_Getcomp@?$_Tree_comp_alloc@V?$_Tmap_traits@HV?$set@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@4@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$set@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@4@@std@@@std@@@2@$0A@@std@@@std@@QEBAAEBU?$less@H@2@XZ 0x1412395f0
// MS2-PIN: ??E?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$set@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@4@@std@@@std@@@std@@@std@@@std@@QEAA?AV01@H@Z 0x1412352d0
// MS2-PIN: ?find@?$_Tree@V?$_Tmap_traits@HV?$set@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@4@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$set@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@4@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$set@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@4@@std@@@std@@@std@@@std@@@2@AEBH@Z 0x141239d60
// MS2-PIN: ?TypeCast@CFunctionCubeService@@UEBA_NIPEAPEBX@Z 0x141238ab0
// MS2-PIN: ??_7CFunctionCubeService@@6B?$TSingleton@VCFunctionCubeService@@@@@ 0x142ec5938
// MS2-PIN: ??B?$MS2Ptr@VUnk_FcArea@@@@QEBAPEAVUnk_FcArea@@XZ 0x141235230
// MS2-PIN: ??C?$MS2Ptr@VUnk_FcArea@@@@QEBAPEAVUnk_FcArea@@XZ 0x141235250
// MS2-PIN: ??B?$MS2Ptr@VUnk_FcTag@@@@QEBAPEAVUnk_FcTag@@XZ 0x141235260
// MS2-PIN: ?Lookup@?$CRBMap@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$MS2Ptr@VCFunctionCubeObject@@@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@V?$CElementTraits@V?$MS2Ptr@VCFunctionCubeObject@@@@@2@@ATL@@QEBA_NAEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@2@AEAV?$MS2Ptr@VCFunctionCubeObject@@@@@Z 0x141236d70
// MS2-PIN: ?SetAt@?$CRBMap@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$MS2Ptr@VCFunctionCubeObject@@@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@V?$CElementTraits@V?$MS2Ptr@VCFunctionCubeObject@@@@@2@@ATL@@QEAAPEAU__POSITION@@AEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@2@AEBV?$MS2Ptr@VCFunctionCubeObject@@@@@Z 0x141238540
// MS2-PIN: ?RelocateElements@?$CElementTraitsBase@V?$MS2Ptr@VCFunctionCubeObject@@@@@ATL@@SAXPEAV?$MS2Ptr@VCFunctionCubeObject@@@@0_K@Z 0x141238060
// MS2-PIN: ?RelocateElements@?$CElementTraitsBase@V?$MS2Ptr@VCHomemadeCubeObject@@@@@ATL@@SAXPEAV?$MS2Ptr@VCHomemadeCubeObject@@@@0_K@Z 0x141238060
// MS2-PIN: ??8?$MS2Ptr@VUnk_FcTag@@@@QEBA_NPEAVUnk_FcTag@@@Z 0x141235120
// MS2-PIN: ?CompareElements@?$CDefaultCompareTraits@V?$MS2Ptr@VUnk_FcTag@@@@@ATL@@SA_NAEBV?$MS2Ptr@VUnk_FcTag@@@@0@Z 0x1412358e0
// MS2-PIN: ?CompareElementsOrdered@?$CDefaultCompareTraits@V?$MS2Ptr@VUnk_FcTag@@@@@ATL@@SAHAEBV?$MS2Ptr@VUnk_FcTag@@@@0@Z 0x141235930
// MS2-PIN: ??0?$CComPtrBase@VUnk_FcNetSvc@@@ATL@@IEAA@PEAVUnk_FcNetSvc@@@Z 0x1412347b0
// MS2-PIN: ??1?$CComPtrBase@VUnk_FcNetSvc@@@ATL@@QEAA@XZ 0x141234e30
// MS2-PIN: ??C?$CComPtrBase@VUnk_FcNetSvc@@@ATL@@QEBAPEAV?$_NoAddRefReleaseOnCComPtr@VUnk_FcNetSvc@@@1@XZ 0x141235240
// MS2-PIN: ??0?$SmartPointer@VCubeSpawnObject@@@efd@@QEAA@PEAVCubeSpawnObject@@@Z 0x14122d6a0
// MS2-PIN: ??4?$SmartPointer@VCubeSpawnObject@@@efd@@QEAAAEAV01@PEAVCubeSpawnObject@@@Z 0x14122dc90
// MS2-PIN: ??8?$SmartPointer@VCubeSpawnObject@@@efd@@QEBA_NPEAVCubeSpawnObject@@@Z 0x14122df80
// MS2-PIN: ?AssignRaw@?$MS2Ptr@VUIBootyPopup@@@@QEAAAEAV1@PEAVUIBootyPopup@@@Z 0x14122dde0
// MS2-PIN: ?AssignRaw@?$MS2Ptr@VUIUGCCubeNoticePopup@@@@QEAAAEAV1@PEAVUIUGCCubeNoticePopup@@@Z 0x14122de80
// MS2-PIN: ??0?$MS2Ptr@VCNurturingCubeObject@@@@QEAA@PEAVCNurturingCubeObject@@@Z 0x141234890
// MS2-PIN: ?_Get_second@?$_Compressed_pair@U?$less@H@std@@V?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBHV?$set@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@4@@std@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$set@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@4@@std@@@std@@@std@@@2@$00@2@$00@std@@QEBAAEBV?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBHV?$set@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@4@@std@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$set@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@4@@std@@@std@@@std@@@2@$00@2@XZ 0x141239540 ; prop
// MS2-PIN: ?_Getal@?$_Tree_comp_alloc@V?$_Tmap_traits@HV?$set@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@4@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$set@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@4@@std@@@std@@@2@$0A@@std@@@std@@QEBAAEBV?$allocator@U?$_Tree_node@U?$pair@$$CBHV?$set@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@4@@std@@@std@@PEAX@std@@@2@XZ 0x1412395a0 ; unique
// MS2-PIN: ?pointer_to@?$pointer_traits@PEAU?$pair@$$CBHV?$set@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@4@@std@@@std@@@std@@SAPEAU?$pair@$$CBHV?$set@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@4@@std@@@2@AEAU32@@Z 0x141239f20 ; unique
// MS2-PINS-END tplpin
// MS2-PIN: ??$Unk_FcDialog@VUIHomePasswordDialog@@@@YAPEAVUIHomePasswordDialog@@H@Z 0x14122d2f0
// MS2-PIN: ??$Unk_FcDialog@VUIHomeSummonDialog@@@@YAPEAVUIHomeSummonDialog@@H@Z 0x14122d390
// MS2-PIN: ??$Unk_FcDialog@VUIMasteryObjectMark@@@@YAPEAVUIMasteryObjectMark@@H@Z 0x14122d430
// MS2-PIN: ??$Unk_FcDialog@VUIObjectStoreDialog@@@@YAPEAVUIObjectStoreDialog@@H@Z 0x14122d4d0
// MS2-PIN: ??$Unk_FcDialog@VUITriggerEditorDialog@@@@YAPEAVUITriggerEditorDialog@@H@Z 0x14122d570
// MS2-PIN: ??1?$MS2Ptr@VRideOffActionHomemade@@@@QEAA@XZ 0x14122daf0
// MS2-PIN: ?AddRef@?$MS2Ptr@VStateHomemadeData@@@@AEBAXXZ 0x14122e9b0
// MS2-PIN: ?Reference@?$MS2Ptr@VUIBootyPopup@@@@CAXPEAVUIBootyPopup@@@Z 0x14122ea80
// MS2-PIN: ?AddRefImpl@?$MS2Ptr@VUIBootyPopup@@@@AEBAXPEAX@Z 0x14122eb20
// MS2-PIN: ?Release@?$MS2Ptr@VCFunctionCubeObject@@@@AEAAXXZ 0x14122ebc0
// MS2-PIN: ??$?0AEAV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$set@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@4@@std@@@std@@@std@@@std@@@std@@_N$0A@@?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$set@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@4@@std@@@std@@@std@@@std@@@std@@_N@std@@QEAA@AEAV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$set@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@4@@std@@@std@@@std@@@std@@@1@$$QEA_N@Z 0x1412329c0
// MS2-PIN: ??0CPair@?$CRBTree@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$MS2Ptr@VCFunctionCubeObject@@@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@V?$CElementTraits@V?$MS2Ptr@VCFunctionCubeObject@@@@@2@@ATL@@IEAA@AEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@2@AEBV?$MS2Ptr@VCFunctionCubeObject@@@@@Z 0x141234bf0
// MS2-PIN: ??1CPair@?$CRBTree@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$MS2Ptr@VCFunctionCubeObject@@@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@V?$CElementTraits@V?$MS2Ptr@VCFunctionCubeObject@@@@@2@@ATL@@IEAA@XZ 0x141234fa0
// MS2-PIN: ?GetKeyAt@?$CRBTree@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$MS2Ptr@VCFunctionCubeObject@@@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@V?$CElementTraits@V?$MS2Ptr@VCFunctionCubeObject@@@@@2@@ATL@@QEBAAEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@2@PEAU__POSITION@@@Z 0x141235df0
// MS2-PIN: ?GetKeyAt@?$CRBTree@V?$MS2Ptr@VUnk_FcTag@@@@V?$MS2Ptr@VUnk_FcArea@@@@V?$CElementTraits@V?$MS2Ptr@VUnk_FcTag@@@@@ATL@@V?$CElementTraits@V?$MS2Ptr@VUnk_FcArea@@@@@4@@ATL@@QEBAAEBV?$MS2Ptr@VUnk_FcTag@@@@PEAU__POSITION@@@Z 0x141235e50
// MS2-PIN: ?GetNext@?$CRBTree@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$MS2Ptr@VCFunctionCubeObject@@@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@V?$CElementTraits@V?$MS2Ptr@VCFunctionCubeObject@@@@@2@@ATL@@QEAAPEAVCPair@12@AEAPEAU__POSITION@@@Z 0x141235f00
// MS2-PIN: ?GetNext@?$CRBTree@V?$MS2Ptr@VUnk_FcTag@@@@V?$MS2Ptr@VUnk_FcArea@@@@V?$CElementTraits@V?$MS2Ptr@VUnk_FcTag@@@@@ATL@@V?$CElementTraits@V?$MS2Ptr@VUnk_FcArea@@@@@4@@ATL@@QEAAPEAVCPair@12@AEAPEAU__POSITION@@@Z 0x141235f40
// MS2-PIN: ?Add@?$CAtlArray@V?$MS2Ptr@VCFunctionCubeObject@@@@V?$CElementTraits@V?$MS2Ptr@VCFunctionCubeObject@@@@@ATL@@@ATL@@QEAA_KAEBV?$MS2Ptr@VCFunctionCubeObject@@@@@Z 0x141235780
// MS2-PIN: ?RelocateElements@?$CElementTraitsBase@V?$MS2Ptr@VCNurturingCubeObject@@@@@ATL@@SAXPEAV?$MS2Ptr@VCNurturingCubeObject@@@@0_K@Z 0x1412380a0
// MS2-PIN: ?Successor@?$CRBTree@V?$MS2Ptr@VUnk_FcTag@@@@V?$MS2Ptr@VUnk_FcArea@@@@V?$CElementTraits@V?$MS2Ptr@VUnk_FcTag@@@@@ATL@@V?$CElementTraits@V?$MS2Ptr@VUnk_FcArea@@@@@4@@ATL@@IEBAPEAVCNode@12@PEAV312@@Z 0x141238830
// MS2-PIN: ?_Get_first@?$_Compressed_pair@U?$less@H@std@@V?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBHV?$set@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@4@@std@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$set@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@4@@std@@@std@@@std@@@2@$00@2@$00@std@@QEAAAEAU?$less@H@2@XZ 0x1412394f0
// MS2-PIN: ?_Getcomp@?$_Tree_comp_alloc@V?$_Tmap_traits@HV?$set@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@4@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$set@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@4@@std@@@std@@@2@$0A@@std@@@std@@QEAAAEAU?$less@H@2@XZ 0x1412395d0
// MS2-PIN: ??4?$MS2Ptr@VUIBootyPopup@@@@QEAAAEAV0@H@Z 0x14122ddb0
// MS2-PIN: ??$?0$$V@?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBHV?$set@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@4@@std@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$set@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@4@@std@@@std@@@std@@@2@$00@std@@QEAA@U_Zero_then_variadic_args_t@1@@Z 0x141232990
// MS2-PIN: ??$?0AEBU?$less@H@std@@U_Zero_then_variadic_args_t@1@@?$_Compressed_pair@U?$less@H@std@@V?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBHV?$set@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@4@@std@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$set@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@4@@std@@@std@@@std@@@2@$00@2@$00@std@@QEAA@U_One_then_variadic_args_t@1@AEBU?$less@H@1@$$QEAU_Zero_then_variadic_args_t@1@@Z 0x141232a10
// MS2-PIN: ??$_Insert_hint@AEAU?$pair@$$CBHV?$set@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@4@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBHV?$set@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@4@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@HV?$set@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@4@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$set@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@4@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$set@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@4@@std@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$set@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@4@@std@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBHV?$set@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@4@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBHV?$set@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@4@@std@@@std@@PEAX@1@@Z 0x141233080
// MS2-PIN: ??$_Insert_nohint@AEAU?$pair@$$CBHV?$set@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@4@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBHV?$set@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@4@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@HV?$set@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@4@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$set@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@4@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$set@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@4@@std@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBHV?$set@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@4@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBHV?$set@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@4@@std@@@std@@PEAX@1@@Z 0x141233cc0
// MS2-PIN: ??$_Try_emplace@AEBH$$V@?$map@HV?$set@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@4@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$set@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@4@@std@@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$set@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@4@@std@@@std@@@std@@@std@@@std@@_N@1@AEBH@Z 0x141234180
// MS2-PIN: ??B?$MS2Ptr@VRideOffActionHomemade@@@@QEBAPEAVRideOffActionHomemade@@XZ 0x14122e080
// MS2-PIN: ??B?$MS2Ptr@VRideOffActionNurturing@@@@QEBAPEAVRideOffActionNurturing@@XZ 0x14122e090
// MS2-PIN: ??B?$MS2Ptr@VUIBootyPopup@@@@QEBAPEAVUIBootyPopup@@XZ 0x14122e0a0
// MS2-PIN: ??B?$MS2Ptr@VUIUGCCubeNoticePopup@@@@QEBAPEAVUIUGCCubeNoticePopup@@XZ 0x14122e0b0
// MS2-PIN: ??C?$MS2Ptr@VRideOffActionHomemade@@@@QEBAPEAVRideOffActionHomemade@@XZ 0x14122e0c0
// MS2-PIN: ??C?$MS2Ptr@VRideOffActionNurturing@@@@QEBAPEAVRideOffActionNurturing@@XZ 0x14122e0d0
// MS2-PIN: ??C?$MS2Ptr@VUIBootyPopup@@@@QEBAPEAVUIBootyPopup@@XZ 0x14122e0e0
// MS2-PIN: ??C?$MS2Ptr@VUIUGCCubeNoticePopup@@@@QEBAPEAVUIUGCCubeNoticePopup@@XZ 0x14122e0f0
// MS2-PIN: ??0?$allocator@U?$_Tree_node@U?$pair@$$CBHV?$set@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@4@@std@@@std@@PEAX@std@@@std@@QEAA@XZ 0x141234b10
// MS2-PIN: ?IsEmpty@?$CRBTree@V?$MS2Ptr@VUnk_FcTag@@@@V?$MS2Ptr@VUnk_FcArea@@@@V?$CElementTraits@V?$MS2Ptr@VUnk_FcTag@@@@@ATL@@V?$CElementTraits@V?$MS2Ptr@VUnk_FcArea@@@@@4@@ATL@@QEBA_NXZ 0x141236a30
// (C3 #72: the Unk_FcVec3 ctor pin went; the box takes NiPoint3, built by NiPoint3(const efd::Point3&) 0x14027dcf0)
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\functioncubeobject.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include <efd/Point3.h>
#include "functioncubeobject.h"
unsigned FUN_14112e110(char* p);   // C3: the item id at +0x40 (cubemapinformationservice_tail14); was a CFunctionCubeObject member view
unsigned FUN_14112e290(char* p);   // C3: the state at +0x38 (cubemapinformationservice_tail14); was a Unk_FcStateMsg member view
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/uidialog.h"
#include "ms2/gfxui/uimsg.h"   // C3: UIMsg
#include "ms2/placeholder/imessagelistener.h"
#include "ms2/gfxui/uiswfentity.h"
#include <efd/AssetID.h>
#include <egf/EntityIDFactory.h>
#include <egf/Entity.h>
#include "ms2/commonfiles/rideonaction.h"
#include "ms2/client/ms2/statedata.h"
#include "ms2/client/ms2/stateusefurnituredata.h"
#include "ms2/placeholder/unk_1402a9d70.h"
#include "ms2/placeholder/cmypckeyinputcontroller.h"
#include "ms2/placeholder/cequipitem.h"
#include "ms2/placeholder/citem.h"
#include "ms2/client/ms2/effectservice.h"
#include "ms2/client/ms2/uiservice.h"
#include "ms2/client/ms2/camera.h"

// ---- unit-local placeholders ----

// Reference counted service objects (AddRef / Release are the first virtuals after the destructor).
class Unk_FcRefObj
{
public:
    virtual ~Unk_FcRefObj();
    virtual void vfunc_1();                                         // AddRef
    virtual void vfunc_2();                                         // Release
};

// Item rows seen through the item service: the row owns a text block with the notice string.
class Unk_FcItemText : public CPtred
{
public:
    char m_pad_18[0x28];
};
// An item table row (ItemData): only its id and the text block are read here.
class Unk_FcItemRow : public CPtred
{
public:
    __int64 m_18;                                                   // +0x18 (the store id OpenObjectStore resets)
    char m_pad_20[0xe0 /*GMS2 0xf0*/];
    MS2Ptr<Unk_FcItemText> m_spText;                                // +0x100
};
MS2_CHECK_OFFSET(Unk_FcItemRow, m_spText, 0x100 /*GMS2 0x110*/);

class Cube;
class CubeMapInformationService   // C3: member view for the former free stand-ins
{
public: virtual ~CubeMapInformationService(); virtual void IncRefCount(); virtual void DecRefCount();   // slots 0-2 (efd::SmartPointer)
    __int64 FUN_1410c3180();
    Cube* GetCubeByKey(int nKey);                                   // the placed cube / item row of a key
    bool FUN_1410c35c0();                                           // design mode
};
// The item service the global at 0x143b059e8 hands out.
class Unk_FcItemSvc : public Unk_FcRefObj
{
public:
};
typedef efd::SmartPointer<CubeMapInformationService> Unk_FcItemSvcPtr;   // C3: was a {m_p} view; ctor 0x1401cd0b0, dtor 0x1401cd150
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
namespace egf { class ScriptContext; extern ScriptContext g_bapiContext; }
#define DAT_143b059e8 (*(char*)&egf::g_bapiContext)          // C3: was extern char DAT_143b059e8
#include "ms2/placeholder/scriptcontext.h"   // egf::ScriptContext g_bapiContext (was a local framework view)

// The same request as a scoped local: ctor 0x140a52ef0, dtor 0x1405a89e0 (the block as pointers, no /GS buffer; the exe frame leaves 0x70 bytes for the local).
struct Unk_FcSoundReqL
{
    Unk_FcSoundReqL();
    ~Unk_FcSoundReqL();
    CString m_strName;                                              // +0x00
    int m_nType;                                                    // +0x08
    int m_nPad0c;                                                   // +0x0c
    struct { void *p0, *p1, *p2, *p3, *p4, *p5, *p6, *p7, *p8, *p9, *pa, *pb; } m_unk;   // +0x10
};
NiAVObject* FUN_141b6efc0(egf::Entity* pEntity);

class CTarget2DCameraMode   // C3: member view for the former free stand-ins
{
public:
    static bool FUN_141839640(Vector3&, Vector3&);
};

// Entity property access and ids (free functions: x64 has one calling convention).
// C3: FUN_1402bd040 is efd::Point3::Point3() (unused here)
Vector3* FUN_14027dda0(Vector3* t, float x, float y, float z);
egf::EntityID* FUN_1408b6b20(egf::EntityID* pDst, const egf::EntityID* pSrc);
void SetEntityHighlight(egf::EntityID id, bool bEnable, unsigned uColor, bool bSkipEffectRoot);
class Unk_FcAnimSvc
{
public:
    efd::Category GetCatAnim();                                  // 0x141235eb0 the animation channel
    char m_pad[0x120];
    efd::Category m_catAnim;                                        // +0x120
};
struct Unk_FcAnimName { alignas(8) char m_pad[0x20]; };   // efd::utf8string, 0x20 bytes
namespace egmAnimation { class AnimationService; }
egmAnimation::AnimationService* FUN_141b6f910();
#ifndef MS2_GMS2
class Unk_AnimSvc { public: bool PlayAnimation(const egf::EntityID& entityID, const efd::utf8string& sequenceName, float fBlend, bool bForce); };   // C3: play (animationmanager.cpp's view)
#else   // MS2_GMS2
#define MS2_GMS2_UTF8_LESS_CALLED
#include "ms2/placeholder/animsvc_gms2.h"
#endif  // !MS2_GMS2
// reactor.cpp's view of the animation service: the current animation name.
class Unk_RxAnimSvc
{
public:
    efd::utf8string GetCurrentAnimation(const egf::EntityID& kId);
};

// The use-request the cube sends (CString id + count), as statenurturing declares it.
struct Unk_FcUseInfo
{
    Unk_FcUseInfo();                                                // 0x140ac2e80
    ~Unk_FcUseInfo();                                               // 0x140ac3050
    CString m_strId;                                                // +0x00
    int m_nCount;                                                   // +0x08
    int m_nPad0c;
};
void FUN_1401fc610(unsigned char*, class COutputStream&);   // C3: was FUN_1401fc610
void FUN_140710590(COutPacket& packet);                             // send

struct Unk_FcCellInt { char m_pad[0x58]; };
struct Unk_FcCellStr { char m_pad[0x58]; };
struct Unk_FcCellFloat { char m_pad[0x58]; };
// The game constants table (the camera-fx / sound range constant is a float slot).
struct Unk_FcConstF { char m_pad[8]; };
struct Unk_FcConstTable
{
    char m_pad_00[0x13f8];
    Unk_FcConstF m_range;                                           // +0x13f8
    char m_pad_1400[0x93f8 /*GMS2 0x9c98*/ - 0x1400];
    Unk_FcCellInt m_eat;                                            // +0x93f8 feedings per day
    Unk_FcCellInt m_play;                                           // +0x9450 plays per day
    Unk_FcCellStr m_owner;                                          // +0x94a8
    char m_pad_9500[0xdfe0 /*GMS2 0xe288*/ - 0x9500 /*GMS2 0x9da0*/];
    Unk_FcCellFloat m_near;                                         // +0xdfe0 distance of the pet notice
};
MS2_CHECK_OFFSET(Unk_FcConstTable, m_range, 0x13f8);
MS2_CHECK_OFFSET(Unk_FcConstTable, m_eat, 0x93f8 /*GMS2 0x9c98*/);
MS2_CHECK_OFFSET(Unk_FcConstTable, m_near, 0xdfe0 /*GMS2 0xe288*/);
// C3: was FUN_1401d3200 (= TSingleton<Client::Constants>::GetInstance, GetClientConstants())

// UI windows this unit opens (classes of other units; only what is called).
class Unk_FcUIMgr
{
public:
};
class UITriggerEditorDialog : public UIDialog
{
public:
    void SetCube(CString str, int n);
    void RefreshInstallList();
    CString GetCubeId();                                        // the edited cube id
    char m_pad_178[0x18];
    CString m_strCubeId;                                            // +0x190
};
MS2_CHECK_OFFSET(UITriggerEditorDialog, m_strCubeId, 0x190);
class UIHomePasswordDialog : public UIDialog { public: void SetPassword(CString str); };
class UIHomeSummonDialog : public UIDialog { public: void SetName(CString str); };
class UIObjectStoreDialog : public UIDialog { public: virtual void vfunc_84(CString* pId, int nItemId); };
template <class T> T* Unk_FcDialog(int nId)
{
    if (reinterpret_cast<Unk_FcUIMgr*>(TSingleton<CUIService>::GetInstance()))
    {
        MS2Ptr<UIObject> p = TSingleton<CUIService>::GetInstance()->FindObject((eUIClassID)nId);
        if (p.get())
            return dynamic_cast<T*>((UIObject*)p);
    }
    return 0;
}

class GFxSceneService   // C3: member view for the former free stand-ins
{
public:
    class UISceneEntity* FUN_1422b9e20(int);
public:
    int SetSubScene(int);   // C3: was free SetSubScene
};
#include "ms2/client/ms2/store.h"     // DAT_143ab2d80, the store table (CStore)
#include "ms2/client/ms2/uiupperhuddialog.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/client/ms2/equipment.h"
#include "ms2/client/ms2/entityworldmanager.h"
#include "ms2/placeholder/wcformat.h"
#include "ms2/placeholder/formatstringid.h"
#include "ms2/placeholder/clientconstants.h"  // C3: Common::Constants::Value<float>::Read

#ifdef MS2_GMS2
// A client constant, expanded in some of the functions below (the others call Value::Get).
template <class T> __forceinline T& ReadConstant(Common::Constants::Value<T>& kValue)
{
    if (!kValue.m_defined)
        kValue.Error("constants is not set");
    return kValue.m_value;
}

// The fields of a std::string: the text is in place up to 15 characters.
struct StringData
{
    union
    {
        char m_acText[16];
        const char* m_pText;
    };
    size_t m_nSize;
    size_t m_nCapacity;
};

// Compares a name with a plain string, written out in place.
__forceinline int CompareName(const efd::utf8string& strName, const char* pText)
{
    const StringData& kData = reinterpret_cast<const StringData&>(strName);
    const size_t nText = std::char_traits<char>::length(pText);
    const char* pName = kData.m_acText;
    if (kData.m_nCapacity >= 16)
        pName = kData.m_pText;
    return std::_Traits_compare<std::char_traits<char> >(pName, kData.m_nSize, pText, nText);
}

// The hit sound of a kind at a place; the range is read after the place was copied.
__forceinline void PlayHitSoundAt(int nSound, const int& nKind, NiPoint3 kPos, Common::Constants::Value<float>& kRange)
{
    TSingleton<CEffectService>::GetInstance()->PlayHitSound(nSound, nKind, 1, kPos, ReadConstant(kRange));
}
#endif  // MS2_GMS2
#include <efd/SmartPointer.h>   // C3: efd::SmartPointer<CubeMapInformationService>::operator->
#include "ms2/placeholder/cmainsystem.h"
#include "ms2/commonfiles/gamerule.h"
#include "ms2/placeholder/cube.h"
#include "ms2/commonfiles/npcdata.h"
#include "ms2/commonfiles/masterytable.h"
#include "ms2/commonfiles/ugcmapoptions.h"
#include <NiNode.h>   // C3: NiNode::ms_RTTI
#ifndef MS2_GMS2
class NoticeMessage   // C3: unit-local view (ctor 0x140a52ef0, dtor 0x1405a89e0, 0x70 bytes)
{
public:
    NoticeMessage();
    ~NoticeMessage();
    void* m_storage[14];
};
#else   // MS2_GMS2
#include "ms2/placeholder/effectquery.h"
#endif  // !MS2_GMS2
class CubeMapInformationService;   // C3: efd::SmartPointer<CubeMapInformationService>::operator->
class CUserMail { public: static __int64 GetGFxSceneService(); };  // C3: member view (0x1408e57f0, the scene-service global)
template <> bool efd::SmartPointer<CubeMapInformationService>::operator==(CubeMapInformationService* pObject) const;   // 0x140ef4cb0 (C3: was Unk_FcItemSvcPtr::FUN_140ef4cb0)
// Physics helper (singleton): the interaction-start call.
class CPhysXHelper;
class Unk_AvPhysicsSvc* GetPhysXHelper();   // C3: was GetPhysXHelper
class NxGroupsMask;
class CPhysXHelper   // C3: member view for the former free stand-in
{
public:
    void SetEntityCollisionGroup(egf::Entity* pEntity, unsigned short nGroup, const NxGroupsMask* pMask, int bRefresh);
};

// Housing data service (singleton) and the cube service the objects talk to.
CFunctionCubeService* GetFunctionCubeService();
void FUN_1419f37f0(unsigned nFlag);


// The popups the object owns (members of unrecovered UI classes, called as free functions).

// Strings and animation/listener glue of other units.
CStringW GetStringCommon(int nId);                                    // string table lookup
void FUN_140997ab0(egf::EntityPtr spEntity, NiActorManager::CallbackObject* pCb);
#define DAT_143b01a60 (*(Vector3*)&efd::Point3::ZERO)          // C3: was extern Vector3 DAT_143b01a60

// ---- the unit's header statics ----
// @0x1400e9c70
static CString s_sortNames[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
// @0x1400e9d30
static CString s_skill("skill");
// @0x1400e9d60
static CString s_stun("stun");
// @0x1400e9d90
#include <egf/EntityID.h>   // B22: was class Unk_BuddyHandle (ctor 0x1401cd100 = egf::EntityID(efd::UInt64))
static egf::EntityID s_pointer(0);
// @0x1400e9db0
static Unk_1402a9d70 s_unk1402a9d70(17, 0.75f, 0.25f, 2.25f, 10);
static egf::EntityID s_nullId(0);

/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

// @0x14122edc0
int FUN_14122edc0(int nState)
{
    switch (nState)
    {
    case 4:
        return 1;
    case 3:
        return 0;
    case 5:
        return 2;
    }
    return nState;
}

// @0x141225080
CFunctionCubeObject::CFunctionCubeObject()
    : m_bAlt(0), m_ent(0), m_nState(0), m_nArg2(0), m_n60(0), m_nSoundHandle(0)
{
    m_b21 = 0;
    m_ent = 0;
    m_bFxOn = 0;
    m_spItem.AssignRaw(new CubeItemInfo);
    m_spData.AssignRaw(new FunctionCubeData);
}

// @0x141225270
CFunctionCubeObject::~CFunctionCubeObject()
{
    if (m_nSoundHandle != 0)
        TSingleton<CEffectService>::GetInstance()->FUN_1411a6060(m_nSoundHandle);
    if (m_bFxOn != 0)
        TSingleton<CameraMgr>::GetInstance()->ChangeMode(2, 0);
    m_ent = 0;
    m_spItem = 0;
    m_spData = 0;
    if (m_spBooty)
        m_spBooty.operator->()->Close();
    m_spBooty = 0;
    if (m_spNotice)
        m_spNotice.operator->()->StopShowing();
    m_spNotice = 0;
}

// @0x1412255c0
void CFunctionCubeObject::vfunc_1(Unk_FcMsg* pMsg)
{
    m_nState = (&pMsg->m_src)->vfunc_3();
}

// @0x141226300
void CFunctionCubeObject::vfunc_3()
{
}

// @0x141226310
void CFunctionCubeObject::vfunc_4()
{
}

// @0x141226320
void CFunctionCubeObject::vfunc_5(float)
{
}

// @0x14122e6d0
int CFunctionCubeObject::FUN_14122e6d0()
{
    return m_nState == 2 || m_nState == 5;
}

// @0x14122e710
int CFunctionCubeObject::FUN_14122e710()
{
    return m_spData->m_bBuff;
}

// @0x14122e7a0
void CFunctionCubeObject::vfunc_13()
{
}

// @0x141235d60
CString UITriggerEditorDialog::GetCubeId()
{
    return m_strCubeId;
}

// @0x141236a60
int CFunctionCubeObject::FUN_141236a60()
{
    return m_spData->m_bLike;
}

// @0x141236b10
unsigned char CFunctionCubeObject::FUN_141236b10()
{
    return m_b21;
}

// The pos / rot properties are efd::Point3 locals; each goes to the box through NiPoint3(const efd::Point3&).
//
struct Unk_FcBoxView                                                // CBoxCollision vtable view: vfunc_3 takes its points by implicit conversion
{
    virtual void vfunc_0(); virtual void vfunc_1(); virtual void vfunc_2();
    virtual void vfunc_3(NiPoint3 ptPos, NiPoint3 ptDir, float fScale);   // 0x140ada620 place by angles
};

// @0x141225610
int CFunctionCubeObject::vfunc_2(Unk_Entity* pEntity, const Unk_FcRow* pRow, int nArg, __int64 nArg2, CubeItemInfo* pItem)
{
    m_nArg = nArg;
    m_nArg2 = nArg2;
    m_spData->m_nCubeId = pRow->m_nCubeId;
    m_spData->m_nKind = pRow->m_nKind;
    m_spData->m_nSubKind = pRow->m_nSubKind;
    m_spData->m_nSub = pRow->m_nSub;
    m_spData->m_nEffect = pRow->m_nEffect;
    m_spData->m_bBuff = 0;
    m_spData->m_bLike = 0;
    m_spData->m_n84 = pRow->m_n84;
    m_spData->m_strModel = pRow->m_strModel;
    m_spData->m_n90 = pRow->m_n118;
    m_spData->m_strStr98 = pRow->m_strStr98;
    m_spData->m_vA0 = pRow->m_vA0;
    m_spData->m_vAC = pRow->m_vAC;
    m_spData->m_strB8 = pRow->m_strB8;
    m_spData->m_strC0 = pRow->m_strC0;
    m_spData->m_strC8 = pRow->m_strC8;
    m_spData->m_opt = pRow->m_opt;
    m_spData->m_nE8 = pRow->m_nE8;
    m_spData->m_nEC = pRow->m_nEC;
    m_spData->m_nF0 = pRow->m_nF0;
    m_spData->m_nF4 = pRow->m_nF4;
    m_spData->m_nF8 = pRow->m_nF8;
    m_spData->m_skill = pRow->m_skill;
    m_spData->m_notice = pRow->m_notice;
    m_spItem->CopyFrom(pItem);
    if (pRow->m_nKind == 3 && pRow->m_nSub == 1)
        m_spData->m_bBuff = 1;
    if (pRow->m_nKind == 9 && pRow->m_nSub == 1)
        m_spData->m_bBuff = 1;
    if (pRow->m_nKind == 3 && pRow->m_nSub == 2)
        m_spData->m_bLike = 1;
    m_spData->m_anims.SetCount(6, -1);
    for (size_t i = 0; i < m_spData->m_anims.GetCount(); i++)
    {
        if (pRow->m_anims[i] != "")
            m_spData->m_anims[i].Add(pRow->m_anims[i]);
    }
    m_spData->m_sounds.SetCount(6, -1);
    for (size_t i = 0; i < m_spData->m_sounds.GetCount(); i++)
        m_spData->m_sounds[i] = pRow->m_sounds[i];
    for (size_t i = 0; i < 3; i++)
        m_spData->m_aAnim[i] = pRow->m_aAnim[i];
    m_ent = (egf::Entity*)pEntity;
    Vector3 vPos;
    Vector3 vRot;
    Vector3 vSize;
    reinterpret_cast<egf::Entity*>(pEntity)->GetPropertyValue<efd::Point3>(0xcb086a2d, (efd::Point3&)(vSize));
    reinterpret_cast<egf::Entity*>(pEntity)->GetPropertyValue<efd::Point3>(0xfd95ca52, (efd::Point3&)(vPos));
    reinterpret_cast<egf::Entity*>(pEntity)->GetPropertyValue<efd::Point3>(0x68c7c29d, (efd::Point3&)(vRot));
    if (reinterpret_cast<const efd::Point3&>(vSize) == reinterpret_cast<const efd::Point3&>(DAT_143b01a60))
    {
        vSize.x = vSize.y = vSize.z = 150.0f;
    }
    Vector3 vBox(vSize.x, vSize.y * 0.5f, vSize.z);
    Vector3 vOffset(0.0f, vSize.y * 0.5f, 0.0f);
    m_spBox.AssignRaw(new CBoxCollision);
    m_spBox->m_ptBox = vBox;
    m_spBox->m_ptSize = vOffset;
    m_spBox->m_kColor = NiColorA(1.0f, 1.0f, 1.0f, 1.0f);
    m_spBox->vfunc_4();
    reinterpret_cast<Unk_FcBoxView*>(m_spBox.operator->())->vfunc_3(reinterpret_cast<const efd::Point3&>(vPos),
        reinterpret_cast<const efd::Point3&>(vRot), 1.0f);
    FUN_140997ab0(egf::EntityPtr(reinterpret_cast<egf::Entity*>(pEntity)), static_cast<CGlobalKeyTextCallback*>(this));
    vfunc_12(pRow->m_nState, true);
    if (pRow->m_opt.m_bPopup != 0)
    {
        m_spBooty.AssignRaw(new UIBootyPopup);
        Vector3 vAt(vPos.x, vPos.y, vPos.z + 150.0f);
        m_spBooty.operator->()->FUN_141031660(vAt);
        m_spBooty.operator->()->SetEntityId(m_ent->GetEntityID());
#ifndef MS2_GMS2
        m_spBooty.operator->()->SetItemId(GetItemId());
#else   // MS2_GMS2
        m_spBooty.operator->()->SetItemId(m_spItem->itemId);
#endif  // !MS2_GMS2
        m_spBooty.operator->()->Show();
    }
    return 1;
}

// @0x141226340
CStringW CFunctionCubeObject::vfunc_6()
{
    Unk_FcItemSvcPtr spSvc(egf::g_bapiContext.GetSystemServiceAs<CubeMapInformationService>());
    if (reinterpret_cast<efd::SmartPointer<CubeMapInformationService>&>(spSvc) == (CubeMapInformationService*)0)
        return L"";
    Unk_FcItemRow* pRow = reinterpret_cast<Unk_FcItemRow*>(reinterpret_cast<CubeMapInformationService*>(reinterpret_cast<const efd::SmartPointer<CubeMapInformationService>&>(spSvc).operator->())->GetCubeByKey(::FUN_14112e110(reinterpret_cast<char*>(this))));
    if (pRow == 0)
        return L"";
    if (GetKind() == 3 || GetKind() == 9)
        return GetStringCommon(0x63e) + L" - " + TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, reinterpret_cast<Cube*>(pRow)->GetItemId());
    return L"";
}

// @0x141226580
CStringW CFunctionCubeObject::vfunc_7()
{
    return CStringW(L"key");
}

// @0x1412265d0
void CFunctionCubeObject::vfunc_8(CString str)
{
    if (GetKind() == 3 || GetKind() == 9)
    {
        Unk_FcUseInfo kInfo;
        kInfo.m_strId = m_strId;
        kInfo.m_nCount = 1;
        COutPacket kPacket(static_cast<int>(SendOp::FunctionCube), 0);
        kPacket.WriteUInt8(5 /*GMS2 4*/);
#ifndef MS2_GMS2
        kPacket.WriteInt32(1);
#endif  // !MS2_GMS2
        FUN_1401fc610((unsigned char*)(&kInfo), *(class COutputStream*)(&kPacket));
        FUN_140710590(kPacket);
    }
}

// @0x1412266c0
BOOL CFunctionCubeObject::vfunc_9(CString str)
{
    if (m_strId != str)
        return TRUE;
    return FALSE;
}

// @0x141226730
void CFunctionCubeObject::vfunc_10(int nState, bool bFlag)
{
    if (nState < 0 || nState >= 6)
        return;
    Unk_FcStrList arrAnims;
    arrAnims.Copy(m_spData->m_anims[nState]);
    if (arrAnims.IsEmpty())
    {
        if (bFlag)
        {
            vfunc_12(FUN_14122edc0(nState), false);
            return;
        }
    }
    else if (m_spData->m_nCubeId != 0)
    {
        int nPick = rand() % arrAnims.GetCount();
        efd::utf8string kName(arrAnims[nPick]);
        reinterpret_cast<Unk_AnimSvc*>(FUN_141b6f910())->PlayAnimation(m_ent->GetEntityID(), kName, 1.0f, true);
    }
    vfunc_11(nState);
}

// @0x141226950
void CFunctionCubeObject::vfunc_11(int nState)
{
    if (m_nSoundHandle != 0)
        TSingleton<CEffectService>::GetInstance()->FUN_1411a6060(m_nSoundHandle);
    CString strSound = m_spData->m_sounds[nState];
    if (!strSound.IsEmpty())
    {
        NoticeMessage kReq;   // C3: was Unk_FcSoundReqL
        ((Unk_FcSoundReqL&)(kReq)).m_strName = strSound;
        ((Unk_FcSoundReqL&)(kReq)).m_nType = 0;
        reinterpret_cast<efd::SmartPointer<NiAVObject>*>(&((Unk_FcSoundReqL&)(kReq)).m_unk)->operator=((NiAVObject*)((void*)NiObject::DynamicCast((class NiRTTI const*)(&NiNode::ms_RTTI), (class NiObject const*)(FUN_141b6efc0(reinterpret_cast<egf::Entity*>(m_ent.data()))))));
        m_nSoundHandle = TSingleton<CEffectService>::GetInstance()->FUN_1411a49c0(*reinterpret_cast<Unk_EffectTarget*>(reinterpret_cast<Unk_FcSoundReq*>(&((Unk_FcSoundReqL&)(kReq)))));
    }
}

// @0x141226a90
void CFunctionCubeObject::vfunc_12(int nState, bool bFlag)
{
    if (nState < 0 || nState >= 6)
    {
        MS2_ASSERT_AT(0x126, FALSE);
        return;
    }
    m_nState = nState;
    if (m_ent == 0)
        return;
    FUN_141226c20(bFlag);
}

// @0x141226b20
void CFunctionCubeObject::vfunc_14(MS2Ptr<Unk_FcStateMsg> sp)
{
    vfunc_12(FUN_14112e290(reinterpret_cast<char*>(sp.operator->())), false);
}

// @0x141226b80
void CFunctionCubeObject::SetId(CString str)
{
    m_strId = str;
}

// @0x141226bd0
CString CFunctionCubeObject::GetId()
{
    return m_strId;
}

#ifdef MS2_GMS2
// The camera distance of the current mode, 0 without one.
__forceinline float ModeDistance(CameraMgr* pMgr)
{
    CCameraMode* pMode = *reinterpret_cast<CCameraMode**>(reinterpret_cast<char*>(pMgr) + 0x120);
    if (pMode != 0)
        return pMode->FUN_140ad4b30();
    return 0;
}

// FUN_141227dd0 with nSkip 0, expanded where the state of the object is set.
__forceinline void ShowServices(CFunctionCubeObject* pObject)
{
    bool bShow = pObject->m_nState == 1 || pObject->m_nState == 4;
    if (pObject->m_spData->m_nE8 != 0)
        GetFunctionCubeService()->FUN_141231ce0(0, CString(pObject->m_strId), bShow);
    if (pObject->m_spData->m_nEC != 0)
    {
        GetFunctionCubeService()->FUN_141231ce0(1, CString(pObject->m_strId), bShow);
        FUN_1419f37f0(1);
    }
    if (pObject->m_spData->m_nF0 != 0)
    {
        GetFunctionCubeService()->FUN_141231ce0(2, CString(pObject->m_strId), bShow);
        FUN_1419f37f0(1);
    }
    if (pObject->m_spData->m_nF4 != 0)
    {
        GetFunctionCubeService()->FUN_141231ce0(3, CString(pObject->m_strId), bShow);
        FUN_1419f37f0(1);
    }
}
#endif  // MS2_GMS2

// @0x141226c20
void CFunctionCubeObject::FUN_141226c20(bool bFlag)
{
    switch (m_nState)
    {
    case 0:
    case 1:
    case 2:
        vfunc_10(m_nState, false);
        break;
    case 3:
    case 4:
    case 5:
        vfunc_10(m_nState, true);
        break;
    }
    if (!bFlag)
    {
        UpdateCameraEffect();
        FUN_141227cd0();
#ifndef MS2_GMS2
        FUN_141227dd0(0);
#else   // MS2_GMS2
        ShowServices(this);
#endif  // !MS2_GMS2
    }
}

// @0x141226cd0
int /*GMS2 __declspec(noinline) int*/ CFunctionCubeObject::GetItemId()
{
    return m_spItem->itemId;
}

// @0x141226d00
Vector3 CFunctionCubeObject::GetPosition()
{
    Vector3 vPos;
    m_ent->GetPropertyValue<efd::Point3>(0xfd95ca52, (efd::Point3&)(vPos));
    return vPos;
}

// @0x141226d70
void CFunctionCubeObject::EndOfSequence(NiActorManager* pkManager, NiActorManager::SequenceID eSequenceID,
    NiControllerSequence* pkSeq, float fEventTime)
{
    CGlobalKeyTextCallback::EndOfSequence(pkManager, eSequenceID, pkSeq, fEventTime);
    switch (m_nState)
    {
    case 4:
        vfunc_12(1, false);
        break;
    case 3:
        vfunc_12(0, false);
        break;
    case 5:
        vfunc_12(2, false);
        break;
    }
}

// @0x141226e60
egf::EntityPtr CFunctionCubeObject::GetEnt()
{
    return m_ent;
}

// @0x141226eb0
egf::EntityID CFunctionCubeObject::GetEntityId()
{
    const egf::EntityID* pId = m_ent.data() != 0 ? &m_ent->GetEntityID() : &s_nullId;
    return *pId;
}

// @0x141226f30
int CFunctionCubeObject::vfunc_15()
{
    if (FUN_14122e710() == 0)
        return 0;
    if (GetKind() == 3)
        return 1;
    if (GetKind() == 9)
        return 1;
    return 0;
}

// @0x141226f90
MS2Ptr<CBoxCollision> CFunctionCubeObject::UpdateAndGetBoxCollision()
{
    Vector3 vPos;
    Vector3 vRot;
    m_ent->GetPropertyValue<efd::Point3>(0xfd95ca52, (efd::Point3&)(vPos));
    m_ent->GetPropertyValue<efd::Point3>(0x68c7c29d, (efd::Point3&)(vRot));
    if (m_spBox.get() != 0)
        reinterpret_cast<Unk_FcBoxView*>(m_spBox.operator->())->vfunc_3(reinterpret_cast<const efd::Point3&>(vPos),
            reinterpret_cast<const efd::Point3&>(vRot), 1.0f);
    return m_spBox;
}

// @0x141227100
void CFunctionCubeObject::PlayHitSoundAtPosition(int nSound)
{
    Vector3 vPos;
    m_ent->GetPropertyValue<efd::Point3>(0xfd95ca52, (efd::Point3&)(vPos));
#ifndef MS2_GMS2
    float fRange = reinterpret_cast<Common::Constants::Value<float>*>(&((struct Unk_FcConstTable*)GetClientConstants())->m_range)->Read();
#endif  // !MS2_GMS2
#ifndef MS2_GMS2
    TSingleton<CEffectService>::GetInstance()->PlayHitSound(nSound, m_n60, 1, reinterpret_cast<NiPoint3&>(vPos), fRange);
#else   // MS2_GMS2
    PlayHitSoundAt(nSound, m_n60, reinterpret_cast<NiPoint3&>(vPos), reinterpret_cast<Common::Constants::Value<float>&>(((struct Unk_FcConstTable*)GetClientConstants())->m_range));
#endif  // !MS2_GMS2
}

// @0x1412271c0
void CFunctionCubeObject::FUN_1412271c0(int nState)
{
    m_nState = nState;
    m_b21 = 1;
}

// @0x1412271f0
int CFunctionCubeObject::HasModel()
{
    return m_spData->m_strModel != "" || m_spData->m_n90 != 0;
}

// @0x141227270
int CFunctionCubeObject::HasSkillUrl()
{
    return m_spData->m_skill.m_strUrl != "";
}

// @0x1412272b0
CObjectData::OpenWeb CFunctionCubeObject::GetWebLinkInfo()
{
    return m_spData->m_skill;
}

// @0x141227310
void CFunctionCubeObject::FUN_141227310()
{
    if (m_spBooty.get() != 0)
        m_spBooty.operator->()->FUN_141031a60(1);
}

// @0x141227360
void CFunctionCubeObject::FUN_141227360()
{
    if (m_spBooty.get() != 0)
        m_spBooty.operator->()->FUN_141031a60(0);
}

// @0x1412273b0
void CFunctionCubeObject::FUN_1412273b0()
{
    if (GetKind() != 0xc)
        return;
    Unk_FcItemSvcPtr spSvc(egf::g_bapiContext.GetSystemServiceAs<CubeMapInformationService>());
    if (reinterpret_cast<efd::SmartPointer<CubeMapInformationService>&>(spSvc) == (CubeMapInformationService*)0)
        return;
    MS2Ptr<Unk_FcItemRow> spRow(reinterpret_cast<Unk_FcItemRow*>(reinterpret_cast<CubeMapInformationService*>(reinterpret_cast<const efd::SmartPointer<CubeMapInformationService>&>(spSvc).operator->())->GetCubeByKey(::FUN_14112e110(reinterpret_cast<char*>(this)))));
    if (spRow == 0)
        return;
    MS2Ptr<Unk_FcItemText> spText(spRow->m_spText);
    if (spText == 0)
        return;
    if (reinterpret_cast<NoticeCubeInfo*>(spText.operator->())->GetText().GetLength() == 0)
        return;
    if (m_spNotice == 0)
    {
        Vector3 vPos;
        m_ent->GetPropertyValue<efd::Point3>(0xfd95ca52, (efd::Point3&)(vPos));
        m_spNotice.AssignRaw(new UIUGCCubeNoticePopup);
        Vector3 vAt(vPos.x, vPos.y, vPos.z + 150.0f);
        m_spNotice.operator->()->SetPtWorld(vAt);
        m_spNotice.operator->()->SetText(m_spData->m_notice.m_strType, reinterpret_cast<NoticeCubeInfo*>(spText.operator->())->GetText());
        m_spNotice.operator->()->StartShowing();
    }
    m_spNotice.operator->()->SetText(m_spData->m_notice.m_strType, reinterpret_cast<NoticeCubeInfo*>(spText.operator->())->GetText());
    m_spNotice.operator->()->SetVisible(1);
}

// @0x141227780
void CFunctionCubeObject::HideNotice()
{
    if (m_spNotice.get() != 0)
        m_spNotice.operator->()->SetVisible(0);
}

// @0x1412277d0
void CFunctionCubeObject::FUN_1412277d0(unsigned char bOn)
{
    if (m_ent.data() == 0)
        return;
    m_bAlt = bOn;
    if (bOn)
        SetEntityHighlight(m_ent->GetEntityID(), true, 1, false);
    else
        SetEntityHighlight(m_ent->GetEntityID(), false, 1, false);
}

// @0x1412278b0
void /*GMS2 __declspec(noinline) void*/ CFunctionCubeObject::OpenSubKindDialog()
{
    if (FUN_14122e6d0() == 0)
        return;
    switch (m_spData->m_nSubKind)
    {
    case 1:
        OpenTriggerEditor();
        break;
    case 4:
        OpenObjectStore();
        break;
    case 5:
        OpenCubeSubScene();
        break;
    case 6:
        OpenHomePassword();
        break;
    case 7:
        OpenHomeSummon();
        break;
    }
}

// @0x141227950
void CFunctionCubeObject::UpdateCameraEffect()
{
    unsigned char bOn = (m_nState == 1) ? 1 : 0;
    if (TSingleton<CameraMgr>::GetInstance()->FUN_140a18070() == 0)
        return;
    if (bOn == 0)
    {
        if (m_bFxOn != 0)
        {
            m_bFxOn = 0;
            Unk_CameraFlyBy kFlyBy;
            kFlyBy.m_nKind = 1;
            kFlyBy.m_fDuration = 1.0f;
#ifndef MS2_GMS2
            kFlyBy.m_from.m_0 = TSingleton<CameraMgr>::GetInstance()->FUN_140ad4b40();
#else   // MS2_GMS2
            kFlyBy.m_from.m_0 = ModeDistance(TSingleton<CameraMgr>::GetInstance());
#endif  // !MS2_GMS2
            kFlyBy.m_from.m_4 = TSingleton<CameraMgr>::GetInstance()->FUN_140af7f00();
            kFlyBy.m_from.m_8 = TSingleton<CameraMgr>::GetInstance()->FUN_140af7ea0();
            kFlyBy.m_from.m_c = reinterpret_cast<const Vector3&>(static_cast<const efd::Point3&>(TSingleton<CameraMgr>::GetInstance()->FUN_140a17e10()));
            kFlyBy.m_from.m_18 = TSingleton<CameraMgr>::GetInstance()->FUN_140af8290();
            kFlyBy.m_to.m_0 = kFlyBy.m_from.m_0;
            kFlyBy.m_to.m_4 = kFlyBy.m_from.m_4;
            kFlyBy.m_to.m_8 = kFlyBy.m_from.m_8;
            CTargetCameraMode::FUN_14183c3e0(kFlyBy.m_to.m_c, kFlyBy.m_to.m_18);
            TSingleton<CameraMgr>::GetInstance()->ChangeMode(2, &kFlyBy);
        }
    }
    else
    {
        switch (m_spData->m_nEffect)
        {
        case 0:
            return;
        case 1:
            TSingleton<CameraMgr>::GetInstance()->ChangeMode(9, 0);
            break;
        case 2:
            TSingleton<CameraMgr>::GetInstance()->ChangeMode(10, 0);
            break;
        case 3:
        {
            Unk_CameraFlyBy kFlyBy;
            kFlyBy.m_nKind = 1;
            kFlyBy.m_fDuration = 1.0f;
#ifndef MS2_GMS2
            kFlyBy.m_from.m_0 = TSingleton<CameraMgr>::GetInstance()->FUN_140ad4b40();
#else   // MS2_GMS2
            kFlyBy.m_from.m_0 = ModeDistance(TSingleton<CameraMgr>::GetInstance());
#endif  // !MS2_GMS2
            kFlyBy.m_from.m_4 = TSingleton<CameraMgr>::GetInstance()->FUN_140af7f00();
            kFlyBy.m_from.m_8 = TSingleton<CameraMgr>::GetInstance()->FUN_140af7ea0();
            kFlyBy.m_from.m_c = reinterpret_cast<const Vector3&>(static_cast<const efd::Point3&>(TSingleton<CameraMgr>::GetInstance()->FUN_140a17e10()));
            kFlyBy.m_from.m_18 = TSingleton<CameraMgr>::GetInstance()->FUN_140af8290();
            kFlyBy.m_to.m_0 = kFlyBy.m_from.m_0;
            kFlyBy.m_to.m_4 = kFlyBy.m_from.m_4;
            kFlyBy.m_to.m_8 = kFlyBy.m_from.m_8;
            CTarget2DCameraMode::FUN_141839640(kFlyBy.m_to.m_c, kFlyBy.m_to.m_18);
            TSingleton<CameraMgr>::GetInstance()->ChangeMode(11, &kFlyBy);
            break;
        }
        case 4:
            TSingleton<CameraMgr>::GetInstance()->ChangeMode(12, 0);
            break;
        case 5:
            TSingleton<CameraMgr>::GetInstance()->ChangeMode(13, 0);
            break;
        case 6:
            TSingleton<CameraMgr>::GetInstance()->ChangeMode(14, 0);
        }
        m_bFxOn = 1;
    }
}

// @0x141227cd0
void CFunctionCubeObject::FUN_141227cd0()
{
    unsigned char bFlag = 0;
    m_ent->GetPropertyValue(0x38141815, reinterpret_cast<bool&>(bFlag));
    if (!bFlag)
        return;
    if (m_nState < 3)
    {
        if (m_spData->m_aAnim[m_nState] != 0)
            ((class CPhysXHelper*)GetPhysXHelper())->SetEntityCollisionGroup(reinterpret_cast<egf::Entity*>(m_ent.data()), 9, 0, 1);
        else
            ((class CPhysXHelper*)GetPhysXHelper())->SetEntityCollisionGroup(reinterpret_cast<egf::Entity*>(m_ent.data()), 5, 0, 1);
    }
}

// @0x141227dd0
void /*GMS2 __declspec(noinline) void*/ CFunctionCubeObject::FUN_141227dd0(int nSkip)
{
    bool bShow = m_nState == 1 || m_nState == 4;
    if (nSkip != 0)
        bShow = false;
    if (m_spData->m_nE8 != 0)
        GetFunctionCubeService()->FUN_141231ce0(0, CString(m_strId), bShow);
    if (m_spData->m_nEC != 0)
    {
        GetFunctionCubeService()->FUN_141231ce0(1, CString(m_strId), bShow);
        FUN_1419f37f0(1);
    }
    if (m_spData->m_nF0 != 0)
    {
        GetFunctionCubeService()->FUN_141231ce0(2, CString(m_strId), bShow);
        FUN_1419f37f0(1);
    }
    if (m_spData->m_nF4 != 0)
    {
        GetFunctionCubeService()->FUN_141231ce0(3, CString(m_strId), bShow);
        FUN_1419f37f0(1);
    }
}

// @0x141228060
void CFunctionCubeObject::OpenTriggerEditor()
{
    if ((((CUIService*)(TSingleton<CUIService>::GetInstance()))->IsDialogOpen((eUIClassID)(0x4e6b))))
        TSingleton<CUIService>::GetInstance()->CloseDialog((eUIClassID)0x4e6b);
    UITriggerEditorDialog* pDlg = Unk_FcDialog<UITriggerEditorDialog>(0x4e6b);
    if (pDlg != 0)
    {
        pDlg->SetCube(CString(m_strId), m_nArg);
        ((class UIDialog*)(class UIDialog*)(pDlg))->FUN_141924680();
    }
}

// @0x141228100
void CFunctionCubeObject::OpenObjectStore()
{
    Unk_FcItemSvcPtr spSvc(egf::g_bapiContext.GetSystemServiceAs<CubeMapInformationService>());
    Unk_FcItemRow* pRow = reinterpret_cast<Unk_FcItemRow*>(reinterpret_cast<CubeMapInformationService*>(reinterpret_cast<const efd::SmartPointer<CubeMapInformationService>&>(spSvc).operator->())->GetCubeByKey(m_nArg));
    if (pRow == 0)
        return;
#ifndef MS2_GMS2
    DAT_143ab2d80.ResetId(pRow->m_18, GetItemId());   // the exe passes the row's +0x18 qword, not the item id
#else   // MS2_GMS2
    DAT_143ab2d80.ResetId(pRow->m_18, m_spItem->itemId);   // the exe passes the row's +0x18 qword, not the item id
#endif  // !MS2_GMS2
    UIObjectStoreDialog* pDlg = Unk_FcDialog<UIObjectStoreDialog>(0x4e78);
    if (pDlg != 0)
    {
#ifndef MS2_GMS2
        pDlg->vfunc_84(&m_strId, GetItemId());
#else   // MS2_GMS2
        pDlg->vfunc_84(&m_strId, m_spItem->itemId);
#endif  // !MS2_GMS2
        ((class UIDialog*)(class UIDialog*)(pDlg))->FUN_141924680();
    }
}

// @0x141228200
void CFunctionCubeObject::OpenCubeSubScene()
{
    UISwfEntity* pEntry = ((class UISwfEntity*)((class GFxSceneService*)(void*)(((void*)CUserMail::GetGFxSceneService())))->FUN_1422b9e20(0x620001f));
    if (pEntry != 0)
    {
        UIMsg kMsg;
        ((class ASData*)(&kMsg))->AddString("setCubeID");
        ((class ASData*)(&kMsg))->AddString((const char*)m_strId);
        pEntry->OnMessage(0, &kMsg);
    }
    ((class GFxSceneService*)(void*)(((void*)CUserMail::GetGFxSceneService())))->SetSubScene(0x620001f);
}

// @0x1412282d0
void CFunctionCubeObject::OpenHomePassword()
{
    UIHomePasswordDialog* pDlg = Unk_FcDialog<UIHomePasswordDialog>(0x4ed6);
    if (pDlg != 0)
    {
        pDlg->SetPassword(CString(m_strId));
        ((class UIDialog*)(class UIDialog*)(pDlg))->FUN_141924680();
    }
}

// @0x141228340
void CFunctionCubeObject::OpenHomeSummon()
{
    UIHomeSummonDialog* pDlg = Unk_FcDialog<UIHomeSummonDialog>(0x4ede);
    if (pDlg != 0)
    {
        pDlg->SetName(CString(m_strId));
        ((class UIDialog*)(class UIDialog*)(pDlg))->FUN_141924680();
    }
}

// ---- Homemade / Breeding / Farming ----

// Local player actor and the world / housing singletons (classes of other units; opaque here).
class Unk_FcActor : public PCBase { };
class WorldService   // C3: member view for the former free stand-ins
{
public:
    static WorldService* GetInstance();                             // the world manager
    int OnObjectCreated(class GameObject*, int, unsigned int);
    void FUN_141bbb7f0(class GameObject*, int);
    void* GetLocalPlayer();                                          // the local player actor
};
class PC   // C3: member view for the former free stand-ins
{
public:
    struct Unk_PCEquipSet* GetEquipment();
    __int64 GetAccountId();
    unsigned int GetMastery(int);
};
class MyPC   // C3: member view for the former free stand-ins
{
public:
    int IsDailyRecordStale();
    int FUN_14152ed10(__int64);
    int SendRequestRideMode1(class RideOffAction* pAction);        // queue a ride-off action
    int IsPartyMemberByAccountId(void* p);
public:
    void ResetDailyRecords();   // C3: was free ResetDailyRecords
public:
    void ReadDailyRecords(class CInPacket&);   // C3: was free ReadDailyRecords
    unsigned FUN_14152eb20();                                       // times fed today
    unsigned FUN_14152eb50();                                       // times played today
};
void* GetCubeMapInformationService();                                              // the housing manager

// Housing item rows of the cube (16 / 24 byte smart pointers, destroyed by exe helpers).
struct Unk_FcSp16 { char m_pad[16]; };
struct Unk_FcHmInfo;
struct Unk_FcSp24
{
    void* m_pad_00;
    Unk_FcHmInfo* m_pInfo;                                          // +0x08
    void* m_pad_10;
};
struct Unk_FcMasteryRow
{
    char m_pad_00[0x1c];
    int m_n1c;                                                      // +0x1c
    char m_pad_20[4];
    unsigned m_nLevel;                                              // +0x24
    __int64 m_nPrice;                                               // +0x28
};
struct Unk_FcHmInfo
{
    char m_pad_00[0xf8];
    int m_nF8;                                                      // +0xf8
    int m_nFC;                                                      // +0xfc
    int m_nItemId;                                                  // +0x100
};
struct Unk_FcMasteryTable;   // CMasteryTable (masterytable.h)
class Unk_MData* FUN_1409670c0();
#define FUN_1409670c0() ((Unk_FcMasteryTable*)FUN_1409670c0())   // C3: was Unk_FcMasteryTable* FUN_1409670c0()

// @0x141235220
Unk_FcHmInfo* FUN_141235220(Unk_FcSp24* p)
{
    return p->m_pInfo;
}
extern __int64 DAT_143ab2898;                                       // the player's meso
__int64 GetServerTime();                                            // now
unsigned MsToSeconds(unsigned ms);                                  // growth seconds of a table id (C3: was FUN_14086bd90)
CStringW FormatTimeSpan(ATL::CTimeSpan span, bool bA, bool bB, bool bDays, bool bHours);  // format a time span
CStringW GetStringCommonByKey(const CStringW& strKey);                     // string table lookup by key
void ShowSystemNotice(const CStringW& str, int nA, int nB);            // floating notice
class UIMasteryObjectMark : public UIDialog { public: char m_pad[8]; public:
    void AddCubeMark(class CFunctionCubeObject*);   // C3: was free AddCubeMark
};

CFunctionCubeObject* CreateCubeObject(int nKind);

// @0x1412283b0
CHomemadeCubeObject::CHomemadeCubeObject()
{
    m_nB8 = 0;
    m_nSoundHandle2 = 0;
    m_nB0 = GetServerTime();
}

// @0x141228430
CHomemadeCubeObject::~CHomemadeCubeObject()
{
    if (m_nSoundHandle2 != 0)
    {
        TSingleton<CEffectService>::GetInstance()->FUN_1411a6060(m_nSoundHandle2);
        m_nSoundHandle2 = 0;
    }
    m_nB0 = 0;
}

// @0x1412284c0
void CHomemadeCubeObject::vfunc_3()
{
}

// @0x1412284d0
void CHomemadeCubeObject::vfunc_4()
{
    if (m_nSoundHandle2 != 0)
    {
        TSingleton<CEffectService>::GetInstance()->FUN_1411a6060(m_nSoundHandle2);
        m_nSoundHandle2 = 0;
    }
    CString strSound = m_spData->m_str108;
    if (!strSound.IsEmpty())
    {
        if (FUN_141229120() != 0)
        {
            NoticeMessage kReq;   // C3: was Unk_FcSoundReqL
            ((Unk_FcSoundReqL&)(kReq)).m_strName = strSound;
            ((Unk_FcSoundReqL&)(kReq)).m_nType = 0;
            reinterpret_cast<efd::SmartPointer<NiAVObject>*>(&((Unk_FcSoundReqL&)(kReq)).m_unk)->operator=((NiAVObject*)((void*)NiObject::DynamicCast((class NiRTTI const*)(&NiNode::ms_RTTI), (class NiObject const*)(FUN_141b6efc0(reinterpret_cast<egf::Entity*>(m_ent.data()))))));
            m_nSoundHandle2 = TSingleton<CEffectService>::GetInstance()->FUN_1411a49c0(*reinterpret_cast<Unk_EffectTarget*>(reinterpret_cast<Unk_FcSoundReq*>(&((Unk_FcSoundReqL&)(kReq)))));
        }
    }
}

// @0x141228620
void CHomemadeCubeObject::vfunc_5(float)
{
}

// @0x141228640
void CHomemadeCubeObject::vfunc_13()
{
    UIMasteryObjectMark* pMark = Unk_FcDialog<UIMasteryObjectMark>(0x4f3a);
    if (pMark != 0)
        ((class UIMasteryObjectMark*)(class UIObject*)(pMark))->AddCubeMark((class CFunctionCubeObject*)(this));
}

// @0x141228680
int CHomemadeCubeObject::vfunc_15()
{
    Unk_FcActor* pActor = static_cast<Unk_FcActor*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pActor == 0)
        return 0;
    if (FUN_14122e710() == 0)
        return 0;
    return 1;
}

// @0x1412286d0
CStringW CHomemadeCubeObject::vfunc_6()
{
    return CStringW(L"");
}

// @0x141228720
CStringW CHomemadeCubeObject::vfunc_7()
{
    if (m_nState == 1)
        return CStringW(L"watch");
    if (vfunc_17() == 0)
        return CStringW(L"lock");
    if (static_cast<CubeMapInformationService*>(GetCubeMapInformationService())->FUN_1410c35c0() != 0)
    {
        return CStringW(L"lock");
    }
    return CFunctionCubeObject::vfunc_7();
}

// @0x141228810
void CHomemadeCubeObject::vfunc_8(CString str)
{
    Unk_FcActor* pActor = static_cast<Unk_FcActor*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pActor == 0)
        return;
    if (FUN_141229000(1 /*GMS2 */) != 0)
    {
        int nItemId = GetFunctionCubeData()->m_n100;
        if (m_nState == 0)
        {
            MS2Ptr<CMasteryReceipe> kItem = reinterpret_cast<CMasteryTable*>(FUN_1409670c0())->Find(nItemId);
            if (kItem.get() != 0)
            {
                if (DAT_143ab2898 < reinterpret_cast<Unk_FcMasteryRow*>(kItem.operator->())->m_nPrice)
                {
                    ShowSystemNotice(GetStringCommonByKey(L"s_mastery_error_lack_meso"), 1, 1);
                }
                else if (((class PCBase*)(class Unk_FcActor*)(pActor))->IsRiding() != 0)
                {
                    MS2Ptr<RideOffActionHomemade> spAct(new RideOffActionHomemade(0));
                    spAct->m_s28 = str;
                    spAct->m_n30 = nItemId;
                    spAct->m_n34 = vfunc_16();
                    spAct->m_n38 = 0x8e;
                    ((class MyPC*)(class Unk_FcActor*)(pActor))->SendRequestRideMode1(spAct);
                }
                else
                {
                    MS2Ptr<StateHomemadeData> spData(new StateHomemadeData(vfunc_16(), str, nItemId));
                    pActor->vfunc_59(0x37, spData.get(), 0x8e, 0);
                }
            }
        }
        else if (m_nState == 2)
        {
            if (((class PCBase*)(class Unk_FcActor*)(pActor))->IsRiding() != 0)
            {
                MS2Ptr<RideOffActionHomemade> spAct(new RideOffActionHomemade(0));
                spAct->m_s28 = str;
                spAct->m_n30 = nItemId;
                spAct->m_n34 = vfunc_16();
                spAct->m_n38 = 0x8f;
                ((class MyPC*)(class Unk_FcActor*)(pActor))->SendRequestRideMode1(spAct);
            }
            else if (((class PCBase*)(pActor))->GetCurStateId() != 0x37)
            {
                MS2Ptr<StateHomemadeData> spData(new StateHomemadeData(vfunc_16(), str, nItemId));
                pActor->vfunc_59(0x37, spData.get(), 0x8f, 0);
            }
        }
    }
}

// @0x141228e40
void CHomemadeCubeObject::vfunc_11(int nState)
{
    CFunctionCubeObject::vfunc_11(nState);
    if (m_nSoundHandle2 != 0)
    {
        TSingleton<CEffectService>::GetInstance()->FUN_1411a6060(m_nSoundHandle2);
        m_nSoundHandle2 = 0;
    }
    CString strSound = m_spData->m_str108;
    if (!strSound.IsEmpty())
    {
        if (FUN_141229120() != 0)
        {
            NoticeMessage kReq;   // C3: was Unk_FcSoundReqL
            ((Unk_FcSoundReqL&)(kReq)).m_strName = strSound;
            ((Unk_FcSoundReqL&)(kReq)).m_nType = 0;
            reinterpret_cast<efd::SmartPointer<NiAVObject>*>(&((Unk_FcSoundReqL&)(kReq)).m_unk)->operator=((NiAVObject*)((void*)NiObject::DynamicCast((class NiRTTI const*)(&NiNode::ms_RTTI), (class NiObject const*)(FUN_141b6efc0(reinterpret_cast<egf::Entity*>(m_ent.data()))))));
            m_nSoundHandle2 = TSingleton<CEffectService>::GetInstance()->FUN_1411a49c0(*reinterpret_cast<Unk_EffectTarget*>(reinterpret_cast<Unk_FcSoundReq*>(&((Unk_FcSoundReqL&)(kReq)))));
        }
    }
}

// @0x141228fa0
int CHomemadeCubeObject::vfunc_16()
{
    return 0;
}

// @0x141228fb0
void CHomemadeCubeObject::FUN_141228fb0(__int64 n)
{
    m_nB0 = n;
}

// @0x141228fe0
__int64 CHomemadeCubeObject::FUN_141228fe0()
{
    return m_nB0;
}

#ifndef MS2_GMS2
// @0x141229000
int CHomemadeCubeObject::FUN_141229000(bool bWatch)
{
    Unk_FcActor* pActor = static_cast<Unk_FcActor*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pActor == 0)
        return 0;
    if (bWatch && m_nState == 1)
        return 0;
    if (static_cast<CubeMapInformationService*>(GetCubeMapInformationService())->FUN_1410c35c0())
        return 0;
    return vfunc_17();
}
#else   // MS2_GMS2
// @gms 0x1409a91e0 ?FUN_141229000@CHomemadeCubeObject@@QEAAHXZ
int CHomemadeCubeObject::FUN_141229000()
{
    Unk_FcActor* pActor = static_cast<Unk_FcActor*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pActor == 0)
        return 0;
    if (m_nState == 1)
        return 0;
    if (static_cast<CubeMapInformationService*>(GetCubeMapInformationService())->FUN_1410c35c0())
        return 0;
    return vfunc_17();
}
#endif  // !MS2_GMS2

// @0x141229080
int CHomemadeCubeObject::FUN_141229080()
{
    Unk_FcActor* pActor = static_cast<Unk_FcActor*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pActor == 0)
        return 0;
    if (m_nState == 1)
        return 0;
    if (static_cast<CubeMapInformationService*>(GetCubeMapInformationService())->FUN_1410c35c0() != 0)
        return 0;
    if (FUN_140e5cc00() == 1)
    {
        if (FUN_140e5cbf0() != ((class PC*)(class Unk_FcActor*)(pActor))->GetAccountId())
            return 0;
    }
    return 1;
}

// @0x141229120
int CHomemadeCubeObject::FUN_141229120()
{
    Unk_FcActor* pActor = static_cast<Unk_FcActor*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pActor == 0)
        return 0;
    if (0 == vfunc_15())
        return 0;
    if (m_nState == 1)
        return 0;
    if (FUN_140e5cc00() == 1 && FUN_140e5cbf0() != ((class PC*)(class Unk_FcActor*)(pActor))->GetAccountId())
        return 0;
    if (static_cast<CubeMapInformationService*>(GetCubeMapInformationService())->FUN_1410c35c0() != 0)
    {
        return 0;
    }
    return vfunc_17();
}

// @0x1412291e0
int CHomemadeCubeObject::vfunc_17()
{
    return 0;
}

// ---- Breeding ----

// The animation table row of a pet.
bool FUN_140de8e30(const efd::utf8string& kName, const char* psz);                           // names are equal

// @0x14122e000
bool FUN_14122e000(const Unk_FcAnimName& kName, const char* psz)
{
    return FUN_140de8e30(reinterpret_cast<const efd::utf8string&>(kName), psz) == 0 ? 1 : 0;
}
struct Unk_FcAnimRow
{
    char m_pad_00[0x50 /*GMS2 0x40*/];
    CString m_strName;                                              // +0x50 animation / model name
    void* m_pFx;                                                    // +0x58
    char m_pad_60[4 /*GMS2 8*/];
    Vector3 m_vOffset;                                      // +0x64
};
MS2_CHECK_OFFSET(Unk_FcAnimRow, m_vOffset, 0x64);
MS2Ptr<CNpcData> FindNpcData(int nId);                            // find the row
void SetAssetIdProperty(egf::Entity* pEntity, unsigned uHash, efd::AssetID* pAsset);
class Unk_CachedEntity : public egf::Entity   // as propertycache.h declares it
{
public:
    template <class T> egf::PropertyResult SetPropertyValue(egf::PropertyID nProp, const T& value);   // 0x1409457c0 for float
};
void SetCachedBoolProperty(Unk_CachedEntity* pEntity, unsigned int nProp, const bool& bValue);   // C3: the definition's signature
CStringA FUN_1409a2360(const char* psz, int nFlag);

// @0x1412291f0
CBreedingCubeObject::CBreedingCubeObject()
    : m_strAnim(""), m_entPet(0)
{
}

// @0x141229270
CBreedingCubeObject::~CBreedingCubeObject()
{
    m_strAnim = "";
    if (m_entPet.data() != 0)
    {
        TSingleton<EntityWorldManager>::GetInstance()->DestroyEntity((egf::Entity*)m_entPet.data());
        m_entPet = 0;
    }
}

// @0x141229360
// MS2-FUNCTIONAL: pet entity built from the animation row with unit-local stand-ins; frame layout differs
int CBreedingCubeObject::vfunc_2(Unk_Entity* pEntity, const Unk_FcRow* pRow, int nCubeId, __int64 nArg,
    CubeItemInfo* pItem)
{
    if (CFunctionCubeObject::vfunc_2(pEntity, pRow, nCubeId, nArg, pItem) == 0)
        return 0;
    MS2Ptr<CNpcData> kAnim = FindNpcData(pRow->m_nA4);
    if (kAnim == 0)
        return 0;
    if (pRow->m_nSub == 1)
        m_spData->m_bBuff = 1;
    m_spData->m_n100 = pRow->m_n170;
    m_spData->m_str108 = pRow->m_str178;
    m_spData->m_n110 = pRow->m_n108;
    MS2Ptr<CMasteryReceipe> kItem = reinterpret_cast<CMasteryTable*>(FUN_1409670c0())->Find(pRow->m_n170);
    if (kItem.get() != 0)
        m_spData->m_n104 = reinterpret_cast<Unk_FcMasteryRow*>(kItem.operator->())->m_nLevel;
    Cube* pCube = static_cast<CubeMapInformationService*>(GetCubeMapInformationService())->GetCubeByKey(m_nArg);
    if (pCube != 0)
    {
        CString strAsset;
        strAsset.Format("urn:gamebryo-animation:%s", (const char*)reinterpret_cast<Unk_FcAnimRow*>(kAnim.operator->())->m_strName);
        efd::AssetID kAsset;
#ifndef MS2_GMS2
        {
            efd::utf8string kName(strAsset);
            kAsset = kName;
        }
#else   // MS2_GMS2
        kAsset.SetURN(efd::utf8string(strAsset));
#endif  // !MS2_GMS2
        egf::EntityID kId = egf::EntityIDFactory::GetNextID();
        Unk_Entity* pPet = (Unk_Entity*)(m_entPet = TSingleton<EntityWorldManager>::GetInstance()->FactoryEntity("GameObject", kId, true)).data();
        if (pPet != 0)
        {
            Vector3 vPos = DAT_143b01a60;
            Vector3 vRot = DAT_143b01a60;
            reinterpret_cast<egf::Entity*>(pEntity)->GetPropertyValue<efd::Point3>(0xfd95ca52, (efd::Point3&)(vPos));
            reinterpret_cast<egf::Entity*>(pEntity)->GetPropertyValue<efd::Point3>(0x68c7c29d, (efd::Point3&)(vRot));
            vPos = reinterpret_cast<const Vector3&>(static_cast<const efd::Point3&>(reinterpret_cast<const efd::Point3&>(vPos) + reinterpret_cast<const efd::Point3&>(static_cast<const Vector3&>(reinterpret_cast<Unk_FcAnimRow*>(kAnim.operator->())->m_vOffset))));
#ifndef MS2_GMS2
            SetAssetIdProperty(reinterpret_cast<egf::Entity*>(m_entPet.operator->()), 0x12383cea, &kAsset);
#else   // MS2_GMS2
            m_entPet->SetPropertyValue<efd::AssetID>(0x12383cea, kAsset);
#endif  // !MS2_GMS2
            m_entPet->SetPropertyValue<efd::utf8string>(0x3ff293c8, efd::utf8string((LPCSTR)FUN_1409a2360("Idle_A", 0)));
            m_entPet->SetPropertyValue<efd::Point3>(0xfd95ca52, (const efd::Point3&)(vPos));
            m_entPet->SetPropertyValue<efd::Point3>(0x68c7c29d, (const efd::Point3&)(vRot));
            reinterpret_cast<Unk_CachedEntity*>(m_entPet.operator->())->SetPropertyValue<float>(0x2d7cad2d, *reinterpret_cast<const float*>(&reinterpret_cast<Unk_FcAnimRow*>(kAnim.operator->())->m_pFx));
            unsigned char bFlag = 0;
            SetCachedBoolProperty((Unk_CachedEntity*)((Unk_Entity*)m_entPet.operator->()), 0xa0b6b179, *(bool const*)(&bFlag));
            TSingleton<EntityWorldManager>::GetInstance()->AddEntity((egf::Entity*)m_entPet.data(), 0);
            return 1;
        }
    }
    return 0;
}

// @0x1412299f0
void CBreedingCubeObject::vfunc_3()
{
    if (m_entPet == 0)
        return;
    if (m_strAnim.IsEmpty())
        return;
    egf::EntityID kId = m_entPet->GetEntityID();
#ifndef MS2_GMS2
    bool bDiff = FUN_14122e000(reinterpret_cast<const Unk_FcAnimName&>(static_cast<const efd::utf8string&>(reinterpret_cast<Unk_RxAnimSvc*>(FUN_141b6f910())->GetCurrentAnimation(kId))), m_strAnim);
#else   // MS2_GMS2
    bool bDiff = CompareName(reinterpret_cast<Unk_RxAnimSvc*>(FUN_141b6f910())->GetCurrentAnimation(kId), m_strAnim) != 0;
#endif  // !MS2_GMS2
    if (bDiff)
    {
        efd::utf8string kName(m_strAnim);
        reinterpret_cast<Unk_AnimSvc*>(FUN_141b6f910())->PlayAnimation(kId, kName, 1.0f, true);
    }
}

// @0x141229b70
void CBreedingCubeObject::vfunc_5(float fArg)
{
    if (m_entPet.data() != 0)
    {
        Vector3 vRot;
        m_entPet->GetPropertyValue<efd::Point3>(0x68c7c29d, (efd::Point3&)(vRot));
        vRot.z = fArg;
        m_entPet->SetPropertyValue<efd::Point3>(0x68c7c29d, (const efd::Point3&)(vRot));
    }
}

// @0x141229c10
CStringW CBreedingCubeObject::vfunc_6()
{
    Unk_FcActor* pActor = static_cast<Unk_FcActor*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pActor == 0)
        return CStringW(L"");
    Unk_FcItemSvcPtr kSvc(egf::g_bapiContext.GetSystemServiceAs<CubeMapInformationService>());
    if (reinterpret_cast<efd::SmartPointer<CubeMapInformationService>&>(kSvc) == (CubeMapInformationService*)0)
        return CStringW(L"");
    Unk_FcItemRow* pRow = reinterpret_cast<Unk_FcItemRow*>(reinterpret_cast<CubeMapInformationService*>(reinterpret_cast<const efd::SmartPointer<CubeMapInformationService>&>(kSvc).operator->())->GetCubeByKey(::FUN_14112e110(reinterpret_cast<char*>(this))));
    if (pRow == 0)
        return CStringW(L"");
    if (((class PCBase*)(pActor))->GetCurStateId() == 0x37)
        return CStringW(L"");
    if (vfunc_17() == 0)
        return GetStringCommonByKey(L"s_gathering_object_lack_mastery");
    if (static_cast<CubeMapInformationService*>(GetCubeMapInformationService())->FUN_1410c35c0() != 0)
        return GetStringCommonByKey(L"s_mastery_error_notuse_designmode");
    if (m_nState == 0)
    {
        int nItemId = GetFunctionCubeData()->m_n100;
        MS2Ptr<CMasteryReceipe> kItem = reinterpret_cast<CMasteryTable*>(FUN_1409670c0())->Find(nItemId);
        if (kItem.get() != 0)
        {
            CStringW strLine;
            strLine.Format(L"%s %s", (const wchar_t*)TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, reinterpret_cast<Cube*>(pRow)->GetItemId()),
                           (const wchar_t*)FormatStringId(0x63f, reinterpret_cast<Unk_FcMasteryRow*>(kItem.operator->())->m_nPrice));
            return FormatStringId<CStringW>(0x634, strLine);
        }
    }
    else if (m_nState == 2)
    {
        return FormatStringId<CStringW>(0x634, GetStringCommon(0x641));
    }
    else if (m_nState == 1)
    {
        ATL::CTimeSpan kSpan(m_nB0 + (int)MsToSeconds(m_spData->m_n110) - GetServerTime());
        if (kSpan.GetTotalSeconds() >= 60)
            return FormatStringId<CStringW>(0x644, FormatStringId<CStringW>(0x643, FormatTimeSpan(kSpan, false, false, true, false)));
        else if (kSpan.GetTotalSeconds() > 0)
            return FormatStringId<CStringW>(0x644, FormatStringId<CStringW>(0x643, FormatTimeSpan(kSpan, false, false, false, true)));
    }
    return CStringW(L"");
}

// @0x14122a350
int CBreedingCubeObject::vfunc_16()
{
    return 5;
}

// @0x14122a370
void CBreedingCubeObject::vfunc_10(int nState, bool bFlag)
{
    if (nState < 0 || nState >= 6)
        return;
    Unk_FcStrList arrAnims;
    arrAnims.Copy(m_spData->m_anims[nState]);
    if (bFlag)
    {
        if (arrAnims.IsEmpty())
        {
            vfunc_12(FUN_14122edc0(nState), false);
            return;
        }
    }
    else if (m_entPet.data() != 0)
    {
        if (nState == 0)
        {
            unsigned char b = 0;
            SetCachedBoolProperty((Unk_CachedEntity*)((Unk_Entity*)m_entPet.operator->()), 0xa0b6b179, *(bool const*)(&b));
        }
        else if (nState == 1)
        {
            unsigned char b = 1;
            SetCachedBoolProperty((Unk_CachedEntity*)((Unk_Entity*)m_entPet.operator->()), 0xa0b6b179, *(bool const*)(&b));
        }
        else if (nState == 2)
        {
            unsigned char b = 1;
            SetCachedBoolProperty((Unk_CachedEntity*)((Unk_Entity*)m_entPet.operator->()), 0xa0b6b179, *(bool const*)(&b));
        }
        if (arrAnims.GetCount() > 0)
        {
            int nPick = rand() % arrAnims.GetCount();
            m_strAnim = arrAnims[nPick];
            efd::utf8string kName(m_strAnim);
            reinterpret_cast<Unk_AnimSvc*>(FUN_141b6f910())->PlayAnimation(m_entPet->GetEntityID(), kName, 1.0f, true);
        }
    }
    vfunc_11(nState);
}

// @0x14122a670
int CBreedingCubeObject::vfunc_17()
{
    Unk_FcActor* pActor = static_cast<Unk_FcActor*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pActor == 0)
        return 0;
    FunctionCubeData* pData = m_spData.operator->();
    if ((unsigned)pData->m_n104 <= ((class PC*)(class Unk_FcActor*)(pActor))->GetMastery(5))
    {
        return 1;
    }
    return 0;
}

// ---- Farming ----

// @0x14122a6e0
CFarmingCubeObject::CFarmingCubeObject()
{
}

// @0x14122a730
CFarmingCubeObject::~CFarmingCubeObject()
{
}

// @0x14122a770
int CFarmingCubeObject::vfunc_2(Unk_Entity* pEntity, const Unk_FcRow* pRow, int nCubeId, __int64 nArg,
    CubeItemInfo* pItem)
{
    if (CFunctionCubeObject::vfunc_2(pEntity, pRow, nCubeId, nArg, pItem) == 0)
        return 0;
    if (pRow->m_nSub == 1)
        m_spData->m_bBuff = 1;
    m_spData->m_n100 = pRow->m_n170;
    m_spData->m_str108 = pRow->m_str178;
    m_spData->m_n110 = pRow->m_n108;
    MS2Ptr<CMasteryReceipe> kItem = reinterpret_cast<CMasteryTable*>(FUN_1409670c0())->Find(pRow->m_n170);
    if (kItem.get() != 0)
        m_spData->m_n104 = reinterpret_cast<Unk_FcMasteryRow*>(kItem.operator->())->m_nLevel;
    return 1;
}

// @0x14122a900
CStringW CFarmingCubeObject::vfunc_6()
{
    Unk_FcActor* pActor = static_cast<Unk_FcActor*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pActor == 0)
        return CStringW(L"");
    Unk_FcItemSvcPtr kSvc(egf::g_bapiContext.GetSystemServiceAs<CubeMapInformationService>());
    if (reinterpret_cast<efd::SmartPointer<CubeMapInformationService>&>(kSvc) == (CubeMapInformationService*)0)
        return CStringW(L"");
    Unk_FcItemRow* pRow = reinterpret_cast<Unk_FcItemRow*>(reinterpret_cast<CubeMapInformationService*>(reinterpret_cast<const efd::SmartPointer<CubeMapInformationService>&>(kSvc).operator->())->GetCubeByKey(::FUN_14112e110(reinterpret_cast<char*>(this))));
    if (pRow == 0)
        return CStringW(L"");
    if (((class PCBase*)(pActor))->GetCurStateId() == 0x37)
        return CStringW(L"");
    if (vfunc_17() == 0)
        return GetStringCommonByKey(L"s_gathering_object_lack_mastery");
    if (static_cast<CubeMapInformationService*>(GetCubeMapInformationService())->FUN_1410c35c0() != 0)
        return GetStringCommonByKey(L"s_mastery_error_notuse_designmode");
    if (m_nState == 0)
    {
        int nItemId = GetFunctionCubeData()->m_n100;
        MS2Ptr<CMasteryReceipe> kItem = reinterpret_cast<CMasteryTable*>(FUN_1409670c0())->Find(nItemId);
        if (kItem.get() != 0)
        {
            CStringW strLine;
            strLine.Format(L"%s %s", (const wchar_t*)TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, reinterpret_cast<Cube*>(pRow)->GetItemId()),
                           (const wchar_t*)FormatStringId(0x640, reinterpret_cast<Unk_FcMasteryRow*>(kItem.operator->())->m_nPrice));
            return FormatStringId<CStringW>(0x634, strLine);
        }
    }
    else if (m_nState == 2)
    {
        return FormatStringId<CStringW>(0x634, GetStringCommon(0x641));
    }
    else if (m_nState == 1)
    {
        ATL::CTimeSpan kSpan(m_nB0 + (int)MsToSeconds(m_spData->m_n110) - GetServerTime());
        if (kSpan.GetTotalSeconds() >= 60)
            return FormatStringId<CStringW>(0x645, FormatStringId<CStringW>(0x643, FormatTimeSpan(kSpan, false, false, true, false)));
        else if (kSpan.GetTotalSeconds() > 0)
            return FormatStringId<CStringW>(0x645, FormatStringId<CStringW>(0x643, FormatTimeSpan(kSpan, false, false, false, true)));
    }
    return CStringW(L"");
}

// @0x14122b040
int CFarmingCubeObject::vfunc_16()
{
    return 6;
}

// @0x14122b060
int CFarmingCubeObject::vfunc_17()
{
    Unk_FcActor* pActor = static_cast<Unk_FcActor*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pActor == 0)
        return 0;
    FunctionCubeData* pData = m_spData.operator->();
    if ((unsigned)pData->m_n104 <= ((class PC*)(class Unk_FcActor*)(pActor))->GetMastery(6))
    {
        return 1;
    }
    return 0;
}

// ---- Nurturing ----

// Actor helpers and constants of other units.
extern int DAT_1439f706c;                                           // object id counter
int IsNotRecentDayChange(__int64 nTime);
class Unk_Inventory { public: int GetItemCountByTag(int nTag, int nRarity); };
CStringW FUN_1401aa6a0(int nId);                                    // item / pet name
extern Unk_Inventory g_143ab2a90;   // C3: was DAT_143ab2a90
void* GetGameRule();
// C3: the former option-entry member view. 0x140298f40 is Common::Constants::Value<float>::Get()
// (clientconstants.h). Its body is the generic Value<T>::Get() instantiated in
// unit_1402ab440_constantsblocks.cpp, and the callers read the float through the
// pointer it returns.
//

// @0x14122b0d0
CNurturingCubeObject::CNurturingCubeObject()
    : m_bNear(0)
    , m_bNotice(0)
    , m_nTime(0)
    , m_nC0(0)
    , m_entPet(0)
    , m_spPet((CubeSpawnObject*)0)
    , m_nE0(0)
    , m_nE8(0)
    , m_nLevel(1)
    , m_nMaxLevel(1)
    , m_nF4(0)
{
}

// @0x14122b1f0
CNurturingCubeObject::~CNurturingCubeObject()
{
    if (((CubeSpawnObject*)m_spPet) != 0)
    {
        WorldService::GetInstance()->FUN_141bbb7f0((class GameObject*)((CubeSpawnObject*)m_spPet), 0);
        m_spPet = 0;
    }
}

// @0x14122b2e0
void CNurturingCubeObject::vfunc_1(Unk_FcMsg* pMsg)
{
    CFunctionCubeObject::vfunc_1(pMsg);
    __int64 nTime = (&pMsg->m_src)->vfunc_4();
    __int64 nE0 = (&pMsg->m_src)->vfunc_4();
    unsigned short nLevel = (&pMsg->m_src)->vfunc_2();
    unsigned short nMaxLevel = (&pMsg->m_src)->vfunc_2();
    int nF4 = (&pMsg->m_src)->vfunc_2();
    __int64 nC0 = (&pMsg->m_src)->vfunc_4();
    ChangePetLevel(nLevel);
    m_nE0 = nE0;
    m_nTime = nTime;
    m_nMaxLevel = nMaxLevel;
    m_nF4 = nF4;
    m_nLevel = nLevel;
    m_nC0 = nC0;
    if (((CubeSpawnObject*)m_spPet) != 0)
    {
        m_spPet->FUN_140a4f200((void*)m_nC0);
        m_spPet->FUN_140a4f230((int)m_nE0, (int)m_nE8);
    }
}

// @0x14122b530
void CNurturingCubeObject::vfunc_14(MS2Ptr<Unk_FcStateMsg> sp)
{
    CFunctionCubeObject::vfunc_14(sp);
    CNurturingCubeObject* pSrc = dynamic_cast<CNurturingCubeObject*>((CFunctionCubeObject*)sp.get());
    if (pSrc == 0)
        return;
    ChangePetLevel(pSrc->GetLevel());
    m_nE0 = pSrc->FUN_14122cb00();
    m_nTime = pSrc->GetTime();
    m_nMaxLevel = pSrc->GetMaxLevel();
    m_nF4 = pSrc->FUN_14122cb60();
    m_nLevel = pSrc->GetLevel();
    m_nC0 = pSrc->FUN_14122cb80();
    if (((CubeSpawnObject*)m_spPet) != 0)
    {
        m_spPet->FUN_140a4f200((void*)m_nC0);
        m_spPet->FUN_140a4f230((int)m_nE0, (int)m_nE8);
    }
}

// @0x14122b6e0
int CNurturingCubeObject::vfunc_2(Unk_Entity* pEntity, const Unk_FcRow* pRow, int nCubeId, __int64 nArg,
    CubeItemInfo* pItem)
{
    if (CFunctionCubeObject::vfunc_2(pEntity, pRow, nCubeId, nArg, pItem) == 0)
        return 0;
    if (pRow->m_nSub == 1)
        m_spData->m_bBuff = 1;
    m_obj = pRow->m_objData;
    for (POSITION pos = reinterpret_cast<Unk_FcMapU64&>(m_obj.m_requiredGrowth).GetStartPosition(); pos != 0; reinterpret_cast<Unk_FcMapU64&>(m_obj.m_requiredGrowth).GetNext(pos))
    {
        __int64 nValue = reinterpret_cast<Unk_FcMapU64&>(m_obj.m_requiredGrowth).GetValueAt(pos);
        m_nE8 = (nValue > m_nE8) ? nValue : m_nE8;
    }
    SpawnPet(m_nLevel, egf::EntityPtr((egf::Entity*)pEntity));
    return 1;
}

// @0x14122b870
void CNurturingCubeObject::vfunc_3()
{
    CFunctionCubeObject::vfunc_3();
    if (FUN_14122d190() != 0)
    {
        m_nF4 = 0;
        m_nTime = GetServerTime();
    }
    Unk_FcActor* pActor = static_cast<Unk_FcActor*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pActor != 0)
    {
        if (((class MyPC*)(class Unk_FcActor*)(pActor))->IsDailyRecordStale() != 0)
            ((class MyPC*)(class Unk_FcActor*)(pActor))->ResetDailyRecords();
        float fDist = (const_cast<Vector3&>(reinterpret_cast<const Vector3&>(static_cast<const NiPoint3&>(pActor->vfunc_18()))) - GetPosition()).Length();
#ifndef MS2_GMS2
        unsigned nNear = fDist < *((Common::Constants::Value<float>*)(struct Unk_FcCellFloat*)(&((struct Unk_FcConstTable*)GetClientConstants())->m_near))->Get();
#else   // MS2_GMS2
        unsigned nNear = fDist < ReadConstant(reinterpret_cast<Common::Constants::Value<float>&>(((struct Unk_FcConstTable*)GetClientConstants())->m_near));
#endif  // !MS2_GMS2
        if ((unsigned)m_bNear != nNear)
        {
            m_bNear = nNear;
            if (m_bNear != 0)
                m_bNotice = 1;
            else
                m_bNotice = 0;
        }
    }
}

// @0x14122b9f0
void CNurturingCubeObject::vfunc_5(float fZ)
{
    if (((CubeSpawnObject*)m_spPet) != 0)
    {
        NiPoint3 kDir = m_spPet->vfunc_20();
        kDir.z = fZ;
        m_spPet->vfunc_21(static_cast<efd::Point3&>(kDir));
    }
}

// @0x14122bab0
CStringW CNurturingCubeObject::vfunc_6()
{
    Unk_FcItemSvcPtr spSvc(egf::g_bapiContext.GetSystemServiceAs<CubeMapInformationService>());
    if (reinterpret_cast<efd::SmartPointer<CubeMapInformationService>&>(spSvc) == (CubeMapInformationService*)0)
        return CStringW(L"");
    Unk_FcItemRow* pRow = reinterpret_cast<Unk_FcItemRow*>(reinterpret_cast<CubeMapInformationService*>(reinterpret_cast<const efd::SmartPointer<CubeMapInformationService>&>(spSvc).operator->())->GetCubeByKey(::FUN_14112e110(reinterpret_cast<char*>(this))));
    if (pRow == 0)
        return CStringW(L"");
    return TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, reinterpret_cast<Cube*>(pRow)->GetItemId());
}

// @0x14122bbe0
CStringW CNurturingCubeObject::vfunc_7()
{
    return CStringW(L"key");
}

// @0x14122bc30
void CNurturingCubeObject::vfunc_8(CString str)
{
    Unk_FcActor* pActor = static_cast<Unk_FcActor*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pActor == 0)
        return;
    if (FUN_14122bda0() != 0)
    {
        if (((class PCBase*)(class Unk_FcActor*)(pActor))->IsRiding() != 0)
        {
            MS2Ptr<RideOffActionNurturing> spAct(new RideOffActionNurturing(0));
            spAct->m_s28 = str;
            ((class MyPC*)(class Unk_FcActor*)(pActor))->SendRequestRideMode1(spAct);
        }
        else if (((class PCBase*)(pActor))->GetCurStateId() != 0x40)
        {
            pActor->vfunc_59(0x40, 0, FUN_14122d200(), 0);
        }
    }
}

// @0x14122bda0
int CNurturingCubeObject::FUN_14122bda0()
{
    Unk_FcActor* pActor = static_cast<Unk_FcActor*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pActor == 0)
        return 0;
    Unk_FcItemSvcPtr spSvc(egf::g_bapiContext.GetSystemServiceAs<CubeMapInformationService>());
    if (reinterpret_cast<efd::SmartPointer<CubeMapInformationService>&>(spSvc) == (CubeMapInformationService*)0)
        return 0;
    Unk_FcItemRow* pRow = reinterpret_cast<Unk_FcItemRow*>(reinterpret_cast<CubeMapInformationService*>(reinterpret_cast<const efd::SmartPointer<CubeMapInformationService>&>(spSvc).operator->())->GetCubeByKey(::FUN_14112e110(reinterpret_cast<char*>(this))));
    if (pRow == 0)
        return 0;
#ifndef MS2_GMS2
    if (m_obj.m_strQuestTag != *reinterpret_cast<Common::Constants::Value<CStringW>*>(&((struct Unk_FcConstTable*)GetClientConstants())->m_owner)->Get())
        return 0;
    if (reinterpret_cast<CGameRule*>(GetGameRule())->HasTermTag(*reinterpret_cast<Common::Constants::Value<CStringW>*>(&((struct Unk_FcConstTable*)GetClientConstants())->m_owner)->Get()) == 0)
#else   // MS2_GMS2
    if (m_obj.m_strQuestTag != *reinterpret_cast<Common::Constants::Value<CStringW>*>(&((struct Unk_FcConstTable*)GetClientConstants())->m_owner)->Get())
        return 0;
    if (reinterpret_cast<CGameRule*>(GetGameRule())->HasEventQuest(CStringW(*reinterpret_cast<Common::Constants::Value<CStringW>*>(&((struct Unk_FcConstTable*)GetClientConstants())->m_owner)->Get())) == 0)
#endif  // !MS2_GMS2
        return 0;
    if (FUN_14122c340() != 0)
    {
        m_bNotice = 0;
        return 1;
    }
    else if (((class CubeMapInformationService*)(void*)(GetCubeMapInformationService()))->FUN_1410c3180() == ((class PC*)(class Unk_FcActor*)(pActor))->GetAccountId())
    {
        if (m_nE0 >= m_nE8 && m_nLevel < m_nMaxLevel)
        {
            ShowNoticeOnce(FUN_14028dfa0<CStringW>(CStringW(L"s_error_nurturing_invalid_eat"), FUN_1401aa6a0(GetPetNpcId())));
            return 0;
        }
        int nOk = (&g_143ab2a90)->GetItemCountByTag(0x79 /*GMS2 0x7d*/, 0);
        if (nOk == 0)
        {
            ShowErrorNotice(1);
            return 0;
        }
        unsigned nEat = *reinterpret_cast<Common::Constants::Value<unsigned int>*>(&((struct Unk_FcConstTable*)GetClientConstants())->m_eat)->Get();
        if (nEat == 0)
        {
            m_bNotice = 0;
            return 1;
        }
        if (((class MyPC*)(class Unk_FcActor*)(pActor))->FUN_14152eb20() < *reinterpret_cast<Common::Constants::Value<unsigned int>*>(&((struct Unk_FcConstTable*)GetClientConstants())->m_eat)->Get())
        {
            m_bNotice = 0;
            return 1;
        }
        ShowNoticeOnce(FUN_14028dfa0<CStringW>(CStringW(L"s_error_nurturing_invalid_eat"), FUN_1401aa6a0(GetPetNpcId())));
    }
    else
    {
        if (((class MyPC*)(class Unk_FcActor*)(pActor))->FUN_14152ed10(reinterpret_cast<Cube*>(pRow)->GetInstanceId()) != 0)
        {
            ShowErrorNotice(4);
            return 0;
        }
        if (((class MyPC*)(class Unk_FcActor*)(pActor))->FUN_14152eb50() < *reinterpret_cast<Common::Constants::Value<unsigned int>*>(&((struct Unk_FcConstTable*)GetClientConstants())->m_play)->Get())
        {
            m_bNotice = 0;
            return 1;
        }
        ShowErrorNotice(3);
    }
    return 0;
}

// @0x14122c340
int CNurturingCubeObject::FUN_14122c340()
{
    Unk_FcActor* pActor = static_cast<Unk_FcActor*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pActor == 0)
        return 0;
    if (((class CubeMapInformationService*)(void*)(GetCubeMapInformationService()))->FUN_1410c3180() != ((class PC*)(class Unk_FcActor*)(pActor))->GetAccountId())
        return 0;
    if (m_nLevel > m_nMaxLevel)
        return 1;
    if (m_nE0 >= m_nE8 && m_nLevel == m_nMaxLevel)
        return 1;
    return 0;
}

// @0x14122c410
int CNurturingCubeObject::GetPetNpcId()
{
    int nNpc = 0;
    reinterpret_cast<ATL::CAtlMap<unsigned short, unsigned int>&>(m_obj.m_pluralNpcIds).Lookup(m_nLevel, reinterpret_cast<unsigned int&>(nNpc));
    return nNpc;
}

// @0x14122c460
void CNurturingCubeObject::FUN_14122c460(int nMode)
{
    Unk_FcActor* pActor = static_cast<Unk_FcActor*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pActor == 0)
        return;
    if (((CubeSpawnObject*)m_spPet) != 0)
    {
        m_spPet->FUN_140a4f230((int)m_nE0, (int)m_nE8);
        if (nMode == 0)
        {
            if (((class CubeMapInformationService*)(void*)(GetCubeMapInformationService()))->FUN_1410c3180() == ((class PC*)(class Unk_FcActor*)(pActor))->GetAccountId())
            {
                unsigned nEat = *reinterpret_cast<Common::Constants::Value<unsigned int>*>(&((struct Unk_FcConstTable*)GetClientConstants())->m_eat)->Get();
                if (nEat == 0)
                {
                    CStringW str = FUN_14028dfa0<CStringW>(CStringW(L"s_msg_nurturing_eat_success_nocount"), FUN_1401aa6a0(GetPetNpcId()));
                    ShowSystemNotice(str, 1, 1);
                }
                else
                {
                    unsigned nDone = ((class MyPC*)(class Unk_FcActor*)(pActor))->FUN_14152eb20();
                    CStringW str = FUN_14028dfa0<CStringW, unsigned int, unsigned int>(CStringW(L"s_msg_nurturing_eat_success"), FUN_1401aa6a0(GetPetNpcId()), nDone, nEat);
                    ShowSystemNotice(str, 1, 1);
                }
            }
            else
            {
                unsigned nDone = ((class MyPC*)(class Unk_FcActor*)(pActor))->FUN_14152eb50();
                CStringW str = FUN_14028dfa0<CStringW, unsigned int, unsigned int>(CStringW(L"s_msg_nurturing_play_success"), FUN_1401aa6a0(GetPetNpcId()), nDone,
                    *reinterpret_cast<Common::Constants::Value<unsigned int>*>(&((struct Unk_FcConstTable*)GetClientConstants())->m_play)->Get());
                ShowSystemNotice(str, 1, 1);
            }
        }
    }
}

// @0x14122c7b0
void CNurturingCubeObject::ShowErrorNotice(int nError)
{
    switch (nError)
    {
    case 1:
#ifndef MS2_GMS2
    {
        CStringW strKey(L"s_error_nurturing_invalid_item");
        ShowNoticeOnce(GetStringCommonByKey(strKey));
    }
#else   // MS2_GMS2
        ShowNoticeOnce(GetStringCommonByKey(L"s_error_nurturing_invalid_item"));
#endif  // !MS2_GMS2
        break;
    case 2:
        ShowNoticeOnce(FUN_14028dfa0<CStringW>(CStringW(L"s_error_nurturing_eat_maxcount"), FUN_1401aa6a0(GetPetNpcId())));
        break;
    case 3:
        ShowNoticeOnce(FUN_14028dfa0<CStringW>(CStringW(L"s_error_nurturing_play_maxcount"), FUN_1401aa6a0(GetPetNpcId())));
        break;
    case 4:
        ShowNoticeOnce(FUN_14028dfa0<CStringW>(CStringW(L"s_error_nurturing_invalid_play"), FUN_1401aa6a0(GetPetNpcId())));
        break;
    }
}

// @0x14122cab0
efd::SmartPointer<CubeSpawnObject> CNurturingCubeObject::GetValue()
{
    return m_spPet;
}

// @0x14122cb00
__int64 CNurturingCubeObject::FUN_14122cb00()
{
    return m_nE0;
}

// @0x14122cb20
unsigned short CNurturingCubeObject::GetLevel()
{
    return m_nLevel;
}

// @0x14122cb40
unsigned short CNurturingCubeObject::GetMaxLevel()
{
    return m_nMaxLevel;
}

// @0x14122cb60
unsigned CNurturingCubeObject::FUN_14122cb60()
{
    return m_nF4;
}

// @0x14122cb80
__int64 CNurturingCubeObject::FUN_14122cb80()
{
    return m_nC0;
}

// @0x14122cba0
__int64 CNurturingCubeObject::GetTime()
{
    return m_nTime;
}

// @0x14122cbc0
void CNurturingCubeObject::SpawnPet(unsigned short nLevel, egf::EntityPtr ent)
{
    if (ent == 0)
        return;
    m_entPet = ent;
    if (reinterpret_cast<Unk_FcMapU64&>(m_obj.m_requiredGrowth).GetCount() < 3)
        return;
    unsigned __int64 nGaugeA = 300;
    unsigned __int64 nGaugeB = 500;
    reinterpret_cast<Unk_FcMapU64&>(m_obj.m_requiredGrowth).Lookup((unsigned short)1, nGaugeA);
    reinterpret_cast<Unk_FcMapU64&>(m_obj.m_requiredGrowth).Lookup((unsigned short)2, nGaugeB);
    int nNpc = 0;
    if (reinterpret_cast<ATL::CAtlMap<unsigned short, unsigned int>&>(m_obj.m_pluralNpcIds).Lookup(nLevel, reinterpret_cast<unsigned int&>(nNpc)))
    {
        m_spPet = new (efd::MemHint(efd::MemHint::NONE)) CubeSpawnObject;
        int nId = DAT_1439f706c;
        DAT_1439f706c = DAT_1439f706c + 1;
        m_spPet->SetObjectId(nId);
        if (m_spPet->vfunc_124(nNpc, ent, (int)nGaugeA, (int)nGaugeB, m_obj.m_strQuestTag) != 0)
            WorldService::GetInstance()->OnObjectCreated((class GameObject*)(((CubeSpawnObject*)m_spPet)), 0, 1);
    }
}

// @0x14122ce80
void CNurturingCubeObject::ChangePetLevel(unsigned short nLevel)
{
    if (m_spPet == 0)
        return;
    if (m_nLevel == nLevel)
        return;
    if (reinterpret_cast<Unk_FcMapU64&>(m_obj.m_requiredGrowth).GetCount() < 3)
        return;
    {
        unsigned __int64 nGaugeA = 300;
        unsigned __int64 nGaugeB = 500;
        reinterpret_cast<Unk_FcMapU64&>(m_obj.m_requiredGrowth).Lookup((unsigned short)1, nGaugeA);
        reinterpret_cast<Unk_FcMapU64&>(m_obj.m_requiredGrowth).Lookup((unsigned short)2, nGaugeB);
        int nNpc = 0;
        if (reinterpret_cast<ATL::CAtlMap<unsigned short, unsigned int>&>(m_obj.m_pluralNpcIds).Lookup(nLevel, reinterpret_cast<unsigned int&>(nNpc)))
        {
            if (((CubeSpawnObject*)m_spPet) != 0)
            {
                WorldService::GetInstance()->FUN_141bbb7f0((class GameObject*)(((CubeSpawnObject*)m_spPet)), 0);
                m_spPet = 0;
            }
            m_spPet = new (efd::MemHint(efd::MemHint::NONE)) CubeSpawnObject;
            int nId = DAT_1439f706c;
            DAT_1439f706c = DAT_1439f706c + 1;
            m_spPet->SetObjectId(nId);
            if (m_spPet->vfunc_124(nNpc, m_entPet, (int)nGaugeA, (int)nGaugeB, m_obj.m_strQuestTag) != 0)
                WorldService::GetInstance()->OnObjectCreated((class GameObject*)(((CubeSpawnObject*)m_spPet)), 0, 1);
        }
    }
}

// @0x14122d190
int CNurturingCubeObject::FUN_14122d190()
{
    if (!(0 != m_nTime))
        return 1;
    if (m_nTime > GetServerTime())
        return 1;
    if (IsNotRecentDayChange(m_nTime) != 0)
    {
        return 1;
    }
    return 0;
}

// @0x14122d200
int CNurturingCubeObject::FUN_14122d200()
{
    Unk_FcActor* pActor = static_cast<Unk_FcActor*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pActor == 0)
        return 0;
    if (m_spPet == 0)
        return 0;
    if (((class CubeMapInformationService*)(void*)(GetCubeMapInformationService()))->FUN_1410c3180() == ((class PC*)(class Unk_FcActor*)(pActor))->GetAccountId())
    {
        if (FUN_14122c340() != 0)
            return 0xa7;
        else
            return 0xa5;
    }
    return 0xa6;
}

// @0x14122d2a0
void CNurturingCubeObject::ShowNoticeOnce(const CStringW& str)
{
    if (m_bNotice != 0)
    {
        m_bNotice = 0;
        ShowSystemNotice(str, 1, 1);
    }
}

// ---- the data row ----

// @0x14122d840
FunctionCubeData::FunctionCubeData()
    : m_nCubeId(0), m_bBuff(0), m_bLike(0), m_nKind(0), m_nSubKind(0),
      m_nE8(0), m_nEC(0), m_nF0(0), m_nF4(0), m_nF8(0), m_nFC(0), m_n100(0), m_n104(0),
      m_str108(""), m_n110(0)
{
}

// @0x141225470
CFunctionCubeObject* CreateCubeObject(int nKind)
{
    if (nKind == 7)
        return new CBreedingCubeObject;
    if (nKind == 8)
        return new CFarmingCubeObject;
    if (nKind == 0xd)
        return new CNurturingCubeObject;
    return new CFunctionCubeObject;
}

// ---- CFunctionCubeService ----

#include <efd/MessageService.h>
#include <efd/ServiceManager.h>
#include <egf/EntityManager.h>
#include <egf/Entity.h>
#include <egf/EntityChangeMessage.h>

// the entity change channel is efd::kCAT_LocalMessage, the IMessage.h static the exe keeps for this TU at 0x143ad4348

// Entity, state and UI helpers used by the packet dispatcher.
void FUN_1418fe220(const CString& str);                             // show a skill message
class CFeatureManager   // C3: member view for the former free stand-ins
{
public:
    bool IsFeatureEnabled(int);
};
class Unk_140166410* FUN_140166410();   // C3: was FUN_140166410
class UIWebBrowser* FindWebBrowser(int);   // C3: was FindWebBrowser
extern ATL::CAtlMap<int, int> g_143ab3150;                          // item id -> count

#ifdef MS2_GMS2
extern ATL::CAtlMap<int, int> gms2_g_142042670;                     // the same for cubes of other homes
#endif  // MS2_GMS2
#ifndef MS2_GMS2
template <class T> T* GetUIDialog(int nId);                         // the dialog of class T (C3: was FUN_140faf160)
#else   // MS2_GMS2
template <class T> MS2_GMS2_FIND_UI(T*, GetUIDialog, T, int)
#endif  // !MS2_GMS2
class UIMasteryDialog   // C3: member view for the former free stand-ins
{
public:
    void SetPendingSub(int);
};
unsigned char FUN_140ca6410(Unk_FcSp24* p);
extern __int64 DAT_143ab2820;                                       // the local account id
unsigned char FUN_1401c0090(const CString& strA, const CString& strB);

// The local player's equip holder and the colliding tag areas (classes of other units; only what is called).
struct Unk_FcEquipData { char m_pad_00[0x10c]; int m_n10c; };
class Unk_FcEquipSet : public CEquipment { };
class SkillTargetRecord   // C3: member view for the former free stand-ins
{
public:
    void FUN_1417591b0();
};

// ---- the service ----

// @0x1400e9e00
EE_IMPLEMENT_CONCRETE_CLASS_INFO(CFunctionCubeService);
#ifndef MS2_HOOK_DLL
// @0x1400e9e20
EE_HANDLER_WRAP(CFunctionCubeService, FUN_14122f110, egf::EntityChangeMessage, 8254);
#endif
// @0x1400e9e80
static CString s_aSortNames2[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
// @0x1400e9f40
static CString s_strSkill2 = "skill";
// @0x1400e9f70
static CString s_strStun2 = "stun";
// @0x1400e9fd0
static const efd::Category s_catAnimationChannel(efd::UniversalID::ECU_Any, 0xfff, 0x07001008);
// @0x1400ea000
static Unk_1402a9d70 s_unk1402a9d70b(17, 0.75f, 0.25f, 2.25f, 10);
// @0x1400ea050
static UICommon::CMyPCKeyInputController s_keyInput;

// @0x141234920
inline TSingleton<CFunctionCubeService>::TSingleton() { s_instance = static_cast<CFunctionCubeService*>(this); }

// Not in the hook DLL: MS2::RegisterServices (hooked) must build the exe object (exe vtable; unhooked virtuals stay exe).
#ifndef MS2_HOOK_DLL
// @0x14122ef20
CFunctionCubeService::CFunctionCubeService() : m_mapCubes(10), m_mapPending(10), m_mapTags(10)
{
}
#endif

// @0x14122f000
CFunctionCubeService::~CFunctionCubeService()
{
    m_mapPending.RemoveAll();
    m_mapCubes.RemoveAll();
    m_mapTags.RemoveAll();
    m_mapStrings.clear();
}

// @0x14122f0f0
const char* CFunctionCubeService::GetDisplayName() const
{
    return "FuncionCubeService";
}

// @0x141230670
efd::SyncResult CFunctionCubeService::OnPreInit(efd::IDependencyRegistrar* pRegistrar)
{
    pRegistrar->AddDependency<efd::MessageService>(1);
    pRegistrar->AddDependency<egf::EntityManager>(3);
    return efd::SyncResult_Success;
}

// @0x141235eb0
efd::Category Unk_FcAnimSvc::GetCatAnim()
{
    return m_catAnim;
}

// @0x1412306b0
efd::AsyncResult CFunctionCubeService::OnInit()
{
    efd::MessageServicePtr pMessages = m_pServiceManager->GetSystemServiceAs<efd::MessageService>();
    egf::EntityManagerPtr pEntityManager = m_pServiceManager->GetSystemServiceAs<egf::EntityManager>();
    m_catGlobal = pMessages->GetGloballyUniqueCategory();
    pMessages->Subscribe(this, efd::kCAT_LocalMessage, 0, false);
    pMessages->Subscribe(this, m_catGlobal, 0, false);
    pMessages->Subscribe(this, pEntityManager->GetEntityLoadCategory(), 0, false);
    pMessages->Subscribe(this, s_catAnimationChannel, 0, false);
    pMessages->Subscribe(this, reinterpret_cast<Unk_FcAnimSvc*>(FUN_141b6f910())->GetCatAnim(), 0, false);
    return efd::AsyncResult_Complete;
}

// @0x141230950
efd::AsyncResult CFunctionCubeService::OnTick()
{
    for (POSITION pos = m_mapCubes.GetHeadPosition(); pos != 0; m_mapCubes.GetNext(pos))
        m_mapCubes.GetValueAt(pos)->vfunc_3();
    FUN_141231730();
    return efd::AsyncResult_Pending;
}

// @0x1412309e0
efd::AsyncResult CFunctionCubeService::OnShutdown()
{
    efd::MessageServicePtr pMessages = m_pServiceManager->GetSystemServiceAs<efd::MessageService>();
    egf::EntityManagerPtr pEntityManager = m_pServiceManager->GetSystemServiceAs<egf::EntityManager>();
    pMessages->Unsubscribe(this, efd::kCAT_LocalMessage, 0);
    pMessages->Unsubscribe(this, m_catGlobal, 0);
    pMessages->Unsubscribe(this, pEntityManager->GetEntityLoadCategory(), 0);
    pMessages->Unsubscribe(this, s_catAnimationChannel, 0);
    pMessages->Unsubscribe(this, reinterpret_cast<Unk_FcAnimSvc*>(FUN_141b6f910())->GetCatAnim(), 0);
    FUN_141231be0();
    return efd::AsyncResult_Complete;
}

// A cube entity left the world: forget its object.
// @0x14122f110
void CFunctionCubeService::FUN_14122f110(const egf::EntityChangeMessage* pMsg, efd::Category)
{
    if (!m_mapCubes.IsEmpty())
    {
        Unk_Entity* pEntity = reinterpret_cast<Unk_Entity*>(pMsg->GetEntity());
        if (pEntity == 0)
            return;
        for (POSITION pos = m_mapCubes.GetHeadPosition(); pos; m_mapCubes.GetNext(pos))
        {
            if (m_mapCubes.GetValueAt(pos)->GetEnt() == (egf::Entity*)pEntity)
            {
                m_mapCubes.RemoveAt(pos);
                break;
            }
        }
    }
}

// @0x14122f240
void CFunctionCubeService::FUN_14122f240(const efd::IMessage*, efd::Category)
{
}

// @0x141239e40
static int FUN_141239e40(int nState)
{
    switch (nState)
    {
    case 1:
        return 4;
    case 0:
        return 3;
    case 2:
        return 5;
    }
    return nState;
}


#ifdef MS2_GMS2
// Shows the page in the game's web browser window; false without the window.
static bool OpenWebUrl(const CString& strUrl)
{
    UIWebBrowserBase* pUi = ((class UIWebBrowserBase*)FindWebBrowser(0x4e6b));
    if (pUi == 0)
        return false;
    pUi->Navigate(strUrl);
    return true;
}
#endif  // MS2_GMS2
// The cube packets: 2 = list of cubes, 3 = one cube, 6 = use result, 9 / 10 = homemade progress, 0xb-0xe = nurturing.
// @0x14122f270
void CFunctionCubeService::FUN_14122f270(CInPacket* pPacket)
{
    int nType = pPacket->ReadUInt8();
    switch (nType)
    {
    case 2:
    {
        int nCount = pPacket->ReadInt32();
        for (int i = 0; i < nCount; i++)
            ReadCubeState(pPacket);
        break;
    }
    case 3:
        ReadCubeState(pPacket);
        break;
    case 6 /*GMS2 5*/:
    {
        Unk_FcActor* pActor = static_cast<Unk_FcActor*>(WorldService::GetInstance()->GetLocalPlayer());
        if (pActor == 0)
            break;
        __int64 nOwner = pPacket->ReadInt64();
        CString strId = pPacket->ReadUnicodeStringA();
        int bFlag = pPacket->ReadUInt8() != 0;
        bool bMine = ((class PCBase*)(class Unk_FcActor*)(pActor))->FUN_141656a80() == nOwner;
        MS2Ptr<CFunctionCubeObject> spCube;
        if (m_mapCubes.Lookup(strId, spCube))
        {
            if (spCube->GetKind() == 3)
            {
                if (spCube->GetSubKind() != 0)
                {
                    if (bFlag && bMine)
                        spCube->OpenSubKindDialog();
                }
                else if (spCube->HasModel() != 0)
                {
                    if (bMine)
                    {
                        if (bFlag)
                        {
                            pActor->vfunc_59(0x29, new StateUseFurnitureData(strId), 0, 0);
                        }
                        else if (((class PCBase*)(pActor))->GetCurStateId() == 0x29)
                        {
                            pActor->vfunc_59(1, 0, 0, 0);
                        }
                    }
                }
                else if (spCube->HasSkillUrl() != 0)
                {
                    CObjectData::OpenWeb kText = spCube->GetWebLinkInfo();
                    CString strA(kText.m_strUrl);
                    CString strB(kText.m_strTarget);
                    int nValue = kText.m_nOpenType;
                    if (nValue == 0)
                    {
                        FUN_1418fe220(strA);
                    }
#ifndef MS2_GMS2
                    else if (nValue == 1)
                    {
                        if (!((class CFeatureManager*)(void*)(((void*)FUN_140166410())))->IsFeatureEnabled(0x3b))
                            break;
                        UIWebBrowserBase* pUi = ((class UIWebBrowserBase*)FindWebBrowser(0x4e6a));
                        if (pUi == 0)
                            break;
                        pUi->Navigate(strA, true);
                    }
                    else if (nValue == 2)
                    {
                        if (!((class CFeatureManager*)(void*)(((void*)FUN_140166410())))->IsFeatureEnabled(0x5c))
                            break;
                        UIWebBrowserBase* pUi = ((class UIWebBrowserBase*)FindWebBrowser(0x4e6a));
                        if (pUi == 0)
                            break;
                        pUi->Navigate(strA, true);
                    }
#else   // MS2_GMS2
                    else if (nValue == 1)
                    {
                        if (!((class CFeatureManager*)(void*)(((void*)FUN_140166410())))->IsFeatureEnabled(0x48))
                            break;
                        if (!OpenWebUrl(strA))
                            break;
                    }
                    else if (nValue == 2)
                    {
                        if (!((class CFeatureManager*)(void*)(((void*)FUN_140166410())))->IsFeatureEnabled(0x69))
                            return;
                        if (!OpenWebUrl(strA))
                            return;
                    }
#endif  // !MS2_GMS2
                }
            }
        }
    }
        break;
    case 9 /*GMS2 8*/:
    {
        Unk_FcActor* pActor = static_cast<Unk_FcActor*>(WorldService::GetInstance()->GetLocalPlayer());
        if (pActor == 0)
            break;
        __int64 nOwner = pPacket->ReadInt64();
        CString strId = pPacket->ReadUnicodeStringA();
        __int64 nArg = pPacket->ReadInt64();
        int nCount = pPacket->ReadInt32();
        if (((class PCBase*)(class Unk_FcActor*)(pActor))->FUN_141656a80() != nOwner)
            break;
        MS2Ptr<CFunctionCubeObject> spCube;
        if (m_mapCubes.Lookup(strId, spCube))
        {
            CHomemadeCubeObject* pHome = dynamic_cast<CHomemadeCubeObject*>(spCube.get());
            if (pHome != 0)
            {
                MS2Ptr<FunctionCubeData> kInfo = pHome->GetFunctionCubeData();
                if (FUN_141235220(reinterpret_cast<Unk_FcSp24*>(&kInfo)) != 0)
                {
                    pHome->FUN_141228fb0(nArg);
                    MS2Ptr<StateHomemadeData> spData(new StateHomemadeData(pHome->vfunc_16(), CString(), 0));
                    pActor->vfunc_59(0x37, spData.get(), 0x90, 0);
                    int nItemId = reinterpret_cast<Unk_FcHmInfo*>(kInfo.operator->())->m_nItemId;
                    int nOld = 0;
#ifndef MS2_GMS2
                    ((ATL::CAtlMap<unsigned long, int, ATL::CElementTraits<unsigned long>, ATL::CElementTraits<int>>*)(&g_143ab3150))->Lookup(nItemId, nOld);
                    ((ATL::CAtlMap<unsigned long, int, ATL::CElementTraits<unsigned long>, ATL::CElementTraits<int>>*)(&g_143ab3150))->SetAt(nItemId, nOld + nCount);
#else   // MS2_GMS2
                    // The cubes of the own home and those of other homes are counted in two tables.
                    __int64 nHomeOwner = pHome->m_nArg2;
                    if (nHomeOwner == ((class PC*)(class Unk_FcActor*)(pActor))->GetAccountId())
                    {
                        ((ATL::CAtlMap<unsigned long, int, ATL::CElementTraits<unsigned long>, ATL::CElementTraits<int>>*)(&g_143ab3150))->Lookup(nItemId, nOld);
                        ((ATL::CAtlMap<unsigned long, int, ATL::CElementTraits<unsigned long>, ATL::CElementTraits<int>>*)(&g_143ab3150))->SetAt(nItemId, nOld + nCount);
                    }
                    else
                    {
                        ((ATL::CAtlMap<unsigned long, int, ATL::CElementTraits<unsigned long>, ATL::CElementTraits<int>>*)(&gms2_g_142042670))->Lookup(nItemId, nOld);
                        ((ATL::CAtlMap<unsigned long, int, ATL::CElementTraits<unsigned long>, ATL::CElementTraits<int>>*)(&gms2_g_142042670))->SetAt(nItemId, nOld + nCount);
                    }
#endif  // !MS2_GMS2
                    MS2Ptr<CMasteryReceipe> kItem = reinterpret_cast<CMasteryTable*>(FUN_1409670c0())->Find(nItemId);
                    if (kItem.get() != 0)
                    {
                        void* pDlg = GetUIDialog<UIMasteryDialog>(0x4f1e);
                        if (pDlg != 0)
                            ((class UIMasteryDialog*)(void*)(pDlg))->SetPendingSub(reinterpret_cast<Unk_FcMasteryRow*>(kItem.operator->())->m_n1c);
                    }
                }
            }
        }
    }
        break;
    case 10 /*GMS2 9*/:
    {
        Unk_FcActor* pActor = static_cast<Unk_FcActor*>(WorldService::GetInstance()->GetLocalPlayer());
        if (pActor == 0)
            break;
        __int64 nOwner = pPacket->ReadInt64();
        CString strId = pPacket->ReadUnicodeStringA();
        __int64 nArg = pPacket->ReadInt64();
        if (((class PCBase*)(class Unk_FcActor*)(pActor))->FUN_141656a80() != nOwner)
            break;
        MS2Ptr<CFunctionCubeObject> spCube;
        if (m_mapCubes.Lookup(strId, spCube))
        {
            CHomemadeCubeObject* pHome = dynamic_cast<CHomemadeCubeObject*>(spCube.get());
            if (pHome != 0)
            {
                pHome->FUN_141228fb0(nArg);
                MS2Ptr<StateHomemadeData> spData(new StateHomemadeData(pHome->vfunc_16(), CString(), 0));
                pActor->vfunc_59(0x37, spData.get(), 0x91, 0);
            }
        }
    }
        break;
    case 0xb /*GMS2 0xa*/:
    case 0xc /*GMS2 0xb*/:
    case 0xe /*GMS2 0xd*/:
    {
        Unk_FcActor* pActor = static_cast<Unk_FcActor*>(WorldService::GetInstance()->GetLocalPlayer());
        if (pActor == 0)
            break;
        __int64 nOwner = pPacket->ReadInt64();
        CString strId = pPacket->ReadUnicodeStringA();
        if (((class PCBase*)(class Unk_FcActor*)(pActor))->FUN_141656a80() != nOwner)
            break;
        MS2Ptr<CFunctionCubeObject> spCube;
        if (m_mapCubes.Lookup(strId, spCube))
        {
            CNurturingCubeObject* pNurture = dynamic_cast<CNurturingCubeObject*>(spCube.get());
            if (pNurture != 0)
            {
                ((class MyPC*)(class Unk_FcActor*)(pActor))->ReadDailyRecords(*(class CInPacket*)(pPacket));
                if (nType == 0xb /*GMS2 0xa*/)
                    pNurture->FUN_14122c460(0);
                else if (nType == 0xc /*GMS2 0xb*/)
                    pNurture->FUN_14122c460(1);
            }
        }
    }
        break;
    case 0xd /*GMS2 0xc*/:
    {
        Unk_FcActor* pActor = static_cast<Unk_FcActor*>(WorldService::GetInstance()->GetLocalPlayer());
        if (pActor == 0)
            break;
        __int64 nOwner = pPacket->ReadInt64();
        CString strId = pPacket->ReadUnicodeStringA();
        int nError = pPacket->ReadInt32();
        if (((class PCBase*)(class Unk_FcActor*)(pActor))->FUN_141656a80() != nOwner)
            break;
        MS2Ptr<CFunctionCubeObject> spCube;
        if (m_mapCubes.Lookup(strId, spCube))
        {
            CNurturingCubeObject* pNurture = dynamic_cast<CNurturingCubeObject*>(spCube.get());
            if (pNurture != 0)
                pNurture->ShowErrorNotice(nError);
        }
    }
        break;
    }
}

// One cube record: update the object (it is in the pending table while it only has the table row) and switch its state.
// @0x141230310
void CFunctionCubeService::ReadCubeState(CInPacket* pPacket)
{
    CString strId = pPacket->ReadUnicodeStringA();
    int bPending = 0;
    MS2Ptr<CFunctionCubeObject> spCube;
    if (m_mapCubes.Lookup(strId, spCube))
        bPending = 0;
    else if (m_mapPending.Lookup(strId, spCube))
        bPending = 1;
    if (spCube.get() != 0)
    {
        spCube->vfunc_1(reinterpret_cast<Unk_FcMsg*>(pPacket));
        int nState = FUN_14112e290(reinterpret_cast<char*>(spCube.operator->()));
        int bFlag = pPacket->ReadUInt8() != 0;
        if (bFlag)
            nState = FUN_141239e40(nState);
        if (bPending)
            spCube->FUN_1412271c0(nState);
        else
            spCube->vfunc_12(nState, false);
    }
}

// @0x1412304e0
void CFunctionCubeService::AddPendingCube(unsigned nA, unsigned nB, int nKind)
{
    CString strKey;
    strKey.Format("%d_%d", nB, nA);
    MS2Ptr<CFunctionCubeObject> spCube(CreateCubeObject(nKind));
    m_mapPending.SetAt(strKey, spCube);
}

// @0x141230580
void CFunctionCubeService::TransferPendingState(CString strId, MS2Ptr<CFunctionCubeObject> spObject)
{
    MS2Ptr<CFunctionCubeObject> spOld;
    if (m_mapPending.Lookup(strId, spOld))
    {
        if (spOld->FUN_141236b10())
            spObject->vfunc_14(reinterpret_cast<MS2Ptr<Unk_FcStateMsg>&>(spOld));
        m_mapPending.RemoveKey(strId);
    }
}

// @0x141230c00
MS2Ptr<CFunctionCubeObject> CFunctionCubeService::FindCube(CString strId)
{
    MS2Ptr<CFunctionCubeObject> spCube(0);
    m_mapCubes.Lookup(strId, spCube);
    return spCube;
}

// A cube object was created: it replaces its pending twin and goes into the table.
// @0x141230c90
void CFunctionCubeService::AddCube(MS2Ptr<CFunctionCubeObject> spObject)
{
    TransferPendingState(spObject->GetId(), spObject);
    m_mapCubes.SetAt(spObject->GetId(), spObject);
    spObject->vfunc_13();
    if ((((CUIService*)(TSingleton<CUIService>::GetInstance()))->IsDialogOpen((eUIClassID)(0x4e6b))))
    {
        UITriggerEditorDialog* pDlg = Unk_FcDialog<UITriggerEditorDialog>(0x4e6b);
        if (pDlg != 0)
            pDlg->RefreshInstallList();
    }
}

// A cube was removed: destroy its entity, drop it, and refresh or close the editor dialog.
// @0x141230df0
void CFunctionCubeService::RemoveCube(CString strId)
{
    MS2Ptr<CFunctionCubeObject> spCube;
    if (m_mapCubes.Lookup(strId, spCube))
    {
        spCube->FUN_141227dd0(1);
        CMainSystem::DestroyEntity((egf::Entity*)spCube->GetEnt().data());
        m_mapCubes.RemoveKey(strId);
    }
    if ((((CUIService*)(TSingleton<CUIService>::GetInstance()))->IsDialogOpen((eUIClassID)(0x4e6b))))
    {
        UITriggerEditorDialog* pDlg = Unk_FcDialog<UITriggerEditorDialog>(0x4e6b);
        if (pDlg != 0)
        {
            if (pDlg->GetCubeId() == strId)
                TSingleton<CUIService>::GetInstance()->CloseDialog((eUIClassID)0x4e6b);
            else
                pDlg->RefreshInstallList();
        }
    }
}

// The nearest usable cube within a range of a point.
// @0x141230f60
MS2Ptr<CFunctionCubeObject> CFunctionCubeService::FUN_141230f60(Vector3 pt, float fRange, __int64 nOwner)
{
    float fBest = 3.4028234e+38f;
    MS2Ptr<CFunctionCubeObject> spBest(0);
    for (POSITION pos = m_mapCubes.GetHeadPosition(); pos; m_mapCubes.GetNext(pos))
    {
        MS2Ptr<CFunctionCubeObject> spCube = m_mapCubes.GetValueAt(pos);
        CString strKey = m_mapCubes.GetKeyAt(pos);
        if (static_cast<CHomemadeCubeObject*>(spCube.operator->())->FUN_140e5cc00() == 1 && static_cast<CHomemadeCubeObject*>(spCube.operator->())->FUN_140e5cbf0() != nOwner)
            continue;
        if (spCube->vfunc_15() != 0)
        {
            egf::EntityPtr kEnt = spCube->GetEnt();
            Vector3 vPos;
            kEnt->GetPropertyValue<efd::Point3>(0xfd95ca52, (efd::Point3&)(vPos));
            float fDist = (pt - vPos).Length();
            if (fDist > fRange)
                continue;
            if (fDist > fBest)
                continue;
            spBest = spCube;
            fBest = fDist;
        }
    }
    return spBest;
}

// The same with a kind filter.
// @0x141231200
MS2Ptr<CFunctionCubeObject> CFunctionCubeService::FindNearestCubeOfKind(Vector3 pt, float fRange, __int64 nOwner, int nKind)
{
    float fBest = 3.4028234e+38f;
    MS2Ptr<CFunctionCubeObject> spBest(0);
    for (POSITION pos = m_mapCubes.GetHeadPosition(); pos; m_mapCubes.GetNext(pos))
    {
        MS2Ptr<CFunctionCubeObject> spCube = m_mapCubes.GetValueAt(pos);
        CString strKey = m_mapCubes.GetKeyAt(pos);
        if (spCube->GetKind() != nKind)
            continue;
        if (static_cast<CHomemadeCubeObject*>(spCube.operator->())->FUN_140e5cc00() == 1 && static_cast<CHomemadeCubeObject*>(spCube.operator->())->FUN_140e5cbf0() != nOwner)
            continue;
        if (spCube->vfunc_15() != 0)
        {
            egf::EntityPtr kEnt = spCube->GetEnt();
            Vector3 vPos;
            kEnt->GetPropertyValue<efd::Point3>(0xfd95ca52, (efd::Point3&)(vPos));
            float fDist = (pt - vPos).Length();
            if (fDist > fRange)
                continue;
            if (fDist > fBest)
                continue;
            spBest = spCube;
            fBest = fDist;
        }
    }
    return spBest;
}

// Every kind 12 cube within 600 units of a point.
// @0x1412314e0
void CFunctionCubeService::FUN_1412314e0(Vector3 pt, ATL::CAtlArray<MS2Ptr<CFunctionCubeObject> >& aOut)
{
    for (POSITION pos = m_mapCubes.GetHeadPosition(); pos; m_mapCubes.GetNext(pos))
    {
        MS2Ptr<CFunctionCubeObject> spCube = m_mapCubes.GetValueAt(pos);
        CString strKey = m_mapCubes.GetKeyAt(pos);
        if (spCube->GetKind() != 0xc)
            continue;
        egf::EntityPtr kEnt = spCube->GetEnt();
        Vector3 vPos;
        kEnt->GetPropertyValue<efd::Point3>(0xfd95ca52, (efd::Point3&)(vPos));
        float fDist = (pt - vPos).Length();
        if (fDist > 600.0f)
            continue;
        aOut.Add(spCube);
    }
}

// Register a tag (owner) and the area it was seen in.
// @0x1412316a0
void CFunctionCubeService::SetTagArea(MS2Ptr<Unk_FcArea> spArea, MS2Ptr<Unk_FcTag> spTag)
{
    if (spArea == 0)
        return;
    m_mapTags.SetAt(spTag, spArea);
}

// Per tick: check the worn item, then send a use request for every cube whose box touches a registered tag area.
// @0x141231730
void CFunctionCubeService::FUN_141231730()
{
    Unk_FcActor* pActor = static_cast<Unk_FcActor*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pActor == 0)
        return;
    int nEquipField = 0;
    if (!m_mapTags.IsEmpty())
    {
        MS2Ptr<CEquipItem> spEquip = ((class Unk_FcEquipSet*)((class PC*)(class Unk_FcActor*)(pActor))->GetEquipment())->FUN_1411e1860(5, 6, 0);
        if (spEquip.get() != 0)
            nEquipField = ((struct Unk_FcEquipData*)((class CItem*)(spEquip->GetItem().operator->()))->GetData())->m_n10c;
    }
    for (POSITION pos = m_mapCubes.GetHeadPosition(); pos; m_mapCubes.GetNext(pos))
    {
        CString strKey = m_mapCubes.GetKeyAt(pos);
        CFunctionCubeObject* pCube = m_mapCubes.GetValueAt(pos).get();
        if (pCube->FUN_141236a60() == 0)
            continue;
        if (static_cast<CHomemadeCubeObject*>(pCube)->FUN_140e5cc00() == 1)
        {
            if (static_cast<CHomemadeCubeObject*>(pCube)->FUN_140e5cbf0() != ((class PC*)(class Unk_FcActor*)(pActor))->GetAccountId())
                continue;
        }
        int bFound = 0;
        MS2Ptr<CBoxCollision> spBox = pCube->UpdateAndGetBoxCollision();
        MS2Ptr<Unk_FcArea> spArea(0);
        MS2Ptr<Unk_FcTag> spTag;
        for (POSITION posTag = m_mapTags.GetHeadPosition(); posTag; m_mapTags.GetNext(posTag))
        {
            spTag = m_mapTags.GetKeyAt(posTag);
            MS2Ptr<Unk_FcArea> spCur(m_mapTags.GetValueAt(posTag));
            if (CBaseCollision::Intersect((CBaseCollision*)(Unk_FcArea*)spCur, spBox.get()) != 0)
            {
                spArea = spCur;
                bFound = 1;
                ((class SkillTargetRecord*)(class Unk_FcTag*)(spTag))->FUN_1417591b0();
                break;
            }
        }
        if (bFound)
        {
            int nSound = 1;
            int nAreaValue;
            if (spArea != 0)
            {
                nAreaValue = spArea->m_n18;
                if (nAreaValue == 0)
                    nAreaValue = nEquipField;
            }
            pCube->PlayHitSoundAtPosition(nSound);
            Unk_FcUseInfo kInfo;
            kInfo.m_strId = strKey;
            kInfo.m_nCount = 2;
            COutPacket kPacket(static_cast<int>(SendOp::FunctionCube), 0);
            kPacket.WriteUInt8(5 /*GMS2 4*/);
#ifndef MS2_GMS2
            kPacket.WriteInt32(1);
#endif  // !MS2_GMS2
            FUN_1401fc610((unsigned char*)(&kInfo), *(class COutputStream*)(&kPacket));
            FUN_140710590(kPacket);
        }
    }
    m_mapTags.RemoveAll();
}

// Every cube loses its entity, the tables are cleared.
// @0x141231be0
void CFunctionCubeService::FUN_141231be0()
{
    for (POSITION pos = m_mapCubes.GetHeadPosition(); pos; m_mapCubes.GetNext(pos))
    {
        CMainSystem::DestroyEntity((egf::Entity*)m_mapCubes.GetValueAt(pos)->GetEnt().data());
    }
    m_mapPending.RemoveAll();
    m_mapTags.RemoveAll();
    m_mapCubes.RemoveAll();
    m_mapStrings.clear();
}

// Add (bAppend) or remove an object id to the set of a cube item.
// @0x141231ce0
void CFunctionCubeService::FUN_141231ce0(int nKey, CString str, int bAppend)
{
    if (bAppend == 0)
    {
        if (m_mapStrings.find(nKey) != m_mapStrings.end())
        {
            std::set<CString>& rSet = m_mapStrings[nKey];
            rSet.erase(str);
        }
    }
    else if (m_mapStrings.find(nKey) != m_mapStrings.end())
    {
        std::set<CString>& rSet = m_mapStrings[nKey];
        rSet.insert(str);
    }
    else
    {
        std::set<CString> kSet;
        kSet.insert(str);
        m_mapStrings[nKey] = kSet;
    }
}

// @0x141231eb0
int CFunctionCubeService::FUN_141231eb0(int nKey, int* pnItem)
{
    for (std::map<int, std::set<CString> >::iterator it = m_mapStrings.begin(); it != m_mapStrings.end(); it++)
    {
        if (it->first != nKey)
            continue;
        std::set<CString>& rSet = it->second;
        for (std::set<CString>::iterator li = rSet.begin(); li != rSet.end(); li++)
        {
            MS2Ptr<CFunctionCubeObject> spCube = FindCube(CString(*li));
            if (spCube.get() != 0)
            {
                *pnItem = spCube->GetItemId();
                unsigned char bFirst = (static_cast<CHomemadeCubeObject*>(spCube.operator->())->FUN_140e5cbf0() == DAT_143ab2820
                    && reinterpret_cast<Unk_FcHmInfo*>(static_cast<CHomemadeCubeObject*>(spCube.operator->())->GetFunctionCubeData().operator->())->m_nF8 == 1) ? 1 : 0;
                if (bFirst)
                    return 0;
                unsigned char bSecond = (reinterpret_cast<Unk_FcHmInfo*>(static_cast<CHomemadeCubeObject*>(spCube.operator->())->GetFunctionCubeData().operator->())->m_nF8 == 2) ? 1 : 0;
                if (bSecond)
                {
                    if (static_cast<CHomemadeCubeObject*>(spCube.operator->())->FUN_140e5cbf0() == DAT_143ab2820)
                        return 0;
                    Unk_FcActor* pActor = static_cast<Unk_FcActor*>(WorldService::GetInstance()->GetLocalPlayer());
                    if (pActor == 0)
                        return 1;
                    if (((class MyPC*)(class Unk_FcActor*)(pActor))->IsPartyMemberByAccountId(reinterpret_cast<void*>(static_cast<CHomemadeCubeObject*>(spCube.operator->())->FUN_140e5cbf0())) != 0)
                        return 0;
                }
                return 1;
            }
        }
    }
    return 0;
}

// @0x141232260
void CFunctionCubeService::FUN_141232260()
{
    for (POSITION pos = m_mapCubes.GetHeadPosition(); pos != 0; m_mapCubes.GetNext(pos))
    {
        MS2Ptr<CFunctionCubeObject> spCube = m_mapCubes.GetValueAt(pos);
        if (spCube == 0)
            continue;
        spCube->vfunc_4();
    }
}

// @0x141232330
void CFunctionCubeService::FUN_141232330(int nItem, float fValue)
{
    for (POSITION pos = m_mapCubes.GetHeadPosition(); pos; m_mapCubes.GetNext(pos))
    {
        MS2Ptr<CFunctionCubeObject> spCube = m_mapCubes.GetValueAt(pos);
        if (spCube == 0)
            continue;
        if (FUN_14112e110(reinterpret_cast<char*>(spCube.operator->())) == nItem)
        {
            spCube->vfunc_5(fValue);
            return;
        }
    }
}

// How many gathering cubes of an item the owner has.
// @0x141232430
int CFunctionCubeService::FUN_141232430(int nItem, __int64 nOwner)
{
    int nCount = 0;
    for (POSITION pos = m_mapCubes.GetHeadPosition(); pos; m_mapCubes.GetNext(pos))
    {
        MS2Ptr<CFunctionCubeObject> spCube = m_mapCubes.GetValueAt(pos);
        if (spCube == 0)
            continue;
        if (static_cast<CHomemadeCubeObject*>(spCube.operator->())->FUN_140e5cc00() == 1 && static_cast<CHomemadeCubeObject*>(spCube.operator->())->FUN_140e5cbf0() != nOwner)
            continue;
        if (spCube->GetKind() != 7 && spCube->GetKind() != 8)
            continue;
        if (!static_cast<CHomemadeCubeObject*>(spCube.operator->())->GetFunctionCubeData())
            continue;
        if (static_cast<CHomemadeCubeObject*>(spCube.operator->())->GetFunctionCubeData()->m_n100 != nItem)
            continue;
        nCount++;
    }
    return nCount;
}

// @0x141232660
void CFunctionCubeService::CollectHomemadeCubes(ATL::CAtlArray<MS2Ptr<CHomemadeCubeObject> >& aOut, __int64 nOwner)
{
    for (POSITION pos = m_mapCubes.GetHeadPosition(); pos; m_mapCubes.GetNext(pos))
    {
        MS2Ptr<CFunctionCubeObject> spCube = m_mapCubes.GetValueAt(pos);
        if (spCube == 0)
            continue;
        if (static_cast<CHomemadeCubeObject*>(spCube.operator->())->FUN_140e5cc00() == 1 && static_cast<CHomemadeCubeObject*>(spCube.operator->())->FUN_140e5cbf0() != nOwner)
            continue;
        if (spCube->GetKind() != 7 && spCube->GetKind() != 8)
            continue;
        MS2Ptr<CHomemadeCubeObject> spHome(dynamic_cast<CHomemadeCubeObject*>(spCube.get()));
        if (!spHome)
            continue;
        aOut.Add(spHome);
    }
}

// @0x141232810
void CFunctionCubeService::CollectNurturingCubes(ATL::CAtlArray<MS2Ptr<CNurturingCubeObject> >& aOut)
{
    for (POSITION pos = m_mapCubes.GetHeadPosition(); pos; m_mapCubes.GetNext(pos))
    {
        MS2Ptr<CFunctionCubeObject> spCube = m_mapCubes.GetValueAt(pos);
        if (spCube == 0)
            continue;
        if (static_cast<CHomemadeCubeObject*>(spCube.operator->())->FUN_140e5cc00() == 1)
            continue;
        if (spCube->GetKind() != 0xd)
            continue;
        MS2Ptr<CNurturingCubeObject> spNurture(dynamic_cast<CNurturingCubeObject*>(spCube.get()));
        if (!spNurture)
            continue;
        aOut.Add(spNurture);
    }
}


// ---- hooks (byte-exact members) ----
MS2_REPLACE_METHOD(0x1412255C0, CFunctionCubeObject, vfunc_1, 61, 0x4CD742F6);
MS2_REPLACE_METHOD(0x141226300, CFunctionCubeObject, vfunc_3, 6, 0xA9AF6E37);
MS2_REPLACE_METHOD(0x141226310, CFunctionCubeObject, vfunc_4, 6, 0xA9AF6E37);
MS2_REPLACE_METHOD(0x141226320, CFunctionCubeObject, vfunc_5, 12, 0x90591540);
MS2_REPLACE_METHOD(0x141226B20, CFunctionCubeObject, vfunc_14, 88, 0x2063E5F2);
MS2_REPLACE_METHOD(0x141226B80, CFunctionCubeObject, SetId, 63, 0xE18B625C);
MS2_REPLACE_METHOD(0x141226BD0, CFunctionCubeObject, GetId, 66, 0xBB932E49);
MS2_REPLACE_METHOD(0x141226CD0, CFunctionCubeObject, GetItemId, 34, 0x9D097096);
MS2_REPLACE_METHOD(0x141226D00, CFunctionCubeObject, GetPosition, 93, 0x773D38C8);
MS2_REPLACE_METHOD(0x141226E60, CFunctionCubeObject, GetEnt, 65, 0x1741F7DD);
MS2_REPLACE_METHOD(0x141226EB0, CFunctionCubeObject, GetEntityId, 115, 0x9567809B);
MS2_REPLACE_METHOD(0x141226F30, CFunctionCubeObject, vfunc_15, 78, 0xC045165D);
MS2_REPLACE_METHOD(0x1412271C0, CFunctionCubeObject, FUN_1412271c0, 31, 0x808A9532);
MS2_REPLACE_METHOD(0x1412271F0, CFunctionCubeObject, HasModel, 107, 0xFAC255D5);
MS2_REPLACE_METHOD(0x1412272B0, CFunctionCubeObject, GetWebLinkInfo, 79, 0xE517C2E2);
MS2_REPLACE_METHOD(0x141227310, CFunctionCubeObject, FUN_141227310, 70, 0x6A3DCAD3);
MS2_REPLACE_METHOD(0x141227360, CFunctionCubeObject, FUN_141227360, 67, 0x8E0B30F4);
MS2_REPLACE_METHOD(0x141227780, CFunctionCubeObject, HideNotice, 67, 0x09164966);
MS2_REPLACE_METHOD(0x1412282D0, CFunctionCubeObject, OpenHomePassword, 100, 0x8C091D17);
MS2_REPLACE_METHOD(0x141228340, CFunctionCubeObject, OpenHomeSummon, 100, 0x5ADD4F01);
MS2_REPLACE_METHOD(0x1412284C0, CHomemadeCubeObject, vfunc_3, 6, 0xA9AF6E37);
MS2_REPLACE_METHOD(0x141228620, CHomemadeCubeObject, vfunc_5, 12, 0x90591540);
MS2_REPLACE_METHOD(0x141228640, CHomemadeCubeObject, vfunc_13, 52, 0xC4CAF607);
MS2_REPLACE_METHOD(0x141228680, CHomemadeCubeObject, vfunc_15, 67, 0x70BF2C53);
MS2_REPLACE_METHOD(0x141228FA0, CHomemadeCubeObject, vfunc_16, 8, 0x7F371472);
MS2_REPLACE_METHOD(0x141228FB0, CHomemadeCubeObject, FUN_141228fb0, 28, 0xB2D30D8F);
MS2_REPLACE_METHOD(0x141228FE0, CHomemadeCubeObject, FUN_141228fe0, 18, 0xC378DD21);
MS2_REPLACE_METHOD(0x141229080, CHomemadeCubeObject, FUN_141229080, 142, 0xEE0CE48F);
MS2_REPLACE_METHOD(0x1412291E0, CHomemadeCubeObject, vfunc_17, 8, 0x7F371472);
MS2_REPLACE_METHOD(0x141229B70, CBreedingCubeObject, vfunc_5, 140, 0xFD503B0A);
MS2_REPLACE_METHOD(0x14122A350, CBreedingCubeObject, vfunc_16, 11, 0xCA9EB45C);
MS2_REPLACE_METHOD(0x14122B040, CFarmingCubeObject, vfunc_16, 11, 0xFCA8E685);
MS2_REPLACE_METHOD(0x14122BBE0, CNurturingCubeObject, vfunc_7, 61, 0xB75CABA3);
MS2_REPLACE_METHOD(0x14122C410, CNurturingCubeObject, GetPetNpcId, 62, 0xAC6D2807);
MS2_REPLACE_METHOD(0x14122CAB0, CNurturingCubeObject, GetValue, 67, 0xA5E0F545);
MS2_REPLACE_METHOD(0x14122CB00, CNurturingCubeObject, FUN_14122cb00, 18, 0x82D58831);
MS2_REPLACE_METHOD(0x14122CB20, CNurturingCubeObject, GetLevel, 18, 0xEE0EE69A);
MS2_REPLACE_METHOD(0x14122CB40, CNurturingCubeObject, GetMaxLevel, 18, 0xF75FCC54);
MS2_REPLACE_METHOD(0x14122CB60, CNurturingCubeObject, FUN_14122cb60, 17, 0xE3FAF62F);
MS2_REPLACE_METHOD(0x14122CB80, CNurturingCubeObject, FUN_14122cb80, 18, 0xADEC8FD1);
MS2_REPLACE_METHOD(0x14122CBA0, CNurturingCubeObject, GetTime, 18, 0x8E3D0C09);
MS2_REPLACE_METHOD(0x14122D2A0, CNurturingCubeObject, ShowNoticeOnce, 69, 0xF518EAE5);
MS2_REPLACE_METHOD(0x14122E6D0, CFunctionCubeObject, FUN_14122e6d0, 55, 0x77C2E1A9);
MS2_REPLACE_METHOD(0x14122E710, CFunctionCubeObject, FUN_14122e710, 34, 0xBA111604);
MS2_REPLACE_METHOD(0x14122E7A0, CFunctionCubeObject, vfunc_13, 6, 0xA9AF6E37);
MS2_REPLACE_METHOD(0x14122F0F0, CFunctionCubeService, GetDisplayName, 13, 0x5D5FE58E);
MS2_REPLACE_METHOD(0x14122F240, CFunctionCubeService, FUN_14122f240, 34, 0x6617611D);
MS2_REPLACE_METHOD(0x141230670, CFunctionCubeService, OnPreInit, 54, 0xC1765B69);
MS2_REPLACE_METHOD(0x1412316A0, CFunctionCubeService, SetTagArea, 126, 0x31D444B2);
MS2_REPLACE_METHOD(0x1412359A0, CFunctionCubeService, DecRefCount, 50, 0xFB01D42A);
MS2_REPLACE_METHOD(0x141235D50, CFunctionCubeService, GetClassDesc, 13, 0x421533FA);
MS2_REPLACE_METHOD(0x141235D60, UITriggerEditorDialog, GetCubeId, 68, 0x72F60FFC);
MS2_REPLACE_METHOD(0x141235F80, CFunctionCubeService, GetRefCount, 31, 0xCB147065);
MS2_REPLACE_METHOD(0x1412367E0, CFunctionCubeService, IncRefCount, 31, 0xB50696AD);
MS2_REPLACE_METHOD(0x141236A60, CFunctionCubeObject, FUN_141236a60, 34, 0x87CCAF30);
MS2_REPLACE_METHOD(0x141236B10, CFunctionCubeObject, FUN_141236b10, 15, 0x22B700A4);

// The CRT memmove_s the first original TU of this range carries (0x141239f60 is the second TU copy).
// @0x14122ee00
MS2_EMIT_CRT_MEMMOVE_S_COPY(1);
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142cadbe0-0x142cadd80 .text$yd
