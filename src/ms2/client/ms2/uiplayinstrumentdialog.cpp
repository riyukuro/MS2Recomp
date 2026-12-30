// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). UIPlayInstrumentDialog ("PlayInstrumentDialog", UI type 0x4eec,
// 0x288 bytes) is the instrument playing window: the keyboard play page (m_playDirectPage, 24 key buttons + octave keys),
// the score page (up to three score slots, solo / ensemble play) and the mastery bar. See uiplayinstrumentdialog.h.
// MS2-UNIT: client\ms2\uiplayinstrumentdialog.cpp
// MS2-RANGE: 0x1400e39d0-0x1400e3ce0 .text$di
// MS2-RANGE: 0x14100a030-0x141017950 .text$mn
// MS2-GUESS-LOOKALIKES
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??__Es_strSortNames7@@YAXXZ 0x1400e39d0 ; probe
// MS2-PIN: ??__Es_strSkill2@@YAXXZ 0x1400e3a90 ; probe
// MS2-PIN: ??__Es_strSkill@@YAXXZ 0x1400e3ac0 ; probe
// MS2-PIN: ??__Es_unk1402a9d70@@YAXXZ 0x1400e3af0 ; probe
// MS2-PIN: ??__Es_strSortNames7b@@YAXXZ 0x1400e3b70 ; probe
// MS2-PIN: ??__Es_strStun2@@YAXXZ 0x1400e3c30 ; probe
// MS2-PIN: ??__Es_strStun@@YAXXZ 0x1400e3c60 ; probe
// MS2-PIN: ??__Es_unk1402a9d70b@@YAXXZ 0x1400e3c90 ; probe
// MS2-PIN: ??$?0$$V@?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBHU?$pair@HV?$MS2Ptr@VASButton@@@@@std@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHU?$pair@HV?$MS2Ptr@VASButton@@@@@std@@@std@@@std@@@2@$00@std@@QEAA@U_Zero_then_variadic_args_t@1@@Z 0x14100f470 ; prop
// MS2-PIN: ??$?0$$V@?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBHI@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHI@std@@@std@@@2@$00@std@@QEAA@U_Zero_then_variadic_args_t@1@@Z 0x14100f4a0 ; prop
// MS2-PIN: ??$?0$$V@?$_Compressed_pair@V?$allocator@U?$pair@W4Unk_DIKey@@H@std@@@std@@V?$_Vector_val@U?$_Simple_types@U?$pair@W4Unk_DIKey@@H@std@@@std@@@2@$00@std@@QEAA@U_Zero_then_variadic_args_t@1@@Z 0x14100f4d0 ; prop
// MS2-PIN: ??$?0AEAV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHI@std@@@std@@@std@@@std@@_N$0A@@?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHI@std@@@std@@@std@@@std@@_N@std@@QEAA@AEAV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHI@std@@@std@@@std@@@1@$$QEA_N@Z 0x14100f550 ; order
// MS2-PIN: ??$?0AEAV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHU?$pair@HV?$MS2Ptr@VASButton@@@@@std@@@std@@@std@@@std@@@std@@_N$0A@@?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHU?$pair@HV?$MS2Ptr@VASButton@@@@@std@@@std@@@std@@@std@@@std@@_N@std@@QEAA@AEAV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHU?$pair@HV?$MS2Ptr@VASButton@@@@@std@@@std@@@std@@@std@@@1@$$QEA_N@Z 0x14100f5a0 ; order
// MS2-PIN: ??$?0AEBU?$less@H@std@@U_Zero_then_variadic_args_t@1@@?$_Compressed_pair@U?$less@H@std@@V?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBHU?$pair@HV?$MS2Ptr@VASButton@@@@@std@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHU?$pair@HV?$MS2Ptr@VASButton@@@@@std@@@std@@@std@@@2@$00@2@$00@std@@QEAA@U_One_then_variadic_args_t@1@AEBU?$less@H@1@$$QEAU_Zero_then_variadic_args_t@1@@Z 0x14100f5f0 ; unique
// MS2-PIN: ??$?0AEBU?$less@H@std@@U_Zero_then_variadic_args_t@1@@?$_Compressed_pair@U?$less@H@std@@V?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBHI@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHI@std@@@std@@@2@$00@2@$00@std@@QEAA@U_One_then_variadic_args_t@1@AEBU?$less@H@1@$$QEAU_Zero_then_variadic_args_t@1@@Z 0x14100f640 ; prop
// MS2-PIN: ??$?0AEBH$$Z$$V@?$pair@$$CBHU?$pair@HV?$MS2Ptr@VASButton@@@@@std@@@std@@QEAA@Upiecewise_construct_t@1@V?$tuple@AEBH@1@V?$tuple@$$V@1@@Z 0x14100f690 ; prop
// MS2-PIN: ??$?0AEBH$$Z$$V@?$pair@$$CBHI@std@@QEAA@Upiecewise_construct_t@1@V?$tuple@AEBH@1@V?$tuple@$$V@1@@Z 0x14100f6e0 ; prop
// MS2-PIN: ??$?0AEBH$0A@@?$tuple@AEBH@std@@QEAA@AEBH@Z 0x14100f730 ; unique
// MS2-PIN: ??$?0U_Exact_args_t@std@@AEBH$$V$0A@@?$tuple@AEBH@std@@QEAA@U_Exact_args_t@1@AEBH@Z 0x14100f7e0 ; unique
// MS2-PIN: ??$?0V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHI@std@@@std@@@std@@@std@@_N$0A@@?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHI@std@@@std@@@std@@@std@@_N@std@@QEAA@$$QEAV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHI@std@@@std@@@std@@@1@$$QEA_N@Z 0x14100f840 ; order
// MS2-PIN: ??$?0V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHU?$pair@HV?$MS2Ptr@VASButton@@@@@std@@@std@@@std@@@std@@@std@@_N$0A@@?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHU?$pair@HV?$MS2Ptr@VASButton@@@@@std@@@std@@@std@@@std@@@std@@_N@std@@QEAA@$$QEAV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHU?$pair@HV?$MS2Ptr@VASButton@@@@@std@@@std@@@std@@@std@@@1@$$QEA_N@Z 0x14100f890 ; order
// MS2-PIN: ??$?0V?$tuple@AEBH@std@@V?$tuple@$$V@1@$0A@$$Z$S@?$pair@$$CBHU?$pair@HV?$MS2Ptr@VASButton@@@@@std@@@std@@QEAA@AEAV?$tuple@AEBH@1@AEAV?$tuple@$$V@1@U?$integer_sequence@_K$0A@@1@U?$integer_sequence@_K$S@1@@Z 0x14100f8e0 ; unique
// MS2-PIN: ??$?0V?$tuple@AEBH@std@@V?$tuple@$$V@1@$0A@$$Z$S@?$pair@$$CBHI@std@@QEAA@AEAV?$tuple@AEBH@1@AEAV?$tuple@$$V@1@U?$integer_sequence@_K$0A@@1@U?$integer_sequence@_K$S@1@@Z 0x14100f930 ; unique
// MS2-PIN: ??$?0W4Unk_DIKey@@AEBH$0A@@?$pair@W4Unk_DIKey@@H@std@@QEAA@$$QEAW4Unk_DIKey@@AEBH@Z 0x14100f9b0 ; prop
// MS2-PIN: ??$?0W4Unk_DIKey@@H$0A@@?$pair@W4Unk_DIKey@@H@std@@QEAA@$$QEAW4Unk_DIKey@@$$QEAH@Z 0x14100fa00 ; prop
// MS2-PIN: ??$_Buy_if_not_node@AEAU?$pair@$$CBHI@std@@@?$_Tree@V?$_Tmap_traits@HIU?$less@H@std@@V?$allocator@U?$pair@$$CBHI@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBHI@std@@PEAX@1@PEAU21@AEAU?$pair@$$CBHI@1@@Z 0x14100ffa0 ; unique
// MS2-PIN: ??$_Buynode@AEBUpiecewise_construct_t@std@@V?$tuple@AEBH@2@V?$tuple@$$V@2@@?$_Tree_comp_alloc@V?$_Tmap_traits@HU?$pair@HV?$MS2Ptr@VASButton@@@@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHU?$pair@HV?$MS2Ptr@VASButton@@@@@std@@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBHU?$pair@HV?$MS2Ptr@VASButton@@@@@std@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBH@1@$$QEAV?$tuple@$$V@1@@Z 0x14100ffc0 ; unique
// MS2-PIN: ??$_Buynode@AEBUpiecewise_construct_t@std@@V?$tuple@AEBH@2@V?$tuple@$$V@2@@?$_Tree_comp_alloc@V?$_Tmap_traits@HIU?$less@H@std@@V?$allocator@U?$pair@$$CBHI@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBHI@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBH@1@$$QEAV?$tuple@$$V@1@@Z 0x141010090 ; unique
// MS2-PIN: ??$_Const_cast@$$CBU?$pair@W4Unk_DIKey@@H@std@@@std@@YAPEAU?$pair@W4Unk_DIKey@@H@0@PEBU10@@Z 0x141010160 ; prop
// MS2-PIN: ??$_Destroy_range1@V?$allocator@U?$pair@W4Unk_DIKey@@H@std@@@std@@@std@@YAXPEAU?$pair@W4Unk_DIKey@@H@0@0AEAV?$allocator@U?$pair@W4Unk_DIKey@@H@std@@@0@U?$integral_constant@_N$00@0@@Z 0x141010170 ; unique
// MS2-PIN: ??$_Destroy_range@V?$allocator@U?$pair@W4Unk_DIKey@@H@std@@@std@@@std@@YAXPEAU?$pair@W4Unk_DIKey@@H@0@0AEAV?$allocator@U?$pair@W4Unk_DIKey@@H@std@@@0@@Z 0x141010190 ; unique
// MS2-PIN: ??$_Emplace_back@U?$pair@W4Unk_DIKey@@H@std@@@?$_Uninitialized_backout_al@PEAU?$pair@W4Unk_DIKey@@H@std@@V?$allocator@U?$pair@W4Unk_DIKey@@H@std@@@2@@std@@QEAAX$$QEAU?$pair@W4Unk_DIKey@@H@1@@Z 0x1410101e0 ; unique
// MS2-PIN: ??$_Emplace_back_with_unused_capacity@U?$pair@W4Unk_DIKey@@H@std@@@?$vector@U?$pair@W4Unk_DIKey@@H@std@@V?$allocator@U?$pair@W4Unk_DIKey@@H@std@@@2@@std@@AEAAX$$QEAU?$pair@W4Unk_DIKey@@H@1@@Z 0x141010240 ; unique
// MS2-PIN: ??$_Emplace_reallocate@U?$pair@W4Unk_DIKey@@H@std@@@?$vector@U?$pair@W4Unk_DIKey@@H@std@@V?$allocator@U?$pair@W4Unk_DIKey@@H@std@@@2@@std@@QEAAPEAU?$pair@W4Unk_DIKey@@H@1@QEAU21@$$QEAU21@@Z 0x141010300 ; unique
// MS2-PIN: ??$_Freenode0@V?$allocator@U?$_Tree_node@U?$pair@$$CBHI@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBHI@std@@PEAX@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBHI@std@@PEAX@std@@@1@PEAU01@@Z 0x1410105d0 ; unique
// MS2-PIN: ??$_Get_unwrapped@U?$pair@W4Unk_DIKey@@H@std@@@std@@YAPEAU?$pair@W4Unk_DIKey@@H@0@QEAU10@@Z 0x141010660 ; prop
// MS2-PIN: ??$_Idl_distance1@PEAU?$pair@W4Unk_DIKey@@H@std@@PEAU12@@std@@YA_JAEBQEAU?$pair@W4Unk_DIKey@@H@0@0Urandom_access_iterator_tag@0@@Z 0x141010680 ; unique
// MS2-PIN: ??$_Idl_distance@PEAU?$pair@W4Unk_DIKey@@H@std@@PEAU12@@std@@YA_JAEBQEAU?$pair@W4Unk_DIKey@@H@0@0@Z 0x1410106b0 ; unique
// MS2-PIN: ??$_Insert_at@AEAU?$pair@$$CBHI@std@@PEAU?$_Tree_node@U?$pair@$$CBHI@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@HIU?$less@H@std@@V?$allocator@U?$pair@$$CBHI@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHI@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBHI@std@@PEAX@1@AEAU?$pair@$$CBHI@1@1@Z 0x141010a40 ; unique
// MS2-PIN: ??$_Insert_hint@AEAU?$pair@$$CBHU?$pair@HV?$MS2Ptr@VASButton@@@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBHU?$pair@HV?$MS2Ptr@VASButton@@@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@HU?$pair@HV?$MS2Ptr@VASButton@@@@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHU?$pair@HV?$MS2Ptr@VASButton@@@@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHU?$pair@HV?$MS2Ptr@VASButton@@@@@std@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHU?$pair@HV?$MS2Ptr@VASButton@@@@@std@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBHU?$pair@HV?$MS2Ptr@VASButton@@@@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBHU?$pair@HV?$MS2Ptr@VASButton@@@@@std@@@std@@PEAX@1@@Z 0x141010da0 ; prop
// MS2-PIN: ??$_Insert_hint@AEAU?$pair@$$CBHI@std@@PEAU?$_Tree_node@U?$pair@$$CBHI@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@HIU?$less@H@std@@V?$allocator@U?$pair@$$CBHI@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHI@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHI@std@@@std@@@std@@@1@AEAU?$pair@$$CBHI@1@PEAU?$_Tree_node@U?$pair@$$CBHI@std@@PEAX@1@@Z 0x1410119e0 ; prop
// MS2-PIN: ??$_Kfn@$$CBHI@?$_Tmap_traits@HIU?$less@H@std@@V?$allocator@U?$pair@$$CBHI@std@@@2@$0A@@std@@SAAEBHAEBU?$pair@$$CBHI@1@@Z 0x141012e50 ; prop
// MS2-PIN: ??$_Lbound@H@?$_Tree@V?$_Tmap_traits@HIU?$less@H@std@@V?$allocator@U?$pair@$$CBHI@std@@@2@$0A@@std@@@std@@IEBAPEAU?$_Tree_node@U?$pair@$$CBHI@std@@PEAX@1@AEBH@Z 0x141012f00 ; unique
// MS2-PIN: ??$_Ptr_move_cat@U?$pair@W4Unk_DIKey@@H@std@@U12@@std@@YA?AU_General_ptr_iterator_tag@0@AEBQEAU?$pair@W4Unk_DIKey@@H@0@0@Z 0x141012fa0 ; unique
// MS2-PIN: ??$_Try_emplace@AEBH$$V@?$map@HU?$pair@HV?$MS2Ptr@VASButton@@@@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHU?$pair@HV?$MS2Ptr@VASButton@@@@@std@@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHU?$pair@HV?$MS2Ptr@VASButton@@@@@std@@@std@@@std@@@std@@@std@@_N@1@AEBH@Z 0x141012ff0 ; unique
// MS2-PIN: ??$_Try_emplace@AEBH$$V@?$map@HIU?$less@H@std@@V?$allocator@U?$pair@$$CBHI@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHI@std@@@std@@@std@@@std@@_N@1@AEBH@Z 0x141013140 ; prop
// MS2-PIN: ??$_Unfancy@U?$pair@W4Unk_DIKey@@H@std@@@std@@YAPEAU?$pair@W4Unk_DIKey@@H@0@PEAU10@@Z 0x141013290 ; prop
// MS2-PIN: ??$_Uninitialized_move@PEAU?$pair@W4Unk_DIKey@@H@std@@PEAU12@V?$allocator@U?$pair@W4Unk_DIKey@@H@std@@@2@@std@@YAPEAU?$pair@W4Unk_DIKey@@H@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@W4Unk_DIKey@@H@std@@@0@@Z 0x1410132a0 ; unique
// MS2-PIN: ??$_Uninitialized_move_al_unchecked@PEAU?$pair@W4Unk_DIKey@@H@std@@PEAU12@V?$allocator@U?$pair@W4Unk_DIKey@@H@std@@@2@@std@@YAPEAU?$pair@W4Unk_DIKey@@H@0@PEAU10@QEAU10@1AEAV?$allocator@U?$pair@W4Unk_DIKey@@H@std@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z 0x141013370 ; unique
// MS2-PIN: ??$addressof@PEAU?$_Tree_node@U?$pair@$$CBHI@std@@PEAX@std@@@std@@YAPEAPEAU?$_Tree_node@U?$pair@$$CBHI@std@@PEAX@0@AEAPEAU10@@Z 0x141013410 ; prop
// MS2-PIN: ??$addressof@U?$pair@$$CBHI@std@@@std@@YAPEAU?$pair@$$CBHI@0@AEAU10@@Z 0x141013430 ; prop
// MS2-PIN: ??$addressof@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHI@std@@@std@@@std@@@std@@YAPEAV?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHI@std@@@std@@@0@AEAV10@@Z 0x141013450 ; prop
// MS2-PIN: ??$addressof@V?$_Vector_val@U?$_Simple_types@U?$pair@W4Unk_DIKey@@H@std@@@std@@@std@@@std@@YAPEAV?$_Vector_val@U?$_Simple_types@U?$pair@W4Unk_DIKey@@H@std@@@std@@@0@AEAV10@@Z 0x141013460 ; prop
// MS2-PIN: ??$construct@PEAU?$_Tree_node@U?$pair@$$CBHI@std@@PEAX@std@@AEAPEAU12@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBHI@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBHI@std@@PEAX@std@@@1@QEAPEAU?$_Tree_node@U?$pair@$$CBHI@std@@PEAX@1@AEAPEAU31@@Z 0x1410134c0 ; unique
// MS2-PIN: ??$construct@U?$pair@$$CBHU?$pair@HV?$MS2Ptr@VASButton@@@@@std@@@std@@AEBUpiecewise_construct_t@2@V?$tuple@AEBH@2@V?$tuple@$$V@2@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBHU?$pair@HV?$MS2Ptr@VASButton@@@@@std@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBHU?$pair@HV?$MS2Ptr@VASButton@@@@@std@@@std@@PEAX@std@@@1@QEAU?$pair@$$CBHU?$pair@HV?$MS2Ptr@VASButton@@@@@std@@@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBH@1@$$QEAV?$tuple@$$V@1@@Z 0x141013510 ; unique
// MS2-PIN: ??$construct@U?$pair@$$CBHI@std@@AEBUpiecewise_construct_t@2@V?$tuple@AEBH@2@V?$tuple@$$V@2@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBHI@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBHI@std@@PEAX@std@@@1@QEAU?$pair@$$CBHI@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBH@1@$$QEAV?$tuple@$$V@1@@Z 0x1410135c0 ; unique
// MS2-PIN: ??$construct@U?$pair@W4Unk_DIKey@@H@std@@U12@@?$_Default_allocator_traits@V?$allocator@U?$pair@W4Unk_DIKey@@H@std@@@std@@@std@@SAXAEAV?$allocator@U?$pair@W4Unk_DIKey@@H@std@@@1@QEAU?$pair@W4Unk_DIKey@@H@1@$$QEAU31@@Z 0x141013670 ; unique
// MS2-PIN: ??$destroy@U?$pair@$$CBHI@std@@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBHI@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBHI@std@@PEAX@std@@@1@QEAU?$pair@$$CBHI@1@@Z 0x141013700 ; prop
// MS2-PIN: ??$emplace_back@U?$pair@W4Unk_DIKey@@H@std@@@?$vector@U?$pair@W4Unk_DIKey@@H@std@@V?$allocator@U?$pair@W4Unk_DIKey@@H@std@@@2@@std@@QEAAX$$QEAU?$pair@W4Unk_DIKey@@H@1@@Z 0x141013710 ; unique
// MS2-PIN: ??$emplace_hint@AEBUpiecewise_construct_t@std@@V?$tuple@AEBH@2@V?$tuple@$$V@2@@?$_Tree@V?$_Tmap_traits@HU?$pair@HV?$MS2Ptr@VASButton@@@@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHU?$pair@HV?$MS2Ptr@VASButton@@@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHU?$pair@HV?$MS2Ptr@VASButton@@@@@std@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHU?$pair@HV?$MS2Ptr@VASButton@@@@@std@@@std@@@std@@@std@@@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBH@1@$$QEAV?$tuple@$$V@1@@Z 0x141013780 ; unique
// MS2-PIN: ??$emplace_hint@AEBUpiecewise_construct_t@std@@V?$tuple@AEBH@2@V?$tuple@$$V@2@@?$_Tree@V?$_Tmap_traits@HIU?$less@H@std@@V?$allocator@U?$pair@$$CBHI@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHI@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHI@std@@@std@@@std@@@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBH@1@$$QEAV?$tuple@$$V@1@@Z 0x141013820 ; unique
// MS2-PIN: ??$erase@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHI@std@@@std@@@std@@@std@@X@?$_Tree@V?$_Tmap_traits@HIU?$less@H@std@@V?$allocator@U?$pair@$$CBHI@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHI@std@@@std@@@std@@@1@V21@@Z 0x1410138c0 ; unique
// MS2-PIN: ??$forward@AEAPEAU?$_Tree_node@U?$pair@$$CBHI@std@@PEAX@std@@@std@@YAAEAPEAU?$_Tree_node@U?$pair@$$CBHI@std@@PEAX@0@AEAPEAU10@@Z 0x141013910 ; prop
// MS2-PIN: ??$forward@AEAU?$pair@$$CBHI@std@@@std@@YAAEAU?$pair@$$CBHI@0@AEAU10@@Z 0x141013930 ; prop
// MS2-PIN: ??$forward@AEBH@std@@YAAEBHAEBH@Z 0x141013960 ; prop
// MS2-PIN: ??$forward@U?$pair@W4Unk_DIKey@@H@std@@@std@@YA$$QEAU?$pair@W4Unk_DIKey@@H@0@AEAU10@@Z 0x141013970 ; prop
// MS2-PIN: ??$forward@V?$tuple@AEBH@std@@@std@@YA$$QEAV?$tuple@AEBH@0@AEAV10@@Z 0x1410139a0 ; prop
// MS2-PIN: ??$forward_as_tuple@AEBH@std@@YA?AV?$tuple@AEBH@0@AEBH@Z 0x1410139b0 ; unique
// MS2-PIN: ??$get@$0A@AEBH@std@@YAAEBH$$QEAV?$tuple@AEBH@0@@Z 0x1410139e0 ; unique
// MS2-PIN: ??$make_pair@W4Unk_DIKey@@AEBH@std@@YA?AU?$pair@W4Unk_DIKey@@H@0@$$QEAW4Unk_DIKey@@AEBH@Z 0x141013a60 ; unique
// MS2-PIN: ??$make_pair@W4Unk_DIKey@@H@std@@YA?AU?$pair@W4Unk_DIKey@@H@0@$$QEAW4Unk_DIKey@@$$QEAH@Z 0x141013ab0 ; unique
// MS2-PIN: ??$move@AEAU?$pair@W4Unk_DIKey@@H@std@@@std@@YA$$QEAU?$pair@W4Unk_DIKey@@H@0@AEAU10@@Z 0x141013b20 ; prop
// MS2-PIN: ??$move@AEAV?$tuple@AEBH@std@@@std@@YA$$QEAV?$tuple@AEBH@0@AEAV10@@Z 0x141013b30 ; prop
// MS2-PIN: ??$try_emplace@$$V@?$map@HIU?$less@H@std@@V?$allocator@U?$pair@$$CBHI@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHI@std@@@std@@@std@@@std@@_N@1@AEBH@Z 0x141013b80 ; unique
// MS2-PIN: ??0?$_Tree@V?$_Tmap_traits@HIU?$less@H@std@@V?$allocator@U?$pair@$$CBHI@std@@@2@$0A@@std@@@std@@QEAA@AEBU?$less@H@1@@Z 0x141013bf0 ; unique
// MS2-PIN: ??0?$_Tree_comp_alloc@V?$_Tmap_traits@HIU?$less@H@std@@V?$allocator@U?$pair@$$CBHI@std@@@2@$0A@@std@@@std@@QEAA@AEBU?$less@H@1@@Z 0x141013c60 ; unique
// MS2-PIN: ??0?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHI@std@@@std@@@std@@@std@@QEAA@PEAU?$_Tree_node@U?$pair@$$CBHI@std@@PEAX@1@PEBV?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHI@std@@@std@@@1@@Z 0x141013d00 ; prop
// MS2-PIN: ??0?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHI@std@@@std@@@std@@@std@@QEAA@PEAU?$_Tree_node@U?$pair@$$CBHI@std@@PEAX@1@PEBV?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHI@std@@@std@@@1@@Z 0x141013da0 ; prop
// MS2-PIN: ??0?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHI@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAA@PEAU?$_Tree_node@U?$pair@$$CBHI@std@@PEAX@1@PEBV?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHI@std@@@std@@@1@@Z 0x141013e40 ; prop
// MS2-PIN: ??0?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHU?$pair@HV?$MS2Ptr@VASButton@@@@@std@@@std@@@std@@@std@@QEAA@XZ 0x141013ea0 ; prop
// MS2-PIN: ??0?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHI@std@@@std@@@std@@QEAA@XZ 0x141013ed0 ; prop
// MS2-PIN: ??0?$_Uninitialized_backout_al@PEAU?$pair@W4Unk_DIKey@@H@std@@V?$allocator@U?$pair@W4Unk_DIKey@@H@std@@@2@@std@@QEAA@PEAU?$pair@W4Unk_DIKey@@H@1@AEAV?$allocator@U?$pair@W4Unk_DIKey@@H@std@@@1@@Z 0x141013f00 ; unique
// MS2-PIN: ??0?$_Vector_alloc@U?$_Vec_base_types@U?$pair@W4Unk_DIKey@@H@std@@V?$allocator@U?$pair@W4Unk_DIKey@@H@std@@@2@@std@@@std@@QEAA@XZ 0x141013f40 ; unique
// MS2-PIN: ??0?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@W4Unk_DIKey@@H@std@@@std@@@std@@@std@@QEAA@PEAU?$pair@W4Unk_DIKey@@H@1@PEBU_Container_base0@1@@Z 0x141013f70 ; prop
// MS2-PIN: ??0?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@W4Unk_DIKey@@H@std@@@std@@@std@@@std@@QEAA@PEAU?$pair@W4Unk_DIKey@@H@1@PEBU_Container_base0@1@@Z 0x141013fb0 ; prop
// MS2-PIN: ??0?$_Vector_val@U?$_Simple_types@U?$pair@W4Unk_DIKey@@H@std@@@std@@@std@@QEAA@XZ 0x141013ff0 ; unique
// MS2-PIN: ??0?$allocator@U?$_Tree_node@U?$pair@$$CBHU?$pair@HV?$MS2Ptr@VASButton@@@@@std@@@std@@PEAX@std@@@std@@QEAA@XZ 0x141014030 ; prop
// MS2-PIN: ??0?$allocator@U?$_Tree_node@U?$pair@$$CBHI@std@@PEAX@std@@@std@@QEAA@XZ 0x141014040 ; prop
// MS2-PIN: ??0?$allocator@U?$pair@W4Unk_DIKey@@H@std@@@std@@QEAA@XZ 0x141014050 ; prop
// MS2-PIN: ??0?$map@HIU?$less@H@std@@V?$allocator@U?$pair@$$CBHI@std@@@2@@std@@QEAA@XZ 0x141014090 ; unique
// MS2-PIN: ??0?$tuple@AEBH@std@@QEAA@$$QEAV01@@Z 0x1410140c0 ; unique
// MS2-PIN: ??0?$vector@U?$pair@W4Unk_DIKey@@H@std@@V?$allocator@U?$pair@W4Unk_DIKey@@H@std@@@2@@std@@QEAA@XZ 0x141014100 ; unique
// MS2-PIN: ??1?$_Tree_comp_alloc@V?$_Tmap_traits@HIU?$less@H@std@@V?$allocator@U?$pair@$$CBHI@std@@@2@$0A@@std@@@std@@QEAA@XZ 0x1410141c0 ; unique
// MS2-PIN: ??1?$_Uninitialized_backout_al@PEAU?$pair@W4Unk_DIKey@@H@std@@V?$allocator@U?$pair@W4Unk_DIKey@@H@std@@@2@@std@@QEAA@XZ 0x1410141f0 ; unique
// MS2-PIN: ??1?$map@HIU?$less@H@std@@V?$allocator@U?$pair@$$CBHI@std@@@2@@std@@QEAA@XZ 0x141014250 ; unique
// MS2-PIN: ??7?$MS2Ptr@VASUIComponent@@@@QEBA_NXZ 0x1410142e0 ; unique
// MS2-PIN: ??8?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHI@std@@@std@@@std@@@std@@QEBA_NAEBV01@@Z 0x141014350 ; unique
// MS2-PIN: ??8?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@W4Unk_DIKey@@H@std@@@std@@@std@@@std@@QEBA_NAEBV01@@Z 0x141014390 ; unique
// MS2-PIN: ??9?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHI@std@@@std@@@std@@@std@@QEBA_NAEBV01@@Z 0x141014420 ; prop
// MS2-PIN: ??9?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@W4Unk_DIKey@@H@std@@@std@@@std@@@std@@QEBA_NAEBV01@@Z 0x141014460 ; prop
// MS2-PIN: ??A?$map@HIU?$less@H@std@@V?$allocator@U?$pair@$$CBHI@std@@@2@@std@@QEAAAEAIAEBH@Z 0x1410144e0 ; unique
// MS2-PIN: ??C?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHI@std@@@std@@@std@@@std@@QEBAPEAU?$pair@$$CBHI@1@XZ 0x141014540 ; prop
// MS2-PIN: ??C?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@W4Unk_DIKey@@H@std@@@std@@@std@@@std@@QEBAPEAU?$pair@W4Unk_DIKey@@H@1@XZ 0x141014570 ; prop
// MS2-PIN: ??D?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHI@std@@@std@@@std@@@std@@QEBAAEBU?$pair@$$CBHI@1@XZ 0x1410145b0 ; unique
// MS2-PIN: ??D?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHI@std@@@std@@@std@@@std@@QEBAAEAU?$pair@$$CBHI@1@XZ 0x1410145f0 ; prop
// MS2-PIN: ??E?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHI@std@@@std@@@std@@@std@@QEAA?AV01@H@Z 0x141014680 ; unique
// MS2-PIN: ??E?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHI@std@@@std@@@std@@@std@@QEAAAEAV01@XZ 0x1410146d0 ; prop
// MS2-PIN: ??E?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHI@std@@@std@@@std@@@std@@QEAAAEAV01@XZ 0x141014710 ; prop
// MS2-PIN: ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHI@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ 0x1410147c0 ; unique
// MS2-PIN: ??E?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@W4Unk_DIKey@@H@std@@@std@@@std@@@std@@QEAAAEAV01@XZ 0x141014870 ; prop
// MS2-PIN: ??F?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHU?$pair@HV?$MS2Ptr@VASButton@@@@@std@@@std@@@std@@@std@@@std@@QEAAAEAV01@XZ 0x141014890 ; prop
// MS2-PIN: ??F?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHI@std@@@std@@@std@@@std@@QEAAAEAV01@XZ 0x1410148b0 ; prop
// MS2-PIN: ??F?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHU?$pair@HV?$MS2Ptr@VASButton@@@@@std@@@std@@@std@@@std@@@std@@QEAAAEAV01@XZ 0x1410148d0 ; prop
// MS2-PIN: ??F?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHI@std@@@std@@@std@@@std@@QEAAAEAV01@XZ 0x1410148f0 ; prop
// MS2-PIN: ??F?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHI@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ 0x1410149e0 ; unique
// MS2-PIN: ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@HIU?$less@H@std@@V?$allocator@U?$pair@$$CBHI@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBHI@std@@PEAX@2@XZ 0x141014c00 ; unique
// MS2-PIN: ?_Buynode0@?$_Tree_comp_alloc@V?$_Tmap_traits@HIU?$less@H@std@@V?$allocator@U?$pair@$$CBHI@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBHI@std@@PEAX@2@XZ 0x141014da0 ; unique
// MS2-PIN: ?_Calculate_growth@?$vector@U?$pair@W4Unk_DIKey@@H@std@@V?$allocator@U?$pair@W4Unk_DIKey@@H@std@@@2@@std@@AEBA_K_K@Z 0x141014e80 ; unique
// MS2-PIN: ?_Change_array@?$vector@U?$pair@W4Unk_DIKey@@H@std@@V?$allocator@U?$pair@W4Unk_DIKey@@H@std@@@2@@std@@AEAAXQEAU?$pair@W4Unk_DIKey@@H@2@_K1@Z 0x141014f10 ; unique
// MS2-PIN: ?_Compare@?$_Tree@V?$_Tmap_traits@HU?$pair@HV?$MS2Ptr@VASButton@@@@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHU?$pair@HV?$MS2Ptr@VASButton@@@@@std@@@std@@@2@$0A@@std@@@std@@IEBA_NAEBH0@Z 0x141015020 ; unique
// MS2-PIN: ?_Compare@?$_Tree@V?$_Tmap_traits@HIU?$less@H@std@@V?$allocator@U?$pair@$$CBHI@std@@@2@$0A@@std@@@std@@IEBA_NAEBH0@Z 0x141015060 ; prop
// MS2-PIN: ?_Compat@?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@W4Unk_DIKey@@H@std@@@std@@@std@@@std@@QEBAXAEBV12@@Z 0x1410150a0 ; prop
// MS2-PIN: ?_Construct@?$_Tree_comp_alloc@V?$_Tmap_traits@HIU?$less@H@std@@V?$allocator@U?$pair@$$CBHI@std@@@2@$0A@@std@@@std@@QEAAXXZ 0x1410150e0 ; unique
// MS2-PIN: ?_Destroy@?$vector@U?$pair@W4Unk_DIKey@@H@std@@V?$allocator@U?$pair@W4Unk_DIKey@@H@std@@@2@@std@@AEAAXPEAU?$pair@W4Unk_DIKey@@H@2@0@Z 0x141015110 ; unique
// MS2-PIN: ?_Destroy_if_node@?$_Tree@V?$_Tmap_traits@HIU?$less@H@std@@V?$allocator@U?$pair@$$CBHI@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBHI@std@@PEAX@2@@Z 0x1410151a0 ; unique
// MS2-PIN: ?_Erase@?$_Tree@V?$_Tmap_traits@HIU?$less@H@std@@V?$allocator@U?$pair@$$CBHI@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBHI@std@@PEAX@2@@Z 0x141015290 ; unique
// MS2-PIN: ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHI@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBHI@std@@PEAX@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHI@std@@@std@@@std@@@2@@Z 0x1410158e0 ; unique
// MS2-PIN: ?_Freeheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@HIU?$less@H@std@@V?$allocator@U?$pair@$$CBHI@std@@@2@$0A@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBHI@std@@PEAX@2@@Z 0x141015ec0 ; prop
// MS2-PIN: ?_Freenode0@?$_Tree_comp_alloc@V?$_Tmap_traits@HIU?$less@H@std@@V?$allocator@U?$pair@$$CBHI@std@@@2@$0A@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBHI@std@@PEAX@2@@Z 0x141015f20 ; prop
// MS2-PIN: ?_Get_data@?$_Tree_comp_alloc@V?$_Tmap_traits@HIU?$less@H@std@@V?$allocator@U?$pair@$$CBHI@std@@@2@$0A@@std@@@std@@QEAAAEAV?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHI@std@@@std@@@2@XZ 0x141015fb0 ; prop
// MS2-PIN: ?_Get_data@?$_Tree_comp_alloc@V?$_Tmap_traits@HIU?$less@H@std@@V?$allocator@U?$pair@$$CBHI@std@@@2@$0A@@std@@@std@@QEBAAEBV?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHI@std@@@std@@@2@XZ 0x141015fe0 ; prop
// MS2-PIN: ?_Get_data@?$_Vector_alloc@U?$_Vec_base_types@U?$pair@W4Unk_DIKey@@H@std@@V?$allocator@U?$pair@W4Unk_DIKey@@H@std@@@2@@std@@@std@@QEAAAEAV?$_Vector_val@U?$_Simple_types@U?$pair@W4Unk_DIKey@@H@std@@@std@@@2@XZ 0x141016010 ; prop
// MS2-PIN: ?_Get_data@?$_Vector_alloc@U?$_Vec_base_types@U?$pair@W4Unk_DIKey@@H@std@@V?$allocator@U?$pair@W4Unk_DIKey@@H@std@@@2@@std@@@std@@QEBAAEBV?$_Vector_val@U?$_Simple_types@U?$pair@W4Unk_DIKey@@H@std@@@std@@@2@XZ 0x141016030 ; prop
// MS2-PIN: ??0?$tuple@$$V@std@@QEAA@XZ 0x141016050 ; order
// MS2-PIN: ?_Get_first@?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBHI@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHI@std@@@std@@@2@$00@std@@QEAAAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBHI@std@@PEAX@std@@@2@XZ 0x1410160b0 ; prop
// MS2-PIN: ?_Get_first@?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBHI@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHI@std@@@std@@@2@$00@std@@QEBAAEBV?$allocator@U?$_Tree_node@U?$pair@$$CBHI@std@@PEAX@std@@@2@XZ 0x1410160c0 ; prop
// MS2-PIN: ?_Get_first@?$_Compressed_pair@V?$allocator@U?$pair@W4Unk_DIKey@@H@std@@@std@@V?$_Vector_val@U?$_Simple_types@U?$pair@W4Unk_DIKey@@H@std@@@std@@@2@$00@std@@QEAAAEAV?$allocator@U?$pair@W4Unk_DIKey@@H@std@@@2@XZ 0x1410160d0 ; prop
// MS2-PIN: ?_Get_first@?$_Compressed_pair@V?$allocator@U?$pair@W4Unk_DIKey@@H@std@@@std@@V?$_Vector_val@U?$_Simple_types@U?$pair@W4Unk_DIKey@@H@std@@@std@@@2@$00@std@@QEBAAEBV?$allocator@U?$pair@W4Unk_DIKey@@H@std@@@2@XZ 0x1410160e0 ; prop
// MS2-PIN: ?_Get_second@?$_Compressed_pair@U?$less@H@std@@V?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBHI@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHI@std@@@std@@@2@$00@2@$00@std@@QEAAAEAV?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBHI@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHI@std@@@std@@@2@$00@2@XZ 0x141016110 ; prop
// MS2-PIN: ?_Get_second@?$_Compressed_pair@U?$less@H@std@@V?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBHI@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHI@std@@@std@@@2@$00@2@$00@std@@QEBAAEBV?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBHI@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHI@std@@@std@@@2@$00@2@XZ 0x141016120 ; prop
// MS2-PIN: ?_Get_second@?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBHI@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHI@std@@@std@@@2@$00@std@@QEAAAEAV?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHI@std@@@std@@@2@XZ 0x141016150 ; prop
// MS2-PIN: ?_Get_second@?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBHI@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHI@std@@@std@@@2@$00@std@@QEBAAEBV?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHI@std@@@std@@@2@XZ 0x141016160 ; prop
// MS2-PIN: ?_Get_second@?$_Compressed_pair@V?$allocator@U?$pair@W4Unk_DIKey@@H@std@@@std@@V?$_Vector_val@U?$_Simple_types@U?$pair@W4Unk_DIKey@@H@std@@@std@@@2@$00@std@@QEAAAEAV?$_Vector_val@U?$_Simple_types@U?$pair@W4Unk_DIKey@@H@std@@@std@@@2@XZ 0x141016170 ; prop
// MS2-PIN: ?_Get_second@?$_Compressed_pair@V?$allocator@U?$pair@W4Unk_DIKey@@H@std@@@std@@V?$_Vector_val@U?$_Simple_types@U?$pair@W4Unk_DIKey@@H@std@@@std@@@2@$00@std@@QEBAAEBV?$_Vector_val@U?$_Simple_types@U?$pair@W4Unk_DIKey@@H@std@@@std@@@2@XZ 0x141016180 ; prop
// MS2-PIN: ?_Getal@?$_Tree_comp_alloc@V?$_Tmap_traits@HIU?$less@H@std@@V?$allocator@U?$pair@$$CBHI@std@@@2@$0A@@std@@@std@@QEAAAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBHI@std@@PEAX@std@@@2@XZ 0x1410161f0 ; prop
// MS2-PIN: ?_Getal@?$_Tree_comp_alloc@V?$_Tmap_traits@HIU?$less@H@std@@V?$allocator@U?$pair@$$CBHI@std@@@2@$0A@@std@@@std@@QEBAAEBV?$allocator@U?$_Tree_node@U?$pair@$$CBHI@std@@PEAX@std@@@2@XZ 0x141016220 ; prop
// MS2-PIN: ?_Getal@?$_Vector_alloc@U?$_Vec_base_types@U?$pair@W4Unk_DIKey@@H@std@@V?$allocator@U?$pair@W4Unk_DIKey@@H@std@@@2@@std@@@std@@QEAAAEAV?$allocator@U?$pair@W4Unk_DIKey@@H@std@@@2@XZ 0x141016250 ; prop
// MS2-PIN: ?_Getal@?$_Vector_alloc@U?$_Vec_base_types@U?$pair@W4Unk_DIKey@@H@std@@V?$allocator@U?$pair@W4Unk_DIKey@@H@std@@@2@@std@@@std@@QEBAAEBV?$allocator@U?$pair@W4Unk_DIKey@@H@std@@@2@XZ 0x141016270 ; prop
// MS2-PIN: ?_Getcomp@?$_Tree_comp_alloc@V?$_Tmap_traits@HIU?$less@H@std@@V?$allocator@U?$pair@$$CBHI@std@@@2@$0A@@std@@@std@@QEBAAEBU?$less@H@2@XZ 0x1410162d0 ; order
// MS2-PIN: ?_Getcomp@?$_Tree_comp_alloc@V?$_Tmap_traits@HU?$pair@HV?$MS2Ptr@VASButton@@@@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHU?$pair@HV?$MS2Ptr@VASButton@@@@@std@@@std@@@2@$0A@@std@@@std@@QEAAAEAU?$less@H@2@XZ 0x1410162f0 ; order
// MS2-PIN: ?_Has_unused_capacity@?$vector@U?$pair@W4Unk_DIKey@@H@std@@V?$allocator@U?$pair@W4Unk_DIKey@@H@std@@@2@@std@@AEBA_NXZ 0x141016310 ; unique
// MS2-PIN: ?_Key@?$_Tree@V?$_Tmap_traits@HIU?$less@H@std@@V?$allocator@U?$pair@$$CBHI@std@@@2@$0A@@std@@@std@@IEBAAEBHPEAU?$_Tree_node@U?$pair@$$CBHI@std@@PEAX@2@@Z 0x141016390 ; unique
// MS2-PIN: ?_Kfn@?$_Tree@V?$_Tmap_traits@HIU?$less@H@std@@V?$allocator@U?$pair@$$CBHI@std@@@2@$0A@@std@@@std@@IEBAAEBHAEBU?$pair@$$CBHI@2@@Z 0x1410163e0 ; unique
// MS2-PIN: ?_Lmost@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHI@std@@@std@@@std@@QEBAAEAPEAU?$_Tree_node@U?$pair@$$CBHI@std@@PEAX@2@XZ 0x141016410 ; unique
// MS2-PIN: ?_Lrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHI@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBHI@std@@PEAX@2@@Z 0x141016500 ; unique
// MS2-PIN: ?_Max@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHI@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBHI@std@@PEAX@2@PEAU32@@Z 0x141016610 ; unique
// MS2-PIN: ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHI@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBHI@std@@PEAX@2@PEAU32@@Z 0x141016670 ; unique
// MS2-PIN: ?_Myend@?$_Vector_alloc@U?$_Vec_base_types@U?$pair@W4Unk_DIKey@@H@std@@V?$allocator@U?$pair@W4Unk_DIKey@@H@std@@@2@@std@@@std@@QEAAAEAPEAU?$pair@W4Unk_DIKey@@H@2@XZ 0x1410166a0 ; prop
// MS2-PIN: ?_Myend@?$_Vector_alloc@U?$_Vec_base_types@U?$pair@W4Unk_DIKey@@H@std@@V?$allocator@U?$pair@W4Unk_DIKey@@H@std@@@2@@std@@@std@@QEBAAEBQEAU?$pair@W4Unk_DIKey@@H@2@XZ 0x1410166c0 ; prop
// MS2-PIN: ?_Myfirst@?$_Vector_alloc@U?$_Vec_base_types@U?$pair@W4Unk_DIKey@@H@std@@V?$allocator@U?$pair@W4Unk_DIKey@@H@std@@@2@@std@@@std@@QEBAAEBQEAU?$pair@W4Unk_DIKey@@H@2@XZ 0x141016700 ; prop
// MS2-PIN: ?_Mylast@?$_Vector_alloc@U?$_Vec_base_types@U?$pair@W4Unk_DIKey@@H@std@@V?$allocator@U?$pair@W4Unk_DIKey@@H@std@@@2@@std@@@std@@QEAAAEAPEAU?$pair@W4Unk_DIKey@@H@2@XZ 0x141016720 ; prop
// MS2-PIN: ?_Mylast@?$_Vector_alloc@U?$_Vec_base_types@U?$pair@W4Unk_DIKey@@H@std@@V?$allocator@U?$pair@W4Unk_DIKey@@H@std@@@2@@std@@@std@@QEBAAEBQEAU?$pair@W4Unk_DIKey@@H@2@XZ 0x141016740 ; prop
// MS2-PIN: ?_Orphan_all@?$_Vector_alloc@U?$_Vec_base_types@U?$pair@W4Unk_DIKey@@H@std@@V?$allocator@U?$pair@W4Unk_DIKey@@H@std@@@2@@std@@@std@@QEAAXXZ 0x141016760 ; prop
// MS2-PIN: ?_Orphan_range@?$vector@U?$pair@W4Unk_DIKey@@H@std@@V?$allocator@U?$pair@W4Unk_DIKey@@H@std@@@2@@std@@AEBAXPEAU?$pair@W4Unk_DIKey@@H@2@0@Z 0x141016780 ; unique
// MS2-PIN: ?_Release@?$_Uninitialized_backout_al@PEAU?$pair@W4Unk_DIKey@@H@std@@V?$allocator@U?$pair@W4Unk_DIKey@@H@std@@@2@@std@@QEAAPEAU?$pair@W4Unk_DIKey@@H@2@XZ 0x141016790 ; unique
// MS2-PIN: ?_Rmost@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHI@std@@@std@@@std@@QEBAAEAPEAU?$_Tree_node@U?$pair@$$CBHI@std@@PEAX@2@XZ 0x1410167d0 ; unique
// MS2-PIN: ?_Root@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHI@std@@@std@@@std@@QEBAAEAPEAU?$_Tree_node@U?$pair@$$CBHI@std@@PEAX@2@XZ 0x141016810 ; unique
// MS2-PIN: ?_Rrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHI@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBHI@std@@PEAX@2@@Z 0x141016910 ; unique
// MS2-PIN: ?_Tidy@?$_Tree@V?$_Tmap_traits@HIU?$less@H@std@@V?$allocator@U?$pair@$$CBHI@std@@@2@$0A@@std@@@std@@IEAAXXZ 0x141016a50 ; unique
// MS2-PIN: ?_Tidy@?$vector@U?$pair@W4Unk_DIKey@@H@std@@V?$allocator@U?$pair@W4Unk_DIKey@@H@std@@@2@@std@@AEAAXXZ 0x141016ab0 ; unique
// MS2-PIN: ?_Umove@?$vector@U?$pair@W4Unk_DIKey@@H@std@@V?$allocator@U?$pair@W4Unk_DIKey@@H@std@@@2@@std@@AEAAPEAU?$pair@W4Unk_DIKey@@H@2@PEAU32@00@Z 0x141016b80 ; prop
// MS2-PIN: ?_Umove_if_noexcept1@?$vector@U?$pair@W4Unk_DIKey@@H@std@@V?$allocator@U?$pair@W4Unk_DIKey@@H@std@@@2@@std@@AEAAXPEAU?$pair@W4Unk_DIKey@@H@2@00U?$integral_constant@_N$00@2@@Z 0x141016bc0 ; prop
// MS2-PIN: ?_Umove_if_noexcept@?$vector@U?$pair@W4Unk_DIKey@@H@std@@V?$allocator@U?$pair@W4Unk_DIKey@@H@std@@@2@@std@@AEAAXPEAU?$pair@W4Unk_DIKey@@H@2@00@Z 0x141016c00 ; unique
// MS2-PIN: ?_Xrange@?$vector@U?$pair@W4Unk_DIKey@@H@std@@V?$allocator@U?$pair@W4Unk_DIKey@@H@std@@@2@@std@@CAXXZ 0x141016c80 ; prop
// MS2-PIN: ?allocate@?$allocator@U?$_Tree_node@U?$pair@$$CBHI@std@@PEAX@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBHI@std@@PEAX@2@_K@Z 0x141016cd0 ; prop
// MS2-PIN: ?allocate@?$allocator@U?$pair@W4Unk_DIKey@@H@std@@@std@@QEAAPEAU?$pair@W4Unk_DIKey@@H@2@_K@Z 0x141016d00 ; prop
// MS2-PIN: ?at@?$vector@U?$pair@W4Unk_DIKey@@H@std@@V?$allocator@U?$pair@W4Unk_DIKey@@H@std@@@2@@std@@QEAAAEAU?$pair@W4Unk_DIKey@@H@2@_K@Z 0x141016d30 ; unique
// MS2-PIN: ?begin@?$_Tree@V?$_Tmap_traits@HIU?$less@H@std@@V?$allocator@U?$pair@$$CBHI@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHI@std@@@std@@@std@@@2@XZ 0x141016de0 ; unique
// MS2-PIN: ?begin@?$vector@U?$pair@W4Unk_DIKey@@H@std@@V?$allocator@U?$pair@W4Unk_DIKey@@H@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@W4Unk_DIKey@@H@std@@@std@@@std@@@2@XZ 0x141016e50 ; prop
// MS2-PIN: ?capacity@?$vector@U?$pair@W4Unk_DIKey@@H@std@@V?$allocator@U?$pair@W4Unk_DIKey@@H@std@@@2@@std@@QEBA_KXZ 0x141016eb0 ; prop
// MS2-PIN: ?clear@?$_Tree@V?$_Tmap_traits@HIU?$less@H@std@@V?$allocator@U?$pair@$$CBHI@std@@@2@$0A@@std@@@std@@QEAAXXZ 0x141016f90 ; unique
// MS2-PIN: ?clear@?$vector@U?$pair@W4Unk_DIKey@@H@std@@V?$allocator@U?$pair@W4Unk_DIKey@@H@std@@@2@@std@@QEAAXXZ 0x141017030 ; unique
// MS2-PIN: ?deallocate@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBHI@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBHI@std@@PEAX@std@@@2@QEAU?$_Tree_node@U?$pair@$$CBHI@std@@PEAX@2@_K@Z 0x1410170e0 ; prop
// MS2-PIN: ?deallocate@?$allocator@U?$_Tree_node@U?$pair@$$CBHI@std@@PEAX@std@@@std@@QEAAXQEAU?$_Tree_node@U?$pair@$$CBHI@std@@PEAX@2@_K@Z 0x141017140 ; prop
// MS2-PIN: ?deallocate@?$allocator@U?$pair@W4Unk_DIKey@@H@std@@@std@@QEAAXQEAU?$pair@W4Unk_DIKey@@H@2@_K@Z 0x141017170 ; unique
// MS2-PIN: ?end@?$_Tree@V?$_Tmap_traits@HIU?$less@H@std@@V?$allocator@U?$pair@$$CBHI@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHI@std@@@std@@@std@@@2@XZ 0x141017200 ; unique
// MS2-PIN: ?end@?$vector@U?$pair@W4Unk_DIKey@@H@std@@V?$allocator@U?$pair@W4Unk_DIKey@@H@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@W4Unk_DIKey@@H@std@@@std@@@std@@@2@XZ 0x141017260 ; prop
// MS2-PIN: ?erase@?$_Tree@V?$_Tmap_traits@HIU?$less@H@std@@V?$allocator@U?$pair@$$CBHI@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHI@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHI@std@@@std@@@std@@@2@0@Z 0x141017460 ; unique
// MS2-PIN: ?erase@?$_Tree@V?$_Tmap_traits@HIU?$less@H@std@@V?$allocator@U?$pair@$$CBHI@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHI@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHI@std@@@std@@@std@@@2@@Z 0x141017550 ; unique
// MS2-PIN: ?find@?$_Tree@V?$_Tmap_traits@HU?$pair@HV?$MS2Ptr@VASButton@@@@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHU?$pair@HV?$MS2Ptr@VASButton@@@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHU?$pair@HV?$MS2Ptr@VASButton@@@@@std@@@std@@@std@@@std@@@2@AEBH@Z 0x141017600 ; unique
// MS2-PIN: ?lower_bound@?$_Tree@V?$_Tmap_traits@HIU?$less@H@std@@V?$allocator@U?$pair@$$CBHI@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHI@std@@@std@@@std@@@2@AEBH@Z 0x141017740 ; unique
// MS2-PIN: ?max_size@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBHI@std@@PEAX@std@@@std@@@std@@SA_KAEBV?$allocator@U?$_Tree_node@U?$pair@$$CBHI@std@@PEAX@std@@@2@@Z 0x1410177b0 ; unique
// MS2-PIN: ?max_size@?$_Default_allocator_traits@V?$allocator@U?$pair@W4Unk_DIKey@@H@std@@@std@@@std@@SA_KAEBV?$allocator@U?$pair@W4Unk_DIKey@@H@std@@@2@@Z 0x1410177c0 ; unique
// MS2-PIN: ?max_size@?$_Tree@V?$_Tmap_traits@HIU?$less@H@std@@V?$allocator@U?$pair@$$CBHI@std@@@2@$0A@@std@@@std@@QEBA_KXZ 0x1410177f0 ; prop
// MS2-PIN: ?max_size@?$vector@U?$pair@W4Unk_DIKey@@H@std@@V?$allocator@U?$pair@W4Unk_DIKey@@H@std@@@2@@std@@QEBA_KXZ 0x141017810 ; unique
// MS2-PIN: ?pointer_to@?$pointer_traits@PEAU?$pair@$$CBHI@std@@@std@@SAPEAU?$pair@$$CBHI@2@AEAU32@@Z 0x141017880 ; prop
// MS2-PIN: ?push_back@?$vector@U?$pair@W4Unk_DIKey@@H@std@@V?$allocator@U?$pair@W4Unk_DIKey@@H@std@@@2@@std@@QEAAX$$QEAU?$pair@W4Unk_DIKey@@H@2@@Z 0x1410178a0 ; unique
// MS2-PIN: ?size@?$_Tree@V?$_Tmap_traits@HU?$pair@HV?$MS2Ptr@VASButton@@@@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHU?$pair@HV?$MS2Ptr@VASButton@@@@@std@@@std@@@2@$0A@@std@@@std@@QEBA_KXZ 0x1410178d0 ; prop
// MS2-PIN: ?size@?$_Tree@V?$_Tmap_traits@HIU?$less@H@std@@V?$allocator@U?$pair@$$CBHI@std@@@2@$0A@@std@@@std@@QEBA_KXZ 0x1410178f0 ; prop
// MS2-PIN: ?size@?$vector@U?$pair@W4Unk_DIKey@@H@std@@V?$allocator@U?$pair@W4Unk_DIKey@@H@std@@@2@@std@@QEBA_KXZ 0x141017910 ; prop
// MS2-PINS-END tplpin
// MS2-PIN: ??$_Try_emplace@AEBH$$V@?$map@HKU?$less@H@std@@V?$allocator@U?$pair@$$CBHK@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHK@std@@@std@@@std@@@std@@_N@1@AEBH@Z 0x141013140
// MS2-PIN: ??F?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHK@std@@@std@@@std@@@std@@QEAAAEAV01@XZ 0x1410148f0
// MS2-PIN: ?Clone@CAtlStringMgr@ATL@@UEAAPEAUIAtlStringMgr@2@XZ 0x14103c770
// MS2-PIN: ??$StringFormat@$$BY0N@D$$BY0EA@DH$$BY0CH@D@@YA?AV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@PEBDAEAY0N@$$CBDAEAY0EA@$$CBDAEBHAEAY0CH@$$CBD@Z 0x14100faa0
//
// File name taken from the GfxError assert text.
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uiplayinstrumentdialog.cpp"

#define MS2_PTR_MOVE_CONVERT
#define MS2_ASUICOMPONENT_SLOTS   // ASButtonBar::vfunc_24 (validateNow)
#include "ms2/placeholder/ms2stdafx.h"

#include "uiplayinstrumentdialog.h"

#include <algorithm>

#include "ms2/ms2format.h"
#include "ms2/client/ms2/ms2dragslot.h"
#include "ms2/client/ms2/uimessagebox.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/asdisplayobject.h"
#include "ms2/placeholder/asslot.h"
#include "ms2/placeholder/astextfield.h"
#include "ms2/placeholder/astooltip.h"
#include "ms2/placeholder/cinstrumentdatatable.h"
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/cmypckeyinputcontroller.h"
#include "ms2/placeholder/gfxexception.h"
#include "ms2/placeholder/imessagelistener.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/unk_1402a9d70.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/client/ms2/inventory.h"
#include "ms2/client/ms2/ms2inputservice.h"
#include "ms2/client/ms2/instrumentmanager.h"
#include "ms2/client/ms2/uiservice.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/client/ms2/partymanager.h"
#include "ms2/placeholder/wcformat.h"  // C3: FUN_14028dfa0 wrappers
#include "ms2/placeholder/asbutton.h"  // C3: ASButton::FUN_1422cdfb0
#include "ms2/placeholder/asbuttonbar.h"
#include "ms2/gfxui/notifyhandler.h"   // C3: Unk_NotifyContext::FUN_1422c8e90/f10/f70
template <> MS2Ptr<ASUIComponent> UISwfEntity::GetChild<ASUIComponent>(const CString& strName);   // 0x140c02990, owned by uidailymissiondialog
MS2_EMIT_CRT_MEMMOVE_S();

// ---- header statics (dynamic initializers 0x1400e39d0..0x1400e3c90) ----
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

// A key / octave / play button of the movie.
// C3: Unk_140acd6e0 (the button view) is ASButton itself.
//
//
//

// The local player object (vtable slot 59 sets the instrument mode).
class Unk_PiPlayer
{
public:
#define PI_V(n) virtual void vfunc_##n();
    PI_V(0) PI_V(1) PI_V(2) PI_V(3) PI_V(4) PI_V(5) PI_V(6) PI_V(7) PI_V(8) PI_V(9)
    PI_V(10) PI_V(11) PI_V(12) PI_V(13) PI_V(14) PI_V(15) PI_V(16) PI_V(17) PI_V(18) PI_V(19)
    PI_V(20) PI_V(21) PI_V(22) PI_V(23) PI_V(24) PI_V(25) PI_V(26) PI_V(27) PI_V(28) PI_V(29)
    PI_V(30) PI_V(31) PI_V(32) PI_V(33) PI_V(34) PI_V(35) PI_V(36) PI_V(37) PI_V(38) PI_V(39)
    PI_V(40) PI_V(41) PI_V(42) PI_V(43) PI_V(44) PI_V(45) PI_V(46) PI_V(47) PI_V(48) PI_V(49)
    PI_V(50) PI_V(51) PI_V(52) PI_V(53) PI_V(54) PI_V(55) PI_V(56) PI_V(57) PI_V(58)
#undef PI_V
    virtual void vfunc_59(int a1, int a2, int a3, int a4);
};
class Unk_WorldSvc { public: Unk_PiPlayer* GetLocalPlayer(); };

// The instrument manager (singleton).
class Unk_PiMgr : public CInstrumentManager
{
public:
    void FUN_140d073b0(int nNote);                                          // press a note
    bool FUN_140d07960(__int64 nScoreUid);                                  // play the score
    bool FUN_140d07f00(__int64 nScoreUid);                                  // play the ensemble score
};
struct Unk_PmFixedItem* GetInstrumentManager();   // C3: was GetInstrumentManager

// The player inventory (global at 0x143ab2a90): item lookup by uid.
extern Unk_Inventory g_143ab2a90;

// The UI service (open dialog bookkeeping).
class Unk_PiUiSvc : public CUIService
{
public:
};

class Unk_PiPane
{
public:
#define PI_V(n) virtual void vfunc_##n();
    PI_V(0) PI_V(1) PI_V(2) PI_V(3) PI_V(4) PI_V(5) PI_V(6) PI_V(7) PI_V(8) PI_V(9)
    PI_V(10) PI_V(11) PI_V(12) PI_V(13) PI_V(14) PI_V(15) PI_V(16) PI_V(17) PI_V(18) PI_V(19)
    PI_V(20) PI_V(21) PI_V(22) PI_V(23) PI_V(24) PI_V(25) PI_V(26) PI_V(27) PI_V(28) PI_V(29)
    PI_V(30) PI_V(31) PI_V(32) PI_V(33) PI_V(34) PI_V(35) PI_V(36) PI_V(37) PI_V(38) PI_V(39)
    PI_V(40) PI_V(41) PI_V(42) PI_V(43) PI_V(44) PI_V(45) PI_V(46) PI_V(47) PI_V(48) PI_V(49)
    PI_V(50) PI_V(51) PI_V(52) PI_V(53) PI_V(54)
#undef PI_V
    virtual int vfunc_55();                                                 // the guide pane query
};
class UIInventoryDialog;
template<class T> T* Unk_BreakDialog(int);   // C3: was Unk_PiPane* FUN_1405344f0 (calls cast back)
class UIInventoryDialog   // C3: member view for the former free stand-ins
{
public:
    void FUN_141999d40(int);
};

MS2InputService* FUN_140a58540();
class PC { public: unsigned GetMastery(int nIndex); int GetMasteryGrade(int nIndex); };
class CKeyTable { public: CStringW GetKeyName(int nKey); CStringW GetKeyDisplayName(int nKey); };
class Unk_SoundSink* GetKeyTable();   // C3: the Unk_PiKeyNames (calls cast back)
class Unk_MusicBookTable* GetInstrumentDataTable();   // C3: was GetInstrumentDataTable

class Unk_PiPartyMgr {};
class Unk_PiExpTable {};
class Unk_MData* FUN_1409670c0();   // C3: was FUN_1409670c0
class CMasteryTable   // C3: member view for the former free stand-ins
{
public:
    unsigned int Value(int, int);
};

unsigned long GetTickCountMs2();   // C3: was FUN_140869420
void FUN_141b706a0(unsigned nMs, unsigned* pMin, unsigned* pSec, unsigned* pCenti);            // split a time
__int64 FUN_141b71960(const char* sz);                                      // text -> uid
CStringW FUN_141b71910(__int64 nUid);                                       // uid -> text
CStringW GetStringCommonByKey(const CStringW& strKey);                             // string table text
CStringW GetStringByKey(CStringW strKey);                             // notice text
void ShowSystemNotice(const CStringW& str, int a, int b);                      // notice
void ShowMessageBox(CStringW text, int nType, void* p, CStringW tag);       // message box
void FUN_14151f200();
int XmlGetChildAttr(class TiXmlElement*, char const*, char const*, int&);   // C3: was FUN_1408741a0
void XmlSetChildAttr(class TiXmlElement*, char const*, char const*, int, bool);   // C3: was FUN_140874440
int FUN_1418fc760(const char* szMethod, void* pArgs, int nArgs, void* p);
namespace NotifyContext { class BindData; }

#ifdef MS2_GMS2
#include "ms2/gfxui/dragslot.h"
#endif  // MS2_GMS2
// The inventory slot (invenslot.cpp): only what this unit calls.
class InvenSlot : public MS2DragSlot
{
public:
    __int64 GetItemUid();                                           // the item uid
};
InvenSlot* GetInvenSlot(NotifyContext::BindData* p);
// The instrument row (name accessors are not recovered as members yet).
class Unk_PiInstrData : public CInstrumentData
{
};

void FUN_1422bcea0(Scaleform::GFx::Value* pValue, const wchar_t* psz);       // Value = psz
void FUN_1422bcd70(Scaleform::GFx::Value* pValue, float f);                   // Value = f

// ---- AScript::Invoke(string, float, string): the SetMasteryExp call ----
// @0x14100fe60
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, CStringW a1, float a2, CStringW a3)
{
    ASArgList args;
    args.resize(3);
    FUN_1422bcea0(&args[0], a1);
    FUN_1422bcd70(&args[1], a2);
    FUN_1422bcea0(&args[2], a3);
    return FUN_1422bb8f0(szMethod, args);
}

/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

// @0x14100a030
UIPlayInstrumentDialog::UIPlayInstrumentDialog()
    : m_nTab(0), m_spItem(0), m_nInstrument(0), m_nCurrent(0), m_bStop(0), m_nSlotCount(1), m_nIdleTick(0), m_nStartTick(0),
      m_nEndTick(0), m_nKind(0), m_nAutoPlay(0)
{
    SetTweenEnabled(1);
    m_164 = 1;
    m_nOctave = 4;
    for (int i = 0; i < 3; i++)
        m_spScores[i] = 0;
}

// @0x14100a280
UIPlayInstrumentDialog::~UIPlayInstrumentDialog()
{
    for (int i = 0; i < 3; i++)
        m_spScores[i] = 0;
    m_spItem = 0;
    m_nInstrument = 0;
}

// @0x14100a420
CString UIPlayInstrumentDialog::GetTypeName()
{
    return "PlayInstrumentDialog";
}

#ifdef MS2_GMS2
// In place in the lookup of the child: the old bar is released before the new one is stored.
template <> __forceinline MS2Ptr<ASButtonBar>& MS2Ptr<ASButtonBar>::operator=(const MS2Ptr<ASButtonBar>& o)
{
    o.AddRef();
    Release();
    m_p = o.m_p;
    return *this;
}
#endif  // MS2_GMS2

// @0x14100a470
void UIPlayInstrumentDialog::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
    m_spPlayPage = GetChild<ASUIComponent>("m_playDirectPage");
    if (m_spPlayPage.get())
    {
        m_spLowerOctave = reinterpret_cast<AScript*>(m_spPlayPage.operator->())->FUN_140acce30<ASButton>("m_lowerOctave");
        m_spUpperOctave = reinterpret_cast<AScript*>(m_spPlayPage.operator->())->FUN_140acce30<ASButton>("m_upperOctave");
    }
    m_spScorePage = GetChild<ASUIComponent>("m_playScorePage");
    m_spFold = GetChild<ASTextField>("m_foldText");
    BindKeyButtons();
    ClampAndApplyOctave();
    do
    {
        m_30->FUN_140be2480("m_tab", m_spTab);
        if (m_spTab == 0)
#ifndef MS2_GMS2
            throw new GfxExceptionSwfLoad(StringFormat("GfxError:{0} {1}({2}) function:{3}", "SwfLoadError", MS2_THIS_FILE, MS2_LINE(81), __FUNCTION__));
#else   // MS2_GMS2
            throw new GfxExceptionSwfLoad(StringFormat("GfxError:{0}", "SwfLoadError"));
#endif  // !MS2_GMS2
    } while (0);
    UpdateMasteryBar();
    m_nKind = 0;
    if (m_spTab.get())
    {
        m_spTab->SetSelectedIndex(m_nTab);
        m_spTab->vfunc_24(true);
        m_30->Invoke("onSelectTab", m_nTab);
    }
    CInstrumentDataTable::InstrumentPtr spData = ((class CInstrumentDataTable*)GetInstrumentDataTable())->GetInstrument(m_nInstrument);
    if (spData == 0)
        return;
    CStringW strText = StringFormat<CStringW, CStringW>(L"{0} {1}", static_cast<Unk_PiInstrData*>(spData.get())->GetCategoryName(), static_cast<Unk_PiInstrData*>(spData.get())->GetName());
    MS2Ptr<ASTextField> spCurrent = GetChild<ASTextField>("m_currentInstrument");
    if (spCurrent.get())
        spCurrent->SetTextW(strText);
    m_nCurrent = 0;
    m_nSlotCount = spData->m_nSoloRelayScoreCount;
    UpdateSlotCount();
    if (reinterpret_cast<Unk_PiUiSvc*>(TSingleton<CUIService>::GetInstance())->IsDialogClosed((eUIClassID)0x4e2d))
    {
        (((CUIService*)(TSingleton<CUIService>::GetInstance()))->OpenDialog((eUIClassID)(0x4e2d)));
        Unk_PiPane* pPane = reinterpret_cast<Unk_PiPane*>(Unk_BreakDialog<UIInventoryDialog>(0x4e2d));
        if (pPane != 0 && pPane->vfunc_55() == 0)
            ((class UIInventoryDialog*)(class Unk_PiPane*)(pPane))->FUN_141999d40(7);
    }
}

// @0x14100ac50
void UIPlayInstrumentDialog::vfunc_26()
{
    UIDialog::vfunc_26();
    for (int i = 0; i < 3; i++)
        m_spScores[i] = 0;
    m_spItem = 0;
    m_nInstrument = 0;
    m_nCurrent = 0;
    m_nSlotCount = 1;
    m_spTab = 0;
    m_spLowerOctave = 0;
    m_spUpperOctave = 0;
    m_spPlayPage = 0;
    m_spScorePage = 0;
    m_keyButtons.clear();
    m_spFold = 0;
    m_nAutoPlay = 0;
}

// @0x14100ad90
void UIPlayInstrumentDialog::vfunc_67()
{
    Unk_PiPlayer* pPlayer = ((Unk_PiPlayer*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer != 0)
        pPlayer->vfunc_59(1, 0, 0, 0);
    m_nAutoPlay = 0;
    if (!((class Unk_PiMgr*)GetInstrumentManager())->IsRemote())
    {
        if ((((CUIService*)(TSingleton<CUIService>::GetInstance()))->IsDialogOpen((eUIClassID)(0x4f07))))
            TSingleton<CUIService>::GetInstance()->CloseDialog((eUIClassID)0x4f07);
        if ((unsigned)((class Unk_PiMgr*)GetInstrumentManager())->GetVolume() > 0)
            ShowSystemNotice(GetStringByKey(CStringW(L"s_msg_auto_play_instrument_extend_cancel")), 1, 1);
        ((class Unk_PiMgr*)GetInstrumentManager())->SetVolume(0);
    }
}

// @0x14100aec0
int UIPlayInstrumentDialog::vfunc_54(void* pCfg)
{
    UIDialog::vfunc_54(pCfg);
    XmlGetChildAttr((class TiXmlElement*)(pCfg), "Histroy", "lastRadioIndex", *(int*)(&m_nTab));
    return 1;
}

// @0x14100af20
int UIPlayInstrumentDialog::vfunc_53(void* pCfg)
{
    if (m_spTab.get())
        m_nTab = m_spTab->GetSelectedIndex();
    UIDialog::vfunc_53(pCfg);
    XmlSetChildAttr((class TiXmlElement*)(pCfg), "Histroy", "lastRadioIndex", m_nTab, true);
    return 1;
}

// @0x14100afc0
void UIPlayInstrumentDialog::vfunc_45(Scaleform::GFx::Value* pRetVal, const CString& strMethod, ASData* pArgs)
{
    if (strMethod.CompareNoCase("getItemTooltip") == 0)
    {
        __int64 nUid = FUN_141b71960(pArgs->FUN_1422b8d30());
        ASTooltip tip(((Unk_PiPlayer*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer()), 0x20, 2);
        MS2Ptr<CItem> spItem = g_143ab2a90.FindItemByUid(nUid);
        if (spItem.get())
        {
            if (tip.FUN_1409e0d40(spItem.get()))
                *pRetVal = tip.GetValue();
        }
    }
}

// @0x14100b0f0
int UIPlayInstrumentDialog::vfunc_71()
{
    if (((class Unk_PiMgr*)GetInstrumentManager())->IsPerforming())
    {
        ShowMessageBox(GetStringCommonByKey(L"s_play_instrument_ui_ask_close_while_playing_score"), 1, static_cast<IMessageListener*>(this), L"askClose");
        return 1;
    }
    return 0;
}

// @0x14100b1e0
void UIPlayInstrumentDialog::vfunc_72()
{
    if (m_nEndTick != 0 && m_nEndTick < GetTickCountMs2())
    {
        ((class Unk_PiMgr*)GetInstrumentManager())->StopPerform();
        m_nStartTick = 0;
        m_nEndTick = 0;
    }
    UpdatePlayTimer();
    TickAutoPlay();
    if (!((class Unk_PiMgr*)GetInstrumentManager())->IsEnsemble())
        return;
    if (reinterpret_cast<Unk_PiUiSvc*>(TSingleton<CUIService>::GetInstance())->IsTextFieldFocused() != 0)
        return;
    for (KeyButtonMap::iterator it = m_keyButtons.begin(), itEnd = m_keyButtons.end(); it != itEnd; ++it)
    {
        if (FUN_140a58540()->WasKeyPressedGated(it->first))
        {
            int nNote = m_nOctave * 12 + 12 + it->second.first;
            m_pressed[it->first] = nNote;
            ((class Unk_PiMgr*)GetInstrumentManager())->FUN_140d073b0(nNote);
            MS2Ptr<ASButton> spButton(it->second.second);
            spButton->Invoke("onForcePress");
        }
    }
    for (std::vector<std::pair<Unk_DIKey, int> >::iterator itKey = m_octaveKeys.begin(), itKeyEnd = m_octaveKeys.end(); itKey != itKeyEnd; ++itKey)
    {
        if (FUN_140a58540()->WasKeyPressedGated(itKey->first))
        {
            if (itKey->second == 100)
                m_nOctave--;
            else if (itKey->second == 101)
                m_nOctave++;
            else
                m_nOctave = itKey->second;
            ClampAndApplyOctave();
        }
    }
    PressedMap::iterator itDown = m_pressed.begin();
    PressedMap::iterator itDownEnd = m_pressed.end();
    size_t nBefore = m_pressed.size();
    while (itDown != itDownEnd)
    {
        if (FUN_140a58540()->WasKeyReleasedGated(itDown->first))
        {
            unsigned long& nNote = itDown->second;
            ((class Unk_PiMgr*)GetInstrumentManager())->NoteOff(nNote);
            KeyButtonMap::iterator itBtn = m_keyButtons.find(itDown->first);
            if (itBtn != m_keyButtons.end())
            {
                MS2Ptr<ASButton> spButton(itBtn->second.second);
                spButton->Invoke("onForceRelease");
                PressedMap::iterator itErase = itDown;
                ++itDown;
                m_pressed.erase(itErase);
                continue;
            }
        }
        ++itDown;
    }
    size_t nAfter = m_pressed.size();
    if (nBefore != 0 && nAfter == 0)
        m_nIdleTick = GetTickCountMs2();
    if (m_pressed.size() == 0 && m_nIdleTick != 0)
    {
        if (m_nIdleTick + 5000 < GetTickCountMs2())
        {
            m_nIdleTick = 0;
            ((class Unk_PiMgr*)GetInstrumentManager())->SetEnsemble(false);
            ((class Unk_PiMgr*)GetInstrumentManager())->SetEnsemble(true);
        }
    }
}

// @0x14100b7c0
int UIPlayInstrumentDialog::OnMessage(UISwfEntity* pSender, UIMsg* pMsg)
{
    if (UIDialog::OnMessage(pSender, pMsg) != 0)
        return 1;
    if (pMsg->FUN_1422e4520() == 0 && dynamic_cast<UIMessageBox*>(pSender) != 0)
    {
        int nResult = pMsg->PopInt();
        CStringW strTag = pMsg->FUN_1422b8f40();
        FUN_14151f200();
        if (strTag.CompareNoCase(L"askClose") == 0 && nResult == 0)
            vfunc_67();
        return 1;
    }
    return 0;
}

// @0x14100b8d0
int UIPlayInstrumentDialog::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UIDialog::vfunc_28(szMethod, pArgs, nArgs) != 0)
        return 1;
    if (FUN_1418fc760(szMethod, (void*)pArgs, nArgs, 0) != 0)
        return 1;
    if (_stricmp("onPlayNote", szMethod) == 0)
    {
        if (OnPlayNote() != 0)
            m_nAutoPlay = 1;
        return 1;
    }
    else if (_stricmp("onStopNote", szMethod) == 0)
    {
        m_bStop = 1;
        if (m_nMode == 3)
            ((class Unk_PiMgr*)GetInstrumentManager())->StopPerform();
        else if (m_nMode == 2)
        {
            if (m_nKind == 0)
                ((class Unk_PiMgr*)GetInstrumentManager())->StopPerform();
            else if (m_nKind == 1)
                ((class Unk_PiMgr*)GetInstrumentManager())->StopEnsemble();
        }
        if (!((class Unk_PiMgr*)GetInstrumentManager())->IsRemote())
        {
            if ((((CUIService*)(TSingleton<CUIService>::GetInstance()))->IsDialogOpen((eUIClassID)(0x4f07))))
                TSingleton<CUIService>::GetInstance()->CloseDialog((eUIClassID)0x4f07);
            if ((unsigned)((class Unk_PiMgr*)GetInstrumentManager())->GetVolume() > 0)
                ShowSystemNotice(GetStringByKey(CStringW(L"s_msg_auto_play_instrument_extend_cancel")), 1, 1);
            ((class Unk_PiMgr*)GetInstrumentManager())->SetVolume(0);
        }
        m_nAutoPlay = 0;
        return 1;
    }
    else if (_stricmp("OnSelectTab", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
        {
            int nTab = data.PopInt();
            SetPage(nTab);
        }
        return 1;
    }
    else if (_stricmp("onNoteRadioSelectChange", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
            m_nKind = data.PopInt();
        SetMode(m_nMode);
        return 1;
    }
    else if (_stricmp("OnKeyPress", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
        {
            int nKey = data.PopInt();
            int nNote = m_nOctave * 12 + 11 + nKey;
            ((class Unk_PiMgr*)GetInstrumentManager())->FUN_140d073b0(nNote);
            return 1;
        }
    }
    else if (_stricmp("OnKeyUp", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
        {
            int nKey = data.PopInt();
            int nNote = m_nOctave * 12 + 11 + nKey;
            ((class Unk_PiMgr*)GetInstrumentManager())->NoteOff(nNote);
            return 1;
        }
    }
    else if (_stricmp("OnOctave", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
        {
            int nDelta = data.PopInt();
            m_nOctave += nDelta;
            ClampAndApplyOctave();
            return 1;
        }
    }
    else if (_stricmp("OnItemDragEnd", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
        {
            if (!IsScorePageShown())
                return 1;
            int nIndex = data.PopInt();
            CString strName = data.FUN_1422b8d30();
            Scaleform::GFx::Value value = data.PopValue();
            efd::SmartPointer<InvenSlot> spSlot = GetInvenSlot(Unk_NotifyContext::FindBinding(strName));
            if (spSlot)
            {
                __int64 nUid = spSlot->GetItemUid();
                MS2Ptr<CItem> spItem = g_143ab2a90.FindItemByUid(nUid);
                if (spItem.get())
                {
                    SetScore(nIndex - 1, MS2Ptr<CItem>(spItem));
                    for (int i = 0; i < 3; i++)
                    {
                        if (nIndex - 1 == i)
                            continue;
                        if (m_spScores[i] == spItem.get())
                            SetScore(i, MS2Ptr<CItem>(0));
                    }
                }
            }
        }
        return 1;
    }
    else if (_stricmp("onClearSlot", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
        {
            int nIndex = data.PopInt();
            SetScore(nIndex - 1, MS2Ptr<CItem>(0));
        }
        return 1;
    }
    return 0;
}

// @0x14100c1e0
void UIPlayInstrumentDialog::FUN_14100c1e0()
{
    UIDialog::vfunc_67();
}

// @0x14100c200
void UIPlayInstrumentDialog::SetPage(int nPage)
{
    if (nPage == 0)
    {
        ((class Unk_PiMgr*)GetInstrumentManager())->SetEnsemble(true);
        ((class Unk_PiMgr*)GetInstrumentManager())->StopPerform();
        SetMode(0);
    }
    else if (nPage == 1)
    {
        ((class Unk_PiMgr*)GetInstrumentManager())->SetEnsemble(false);
        for (int i = 0; i < 3; i++)
            SetScore(i, MS2Ptr<CItem>(0));
        SetMode(1);
    }
}

// @0x14100c2c0
void UIPlayInstrumentDialog::UpdateMasteryBar()
{
    Unk_PiPlayer* pPlayer = ((Unk_PiPlayer*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return;
    if (!m_spScorePage)
        return;
    {
        int nExp = (int)reinterpret_cast<PC*>(pPlayer)->GetMastery(2);
        int nLevel = reinterpret_cast<PC*>(pPlayer)->GetMasteryGrade(2);
        CStringW strProgress(L"");
        float fProgress = 0.0f;
        CStringW strGrade(L"");
        if (nLevel == 1)
            strGrade = GetStringCommonByKey(L"s_play_instrument_grade_Lv1");
        else if (nLevel == 2)
            strGrade = GetStringCommonByKey(L"s_play_instrument_grade_Lv2");
        else if (nLevel == 3)
            strGrade = GetStringCommonByKey(L"s_play_instrument_grade_Lv3");
        else if (nLevel == 4)
            strGrade = GetStringCommonByKey(L"s_play_instrument_grade_Lv4");
        if (nLevel == 4)
        {
            strProgress = L"MAX";
            fProgress = 1.0f;
        }
        else
        {
            int nStart = ((class CMasteryTable*)(class Unk_PiExpTable*)(((class Unk_PiExpTable*)FUN_1409670c0())))->Value(2, nLevel);
            int nEnd = ((class CMasteryTable*)(class Unk_PiExpTable*)(((class Unk_PiExpTable*)FUN_1409670c0())))->Value(2, nLevel + 1);
            int nNeed = nEnd - nStart;
            int nHave = nExp - nStart;
            fProgress = (float)nHave / (float)nNeed;
            strProgress = StringFormat<int, int>(L"{0} / {1}", nHave, nNeed);
        }
        m_spScorePage->Invoke("SetMasteryExp", CStringW(strProgress), fProgress, CStringW(strGrade));
    }
}

// @0x14100c750
int UIPlayInstrumentDialog::OnPlayNote()
{
    bool bEmpty = true;
    m_nCurrent = 0;
    for (int i = 0; i < 3; i++)
    {
        if (m_spScores[i].get() != 0)
        {
            m_nCurrent = i;
            bEmpty = false;
            break;
        }
    }
    if (bEmpty)
    {
        ShowMessageBox(GetStringCommonByKey(L"s_play_instrument_ui_need_score"), 0, 0, L"");
        return 0;
    }
    m_bStop = 0;
    return PlayCurrentScore();
}

// @0x14100c890
int UIPlayInstrumentDialog::GetSelectedTabIndex()
{
    if (m_spTab == 0)
        return -1;
    return m_spTab->GetSelectedIndex();
}

// @0x14100c8f0
bool UIPlayInstrumentDialog::IsScorePageShown()
{
    if (m_nMode == 1)
        return true;
    return false;
}

// @0x14100c910
void UIPlayInstrumentDialog::AddScore(MS2Ptr<CItem> spItem)
{
    if (!IsScorePageShown())
        return;
    for (int i = 0; i < 3; i++)
    {
        if (m_spScores[i] == spItem.get())
            return;
    }
    int nSlot = 0;
    int nCount = 1;
    if (m_nKind == 0)
        nCount = m_nSlotCount;
    int nLimit = (std::min)(3, nCount);
    for (int i = 0; i < nLimit; i++)
    {
        if (m_spScores[i] == 0)
        {
            nSlot = i;
            break;
        }
    }
    SetScore(nSlot, MS2Ptr<CItem>(spItem));
}

// @0x14100ca90
void UIPlayInstrumentDialog::SetScore(int nIndex, MS2Ptr<CItem> spItem)
{
    if (((MS2Ptr<AScript>*)(void*)(&m_30))->IsNull())
        return;
    if (!IsScorePageShown())
        return;
    if (nIndex >= 3)
        return;
    if (nIndex >= m_nSlotCount)
        return;
    if (spItem.get() != 0)
    {
        if (spItem->FUN_140527340() < 1)
            return;
        if (!((CItemData*)spItem->GetData())->IsScoreItem())
            return;
        if (spItem->FUN_140525730())
            return;
        if (!spItem->FUN_140528980())
            return;
    }
    m_spScores[nIndex] = spItem;
    if (m_spScores[nIndex].get() != 0)
    {
        ASSlot slot(2);
        if (slot.FUN_1409c3860(spItem.get(), ((Unk_PiPlayer*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer()), 0x415))
        {
            CStringW strTitle = m_spScores[nIndex]->GetMusicTitle();
            CStringW strWriter = m_spScores[nIndex]->GetMusicWriter();
            CStringW strInstrument = m_spScores[nIndex]->FUN_140529aa0();
            int nDuration = (int)((float)m_spScores[nIndex]->GetMusicDuration() / 1000.0f);
            CStringW strWriterText(L"");
            if (strWriter.GetLength() > 0)
                strWriterText = FUN_14028dfa0 /*GMS2 FormatKeyText*/<CStringW>(CStringW(L"s_play_instrument_ui_score_info_writer"), strWriter);
            int nMin, nSec, nCenti;
            FUN_141b706a0(nDuration * 1000, reinterpret_cast<unsigned*>(&nMin), reinterpret_cast<unsigned*>(&nSec), reinterpret_cast<unsigned*>(&nCenti));
            CStringW strTime = StringFormat<int, int>(GetStringCommonByKey(L"s_writemusic_text_playtimer_cur"), nMin, nSec);
            slot.SetWStringMember("title", FUN_14028dfa0<CStringW>(CStringW(L"s_play_instrument_ui_score_info_title"), strTitle));
            slot.SetWStringMember("writer", CStringW(strWriterText));
            slot.SetWStringMember("recommendInstrument", FUN_14028dfa0<CStringW>(CStringW(L"s_play_instrument_ui_score_info_instrument"), strInstrument));
            slot.SetWStringMember("playTime", CStringW(strTime));
            slot.SetWStringMember("itemGUID", FUN_141b71910(m_spScores[nIndex]->GetItemUid()));
            m_30->Invoke("OnSetScore", nIndex + 1, slot.GetValue());
        }
    }
    else
        m_30->FUN_1409ba0d0("OnSetScore", nIndex + 1, 0);
}

// @0x14100d260
void UIPlayInstrumentDialog::OnScorePlayStart(int nStart, int nEnd)
{
    m_nStartTick = nStart;
    m_nEndTick = nEnd;
    SetMode(3);
    int nLimit = (std::min)(3, m_nSlotCount);
    if (m_nCurrent < nLimit || m_nCurrent >= 0)
    {
        if (m_spScorePage.get())
            m_spScorePage->Invoke("setPlaying", m_nCurrent + 1, true);
        if ((m_spFold.get() ? true : false) && m_spScores[m_nCurrent].get())
        {
            CStringW strText;
            if (m_nKind == 0)
                strText = FUN_14028dfa0<CStringW>(CStringW(L"s_play_instrument_ui_unfold_solo_text"), m_spScores[m_nCurrent]->GetMusicTitle());
            else
                strText = FUN_14028dfa0<CStringW>(CStringW(L"s_play_instrument_ui_unfold_ensemble_text"), m_spScores[m_nCurrent]->GetMusicTitle());
            m_spFold->SetTextW(strText);
        }
    }
}

// @0x14100d600
void UIPlayInstrumentDialog::OnScorePlayEnd()
{
    m_nStartTick = 0;
    m_nEndTick = 0;
    SetMode(1);
    int nLimit = (std::min)(3, m_nSlotCount);
    if (m_nCurrent < nLimit || m_nCurrent >= 0)
    {
        if (m_spScorePage.get())
            m_spScorePage->Invoke("setPlaying", m_nCurrent + 1, false);
    }
    if (m_spFold.get())
        m_spFold->SetTextW(L"");
    m_nCurrent++;
    bool bFound = false;
    while (m_nCurrent < nLimit && m_nCurrent >= 0)
    {
        if (m_spScores[m_nCurrent] == 0)
        {
            m_nCurrent++;
            continue;
        }
        bFound = true;
        break;
    }
    if (!m_bStop && bFound == true)
        PlayCurrentScore();
    else
    {
        for (int i = 0; i < 3; i++)
            SetScore(i, MS2Ptr<CItem>(m_spScores[i]));
        m_nCurrent = 0;
    }
}

// @0x14100d8c0
bool UIPlayInstrumentDialog::HasAnyScore()
{
    for (unsigned i = 0; i < 3; i++)
    {
        if (m_spScores[i].get() != 0)
            return true;
    }
    return false;
}

// @0x14100d920
void UIPlayInstrumentDialog::TickAutoPlay()
{
    if (m_nMode != 1)
        return;
    if (m_nAutoPlay == 0)
        return;
    if (m_nEndTick != 0)
        return;
    if (m_nKind == 1)
        return;
    if (((class Unk_PiMgr*)GetInstrumentManager())->IsPerforming())
        return;
    if (((class Unk_PiMgr*)GetInstrumentManager())->IsEnsemble())
        return;
    if (((class Unk_PiMgr*)GetInstrumentManager())->IsRemote())
        return;
    if (((class Unk_PiMgr*)GetInstrumentManager())->CanPlayEnsemble() == 0)
        return;
    m_nAutoPlay = OnPlayNote();
}

// @0x14100d9f0
int UIPlayInstrumentDialog::GetAutoPlay()
{
    return m_nAutoPlay;
}

// @0x14100da10
void UIPlayInstrumentDialog::UpdatePlayTimer()
{
    if (m_spScorePage == 0)
        return;
    if (m_nEndTick == 0 || m_nStartTick == 0)
        return;
    if (m_nMode != 3)
        return;
    {
        MS2Ptr<ASTextField> spTime = m_spScorePage->FUN_1409b4620("m_timeText");
#ifndef MS2_GMS2
        if (spTime == 0)
            return;
#else   // MS2_GMS2
        if (spTime)
        {
#endif  // !MS2_GMS2
        int nElapsed = 0;
        if (GetTickCountMs2() > m_nStartTick)
            nElapsed = GetTickCountMs2() - m_nStartTick;
        int nTotal = m_nEndTick - m_nStartTick;
        CStringW strCur;
        CStringW strTotal;
        int nMin, nSec, nCenti;
        FUN_141b706a0(nElapsed, reinterpret_cast<unsigned*>(&nMin), reinterpret_cast<unsigned*>(&nSec), reinterpret_cast<unsigned*>(&nCenti));
        strCur = StringFormat<int, int>(GetStringCommonByKey(L"s_writemusic_text_playtimer_cur"), nMin, nSec);
        int nTotalMin, nTotalSec, nTotalCenti;
        FUN_141b706a0(nTotal, reinterpret_cast<unsigned*>(&nTotalMin), reinterpret_cast<unsigned*>(&nTotalSec), reinterpret_cast<unsigned*>(&nTotalCenti));
        strTotal = StringFormat<int, int>(GetStringCommonByKey(L"s_writemusic_text_playtimer_total"), nTotalMin, nTotalSec);
        CStringW strText = StringFormat<CStringW, CStringW>(L"{0} {1}", strCur, strTotal);
        spTime->SetTextW(strText);
        if ((m_nCurrent < 3 || m_nCurrent >= 0) && (m_spFold.get() ? true : false) && m_spScores[m_nCurrent].get())
        {
            CStringW strScore;
            if (m_nKind == 0)
                strScore = FUN_14028dfa0<CStringW>(CStringW(L"s_play_instrument_ui_unfold_solo_text"), m_spScores[m_nCurrent]->GetMusicTitle());
            else
                strScore = FUN_14028dfa0<CStringW>(CStringW(L"s_play_instrument_ui_unfold_ensemble_text"), m_spScores[m_nCurrent]->GetMusicTitle());
            CStringW strFold = StringFormat<CStringW, CStringW>(L"{0} {1}", strText, strScore);
            m_spFold->SetTextW(strFold);
        }

#ifdef MS2_GMS2
        }
#endif  // MS2_GMS2
    }
}

static const int s_nOctaveDown = 100;                                       // 0x142e9cd78
static const int s_nOctaveUp = 101;                                         // 0x142e9cd7c

// @0x14100e060
void UIPlayInstrumentDialog::BindKeyButtons()
{
    m_octaveKeys.clear();
    m_keyButtons.clear();
    int aKeys[24] = {0x2c, 0x1f, 0x2d, 0x20, 0x2e, 0x2f, 0x22, 0x30, 0x23, 0x31, 0x24, 0x32,
                     0x15, 8, 0x16, 9, 0x17, 0x18, 0xb, 0x19, 0xc, 0x1a, 0xd, 0x1b};
    for (int i = 0; i < 24; i++)
    {
        int nNo = i + 1;
        CString strName = StringFormat<int>("m_key{0}", nNo);
        MS2Ptr<ASButton> spButton = reinterpret_cast<AScript*>(m_spPlayPage.operator->())->FUN_140acce30<ASButton>(strName);
        CStringW strKey = reinterpret_cast<CKeyTable*>(GetKeyTable())->GetKeyName(aKeys[i]);
        spButton->FUN_1422cdfb0(strKey);
        MapKeyButton(aKeys[i], MS2Ptr<ASButton>(spButton), i);
    }
    m_octaveKeys.push_back(std::make_pair((Unk_DIKey)0x3b, 1));
    m_octaveKeys.push_back(std::make_pair((Unk_DIKey)0x3c, 2));
    m_octaveKeys.push_back(std::make_pair((Unk_DIKey)0x3d, 3));
    m_octaveKeys.push_back(std::make_pair((Unk_DIKey)0x3e, 4));
    m_octaveKeys.push_back(std::make_pair((Unk_DIKey)0x3f, 5));
    m_octaveKeys.push_back(std::make_pair((Unk_DIKey)0x40, 6));
    m_octaveKeys.push_back(std::make_pair((Unk_DIKey)0x41, 7));
    m_octaveKeys.push_back(std::make_pair((Unk_DIKey)0x42, 8));
    m_octaveKeys.push_back(std::make_pair((Unk_DIKey)0x2a, s_nOctaveDown));
    m_octaveKeys.push_back(std::make_pair((Unk_DIKey)0x36, s_nOctaveUp));
    for (size_t nIndex = 0; nIndex < m_octaveKeys.size(); nIndex++)
    {
        std::pair<Unk_DIKey, int>& key = m_octaveKeys.at(nIndex);
        if (key.second <= 8)
        {
            CString strName = StringFormat<int>("m_octave{0}", key.second);
            MS2Ptr<ASDisplayObject> spControl = reinterpret_cast<AScript*>(m_spPlayPage.operator->())->FUN_140acce30<ASButton>(strName);
            if (spControl == 0)
                continue;
            MS2Ptr<ASTextField> spLabel = spControl->FUN_1409b4620("textField");
            if (spLabel == 0)
                continue;
            CStringW strKey = reinterpret_cast<CKeyTable*>(GetKeyTable())->GetKeyDisplayName(key.first);
            spLabel->SetTextW(strKey);
        }
        else if (key.second == 100)
        {
            CStringW strKey = reinterpret_cast<CKeyTable*>(GetKeyTable())->GetKeyDisplayName(key.first);
            m_spLowerOctave->FUN_1422cdfb0(strKey);
        }
        else if (key.second == 101)
        {
            CStringW strKey = reinterpret_cast<CKeyTable*>(GetKeyTable())->GetKeyDisplayName(key.first);
            m_spUpperOctave->FUN_1422cdfb0(strKey);
        }
    }
}

// @0x14100e880
void UIPlayInstrumentDialog::MapKeyButton(int nKey, MS2Ptr<ASButton> spButton, int nIndex)
{
    m_keyButtons[nKey] = std::make_pair(nIndex, spButton);
}

// @0x14100e910
void UIPlayInstrumentDialog::ClampAndApplyOctave()
{
    if (m_nOctave < 1)
        m_nOctave = 1;
    if (m_nOctave > 7)
        m_nOctave = 7;
    m_spPlayPage->Invoke("setOctave", m_nOctave);
}

// @0x14100e9a0
void UIPlayInstrumentDialog::SetMode(int nMode)
{
    if (!m_spScorePage)
        return;
    if (nMode == 0)
        return;
    MS2Ptr<ASButton> spStop = reinterpret_cast<AScript*>(m_spScorePage.operator->())->FUN_140acce30<ASButton>("m_stop");
    MS2Ptr<ASButton> spPlay = reinterpret_cast<AScript*>(m_spScorePage.operator->())->FUN_140acce30<ASButton>("m_play");
    MS2Ptr<ASTextField> spTime = m_spScorePage->FUN_1409b4620("m_timeText");
    if (spStop == 0 || spPlay == 0)
        return;
    if (nMode == 1)
    {
        if (m_30.get())
            m_30->Invoke("UnLockComponent");
    }
    else
    {
        if (m_30.get())
            m_30->Invoke("LockComponent");
    }
    m_nMode = nMode;
    if (nMode == 1)
    {
        spStop->vfunc_3(0);
        spPlay->vfunc_3(1);
        spTime->vfunc_3(0);
        if (m_nKind == 0)
            spPlay->FUN_1422cdfb0(GetStringCommonByKey(L"s_play_instrument_ui_button_play_solo"));
        else if (m_nKind == 1)
        {
            Unk_PiPlayer* pPlayer = ((Unk_PiPlayer*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
            if (pPlayer == 0)
                return;
            if (((class CPartyManager*)(class Unk_PiPartyMgr*)(reinterpret_cast<Unk_PiPartyMgr*>(TSingleton<CPartyManager>::GetInstance())))->IsLocalPlayerLeader())
                spPlay->FUN_1422cdfb0(GetStringCommonByKey(L"s_play_instrument_ui_button_play_ensemble"));
            else
                spPlay->FUN_1422cdfb0(GetStringCommonByKey(L"s_play_instrument_ui_button_ready_ensemble"));
        }
    }
    else if (nMode == 2)
    {
        spStop->vfunc_3(1);
        spPlay->vfunc_3(0);
        spTime->vfunc_3(0);
        if (m_nKind == 0)
            spStop->FUN_1422cdfb0(GetStringCommonByKey(L"s_play_instrument_ui_button_stop_solo"));
        else if (m_nKind == 1)
            spStop->FUN_1422cdfb0(GetStringCommonByKey(L"s_play_instrument_ui_button_stop_ready_ensemble"));
    }
    else if (nMode == 3)
    {
        spStop->vfunc_3(1);
        spPlay->vfunc_3(0);
        spTime->vfunc_3(1);
        if (m_nKind == 0)
            spStop->FUN_1422cdfb0(GetStringCommonByKey(L"s_play_instrument_ui_button_stop_solo"));
        else if (m_nKind == 1)
            spStop->FUN_1422cdfb0(GetStringCommonByKey(L"s_play_instrument_ui_button_stop_ensemble"));
    }
    UpdateSlotCount();
}

// @0x14100f1f0
void UIPlayInstrumentDialog::UpdateSlotCount()
{
    if (!m_spScorePage)
        return;
    {
        int nCount = 1;
        if (m_nKind == 0)
            nCount = m_nSlotCount;
        for (int i = nCount; i < 3; i++)
            SetScore(i, MS2Ptr<CItem>(0));
        m_spScorePage->Invoke("setSlotCount", nCount);
    }
}

// @0x14100f2e0
unsigned char UIPlayInstrumentDialog::PlayCurrentScore()
{
    int nLimit = (std::min)(3, m_nSlotCount);
    if (m_nCurrent < 0 || m_nCurrent >= nLimit)
        return 0;
    if (m_spScores[m_nCurrent] == 0)
        return 0;
    unsigned char nResult = 0;
    if (m_nKind == 0)
    {
        nResult = ((class Unk_PiMgr*)GetInstrumentManager())->FUN_140d07960(m_spScores[m_nCurrent]->GetItemUid());
    }
    else
    {
        nResult = ((class Unk_PiMgr*)GetInstrumentManager())->FUN_140d07f00(m_spScores[m_nCurrent]->GetItemUid());
    }
    if (nResult != 0)
        SetMode(2);
    return nResult;
}

// @0x141014b30
int UIPlayInstrumentDialog::vfunc_48()
{
    return 0x4eec;
}
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142cab1a0-0x142cab2e0 .text$yd
// MS2-PIN: ??0?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHU?$pair@HV?$MS2Ptr@VASButton@@@@@std@@@std@@@std@@@std@@@std@@QEAA@XZ 0x141013ce0 ; gp1: by its exe callers
// MS2-PIN: ??0?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHK@std@@@std@@@std@@@std@@QEAA@XZ 0x141013d40 ; gp1: by its exe callers
// MS2-PIN: ??0?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHU?$pair@HV?$MS2Ptr@VASButton@@@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAA@XZ 0x141013e20 ; gp1: by its exe callers
// MS2-PIN: ??0?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHK@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAA@XZ 0x141013e80 ; gp1: by its exe callers
