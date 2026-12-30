// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). WorldMapManager and the UIWorldMap records (see
// worldmapmanager.h and placeholder/uiworldmap.h). No __FILE__ in the range: the unit name is guessed from the class.
// Function bodies follow the exe (cross-checked with the v2525 snapshot work/ext/v2525 src/ms2/tu/141b94a70.cpp).
// MS2-UNIT: ?\worldmapmanager.cpp
// MS2-RANGE: 0x141b94cb0-0x141bb1490 .text$mn
// MS2-RANGE: 0x140120010-0x140120210 .text$di
// MS2-RANGE: 0x142cc3970-0x142cc3a60 .text$yd
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??__Es_strIconPath@@YAXXZ 0x140120010 ; probe
// MS2-PIN: ??__Es_strItemGrade@@YAXXZ 0x140120040 ; probe
// MS2-PIN: ??__Es_strItemSkin@@YAXXZ 0x140120070 ; probe
// MS2-PIN: ??__Es_strSkill@@YAXXZ 0x140120160 ; probe
// MS2-PIN: ??__Es_strStun@@YAXXZ 0x140120190 ; probe
// MS2-PIN: ??$?0$$V@?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBHV?$MS2Ptr@VAddtionalInfo@UIWorldMap@@@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$MS2Ptr@VAddtionalInfo@UIWorldMap@@@@@std@@@std@@@2@$00@std@@QEAA@U_Zero_then_variadic_args_t@1@@Z 0x141b9c7f0 ; prop
// MS2-PIN: ??$?0$$V@?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBHV?$MS2Ptr@VIconInfo@UIWorldMap@@@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$MS2Ptr@VIconInfo@UIWorldMap@@@@@std@@@std@@@2@$00@std@@QEAA@U_Zero_then_variadic_args_t@1@@Z 0x141b9c820 ; prop
// MS2-PIN: ??$?0$$V@?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBHV?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@@std@@@2@$00@std@@QEAA@U_Zero_then_variadic_args_t@1@@Z 0x141b9c850 ; prop
// MS2-PIN: ??$?0$$V@?$_Compressed_pair@V?$allocator@V?$Unk_BmBoxPtr@USpecialNPCInfo@@@@@std@@V?$_Vector_val@U?$_Simple_types@V?$Unk_BmBoxPtr@USpecialNPCInfo@@@@@std@@@2@$00@std@@QEAA@U_Zero_then_variadic_args_t@1@@Z 0x141b9c880 ; prop
// MS2-PIN: ??$?0$$V@?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VFieldSearchInfo@UIWorldMap@@@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIV?$MS2Ptr@VFieldSearchInfo@UIWorldMap@@@@@std@@@std@@@2@$00@std@@QEAA@U_Zero_then_variadic_args_t@1@@Z 0x141b9c8e0 ; prop
// MS2-PIN: ??$?0$$V@?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIV?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@@std@@@2@$00@std@@QEAA@U_Zero_then_variadic_args_t@1@@Z 0x141b9c910 ; prop
// MS2-PIN: ??$?0AEBU?$less@H@std@@U_Zero_then_variadic_args_t@1@@?$_Compressed_pair@U?$less@H@std@@V?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBHV?$MS2Ptr@VAddtionalInfo@UIWorldMap@@@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$MS2Ptr@VAddtionalInfo@UIWorldMap@@@@@std@@@std@@@2@$00@2@$00@std@@QEAA@U_One_then_variadic_args_t@1@AEBU?$less@H@1@$$QEAU_Zero_then_variadic_args_t@1@@Z 0x141b9cf70 ; prop
// MS2-PIN: ??$?0AEBU?$less@H@std@@U_Zero_then_variadic_args_t@1@@?$_Compressed_pair@U?$less@H@std@@V?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBHV?$MS2Ptr@VIconInfo@UIWorldMap@@@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$MS2Ptr@VIconInfo@UIWorldMap@@@@@std@@@std@@@2@$00@2@$00@std@@QEAA@U_One_then_variadic_args_t@1@AEBU?$less@H@1@$$QEAU_Zero_then_variadic_args_t@1@@Z 0x141b9cfc0 ; prop
// MS2-PIN: ??$?0AEBU?$less@H@std@@U_Zero_then_variadic_args_t@1@@?$_Compressed_pair@U?$less@H@std@@V?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBHV?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@@std@@@2@$00@2@$00@std@@QEAA@U_One_then_variadic_args_t@1@AEBU?$less@H@1@$$QEAU_Zero_then_variadic_args_t@1@@Z 0x141b9d010 ; prop
// MS2-PIN: ??$?0AEBU?$less@I@std@@U_Zero_then_variadic_args_t@1@@?$_Compressed_pair@U?$less@I@std@@V?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VEventIconInfo@@@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIV?$MS2Ptr@VEventIconInfo@@@@@std@@@std@@@2@$00@2@$00@std@@QEAA@U_One_then_variadic_args_t@1@AEBU?$less@I@1@$$QEAU_Zero_then_variadic_args_t@1@@Z 0x141b9d0b0 ; prop
// MS2-PIN: ??$?0AEBU?$less@I@std@@U_Zero_then_variadic_args_t@1@@?$_Compressed_pair@U?$less@I@std@@V?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VFieldSearchInfo@UIWorldMap@@@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIV?$MS2Ptr@VFieldSearchInfo@UIWorldMap@@@@@std@@@std@@@2@$00@2@$00@std@@QEAA@U_One_then_variadic_args_t@1@AEBU?$less@I@1@$$QEAU_Zero_then_variadic_args_t@1@@Z 0x141b9d100 ; prop
// MS2-PIN: ??$?0AEBU?$less@I@std@@U_Zero_then_variadic_args_t@1@@?$_Compressed_pair@U?$less@I@std@@V?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIV?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@@std@@@2@$00@2@$00@std@@QEAA@U_One_then_variadic_args_t@1@AEBU?$less@I@1@$$QEAU_Zero_then_variadic_args_t@1@@Z 0x141b9d150 ; prop
// MS2-PIN: ??$_Emplace_back@V?$MS2Ptr@VMapTile@UIWorldMap@@@@@?$_Uninitialized_backout_al@PEAV?$MS2Ptr@VMapTile@UIWorldMap@@@@V?$allocator@V?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@@std@@QEAAX$$QEAV?$MS2Ptr@VMapTile@UIWorldMap@@@@@Z 0x141b9e3a0 ; prop
// MS2-PIN: ??$_Freenode0@V?$allocator@U?$_Tree_node@U?$pair@$$CBHV?$MS2Ptr@VIconInfo@UIWorldMap@@@@@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBHV?$MS2Ptr@VIconInfo@UIWorldMap@@@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBHV?$MS2Ptr@VIconInfo@UIWorldMap@@@@@std@@PEAX@std@@@1@PEAU01@@Z 0x141b9ea70 ; order
// MS2-PIN: ??$_Freenode0@V?$allocator@U?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VEventIconInfo@@@@@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VEventIconInfo@@@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VEventIconInfo@@@@@std@@PEAX@std@@@1@PEAU01@@Z 0x141b9eb90 ; order
// MS2-PIN: ??$_Freenode0@V?$allocator@U?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VFieldSearchInfo@UIWorldMap@@@@@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VFieldSearchInfo@UIWorldMap@@@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VFieldSearchInfo@UIWorldMap@@@@@std@@PEAX@std@@@1@PEAU01@@Z 0x141b9ec20 ; order
// MS2-PIN: ??$_Freenode0@V?$allocator@U?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@PEAX@std@@@1@PEAU01@@Z 0x141b9ecb0 ; order
// MS2-PIN: ??$_Kfn@$$CBHV?$MS2Ptr@VAddtionalInfo@UIWorldMap@@@@@?$_Tmap_traits@HV?$MS2Ptr@VAddtionalInfo@UIWorldMap@@@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHV?$MS2Ptr@VAddtionalInfo@UIWorldMap@@@@@std@@@3@$0A@@std@@SAAEBHAEBU?$pair@$$CBHV?$MS2Ptr@VAddtionalInfo@UIWorldMap@@@@@1@@Z 0x141ba7ec0 ; order
// MS2-PIN: ??$_Kfn@$$CBHV?$MS2Ptr@VIconInfo@UIWorldMap@@@@@?$_Tmap_traits@HV?$MS2Ptr@VIconInfo@UIWorldMap@@@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHV?$MS2Ptr@VIconInfo@UIWorldMap@@@@@std@@@3@$0A@@std@@SAAEBHAEBU?$pair@$$CBHV?$MS2Ptr@VIconInfo@UIWorldMap@@@@@1@@Z 0x141ba7ed0 ; order
// MS2-PIN: ??$_Kfn@$$CBHV?$MS2Ptr@VMapTile@UIWorldMap@@@@@?$_Tmap_traits@HV?$MS2Ptr@VMapTile@UIWorldMap@@@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHV?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@@3@$0A@@std@@SAAEBHAEBU?$pair@$$CBHV?$MS2Ptr@VMapTile@UIWorldMap@@@@@1@@Z 0x141ba7ee0 ; order
// MS2-PIN: ??$_Kfn@$$CBHV?$vector@V?$MS2Ptr@VMapTile@UIWorldMap@@@@V?$allocator@V?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@@std@@@?$_Tmap_traits@HV?$vector@V?$MS2Ptr@VMapTile@UIWorldMap@@@@V?$allocator@V?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$vector@V?$MS2Ptr@VMapTile@UIWorldMap@@@@V?$allocator@V?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@@std@@@std@@@2@$0A@@std@@SAAEBHAEBU?$pair@$$CBHV?$vector@V?$MS2Ptr@VMapTile@UIWorldMap@@@@V?$allocator@V?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@@std@@@1@@Z 0x141ba7ef0 ; order
// MS2-PIN: ??$_Kfn@$$CBIV?$MS2Ptr@VEventIconInfo@@@@@?$_Tmap_traits@IV?$MS2Ptr@VEventIconInfo@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VEventIconInfo@@@@@std@@@3@$0A@@std@@SAAEBIAEBU?$pair@$$CBIV?$MS2Ptr@VEventIconInfo@@@@@1@@Z 0x141ba7f00 ; order
// MS2-PIN: ??$_Lbound@H@?$_Tree@V?$_Tmap_traits@HV?$MS2Ptr@VAddtionalInfo@UIWorldMap@@@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHV?$MS2Ptr@VAddtionalInfo@UIWorldMap@@@@@std@@@3@$0A@@std@@@std@@IEBAPEAU?$_Tree_node@U?$pair@$$CBHV?$MS2Ptr@VAddtionalInfo@UIWorldMap@@@@@std@@PEAX@1@AEBH@Z 0x141ba7f20 ; order
// MS2-PIN: ??$_Lbound@H@?$_Tree@V?$_Tmap_traits@HV?$MS2Ptr@VIconInfo@UIWorldMap@@@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHV?$MS2Ptr@VIconInfo@UIWorldMap@@@@@std@@@3@$0A@@std@@@std@@IEBAPEAU?$_Tree_node@U?$pair@$$CBHV?$MS2Ptr@VIconInfo@UIWorldMap@@@@@std@@PEAX@1@AEBH@Z 0x141ba7fc0 ; order
// MS2-PIN: ??$_Lbound@H@?$_Tree@V?$_Tmap_traits@HV?$MS2Ptr@VMapTile@UIWorldMap@@@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHV?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@@3@$0A@@std@@@std@@IEBAPEAU?$_Tree_node@U?$pair@$$CBHV?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@PEAX@1@AEBH@Z 0x141ba8060 ; order
// MS2-PIN: ??$_Lbound@H@?$_Tree@V?$_Tmap_traits@HV?$vector@V?$MS2Ptr@VMapTile@UIWorldMap@@@@V?$allocator@V?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$vector@V?$MS2Ptr@VMapTile@UIWorldMap@@@@V?$allocator@V?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@@std@@@std@@@2@$0A@@std@@@std@@IEBAPEAU?$_Tree_node@U?$pair@$$CBHV?$vector@V?$MS2Ptr@VMapTile@UIWorldMap@@@@V?$allocator@V?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@@std@@@std@@PEAX@1@AEBH@Z 0x141ba8100 ; order
// MS2-PIN: ??$_Lbound@I@?$_Tree@V?$_Tmap_traits@IV?$MS2Ptr@VEventIconInfo@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VEventIconInfo@@@@@std@@@3@$0A@@std@@@std@@IEBAPEAU?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VEventIconInfo@@@@@std@@PEAX@1@AEBI@Z 0x141ba81a0 ; order
// MS2-PIN: ??$_Lbound@I@?$_Tree@V?$_Tmap_traits@IV?$MS2Ptr@VFieldSearchInfo@UIWorldMap@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VFieldSearchInfo@UIWorldMap@@@@@std@@@3@$0A@@std@@@std@@IEBAPEAU?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VFieldSearchInfo@UIWorldMap@@@@@std@@PEAX@1@AEBI@Z 0x141ba8240 ; order
// MS2-PIN: ??$_Lbound@I@?$_Tree@V?$_Tmap_traits@IV?$MS2Ptr@VMapTile@UIWorldMap@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@@3@$0A@@std@@@std@@IEBAPEAU?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@PEAX@1@AEBI@Z 0x141ba82e0 ; order
// MS2-PIN: ??$_Move_backward_unchecked1@PEAV?$Unk_BmBoxPtr@USpecialNPCInfo@@@@PEAV1@@std@@YAPEAV?$Unk_BmBoxPtr@USpecialNPCInfo@@@@PEAV1@00U_General_ptr_iterator_tag@0@@Z 0x141ba88b0 ; unique
// MS2-PIN: ??$_Pass_fn@P6A_NAEBV?$MS2Ptr@VMapTile@UIWorldMap@@@@0@Z$0A@@std@@YAP6A_NAEBV?$MS2Ptr@VMapTile@UIWorldMap@@@@0@ZP6A_N00@Z@Z 0x141ba98a0 ; prop
// MS2-PIN: ??$addressof@H@std@@YAPEAHAEAH@Z 0x141bab310 ; order
// MS2-PIN: ??$addressof@PEAU?$_Tree_node@U?$pair@$$CBHV?$MS2Ptr@VIconInfo@UIWorldMap@@@@@std@@PEAX@std@@@std@@YAPEAPEAU?$_Tree_node@U?$pair@$$CBHV?$MS2Ptr@VIconInfo@UIWorldMap@@@@@std@@PEAX@0@AEAPEAU10@@Z 0x141bab330 ; order
// MS2-PIN: ??$addressof@PEAU?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VFieldSearchInfo@UIWorldMap@@@@@std@@PEAX@std@@@std@@YAPEAPEAU?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VFieldSearchInfo@UIWorldMap@@@@@std@@PEAX@0@AEAPEAU10@@Z 0x141bab350 ; order
// MS2-PIN: ??$addressof@PEAU?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@PEAX@std@@@std@@YAPEAPEAU?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@PEAX@0@AEAPEAU10@@Z 0x141bab360 ; order
// MS2-PIN: ??$construct@PEAU?$_Tree_node@HPEAX@std@@AEAPEAU12@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@HPEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@HPEAX@std@@@1@QEAPEAU?$_Tree_node@HPEAX@1@AEAPEAU31@@Z 0x141bab440 ; order
// MS2-PIN: ??$construct@PEAU?$_Tree_node@U?$pair@$$CBHV?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@PEAX@std@@AEAPEAU12@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBHV?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBHV?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@PEAX@std@@@1@QEAPEAU?$_Tree_node@U?$pair@$$CBHV?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@PEAX@1@AEAPEAU31@@Z 0x141bab490 ; order
// MS2-PIN: ??$construct@PEAU?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VFieldSearchInfo@UIWorldMap@@@@@std@@PEAX@std@@AEAPEAU12@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VFieldSearchInfo@UIWorldMap@@@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VFieldSearchInfo@UIWorldMap@@@@@std@@PEAX@std@@@1@QEAPEAU?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VFieldSearchInfo@UIWorldMap@@@@@std@@PEAX@1@AEAPEAU31@@Z 0x141bab580 ; order
// MS2-PIN: ??$construct@V?$Unk_BmBoxPtr@USpecialNPCInfo@@@@AEBV1@@?$_Default_allocator_traits@V?$allocator@V?$Unk_BmBoxPtr@USpecialNPCInfo@@@@@std@@@std@@SAXAEAV?$allocator@V?$Unk_BmBoxPtr@USpecialNPCInfo@@@@@1@QEAV?$Unk_BmBoxPtr@USpecialNPCInfo@@@@AEBV3@@Z 0x141babbf0 ; prop
// MS2-PIN: ??$construct@V?$MS2Ptr@VMapTile@UIWorldMap@@@@V1@@?$_Default_allocator_traits@V?$allocator@V?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@@std@@SAXAEAV?$allocator@V?$MS2Ptr@VMapTile@UIWorldMap@@@@@1@QEAV?$MS2Ptr@VMapTile@UIWorldMap@@@@$$QEAV3@@Z 0x141babc40 ; prop
// MS2-PIN: ??$destroy@PEAU?$_Tree_node@U?$pair@$$CBHV?$MS2Ptr@VAddtionalInfo@UIWorldMap@@@@@std@@PEAX@std@@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBHV?$MS2Ptr@VAddtionalInfo@UIWorldMap@@@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBHV?$MS2Ptr@VAddtionalInfo@UIWorldMap@@@@@std@@PEAX@std@@@1@QEAPEAU?$_Tree_node@U?$pair@$$CBHV?$MS2Ptr@VAddtionalInfo@UIWorldMap@@@@@std@@PEAX@1@@Z 0x141babca0 ; order
// MS2-PIN: ?_Adopt@_Iterator_base0@std@@QEAAXPEBX@Z 0x141babcd0 ; order
// MS2-PIN: ?__empty_global_delete@@YAXPEAX_K@Z 0x141babce0 ; order
// MS2-PIN: ??$destroy@U?$pair@$$CBHV?$MS2Ptr@VAddtionalInfo@UIWorldMap@@@@@std@@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBHV?$MS2Ptr@VAddtionalInfo@UIWorldMap@@@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBHV?$MS2Ptr@VAddtionalInfo@UIWorldMap@@@@@std@@PEAX@std@@@1@QEAU?$pair@$$CBHV?$MS2Ptr@VAddtionalInfo@UIWorldMap@@@@@1@@Z 0x141babcf0 ; prop
// MS2-PIN: ??$destroy@U?$pair@$$CBHV?$MS2Ptr@VIconInfo@UIWorldMap@@@@@std@@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBHV?$MS2Ptr@VIconInfo@UIWorldMap@@@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBHV?$MS2Ptr@VIconInfo@UIWorldMap@@@@@std@@PEAX@std@@@1@QEAU?$pair@$$CBHV?$MS2Ptr@VIconInfo@UIWorldMap@@@@@1@@Z 0x141babd10 ; prop
// MS2-PIN: ??$destroy@U?$pair@$$CBIV?$MS2Ptr@VEventIconInfo@@@@@std@@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VEventIconInfo@@@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VEventIconInfo@@@@@std@@PEAX@std@@@1@QEAU?$pair@$$CBIV?$MS2Ptr@VEventIconInfo@@@@@1@@Z 0x141babd50 ; prop
// MS2-PIN: ??$destroy@U?$pair@$$CBIV?$MS2Ptr@VFieldSearchInfo@UIWorldMap@@@@@std@@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VFieldSearchInfo@UIWorldMap@@@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VFieldSearchInfo@UIWorldMap@@@@@std@@PEAX@std@@@1@QEAU?$pair@$$CBIV?$MS2Ptr@VFieldSearchInfo@UIWorldMap@@@@@1@@Z 0x141babd70 ; prop
// MS2-PIN: ??$destroy@U?$pair@$$CBIV?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@PEAX@std@@@1@QEAU?$pair@$$CBIV?$MS2Ptr@VMapTile@UIWorldMap@@@@@1@@Z 0x141babd90 ; prop
// MS2-PIN: ??$destroy@V?$Unk_BmBoxPtr@USpecialNPCInfo@@@@@?$_Default_allocator_traits@V?$allocator@V?$Unk_BmBoxPtr@USpecialNPCInfo@@@@@std@@@std@@SAXAEAV?$allocator@V?$Unk_BmBoxPtr@USpecialNPCInfo@@@@@1@QEAV?$Unk_BmBoxPtr@USpecialNPCInfo@@@@@Z 0x141babdb0 ; walk
// MS2-PIN: ??$forward@AEAPEAU?$_Tree_node@U?$pair@$$CBHV?$vector@V?$MS2Ptr@VMapTile@UIWorldMap@@@@V?$allocator@V?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@@std@@@std@@PEAX@std@@@std@@YAAEAPEAU?$_Tree_node@U?$pair@$$CBHV?$vector@V?$MS2Ptr@VMapTile@UIWorldMap@@@@V?$allocator@V?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@@std@@@std@@PEAX@0@AEAPEAU10@@Z 0x141bac3a0 ; order
// MS2-PIN: ??0?$TSingleton@VWorldMapManager@@@@QEAA@XZ 0x141bacc90 ; unique
// MS2-PIN: ??0?$_Tree@V?$_Tmap_traits@HV?$MS2Ptr@VAddtionalInfo@UIWorldMap@@@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHV?$MS2Ptr@VAddtionalInfo@UIWorldMap@@@@@std@@@3@$0A@@std@@@std@@QEAA@AEBU?$less@H@1@@Z 0x141baccc0 ; prop
// MS2-PIN: ??0?$_Tree@V?$_Tmap_traits@HV?$MS2Ptr@VIconInfo@UIWorldMap@@@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHV?$MS2Ptr@VIconInfo@UIWorldMap@@@@@std@@@3@$0A@@std@@@std@@QEAA@AEBU?$less@H@1@@Z 0x141baccf0 ; prop
// MS2-PIN: ??0?$_Tree@V?$_Tmap_traits@HV?$MS2Ptr@VMapTile@UIWorldMap@@@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHV?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@@3@$0A@@std@@@std@@QEAA@AEBU?$less@H@1@@Z 0x141bacd20 ; prop
// MS2-PIN: ??0?$_Tree@V?$_Tmap_traits@HV?$vector@V?$MS2Ptr@VMapTile@UIWorldMap@@@@V?$allocator@V?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$vector@V?$MS2Ptr@VMapTile@UIWorldMap@@@@V?$allocator@V?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA@AEBU?$less@H@1@@Z 0x141bacd50 ; prop
// MS2-PIN: ??0?$_Tree@V?$_Tmap_traits@IV?$MS2Ptr@VEventIconInfo@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VEventIconInfo@@@@@std@@@3@$0A@@std@@@std@@QEAA@AEBU?$less@I@1@@Z 0x141bacd80 ; walk
// MS2-PIN: ??0?$_Tree@V?$_Tmap_traits@IV?$MS2Ptr@VMapTile@UIWorldMap@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@@3@$0A@@std@@@std@@QEAA@AEBU?$less@I@1@@Z 0x141bacde0 ; prop
// MS2-PIN: ??0?$_Tree_comp_alloc@V?$_Tmap_traits@HV?$MS2Ptr@VIconInfo@UIWorldMap@@@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHV?$MS2Ptr@VIconInfo@UIWorldMap@@@@@std@@@3@$0A@@std@@@std@@QEAA@AEBU?$less@H@1@@Z 0x141bace50 ; prop
// MS2-PIN: ??0?$_Tree_comp_alloc@V?$_Tmap_traits@HV?$MS2Ptr@VMapTile@UIWorldMap@@@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHV?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@@3@$0A@@std@@@std@@QEAA@AEBU?$less@H@1@@Z 0x141bace90 ; prop
// MS2-PIN: ??0?$_Tree_comp_alloc@V?$_Tmap_traits@HV?$vector@V?$MS2Ptr@VMapTile@UIWorldMap@@@@V?$allocator@V?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$vector@V?$MS2Ptr@VMapTile@UIWorldMap@@@@V?$allocator@V?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA@AEBU?$less@H@1@@Z 0x141baced0 ; prop
// MS2-PIN: ??0?$_Tree_comp_alloc@V?$_Tmap_traits@IV?$MS2Ptr@VEventIconInfo@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VEventIconInfo@@@@@std@@@3@$0A@@std@@@std@@QEAA@AEBU?$less@I@1@@Z 0x141bacf10 ; walk
// MS2-PIN: ??0?$_Tree_comp_alloc@V?$_Tmap_traits@IV?$MS2Ptr@VFieldSearchInfo@UIWorldMap@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VFieldSearchInfo@UIWorldMap@@@@@std@@@3@$0A@@std@@@std@@QEAA@AEBU?$less@I@1@@Z 0x141bacf50 ; prop
// MS2-PIN: ??0?$_Tree_comp_alloc@V?$_Tmap_traits@IV?$MS2Ptr@VMapTile@UIWorldMap@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@@3@$0A@@std@@@std@@QEAA@AEBU?$less@I@1@@Z 0x141bacf90 ; prop
// MS2-PIN: ??0?$allocator@U?$_Tree_node@U?$pair@$$CBHV?$MS2Ptr@VIconInfo@UIWorldMap@@@@@std@@PEAX@std@@@std@@QEAA@XZ 0x141bad910 ; prop
// MS2-PIN: ??0?$allocator@U?$_Tree_node@U?$pair@$$CBHV?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@PEAX@std@@@std@@QEAA@XZ 0x141bad920 ; prop
// MS2-PIN: ??0?$allocator@V?$Unk_BmBoxPtr@USpecialNPCInfo@@@@@std@@QEAA@XZ 0x141bad930 ; prop
// MS2-PIN: ??0?$allocator@U?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VEventIconInfo@@@@@std@@PEAX@std@@@std@@QEAA@XZ 0x141bad940 ; prop
// MS2-PIN: ??0?$allocator@U?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VFieldSearchInfo@UIWorldMap@@@@@std@@PEAX@std@@@std@@QEAA@XZ 0x141bad950 ; prop
// MS2-PIN: ??0?$allocator@U?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@PEAX@std@@@std@@QEAA@XZ 0x141bad960 ; prop
// MS2-PIN: ??0?$allocator@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V12@@std@@@std@@QEAA@XZ 0x141bad970 ; unique
// MS2-PIN: ??0?$map@HV?$MS2Ptr@VAddtionalInfo@UIWorldMap@@@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHV?$MS2Ptr@VAddtionalInfo@UIWorldMap@@@@@std@@@3@@std@@QEAA@XZ 0x141bad9a0 ; unique
// MS2-PIN: ??0?$map@HV?$MS2Ptr@VIconInfo@UIWorldMap@@@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHV?$MS2Ptr@VIconInfo@UIWorldMap@@@@@std@@@3@@std@@QEAA@XZ 0x141bad9d0 ; unique
// MS2-PIN: ??0?$map@HV?$MS2Ptr@VMapTile@UIWorldMap@@@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHV?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@@3@@std@@QEAA@XZ 0x141bada00 ; unique
// MS2-PIN: ??0?$map@HV?$vector@V?$MS2Ptr@VMapTile@UIWorldMap@@@@V?$allocator@V?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$vector@V?$MS2Ptr@VMapTile@UIWorldMap@@@@V?$allocator@V?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@@std@@@std@@@2@@std@@QEAA@XZ 0x141bada30 ; unique
// MS2-PIN: ??0?$map@IV?$MS2Ptr@VFieldSearchInfo@UIWorldMap@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VFieldSearchInfo@UIWorldMap@@@@@std@@@3@@std@@QEAA@XZ 0x141bada90 ; unique
// MS2-PIN: ??0?$map@IV?$MS2Ptr@VMapTile@UIWorldMap@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@@3@@std@@QEAA@XZ 0x141badac0 ; unique
// MS2-PIN: ??1IconInfo@UIWorldMap@@UEAA@XZ 0x141bae4d0 ; unique
// MS2-PIN: ??_G?$pair@$$CBHV?$MS2Ptr@VAddtionalInfo@UIWorldMap@@@@@std@@QEAAPEAXI@Z 0x141bb0000 ; prop
// MS2-PIN: ??_G?$pair@$$CBHV?$MS2Ptr@VIconInfo@UIWorldMap@@@@@std@@QEAAPEAXI@Z 0x141bb0040 ; prop
// MS2-PIN: ??_G?$pair@$$CBIV?$MS2Ptr@VEventIconInfo@@@@@std@@QEAAPEAXI@Z 0x141bb00c0 ; prop
// MS2-PIN: ??_G?$pair@$$CBIV?$MS2Ptr@VFieldSearchInfo@UIWorldMap@@@@@std@@QEAAPEAXI@Z 0x141bb0100 ; prop
// MS2-PIN: ??_G?$pair@$$CBIV?$MS2Ptr@VMapTile@UIWorldMap@@@@@std@@QEAAPEAXI@Z 0x141bb0140 ; prop
// MS2-PIN: ?Lookup@?$CAtlMap@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@HV?$CStringElementTraits@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@2@V?$CElementTraits@H@2@@ATL@@QEAAPEAVCPair@12@PEB_W@Z 0x141bb0940 ; unique
// MS2-PIN: ??__Fs_strIconPath@@YAXXZ 0x142cc3970 ; probe
// MS2-PIN: ??__Fs_strItemGrade@@YAXXZ 0x142cc3990 ; probe
// MS2-PIN: ??__Fs_strItemSkin@@YAXXZ 0x142cc39b0 ; probe
// MS2-PIN: ??__Fs_strSkill@@YAXXZ 0x142cc3a00 ; probe
// MS2-PIN: ??__Fs_strStun@@YAXXZ 0x142cc3a20 ; probe
// MS2-PINS-END tplpin
// MS2-PIN: ??$?0AEAPEAV?$Unk_BmBoxPtr@USpecialNPCInfo@@@@AEAPEAV0@$0A@@?$pair@PEAV?$Unk_BmBoxPtr@USpecialNPCInfo@@@@PEAV1@@std@@QEAA@AEAPEAV?$Unk_BmBoxPtr@USpecialNPCInfo@@@@0@Z 0x141b9c9d0 ; walk
// MS2-PIN: ??$_Adl_verify_range@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$Unk_BmBoxPtr@USpecialNPCInfo@@@@@std@@@std@@@std@@V12@@std@@YAXAEBV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$Unk_BmBoxPtr@USpecialNPCInfo@@@@@std@@@std@@@0@0@Z 0x141b9da90 ; walk
// MS2-PIN: ??$_Get_unwrapped@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$Unk_BmBoxPtr@USpecialNPCInfo@@@@@std@@@std@@@std@@$0A@@std@@YAPEAV?$Unk_BmBoxPtr@USpecialNPCInfo@@@@AEBV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$Unk_BmBoxPtr@USpecialNPCInfo@@@@@std@@@std@@@0@@Z 0x141b9ed50 ; walk
// MS2-PIN: ??$_Move_backward_unchecked@PEAV?$Unk_BmBoxPtr@USpecialNPCInfo@@@@PEAV1@@std@@YAPEAV?$Unk_BmBoxPtr@USpecialNPCInfo@@@@PEAV1@00@Z 0x141ba8990 ; walk
// MS2-PIN: ??$iter_swap@PEAV?$Unk_BmBoxPtr@USpecialNPCInfo@@@@PEAV1@@std@@YAXPEAV?$Unk_BmBoxPtr@USpecialNPCInfo@@@@0@Z 0x141bac570 ; walk
// MS2-PIN: ??$swap@V?$Unk_BmBoxPtr@USpecialNPCInfo@@@@X@std@@YAXAEAV?$Unk_BmBoxPtr@USpecialNPCInfo@@@@0@Z 0x141bac6b0 ; walk
// MS2-PIN: ??$sort@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$MS2Ptr@VDungeonRoom@@@@@std@@@std@@@std@@P6A_NV?$MS2Ptr@VDungeonRoom@@@@0@Z@std@@YAXV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$MS2Ptr@VDungeonRoom@@@@@std@@@std@@@0@0P6A_NV?$MS2Ptr@VDungeonRoom@@@@1@Z@Z 0x141bac630 ; walk
// MS2-PIN: ??_G?$Unk_BmBoxPtr@USpecialNPCInfo@@@@QEAAPEAXI@Z 0x141baff80 ; walk
// MS2-PIN: ??$_Emplace_back@AEAV?$Unk_BmBoxPtr@USpecialNPCInfo@@@@@?$_Uninitialized_backout_al@PEAV?$Unk_BmBoxPtr@USpecialNPCInfo@@@@V?$allocator@V?$Unk_BmBoxPtr@USpecialNPCInfo@@@@@std@@@std@@QEAAXAEAV?$Unk_BmBoxPtr@USpecialNPCInfo@@@@@Z 0x141b9e340 ; walk
// MS2-PIN: ??$_Uninitialized_copy@PEAV?$Unk_BmBoxPtr@USpecialNPCInfo@@@@PEAV1@V?$allocator@V?$Unk_BmBoxPtr@USpecialNPCInfo@@@@@std@@@std@@YAPEAV?$Unk_BmBoxPtr@USpecialNPCInfo@@@@QEAV1@0PEAV1@AEAV?$allocator@V?$Unk_BmBoxPtr@USpecialNPCInfo@@@@@0@@Z 0x141bab040 ; walk
// MS2-PIN: ??$_Uninitialized_copy_al_unchecked@PEAV?$Unk_BmBoxPtr@USpecialNPCInfo@@@@PEAV1@V?$allocator@V?$Unk_BmBoxPtr@USpecialNPCInfo@@@@@std@@@std@@YAPEAV?$Unk_BmBoxPtr@USpecialNPCInfo@@@@PEAV1@QEAV1@1AEAV?$allocator@V?$Unk_BmBoxPtr@USpecialNPCInfo@@@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z 0x141bab110 ; walk
// MS2-PIN: ??$_Uninitialized_move_al_unchecked@PEAV?$Unk_BmBoxPtr@USpecialNPCInfo@@@@PEAV1@V?$allocator@V?$Unk_BmBoxPtr@USpecialNPCInfo@@@@@std@@@std@@YAPEAV?$Unk_BmBoxPtr@USpecialNPCInfo@@@@PEAV1@QEAV1@1AEAV?$allocator@V?$Unk_BmBoxPtr@USpecialNPCInfo@@@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z 0x141bab270 ; walk
// MS2-PIN: ??$construct@PEAU?$_Tree_node@U?$pair@$$CBHV?$MS2Ptr@VAddtionalInfo@UIWorldMap@@@@@std@@PEAX@std@@AEAPEAU12@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBHV?$MS2Ptr@VAddtionalInfo@UIWorldMap@@@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBHV?$MS2Ptr@VAddtionalInfo@UIWorldMap@@@@@std@@PEAX@std@@@1@QEAPEAU?$_Tree_node@U?$pair@$$CBHV?$MS2Ptr@VAddtionalInfo@UIWorldMap@@@@@std@@PEAX@1@AEAPEAU31@@Z 0x141bab4e0 ; walk
// MS2-PIN: ??$construct@V?$Unk_BmBoxPtr@USpecialNPCInfo@@@@AEAV1@@?$_Default_allocator_traits@V?$allocator@V?$Unk_BmBoxPtr@USpecialNPCInfo@@@@@std@@@std@@SAXAEAV?$allocator@V?$Unk_BmBoxPtr@USpecialNPCInfo@@@@@1@QEAV?$Unk_BmBoxPtr@USpecialNPCInfo@@@@AEAV3@@Z 0x141babba0 ; walk
// MS2-PIN: ??$_Destroy_range1@V?$allocator@V?$Unk_BmBoxPtr@USpecialNPCInfo@@@@@std@@@std@@YAXPEAV?$Unk_BmBoxPtr@USpecialNPCInfo@@@@0AEAV?$allocator@V?$Unk_BmBoxPtr@USpecialNPCInfo@@@@@0@U?$integral_constant@_N$0A@@0@@Z 0x141b9e230 ; walk
// MS2-PIN: ??$_Destroy_range@V?$allocator@V?$Unk_BmBoxPtr@USpecialNPCInfo@@@@@std@@@std@@YAXPEAV?$Unk_BmBoxPtr@USpecialNPCInfo@@@@0AEAV?$allocator@V?$Unk_BmBoxPtr@USpecialNPCInfo@@@@@0@@Z 0x141b9e290 ; walk
// MS2-PIN: ??$_Emplace_back_with_unused_capacity@AEBV?$Unk_BmBoxPtr@USpecialNPCInfo@@@@@?$vector@V?$Unk_BmBoxPtr@USpecialNPCInfo@@@@V?$allocator@V?$Unk_BmBoxPtr@USpecialNPCInfo@@@@@std@@@std@@AEAAXAEBV?$Unk_BmBoxPtr@USpecialNPCInfo@@@@@Z 0x141b9e400 ; walk
// MS2-PIN: ??$_Emplace_reallocate@AEBV?$Unk_BmBoxPtr@USpecialNPCInfo@@@@@?$vector@V?$Unk_BmBoxPtr@USpecialNPCInfo@@@@V?$allocator@V?$Unk_BmBoxPtr@USpecialNPCInfo@@@@@std@@@std@@QEAAPEAV?$Unk_BmBoxPtr@USpecialNPCInfo@@@@QEAV2@AEBV2@@Z 0x141b9e4c0 ; walk
// MS2-PIN: ??$emplace_back@AEBV?$Unk_BmBoxPtr@USpecialNPCInfo@@@@@?$vector@V?$Unk_BmBoxPtr@USpecialNPCInfo@@@@V?$allocator@V?$Unk_BmBoxPtr@USpecialNPCInfo@@@@@std@@@std@@QEAAXAEBV?$Unk_BmBoxPtr@USpecialNPCInfo@@@@@Z 0x141babe00 ; walk
// MS2-PIN: ??0?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$Unk_BmBoxPtr@USpecialNPCInfo@@@@@std@@@std@@@std@@QEAA@PEAV?$Unk_BmBoxPtr@USpecialNPCInfo@@@@PEBU_Container_base0@1@@Z 0x141bad7c0 ; walk
// MS2-PIN: ??0?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$Unk_BmBoxPtr@USpecialNPCInfo@@@@@std@@@std@@@std@@QEAA@PEAV?$Unk_BmBoxPtr@USpecialNPCInfo@@@@PEBU_Container_base0@1@@Z 0x141bad800 ; walk
// MS2-PIN: ??1?$vector@V?$Unk_BmBoxPtr@USpecialNPCInfo@@@@V?$allocator@V?$Unk_BmBoxPtr@USpecialNPCInfo@@@@@std@@@std@@QEAA@XZ 0x141bae3c0 ; walk
// MS2-PIN: ??A?$vector@V?$Unk_BmBoxPtr@USpecialNPCInfo@@@@V?$allocator@V?$Unk_BmBoxPtr@USpecialNPCInfo@@@@@std@@@std@@QEAAAEAV?$Unk_BmBoxPtr@USpecialNPCInfo@@@@_K@Z 0x141baee20 ; walk
#define MS2_THIS_FILE ""

#ifdef MS2_GMS2
#include <afx.h>
#include <atlcoll.h>
// MS2_GMS2_LIB forceinline ATL::CElementTraitsBase<CString>::RelocateElements
// MS2_GMS2_LIB forceinline ATL::CAtlArray<CString>::GrowBuffer
// MS2_GMS2_LIB forceinline ATL::CAtlArray<CString>::Add/1
#endif  // MS2_GMS2
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/commonfiles/blackmarketitemoption.h"
#include "worldmapmanager.h"
#include <algorithm>
#include <stdlib.h>
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/tptrvalue.h"
#include "ms2/placeholder/asobj.h"
#include "ms2/placeholder/ccachedata.h"
#include "ms2/placeholder/tixmldocument.h"
#include "ms2/placeholder/xmlattr.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/placeholder/unk_1402a9d70.h"
#include "ms2/placeholder/questdata.h"
#include "ms2/placeholder/mstime.h"
#include "ms2/placeholder/cinpacket.h"
#include "ms2/commonfiles/logstring.h"
#include "ms2/commonfiles/fielddata.h"
#include "ms2/commonfiles/fieldmetatable.h"
#include "ms2/commonfiles/dungeonroom.h"
#include "ms2/commonfiles/continentregiontable.h"
#include "ms2/commonfiles/npcdata.h"
#include "ms2/commonfiles/itemgift.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/commonfiles/jobconditiontable.h"
#include "ms2/commonfiles/questdatatable.h"
#include "ms2/client/ms2/fielddatacli.h"
#include "ms2/client/ms2/npcdatacli.h"
#include "ms2/client/ms2/gameeventcli.h"
#include "ms2/client/ms2/rewardpreviewitem.h"
#include "ms2/client/ms2/pcbase.h"
#include <efd/Matrix3.h>
#include <efd/Point3.h>
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/placeholder/fishingmanager.h"
#include "ms2/placeholder/creservedwordtable.h"
#include "ms2/commonfiles/filesystem.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/placeholder/wcformat.h"  // C3: FUN_14028dfa0 wrappers
#include "ms2/placeholder/clientconstants.h"  // C3: Common::Constants::Value<int>::Get
#include "ms2/ms2format.h"   // C3: StringFormat<CStringW, CStringW> (was FUN_140656190)
class Unk_XmlNode   // C3: member view for the former element stand-ins
{
public:
    class Unk_XmlNode* FirstChild(char const*);
    class Unk_XmlNode* NextSibling(char const*);
};
CString Unk_ReadString(class Unk_XmlNode*, char const*, CString);   // C3: was FUN_14015f710
int XmlGetAttr(class TiXmlElement*, char const*, CStringA&);   // C3: was FUN_1408733e0

// return types of the getters this unit calls
class CFileSystem;
class CFishingManager;
class CReservedWordTable;
class Unk_140166410;

// the record factories (0x141bacXXX) are explicit specializations defined at the end of the file; declared here
// so that clang sees them before the first use
#ifndef MS2_GMS2
template <> MS2Ptr<UIWorldMap::AddtionalInfo>::MS2Ptr(const Unk_BmNewTag&);
template <> MS2Ptr<UIWorldMap::FieldSearchInfo>::MS2Ptr(const Unk_BmNewTag&);
template <> MS2Ptr<UIWorldMap::IconInfo>::MS2Ptr(const Unk_BmNewTag&);
template <> MS2Ptr<UIWorldMap::MapTile>::MS2Ptr(const Unk_BmNewTag&);
#else   // MS2_GMS2
// The global client makes the records in place (no pool); their constructors are inline there.
inline UIWorldMap::DungeonInfo::DungeonInfo()
{
    m_18 = 0;
    m_1c = false;
    m_1d = false;
}
inline UIWorldMap::IconInfo::Rect::Rect()
    : m_0(0)
{
    m_20 = 0;
}
inline UIWorldMap::IconInfo::IconInfo()
    : m_18(0)
{
}
inline UIWorldMap::MapTile::MapTile()
    : m_18(0), m_1c(0), m_20(false), m_21(false), m_24(0), m_28(0), m_2c(0), m_30(0), m_34(0), m_38(0),
      m_50(0), m_54(0), m_58(0), m_5c(0), m_68(0), m_6c(0), m_70(0), m_74(0)
{
}
inline UIWorldMap::AddtionalInfo::IntPair::IntPair()
{
    m_0 = 0;
    m_4 = 0;
}
template <class T> inline T* Unk_WmNewRecord()
{
    T* p = new T();
    InitRefCount(p);
    return p;
}
template <> inline MS2Ptr<UIWorldMap::AddtionalInfo>::MS2Ptr(const Unk_BmNewTag&)
{
    m_p = Unk_WmNewRecord<UIWorldMap::AddtionalInfo>();
}
template <> inline MS2Ptr<UIWorldMap::FieldSearchInfo>::MS2Ptr(const Unk_BmNewTag&)
{
    m_p = Unk_WmNewRecord<UIWorldMap::FieldSearchInfo>();
}
template <> inline MS2Ptr<UIWorldMap::IconInfo>::MS2Ptr(const Unk_BmNewTag&)
{
    m_p = Unk_WmNewRecord<UIWorldMap::IconInfo>();
}
template <> inline MS2Ptr<UIWorldMap::MapTile>::MS2Ptr(const Unk_BmNewTag&)
{
    m_p = Unk_WmNewRecord<UIWorldMap::MapTile>();
}
#endif  // !MS2_GMS2

#pragma intrinsic(abs)

// ---- statics of the unit's headers (.text$di 0x140120010-0x1401201c0; the next two, the key input controller and the
// WorldService class info, belong to worldservice.cpp) ----

static CString s_strIconPath = "iconPath";                                  // 0x143af8208
static CString s_strItemGrade = "itemGrade";                                // 0x143af8168
static CString s_strItemSkin = "itemSkin";                                  // 0x143af81b8
static CString s_strSortTypeNamesLike[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};   // 0x143af8130
static CString s_strSkill = "skill";                                        // 0x143af8128
static CString s_strStun = "stun";                                          // 0x143af8120
static Unk_1402a9d70 s_unk1402a9d70(17, 0.75f, 0.25f, 2.25f, 10);           // 0x143af8170

// ---- unit-local views of unrecovered callees ----

class Unk_WmLoader : public CFileSystem { };
CFileSystem* GetFileSystem();
CLogString* GetLogString();
template <class T> void Unk_AchieveLog(class CLogString*, int, int, const wchar_t*, const T&);   // C3: was FUN_14015eb90
CString GetXmlPath(const CString& strDir, const CString& strFile);       // Table/<file>
unsigned char FUN_1401d1320(CCacheData* p);                                 // file changed since load
struct Unk_XmlElementList* FUN_14028f8d0(struct Unk_XmlElement*);   // C3: was FUN_14028f8d0
bool IsElementAvailable(struct Unk_XmlElement*);   // C3: was IsElementAvailable
CString FUN_14015f710(TiXmlElement* pNode, const char* pszName, CString strDefault);   // an attribute (default by value)
int XmlGetAttr(class TiXmlElement*, char const*, int&);   // C3: was FUN_1408731e0
int XmlGetAttr(class TiXmlElement*, char const*, unsigned int&);   // C3: was FUN_140873220
int XmlQuery(class TiXmlElement*, char const*, bool&);   // C3: was FUN_1408736d0
int XmlQuery(class TiXmlElement*, char const*, int&);   // C3: was FUN_140873890
int XmlQuery(class TiXmlElement*, char const*, CStringA&);   // C3: was FUN_140873ad0
int GetAlignFromName(CString& strAlign);                                       // text alignment from its name
template <class C> void XmlSplit(const CString& str, C& out, const char* pszDelim);   // C3: was FUN_140177de0 (CAtlArray<int>)
// C3: was FUN_1401d3200 (= TSingleton<Client::Constants>::GetInstance, GetClientConstants())
class Unk_SingletonObj* GetCommonResource();   // C3: was GetCommonResource
MS2Ptr<CQuestData> GetQuestData(int nQuestId);
int FUN_14074b030(CQuestData* pQuest);                                      // the quest id
int FUN_14074b050(CQuestData* pQuest);                                      // the quest type
bool IsEpicQuest(CQuestData* pQuest);
bool FUN_140764080(CQuestData* pQuest);
bool FUN_1407640c0(CQuestData* pQuest);
bool IsDungeonLevelInRange(unsigned short nRequired, unsigned short nLevel); // the level suits the dungeon
MS2Ptr<CNpcData> FindNpcData(int nNpcId);                                 // the npc table row
class Unk_NpcTableCli* GetNpcDataTableCli();   // C3: was GetNpcDataTableCli
CStringW FUN_1401aa6a0(int nNpcId);                                         // the npc name

#ifdef MS2_GMS2
#include "ms2/placeholder/npcname_gms2.h"
__forceinline MS2Ptr<UIWorldMap::MapTile> WorldMapManager::FindMapTileHere(unsigned key)
{
    if (m_48.find(key) != m_48.end())
        return m_48[key];
    return MS2Ptr<UIWorldMap::MapTile>(0);
}
void FindFiles(CString strExt, CString strDir, ATL::CAtlArray<CString>& arrFiles, CString strPrefix, bool bRecursive);
CString FUN_14028d3c0(CString strPath);                                     // the file name of a path
#endif  // MS2_GMS2
CStringW FUN_140e14b70(MS2Ptr<DungeonRoom> spRoom);                         // the dungeon name
int FUN_14083fec0(CStringW str, CStringW strFind);                          // the index of a substring (-1)
CStringW GetStringCommonByKey(const CStringW& strKey);                             // a common string
CStringW GetStringCommon(int nKey);                                           // a common string by id
//   FUN_14028dfa0 <CStringW, unsigned short, CStringW> = 0x140f02bd0 (wcformat.h)
CStringW FUN_140f48210(int nHour, int nMinute);                             // "hh:mm"

#ifdef MS2_GMS2
__forceinline CStringW ClockText(int nHour, int nMinute) { return StringFormat<int, int>(L"{0:02d}:{1:02d}", nHour, nMinute); }
#endif  // MS2_GMS2
CStringW FormatMonthDay(const CMsTime& time);                                // the date text of a time
__int64 GetServerTime();                                                    // the server time
CStringW FUN_14016a730(const char* psz, int nCodePage);                     // widen a string
class Unk_WmFeatures;
class Unk_140166410* FUN_140166410();   // C3: was FUN_140166410
class CFeatureManager   // C3: member view for the former free stand-ins
{
public:
    bool IsFeatureEnabled(int);

#ifdef MS2_GMS2
    bool IsFeatureEnabledByName(const CStringW& strName);
#endif  // MS2_GMS2
};
struct Unk_WmWorld;
class Unk_SingletonObj* GetRewardPreviewTable();   // C3: was GetRewardPreviewTable
MS2Ptr<CItemData> FUN_14053f870(int nItemId);
void GetQuestConditionTexts(int nQuestId, ATL::CAtlArray<CStringW>& out);           // the mission lines of a quest
class Unk_WmOptions;
void* FUN_14025e7c0();   // C3: was FUN_14025e7c0
class CInputKeyHandler   // C3: member view for the former free stand-ins
{
public:
    bool IsDebugMode();
};
class CMainSystem   // C3: member view for the former free stand-ins
{
public:
    static int FUN_1414738f0(int);
};

// ---- free functions ----

int WorldMapQuestTier(MS2Ptr<CQuestData> spQuest, const int& a, const int& b, const int& c, const int& d);
int WorldMapQuestTier(int nQuestId, const int& a, const int& b, const int& c, const int& d);

// @0x141b94cb0
// The icon group (1..10) of a quest on the world map.
int WorldMapQuestGroup(int nMode, MS2Ptr<CQuestData> spQuest, unsigned short nLevel)
{
    if (spQuest.get())
    {
        unsigned short nRequired = spQuest->m_require.m_level;
        if (nMode == 0)
        {
            if (nLevel < nRequired)
                return 10;
            else
                return WorldMapQuestTier(FUN_14074b030(spQuest.operator->()), 6, 7, 8, 9);
        }
        else if (nMode == 2)
            return WorldMapQuestTier(FUN_14074b030(spQuest.operator->()), 1, 2, 3, 4);
        else if (nMode == 1)
            return 5;
    }
    return 0;
}

// @0x141b94e70
// Tooltip lines: kind ascending, level descending within a kind.
bool WorldMapTooltipLess(const UIWorldMap::TooltipEntry& a, const UIWorldMap::TooltipEntry& b)
{
    if (a.m_4 == b.m_4)
        return (unsigned short)a.m_10 > (unsigned short)b.m_10;
    return a.m_4 < b.m_4;
}

#ifndef MS2_GMS2
// @0x141b94ef0
UIWorldMap::IconInfo::IconInfo()
    : m_18(0)
{
}
#endif  // !MS2_GMS2

// @0x141b94fb0
UIWorldMap::DisplaySetting::DisplaySetting()
{
    FUN_141b95000();
}

// @0x141b95000
void UIWorldMap::DisplaySetting::FUN_141b95000()
{
    m_18[0] = 1;
    m_18[1] = 1;
    m_18[2] = 1;
    m_18[3] = 0;
    m_18[4] = 0;
}

// @0x141b95080
// The display filter shows a quest.
int UIWorldMap::DisplaySetting::FUN_141b95080(MS2Ptr<CQuestData> spQuest)
{
    if (!spQuest)
        return 0;
    PCBase* pPC = ((class PCBase*)((class WorldService*)(struct Unk_WmWorld*)(reinterpret_cast<Unk_WmWorld*>(WorldService::GetInstance())))->GetLocalPlayer());
    if (pPC == 0)
        return 0;
    if (m_18[3] != 0)
    {
        if (abs(spQuest->m_level - (unsigned short)pPC->vfunc_78()) > 5)
            return 0;
    }
    if (IsEpicQuest(spQuest.operator->()))
        return m_18[0];
#ifndef MS2_GMS2
    else if (FUN_140764080(spQuest.operator->()))
        return 1;
    else if (FUN_1407640c0(spQuest.operator->()))
        return m_18[2];
    else
        return m_18[1];
#else   // MS2_GMS2
    if (FUN_140764080(spQuest.operator->()))
        return 1;
    int nMarked = FUN_1407640c0(spQuest.operator->());
    if (nMarked)
        return m_18[2];
    return m_18[1];
#endif  // !MS2_GMS2
}

// @0x141b95270
// The display filter shows a dungeon.
int UIWorldMap::DisplaySetting::FUN_141b95270(MS2Ptr<DungeonRoom> spRoom)
{
    if (!spRoom)
        return 0;
    PCBase* pPC = ((class PCBase*)((class WorldService*)(struct Unk_WmWorld*)(reinterpret_cast<Unk_WmWorld*>(WorldService::GetInstance())))->GetLocalPlayer());
    if (pPC == 0)
        return 0;
    bool bSuits = IsDungeonLevelInRange(spRoom->m_limitPlayerLevel, (unsigned short)pPC->vfunc_78());
    if (m_18[4] != 0 && !bSuits)
        return 0;
    return 1;
}

// ---- WorldMapManager ----

// @0x141b95380
WorldMapManager::WorldMapManager()
    : m_78(0)
{
    LoadWorldMapFiles();
    LoadFieldTiles();
}

// @0x141b954d0
WorldMapManager::~WorldMapManager()
{
    m_8.clear();
    m_18.clear();
    m_28.clear();
    m_38.clear();
    m_48.clear();
    m_58.clear();
    m_68.clear();
    m_d8.RemoveAll();
}

bool WorldMapTileLess(const MS2Ptr<UIWorldMap::MapTile>& a, const MS2Ptr<UIWorldMap::MapTile>& b);
int FUN_141b9d850(TiXmlElement* pNode, const char* pszName, int* pOut);
void CopyMapTile(UIWorldMap::MapTile* pThis, MS2Ptr<UIWorldMap::MapTile> spTile);

#ifdef MS2_GMS2
// The attribute readers of the map tiles tell whether the attribute is there; the loader does not ask.
template <class T> static inline bool ReadAttribute(TiXmlElement* pElement, const char* pszName, T& value)
{
    const int nResult = XmlGetAttr(pElement, pszName, value);
    return nResult == 0;
}

template <class T> static inline bool QueryAttribute(TiXmlElement* pElement, const char* pszName, T& value)
{
    const int nResult = XmlQuery(pElement, pszName, value);
    return nResult == 0;
}
#endif  // MS2_GMS2

// @0x141b95640
int WorldMapManager::LoadWorldMapFiles()
{
    ATL::CAtlArray<CString> names;
    LoadWorldMapNames(names);
    TileGroups customWorlds;
    for (size_t i = 0; i < names.GetCount(); i++)
    {
        CString strPath = GetXmlPath("Table", names[i]);
        MS2Ptr<CCacheData> spCache(new CCacheData);
        spCache->SetPath(CString(strPath));
        m_d8.Add(spCache);
        TiXmlDocument doc;
        if (reinterpret_cast<Unk_WmLoader*>(GetFileSystem())->LoadXmlFile(&doc, strPath, 0, true, false) == 0)
            continue;
        TiXmlElement* pRoot = ((class TiXmlElement*)((class Unk_XmlNode*)(&doc))->FirstChild("ms2worldmap"));
        if (pRoot == 0)
        {
            Unk_AchieveLog<CString>(GetLogString(), 1, 0x13, L"xml \xd615\xc2dd\xc774 \xc798\xbabb \xb418\xc5c8\xc2b5\xb2c8\xb2e4[<ms2> {0}]", strPath);
            continue;
        }
        TiXmlElement* pGroup = ((class TiXmlElement*)FUN_14028f8d0((struct Unk_XmlElement*)(pRoot)));
        if (pGroup == 0)
            continue;
        for (TiXmlElement* pNode = ((class TiXmlElement*)((class Unk_XmlNode*)(pGroup))->FirstChild("portal")); pNode != 0; pNode = ((class TiXmlElement*)((class Unk_XmlNode*)(pNode))->NextSibling("portal")))
        {
#ifndef MS2_GMS2
            if (!IsElementAvailable((struct Unk_XmlElement*)(pNode)))
                continue;
#endif  // !MS2_GMS2
            unsigned nCode = atoi(Unk_ReadString((class Unk_XmlNode*)(pNode), "code", CString("")));
            MS2Ptr<CFieldDataCli> spField = CFieldDataCli::Find(nCode);
            if (spField == 0)
                continue;
            m_8.insert(nCode);
        }
        for (TiXmlElement* pNode = ((class TiXmlElement*)((class Unk_XmlNode*)(pGroup))->FirstChild("map")); pNode != 0; pNode = ((class TiXmlElement*)((class Unk_XmlNode*)(pNode))->NextSibling("map")))
        {
#ifndef MS2_GMS2
            if (!IsElementAvailable((struct Unk_XmlElement*)(pNode)))
                continue;
#endif  // !MS2_GMS2
            MS2Ptr<UIWorldMap::MapTile> spTile(Unk_BmNewTag(0));
            bool bDefault = false;
            spTile->m_34 = atoi(Unk_ReadString((class Unk_XmlNode*)(pNode), "code", CString("")));
            MS2Ptr<CFieldDataCli> spField = CFieldDataCli::Find(spTile->m_34);
            if (!spField)
                continue;
            spTile->m_38 = WorldOfField(spField->GetContinentCode());
            XmlGetAttr /*GMS2 ReadAttribute*/((class TiXmlElement*)(pNode), "x", spTile->m_24);
            XmlGetAttr /*GMS2 ReadAttribute*/((class TiXmlElement*)(pNode), "y", spTile->m_28);
            XmlGetAttr /*GMS2 ReadAttribute*/((class TiXmlElement*)(pNode), "z", spTile->m_2c);
            XmlGetAttr /*GMS2 ReadAttribute*/((class TiXmlElement*)(pNode), "size", spTile->m_30);
            XmlQuery /*GMS2 QueryAttribute*/((class TiXmlElement*)(pNode), "type", spTile->m_20);
            XmlQuery /*GMS2 QueryAttribute*/((class TiXmlElement*)(pNode), "public", spTile->m_21);
            XmlQuery /*GMS2 QueryAttribute*/((class TiXmlElement*)(pNode), "default", bDefault);
            FUN_141b9d850(pNode, "tileType", &spTile->m_18);
            XmlGetAttr /*GMS2 ReadAttribute*/((class TiXmlElement*)(pNode), "dungeon", reinterpret_cast<unsigned&>(spTile->m_70));
            XmlGetAttr /*GMS2 ReadAttribute*/((class TiXmlElement*)(pNode), "quest", reinterpret_cast<unsigned&>(spTile->m_74));
            XmlGetAttr /*GMS2 ReadAttribute*/((class TiXmlElement*)(pNode), "customContinent", spTile->m_78);
            spTile->m_50 = 0;
            spTile->m_54 = 0;
            spTile->m_58 = 0;
            Unk_FieldIdListPtr spNpcs;
            Unk_FieldIdListMap& npcIndex = ((class CFieldMetaTable*)(class CFieldMetaTable*)(CFieldMetaTable::GetInstance()))->FUN_141b69360();
            if (npcIndex.Lookup(spTile->m_34, spNpcs))
            {
                for (POSITION pos = spNpcs->GetHeadPosition(); pos != 0; spNpcs->GetNext(pos))
                {
                    int nNpcId = spNpcs->GetAt(pos);
                    MS2Ptr<CNpcData> spNpc = FindNpcData(nNpcId);
                    if (spNpc.get())
                    {
                        if (spNpc->GetKind() == 0x55)
                        {
                            CJobConditionTable::NpcJobDataPtr spGate = CJobConditionTable::GetInstance()->GetData(nNpcId);
                            if ((spGate.get() ? true : false) && spGate->m_nMoveFieldId != 0)
                            {
                                MS2Ptr<CFieldDataCli> spTarget = CFieldDataCli::Find(spGate->m_nMoveFieldId);
                                if (spTarget)
                                {
                                    spTile->m_54 = 1;
                                    spTile->m_58 = spGate->m_nMoveFieldId;
                                }
                            }
                        }
                    }
                }
            }
            spTile->m_24 = spTile->m_24 + *reinterpret_cast<Common::Constants::Value<int>*>(((char*)GetClientConstants()) + 0x3418 /*GMS2 0x3a78*/)->Get();
            spTile->m_28 = spTile->m_28 + *reinterpret_cast<Common::Constants::Value<int>*>(((char*)GetClientConstants()) + 0x3470 /*GMS2 0x3ad0*/)->Get();
            CString strImage;
            strImage.Format("%s%08d.png", (const char*)*reinterpret_cast<CString*>(((char*)GetCommonResource()) + 0xd0), spTile->m_34);
            CString strGreyImage;
            strGreyImage.Format("%sG_%08d.png", (const char*)*reinterpret_cast<CString*>(((char*)GetCommonResource()) + 0xd0), spTile->m_34);
            spTile->m_40 = strImage;
            spTile->m_48 = strGreyImage;
            if (spTile->m_78.GetLength() != 0)
            {
                ATL::CAtlArray<int> worlds;
                XmlSplit(spTile->m_78, worlds, ",");
                for (size_t j = 0; j < worlds.GetCount(); j++)
                    customWorlds[worlds[j]].push_back(spTile);
            }
            else
            {
                m_18[spTile->m_38].push_back(spTile);
            }
            m_48[spTile->m_34] = spTile;
            if (bDefault)
                m_58[spField->GetContinentCode()] = spTile;
        }
    }
    for (TileGroups::iterator it = customWorlds.begin(), itEnd = customWorlds.end(); it != itEnd; ++it)
    {
        for (size_t i = 0; i < it->second.size(); i++)
        {
            MS2Ptr<UIWorldMap::MapTile> spTile(Unk_BmNewTag(0));
            CopyMapTile(spTile.operator->(), MS2Ptr<UIWorldMap::MapTile>(it->second[i]));
            spTile->m_38 = it->first;
            m_18[it->first].push_back(spTile);
        }
    }
    for (TileGroups::iterator it = m_18.begin(); it != m_18.end(); it++)
    {
        std::sort(it->second.begin(), it->second.end(), WorldMapTileLess);
        int nOrder = 1;
        for (size_t i = 0; i < it->second.size(); i++)
        {
            if (it->second[i]->m_18 == 3)
                continue;
            it->second[i]->m_1c = nOrder;
            nOrder++;
        }
    }
    LoadFieldNameInfo();
    return 1;
}

// @0x141b96690
#ifndef MS2_GMS2
int WorldMapManager::LoadFieldTiles()
{
    std::vector<MS2Ptr<CFieldData> > rows;
    CFieldData::GetAllFields(rows);
    for (MS2Ptr<CFieldData>& spRow : rows)
    {
        MS2Ptr<UIWorldMap::FieldSearchInfo> spInfo(Unk_BmNewTag(0));
        unsigned nId = spRow->m_nFieldID;
        spInfo->m_18 = nId;
        spInfo->m_20 = TSingleton<CStringTable>::GetInstance()->FUN_141811980(3, nId);
        spInfo->m_2c = spRow->m_nContinentCode;
        spInfo->m_2c = spRow->m_bMapSearch;
        unsigned nMapped = 0;
        if (CFieldMetaTable::GetInstance()->GetParentField(nId, &nMapped))
            spInfo->m_28 = nMapped;
        else
            spInfo->m_28 = nId;
        MS2Ptr<UIWorldMap::MapTile> spTile = GetInstance()->FindMapTileByKey(spInfo->m_28);
        if (!spTile || !spRow->m_bMapSearch)
            continue;
        m_68[nId] = spInfo;
    }
    return 1;
}
#else   // MS2_GMS2
// the global client has no field table with all rows here: it reads every map file of the client data (the file name is the
// field id; fields without a name are left out, and one file that cannot be read ends the whole step)
int WorldMapManager::LoadFieldTiles()
{
    ATL::CAtlArray<CString> files;
    FindFiles(".xml", "./Data/Xml/Map", files, "", false);
    for (size_t i = 0; i < files.GetCount(); i++)
    {
        MS2Ptr<UIWorldMap::FieldSearchInfo> spInfo(Unk_BmNewTag(0));
        CString strPath = files[i];
        CString strName = FUN_14028d3c0(strPath);
        unsigned nId = atoi(strName);
        int nMapSearch = 0;
        spInfo->m_18 = nId;
        spInfo->m_20 = TSingleton<CStringTable>::GetInstance()->FUN_141811980(3, nId);
        if (spInfo->m_20.IsEmpty())
            continue;
        TiXmlDocument doc;
        if (GetFileSystem()->LoadXmlFile(&doc, strPath, 0, false, false) == 0)
            return 0;
        TiXmlElement* pRoot = ((class TiXmlElement*)((class Unk_XmlNode*)(&doc))->FirstChild("ms2"));
        if (pRoot == 0)
            continue;
        TiXmlElement* pField = ((class TiXmlElement*)FUN_14028f8d0((struct Unk_XmlElement*)(pRoot)));
        if (pField == 0)
            continue;
        if (!IsElementAvailable((struct Unk_XmlElement*)(pField)))
            continue;
        TiXmlElement* pProperty = ((class TiXmlElement*)((class Unk_XmlNode*)(pField))->FirstChild("property"));
        if (pProperty == 0)
            continue;
        XmlGetAttr(pProperty, "continentCode", spInfo->m_2c);
        XmlGetAttr(pProperty, "mapSearch", nMapSearch);
        unsigned nMapped = 0;
        if (CFieldMetaTable::GetInstance()->GetParentField(nId, &nMapped))
            spInfo->m_28 = nMapped;
        else
            spInfo->m_28 = nId;
        MS2Ptr<UIWorldMap::MapTile> spTile = GetInstance()->FindMapTileByKey(spInfo->m_28);
        if (!spTile || nMapSearch == 0)
            continue;
        m_68[nId] = spInfo;
    }
    return 1;
}
#endif  // !MS2_GMS2

// @0x141b96930
int WorldMapManager::LoadFieldNameInfo()
{
    if (m_48.empty())
        return 1;
    CString strPath = GetXmlPath("Table", "worldMapFieldNameInfo.xml");
    MS2Ptr<CCacheData> spCache(new CCacheData);
    spCache->SetPath(CString(strPath));
    m_d8.Add(spCache);
    TiXmlDocument doc;
    if (reinterpret_cast<Unk_WmLoader*>(GetFileSystem())->LoadXmlFile(&doc, strPath, 0, true, false) == 0)
        return 0;
    TiXmlElement* pRoot = ((class TiXmlElement*)((class Unk_XmlNode*)(&doc))->FirstChild("ms2"));
    if (pRoot == 0)
    {
        Unk_AchieveLog<CString>(GetLogString(), 1, 0x13, L"xml \xd615\xc2dd\xc774 \xc798\xbabb \xb418\xc5c8\xc2b5\xb2c8\xb2e4[<ms2> {0}]", strPath);
        return 0;
    }
    for (TiXmlElement* pNode = ((class TiXmlElement*)((class Unk_XmlNode*)(pRoot))->FirstChild("key")); pNode != 0; pNode = ((class TiXmlElement*)((class Unk_XmlNode*)(pNode))->NextSibling("key")))
    {
        unsigned nId;
        if (!IsElementAvailable((struct Unk_XmlElement*)(pNode)))
            continue;
        XmlGetAttr((class TiXmlElement*)(pNode), "mapCode", nId);
        if (nId == 0)
            continue;
        MS2Ptr<UIWorldMap::MapTile> spTile = FindMapTileByKey(nId);
        if (spTile == 0)
            continue;
        CString strAlign;
        XmlQuery((class TiXmlElement*)(pNode), "align", strAlign);
        spTile->m_5c = GetAlignFromName(strAlign);
        CString strMovie;
        XmlQuery((class TiXmlElement*)(pNode), "tagMovie", strMovie);
        spTile->m_60 = strMovie;
        XmlGetAttr((class TiXmlElement*)(pNode), "alignOffsetX", spTile->m_68);
        XmlGetAttr((class TiXmlElement*)(pNode), "alignOffsetY", spTile->m_6c);
    }
    return 1;
}

// @0x141b96d90
void WorldMapManager::PollChangedFiles()
{
    if (m_d8.IsEmpty())
        return;
    bool bChanged = false;
    for (size_t i = 0; i < m_d8.GetCount(); i++)
    {
        MS2Ptr<CCacheData> spCache = m_d8[i];
        if (spCache == 0)
            continue;
        if (FUN_1401d1320(spCache.operator->()))
        {
            bChanged = true;
            break;
        }
    }
    if (!bChanged)
        return;
    m_d8.RemoveAll();
    m_8.clear();
    m_18.clear();
    m_48.clear();
    m_58.clear();
    LoadWorldMapFiles();
    m_68.clear();
    LoadFieldTiles();
}

// @0x141b96f10
void WorldMapManager::LoadWorldMapNames(ATL::CAtlArray<CString>& names)
{
    CString strPath = GetXmlPath("Table", "worldmap.xml");
    TiXmlDocument doc;
    if (reinterpret_cast<Unk_WmLoader*>(GetFileSystem())->LoadXmlFile(&doc, strPath, 0, true, false) == 0)
        return;
    TiXmlElement* pRoot = ((class TiXmlElement*)((class Unk_XmlNode*)(&doc))->FirstChild("ms2"));
    if (pRoot == 0)
    {
        Unk_AchieveLog<CString>(GetLogString(), 1, 0x13, L"xml \xd615\xc2dd\xc774 \xc798\xbabb \xb418\xc5c8\xc2b5\xb2c8\xb2e4[<ms2> {0}]", strPath);
        return;
    }
    for (TiXmlElement* pNode = ((class TiXmlElement*)((class Unk_XmlNode*)(pRoot))->FirstChild("xml")); pNode != 0; pNode = ((class TiXmlElement*)((class Unk_XmlNode*)(pNode))->NextSibling("xml")))
    {
        if (!IsElementAvailable((struct Unk_XmlElement*)(pNode)))
            continue;
        CString strName;
        XmlGetAttr((class TiXmlElement*)(pNode), "name", strName);
        names.Add(strName);
    }
}

// @0x141b970f0
void WorldMapManager::LoadIconPacket(CInPacket* packet)
{
    ClearIconInfos();
    LoadSpecialNpcs(packet);
    int bExtra = packet->ReadUInt8();
    if (bExtra)
        LoadSpecialNpcs(packet);
    int nAdditional = packet->ReadUInt8();
    if (nAdditional == 1)
        LoadAddtionalInfos(packet);
}


// @0x141b971a0
void WorldMapManager::LoadSpecialNpcs(CInPacket* packet)
{
    std::vector<Unk_BmBoxPtr<SpecialNPCInfo> > records;
    unsigned nType = packet->ReadUInt8();
    if (nType == 1)
    {
        unsigned nCount = packet->ReadInt32();
        for (unsigned i = 0; i < nCount; i++)
        {
            unsigned nInner = packet->ReadInt32();
            for (unsigned j = 0; j < nInner; j++)
            {
                Unk_BmBoxPtr<SpecialNPCInfo> spRecord(Unk_BmNewTag(0));
                ((struct SpecialNPCInfo*)(struct SpecialNPCInfo*)(spRecord.operator->()))->Read(*packet);
                if (!((class CInputKeyHandler*)(class Unk_WmOptions*)(reinterpret_cast<Unk_WmOptions*>(((class Unk_WmOptions*)FUN_14025e7c0()))))->IsDebugMode())
                {
                    MS2Ptr<CFieldDataCli> spField = CFieldDataCli::Find(spRecord->m_nFieldId);
                    if (!spField)
                        continue;
                    if (spRecord->m_n08 > CMainSystem::FUN_1414738f0(spField->m_nChannelGroupId))
                        continue;
                }
                records.push_back(spRecord);
            }
        }
    }
    struct Less
    {
        // @0x141baff00
        bool operator()(Unk_BmBoxPtr<SpecialNPCInfo> a, Unk_BmBoxPtr<SpecialNPCInfo> b) const
        {
            return a->m_n08 < b->m_n08;
        }
    };
    std::sort(records.begin(), records.end(), Less());
    for (size_t i = 0; i < records.size(); i++)
    {
        Unk_BmBoxPtr<SpecialNPCInfo> spRecord = records[i];
        if (!spRecord)
            continue;
        MS2Ptr<UIWorldMap::IconInfo> spInfo = GetOrAddIconInfo(spRecord->m_nFieldId);
        if (!spInfo)
            continue;
        MS2Ptr<CNpcData> spNpc = FindNpcData(spRecord->m_nNpcId);
        if (!spNpc)
            continue;
        UIWorldMap::IconInfo::Rect* pBoss = &spInfo->m_20;
        if (pBoss->m_0 == 0)
        {
            pBoss->m_0 = spRecord->m_nNpcId;
            pBoss->m_20 = spRecord->m_n18;
        }
        if (pBoss->m_0 != spRecord->m_nNpcId)
            continue;
        if (spRecord->m_n08 > 0)
            pBoss->m_8.push_back(spRecord->m_n08);
        AddSpecialNpc(spRecord);
    }
}

// The 12-byte additional info record of the icon packet (ctor 0x141badeb0, read 0x141bb0440).
struct Unk_WmAddtionalRecord
{
    Unk_WmAddtionalRecord() : m_0(0), m_4(0), m_8(0) {}
    void Read(CInputStream& stream);
    int m_0;
    int m_4;
    int m_8;
};

// @0x141b97680
void WorldMapManager::LoadAddtionalInfos(CInPacket* packet)
{
    ClearAddtionalInfos();
    std::vector<Unk_BmBoxPtr<SpecialNPCInfo> > unused;
    int nType = packet->ReadUInt8();
    if (nType == 3)
    {
        unsigned nCount = packet->ReadInt32();
        for (unsigned i = 0; i < nCount; i++)
        {
            Unk_WmAddtionalRecord rec;
            rec.Read(*packet);
            MS2Ptr<UIWorldMap::AddtionalInfo> spInfo = GetOrAddAddtionalInfo(rec.m_0);
            if (!spInfo)
                continue;
            spInfo->m_1c.m_0 = rec.m_4;
            spInfo->m_1c.m_4 = rec.m_8;
        }
    }
}

// @0x141b977e0
WorldMapManager::TileVector& WorldMapManager::GetWorldTiles(int world)
{
    static TileVector s_empty;
    if (m_18.find(world) == m_18.end())
        return s_empty;
    return m_18[world];
}

// @0x141b978c0
WorldMapManager::TileGroups& WorldMapManager::GetTileGroups()
{
    return m_18;
}

// @0x141b978e0
MS2Ptr<UIWorldMap::MapTile> WorldMapManager::FindMapTileByKey(unsigned key)
{
    if (m_48.find(key) != m_48.end())
        return m_48[key];
    return MS2Ptr<UIWorldMap::MapTile>(0);
}

// @0x141b979b0
std::set<unsigned>& WorldMapManager::GetPortalFields()
{
    return m_8;
}

// @0x141b979d0
std::map<unsigned, MS2Ptr<UIWorldMap::FieldSearchInfo> >& WorldMapManager::FieldSearchInfos()
{
    return m_68;
}

// @0x141b979f0
MS2Ptr<UIWorldMap::FieldSearchInfo> WorldMapManager::FindFieldSearchInfo(CStringW name)
{
    for (std::map<unsigned, MS2Ptr<UIWorldMap::FieldSearchInfo> >::iterator it = m_68.begin(); it != m_68.end(); it++)
    {
        MS2Ptr<UIWorldMap::FieldSearchInfo> spInfo = it->second;
        if (!spInfo)
            continue;
        if (spInfo->m_20 == name)
            return spInfo;
    }
    return MS2Ptr<UIWorldMap::FieldSearchInfo>(0);
}

// @0x141b97b50
void WorldMapManager::ClearIconInfos()
{
    m_28.clear();
    m_80.RemoveAll();
}

// @0x141b97b90
void WorldMapManager::SetIconInfo(unsigned id, MS2Ptr<UIWorldMap::IconInfo> info)
{
    m_28[id] = info;
}

// @0x141b97bf0
MS2Ptr<UIWorldMap::IconInfo> WorldMapManager::GetOrAddIconInfo(unsigned id)
{
    if (m_28.find(id) == m_28.end())
    {
        MS2Ptr<UIWorldMap::IconInfo> spInfo(Unk_BmNewTag(0));
        spInfo->m_18 = id;
        m_28[id] = spInfo;
    }
    return m_28[id];
}

// @0x141b97d30
void WorldMapManager::ClearAddtionalInfos()
{
    m_38.clear();
}

// @0x141b97d60
void WorldMapManager::SetAddtionalInfo(unsigned id, MS2Ptr<UIWorldMap::AddtionalInfo> info)
{
    m_38[id] = info;
}

// @0x141b97dc0
MS2Ptr<UIWorldMap::AddtionalInfo> WorldMapManager::GetOrAddAddtionalInfo(unsigned id)
{
    if (m_38.find(id) == m_38.end())
    {
        MS2Ptr<UIWorldMap::AddtionalInfo> spInfo(Unk_BmNewTag(0));
        spInfo->m_18 = id;
        m_38[id] = spInfo;
    }
    return m_38[id];
}

// @0x141b97f00
void WorldMapManager::SelectFieldTile(unsigned key)
{
    if (m_48.find(key) != m_48.end())
    {
        m_78 = key;
    }
    else
    {
        unsigned nMapped;
        if (CFieldMetaTable::GetInstance()->GetParentField(key, &nMapped))
        {
            if (m_48.find(nMapped) != m_48.end())
                m_78 = nMapped;
        }
    }
}

// @0x141b97fe0
int WorldMapManager::SelectedField()
{
    return m_78;
}

// @0x141b98000
MS2Ptr<UIWorldMap::MapTile> WorldMapManager::FindMapTile(int id)
{
    if (m_58.find(id) == m_58.end())
        return MS2Ptr<UIWorldMap::MapTile>(0);
    return m_58[id];
}

// @0x141b980d0
void WorldMapManager::ClearIconInfoTooltips()
{
    for (std::map<int, MS2Ptr<UIWorldMap::IconInfo> >::iterator it = m_28.begin(); it != m_28.end(); ++it)
    {
        MS2Ptr<UIWorldMap::IconInfo> spInfo = it->second;
        spInfo->m_80.clear();
    }
}

// @0x141b98180
void WorldMapManager::ClearDungeonInfos()
{
    for (std::map<int, MS2Ptr<UIWorldMap::IconInfo> >::iterator it = m_28.begin(); it != m_28.end(); ++it)
    {
        MS2Ptr<UIWorldMap::IconInfo> spInfo = it->second;
        spInfo->m_48.m_18 = 0;
        spInfo->m_48.m_1d = false;
        spInfo->m_48.m_1c = false;
    }
}

// @0x141b98250
void WorldMapManager::ClearAddtionalInfoTooltips()
{
    for (std::map<int, MS2Ptr<UIWorldMap::AddtionalInfo> >::iterator it = m_38.begin(); it != m_38.end(); ++it)
    {
        MS2Ptr<UIWorldMap::AddtionalInfo> spInfo = it->second;
        spInfo->m_28.clear();
    }
}

// @0x141b98300
int WorldMapManager::WorldOfField(int field)
{
    CContinentRegionTable::InfoPtr spContinent = TSingleton<CContinentRegionTable>::GetInstance()->GetContinent(field);
    if (spContinent.get() != 0)
        return spContinent->m_nRepresentWorldmapContinent;
    return field;
}

// @0x141b98380
BOOL WorldMapManager::HasFieldSearchInfo(unsigned id)
{
    if (m_68.find(id) != m_68.end())
        return true;
    return false;
}

// @0x141b983f0
void WorldMapManager::AddSpecialNpc(Unk_BmBoxPtr<SpecialNPCInfo> info)
{
    m_80.SetAt(info->m_nNpcId, info);
}

// @0x141b98440
int WorldMapManager::BuildFieldSearch(unsigned field, ASObj* script, bool mission)
{
    if (mission)
        BuildMissionSearch(field, script);
    else
        BuildFieldDetails(field, script);
    return 1;
}

// The npc -> fields index of the field meta table (an inline accessor; first emitted here).
// @0x141bb07e0
Unk_FieldIdListMap& FUN_141bb07e0(CFieldMetaTable* pTable)
{
    return *reinterpret_cast<Unk_FieldIdListMap*>(reinterpret_cast<char*>(pTable) + 0x10);
}

// @0x141b984a0
int WorldMapManager::BuildNameSearch(CStringW search, ASObj* script)
{
    BOOL bFound = FALSE;
    ASArray maps(2);
    ASArray dungeons(2);
    ASArray monsters(2);
    ASArray bosses(2);
    ASArray elites(2);
    ASArray npcs(2);
    ASArray gates(2);
    ASArray indoors(2);
    std::map<unsigned, MS2Ptr<UIWorldMap::FieldSearchInfo> >& infos = GetInstance()->FieldSearchInfos();
    for (std::map<unsigned, MS2Ptr<UIWorldMap::FieldSearchInfo> >::iterator it = infos.begin(); it != infos.end(); ++it)
    {
        MS2Ptr<UIWorldMap::FieldSearchInfo> spInfo = it->second;
        if (FUN_14083fec0(spInfo->m_20, search) == -1)
            continue;
        if (spInfo->m_28 != spInfo->m_18)
        {
            ASObj item(2);
            item.SetWStringMember("text", spInfo->m_20);
            item.SetMemberUInt /*GMS2 item.PutUInt*/("id", spInfo->m_28);
            indoors.PushObj(item);
            bFound = TRUE;
        }
        else
        {
            ASObj item(2);
            item.SetWStringMember("text", spInfo->m_20);
            item.SetMemberUInt /*GMS2 item.PutUInt*/("id", spInfo->m_18);
            item.SetMemberUInt /*GMS2 item.PutUInt*/("iconData", spInfo->m_18);
            MS2Ptr<CFieldDataCli> spField = CFieldDataCli::Find(spInfo->m_18);
            if (spField)
            {
                if (!spField->IsIndoor() && spField->IsCashTaxiDestinationAllowed() != 0)
                    item.FUN_1409c0dc0 /*GMS2 item.PutString*/("icon", "cashTaxi");
            }
            maps.PushObj(item);
            bFound = TRUE;
        }
    }
    Unk_FieldIdListMap& portalMap = CFieldMetaTable::GetInstance()->GetPortalType8Map();
    for (POSITION pos = portalMap.GetStartPosition(); pos != 0; ((ATL::CAtlMap<unsigned int, Unk_FieldPtr<ATL::CAtlList<unsigned int, ATL::CElementTraits<unsigned int>>>, ATL::CElementTraits<unsigned int>, ATL::CElementTraits<Unk_FieldPtr<ATL::CAtlList<unsigned int, ATL::CElementTraits<unsigned int>>>>>*)(void*)(&portalMap))->GetNext(pos))
    {
        unsigned nField = portalMap.GetKeyAt(pos);
        if (!GetInstance()->FindMapTileByKey /*GMS2 FindMapTileHere*/(nField))
            continue;
        Unk_FieldIdListPtr spPortals = portalMap.GetValueAt(pos);
        for (POSITION portalPos = spPortals->GetHeadPosition(); portalPos != 0; spPortals->GetNext(portalPos))
        {
            unsigned nPortal = spPortals->GetAt(portalPos);
            ATL::CAtlArray<MS2Ptr<DungeonRoom> > rooms;
            TSingleton<DungeonRoomTable>::GetInstance()->GetRooms(nPortal, rooms);
            for (size_t i = 0; i < rooms.GetCount(); i++)
            {
                MS2Ptr<DungeonRoom> spRoom = rooms[i];
                CStringW strType = TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x14, spRoom->GetDungeonRoomID());
                if (FUN_14083fec0(strType, search) != -1)
                {
                    CStringW strName = FUN_140e14b70(spRoom);
                    ASObj item(2);
                    item.SetWStringMember /*GMS2 item.PutWString*/("text", StringFormat<CStringW, CStringW>(L"[{0}] {1}", strName, strType));
                    item.SetMemberUInt /*GMS2 item.PutUInt*/("id", nField);
                    item.FUN_1409c0dc0 /*GMS2 item.PutString*/("icon", spRoom->m_groupType == 2 ? "dungeon_raid" : "dungeon");
                    item.SetMemberUInt /*GMS2 item.PutUInt*/("iconData", spRoom->m_dungeonRoomID);
                    dungeons.PushObj(item);
                    bFound = TRUE;
                }
            }
        }
    }
    ATL::CAtlMap<CStringW, int, ATL::CStringElementTraits<CStringW> > seen;
    Unk_FieldIdListMap& npcMap = FUN_141bb07e0(CFieldMetaTable::GetInstance());
    for (POSITION pos = npcMap.GetStartPosition(); pos != 0; ((ATL::CAtlMap<unsigned int, Unk_FieldPtr<ATL::CAtlList<unsigned int, ATL::CElementTraits<unsigned int>>>, ATL::CElementTraits<unsigned int>, ATL::CElementTraits<Unk_FieldPtr<ATL::CAtlList<unsigned int, ATL::CElementTraits<unsigned int>>>>>*)(void*)(&npcMap))->GetNext(pos))
    {
        int nNpcId = npcMap.GetKeyAt(pos);
        Unk_FieldIdListPtr spFields = npcMap.GetValueAt(pos);
        if (spFields->GetCount() == 0)
            continue;
        unsigned nField = spFields->GetHead();
        MS2Ptr<CFieldDataCli> spData = CFieldDataCli::Find(nField);
        if (!spData)
            continue;
#ifndef MS2_GMS2
        MS2Ptr<NpcDataCli> spNpc = ((class NpcDataTableCli*)GetNpcDataTableCli())->Find(nNpcId);
#else   // MS2_GMS2
        MS2Ptr<CNpcData> spNpc = FindNpcData(nNpcId);
#endif  // !MS2_GMS2
        if (!spNpc)
            continue;
        if (!CFieldMetaTable /*GMS2 ((CFeatureManager*)FUN_140166410())->IsFeatureEnabledByName(spNpc->m_strFeature) || !CFieldMetaTable*/::GetInstance()->FUN_1406fbb50(nNpcId, nField))
            continue;
        if (!GetInstance()->FindMapTileByKey(nField))
        {
            unsigned nOutdoor = 0;
            if (CFieldMetaTable::GetInstance()->GetParentField(nField, &nOutdoor) == 0)
                continue;
            if (!GetInstance()->FindMapTileByKey(nOutdoor))
                continue;
        }
        CStringW strPlain = FUN_1401aa6a0(nNpcId);
        if (strPlain.GetLength() == 0)
            continue;
        CStringW strName = NpcSearchName(nNpcId, nField);
        if (seen.Lookup(strName) != 0)
            continue;
        seen.SetAt(strName, 1);
        if (spNpc->GetKind() == 0x55)
        {
            CJobConditionTable::NpcJobDataPtr spGate = CJobConditionTable::GetInstance()->GetData(nNpcId);
            if ((spGate.get() ? true : false) && spGate->m_nMoveFieldId != 0)
            {
                CStringW strLabel = FUN_14028dfa0<CStringW>(CStringW(L"s_worldmap_tooltip_shadowgate_field"), TSingleton<CStringTable>::GetInstance()->FUN_141811980(3, spGate->m_nMoveFieldId));
                TSingleton<CReservedWordTable>::GetInstance()->ReplaceValueWords(strLabel);
                if (FUN_14083fec0(strLabel, search) == -1)
                    continue;
                ASObj item(2);
                item.SetWStringMember("text", strLabel);
                item.SetMemberUInt("id", nField);
                gates.PushObj(item);
                bFound = TRUE;
            }
        }
#ifndef MS2_GMS2
        else if (spNpc->GetFriendly() == 1 || spNpc->GetFriendly() == 2)
        {
            if (spNpc->m_strIcon /*GMS2 m_basic.m_strIcon*/.GetLength() == 0 && spNpc->GetKind() == 0)
                continue;
            if (FUN_14083fec0(strName, search) == -1)
                continue;
            ASObj item(2);
            item.SetWStringMember("text", strName);
            item.SetMemberUInt("id", nField);
            npcs.PushObj(item);
            bFound = TRUE;
        }
        else if (spNpc->GetFriendly() == 0)
        {
            if (FUN_14083fec0(strName, search) == -1)
                continue;
            if (spNpc->m_nClass /*GMS2 m_basic.m_nClass*/ == 6 || spNpc->m_nClass /*GMS2 m_basic.m_nClass*/ == 7)
            {
                unsigned nOutdoor = 0;
                if (CFieldMetaTable::GetInstance()->GetParentField(nField, &nOutdoor) == 0)
                    continue;
            }
            if (spNpc->m_nClass /*GMS2 m_basic.m_nClass*/ == 4)
            {
                CMsTime when;
                if (CFieldMetaTable::GetInstance()->FUN_1406fc620(nNpcId, when) != 0)
                {
                    CStringW strTime = FUN_140f48210(when.GetHour(), when.GetMinute());
                    CStringW strFormat = GetStringCommonByKey(L"s_spawnnpc_guarantee");
                    strName += L" ";
                    strName += StringFormat<CStringW>(strFormat, strTime);
                }
            }
            ASObj item(2);
            item.SetWStringMember("text", strName);
            item.SetMemberUInt("id", nField);
            switch (spNpc->m_nClass /*GMS2 m_basic.m_nClass*/)
            {
            case 4: case 6: bosses.PushObj(item); break;
            case 3: case 7: elites.PushObj(item); break;
            default: monsters.PushObj(item); break;
            }
            bFound = TRUE;
        }
#else   // MS2_GMS2
        else
        {
            int nFriendly = spNpc->GetFriendly();
            if (nFriendly == 1 || nFriendly == 2)
            {
                if (spNpc->m_basic.m_strIcon.GetLength() == 0 && spNpc->GetKind() == 0)
                    continue;
                if (FUN_14083fec0(strName, search) == -1)
                    continue;
                ASObj item(2);
                item.SetWStringMember("text", strName);
                item.SetMemberUInt("id", nField);
                npcs.PushObj(item);
                bFound = TRUE;
            }
            else if (nFriendly == 0)
            {
                if (FUN_14083fec0(strName, search) == -1)
                    continue;
                if (spNpc->m_basic.m_nClass == 6 || spNpc->m_basic.m_nClass == 7)
                {
                    unsigned nOutdoor = 0;
                    if (CFieldMetaTable::GetInstance()->GetParentField(nField, &nOutdoor) == 0)
                        continue;
                }
                if (spNpc->m_basic.m_nClass == 4)
                {
                    CMsTime when;
                    if (CFieldMetaTable::GetInstance()->FUN_1406fc620(nNpcId, when) != 0)
                    {
                        CStringW strTime = FUN_140f48210(when.GetHour(), when.GetMinute());
                        CStringW strFormat = GetStringCommonByKey(L"s_spawnnpc_guarantee");
                        strName += L" ";
                        strName += StringFormat<CStringW>(strFormat, strTime);
                    }
                }
                ASObj item(2);
                item.SetWStringMember("text", strName);
                item.SetMemberUInt("id", nField);
                switch (spNpc->m_basic.m_nClass)
                {
                case 4: case 6: bosses.PushObj(item); break;
                case 3: case 7: elites.PushObj(item); break;
                default: monsters.PushObj(item); break;
                }
                bFound = TRUE;
            }
        }
#endif  // !MS2_GMS2
    }
    script->FUN_140c16160("map", maps);
    script->FUN_140c16160("dungeon", dungeons);
    script->FUN_140c16160("monster", monsters);
    script->FUN_140c16160("eliteMonster", elites);
    script->FUN_140c16160("bossMonster", bosses);
    script->FUN_140c16160("shadowgate", gates);
    script->FUN_140c16160("indoor", indoors);
    script->FUN_140c16160("npc", npcs);
    if (!bFound)
        script->SetWStringMember("title", GetStringCommonByKey(L"s_err_worldmap_search_none"));
    return 1;
}

// @0x141b99dc0
void WorldMapManager::BuildNpcRewardPreview(int npc, ASObj* script)
{
    if (!((class CFeatureManager*)(class Unk_WmFeatures*)(reinterpret_cast<Unk_WmFeatures*>(((class Unk_WmFeatures*)FUN_140166410()))))->IsFeatureEnabled(0x1a))
        return;
    PCBase* pPC = ((class PCBase*)((class WorldService*)(struct Unk_WmWorld*)(reinterpret_cast<Unk_WmWorld*>(WorldService::GetInstance())))->GetLocalPlayer());
    if (pPC == 0)
        return;
    MS2Ptr<RewardPreviewInfo> spPreview = ((class CRewardPreviewTable*)GetRewardPreviewTable())->GetBoss(npc);
    if (spPreview == 0)
        return;
    ASObj reward(2);
    ATL::CAtlList<ItemEntity> items(10);
    spPreview->GetValid(reinterpret_cast<PC*>(pPC), items);
    if (items.GetCount() > 0)
    {
        ASArray array(2);
        reward.FUN_140c16160("previewItems", array);
        for (POSITION pos = items.GetHeadPosition(); pos != 0; items.GetNext(pos))
        {
            ItemEntity& entity = items.GetAt(pos);
            MS2Ptr<CItemData> spItem = FUN_14053f870(entity.m_itemId);
            if (spItem.get())
            {
                ASObj item(2);
#ifndef MS2_GMS2
                item.FUN_1409adc90(s_strItemGrade, static_cast<ItemAble&>(entity).vfunc_o18_1());
                item.SetBoolMember(s_strItemSkin, spItem->HasSkinType());
                item.SetWStringMember(s_strIconPath, FUN_14016a730(spItem->GetIconPath(), 0));
#else   // MS2_GMS2
                item.FUN_1409adc90(s_strItemGrade, entity.m_rank);
                item.FUN_1409adc90(s_strItemSkin, spItem->property.skin);
                item.SetWStringMember(s_strIconPath, FUN_14016a730(spItem->property.slotIcon, 0));
#endif  // !MS2_GMS2
                array.PushValue(item.GetValue());
            }
        }
    }
    ((class AScript*)(ASObj*)(script))->FUN_1418adf60("reward", reward);
    script->SetWStringMember("enableLClick", GetStringCommon(0x764));
}

#ifdef MS2_GMS2

// The items a dungeon room can give, put directly on the passed object (the boss form above wraps them in "reward").
// @gms 0x140ec2310 ?BuildDungeonRewardPreview@WorldMapManager@@QEAAXIPEAVAScript@@@Z
void WorldMapManager::BuildDungeonRewardPreview(unsigned nDungeonId, ASObj* script)
{
    if (!((class CFeatureManager*)(class Unk_WmFeatures*)(reinterpret_cast<Unk_WmFeatures*>(((class Unk_WmFeatures*)FUN_140166410()))))->IsFeatureEnabled(0x27))
        return;
    PCBase* pPC = ((class PCBase*)((class WorldService*)(struct Unk_WmWorld*)(reinterpret_cast<Unk_WmWorld*>(WorldService::GetInstance())))->GetLocalPlayer());
    if (pPC == 0)
        return;
    MS2Ptr<RewardPreviewInfo> spPreview = ((class CRewardPreviewTable*)GetRewardPreviewTable())->GetDungeon(nDungeonId);
    if (spPreview == 0)
        return;
    ATL::CAtlList<ItemEntity> items(10);
    spPreview->GetValid(reinterpret_cast<PC*>(pPC), items);
    if (!items.IsEmpty())
    {
        ASArray array(2);
        script->FUN_140c16160("previewItems", array);
        for (POSITION pos = items.GetHeadPosition(); pos != 0; items.GetNext(pos))
        {
            ItemEntity& entity = items.GetAt(pos);
            MS2Ptr<CItemData> spItem = FUN_14053f870(entity.m_itemId);
            if (spItem.get())
            {
                ASObj item(2);
                item.FUN_1409adc90(s_strItemGrade, entity.m_rank);
                item.FUN_1409adc90(s_strItemSkin, spItem->property.skin);
                item.SetWStringMember(s_strIconPath, FUN_14016a730(spItem->property.slotIcon, 0));
                array.PushValue(item.GetValue());
            }
        }
    }
}
#endif  // MS2_GMS2

// @0x141b9a1e0
void WorldMapManager::SetDungeonScript(MS2Ptr<UIWorldMap::IconInfo> info, ASObj* script, int variant)
{
    if (info->m_48.m_18 == 0)
        return;
    ((class AScript*)(script))->SetIntMember("portalID", info->m_48.m_18);
    if (info->m_48.m_1c)
    {
        if (info->m_48.m_1d)
            script->FUN_1409c0dc0("dungeonType", "boss_special");
        else
            script->FUN_1409c0dc0("dungeonType", "boss");
    }
    else
    {
        if (info->m_48.m_1d)
            script->FUN_1409c0dc0("dungeonType", "dungeon_special");
        else
            script->FUN_1409c0dc0("dungeonType", "dungeon");
    }
}

// @0x141b9a300
void WorldMapManager::SetEventIconInfo(unsigned id, MS2Ptr<EventIconInfo> info)
{
    m_c8[id] = info;
}

// @0x141b9a360
void WorldMapManager::RemoveEventIconInfo(unsigned id)
{
    m_c8.erase(id);
}

// @0x141b9a390
void WorldMapManager::SetEventScript(unsigned id, ASObj* script)
{
    if (m_c8.find(id) != m_c8.end())
    {
        MS2Ptr<EventIconInfo> spInfo = m_c8[id];
        ((class AScript*)(script))->SetIntMember("eventField", 1);
        script->SetWStringMember("eventIcon", spInfo->m_strIconFrame);
        script->SetWStringMember("eventStr", GetStringCommonByKey(spInfo->m_strEventStr));
        ((class AScript*)(script))->SetIntMember("eventTagOffsetX", spInfo->m_nOffsetX);
        ((class AScript*)(script))->SetIntMember("eventTagOffsetY", spInfo->m_nOffsetY);
        script->SetMemberFloat("eventTagScale", spInfo->m_fScale);
    }
}

// @0x141b9a560
CStringW WorldMapManager::NpcSearchName(int npc, int field)
{
    CStringW strText;
    MS2Ptr<CNpcData> spNpc = FindNpcData(npc);
    if ((spNpc.get() ? true : false) && spNpc->GetFriendly() == 0)
    {
        unsigned short nLevel = spNpc->GetLevel();
        strText = FUN_14028dfa0<CStringW, unsigned short, CStringW>(CStringW(L"s_worldmap_search_monster"), FUN_1401aa6a0(npc), nLevel, TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x11, spNpc->GetRace()));
    }
    else
    {
        CStringW strTitle = TSingleton<CStringTable>::GetInstance()->FUN_141811980(10, npc);
        if (strTitle.GetLength() > 0)
            strText = FUN_14028dfa0<CStringW, CStringW>(CStringW(L"s_worldmap_search_npc_function"), strTitle, FUN_1401aa6a0(npc));
        else
            strText = FUN_1401aa6a0(npc);
    }
    CStringW strUnused;
    if (field != 0)
    {
        unsigned nOutdoor = 0;
        if (CFieldMetaTable::GetInstance()->GetParentField(field, &nOutdoor) != 0)
            return FUN_14028dfa0<CStringW, CStringW>(CStringW(L"s_worldmap_search_npc_indoor"), strText, TSingleton<CStringTable>::GetInstance()->FUN_141811980(3, field));
    }
    return strText;
}

bool WorldMapDungeonLess(MS2Ptr<DungeonRoom> a, MS2Ptr<DungeonRoom> b);

// @0x141b9a9f0
int WorldMapManager::BuildFieldDetails(unsigned field, ASObj* script)
{
    MS2Ptr<CFieldDataCli> spData = CFieldDataCli::Find(field);
    if (!spData)
        return 0;
    ASArray dungeons(2);
    ASArray monsters(2);
    ASArray bosses(2);
    ASArray elites(2);
    ASArray npcs(2);
    ASArray gates(2);
    ASArray indoors(2);
    Unk_FieldIdListPtr spPortals = CFieldMetaTable::GetInstance()->GetPortalType8Targets(field);
    if (spPortals.get())
    {
        std::vector<MS2Ptr<DungeonRoom> > rooms;
        for (POSITION pos = spPortals->GetHeadPosition(); pos != 0; spPortals->GetNext(pos))
        {
            unsigned nPortal = spPortals->GetAt(pos);
            ATL::CAtlArray<MS2Ptr<DungeonRoom> > found;
            TSingleton<DungeonRoomTable>::GetInstance()->GetRooms(nPortal, found);
            for (size_t i = 0; i < found.GetCount(); i++)
            {
                MS2Ptr<DungeonRoom> spRoom = found[i];

#ifdef MS2_GMS2
                if (((CFeatureManager*)FUN_140166410())->IsFeatureEnabledByName(spRoom->m_20))
#endif  // MS2_GMS2
                rooms.push_back(spRoom);
            }
        }
        std::sort(rooms.begin(), rooms.end(), WorldMapDungeonLess);
        for (size_t i = 0; i < rooms.size(); i++)
        {
            MS2Ptr<DungeonRoom> spRoom = rooms[i];
            CStringW strName = FUN_140e14b70(MS2Ptr<DungeonRoom>(spRoom));
            CStringW strType = TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x14, spRoom->GetDungeonRoomID());
            ASObj item(2);
            item.SetWStringMember /*GMS2 item.PutWString*/("text", StringFormat<CStringW, CStringW>(L"[{0}] {1}", strName, strType));
#ifndef MS2_GMS2
            item.SetMemberUInt("id", field);
            item.FUN_1409c0dc0("icon", spRoom->m_groupType == 2 ? "dungeon_raid" : "dungeon");
            item.SetMemberUInt("iconData", spRoom->m_dungeonRoomID);
#else   // MS2_GMS2
            item.PutUInt("id", field);
            item.PutString("icon", spRoom->m_groupType == 2 ? "dungeon_raid" : "dungeon");
            item.PutUInt("iconData", spRoom->m_dungeonRoomID);
#endif  // !MS2_GMS2
            dungeons.PushObj(item);
        }
    }
    ATL::CAtlMap<CStringW, int, ATL::CStringElementTraits<CStringW> > seen;
    ATL::CAtlList<unsigned> fields(10);
    CFieldMetaTable::GetInstance()->FUN_1406fc2f0(field, fields);
    for (POSITION fieldPos = fields.GetHeadPosition(); fieldPos != 0; fields.GetNext(fieldPos))
    {
        unsigned nConnected = fields.GetAt(fieldPos);
        if (m_68.find(nConnected) == m_68.end())
            continue;
        ATL::CAtlList<unsigned> ids(10);
        CFieldMetaTable::GetInstance()->FUN_1406fb610(nConnected, ids);
        for (POSITION npcPos = ids.GetHeadPosition(); npcPos != 0; ids.GetNext(npcPos))
        {
            unsigned nNpcId = ids.GetAt(npcPos);
#ifndef MS2_GMS2
            MS2Ptr<NpcDataCli> spNpc = ((class NpcDataTableCli*)GetNpcDataTableCli())->Find(nNpcId);
#else   // MS2_GMS2
            MS2Ptr<CNpcData> spNpc = FindNpcData(nNpcId);
#endif  // !MS2_GMS2
            if (!spNpc)
                continue;

#ifdef MS2_GMS2
            if (!((CFeatureManager*)FUN_140166410())->IsFeatureEnabledByName(spNpc->m_strFeature))
                continue;
#endif  // MS2_GMS2
            CStringW strName = FUN_1401aa6a0(nNpcId);
            if (strName.GetLength() == 0)
                continue;
            strName = NpcSearchName(nNpcId, nConnected);
            if (seen.Lookup(strName) != 0)
                continue;
            seen.SetAt(strName, 1);
            if (spNpc->GetKind() == 0x55)
            {
                CJobConditionTable::NpcJobDataPtr spGate = CJobConditionTable::GetInstance()->GetData(nNpcId);
                if ((spGate.get() ? true : false) && spGate->m_nMoveFieldId != 0)
                {
                    MS2Ptr<CFieldDataCli> spTarget = CFieldDataCli::Find(spGate->m_nMoveFieldId);
                    if (spTarget)
                    {
                        CStringW strLabel = FUN_14028dfa0<CStringW>(CStringW(L"s_worldmap_tooltip_shadowgate_field"), TSingleton<CStringTable>::GetInstance()->FUN_141811980(3, spGate->m_nMoveFieldId));
                        TSingleton<CReservedWordTable>::GetInstance()->ReplaceValueWords(strLabel);
                        ASObj item(2);
                        item.SetWStringMember("text", strLabel);
                        gates.PushObj(item);
                    }
                }
            }
#ifndef MS2_GMS2
            else if (spNpc->GetFriendly() == 1 || spNpc->GetFriendly() == 2)
            {
                if (spNpc->m_strIcon /*GMS2 m_basic.m_strIcon*/.GetLength() == 0 && spNpc->GetKind() == 0)
                    continue;
                ASObj item(2);
                item.SetWStringMember("text", strName);
                npcs.PushObj(item);
            }
            else if (spNpc->GetFriendly() == 0)
            {
                ASObj item(2);
                if (spNpc->m_nClass /*GMS2 m_basic.m_nClass*/ == 4)
                {
                    CMsTime when;
                    if (CFieldMetaTable::GetInstance()->FUN_1406fc620(nNpcId, when) != 0)
                    {
                        CStringW strTime;
                        CMsTime now(GetServerTime());
                        int bSameDay = 1;
                        if (when.GetYear() != now.GetYear())
                            bSameDay = 0;
                        if (when.GetMonth() != now.GetMonth())
                            bSameDay = 0;
                        if (when.GetDay() != now.GetDay())
                            bSameDay = 0;
                        if (bSameDay == 0)
                            strTime = FormatMonthDay(when);
                        else
                            strTime = FUN_140f48210 /*GMS2 ClockText*/(when.GetHour(), when.GetMinute());
                        CStringW strFormat = GetStringCommonByKey(L"s_spawnnpc_guarantee");
                        strName += L" ";
                        strName += StringFormat<CStringW>(strFormat, strTime);
                    }
                }
                item.SetWStringMember("text", strName);
                switch (spNpc->m_nClass /*GMS2 m_basic.m_nClass*/)
                {
                case 4: case 6: bosses.PushObj(item); break;
                case 3: case 7: elites.PushObj(item); break;
                default: monsters.PushObj(item); break;
                }
            }
#else   // MS2_GMS2
            else
            {
                int nFriendly = spNpc->GetFriendly();
                if (nFriendly == 1 || nFriendly == 2)
                {
                    if (spNpc->m_basic.m_strIcon.GetLength() == 0 && spNpc->GetKind() == 0)
                        continue;
                    ASObj item(2);
                    item.SetWStringMember("text", strName);
                    npcs.PushObj(item);
                }
                else if (nFriendly == 0)
                {
                    ASObj item(2);
                    if (spNpc->m_basic.m_nClass == 4)
                    {
                        CMsTime when;
                        if (CFieldMetaTable::GetInstance()->FUN_1406fc620(nNpcId, when) != 0)
                        {
                            CStringW strTime;
                            CMsTime now(GetServerTime());
                            int bSameDay = 1;
                            if (when.GetYear() != now.GetYear())
                                bSameDay = 0;
                            if (when.GetMonth() != now.GetMonth())
                                bSameDay = 0;
                            if (when.GetDay() != now.GetDay())
                                bSameDay = 0;
                            if (bSameDay == 0)
                                strTime = FormatMonthDay(when);
                            else
                                strTime = ClockText(when.GetHour(), when.GetMinute());
                            CStringW strFormat = GetStringCommonByKey(L"s_spawnnpc_guarantee");
                            strName += L" ";
                            strName += StringFormat<CStringW>(strFormat, strTime);
                        }
                    }
                    item.SetWStringMember("text", strName);
                    switch (spNpc->m_basic.m_nClass)
                    {
                    case 4: case 6: bosses.PushObj(item); break;
                    case 3: case 7: elites.PushObj(item); break;
                    default: monsters.PushObj(item); break;
                    }
                }
            }
#endif  // !MS2_GMS2
        }
    }
    ATL::CAtlList<unsigned> indoorFields(10);
    CFieldMetaTable::GetInstance()->FUN_1406fc2f0(field, indoorFields);
    for (POSITION indoorPos = indoorFields.GetHeadPosition(); indoorPos != 0; indoorFields.GetNext(indoorPos))
    {
        unsigned nConnected = indoorFields.GetAt(indoorPos);
        if (m_68.find(nConnected) == m_68.end())
            continue;
        if (field == nConnected)
            continue;
        ASObj item(2);
        item.SetWStringMember /*GMS2 item.PutWString*/("text", TSingleton<CStringTable>::GetInstance()->FUN_141811980(3, nConnected));
        indoors.PushObj(item);
    }
    CStringW strTitle = FUN_14028dfa0<CStringW, unsigned int>(CStringW(L"s_worldmap_search_map_title"), TSingleton<CStringTable>::GetInstance()->FUN_141811980(3, field), spData->m_nMapLevel);
    CStringW strFishing = TSingleton<CFishingManager>::GetInstance()->GetSpotDescription(field);
#ifndef MS2_GMS2
    script->SetMemberUInt("fieldSN", field);
#else   // MS2_GMS2
    script->PutUInt("fieldSN", field);
#endif  // !MS2_GMS2
    script->SetWStringMember("title", strTitle);
    script->SetWStringMember("fishingSpot", strFishing);
    script->SetWStringMember("mapDesc", TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x4b, field));
    script->FUN_140c16160("dungeon", dungeons);
    script->FUN_140c16160("monster", monsters);
    script->FUN_140c16160("bossMonster", bosses);
    script->FUN_140c16160("eliteMonster", elites);
    script->FUN_140c16160("shadowgate", gates);
    script->FUN_140c16160("indoor", indoors);
    script->FUN_140c16160("npc", npcs);
    script->SetBoolMember /*GMS2 PutBool*/("cashtaxi", !spData->IsIndoor() && spData->IsCashTaxiDestinationAllowed() != 0);
    return 1;
}

// @0x141b9bf10
int WorldMapManager::BuildMissionSearch(unsigned field, ASObj* script)
{
    MS2Ptr<CFieldDataCli> spData = CFieldDataCli::Find(field);
    if (!spData)
        return 0;
    ASArray missions(2);
    ATL::CAtlArray<unsigned> ids;
    TSingleton<QuestDataTable>::GetInstance()->GetQuestIdsByMap(field, ids);
    for (size_t i = 0; i < ids.GetCount(); i++)
    {
        int nQuestId = ids[i];
        ATL::CAtlArray<CStringW> lines;
        GetQuestConditionTexts(nQuestId, lines);
        for (size_t j = 0; j < lines.GetCount(); j++)
        {
            ASObj item(2);
            item.SetWStringMember /*GMS2 item.PutWString*/("text", lines[j]);
            missions.PushObj(item);
        }
    }
    CStringW strTitle = FUN_14028dfa0<CStringW, unsigned int>(CStringW(L"s_worldmap_search_map_title"), TSingleton<CStringTable>::GetInstance()->FUN_141811980(3, field), spData->m_nMapLevel);
    CStringW strFishing = TSingleton<CFishingManager>::GetInstance()->GetSpotDescription(field);
    script->SetMemberUInt("fieldSN", field);
    script->SetWStringMember("title", strTitle);
    script->SetWStringMember("fishingSpot", strFishing);
    script->FUN_1409eb1d0("mission", missions);
    return 1;
}

// @0x141b9c2c0
// The same order over the value pointer flavour of the record (unreferenced in the exe).
bool WorldMapSpecialNpcLess(TPtrValue<SpecialNPCInfo> a, TPtrValue<SpecialNPCInfo> b)
{
    return a->m_n08 < b->m_n08;
}

// @0x141b9c340
bool WorldMapDungeonLess(MS2Ptr<DungeonRoom> a, MS2Ptr<DungeonRoom> b)
{
    if (a->m_groupType == b->m_groupType)
        return a->m_dungeonLevel < b->m_dungeonLevel;
    return a->m_groupType < b->m_groupType;
}

// @0x141b9c450
// Tiles: kind, then height, then the projected centre (isometric 45/45 degree view).
bool WorldMapTileLess(const MS2Ptr<UIWorldMap::MapTile>& a, const MS2Ptr<UIWorldMap::MapTile>& b)
{
    if (a->m_18 == b->m_18)
    {
        if (a->m_2c != b->m_2c)
            return a->m_2c < b->m_2c;
        efd::Matrix3 rotation;
        rotation.FromEulerAnglesXYZ(0.7853982f, 0.0f, 0.7853982f);
        efd::Point3 first((float)a->m_24 + (float)a->m_30 / 2.0f, (float)a->m_28 + (float)a->m_30 / 2.0f, (float)a->m_2c);
        first = first * rotation;
        efd::Point3 second((float)b->m_24 + (float)b->m_30 / 2.0f, (float)b->m_28 + (float)b->m_30 / 2.0f, (float)b->m_2c);
        second = second * rotation;
        return first.y > second.y;
    }
    return a->m_18 < b->m_18;
}

// @0x141b9d650
int WorldMapQuestTier(int nQuestId, const int& a, const int& b, const int& c, const int& d)
{
    MS2Ptr<CQuestData> spQuest = GetQuestData(nQuestId);
    return WorldMapQuestTier(spQuest, a, b, c, d);
}

// @0x141b9d6f0
int WorldMapQuestTier(MS2Ptr<CQuestData> spQuest, const int& a, const int& b, const int& c, const int& d)
{
    if (spQuest.get())
    {
        int nType = FUN_14074b050(spQuest.operator->());
        switch (nType)
        {
        case 0:
            return a;
        case 2:
            return d;
        case 8:
        case 9:
            return b;
        case 1:
        case 6:
            return FUN_1407640c0(spQuest.operator->()) ? c : b;

#ifdef MS2_GMS2
        default:
            return b;
#endif  // MS2_GMS2
        }
    }
    return b;
}

// @0x141b9d850
// The "tileType" enum attribute of a map tile.
int FUN_141b9d850(TiXmlElement* pNode, const char* pszName, int* pOut)
{
    // the tinyxmlhelper.h enum reader's compile-time-false type guard (ASSERT(FALSE) of its line 231)
    if (false)
    {
        (void)((!!(FALSE)) || (_wassert(L"FALSE", L"e:\\build\\kr\\22_04\\ms2code\\commonfiles\\tinyxmlhelper.h", 231), 0));
        return 2;
    }
    int nValue = 0;
    int nResult = XmlQuery((class TiXmlElement*)(pNode), pszName, nValue);
    if (nResult != 0)
        return nResult;
    *pOut = nValue;
    return nResult;
}

// ---- the UIWorldMap records ----

#ifndef MS2_GMS2
// The pooled factories behind MS2Ptr<T>(Unk_BmNewTag) (initializers in unit_141bb1490.cpp).
struct Unk_MS2PtrAccess { static void FUN_141bb1490(MS2Ptr<UIWorldMap::AddtionalInfo>& sp);   // C3: unit_141bb1490
    static void FUN_141bb14c0(MS2Ptr<UIWorldMap::FieldSearchInfo>& sp);   // C3: unit_141bb1490
    static void FUN_141bb14f0(MS2Ptr<UIWorldMap::IconInfo>& sp);   // C3: unit_141bb1490
    static void FUN_141bb1520(MS2Ptr<UIWorldMap::MapTile>& sp); };   // C3: unit_141bb1490

// @0x141b9d8e0
UIWorldMap::AddtionalInfo* FUN_141b9d8e0(void*)
{
    return new UIWorldMap::AddtionalInfo();
}

// @0x141b9d950
UIWorldMap::FieldSearchInfo* FUN_141b9d950(void*)
{
    return new UIWorldMap::FieldSearchInfo();
}

// @0x141b9d9c0
UIWorldMap::IconInfo* FUN_141b9d9c0(void*)
{
    return new UIWorldMap::IconInfo();
}

// @0x141b9da20
UIWorldMap::MapTile* FUN_141b9da20(void*)
{
    return new UIWorldMap::MapTile();
}

// @0x141baca10
template <> MS2Ptr<UIWorldMap::AddtionalInfo>::MS2Ptr(const Unk_BmNewTag&)
{
    m_p = 0;
    Unk_MS2PtrAccess::FUN_141bb1490(*this);
}

// @0x141bacaf0
template <> MS2Ptr<UIWorldMap::FieldSearchInfo>::MS2Ptr(const Unk_BmNewTag&)
{
    m_p = 0;
    Unk_MS2PtrAccess::FUN_141bb14c0(*this);
}

// @0x141bacb60
template <> MS2Ptr<UIWorldMap::IconInfo>::MS2Ptr(const Unk_BmNewTag&)
{
    m_p = 0;
    Unk_MS2PtrAccess::FUN_141bb14f0(*this);
}

// @0x141bacbb0
template <> MS2Ptr<UIWorldMap::MapTile>::MS2Ptr(const Unk_BmNewTag&)
{
    m_p = 0;
    Unk_MS2PtrAccess::FUN_141bb1520(*this);
}

// @0x141badbe0
UIWorldMap::IconInfo::Rect::Rect()
    : m_0(0)
{
    m_20 = 0;
}

// @0x141badca0
UIWorldMap::DungeonInfo::DungeonInfo()
{
    m_18 = 0;
    m_1c = false;
    m_1d = false;
}

// @0x141badd30
UIWorldMap::MapTile::MapTile()
    : m_18(0), m_1c(0), m_20(false), m_21(false), m_24(0), m_28(0), m_2c(0), m_30(0), m_34(0), m_38(0),
      m_50(0), m_54(0), m_58(0), m_5c(0), m_68(0), m_6c(0), m_70(0), m_74(0)
{
}

// @0x141bade80
UIWorldMap::AddtionalInfo::IntPair::IntPair()
{
    m_0 = 0;
    m_4 = 0;
}
#endif  // !MS2_GMS2

// @0x141bb0380
// MapTile::CopyFrom (the header declares no member): a member-wise copy of another tile.
void CopyMapTile(UIWorldMap::MapTile* pThis, MS2Ptr<UIWorldMap::MapTile> spTile)
{
    *pThis = *spTile;
}

// @0x141bb0440
void Unk_WmAddtionalRecord::Read(CInputStream& stream)
{
    m_0 = stream.ReadInt32();
    m_4 = stream.ReadInt32();
    m_8 = (unsigned short)stream.ReadInt16();
}
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142cc3a80-0x142cc3aa0 .text$yd
// SpecialNPC vector ctor chain (exe 0x141bad790 -> 0x141b9c9a0 -> 0x141bad8c0); 0x141b9c880/0x141b67f10 are _Tree look-alikes
// MS2-PIN: ??$?0$$V@?$_Compressed_pair@V?$allocator@V?$Unk_BmBoxPtr@USpecialNPCInfo@@@@@std@@V?$_Vector_val@U?$_Simple_types@V?$Unk_BmBoxPtr@USpecialNPCInfo@@@@@std@@@2@$00@std@@QEAA@U_Zero_then_variadic_args_t@1@@Z 0x141b9c9a0
// MS2-PIN: ??0?$_Vector_val@U?$_Simple_types@V?$Unk_BmBoxPtr@USpecialNPCInfo@@@@@std@@@std@@QEAA@XZ 0x141bad8c0
