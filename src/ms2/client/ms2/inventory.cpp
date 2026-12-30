// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). Inventory storage.
// MS2-UNIT: client\ms2\inventory.cpp
// MS2-RANGE: 0x140a5c650-0x140a6d890 .text$mn
// MS2-RANGE: 0x1400c4100-0x1400c45a0 .text$di
// MS2-RANGE: 0x142c9f520-0x142c9f710 .text$yd
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??__Es_unk1402a9d70@@YAXXZ 0x1400c4320 ; unique
// MS2-PIN: ??__Es_condition2@@YAXXZ 0x1400c4550 ; unique
// MS2-PIN: ?FUN_140a5c650@@YA_NV?$MS2Ptr@VCItem@@@@0@Z 0x140a5c650 ; unique
// MS2-PIN: ??0Unk_Inventory@@QEAA@XZ 0x140a5c7a0 ; unique
// MS2-PIN: ??1Unk_Inventory@@QEAA@XZ 0x140a5c850 ; unique
// MS2-PIN: ?RemoveItemsInCategory@Unk_Inventory@@QEAAXH@Z 0x140a5ca60 ; unique
// MS2-PIN: ?IsExtraSlotsMaxed@Unk_Inventory@@QEAA_NI@Z 0x140a5cdc0 ; unique
// MS2-PIN: ?FindItemByUid@Unk_Inventory@@QEAA?AV?$MS2Ptr@VCItem@@@@_J@Z 0x140a5d680 ; unique
// MS2-PIN: ?FindItemByFunction@Unk_Inventory@@QEAA?AV?$MS2Ptr@VCItem@@@@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@Z 0x140a5d9a0 ; unique
// MS2-PIN: ?GetItemCountByTag@Unk_Inventory@@QEAAHHH@Z 0x140a5f780 ; unique
// MS2-PIN: ?SwapSlots@Unk_Inventory@@QEAAHHHH@Z 0x140a603e0 ; unique
// MS2-PIN: ?GetAllItems@Unk_Inventory@@QEAAXAEAV?$CAtlArray@V?$MS2Ptr@VCItem@@@@V?$CElementTraits@V?$MS2Ptr@VCItem@@@@@ATL@@@ATL@@@Z 0x140a60790 ; unique
// MS2-PIN: ?FUN_140a617f0@Unk_Inventory@@QEAAHV?$MS2Ptr@VCItem@@@@@Z 0x140a617f0 ; unique
// MS2-PIN: ?FUN_140a621c0@Unk_Inventory@@QEAAH_JHH@Z 0x140a621c0 ; unique
// MS2-PIN: ?FUN_140a63900@Unk_Inventory@@QEAAHPEAVCItem@@H@Z 0x140a63900 ; unique
// MS2-PIN: ?FUN_140a661e0@Unk_Inventory@@QEAAHPEAVCItem@@@Z 0x140a661e0 ; unique
// MS2-PIN: ?ResetAutoEquip@Unk_Inventory@@QEAAXXZ 0x140a66c00 ; unique
// MS2-PIN: ?FUN_140a66f20@Unk_Inventory@@QEAA_JXZ 0x140a66f20 ; unique
// MS2-PIN: ?FUN_140a66f40@Unk_Inventory@@QEAAX_J@Z 0x140a66f40 ; unique
// MS2-PIN: ?SetAutoEquipEnabled@Unk_Inventory@@QEAAXH@Z 0x140a66fa0 ; unique
// MS2-PIN: ?IsAutoEquipEnabled@Unk_Inventory@@QEAAHXZ 0x140a67000 ; unique
// MS2-PIN: ?FUN_140a673e0@Unk_Inventory@@QEAAXV?$MS2Ptr@VCItem@@@@@Z 0x140a673e0 ; unique
// MS2-PIN: ?ExcludeFromAutoEquip@Unk_Inventory@@QEAAXV?$MS2Ptr@VCItem@@@@@Z 0x140a674c0 ; unique
// MS2-PIN: ??$?0$$V@?$_Compressed_pair@V?$allocator@V?$MS2Ptr@VCItem@@@@@std@@V?$_Vector_val@U?$_Simple_types@V?$MS2Ptr@VCItem@@@@@std@@@2@$00@std@@QEAA@U_Zero_then_variadic_args_t@1@@Z 0x140a676f0 ; unique
// MS2-PIN: ??$?0AEAPEAV?$MS2Ptr@VCItem@@@@AEAPEAV0@$0A@@?$pair@PEAV?$MS2Ptr@VCItem@@@@PEAV1@@std@@QEAA@AEAPEAV?$MS2Ptr@VCItem@@@@0@Z 0x140a67720 ; unique
// MS2-PIN: ??$_Adl_verify_range1@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$MS2Ptr@VCItem@@@@@std@@@std@@@std@@V12@@std@@YAXAEBV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$MS2Ptr@VCItem@@@@@std@@@std@@@0@0U?$integral_constant@_N$0A@@0@@Z 0x140a67770 ; unique
// MS2-PIN: ??$_Adl_verify_range@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$MS2Ptr@VCItem@@@@@std@@@std@@@std@@V12@@std@@YAXAEBV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$MS2Ptr@VCItem@@@@@std@@@std@@@0@0@Z 0x140a67780 ; unique
// MS2-PIN: ??$_Destroy_range1@V?$allocator@V?$MS2Ptr@VCItem@@@@@std@@@std@@YAXPEAV?$MS2Ptr@VCItem@@@@0AEAV?$allocator@V?$MS2Ptr@VCItem@@@@@0@U?$integral_constant@_N$0A@@0@@Z 0x140a677c0 ; unique
// MS2-PIN: ??$_Destroy_range@V?$allocator@V?$MS2Ptr@VCItem@@@@@std@@@std@@YAXPEAV?$MS2Ptr@VCItem@@@@0AEAV?$allocator@V?$MS2Ptr@VCItem@@@@@0@@Z 0x140a67820 ; unique
// MS2-PIN: ??$_Emplace_back@AEAV?$MS2Ptr@VCItem@@@@@?$_Uninitialized_backout_al@PEAV?$MS2Ptr@VCItem@@@@V?$allocator@V?$MS2Ptr@VCItem@@@@@std@@@std@@QEAAXAEAV?$MS2Ptr@VCItem@@@@@Z 0x140a67870 ; unique
// MS2-PIN: ??$_Emplace_back@V?$MS2Ptr@VCItem@@@@@?$_Uninitialized_backout_al@PEAV?$MS2Ptr@VCItem@@@@V?$allocator@V?$MS2Ptr@VCItem@@@@@std@@@std@@QEAAX$$QEAV?$MS2Ptr@VCItem@@@@@Z 0x140a678d0 ; unique
// MS2-PIN: ??$_Emplace_back_with_unused_capacity@AEBV?$MS2Ptr@VCItem@@@@@?$vector@V?$MS2Ptr@VCItem@@@@V?$allocator@V?$MS2Ptr@VCItem@@@@@std@@@std@@AEAAXAEBV?$MS2Ptr@VCItem@@@@@Z 0x140a67930 ; unique
// MS2-PIN: ??$_Emplace_reallocate@AEBV?$MS2Ptr@VCItem@@@@@?$vector@V?$MS2Ptr@VCItem@@@@V?$allocator@V?$MS2Ptr@VCItem@@@@@std@@@std@@QEAAPEAV?$MS2Ptr@VCItem@@@@QEAV2@AEBV2@@Z 0x140a679f0 ; unique
// MS2-PIN: ??$_Get_unwrapped@V?$MS2Ptr@VCItem@@@@@std@@YAPEAV?$MS2Ptr@VCItem@@@@QEAV1@@Z 0x140a67c40 ; unique
// MS2-PIN: ??$_Get_unwrapped@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$MS2Ptr@VCItem@@@@@std@@@std@@@std@@$0A@@std@@YAPEAV?$MS2Ptr@VCItem@@@@AEBV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$MS2Ptr@VCItem@@@@@std@@@std@@@0@@Z 0x140a67c50 ; unique
// MS2-PIN: ??$_Get_unwrapped_n@V?$MS2Ptr@VCItem@@@@_J$0A@@std@@YAPEAV?$MS2Ptr@VCItem@@@@QEAV1@_J@Z 0x140a67c70 ; unique
// MS2-PIN: ??$_Guess_median_unchecked@PEAV?$MS2Ptr@VCItem@@@@P6A_NV1@0@Z@std@@YAXPEAV?$MS2Ptr@VCItem@@@@00P6A_NV1@1@Z@Z 0x140a67c80 ; unique
// MS2-PIN: ??$_Idl_distance1@PEAV?$MS2Ptr@VCItem@@@@PEAV1@@std@@YA_JAEBQEAV?$MS2Ptr@VCItem@@@@0Urandom_access_iterator_tag@0@@Z 0x140a67dd0 ; unique
// MS2-PIN: ??$_Idl_distance@PEAV?$MS2Ptr@VCItem@@@@PEAV1@@std@@YA_JAEBQEAV?$MS2Ptr@VCItem@@@@0@Z 0x140a67e00 ; unique
// MS2-PIN: ??$_Insertion_sort_unchecked@PEAV?$MS2Ptr@VCItem@@@@P6A_NV1@0@Z@std@@YAPEAV?$MS2Ptr@VCItem@@@@PEAV1@QEAV1@P6A_NV1@2@Z@Z 0x140a67e30 ; unique
// MS2-PIN: ??$_Make_heap_unchecked@PEAV?$MS2Ptr@VCItem@@@@P6A_NV1@0@Z@std@@YAXPEAV?$MS2Ptr@VCItem@@@@0P6A_NV1@1@Z@Z 0x140a68050 ; unique
// MS2-PIN: ??$_Med3_unchecked@PEAV?$MS2Ptr@VCItem@@@@P6A_NV1@0@Z@std@@YAXPEAV?$MS2Ptr@VCItem@@@@00P6A_NV1@1@Z@Z 0x140a68110 ; unique
// MS2-PIN: ??$_Move_backward_unchecked1@PEAV?$MS2Ptr@VCItem@@@@PEAV1@@std@@YAPEAV?$MS2Ptr@VCItem@@@@PEAV1@00U_General_ptr_iterator_tag@0@@Z 0x140a682e0 ; unique
// MS2-PIN: ??$_Move_backward_unchecked@PEAV?$MS2Ptr@VCItem@@@@PEAV1@@std@@YAPEAV?$MS2Ptr@VCItem@@@@PEAV1@00@Z 0x140a68350 ; unique
// MS2-PIN: ??$_Partition_by_median_guess_unchecked@PEAV?$MS2Ptr@VCItem@@@@P6A_NV1@0@Z@std@@YA?AU?$pair@PEAV?$MS2Ptr@VCItem@@@@PEAV1@@0@PEAV?$MS2Ptr@VCItem@@@@0P6A_NV2@1@Z@Z 0x140a683a0 ; unique
// MS2-PIN: ??$_Pass_fn@P6A_NV?$MS2Ptr@VCItem@@@@0@Z$0A@@std@@YAP6A_NV?$MS2Ptr@VCItem@@@@0@ZP6A_N00@Z@Z 0x140a68ac0 ; unique
// MS2-PIN: ??$_Pop_heap_hole_by_index@PEAV?$MS2Ptr@VCItem@@@@V1@P6A_NV1@0@Z@std@@YAXPEAV?$MS2Ptr@VCItem@@@@_J1$$QEAV1@P6A_NV1@3@Z@Z 0x140a68ad0 ; unique
// MS2-PIN: ??$_Pop_heap_hole_unchecked@PEAV?$MS2Ptr@VCItem@@@@V1@P6A_NV1@0@Z@std@@YAXPEAV?$MS2Ptr@VCItem@@@@00$$QEAV1@P6A_NV1@2@Z@Z 0x140a68ce0 ; unique
// MS2-PIN: ??$_Pop_heap_unchecked@PEAV?$MS2Ptr@VCItem@@@@P6A_NV1@0@Z@std@@YAXPEAV?$MS2Ptr@VCItem@@@@0P6A_NV1@1@Z@Z 0x140a68d50 ; unique
// MS2-PIN: ??$_Ptr_copy_cat@V?$MS2Ptr@VCItem@@@@V1@@std@@YA?AU_General_ptr_iterator_tag@0@AEBQEAV?$MS2Ptr@VCItem@@@@0@Z 0x140a68df0 ; unique
// MS2-PIN: ??$_Ptr_move_cat@V?$MS2Ptr@VCItem@@@@V1@@std@@YA?AU_General_ptr_iterator_tag@0@AEBQEAV?$MS2Ptr@VCItem@@@@0@Z 0x140a68e20 ; unique
// MS2-PIN: ??$_Push_heap_by_index@PEAV?$MS2Ptr@VCItem@@@@V1@P6A_NV1@0@Z@std@@YAXPEAV?$MS2Ptr@VCItem@@@@_J1$$QEAV1@P6A_NV1@3@Z@Z 0x140a68e50 ; unique
// MS2-PIN: ??$_Seek_wrapped@V?$MS2Ptr@VCItem@@@@@std@@YAXAEAPEAV?$MS2Ptr@VCItem@@@@QEAV1@@Z 0x140a68fb0 ; unique
// MS2-PIN: ??$_Sort_heap_unchecked@PEAV?$MS2Ptr@VCItem@@@@P6A_NV1@0@Z@std@@YAXPEAV?$MS2Ptr@VCItem@@@@0P6A_NV1@1@Z@Z 0x140a68fd0 ; unique
// MS2-PIN: ??$_Sort_unchecked@PEAV?$MS2Ptr@VCItem@@@@P6A_NV1@0@Z@std@@YAXPEAV?$MS2Ptr@VCItem@@@@0_JP6A_NV1@2@Z@Z 0x140a69030 ; unique
// MS2-PIN: ??$_Unfancy@V?$MS2Ptr@VCItem@@@@@std@@YAPEAV?$MS2Ptr@VCItem@@@@PEAV1@@Z 0x140a69180 ; unique
// MS2-PIN: ??$_Uninitialized_copy@PEAV?$MS2Ptr@VCItem@@@@PEAV1@V?$allocator@V?$MS2Ptr@VCItem@@@@@std@@@std@@YAPEAV?$MS2Ptr@VCItem@@@@QEAV1@0PEAV1@AEAV?$allocator@V?$MS2Ptr@VCItem@@@@@0@@Z 0x140a69190 ; unique
// MS2-PIN: ??$_Uninitialized_copy_al_unchecked@PEAV?$MS2Ptr@VCItem@@@@PEAV1@V?$allocator@V?$MS2Ptr@VCItem@@@@@std@@@std@@YAPEAV?$MS2Ptr@VCItem@@@@PEAV1@QEAV1@1AEAV?$allocator@V?$MS2Ptr@VCItem@@@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z 0x140a69260 ; unique
// MS2-PIN: ??$_Uninitialized_move@PEAV?$MS2Ptr@VCItem@@@@PEAV1@V?$allocator@V?$MS2Ptr@VCItem@@@@@std@@@std@@YAPEAV?$MS2Ptr@VCItem@@@@QEAV1@0PEAV1@AEAV?$allocator@V?$MS2Ptr@VCItem@@@@@0@@Z 0x140a692f0 ; unique
// MS2-PIN: ??$_Uninitialized_move_al_unchecked@PEAV?$MS2Ptr@VCItem@@@@PEAV1@V?$allocator@V?$MS2Ptr@VCItem@@@@@std@@@std@@YAPEAV?$MS2Ptr@VCItem@@@@PEAV1@QEAV1@1AEAV?$allocator@V?$MS2Ptr@VCItem@@@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z 0x140a693c0 ; unique
// MS2-PIN: ??$addressof@V?$_Vector_val@U?$_Simple_types@V?$MS2Ptr@VCItem@@@@@std@@@std@@@std@@YAPEAV?$_Vector_val@U?$_Simple_types@V?$MS2Ptr@VCItem@@@@@std@@@0@AEAV10@@Z 0x140a69450 ; unique
// MS2-PIN: ??$construct@V?$MS2Ptr@VCItem@@@@AEAV1@@?$_Default_allocator_traits@V?$allocator@V?$MS2Ptr@VCItem@@@@@std@@@std@@SAXAEAV?$allocator@V?$MS2Ptr@VCItem@@@@@1@QEAV?$MS2Ptr@VCItem@@@@AEAV3@@Z 0x140a69460 ; unique
// MS2-PIN: ??$construct@V?$MS2Ptr@VCItem@@@@AEBV1@@?$_Default_allocator_traits@V?$allocator@V?$MS2Ptr@VCItem@@@@@std@@@std@@SAXAEAV?$allocator@V?$MS2Ptr@VCItem@@@@@1@QEAV?$MS2Ptr@VCItem@@@@AEBV3@@Z 0x140a694b0 ; unique
// MS2-PIN: ??$construct@V?$MS2Ptr@VCItem@@@@V1@@?$_Default_allocator_traits@V?$allocator@V?$MS2Ptr@VCItem@@@@@std@@@std@@SAXAEAV?$allocator@V?$MS2Ptr@VCItem@@@@@1@QEAV?$MS2Ptr@VCItem@@@@$$QEAV3@@Z 0x140a69500 ; unique
// MS2-PIN: ??$destroy@V?$MS2Ptr@VCItem@@@@@?$_Default_allocator_traits@V?$allocator@V?$MS2Ptr@VCItem@@@@@std@@@std@@SAXAEAV?$allocator@V?$MS2Ptr@VCItem@@@@@1@QEAV?$MS2Ptr@VCItem@@@@@Z 0x140a69550 ; unique
// MS2-PIN: ??$emplace_back@AEBV?$MS2Ptr@VCItem@@@@@?$vector@V?$MS2Ptr@VCItem@@@@V?$allocator@V?$MS2Ptr@VCItem@@@@@std@@@std@@QEAAXAEBV?$MS2Ptr@VCItem@@@@@Z 0x140a69570 ; unique
// MS2-PIN: ??$forward@AEAPEAV?$MS2Ptr@VCItem@@@@@std@@YAAEAPEAV?$MS2Ptr@VCItem@@@@AEAPEAV1@@Z 0x140a695e0 ; unique
// MS2-PIN: ??$forward@AEAV?$MS2Ptr@VCItem@@@@@std@@YAAEAV?$MS2Ptr@VCItem@@@@AEAV1@@Z 0x140a695f0 ; unique
// MS2-PIN: ??$forward@AEBV?$MS2Ptr@VCItem@@@@@std@@YAAEBV?$MS2Ptr@VCItem@@@@AEBV1@@Z 0x140a69600 ; unique
// MS2-PIN: ??$forward@V?$MS2Ptr@VCItem@@@@@std@@YA$$QEAV?$MS2Ptr@VCItem@@@@AEAV1@@Z 0x140a69610 ; unique
// MS2-PIN: ??$iter_swap@PEAV?$MS2Ptr@VCItem@@@@PEAV1@@std@@YAXPEAV?$MS2Ptr@VCItem@@@@0@Z 0x140a69620 ; unique
// MS2-PIN: ??$move@AEAV?$MS2Ptr@VCItem@@@@@std@@YA$$QEAV?$MS2Ptr@VCItem@@@@AEAV1@@Z 0x140a69650 ; unique
// MS2-PIN: ??$sort@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$MS2Ptr@VCItem@@@@@std@@@std@@@std@@P6A_NV?$MS2Ptr@VCItem@@@@0@Z@std@@YAXV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$MS2Ptr@VCItem@@@@@std@@@std@@@0@0P6A_NV?$MS2Ptr@VCItem@@@@1@Z@Z 0x140a69660 ; unique
// MS2-PIN: ??$swap@V?$MS2Ptr@VCItem@@@@X@std@@YAXAEAV?$MS2Ptr@VCItem@@@@0@Z 0x140a696e0 ; unique
// MS2-PIN: ??0?$CAtlList@V?$MS2Ptr@VCItem@@@@V?$CElementTraits@V?$MS2Ptr@VCItem@@@@@ATL@@@ATL@@QEAA@I@Z 0x140a69750 ; unique
// MS2-PIN: ??0?$CAtlMap@W4Unk_InventoryEquipSlot@@V?$MS2Ptr@VCItem@@@@V?$CElementTraits@W4Unk_InventoryEquipSlot@@@ATL@@V?$CElementTraits@V?$MS2Ptr@VCItem@@@@@4@@ATL@@QEAA@IMMMI@Z 0x140a697b0 ; unique
// MS2-PIN: ??0?$CRBMap@_KV?$MS2Ptr@VCItem@@@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$MS2Ptr@VCItem@@@@@3@@ATL@@QEAA@_K@Z 0x140a698a0 ; unique
// MS2-PIN: ??0?$CRBTree@_KV?$MS2Ptr@VCItem@@@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$MS2Ptr@VCItem@@@@@3@@ATL@@IEAA@_K@Z 0x140a698d0 ; unique
// MS2-PIN: ??0?$_Uninitialized_backout_al@PEAV?$MS2Ptr@VCItem@@@@V?$allocator@V?$MS2Ptr@VCItem@@@@@std@@@std@@QEAA@PEAV?$MS2Ptr@VCItem@@@@AEAV?$allocator@V?$MS2Ptr@VCItem@@@@@1@@Z 0x140a69930 ; unique
// MS2-PIN: ??0?$_Vector_alloc@U?$_Vec_base_types@V?$MS2Ptr@VCItem@@@@V?$allocator@V?$MS2Ptr@VCItem@@@@@std@@@std@@@std@@QEAA@XZ 0x140a69970 ; unique
// MS2-PIN: ??0?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$MS2Ptr@VCItem@@@@@std@@@std@@@std@@QEAA@PEAV?$MS2Ptr@VCItem@@@@PEBU_Container_base0@1@@Z 0x140a699a0 ; unique
// MS2-PIN: ??0?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$MS2Ptr@VCItem@@@@@std@@@std@@@std@@QEAA@PEAV?$MS2Ptr@VCItem@@@@PEBU_Container_base0@1@@Z 0x140a699e0 ; unique
// MS2-PIN: ??0?$_Vector_val@U?$_Simple_types@V?$MS2Ptr@VCItem@@@@@std@@@std@@QEAA@XZ 0x140a69a20 ; unique
// MS2-PIN: ??0?$allocator@V?$MS2Ptr@VCItem@@@@@std@@QEAA@XZ 0x140a69a60 ; unique
// MS2-PIN: ??0?$vector@V?$MS2Ptr@VCItem@@@@V?$allocator@V?$MS2Ptr@VCItem@@@@@std@@@std@@QEAA@XZ 0x140a69a70 ; unique
// MS2-PIN: ??0Unk_InventoryUsePacket@@QEAA@XZ 0x140a69aa0 ; unique
// MS2-PIN: ??0CNode@?$CAtlList@V?$MS2Ptr@VCItem@@@@V?$CElementTraits@V?$MS2Ptr@VCItem@@@@@ATL@@@ATL@@QEAA@AEBV?$MS2Ptr@VCItem@@@@@Z 0x140a69ae0 ; unique
// MS2-PIN: ??0Unk_InventoryUnequipPacket@@QEAA@XZ 0x140a69c20 ; unique
// MS2-PIN: ??0Unk_InventoryEquipPacket@@QEAA@XZ 0x140a69c40 ; unique
// MS2-PIN: ??0TOutBindingParam@ItemUtilTransfer@@QEAA@XZ 0x140a69c70 ; unique
// MS2-PIN: ??1?$CAtlList@V?$MS2Ptr@VCItem@@@@V?$CElementTraits@V?$MS2Ptr@VCItem@@@@@ATL@@@ATL@@QEAA@XZ 0x140a69cd0 ; unique
// MS2-PIN: ??1?$CAtlMap@W4Unk_InventoryEquipSlot@@V?$MS2Ptr@VCItem@@@@V?$CElementTraits@W4Unk_InventoryEquipSlot@@@ATL@@V?$CElementTraits@V?$MS2Ptr@VCItem@@@@@4@@ATL@@QEAA@XZ 0x140a69cf0 ; unique
// MS2-PIN: ??1?$CRBMap@_KV?$MS2Ptr@VCItem@@@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$MS2Ptr@VCItem@@@@@3@@ATL@@QEAA@XZ 0x140a69d20 ; unique
// MS2-PIN: ??1?$CRBTree@_KV?$MS2Ptr@VCItem@@@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$MS2Ptr@VCItem@@@@@3@@ATL@@QEAA@XZ 0x140a69d40 ; unique
// MS2-PIN: ??1?$_Uninitialized_backout_al@PEAV?$MS2Ptr@VCItem@@@@V?$allocator@V?$MS2Ptr@VCItem@@@@@std@@@std@@QEAA@XZ 0x140a69d80 ; unique
// MS2-PIN: ??1?$vector@V?$MS2Ptr@VCItem@@@@V?$allocator@V?$MS2Ptr@VCItem@@@@@std@@@std@@QEAA@XZ 0x140a69dc0 ; unique
// MS2-PIN: ??1Unk_InventoryUsePacket@@QEAA@XZ 0x140a69df0 ; unique
// MS2-PIN: ??1CNode@?$CAtlList@V?$MS2Ptr@VCItem@@@@V?$CElementTraits@V?$MS2Ptr@VCItem@@@@@ATL@@@ATL@@QEAA@XZ 0x140a69e10 ; unique
// MS2-PIN: ??1CNode@?$CAtlMap@W4Unk_InventoryEquipSlot@@V?$MS2Ptr@VCItem@@@@V?$CElementTraits@W4Unk_InventoryEquipSlot@@@ATL@@V?$CElementTraits@V?$MS2Ptr@VCItem@@@@@4@@ATL@@QEAA@XZ 0x140a69e30 ; unique
// MS2-PIN: ??1CNode@?$CRBTree@_KV?$MS2Ptr@VCItem@@@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$MS2Ptr@VCItem@@@@@3@@ATL@@QEAA@XZ 0x140a69e50 ; unique
// MS2-PIN: ??1CPair@?$CAtlMap@W4Unk_InventoryEquipSlot@@V?$MS2Ptr@VCItem@@@@V?$CElementTraits@W4Unk_InventoryEquipSlot@@@ATL@@V?$CElementTraits@V?$MS2Ptr@VCItem@@@@@4@@ATL@@QEAA@XZ 0x140a69e70 ; unique
// MS2-PIN: ??1CPair@?$CRBTree@_KV?$MS2Ptr@VCItem@@@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$MS2Ptr@VCItem@@@@@3@@ATL@@IEAA@XZ 0x140a69e90 ; unique
// MS2-PIN: ??A?$CAtlArray@V?$MS2Ptr@VCItem@@@@V?$CElementTraits@V?$MS2Ptr@VCItem@@@@@ATL@@@ATL@@QEAAAEAV?$MS2Ptr@VCItem@@@@_K@Z 0x140a69ee0 ; unique
// MS2-PIN: ??A?$vector@V?$MS2Ptr@VCItem@@@@V?$allocator@V?$MS2Ptr@VCItem@@@@@std@@@std@@QEAAAEAV?$MS2Ptr@VCItem@@@@_K@Z 0x140a69f20 ; unique
// MS2-PIN: ??_GCNode@?$CAtlList@V?$MS2Ptr@VCItem@@@@V?$CElementTraits@V?$MS2Ptr@VCItem@@@@@ATL@@@ATL@@QEAAPEAXI@Z 0x140a69f50 ; unique
// MS2-PIN: ??_GCNode@?$CAtlMap@W4Unk_InventoryEquipSlot@@V?$MS2Ptr@VCItem@@@@V?$CElementTraits@W4Unk_InventoryEquipSlot@@@ATL@@V?$CElementTraits@V?$MS2Ptr@VCItem@@@@@4@@ATL@@QEAAPEAXI@Z 0x140a69f90 ; unique
// MS2-PIN: ??_GCNode@?$CRBTree@_KV?$MS2Ptr@VCItem@@@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$MS2Ptr@VCItem@@@@@3@@ATL@@QEAAPEAXI@Z 0x140a69fd0 ; unique
// MS2-PIN: ?AddTail@?$CAtlList@V?$MS2Ptr@VCItem@@@@V?$CElementTraits@V?$MS2Ptr@VCItem@@@@@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBV?$MS2Ptr@VCItem@@@@@Z 0x140a6a050 ; unique
// MS2-PIN: ?FUN_140a6a0d0@Unk_InventoryAccount@@QEAA_NXZ 0x140a6a0d0 ; unique
// MS2-PIN: ?DisableAutoRehash@?$CAtlMap@W4Unk_InventoryEquipSlot@@V?$MS2Ptr@VCItem@@@@V?$CElementTraits@W4Unk_InventoryEquipSlot@@@ATL@@V?$CElementTraits@V?$MS2Ptr@VCItem@@@@@4@@ATL@@QEAAXXZ 0x140a6a170 ; unique
// MS2-PIN: ?EnableAutoRehash@?$CAtlMap@W4Unk_InventoryEquipSlot@@V?$MS2Ptr@VCItem@@@@V?$CElementTraits@W4Unk_InventoryEquipSlot@@@ATL@@V?$CElementTraits@V?$MS2Ptr@VCItem@@@@@4@@ATL@@QEAAXXZ 0x140a6a190 ; unique
// MS2-PIN: ?Find@?$CRBTree@_KV?$MS2Ptr@VCItem@@@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$MS2Ptr@VCItem@@@@@3@@ATL@@IEBAPEAVCNode@12@_K@Z 0x140a6a1b0 ; unique
// MS2-PIN: ?FreeNode@?$CAtlList@V?$MS2Ptr@VCItem@@@@V?$CElementTraits@V?$MS2Ptr@VCItem@@@@@ATL@@@ATL@@AEAAXPEAVCNode@12@@Z 0x140a6a3e0 ; unique
// MS2-PIN: ?FreeNode@?$CAtlMap@W4Unk_InventoryEquipSlot@@V?$MS2Ptr@VCItem@@@@V?$CElementTraits@W4Unk_InventoryEquipSlot@@@ATL@@V?$CElementTraits@V?$MS2Ptr@VCItem@@@@@4@@ATL@@AEAAXPEAVCNode@12@@Z 0x140a6a450 ; unique
// MS2-PIN: ?FreeNode@?$CRBTree@_KV?$MS2Ptr@VCItem@@@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$MS2Ptr@VCItem@@@@@3@@ATL@@AEAAXPEAVCNode@12@@Z 0x140a6a550 ; unique
// MS2-PIN: ?FreePlexes@?$CAtlMap@W4Unk_InventoryEquipSlot@@V?$MS2Ptr@VCItem@@@@V?$CElementTraits@W4Unk_InventoryEquipSlot@@@ATL@@V?$CElementTraits@V?$MS2Ptr@VCItem@@@@@4@@ATL@@AEAAXXZ 0x140a6a5f0 ; unique
// MS2-PIN: ?GetFreeNode@?$CAtlList@V?$MS2Ptr@VCItem@@@@V?$CElementTraits@V?$MS2Ptr@VCItem@@@@@ATL@@@ATL@@AEAAXXZ 0x140a6a6c0 ; unique
// MS2-PIN: ?GetHash@CNode@?$CAtlMap@W4Unk_InventoryEquipSlot@@V?$MS2Ptr@VCItem@@@@V?$CElementTraits@W4Unk_InventoryEquipSlot@@@ATL@@V?$CElementTraits@V?$MS2Ptr@VCItem@@@@@4@@ATL@@QEBAIXZ 0x140a6a7a0 ; unique
// MS2-PIN: ?GetHeadPosition@?$CRBTree@_KV?$MS2Ptr@VCItem@@@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$MS2Ptr@VCItem@@@@@3@@ATL@@QEBAPEAU__POSITION@@XZ 0x140a6a810 ; unique
// MS2-PIN: ?GetBlockManager@@YAPEAVUnk_InventoryStateManager@@XZ 0x140a6a830 ; unique
// MS2-PIN: ?GetItemEventDispatcher@@YAPEAVUnk_InventoryListener@@XZ 0x140a6a840 ; unique
// MS2-PIN: ?GetNext@?$CRBTree@_KV?$MS2Ptr@VCItem@@@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$MS2Ptr@VCItem@@@@@3@@ATL@@QEAAPEAVCPair@12@AEAPEAU__POSITION@@@Z 0x140a6a8a0 ; unique
// MS2-PIN: ?GetValues@Unk_InventoryArraySetting@@QEAAAEBV?$vector@HV?$allocator@H@std@@@std@@XZ 0x140a6aa40 ; unique
// MS2-PIN: ?GetValueAt@?$CRBTree@_KV?$MS2Ptr@VCItem@@@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$MS2Ptr@VCItem@@@@@3@@ATL@@QEAAAEAV?$MS2Ptr@VCItem@@@@PEAU__POSITION@@@Z 0x140a6aaf0 ; unique
// MS2-PIN: ?InitHashTable@?$CAtlMap@W4Unk_InventoryEquipSlot@@V?$MS2Ptr@VCItem@@@@V?$CElementTraits@W4Unk_InventoryEquipSlot@@@ATL@@V?$CElementTraits@V?$MS2Ptr@VCItem@@@@@4@@ATL@@QEAA_NI_N@Z 0x140a6ab50 ; unique
// MS2-PIN: ?IsLocked@?$CAtlMap@W4Unk_InventoryEquipSlot@@V?$MS2Ptr@VCItem@@@@V?$CElementTraits@W4Unk_InventoryEquipSlot@@@ATL@@V?$CElementTraits@V?$MS2Ptr@VCItem@@@@@4@@ATL@@AEBA_NXZ 0x140a6ada0 ; unique
// MS2-PIN: ?IsNil@?$CRBTree@_KV?$MS2Ptr@VCItem@@@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$MS2Ptr@VCItem@@@@@3@@ATL@@AEBA_NPEAVCNode@12@@Z 0x140a6add0 ; unique
// MS2-PIN: ?Lookup@?$CRBMap@_KV?$MS2Ptr@VCItem@@@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$MS2Ptr@VCItem@@@@@3@@ATL@@QEBA_N_KAEAV?$MS2Ptr@VCItem@@@@@Z 0x140a6afc0 ; unique
// MS2-PIN: ?Maximum@?$CRBTree@_KV?$MS2Ptr@VCItem@@@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$MS2Ptr@VCItem@@@@@3@@ATL@@IEBAPEAVCNode@12@PEAV312@@Z 0x140a6b010 ; unique
// MS2-PIN: ?Minimum@?$CRBTree@_KV?$MS2Ptr@VCItem@@@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$MS2Ptr@VCItem@@@@@3@@ATL@@IEBAPEAVCNode@12@PEAV312@@Z 0x140a6b080 ; unique
// MS2-PIN: ?NewNode@?$CAtlList@V?$MS2Ptr@VCItem@@@@V?$CElementTraits@V?$MS2Ptr@VCItem@@@@@ATL@@@ATL@@AEAAPEAVCNode@12@AEBV?$MS2Ptr@VCItem@@@@PEAV312@1@Z 0x140a6b0f0 ; unique
// MS2-PIN: ?PickSize@?$CAtlMap@W4Unk_InventoryEquipSlot@@V?$MS2Ptr@VCItem@@@@V?$CElementTraits@W4Unk_InventoryEquipSlot@@@ATL@@V?$CElementTraits@V?$MS2Ptr@VCItem@@@@@4@@ATL@@AEBAI_K@Z 0x140a6b620 ; unique
// MS2-PIN: ?Predecessor@?$CRBTree@_KV?$MS2Ptr@VCItem@@@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$MS2Ptr@VCItem@@@@@3@@ATL@@IEBAPEAVCNode@12@PEAV312@@Z 0x140a6b710 ; unique
// MS2-PIN: ?Rehash@?$CAtlMap@W4Unk_InventoryEquipSlot@@V?$MS2Ptr@VCItem@@@@V?$CElementTraits@W4Unk_InventoryEquipSlot@@@ATL@@V?$CElementTraits@V?$MS2Ptr@VCItem@@@@@4@@ATL@@QEAAXI@Z 0x140a6bf40 ; unique
// MS2-PIN: ?RemoveAll@?$CAtlList@V?$MS2Ptr@VCItem@@@@V?$CElementTraits@V?$MS2Ptr@VCItem@@@@@ATL@@@ATL@@QEAAXXZ 0x140a6c170 ; unique
// MS2-PIN: ?RemoveAll@?$CAtlMap@W4Unk_InventoryEquipSlot@@V?$MS2Ptr@VCItem@@@@V?$CElementTraits@W4Unk_InventoryEquipSlot@@@ATL@@V?$CElementTraits@V?$MS2Ptr@VCItem@@@@@4@@ATL@@QEAAXXZ 0x140a6c250 ; unique
// MS2-PIN: ?RemoveAll@?$CRBTree@_KV?$MS2Ptr@VCItem@@@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$MS2Ptr@VCItem@@@@@3@@ATL@@QEAAXXZ 0x140a6c360 ; unique
// MS2-PIN: ?RemovePostOrder@?$CRBTree@_KV?$MS2Ptr@VCItem@@@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$MS2Ptr@VCItem@@@@@3@@ATL@@AEAAXPEAVCNode@12@@Z 0x140a6c710 ; unique
// MS2-PIN: ?SetOptimalLoad@?$CAtlMap@W4Unk_InventoryEquipSlot@@V?$MS2Ptr@VCItem@@@@V?$CElementTraits@W4Unk_InventoryEquipSlot@@@ATL@@V?$CElementTraits@V?$MS2Ptr@VCItem@@@@@4@@ATL@@QEAAXMMM_N@Z 0x140a6ca10 ; unique
// MS2-PIN: ?Successor@?$CRBTree@_KV?$MS2Ptr@VCItem@@@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$MS2Ptr@VCItem@@@@@3@@ATL@@IEBAPEAVCNode@12@PEAV312@@Z 0x140a6cac0 ; unique
// MS2-PIN: ?UpdateRehashThresholds@?$CAtlMap@W4Unk_InventoryEquipSlot@@V?$MS2Ptr@VCItem@@@@V?$CElementTraits@W4Unk_InventoryEquipSlot@@@ATL@@V?$CElementTraits@V?$MS2Ptr@VCItem@@@@@4@@ATL@@AEAAXXZ 0x140a6cf30 ; unique
// MS2-PIN: ?_Calculate_growth@?$vector@V?$MS2Ptr@VCItem@@@@V?$allocator@V?$MS2Ptr@VCItem@@@@@std@@@std@@AEBA_K_K@Z 0x140a6d010 ; unique
// MS2-PIN: ?_Change_array@?$vector@V?$MS2Ptr@VCItem@@@@V?$allocator@V?$MS2Ptr@VCItem@@@@@std@@@std@@AEAAXQEAV?$MS2Ptr@VCItem@@@@_K1@Z 0x140a6d0a0 ; unique
// MS2-PIN: ?_Destroy@?$vector@V?$MS2Ptr@VCItem@@@@V?$allocator@V?$MS2Ptr@VCItem@@@@@std@@@std@@AEAAXPEAV?$MS2Ptr@VCItem@@@@0@Z 0x140a6d1b0 ; unique
// MS2-PIN: ?_Get_data@?$_Vector_alloc@U?$_Vec_base_types@V?$MS2Ptr@VCItem@@@@V?$allocator@V?$MS2Ptr@VCItem@@@@@std@@@std@@@std@@QEAAAEAV?$_Vector_val@U?$_Simple_types@V?$MS2Ptr@VCItem@@@@@std@@@2@XZ 0x140a6d1f0 ; unique
// MS2-PIN: ?_Get_first@?$_Compressed_pair@V?$allocator@V?$MS2Ptr@VCItem@@@@@std@@V?$_Vector_val@U?$_Simple_types@V?$MS2Ptr@VCItem@@@@@std@@@2@$00@std@@QEAAAEAV?$allocator@V?$MS2Ptr@VCItem@@@@@2@XZ 0x140a6d210 ; unique
// MS2-PIN: ?_Get_first@?$_Compressed_pair@V?$allocator@V?$MS2Ptr@VCItem@@@@@std@@V?$_Vector_val@U?$_Simple_types@V?$MS2Ptr@VCItem@@@@@std@@@2@$00@std@@QEBAAEBV?$allocator@V?$MS2Ptr@VCItem@@@@@2@XZ 0x140a6d220 ; unique
// MS2-PIN: ?_Get_second@?$_Compressed_pair@V?$allocator@V?$MS2Ptr@VCItem@@@@@std@@V?$_Vector_val@U?$_Simple_types@V?$MS2Ptr@VCItem@@@@@std@@@2@$00@std@@QEAAAEAV?$_Vector_val@U?$_Simple_types@V?$MS2Ptr@VCItem@@@@@std@@@2@XZ 0x140a6d230 ; unique
// MS2-PIN: ?_Getal@?$_Vector_alloc@U?$_Vec_base_types@V?$MS2Ptr@VCItem@@@@V?$allocator@V?$MS2Ptr@VCItem@@@@@std@@@std@@@std@@QEAAAEAV?$allocator@V?$MS2Ptr@VCItem@@@@@2@XZ 0x140a6d240 ; unique
// MS2-PIN: ?_Getal@?$_Vector_alloc@U?$_Vec_base_types@V?$MS2Ptr@VCItem@@@@V?$allocator@V?$MS2Ptr@VCItem@@@@@std@@@std@@@std@@QEBAAEBV?$allocator@V?$MS2Ptr@VCItem@@@@@2@XZ 0x140a6d260 ; unique
// MS2-PIN: ?_Has_unused_capacity@?$vector@V?$MS2Ptr@VCItem@@@@V?$allocator@V?$MS2Ptr@VCItem@@@@@std@@@std@@AEBA_NXZ 0x140a6d280 ; unique
// MS2-PIN: ?_Myend@?$_Vector_alloc@U?$_Vec_base_types@V?$MS2Ptr@VCItem@@@@V?$allocator@V?$MS2Ptr@VCItem@@@@@std@@@std@@@std@@QEAAAEAPEAV?$MS2Ptr@VCItem@@@@XZ 0x140a6d2d0 ; unique
// MS2-PIN: ?_Myend@?$_Vector_alloc@U?$_Vec_base_types@V?$MS2Ptr@VCItem@@@@V?$allocator@V?$MS2Ptr@VCItem@@@@@std@@@std@@@std@@QEBAAEBQEAV?$MS2Ptr@VCItem@@@@XZ 0x140a6d2f0 ; unique
// MS2-PIN: ?_Myfirst@?$_Vector_alloc@U?$_Vec_base_types@V?$MS2Ptr@VCItem@@@@V?$allocator@V?$MS2Ptr@VCItem@@@@@std@@@std@@@std@@QEAAAEAPEAV?$MS2Ptr@VCItem@@@@XZ 0x140a6d310 ; unique
// MS2-PIN: ?_Mylast@?$_Vector_alloc@U?$_Vec_base_types@V?$MS2Ptr@VCItem@@@@V?$allocator@V?$MS2Ptr@VCItem@@@@@std@@@std@@@std@@QEAAAEAPEAV?$MS2Ptr@VCItem@@@@XZ 0x140a6d330 ; unique
// MS2-PIN: ?_Orphan_all@?$_Vector_alloc@U?$_Vec_base_types@V?$MS2Ptr@VCItem@@@@V?$allocator@V?$MS2Ptr@VCItem@@@@@std@@@std@@@std@@QEAAXXZ 0x140a6d350 ; unique
// MS2-PIN: ?_Orphan_range@?$vector@V?$MS2Ptr@VCItem@@@@V?$allocator@V?$MS2Ptr@VCItem@@@@@std@@@std@@AEBAXPEAV?$MS2Ptr@VCItem@@@@0@Z 0x140a6d370 ; unique
// MS2-PIN: ?_Release@?$_Uninitialized_backout_al@PEAV?$MS2Ptr@VCItem@@@@V?$allocator@V?$MS2Ptr@VCItem@@@@@std@@@std@@QEAAPEAV?$MS2Ptr@VCItem@@@@XZ 0x140a6d380 ; unique
// MS2-PIN: ?_Tidy@?$vector@V?$MS2Ptr@VCItem@@@@V?$allocator@V?$MS2Ptr@VCItem@@@@@std@@@std@@AEAAXXZ 0x140a6d3a0 ; unique
// MS2-PIN: ?_Umove@?$vector@V?$MS2Ptr@VCItem@@@@V?$allocator@V?$MS2Ptr@VCItem@@@@@std@@@std@@AEAAPEAV?$MS2Ptr@VCItem@@@@PEAV3@00@Z 0x140a6d470 ; unique
// MS2-PIN: ?_Umove_if_noexcept1@?$vector@V?$MS2Ptr@VCItem@@@@V?$allocator@V?$MS2Ptr@VCItem@@@@@std@@@std@@AEAAXPEAV?$MS2Ptr@VCItem@@@@00U?$integral_constant@_N$0A@@2@@Z 0x140a6d4b0 ; unique
// MS2-PIN: ?_Umove_if_noexcept@?$vector@V?$MS2Ptr@VCItem@@@@V?$allocator@V?$MS2Ptr@VCItem@@@@@std@@@std@@AEAAXPEAV?$MS2Ptr@VCItem@@@@00@Z 0x140a6d4f0 ; unique
// MS2-PIN: ?_Unwrapped@?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$MS2Ptr@VCItem@@@@@std@@@std@@@std@@QEBAPEAV?$MS2Ptr@VCItem@@@@XZ 0x140a6d550 ; unique
// MS2-PIN: ?_Xlength@?$vector@V?$MS2Ptr@VCItem@@@@V?$allocator@V?$MS2Ptr@VCItem@@@@@std@@@std@@CAXXZ 0x140a6d560 ; unique
// MS2-PIN: ?allocate@?$allocator@V?$MS2Ptr@VCItem@@@@@std@@QEAAPEAV?$MS2Ptr@VCItem@@@@_K@Z 0x140a6d580 ; unique
// MS2-PIN: ?begin@?$vector@V?$MS2Ptr@VCItem@@@@V?$allocator@V?$MS2Ptr@VCItem@@@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$MS2Ptr@VCItem@@@@@std@@@std@@@2@XZ 0x140a6d5b0 ; unique
// MS2-PIN: ?capacity@?$vector@V?$MS2Ptr@VCItem@@@@V?$allocator@V?$MS2Ptr@VCItem@@@@@std@@@std@@QEBA_KXZ 0x140a6d610 ; unique
// MS2-PIN: ?deallocate@?$allocator@V?$MS2Ptr@VCItem@@@@@std@@QEAAXQEAV?$MS2Ptr@VCItem@@@@_K@Z 0x140a6d650 ; unique
// MS2-PIN: ?end@?$vector@V?$MS2Ptr@VCItem@@@@V?$allocator@V?$MS2Ptr@VCItem@@@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$MS2Ptr@VCItem@@@@@std@@@std@@@2@XZ 0x140a6d680 ; unique
// MS2-PIN: ?max_size@?$_Default_allocator_traits@V?$allocator@V?$MS2Ptr@VCItem@@@@@std@@@std@@SA_KAEBV?$allocator@V?$MS2Ptr@VCItem@@@@@2@@Z 0x140a6d6e0 ; unique
// MS2-PIN: ?max_size@?$vector@V?$MS2Ptr@VCItem@@@@V?$allocator@V?$MS2Ptr@VCItem@@@@@std@@@std@@QEBA_KXZ 0x140a6d6f0 ; unique
// MS2-PIN: ?push_back@?$vector@V?$MS2Ptr@VCItem@@@@V?$allocator@V?$MS2Ptr@VCItem@@@@@std@@@std@@QEAAXAEBV?$MS2Ptr@VCItem@@@@@Z 0x140a6d740 ; unique
// MS2-PIN: ??__Fs_unk1402a9d70@@YAXXZ 0x142c9f5e0 ; unique
// MS2-PIN: ??__Fs_condition2@@YAXXZ 0x142c9f6f0 ; unique
// MS2-PINS-END tplpin
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\inventory.cpp"

#ifdef MS2_GMS2
#include <afx.h>
#include <atlcoll.h>
// MS2_GMS2_LIB forceinline ATL::CElementTraitsBase<CStringW>::RelocateElements
// MS2_GMS2_LIB forceinline ATL::CAtlArray<CStringW>::GrowBuffer
// MS2_GMS2_LIB forceinline ATL::CAtlArray<CStringW>::Add/1
#endif  // MS2_GMS2
#include "ms2/placeholder/ms2stdafx.h"
#include "inventory.h"
#include <algorithm>
#include <vector>
#include "ms2/client/ms2/pcbase.h"
#include "ms2/placeholder/fittingdollpc.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/client/ms2/blockmanager.h"
#include "ms2/placeholder/itemutiltransfer.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"

#ifdef MS2_GMS2
#include "ms2/placeholder/unk_1402a9d70.h"
#endif  // MS2_GMS2

// First group precedes the common header's statics in the original object.
static CStringW s_useBindEquipItem = L"useBindEquipItem";

#ifdef MS2_GMS2
static CString s_strSortTypeName[7] = { "None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd" };
static CString s_strSkillTag("skill");
static CString s_strStunTag("stun");
static Unk_1402a9d70 s_unk1402a9d70_2(17, 0.75f, 0.25f, 2.25f, 10);
#endif  // MS2_GMS2
static CString s_chartSortNames[] = {"None", "Buy", "PriceLow", "PriceHigh", "Create", "ChartOrder", "BuyTotal", "EnumEnd"};
#include "ms2/placeholder/header_statics_a.h"
#include "ms2/client/ms2/usercommandcli.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/placeholder/cguidemanager.h"
#include "ms2/placeholder/weddingmanager.h"
#include "ms2/commonfiles/itemsocket.h"
#include "ms2/client/ms2/skillsystem.h"
#include "ms2/client/ms2/skilldatatablecli.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/client/ms2/effectservice.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/client/ms2/equipitem.h"
#include "ms2/client/ms2/mypc.h"
#include "ms2/placeholder/wcformat.h"  // C3: FUN_14028dfa0 wrappers
#include "ms2/placeholder/clientconstants.h"  // C3: Common::Constants::Value<unsigned int>::Get
#include "ms2/client/ms2/uimessageboxdata.h"
#include "ms2/client/ms2/uiinventorydialog.h"

#ifdef MS2_GMS2
#include "ms2/client/ms2/fielddatacli.h"
#endif  // MS2_GMS2
class Unk_ItemEquipData : public CItemData { };   // CItem::FUN_140527840's record (item.cpp)
struct Unk_EquipItemData : public CItemData {};    // CEquipItem::FUN_1411dc7f0's record (as customize.cpp)
#ifndef MS2_HOOK_DLL   // s_warningBag: the exe's object at 0x143ab78e8, which other units reach as DAT_143ab78e8 (the hook DLL binds it)
CString DAT_143ab78e8 = "system_notice_error_warningBag";
#else
extern CString DAT_143ab78e8;
#endif
static CString s_warningClass = "system_notice_error_warningClass";
static CString s_warningGender = "system_notice_error_warningGender";
static CString s_warningLevel = "system_notice_error_warningLevel";
static CString s_sortNames2[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static CString s_skill2 = "skill";
static CString s_stun2 = "stun";
static Unk_1402a9d70 s_condition2(17, 0.75f, 0.25f, 2.25f, 10);

int FUN_140a66510(int category);
int FUN_140a66750(int category);
class Unk_InventoryListener {
public:
    virtual void vfunc_0() = 0;
    virtual void vfunc_1() = 0;
    virtual void vfunc_2(CItem*, int) = 0;
};
Unk_InventoryListener* GetItemEventDispatcher();
   // ItemFunctionArgs: copy of the parameter text
MS2Ptr<CItemData> FUN_14053f870(int);

#ifdef MS2_GMS2
int GetItemCategory(int);   // tab of an item id, 0x11 without data
int FUN_140463cb0(int nSkillId);   // the player's normal attack for a normal-attack skill, else the id itself
int HasFunctionItemId(int nItemId);
void FUN_141275460(int nStringId, int nA, int nB, const fmt::ArgList& args);
class CSkillRecord : public CPtred
{
public:
    char m_pad_18[0x108 - 0x18];
    __int64 m_n1b8;             // +0x108 uid of the item used
};
// Members of the item which answer from its table row (+0x100).
class Unk_InventoryItem : public CItem
{
public:
    int IsSkillItem();                  // 0x140337c80
    int FUN_140337ca0();
    int IsRemakeSkillItem();            // 0x140337cc0 subtype 2
    int FUN_140337ce0();
    int IsRideItem();                   // 0x1403384c0
    int GetSkillId();                   // 0x14033aa90
    unsigned short GetSkillLevel();     // 0x14033aab0
};
#endif  // MS2_GMS2
// Constructor141763fa0 initializes the full request through item+40.
struct Unk_InventorySkillRequest {
    Unk_InventorySkillRequest(int, unsigned short);
    int skill;
    unsigned short level;
    unsigned __int64 tick;
    unsigned serial, unknown14;
    float originX, originY, originZ, directionX, directionY, directionZ;
    unsigned unknown30, unknown34;
    bool remap, suppressDispatch, itemUse;
    __int64 item;
};
MS2_CHECK_SIZE(Unk_InventorySkillRequest, 0x48);
MS2_CHECK_OFFSET(Unk_InventorySkillRequest, remap, 0x38);
MS2_CHECK_OFFSET(Unk_InventorySkillRequest, itemUse, 0x3a);
MS2_CHECK_OFFSET(Unk_InventorySkillRequest, item, 0x40);
int FUN_141769320(MS2Ptr<CItemData>);
class Unk_InventoryPlayer : public MyPC { };   // view of WorldService::FUN_141bd0cc0's local player
// Block-notice record returned through a hidden pointer by 0x140a2f620 and released by 0x1401cb250.
class Unk_InventoryStateManager;
Unk_InventoryStateManager* GetBlockManager();
template <class T> class Unk_BlockPtr; struct Unk_BlockRecord;
void ShowBlockNotice(const Unk_BlockPtr<Unk_BlockRecord>& spBlock, int nAction, unsigned __int64 n);   // C3: the real signature
extern CString DAT_143ab78e8;
int CompareItems(Unk_Inventory::ItemPtr, Unk_Inventory::ItemPtr);
struct Unk_MeratItemOwner;
bool FUN_1406a5a50(Unk_Inventory::ItemPtr, const Unk_MeratItemOwner*);
#include "ms2/placeholder/clockcriticalsection.h"   // Unk_CriticalSectionLock (was a local lock view)
//
//
//
//
//
struct Unk_InventoryStackIdentity {
    void* unknown[6];
    __int64 owner;
};
MS2_CHECK_SIZE(Unk_InventoryStackIdentity, 0x38); // accessed prefix only, never constructed
MS2_CHECK_OFFSET(Unk_InventoryStackIdentity, owner, 0x30);

// Typed prefixes of the constants manager; it is never constructed here.
struct Unk_InventoryIntSetting { unsigned char prefix[0x50]; unsigned value; unsigned pad; };
MS2_CHECK_SIZE(Unk_InventoryIntSetting, 0x58);
struct Unk_InventoryArraySetting {
    void* unknown0;
    bool initialized;
    unsigned char unknown9[0x47];
    std::vector<int> values;
    void* unknown68; void* unknown70; void* unknown78;
    const std::vector<int>& GetValues();
};
MS2_CHECK_SIZE(Unk_InventoryArraySetting, 0x80);
MS2_CHECK_OFFSET(Unk_InventoryArraySetting, values, 0x50);
struct Unk_InventoryConstants {
    unsigned char unknown0[0x6ee8 /*GMS2 0x74f0*/];
    Unk_InventoryIntSetting value6ee8;
    unsigned char unknown6f40[0x598];
    // the bag size settings, one named field each (the exe switches add constant offsets)
    Unk_InventoryArraySetting bagLimit0;
    Unk_InventoryArraySetting bagLimit1;
    Unk_InventoryArraySetting bagLimit2;
    Unk_InventoryArraySetting bagLimit3;
    Unk_InventoryArraySetting bagLimit4;
    Unk_InventoryArraySetting bagLimit5;
    Unk_InventoryArraySetting bagLimit6;
    Unk_InventoryArraySetting bagLimit7;
    Unk_InventoryArraySetting bagLimit8;
    Unk_InventoryArraySetting bagLimit9;
    Unk_InventoryArraySetting bagLimit10;
    Unk_InventoryArraySetting bagLimit11;
    Unk_InventoryArraySetting bagLimit12;
    Unk_InventoryArraySetting bagLimit13;
    Unk_InventoryArraySetting bagLimit14;
    Unk_InventoryArraySetting bagLimit15;

#ifdef MS2_GMS2
    Unk_InventoryArraySetting bagLimit16;
#endif  // MS2_GMS2
    unsigned char unknown7cd8[0x69e8 /*GMS2 0x66c0*/];
    Unk_InventoryIntSetting autoEquipMinLevel;
    Unk_InventoryIntSetting autoEquipMaxLevel;
};
MS2_CHECK_SIZE(Unk_InventoryConstants, 0xe770); // accessed prefix
MS2_CHECK_OFFSET(Unk_InventoryConstants, bagLimit0, 0x74d8 /*GMS2 0x7ae0*/);
MS2_CHECK_OFFSET(Unk_InventoryConstants, autoEquipMinLevel, 0xe6c0 /*GMS2 0xea20*/);
MS2_CHECK_OFFSET(Unk_InventoryConstants, autoEquipMaxLevel, 0xe718 /*GMS2 0xea78*/);
// C3: was FUN_1401d3200 (= TSingleton<Client::Constants>::GetInstance, GetClientConstants())
void FUN_140d73bc0(int, int, void*, CStringW);
void ShowMessageBox(CStringW, int, void*, CStringW);
void FUN_141275260(int, int, int);
int PlaySystemSound(const CString&, const CString&);
CStringW GetStringCommonByKey(const CStringW&);
void FUN_140710590(COutPacket&);
   // CItemData member (this=rcx, hidden return=rdx)
class Unk_Restrictions* FUN_1409331e0();   // C3: was FUN_1409331e0
extern Unk_Inventory g_143ab2a90;

struct Unk_InventoryUsePacket {
    Unk_InventoryUsePacket();
    ~Unk_InventoryUsePacket();
    __int64 id;
    CStringW argument;
};
MS2_CHECK_SIZE(Unk_InventoryUsePacket, 0x10);
struct Unk_InventoryUnequipPacket {
    Unk_InventoryUnequipPacket();
    __int64 id;
};
MS2_CHECK_SIZE(Unk_InventoryUnequipPacket, 8);
struct Unk_InventoryEquipPacket {
    Unk_InventoryEquipPacket();
    __int64 id;
#ifndef MS2_GMS2
    int slot, mode;
#else   // MS2_GMS2
    CString slot;           // the slot's name ("RH", "CL", ...), not its number
    int mode;
#endif  // !MS2_GMS2
};
MS2_CHECK_SIZE(Unk_InventoryEquipPacket, 0x10 /*GMS2 0x18*/);
// The payload serializers (unit_1401f9eb0): write the payload at p, or set its mode.
void FUN_1401fbc40(unsigned char* p, COutputStream& stream);
void FUN_1401fb910(unsigned char* p, COutputStream& stream);
void FUN_1401fb760(unsigned char* p, COutputStream& stream);
bool FUN_1401fb870(unsigned char* p, int mode);

#ifdef MS2_GMS2
CString GetSlotName(int nType);
#endif  // MS2_GMS2
class CMsgBoxData;
MS2Ptr<CMsgBoxData> CreateMessageBox(int, CStringW, void*, CStringW);
void FUN_140d73c60(MS2Ptr<CMsgBoxData>);
class Unk_InventoryBinding { public: int FUN_140635100(); int FUN_140635120(); };
int FUN_141420a70(class CItem*, class AvatarPC*);   // C3: was FUN_141420a70
#ifndef MS2_GMS2
bool FUN_1406344b0(Unk_Inventory::ItemPtr, const __int64*, ItemUtilTransfer::TOutBindingParam*);
#else   // MS2_GMS2
bool FUN_1406344b0(Unk_Inventory::ItemPtr, const __int64&, ItemUtilTransfer::TOutBindingParam*);
#endif  // !MS2_GMS2
class Unk_InventoryEnchant : public CItemSocket { };
struct Unk_InventoryAccount {
    unsigned char prefix[0xa9c /*GMS2 0x1404*/]; bool flag;
    bool FUN_140a6a0d0();
};
MS2_CHECK_SIZE(Unk_InventoryAccount, 0xa9d); // accessed prefix
MS2_CHECK_OFFSET(Unk_InventoryAccount, flag, 0xa9c);
void* GetGameRule();   // C3: was GetGameRule
extern std::set<unsigned __int64> DAT_143ab2a30;   // ids of the account's characters (uicharacterlistdialog.cpp)
class UIInventoryDialog;
template<class T> T* Unk_BreakDialog(int);   // C3: was Unk_InventoryDialog* FUN_1405344f0 (calls cast back)
class Unk_InventoryStateManager;
class CBlockManager;
class UIItemEventDispatcher;

// @0x140a5c650
bool /*GMS2 inline bool*/ FUN_140a5c650(Unk_Inventory::ItemPtr first, Unk_Inventory::ItemPtr second) {
    if (!first || !second) return false;
    if (first->FUN_140525c60() == 0) return false;
    if (second->FUN_140525c60() == 0) return true;
    return first->FUN_140528910() < second->FUN_140528910();
}
MS2_REPLACE(0x140a5c650, FUN_140a5c650, 315, 0x5B2F0FD5);

// @0x140a5c7a0
Unk_Inventory::Unk_Inventory() : items(10), autoEquipQueue(10), excludedItems(10) {}
// @0x140a5c850
Unk_Inventory::~Unk_Inventory() {}

// MS2-FUNCTIONAL: typed accessors and equivalent control flow produce different temporaries.
// @0x140a5c8e0
void Unk_Inventory::FUN_140a5c8e0() {
    for (int i = 0; i < 15 /*GMS2 17*/; ++i) {
        unsigned count = FUN_140a66510(i);
        slots[i].SetCount(count, -1);
        extraSlots[i] = 0;
    }
    Clear();
}
MS2_REPLACE_METHOD(0x140a5c8e0, Unk_Inventory, FUN_140a5c8e0, 123, 0x1FB5DEC2);
// @0x140a5c970
void Unk_Inventory::Clear() {
    if (Unk_LockGuard guard = lock) {} else {
        ResetAutoEquip();
        items.RemoveAll();
        for (int i = 0; i < 15 /*GMS2 17*/; ++i) {
            unsigned count = FUN_140a66510(i);
            slots[i].RemoveAll();
            slots[i].SetCount(count, -1);
            extraSlots[i] = 0;
        }
    }
}
MS2_REPLACE_METHOD(0x140a5c970, Unk_Inventory, Clear, 224, 0x268914F8);
// @0x140a5ca60
void Unk_Inventory::RemoveItemsInCategory(int category) {
    ItemArray found;
    if (Unk_LockGuard guard = lock) {} else {
        GetItemsInCategory(category, found);
        int count = (int)found.GetCount();
        for (int i = 0; i < count; ++i) {
            ItemPtr item = found[i];
            if (item == nullptr) continue;
            RemoveItem(item->GetItemUid());
        }
    }
}
MS2_REPLACE_METHOD(0x140a5ca60, Unk_Inventory, RemoveItemsInCategory, 282, 0x2AC17190);
// @0x140a5cb80
void Unk_Inventory::SetExtraSlots(int category, int extra) {
    if (category < 0 || category >= 15 /*GMS2 17*/) return;
    ItemArray removed;
    if (Unk_LockGuard guard = lock) {} else {
        ItemArray& bag = slots[category];
        unsigned oldCount = (unsigned)bag.GetCount();
        unsigned newCount = FUN_140a66510(category) + extra;
        if (newCount < oldCount) {
            for (unsigned i = newCount; i < oldCount; ++i) {
                CItem* item = bag[i].get();
                if (item != nullptr) {
                    removed.Add(item);
                    RemoveItem(item->GetItemUid());
                    bag[i] = 0;
                }
            }
        }
        bag.SetCount(newCount, -1);
        extraSlots[category] = extra;
    }
    for (unsigned j = 0; j < removed.GetCount(); ++j) {
        CItem* item = removed[j].get();
        Unk_InventoryListener* listener = GetItemEventDispatcher();
        listener->vfunc_2(item, 0);
    }
}
MS2_REPLACE_METHOD(0x140a5cb80, Unk_Inventory, SetExtraSlots, 555, 0xD641C1CE);

#ifdef MS2_GMS2
__forceinline int FUN_140a66750(int category) {
    if (!CFeatureManager::GetInstance()->IsFeatureEnabled(0x81)) return 48;
    int count = 48;
    Unk_InventoryArraySetting* setting = nullptr;
    switch (category) {
    case 0: setting = &((struct Unk_InventoryConstants*)GetClientConstants())->bagLimit0; break;
    case 1: setting = &((struct Unk_InventoryConstants*)GetClientConstants())->bagLimit1; break;
    case 2: setting = &((struct Unk_InventoryConstants*)GetClientConstants())->bagLimit2; break;
    case 3: setting = &((struct Unk_InventoryConstants*)GetClientConstants())->bagLimit3; break;
    case 4: setting = &((struct Unk_InventoryConstants*)GetClientConstants())->bagLimit5; break;
    case 5: setting = &((struct Unk_InventoryConstants*)GetClientConstants())->bagLimit6; break;
    case 6: setting = &((struct Unk_InventoryConstants*)GetClientConstants())->bagLimit7; break;
    case 7: setting = &((struct Unk_InventoryConstants*)GetClientConstants())->bagLimit11; break;
    case 8: setting = &((struct Unk_InventoryConstants*)GetClientConstants())->bagLimit9; break;
    case 9: setting = &((struct Unk_InventoryConstants*)GetClientConstants())->bagLimit4; break;
    case 10: setting = &((struct Unk_InventoryConstants*)GetClientConstants())->bagLimit8; break;
    case 11: setting = &((struct Unk_InventoryConstants*)GetClientConstants())->bagLimit10; break;
    case 12: setting = &((struct Unk_InventoryConstants*)GetClientConstants())->bagLimit12; break;
    case 13: setting = &((struct Unk_InventoryConstants*)GetClientConstants())->bagLimit13; break;
    case 14: setting = &((struct Unk_InventoryConstants*)GetClientConstants())->bagLimit14; break;
    case 15: setting = &((struct Unk_InventoryConstants*)GetClientConstants())->bagLimit15; break;
    case 16: setting = &((struct Unk_InventoryConstants*)GetClientConstants())->bagLimit16; break;
    default: MS2_ASSERT_AT(2406, 0);
    }
    if (setting != nullptr) {
        const std::vector<int>& values = setting->GetValues();
        if (values.size() > 1) count = values[1];
    }
    return count;
}
#endif  // MS2_GMS2
// @0x140a5cdc0
bool Unk_Inventory::IsExtraSlotsMaxed(unsigned category) {
#ifndef MS2_GMS2
    int maximum = FUN_140a66750(category);
    for (unsigned i = 0; (int)i < 15; ++i)
        if (extraSlots[(int)i] == maximum && category == i) return true;
#else   // MS2_GMS2
    int nCategory = (int)category;
    int maximum = FUN_140a66750(nCategory);
    for (int i = 0; i < 17; ++i)
        if (extraSlots[i] == maximum && nCategory == i) return true;
#endif  // !MS2_GMS2
    return false;
}
MS2_REPLACE_METHOD(0x140a5cdc0, Unk_Inventory, IsExtraSlotsMaxed, 99, 0xEFF4AAF4);

#ifdef MS2_GMS2
// IsExtraSlotsMaxed, expanded in the list of the full tabs.
static __forceinline bool IsExtraSlotsMaxedHere(const int* extraSlots, unsigned category) {
    int maximum = FUN_140a66750(category);
    for (int i = 0; i < 17; ++i)
        if (extraSlots[i] == maximum && (int)category == i) return true;
    return false;
}
#endif  // MS2_GMS2
// @0x140a5ce30
int Unk_Inventory::FUN_140a5ce30(CStringW& names) {
    unsigned count = 0;
    for (size_t i = 0; i < 15 /*GMS2 17*/; ++i) {
#ifndef MS2_GMS2
        if (IsExtraSlotsMaxed((unsigned)i)) {
#else   // MS2_GMS2
        if (IsExtraSlotsMaxedHere(extraSlots, (unsigned)i)) {
#endif  // !MS2_GMS2
            if (count++ > 0) names += L", ";
            names += TSingleton<CStringTable>::GetInstance()->GetInventoryTabName((int)i);
        }
    }
    return count < 15 /*GMS2 17*/;
}
MS2_REPLACE_METHOD(0x140a5ce30, Unk_Inventory, FUN_140a5ce30, 236, 0x77D3BC0E);
// @0x140a5cf30
int Unk_Inventory::GetItemCount(int category) {
    if (category < 0 || category >= 15 /*GMS2 17*/) return 0;
    int count = 0;
    if (Unk_LockGuard guard = lock) {} else {
        for (unsigned i = 0; i < slots[category].GetCount(); ++i) {
            ItemPtr item = slots[category][i];
            if (item == nullptr) continue;
            ++count;
        }
    }
    return count;
}
MS2_REPLACE_METHOD(0x140a5cf30, Unk_Inventory, GetItemCount, 271, 0xF4C9FBF5);
// @0x140a5d050
int Unk_Inventory::GetSlotCount(int category) {
    if (category < 0 || category >= 15 /*GMS2 17*/) return 0;
    int count = 0;
    if (Unk_LockGuard guard = lock) {} else {
        ItemArray& bag = slots[category];
        count = (int)bag.GetCount();
    }
    return count;
}
MS2_REPLACE_METHOD(0x140a5d050, Unk_Inventory, GetSlotCount, 140, 0x437B4833);
// @0x140a5d0f0
unsigned __int64 Unk_Inventory::FUN_140a5d0f0() { return *reinterpret_cast<Common::Constants::Value<unsigned int>*>(&((struct Unk_InventoryConstants*)GetClientConstants())->value6ee8)->Get(); }
MS2_REPLACE_METHOD(0x140a5d0f0, Unk_Inventory, FUN_140a5d0f0, 35, 0xEEBD98E0);
// @0x140a5d120
#ifndef MS2_GMS2
int Unk_Inventory::AddItem(CItem* item) {
    int category = FUN_140a617f0(ItemPtr(item));
    if (category < 0 || category >= 15 /*GMS2 17*/) return 11;
    if (Unk_LockGuard guard = lock) {} else {
        if (items.Lookup(item->GetItemUid()) != nullptr) return 17;
        int slot = item->GetSlot();
        if (slot != -1) {
            int count = (int)slots[category].GetCount();
            if (slot < 0 || slot >= count) return 29;
            if (slots[category][slot].get() != nullptr) return 17;
        } else {
            int newSlot = FindEmptySlot(category);
            if (newSlot == -1) return 13;
            slot = newSlot;
            item->SetSlot(slot);
        }
        items.SetAt(item->GetItemUid(), item);
        slots[category][slot].AssignRaw(item);
    }
    return 0;
}
#else   // MS2_GMS2
int Unk_Inventory::AddItem(CItem* item) {
    int category = FUN_140a617f0(ItemPtr(item));
    if (category < 0 || category >= 17) return 11;
    {
        if (Unk_LockGuard guard = lock) {} else {
            if (items.Lookup(item->GetItemUid()) != nullptr) goto occupied;
            int slot = item->GetSlot();
            if (slot != -1) {
                int count = (int)slots[category].GetCount();
                if (slot < 0 || slot >= count) goto badSlot;
                if (slots[category][slot].get() != nullptr) goto occupied;
            } else {
                int newSlot = FindEmptySlot(category);
                if (newSlot == -1) goto full;
                slot = newSlot;
                item->SetSlot(slot);
            }
            items.SetAt(item->GetItemUid(), item);
            slots[category][slot].AssignRaw(item);
        }
    }
    return 0;
occupied:
    return 17;
badSlot:
    return 29;
full:
    return 13;
}
#endif  // !MS2_GMS2
MS2_REPLACE_METHOD(0x140a5d120, Unk_Inventory, AddItem, 614, 0x2B7971F8);
// @0x140a5d390
void Unk_Inventory::RemoveItem(__int64 id) {
    ItemPtr item;
    if (Unk_LockGuard guard = lock) {} else if (items.Lookup(id, item)) {
        items.RemoveKey(id);
        if (item.get() != nullptr) {
            int category = FUN_140a617f0(item);
            if (category < 0 || category >= 15 /*GMS2 17*/) return;
            ItemArray& bag = slots[category];
            int slot = item->GetSlot();
            if (slot < 0 || slot >= (int)bag.GetCount()) return;
            bag[slot] = 0;
        }
    }
}
MS2_REPLACE_METHOD(0x140a5d390, Unk_Inventory, RemoveItem, 408, 0x3477AB4B);
// @0x140a5d530
void Unk_Inventory::ReplaceItem(CItem* item) {
    if (item == nullptr) return;
    ItemPtr old = FindItemByUid(item->GetItemUid());
    if (old.get() != nullptr) {
        int slot = old->GetSlot();
        int category = FUN_140a617f0(old);
        item->SetSlot(slot);
        items.SetAt(old->GetItemUid(), item);
        slots[category][slot].AssignRaw(item);
    }
}
MS2_REPLACE_METHOD(0x140a5d530, Unk_Inventory, ReplaceItem, 324, 0x1F7F4993);
// @0x140a5d680
Unk_Inventory::ItemPtr Unk_Inventory::FindItemByUid(__int64 id) {
    if (id == 0) return ItemPtr(0);
    ItemPtr item;
    { if (Unk_LockGuard guard = lock) {} else { items.Lookup(id, item); } }
    return item;
}
MS2_REPLACE_METHOD(0x140a5d680, Unk_Inventory, FindItemByUid, 204, 0x4A1D0688);

// @0x140a5d760
Unk_Inventory::ItemPtr Unk_Inventory::FindItemBySkillId(int skill, int ignoreUsability) {
    if (skill == 0) return ItemPtr(0);
    Unk_InventoryPlayer* player = (Unk_InventoryPlayer*)WorldService::GetInstance()->GetLocalPlayer();
    if (player == nullptr) return ItemPtr(0);
    if (Unk_LockGuard guard = lock) {} else {
        for (POSITION pos = items.GetHeadPosition(); pos != nullptr; items.GetNext(pos)) {
            ItemPtr item = items.GetValueAt(pos);
            if (!item) continue;
            int itemSkill = item->GetData()->GetSkillId();
            if (itemSkill == 0 || itemSkill != skill) continue;
            if (item->IsLapenshard() != 0) continue;
            if (ignoreUsability == 0 && player->CanUseItem(item.get()) == 0) continue;
            return item;
        }
    }
    return ItemPtr(0);
}
MS2_REPLACE_METHOD(0x140a5d760, Unk_Inventory, FindItemBySkillId, 555, 0xDC051FD2);
// @0x140a5d9a0
Unk_Inventory::ItemPtr Unk_Inventory::FindItemByFunction(CStringW function, int ignoreUsability) {
    if (function.IsEmpty()) return ItemPtr(0);
    Unk_InventoryPlayer* player = (Unk_InventoryPlayer*)WorldService::GetInstance()->GetLocalPlayer();
    if (player == nullptr) return ItemPtr(0);
    std::vector<ItemPtr> found;
    { if (Unk_LockGuard guard = lock) {} else {
        for (POSITION pos = items.GetHeadPosition(); pos != nullptr; items.GetNext(pos)) {
            ItemPtr item = items.GetValueAt(pos);
            if (!item) continue;
            if (item->GetData()->function.name != function) continue;
            if (ignoreUsability == 0 && player->CanUseItem(item.get()) == 0) continue;
            found.push_back(item);
        }
    } }
    std::sort(found.begin(), found.end(), FUN_140a5c650);
    if (!found.empty()) return found[0];
    return ItemPtr(0);
}
MS2_REPLACE_METHOD(0x140a5d9a0, Unk_Inventory, FindItemByFunction, 755, 0x333AFB3F);
// @0x140a5dca0
Unk_Inventory::ItemPtr Unk_Inventory::FindItemByFunctionAndParameter(CStringW function, CStringW parameter) {
    if (function.IsEmpty()) return ItemPtr(0);
    Unk_InventoryPlayer* player = (Unk_InventoryPlayer*)WorldService::GetInstance()->GetLocalPlayer();
    if (player == nullptr) return ItemPtr(0);
    std::vector<ItemPtr> found;
    { if (Unk_LockGuard guard = lock) {} else {
        for (POSITION pos = items.GetHeadPosition(); pos != nullptr; items.GetNext(pos)) {
            ItemPtr item = items.GetValueAt(pos);
            if (!item) continue;
            if (item->GetData()->function.name != function) continue;
            if (((ItemFunctionArgs*)&item->GetData()->function.parameter)->GetText() != parameter) continue;
            if (player->CanUseItem(item.get()) == 0) continue;
            found.push_back(item);
        }
    } }
    std::sort(found.begin(), found.end(), FUN_140a5c650);
    if (!found.empty()) return found[0];
    return ItemPtr(0);
}
MS2_REPLACE_METHOD(0x140a5dca0, Unk_Inventory, FindItemByFunctionAndParameter, 910, 0xCFFD79FB);
// @0x140a5e040
Unk_Inventory::ItemPtr Unk_Inventory::FindItemByTag(int tag) {
    if (tag == 0) return ItemPtr(0);
    Unk_InventoryPlayer* player = (Unk_InventoryPlayer*)WorldService::GetInstance()->GetLocalPlayer();
    if (player == nullptr) return ItemPtr(0);
    std::vector<ItemPtr> found;
    { if (Unk_LockGuard guard = lock) {} else {
        for (POSITION pos = items.GetHeadPosition(); pos != nullptr; items.GetNext(pos)) {
            ItemPtr item = items.GetValueAt(pos);
            if (item == nullptr) continue;
            if (!item->HasStringTag(tag)) continue;
            if (player->CanUseItem(item.get()) == 0) continue;
            found.push_back(item);
        }
    } }
    std::sort(found.begin(), found.end(), FUN_140a5c650);
    if (found.size() > 0) return found[0];
    return ItemPtr(0);
}
MS2_REPLACE_METHOD(0x140a5e040, Unk_Inventory, FindItemByTag, 656, 0x8F0B4180);
// @0x140a5e2e0
Unk_Inventory::ItemPtr Unk_Inventory::FUN_140a5e2e0(int itemId) {
    if (itemId == 0) return ItemPtr(0);
#ifndef MS2_GMS2
    MS2Ptr<CItemData> data = FUN_14053f870(itemId);
    if (data == nullptr) return ItemPtr(0);
    int category = data.operator->()->FUN_14053fd90();
#else   // MS2_GMS2
    int category = GetItemCategory(itemId);
#endif  // !MS2_GMS2
    if (category < 0 || category >= 15 /*GMS2 17*/) return ItemPtr(0);
    Unk_InventoryPlayer* player = (Unk_InventoryPlayer*)WorldService::GetInstance()->GetLocalPlayer();
    if (player == nullptr) return ItemPtr(0);
    if (Unk_LockGuard guard = lock) {} else {
        ItemArray& bag = slots[category];
        for (unsigned i = 0; i < bag.GetCount(); ++i) {
            ItemPtr item = bag[i];
            if (item == nullptr || item->GetItemId() != itemId) continue;
            if (player->CanUseItem(item.get()) == 0) continue;
            return item;
        }
    }
    return ItemPtr(0);
}
MS2_REPLACE_METHOD(0x140a5e2e0, Unk_Inventory, FUN_140a5e2e0, 721, 0xA7F7BFD5);
// @0x140a5e5c0
Unk_Inventory::ItemPtr Unk_Inventory::FUN_140a5e5c0(int itemId, int rarity) {
    if (itemId == 0) return ItemPtr(0);
    Unk_InventoryPlayer* player = (Unk_InventoryPlayer*)WorldService::GetInstance()->GetLocalPlayer();
    if (player == nullptr) return ItemPtr(0);
#ifndef MS2_GMS2
    MS2Ptr<CItemData> data = FUN_14053f870(itemId);
    if (data == nullptr) return ItemPtr(0);
    int category = data.operator->()->FUN_14053fd90();
#else   // MS2_GMS2
    int category = GetItemCategory(itemId);
#endif  // !MS2_GMS2
    if (category < 0 || category >= 15 /*GMS2 17*/) return ItemPtr(0);
    if (Unk_LockGuard guard = lock) {} else {
        ItemArray& bag = slots[category];
        for (unsigned i = 0; i < bag.GetCount(); ++i) {
            ItemPtr item = bag[i];
            if (item == nullptr || item->GetItemId() != itemId) continue;
            if (item->GetRarity() != rarity) continue;
            if (player->CanUseItem(item.get()) == 0) continue;
            return item;
        }
    }
    return ItemPtr(0);
}
MS2_REPLACE_METHOD(0x140a5e5c0, Unk_Inventory, FUN_140a5e5c0, 758, 0x01CCEAF4);
// @0x140a5e8d0
int Unk_Inventory::FUN_140a5e8d0(int itemId, ATL::CAtlList<ItemPtr>& result, int order) {
    if (itemId == 0) return 0;
#ifndef MS2_GMS2
    MS2Ptr<CItemData> data = FUN_14053f870(itemId);
    if (data == nullptr) return 0;
    int category = data.operator->()->FUN_14053fd90();
#else   // MS2_GMS2
    int category = GetItemCategory(itemId);
#endif  // !MS2_GMS2
    if (category < 0 || category >= 15 /*GMS2 17*/) return 0;
    { if (Unk_LockGuard guard = lock) {} else {
        ItemArray& bag = slots[category];
        for (unsigned i = 0; i < bag.GetCount(); ++i) {
            ItemPtr item = bag[i];
            if (item == nullptr || item->GetItemId() != itemId) continue;
            if (order == 2) result.AddTail(item);
            else if ((unsigned)item->GetCount() < item->GetSlotMax()) result.AddTail(item);
        }
    } }
    if (result.GetCount() > 1) {
        int count = (int)result.GetCount();
        int last = count - 1;
        int first = 0;
        int second = 0;
        for (int i = 0; i < count; ++i) {
            for (int j = 0; j < last; ++j) {
                first = result.GetAt(result.FindIndex(j))->GetCount();
                second = result.GetAt(result.FindIndex(j + 1))->GetCount();
                if (order == 2) {
                    if (first > second) result.SwapElements(result.FindIndex(j), result.FindIndex(j + 1));
                }
                else if (order == 1) {
                    if (first < second) result.SwapElements(result.FindIndex(j), result.FindIndex(j + 1));
                }
            }
        }
    }
    return (int)result.GetCount();
}
MS2_REPLACE_METHOD(0x140a5e8d0, Unk_Inventory, FUN_140a5e8d0, 1024, 0xB1E2B228);
// MS2-FUNCTIONAL: typed accessors and equivalent control flow produce different temporaries.
// @0x140a5ece0
int Unk_Inventory::HasItemCount(int itemId, int count) {
    int have = FUN_140a5f180(itemId, 0);
    return have >= count;
}
MS2_REPLACE_METHOD(0x140a5ece0, Unk_Inventory, HasItemCount, 76, 0xC0C5259E);
// @0x140a5ed40
int Unk_Inventory::FUN_140a5ed40(int itemId, int rarity, int count) {
    int have = FUN_140a5f180(itemId, rarity);
    return have >= count;
}
MS2_REPLACE_METHOD(0x140a5ed40, Unk_Inventory, FUN_140a5ed40, 83, 0x5CCABB8D);
// @0x140a5eda0
int Unk_Inventory::GetItemCountByFilter(const int* filter) {
    if (*filter == 0) return 0;
    Unk_InventoryPlayer* player = (Unk_InventoryPlayer*)WorldService::GetInstance()->GetLocalPlayer();
    if (player == nullptr) return 0;
#ifndef MS2_GMS2
    MS2Ptr<CItemData> data = FUN_14053f870(*filter);
    if (data == nullptr) return 0;
    int category = data.operator->()->FUN_14053fd90();
#else   // MS2_GMS2
    int category = GetItemCategory(*filter);
#endif  // !MS2_GMS2
    if (category < 0 || category >= 15 /*GMS2 17*/) return 0;
    int count = 0;
    if (Unk_LockGuard guard = lock) {} else {
        ItemArray& bag = slots[category];
        for (unsigned i = 0; i < bag.GetCount(); ++i) {
            ItemPtr item = bag[i];
            if (item == nullptr) continue;
            if (item->GetItemId() != *filter) continue;
            if (*(filter + 1) != 0 && item->GetRarity() != *(filter + 1)) continue;
            if (*(filter + 2) != 0 && item->FUN_140528e20()) continue;
            if (player->CanUseItem(item.get()) == 0) continue;
            count += item->GetCount();
        }
    }
    return count;
}
MS2_REPLACE_METHOD(0x140a5eda0, Unk_Inventory, GetItemCountByFilter, 688, 0x152569D1);
// @0x140a5f060
int Unk_Inventory::FUN_140a5f060(__int64 id) {
    if (id == 0) return 0;
    Unk_InventoryPlayer* player = (Unk_InventoryPlayer*)WorldService::GetInstance()->GetLocalPlayer();
    if (player == nullptr) return 0;
    int count = 0;
    if (Unk_LockGuard guard = lock) {} else {
        ItemPtr item = FindItemByUid(id);
        if ((item.get() ? true : false) && player->CanUseItem(item.get()) != 0)
            count += item->vfunc_4();
    }
    return count;
}
MS2_REPLACE_METHOD(0x140a5f060, Unk_Inventory, FUN_140a5f060, 274, 0x5F6FCB45);
// @0x140a5f180
int Unk_Inventory::FUN_140a5f180(int itemId, int rarity) {
    if (itemId == 0) return 0;
    Unk_InventoryPlayer* player = (Unk_InventoryPlayer*)WorldService::GetInstance()->GetLocalPlayer();
    if (player == nullptr) return 0;
#ifndef MS2_GMS2
    MS2Ptr<CItemData> data = FUN_14053f870(itemId);
    if (data == nullptr) return 0;
    int category = data.operator->()->FUN_14053fd90();
#else   // MS2_GMS2
    int category = GetItemCategory(itemId);
#endif  // !MS2_GMS2
    if (category < 0 || category >= 15 /*GMS2 17*/) return 0;
    int count = 0;
    if (Unk_LockGuard guard = lock) {} else {
        ItemArray& bag = slots[category];
        for (unsigned i = 0; i < bag.GetCount(); ++i) {
            ItemPtr item = bag[i];
            if (item == nullptr) continue;
            if (item->GetItemId() != itemId) continue;
            if (rarity != 0 && item->GetRarity() != rarity) continue;
            if (player->CanUseItem(item.get()) == 0) continue;
            count += item->vfunc_4();
        }
    }
    return count;
}
MS2_REPLACE_METHOD(0x140a5f180, Unk_Inventory, FUN_140a5f180, 640, 0xA56DD464);
// @0x140a5f410
int Unk_Inventory::FUN_140a5f410(ItemPtr reference) {
    if (reference == nullptr) return 0;
    int itemId = reference->GetItemId();
    Unk_InventoryPlayer* player = (Unk_InventoryPlayer*)WorldService::GetInstance()->GetLocalPlayer();
    if (player == nullptr) return 0;
#ifndef MS2_GMS2
    MS2Ptr<CItemData> data = FUN_14053f870(itemId);
    if (data == nullptr) return 0;
    int category = data.operator->()->FUN_14053fd90();
#else   // MS2_GMS2
    int category = GetItemCategory(itemId);
#endif  // !MS2_GMS2
    if (category < 0 || category >= 15 /*GMS2 17*/) return 0;
    int count = 0;
    if (Unk_LockGuard guard = lock) {} else {
        ItemArray& bag = slots[category];
        for (unsigned i = 0; i < bag.GetCount(); ++i) {
            ItemPtr item = bag[i];
            if (item == nullptr) continue;
            if (item->GetItemId() != itemId) continue;
            if (item->GetRarity() != reference->GetRarity()) continue;
            if (player->CanUseItem(reference.get()) == 0) continue;
            if (item->FUN_140529640() != reference->FUN_140529640()) continue;
            count += reference->vfunc_4();
        }
    }
    return count;
}
MS2_REPLACE_METHOD(0x140a5f410, Unk_Inventory, FUN_140a5f410, 859, 0x51CE102B);
// @0x140a5f780
int Unk_Inventory::GetItemCountByTag(int tag, int rarity) { return FUN_140a5f7b0(tag, rarity); }
MS2_REPLACE_METHOD(0x140a5f780, Unk_Inventory, GetItemCountByTag, 42, 0x941253E9);
// @0x140a5f7b0
int Unk_Inventory::FUN_140a5f7b0(int tag, int rarity) {
    if (tag == 0) return 0;
    Unk_InventoryPlayer* player = (Unk_InventoryPlayer*)WorldService::GetInstance()->GetLocalPlayer();
    if (player == nullptr) return 0;
    int count = 0;
    if (Unk_LockGuard guard = lock) {} else {
        for (POSITION pos = items.GetHeadPosition(); pos != nullptr; items.GetNext(pos)) {
            ItemPtr item = items.GetValueAt(pos);
            if (item == nullptr) continue;
            if (!item->HasStringTag(tag)) continue;
            if (player->CanUseItem(item.get()) == 0) continue;
            if (rarity != 0 && item->GetRarity() != rarity) continue;
            count += item->vfunc_4();
        }
    }
    return count;
}
MS2_REPLACE_METHOD(0x140a5f7b0, Unk_Inventory, FUN_140a5f7b0, 460, 0x8916FA33);
// @0x140a5f990
int Unk_Inventory::GetItemCountByFunction(CStringW function) {
    int count = 0;
    if (function.IsEmpty()) return count;
    Unk_InventoryPlayer* player = (Unk_InventoryPlayer*)WorldService::GetInstance()->GetLocalPlayer();
    if (player == nullptr) return count;
    if (Unk_LockGuard guard = lock) {} else {
        for (int category = 0; category < 15 /*GMS2 17*/; ++category) {
            for (unsigned i = 0; i < slots[category].GetCount(); ++i) {
                ItemPtr item = slots[category][i];
                if (item == nullptr) continue;
                if (item->GetData()->function.name != function) continue;
                if (player->CanUseItem(item.get()) == 0) continue;
                count += item->GetCount();
            }
        }
    }
    return count;
}
MS2_REPLACE_METHOD(0x140a5f990, Unk_Inventory, GetItemCountByFunction, 558, 0xBBA34D0A);
// MS2-FUNCTIONAL: equivalent nested filters expressed with continue.
// @0x140a5fbd0
int Unk_Inventory::GetItemCountBySkillId(int skill, int includeEquipment) {
    if (skill == 0) return 0;
    Unk_InventoryPlayer* player = (Unk_InventoryPlayer*)WorldService::GetInstance()->GetLocalPlayer();
    if (player == nullptr) return 0;
    int count = 0;
    if (Unk_LockGuard guard = lock) {} else {
        for (int category = 0; category < 15 /*GMS2 17*/; ++category) {
            for (unsigned i = 0; i < slots[category].GetCount(); ++i) {
                ItemPtr item = slots[category][i];
                if (item == nullptr) continue;
#ifndef MS2_GMS2
                int itemSkill = item->GetData()->GetSkillId();
                if (itemSkill == 0 || itemSkill != skill) continue;
                if (includeEquipment == 0) {
                    if (item->GetData()->FUN_14053cbc0()) continue;
                    if (item->IsPetItem() != 0) continue;
                    if (item->GetData()->IsRideItem()) continue;
                }
#else   // MS2_GMS2
                int itemSkill = ((Unk_InventoryItem*)item.get())->GetSkillId();
                if (itemSkill == 0 || itemSkill != skill) continue;
                if (includeEquipment == 0) {
                    if (((Unk_InventoryItem*)item.get())->FUN_140337ce0()) continue;
                    if (((Unk_InventoryItem*)item.get())->FUN_140337ca0()) continue;
                    if (item->IsPetItem() != 0) continue;
                    if (((Unk_InventoryItem*)item.get())->IsRideItem()) continue;
                }
#endif  // !MS2_GMS2
                if (item->IsLapenshard() != 0) continue;
                if (player->CanUseItem(item.get()) == 0) continue;
                count += item->GetCount();
            }
        }
    }
    return count;
}
MS2_REPLACE_METHOD(0x140a5fbd0, Unk_Inventory, GetItemCountBySkillId, 653, 0x115EDCE8);

// MS2-FUNCTIONAL: preserve redundant accessor calls and signed capacity subtraction.
// @0x140a5fe70
int Unk_Inventory::FUN_140a5fe70(int category, ItemPtr reference) {
    if (reference == nullptr) return 0;
    if (category < 0 || category >= 15 /*GMS2 17*/) return 0;
    MS2Ptr<CItemData> data = FUN_14053f870(reference->GetItemId());
    if (!data || data->property.slotMax == 1) return 0;
    int capacity = 0;
    if (Unk_LockGuard guard = lock) {} else {
        ItemArray& bag = slots[category];
        for (unsigned i = 0; i < bag.GetCount(); ++i) {
            ItemPtr item = bag[i];
            if (item == nullptr || item->GetItemId() != reference->GetItemId()) continue;
            if (reference->HasCubeTextureMesh() != 0) {
                if (item->HasCubeTextureMesh() == 0) continue;
                Unk_InventoryStackIdentity* first = ((Unk_InventoryStackIdentity*)reference->GetUgcInfo());
                Unk_InventoryStackIdentity* second = ((Unk_InventoryStackIdentity*)item->GetUgcInfo());
                if (first != nullptr && second != nullptr && first->owner != second->owner) continue;
                capacity += item->GetSlotMax() - item->GetCount() < 0 ? 0 : item->GetSlotMax() - item->GetCount();
            }
            else capacity += item->GetSlotMax() - item->GetCount() < 0 ? 0 : item->GetSlotMax() - item->GetCount();
        }
    }
    return capacity;
}
MS2_REPLACE_METHOD(0x140a5fe70, Unk_Inventory, FUN_140a5fe70, 1023, 0x1F94ED77);
// @0x140a60280
Unk_Inventory::ItemPtr Unk_Inventory::GetItemAt(int category, int slot) {
    ItemPtr item(0);
    if (category < 0 || category >= 15 /*GMS2 17*/) return ItemPtr(0);
    int count = (int)slots[category].GetCount();
    if (slot < 0 || slot >= count) return ItemPtr(0);
    { if (Unk_LockGuard guard = lock) {} else { item = slots[category][slot]; } }
    return item;
}
MS2_REPLACE_METHOD(0x140a60280, Unk_Inventory, GetItemAt, 339, 0x126FE83E);
// @0x140a603e0
int Unk_Inventory::SwapSlots(int category, int from, int to) {
    if (Unk_LockGuard guard = lock) {} else {
        ItemPtr first = GetItemAt(category, from);
        if (first.get() != nullptr) {
            RemoveItem(first->GetItemUid());
            first->SetSlot(to);
        }
        ItemPtr second = GetItemAt(category, to);
        if (second.get() != nullptr) {
            RemoveItem(second->GetItemUid());
            second->SetSlot(from);
        }
        if (first.get() != nullptr) AddItem(first.get());
        if (second.get() != nullptr) AddItem(second.get());
    }
    return 1;
}
MS2_REPLACE_METHOD(0x140a603e0, Unk_Inventory, SwapSlots, 377, 0x816338B7);
// @0x140a60560
int Unk_Inventory::FUN_140a60560(int category, int slot, ItemPtr item) {
    if (item == nullptr) return 0;
    if (category < 0 || category >= 15 /*GMS2 17*/) return 0;
    if (item->GetSlot() == slot) return 1;
    if (Unk_LockGuard guard = lock) {} else {
        ItemArray& bag = slots[category];
        // The original tests slot <= count here, despite the unusual direction.
        if (slot < 0 || (int)bag.GetCount() >= slot) return 0;
        ItemPtr previous = bag[slot];
        if (previous.get() != nullptr) return 0;
        slots[category][slot] = item;
        item->SetSlot(slot);
    }
    return 1;
}
MS2_REPLACE_METHOD(0x140a60560, Unk_Inventory, FUN_140a60560, 550, 0xD1B23BF4);
// @0x140a60790
void Unk_Inventory::GetAllItems(ItemArray& result) {
    if (Unk_LockGuard guard = lock) {} else {
        for (POSITION pos = items.GetHeadPosition(); pos != nullptr; items.GetNext(pos)) {
            ItemPtr item = items.GetValueAt(pos);
            if (item == nullptr) continue;
            result.Add(item);
        }
    }
}
MS2_REPLACE_METHOD(0x140a60790, Unk_Inventory, GetAllItems, 225, 0x3B659717);
// @0x140a60880
void Unk_Inventory::GetItemsInCategory(int category, ItemArray& result) {
    if (category < 0 || category >= 15 /*GMS2 17*/) return;
    if (Unk_LockGuard guard = lock) {} else {
        for (unsigned i = 0; i < slots[category].GetCount(); ++i) {
            ItemPtr item = slots[category][i];
            if (item == nullptr) continue;
            result.Add(item);
        }
    }
}
MS2_REPLACE_METHOD(0x140a60880, Unk_Inventory, GetItemsInCategory, 268, 0xE3D94D0C);
// @0x140a609a0
void Unk_Inventory::GetItemUidsInCategory(int category, ATL::CAtlArray<unsigned __int64>& result) {
    if (category < 0 || category >= 15 /*GMS2 17*/) return;
    if (Unk_LockGuard guard = lock) {} else {
        for (unsigned i = 0; i < slots[category].GetCount(); ++i) {
            ItemPtr item = slots[category][i];
            if (item == nullptr) continue;
            result.Add(item->GetItemUid());
        }
    }
}
MS2_REPLACE_METHOD(0x140a609a0, Unk_Inventory, GetItemUidsInCategory, 284, 0x2A368F4F);
// @0x140a60ad0
int Unk_Inventory::HasItemOfType(int type) {
    Unk_CriticalSectionLock guard(lock, 1);
    for (POSITION pos = items.GetHeadPosition(); pos != nullptr; items.GetNext(pos)) {
        ItemPtr item = items.GetValueAt(pos);
        if (item == nullptr) continue;
        if (item->GetData()->GetType() != type) continue;
        if (!item->FUN_140528980()) continue;
        return 1;
    }
    return 0;
}
MS2_REPLACE_METHOD(0x140a60ad0, Unk_Inventory, HasItemOfType, 321, 0x274281EB);
// @0x140a60c20
int Unk_Inventory::FUN_140a60c20(int type) {
    Unk_CriticalSectionLock guard(lock, 1);
    int count = 0;
    for (POSITION pos = items.GetHeadPosition(); pos != nullptr; items.GetNext(pos)) {
        ItemPtr item = items.GetValueAt(pos);
        if (item == nullptr) continue;
        if (type != 0 && item->GetData()->GetType() != type) continue;
        if (!item->FUN_140528980()) continue;
        ++count;
    }
    return count;
}
MS2_REPLACE_METHOD(0x140a60c20, Unk_Inventory, FUN_140a60c20, 326, 0x43BB48CE);
// @0x140a60d70
int Unk_Inventory::HasItemWithIconCode(int type) {
    Unk_CriticalSectionLock guard(lock, 1);
    for (POSITION pos = items.GetHeadPosition(); pos != nullptr; items.GetNext(pos)) {
        ItemPtr item = items.GetValueAt(pos);
        if (item == nullptr) continue;
        if (item->GetIconCode() != type) continue;
        if (!item->FUN_140528980()) continue;
        return 1;
    }
    return 0;
}
MS2_REPLACE_METHOD(0x140a60d70, Unk_Inventory, HasItemWithIconCode, 313, 0x04FAC3B5);
// @0x140a60ec0
int Unk_Inventory::HasItemWithTag(int tag) {
    Unk_CriticalSectionLock guard(lock, 1);
    for (POSITION pos = items.GetHeadPosition(); pos != nullptr; items.GetNext(pos)) {
        ItemPtr item = items.GetValueAt(pos);
        if (item == nullptr) continue;
        if (!item->HasStringTag(tag)) continue;
        if (!item->FUN_140528980()) continue;
        return 1;
    }
    return 0;
}
MS2_REPLACE_METHOD(0x140a60ec0, Unk_Inventory, HasItemWithTag, 318, 0x729C8B6E);
// @0x140a61010
void Unk_Inventory::FUN_140a61010(int category, const __int64* filter, ItemArray& result) {
    if (category < 0 || category >= 15 /*GMS2 17*/ || *filter == 0) return;
    if (Unk_LockGuard guard = lock) {} else {
        for (unsigned i = 0; i < slots[category].GetCount(); ++i) {
            ItemPtr item = slots[category][i];
            if (item == nullptr) continue;
            if (FUN_1406a5a50(item, reinterpret_cast<const Unk_MeratItemOwner*>(filter))) result.Add(item);
        }
    }
}
MS2_REPLACE_METHOD(0x140a61010, Unk_Inventory, FUN_140a61010, 373, 0xDE25A3BB);
// @0x140a61190
int Unk_Inventory::FindEmptySlot(int category) {
    if (category < 0 || category >= 15 /*GMS2 17*/) return -1;
    if (Unk_LockGuard guard = lock) {} else {
        for (unsigned i = 0; i < slots[category].GetCount(); ++i) {
            ItemPtr item = slots[category][i];
            if (item == nullptr) return i;
        }
    }
    return -1;
}
MS2_REPLACE_METHOD(0x140a61190, Unk_Inventory, FindEmptySlot, 280, 0xC58578CC);
// @0x140a612b0
int Unk_Inventory::FUN_140a612b0(int category, ItemPtr item, int quantity) {
    if (item == nullptr) return 0;
    if (category == -1) category = FUN_140a617f0(item);
    bool bHasItem;
    if (item.get() != nullptr) bHasItem = true;
    else bHasItem = false;
    if (bHasItem && item->GetSlotMax() > 1) {
        int nFree = FUN_140a5fe70(category, item);
        if (nFree >= quantity) return 0;
    }
    return FindEmptySlot(category);
}
MS2_REPLACE_METHOD(0x140a612b0, Unk_Inventory, FUN_140a612b0, 375, 0x959966DC);
// @0x140a61430
int Unk_Inventory::FUN_140a61430(int category) {
    if (category < 0 || category >= 15 /*GMS2 17*/) return 0;
    if (Unk_LockGuard guard = lock) {} else {
        unsigned count = (unsigned)slots[category].GetCount();
        unsigned /*GMS2 int*/ half = count >> 1;
        int last = count - 1;
        for (int i = 0; i < (int)half; ++i) {
            ItemPtr item = slots[category][last - i];
            if (item == nullptr) return 1;
            item = slots[category][i];
            if (item == nullptr) return 1;
        }
    }
    return 0;
}
MS2_REPLACE_METHOD(0x140a61430, Unk_Inventory, FUN_140a61430, 406, 0x33AA553B);
// @0x140a615d0
int Unk_Inventory::GetEmptySlotCount(int category) {
    if (category < 0 || category >= 15 /*GMS2 17*/) return 0;
    int count = 0;
    if (Unk_LockGuard guard = lock) {} else {
        for (unsigned i = 0; i < slots[category].GetCount(); ++i) {
            ItemPtr item = slots[category][i];
            if (item == nullptr) ++count;
        }
    }
    return count;
}
MS2_REPLACE_METHOD(0x140a615d0, Unk_Inventory, GetEmptySlotCount, 259, 0x5A865E94);
// @0x140a616e0
int Unk_Inventory::FUN_140a616e0() {
    int count = 0;
    if (Unk_LockGuard guard = lock) {} else {
        for (POSITION pos = items.GetHeadPosition(); pos != nullptr; items.GetNext(pos)) {
            ItemPtr item = items.GetValueAt(pos);
            if ((item.get() ? true : false) && item->IsNew() != 0) ++count;
        }
    }
    return count;
}
MS2_REPLACE_METHOD(0x140a616e0, Unk_Inventory, FUN_140a616e0, 256, 0x3E4DADBF);
// @0x140a617f0
int Unk_Inventory::FUN_140a617f0(ItemPtr item) {
    return FUN_140a61870(MS2Ptr<CItemData>(item->GetData()));
}
MS2_REPLACE_METHOD(0x140a617f0, Unk_Inventory, FUN_140a617f0, 107, 0xFDCE65E4);
// @0x140a61870
int Unk_Inventory::FUN_140a61870(MS2Ptr<CItemData> data) {
    int type;
    if (data.get() != nullptr)
        type = data.operator->()->FUN_14053fd90();
    else
        type = 7;
    return type;
}

// MS2-FUNCTIONAL: equivalent adjacent-item comparison loop.
// @0x140a618e0
int Unk_Inventory::NeedsSort(int category) {
    if (category < 0 || category >= 15 /*GMS2 17*/) return 0;
    ItemPtr first(0), second(0);
    int compare = 0;
#ifndef MS2_GMS2
    if (Unk_LockGuard guard = lock) {} else {
        if (HasMergeableStacks(category) != 0) return 1;
        for (unsigned i = 1; i < slots[category].GetCount(); ++i) {
            first = slots[category][i - 1];
            second = slots[category][i];
            compare = CompareItems(first, second);
            if (compare == 1) return 1;
        }
    }
    return 0;
#else   // MS2_GMS2
    {
        if (Unk_LockGuard guard = lock) {} else {
            if (HasMergeableStacks(category) != 0) goto merge;
            for (unsigned i = 1; i < slots[category].GetCount(); ++i) {
                first = slots[category][i - 1];
                second = slots[category][i];
                compare = CompareItems(first, second);
                if (compare == 1) goto sort;
            }
        }
    }
    return 0;
merge:
    return 1;
sort:
    return 1;
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x140a618e0, Unk_Inventory, NeedsSort, 594, 0x5762F162);
// MS2-FUNCTIONAL: typed item metadata; original routine intentionally takes no lock.
// @0x140a61b40
int Unk_Inventory::HasMergeableStacks(int category) {
    if (category < 0 || category >= 15 /*GMS2 17*/) return 0;
    ItemPtr item(0);
    MS2Ptr<CItemData> data(0);
    unsigned limit = 0;
    ATL::CAtlMap<int, unsigned> seen;
    for (unsigned i = 0; i < slots[category].GetCount(); ++i) {
        item = slots[category][i];
        if (item == nullptr) continue;
        data.AssignRaw(item->GetData());
        if (data == nullptr) continue;
        if (!data->IsStackable()) continue;
        limit = data->property.slotMax;
        if ((unsigned)item->GetCount() < limit) {
            unsigned previous;
            if (seen.Lookup(item->GetItemId(), previous)) return 1;
            else seen.SetAt(item->GetItemId(), i);
        }
    }
    return 0;
}
MS2_REPLACE_METHOD(0x140a61b40, Unk_Inventory, HasMergeableStacks, 614, 0xF20A9A12);


#ifdef MS2_GMS2
template <class T1>
__forceinline void Unk_InvNotice(int nStringId, const T1& arg)
{
    const typename fmt::internal::ArgArray<1>::Type values = {fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(arg)};
    FUN_141275460(nStringId, 1, 1, fmt::ArgList(fmt::internal::make_type(arg), values));
}
inline bool Unk_InSurvivalField() { return WorldService::GetInstance()->GetFieldData()->IsSurvivalField(); }
// In a survival field the equipment, summon, gem and badge tabs are closed for all items without the tag.
// @gms 0x140333820 ?FUN_140a661e0@Unk_Inventory@@QEAAHPEAVCItem@@@Z
int Unk_Inventory::FUN_140a661e0(CItem* item) {
    if (!Unk_InSurvivalField())
        return 1;
    if (item->HasStringTag(0x7e) != true) {
        unsigned tab = g_143ab2a90.FUN_140a617f0(ItemPtr(item));
        switch (tab) {
        case 0: case 2: case 7: case 11:
            Unk_InvNotice(0x72, TSingleton<CStringTable>::GetInstance()->GetInventoryTabName((int)tab));
            return 0;
        }
    }
    return 1;
}
#endif  // MS2_GMS2

#ifdef MS2_GMS2
int Unk_Inventory::FUN_140a655b0(CItem* item) {
    if (item == nullptr) return 0;
    Unk_InventoryPlayer* player = (Unk_InventoryPlayer*)WorldService::GetInstance()->GetLocalPlayer();
    if (player == nullptr) return 0;
    MS2Ptr<CItemData> data(item->GetData());
    if (!data) return 0;
    if (player->IsDead() != 0) { FUN_140d73bc0(66, 0, nullptr, L""); return 0; }
    if (FUN_140a61430(FUN_140a617f0(ItemPtr(item))) == 0) {
        FUN_141275260(67, 1, 1);
        PlaySystemSound(DAT_143ab78e8, "");
        return 0;
    }
    return 1;
}
#endif  // MS2_GMS2
// @0x140a61db0
int Unk_Inventory::RequestUseItem(__int64 id, const CStringW& argument) {
    ItemPtr item = g_143ab2a90.FindItemByUid(id);
    if (!item) return 0;
    int checkState = 1;
    CStringW function = item->GetData()->function.name;
    if ((function == L"OpenItemBox") || (function == L"OpenItemBoxLullu") ||
        (function == L"OpenItemBoxLulluSimple")) checkState = 0;
    if (checkState != 0) {
        Unk_InventoryPlayer* player = (Unk_InventoryPlayer*)WorldService::GetInstance()->GetLocalPlayer();
        if (player == nullptr) return 0;
        if (player->IsDead() != 0) { FUN_140d73bc0(66, 0, nullptr, L""); return 0; }
    }
    if (FUN_140a65e30(item.get()) != 0) return 0;
    Unk_InventoryUsePacket payload;
    payload.id = item->GetItemUid();
    payload.argument = argument;
    COutPacket packet(static_cast<int>(SendOp::RequestItemUse), 0);
    FUN_1401fbc40(reinterpret_cast<unsigned char*>(&payload), packet);
    FUN_140710590(packet);
    {
        MS2Ptr<CItemData> data(item->GetData());
        if (data.get() != nullptr)
            TSingleton<CEffectService>::GetInstance()->FUN_1411a5110("ms2sound/sound/item", reinterpret_cast<CItemData*>(data.operator->())->GetMaterialSoundName /*GMS2 GetMaterialDropSoundName*/(), "", 0, 0, 1.0f, 0);
    }
    return 1;
}
MS2_REPLACE_METHOD(0x140a61db0, Unk_Inventory, RequestUseItem, 1024, 0x39622B75);
// @0x140a621c0
int Unk_Inventory::FUN_140a621c0(__int64 id, int slot, int mode) {
    ItemPtr item = g_143ab2a90.FindItemByUid(id);
    if (!item) return 0;
    return RequestEquipItem(item.get(), slot, mode, 0);
}
MS2_REPLACE_METHOD(0x140a621c0, Unk_Inventory, FUN_140a621c0, 161, 0x7EC969E0);
// @0x140a62270
int Unk_Inventory::RequestEquipItem(CItem* item, int slot, int mode, int skipBinding) {
    if (((class CGuideManager*)FUN_1409331e0())->IsRestricted(4) != 0) { FUN_141275260(2185, 1, 1); return 0; }
    if (item == nullptr) return 0;
    Unk_InventoryPlayer* player = (Unk_InventoryPlayer*)WorldService::GetInstance()->GetLocalPlayer();
    if (player == nullptr) return 0;
    if (player->IsDead() != 0) { FUN_140d73bc0(66, 0, nullptr, L""); return 0; }
    if (FUN_140a65e30(item) != 0) return 0;
    int selected = slot == 0 /*GMS2 20*/ ? FUN_141420a70(item, (class AvatarPC*)(player)) : slot;
    if (CanEquipItem(item, selected, mode) == 0) return 0;
    if (skipBinding == 0) {
        if (((CItemTransfer*)item->GetTransfer())->HasBindingRule() != 0 && ((CItemTransfer*)item->GetTransfer())->HasBinding() == 0) {
            CStringW prompt = FUN_14028dfa0<CStringW>(L"s_msg_transfer_bind_when_equip", player->vfunc_77());
            MS2Ptr<CMsgBoxData> box = CreateMessageBox(17, prompt, nullptr, s_useBindEquipItem);
            if (box.get() != nullptr) {
                box->Append<unsigned>(slot);
                box->Append<unsigned>(mode);
                box->SetItemUid(item->GetItemUid());
                box->SetItemEntry(ItemPtr(item), item->FUN_140527b10(), 1, 0, -1, -1, 1);
                box->SetButtonLabelIds(1143, 1144, 0);
                FUN_140d73c60(box);
                return 1;
            }
        }
    }
    if (g_143ab2a90.FUN_140a661e0(item) == 0) return 0;
    Unk_InventoryEquipPacket payload;
    payload.id = item->GetItemUid();
#ifndef MS2_GMS2
    payload.slot = selected;
#else   // MS2_GMS2
    payload.slot = GetSlotName(selected);
#endif  // !MS2_GMS2
    FUN_1401fb870(reinterpret_cast<unsigned char*>(&payload), mode);
    COutPacket packet(static_cast<int>(SendOp::ItemEquip), 0);
    packet.Encode1(0);
    FUN_1401fb760(reinterpret_cast<unsigned char*>(&payload), packet);
    FUN_140710590(packet);
    {
        MS2Ptr<CItemData> data(item->GetData());
        if (data.get() != nullptr)
            TSingleton<CEffectService>::GetInstance()->FUN_1411a5110("ms2sound/sound/item", reinterpret_cast<CItemData*>(data.operator->())->GetMaterialSoundName /*GMS2 GetMaterialDropSoundName*/(), "", 0, 0, 1.0f, 0);
    }
    return 1;
}
MS2_REPLACE_METHOD(0x140a62270, Unk_Inventory, RequestEquipItem, 1692, 0x65CDD949);
// @0x140a62920
int Unk_Inventory::RequestUnequipItem(__int64 id) {
    if (((class CGuideManager*)FUN_1409331e0())->IsRestricted(5) != 0) { FUN_141275260(2185, 1, 1); return 0; }
    Unk_InventoryPlayer* player = (Unk_InventoryPlayer*)WorldService::GetInstance()->GetLocalPlayer();
    if (player == nullptr) return 1;
    if (player->IsDead() != 0) { FUN_140d73bc0(66, 0, nullptr, L""); return 0; }
    ItemPtr item = player->FUN_141655b80(id);
    if (!item) return 1;
    if (item->HasAnyEquipSlotOf() != 0) { FUN_140d73bc0(207, 0, nullptr, L""); return 0; }
    if (FUN_140a655b0(item.get()) == 0) return 0;
    Unk_InventoryUnequipPacket payload;
    payload.id = id;
    COutPacket packet(static_cast<int>(SendOp::ItemEquip), 0);
    packet.Encode1(1);
    FUN_1401fb910(reinterpret_cast<unsigned char*>(&payload), packet);
    FUN_140710590(packet);
    {
        MS2Ptr<CItemData> data(item->GetData());
        if (data.get() != nullptr)
            TSingleton<CEffectService>::GetInstance()->FUN_1411a5110("ms2sound/sound/item", reinterpret_cast<CItemData*>(data.operator->())->GetMaterialSoundName /*GMS2 GetMaterialDropSoundName*/(), "", 0, 0, 1.0f, 0);
    }
    return 1;
}
MS2_REPLACE_METHOD(0x140a62920, Unk_Inventory, RequestUnequipItem, 908, 0x22CFDA56);
// @0x140a62cc0
void Unk_Inventory::SendRequestItemInventory(int category) {
    COutPacket packet(static_cast<int>(SendOp::RequestItemInventory), 0);
    packet.Encode1(9 /*GMS2 0xb*/);
    packet.Encode1(category);
    FUN_140710590(packet);
}
MS2_REPLACE_METHOD(0x140a62cc0, Unk_Inventory, SendRequestItemInventory, 94, 0x4BFCB7B4);
// @0x140a62d30
unsigned Unk_Inventory::FUN_140a62d30(int skill) {
    Unk_InventoryPlayer* player = (Unk_InventoryPlayer*)WorldService::GetInstance()->GetLocalPlayer();
    if (!player) return 0;
    ItemPtr item = FindItemBySkillId(skill, 0);
    if (item.IsNull()) return 0;
    if (((class CGuideManager*)FUN_1409331e0())->IsRestricted(8)) { FUN_141275260(2184, 1, 1); return 0; }
#ifndef MS2_GMS2
    if (item->GetData()->FUN_14053d270() ||
        item->GetData()->IsSkillItem() ||
#else   // MS2_GMS2
    if (((Unk_InventoryItem*)item.get())->IsRemakeSkillItem() ||
        ((Unk_InventoryItem*)item.get())->IsSkillItem() ||
#endif  // !MS2_GMS2
        item->GetData()->IsRideItem()) {
        MS2Ptr<SkillLevelData> data = reinterpret_cast<SkillDataTable*>(TSingleton<SkillDataTableCli>::GetInstance())->GetSkillLevelData(skill, 1);
        if (data == 0) return 0;
#ifndef MS2_GMS2
        Unk_InventorySkillRequest request(skill, 1);
        request.remap = data.operator->()->HasSequenceName();
        request.item = item->GetItemUid();
        MS2Ptr<CSkillRecord> record = player->GetSkillSystem()->CreateSkillRecord(request);
        if (record == 0) return 0;
        return player->vfunc_102(record);
#else   // MS2_GMS2
        int remap = data.operator->()->HasSequenceName() != 0;
        MS2Ptr<CSkillRecord> record = player->GetSkillSystem()->CreateSkillRecord(FUN_140463cb0(skill), 0, remap, 1, 0);
        if (record == 0) return 0;
        record->m_n1b8 = item->GetItemUid();
        return player->vfunc_102(record, remap);
#endif  // !MS2_GMS2
    }
    return 0;
}
MS2_REPLACE_METHOD(0x140a62d30, Unk_Inventory, FUN_140a62d30, 702, 0xBAB5FC29);
// MS2-FUNCTIONAL: typed skill request and owned skill pointer; equivalent early returns.
// @0x140a63000
unsigned Unk_Inventory::FUN_140a63000(int itemId) {
    MS2Ptr<CItemData> metadata = FUN_14053f870(itemId);
    if (metadata == 0) return 0;
    Unk_InventoryPlayer* player = (Unk_InventoryPlayer*)WorldService::GetInstance()->GetLocalPlayer();
    if (!player) return 0;
    ItemPtr item = FUN_140a5e2e0(itemId);
    if (item == 0) return 0;
    if (((class CGuideManager*)FUN_1409331e0())->IsRestricted(8)) { FUN_141275260(2184, 1, 1); return 0; }
#ifndef MS2_GMS2
    if (item->GetData()->FUN_14053d270()) {
#else   // MS2_GMS2
    if (((Unk_InventoryItem*)item.get())->IsRemakeSkillItem() || ((Unk_InventoryItem*)item.get())->IsSkillItem()) {
#endif  // !MS2_GMS2
#ifndef MS2_GMS2
        MS2Ptr<SkillLevelData> data = reinterpret_cast<SkillDataTable*>(TSingleton<SkillDataTableCli>::GetInstance())->GetSkillLevelData(metadata->GetSkillId(), 1);
#else   // MS2_GMS2
        MS2Ptr<SkillLevelData> data = reinterpret_cast<SkillDataTable*>(TSingleton<SkillDataTableCli>::GetInstance())->GetSkillLevelData(metadata->skill.skillId, 1);
#endif  // !MS2_GMS2
        if (data == 0) return 0;
#ifndef MS2_GMS2
        Unk_InventorySkillRequest request(metadata->GetSkillId(), 1);
        request.remap = data.operator->()->HasSequenceName();
        request.itemUse = true;
        request.item = item->GetItemUid();
        MS2Ptr<CSkillRecord> record = player->GetSkillSystem()->CreateSkillRecord(request);
        if (record == 0) return 0;
        return player->vfunc_102(record);
#else   // MS2_GMS2
        int remap = data.operator->()->HasSequenceName() != 0;
        MS2Ptr<CSkillRecord> record = player->GetSkillSystem()->CreateSkillRecord(FUN_140463cb0(metadata->skill.skillId), 0, remap, 1, 0, true);
        if (record == 0) return 0;
        record->m_n1b8 = item->GetItemUid();
        return player->vfunc_102(record, remap);
#endif  // !MS2_GMS2
    }
    return 0;
}
MS2_REPLACE_METHOD(0x140a63000, Unk_Inventory, FUN_140a63000, 857, 0x12C5EF21);
// MS2-FUNCTIONAL: typed skill request and owned skill pointer; equivalent early returns.
// @0x140a63360
unsigned Unk_Inventory::FUN_140a63360(int skill) {
    Unk_InventoryPlayer* player = (Unk_InventoryPlayer*)WorldService::GetInstance()->GetLocalPlayer();
    if (!player) return 0;
    ItemPtr item = FindItemBySkillId(skill, 0);
    if (item == 0) return 0;
    if (((class CGuideManager*)FUN_1409331e0())->IsRestricted(8)) { FUN_141275260(2184, 1, 1); return 0; }
#ifndef MS2_GMS2
    if (item->GetData()->FUN_14053d270()) {
#else   // MS2_GMS2
    if (((Unk_InventoryItem*)item.get())->IsRemakeSkillItem() || ((Unk_InventoryItem*)item.get())->IsSkillItem()) {
#endif  // !MS2_GMS2
        MS2Ptr<SkillLevelData> data = reinterpret_cast<SkillDataTable*>(TSingleton<SkillDataTableCli>::GetInstance())->GetSkillLevelData(skill, 1);
        if (data == 0) return 0;
#ifndef MS2_GMS2
        Unk_InventorySkillRequest request(skill, 1);
        request.remap = data.operator->()->HasSequenceName();
        request.item = item->GetItemUid();
        request.itemUse = true;
        MS2Ptr<CSkillRecord> record = player->GetSkillSystem()->CreateSkillRecord(request);
        if (record == 0) return 0;
        return player->vfunc_102(record);
#else   // MS2_GMS2
        int remap = data.operator->()->HasSequenceName() != 0;
        MS2Ptr<CSkillRecord> record = player->GetSkillSystem()->CreateSkillRecord(FUN_140463cb0(skill), 0, remap, 1, 0, true);
        if (record == 0) return 0;
        record->m_n1b8 = item->GetItemUid();
        return player->vfunc_102(record, remap);
#endif  // !MS2_GMS2
    }
    return 0;
}
MS2_REPLACE_METHOD(0x140a63360, Unk_Inventory, FUN_140a63360, 646, 0xC31C5C98);
// MS2-FUNCTIONAL: preserve initial lookup before player skill/level adjustment and owned call arguments.
// @0x140a635f0
unsigned Unk_Inventory::FUN_140a635f0(CItem* item) {
    if (!item) return 0;
    Unk_InventoryPlayer* player = (Unk_InventoryPlayer*)WorldService::GetInstance()->GetLocalPlayer();
    if (!player) return 0;
    if (((class CGuideManager*)FUN_1409331e0())->IsRestricted(8)) { FUN_141275260(2184, 1, 1); return 0; }
#ifndef MS2_GMS2
    if (item->GetData()->FUN_14053d270() || item->GetData()->IsSkillItem() ||
        item->GetData()->IsRideItem()) {
        int skill = FUN_141769320(MS2Ptr<CItemData>(item->GetData()));
        unsigned short level = 1;
#else   // MS2_GMS2
    int skill = ((Unk_InventoryItem*)item)->GetSkillId();
    if (((Unk_InventoryItem*)item)->IsRemakeSkillItem() || ((Unk_InventoryItem*)item)->IsSkillItem() ||
        ((Unk_InventoryItem*)item)->IsRideItem()) {
        unsigned short level = 1;
        if (item->IsLapenshard()) level = ((Unk_InventoryItem*)item)->GetSkillLevel();
#endif  // !MS2_GMS2
        MS2Ptr<SkillLevelData> data = reinterpret_cast<SkillDataTable*>(TSingleton<SkillDataTableCli>::GetInstance())->GetSkillLevelData(skill, level /*GMS2 1*/);
        if (data == 0) return 0;
        player->FUN_141526c80(skill, level);
#ifndef MS2_GMS2
        Unk_InventorySkillRequest request(skill, 1);
        request.level = level;
        request.remap = data.operator->()->HasSequenceName();
        request.item = item->GetItemUid();
        MS2Ptr<CSkillRecord> record = player->GetSkillSystem()->CreateSkillRecord(request);
        if (record == 0) return 0;
        return player->vfunc_102(record);
#else   // MS2_GMS2
        int remap = data.operator->()->HasSequenceName() != 0;
        unsigned short stoneLevel = 0;
        if (item->IsLapenshard()) stoneLevel = level;
        MS2Ptr<CSkillRecord> record = player->GetSkillSystem()->CreateSkillRecord(FUN_140463cb0(skill), stoneLevel, remap, 1, 0);
        if (record == 0) return 0;
        record->m_n1b8 = item->GetItemUid();
        return player->vfunc_102(record, remap);
#endif  // !MS2_GMS2
    }
    return 0;
}
MS2_REPLACE_METHOD(0x140a635f0, Unk_Inventory, FUN_140a635f0, 650, 0x3575D5E0);
// @0x140a63880
int Unk_Inventory::FUN_140a63880(CItem* item, const CStringW& argument) {
#ifndef MS2_GMS2
    if (!(item != nullptr && item->GetData() != nullptr))
        return 0;
    if (item->GetData()->HasFunction())
#else   // MS2_GMS2
    if (item == nullptr) return 0;
    if (HasFunctionItemId(item->GetItemId()))
#endif  // !MS2_GMS2
        return RequestUseItem(item->GetItemUid(), argument);
    return 0;
}
MS2_REPLACE_METHOD(0x140a63880, Unk_Inventory, FUN_140a63880, 108, 0x9F2455BA);
// @0x140a63900
int Unk_Inventory::FUN_140a63900(CItem* item, int mode) {
    if (item == nullptr) return 0;
    return CanEquipItem(item, ((int)item->FUN_140527a20()), mode);
}
MS2_REPLACE_METHOD(0x140a63900, Unk_Inventory, FUN_140a63900, 69, 0xD5A0FEBB);
// @0x140a63950
int Unk_Inventory::CanEquipItem(CItem* item, int slot, int mode) {
    if (item == nullptr) return 0;
    Unk_InventoryPlayer* player = (Unk_InventoryPlayer*)WorldService::GetInstance()->GetLocalPlayer();
    if (player == nullptr) return 0;
    MS2Ptr<CItemData> data(item->GetData());
    if (!data) return 0;
    if (!data.get()->FUN_14053c710()) return 0;
    bool codi = CFeatureManager::GetInstance()->IsFeatureEnabled(0x8e);
    if (mode == 2) {
        if (!codi || !data.get()->HasSkinType()) {
            ShowMessageBox(GetStringCommonByKey(L"s_item_err_Invalid_slot_codi"), 0, nullptr, L"");
            return 0;
        }
    } else if (mode == 1) {
        if (!data.get()->HasSkinType()) { FUN_140d73bc0(0xd3, 0, nullptr, L""); return 0; }
    }
    int mask = player->GetGender();
    if (mode == 2 || data.get()->HasSkinType /*GMS2 IsSkin*/()) {
        if (data.get()->FUN_14053d2f0()) {
            bool codiMode = mode == 2;
            int result = reinterpret_cast<PC*>(player)->vfunc_132(item, slot, codiMode);
            if (item->FUN_140525e50(mask, result) == 0) { FUN_140d73bc0(0xd2, 0, nullptr, L""); return 0; }
        }
    } else {
        int type = data.get()->GetEquipSubtype();
        if (data.get()->FUN_14053d460()) {
            // Two-slot item: the worn head (5) and top (4) items must both accept it, codi slots too.
            MS2Ptr<CEquipItem> head = player->GetEquipItemLayer1(5);
            bool headWorn = (head.get() ? true : false) && (head->GetItem().get() ? true : false);
            if (headWorn) {
                MS2Ptr<CItem> worn = head->GetItem();
                if (!worn->FUN_140528980() || worn->FUN_140525e50(mask, type) == 0) { FUN_140d73bc0(0xd4, 0, nullptr, L""); return 0; }
            }
            MS2Ptr<CEquipItem> top = player->GetEquipItemLayer1(4);
            bool topWorn = (top.get() ? true : false) && (top->GetItem().get() ? true : false);
            if (topWorn) {
                MS2Ptr<CItem> worn = top->GetItem();
                if (!worn->FUN_140528980() || worn->FUN_140525e50(mask, type) == 0) { FUN_140d73bc0(0xd4, 0, nullptr, L""); return 0; }
            }
            if (codi) {
                MS2Ptr<CEquipItem> codiHead = player->GetEquipBySlotKind(5, 2);
                bool codiHeadWorn = (codiHead.get() ? true : false) && (codiHead->GetItem().get() ? true : false);
                if (codiHeadWorn) {
                    MS2Ptr<CItem> worn = codiHead->GetItem();
                    if (!worn->FUN_140528980() || worn->FUN_140525e50(mask, type) == 0) {
                        ShowMessageBox(GetStringCommonByKey(L"s_item_err_codi_slot"), 0, nullptr, L"");
                        return 0;
                    }
                }
                MS2Ptr<CEquipItem> codiTop = player->GetEquipBySlotKind(4, 2);
                bool codiTopWorn = (codiTop.get() ? true : false) && (codiTop->GetItem().get() ? true : false);
                if (codiTopWorn) {
                    MS2Ptr<CItem> worn = codiTop->GetItem();
                    if (!worn->FUN_140528980() || worn->FUN_140525e50(mask, type) == 0) {
                        ShowMessageBox(GetStringCommonByKey(L"s_item_err_codi_slot"), 0, nullptr, L"");
                        return 0;
                    }
                }
            }
        } else {
            if (data.get()->FUN_14053d2f0 /*GMS2 model.IsWeapon*/()) {
                // A worn two-slot head item blocks this one; then the item worn in the target slot must accept it.
                MS2Ptr<CEquipItem> head = player->GetEquipItemLayer1(5);
                if ((head.get() ? true : false) && head->GetItemData() != nullptr && head->GetItemData()->FUN_14053d460()) {
                    FUN_140d73bc0(0xd4, 0, nullptr, L"");
                    return 0;
                }
                if (codi) {
                    MS2Ptr<CEquipItem> codiHead = player->GetEquipBySlotKind(5, 2);
                    if ((codiHead.get() ? true : false) && codiHead->GetItemData() != nullptr && codiHead->GetItemData()->FUN_14053d460()) {
                        ShowMessageBox(GetStringCommonByKey(L"s_item_err_codi_slot"), 0, nullptr, L"");
                        return 0;
                    }
                }
                MS2Ptr<CEquipItem> cur = player->GetEquipItemLayer1(slot);
                bool curWorn = (cur.get() ? true : false) && (cur->GetItem().get() ? true : false);
                if (curWorn) {
                    MS2Ptr<CItem> worn = cur->GetItem();
                    if (!worn->FUN_140528980() || worn->FUN_140525e50(mask, type) == 0) { FUN_140d73bc0(0xd4, 0, nullptr, L""); return 0; }
                }
                if (codi) {
                    MS2Ptr<CEquipItem> codiCur = player->GetEquipBySlotKind(slot, 2);
                    bool codiCurWorn = (codiCur.get() ? true : false) && (codiCur->GetItem().get() ? true : false);
                    if (codiCurWorn) {
                        MS2Ptr<CItem> worn = codiCur->GetItem();
                        if (!worn->FUN_140528980() || worn->FUN_140525e50(mask, type) == 0) {
                            ShowMessageBox(GetStringCommonByKey(L"s_item_err_codi_slot"), 0, nullptr, L"");
                            return 0;
                        }
                    }
                }
            }
            // The slot is held by a two-slot item: the other half of the pair must be empty.
            MS2Ptr<CEquipItem> cur = player->GetEquipItemLayer0(slot);
            if ((cur.get() ? true : false) && cur->GetItemData()->FUN_14053d460()) {
                if (slot == 5) {
                    MS2Ptr<CEquipItem> other = player->GetEquipItemLayer1(4);
                    if (other.get() != nullptr) { FUN_140d73bc0(0xd6, 0, nullptr, L""); return 0; }
                    if (codi) {
                        MS2Ptr<CEquipItem> codiOther = player->GetEquipBySlotKind(4, 2);
                        if (codiOther.get() != nullptr) { FUN_140d73bc0(0xd6, 0, nullptr, L""); return 0; }
                    }
                } else if (slot == 4) {
                    MS2Ptr<CEquipItem> other = player->GetEquipItemLayer1(5);
                    if (other.get() != nullptr) { FUN_140d73bc0(0xd6, 0, nullptr, L""); return 0; }
                    if (codi) {
                        MS2Ptr<CEquipItem> codiOther = player->GetEquipBySlotKind(5, 2);
                        if (codiOther.get() != nullptr) { FUN_140d73bc0(0xd6, 0, nullptr, L""); return 0; }
                    }
                }
            }
        }
    }
    if (FUN_140a61430(FUN_140a617f0(ItemPtr(item))) == 0) {
        int pairMode = data.get()->HasSkinType /*GMS2 IsSkin*/() ? 1 : 0;
        if (codi && item->FUN_14052a170() == 2) pairMode = 2;
        // Both slots worn by different items although the item needs one combined item.
        if (data.get()->FUN_14053d460()) {
            MS2Ptr<CEquipItem> a = player->GetEquipBySlotKind(4, pairMode);
            MS2Ptr<CEquipItem> b = player->GetEquipBySlotKind(5, pairMode);
            if ((a.get() ? true : false) && (b.get() ? true : false) && a.get() != b.get()) {
                FUN_141275260(0x43, 1, 1);
                PlaySystemSound(DAT_143ab78e8, "");
                return 0;
            }
        }
        if (data.get()->FUN_14053d2b0()) {
            MS2Ptr<CEquipItem> a = player->GetEquipBySlotKind(8, pairMode);
            MS2Ptr<CEquipItem> b = player->GetEquipBySlotKind(9, pairMode);
            if ((a.get() ? true : false) && (b.get() ? true : false) && a.get() != b.get()) {
                FUN_141275260(0x43, 1, 1);
                PlaySystemSound(DAT_143ab78e8, "");
                return 0;
            }
        }
    }
    if (item->HasCubeTextureMesh() != 0) {
        BlockPtr block = reinterpret_cast<CBlockManager*>(GetBlockManager())->FindBlockedAction(4);
        if (block.get() != nullptr) { ShowBlockNotice(block, 4, 0); return 0; }
    }
    return 1;
}
// MS2-FUNCTIONAL: equivalent validation with early-return spelling.
// @0x140a655b0
#ifndef MS2_GMS2
int Unk_Inventory::FUN_140a655b0(CItem* item) {
    if (item == nullptr) return 0;
    Unk_InventoryPlayer* player = (Unk_InventoryPlayer*)WorldService::GetInstance()->GetLocalPlayer();
    if (player == nullptr) return 0;
    MS2Ptr<CItemData> data(item->GetData());
    if (!data) return 0;
    if (player->IsDead() != 0) { FUN_140d73bc0(66, 0, nullptr, L""); return 0; }
    if (FUN_140a61430(FUN_140a617f0(ItemPtr(item))) == 0) {
        FUN_141275260(67, 1, 1);
        PlaySystemSound(DAT_143ab78e8, "");
        return 0;
    }
    return 1;
}
#endif  // !MS2_GMS2
MS2_REPLACE_METHOD(0x140a655b0, Unk_Inventory, FUN_140a655b0, 438, 0xBDCB1A31);
// @0x140a65770
int Unk_Inventory::GetItemUseError(CItem* item) {
    if (item == nullptr) return 11 /*GMS2 10*/;
    CItemData* data = item->GetData();
    if (data == nullptr) return 11 /*GMS2 10*/;
    if (item->IsExpired() && !data->HasMaidId()) return 5;
    int result = GetItemRequirementError(MS2Ptr<CItemData>(data), item->GetRarity());
    if (result != 0) return result;
    if (!item->FUN_140528980()) return 10 /*GMS2 9*/;
    return 0;
}
MS2_REPLACE_METHOD(0x140a65770, Unk_Inventory, GetItemUseError, 220, 0x8761E71D);
// @0x140a65860
int Unk_Inventory::GetItemRequirementError(MS2Ptr<CItemData> data, int /*GMS2 int nRarity*/) {
    Unk_InventoryPlayer* player = (Unk_InventoryPlayer*)WorldService::GetInstance()->GetLocalPlayer();
    if (player == nullptr) return 11 /*GMS2 10*/;
    if (data == nullptr) return 11 /*GMS2 10*/;
    if (data->IsPCBangItem() && player->FUN_141658f30() == 0) return 6;
    if (data->IsGenderAllowed(player->GetGender()) == 0) return 2;
    if (data->IsJobAllowed(player->GetJobGroupId()) == 0) return 3;
#ifndef MS2_GMS2
    if (data->IsLevelAllowed((unsigned short)player->vfunc_78()) == 0) return 1;
#else   // MS2_GMS2
    if (data->IsLevelAllowed((unsigned short)player->vfunc_78(), nRarity) == 0) return 1;
#endif  // !MS2_GMS2
    if (data->IsVipItem() && player->IsVip() == 0) return 7;
    if (data->HasWeddingLimit() && !TSingleton<WeddingManager>::GetInstance()->IsInProgress()) return 7;
#ifndef MS2_GMS2
    if (data->FUN_14053ce40()) {
        if (player->GetSkillSystem()->IsEmotionLearned(data->GetSkillId(), data->GetSkillLevel()) != 0) return 9;
    }
#endif  // !MS2_GMS2
    return 0;
}
// MS2-FUNCTIONAL: typed accessors and equivalent control flow produce different temporaries.
// @0x140a65b70
int Unk_Inventory::FUN_140a65b70() {
    UIInventoryDialog* dialog = Unk_BreakDialog<UIInventoryDialog>(20013);
    if (dialog != nullptr)
        return dialog->GetSelectedTab();
    return -1;
}
MS2_REPLACE_METHOD(0x140a65b70, Unk_Inventory, FUN_140a65b70, 54, 0x9D821E3C);
// @0x140a65bb0
int Unk_Inventory::SendEmotion(CItem* item) {
    Unk_InventoryPlayer* player = (Unk_InventoryPlayer*)WorldService::GetInstance()->GetLocalPlayer();
#ifndef MS2_GMS2
    if (player == nullptr) { FUN_140d73bc0(2135, 0, nullptr, L""); return 0; }
    if (item == nullptr) { FUN_140d73bc0(2135, 0, nullptr, L""); return 0; }
    if (item->GetData() == nullptr) { FUN_140d73bc0(2135, 0, nullptr, L""); return 0; }
    if (item->GetData()->GetType() != 24) { FUN_140d73bc0(2135, 0, nullptr, L""); return 0; }
    if (player->GetSkillSystem()->IsEmotionLearned(item->GetData()->GetSkillId(), item->GetData()->GetSkillLevel()) != 0) { FUN_140d73bc0(2136, 0, nullptr, L""); return 0; }
#else   // MS2_GMS2
    if (player == nullptr) { FUN_140d73bc0(2167, 0, nullptr, L""); return 0; }
    if (item == nullptr) { FUN_140d73bc0(2167, 0, nullptr, L""); return 0; }
    if (item->GetData() == nullptr) { FUN_140d73bc0(2167, 0, nullptr, L""); return 0; }
    if (item->GetData()->GetSubtype() != 14) { FUN_140d73bc0(2167, 0, nullptr, L""); return 0; }
    if (player->GetSkillSystem()->IsEmotionLearned(item->GetData()->skill.skillId, item->GetData()->skill.skillLevel) != 0) {
        FUN_140d73bc0(2168, 0, nullptr, L"");
        return 0;
    }
#endif  // !MS2_GMS2
    COutPacket packet(static_cast<int>(SendOp::Emote), 0);
    packet.Encode1(1);
    packet.Encode8(item->GetItemUid());
    FUN_140710590(packet);
    return 1;
}
MS2_REPLACE_METHOD(0x140a65bb0, Unk_Inventory, SendEmotion, 628, 0x3B4AB7C0);
// @0x140a65e30
int Unk_Inventory::FUN_140a65e30(CItem* item) {
    int error = GetItemUseError(item);
    if (error != 0) {
        if (error == 1) {
            PlaySystemSound(s_warningLevel, ""); FUN_140d73bc0(224, 0, nullptr, L""); return 1;
        }
        else if (error == 2) {
            PlaySystemSound(s_warningGender, ""); FUN_140d73bc0(45, 0, nullptr, L""); return 1;
        }
        else if (error == 3) {
            PlaySystemSound(s_warningClass, "");
            if (item->GetData()->FUN_14053cbc0()) FUN_140d73bc0(232, 0, nullptr, L"");
            else FUN_140d73bc0(233, 0, nullptr, L"");
            return 1;
        }
        else if (error == 5) { FUN_140d73bc0(225, 0, nullptr, L""); return 1; }
        else if (error == 6) { FUN_140d73bc0(226, 0, nullptr, L""); return 1; }
        else if (error == 7) { ShowMessageBox(GetStringCommonByKey(L"s_item_err_puton_vip"), 0, nullptr, L""); return 1; }
        else if (error == 10 /*GMS2 9*/) return 1;
    }
    return 0;
}
MS2_REPLACE_METHOD(0x140a65e30, Unk_Inventory, FUN_140a65e30, 896, 0x74FFD74C);
// @0x140a661e0
#ifndef MS2_GMS2
int Unk_Inventory::FUN_140a661e0(CItem*) { return 1; }
#endif  // !MS2_GMS2
MS2_REPLACE_METHOD(0x140a661e0, Unk_Inventory, FUN_140a661e0, 16, 0x32804D89);

// Not hooked: constructs a TOutBindingParam with DLL-local RTTI.
// MS2-FUNCTIONAL: typed binding result and character-set iterators.
#ifndef MS2_HOOK_DLL
// @0x140a66200
int Unk_Inventory::FUN_140a66200(CItem* item, int* reason, CStringW& name) {
    *reason = 1;
    Unk_InventoryPlayer* player = (Unk_InventoryPlayer*)WorldService::GetInstance()->GetLocalPlayer();
    if (player == nullptr) return 0;
    if (player->IsDead() != 0) return 0;
    Unk_InventoryBinding* binding = ((Unk_InventoryBinding*)item->GetTransfer());
    if (binding == nullptr) return 0;
    CStringW unused;
    ItemUtilTransfer::TOutBindingParam output;
#ifndef MS2_GMS2
    __int64 character = player->FUN_141656a80();
    if (FUN_1406344b0(ItemPtr(item), &character, &output)) return 1;
#else   // MS2_GMS2
    if (FUN_1406344b0(ItemPtr(item), player->FUN_141656a80(), &output)) return 1;
#endif  // !MS2_GMS2
    name = output.name;
    bool allowed = ((struct Unk_InventoryAccount*)GetGameRule())->FUN_140a6a0d0() && item->HasSkin() != 0;
    bool enchanted = ((Unk_InventoryEnchant*)item->GetSocket())->HasAnyGem();
    if (allowed && enchanted) { *reason = 2; return 0; }
    if (allowed) return 1;
    unsigned __int64 owner = output.characterId;
    if (owner > 0) {
        int kind = output.kind;
        if (DAT_143ab2a30.find(owner) != DAT_143ab2a30.end()) {
            if (kind == 1) *reason = 3;
            else if (kind == 2) *reason = 2;
        } else {
            if (kind == 1) *reason = 4;
            else if (kind == 2) *reason = 5;
        }
    }
    return 0;
}
#endif

// MS2-FUNCTIONAL: indexed typed setting selection replaces the duplicated switch body.
// @0x140a66510
int FUN_140a66510(int category) {
    if (!CFeatureManager::GetInstance()->IsFeatureEnabled(116)) return 48;
    int count = 48;
    Unk_InventoryArraySetting* setting = nullptr;
    switch (category) {
    case 0: setting = &((struct Unk_InventoryConstants*)GetClientConstants())->bagLimit0; break;
    case 1: setting = &((struct Unk_InventoryConstants*)GetClientConstants())->bagLimit1; break;
    case 2: setting = &((struct Unk_InventoryConstants*)GetClientConstants())->bagLimit2; break;
    case 3: setting = &((struct Unk_InventoryConstants*)GetClientConstants())->bagLimit3; break;
    case 4: setting = &((struct Unk_InventoryConstants*)GetClientConstants())->bagLimit5; break;
    case 5: setting = &((struct Unk_InventoryConstants*)GetClientConstants())->bagLimit6; break;
    case 6: setting = &((struct Unk_InventoryConstants*)GetClientConstants())->bagLimit7; break;
    case 7: setting = &((struct Unk_InventoryConstants*)GetClientConstants())->bagLimit11; break;
#ifndef MS2_GMS2
    case 8: setting = &((struct Unk_InventoryConstants*)GetClientConstants())->bagLimit4; break;
    case 9: setting = &((struct Unk_InventoryConstants*)GetClientConstants())->bagLimit8; break;
    case 10: setting = &((struct Unk_InventoryConstants*)GetClientConstants())->bagLimit10; break;
    case 11: setting = &((struct Unk_InventoryConstants*)GetClientConstants())->bagLimit12; break;
    case 12: setting = &((struct Unk_InventoryConstants*)GetClientConstants())->bagLimit13; break;
    case 13: setting = &((struct Unk_InventoryConstants*)GetClientConstants())->bagLimit14; break;
    case 14: setting = &((struct Unk_InventoryConstants*)GetClientConstants())->bagLimit15; break;
#else   // MS2_GMS2
    case 8: setting = &((struct Unk_InventoryConstants*)GetClientConstants())->bagLimit9; break;
    case 9: setting = &((struct Unk_InventoryConstants*)GetClientConstants())->bagLimit4; break;
    case 10: setting = &((struct Unk_InventoryConstants*)GetClientConstants())->bagLimit8; break;
    case 11: setting = &((struct Unk_InventoryConstants*)GetClientConstants())->bagLimit10; break;
    case 12: setting = &((struct Unk_InventoryConstants*)GetClientConstants())->bagLimit12; break;
    case 13: setting = &((struct Unk_InventoryConstants*)GetClientConstants())->bagLimit13; break;
    case 14: setting = &((struct Unk_InventoryConstants*)GetClientConstants())->bagLimit14; break;
    case 15: setting = &((struct Unk_InventoryConstants*)GetClientConstants())->bagLimit15; break;
    case 16: setting = &((struct Unk_InventoryConstants*)GetClientConstants())->bagLimit16; break;
#endif  // !MS2_GMS2
    default: MS2_ASSERT_AT(2333, 0);
    }
    if (setting != nullptr) {
        const std::vector<int>& values = setting->GetValues();
        if (values.size() > 0) count = values[0];
    }
    return count;
}
MS2_REPLACE(0x140a66510, FUN_140a66510, 499, 0x76FF035D);
// MS2-FUNCTIONAL: indexed typed setting selection replaces the duplicated switch body.
// @0x140a66750
#ifndef MS2_GMS2
int FUN_140a66750(int category) {
    if (!CFeatureManager::GetInstance()->IsFeatureEnabled(116)) return 48;
    int count = 48;
    Unk_InventoryArraySetting* setting = nullptr;
    switch (category) {
    case 0: setting = &((struct Unk_InventoryConstants*)GetClientConstants())->bagLimit0; break;
    case 1: setting = &((struct Unk_InventoryConstants*)GetClientConstants())->bagLimit1; break;
    case 2: setting = &((struct Unk_InventoryConstants*)GetClientConstants())->bagLimit2; break;
    case 3: setting = &((struct Unk_InventoryConstants*)GetClientConstants())->bagLimit3; break;
    case 4: setting = &((struct Unk_InventoryConstants*)GetClientConstants())->bagLimit5; break;
    case 5: setting = &((struct Unk_InventoryConstants*)GetClientConstants())->bagLimit6; break;
    case 6: setting = &((struct Unk_InventoryConstants*)GetClientConstants())->bagLimit7; break;
    case 7: setting = &((struct Unk_InventoryConstants*)GetClientConstants())->bagLimit11; break;
    case 8: setting = &((struct Unk_InventoryConstants*)GetClientConstants())->bagLimit4; break;
    case 9: setting = &((struct Unk_InventoryConstants*)GetClientConstants())->bagLimit8; break;
    case 10: setting = &((struct Unk_InventoryConstants*)GetClientConstants())->bagLimit10; break;
    case 11: setting = &((struct Unk_InventoryConstants*)GetClientConstants())->bagLimit12; break;
    case 12: setting = &((struct Unk_InventoryConstants*)GetClientConstants())->bagLimit13; break;
    case 13: setting = &((struct Unk_InventoryConstants*)GetClientConstants())->bagLimit14; break;
    case 14: setting = &((struct Unk_InventoryConstants*)GetClientConstants())->bagLimit15; break;
    default: MS2_ASSERT_AT(2406, 0);
    }
    if (setting != nullptr) {
        const std::vector<int>& values = setting->GetValues();
        if (values.size() > 1) count = values[1];
    }
    return count;
}
#endif  // !MS2_GMS2
MS2_REPLACE(0x140a66750, FUN_140a66750, 503, 0x0D527D0B);
// @0x140a66990
void Unk_Inventory::FUN_140a66990(unsigned short level) {
    if (!CFeatureManager::GetInstance()->IsFeatureEnabled(232)) return;
    if (IsAutoEquipEnabled() == 0) return;
    ATL::CAtlMap<Unk_InventoryEquipSlot, ItemPtr> candidates;
    CollectAutoEquipCandidates(candidates, level);
    for (POSITION pos = candidates.GetStartPosition(); pos != nullptr; candidates.GetNext(pos)) {
        ItemPtr item = candidates.GetValueAt(pos);
        if (item.get() != nullptr) FUN_140a66ae0(item);
    }
}
MS2_REPLACE_METHOD(0x140a66990, Unk_Inventory, FUN_140a66990, 328, 0xA98001E1);

#ifdef MS2_GMS2
void Unk_Inventory::FUN_140a673e0(ItemPtr item) {
    if (item == nullptr) return;
    if (FUN_140a67020(item) == 0) return;
    {
        if (Unk_LockGuard guard = lock) {} else { autoEquipQueue.AddTail(item); }
    }
}
#endif  // MS2_GMS2
// @0x140a66ae0
void Unk_Inventory::FUN_140a66ae0(ItemPtr item) {
    if (FUN_140a67020(item) == 0) return;
    if (FUN_140a66f20() == 0) {
        if (RequestEquipItem(item.get(), 0 /*GMS2 20*/, 0, 0) != 0) FUN_140a66f40(item->GetItemUid());
    } else FUN_140a673e0(item);
}
MS2_REPLACE_METHOD(0x140a66ae0, Unk_Inventory, FUN_140a66ae0, 276, 0x03FB783B);
// @0x140a66c00
void Unk_Inventory::ResetAutoEquip() {
    if (Unk_LockGuard guard = lock) {} else {
        pendingItem = 0;
        autoEquipQueue.RemoveAll();
        excludedItems.RemoveAll();
        autoEquipEnabled = CFeatureManager::GetInstance()->IsFeatureEnabled(232);
    }
}
MS2_REPLACE_METHOD(0x140a66c00, Unk_Inventory, ResetAutoEquip, 154, 0x80D2AB72);
// @0x140a66ca0
void Unk_Inventory::CollectAutoEquipCandidates(ATL::CAtlMap<Unk_InventoryEquipSlot, ItemPtr>& result, unsigned short level) {
    Unk_InventoryPlayer* player = (Unk_InventoryPlayer*)WorldService::GetInstance()->GetLocalPlayer();
    if (player == nullptr) return;
    ItemArray candidates;
    GetItemsInCategory(0, candidates);
    for (size_t i = 0; i < candidates.GetCount(); ++i) {
        ItemPtr item = candidates[i];
        if (item.get() != nullptr) {
            if (FUN_140a67390(item->GetItemUid())) continue;
            Unk_InventoryEquipSlot slot = (Unk_InventoryEquipSlot)((int)item->FUN_140527a20());
            int mode = item->FUN_14052a170();
            if (mode == 0) {
                if (player->GetEquipBySlotKind(slot, mode) == nullptr) {
                    if (level == 0 || (unsigned)level == item->GetLevelLimit()) {
                        ItemPtr old;
                        result.Lookup(slot, old);
                        if (old.get() != nullptr) {
                            if (old->FUN_140529070() < item->FUN_140529070()) result.SetAt(slot, item);
                        }
                        else result.SetAt(slot, item);
                    }
                }
            }
        }
    }
}
MS2_REPLACE_METHOD(0x140a66ca0, Unk_Inventory, CollectAutoEquipCandidates, 630, 0x75F56A63);
// @0x140a66f20
__int64 Unk_Inventory::FUN_140a66f20() { return pendingItem; }
MS2_REPLACE_METHOD(0x140a66f20, Unk_Inventory, FUN_140a66f20, 18, 0x20724D67);
// @0x140a66f40
void Unk_Inventory::FUN_140a66f40(__int64 id) {
    if (Unk_LockGuard guard = lock) {} else { pendingItem = id; }
}
MS2_REPLACE_METHOD(0x140a66f40, Unk_Inventory, FUN_140a66f40, 90, 0xB23A5279);
// @0x140a66fa0
void Unk_Inventory::SetAutoEquipEnabled(int enabled) {
    if (Unk_LockGuard guard = lock) {} else { autoEquipEnabled = enabled; }
}
MS2_REPLACE_METHOD(0x140a66fa0, Unk_Inventory, SetAutoEquipEnabled, 87, 0xEFEB9F60);
// @0x140a67000
int Unk_Inventory::IsAutoEquipEnabled() { return autoEquipEnabled; }
MS2_REPLACE_METHOD(0x140a67000, Unk_Inventory, IsAutoEquipEnabled, 17, 0xD08230F1);
// @0x140a67020
int Unk_Inventory::FUN_140a67020(ItemPtr item) {
    if (item == nullptr) return 0;
    if (!CFeatureManager::GetInstance()->IsFeatureEnabled(232)) return 0;
    if (IsAutoEquipEnabled() == 0) return 0;
    __int64 id = item->GetItemUid();
    if (!item->GetData()->FUN_14053cbc0()) return 0;
    if (!FindItemByUid(id)) return 0;
    if (FUN_140a67390(id)) return 0;
    Unk_InventoryPlayer* player = (Unk_InventoryPlayer*)WorldService::GetInstance()->GetLocalPlayer();
    if (player == nullptr) return 0;
    unsigned short level = (unsigned short)player->vfunc_78();
    if ((unsigned)level < *reinterpret_cast<Common::Constants::Value<unsigned int>*>(&((struct Unk_InventoryConstants*)GetClientConstants())->autoEquipMinLevel)->Get() ||
        (unsigned)level > *reinterpret_cast<Common::Constants::Value<unsigned int>*>(&((struct Unk_InventoryConstants*)GetClientConstants())->autoEquipMaxLevel)->Get()) return 0;
    int slot = ((int)item->FUN_140527a20());
    int mode = item->FUN_14052a170();
    if (mode == 0) {
        if (player->GetEquipBySlotKind(slot, mode) == nullptr) {
            if (GetItemUseError(item.get()) == 0) return 1;
        }
    }
    return 0;
}
MS2_REPLACE_METHOD(0x140a67020, Unk_Inventory, FUN_140a67020, 869, 0x5B763EAC);
// MS2-FUNCTIONAL: typed accessors and equivalent control flow produce different temporaries.
// @0x140a67390
int Unk_Inventory::FUN_140a67390(__int64 id) {
    if (excludedItems.Find(id, nullptr) != nullptr) return 1;
    return 0;
}
MS2_REPLACE_METHOD(0x140a67390, Unk_Inventory, FUN_140a67390, 60, 0xA7CD9978);
// @0x140a673e0
#ifndef MS2_GMS2
void Unk_Inventory::FUN_140a673e0(ItemPtr item) {
    if (item == nullptr) return;
    if (FUN_140a67020(item) == 0) return;
    if (Unk_LockGuard guard = lock) {} else { autoEquipQueue.AddTail(item); }
}
#endif  // !MS2_GMS2
MS2_REPLACE_METHOD(0x140a673e0, Unk_Inventory, FUN_140a673e0, 204, 0xFEF46B0C);
// @0x140a674c0
void Unk_Inventory::ExcludeFromAutoEquip(ItemPtr item) {
    if (item == nullptr) return;
    if (!CFeatureManager::GetInstance()->IsFeatureEnabled(232)) return;
    if (Unk_LockGuard guard = lock) {} else {
        if (excludedItems.Find(item->GetItemUid(), nullptr) == nullptr)
            excludedItems.AddTail(item->GetItemUid());
    }
}
MS2_REPLACE_METHOD(0x140a674c0, Unk_Inventory, ExcludeFromAutoEquip, 243, 0xD2BF86FC);
// @0x140a675c0
void Unk_Inventory::ProcessAutoEquipQueue() {
    if (!CFeatureManager::GetInstance()->IsFeatureEnabled(232)) return;
    if (autoEquipQueue.GetCount() == 0) return;
    if (FUN_140a66f20() != 0) return;
    ItemPtr item = autoEquipQueue.GetHead();
    if (item.get() != nullptr) FUN_140a66ae0(item);
    if (Unk_LockGuard guard = lock) {} else { autoEquipQueue.RemoveHead(); }
}
MS2_REPLACE_METHOD(0x140a675c0, Unk_Inventory, ProcessAutoEquipQueue, 304, 0xA41E7464);

// @0x140a69aa0
Unk_InventoryUsePacket::Unk_InventoryUsePacket() : id(0), argument(L"") {}
// @0x140a69c20
Unk_InventoryUnequipPacket::Unk_InventoryUnequipPacket() : id(0) {}
// @0x140a69c40
#ifndef MS2_GMS2
Unk_InventoryEquipPacket::Unk_InventoryEquipPacket() : id(0), slot(0), mode(3) {}
#else   // MS2_GMS2
Unk_InventoryEquipPacket::Unk_InventoryEquipPacket() : id(0), mode(3) {}
#endif  // !MS2_GMS2
// @0x140a69c70
ItemUtilTransfer::TOutBindingParam::TOutBindingParam() : kind(0), characterId(0) {}
// @0x140a69df0
Unk_InventoryUsePacket::~Unk_InventoryUsePacket() {}
// @0x140a69eb0 ~TOutBindingParam is implicit: the exe dtor never resets the vptr.
// @0x140a6a0d0
bool Unk_InventoryAccount::FUN_140a6a0d0() { return flag; }
// @0x140a6a830
Unk_InventoryStateManager* GetBlockManager() { return reinterpret_cast<Unk_InventoryStateManager*>(TSingleton<CBlockManager>::s_instance); }
// @0x140a6a840
Unk_InventoryListener* GetItemEventDispatcher() { return reinterpret_cast<Unk_InventoryListener*>(TSingleton<UIItemEventDispatcher>::s_instance); }

// @0x140a6aa40
const std::vector<int>& Unk_InventoryArraySetting::GetValues() {
    if (!initialized) reinterpret_cast<Common::Constants::Object*>(this)->Error("constants is not set");
    return values;
}

MS2_EMIT_CRT_MEMMOVE_S();

// The header/unit CString initializers and atexit thunks are byte look-alikes; pinned since DAT_143ab78e8 left the auto pairing.
// MS2-PIN: ??__Es_strSkill@@YAXXZ 0x1400c42c0 ; probe
// MS2-PIN: ??__Es_strStun@@YAXXZ 0x1400c42f0 ; probe
// MS2-PIN: ??__Es_warningClass@@YAXXZ 0x1400c43a0 ; probe
// MS2-PIN: ??__Es_warningGender@@YAXXZ 0x1400c43d0 ; probe
// MS2-PIN: ??__Es_warningLevel@@YAXXZ 0x1400c4400 ; probe
// MS2-PIN: ??__Es_skill2@@YAXXZ 0x1400c44f0 ; probe
// MS2-PIN: ??__Es_stun2@@YAXXZ 0x1400c4520 ; probe
// MS2-PIN: ??__Fs_strSkill@@YAXXZ 0x142c9f5a0 ; probe
// MS2-PIN: ??__Fs_strStun@@YAXXZ 0x142c9f5c0 ; probe
// MS2-PIN: ??__Fs_warningClass@@YAXXZ 0x142c9f620 ; probe
// MS2-PIN: ??__Fs_warningGender@@YAXXZ 0x142c9f640 ; probe
// MS2-PIN: ??__Fs_warningLevel@@YAXXZ 0x142c9f660 ; probe
// MS2-PIN: ??__Fs_skill2@@YAXXZ 0x142c9f6b0 ; probe
// MS2-PIN: ??__Fs_stun2@@YAXXZ 0x142c9f6d0 ; probe
