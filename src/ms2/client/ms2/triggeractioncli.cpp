// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). See triggeractioncli.h.
// MS2-UNIT: ?\triggeractioncli.cpp
// MS2-RANGE: 0x1400d66e0-0x1400d67b0 .text$di
// MS2-RANGE: 0x140de4d10-0x140dece80 .text$mn
// MS2-PIN: ??$make_pair@AEAV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@AEAH@std@@YA?AU?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@0@AEAV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@AEAH@Z 0x140deb360 ; std::make_pair(m_strName, nId) in CollectIds
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ?SetAtGrow@?$CAtlArray@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V?$CElementTraits@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@2@@ATL@@QEAAX_KAEBV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@2@@Z 0x140de52a0 ; unique
// MS2-PIN: ??0?$MS2Ptr@VTriggerObject@@@@QEAA@H@Z 0x140de8c40 ; unique
// MS2-PIN: ??0?$MS2Ptr@VTriggerObject@@@@QEAA@PEAVTriggerObject@@@Z 0x140de8c60 ; unique
// MS2-PIN: ??_GTriggerObject@@UEAAPEAXI@Z 0x140de8ee0 ; prop
// MS2-PIN: ??_GTriggerObjectEffect@@UEAAPEAXI@Z 0x140de8fe0 ; prop
// MS2-PIN: ?AddRef@?$MS2Ptr@VTriggerObject@@@@AEBAXXZ 0x140de90e0 ; unique
// MS2-PIN: ?Reference@?$MS2Ptr@VTriggerObject@@@@CAXPEAVTriggerObject@@@Z 0x140de9110 ; prop
// MS2-PIN: ?AddRefImpl@?$MS2Ptr@VTriggerObject@@@@AEBAXPEAX@Z 0x140de9130 ; unique
// MS2-PIN: ??$?0AEAV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@AEAH$0A@@?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@QEAA@AEAV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@AEAH@Z 0x140dea970 ; unique
// MS2-PIN: ??$_Destroy_range1@V?$allocator@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@@std@@@std@@YAXPEAU?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@0@0AEAV?$allocator@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@@0@U?$integral_constant@_N$0A@@0@@Z 0x140dea9c0 ; unique
// MS2-PIN: ??$_Emplace_back@AEAU?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@@?$_Uninitialized_backout_al@PEAU?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@V?$allocator@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@@2@@std@@QEAAXAEAU?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@1@@Z 0x140deaa70 ; prop
// MS2-PIN: ??$_Emplace_back@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@@?$_Uninitialized_backout_al@PEAU?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@V?$allocator@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@@2@@std@@QEAAX$$QEAU?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@1@@Z 0x140deaad0 ; prop
// MS2-PIN: ??$_Emplace_back_with_unused_capacity@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@@?$vector@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@V?$allocator@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@@2@@std@@AEAAX$$QEAU?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@1@@Z 0x140deab30 ; unique
// MS2-PIN: ??$_Emplace_reallocate@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@@?$vector@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@V?$allocator@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@@2@@std@@QEAAPEAU?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@1@QEAU21@$$QEAU21@@Z 0x140deabf0 ; unique
// MS2-PIN: ??$_Get_unwrapped@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@@std@@YAPEAU?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@0@QEAU10@@Z 0x140deae40 ; prop
// MS2-PIN: ??$_Idl_distance1@PEAU?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@PEAU12@@std@@YA_JAEBQEAU?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@0@0Urandom_access_iterator_tag@0@@Z 0x140deae60 ; unique
// MS2-PIN: ??$_Ptr_copy_cat@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@U12@@std@@YA?AU_General_ptr_iterator_tag@0@AEBQEAU?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@0@0@Z 0x140deaec0 ; prop
// MS2-PIN: ??$_Ptr_move_cat@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@U12@@std@@YA?AU_General_ptr_iterator_tag@0@AEBQEAU?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@0@0@Z 0x140deaef0 ; prop
// MS2-PIN: ??$_Unfancy@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@@std@@YAPEAU?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@0@PEAU10@@Z 0x140deaf40 ; prop
// MS2-PIN: ??$_Uninitialized_copy@PEAU?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@PEAU12@V?$allocator@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@@2@@std@@YAPEAU?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@@0@@Z 0x140deaf50 ; unique
// MS2-PIN: ??$_Uninitialized_copy_al_unchecked@PEAU?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@PEAU12@V?$allocator@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@@2@@std@@YAPEAU?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@0@PEAU10@QEAU10@1AEAV?$allocator@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z 0x140deb020 ; unique
// MS2-PIN: ??$_Uninitialized_move@PEAU?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@PEAU12@V?$allocator@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@@2@@std@@YAPEAU?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@@0@@Z 0x140deb0b0 ; unique
// MS2-PIN: ??$_Uninitialized_move_al_unchecked@PEAU?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@PEAU12@V?$allocator@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@@2@@std@@YAPEAU?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@0@PEAU10@QEAU10@1AEAV?$allocator@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z 0x140deb180 ; unique
// MS2-PIN: ??$construct@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@AEAU12@@?$_Default_allocator_traits@V?$allocator@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@@std@@@std@@SAXAEAV?$allocator@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@@1@QEAU?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@1@AEAU31@@Z 0x140deb210 ; prop
// MS2-PIN: ??$construct@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@U12@@?$_Default_allocator_traits@V?$allocator@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@@std@@@std@@SAXAEAV?$allocator@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@@1@QEAU?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@1@$$QEAU31@@Z 0x140deb260 ; prop
// MS2-PIN: ??$destroy@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@@?$_Default_allocator_traits@V?$allocator@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@@std@@@std@@SAXAEAV?$allocator@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@@1@QEAU?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@1@@Z 0x140deb2b0 ; unique
// MS2-PIN: ??$emplace_back@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@@?$vector@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@V?$allocator@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@@2@@std@@QEAAX$$QEAU?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@1@@Z 0x140deb2d0 ; unique
// MS2-PIN: ??$forward@AEAU?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@@std@@YAAEAU?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@0@AEAU10@@Z 0x140deb340 ; prop
// MS2-PIN: ??$forward@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@@std@@YA$$QEAU?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@0@AEAU10@@Z 0x140deb350 ; prop
// MS2-PIN: ??$move@AEAU?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@@std@@YA$$QEAU?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@0@AEAU10@@Z 0x140deb3c0 ; prop
// MS2-PIN: ??0?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@QEAA@$$QEAU01@@Z 0x140deb540 ; prop
// MS2-PIN: ??0?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@QEAA@AEBU01@@Z 0x140deb580 ; prop
// MS2-PIN: ??8?$MS2Ptr@VTriggerActionCli@@@@QEBA_NPEAVTriggerActionCli@@@Z 0x140deb740 ; prop
// MS2-PIN: ??8?$MS2Ptr@VTriggerConditionCli@@@@QEBA_NPEAVTriggerConditionCli@@@Z 0x140deb780 ; unique
// MS2-PIN: ??A?$CAtlArray@V?$MS2Ptr@VTriggerActionCli@@@@V?$CElementTraits@V?$MS2Ptr@VTriggerActionCli@@@@@ATL@@@ATL@@QEAAAEAV?$MS2Ptr@VTriggerActionCli@@@@_K@Z 0x140deb7c0 ; unique
// MS2-PIN: ??A?$CAtlArray@V?$MS2Ptr@VTriggerTransitionCli@@@@V?$CElementTraits@V?$MS2Ptr@VTriggerTransitionCli@@@@@ATL@@@ATL@@QEAAAEAV?$MS2Ptr@VTriggerTransitionCli@@@@_K@Z 0x140deb800 ; unique
// MS2-PIN: ??C?$MS2Ptr@VTriggerTransitionCli@@@@QEBAPEAVTriggerTransitionCli@@XZ 0x140deb860 ; unique
// MS2-PIN: ?_Calculate_growth@?$vector@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@V?$allocator@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@@2@@std@@AEBA_K_K@Z 0x140dec070 ; unique
// MS2-PIN: ?_Change_array@?$vector@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@V?$allocator@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@@2@@std@@AEAAXQEAU?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@2@_K1@Z 0x140dec100 ; unique
// MS2-PIN: ?_Destroy@?$vector@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@V?$allocator@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@@2@@std@@AEAAXPEAU?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@2@0@Z 0x140dec210 ; unique
// MS2-PIN: ?_Get_data@?$_Vector_alloc@U?$_Vec_base_types@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@V?$allocator@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@@2@@std@@@std@@QEBAAEBV?$_Vector_val@U?$_Simple_types@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@@std@@@2@XZ 0x140dec270 ; unique
// MS2-PIN: ?_Get_first@?$_Compressed_pair@V?$allocator@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@@std@@V?$_Vector_val@U?$_Simple_types@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@@std@@@2@$00@std@@QEAAAEAV?$allocator@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@@2@XZ 0x140dec290 ; prop
// MS2-PIN: ?_Get_first@?$_Compressed_pair@V?$allocator@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@@std@@V?$_Vector_val@U?$_Simple_types@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@@std@@@2@$00@std@@QEBAAEBV?$allocator@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@@2@XZ 0x140dec2a0 ; unique
// MS2-PIN: ?_Get_second@?$_Compressed_pair@V?$allocator@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@@std@@V?$_Vector_val@U?$_Simple_types@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@@std@@@2@$00@std@@QEBAAEBV?$_Vector_val@U?$_Simple_types@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@@std@@@2@XZ 0x140dec2c0 ; prop
// MS2-PIN: ?_Getal@?$_Vector_alloc@U?$_Vec_base_types@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@V?$allocator@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@@2@@std@@@std@@QEAAAEAV?$allocator@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@@2@XZ 0x140dec2d0 ; unique
// MS2-PIN: ?_Has_unused_capacity@?$vector@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@V?$allocator@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@@2@@std@@AEBA_NXZ 0x140dec310 ; unique
// MS2-PIN: ?_Myend@?$_Vector_alloc@U?$_Vec_base_types@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@V?$allocator@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@@2@@std@@@std@@QEAAAEAPEAU?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@2@XZ 0x140dec360 ; prop
// MS2-PIN: ?_Myend@?$_Vector_alloc@U?$_Vec_base_types@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@V?$allocator@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@@2@@std@@@std@@QEBAAEBQEAU?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@2@XZ 0x140dec380 ; unique
// MS2-PIN: ?_Myfirst@?$_Vector_alloc@U?$_Vec_base_types@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@V?$allocator@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@@2@@std@@@std@@QEAAAEAPEAU?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@2@XZ 0x140dec3a0 ; prop
// MS2-PIN: ?_Mylast@?$_Vector_alloc@U?$_Vec_base_types@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@V?$allocator@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@@2@@std@@@std@@QEAAAEAPEAU?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@2@XZ 0x140dec3e0 ; prop
// MS2-PIN: ?_Mylast@?$_Vector_alloc@U?$_Vec_base_types@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@V?$allocator@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@@2@@std@@@std@@QEBAAEBQEAU?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@2@XZ 0x140dec400 ; prop
// MS2-PIN: ?_Orphan_range@?$vector@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@V?$allocator@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@@2@@std@@AEBAXPEAU?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@2@0@Z 0x140dec440 ; unique
// MS2-PIN: ?_Release@?$_Uninitialized_backout_al@PEAU?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@V?$allocator@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@@2@@std@@QEAAPEAU?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@2@XZ 0x140dec490 ; unique
// MS2-PIN: ?push_back@?$vector@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@V?$allocator@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@@2@@std@@QEAAX$$QEAU?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@2@@Z 0x140dec700 ; unique
// MS2-PIN: ?size@?$vector@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@V?$allocator@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@std@@@2@@std@@QEBA_KXZ 0x140dec730 ; unique
// MS2-PINS-END tplpin
// MS2-PIN: ?get@?$MS2Ptr@VTriggerTransitionCli@@@@QEBAPEAVTriggerTransitionCli@@XZ 0x140deb850
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\triggeractioncli.cpp"

#ifdef MS2_GMS2
#define EE_MS2_ASSETID_COPY_FORCE    // the copy constructor is expanded in place here
#endif  // MS2_GMS2
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/placeholder/classobject.h"   // C3: ClassObjectRegistrar (0x140316aa0)
#include <efd/Point3.h>
#pragma push_macro("min")
#pragma push_macro("max")
#undef min
#undef max
#include <NxVec3.h>       // C3: Point3ToNxVec3 returns NxVec3
#pragma pop_macro("max")
#pragma pop_macro("min")
#include <atlcoll.h>
#include <string>
#include <efd/AssetID.h>
#include <egf/Entity.h>
#include <egf/FlatModel.h>
#include <NiAVObject.h>
#include <NiNode.h>
#include <NiCamera.h>
#include <NiTransform.h>
#include "triggeractioncli.h"
#include "cameramode.h"
#include "camera.h"
#include "actioncameradata.h"
#include "nifeffectparam.h"
#include "cameratargetboundingbox.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/effectquery.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/client/ms2/effectservice.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/placeholder/cmainsystem.h"  // C3: was a local member view
#include "ms2/client/ms2/triggerservice.h"  // C3: was a local member view
#include "ms2/placeholder/uitalkmanager.h"  // C3: was a local member view
#include "ms2/ms2format.h"
#include "ms2/placeholder/clientconstants.h"  // C3: Common::Constants::Value<unsigned int>::Get
#include "ms2/placeholder/propertycache.h"

#ifdef MS2_GMS2
#include <NxPhysics.h>
#include <NiActorManager.h>
#include <egmAnimation/AnimationService.h>
#endif  // MS2_GMS2
int XmlGetAttr(class TiXmlElement*, char const*, CStringW&);   // C3: was FUN_140873420
class UIMinimapDialog;
class Unk_CachedEntity;
class Unk_McEntityRules;
class Unk_SingletonObj1;

// ---- exe data ----
#define DAT_143b01a60 (*(Vector3*)&efd::Point3::ZERO)          // C3: was extern Vector3 DAT_143b01a60

// ---- unit-local views of exe objects ----

// xml (tinyxml) helpers
class TiXmlElement
{
public:
    TiXmlElement(const char* pszName);              // 0x14086f2f0
    virtual ~TiXmlElement();                        // 0x14086f450
private:
    void* m_pad_08[0x11];
};
MS2_CHECK_SIZE(TiXmlElement, 0x90);
class TiXmlNode   // C3: member view for the former free stand-ins
{
public:
    class TiXmlNode* InsertEndChild(class TiXmlNode const&);
};
class Unk_XmlNode   // C3: member view for the former free stand-ins
{
public:
    class Unk_XmlNode* FirstChild(char const*);
    class Unk_XmlNode* NextSibling(char const*);
};
int FUN_140873420(void*, const char*, CStringW&); // QueryStringAttribute (0 = found)
int XmlGetAttr(class TiXmlElement*, char const*, int&);   // C3: was FUN_1408731e0
void XmlSetAttr(class TiXmlElement*, const char*, const CStringW&);   // SetAttribute(string)
void XmlSetAttr(class TiXmlElement*, char const*, int);   // C3: was FUN_140873ca0


// game config table (limits of the trigger editor)
// C3: was FUN_1401d3200 (= TSingleton<Client::Constants>::GetInstance, GetClientConstants())

// registrar of ClassObject factories, atexit helpers
ClassObject* CreateTriggerConditionCli();
#include <egf/EntityID.h>   // B22: was class Unk_BuddyHandle (ctor 0x1401cd100 = egf::EntityID(efd::UInt64))
struct Unk_RegMarker {};                // empty: the initializer stores nothing after the call

// ---- dynamic initializers ----
// @0x1400d66e0
#ifndef MS2_HOOK_DLL   // registers into the exe's ClassObject registrar at DllMain time, before the exe's CRT/locks exist (startup hang)
static char s_dat_143ac4e79;
static Unk_RegMarker s_dat_143ac4e79_init = (((ClassObjectRegistrar*)&s_dat_143ac4e79)->ClassObjectRegistrar::ClassObjectRegistrar(CStringW(L"TriggerConditionCli"), CreateTriggerConditionCli), Unk_RegMarker());
#endif
// @0x1400d6730
static CStringA s_strSkill("skill");
// @0x1400d6760
static CStringA s_strStun("stun");
// @0x1400d6790
static char s_dat_143ac4e80[8];
static Unk_RegMarker s_dat_143ac4e80_init = (reinterpret_cast<egf::EntityID*>(&s_dat_143ac4e80)->egf::EntityID::EntityID(0), Unk_RegMarker());

// ---- TriggerActionCli ----

#ifdef MS2_GMS2
// Expanded in TriggerObjectCamera::vfunc_4.
inline float CameraMgr::FUN_140ad4b40()
{
    if (m_spMode.get())
        return m_spMode->FUN_140ad4b30();
    return 0.0f;
}

// The image calls the one-argument assign of the std::string locals.
// expanded in SetArgs, the TriggerTransitionCli ctor and LoadActions
// MS2_GMS2_LIB forceinline ATL::CAtlArray<CStringW>::Copy
// MS2_GMS2_LIB forceinline ATL::CElementTraitsBase<MS2Ptr<TriggerActionCli> >::CopyElements
// MS2_GMS2_LIB forceinline ATL::CAtlArray<MS2Ptr<TriggerActionCli> >::Copy
// MS2_GMS2_LIB forceinline ATL::CAtlArray<MS2Ptr<TriggerActionCli> >::GrowBuffer
// MS2_GMS2_LIB forceinline ATL::CAtlArray<MS2Ptr<TriggerActionCli> >::CallDestructors
#endif  // MS2_GMS2

// @0x140de4d10
CStringW TriggerActionCli::GetTypeName()
{
    return CStringW(L"TriggerActionCli");
}

// @0x140de4d60
MS2Ptr<TriggerActionCli> TriggerActionCli::Create(void* pNode)
{
    MS2Ptr<TriggerActionCli> sp(new TriggerActionCli);
    sp->vfunc_2(pNode);
    return sp;
}

// @0x140de4e30
void TriggerActionCli::SetName(CStringW strName)
{
    m_strName = strName;
}

// @0x140de4e80
void TriggerActionCli::SetArgs(const ATL::CAtlArray<CStringW>& rArgs)
{
    m_args.Copy(rArgs);
}

// @0x140de4eb0
CStringW TriggerActionCli::GetName()
{
    return m_strName;
}

// @0x140de4f00
CStringW TriggerActionCli::GetArg(int n)
{
    return m_args[(unsigned)n];
}

// @0x140de4f60
unsigned int TriggerActionCli::GetArgCount()
{
    return m_args.GetCount();
}

// @0x140de4f90
int TriggerActionCli::GetIntArg0()
{
    if (m_args.GetCount() >= 2)
        return _wtoi(m_args[0]);
    return 0;
}

// @0x140de4ff0
ATL::CAtlArray<CStringW>* TriggerActionCli::GetArgs()
{
    return &m_args;
}

// @0x140de5010
void TriggerActionCli::vfunc_2(void* pNode)
{
    XmlGetAttr((class TiXmlElement*)(pNode), "name", m_strName);
    const unsigned nArgs = 6;
    for (unsigned i = 0; i < nArgs; i++)
    {
        CStringW str;
        if (XmlGetAttr((class TiXmlElement*)(pNode), StringFormat<unsigned>("arg{0}", i + 1), str) == 0)
            m_args.SetAtGrow(i, str);
    }
}

// @0x140de5190
TriggerActionCli::TriggerActionCli()
{
}

// The exe dtor only destroys members and bases; a user-provided body adds a vptr store.
// MS2-PIN: ??1TriggerActionCli@@UEAA@XZ 0x140de5210

// @0x140de5450
MS2_EMIT_CRT_MEMMOVE_S_COPY(1);

// ---- TriggerConditionCli ----

// @0x140de5570
ClassObject* CreateTriggerConditionCli()
{
    return new TriggerConditionCli;
}

// @0x140de55d0
CStringW TriggerConditionCli::GetTypeName()
{
    return CStringW(L"TriggerConditionCli");
}

// @0x140de5620
TriggerConditionCli::TriggerConditionCli() : m_bNot(0)
{
}

// @0x140de5690
MS2Ptr<TriggerConditionCli> TriggerConditionCli::Create(void* pNode)
{
    CStringW strName;
    XmlGetAttr((class TiXmlElement*)(pNode), "name", strName);
    int bNot = 0;
    if (strName.GetLength() > 1)
    {
        if (strName[0] == L'!')
        {
            bNot = 1;
            strName = strName.Right(strName.GetLength() - 1);
        }
    }
    MS2Ptr<TriggerConditionCli> sp(new TriggerConditionCli);
    sp->SetName(CStringW(strName));
    sp->SetNot(bNot);
    sp->vfunc_2(pNode);
    return sp;
}

// @0x140de5880
void TriggerConditionCli::SetArgs(const ATL::CAtlArray<CStringW>& rArgs)
{
    m_args.Copy(rArgs);
}

// @0x140de58b0
void TriggerConditionCli::SetName(CStringW strName)
{
    m_strName = strName;
}

// @0x140de5900
void TriggerConditionCli::SetNot(int bNot)
{
    m_bNot = bNot;
}

// @0x140de5920
CStringW TriggerConditionCli::GetName()
{
    return m_strName;
}

// @0x140de5970
CStringW TriggerConditionCli::GetArg(int n) const
{
    return m_args.GetAt((unsigned)n);
}

// @0x140de59d0
int TriggerConditionCli::GetIntArg0()
{
    if (m_args.GetCount() >= 2)
        return _wtoi(m_args[0]);
    return 0;
}

// @0x140de5a30
unsigned int TriggerConditionCli::GetArgCount()
{
    return m_args.GetCount();
}

// @0x140de5a60
ATL::CAtlArray<CStringW>* TriggerConditionCli::GetArgs()
{
    return &m_args;
}

// @0x140de5a80
int TriggerConditionCli::GetNot()
{
    return m_bNot;
}

// @0x140de5aa0
void TriggerConditionCli::vfunc_2(void* pNode)
{
    const unsigned nArgs = 6;
    for (unsigned i = 0; i < nArgs; i++)
    {
        CStringW str;
        if (XmlGetAttr((class TiXmlElement*)(pNode), StringFormat<unsigned>("arg{0}", i + 1), str) == 0)
            m_args.SetAtGrow(i, str);
    }
}

// The exe dtor only destroys members and bases; a user-provided body adds a vptr store.
// MS2-PIN: ??1TriggerConditionCli@@UEAA@XZ 0x140de5c30

// ---- TriggerObject ----

// @0x140de5dd0
TriggerObject::TriggerObject() : m_nId(0), m_spEntity(0)
{
}

// @0x140de5e30
TriggerObject::~TriggerObject()
{
}


#define TRIG_SP(x) reinterpret_cast<const efd::SmartPointer<egf::Entity>&>(x)
#define TRIG_ENT() TRIG_SP(m_spEntity).operator->()
#define TRIG_ENT_RAW() TRIG_SP(m_spEntity).operator egf::Entity*()

// @0x140de5e70
bool TriggerObject::HasModel(const unsigned& rModelId)
{
    if (TRIG_SP(m_spEntity).operator egf::Entity*() != 0)
    {
        egf::FlatModel* pModel = const_cast<egf::FlatModel*>(TRIG_ENT()->GetModel());
        if (pModel != 0 && pModel->ContainsModel(rModelId))
            return true;
    }
    return false;
}

// @0x140de5ef0
void TriggerObject::Init(int nId, egf::EntityPtr ent)
{
    m_nId = nId;
    m_spEntity = ent;
    vfunc_1();
}

// ---- trigger-box test ----
void NxCreateBox(class NxBox&, class NxBounds3 const&, class NxMat34 const&);   // C3: was FUN_140adc690
bool NxBoxContainsPoint(class NxBox const&, class NxVec3 const&);   // C3: was FUN_140adc610
NxVec3 Point3ToNxVec3(const efd::Point3& v);                         // efd::Point3 -> NxVec3 (C3: was Unk_CtbVec3 (const Vector3&))

#ifdef MS2_GMS2
static __forceinline bool BoxContainsPoint(const NxBox& kBox, const NxVec3& kPoint)
{
    return NxGetUtilLib()->NxBoxContainsPoint(kBox, kPoint);
}
#endif  // MS2_GMS2

// @0x140de5f60
bool TriggerObject::Contains(const Vector3& pt)
{
    if ((TRIG_SP(m_spEntity) == (egf::Entity*)0) != 0)
        return false;
    Vector3 ptPos;
    Vector3 ptSize;
    Vector3 ptRot;
    egf::FlatModel* pModel = const_cast<egf::FlatModel*>(TRIG_ENT()->GetModel());
    if (pModel->ContainsModel(0x5fc1ef17))
    {
        reinterpret_cast<egf::Entity*>(TRIG_ENT())->GetPropertyValue<efd::Point3>(0xfd95ca52, (efd::Point3&)(ptPos));
        reinterpret_cast<egf::Entity*>(TRIG_ENT())->GetPropertyValue<efd::Point3>(0x9dc22aea, (efd::Point3&)(ptSize));
        reinterpret_cast<egf::Entity*>(TRIG_ENT())->GetPropertyValue<efd::Point3>(0x68c7c29d, (efd::Point3&)(ptRot));
        efd::Point3 ptHalf = reinterpret_cast<const efd::Point3&>(ptSize) * 0.5f;
        NxBounds3 bounds;
        bounds.set(-ptHalf.x, -ptHalf.y, -ptHalf.z, ptHalf.x, ptHalf.y, ptHalf.z);
        NxMat34 pose(true);
        pose.t.x = ptPos.x;
        pose.t.y = ptPos.y;
        pose.t.z = ptPos.z;
        pose.M.id();
        pose.M.rotZ((ptRot.z * 3.1415927f) / 180.0f);
        NxBox obb;
#ifndef MS2_GMS2
        NxCreateBox(obb, bounds, pose);
        return NxBoxContainsPoint(obb, static_cast<const NxVec3&>(Point3ToNxVec3(reinterpret_cast<const efd::Point3&>(pt))));
#else   // MS2_GMS2
        NxGetUtilLib()->NxCreateBox(obb, bounds, pose);
        return BoxContainsPoint(obb, static_cast<const NxVec3&>(Point3ToNxVec3(reinterpret_cast<const efd::Point3&>(pt))));
#endif  // !MS2_GMS2
    }
    return false;
}

// @0x140de6210
void TriggerObject::vfunc_1()
{
}

// @0x140de6220
void TriggerObject::vfunc_2(Unk_TriggerEvent* pEvent, bool bSkipFx)
{
}

// @0x140de6240
void TriggerObject::vfunc_3()
{
}

// @0x140de6250
void TriggerObject::vfunc_4()
{
}

// @0x140de6260
MS2Ptr<TriggerObject> TriggerObject::Create(egf::Entity* pEntity)
{
    if (pEntity == 0)
        return MS2Ptr<TriggerObject>(0);
    egf::FlatModel* pModel = const_cast<egf::FlatModel*>(pEntity->GetModel());
    if (pModel == 0)
        return MS2Ptr<TriggerObject>(0);
    if (pModel->ContainsModel(0x2147ae01))
        return MS2Ptr<TriggerObject>(new TriggerObjectSound);
    else if (pModel->ContainsModel(0x74b363a7))
        return MS2Ptr<TriggerObject>(new TriggerObjectMesh);
    else if (pModel->ContainsModel(0x4714f9ea))
        return MS2Ptr<TriggerObject>(new TriggerObjectActor);
    else if (pModel->ContainsModel(0x8a9638bf) || pModel->ContainsModel(0xc680f858))
        return MS2Ptr<TriggerObject>(new TriggerObjectRope);
    else if (pModel->ContainsModel(0x670a04d7))
        return MS2Ptr<TriggerObject>(new TriggerObjectEffect);
    else if (pModel->ContainsModel(0x79197a62))
        return MS2Ptr<TriggerObject>(new TriggerObjectCube);
    else if (pModel->ContainsModel(0x65338ec3))
        return MS2Ptr<TriggerObject>(new TriggerObjectCamera);
    return MS2Ptr<TriggerObject>(new TriggerObject);
}

// ---- entity / world service views ----
void SetCachedBoolProperty(Unk_CachedEntity *, unsigned int, bool const &);  // C3: the definition's signature
void SetAssetIdProperty(egf::Entity* e, unsigned id, efd::AssetID* v);
void* FUN_1408b6b20(void* pDst, const void* pSrc);                        // copy an entity id
bool FUN_140de8e30(const efd::utf8string& str, const char* psz);          // == psz
// efd::utf8string keeps its std::string at +0.
struct Unk_Utf8StringBody { std::string m_string; };
int FUN_140de9280(const std::string& s, const char* psz);
bool FUN_140de8ea0(const efd::utf8string& a, const efd::utf8string& b);

void FUN_140de9160(std::string& s, size_t n);
void FUN_140de91c0(std::string& s) noexcept;
void FUN_140de91f0(std::string& s);
int Compare(const std::string& s, const char* psz) noexcept;
bool FUN_140de8e70(const efd::AssetID* a, const efd::AssetID* b);         // urn differs
void FUN_140b60e40(egf::Entity *, bool);  // C3: the definition's signature
void FUN_140b60e10(egf::Entity *, bool);  // C3: the definition's signature

// sound manager (0x140d13c40)
class CSoundEventMgr;
template <> class TSingleton<CSoundEventMgr>   // C3: as soundeventmgr.h (GetInstance is out of line)
{
public:
    TSingleton();                                   // 0x141786300
    virtual ~TSingleton() { s_instance = 0; }
    static CSoundEventMgr* s_instance;              // 0x143ac1928
    static CSoundEventMgr* GetInstance();           // 0x140d13c40
};
class CSoundEventMgr   // C3: member view for the former free stand-ins
{
public:
    int PlayMusic(unsigned int, float, unsigned int, int);
    void FUN_14177ce30(efd::SmartPointer<egf::Entity> spEntity, int bOn);
};

// world / animation services
#ifndef MS2_GMS2
class Unk_AnimSvc { public: bool PlayAnimation(const egf::EntityID& entityID, const efd::utf8string& sequenceName, float fBlend, bool bForce); };
#else   // MS2_GMS2
#include "ms2/placeholder/animsvc_gms2.h"
#endif  // !MS2_GMS2
namespace egmAnimation { class AnimationService; }
egmAnimation::AnimationService* FUN_141b6f910();
NiAVObject * FUN_141b6efc0(egf::Entity *);  // C3: the definition's signature
void FUN_141851f90(void *, float);  // C3: the definition's signature
void FUN_141545250(egf::EntityID kId, int b);
NiAVObject* FUN_141b6ef70(egf::EntityID kId);
UIMinimapDialog * FindMinimapDialog(int);  // C3: the definition's signature
class UIMinimapDialog   // C3: member view for the former free stand-ins
{
public:
    void SetTriggerVisible(int, int);
};

// debug trigger display (FindMinimapDialog(0x4e29))

// ---- TriggerObjectSound ----

// @0x140de6760
TriggerObjectSound::TriggerObjectSound() : m_nHandle(0)
{
}

// @0x140de67a0
TriggerObjectSound::~TriggerObjectSound()
{
    if (m_nHandle != 0)
        TSingleton<CEffectService>::GetInstance()->FUN_1411a6060(m_nHandle);
}

// @0x140de6800
void TriggerObjectSound::vfunc_1()
{
    efd::utf8string kKind;
    TRIG_ENT()->GetPropertyValue<efd::utf8string>(0xf83bad53, kKind);
    m_nKind = 0;
    if (FUN_140de8e30(kKind, "BGM"))
        m_nKind = 1;
    else if (FUN_140de8e30(kKind, "AMB"))
        m_nKind = 2;
    else if (FUN_140de8e30(kKind, "Effect"))
        m_nKind = 3;
}

// @0x140de68f0
void TriggerObjectSound::vfunc_2(Unk_TriggerEvent* pEvent, bool bSkipFx)
{
    unsigned bOn = (&pEvent->m_arg)->vfunc_1();
    switch (m_nKind)
    {
    case 1:
        if (bOn != 0)
        {
            efd::utf8string kId;
            TRIG_ENT()->GetPropertyValue<efd::utf8string>(0xed530c5f, kId);
            if (!((efd::utf8string*)&static_cast<class efd::utf8string const&>(kId))->empty())
            {
                int nSound = atoi(((efd::utf8string*)&static_cast<class efd::utf8string const&>(kId))->c_str());
                if (nSound > 0)
                {
                    TSingleton<CSoundEventMgr>::GetInstance()->PlayMusic(nSound, 0, 0x80, 0);
                    m_nHandle = nSound;
                }
            }
        }
        else if (m_nHandle != 0)
        {
            efd::utf8string kStop;
            TRIG_ENT()->GetPropertyValue<efd::utf8string>(0xcdeb811e, kStop);
            TSingleton<CSoundEventMgr>::GetInstance()->PlayMusic(0, 0, 0x80, 0);
            m_nHandle = 0;
        }
        break;
    case 2:
    {
        efd::utf8string kId;
        TRIG_ENT()->GetPropertyValue<efd::utf8string>(0xed530c5f, kId);
        if (!((efd::utf8string*)&static_cast<class efd::utf8string const&>(kId))->empty())
            TSingleton<CSoundEventMgr>::GetInstance()->FUN_14177ce30(*reinterpret_cast<efd::SmartPointer<egf::Entity>*>(&m_spEntity), bOn);
        break;
    }
    case 3:
        if (bOn != 0)
        {
            efd::utf8string kName;
            TRIG_ENT()->GetPropertyValue<efd::utf8string>(0x131dc1d2, kName);
            if (!((efd::utf8string*)&static_cast<class efd::utf8string const&>(kName))->empty())
            {
                NoticeMessage kReq;
                kReq.m_strName = ((efd::utf8string*)&static_cast<class efd::utf8string const&>(kName))->c_str();
                kReq.m_nObject = 0;
                m_nHandle = TSingleton<CEffectService>::GetInstance()->FUN_1411a49c0(*reinterpret_cast<Unk_EffectTarget*>(&kReq));
            }
        }
        else if (m_nHandle != 0)
        {
            efd::utf8string kName;
            TRIG_ENT()->GetPropertyValue<efd::utf8string>(0xcdeb811e, kName);
            if (!((efd::utf8string*)&static_cast<class efd::utf8string const&>(kName))->empty())
            {
                NoticeMessage kReq;
                kReq.m_strName = ((efd::utf8string*)&static_cast<class efd::utf8string const&>(kName))->c_str();
                kReq.m_nObject = 0;
                TSingleton<CEffectService>::GetInstance()->FUN_1411a49c0(*reinterpret_cast<Unk_EffectTarget*>(&kReq));
                m_nHandle = 0;
            }
        }
    }
}

// ---- TriggerObjectMesh ----

// @0x140de6d30
TriggerObjectMesh::TriggerObjectMesh()
{
}


// @0x140de6d70
bool FUN_140de6d70(TriggerObject* pObj, egf::EntityID kEntityId)
{
    return ((egf::Entity*)(void const*)(TRIG_SP(pObj->m_spEntity).operator->()))->GetEntityID() == kEntityId;
}

// @0x140de6db0
bool FUN_140de6db0(TriggerObject* pObj)
{
    bool b = false;
    (reinterpret_cast<egf::Entity*>(TRIG_SP(pObj->m_spEntity).operator->()))->GetPropertyValue(0xa0b6b179, b);
    return b;
}

#ifdef MS2_GMS2
// Puts the url into the asset id; a url that ends in ':' (nothing after the scheme) is not stored.
static inline void StoreAssetUrn(efd::AssetID* pAsset, const efd::utf8string& strUrn)
{
    unsigned __int64 nLen = strUrn.length();
    if (nLen != 0)
    {
        if (strUrn[nLen - 1] == ':')
            return;
    }
    *reinterpret_cast<efd::utf8string*>(reinterpret_cast<char*>(pAsset) + 0x8) = strUrn;   // m_urn, private
}
#endif  // MS2_GMS2

// @0x140de6e00
void TriggerObjectMesh::vfunc_2(Unk_TriggerEvent* pEvent, bool bSkipFx)
{
    bool bShow = (&pEvent->m_arg)->vfunc_0();
    unsigned bFlag = (&pEvent->m_arg)->vfunc_1();
    int nFade = (&pEvent->m_arg)->vfunc_3();
    std::string strModel((const char*)(&pEvent->m_arg)->vfunc_6());
    float fSkin = (&pEvent->m_arg)->vfunc_5();
    float fFade = (float)nFade * 0.1f;
    bool bOk = WorldService::GetInstance()->FadeEntity(TRIG_ENT()->GetEntityID(), bShow, fFade);
    if (bShow != 0)
    {
        if (!((std::basic_string<char, std::char_traits<char>, std::allocator<char>>*)&static_cast<class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> const&>(strModel))->empty())
        {
            bool bIsMesh;
            {
                efd::utf8string kMesh("Mesh");
                bIsMesh = const_cast<egf::FlatModel*>(TRIG_ENT()->GetModel())->ContainsModel(kMesh);
            }
            if (bIsMesh)
            {
                strModel = std::string("urn:gamebryo-scenegraph:") + strModel;
                efd::AssetID kNew;
                {
                    efd::utf8string kUrn(((std::basic_string<char, std::char_traits<char>, std::allocator<char>>*)&static_cast<class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> const&>(strModel))->c_str());
#ifndef MS2_GMS2
                    kNew = kUrn;
#else   // MS2_GMS2
                    StoreAssetUrn(&kNew, kUrn);
#endif  // !MS2_GMS2
                }
                efd::AssetID kCur;
                TRIG_ENT()->GetPropertyValue<efd::AssetID>(0x770e5fc6, kCur);
                if (FUN_140de8e70(&kCur, &kNew))
                {
#ifndef MS2_GMS2
                    reinterpret_cast<Unk_CachedEntity*>(TRIG_ENT())->SetPropertyValue<float>(0x2d7cad2d, fSkin);
#else   // MS2_GMS2
                    TRIG_ENT()->SetPropertyValue<float>(0x2d7cad2d, fSkin);
#endif  // !MS2_GMS2
                    SetAssetIdProperty(TRIG_ENT(), 0x770e5fc6, &kNew);
                }
            }
        }
    }
    FUN_140b60e40(TRIG_ENT_RAW(), bShow);
    NiAVObject* pRoot = FUN_141b6efc0(TRIG_ENT_RAW());
    if (pRoot != 0)
    {
        FUN_141851f90(pRoot, 0.0f);
        pRoot->Update((float)((class CMainSystem*)(void*)(((void*)TSingleton<CMainSystem>::GetInstance())))->GetGameTime(), true);
    }
    FUN_141545250(TRIG_ENT()->GetEntityID(), bFlag);
    if (bOk && !bSkipFx)
    {
        efd::utf8string kFx;
        if (bShow)
            TRIG_ENT()->GetPropertyValue<efd::utf8string>(0x6dd85c78, kFx);
        else
            TRIG_ENT()->GetPropertyValue<efd::utf8string>(0x6454a3bb, kFx);
        if (!((efd::utf8string*)&static_cast<class efd::utf8string const&>(kFx))->empty())
        {
            NoticeMessage kReq;
            kReq.m_strName = ((efd::utf8string*)&static_cast<class efd::utf8string const&>(kFx))->c_str();
            kReq.m_nObject = 0;
            kReq.m_spNode = ((NiAVObject*)NiObject::DynamicCast(&NiNode::ms_RTTI, (class NiObject const*)(FUN_141b6ef70(TRIG_ENT()->GetEntityID()))));
            TSingleton<CEffectService>::GetInstance()->InsertEffect(*reinterpret_cast<Unk_EffectTarget*>(&kReq));
        }
        void* pUi = FindMinimapDialog(0x4e29);
        if (pUi != 0)
            ((class UIMinimapDialog*)(void*)(pUi))->SetTriggerVisible(m_nId, bShow);
    }
}

// ---- TriggerObjectActor ----

// @0x140de7470
TriggerObjectActor::TriggerObjectActor()
{
}

// @0x140de74b0
void TriggerObjectActor::vfunc_2(Unk_TriggerEvent* pEvent, bool bSkipFx)
{
    bool bOn = (&pEvent->m_arg)->vfunc_0();
    CStringA strAnim = (&pEvent->m_arg)->vfunc_6();
    FUN_140b60e10(TRIG_ENT_RAW(), bOn);
    {
        efd::utf8string kAnim((const char*)strAnim);
        reinterpret_cast<Unk_AnimSvc*>(FUN_141b6f910())->PlayAnimation(((egf::Entity*)(void const*)(TRIG_ENT()))->GetEntityID(), kAnim, 1.0f, false);
    }
    void* pUi = FindMinimapDialog(0x4e29);
    if (pUi != 0)
        ((class UIMinimapDialog*)(void*)(pUi))->SetTriggerVisible(m_nId, bOn);
}

// ---- TriggerObjectRope ----

// @0x140de7630
TriggerObjectRope::TriggerObjectRope()
{
}

// @0x140de7670
void TriggerObjectRope::vfunc_2(Unk_TriggerEvent* pEvent, bool bSkipFx)
{
    bool bShow = (&pEvent->m_arg)->vfunc_0();
    bool bFlag = (&pEvent->m_arg)->vfunc_0();
    int nFade = (&pEvent->m_arg)->vfunc_3();
    float fFade = (float)nFade * 0.1f;
    bool bOk = WorldService::GetInstance()->FadeEntity(TRIG_ENT()->GetEntityID(), bShow, fFade);
#ifndef MS2_GMS2
    SetCachedBoolProperty((Unk_CachedEntity *)(TRIG_ENT()), 0x4df0c0de, bFlag);
#else   // MS2_GMS2
    reinterpret_cast<Unk_CachedEntity*>(TRIG_ENT())->SetPropertyValue<bool>(0x4df0c0de, bFlag);
#endif  // !MS2_GMS2
    FUN_140b60e40(TRIG_ENT_RAW(), bShow);
    if (bOk && !bSkipFx)
    {
        efd::utf8string kFx;
        if (bFlag)
            TRIG_ENT()->GetPropertyValue<efd::utf8string>(0x6dd85c78, kFx);
        else
            TRIG_ENT()->GetPropertyValue<efd::utf8string>(0x6454a3bb, kFx);
        if (!((efd::utf8string*)&static_cast<class efd::utf8string const&>(kFx))->empty())
        {
            NoticeMessage kReq;
            kReq.m_strName = ((efd::utf8string*)&static_cast<class efd::utf8string const&>(kFx))->c_str();
            kReq.m_nObject = 0;
            kReq.m_spNode = ((NiAVObject*)NiObject::DynamicCast(&NiNode::ms_RTTI, (class NiObject const*)(FUN_141b6ef70(TRIG_ENT()->GetEntityID()))));
            TSingleton<CEffectService>::GetInstance()->InsertEffect(*reinterpret_cast<Unk_EffectTarget*>(&kReq));
        }
    }
}

// ---- TriggerObjectEffect ----

// @0x140de7960
TriggerObjectEffect::TriggerObjectEffect() : m_nHandle(0)
{
}

// @0x140de79a0
TriggerObjectEffect::~TriggerObjectEffect()
{
    if (m_nHandle != 0)
        TSingleton<CEffectService>::GetInstance()->FUN_1411a6060(m_nHandle);
}

efd::Point3 GetAngle(egf::Entity *);  // C3: the definition's signature
float GetScale(egf::Entity *);  // C3: the definition's signature
efd::Point3 GetPosition(egf::Entity *);  // C3: the definition's signature
CStringA GetEffectName(egf::Entity* pObj);                          // effect name

// @0x140de7a00
void TriggerObjectEffect::vfunc_2(Unk_TriggerEvent* pEvent, bool bSkipFx)
{
    bool bOn = (&pEvent->m_arg)->vfunc_0();
    int n1 = (&pEvent->m_arg)->vfunc_1();
    int n3 = (&pEvent->m_arg)->vfunc_3();
    if (m_nHandle != 0)
        TSingleton<CEffectService>::GetInstance()->FUN_1411a6060(m_nHandle);
    if (bOn)
    {
        efd::Point3 kAngle = GetAngle(TRIG_ENT_RAW());
        NiMatrix3 kRot;
        kRot.MakeZRotation(kAngle.z);
        NiTransform kXform;
        kXform.m_fScale = GetScale(TRIG_ENT_RAW());
        NiPoint3 kPos(GetPosition(TRIG_ENT_RAW()));
        kXform.m_Translate = static_cast<NiPoint3&&>(kPos);
        kXform.m_Rotate = kRot;
        NoticeMessage kReq;
        kReq.m_strName = GetEffectName(TRIG_ENT_RAW());
        kReq.m_nObject = 0;
        kReq.m_p18 = &kXform;
        m_nHandle = TSingleton<CEffectService>::GetInstance()->FUN_1411a49c0(*reinterpret_cast<Unk_EffectTarget*>(&kReq));
    }
}

// ---- TriggerObjectCube ----

// @0x140de7c90
TriggerObjectCube::TriggerObjectCube()
{
}

// @0x140de7cd0
void TriggerObjectCube::vfunc_2(Unk_TriggerEvent* pEvent, bool bSkipFx)
{
    char b = (&pEvent->m_arg)->vfunc_0();
    FUN_140b60e10(TRIG_ENT_RAW(), reinterpret_cast<bool&>(b));
}

// ---- TriggerObjectCamera ----

class Unk_McEntityRules* GetTriggerService();   // C3: was GetTriggerService
bool IsNearlyEqual(float a, float b);
void* GetUITalkManager();
class Unk_ResourceMgr* GetNifLoadingService();   // C3: was GetNifLoadingService

// Depth-first walker over a scene graph (a queue of pending nodes; unrecovered class).
class Unk_NodeQueue {
public:
    Unk_NodeQueue(NiAVObject* pRoot);           // 0x14098cb80
    ~Unk_NodeQueue();                           // 0x14098cf00
    NiAVObject* Next(bool descend);

#ifdef MS2_GMS2
    Unk_NodeQueue(const NiAVObjectPtr& spRoot);
#endif  // MS2_GMS2
private:
    ATL::CAtlList<NiAVObject*> pending;
};
MS2_CHECK_SIZE(Unk_NodeQueue, 0x30);

#ifdef MS2_GMS2
// Expanded in TriggerObjectCamera::vfunc_3.
// MS2_GMS2_LIB forceinline ATL::CAtlList<NiAVObject*>::RemoveTail
__forceinline Unk_NodeQueue::Unk_NodeQueue(const NiAVObjectPtr& spRoot)
{
    NiAVObject* pRoot = spRoot;
    pending.RemoveAll();
    pending.AddTail(pRoot);
}
__forceinline NiAVObject* Unk_NodeQueue::Next(bool descend)
{
    if (pending.IsEmpty())
        return NULL;
    NiAVObject* pkNode = pending.RemoveTail();
    if (descend)
    {
        NiNode* pkParent = NiDynamicCast(NiNode, pkNode);
        if (pkParent)
        {
            int nCount = pkParent->GetArrayCount();
            for (int i = 0; i < nCount; i++)
            {
                NiAVObject* pkChild = pkParent->GetAt(i);
                if (pkChild)
                    pending.AddTail(pkChild);
            }
        }
    }
    return pkNode;
}
#endif  // MS2_GMS2

// @0x140de7d40
TriggerObjectCamera::TriggerObjectCamera()
{
}

// @0x140de7d80
void TriggerObjectCamera::vfunc_2(Unk_TriggerEvent* pEvent, bool bSkipFx)
{
    unsigned bOn = (&pEvent->m_arg)->vfunc_1();
    if (bOn == 0 && bSkipFx)
        return;
    ((class CTriggerService*)(void*)(((void*)GetTriggerService())))->ClearCameraSteps();
    ((class CTriggerService*)(void*)(((void*)GetTriggerService())))->QueueCameraStep(m_nId, bOn);
}

// @0x140de7e00
void TriggerObjectCamera::vfunc_3()
{
    if ((TRIG_SP(m_spEntity) == (egf::Entity*)0) != 0)
        return;
    Unk_CameraSetting set;
    int nType = 1;
    efd::utf8string kPath;
    TRIG_ENT()->GetPropertyValue<efd::utf8string>(0xdd2ac78a, kPath);
    TRIG_ENT()->GetPropertyValue<float>(0x88b558f6, set.m_0);
    TRIG_ENT()->GetPropertyValue<float>(0xd2c672d5, set.m_4);
    TRIG_ENT()->GetPropertyValue<float>(0x4b35f1d, set.m_8);
    reinterpret_cast<egf::Entity*>(TRIG_ENT())->GetPropertyValue<efd::Point3>(0xfd95ca52, (efd::Point3&)(set.m_c));
    reinterpret_cast<egf::Entity*>(TRIG_ENT())->GetPropertyValue<efd::Point3>(0x68c7c29d, (efd::Point3&)(set.m_18));
    TRIG_ENT()->GetPropertyValue(0x2310d55e, set.m_24);
    TRIG_ENT()->GetPropertyValue<unsigned>(0xc8cafec9, reinterpret_cast<unsigned&>(nType));
    CameraMgr::GetInstance()->FUN_140af0b70(1, set.m_4, set.m_8);
    float fSpeed = 0.0f;
    float fDur = 0.0f;
    TRIG_ENT()->GetPropertyValue<float>(0x27bd7e0b, fSpeed);
    TRIG_ENT()->GetPropertyValue<float>(0x71056578, fDur);
    bool bApplyNow = false;
    TRIG_ENT()->GetPropertyValue(0x829fc57a, bApplyNow);
    bool bUnknown = true;
    TRIG_ENT()->GetPropertyValue(0xe6817e96, bUnknown);
    CameraMgr::GetInstance()->FUN_140af1a90();
    CameraMgr::GetInstance()->FUN_140af7be0(bUnknown);
    if (bApplyNow)
        CameraMgr::GetInstance()->RememberSetting(set);
    CActionCameraData::DataPtr spPath;
    int nMode = 5;
    if (((efd::utf8string*)&static_cast<class efd::utf8string const&>(kPath))->empty())
        nMode = 4;
    else
        spPath = CActionCameraData::Get(((efd::utf8string*)&static_cast<class efd::utf8string const&>(kPath))->c_str());
    if (fSpeed != 0.0f)
    {
        Unk_CameraFlyBy fb = CameraMgr::GetInstance()->MakeFlyBy(fSpeed, set);
        fb.m_nKind = nType;
        CameraMgr::GetInstance()->SetFlyBy(&fb, nType, 1.0f);
    }
    else
    {
        if (set.m_18.x > 180.0f)
            set.m_18.x = set.m_18.x - 360.0f;
        if (set.m_18.y > 180.0f)
            set.m_18.y = set.m_18.y - 360.0f;
        if (set.m_18.z > 180.0f)
            set.m_18.z = set.m_18.z - 360.0f;
        CameraMgr::GetInstance()->FUN_140aed720(set);
    }
    if (!((efd::utf8string*)&static_cast<class efd::utf8string const&>(kPath))->empty() && IsNearlyEqual(fSpeed, 0.0f) && spPath.get())
    {
        CString strFile("./Data/Resource/Model/Camera/");
        strFile += spPath->GetInfo()->m_strPath;
        NiAVObjectPtr spNode = ((class CNifLoadingService*)GetNifLoadingService())->Load(strFile, false, 5, 0, 0);
        if (spNode)
        {
            spNode->Update(0.0f, true);
            Unk_NodeQueue kIter(spNode);
            NiAVObject* pChild;
            while ((pChild = kIter.Next(true)) != 0)
            {
                if (((void*)NiObject::DynamicCast(&NiCamera::ms_RTTI, (class NiObject const*)(pChild))))
                {
                    Vector3 euler = DAT_143b01a60;
                    ((efd::Matrix3&)pChild->GetWorldTransform().m_Rotate).ToEulerAnglesXYZ(euler.x, euler.y, euler.z);
                    set.m_0 = ((class WorldService*)(void*)(WorldService::GetInstance()))->FUN_141bcfc50();
                    set.m_c = (const Vector3&)pChild->GetWorldTranslate();
                    euler.x = -((euler.x * 180.0f) / 3.1415927f);
                    euler.y = -((euler.y * 180.0f) / 3.1415927f);
                    euler.z = -((euler.z * 180.0f) / 3.1415927f);
                    set.m_18 = euler;
                    CameraMgr::GetInstance()->FUN_140aed720(set);
                    break;
                }
            }
        }
    }
    CameraMgr::GetInstance()->GetCameraEffectState()->m_20 = fDur;
    if (nMode == 5)
    {
        CActionCameraData::DataPtr spData = CActionCameraData::Get(((efd::utf8string*)&static_cast<class efd::utf8string const&>(kPath))->c_str());
        if (spData.get())
        {
            if (spData->GetInfo()->m_fInterpolationTime < 0.0f)
                spData->GetInfo()->m_fInterpolationTime = fDur;
            CameraMgr::GetInstance()->FUN_140aefb20((const Unk_CameraPathRow*)spData->GetInfo());
        }
    }
    if (nMode == 4)
        ((class UITalkManager*)(void*)(GetUITalkManager()))->SendNpcTalkMode0();
    CameraMgr::GetInstance()->SetMode(nMode, 0);
    if (nMode == 4 && IsNearlyEqual(fSpeed, 0.0f))
        ((class CTriggerService*)(void*)(((void*)GetTriggerService())))->RunNextCameraStep();
}

// @0x140de86b0
void TriggerObjectCamera::vfunc_4()
{
    CameraMgr::GetInstance()->FUN_140af7be0(1);
    CameraMgr::GetInstance()->FUN_140aed1c0();
    if (CameraMgr::GetInstance()->GetModeType() != 2)
    {
        efd::utf8string kPath;
        float fDur = 0.0f;
        int nType = 1;
        TRIG_ENT()->GetPropertyValue<efd::utf8string>(0xdd2ac78a, kPath);
        TRIG_ENT()->GetPropertyValue<float>(0x71056578, fDur);
        TRIG_ENT()->GetPropertyValue<unsigned>(0x544859df, reinterpret_cast<unsigned&>(nType));
        CActionCameraData::DataPtr spData = CActionCameraData::Get(((efd::utf8string*)&static_cast<class efd::utf8string const&>(kPath))->c_str());
        if (spData.get())
        {
            if (spData->GetInfo()->m_fInterpolationTime != -1.0f)
                fDur = spData->GetInfo()->m_fInterpolationTime;
        }
        if (fDur != 0.0f)
        {
            Unk_CameraFlyBy fb;
            fb.m_fDuration = fDur;
            fb.m_nKind = nType;
            fb.m_from.m_0 = CameraMgr::GetInstance()->FUN_140ad4b40();
            fb.m_from.m_4 = CameraMgr::GetInstance()->FUN_140af7f00();
            fb.m_from.m_8 = CameraMgr::GetInstance()->FUN_140af7ea0();
            fb.m_from.m_c = reinterpret_cast<const Vector3&>(static_cast<const efd::Point3&>(CameraMgr::GetInstance()->FUN_140a17e10()));
            fb.m_from.m_18 = CameraMgr::GetInstance()->FUN_140af8290();
            fb.m_to = fb.m_from;
            fb.m_to.m_0 = CameraMgr::GetInstance()->GetTargetMode()->FUN_140ad4b30();
            fb.m_to.m_4 = CameraMgr::GetInstance()->GetTargetMode()->FUN_140af7ef0();
            fb.m_to.m_8 = CameraMgr::GetInstance()->GetTargetMode()->FUN_140af7e90();
            fb.m_to.m_18 = CameraMgr::GetInstance()->GetTargetMode()->FUN_140af8260();
            CameraMgr::GetInstance()->SetFlyBy(&fb, nType, 1.0f);
            CameraMgr::GetInstance()->SetMode(2, 1);
        }
        else
        {
            CameraMgr::GetInstance()->SetMode(2, 0);
        }
        CameraMgr::GetInstance()->FUN_140af0b70(0, CameraMgr::GetInstance()->FUN_140af7f00(),
            CameraMgr::GetInstance()->FUN_140af7ea0());
    }
}

// ---- property cache and AssetID helpers ----

struct Unk_EntityAccess : public egf::Entity
{
    using egf::Entity::GetPropertyValueUnsafe;
    using egf::Entity::SetPropertyValueUnsafe;
};

void* FUN_1409481f0(void* pMap, void* pTmp);
void* FUN_140948250(void* pMap, void* pTmp, unsigned* pKey);
bool FUN_140947540(void* pA, void* pB);
void* FUN_140947580(void* pMap, unsigned* pKey);
void* FUN_140947490(void* pOut, unsigned nId, void* pValue, int nType);

// @0x140de8a40
// Unk_CachedEntity::CachePropertyValue<efd::AssetID> as a free function: saves the old AssetID once per caching session.
void /*GMS2 __declspec(noinline) void*/ FUN_140de8a40(egf::Entity* pEntity, unsigned nId, void* pValue)
{
    if (((Unk_CachedEntity*)pEntity)->m_bCaching)
    {
        if (((Unk_CachedEntity*)pEntity)->m_mapCache.find(nId) == ((Unk_CachedEntity*)pEntity)->m_mapCache.end())
        {
            efd::AssetID kCur;
            static_cast<Unk_EntityAccess*>(pEntity)->GetPropertyValueUnsafe(nId, &kCur, efd::GetClassIDFromType<efd::AssetID>());
            ((Unk_CachedEntity*)pEntity)->m_mapCache[nId] = Unk_PropertyCacheEntry(nId, ::new efd::AssetID(kCur), efd::GetClassIDFromType<efd::AssetID>());
        }
    }
}

// @0x140de8bd0
void SetAssetIdProperty(egf::Entity* pEntity, unsigned nId, efd::AssetID* pValue)
{
    FUN_140de8a40(pEntity, nId, pValue);
    static_cast<Unk_EntityAccess*>(pEntity)->SetPropertyValueUnsafe(nId, pValue, efd::GetClassIDFromType<efd::AssetID>());
}

// 0x140de8c90 is efd::AssetID's copy constructor (AssetID.inl), emitted here for the ::new efd::AssetID(kCur) in
// FUN_140de8a40 above.
//
//
//
//
//

// ---- TriggerStateCli ----

// @0x140de93d0
TriggerStateCli::TriggerStateCli(void* pOwner) : m_nPosX(-1), m_nPosY(-1), m_pOwner(pOwner)
{
}

// @0x140de9490
void TriggerStateCli::Load(void* pNode)
{
    XmlGetAttr((class TiXmlElement*)(pNode), "name", m_strName);
    XmlGetAttr((class TiXmlElement*)(pNode), "posX", m_nPosX);
    XmlGetAttr((class TiXmlElement*)(pNode), "posY", m_nPosY);
    void* pEnter = ((void*)((class Unk_XmlNode*)(void*)(pNode))->FirstChild("onEnter"));
    if (pEnter != 0)
        LoadActions(pEnter, m_onEnter);
    void* pExit = ((void*)((class Unk_XmlNode*)(void*)(pNode))->FirstChild("onExit"));
    if (pExit != 0)
        LoadActions(pExit, m_onExit);
    void* pTick = ((void*)((class Unk_XmlNode*)(void*)(pNode))->FirstChild("onTick"));
    if (pTick != 0)
        LoadActions(pTick, m_onTick);
    for (void* pCond = ((void*)((class Unk_XmlNode*)(void*)(pNode))->FirstChild("condition")); pCond != 0; pCond = ((void*)((class Unk_XmlNode*)(void*)(pCond))->NextSibling("condition")))
        AddTransition(pCond);
}

// @0x140de9600
void TriggerStateCli::Save(void* pNode)
{
    XmlSetAttr((class TiXmlElement*)(pNode), "name", GetName());
    XmlSetAttr((class TiXmlElement*)(pNode), "posX", GetPosX());
    XmlSetAttr((class TiXmlElement*)(pNode), "posY", GetPosY());
    TiXmlElement elEnter("onEnter");
    for (size_t i = 0; i < m_onEnter.GetCount(); i++)
    {
        TiXmlElement elAction("action");
        XmlSetAttr((class TiXmlElement*)(&elAction), "name", m_onEnter[i]->GetName());
        SaveArgs(&elAction, *m_onEnter[i]->GetArgs());
        ((void*)((class TiXmlNode*)(void*)(&elEnter))->InsertEndChild(*(class TiXmlNode const*)(&elAction)));
    }
    ((void*)((class TiXmlNode*)(void*)(pNode))->InsertEndChild(*(class TiXmlNode const*)(&elEnter)));
    for (size_t j = 0; j < m_transitions.GetCount(); j++)
    {
        TransitionPtr spTrans(m_transitions[j]);
        if (spTrans->m_spCond == 0)
            continue;
        TiXmlElement elCond("condition");
        {
            CStringW strName = spTrans->m_spCond->GetName();
            if (spTrans->m_spCond->GetNot() != 0)
                strName = L"!" + strName;
            XmlSetAttr((class TiXmlElement*)(&elCond), "name", strName);
            SaveArgs(&elCond, *spTrans->m_spCond->GetArgs());
            for (size_t k = 0; k < spTrans->m_actions.GetCount(); k++)
            {
                TiXmlElement elAction("action");
                XmlSetAttr((class TiXmlElement*)(&elAction), "name", spTrans->m_actions[k]->GetName());
                SaveArgs(&elAction, *spTrans->m_actions[k]->GetArgs());
                ((void*)((class TiXmlNode*)(void*)(&elCond))->InsertEndChild(*(class TiXmlNode const*)(&elAction)));
            }
            if (GetName() != spTrans->m_strTarget)
            {
                TiXmlElement elTrans("transition");
                XmlSetAttr((class TiXmlElement*)(&elTrans), "state", spTrans->m_strTarget);
                ((void*)((class TiXmlNode*)(void*)(&elCond))->InsertEndChild(*(class TiXmlNode const*)(&elTrans)));
            }
        }
        ((void*)((class TiXmlNode*)(void*)(pNode))->InsertEndChild(*(class TiXmlNode const*)(&elCond)));
    }
    TiXmlElement elExit("onExit");
    for (size_t m = 0; m < m_onExit.GetCount(); m++)
    {
        TiXmlElement elAction("action");
        XmlSetAttr((class TiXmlElement*)(&elAction), "name", m_onExit[m]->GetName());
        SaveArgs(&elAction, *m_onExit[m]->GetArgs());
        ((void*)((class TiXmlNode*)(void*)(&elExit))->InsertEndChild(*(class TiXmlNode const*)(&elAction)));
    }
    ((void*)((class TiXmlNode*)(void*)(pNode))->InsertEndChild(*(class TiXmlNode const*)(&elExit)));
}

// @0x140de9d40
int TriggerStateCli::Validate(int* pnReason)
{
    if (m_onEnter.GetCount() > *reinterpret_cast<Common::Constants::Value<unsigned int>*>((char*)((void*)GetClientConstants()) + 0x5758 /*GMS2 0x5e10*/)->Get())
    {
        *pnReason = 1;
        return 0;
    }
    for (unsigned i = 0; i < m_onEnter.GetCount(); i++)
    {
        if (m_onEnter.GetAt(i)->GetName() != L"DoChangeCubeState")
        {
            *pnReason = 7;
            return 0;
        }
    }
    if (m_onTick.GetCount() > 0)
    {
        *pnReason = 2;
        return 0;
    }
    if (m_onExit.GetCount() > 0)
    {
        *pnReason = 2;
        return 0;
    }
    if (m_transitions.GetCount() > *reinterpret_cast<Common::Constants::Value<unsigned int>*>((char*)((void*)GetClientConstants()) + 0x57b0 /*GMS2 0x5e68*/)->Get())
    {
        *pnReason = 3;
        return 0;
    }
    for (unsigned j = 0; j < m_transitions.GetCount(); j++)
    {
        TriggerTransitionCli* pTrans = m_transitions.GetAt(j).get();
        if (pTrans != 0)
        {
            if (pTrans->m_spCond->GetName() != L"OnSwitchCube")
            {
                *pnReason = 9;
                return 0;
            }
            if (pTrans->m_actions.GetCount() > *reinterpret_cast<Common::Constants::Value<unsigned int>*>((char*)((void*)GetClientConstants()) + 0x5808 /*GMS2 0x5ec0*/)->Get())
            {
                *pnReason = 5;
                return 0;
            }
        }
    }
    return 1;
}

// @0x140dea020
void TriggerStateCli::CollectIds(std::vector<std::pair<CStringW, int> >& rOut)
{
    for (size_t i = 0; i < m_onEnter.GetCount(); i++)
    {
        if (m_onEnter[i]->GetIntArg0() != 0)
        {
            int nId = m_onEnter[i]->GetIntArg0();
            rOut.push_back(std::make_pair(m_strName, nId));
        }
    }
    for (size_t j = 0; j < m_transitions.GetCount(); j++)
    {
        TransitionPtr spTrans(m_transitions[j]);
        if (spTrans->m_spCond == 0)
            continue;
        if (spTrans->m_spCond->GetIntArg0() != 0)
        {
            int nCondId = spTrans->m_spCond->GetIntArg0();
            rOut.push_back(std::make_pair(m_strName, nCondId));
        }
        for (size_t k = 0; k < spTrans->m_actions.GetCount(); k++)
        {
            if (spTrans->m_actions[k]->GetIntArg0() != 0)
            {
                int nActId = spTrans->m_actions[k]->GetIntArg0();
                rOut.push_back(std::make_pair(m_strName, nActId));
            }
        }
    }
}

// @0x140dea360
int TriggerStateCli::GetPosX()
{
    return m_nPosX;
}

// @0x140dea380
int TriggerStateCli::GetPosY()
{
    return m_nPosY;
}

// @0x140dea3a0
CStringW TriggerStateCli::GetName()
{
    return m_strName;
}

// @0x140dea3f0
void TriggerStateCli::SetPos(int nX, int nY)
{
    m_nPosX = nX;
    m_nPosY = nY;
}

// @0x140dea420
void TriggerStateCli::SetName(CStringW strName)
{
    m_strName = strName;
}

// @0x140dea470
void TriggerStateCli::AddOnEnter(ActionPtr spAction)
{
    m_onEnter.Add(spAction);
}

// @0x140dea4c0
void TriggerStateCli::AddTransition(TransitionPtr spTrans)
{
    m_transitions.Add(spTrans);
}

// @0x140dea510
TriggerStateCli::ActionPtr TriggerStateCli::GetOnEnter(int n)
{
    return m_onEnter[(unsigned)n];
}

// @0x140dea570
TriggerStateCli::TransitionPtr TriggerStateCli::GetTransition(int n)
{
    return m_transitions[(unsigned)n];
}

// @0x140dea5d0
unsigned int TriggerStateCli::GetOnEnterCount()
{
    return m_onEnter.GetCount();
}

// @0x140dea600
unsigned int TriggerStateCli::GetTransitionCount()
{
    return m_transitions.GetCount();
}

// @0x140dea630
void TriggerStateCli::AddTransition(void* pNode)
{
    MS2Ptr<TriggerConditionCli> spCond(TriggerConditionCli::Create(pNode).get());
    ATL::CAtlArray<ActionPtr> actions;
    LoadActions(pNode, actions);
    CStringW strState(m_strName);
    void* pTrans = ((void*)((class Unk_XmlNode*)(void*)(pNode))->FirstChild("transition"));
    if (pTrans != 0)
        XmlGetAttr((class TiXmlElement*)(pTrans), "state", strState);
    TransitionPtr spTrans(new TriggerTransitionCli(spCond, actions, CStringW(strState)));
    m_transitions.Add(spTrans);
}

// @0x140dea7f0
int TriggerStateCli::LoadActions(void* pNode, ATL::CAtlArray<ActionPtr>& rOut)
{
    if (pNode == 0)
        return 0;
    for (void* pAction = ((void*)((class Unk_XmlNode*)(void*)(pNode))->FirstChild("action")); pAction != 0; pAction = ((void*)((class Unk_XmlNode*)(void*)(pAction))->NextSibling("action")))
    {
        ActionPtr sp = TriggerActionCli::Create(pAction);
        if (sp == 0)
            continue;
        rOut.Add(sp);
    }
    return 1;
}

// @0x140dea8b0
void TriggerStateCli::SaveArgs(void* pElem, const ATL::CAtlArray<CStringW>& rArgs)
{
    for (size_t i = 0; i < rArgs.GetCount(); i++)
    {
        __int64 n = i + 1;
        CStringA strKey = StringFormat<unsigned __int64>("arg{0}", reinterpret_cast<const unsigned __int64&>(n));
        XmlSetAttr((class TiXmlElement*)(pElem), strKey, rArgs.GetAt(i));
    }
}

// The exe dtor only destroys members and bases; a user-provided body adds a vptr store.
// MS2-PIN: ??1TriggerStateCli@@UEAA@XZ 0x140deb6d0

// ---- TriggerTransitionCli ----

#ifndef MS2_GMS2
// @0x140dec890
TriggerTransitionCli::TriggerTransitionCli(const MS2Ptr<TriggerConditionCli>& spCond,
                                           const ATL::CAtlArray<MS2Ptr<TriggerActionCli> >& rActions,
                                           CStringW strTarget)
    : m_spCond(spCond), m_strTarget(strTarget)
{
    m_actions.Copy(rActions);
}
#endif  // !MS2_GMS2

// The exe dtor only destroys members and bases; a user-provided body adds a vptr store.
// MS2-PIN: ??1TriggerTransitionCli@@UEAA@XZ 0x140dec9a0

// ---- std::string helper glue (TriggerObject text compares, AssetID urn compares) ----

// @0x140de8e30
bool FUN_140de8e30(const efd::utf8string& str, const char* psz)
{
    return FUN_140de9280(*reinterpret_cast<const std::string*>(&str), psz) == 0;
}

// @0x140de8e70
bool FUN_140de8e70(const efd::AssetID* a, const efd::AssetID* b)
{
    return FUN_140de8ea0(*(const efd::utf8string*)((const char*)a + 8), *(const efd::utf8string*)((const char*)b + 8));
}

// @0x140de8ea0
bool FUN_140de8ea0(const efd::utf8string& a, const efd::utf8string& b)
{
    return !(a == b);
}

// @0x140de9160
// basic_string::_Eos: set the size and write the terminator.
void FUN_140de9160(std::string& s, size_t n)
{
    auto& data = s._Get_data();
    std::char_traits<char>::assign(data._Myptr()[data._Mysize = n], char());
}

// @0x140de91c0
// basic_string::clear.
void FUN_140de91c0(std::string& s) noexcept
{
    FUN_140de9160(s, 0);
}

// @0x140de91f0
// efd::utf8string::clear: clears the string member at +0.
void FUN_140de91f0(std::string& s)
{
    FUN_140de91c0(reinterpret_cast<Unk_Utf8StringBody*>(&s)->m_string);
}

// @0x140de9210
// basic_string::compare(const char*).
int Compare(const std::string& s, const char* psz) noexcept
{
    auto& data = s._Get_data();
    return std::_Traits_compare<std::char_traits<char>>(data._Myptr(), data._Mysize, psz, std::char_traits<char>::length(psz));
}

// @0x140de9280
// efd::utf8string::compare(const char*).
int FUN_140de9280(const std::string& s, const char* psz)
{
    return Compare(reinterpret_cast<const Unk_Utf8StringBody*>(&s)->m_string, psz);
}

// @0x140de92b0
MS2_EMIT_CRT_MEMMOVE_S_COPY(2);

// @0x140dec770
MS2_EMIT_CRT_MEMMOVE_S_COPY(3);


// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142ca5ed0-0x142ca5f10 .text$yd
