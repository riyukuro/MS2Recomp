// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). UIMessenger / UIMessengerBrowser: the chat windows and
// their owner, see uimessenger.h.
// MS2-UNIT: client\ms2\uimessenger.cpp
// MS2-RANGE: 0x141a08af0-0x141a30f30 .text$mn
// MS2-RANGE: 0x140117620-0x140117c70 .text$di
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??__Es_keyInputController@@YAXXZ 0x1401179e0 ; prop
// MS2-PIN: ??$?0$$V@?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@std@@@2@$00@std@@QEAA@U_Zero_then_variadic_args_t@1@@Z 0x141a17d60 ; prop
// MS2-PIN: ??$?0$$V@?$_Compressed_pair@V?$allocator@U?$_List_node@V?$MS2Ptr@VChatEmoticonData@@@@PEAX@std@@@std@@V?$_List_val@U?$_List_simple_types@V?$MS2Ptr@VChatEmoticonData@@@@@std@@@2@$00@std@@QEAA@U_Zero_then_variadic_args_t@1@@Z 0x141a17d90 ; prop
// MS2-PIN: ??$?0$$V@?$_Compressed_pair@V?$allocator@W4Unk_MessengerChatType@@@std@@V?$_Vector_val@U?$_Simple_types@W4Unk_MessengerChatType@@@std@@@2@$00@std@@QEAA@U_Zero_then_variadic_args_t@1@@Z 0x141a17df0 ; prop
// MS2-PIN: ??$?0AEAV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@std@@@std@@@std@@_N$0A@@?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@std@@@std@@@std@@_N@std@@QEAA@AEAV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@std@@@std@@@1@$$QEA_N@Z 0x141a17ed0 ; prop
// MS2-PIN: ??$?0AEBU?$less@H@std@@U_Zero_then_variadic_args_t@1@@?$_Compressed_pair@U?$less@H@std@@V?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@std@@@2@$00@2@$00@std@@QEAA@U_One_then_variadic_args_t@1@AEBU?$less@H@1@$$QEAU_Zero_then_variadic_args_t@1@@Z 0x141a17f20 ; prop
// MS2-PIN: ??$?0HAEAW4Unk_MessengerChatType@@$0A@@?$pair@HW4Unk_MessengerChatType@@@std@@QEAA@$$QEAHAEAW4Unk_MessengerChatType@@@Z 0x141a17fc0 ; unique
// MS2-PIN: ??$?0HW4Unk_MessengerChatType@@$0A@@?$pair@$$CBHW4Unk_MessengerChatType@@@std@@QEAA@$$QEAU?$pair@HW4Unk_MessengerChatType@@@1@@Z 0x141a18010 ; unique
// MS2-PIN: ??$?0VUIMessenger@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@QEAA@AEBQEAVUIMessenger@@AEBQ81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@Z 0x141a180a0 ; unique
// MS2-PIN: ??$?0V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@std@@@std@@@std@@_N$0A@@?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@std@@@std@@@std@@_N@std@@QEAA@$$QEAV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@std@@@std@@@1@$$QEA_N@Z 0x141a18320 ; prop
// MS2-PIN: ??$?8PEAVUIMessenger@@P80@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@YA_NAEBU?$pair@PEAVUIMessenger@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@0@0@Z 0x141a18370 ; prop
// MS2-PIN: ??$?8PEAVUIMessenger@@P80@EAAXPEAVNotifyObject@@@Z@std@@YA_NAEBU?$pair@PEAVUIMessenger@@P81@EAAXPEAVNotifyObject@@@Z@0@0@Z 0x141a183e0 ; prop
// MS2-PIN: ??$?8PEAVUIMessenger@@P80@EAA_NHAEBVCMsgBoxData@@@Z@std@@YA_NAEBU?$pair@PEAVUIMessenger@@P81@EAA_NHAEBVCMsgBoxData@@@Z@0@0@Z 0x141a18450 ; prop
// MS2-PIN: ??$_Buy_if_not_node@AEAU?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@?$_Tree@V?$_Tmap_traits@HW4Unk_MessengerChatType@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@3@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@PEAX@1@PEAU21@AEAU?$pair@$$CBHW4Unk_MessengerChatType@@@1@@Z 0x141a18550 ; unique
// MS2-PIN: ??$_Buynode@U?$pair@HW4Unk_MessengerChatType@@@std@@@?$_Tree_comp_alloc@V?$_Tmap_traits@HW4Unk_MessengerChatType@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@3@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@PEAX@1@$$QEAU?$pair@HW4Unk_MessengerChatType@@@1@@Z 0x141a18630 ; prop
// MS2-PIN: ??$_Copy_memmove@PEAW4Unk_MessengerChatType@@PEAW41@@std@@YAPEAW4Unk_MessengerChatType@@PEAW41@00@Z 0x141a186c0 ; unique
// MS2-PIN: ??$_Destroy_range1@V?$allocator@W4Unk_MessengerChatType@@@std@@@std@@YAXPEAW4Unk_MessengerChatType@@0AEAV?$allocator@W4Unk_MessengerChatType@@@0@U?$integral_constant@_N$00@0@@Z 0x141a18790 ; unique
// MS2-PIN: ??$_Emplace_back_with_unused_capacity@W4Unk_MessengerChatType@@@?$vector@W4Unk_MessengerChatType@@V?$allocator@W4Unk_MessengerChatType@@@std@@@std@@AEAAX$$QEAW4Unk_MessengerChatType@@@Z 0x141a189d0 ; unique
// MS2-PIN: ??$_Emplace_reallocate@W4Unk_MessengerChatType@@@?$vector@W4Unk_MessengerChatType@@V?$allocator@W4Unk_MessengerChatType@@@std@@@std@@QEAAPEAW4Unk_MessengerChatType@@QEAW42@$$QEAW42@@Z 0x141a18ce0 ; unique
// MS2-PIN: ??$_Freenode0@V?$allocator@U?$_Tree_node@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@PEAX@std@@@1@PEAU01@@Z 0x141a18f20 ; prop
// MS2-PIN: ??$_Get_unwrapped@W4Unk_MessengerChatType@@@std@@YAPEAW4Unk_MessengerChatType@@QEAW41@@Z 0x141a19050 ; prop
// MS2-PIN: ??$_Idl_distance1@PEAW4Unk_MessengerChatType@@PEAW41@@std@@YA_JAEBQEAW4Unk_MessengerChatType@@0Urandom_access_iterator_tag@0@@Z 0x141a190b0 ; unique
// MS2-PIN: ??$_Idl_distance@PEAW4Unk_MessengerChatType@@PEAW41@@std@@YA_JAEBQEAW4Unk_MessengerChatType@@0@Z 0x141a19110 ; prop
// MS2-PIN: ??$_Insert_at@AEAU?$pair@$$CBHW4Unk_MessengerChatType@@@std@@PEAU?$_Tree_node@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@HW4Unk_MessengerChatType@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@PEAX@1@AEAU?$pair@$$CBHW4Unk_MessengerChatType@@@1@1@Z 0x141a19140 ; unique
// MS2-PIN: ??$_Insert_nohint@AEAU?$pair@$$CBHW4Unk_MessengerChatType@@@std@@PEAU?$_Tree_node@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@HW4Unk_MessengerChatType@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBHW4Unk_MessengerChatType@@@1@PEAU?$_Tree_node@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@PEAX@1@@Z 0x141a19800 ; unique
// MS2-PIN: ??$_Kfn@$$CBHW4Unk_MessengerChatType@@@?$_Tmap_traits@HW4Unk_MessengerChatType@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@3@$0A@@std@@SAAEBHAEBU?$pair@$$CBHW4Unk_MessengerChatType@@@1@@Z 0x141a1a020 ; prop
// MS2-PIN: ??$_Lbound@H@?$_Tree@V?$_Tmap_traits@HW4Unk_MessengerChatType@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@3@$0A@@std@@@std@@IEBAPEAU?$_Tree_node@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@PEAX@1@AEBH@Z 0x141a1a030 ; prop
// MS2-PIN: ??$_Ptr_move_cat@W4Unk_MessengerChatType@@W41@@std@@YA?AU_Really_trivial_ptr_iterator_tag@0@AEBQEAW4Unk_MessengerChatType@@0@Z 0x141a1a1d0 ; unique
// MS2-PIN: ??$_Unfancy@W4Unk_MessengerChatType@@@std@@YAPEAW4Unk_MessengerChatType@@PEAW41@@Z 0x141a1a240 ; prop
// MS2-PIN: ??$_Uninitialized_move@PEAW4Unk_MessengerChatType@@PEAW41@V?$allocator@W4Unk_MessengerChatType@@@std@@@std@@YAPEAW4Unk_MessengerChatType@@QEAW41@0PEAW41@AEAV?$allocator@W4Unk_MessengerChatType@@@0@@Z 0x141a1a480 ; unique
// MS2-PIN: ??$_Uninitialized_move_al_unchecked@W4Unk_MessengerChatType@@W41@V?$allocator@W4Unk_MessengerChatType@@@std@@@std@@YAPEAW4Unk_MessengerChatType@@QEAW41@00AEAV?$allocator@W4Unk_MessengerChatType@@@0@U_Really_trivial_ptr_iterator_tag@0@U?$integral_constant@_N$00@0@@Z 0x141a1a5c0 ; unique
// MS2-PIN: ??$addressof@PEAU?$_Tree_node@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@PEAX@std@@@std@@YAPEAPEAU?$_Tree_node@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@PEAX@0@AEAPEAU10@@Z 0x141a1a600 ; prop
// MS2-PIN: ??$addressof@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@std@@YAPEAU?$pair@$$CBHW4Unk_MessengerChatType@@@0@AEAU10@@Z 0x141a1a620 ; prop
// MS2-PIN: ??$addressof@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@std@@@std@@@std@@YAPEAV?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@std@@@0@AEAV10@@Z 0x141a1a650 ; prop
// MS2-PIN: ??$addressof@V?$_Vector_val@U?$_Simple_types@W4Unk_MessengerChatType@@@std@@@std@@@std@@YAPEAV?$_Vector_val@U?$_Simple_types@W4Unk_MessengerChatType@@@std@@@0@AEAV10@@Z 0x141a1a670 ; prop
// MS2-PIN: ??$construct@PEAU?$_Tree_node@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@PEAX@std@@AEAPEAU12@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@PEAX@std@@@1@QEAPEAU?$_Tree_node@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@PEAX@1@AEAPEAU31@@Z 0x141a1a680 ; prop
// MS2-PIN: ??$construct@PEAU?$_List_node@V?$MS2Ptr@VChatEmoticonData@@@@PEAX@std@@AEAPEAU12@@?$_Default_allocator_traits@V?$allocator@U?$_List_node@V?$MS2Ptr@VChatEmoticonData@@@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_List_node@V?$MS2Ptr@VChatEmoticonData@@@@PEAX@std@@@1@QEAPEAU?$_List_node@V?$MS2Ptr@VChatEmoticonData@@@@PEAX@1@AEAPEAU31@@Z 0x141a1a6d0 ; prop
// MS2-PIN: ??$construct@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@U?$pair@HW4Unk_MessengerChatType@@@2@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@PEAX@std@@@1@QEAU?$pair@$$CBHW4Unk_MessengerChatType@@@1@$$QEAU?$pair@HW4Unk_MessengerChatType@@@1@@Z 0x141a1a720 ; unique
// MS2-PIN: ??$construct@V?$MS2Ptr@VChatEmoticonData@@@@AEBV1@@?$_Default_allocator_traits@V?$allocator@U?$_List_node@V?$MS2Ptr@VChatEmoticonData@@@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_List_node@V?$MS2Ptr@VChatEmoticonData@@@@PEAX@std@@@1@QEAV?$MS2Ptr@VChatEmoticonData@@@@AEBV3@@Z 0x141a1a810 ; unique
// MS2-PIN: ??$construct@W4Unk_MessengerChatType@@W41@@?$_Default_allocator_traits@V?$allocator@W4Unk_MessengerChatType@@@std@@@std@@SAXAEAV?$allocator@W4Unk_MessengerChatType@@@1@QEAW4Unk_MessengerChatType@@$$QEAW43@@Z 0x141a1a860 ; prop
// MS2-PIN: ??$destroy@PEAU?$_Tree_node@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@PEAX@std@@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@PEAX@std@@@1@QEAPEAU?$_Tree_node@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@PEAX@1@@Z 0x141a1a8a0 ; prop
// MS2-PIN: ??$destroy@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@PEAX@std@@@1@QEAU?$pair@$$CBHW4Unk_MessengerChatType@@@1@@Z 0x141a1a8c0 ; prop
// MS2-PIN: ??$emplace@U?$pair@HW4Unk_MessengerChatType@@@std@@@?$_Tree@V?$_Tmap_traits@HW4Unk_MessengerChatType@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@HW4Unk_MessengerChatType@@@1@@Z 0x141a1a910 ; unique
// MS2-PIN: ??$emplace_back@W4Unk_MessengerChatType@@@?$vector@W4Unk_MessengerChatType@@V?$allocator@W4Unk_MessengerChatType@@@std@@@std@@QEAAX$$QEAW4Unk_MessengerChatType@@@Z 0x141a1a9f0 ; unique
// MS2-PIN: ??$forward@AEAPEAU?$_Tree_node@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@PEAX@std@@@std@@YAAEAPEAU?$_Tree_node@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@PEAX@0@AEAPEAU10@@Z 0x141a1aa60 ; prop
// MS2-PIN: ??$forward@AEAPEAU?$_List_node@V?$MS2Ptr@VChatEmoticonData@@@@PEAX@std@@@std@@YAAEAPEAU?$_List_node@V?$MS2Ptr@VChatEmoticonData@@@@PEAX@0@AEAPEAU10@@Z 0x141a1aa70 ; prop
// MS2-PIN: ??$forward@AEAU?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@std@@YAAEAU?$pair@$$CBHW4Unk_MessengerChatType@@@0@AEAU10@@Z 0x141a1aa80 ; prop
// MS2-PIN: ??$forward@AEAV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@std@@@std@@@std@@@std@@YAAEAV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@std@@@std@@@0@AEAV10@@Z 0x141a1aac0 ; prop
// MS2-PIN: ??$forward@U?$pair@HW4Unk_MessengerChatType@@@std@@@std@@YA$$QEAU?$pair@HW4Unk_MessengerChatType@@@0@AEAU10@@Z 0x141a1ab40 ; prop
// MS2-PIN: ??$forward@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@std@@@std@@@std@@@std@@YA$$QEAV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@std@@@std@@@0@AEAV10@@Z 0x141a1ab70 ; prop
// MS2-PIN: ??$forward@H@std@@YA$$QEAHAEAH@Z 0x141a1ab80 ; prop
// MS2-PIN: ??$insert@U?$pair@HW4Unk_MessengerChatType@@@std@@X@?$map@HW4Unk_MessengerChatType@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@3@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@HW4Unk_MessengerChatType@@@1@@Z 0x141a1abd0 ; unique
// MS2-PIN: ??$move@AEAW4Unk_MessengerChatType@@@std@@YA$$QEAW4Unk_MessengerChatType@@AEAW41@@Z 0x141a1ad10 ; prop
// MS2-PIN: ??0?$DelegateImpl@U?$pair@PEAVUIMessenger@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@QEAA@AEBV01@@Z 0x141a1ae00 ; prop
// MS2-PIN: ??0?$DelegateImpl@U?$pair@PEAVUIMessenger@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@QEAA@AEBV01@@Z 0x141a1aea0 ; prop
// MS2-PIN: ??0?$_Tree@V?$_Tmap_traits@HW4Unk_MessengerChatType@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@3@$0A@@std@@@std@@QEAA@AEBU?$less@H@1@@Z 0x141a1b130 ; prop
// MS2-PIN: ??0?$_Tree_comp_alloc@V?$_Tmap_traits@HW4Unk_MessengerChatType@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@3@$0A@@std@@@std@@QEAA@AEBU?$less@H@1@@Z 0x141a1b190 ; prop
// MS2-PIN: ??0?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$MS2Ptr@VChatEmoticonData@@@@@std@@@std@@@std@@QEAA@PEAU?$_List_node@V?$MS2Ptr@VChatEmoticonData@@@@PEAX@1@PEBV?$_List_val@U?$_List_simple_types@V?$MS2Ptr@VChatEmoticonData@@@@@std@@@1@@Z 0x141a1b210 ; prop
// MS2-PIN: ??0?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$MS2Ptr@VChatEmoticonData@@@@@std@@@std@@U_Iterator_base0@2@@std@@QEAA@PEAU?$_List_node@V?$MS2Ptr@VChatEmoticonData@@@@PEAX@1@PEBV?$_List_val@U?$_List_simple_types@V?$MS2Ptr@VChatEmoticonData@@@@@std@@@1@@Z 0x141a1b2d0 ; prop
// MS2-PIN: ??0?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAA@PEAU?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@1@PEBV?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@1@@Z 0x141a1b310 ; prop
// MS2-PIN: ??0?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@std@@@std@@QEAA@XZ 0x141a1b350 ; prop
// MS2-PIN: ??0?$_Vector_alloc@U?$_Vec_base_types@W4Unk_MessengerChatType@@V?$allocator@W4Unk_MessengerChatType@@@std@@@std@@@std@@QEAA@XZ 0x141a1b420 ; prop
// MS2-PIN: ??0?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4Unk_MessengerChatType@@@std@@@std@@@std@@QEAA@PEAW4Unk_MessengerChatType@@PEBU_Container_base0@1@@Z 0x141a1b450 ; prop
// MS2-PIN: ??0?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4Unk_MessengerChatType@@@std@@@std@@@std@@QEAA@PEAW4Unk_MessengerChatType@@PEBU_Container_base0@1@@Z 0x141a1b490 ; prop
// MS2-PIN: ??0?$_Vector_val@U?$_Simple_types@W4Unk_MessengerChatType@@@std@@@std@@QEAA@XZ 0x141a1b510 ; prop
// MS2-PIN: ??$forward@AEAW4Unk_MessengerChatType@@@std@@YAAEAW4Unk_MessengerChatType@@AEAW41@@Z 0x141a1b550 ; prop
// MS2-PIN: ??0?$allocator@U?$_List_node@V?$MS2Ptr@VChatEmoticonData@@@@PEAX@std@@@std@@QEAA@XZ 0x141a1b560 ; prop
// MS2-PIN: ??0?$allocator@W4Unk_MessengerChatType@@@std@@QEAA@XZ 0x141a1b580 ; prop
// MS2-PIN: ??0?$map@HW4Unk_MessengerChatType@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@3@@std@@QEAA@XZ 0x141a1b590 ; unique
// MS2-PIN: ??0?$vector@W4Unk_MessengerChatType@@V?$allocator@W4Unk_MessengerChatType@@@std@@@std@@QEAA@XZ 0x141a1b6c0 ; unique
// MS2-PIN: ??0TDebugCommand@@QEAA@XZ 0x141a1b730 ; unique
// MS2-PIN: ??1?$MS2Ptr@VASTextInput@@@@QEAA@XZ 0x141a1b8b0 ; prop
// MS2-PIN: ??1?$_Tree@V?$_Tmap_traits@HW4Unk_MessengerChatType@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@3@$0A@@std@@@std@@QEAA@XZ 0x141a1b920 ; prop
// MS2-PIN: ??1?$_Tree_comp_alloc@V?$_Tmap_traits@HW4Unk_MessengerChatType@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@3@$0A@@std@@@std@@QEAA@XZ 0x141a1b980 ; prop
// MS2-PIN: ??1?$map@HW4Unk_MessengerChatType@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@3@@std@@QEAA@XZ 0x141a1ba20 ; unique
// MS2-PIN: ??8?$MS2Ptr@UTDebugCommand@@@@QEBA_NPEAUTDebugCommand@@@Z 0x141a1bc80 ; unique
// MS2-PIN: ??8?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@std@@@std@@@std@@QEBA_NAEBV01@@Z 0x141a1bd80 ; prop
// MS2-PIN: ??8?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$MS2Ptr@VChatEmoticonData@@@@@std@@@std@@@std@@QEBA_NAEBV01@@Z 0x141a1bdc0 ; prop
// MS2-PIN: ??8?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4Unk_MessengerChatType@@@std@@@std@@@std@@QEBA_NAEBV01@@Z 0x141a1be00 ; unique
// MS2-PIN: ??9?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@std@@@std@@@std@@QEBA_NAEBV01@@Z 0x141a1be50 ; unique
// MS2-PIN: ??9?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$MS2Ptr@VChatEmoticonData@@@@@std@@@std@@@std@@QEBA_NAEBV01@@Z 0x141a1be90 ; prop
// MS2-PIN: ??9?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4Unk_MessengerChatType@@@std@@@std@@@std@@QEBA_NAEBV01@@Z 0x141a1bed0 ; unique
// MS2-PIN: ??C?$MS2Ptr@UTDebugCommand@@@@QEBAPEAUTDebugCommand@@XZ 0x141a1bf60 ; unique
// MS2-PIN: ??C?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@std@@@std@@@std@@QEBAPEAU?$pair@$$CBHW4Unk_MessengerChatType@@@1@XZ 0x141a1bf80 ; unique
// MS2-PIN: ??D?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@std@@@std@@@std@@QEBAAEBU?$pair@$$CBHW4Unk_MessengerChatType@@@1@XZ 0x141a1bfa0 ; unique
// MS2-PIN: ??D?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@std@@@std@@@std@@QEBAAEAU?$pair@$$CBHW4Unk_MessengerChatType@@@1@XZ 0x141a1bfc0 ; prop
// MS2-PIN: ??D?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4Unk_MessengerChatType@@@std@@@std@@@std@@QEBAAEBW4Unk_MessengerChatType@@XZ 0x141a1bfe0 ; prop
// MS2-PIN: ??D?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4Unk_MessengerChatType@@@std@@@std@@@std@@QEBAAEAW4Unk_MessengerChatType@@XZ 0x141a1bff0 ; unique
// MS2-PIN: ??E?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@std@@@std@@@std@@QEAA?AV01@H@Z 0x141a1c010 ; prop
// MS2-PIN: ??E?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@std@@@std@@@std@@QEAAAEAV01@XZ 0x141a1c060 ; prop
// MS2-PIN: ??E?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@std@@@std@@@std@@QEAAAEAV01@XZ 0x141a1c0f0 ; unique
// MS2-PIN: ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ 0x141a1c110 ; prop
// MS2-PIN: ??E?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4Unk_MessengerChatType@@@std@@@std@@@std@@QEAAAEAV01@XZ 0x141a1c230 ; unique
// MS2-PIN: ??E?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4Unk_MessengerChatType@@@std@@@std@@@std@@QEAAAEAV01@XZ 0x141a1c250 ; unique
// MS2-PIN: ??F?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@std@@@std@@@std@@QEAAAEAV01@XZ 0x141a1c270 ; prop
// MS2-PIN: ??F?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@std@@@std@@@std@@QEAAAEAV01@XZ 0x141a1c2b0 ; prop
// MS2-PIN: ??F?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ 0x141a1c2d0 ; prop
// MS2-PIN: ?GetHeadPosition@?$CAtlList@VTalkLog@MessengerData@@V?$CElementTraits@VTalkLog@MessengerData@@@ATL@@@ATL@@QEBAPEAU__POSITION@@XZ 0x141a1ca50 ; unique
// MS2-PIN: ?GetNext@?$CAtlList@VTalkLog@MessengerData@@V?$CElementTraits@VTalkLog@MessengerData@@@ATL@@@ATL@@QEAAAEAVTalkLog@MessengerData@@AEAPEAU__POSITION@@@Z 0x141a1ca60 ; unique
// MS2-PIN: ?GetHash@CNode@?$CAtlMap@_KV?$MS2Ptr@VCItem@@@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$MS2Ptr@VCItem@@@@@3@@ATL@@QEBAIXZ 0x141a1cae0 ; unique
// MS2-PIN: ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@HW4Unk_MessengerChatType@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@3@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@PEAX@2@XZ 0x141a1d200 ; prop
// MS2-PIN: ?_Buynode0@?$_Tree_comp_alloc@V?$_Tmap_traits@HW4Unk_MessengerChatType@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@3@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@PEAX@2@XZ 0x141a1d380 ; prop
// MS2-PIN: ?_Calculate_growth@?$vector@W4Unk_MessengerChatType@@V?$allocator@W4Unk_MessengerChatType@@@std@@@std@@AEBA_K_K@Z 0x141a1d5d0 ; unique
// MS2-PIN: ?_Change_array@?$vector@W4Unk_MessengerChatType@@V?$allocator@W4Unk_MessengerChatType@@@std@@@std@@AEAAXQEAW4Unk_MessengerChatType@@_K1@Z 0x141a1d770 ; unique
// MS2-PIN: ?_Compare@?$_Tree@V?$_Tmap_traits@HW4Unk_MessengerChatType@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@3@$0A@@std@@@std@@IEBA_NAEBH0@Z 0x141a1d880 ; prop
// MS2-PIN: ?_Compat@?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4Unk_MessengerChatType@@@std@@@std@@@std@@QEBAXAEBV12@@Z 0x141a1d900 ; prop
// MS2-PIN: ?_Construct@?$_Tree_comp_alloc@V?$_Tmap_traits@HW4Unk_MessengerChatType@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@3@$0A@@std@@@std@@QEAAXXZ 0x141a1d910 ; prop
// MS2-PIN: ?_Destroy_if_node@?$_Tree@V?$_Tmap_traits@HW4Unk_MessengerChatType@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@PEAX@2@@Z 0x141a1d9f0 ; unique
// MS2-PIN: ?_Erase@?$_Tree@V?$_Tmap_traits@HW4Unk_MessengerChatType@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@PEAX@2@@Z 0x141a1da50 ; prop
// MS2-PIN: ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@PEAX@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@std@@@std@@@2@@Z 0x141a1db90 ; prop
// MS2-PIN: ?_Freeheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@HW4Unk_MessengerChatType@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@3@$0A@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@PEAX@2@@Z 0x141a1e6f0 ; prop
// MS2-PIN: ?_Freenode0@?$_Tree_comp_alloc@V?$_Tmap_traits@HW4Unk_MessengerChatType@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@3@$0A@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@PEAX@2@@Z 0x141a1e750 ; prop
// MS2-PIN: ?_Get_data@?$_Tree_comp_alloc@V?$_Tmap_traits@HW4Unk_MessengerChatType@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@3@$0A@@std@@@std@@QEAAAEAV?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@std@@@2@XZ 0x141a1e7d0 ; prop
// MS2-PIN: ?_Get_data@?$_Tree_comp_alloc@V?$_Tmap_traits@HW4Unk_MessengerChatType@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@3@$0A@@std@@@std@@QEBAAEBV?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@std@@@2@XZ 0x141a1e800 ; prop
// MS2-PIN: ?_Get_data@?$_Vector_alloc@U?$_Vec_base_types@W4Unk_MessengerChatType@@V?$allocator@W4Unk_MessengerChatType@@@std@@@std@@@std@@QEAAAEAV?$_Vector_val@U?$_Simple_types@W4Unk_MessengerChatType@@@std@@@2@XZ 0x141a1e8d0 ; prop
// MS2-PIN: ?_Get_first@?$_Compressed_pair@U?$less@H@std@@V?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@std@@@2@$00@2@$00@std@@QEAAAEAU?$less@H@2@XZ 0x141a1e910 ; prop
// MS2-PIN: ?_Get_first@?$_Compressed_pair@U?$less@H@std@@V?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@std@@@2@$00@2@$00@std@@QEBAAEBU?$less@H@2@XZ 0x141a1e920 ; prop
// MS2-PIN: ?_Get_first@?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@std@@@2@$00@std@@QEAAAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@PEAX@std@@@2@XZ 0x141a1e950 ; prop
// MS2-PIN: ?_Get_first@?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@std@@@2@$00@std@@QEBAAEBV?$allocator@U?$_Tree_node@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@PEAX@std@@@2@XZ 0x141a1e960 ; prop
// MS2-PIN: ?_Get_first@?$_Compressed_pair@V?$allocator@W4Unk_MessengerChatType@@@std@@V?$_Vector_val@U?$_Simple_types@W4Unk_MessengerChatType@@@std@@@2@$00@std@@QEBAAEBV?$allocator@W4Unk_MessengerChatType@@@2@XZ 0x141a1e9c0 ; prop
// MS2-PIN: ?_Get_second@?$_Compressed_pair@U?$less@H@std@@V?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@std@@@2@$00@2@$00@std@@QEAAAEAV?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@std@@@2@$00@2@XZ 0x141a1e9d0 ; prop
// MS2-PIN: ?_Get_second@?$_Compressed_pair@U?$less@H@std@@V?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@std@@@2@$00@2@$00@std@@QEBAAEBV?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@std@@@2@$00@2@XZ 0x141a1e9e0 ; prop
// MS2-PIN: ?_Get_second@?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@std@@@2@$00@std@@QEAAAEAV?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@std@@@2@XZ 0x141a1ea10 ; prop
// MS2-PIN: ?_Get_second@?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@std@@@2@$00@std@@QEBAAEBV?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@std@@@2@XZ 0x141a1ea20 ; prop
// MS2-PIN: ?_Get_second@?$_Compressed_pair@V?$allocator@W4Unk_MessengerChatType@@@std@@V?$_Vector_val@U?$_Simple_types@W4Unk_MessengerChatType@@@std@@@2@$00@std@@QEAAAEAV?$_Vector_val@U?$_Simple_types@W4Unk_MessengerChatType@@@std@@@2@XZ 0x141a1ea80 ; prop
// MS2-PIN: ?_Getal@?$_Tree_comp_alloc@V?$_Tmap_traits@HW4Unk_MessengerChatType@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@3@$0A@@std@@@std@@QEAAAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@PEAX@std@@@2@XZ 0x141a1eaa0 ; prop
// MS2-PIN: ?_Getal@?$_Tree_comp_alloc@V?$_Tmap_traits@HW4Unk_MessengerChatType@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@3@$0A@@std@@@std@@QEBAAEBV?$allocator@U?$_Tree_node@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@PEAX@std@@@2@XZ 0x141a1ead0 ; prop
// MS2-PIN: ?_Getal@?$_Vector_alloc@U?$_Vec_base_types@W4Unk_MessengerChatType@@V?$allocator@W4Unk_MessengerChatType@@@std@@@std@@@std@@QEBAAEBV?$allocator@W4Unk_MessengerChatType@@@2@XZ 0x141a1ebc0 ; prop
// MS2-PIN: ?_Getcomp@?$_Tree_comp_alloc@V?$_Tmap_traits@HW4Unk_MessengerChatType@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@3@$0A@@std@@@std@@QEAAAEAU?$less@H@2@XZ 0x141a1ebe0 ; prop
// MS2-PIN: ?_Getcomp@?$_Tree_comp_alloc@V?$_Tmap_traits@HW4Unk_MessengerChatType@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@3@$0A@@std@@@std@@QEBAAEBU?$less@H@2@XZ 0x141a1ec00 ; prop
// MS2-PIN: ?_Has_unused_capacity@?$vector@W4Unk_MessengerChatType@@V?$allocator@W4Unk_MessengerChatType@@@std@@@std@@AEBA_NXZ 0x141a1ecb0 ; unique
// MS2-PIN: ?_Key@?$_Tree@V?$_Tmap_traits@HW4Unk_MessengerChatType@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@3@$0A@@std@@@std@@IEBAAEBHPEAU?$_Tree_node@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@PEAX@2@@Z 0x141a1ed00 ; prop
// MS2-PIN: ?_Kfn@?$_Tree@V?$_Tmap_traits@HW4Unk_MessengerChatType@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@3@$0A@@std@@@std@@IEBAAEBHAEBU?$pair@$$CBHW4Unk_MessengerChatType@@@2@@Z 0x141a1ed60 ; prop
// MS2-PIN: ?_Lmost@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@std@@@std@@QEBAAEAPEAU?$_Tree_node@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@PEAX@2@XZ 0x141a1edb0 ; prop
// MS2-PIN: ?_Lrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@PEAX@2@@Z 0x141a1edd0 ; prop
// MS2-PIN: ?_Max@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@PEAX@2@PEAU32@@Z 0x141a1ef90 ; prop
// MS2-PIN: ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@PEAX@2@PEAU32@@Z 0x141a1eff0 ; prop
// MS2-PIN: ?_Myend@?$_Vector_alloc@U?$_Vec_base_types@W4Unk_MessengerChatType@@V?$allocator@W4Unk_MessengerChatType@@@std@@@std@@@std@@QEBAAEBQEAW4Unk_MessengerChatType@@XZ 0x141a1f0b0 ; prop
// MS2-PIN: ?_Myfirst@?$_Vector_alloc@U?$_Vec_base_types@W4Unk_MessengerChatType@@V?$allocator@W4Unk_MessengerChatType@@@std@@@std@@@std@@QEAAAEAPEAW4Unk_MessengerChatType@@XZ 0x141a1f110 ; prop
// MS2-PIN: ?_Myhead@?$_List_alloc@U?$_List_base_types@V?$MS2Ptr@VChatEmoticonData@@@@V?$allocator@V?$MS2Ptr@VChatEmoticonData@@@@@std@@@std@@@std@@QEAAAEAPEAU?$_List_node@V?$MS2Ptr@VChatEmoticonData@@@@PEAX@2@XZ 0x141a1f130 ; prop
// MS2-PIN: ?_Orphan_all@?$_Vector_alloc@U?$_Vec_base_types@W4Unk_MessengerChatType@@V?$allocator@W4Unk_MessengerChatType@@@std@@@std@@@std@@QEAAXXZ 0x141a1f230 ; prop
// MS2-PIN: ?_Orphan_range@?$vector@W4Unk_MessengerChatType@@V?$allocator@W4Unk_MessengerChatType@@@std@@@std@@AEBAXPEAW4Unk_MessengerChatType@@0@Z 0x141a1f260 ; unique
// MS2-PIN: ?_Rmost@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@std@@@std@@QEBAAEAPEAU?$_Tree_node@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@PEAX@2@XZ 0x141a1f440 ; prop
// MS2-PIN: ??D?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$MS2Ptr@VChatEmoticonData@@@@@std@@@std@@@std@@QEBAAEBV?$MS2Ptr@VChatEmoticonData@@@@XZ 0x141a1f460 ; prop
// MS2-PIN: ?_Root@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@std@@@std@@QEBAAEAPEAU?$_Tree_node@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@PEAX@2@XZ 0x141a1f480 ; prop
// MS2-PIN: ?_Rrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@PEAX@2@@Z 0x141a1f4c0 ; prop
// MS2-PIN: ?_Tidy@?$_Tree@V?$_Tmap_traits@HW4Unk_MessengerChatType@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@3@$0A@@std@@@std@@IEAAXXZ 0x141a1f6b0 ; unique
// MS2-PIN: ?_Umove@?$vector@W4Unk_MessengerChatType@@V?$allocator@W4Unk_MessengerChatType@@@std@@@std@@AEAAPEAW4Unk_MessengerChatType@@PEAW43@00@Z 0x141a1f940 ; prop
// MS2-PIN: ?_Umove_if_noexcept1@?$vector@W4Unk_MessengerChatType@@V?$allocator@W4Unk_MessengerChatType@@@std@@@std@@AEAAXPEAW4Unk_MessengerChatType@@00U?$integral_constant@_N$00@2@@Z 0x141a1f9c0 ; prop
// MS2-PIN: ?_Umove_if_noexcept@?$vector@W4Unk_MessengerChatType@@V?$allocator@W4Unk_MessengerChatType@@@std@@@std@@AEAAXPEAW4Unk_MessengerChatType@@00@Z 0x141a1fa60 ; unique
// MS2-PIN: ?allocate@?$allocator@U?$_Tree_node@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@PEAX@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@PEAX@2@_K@Z 0x141a1fb00 ; prop
// MS2-PIN: ?allocate@?$allocator@W4Unk_MessengerChatType@@@std@@QEAAPEAW4Unk_MessengerChatType@@_K@Z 0x141a1fb90 ; prop
// MS2-PIN: ?begin@?$_Tree@V?$_Tmap_traits@HW4Unk_MessengerChatType@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@std@@@std@@@2@XZ 0x141a1fbc0 ; unique
// MS2-PIN: ?capacity@?$vector@W4Unk_MessengerChatType@@V?$allocator@W4Unk_MessengerChatType@@@std@@@std@@QEBA_KXZ 0x141a1fd50 ; prop
// MS2-PIN: ?clear@?$_Tree@V?$_Tmap_traits@HW4Unk_MessengerChatType@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@3@$0A@@std@@@std@@QEAAXXZ 0x141a1fd90 ; unique
// MS2-PIN: ?clear@?$vector@W4Unk_MessengerChatType@@V?$allocator@W4Unk_MessengerChatType@@@std@@@std@@QEAAXXZ 0x141a1ff50 ; unique
// MS2-PIN: ?GetTypeName@?$DelegateImpl@U?$pair@PEAVUIMessenger@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x141a1ffd0 ; unique
// MS2-PIN: ?GetTypeName@?$DelegateImpl@U?$pair@PEAVUIMessenger@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x141a20030 ; unique
// MS2-PIN: ?GetTypeName@?$DelegateImpl@U?$pair@PEAVUIMessenger@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x141a20090 ; unique
// MS2-PIN: ?deallocate@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@PEAX@std@@@2@QEAU?$_Tree_node@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@PEAX@2@_K@Z 0x141a200f0 ; prop
// MS2-PIN: ?deallocate@?$allocator@U?$_Tree_node@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@PEAX@std@@@std@@QEAAXQEAU?$_Tree_node@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@PEAX@2@_K@Z 0x141a20150 ; prop
// MS2-PIN: ?deallocate@?$allocator@W4Unk_MessengerChatType@@@std@@QEAAXQEAW4Unk_MessengerChatType@@_K@Z 0x141a201e0 ; unique
// MS2-PIN: ?end@?$_Tree@V?$_Tmap_traits@HW4Unk_MessengerChatType@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@std@@@std@@@2@XZ 0x141a20260 ; unique
// MS2-PIN: ?end@?$vector@W4Unk_MessengerChatType@@V?$allocator@W4Unk_MessengerChatType@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4Unk_MessengerChatType@@@std@@@std@@@2@XZ 0x141a203a0 ; unique
// MS2-PIN: ?erase@?$_Tree@V?$_Tmap_traits@HW4Unk_MessengerChatType@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@std@@@std@@@2@0@Z 0x141a20400 ; prop
// MS2-PIN: ?erase@?$_Tree@V?$_Tmap_traits@HW4Unk_MessengerChatType@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@std@@@std@@@2@@Z 0x141a204f0 ; prop
// MS2-PIN: ?find@?$_Tree@V?$_Tmap_traits@HW4Unk_MessengerChatType@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@std@@@std@@@2@AEBH@Z 0x141a20740 ; unique
// MS2-PIN: ?vfunc_2@?$DelegateImpl@U?$pair@PEAVUIMessenger@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z 0x141a20900 ; unique
// MS2-PIN: ?vfunc_2@?$DelegateImpl@U?$pair@PEAVUIMessenger@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEAAXPEAVNotifyObject@@@Z 0x141a20930 ; unique
// MS2-PIN: ?Invoke@?$DelegateImpl@U?$pair@PEAVUIMessenger@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEAA_NHAEBVCMsgBoxData@@@Z 0x141a20960 ; unique
// MS2-PIN: ??$Call@VUIMessenger@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@?$DelegateImpl@U?$pair@PEAVUIMessenger@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@CAXAEAU?$pair@PEAVUIMessenger@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@AEBUParams@FunctionHandler@GFx@Scaleform@@@Z 0x141a209a0 ; prop
// MS2-PIN: ??$Call@VUIMessenger@@P81@EAAXPEAVNotifyObject@@@Z@?$DelegateImpl@U?$pair@PEAVUIMessenger@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@CAXAEAU?$pair@PEAVUIMessenger@@P81@EAAXPEAVNotifyObject@@@Z@std@@PEAVNotifyObject@@@Z 0x141a209e0 ; prop
// MS2-PIN: ??$Call@VUIMessenger@@P81@EAA_NHAEBVCMsgBoxData@@@Z@?$DelegateImpl@U?$pair@PEAVUIMessenger@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@CA_NAEAU?$pair@PEAVUIMessenger@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@HAEBVCMsgBoxData@@@Z 0x141a20a20 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVUIMessenger@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x141a20a60 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVUIMessenger@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x141a20ac0 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVUIMessenger@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x141a20b20 ; unique
// MS2-PIN: ?lower_bound@?$_Tree@V?$_Tmap_traits@HW4Unk_MessengerChatType@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@std@@@std@@@2@AEBH@Z 0x141a20b80 ; prop
// MS2-PIN: ?max_size@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@PEAX@std@@@std@@@std@@SA_KAEBV?$allocator@U?$_Tree_node@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@PEAX@std@@@2@@Z 0x141a20c40 ; unique
// MS2-PIN: ?max_size@?$_Default_allocator_traits@V?$allocator@W4Unk_MessengerChatType@@@std@@@std@@SA_KAEBV?$allocator@W4Unk_MessengerChatType@@@2@@Z 0x141a20c70 ; unique
// MS2-PIN: ?max_size@?$_Tree@V?$_Tmap_traits@HW4Unk_MessengerChatType@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@3@$0A@@std@@@std@@QEBA_KXZ 0x141a20c80 ; prop
// MS2-PIN: ?max_size@?$vector@W4Unk_MessengerChatType@@V?$allocator@W4Unk_MessengerChatType@@@std@@@std@@QEBA_KXZ 0x141a20d10 ; unique
// MS2-PIN: ?pointer_to@?$pointer_traits@PEAU?$pair@$$CBHW4Unk_MessengerChatType@@@std@@@std@@SAPEAU?$pair@$$CBHW4Unk_MessengerChatType@@@2@AEAU32@@Z 0x141a20d60 ; prop
// MS2-PIN: ?push_back@?$vector@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V?$MS2Ptr@UTDebugCommand@@@@@std@@V?$allocator@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V?$MS2Ptr@UTDebugCommand@@@@@std@@@2@@std@@QEAAX$$QEAU?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V?$MS2Ptr@UTDebugCommand@@@@@2@@Z 0x141a20d80 ; unique
// MS2-PIN: ?push_back@?$vector@W4Unk_MessengerChatType@@V?$allocator@W4Unk_MessengerChatType@@@std@@@std@@QEAAX$$QEAW4Unk_MessengerChatType@@@Z 0x141a20db0 ; unique
// MS2-PIN: ?size@?$vector@W4Unk_MessengerChatType@@V?$allocator@W4Unk_MessengerChatType@@@std@@@std@@QEBA_KXZ 0x141a20e30 ; prop
// MS2-PIN: ??$?0$$V@?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CB_JV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_JV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@std@@@std@@@2@$00@std@@QEAA@U_Zero_then_variadic_args_t@1@@Z 0x141a27df0 ; prop
// MS2-PIN: ??$?0$$V@?$_Compressed_pair@V?$allocator@U?$_Tree_node@HPEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@H@std@@@2@$00@std@@QEAA@U_Zero_then_variadic_args_t@1@@Z 0x141a27e20 ; prop
// MS2-PIN: ??$?0AEAV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@H@std@@@std@@@std@@AEAV01@$0A@@?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@H@std@@@std@@@std@@V12@@std@@QEAA@AEAV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@H@std@@@std@@@1@0@Z 0x141a27e80 ; unique
// MS2-PIN: ??$?0AEAV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@H@std@@@std@@@std@@_N$0A@@?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@H@std@@@std@@@std@@_N@std@@QEAA@AEAV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@H@std@@@std@@@1@$$QEA_N@Z 0x141a27ed0 ; prop
// MS2-PIN: ??$?0AEBU?$less@H@std@@U_Zero_then_variadic_args_t@1@@?$_Compressed_pair@U?$less@H@std@@V?$_Compressed_pair@V?$allocator@U?$_Tree_node@HPEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@H@std@@@2@$00@2@$00@std@@QEAA@U_One_then_variadic_args_t@1@AEBU?$less@H@1@$$QEAU_Zero_then_variadic_args_t@1@@Z 0x141a27fc0 ; prop
// MS2-PIN: ??$?0AEBU?$less@_J@std@@U_Zero_then_variadic_args_t@1@@?$_Compressed_pair@U?$less@_J@std@@V?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CB_JV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_JV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@std@@@std@@@2@$00@2@$00@std@@QEAA@U_One_then_variadic_args_t@1@AEBU?$less@_J@1@$$QEAU_Zero_then_variadic_args_t@1@@Z 0x141a28010 ; unique
// MS2-PIN: ??$?0V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@H@std@@@std@@@std@@_N$0A@@?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@H@std@@@std@@@std@@_N@std@@QEAA@$$QEAV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@H@std@@@std@@@1@$$QEA_N@Z 0x141a28150 ; prop
// MS2-PIN: ??$?8PEAVUIMessengerBrowser@@P80@EAAXAEAVCInPacket@@@Z@std@@YA_NAEBU?$pair@PEAVUIMessengerBrowser@@P81@EAAXAEAVCInPacket@@@Z@0@0@Z 0x141a28290 ; prop
// MS2-PIN: ??$StringFormat@IHI@@YA?AV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@PEB_WAEBIAEBH1@Z 0x141a28a40 ; unique
// MS2-PIN: ??$FUN_14028dfa0@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V12@HIIIV12@@@YA?AV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V01@AEBV01@1AEBHAEBI331@Z 0x141a28dc0 ; unique
// MS2-PIN: ??$_Buy_if_not_node@AEBH@?$_Tree@V?$_Tset_traits@HU?$less@H@std@@V?$allocator@H@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@HPEAX@1@U_Not_a_node_tag@1@AEBH@Z 0x141a29280 ; prop
// MS2-PIN: ??$_Buynode@AEBH@?$_Tree_comp_alloc@V?$_Tset_traits@HU?$less@H@std@@V?$allocator@H@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@HPEAX@1@AEBH@Z 0x141a292b0 ; prop
// MS2-PIN: ??$_Distance1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@H@std@@@std@@@std@@@std@@YA_JV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@H@std@@@std@@@0@0Uinput_iterator_tag@0@@Z 0x141a294b0 ; unique
// MS2-PIN: ??$_Eqrange@H@?$_Tree@V?$_Tset_traits@HU?$less@H@std@@V?$allocator@H@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@H@std@@@std@@@std@@V12@@1@AEBH@Z 0x141a29510 ; unique
// MS2-PIN: ??$_Eqrange@H@?$_Tree@V?$_Tset_traits@HU?$less@H@std@@V?$allocator@H@2@$0A@@std@@@std@@IEBA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@H@std@@@std@@@std@@V12@@1@AEBH@Z 0x141a295a0 ; unique
// MS2-PIN: ??$_Freenode0@V?$allocator@U?$_Tree_node@HPEAX@std@@@std@@@?$_Tree_node@HPEAX@std@@SAXAEAV?$allocator@U?$_Tree_node@HPEAX@std@@@1@PEAU01@@Z 0x141a29870 ; prop
// MS2-PIN: ??$_Insert_at@AEBHU_Not_a_node_tag@std@@@?$_Tree@V?$_Tset_traits@HU?$less@H@std@@V?$allocator@H@2@$0A@@std@@@std@@IEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@H@std@@@std@@@1@_NPEAU?$_Tree_node@HPEAX@1@AEBHU_Not_a_node_tag@1@@Z 0x141a29ce0 ; prop
// MS2-PIN: ??$_Insert_nohint@AEBHU_Not_a_node_tag@std@@@?$_Tree@V?$_Tset_traits@HU?$less@H@std@@V?$allocator@H@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@H@std@@@std@@@std@@_N@1@_NAEBHU_Not_a_node_tag@1@@Z 0x141a2a450 ; prop
// MS2-PIN: ??$_Lbound@H@?$_Tree@V?$_Tset_traits@HU?$less@H@std@@V?$allocator@H@2@$0A@@std@@@std@@IEBAPEAU?$_Tree_node@HPEAX@1@AEBH@Z 0x141a2a870 ; prop
// MS2-PIN: ??$addressof@$$CBV?$_Tree_val@U?$_Tree_simple_types@H@std@@@std@@@std@@YAPEBV?$_Tree_val@U?$_Tree_simple_types@H@std@@@0@AEBV10@@Z 0x141a2ac30 ; prop
// MS2-PIN: ??$addressof@PEAU?$_Tree_node@HPEAX@std@@@std@@YAPEAPEAU?$_Tree_node@HPEAX@0@AEAPEAU10@@Z 0x141a2ac50 ; prop
// MS2-PIN: ??$addressof@V?$_Tree_val@U?$_Tree_simple_types@H@std@@@std@@@std@@YAPEAV?$_Tree_val@U?$_Tree_simple_types@H@std@@@0@AEAV10@@Z 0x141a2aca0 ; prop
// MS2-PIN: ??$addressof@H@std@@YAPEAHAEAH@Z 0x141a2acb0 ; prop
// MS2-PIN: ??$construct@PEAU?$_Tree_node@HPEAX@std@@AEAPEAU12@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@HPEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@HPEAX@std@@@1@QEAPEAU?$_Tree_node@HPEAX@1@AEAPEAU31@@Z 0x141a2ad10 ; prop
// MS2-PIN: ??$construct@HAEBH@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@HPEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@HPEAX@std@@@1@QEAHAEBH@Z 0x141a2ae00 ; prop
// MS2-PIN: ??$destroy@PEAU?$_Tree_node@HPEAX@std@@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@HPEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@HPEAX@std@@@1@QEAPEAU?$_Tree_node@HPEAX@1@@Z 0x141a2ae50 ; prop
// MS2-PIN: ??$destroy@H@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@HPEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@HPEAX@std@@@1@QEAH@Z 0x141a2aeb0 ; prop
// MS2-PIN: ??$distance@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@H@std@@@std@@@std@@@std@@YA_JV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@H@std@@@std@@@0@0@Z 0x141a2aec0 ; prop
// MS2-PIN: ??$forward@AEAPEAU?$_Tree_node@HPEAX@std@@@std@@YAAEAPEAU?$_Tree_node@HPEAX@0@AEAPEAU10@@Z 0x141a2b000 ; prop
// MS2-PIN: ??$forward@AEAV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@H@std@@@std@@@std@@@std@@YAAEAV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@H@std@@@std@@@0@AEAV10@@Z 0x141a2b030 ; prop
// MS2-PIN: ??$forward@AEBU?$less@H@std@@@std@@YAAEBU?$less@H@0@AEBU10@@Z 0x141a2b070 ; prop
// MS2-PIN: ??$forward@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@H@std@@@std@@@std@@@std@@YA$$QEAV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@H@std@@@std@@@0@AEAV10@@Z 0x141a2b0a0 ; prop
// MS2-PIN: ??$insert@$0A@$0A@@?$_Tree@V?$_Tset_traits@HU?$less@H@std@@V?$allocator@H@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@H@std@@@std@@@std@@_N@1@AEBH@Z 0x141a2b0c0 ; unique
// MS2-PIN: ??0?$DelegateImpl@U?$pair@PEAVUIMessengerBrowser@@P81@EAAXAEAVCInPacket@@@Z@std@@@?$Delegate@$$A6AXAEAVCInPacket@@@Z@@QEAA@AEBV01@@Z 0x141a2b2f0 ; prop
// MS2-PIN: ??0?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@UUnk_MsgHistory@@@std@@@std@@@std@@QEAA@$$QEAV01@@Z 0x141a2b3c0 ; unique
// MS2-PIN: ??0?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@UUnk_MsgHistory@@@std@@@std@@@std@@QEAA@AEBV01@@Z 0x141a2b400 ; unique
// MS2-PIN: ??0?$_Tree@V?$_Tset_traits@HU?$less@H@std@@V?$allocator@H@2@$0A@@std@@@std@@QEAA@AEBU?$less@H@1@@Z 0x141a2b5a0 ; prop
// MS2-PIN: ??0?$_Tree_comp_alloc@V?$_Tset_traits@HU?$less@H@std@@V?$allocator@H@2@$0A@@std@@@std@@QEAA@AEBU?$less@H@1@@Z 0x141a2b610 ; prop
// MS2-PIN: ??0?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@H@std@@@std@@@std@@QEAA@PEAU?$_Tree_node@HPEAX@1@PEBV?$_Tree_val@U?$_Tree_simple_types@H@std@@@1@@Z 0x141a2b690 ; prop
// MS2-PIN: ??0?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@H@std@@@std@@U_Iterator_base0@2@@std@@QEAA@PEAU?$_Tree_node@HPEAX@1@PEBV?$_Tree_val@U?$_Tree_simple_types@H@std@@@1@@Z 0x141a2b750 ; prop
// MS2-PIN: ??0?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_JV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@std@@@std@@@std@@QEAA@XZ 0x141a2b790 ; prop
// MS2-PIN: ??0?$_Tree_val@U?$_Tree_simple_types@H@std@@@std@@QEAA@XZ 0x141a2b7c0 ; prop
// MS2-PIN: ??0?$allocator@U?$_Tree_node@U?$pair@$$CB_JV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@std@@PEAX@std@@@std@@QEAA@XZ 0x141a2b7f0 ; prop
// MS2-PIN: ??0?$allocator@U?$_Tree_node@HPEAX@std@@@std@@QEAA@XZ 0x141a2b800 ; prop
// MS2-PIN: ??0?$set@HU?$less@H@std@@V?$allocator@H@2@@std@@QEAA@XZ 0x141a2b8d0 ; unique
// MS2-PIN: ??0Unk_1407a5330@@QEAA@XZ 0x141a2b960 ; unique
// MS2-PIN: ??1?$_Tree@V?$_Tset_traits@HU?$less@H@std@@V?$allocator@H@2@$0A@@std@@@std@@QEAA@XZ 0x141a2bd10 ; prop
// MS2-PIN: ??1?$_Tree_comp_alloc@V?$_Tset_traits@HU?$less@H@std@@V?$allocator@H@2@$0A@@std@@@std@@QEAA@XZ 0x141a2bd70 ; prop
// MS2-PIN: ??1?$set@HU?$less@H@std@@V?$allocator@H@2@@std@@QEAA@XZ 0x141a2be50 ; unique
// MS2-PIN: ??8?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@H@std@@@std@@@std@@QEBA_NAEBV01@@Z 0x141a2bfb0 ; prop
// MS2-PIN: ??9?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@H@std@@@std@@@std@@QEBA_NAEBV01@@Z 0x141a2c070 ; unique
// MS2-PIN: ??E?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@H@std@@@std@@@std@@QEAA?AV01@H@Z 0x141a2c3b0 ; prop
// MS2-PIN: ??E?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@H@std@@@std@@@std@@QEAAAEAV01@XZ 0x141a2c400 ; prop
// MS2-PIN: ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@H@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ 0x141a2c4b0 ; prop
// MS2-PIN: ??F?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@H@std@@@std@@@std@@QEAAAEAV01@XZ 0x141a2c630 ; prop
// MS2-PIN: ??F?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@H@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ 0x141a2c740 ; prop
// MS2-PIN: ??R?$less@H@std@@QEBA_NAEBH0@Z 0x141a2c810 ; unique
// MS2-PIN: ??_GUIMessengerBrowser@@UEAAPEAXI@Z 0x141a2c970 ; unique
// MS2-PIN: ?IsEmpty@?$CAtlArray@PEAVUIMessenger@@V?$CElementTraits@PEAVUIMessenger@@@ATL@@@ATL@@QEBA_NXZ 0x141a2d0e0 ; unique
// MS2-PIN: ?RemoveHead@?$CAtlList@VReportLog@MessengerData@@V?$CElementTraits@VReportLog@MessengerData@@@ATL@@@ATL@@QEAA?AVReportLog@MessengerData@@XZ 0x141a2d4f0 ; unique
// MS2-PIN: ?RemoveHead@?$CAtlList@VTalkLog@MessengerData@@V?$CElementTraits@VTalkLog@MessengerData@@@ATL@@@ATL@@QEAA?AVTalkLog@MessengerData@@XZ 0x141a2d610 ; unique
// MS2-PIN: ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tset_traits@HU?$less@H@std@@V?$allocator@H@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@HPEAX@2@XZ 0x141a2da30 ; prop
// MS2-PIN: ?_Buynode0@?$_Tree_comp_alloc@V?$_Tset_traits@HU?$less@H@std@@V?$allocator@H@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@HPEAX@2@XZ 0x141a2dbd0 ; prop
// MS2-PIN: ?_Compare@?$_Tree@V?$_Tset_traits@HU?$less@H@std@@V?$allocator@H@2@$0A@@std@@@std@@IEBA_NAEBH0@Z 0x141a2dcf0 ; prop
// MS2-PIN: ?_Construct@?$_Tree_comp_alloc@V?$_Tset_traits@HU?$less@H@std@@V?$allocator@H@2@$0A@@std@@@std@@QEAAXXZ 0x141a2dd70 ; prop
// MS2-PIN: ?_Destroy_if_node@?$_Tree@V?$_Tset_traits@HU?$less@H@std@@V?$allocator@H@2@$0A@@std@@@std@@IEAAXU_Not_a_node_tag@2@@Z 0x141a2ddf0 ; prop
// MS2-PIN: ?_Erase@?$_Tree@V?$_Tset_traits@HU?$less@H@std@@V?$allocator@H@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@HPEAX@2@@Z 0x141a2dea0 ; prop
// MS2-PIN: ?_Extract@?$_Tree_val@U?$_Tree_simple_types@H@std@@@std@@QEAAPEAU?$_Tree_node@HPEAX@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@H@std@@@std@@@2@@Z 0x141a2e4f0 ; prop
// MS2-PIN: ?_Freeheadnode@?$_Tree_comp_alloc@V?$_Tset_traits@HU?$less@H@std@@V?$allocator@H@2@$0A@@std@@@std@@QEAAXPEAU?$_Tree_node@HPEAX@2@@Z 0x141a2eb40 ; prop
// MS2-PIN: ?_Freenode0@?$_Tree_comp_alloc@V?$_Tset_traits@HU?$less@H@std@@V?$allocator@H@2@$0A@@std@@@std@@QEAAXPEAU?$_Tree_node@HPEAX@2@@Z 0x141a2eba0 ; prop
// MS2-PIN: ?_Get_data@?$_Tree_comp_alloc@V?$_Tset_traits@HU?$less@H@std@@V?$allocator@H@2@$0A@@std@@@std@@QEAAAEAV?$_Tree_val@U?$_Tree_simple_types@H@std@@@2@XZ 0x141a2ec50 ; prop
// MS2-PIN: ?_Get_data@?$_Tree_comp_alloc@V?$_Tset_traits@HU?$less@H@std@@V?$allocator@H@2@$0A@@std@@@std@@QEBAAEBV?$_Tree_val@U?$_Tree_simple_types@H@std@@@2@XZ 0x141a2ec80 ; prop
// MS2-PIN: ?_Get_first@?$_Compressed_pair@U?$less@H@std@@V?$_Compressed_pair@V?$allocator@U?$_Tree_node@HPEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@H@std@@@2@$00@2@$00@std@@QEAAAEAU?$less@H@2@XZ 0x141a2ecb0 ; prop
// MS2-PIN: ?_Get_first@?$_Compressed_pair@U?$less@H@std@@V?$_Compressed_pair@V?$allocator@U?$_Tree_node@HPEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@H@std@@@2@$00@2@$00@std@@QEBAAEBU?$less@H@2@XZ 0x141a2ecc0 ; prop
// MS2-PIN: ?_Get_first@?$_Compressed_pair@V?$allocator@U?$_Tree_node@HPEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@H@std@@@2@$00@std@@QEAAAEAV?$allocator@U?$_Tree_node@HPEAX@std@@@2@XZ 0x141a2ed10 ; prop
// MS2-PIN: ?_Get_first@?$_Compressed_pair@V?$allocator@U?$_Tree_node@HPEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@H@std@@@2@$00@std@@QEBAAEBV?$allocator@U?$_Tree_node@HPEAX@std@@@2@XZ 0x141a2ed20 ; prop
// MS2-PIN: ?_Get_second@?$_Compressed_pair@U?$less@H@std@@V?$_Compressed_pair@V?$allocator@U?$_Tree_node@HPEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@H@std@@@2@$00@2@$00@std@@QEAAAEAV?$_Compressed_pair@V?$allocator@U?$_Tree_node@HPEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@H@std@@@2@$00@2@XZ 0x141a2ed50 ; prop
// MS2-PIN: ?_Get_second@?$_Compressed_pair@U?$less@H@std@@V?$_Compressed_pair@V?$allocator@U?$_Tree_node@HPEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@H@std@@@2@$00@2@$00@std@@QEBAAEBV?$_Compressed_pair@V?$allocator@U?$_Tree_node@HPEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@H@std@@@2@$00@2@XZ 0x141a2ed60 ; prop
// MS2-PIN: ?_Get_second@?$_Compressed_pair@V?$allocator@U?$_Tree_node@HPEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@H@std@@@2@$00@std@@QEAAAEAV?$_Tree_val@U?$_Tree_simple_types@H@std@@@2@XZ 0x141a2edb0 ; prop
// MS2-PIN: ?_Get_second@?$_Compressed_pair@V?$allocator@U?$_Tree_node@HPEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@H@std@@@2@$00@std@@QEBAAEBV?$_Tree_val@U?$_Tree_simple_types@H@std@@@2@XZ 0x141a2edc0 ; prop
// MS2-PIN: ?_Getal@?$_Tree_comp_alloc@V?$_Tset_traits@HU?$less@H@std@@V?$allocator@H@2@$0A@@std@@@std@@QEAAAEAV?$allocator@U?$_Tree_node@HPEAX@std@@@2@XZ 0x141a2ee80 ; prop
// MS2-PIN: ?_Getal@?$_Tree_comp_alloc@V?$_Tset_traits@HU?$less@H@std@@V?$allocator@H@2@$0A@@std@@@std@@QEBAAEBV?$allocator@U?$_Tree_node@HPEAX@std@@@2@XZ 0x141a2eeb0 ; prop
// MS2-PIN: ?_Getcomp@?$_Tree_comp_alloc@V?$_Tset_traits@HU?$less@H@std@@V?$allocator@H@2@$0A@@std@@@std@@QEAAAEAU?$less@H@2@XZ 0x141a2ef80 ; prop
// MS2-PIN: ?_Getcomp@?$_Tree_comp_alloc@V?$_Tset_traits@HU?$less@H@std@@V?$allocator@H@2@$0A@@std@@@std@@QEBAAEBU?$less@H@2@XZ 0x141a2efa0 ; prop
// MS2-PIN: ?_Key@?$_Tree@V?$_Tset_traits@HU?$less@H@std@@V?$allocator@H@2@$0A@@std@@@std@@IEBAAEBHPEAU?$_Tree_node@HPEAX@2@@Z 0x141a2f3f0 ; prop
// MS2-PIN: ?_Kfn@?$_Tree@V?$_Tset_traits@HU?$less@H@std@@V?$allocator@H@2@$0A@@std@@@std@@IEBAAEBHAEBH@Z 0x141a2f440 ; prop
// MS2-PIN: ?_Kfn@?$_Tset_traits@HU?$less@H@std@@V?$allocator@H@2@$0A@@std@@SAAEBHAEBH@Z 0x141a2f460 ; prop
// MS2-PIN: ?_Lmost@?$_Tree_val@U?$_Tree_simple_types@H@std@@@std@@QEBAAEAPEAU?$_Tree_node@HPEAX@2@XZ 0x141a2f480 ; prop
// MS2-PIN: ?_Lrotate@?$_Tree_val@U?$_Tree_simple_types@H@std@@@std@@QEAAXPEAU?$_Tree_node@HPEAX@2@@Z 0x141a2f570 ; prop
// MS2-PIN: ?_Max@?$_Tree_val@U?$_Tree_simple_types@H@std@@@std@@SAPEAU?$_Tree_node@HPEAX@2@PEAU32@@Z 0x141a2f6c0 ; prop
// MS2-PIN: ?_Min@?$_Tree_val@U?$_Tree_simple_types@H@std@@@std@@SAPEAU?$_Tree_node@HPEAX@2@PEAU32@@Z 0x141a2f720 ; prop
// MS2-PIN: ?_Rmost@?$_Tree_val@U?$_Tree_simple_types@H@std@@@std@@QEBAAEAPEAU?$_Tree_node@HPEAX@2@XZ 0x141a2f7d0 ; prop
// MS2-PIN: ?_Root@?$_Tree_val@U?$_Tree_simple_types@H@std@@@std@@QEBAAEAPEAU?$_Tree_node@HPEAX@2@XZ 0x141a2f810 ; prop
// MS2-PIN: ?_Rrotate@?$_Tree_val@U?$_Tree_simple_types@H@std@@@std@@QEAAXPEAU?$_Tree_node@HPEAX@2@@Z 0x141a2f910 ; prop
// MS2-PIN: ?_Tidy@?$_Tree@V?$_Tset_traits@HU?$less@H@std@@V?$allocator@H@2@$0A@@std@@@std@@IEAAXXZ 0x141a2fa50 ; prop
// MS2-PIN: ?allocate@?$allocator@U?$_List_node@V?$MS2Ptr@VChatEmoticonData@@@@PEAX@std@@@std@@QEAAPEAU?$_List_node@V?$MS2Ptr@VChatEmoticonData@@@@PEAX@2@_K@Z 0x141a2fc70 ; prop
// MS2-PIN: ?begin@?$_Tree@V?$_Tset_traits@HU?$less@H@std@@V?$allocator@H@2@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@H@std@@@std@@@2@XZ 0x141a2fd80 ; prop
// MS2-PIN: ?clear@?$_Tree@V?$_Tset_traits@HU?$less@H@std@@V?$allocator@H@2@$0A@@std@@@std@@QEAAXXZ 0x141a2fef0 ; unique
// MS2-PIN: ?GetTypeName@?$DelegateImpl@U?$pair@PEAVUIMessengerBrowser@@P81@EAAXAEAVCInPacket@@@Z@std@@@?$Delegate@$$A6AXAEAVCInPacket@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x141a2ffc0 ; unique
// MS2-PIN: ?deallocate@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@HPEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@HPEAX@std@@@2@QEAU?$_Tree_node@HPEAX@2@_K@Z 0x141a30050 ; prop
// MS2-PIN: ?end@?$_Tree@V?$_Tset_traits@HU?$less@H@std@@V?$allocator@H@2@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@H@std@@@std@@@2@XZ 0x141a301e0 ; unique
// MS2-PIN: ?equal_range@?$_Tree@V?$_Tset_traits@HU?$less@H@std@@V?$allocator@H@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@H@std@@@std@@@std@@V12@@2@AEBH@Z 0x141a30240 ; unique
// MS2-PIN: ?erase@?$_Tree@V?$_Tset_traits@HU?$less@H@std@@V?$allocator@H@2@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@H@std@@@std@@@2@V32@0@Z 0x141a30420 ; prop
// MS2-PIN: ?erase@?$_Tree@V?$_Tset_traits@HU?$less@H@std@@V?$allocator@H@2@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@H@std@@@std@@@2@V32@@Z 0x141a30510 ; prop
// MS2-PIN: ?erase@?$_Tree@V?$_Tset_traits@HU?$less@H@std@@V?$allocator@H@2@$0A@@std@@@std@@QEAA_KAEBH@Z 0x141a305c0 ; unique
// MS2-PIN: ?find@?$_Tree@V?$_Tset_traits@HU?$less@H@std@@V?$allocator@H@2@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@H@std@@@std@@@2@AEBH@Z 0x141a30620 ; unique
// MS2-PIN: ?vfunc_2@?$DelegateImpl@U?$pair@PEAVUIMessengerBrowser@@P81@EAAXAEAVCInPacket@@@Z@std@@@?$Delegate@$$A6AXAEAVCInPacket@@@Z@@UEAAXAEAVCInPacket@@@Z 0x141a30700 ; unique
// MS2-PIN: ??$Call@VUIMessengerBrowser@@P81@EAAXAEAVCInPacket@@@Z@?$DelegateImpl@U?$pair@PEAVUIMessengerBrowser@@P81@EAAXAEAVCInPacket@@@Z@std@@@?$Delegate@$$A6AXAEAVCInPacket@@@Z@@CAXAEAU?$pair@PEAVUIMessengerBrowser@@P81@EAAXAEAVCInPacket@@@Z@std@@AEAVCInPacket@@@Z 0x141a30730 ; prop
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVUIMessengerBrowser@@P81@EAAXAEAVCInPacket@@@Z@std@@@?$Delegate@$$A6AXAEAVCInPacket@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x141a30770 ; unique
// MS2-PIN: ?lower_bound@?$_Tree@V?$_Tset_traits@HU?$less@H@std@@V?$allocator@H@2@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@H@std@@@std@@@2@AEBH@Z 0x141a30830 ; prop
// MS2-PIN: ?max_size@?$_Tree@V?$_Tset_traits@HU?$less@H@std@@V?$allocator@H@2@$0A@@std@@@std@@QEBA_KXZ 0x141a308e0 ; prop
// MS2-PIN: ?size@?$_Tree@V?$_Tset_traits@HU?$less@H@std@@V?$allocator@H@2@$0A@@std@@@std@@QEBA_KXZ 0x141a30dd0 ; unique
// MS2-PINS-END tplpin
// MS2-GUESS-LOOKALIKES
// MS2-PIN: ??1CAtlStringMgr@ATL@@UEAA@XZ 0x141a23c10
//
// Two original TUs: the window (0x141a08af0-0x141a20f80, members up to 0x141a17e20, then its container glue) and the
// browser (0x141a20f90-), each with its own COMDAT copies of the glue.
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uimessenger.cpp"
#include "ms2/placeholder/ms2stdafx.h"

#include "uimessenger.h"

#include <list>
#include <set>
#include <utility>
#include <vector>

#include "ms2/ms2format.h"
#include "ms2/placeholder/wcformat.h"
#include "ms2/placeholder/blockformat.h"
#include "ms2/client/ms2/chatemoticoncli.h"
#include "ms2/client/ms2/inventory.h"
#include "ms2/client/ms2/messengerdata.h"
#include "ms2/client/ms2/mypc.h"
#include "ms2/client/ms2/partymanager.h"
#include "ms2/client/ms2/dungeonrecordcli.h"
#include "ms2/client/ms2/uicashshopdialog.h"
#include "ms2/client/ms2/uidungeonroomdialog.h"
#include "ms2/commonfiles/dungeonroom.h"
#include "ms2/placeholder/cashshopref.h"
#include "ms2/placeholder/iclientplatform.h"
#include "ms2/placeholder/uiswfentitymanager.h"
#include "ms2/placeholder/chomeprivilege.h"
#include "ms2/placeholder/tusercommandinfo.h"
#include "ms2/client/ms2/uichatemoticondialog.h"
#include "ms2/client/ms2/uimessageboxdata.h"
#include "ms2/commonfiles/chatemoticontable.h"
#include "ms2/client/ms2/usercommandcli.h"
#include "ms2/placeholder/asobj.h"
#include "ms2/commonfiles/commonstringtable.h"
#include "ms2/commonfiles/dynamicactiondata.h"
#include "ms2/placeholder/cgameoption.h"
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/notifygameeventchanged.h"
#include "ms2/placeholder/asbuttonbar.h"
#include "ms2/placeholder/asdisplayobject.h"
#include "ms2/placeholder/astextarea.h"
#include "ms2/placeholder/astextfield.h"
#include "ms2/placeholder/astextinput.h"
#include "ms2/placeholder/asuicomponent.h"
#include "ms2/placeholder/ccachedata.h"
#include "ms2/placeholder/clientconstants.h"
#include "ms2/placeholder/cmypckeyinputcontroller.h"
#include "ms2/placeholder/delegate.h"
#include "ms2/placeholder/tixmldocument.h"
#include "ms2/placeholder/unk_1402a9d70.h"
#include "ms2/placeholder/cinpacket.h"
#include "ms2/placeholder/mstime.h"
#include "ms2/placeholder/wcformat.h"
#include "ms2/commonfiles/logstring.h"
#include "ms2/client/ms2/uiwhispernotifydialog.h"
#include "ms2/client/ms2/pcbase.h"
#include "ms2/client/ms2/guildmanager.h"

#ifdef MS2_GMS2
// In place in SendChat: the unit sees the class with its counted base. The header below already uses the pointer.
class CClubCli;
template <> __forceinline void MS2Ptr<CClubCli>::Release()
{
    if (m_p)
    {
        ReleaseImpl(0);
        m_p = 0;
    }
}
template <> __forceinline MS2Ptr<CClubCli>::~MS2Ptr() { Release(); }
#endif  // MS2_GMS2
#include "ms2/client/ms2/clubcli.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/commandchat.h"
#include "ms2/placeholder/astooltip.h"
#include "ms2/placeholder/uipopupmenu.h"
#include "ms2/client/ms2/itempreview.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/placeholder/blindmanager.h"
#include "ms2/client/ms2/buddymanager.h"
#include "ms2/commonfiles/dynamicbanwordmanager.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/placeholder/clientlogmanager.h"
#include "ms2/placeholder/creservedwordtable.h"
#include "ms2/placeholder/uitalkmanager.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/placeholder/notifysystem.h"
#include "ms2/placeholder/gfxmanager.h"
#include "ms2/client/ms2/uiservice.h"
#include "ms2/commonfiles/filesystem.h"
#include "ms2/placeholder/cinputkeyhandler.h"
#include "ms2/placeholder/cmycharacter.h"
#include "ms2/commonfiles/itemdatatable.h"
#include "ms2/client/ms2/worldservice.h"

#ifdef MS2_GMS2
#include "ms2/client/ms2/fielddatacli.h"
#endif  // MS2_GMS2
#include "ms2/placeholder/weddingmanager.h"
#include "ms2/placeholder/formatstringid.h"
#include "ms2/placeholder/packethandlermanager.h"
#include <direct.h>

#ifdef MS2_GMS2
#include "ms2/client/ms2/windowservice.h"
void* FUN_140aadf80();                                              // the window service
#endif  // MS2_GMS2

template <> MS2Ptr<ASTextInput> UISwfEntity::GetChild<ASTextInput>(const CString& strName);   // 0x140e35bd0, owned by uiinventorydialog

template <> MS2Ptr<ASButtonBar> UISwfEntity::GetChild<ASButtonBar>(const CString& strName);   // 0x140c02870, owned by uiinventorydialog
// The exe links _mkdir statically (0x1420b1a80): redeclare it without dllimport
#if defined(__clang__)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winconsistent-dllimport"
#else
#pragma warning(push)
#pragma warning(disable : 4273)  // inconsistent dll linkage: intended
#endif
extern "C" int __cdecl _mkdir(const char* _Path);
#if defined(__clang__)
#pragma clang diagnostic pop
#else
#pragma warning(pop)
#endif
int XmlGetAttr(class TiXmlElement*, char const*, CStringW&);   // C3: was FUN_140873420

// (FUN_141a1cae0 was the folded getter; the caller uses TUserCommandInfo::GetChatType, pinned at the end)

using namespace MessengerData;

// ---- statics of the window TU (.text$di, in init order) ----
static MS2Ptr<CCacheData> s_spDebugCommandCache = 0;               // 0x143af3f70 DebugChatCommand.xml
// The debug commands keyed by their lower-case name and search tags (one entry per key).
static std::vector<std::pair<CStringW, MS2Ptr<TDebugCommand> > > s_debugCommands;   // 0x143af3f80
static CString s_strColor = "color";                               // 0x143af3fb0
static CString s_strFrame = "frame";                               // 0x143af3f98
static CString s_strIconPath = "iconPath";                         // 0x143af3fa0
static CString s_strLabel = "label";                               // 0x143af3fa8
static CString s_strOriginPrice = "originPrice";                   // 0x143af3fc0
static CString s_strPrice = "price";                               // 0x143af3fb8
static CString s_strMarketSortNames[] = {"None", "Buy", "PriceLow", "PriceHigh", "Create", "ChartOrder", "BuyTotal",
                                         "EnumEnd"};               // 0x143af3f30
static CString s_strSortTypeNames[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static CString s_strSkill = "skill";
static CString s_strStun = "stun";
static Unk_1402a9d70 s_unkTab(17, 0.75f, 0.25f, 2.25f, 10);
static UICommon::CMyPCKeyInputController s_keyInputController;     // 0x143af3ee0
static CString s_strJobCode = "jobCode";                           // 0x143af3f28
static CString s_strSortValue = "sortValue";                       // 0x143af3ed8
static CString s_strTabIndex = "tabIndex";                         // 0x143af3e88

#ifdef MS2_GMS2
#include "ms2/placeholder/marketslotstatics_gms2.h"   // the eight slot names behind them
#endif  // MS2_GMS2

// ---- unit-local views of exe types ----

// The movie root of every dialog is an ASDialog.
class ASDialog : public ASUIComponent
{
public:
};

// "m_subject": the chat type drop-down.
#ifndef MS2_GMS2
class ASDropdownMenu : public ASUIComponent
{
public:
    unsigned GetMenuRowCount();                                       // the entry count
    void SetSelectedIndex(int nIndex);                                 // select an entry
    int GetSelectedIndex();                                            // the selected entry
    void SetMenuRowCount(unsigned nRows);                           // the number of visible rows
    unsigned GetItemCount();                                       // the item count
    void ClearItems();                                           // remove every entry
    void AddItemRow(const ASObj& item);                          // add an item
};
#else   // MS2_GMS2
#include "ms2/placeholder/asdropdownmenu.h"
#endif  // !MS2_GMS2

// The messenger settings element (messengerdata.cpp's view): children by name.
class Unk_MdXml
{
public:
};

// The key state.
class Unk_MsgKeys : public CInputKeyHandler
{
public:
};
void* FUN_14025e7c0();   // C3: was FUN_14025e7c0

// The own field state.
class Unk_MsgField : public CUIService
{
public:
    void FUN_141adc530(int nUiId);                                  // opens a UI
};

// The notify manager.
class Unk_SingletonObj* FUN_140939a10();   // C3: was FUN_140939a10

// The data file loader.
class Unk_MsgFiles : public CFileSystem { };

CString GetXmlDebugPath(const CString& strFile);                      // the data path of a file
CString FUN_14016a600(const wchar_t* psz, int n);                   // wide -> narrow
CString GetCharacterFolder();                                            // the UI settings directory
CString JoinPath(const CString& strRoot, const CString& strFile);   // path join
class TiXmlNode   // C3: member view for the former free stand-ins
{
public:
    void Clear();
    class TiXmlNode* LinkEndChild(class TiXmlNode*);
};
class TiXmlElement* DocRootElement(class TiXmlDocument*);   // C3: was FUN_14081b310
TiXmlElement* XmlChild(TiXmlElement* pParent, const char* szName, bool bCreate);   // child element (created on request)
class Unk_XmlNode   // C3: member view for the former free stand-ins
{
public:
    class Unk_XmlNode* FirstChild(char const*);
    class Unk_XmlNode* NextSibling(char const*);
};
void XmlSetAttr(class TiXmlElement*, char const*, float);   // C3: was FUN_140873e30
void XmlSetAttr(class TiXmlElement*, char const*, int);   // C3: was FUN_140873ca0
int XmlGetAttr(class TiXmlElement*, char const*, float&);   // C3: was FUN_140873360
int XmlGetAttr(class TiXmlElement*, char const*, int&);   // C3: was FUN_1408731e0
int FUN_140873420(void* pCfg, const char* szName, CStringW* pstr);
void FUN_14025a680(CStringW& str, ATL::CAtlArray<CStringW>& arr, const wchar_t* szDelim);   // split
void FUN_140988d60(CStringW& str, std::vector<CStringW>& arr, const wchar_t* szDelim);   // split
bool HasChatLink(CStringW& strHtml);                              // the input has item links
int FUN_1418fd740(__int64 nParam, __int64 nId, int nType);          // uicommon.cpp: reports a user
void SendWeddingInvitation(__int64 nKey);                                   // uicommon.cpp: blocks a user

// The emoticon tables and the per-user emoticon state.
class Unk_MsgUser : public CMyCharacter
{
public:
};
class CMyCharacter* GetMyCharacter();   // C3: was GetMyCharacter

extern Unk_Inventory g_143ab2a90;                                   // the player's inventory

// The messenger state (messengerdata.cpp's Unk_MdState): the current window name and the browser (+0x48).
struct Unk_MdNames
{
    CStringW GetCurrentName();                                       // the current window name
    void FUN_141482c80(CStringW strName);                           // make a window the current one
    CStringW GetValidName();                                       // the whisper window name
    void Clear();                                           // reset
    void RemoveName(CStringW strName);                           // forget a window
};
class Unk_MsgState : public Unk_MdNames
{
public:
    char m_pad_00[0x38];
    int m_nNewTabMode;                                              // +0x38 why the new tab dialog opened (1 menu, 2 button)
    UIMessenger* m_pNewTabWindow;                                   // +0x40 the window asking for a new tab
    UIMessengerBrowser* m_pBrowser;                                 // +0x48
};
struct Unk_MdState* GetState();   // C3: was GetState
int FUN_141482f00(int nChannel);                                    // the line type of a chat channel

int FUN_141276f80(Unk_CommandChat* chat);                       // sends a chat line


// FUN_14025e7a0 (the GFxManager singleton, 0x14025e7a0) is declared in gfxmanager.h
class IClientPlatform* GetClientPlatform();   // C3: was void* FUN_140d86260()
CStringW GetStringCommon(int nStringId);
CStringW FUN_141842320(const CStringW& strText);                    // text to html
void FUN_140d2c650(CStringW& strHtml);                              // encodes the item links
void FUN_140d2c2a0(MS2Ptr<ASTextInput> spInput, ATL::CAtlArray<CStringW>& history);   // the input history keys
Scaleform::GFx::Movie* GetMovie(int nMovieId);                                  // the movie of a UI layer
CStringW GetStringByKey(CStringW strKey);                            // the string of a key
int FUN_140718200(const CStringW& str);                             // to int
void ShowSystemNotice(const CStringW& strText, int nA, int nB);        // a system message
void ShowEnterLimitMessage(int nRoomId, int nState);                        // the room entry refusal message
MS2Ptr<CMsgBoxData> ShowYesNoMessageBox(Delegate<bool(int, const CMsgBoxData&)> cb, CStringW strText);   // a yes/no box
template <class T> T* Unk_GetUI(int nUiType);
   // names of ids
UIMessenger* FindMessengerByName(CString strName);                       // Unk_GetUI<UIMessenger> by name

#ifdef MS2_GMS2
#include "ms2/client/ms2/uiservice.h"
template <class T> MS2_GMS2_FIND_UI(T*, Unk_GetUI, T, int)
MS2_GMS2_FIND_UI(Unk_PopupMenu*, FindPopupMenu, UIPopUpMenu, int)
#endif  // MS2_GMS2

class TiXmlElement
{
public:
    TiXmlElement(const char* szValue);                              // 0x14086f2f0
private:
    char m_pad[0x90];
};

// ---- UIMessenger ----

// The chat-confirm flags of the community option state (named bytes; m_b[n] indexing is codegen-different).
struct Unk_MsgCommunityFlags {
    bool m_b0, m_b1, m_b2, m_b3, m_b4, m_b5, m_b6, m_b7;
};
#define MSG_COMMUNITY_FLAGS(p) ((Unk_MsgCommunityFlags*)(p))
struct Unk_BuddySettings;
class Unk_BuddyOptions
{
public:
    Unk_BuddySettings& GetSettings();   // C3: was Unk_MbGameOption::FUN_140ae6540
};

// @0x141a08af0
UIMessenger::UIMessenger(UIMessengerBrowser* pBrowser, const TiXmlDocument& doc, CStringW strName, int bFirst)
    : m_178(0), m_bFirst(bFirst), m_bScrollEnd(0), m_fOffsetX(0), m_fOffsetY(0), m_nAlignType(7),
      m_nTabSelectedIndex(0), m_nTargetSelectedIndex(0), m_nHistoryIndex(-1), m_strName(strName), m_238(0), m_doc(doc),
      m_pBrowser(pBrowser)
{
    m_80 = 1;
    FUN_1422dc3b0(1);
    SetFlag(0, 1);
}

// @0x141a08d60
UIMessenger::~UIMessenger()
{
}

// @0x141a08eb0
CString UIMessenger::GetTypeName()
{
    return "MessengerDialog";
}

// @0x141a08f00
int UIMessenger::vfunc_65()
{
    if (!UIDialog::vfunc_65())
        return 0;
    ((class NotifySystem*)FUN_140939a10())->RegisterNotify(L"NotifyGameEventChanged",
                                   Delegate<void(NotifyObject*)>(this, &UIMessenger::FUN_141a0f550));
    ((class NotifySystem*)FUN_140939a10())->RegisterNotify(L"NotifyChatEmoticonSelected",
                                   Delegate<void(NotifyObject*)>(this, &UIMessenger::OnChatEmoticonSelected));
    return 1;
}

// @0x141a090d0
void UIMessenger::vfunc_67()
{
    UIDialog::vfunc_67();
    ((class NotifySystem*)FUN_140939a10())->UnregisterNotify(L"NotifyGameEventChanged",
                                   Delegate<void(NotifyObject*)>(this, &UIMessenger::FUN_141a0f550));
    ((class NotifySystem*)FUN_140939a10())->UnregisterNotify(L"NotifyChatEmoticonSelected",
                                   Delegate<void(NotifyObject*)>(this, &UIMessenger::OnChatEmoticonSelected));
    m_inputHistory.RemoveAll();
    m_tabs.RemoveAll();
    m_textInput = 0;
    m_textOutput = 0;
    m_buttonBar = 0;
    m_subject = 0;
}

// @0x141a09320
int UIMessenger::vfunc_4()
{
    if (!m_80)
        return 0;
    if (!m_4c)
        return 1;
    TiXmlDocument doc;
    if (!((void*)DocRootElement(&doc)))
        ((void*)((class TiXmlNode*)(class TiXmlDocument*)(&doc))->LinkEndChild((class TiXmlNode*)(new TiXmlElement(GetTypeName()))));
    void* pRoot = ((void*)DocRootElement(&doc));
    if (!pRoot)
        return 0;
    FUN_141a15970();
    if (vfunc_53(pRoot))
        return doc.SaveFile(JoinPath(GetCharacterFolder(), FUN_14016a600(m_strName, 0)));
    return 0;
}

// @0x141a095d0
int UIMessenger::vfunc_5()
{
    if (!m_80)
        return 0;
    m_78 = 0;
    void* pNode;
    void* pDead = pNode = (void*)((class Unk_XmlNode*)(void*)(&m_doc))->FirstChild(GetTypeName());
    if (pNode != 0)
    {
        m_78 = vfunc_54(pNode);
        ((class TiXmlNode*)(class TiXmlDocument*)(&m_doc))->Clear();
    }
    else
    {
        TiXmlDocument doc;
        if (doc.LoadFile(JoinPath(GetCharacterFolder(), FUN_14016a600(m_strName, 0)), TIXML_ENCODING_UNKNOWN))
        {
            void* pLoaded = (void*)((class Unk_XmlNode*)(void*)(&doc))->FirstChild(GetTypeName());
            if (pLoaded == 0)
                return 0;
            m_78 = vfunc_54(pLoaded);
        }
    }
    if (!m_78)
        vfunc_84();
    return m_78;
}

// @0x141a098b0
int UIMessenger::vfunc_53(void* pCfg)
{
    if (m_tabs.IsEmpty())
        return 0;
    if (m_90 == 0)
        return 0;
    FUN_141a0f180();
    XmlSetAttr((class TiXmlElement*)(pCfg), "width", m_90->GetWidthCeil());
    XmlSetAttr((class TiXmlElement*)(pCfg), "height", m_90->GetHeightCeil());
    XmlSetAttr((class TiXmlElement*)(pCfg), "offsetX", m_fOffsetX);
    XmlSetAttr((class TiXmlElement*)(pCfg), "offsetY", m_fOffsetY);
    XmlSetAttr((class TiXmlElement*)(pCfg), "alignType", m_nAlignType);
    XmlSetAttr((class TiXmlElement*)(pCfg), "tabSelectedIndex", m_nTabSelectedIndex);
    XmlSetAttr((class TiXmlElement*)(pCfg), "targetSelectedIndex", m_nTargetSelectedIndex);
    for (unsigned int i = 0; i < m_tabs.GetCount(); i++)
    {
        MS2Ptr<TalkTab> spTab = m_tabs[i];
        if (spTab.get() != 0)
        {
            Unk_MdXml* pTab = (Unk_MdXml*)XmlChild((TiXmlElement*)pCfg, "Tab", false);
            if (pTab != 0 && !spTab->FUN_141482880(pTab))
                return 0;
        }
    }
    return 1;
}

// @0x141a09af0
int UIMessenger::vfunc_54(void* pCfg)
{
    ASDialog* pDialog = dynamic_cast<ASDialog*>((AScript*)m_30);
    if (pDialog)
    {
        int nWidth = 0;
        int nHeight = 0;
        XmlGetAttr((class TiXmlElement*)(pCfg), "width", *(int*)(&nWidth));
        XmlGetAttr((class TiXmlElement*)(pCfg), "height", *(int*)(&nHeight));
        XmlGetAttr((class TiXmlElement*)(pCfg), "offsetX", *(float*)(&m_fOffsetX));
        XmlGetAttr((class TiXmlElement*)(pCfg), "offsetY", *(float*)(&m_fOffsetY));
        XmlGetAttr((class TiXmlElement*)(pCfg), "alignType", *(int*)(&m_nAlignType));
        XmlGetAttr((class TiXmlElement*)(pCfg), "tabSelectedIndex", *(int*)(&m_nTabSelectedIndex));
        XmlGetAttr((class TiXmlElement*)(pCfg), "targetSelectedIndex", *(int*)(&m_nTargetSelectedIndex));
        if (m_bFirst)
        {
            m_nTabSelectedIndex = 0;
            m_nTargetSelectedIndex = FUN_141a14110();
            m_bFirst = 0;
        }
        for (void* pNode = (void*)((class Unk_XmlNode*)(void*)(pCfg))->FirstChild("Tab"); pNode != 0; pNode = ((void*)((class Unk_XmlNode*)(void*)(pNode))->NextSibling("Tab")))
        {
            TalkTab* pTab = new TalkTab;
            if (pTab != 0)
            {
                if (!pTab->FUN_1414827c0(static_cast<Unk_MdXml*>(pNode)))
                {
                    m_tabs.RemoveAll();
                    return 0;
                }
                if (!AddTab(pTab))
                    return 0;
            }
        }
        UpdateAdditiveButton();
        pDialog->SetSizeInt(nWidth, nHeight);
    }
    return (int)m_tabs.GetCount();
}

// @0x141a09db0
int UIMessenger::vfunc_84()
{
    m_80 = 0;
    return DeleteFileA(JoinPath(GetCharacterFolder(), FUN_14016a600(m_strName, 0)));
}

// MS2-FUNCTIONAL: control flow / temporaries differ from the exe (functional-first)
// @0x141a09e90
void UIMessenger::OnLoadComplete()
{
    m_textInput = GetChild<ASTextInput>("m_textInput");
    m_textOutput = GetChild<ASTextArea>("m_textOutput");
    m_buttonBar = GetChild<ASButtonBar>("m_buttonBar");
    m_subject = GetChild<ASDropdownMenu>("m_subject");
    m_chatEmoticonPreview = GetChild<ASMovieClip>("m_chatEmoticonPreview");
#ifndef MS2_GMS2
    m_textInput->AddChangeHandler(Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>(this, &UIMessenger::OnInputTextChanged));
#endif  // !MS2_GMS2
    UIDialog::OnLoadComplete();
    FUN_141923680(1);
    RebuildSubjectList();
    if (m_textInput)
        m_textInput->SetMaxChars(*Client::Constants::GetInstance()->MaxChatLength.Get());
    if (m_buttonBar)
    {
        m_buttonBar->SetFocused(1);
        m_buttonBar->SetSelectedIndex(m_nTabSelectedIndex);
    }
    m_90->AddDragEndHandler(
        Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>(this, &UIMessenger::FUN_141a0f520), 0);
    UpdateAdditiveButton();
    vfunc_4();
    m_bScrollEnd = 1;
#ifndef MS2_GMS2
    LoadDebugChatCommand();
#endif  // !MS2_GMS2
    ReselectCurrentTab();
}

// @0x141a0a3a0
void UIMessenger::vfunc_26()
{
    UIDialog::vfunc_26();
#ifndef MS2_GMS2
    m_2e0 = 0;
    m_2f0 = 0;
#endif  // !MS2_GMS2
}

// @0x141a0a3f0
void UIMessenger::vfunc_43()
{
    if (m_60 == 0)
    {
        ASDialog* pDialog = dynamic_cast<ASDialog*>((AScript*)m_30);
        if (pDialog)
            pDialog->vfunc_2(m_nAlignType, (int)m_fOffsetX, (int)m_fOffsetY);
    }
}

// @0x141a0a4a0
int UIMessenger::vfunc_13()
{
    if (UIDialog::vfunc_13())
        return 1;
    if (!FUN_141a12f30())
        return 0;
    if (!m_pBrowser->m_180)
        return 0;
    if (((class Unk_MsgKeys*)FUN_14025e7c0())->WasKeyPressed(0x1c, 0, 0))
    {
        FUN_141a17700();
        return 1;
    }
    else if (((class Unk_MsgKeys*)FUN_14025e7c0())->IsActionKeyPressed(0x49405, 0, 0))
    {
        if (m_textInput)
        {
            if (!m_textInput->GetFocused())
            {
                m_textInput->SetFocused(1);
                BeginWhisper(m_pBrowser->m_strWhisperTarget);
                return 1;
            }
        }
    }
    else if (((class Unk_MsgKeys*)FUN_14025e7c0())->WasKeyPressed(0x39, 0, 0))
    {
        if (reinterpret_cast<Unk_MsgField*>(TSingleton<CUIService>::GetInstance())->IsTextFieldFocused())
        {
            FUN_141a14600();
            return 1;
        }
    }
    else if (((class Unk_MsgKeys*)FUN_14025e7c0())->IsEscapePressed())
        return FUN_141a12260();
    else if (m_textInput && m_textInput->GetFocused() && ((class Unk_MsgKeys*)FUN_14025e7c0())->WasKeyPressed(0x79, 0, 0))
    {
        FUN_141a13c20(1);
        return 1;
    }
    else if (m_textInput && m_textInput->GetFocused() && ((class Unk_MsgKeys*)FUN_14025e7c0())->WasKeyPressed(0x7e, 0, 0))
    {
        FUN_141a13c20(0);
        return 1;
    }
    else if (((class Unk_MsgKeys*)FUN_14025e7c0())->WasKeyPressed(0xf, 0, 0))
    {
        if (m_textInput)
        {
            if (!m_textInput->GetFocused())
                return 0;
#ifndef MS2_GMS2
            if (!m_strLastWhisper.IsEmpty())
            {
                SetInputText(m_strLastWhisper, 1);
                return 1;
            }
#endif  // !MS2_GMS2
            FUN_141a14760();
            return 1;
        }
    }
    return 0;
}

// @0x141a0a810
void UIMessenger::vfunc_15()
{
    if (m_bScrollEnd)
    {
        if (m_textOutput.get())
        {
            MS2Ptr<ASTextField> spField = m_textOutput->GetTextField();
            if (spField)
            {
                if (m_textOutput->GetPosition() != spField->GetMaxScrollV())
                    m_textOutput->ScrollToEnd();
            }
        }
        m_bScrollEnd = 0;
    }
}

#ifndef MS2_GMS2
// @0x141a0d880
void UIMessenger::SetExtraComponentsVisible(bool bVisible)
{
    if (m_2e0.get())
        m_2e0->vfunc_4(bVisible);
    if (m_2f0.get())
        m_2f0->vfunc_4(bVisible);
}
#endif  // !MS2_GMS2

// MS2-FUNCTIONAL: control flow / temporaries differ from the exe (functional-first)
// @0x141a0d930
bool UIMessenger::LoadDebugChatCommand()
{
    if (!s_debugCommands.empty())
        return true;
    TiXmlDocument doc;
    CString strPath = GetXmlDebugPath("DebugChatCommand.xml");
    if (s_spDebugCommandCache == 0)
    {
        s_spDebugCommandCache.AssignRaw(new CCacheData);
        s_spDebugCommandCache->SetPath(strPath);
    }
    if (!((class Unk_MsgFiles*)GetFileSystem())->LoadXmlFile(&doc, strPath, 0, true, false))
        return false;
    void* pRoot = (void*)((class Unk_XmlNode*)(void*)(&doc))->FirstChild("ms2");
    if (pRoot == 0)
        return false;
    for (void* pSet = (void*)((class Unk_XmlNode*)(void*)(pRoot))->FirstChild("CommandSet"); pSet != 0; pSet = ((void*)((class Unk_XmlNode*)(void*)(pSet))->NextSibling("CommandSet")))
    {
        CStringW strCmd;
        XmlGetAttr((class TiXmlElement*)(pSet), "cmd", strCmd);
        if (strCmd.IsEmpty())
            continue;
        MS2Ptr<TDebugCommand> spCmd = new TDebugCommand;
        if (spCmd == 0)
            continue;
        XmlGetAttr((class TiXmlElement*)(pSet), "desc", spCmd->m_strDesc);
        XmlGetAttr((class TiXmlElement*)(pSet), "arg", spCmd->m_strArg);
        XmlGetAttr((class TiXmlElement*)(pSet), "ex", spCmd->m_strEx);
        spCmd->m_strDesc.Replace(L"\\n", L"\n");
        spCmd->m_strEx.Replace(L"\\n", L"\n");
        spCmd->m_strArg.Replace(L"\\n", L"\n");
        CStringW strTags;
        XmlGetAttr((class TiXmlElement*)(pSet), "searchTag", strTags);
        ATL::CAtlArray<CStringW> tags;
        if (!strTags.IsEmpty())
            FUN_14025a680(strTags, tags, L",");
        spCmd->m_strName = strCmd;
        s_debugCommands.push_back(std::pair<CStringW, MS2Ptr<TDebugCommand> >(strCmd.MakeLower(), spCmd));
        if (!tags.IsEmpty())
        {
            for (size_t i = 0; i < tags.GetCount(); i++)
            {
                CStringW& strTag = tags[i];
                strTag.MakeLower();
                s_debugCommands.push_back(std::pair<CStringW, MS2Ptr<TDebugCommand> >(strTag, spCmd));
            }
        }
    }
    return true;
}

// MS2-FUNCTIONAL: codegen differs from the exe (functional-first)
// @0x141a0df10
bool UIMessenger::ReloadDebugChatCommands()
{
    if (s_spDebugCommandCache == 0)
        return false;
    if (!FUN_1401d1320(s_spDebugCommandCache.operator->()))
        return true;
    s_debugCommands.clear();
    LoadDebugChatCommand();
    return true;
}

// @0x141a0df70
CStringW UIMessenger::GetName()
{
    return m_strName;
}

// @0x141a0dfc0
CStringW UIMessenger::GetSelectedTabName()
{
    if (m_buttonBar)
        return m_buttonBar->GetSelectedLabel();
    return L"";
}

// @0x141a0e050
TalkTab* UIMessenger::GetCurrentTab()
{
    if (m_tabs.GetCount() == 1)
        return m_tabs[0].get();
    return FindTabByName(GetSelectedTabName());
}

// @0x141a0e0f0
TalkTab* UIMessenger::FindTabByName(const CStringW& strName)
{
    for (unsigned i = 0; i < m_tabs.GetCount(); i++)
    {
        MS2Ptr<TalkTab> spTab = m_tabs[i];
        if (spTab.get() ? true : false)
        {
            if (spTab->m_strName == strName)
                return spTab;
        }
    }
    return 0;
}

// @0x141a0e1f0
int UIMessenger::SelectTabByIndex(int nIndex)
{
    if (m_buttonBar)
    {
        m_buttonBar->SetFocused(1);
        m_buttonBar->SetSelectedIndex(nIndex);
        m_buttonBar->vfunc_24(1);
    }
    return 1;
}

// @0x141a0e2a0
int UIMessenger::SelectTabByName(const CStringW& strName)
{
    if (m_buttonBar)
    {
        m_buttonBar->SetFocused(1);
        m_buttonBar->FUN_1422e3590(strName);
        m_buttonBar->vfunc_24(1);
    }
    return 1;
}

// @0x141a0e350
int UIMessenger::RemoveTabByName(const CStringW& strName)
{
    MS2Ptr<TalkTab> spTab = FindTabByName(strName);
    if (!spTab)
        return 0;
    for (unsigned int i = 0; i < m_tabs.GetCount(); i++)
    {
        if (spTab == m_tabs[i].get())
        {
            m_tabs.RemoveAt(i, 1);
            break;
        }
    }
    if (m_buttonBar)
    {
        m_buttonBar->RemoveItemByLabel(strName);
        m_buttonBar->vfunc_24(1);
        UpdateAdditiveButton();
    }
    return 1;
}

// @0x141a0e4d0
int UIMessenger::AddTab(TalkTab* pTab)
{
    if (pTab == 0)
        return 0;
    if (!FUN_141a13070(pTab->m_strName))
    {
        m_tabs.Add(pTab);
        if (m_buttonBar)
        {
            ASObj item(2);
            item.SetWStringMember("label", pTab->m_strName);
            item.SetIntMember("close", pTab->m_nClose);
            item.SetIntMember("detach", pTab->m_nDetach);
            m_buttonBar->AddItem(item);
        }
        return 1;
    }
    return 0;
}

// @0x141a0e650
int UIMessenger::InsertTab(TalkTab* pTab)
{
    if (pTab == 0)
        return 0;
    if (!FUN_141a13070(pTab->m_strName))
    {
        m_tabs.Add(pTab);
        if (m_buttonBar)
        {
            ASObj item(2);
            item.SetWStringMember("label", pTab->m_strName);
            item.SetIntMember("close", pTab->m_nClose);
            item.SetIntMember("detach", pTab->m_nDetach);
            m_buttonBar->AddItem(item);
            m_buttonBar->vfunc_24(1);
            UpdateAdditiveButton();
        }
        return 1;
    }
    return 0;
}

// @0x141a0e810
int UIMessenger::CreateTab(const CStringW& strName, int nClose, int nDetach, int nAdditive)
{
    MS2Ptr<TalkTab> spTab = new TalkTab(strName, nClose, nDetach, nAdditive);
    return InsertTab(spTab);
}

// @0x141a0e900
#ifndef MS2_GMS2
size_t UIMessenger::GetTabs(ATL::CAtlArray<MS2Ptr<TalkTab> >& tabs)
{
    tabs.Copy(m_tabs);
    return tabs.GetCount();
}
#else   // MS2_GMS2
int UIMessenger::GetTabs(ATL::CAtlArray<MS2Ptr<TalkTab> >& tabs)
{
    tabs.Copy(m_tabs);
    return static_cast<int>(tabs.GetCount());
}
#endif  // !MS2_GMS2

// @0x141a0e940
void UIMessenger::OnInputTextChanged(const Scaleform::GFx::FunctionHandler::Params& params)
{
    int nType = GetInputChatType();
    switch (nType)
    {
    case 0x18:
        FUN_141a13210();
        break;
    }
}

// @0x141a0e990
void UIMessenger::ReselectCurrentTab()
{
    vfunc_97(GetSelectedTabName());
}

// @0x141a0e9f0
void UIMessenger::RenameTab(const CStringW& strOld, const CStringW& strNew)
{
    if (strOld == strNew)
        return;
    TalkTab* pTab = FindTabByName(strOld);
    if (pTab == 0)
        return;
    if (m_buttonBar)
    {
        m_buttonBar->FUN_1422e3c70(strOld, strNew);
        m_buttonBar->vfunc_24(1);
    }
    pTab->m_strName = strNew;
}

// @0x141a0ead0
void UIMessenger::ReplaceFontSize(unsigned nFontSize, CStringW& strHtml)
{
    for (unsigned i = 12; static_cast<int>(i) <= 18; ++i)
    {
        CStringW strFrom;
        strFrom.Format(L"size='%d'", i);
        CStringW strTo;
        strTo.Format(L"size='%d'", nFontSize);
        strHtml.Replace(strFrom, strTo);
    }
}

// @0x141a0ebb0
void UIMessenger::SetBackgroundAlpha(unsigned nAlpha)
{
    ASDialog* pDialog = dynamic_cast<ASDialog*>((AScript*)m_30);
    if (pDialog != 0)
        pDialog->Invoke("backgroundAlpha", nAlpha);
}

// @0x141a0ec30
void UIMessenger::AppendToInput(const CStringW& strText)
{
    if (m_textInput == 0)
        return;
    CStringW strCurrent = m_textInput->GetText();
    if (strCurrent.GetLength() >= m_textInput->GetMaxChars())
        return;
    CStringW strSpace(L" ");
    CStringW strHtml = m_textInput->GetHtmlText();
    if (FUN_141a14ce0(strHtml + strText + strSpace, m_textInput->GetMaxChars()))
    {
        m_textInput->SetHtmlTextW(strHtml + strText + strSpace);
        m_textInput->vfunc_24(1);
        int nLength = m_textInput->GetText().GetLength();
        if (0 < nLength)
        {
            vfunc_78();
            m_textInput->FocusAndSetSelection(nLength, nLength);
        }
        m_textInput->vfunc_24(1);
        m_inputHistory.Add(strText);
    }
}

// @0x141a0efa0
void UIMessenger::vfunc_85(int bActive)
{
    ASDialog* pDialog = dynamic_cast<ASDialog*>((AScript*)m_30);
    if (pDialog != 0)
    {
        pDialog->SetMouseEnabled(bActive != 0);
        pDialog->SetMouseChildren(bActive != 0);
    }
}

// @0x141a0f040
int UIMessenger::vfunc_86(TalkTab* pExcept, const CStringW& strName)
{
    for (unsigned int i = 0; i < m_tabs.GetCount(); i++)
    {
        MS2Ptr<TalkTab> spTab = m_tabs[i];
        if (spTab.get() != 0)
        {
            if (spTab == pExcept)
                continue;
            if (spTab->FUN_141482940() == strName)
                return 0;
        }
    }
    return 1;
}

// @0x141a0f180
void UIMessenger::FUN_141a0f180()
{
    FUN_141926620(&m_nAlignType, &m_fOffsetX, &m_fOffsetY);
}

// @0x141a0f1d0
void UIMessenger::SubmitLine(CStringW strText, CStringW strHtml, bool bHistory)
{
    CStringW strSend = strText;
    bool bLinks = HasChatLink(strHtml);
    if (bLinks)
        strSend = strHtml;
    if (strText.GetAt(0) == L'/')
    {
        if (FUN_141a10fd0(strText, strHtml, bLinks) && bHistory)
            m_pBrowser->FUN_141a25f70(strText, m_inputHistory);
        return;
    }
    int nType = FUN_141a144a0();
    if (FUN_141a12380(nType, strSend))
        return;
    FUN_141a12e40(nType, strSend, bHistory);
}

// @0x141a0f430
void UIMessenger::SubmitCommand(CStringW strText, bool bHistory)
{
    if (strText.GetAt(0) != L'/')
        return;
    if (FUN_141a10fd0(strText, CStringW(L""), 0) && bHistory)
        m_pBrowser->FUN_141a25f70(strText, m_inputHistory);
}

// @0x141a0f520
void UIMessenger::FUN_141a0f520(const Scaleform::GFx::FunctionHandler::Params& params)
{
    FUN_141a0f180();
}

// @0x141a0f550
void UIMessenger::FUN_141a0f550(NotifyObject* pNotify)
{
    NotifyGameEventChanged* pChanged = dynamic_cast<NotifyGameEventChanged*>(pNotify);
    if (pChanged != 0 && (pChanged->m_eventName == "SaleChat"))
        RebuildSubjectList();
}

// @0x141a0f5d0
void UIMessenger::OnChatEmoticonSelected(NotifyObject* pNotify)
{
    NotifyChatEmoticonSelected* pSelected = dynamic_cast<NotifyChatEmoticonSelected*>(pNotify);
    if (pSelected == 0)
        return;
    if (pSelected->m_strTarget != m_strName)
    {
        CloseEmoticonPreview();
        return;
    }
    ChatEmoticonDataPtr spEmo = TSingleton<CChatEmoticonTable>::GetInstance()->GetEmoticon(pSelected->m_nEmoticonId);
    if (!spEmo)
        return;
    MS2Ptr<CChatEmoticonCli> spCli = ((class Unk_MsgUser*)GetMyCharacter())->GetChatEmoticon();
    if (spCli.IsNull())
    {
        MS2_ASSERT_AT(0x4c3, 0);
        return;
    }
    if (!spCli->IsEmoticonUsable(spEmo->m_nId))
        return;
    std::list<ChatEmoticonDataPtr> emoticons;
    emoticons.push_back(spEmo);
    ShowEmoticonPreview(emoticons);
    SetTopMostLayer();
}

// @0x141a0f7b0
void UIMessenger::SelectDefaultSubject()
{
    MyPC* pPlayer = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return;
    RebuildSubjectList();
    int nType = FUN_141a14500();
    if (!m_pBrowser->IsTypeHidden(0x10))
    {
        MS2Ptr<CItem> spItem = g_143ab2a90.FUN_140a5e2e0(pPlayer->FUN_1416639e0());
        if (spItem)
            nType = 0x10;
    }
    SelectSubject(nType);
}

// @0x141a0f870
void UIMessenger::RestoreSubject()
{
    if (m_pBrowser->HasHiddenTypes())
    {
        m_nHistoryIndex = m_nTargetSelectedIndex;
    }
    else
    {
        if (m_nHistoryIndex != -1)
        {
            m_nTargetSelectedIndex = m_nHistoryIndex;
            m_nHistoryIndex = -1;
        }
    }
    RebuildSubjectList();
    ReselectCurrentTab();
}

// @0x141a0f900
bool UIMessenger::OnReportConfirm(int nButton, const CMsgBoxData& box)
{
    if (nButton == 0)
    {
        auto first = box.FUN_141a02ed0(0, 0);
        auto second = box.FUN_141a02ed0(1, 0);
        auto third = box.FUN_141a02e50(2, 0);
        FUN_1418fd740(first, second, third);
    }
    return true;
}

// @0x141a0f980
bool UIMessenger::OnBlockConfirm(int nButton, const CMsgBoxData& box)
{
    if (nButton == 0)
    {
        auto value = box.FUN_141a02f10(0, 0);
        SendWeddingInvitation(value);
    }
    return true;
}

// @0x141a0f9d0
bool UIMessenger::OnSuperChatConfirm(int nButton, const CMsgBoxData& box)
{
    if (nButton == 0)
    {
        if (const_cast<CMsgBoxData&>(box).IsCheckbox0Checked())
        {
            MSG_COMMUNITY_FLAGS(&reinterpret_cast<Unk_BuddyOptions*>(CGameOption::GetInstance())->GetSettings())->m_b0 = 0;
            CGameOption::GetInstance()->SaveGameSettings();
        }
        const CStringW& strText = box.FUN_141a02fd0(0, CStringW());
        FUN_141a12e40(0x10, strText, 1);
        {
            CString strNone("");
            m_textInput->SetHtmlTextA(strNone);
        }
        m_textInput->vfunc_24(1);
    }
    return true;
}

// @0x141a0fb40
bool UIMessenger::OnWorldChatConfirm(int nButton, const CMsgBoxData& box)
{
    if (nButton == 0)
    {
        if (const_cast<CMsgBoxData&>(box).IsCheckbox0Checked())
        {
            MSG_COMMUNITY_FLAGS(&reinterpret_cast<Unk_BuddyOptions*>(CGameOption::GetInstance())->GetSettings())->m_b1 = 0;
            CGameOption::GetInstance()->SaveGameSettings();
        }
        const CStringW& strText = box.FUN_141a02fd0(0, CStringW());
        FUN_141a12e40(0xb, strText, 1);
        {
            CString strNone("");
            m_textInput->SetHtmlTextA(strNone);
        }
        m_textInput->vfunc_24(1);
    }
    return true;
}

// @0x141a0fcb0
bool UIMessenger::OnChannelChatConfirm(int nButton, const CMsgBoxData& box)
{
    if (nButton == 0)
    {
        if (const_cast<CMsgBoxData&>(box).IsCheckbox0Checked())
        {
            MSG_COMMUNITY_FLAGS(&reinterpret_cast<Unk_BuddyOptions*>(CGameOption::GetInstance())->GetSettings())->m_b2 = 0;
            CGameOption::GetInstance()->SaveGameSettings();
        }
        const CStringW& strText = box.FUN_141a02fd0(0, CStringW());
        FUN_141a12e40(0xc, strText, 1);
        {
            CString strNone("");
            m_textInput->SetHtmlTextA(strNone);
        }
        m_textInput->vfunc_24(1);
    }
    return true;
}

// @0x141a0fe20
int UIMessenger::SendEmoticon(int nEmoticonId)
{
    ChatEmoticonDataPtr spEmo = TSingleton<CChatEmoticonTable>::GetInstance()->GetEmoticon(nEmoticonId);
    if (!spEmo)
        return 0;
    MS2Ptr<CChatEmoticonCli> spCli = ((class Unk_MsgUser*)GetMyCharacter())->GetChatEmoticon();
    if (spCli.IsNull())
    {
        MS2_ASSERT_AT(0x782, 0);
        return 0;
    }
    if (!spCli->IsEmoticonUsable(spEmo->m_nId))
        return 0;
    COutPacket packet(static_cast<int>(SendOp::ChatSticker), 0);
    packet.WriteUInt8(3);
    packet.WriteInt32(nEmoticonId);
#ifndef MS2_GMS2
    packet.WriteUnicodeString(GetName());
#else   // MS2_GMS2
    {
        CStringW strName = m_strName;
        packet.WriteUnicodeString(strName);
    }
#endif  // !MS2_GMS2
    packet.WriteUInt8(FUN_141a144a0());
    FUN_140710590(packet);
    return 1;
}

#ifdef MS2_GMS2
// The parts of a text between the separators.
CStringW CopyString(const CStringW& str);
static __forceinline void SplitTextHere(CStringW& strText, std::vector<CStringW>& parts, const wchar_t* pszSeparator)
{
    int nPos = 0;
    CStringW strPart = strText.Tokenize(pszSeparator, nPos);
    while (!strPart.IsEmpty())
    {
        {
            const CStringW& strCopy = CopyString(strPart);
            parts.push_back(strCopy);
        }
        strPart = strText.Tokenize(pszSeparator, nPos);
    }
}
#endif  // MS2_GMS2

// MS2-FUNCTIONAL: codegen differs from the exe (functional-first)
// @0x141a10010
void UIMessenger::TypeEmoticon(int nType, int nEmoticonId)
{
    ChatEmoticonDataPtr spEmo = TSingleton<CChatEmoticonTable>::GetInstance()->GetEmoticon(nEmoticonId);
    if (!spEmo)
        return;
    CStringW strSize(L"");
    if (spEmo->m_nWidth != 0 || spEmo->m_nHeight != 0)
        strSize = StringFormat(L"width='{0}' height='{1}'", spEmo->m_nWidth, spEmo->m_nHeight);
    CStringW strLine = StringFormat<unsigned, int, CStringW>(L"<img src='img://emoticon:{0}' vspace='{1}' {2} />", spEmo->m_nId,
                                     spEmo->m_nVSpace, strSize);
    CStringW strPrefix;
    do
    {
        if (m_textInput.IsNull())
            break;
        CStringW strInput = m_textInput->GetText();
        strInput.Trim();
        if (strInput.IsEmpty())
            break;
        if (strInput.GetAt(0) != L'/')
            break;
        std::vector<CStringW> parts;
        FUN_140988d60 /*GMS2 SplitTextHere*/(strInput, parts, L" ");
        if (parts.size() < 2)
            break;
        int nChatType = CUserCommandCli::GetInstance()->ChatType(parts[0]);
        if (nChatType != 4)
            break;
        strPrefix = StringFormat(L"{0} {1} ", parts[0], parts[1]);
    } while (0);
    if (strPrefix.IsEmpty())
        SelectSubject(nType);
    strLine = strPrefix + strLine;
    SubmitLine(strLine, strLine, 0);
}

// @0x141a10490
int UIMessenger::SetEmoticonFavorite(int nEmoticonId, bool bFavorite)
{
    ChatEmoticonDataPtr spEmo = TSingleton<CChatEmoticonTable>::GetInstance()->GetEmoticon(nEmoticonId);
    if (!spEmo)
        return 0;
    MS2Ptr<CChatEmoticonCli> spCli = ((class Unk_MsgUser*)GetMyCharacter())->GetChatEmoticon();
    if (spCli.IsNull())
    {
        MS2_ASSERT_AT(0x7d3, 0);
        return 0;
    }
    if (!spCli->IsEmoticonUsable(spEmo->m_nId))
        return 0;
    int nOp = bFavorite ? 5 : 6;
    COutPacket packet(static_cast<int>(SendOp::ChatSticker), 0);
    packet.WriteUInt8(nOp);
    packet.WriteInt32(nEmoticonId);
    FUN_140710590(packet);
    return 1;
}

// @0x141a11be0
void UIMessenger::FUN_141a11be0(int nType, const CStringW& strText)
{
    Unk_CommandChat chat;
    chat.kind = nType;
    chat.message = strText;
    FUN_141276f80(&chat);
    m_pBrowser->m_1b0 = FUN_141482f00(nType);
}

// @0x141a11c60
bool UIMessenger::FUN_141a11c60(const CStringW& strCommand, CStringW strText, int* pType)
{
    *pType = 0x1b;
    if (strCommand.IsEmpty())
        return true;
    MS2Ptr<TUserCommandInfo> spInfo = CUserCommandCli::GetInstance()->Find(strCommand);
    int nType = 0x1b;
    if (spInfo.get() != 0)
    {
        nType = spInfo->GetChatType();
        if (!spInfo->function.IsEmpty())
            strText.Replace(strCommand, L"/" + spInfo->function);
    }
    *pType = nType;
    if (nType == 0x1b || nType == 10 || nType == 0x15)
    {
        FUN_141a11be0(FUN_141a144a0(), strText);
        return true;
    }
    return false;
}

// @0x141a11e30
void UIMessenger::FUN_141a11e30()
{
    if (m_textInput == 0)
        return;
    if (m_textInput->GetFocused() != 0)
    {
        FUN_140d2c2a0(m_textInput, m_inputHistory);
        CStringW strText = FUN_141842320(m_textInput->GetText());
        CStringW strHtml = m_textInput->GetHtmlText();
        FUN_140d2c650(strHtml);
        strText = strText.Trim();
        if (strText.IsEmpty())
        {
            FUN_141a12260();
            return;
        }
        CStringW strSuffix = GetGFxManager()->GetImeCompositionString(2);
        if (!strSuffix.IsEmpty())
            strText.Append(strSuffix);
        SubmitLine(strText, strHtml, 1);
        FUN_141a12260();
    }
    else
    {
        vfunc_78();
        if (m_pBrowser->m_1b0 == 4)
        {
            m_textInput->SetFocused(1);
            BeginWhisper(m_pBrowser->m_strWhisperTarget);
        }
        else if (m_pBrowser->m_1b0 == 0x1a /*GMS2 0x14*/)
        {
            m_textInput->SetFocused(1);
            BeginTalk(m_pBrowser->m_1a8);
        }
        else
        {
            int nLength = m_textInput->GetText().GetLength();
            m_textInput->SetFocused(1);
            m_textInput->FocusAndSetSelection(nLength, nLength);
            m_textInput->vfunc_24(1);
        }
    }
}

// @0x141a12260
int UIMessenger::FUN_141a12260()
{
    if (MS2Ptr<ASTextInput> spInput = m_textInput)
    {
        if (spInput->GetFocused() != 0)
        {
            m_inputHistory.RemoveAll();
            spInput->SetFocused(0);
            spInput->SetHtmlTextW(L"<FONT></FONT>");
            spInput->vfunc_24(1);
#ifndef MS2_GMS2
            SetExtraComponentsVisible(0);
#endif  // !MS2_GMS2
            return 1;
        }
    }
    return 0;
}

// @0x141a12e40
void UIMessenger::FUN_141a12e40(int nType, CStringW strText, bool bHistory)
{
    SendChat(nType, strText, CStringW(L""), 0);
    if (bHistory)
        m_pBrowser->FUN_141a25f70(strText, m_inputHistory);
}

// @0x141a12f30
int UIMessenger::FUN_141a12f30()
{
    if (((class Unk_MsgState*)GetState())->GetCurrentName() != m_strName)
        return 0;
    {
        MS2Ptr<ASTextInput> spInput = m_textInput;
        if (spInput.get() != 0 && spInput->GetFocused() != 0)
            return 1;
    }
    if (((class Unk_MsgKeys*)FUN_14025e7c0())->FUN_14116d7a0(0xf))
        return 0;
    return 1;
}

// @0x141a13030
int UIMessenger::IsBlank(CStringW& strText)
{
    strText.Trim(L" ");
    return strText.IsEmpty();
}

// @0x141a13070
int UIMessenger::FUN_141a13070(const CStringW& strName)
{
    for (unsigned int i = 0; i < m_tabs.GetCount(); i++)
    {
        MS2Ptr<TalkTab> spTab = m_tabs[i];
        if (!spTab)
            continue;
        if (spTab->m_strName == strName)
            return 1;
    }
    return 0;
}

// @0x141a13160
int UIMessenger::FUN_141a13160(TalkTab* pTab, int nChannel)
{
    return FUN_141a131a0(pTab, FUN_141482f00(nChannel));
}

// @0x141a131a0
int UIMessenger::FUN_141a131a0(TalkTab* pTab, int nType)
{
    if (pTab == 0)
        return 1;
    return pTab->m_panel.FUN_141482460(nType);
}

// @0x141a13210
void UIMessenger::FUN_141a13210()
{
    MS2Ptr<ASTextInput> spInput = m_textInput;
    if (spInput.IsNull())
        return;
    MS2Ptr<CChatEmoticonCli> spCli = ((class Unk_MsgUser*)GetMyCharacter())->GetChatEmoticon();
    if (spCli.IsNull())
    {
        MS2_ASSERT_AT(0x720, 0);
        return;
    }
    CStringW strText = spInput->GetText();
    strText.Trim();
    std::list<ChatEmoticonDataPtr> found;
    std::list<ChatEmoticonDataPtr> aliases;
    TSingleton<CChatEmoticonTable>::GetInstance()->GetEmoticonsByCommand(strText, &aliases);
    std::list<ChatEmoticonDataPtr>& rAliases = aliases;
    std::list<ChatEmoticonDataPtr>::const_iterator itEnd = rAliases.end();
    for (std::list<ChatEmoticonDataPtr>::const_iterator it = rAliases.begin(); it != itEnd; ++it)
    {
        ChatEmoticonDataPtr spEmo = *it;
        if (!spEmo)
            continue;
        if (!spCli->IsEmoticonUsable(spEmo->m_nId))
            continue;
        found.push_back(spEmo);
    }
    if (found.empty())
        return;
    ShowEmoticonPreview(found);
    spInput->SetTextW(L"");
}

// MS2-FUNCTIONAL: codegen differs from the exe (functional-first)
// @0x141a13510
void UIMessenger::ShowEmoticonPreview(std::list<ChatEmoticonDataPtr>& emoticons)
{
    if (emoticons.empty())
        return;
    MS2Ptr<CChatEmoticonCli> spCli = ((class Unk_MsgUser*)GetMyCharacter())->GetChatEmoticon();
    if (spCli.IsNull())
    {
        MS2_ASSERT_AT(0x747, 0);
        return;
    }
    ASDialog* pDialog = dynamic_cast<ASDialog*>((AScript*)m_30);
    if (pDialog == 0)
        return;
    void* pMovie = GetMovie(m_28);
    if (pMovie == 0)
        return;
    ASObj data(2);
    Scaleform::GFx::Value arr;
    ((Scaleform::GFx::Movie*)(void*)(pMovie))->CreateArray(&arr);
    std::list<ChatEmoticonDataPtr>& rList = emoticons;
    std::list<ChatEmoticonDataPtr>::iterator itEnd = rList.end();
    for (std::list<ChatEmoticonDataPtr>::iterator it = rList.begin(); it != itEnd; ++it)
    {
        ChatEmoticonDataPtr spEmo = *it;
        if (!spEmo)
            continue;
        ASObj item(2);
        item.SetMemberUInt("id", spEmo->m_nId);
        item.SetWStringMember("imgPath", spEmo->m_strImagePath);
        item.SetIntMember("width", spEmo->m_nWidth);
        item.SetIntMember("height", spEmo->m_nHeight);
        item.SetBoolMember /*GMS2 item.PutBool*/("favorite", spCli->IsEmoticonFavorite(spEmo->m_nId));
        arr.PushBack(item.GetValue());
    }
    if (arr.GetArraySize() <= 0)
        return;
    data.FUN_1409adbe0 /*GMS2 data.PutValue*/("emoticonDatas", arr);
    pDialog->Invoke("openChatEmoticonPreview", data.GetValue());
}

// @0x141a13940
void UIMessenger::CloseEmoticonPreview()
{
    ASDialog* pDialog = dynamic_cast<ASDialog*>((AScript*)m_30);
    if (pDialog == 0)
        return;
    pDialog->Invoke("closeChatEmoticonPreview");
}

// @0x141a139c0
void UIMessenger::FUN_141a139c0(const CStringW& strText, int bClear)
{
    if (m_textOutput.get())
    {
        int bAtEnd = m_textOutput->IsScrolledToEnd();
        if (bClear)
            m_textOutput->SetHtmlTextA("");
        if (!strText.IsEmpty())
            m_textOutput->AppendHtmlW(strText);
        if (bAtEnd)
            m_textOutput->ScrollToEnd();
    }
}

// @0x141a13ac0
void UIMessenger::UpdateAdditiveButton()
{
    ASDialog* pDialog = dynamic_cast<ASDialog*>((AScript*)m_30);
    if (pDialog != 0)
    {
        int bAdditive = 0;
        for (unsigned i = 0; i < m_tabs.GetCount(); i++)
        {
            MS2Ptr<TalkTab> spTab = m_tabs[i];
            if (spTab && spTab->m_nAdditive != 0)
            {
                bAdditive = 1;
                break;
            }
        }
        pDialog->SetIntMember("m_additiveTab", bAdditive);
        pDialog->Invoke("updateAdditiveButton");
    }
}

// @0x141a13c20
void UIMessenger::FUN_141a13c20(int bUp)
{
    if (m_textInput == 0)
        return;
    if (m_textInput->GetFocused() == 0)
        return;
    Unk_MsgHistory entry;
    if (m_pBrowser->GetHistoryEntry(bUp, entry))
    {
        m_inputHistory.RemoveAll();
        m_inputHistory.Copy(entry.m_keys);
        SetInputText(entry.m_strText, 1);
        vfunc_94(entry.m_strText);
    }
}

// @0x141a13d20
CStringW UIMessenger::FUN_141a13d20()
{
    if (((class Unk_MsgState*)GetState())->m_pBrowser != 0)
    {
        for (unsigned i = 1; i < 100; i++)
        {
            CStringW strName = BlockFormat<unsigned>(0x57d, *(const unsigned*)&i);
            if (((class Unk_MsgState*)GetState())->m_pBrowser->FUN_141a25410(0, strName))
                return strName;
        }
    }
    return GetStringCommon(0x57d);
}

// @0x141a13e00
void UIMessenger::BuildSubjectList()
{
    std::vector<Unk_MessengerChatType> types;
    types.push_back((Unk_MessengerChatType)0x10);
    types.push_back((Unk_MessengerChatType)0xb);
    types.push_back((Unk_MessengerChatType)0xc);
    types.push_back((Unk_MessengerChatType)0);
    types.push_back((Unk_MessengerChatType)7);
    types.push_back((Unk_MessengerChatType)8);
    types.push_back((Unk_MessengerChatType)0x12);
    types.push_back((Unk_MessengerChatType)0x14);
    m_subjects.clear();
    m_subjects.push_back((Unk_MessengerChatType)0);
    m_subjects.push_back((Unk_MessengerChatType)0xc);
    m_subjects.push_back((Unk_MessengerChatType)0xb);
    m_subjects.push_back((Unk_MessengerChatType)0x10);
    m_subjects.push_back((Unk_MessengerChatType)7);
    m_subjects.push_back((Unk_MessengerChatType)8);
    m_subjects.push_back((Unk_MessengerChatType)0x12);
    m_subjects.push_back((Unk_MessengerChatType)0x14);
    m_subjectIndex.clear();
    int nIndex = 0;
    for (std::vector<Unk_MessengerChatType>::iterator it = types.begin(); it != types.end(); ++it)
    {
        Unk_MessengerChatType& nType = *it;
        if (m_pBrowser->IsTypeHidden(nType))
            continue;
        m_subjectIndex.insert(std::pair<int, Unk_MessengerChatType>(nIndex++, nType));
    }
}

// @0x141a14110
int UIMessenger::FUN_141a14110()
{
    for (std::vector<Unk_MessengerChatType>::iterator it = m_subjects.begin(); it != m_subjects.end(); ++it)
    {
        Unk_MessengerChatType& nType = *it;
        if (m_pBrowser->IsTypeHidden(nType))
            continue;
        return FUN_141a141c0(nType);
    }
    return -1;
}

// @0x141a141c0
int UIMessenger::FUN_141a141c0(int nType)
{
    for (std::map<int, Unk_MessengerChatType>::iterator it = m_subjectIndex.begin(); it != m_subjectIndex.end(); ++it)
    {
        if (nType == it->second)
            return it->first;
    }
    return -1;
}

// @0x141a14250
int UIMessenger::GetInputChatType()
{
    if (MS2Ptr<ASTextInput> spInput = m_textInput)
    {
        CStringW strText = spInput->GetText();
        strText.Trim();
        if (strText.GetLength() < 2)
            return 0x1b;
        if (strText.GetAt(0) == L'/')
        {
            const int& nType = CUserCommandCli::GetInstance()->ChatType(strText);
            if (!m_pBrowser->IsTypeHidden(nType))
                return nType;
            return FUN_141a14500();
        }
        do
        {
            bool bEmoticons = ((class Unk_MsgKeys*)FUN_14025e7c0())->IsDebugMode();
            if (!bEmoticons)
                break;
            int nLast = strText.GetLength() - 1;
            if (strText.GetAt(0) != L':' || strText.GetAt(nLast) != L':')
                break;
            std::list<ChatEmoticonDataPtr> aliases;
            TSingleton<CChatEmoticonTable>::GetInstance()->GetEmoticonsByCommand(strText, &aliases);
            if (aliases.size() > 0)
                return 0x18;
        } while (0);
    }
    return 0x1b;
}

// @0x141a144a0
int UIMessenger::FUN_141a144a0()
{
    if (m_subject)
        return FUN_141a14580(m_subject->GetSelectedIndex());
    return FUN_141a14500();
}

// @0x141a14500
int UIMessenger::FUN_141a14500()
{
    std::map<int, Unk_MessengerChatType>::iterator it = m_subjectIndex.find(FUN_141a14110());
    if (it != m_subjectIndex.end())
        return it->second;
    return 0x1b;
}

// @0x141a14580
int UIMessenger::FUN_141a14580(int nIndex)
{
    std::map<int, Unk_MessengerChatType>::iterator it = m_subjectIndex.find(nIndex);
    if (it != m_subjectIndex.end())
        return it->second;
    return FUN_141a14500();
}

// @0x141a14600
void UIMessenger::FUN_141a14600()
{
    int nType = GetInputChatType();
    switch (nType)
    {
    case 0:
    case 7:
    case 8:
    case 0xb:
    case 0xc:
    case 0x10:
    case 0x12:
        SelectSubject(nType);
        break;
    case 4:
        BeginWhisper(m_pBrowser->m_strWhisperTarget);
        break;
    case 0x14:
        BeginTalk(m_pBrowser->m_1a8);
        break;
    }
}

// @0x141a146d0
void UIMessenger::SelectSubject(int nType)
{
    if (!FUN_141a12f30())
        return;
    if (m_subject.get())
    {
        m_subject->SetSelectedIndex(FUN_141a141c0(nType));
        vfunc_93();
    }
}

// @0x141a14760
void UIMessenger::FUN_141a14760()
{
    MyPC* pPlayer = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return;
    if (m_subject.get() != 0)
    {
        unsigned nCount = m_subject->GetMenuRowCount();
        unsigned nNext = m_subject->GetSelectedIndex() + 1;
        if (nNext >= nCount)
            nNext = 0;
        int nType = FUN_141a14580(nNext);
        if (nType == 0x10)
        {
            MS2Ptr<CItem> spItem = g_143ab2a90.FUN_140a5e2e0(pPlayer->FUN_1416639e0());
            if (spItem == 0)
            {
                if (m_pBrowser->IsTypeHidden(0xb))
                    nType = FUN_141a14500();
                else
                    nType = 0xb;
            }
        }
        SelectSubject(nType);
    }
}

// @0x141a148b0
bool UIMessenger::ExecuteEmotionCommand(const CStringW& strText)
{
    MyPC* pPlayer = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return false;
#ifndef MS2_GMS2
    ATL::CAtlArray<MS2Ptr<CSkillSystem::stEmotion> > emotions;
#else   // MS2_GMS2
    ATL::CAtlArray<CSkillSystem::stEmotion> emotions;
#endif  // !MS2_GMS2
    pPlayer->GetSkillSystem()->GetValidEmotions(emotions);
    if (emotions.GetCount() == 0)
        return false;
    CStringW strLine(strText);
    FUN_140d2c650(strLine);
    int nBegin = strLine.Find(L'/', 0);
    if (nBegin != -1)
    {
        int nEnd = strLine.Find(L' ', nBegin);
        if (nEnd == -1)
            nEnd = strLine.GetLength();
        CStringW strCommand = strLine.Mid(nBegin, nEnd - nBegin + 1);
        strCommand.TrimRight();
        for (size_t i = 0; i < emotions.GetCount(); i++)
        {
#ifndef MS2_GMS2
            MS2Ptr<CDynamicActionData> spKeywords = CDynamicActionData::Find(emotions[i]->m_id);
#else   // MS2_GMS2
            MS2Ptr<CDynamicActionData> spKeywords = CDynamicActionData::Find(emotions[i].m_id);
#endif  // !MS2_GMS2
            if (spKeywords == 0)
                return false;
            for (size_t j = 0; j < spKeywords->m_reserved.GetCount(); j++)
            {
                CStringW strKeyword = spKeywords->m_reserved[j];
                if (strKeyword.CompareNoCase(strCommand) == 0)
                {
                    pPlayer->FUN_141525480(spKeywords->m_nSkillId, 0);
                    return true;
                }
            }
        }
    }
    return false;
}

// @0x141a14bb0
void UIMessenger::FUN_141a14bb0(const CStringW& strTarget)
{
    MyPC* pPlayer = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return;
    if (pPlayer->vfunc_77() == strTarget)
        return;
    BeginWhisper(strTarget);
}

// @0x141a14c40
int UIMessenger::RemoveSubstring(CStringW& strText, CStringW strPart)
{
    int nFound = strText.Find(strPart, 0);
    if (nFound == -1)
        return 0;
    strText.Delete(nFound, strPart.GetLength());
    return 1;
}

// @0x141a14ce0
bool UIMessenger::FUN_141a14ce0(CStringW strText, int nMax)
{
    int nOpen = 0;
    while ((nOpen = strText.Find(L"<", 0)) != -1)
    {
        int nClose = strText.Find(L">", nOpen + 1);
        if (nClose == -1)
            break;
        strText.Delete(nOpen, nClose - nOpen + 1);
    }
    if (strText.GetLength() > nMax)
        return false;
    return true;
}

// @0x141a15890
void UIMessenger::UpdateSuperWorldChatEffect()
{
    bool bEffect = false;
    const int& nType = FUN_141a14580(m_nTargetSelectedIndex);
    if (nType == 0x10 && !m_pBrowser->IsTypeHidden(nType))
        bEffect = true;
    ASDialog* pDialog = dynamic_cast<ASDialog*>((AScript*)m_30);
    if (pDialog != 0)
        pDialog->Invoke("updateSuperWorldChatEffect", bEffect);
}

// @0x141a15970
void UIMessenger::FUN_141a15970()
{
    if (m_buttonBar)
    {
        unsigned nCount = m_buttonBar->GetItemCount();
        ATL::CAtlArray<MS2Ptr<TalkTab> > tabs;
        for (unsigned i = 0; i < nCount; i++)
        {
            TalkTab* pTab = FindTabByName(m_buttonBar->GetLabelAt(i));
            if (pTab == 0)
                return;
            MS2Ptr<TalkTab> spTab(pTab);
            tabs.Add(spTab);
        }
        m_tabs.RemoveAll();
        m_tabs.Copy(tabs);
    }
}

// @0x141a15ae0
void UIMessenger::vfunc_87(const CStringW& strMsg, const CString& strWindow)
{
    if (m_tabs.IsEmpty())
        return;
    void* pMovie = GetMovie(m_28);
    if (pMovie == 0)
        return;
    ASDialog* pDialog = dynamic_cast<ASDialog*>((AScript*)m_30);
    if (pDialog != 0)
    {
        Scaleform::GFx::Value names;
        ((Scaleform::GFx::Movie*)(void*)(pMovie))->CreateArray(&names);
        for (unsigned i = 0; i < m_tabs.GetCount(); i++)
        {
            MS2Ptr<TalkTab> spTab = m_tabs[i];
            if ((spTab.get() ? true : false) && spTab->m_panel.FUN_141482200()->m_nWhisper != 0)
            {
                if (spTab == GetCurrentTab())
                    continue;
                names.PushBack(Scaleform::GFx::Value((const wchar_t*)spTab->m_strName));
            }
        }
        if (names.GetArraySize() > 0)
            pDialog->Invoke("whisperFrom", Scaleform::GFx::Value(names));
    }
}

// @0x141a15d70
void UIMessenger::vfunc_89(const CStringW& strText, int nChannel)
{
    vfunc_88(strText, FUN_141482f00(nChannel));
}

// @0x141a15dc0
int UIMessenger::vfunc_88(const CStringW& strText, int nType)
{
    TalkTab* pTab = GetCurrentTab();
    if (pTab == 0)
        return 0;
    if (FUN_141a131a0(pTab, nType))
        return 1;
    CStringW strLine(strText);
    ReplaceFontSize(pTab->m_panel.FUN_1414821b0()->m_nFontSize, strLine);
    FUN_141a139c0(strLine, 0);
    return 1;
}

// @0x141a15e80
void UIMessenger::vfunc_90()
{
    ((class Unk_MsgState*)GetState())->FUN_141482c80(m_strName);
}

// @0x141a15ef0
void UIMessenger::vfunc_91()
{
    m_pBrowser->m_itHistory = m_pBrowser->m_history.end();
}

// @0x141a15f60
void UIMessenger::vfunc_92()
{
    if (TSingleton<CUIService>::GetInstance()->IsDialogClosed((eUIClassID)0x4e62))
    {
        const CStringW& strName = FUN_141a13d20();
        if (CreateTab(strName, 1, 1, 0))
        {
            SelectTabByName(strName);
            vfunc_4();
            ((class Unk_MsgState*)GetState())->m_nNewTabMode = 2;
            ((class Unk_MsgState*)GetState())->m_pNewTabWindow = this;
            (((CUIService*)(TSingleton<CUIService>::GetInstance()))->OpenDialog((eUIClassID)(0x4e62)));
        }
    }
}

// @0x141a16030
void UIMessenger::vfunc_93()
{
    if (!FUN_1422dc2d0())
        return;
    CStringW strHtml = m_textInput->GetHtmlText();
    CStringW strText = m_textInput->GetText();
    if (strText.GetAt(0) == L'/')
    {
        int nSpace = strText.Find(L" ", 0);
        if (nSpace != -1)
        {
            strText = strText.Mid(0, nSpace + 1);
            RemoveSubstring(strHtml, strText);
        }
        else
        {
            strHtml = L"";
        }
    }
    SetInputText(strHtml, 1);
    if (m_subject)
    {
        m_nTargetSelectedIndex = m_subject->GetSelectedIndex();
        const int& nType = FUN_141a14580(m_nTargetSelectedIndex);
        if (!m_pBrowser->IsTypeHidden(nType) && (nType == 0x10 || nType == 0xb || nType == 0xc))
            ((IClientPlatform*)((void*)GetClientPlatform()))->vfunc_43(2, false, 1000);
        UpdateSuperWorldChatEffect();
    }
}

// @0x141a162a0
void UIMessenger::vfunc_94(const CStringW& strText)
{
    if (GetInputChatType() == 4)
        FUN_141a131f0();
    else
        FUN_141a13200();
}


#ifdef MS2_GMS2
// @gms 0x140dd9980 ?GmsVfunc_95@UIMessenger@@UEAAXXZ
void UIMessenger::GmsVfunc_95()
{
    if (GetInputChatType() == 0x18)
        FUN_141a13210();
}
#endif  // MS2_GMS2
// @0x141a162e0
void UIMessenger::vfunc_95(const CStringW& strTarget)
{
    FUN_141a14bb0(strTarget);
}

// @0x141a16310
void UIMessenger::vfunc_96(int nMenu)
{
    if (nMenu == 0)
    {
        ((class Unk_MsgState*)GetState())->m_nNewTabMode = 1;
        ((class Unk_MsgState*)GetState())->m_pNewTabWindow = this;
        (((CUIService*)(TSingleton<CUIService>::GetInstance()))->OpenDialog((eUIClassID)(0x4e62)));
    }
    else if (nMenu == 1)
    {
        if (RemoveTabByName(GetSelectedTabName()))
        {
            if (((class Unk_MsgState*)GetState())->m_pBrowser != 0)
                ((class Unk_MsgState*)GetState())->m_pBrowser->CloseEmptyWindow(m_strName);
            vfunc_4();
        }
    }
}

// @0x141a16400
void UIMessenger::vfunc_97(const CStringW& strName)
{
    TalkTab* pTab = FindTabByName(strName);
    if (pTab == 0)
        return;
    CStringW strHtml;
    POSITION pos = m_pBrowser->m_logs.GetHeadPosition();
    while (pos != 0)
    {
        MessengerData::TalkLog& log = m_pBrowser->m_logs.GetNext(pos);
        if (FUN_141a131a0(pTab, log.m_nKind))
            continue;
        strHtml += log.m_strMsg;
    }
    ReplaceFontSize(pTab->m_panel.FUN_1414821b0()->m_nFontSize, strHtml);
    SetBackgroundAlpha(pTab->m_panel.FUN_1414821b0()->m_nBackgroundAlpha);
    FUN_141a139c0(strHtml, 1);
    if (m_buttonBar)
        m_nTabSelectedIndex = m_buttonBar->GetSelectedIndex();
    m_pBrowser->m_194 = (int)m_pBrowser->m_logs.GetCount();
    m_pBrowser->m_pendingLogs.RemoveAll();
}

// @0x141a165c0
void UIMessenger::vfunc_98(const CStringW& strName, const CString& strWindow)
{
    MS2Ptr<TalkTab> spTab = FindTabByName(strName);
    if (!spTab)
        return;
    UIMessenger* pWindow = FindMessengerByName(CString(strWindow));
    if (pWindow == 0)
        return;
    if (RemoveTabByName(spTab->m_strName))
    {
        if (pWindow->InsertTab(spTab.get()))
        {
            pWindow->SelectTabByName(spTab->m_strName);
            pWindow->vfunc_4();
        }
        if (((class Unk_MsgState*)GetState())->m_pBrowser != 0)
            ((class Unk_MsgState*)GetState())->m_pBrowser->CloseEmptyWindow(m_strName);
        vfunc_4();
    }
}

// @0x141a16730
#ifndef MS2_GMS2
void UIMessenger::FUN_141a16730(const CStringW& strName, int nX, int nY, int nWidth, int nHeight, int nTarget)
#else   // MS2_GMS2
// @gms 0x140dd9ec0 ?FUN_141a16730@UIMessenger@@UEAAXAEBV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@AEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@3@MM@Z
void UIMessenger::FUN_141a16730(const CStringW& strName, const CString& strWindow, float fX, float fY)
#endif  // !MS2_GMS2
{
    MS2Ptr<TalkTab> spTab = FindTabByName(strName);
    if (!spTab)
        return;
    if (m_tabs.GetCount() < 2)
        return;
    if (RemoveTabByName(spTab->m_strName))
    {
        ATL::CAtlArray<MS2Ptr<TalkTab> > tabs;
        tabs.Add(spTab);
        if (((class Unk_MsgState*)GetState())->m_pBrowser != 0)
#ifndef MS2_GMS2
            ((class Unk_MsgState*)GetState())->m_pBrowser->CreateWindowWithTabs(tabs, nX, nY, nWidth, nHeight, nTarget);
#else   // MS2_GMS2
            ((class Unk_MsgState*)GetState())->m_pBrowser->CreateWindowWithTabs(tabs, fX, fY, 540, 270);
#endif  // !MS2_GMS2
        ReselectCurrentTab();
        vfunc_4();
    }
}

// @0x141a168a0
void UIMessenger::HandlePartyLink(ATL::CAtlArray<CStringW>& args)
{
    if ((args[0] == "dungeonRoom"))
    {
        if (args.GetCount() != 2)
            return;
        int nRoomId = FUN_140718200(args[1]);
        FUN_141a16c50(nRoomId);
    }
    else if ((args[0] == "joinPartyDungeonHelper"))
    {
        if (args.GetCount() != 4)
            return;
        int nPartyId = FUN_140718200(args[1]);
        CStringW strLeader(args[2]);
        int nRoomId = FUN_140718200(args[3]);
        FUN_141a16cc0(nPartyId, strLeader, nRoomId);
    }
    else if ((args[0] == "joinPartyDungeonMember"))
    {
        if (args.GetCount() != 4)
            return;
        int nPartyId = FUN_140718200(args[1]);
        CStringW strLeader(args[2]);
        int nRoomId = FUN_140718200(args[3]);
        FUN_141a172a0(nPartyId, strLeader, nRoomId);
    }
    else if ((args[0] == "inviteParty"))
    {
        if (args.GetCount() != 2)
            return;
        FUN_141a17690(args[1]);
    }
}

#ifdef MS2_GMS2
MS2_GMS2_FIND_UI(UICashShopDialog*, FindCashShopDialogHere, UICashShopDialog, int)
#endif  // MS2_GMS2

// @0x141a16bb0
void UIMessenger::FUN_141a16bb0(int nProductId, int nA, int nB)
{
    UICashShopDialog* pShop = FindCashShopDialog /*GMS2 FindCashShopDialogHere*/(0x4ebc);
    if (pShop == 0)
        return;
    ATL::CAtlArray<unsigned> ids;
    ids.Add(nProductId);
    CString strName("OnUserBillDialog");
    pShop->OpenBillDialog(strName, ids, false);
}

// @0x141a16c50
void UIMessenger::FUN_141a16c50(int nRoomId)
{
    UIDungeonRoomDialog* pDialog = Unk_GetUI<UIDungeonRoomDialog>(0x4ebd);
    if (pDialog != 0)
    {
        if (pDialog->FUN_141924630())
            pDialog->vfunc_68();
        pDialog->OpenRoom(nRoomId);
        pDialog->FUN_141924680();
    }
}

// MS2-FUNCTIONAL: codegen differs from the exe (functional-first)
// @0x141a16cc0
void UIMessenger::FUN_141a16cc0(int nPartyId, CStringW strLeader, int nRoomId)
{
    MyPC* pMe = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pMe == 0)
        return;
    if (pMe->vfunc_77() == strLeader)
    {
        ShowSystemNotice(GetStringByKey(CStringW(L"s_party_is_my_dungeon_help")), 1, 1);
        return;
    }
    if (TSingleton<CPartyManager>::GetInstance()->IsInParty())
    {
        ShowSystemNotice(GetStringByKey(CStringW(L"s_party_has_party")), 1, 1);
        return;
    }
    int nState = ((class Unk_MsgUser*)GetMyCharacter())->GetDungeonEnterState(nRoomId);
    if (nState >= 10)
    {
        ShowEnterLimitMessage(nRoomId, nState);
        return;
    }
    if (!((class Unk_MsgUser*)GetMyCharacter())->GetRecord()->CanClaimHelperReward(nRoomId))
    {
        DungeonRoomPtr spRoom = TSingleton<DungeonRoomTable>::GetInstance()->GetRoom(nRoomId);
        if (spRoom == 0)
            return;
        ShowSystemNotice(FUN_14028dfa0<CStringW, int>(CStringW(L"s_party_join_only_dungeon_expert"),
                                    TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x14, nRoomId),
                                    spRoom->m_dungeonHelperRequireClearCount), 1, 1);
        return;
    }
    CStringW strMsg = FUN_14028dfa0<CStringW, CStringW>(CStringW(L"s_party_join_dungeon_helper_msg"), strLeader,
                                    TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x14, nRoomId));
    MS2Ptr<CMsgBoxData> box = ShowYesNoMessageBox(
        Delegate<bool(int, const CMsgBoxData&)>(this, &UIMessenger::FUN_141a17bc0), CStringW(strMsg));
    if (box.get() != 0)
    {
        box->Append<unsigned>(nPartyId);
        box->Append<unsigned>(nRoomId);
    }
}

// @0x141a172a0
void UIMessenger::FUN_141a172a0(int nPartyId, CStringW strLeader, int nRoomId)
{
    MyPC* pMe = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pMe == 0)
        return;
    if (pMe->vfunc_77() == strLeader)
    {
        ShowSystemNotice(GetStringByKey(CStringW(L"s_party_is_my_dungeon_help")), 1, 1);
        return;
    }
    if (TSingleton<CPartyManager>::GetInstance()->IsInParty())
    {
        ShowSystemNotice(GetStringByKey(CStringW(L"s_party_has_party")), 1, 1);
        return;
    }
    int nState = ((class Unk_MsgUser*)GetMyCharacter())->GetDungeonEnterState(nRoomId);
    if (nState >= 10)
    {
        ShowEnterLimitMessage(nRoomId, nState);
        return;
    }
    CStringW strMsg = FUN_14028dfa0<CStringW, CStringW>(CStringW(L"s_party_join_dungeon_member_msg"), strLeader,
                                    TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x14, nRoomId));
    MS2Ptr<CMsgBoxData> box = ShowYesNoMessageBox(
        Delegate<bool(int, const CMsgBoxData&)>(this, &UIMessenger::OnDungeonMemberConfirm), CStringW(strMsg));
    if (box.get() != 0)
    {
        box->Append<unsigned>(nPartyId);
        box->Append<unsigned>(nRoomId);
    }
}

// @0x141a17690
void UIMessenger::FUN_141a17690(CStringW strName)
{
    TSingleton<CPartyManager>::GetInstance()->SendPartyMode1(CStringW(strName));
}

// @0x141a17700
void UIMessenger::FUN_141a17700()
{
    if (m_30.IsNull())
        return;
    ASDialog* pDialog = dynamic_cast<ASDialog*>((AScript*)m_30);
    if (pDialog == 0)
        return;
    if (m_textInput.IsNull())
        return;
    do
    {
        if (m_chatEmoticonPreview.IsNull())
            break;
        if (!m_textInput->GetFocused())
            break;
        if (!m_chatEmoticonPreview->GetVisible())
            break;
        pDialog->Invoke("pushChatEmoticon");
        return;
    } while (0);
    FUN_141a11e30();
}

// @0x141a17830
void UIMessenger::SetInputText(const CStringW& strText, int bSelectEnd)
{
    if (m_textInput == 0)
        return;
    m_textInput->SetHtmlTextW(strText);
    int nLength = strText.GetLength();
    if (bSelectEnd != 0 && nLength > 0)
        m_textInput->FocusAndSetSelection(nLength, nLength);
    m_textInput->vfunc_24(1);
}

// @0x141a17900
void UIMessenger::BeginWhisper(const CStringW& strTarget)
{
    CStringW strText;
    if (strTarget.IsEmpty())
        strText = StringFormat<CStringW>(L"{0} ", GetStringCommon(0xaa5));
    else
        strText = StringFormat<CStringW, CStringW>(L"{0} {1} ", GetStringCommon(0xaa5), strTarget);
    SetInputText(strText, 1);
}

// @0x141a17bc0
bool UIMessenger::FUN_141a17bc0(int nButton, const CMsgBoxData& box)
{
    if (nButton == 0)
    {
        unsigned nPartyId = box.FUN_141a02e90(0, 0);
        unsigned nRoomId = box.FUN_141a02e90(1, 0);
        if (nPartyId == 0 || nRoomId == 0)
            return true;
        COutPacket packet(static_cast<int>(SendOp::Party), 0);
        packet.WriteUInt8(0x27);
        packet.WriteInt32(nPartyId);
        packet.WriteInt32(nRoomId);
        FUN_140710590(packet);
    }
    return true;
}

// @0x141a17c90
bool UIMessenger::OnDungeonMemberConfirm(int nButton, const CMsgBoxData& box)
{
    if (nButton == 0)
    {
        unsigned nPartyId = box.FUN_141a02e90(0, 0);
        unsigned nRoomId = box.FUN_141a02e90(1, 0);
        if (nPartyId == 0 || nRoomId == 0)
            return true;
        COutPacket packet(static_cast<int>(SendOp::Party), 0);
        packet.WriteUInt8(0x2b);
        packet.WriteInt32(nPartyId);
        packet.WriteInt32(nRoomId);
        FUN_140710590(packet);
    }
    return true;
}

// @0x141a184c0
UIMessenger* FindMessengerByName(CString strName)
{
    return dynamic_cast<UIMessenger*>(GetUISwfEntityManager()->GetUISwfEntity(strName).get());
}

// @0x141a17a60
void UIMessenger::BeginTalk(const CStringW& strTarget)
{
    CStringW strText;
    if (strTarget.IsEmpty())
        strText = StringFormat<CStringW>(L"{0} ", GetStringCommon(0xaa6));
    else
        strText = StringFormat<CStringW, CStringW>(L"{0} {1} ", GetStringCommon(0xaa6), strTarget);
    SetInputText(strText, 1);
}

// @0x141a131f0
void UIMessenger::FUN_141a131f0()
{
}

// @0x141a13200
void UIMessenger::FUN_141a13200()
{
}

// ==== the browser TU (0x141a20f90-) ====

// ---- statics of the browser TU (.text$di, in init order; the same header statics as the window TU) ----
static CString s_strSortTypeNamesB[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static CString s_strSkillB = "skill";                              // 0x143af3fd8
static CString s_strStunB = "stun";                                // 0x143af3fd0
static Unk_1402a9d70 s_unkTabB(17, 0.75f, 0.25f, 2.25f, 10);       // 0x143af4020
static CString s_strGuildMegaphoneSound = "System_GuildMegaphone";  // 0x143af4068
static CString s_strWhisperSound = "system_notice_whisper";        // 0x143af4018

// ---- unit-local views of exe types (browser TU) ----

// The chat line packet body (unit_1407a4f20.cpp's Unk_1407a5330; reader FUN_1407a5500).
struct Unk_1407a5330
{
#ifndef MS2_GMS2
    Unk_1407a5330()
        : m_nAccountId(0), m_nCharId(0), m_nType(0), m_28(0), m_30(0), m_34(0), m_40(0), m_nStringId(0), m_4c(0),
          m_nFieldId(0)
    {
    }
#else   // MS2_GMS2
    Unk_1407a5330()
        : m_nType(0), m_28(0), m_30(0), m_34(0), m_40(0), m_nStringId(0), m_4c(0),
          m_nFieldId(0)
    {
    }
#endif  // !MS2_GMS2
    __int64 m_nAccountId /*GMS2 m_nAccountId = 0*/;                                           // +0x00
    __int64 /*GMS2 unsigned __int64*/ m_nCharId /*GMS2 m_nCharId = 0*/;                                              // +0x08
    CStringW m_strName;                                             // +0x10 the speaker
    CStringW m_strText;                                             // +0x18 (or the string m_nStringId)
    int m_nType;                                                    // +0x20 the chat type
    __int64 m_28;                                                   // +0x28
    int m_30;                                                       // +0x30
    int m_34;                                                       // +0x34
    CString m_strWindow;                                            // +0x38 type 3: the whisper window
    __int64 m_40;                                                   // +0x40 type 0x14
    int m_nStringId;                                                // +0x48 the system string
    int m_4c;                                                       // +0x4c
    int m_nFieldId;                                                 // +0x50 types 0x10 / 0x19: the field
};
void FUN_1407a5500(Unk_1407a5330& line, CInputStream& in);

// The extra block of a type 0x19 line (unit_1407a4f20.cpp's Unk_1407a5820).
struct Unk_1407a5820
{
    Unk_1407a5820();                                                // 0x1407a5820
    __int64 m_00;
    int m_08;
    int m_0c;
    __int64 m_10;
    CStringW m_18;
    CStringW m_20;
};
void FUN_1407a5960(Unk_1407a5820& extra, CInputStream& in);

// The inventory item events.
class Unk_InventoryListener* GetItemEventDispatcher();   // C3: was Unk_MbItemEvents*
class Unk_ItemEventSystem
{
public:
    void FUN_1419cae20(UIItemEventListener* pListener);   // add a listener
    void FUN_1419caeb0(UIItemEventListener* pListener);   // remove it
};

   // 2: drop, 1: replaced
   // the user is blinded
class Unk_MeratBlindManager* GetBlindManager();   // C3: was BlindManager*
class Unk_140166410* FUN_140166410();   // C3: was CFeatureManager*

// The game options: the community switches and the chat balloon switches.
struct Unk_StatusState;
int FUN_14125c820(const Unk_StatusState* p, int nType);   // the balloon shows the chat type (C3: gameoptionstruct's free function; was a Unk_MbBalloons member)

               // UITalkManager: a talk is running
               // ClientLogManager::Flush
class Unk_MbConfig { public: char m_pad_00[0x60]; CString m_strRoot; };   // +0x60 the client root
class Unk_SingletonObj* GetCommonResource();   // C3: was Unk_MbConfig*
template <class T> T* Unk_SptGetUI(int nUiId);   // C3: was FUN_140e88970
CLogString* GetLogString();

#ifdef MS2_GMS2
#include "ms2/client/ms2/uiservice.h"
template <class T> MS2_GMS2_FIND_UI(T*, Unk_SptGetUI, T, int)
#endif  // MS2_GMS2

extern MessengerData::ScreenSetting DAT_143adda48;                 // messengerdata.cpp: the shared screen look
extern int g_upperTargetId;                                          // the own object id
extern unsigned long s_color25;                                    // the system notice colour

CStringW FUN_1401aa6a0(int n);                                      // to string
template <class A, class B> CStringW FormatStringId(int nId, const A& a, const B& b);
void FUN_141275260(int nStringId, int nA, int nB);                  // a system message by id
int PlaySystemSound(const CString& strSound, const CString& strB);    // plays a system sound
void /*GMS2 int*/ FUN_141275150(CItem* pItem, int nCount, int nOld, int nManyId, int nOneId);   // inventory count message
void /*GMS2 int*/ FUN_1412750f0(CItem* pItem, int nSlot, int nManyId, int nOneId);
CStringW TranslateEnumDungeonGroup(unsigned int nGroupType);                             // the dungeon group name
struct Unk_ThMsg; struct Unk_ThWedding;   // C3: texttohtml's names of the line / extra block (Unk_1407a5330 / Unk_1407a5820 here)
CStringW FUN_14183f310(const Unk_ThMsg& line, const CStringW& strText, unsigned nFontSize);   // the html line
CStringW FUN_141841180(const Unk_ThMsg& line, const Unk_ThWedding& extra, const CStringW& strText, unsigned nFontSize);
CStringW FUN_14183f080(const CStringW& strText, int n, unsigned nFontSize);   // the html system line
CStringW FUN_141841fd0(CStringW strText, unsigned nFontSize);            // the html notice line
CStringW FUN_141841b40(CItem* pItem, const CStringW& strKind, int nFontSize);   // the html item link
CStringW FUN_141841c60(unsigned nPartyId, CStringW strLeader, unsigned __int64 nA, unsigned __int64 nCharId, unsigned nRoomId, unsigned nGroupType,
                       int bFlag, int nMaxUsers, unsigned nFontSize);   // the helper recruit line
bool FUN_140d2ab10(CStringW& strHtml);
bool FindLinks(CStringW strHtml, ATL::CAtlList<CStringW>& links, CStringW strBegin, CStringW strEnd);   // the links
__int64 FUN_140d2caf0(const CStringW& strLink);            // the item uid of a link
CStringW FUN_14183e930(const CStringW& strLink, unsigned nColor);       // the link in a colour
void StripTags(CStringW& strHtml);                              // html to text
void ToLower(CString& strFile);                               // localizes a file name
void FUN_140841420(CStringW& strFile);
CString FUN_140188f50(const char* psz, int n);
CString GetDefaultOptionFolder();                                            // the default UI settings directory
CString ToCString(const char* psz, int n);
CStringW FUN_14016a730(const char* psz, int n);                     // narrow -> wide
__int64 GetServerTime();                                            // now
int FUN_1418dd0c0();                                                // the bottom bar height
int FUN_1418dd110();

WC_WRAP(7)

// The unit's log calls (FMT_VARIADIC shapes over CLogString::FUN_1406530d0).
// @0x141a28740
template <class T0, class T1>
inline void Unk_MbLog(CLogString* pLog, int nLevel, int nCategory, const wchar_t* szFormat, const T0& v0, const T1& v1)
{
    const fmt::internal::ArgArray<2>::Type args = {fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(v0),
                                                   fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(v1)};
    pLog->FUN_1406530d0(nLevel, nCategory, szFormat, fmt::ArgList(fmt::internal::make_type(v0, v1), args));
}
// @0x141a28390
template <class T0, class T1, class T2, class T3>
inline void Unk_MbLog(CLogString* pLog, int nLevel, int nCategory, const wchar_t* szFormat, const T0& v0, const T1& v1,
                      const T2& v2, const T3& v3)
{
    const fmt::internal::ArgArray<4>::Type args = {fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(v0),
                                                   fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(v1),
                                                   fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(v2),
                                                   fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(v3)};
    pLog->FUN_1406530d0(nLevel, nCategory, szFormat, fmt::ArgList(fmt::internal::make_type(v0, v1, v2, v3), args));
}

// ---- UIMessengerBrowser ----

// @0x141a20f90
UIMessengerBrowser::UIMessengerBrowser()
    : m_180(1), m_184(1), m_188(1), m_18c(500), m_190(600), m_194(0), m_198(10), m_strWhisperTarget(""), m_1a8(L""),
      m_1b0(0)
{
    m_80 = 1;
    m_88 = 1;
    SetFlag(0, 1);
    m_itHistory = m_history.end();
    ((class Unk_MsgState*)GetState())->m_pBrowser = this;
    TSingleton<PacketHandlerManager>::GetInstance()->RegisterHandler(0x1d, Delegate<void(CInPacket&)>(this, &UIMessengerBrowser::vfunc_84));
    TSingleton<PacketHandlerManager>::GetInstance()->RegisterHandler(0x1e, Delegate<void(CInPacket&)>(this, &UIMessengerBrowser::vfunc_85));
    TSingleton<PacketHandlerManager>::GetInstance()->RegisterHandler(0x90, Delegate<void(CInPacket&)>(this, &UIMessengerBrowser::FUN_141a22ee0));
    TSingleton<PacketHandlerManager>::GetInstance()->RegisterHandler(0x92, Delegate<void(CInPacket&)>(this, &UIMessengerBrowser::FUN_141a22fc0));
    TSingleton<PacketHandlerManager>::GetInstance()->RegisterHandler(0x109, Delegate<void(CInPacket&)>(this, &UIMessengerBrowser::FUN_141a23060));
}

// @0x141a215a0
UIMessengerBrowser::~UIMessengerBrowser()
{
    m_history.clear();
    m_itHistory = m_history.end();
    ((class Unk_MsgState*)GetState())->m_pBrowser = 0;
    TSingleton<PacketHandlerManager>::GetInstance()->UnregisterHandler(0x1d, Delegate<void(CInPacket&)>(this, &UIMessengerBrowser::vfunc_84));
    TSingleton<PacketHandlerManager>::GetInstance()->UnregisterHandler(0x1e, Delegate<void(CInPacket&)>(this, &UIMessengerBrowser::vfunc_85));
    TSingleton<PacketHandlerManager>::GetInstance()->UnregisterHandler(0x90, Delegate<void(CInPacket&)>(this, &UIMessengerBrowser::FUN_141a22ee0));
    TSingleton<PacketHandlerManager>::GetInstance()->UnregisterHandler(0x92, Delegate<void(CInPacket&)>(this, &UIMessengerBrowser::FUN_141a22fc0));
    TSingleton<PacketHandlerManager>::GetInstance()->UnregisterHandler(0x109, Delegate<void(CInPacket&)>(this, &UIMessengerBrowser::FUN_141a23060));
}

// @0x141a21a60
CString UIMessengerBrowser::GetTypeName()
{
    return "MessengerBrowser";
}

// @0x141a21ab0
int UIMessengerBrowser::vfunc_65()
{
    if (!UIDialog::vfunc_65())
        return 0;
    ((Unk_ItemEventSystem*)GetItemEventDispatcher())->FUN_1419cae20(this);
    return 1;
}

// @0x141a21b10
void UIMessengerBrowser::vfunc_67()
{
    UIDialog::vfunc_67();
    for (unsigned int i = 0; i < m_windows.GetCount(); i++)
    {
        UIMessenger* pWindow = m_windows[i];
        if (pWindow != 0)
        {
            pWindow->vfunc_67();
            GetUISwfEntityManager()->RemoveEntity(MS2Ptr<UISwfEntity>(pWindow));
        }
    }
    m_windows.RemoveAll();
    ((Unk_ItemEventSystem*)GetItemEventDispatcher())->FUN_1419caeb0(this);
}

// @0x141a21c50
int UIMessengerBrowser::vfunc_9()
{
    for (size_t i = 0; i < m_windows.GetCount(); i++)
    {
        if (m_windows[i]->vfunc_9())
            return 1;
    }
    return 0;
}

// @0x141a21ce0
void UIMessengerBrowser::vfunc_8(int nVisible)
{
    for (size_t i = 0; i < m_windows.GetCount(); i++)
        m_windows[i]->vfunc_8(nVisible);
}

#ifndef MS2_GMS2
// @0x141a21d60
int UIMessengerBrowser::vfunc_74(int a1, void* p2, void* p3)
{
    if (a1 != 0x10f && a1 != 0x102)
        return 0;
    if (m_windows.IsEmpty())
        return 0;
    size_t nCount = m_windows.GetCount();
    bool bHandled = false;
    for (size_t i = 0; i < nCount; i++)
        bHandled = bHandled || m_windows[i]->vfunc_74(a1, p2, p3) == 1;
    return bHandled == true;
}
#endif  // !MS2_GMS2

// @0x141a21e90
void UIMessengerBrowser::vfunc_43()
{
    if (m_60 != 0 && !m_windows.IsEmpty())
    {
        int nAlign = 7;
        float fStartY = (float)(unsigned)(FUN_1418dd0c0() + FUN_1418dd110()) * -1.0f;
        float fX = 0.0f;
        float fY = fStartY;
        int nTop = 0;
        int nRight = 0;
        ASDialog* pRoot = dynamic_cast<ASDialog*>((AScript*)m_30);
        if (pRoot != 0)
        {
            nTop = -static_cast<ASDisplayObject*>(pRoot)->FUN_1422c1530();
            nTop = nTop + 0x32;
            nRight = pRoot->FUN_1422c1500() - 100;
        }
        size_t nCount = m_windows.GetCount();
        for (size_t i = 0; i < nCount; i++)
        {
            UIMessenger* pWindow = m_windows[i];
            if (pWindow != 0)
            {
                MS2Ptr<AScript> spMovie = pWindow->GetScript();
                if (spMovie.get() != 0)
                {
                    ASDialog* pDialog = dynamic_cast<ASDialog*>((AScript*)spMovie);
                    if (pDialog != 0)
                    {
                        pDialog->vfunc_2(nAlign, (int)fX, (int)fY);
                        pWindow->FUN_141a0f180();
                        fY = fY - (float)(pDialog->GetHeightCeil() + 10);
                        if (fY < (float)nTop)
                        {
                            fX = fX + 100.0f;
                            if (fX > (float)nRight)
                                fX = 0.0f;
                        }
                    }
                }
            }
        }
    }
}

// @0x141a22140
void UIMessengerBrowser::vfunc_84(CInPacket& packet)
{
    Unk_1407a5330 line;
    FUN_1407a5500(line, packet);
    CStringW strName(line.m_strName);
    CStringW strText(line.m_strText);
    int nType = line.m_nType;
    __int64 nCharId = line.m_nCharId;
    FUN_140d2c650(strText);
    if (CBanTextChecker* pChecker = TSingleton<CommonString>::GetInstance()->GetChecker().get())
    {
        pChecker->MaskBannedWords(strText);
        pChecker->FilterReservedWords(strText);
    }
    if (TSingleton<CDynamicBanWordManager>::GetInstance() != 0)
    {
        CStringW strReplaced;
        int nResult = TSingleton<CDynamicBanWordManager>::GetInstance()->FilterText(strText, strReplaced);
        if (nResult == 2)
            return;
        if (nResult == 1)
            strText = strReplaced;
    }
    if (strText.IsEmpty())
        return;
    if (((BlindManager*)GetBlindManager())->IsBlocked(0, strName))
        return;
    if (nType == 5)
    {
        strText = GetStringCommon(0x4d);
        FUN_141275260(0x4d, 1, 0);
    }
    else if (nType == 6)
    {
        strText = FormatStringId<CStringW>(0x8cd, strName);
        ShowSystemNotice(strText, 1, 0);
    }
    else if (nType == 3)
    {
        if (MSG_COMMUNITY_FLAGS(&reinterpret_cast<Unk_BuddyOptions*>(TSingleton<CGameOption>::GetInstance())->GetSettings())->m_b7)
        {
            // the whisper block option: answer with the block notice
            Unk_CommandChat chat;
            chat.kind = 6;
            chat.target = strName;
            FUN_141276f80(&chat);
            return;
        }
        CString strWindow(line.m_strWindow);
        for (unsigned i = 0; i < m_windows.GetCount(); i++)
        {
            UIMessenger* pWindow = m_windows[i];
            if (pWindow != 0)
                pWindow->vfunc_87(strText, strWindow);
        }
        UIWhisperNotifyDialog* pNotify = Unk_SptGetUI<UIWhisperNotifyDialog>(0x4e5e);
        if (pNotify != 0)
            pNotify->AddWhisper(nCharId, strText, strWindow);
        PlaySystemSound(s_strWhisperSound, "");
    }
    else if (nType == 0x11)
    {
        ShowSystemNotice(strText, 1, 1);
    }
    else if (nType == 0xd || nType == 0xe)
    {
        if (line.m_nStringId == 0x35)
            reinterpret_cast<Unk_MsgField*>(TSingleton<CUIService>::GetInstance())->FUN_141add1f0();
        else
            ShowSystemNotice(strText, 1, 1);
    }
    else if (nType == 0xf)
    {
        if (!FUN_140d2ab10(strText))
            return;
    }
    else if (nType == 0x10)
    {
        MyPC* pMe = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
        if (pMe != 0 && pMe->FUN_141656a80() == nCharId)
        {
            const CStringW& strMsg = FormatStringId<CStringW>(0xac7, TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, line.m_nFieldId));
            ShowSystemNotice(strMsg, 1, 1);
        }
    }
    else if (nType == 0x19)
    {
        MyPC* pMe = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
        if (pMe != 0 && pMe->FUN_141656a80() == nCharId)
        {
            const CStringW& strMsg = FormatStringId<CStringW>(0xaca, TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, line.m_nFieldId));
            ShowSystemNotice(strMsg, 1, 1);
        }
    }
    else if (nType == 0x1a)
    {
        ShowSystemNotice(strText, 1, 1);
    }
    if (nType == 10)
    {
        TSingleton<CUserCommandCli>::GetInstance()->ExecuteInternal(strText);
        return;
    }
    if (nType != 4)
    {
        if (TSingleton<CBuddyManager>::GetInstance()->FUN_140ae5240(strName))
            return;
        if (nCharId != 0 && TSingleton<CBuddyManager>::GetInstance()->FUN_140ae51b0(nCharId))
            return;
    }
    ColorItemLinks(strText);
    ShowChatBalloon(strName, strText, nType);
    if (nType == 0x12)
    {
        ShowSystemNotice(FUN_14028dfa0<CStringW, CStringW>(CStringW(L"s_guild_chat_mega_phone"), strName, strText), 0xb, 0);
        PlaySystemSound(s_strGuildMegaphoneSound, "");
    }
    CStringW strHtml;
    if (nType == 0x19)
    {
        if (!((CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x104))
            return;
        Unk_1407a5820 extra;
        FUN_1407a5960(extra, packet);
        strHtml = FUN_141841180(reinterpret_cast<const Unk_ThMsg&>(line), reinterpret_cast<const Unk_ThWedding&>(extra), strText, DAT_143adda48.m_nFontSize);
    }
    else
    {
        strHtml = FUN_14183f310(reinterpret_cast<const Unk_ThMsg&>(line), strText, DAT_143adda48.m_nFontSize);
    }
    FUN_141a26e00(strHtml, FUN_141482f00(nType));
    FUN_141a271b0(strName, strHtml, FUN_141482f00(nType));
}

// @0x141a22cd0
void UIMessengerBrowser::vfunc_85(CInPacket& packet)
{
    unsigned nCount = packet.ReadInt32();
    for (unsigned i = 0; i < nCount; i++)
    {
        __int64 nUid = packet.ReadInt64();
        int nItemId = packet.ReadInt32();
        int nRarity = packet.ReadInt32();
        MS2Ptr<CItem> spItem(new CItem);
        if (spItem->FUN_140523c40(nItemId, nRarity, 0))
        {
            spItem->SetItemUid(nUid);
            spItem->SetObjectId(g_upperTargetId);
            spItem->ReadFromStream(packet);
            m_linkedItems.SetAt(nUid, spItem);
        }
    }
}

// @0x141a22ee0
void UIMessengerBrowser::FUN_141a22ee0(CInPacket& packet)
{
    CStringW strName = packet.ReadUnicodeString();
    int nValue = packet.ReadInt32();
    CStringW strValue = FUN_1401aa6a0(nValue);
    CStringW strMessage = FormatStringId<CStringW, CStringW>(0x898, strName, strValue);
    FUN_141a247c0(strMessage, 0x14 /*GMS2 0xe*/);
}

// @0x141a22fc0
void UIMessengerBrowser::FUN_141a22fc0(CInPacket& packet)
{
    int nValue = packet.ReadInt32();
    CStringW strValue = FUN_1401aa6a0(nValue);
    CStringW strMessage = FormatStringId<CStringW>(0xaf2, strValue);
    FUN_141a247c0(strMessage, 0x14 /*GMS2 0xe*/);
}

// @0x141a23060
void UIMessengerBrowser::FUN_141a23060(CInPacket& packet)
{
    int nMode = packet.ReadUInt8();
    switch (nMode)
    {
    case 0:
        FUN_141a230e0(packet);
        break;
    case 1:
        FUN_141a233d0(packet);
        break;
    }
}

// @0x141a230e0
void UIMessengerBrowser::FUN_141a230e0(CInPacket& packet)
{
    int nPartyId = packet.ReadInt32();
    CStringW strLeader = packet.ReadUnicodeString();
    __int64 nA = packet.ReadInt64();
    __int64 nCharId = packet.ReadInt64();
    int nRoomId = packet.ReadInt32();
    unsigned bFlag = packet.ReadUInt8();
    DungeonRoomPtr spRoom = TSingleton<DungeonRoomTable>::GetInstance()->GetRoom(nRoomId);
    if (spRoom == 0)
        return;
    if (TSingleton<CBuddyManager>::GetInstance()->FUN_140ae51b0(nCharId))
        return;
    TSingleton<CPartyManager>::GetInstance()->SetPartyDeadline(nPartyId);
    CStringW strHtml = FUN_141841c60(nPartyId, strLeader, nA, nCharId, nRoomId, spRoom->m_groupType, bFlag,
                                     spRoom->m_maxUserCount, GetFontSize());
    FUN_141a26e00(strHtml, 0x1b);
}

// @0x141a233d0
void UIMessengerBrowser::FUN_141a233d0(CInPacket& packet)
{
    unsigned nNeedHelper = packet.ReadUInt8();
    unsigned nNeedMember = packet.ReadUInt8();
    unsigned nPartyId = packet.ReadInt32();
    CStringW strLeader = packet.ReadUnicodeString();
    unsigned __int64 nAccountId = packet.ReadInt64();
    unsigned __int64 nCharId = packet.ReadInt64();
    unsigned nRoomId = packet.ReadInt32();
    int nMembers = packet.ReadUInt8();
    DungeonRoomPtr spRoom = TSingleton<DungeonRoomTable>::GetInstance()->GetRoom(nRoomId);
    if (spRoom == 0)
        return;
    if (TSingleton<CBuddyManager>::GetInstance()->FUN_140ae51b0(nCharId))
        return;
    TSingleton<CPartyManager>::GetInstance()->SetPartyDeadline(nPartyId);
    CStringW strUserEvent = StringFormat<CStringW, unsigned __int64, unsigned __int64>(L"'event:userSelect,{0},{1},{2}'", strLeader, nAccountId, nCharId);
    CStringW strUser = FUN_14028dfa0<CStringW, CStringW>(CStringW(L"s_html_chat_user_dungeon_member"), strUserEvent, strLeader);
    CStringW strJoinEvent = StringFormat<unsigned, CStringW, unsigned>(L"'event:joinPartyDungeonMember,{0},{1},{2}'", nPartyId, strLeader, nRoomId);
    CStringW strJoin = FUN_14028dfa0<CStringW>(CStringW(L"s_html_chat_join_party"), strJoinEvent);
    CStringW strRoomEvent = StringFormat<unsigned>(L"'event:dungeonRoom,{0}'", nRoomId);
    CStringW strRoom = FUN_14028dfa0<CStringW, CStringW, CStringW>(CStringW(L"s_html_chat_dungeon_name"), strRoomEvent,
                                     TranslateEnumDungeonGroup(spRoom->m_groupType), TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x14, nRoomId));
    CStringW strBody = FUN_14028dfa0(CStringW(L"s_html_chat_find_dungeon_member"), strUser, strRoom, nMembers,
                                     spRoom->m_maxUserCount, nNeedMember, nNeedHelper, strJoin);
    unsigned nFontSize = GetFontSize();
    CStringW strHtml = FUN_14028dfa0<unsigned long, unsigned, CStringW>(CStringW(L"s_html_chat_system_notice"), s_color25, nFontSize, strBody);
    FUN_141a26e00(strHtml, 0x1b);
}

// @0x141a239e0
void UIMessengerBrowser::FUN_141a239e0(CStringW strText)
{
    CStringW strHtml = FUN_141841fd0(strText, DAT_143adda48.m_nFontSize);
    FUN_141a26e00(strHtml, 0x19);
}

// @0x141a23a70
void UIMessengerBrowser::FUN_141a23a70()
{
    for (unsigned i = 0; i < m_windows.GetCount(); i++)
    {
        UIMessenger* pWindow = m_windows[i];
        if (pWindow != 0)
            pWindow->SelectDefaultSubject();
    }
}

// @0x141a23af0
void UIMessengerBrowser::OnLoadInit()
{
    UIObject::OnLoadInit();
    LoadWindows();
    m_184 = 0;
}

// @0x141a23b30
void UIMessengerBrowser::vfunc_15()
{
    if (m_68 != 0)
        return;
    if (m_4c == 0)
        return;
    UISwfEntity::vfunc_15();
    if (!m_pendingLogs.IsEmpty())
    {
        unsigned nTotal = (unsigned)m_194 + m_pendingLogs.GetCount();
        if (m_pendingLogs.GetCount() >= (unsigned)m_198 || nTotal > (unsigned)m_190)
            FUN_141a27bf0();
        else
            FlushPendingLogs();
    }
#ifndef MS2_GMS2
    TSingleton<ClientLogManager>::GetInstance()->Flush();
#endif  // !MS2_GMS2
}


#ifdef MS2_GMS2
// Called when the own player is taken out of the world. On the survival field of a squad every window goes to the party chat.
// @gms 0x140dde1b0 ?vfunc_12@UIMessengerBrowser@@UEAAXXZ
void UIMessengerBrowser::vfunc_12()
{
    MS2Ptr<CFieldDataCli> spField = WorldService::GetInstance()->GetFieldData();
    if (spField.get() == 0 || !spField->IsSquadField())
        return;
    for (unsigned i = 0; i < m_windows.GetCount(); ++i)
    {
        UIMessenger* pWindow = m_windows[i];
        if (pWindow != 0)
            pWindow->SelectSubject(7);
    }
}
#endif  // MS2_GMS2
// @0x141a23c20
void UIMessengerBrowser::FUN_141a23c20()
{
    m_184 = 1;
    m_strWhisperTarget = "";
    m_1a8 = L"";
    m_1b0 = 0;
    m_194 = 0;
    m_logs.RemoveAll();
    m_linkedItems.RemoveAll();
    m_pendingLogs.RemoveAll();
    m_reports.RemoveAll();
    m_history.clear();
    m_itHistory = m_history.end();
    ((class Unk_MsgState*)GetState())->Clear();
}

// @0x141a23d50
int UIMessengerBrowser::FUN_141a23d50()
{
    return m_184;
}

// @0x141a23d70
int UIMessengerBrowser::FUN_141a23d70(const CStringW& strName)
{
    for (unsigned int i = 0; i < m_windows.GetCount(); i++)
    {
        UIMessenger* pWindow = m_windows[i];
        if (pWindow != 0 && pWindow->GetName() == strName)
            return 1;
    }
    return 0;
}

// @0x141a23e80
void UIMessengerBrowser::LoadDefaultWindows()
{
    CloseAllWindows();
    for (unsigned int i = 0; i < 100; i++)
    {
        CString strFile;
        strFile.Format("%s%d.xml", "MessengerDialog", i);
        ToLower(strFile);
        CString strDefault;
        strDefault.Format("DefaultMessenger%d.xml", i);
        ToLower(strDefault);
        TiXmlDocument doc;
        int bLoaded = ((class Unk_MsgFiles*)GetFileSystem())->LoadXmlFile(
            &doc, JoinPath(FUN_140188f50(GetDefaultOptionFolder(), 0), strDefault), 0, true, false);
        if (bLoaded)
        {
            UIMessenger* pWindow = new UIMessenger(this, doc, FUN_14016a730(strFile, 0), m_184);
            if (pWindow->vfunc_65())
            {
                pWindow->vfunc_8(1);
                m_windows.Add(pWindow);
            }
        }
    }
}

#ifdef MS2_GMS2
// A new window of the standard size with the tabs, at the mouse cursor.
// @gms 0x140dde730 ?CreateWindowAtCursor@UIMessengerBrowser@@QEAAXAEBV?$CAtlArray@V?$MS2Ptr@VTalkTab@MessengerData@@@@V?$CElementTraits@V?$MS2Ptr@VTalkTab@MessengerData@@@@@ATL@@@ATL@@@Z
void UIMessengerBrowser::CreateWindowAtCursor(const ATL::CAtlArray<MS2Ptr<TalkTab> >& tabs)
{
    float fX = 0.0f;
    float fY = 0.0f;
    ((CWindowService*)FUN_140aadf80())->GetCursorClientPos(&fX, &fY);
    CreateWindowWithTabs(tabs, fX, fY, 540, 270);
}
#endif  // MS2_GMS2

// @0x141a24160
#ifndef MS2_GMS2
void UIMessengerBrowser::CreateWindowWithTabs(const ATL::CAtlArray<MS2Ptr<TalkTab> >& tabs, int nX, int nY, int nWidth,
                                       int nHeight, int nTarget)
#else   // MS2_GMS2
// @gms 0x140dde7a0 ?CreateWindowWithTabs@UIMessengerBrowser@@QEAAXAEBV?$CAtlArray@V?$MS2Ptr@VTalkTab@MessengerData@@@@V?$CElementTraits@V?$MS2Ptr@VTalkTab@MessengerData@@@@@ATL@@@ATL@@MMHH@Z
void UIMessengerBrowser::CreateWindowWithTabs(const ATL::CAtlArray<MS2Ptr<TalkTab> >& tabs, float nX, float nY, int nWidth, int nHeight)
#endif  // !MS2_GMS2
{
    TiXmlDocument doc;
    if (((void*)DocRootElement(&doc)) == 0)
        ((void*)((class TiXmlNode*)(class TiXmlDocument*)(&doc))->LinkEndChild((class TiXmlNode*)(new TiXmlElement("MessengerDialog"))));
    void* pRoot = ((void*)DocRootElement(&doc));
    if (pRoot == 0)
        return;
    XmlSetAttr((class TiXmlElement*)(pRoot), "width", nWidth);
    XmlSetAttr((class TiXmlElement*)(pRoot), "height", nHeight);
    XmlSetAttr((class TiXmlElement*)(pRoot), "offsetX", nX);
    XmlSetAttr((class TiXmlElement*)(pRoot), "offsetY", nY);
    XmlSetAttr((class TiXmlElement*)(pRoot), "alignType", 5);
    XmlSetAttr((class TiXmlElement*)(pRoot), "additive", 0);
#ifndef MS2_GMS2
    XmlSetAttr((class TiXmlElement*)(pRoot), "targetSelectedIndex", nTarget);
#endif  // !MS2_GMS2
    for (unsigned i = 0; i < tabs.GetCount(); i++)
    {
        MS2Ptr<TalkTab> spTab = tabs[i];
        if (spTab.get() != 0)
        {
            Unk_MdXml* pTab = (Unk_MdXml*)XmlChild((TiXmlElement*)pRoot, "Tab", false);
            if (pTab != 0)
                spTab->FUN_141482880(pTab);
        }
    }
    UIMessenger* pWindow = new UIMessenger(this, doc, FUN_141a26cd0(), 0);
    if (pWindow->vfunc_65())
    {
        pWindow->vfunc_8(1);
        m_windows.Add(pWindow);
    }
}

// @0x141a24490
void UIMessengerBrowser::CloseAllWindows()
{
    for (unsigned int i = 0; i < m_windows.GetCount(); i++)
    {
        UIMessenger* pWindow = m_windows[i];
        if (pWindow != 0)
        {
            ((class Unk_MsgState*)GetState())->RemoveName(pWindow->GetName());
            pWindow->vfunc_84();
            GetUISwfEntityManager()->RemoveEntity(MS2Ptr<UISwfEntity>(pWindow));
        }
    }
    m_windows.RemoveAll();
}

// @0x141a245d0
void UIMessengerBrowser::CloseEmptyWindow(const CStringW& strName)
{
    for (unsigned int i = 0; i < m_windows.GetCount(); i++)
    {
        UIMessenger* pWindow = m_windows[i];
        if (pWindow != 0 && pWindow->GetName() == strName)
        {
            if (pWindow->m_tabs.IsEmpty())
            {
                ((class Unk_MsgState*)GetState())->RemoveName(pWindow->GetName());
                pWindow->vfunc_84();
                m_windows.RemoveAt(i, 1);
                GetUISwfEntityManager()->RemoveEntity(MS2Ptr<UISwfEntity>(pWindow));
            }
        }
    }
}

// @0x141a247c0
void UIMessengerBrowser::FUN_141a247c0(const CStringW& strText, int nType)
{
    if (strText.IsEmpty())
        return;
    CStringW strLine(strText);
    TSingleton<CReservedWordTable>::GetInstance()->ReplaceValueWords(strLine);
    strLine = FUN_14183f080(strLine, 0, DAT_143adda48.m_nFontSize);
    FUN_141a26e00(strLine, nType);
}

// MS2-FUNCTIONAL: temporaries differ from the exe (functional-first)
// @0x141a24890
void UIMessengerBrowser::FUN_141a24890(CItem* pItem, unsigned nCount, int nManyId, int nOneId)
{
    int nFontSize = DAT_143adda48.m_nFontSize;
    CStringW strText;
    CStringW strItem = FUN_141841b40(pItem, L"inven", nFontSize);
    if (nCount > 1)
    {
        CStringW strFormat(L"");
        if (pItem != 0 && ((CItemData*)pItem->GetData())->IsInstallItem())
            strFormat = GetStringCommon(700);
        else
            strFormat = GetStringCommon(nManyId);
        strText = StringFormat<CStringW, unsigned>(strFormat, strItem, nCount);
    }
    else
    {
        CStringW strFormat(L"");
        if (pItem != 0 && ((CItemData*)pItem->GetData())->IsInstallItem())
            strFormat = GetStringCommon(699);
        else
            strFormat = GetStringCommon(nOneId);
        strText = StringFormat<CStringW>(strFormat, strItem);
    }
#ifndef MS2_GMS2
    int nBefore = pItem->GetCount() - nCount;
    if (((class Unk_MsgKeys*)FUN_14025e7c0())->IsDebugMode())
    {
        CStringW strDebug;
        unsigned nNow = pItem->GetCount();
        strDebug = StringFormat(L"[Count:{0}] [ {1} -> {2} ]", nCount, nBefore, nNow);
        strText.AppendFormat(strDebug);
    }
#else   // MS2_GMS2
    int nBefore = pItem->GetCount() - nCount;
    if (((class Unk_MsgKeys*)FUN_14025e7c0())->IsDebugMode())
    {
        CStringW strDebug;
        if (nBefore > 0)
        {
            unsigned nNow = pItem->GetCount();
            strDebug = StringFormat(L"[ {0} -> {1} ]", nBefore, nNow);
        }
        strText.AppendFormat(strDebug);
    }
#endif  // !MS2_GMS2
    FUN_141a247c0(strText, 9);
}

// @0x141a24cb0
void UIMessengerBrowser::LogItemCountChange(CItem* pItem, unsigned nCount, int nDelta, int nManyId, int nOneId)
{
    if (!((class Unk_MsgKeys*)FUN_14025e7c0())->IsDebugMode())
        return;
    CStringW strItem = FUN_141841b40(pItem, L"inven", DAT_143adda48.m_nFontSize);
    unsigned nBefore = nCount - nDelta;
    if (nBefore > nCount)
    {
        int nUsed = nDelta * -1;
        Unk_MbLog(GetLogString(), 2, 0x21, L"{0} Item Use:{1}  [{2}->{3}]", strItem, nUsed, nBefore, nCount);
    }
    else if (nBefore < nCount)
    {
        Unk_MbLog(GetLogString(), 2, 0x21, L"{0} [Count:{1}] Item Add:{1} [{2}->{3}]" /*GMS2 "{0} Item Add:{1} [{2}->{3}]"*/, strItem, nDelta, nBefore,
                  nCount);
    }
}

// @0x141a24e10
void UIMessengerBrowser::LogItemRemoved(CItem* pItem)
{
    if (!((class Unk_MsgKeys*)FUN_14025e7c0())->IsDebugMode())
        return;
    CStringW strItem = FUN_141841b40(pItem, L"inven", DAT_143adda48.m_nFontSize);
    unsigned nCount = pItem->GetCount();
    Unk_MbLog(GetLogString(), 2, 0x21, L"{0} [Count:{1}] Item Removed" /*GMS2 "{0} Item Removed [Count:{1}]"*/, strItem, nCount);
}

// @0x141a24ee0
void UIMessengerBrowser::FUN_141a24ee0(CItem* pItem)
{
    if (!((class Unk_MsgKeys*)FUN_14025e7c0())->IsDebugMode())
        return;
    CStringW strItem = FUN_141841b40(pItem, L"inven", DAT_143adda48.m_nFontSize);
    unsigned nCount = pItem->GetCount();
    Unk_MbLog(GetLogString(), 2, 0x21, L"{0} [Count:{1}] Item Added" /*GMS2 "{0} Item Added [Count:{1}]"*/, strItem, nCount);
}

// @0x141a24fb0
void UIMessengerBrowser::FUN_141a24fb0(CStringW strText)
{
    for (unsigned int i = 0; i < m_windows.GetCount(); i++)
    {
        UIMessenger* pWindow = m_windows[i];
        if (pWindow != 0 && ((class Unk_MsgState*)GetState())->GetCurrentName() == pWindow->GetName())
            pWindow->AppendToInput(strText);
    }
}

// @0x141a25130
void UIMessengerBrowser::SetFontSize(unsigned nFontSize)
{
    FUN_141a27ad0(nFontSize);
    FUN_141a27bf0();
}

// @0x141a25160
void UIMessengerBrowser::SetBackgroundAlpha(unsigned nAlpha)
{
    for (unsigned i = 0; i < m_windows.GetCount(); i++)
    {
        UIMessenger* pWindow = m_windows[i];
        if (pWindow != 0)
            pWindow->SetBackgroundAlpha(nAlpha);
    }
}

// @0x141a251f0
void UIMessengerBrowser::FUN_141a251f0(int n)
{
    m_180 = n;
}

// @0x141a25210
void UIMessengerBrowser::FUN_141a25210(int bActive)
{
    for (unsigned i = 0; i < m_windows.GetCount(); i++)
    {
        UIMessenger* pWindow = m_windows[i];
        if (pWindow != 0)
            pWindow->vfunc_85(bActive);
    }
}

// @0x141a252a0
void UIMessengerBrowser::FUN_141a252a0(const CStringW& strTarget)
{
    for (unsigned int i = 0; i < m_windows.GetCount(); i++)
    {
        UIMessenger* pWindow = m_windows[i];
        if (pWindow != 0 && ((class Unk_MsgState*)GetState())->GetValidName() == pWindow->GetName())
            pWindow->FUN_141a14bb0(strTarget);
    }
}

// @0x141a25410
int UIMessengerBrowser::FUN_141a25410(TalkTab* pExcept, const CStringW& strName)
{
    for (unsigned i = 0; i < m_windows.GetCount(); i++)
    {
        UIMessenger* pWindow = m_windows[i];
        if (pWindow != 0 && pWindow->vfunc_86(pExcept, strName) == 0)
            return 0;
    }
    return 1;
}

// MS2-FUNCTIONAL: codegen differs from the exe (functional-first)
// The timed log's rend (a COMDAT of this unit's range; calls begin 141a2fd10).
// MS2-PIN: ?rend@?$_Tree@V?$_Tmap_traits@_JV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@U?$less@_J@std@@V?$allocator@U?$pair@$$CB_JV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@std@@@4@$00@std@@@std@@QEAA?AV?$reverse_iterator@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_JV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@std@@@std@@@std@@@std@@@2@XZ 0x141a30d70

// @0x141a254c0
void UIMessengerBrowser::FUN_141a254c0(__int64 nSince, CStringW& strOut)
{
    // exe: walks back from the last entry before lower_bound(nSince) to the oldest (it = reverse(lower_bound), end = rend())
    std::multimap<__int64, CStringW>::iterator itLower = m_timedLogs.lower_bound(nSince);
    std::multimap<__int64, CStringW>::reverse_iterator it(itLower);
    for (std::multimap<__int64, CStringW>::const_reverse_iterator itEnd = m_timedLogs.rend(); it != itEnd; ++it)
    {
        CMsTime time(it->first);
        int nHour = time.GetHour();
        int nMinute = time.GetMinute();
        int nSecond = time.GetSecond();
        CStringW strLine(it->second);
        StripTags(strLine);
        int nLength = strOut.GetLength();
#ifndef MS2_GMS2
        if (nLength + strLine.GetLength() > 2000)
#else   // MS2_GMS2
        nLength += strLine.GetLength();
        if (nLength > 2000)
#endif  // !MS2_GMS2
            break;
        strOut.AppendFormat(L"[%2d:%2d:%2d] %s\n", nHour, nMinute, nSecond, (const wchar_t*)strLine);
    }
}

// @0x141a25660
void UIMessengerBrowser::FUN_141a25660(CStringW strText, CStringW strTarget)
{
    if (m_windows.IsEmpty())
        return;
    m_windows[0]->SubmitLine(strText, strTarget, true);
}

// @0x141a25770
void UIMessengerBrowser::FUN_141a25770(CStringW strText, bool bHistory)
{
    if (m_windows.IsEmpty())
        return;
    m_windows[0]->SubmitCommand(strText, bHistory);
}

// @0x141a25840
int UIMessengerBrowser::IsPlainChat(const CStringW& strText)
{
    if (m_188 == 0)
        return 0;
    if (strText.IsEmpty())
        return 0;
    if (strText[0] == L'/')
        return 0;
    return 1;
}

// @0x141a258a0
CStringW UIMessengerBrowser::GetFirstWindowName()
{
    for (unsigned i = 0; i < m_windows.GetCount(); i++)
    {
        UIMessenger* pWindow = m_windows[i];
        if (pWindow != 0)
            return pWindow->GetName();
    }
    return L"";
}

// @0x141a25970
UIMessenger* UIMessengerBrowser::GetFirstWindow()
{
    if (!m_windows.IsEmpty())
        return m_windows[0];
    return 0;
}

// @0x141a259c0
UIMessenger* UIMessengerBrowser::FindWindowByName(const CStringW& strName)
{
    for (unsigned int i = 0; i < m_windows.GetCount(); i++)
    {
        UIMessenger* pWindow = m_windows[i];
        if (pWindow != 0 && pWindow->GetName() == strName)
            return pWindow;
    }
    return 0;
}

// @0x141a25ad0
void UIMessengerBrowser::ColorItemLinks(CStringW& strHtml)
{
    ATL::CAtlList<CStringW> links;
    if (!FindLinks(strHtml, links, CStringW(L"<A HREF="), CStringW(L"/A>")))
        return;
    for (POSITION pos = links.GetHeadPosition(); pos != 0; links.GetNext(pos))
    {
        CStringW strLink(links.GetAt(pos));
        unsigned __int64 nUid = FUN_140d2caf0(strLink);
        int nColor = 0xffffff;
        {
            MS2Ptr<CItem> spItem = FUN_141a263d0(nUid);
            if (spItem.get() != 0)
                nColor = TSingleton<CItemDataTable>::GetInstance()->GetTextColor((ItemGradeKey)spItem->GetRarity());
        }
        CStringW strColored = FUN_14183e930(strLink, nColor);
        strHtml.Replace(strLink, strColored);
    }
}

// @0x141a25d40
void UIMessengerBrowser::vfunc_2(void* pItem)
{
    FUN_141a24ee0((CItem*)pItem);
}

// @0x141a25d80
void UIMessengerBrowser::vfunc_3(void* pItem, bool bMoved)
{
    if (bMoved != true)
        LogItemRemoved((CItem*)pItem);
}

// @0x141a25dc0
void UIMessengerBrowser::vfunc_4(void* pItem, int nOld)
{
    FUN_141275150((CItem*)pItem, ((CItem*)pItem)->GetCount(), nOld, 0x2ba, 0x2b9 /*GMS2 0x2c7*/);
}

// @0x141a25e10
void UIMessengerBrowser::vfunc_5(void* pItem, int nSlot)
{
    if (((CItem*)pItem)->FUN_140526010() != 0)
        return;
    FUN_1412750f0((CItem*)pItem, nSlot, 0x2ba /*GMS2 0x2c8*/, 0x2b9);
}

// @0x141a25e60
void UIMessengerBrowser::vfunc_17(void* pItem, int nSlot)
{
    FUN_1412750f0((CItem*)pItem, nSlot, 0x2ba /*GMS2 0x2c8*/, 0x2b9);
}

// @0x141a25ea0
Unk_MsgHistory::Unk_MsgHistory(const Unk_MsgHistory& other)
{
    m_strText = other.m_strText;
    m_keys.Copy(other.m_keys);
}

// @0x141a25f20
Unk_MsgHistory& Unk_MsgHistory::operator=(const Unk_MsgHistory& other)
{
    m_strText = other.m_strText;
    m_keys.Copy(other.m_keys);
    return *this;
}

#ifdef MS2_GMS2
// CAtlArray::Copy as the image expands it in the browser's history; the copies above call it.
static __forceinline void CopyKeysHere(ATL::CAtlArray<CStringW>& to, const ATL::CAtlArray<CStringW>& from)
{
    if (!to.SetCount(from.GetCount())) AtlThrow(E_OUTOFMEMORY);
    ATL::CElementTraits<CStringW>::CopyElements(to.GetData(), from.GetData(), from.GetCount());
}
#endif  // MS2_GMS2

// @0x141a25f70
void UIMessengerBrowser::FUN_141a25f70(const CStringW& strText, ATL::CAtlArray<CStringW>& history)
{
    if (strText.IsEmpty())
        return;
    if (!m_history.empty() && m_history.rbegin()->m_strText == strText)
    {
        m_itHistory = m_history.end();
        return;
    }
    const int nMax = 10;
    Unk_MsgHistory entry;
    entry.m_strText = strText;
#ifndef MS2_GMS2
    entry.m_keys.Copy(history);
#else   // MS2_GMS2
    CopyKeysHere(entry.m_keys, history);
#endif  // !MS2_GMS2
    m_history.push_back(entry);
    if (m_history.size() > nMax)
        m_history.pop_front();
    m_itHistory = m_history.end();
}

// @0x141a261b0
int UIMessengerBrowser::GetHistoryEntry(int bUp, Unk_MsgHistory& entry)
{
    if (m_history.empty())
        return 0;
    if (bUp != 0)
    {
        if (m_itHistory == m_history.begin())
            return 0;
        m_itHistory--;
    }
    else
    {
        if (m_itHistory == m_history.end())
            return 0;
        m_itHistory++;
    }
    if (m_itHistory != m_history.end())
        entry = *m_itHistory;
    return 1;
}

// @0x141a263d0
MS2Ptr<CItem> UIMessengerBrowser::FUN_141a263d0(unsigned __int64 nUid)
{
    MS2Ptr<CItem> spItem;
    if (m_linkedItems.Lookup(nUid, spItem))
        return spItem;
    return MS2Ptr<CItem>(0);
}

// @0x141a26480
bool UIMessengerBrowser::HasHiddenTypes()
{
    if (m_hiddenTypes.size() != 0)
        return true;
    return false;
}

// @0x141a264c0
bool UIMessengerBrowser::IsTypeHidden(int nType)
{
    if (nType == 0x10 && !((CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x19))
        return true;
    if (m_hiddenTypes.find(nType /*GMS2 (Unk_MessengerChatType&)nType*/) != m_hiddenTypes.end())
        return true;
    return false;
}

// @0x141a26560
void UIMessengerBrowser::HideType(int nType)
{
    m_hiddenTypes.insert(nType /*GMS2 (Unk_MessengerChatType&)nType*/);
}

// @0x141a265a0
void UIMessengerBrowser::ShowType(int nType)
{
    m_hiddenTypes.erase(nType /*GMS2 (Unk_MessengerChatType&)nType*/);
}

// @0x141a265d0
void UIMessengerBrowser::ShowAllTypes()
{
    m_hiddenTypes.clear();
}

// @0x141a26600
void UIMessengerBrowser::FUN_141a26600()
{
    for (unsigned i = 0; i < m_windows.GetCount(); i++)
    {
        UIMessenger* pWindow = m_windows[i];
        if (pWindow != 0)
            pWindow->RestoreSubject();
    }
}

// @0x141a26680
void UIMessengerBrowser::DumpChatLog()
{
    CString strDir;
    strDir.Format("%s%s", (const char*)ToCString(((Unk_MbConfig*)GetCommonResource())->m_strRoot, 0), "../Debug/");
    if (!efd::File::DirectoryExists(strDir))
        _mkdir(strDir);
    __time64_t nNow;
    _time64(&nNow);
    CMsTime time(nNow);
    int nSecond = time.GetSecond();
    int nMinute = time.GetMinute();
    int nHour = time.GetHour();
    int nDay = time.GetDay();
    int nMonth = time.GetMonth();
    int nYear = time.GetYear();
    CString strFile = Unk_SocketFormat("ChatLog{0:04d}{1:02d}{2:02d}_{3:02d}{4:02d}{5:02d}.txt", nYear, nMonth, nDay,
                                       nHour, nMinute, nSecond);
    CString strPath = JoinPath("../Debug/", strFile);
    FILE* pFile = fopen(strPath, "w");
    if (pFile != 0)
    {
        POSITION pos = m_reports.GetHeadPosition();
        while (pos != 0)
        {
            ReportLog& report = m_reports.GetNext(pos);
            CStringW strLine;
            strLine.Format(L"user=[%s] chat=[%s]", (const wchar_t*)report.m_strName, (const wchar_t*)report.m_strMsg);
            CString strBytes = FUN_14016a600(strLine, 0);
            fwrite((const char*)strBytes, strBytes.GetLength(), 1, pFile);
            fwrite("\n", 1, 1, pFile);
        }
        fclose(pFile);
    }
}

// @0x141a26a00
void UIMessengerBrowser::LoadWindows()
{
    if (FUN_141a27570())
    {
        for (unsigned int i = 0; i < 100; i++)
        {
            CString strFile;
            strFile.Format("%s%d.xml", "MessengerDialog", i);
            ToLower(strFile);
            TiXmlDocument doc;
            int bLoaded = ((class Unk_MsgFiles*)GetFileSystem())->LoadXmlFile(
                &doc, JoinPath(FUN_140188f50(GetCharacterFolder(), 0), strFile), 0, false, false);
            if (bLoaded)
            {
                UIMessenger* pWindow = new UIMessenger(this, doc, FUN_14016a730(strFile, 0), m_184);
                if (pWindow->vfunc_65())
                {
                    pWindow->vfunc_8(1);
                    m_windows.Add(pWindow);
                }
            }
        }
    }
    if (m_windows.IsEmpty())
        LoadDefaultWindows();
}

// @0x141a26cd0
CStringW UIMessengerBrowser::FUN_141a26cd0()
{
    for (unsigned int i = 0; i < 100; i++)
    {
        CStringW strName;
        strName.Format(L"%s%d.xml", (const wchar_t*)FUN_14016a730("MessengerDialog", 0), i);
        FUN_140841420(strName);
        if (FUN_141a23d70(strName))
            continue;
        return strName;
    }
    return L"";
}

// @0x141a26e00
int UIMessengerBrowser::FUN_141a26e00(const CStringW& strHtml, int nKind)
{
    TalkLog log(strHtml, nKind);
    m_logs.AddTail(log);
    m_pendingLogs.AddTail(log);
    if (m_logs.GetCount() > (unsigned)m_18c)
        m_logs.RemoveHead();
    return 1;
}

// @0x141a26f10
int UIMessengerBrowser::ShowChatBalloon(const CStringW& strName, const CStringW& strText, int nType)
{
    MyPC* pMe = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pMe == 0)
        return 0;
    PCBase* pSpeaker = ((PCBase*)WorldService::GetInstance()->FUN_141bd1420(strName));
    if (pSpeaker == 0)
        return 0;
    if (pSpeaker == pMe && TSingleton<UITalkManager>::GetInstance()->GetTalking())
        return 1;
    int bShow = FUN_14125c820(reinterpret_cast<const Unk_StatusState*>(TSingleton<CGameOption>::GetInstance()->GetStatus()), nType);
    CStringW strBalloon;
    if (nType == 7 && bShow)
        strBalloon = GetStringCommon(0xaa7);
    else if (nType == 8 && bShow)
        strBalloon = GetStringCommon(0xaa8);
    strBalloon += strText;
    float fDistance = pSpeaker->FUN_140f4a450();
    if (bShow)
    {
        int bNear = (pSpeaker == pMe || fDistance < *GetClientConstants()->ChatBalloonDistance.Get()) ? 1 : 0;
        if (bNear)
            pSpeaker->ShowChatBalloon(strBalloon);
        return 1;
    }
    return 0;
}

// @0x141a271b0
int UIMessengerBrowser::FUN_141a271b0(const CStringW& strName, const CStringW& strText, int nType)
{
    CStringW strTag;
    if (nType == 1)
        strTag = L"[Normal]";
    else if (nType == 2)
        strTag = L"[Party]";
    else if (nType == 3)
        strTag = L"[Guild]";
    else if (nType == 0x18 /*GMS2 0x12*/)
        strTag = L"[GuildMegaphone]";
    else if (nType == 4)
        strTag = L"[Whisper]";
    else if (nType == 0x15 /*GMS2 0xf*/)
        strTag = L"[World]";
    else if (nType == 0x16 /*GMS2 0x10*/)
        strTag = L"[Channel]";
    else if (nType == 0x17 /*GMS2 0x11*/)
        strTag = L"[Super]";
    else if (nType == 0x1a /*GMS2 0x14*/)
        strTag = L"[Club]";
    else
        return 0;
    if (m_timedLogs.size() > 0x32)
        m_timedLogs.erase(m_timedLogs.begin());
    CStringW strLine;
    strLine.Format(L"%s[%s] %s", (const wchar_t*)strTag, (const wchar_t*)strName, (const wchar_t*)strText);
    __int64 nNow = GetServerTime();
    m_timedLogs.insert(std::make_pair(nNow, strLine));
#ifndef MS2_GMS2
    ReportLog report(strName, strText);
    m_reports.AddTail(report);
    if (m_reports.GetCount() > (unsigned)m_18c)
        m_reports.RemoveHead();
#endif  // !MS2_GMS2
    return 1;
}

// @0x141a27570
int UIMessengerBrowser::FUN_141a27570()
{
    int bValid = 1;
    int bAny = 0;
    ATL::CAtlList<CStringW> names;
    for (unsigned i = 0; i < 100; i++)
    {
        CString strFile;
        strFile.Format("%s%d.xml", "MessengerDialog", i);
        ToLower(strFile);
        TiXmlDocument doc;
        bool bFailed = !((class Unk_MsgFiles*)GetFileSystem())->LoadXmlFile(
            &doc, JoinPath(FUN_140188f50(GetCharacterFolder(), 0), strFile), 0, false, false);
        if (bFailed)
            continue;
        void* pDialog = (void*)((class Unk_XmlNode*)(void*)(&doc))->FirstChild("MessengerDialog");
        if (pDialog == 0)
        {
            bValid = 0;
            break;
        }
        void* pTabXml = (void*)((class Unk_XmlNode*)(void*)(pDialog))->FirstChild("Tab");
        if (pTabXml == 0)
        {
            bValid = 0;
            break;
        }
        for (; pTabXml != 0; pTabXml = ((void*)((class Unk_XmlNode*)(void*)(pTabXml))->NextSibling("Tab")))
        {
            MS2Ptr<TalkTab> spTab(new TalkTab);
            if ((spTab.get() ? true : false) && spTab->FUN_1414827c0((Unk_MdXml*)pTabXml))
            {
                if (spTab->m_nAdditive != 0)
                    bAny = 1;
                if (names.Find(spTab->m_strName) == 0)
                    names.AddTail(spTab->m_strName);
                else
                {
                    bValid = 0;
                    break;
                }
            }
            else
            {
                bValid = 0;
                break;
            }
        }
    }
    if (!bValid)
    {
        for (unsigned i = 0; i < 100; i++)
        {
            CString strFile;
            strFile.Format("%s%d.xml", "MessengerDialog", i);
            ToLower(strFile);
            DeleteFileA(JoinPath(GetCharacterFolder(), ToCString(strFile, 0)));
        }
        return 0;
    }
    return bAny;
}

// @0x141a27ad0
void UIMessengerBrowser::FUN_141a27ad0(unsigned nFontSize)
{
    POSITION pos = m_logs.GetHeadPosition();
    while (pos != 0)
    {
        TalkLog& log = m_logs.GetNext(pos);
        for (unsigned n = 0xc; (int)n <= 0x12; n++)
        {
            CStringW strOld;
            strOld.Format(L"size='%d'", n);
            CStringW strNew;
            strNew.Format(L"size='%d'", nFontSize);
            log.m_strMsg.Replace(strOld, strNew);
        }
    }
}

// @0x141a27bf0
void UIMessengerBrowser::FUN_141a27bf0()
{
    for (unsigned i = 0; i < m_windows.GetCount(); i++)
    {
        UIMessenger* pWindow = m_windows[i];
        if (pWindow != 0)
            pWindow->ReselectCurrentTab();
    }
    m_194 = (int)m_logs.GetCount();
    m_pendingLogs.RemoveAll();
}

// @0x141a27ca0
void UIMessengerBrowser::FlushPendingLogs()
{
    for (unsigned i = 0; i < m_windows.GetCount(); i++)
    {
        UIMessenger* pWindow = m_windows[i];
        if (pWindow != 0)
        {
            POSITION pos = m_pendingLogs.GetHeadPosition();
            while (pos != 0)
            {
                TalkLog& log = m_pendingLogs.GetNext(pos);
                pWindow->vfunc_88(log.m_strMsg, log.m_nKind);
            }
        }
    }
    m_194 = (unsigned)m_194 + m_pendingLogs.GetCount();
    m_pendingLogs.RemoveAll();
}

// @0x141a27de0
int UIMessengerBrowser::GetFontSize()
{
    return DAT_143adda48.m_nFontSize;
}

// @0x141a1caf0
int UIMessenger::vfunc_48()
{
    return 0x4e60;
}

// @0x141a2cf30
int UIMessengerBrowser::vfunc_48()
{
    return 0x4e61;
}

int FUN_1418fc760(const char* szMethod, void* pArgs, int nArgs, void* pDialog);   // uicommon.cpp: the shared AS events

// @0x141a0bfd0
int UIMessenger::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UIDialog::vfunc_28(szMethod, pArgs, nArgs))
        return 1;
    if (FUN_1418fc760(szMethod, (void*)pArgs, nArgs, this))
        return 1;
    if (_stricmp("eventFocusIn", szMethod) == 0)
    {
        vfunc_90();
        return 1;
    }
    else if (_stricmp("eventFocusOut", szMethod) == 0)
    {
        vfunc_91();
        return 1;
    }
    else if (_stricmp("eventChangeText", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
            vfunc_94(data.FUN_1422b8f40());
        return 1;
    }

#ifdef MS2_GMS2
    else if (_stricmp("eventChangeInput", szMethod) == 0)
    {
        GmsVfunc_95();
    }
#endif  // MS2_GMS2
    else if (_stricmp("eventWhisperTarget", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
            vfunc_95(data.FUN_1422b8f40());
        return 1;
    }
    else if (_stricmp("eventAdditiveTab", szMethod) == 0)
    {
        vfunc_92();
        return 1;
    }
    else if (_stricmp("eventChangeTalkTarget", szMethod) == 0)
    {
        vfunc_93();
        return 1;
    }
    else if (_stricmp("eventPressSubjectTab", szMethod) == 0)
    {
        UpdateSuperWorldChatEffect();
        if (!m_pBrowser->IsTypeHidden(0x10) && FUN_141a144a0() == 0x10)
            (((CUIService*)(TSingleton<CUIService>::GetInstance()))->OpenDialog((eUIClassID)(0x4f58)));
        return 1;
    }
    else if (_stricmp("eventShowWhisperList", szMethod) == 0)
    {
        FUN_141a131f0();
        return 1;
    }
    else if (_stricmp("eventHideWhisperList", szMethod) == 0)
    {
        FUN_141a13200();
        return 1;
    }
    else if (_stricmp("eventTabMenu", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
            vfunc_96(data.PopInt());
        return 1;
    }
    else if (_stricmp("eventChangeTab", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
            vfunc_97(data.FUN_1422b8f40());
        return 1;
    }
    else if (_stricmp("eventAttachTab", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
        {
            CStringW strName = data.FUN_1422b8f40();
            CString strWindow = data.FUN_1422b8d30();
            const CString& rWindow = strWindow;
            vfunc_98(strName, rWindow);
        }
        return 1;
    }
    else if (_stricmp("eventDetachTab", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
        {
            CStringW strName = data.FUN_1422b8f40();
#ifndef MS2_GMS2
            int nX = (int)data.PopFloat();
            int nY = (int)data.PopFloat();
            int nWidth = (int)data.PopFloat();
            int nHeight = (int)data.PopFloat();
            int nTarget = data.PopInt();
            FUN_141a16730(strName, nX, nY, nWidth, nHeight, nTarget);
#else   // MS2_GMS2
            CString strWindow = data.FUN_1422b8d30();
            float fX = data.PopFloat();
            float fY = data.PopFloat();
            FUN_141a16730(strName, strWindow, fX, fY);
#endif  // !MS2_GMS2
        }
        return 1;
    }
    else if (_stricmp("eventTextInput", szMethod) == 0)
    {
        FUN_140d2c2a0(m_textInput, m_inputHistory);
        return 1;
    }
    else if (_stricmp("updateAlignTypeAndOffset", szMethod) == 0)
    {
        FUN_141a0f180();
        return 1;
    }
    else if (_stricmp("eventEmotion", szMethod) == 0)
    {
        (((CUIService*)(TSingleton<CUIService>::GetInstance()))->ToggleDialog((eUIClassID)(0x4e7a)));
    }
    else if (_stricmp("eventChatEmoticonOpen", szMethod) == 0)
    {
        (((CUIService*)(TSingleton<CUIService>::GetInstance()))->ToggleDialog((eUIClassID)(0x4f80)));
    }
    else if (_stricmp("eventChatEmoticonPush", szMethod) == 0)
    {
        ASData data;
        if (!data.SetArgsIfAny(pArgs, nArgs))
            return 0;
        int nEmoticonId = data.PopInt();
        SendEmoticon(nEmoticonId);
    }
    else if (_stricmp("eventChatEmoticonFavorite", szMethod) == 0)
    {
        ASData data;
        if (!data.SetArgsIfAny(pArgs, nArgs))
            return 0;
        int nEmoticonId = data.PopInt();
        bool bFavorite = data.PopBool();
        SetEmoticonFavorite(nEmoticonId, bFavorite);
    }
    return 0;
}

// @0x141a0c9f0
int UIMessenger::vfunc_46()
{
    if (!UISwfEntity::vfunc_46())
        return 0;
    if (m_subject.get() != 0)
    {
        CStringW strTooltip = TSingleton<CUserCommandCli>::GetInstance()->Tooltip();
        m_subject->SetTooltipText(strTooltip);
    }
    return 1;
}

// The validateNow slot of the popup components (ASUIComponent slot 24; asbuttonbar.h's layout).
class Unk_MsgPopup : public ASUIComponent
{
public:
    virtual void vfunc_16(); virtual void vfunc_17(); virtual void vfunc_18(); virtual void vfunc_19();
    virtual void vfunc_20(); virtual void vfunc_21(); virtual void vfunc_22(); virtual void vfunc_23();
    virtual void vfunc_24(bool bRefresh);                           // 24 0x1422c80c0 validateNow
};
int FUN_1418fccc0(int nMsg, unsigned __int64 p2, unsigned __int64 p3, CStringW* pStr);    // the key edits the text
CStringW FUN_1413fa9b0(const CStringW& str);                        // lower case copy
UIMessengerBrowser* FindMessengerBrowser(int nUiId);                       // Unk_GetUI<UIMessengerBrowser>

#ifdef MS2_GMS2
#include "ms2/client/ms2/uiservice.h"
MS2_GMS2_FIND_UI(UIMessengerBrowser*, FindMessengerBrowser, UIMessengerBrowser, int)
#endif  // MS2_GMS2

#ifndef MS2_GMS2
// MS2-FUNCTIONAL: the slash command popup; temporaries differ from the exe (functional-first)
// @0x141a0cab0
int UIMessenger::vfunc_74(int a1, void* p2, void* p3)
{
    if (a1 != 0x10f && a1 != 0x102)
        return 0;
    if (m_textInput == 0 || !m_textInput->GetFocused())
        return 0;
    CStringW strText = m_textInput->GetText();
    if (!FUN_1418fccc0(a1, (unsigned __int64)p2, (unsigned __int64)p3, &strText))
        return 0;
    m_strLastWhisper.Empty();
    strText.Trim();
    if (strText.Find(L"/", 0) != 0)
    {
        SetExtraComponentsVisible(false);
        return 0;
    }
    if (m_2e0 == 0)
    {
        m_2e0.AssignRaw(new ASUIComponent(CString("export_input_textarea_for_scroll"), 2));
        if (m_2e0 != 0)
        {
            int nHeight = 300;
            m_2e0->SetBoolMember("editable", false);
            m_2e0->SetSizeInt(m_textInput->GetWidthCeil() + 0x1e, nHeight);
            m_2e0->SetPositionFloat(m_textInput->GetX(), m_textInput->GetY() - (float)((ASDialog*)m_2e0.operator->())->GetHeightCeil());
            ((Unk_MsgPopup*)m_2e0.operator->())->vfunc_24(false);
            m_90->AddChild(Scaleform::GFx::Value(m_2e0->GetValue()));
            m_2f0.AssignRaw(new ASUIComponent(CString("export_scroll"), 2));
            if (m_2f0 != 0)
            {
                m_90->AddChild(Scaleform::GFx::Value(m_2f0->GetValue()));
                reinterpret_cast<ASObj*>(m_2f0.operator->())->FUN_1409adbe0("scrollBar", Scaleform::GFx::Value(m_2f0->GetValue()));
                m_2f0->SetPositionFloat(m_2e0->GetX() + (float)m_textInput->GetWidthCeil() + 4.0f, m_2e0->GetY());
                m_2f0->SetSizeInt(0x18, nHeight);
                ((Unk_MsgPopup*)m_2f0.operator->())->vfunc_24(false);
                reinterpret_cast<ASObj*>(m_2f0.operator->())->FUN_1409adbe0("scrollTarget", m_2e0->GetChildByName("textField"));
            }
        }
    }
    if (m_2e0 == 0)
        return 0;
    strText.TrimLeft(L"/ ");
    strText.MakeLower();
    CStringW strLower = FUN_1413fa9b0(strText);
    CStringW strCommand;
    ATL::CAtlArray<CStringW> words;
    FUN_14025a680(strLower, words, L" ");
    if (!strLower.IsEmpty())
        strCommand = words.GetAt(0);
    MS2Ptr<UIMessengerBrowser> spBrowser(FindMessengerBrowser(0x4e61));
    if (spBrowser == 0)
        return 0;
    if (strLower.GetLength() > 0)
    {
        const std::vector<std::pair<CStringW, MS2Ptr<TDebugCommand> > >& vecCommands = s_debugCommands;
        std::set<MS2Ptr<TDebugCommand> > shown;
        CStringW strHtml;
        bool bFirst = false;
        for (size_t i = 0; i < vecCommands.size(); i++)
        {
            const CStringW& strName = vecCommands[i].first;
            CStringW strKey = FUN_1413fa9b0(strName);
            if (!strKey.IsEmpty() && strKey.Find(strCommand, 0) != -1)
            {
                MS2Ptr<TDebugCommand> spCmd(vecCommands[i].second);
                CStringW strLine;
                if ((spCmd.get() ? true : false) && shown.find(spCmd) == shown.end())
                {
                    if (!bFirst)
                    {
                        m_strLastWhisper = spCmd->m_strName;
                        bFirst = true;
                    }
                    strLine = StringFormat<CStringW>(L"<font color='#FFD200'>{0}</font> ", spCmd->m_strName);
                    strLine.Append(spCmd->m_strArg);
                    strLine.Append(L"\n");
                    strLine.Append(spCmd->m_strDesc);
                    if (!spCmd->m_strEx.IsEmpty())
                    {
                        strLine.Append(L"\n");
                        strLine.Append(spCmd->m_strEx);
                    }
                    strLine.Append(L"\n\n");
                    shown.insert(spCmd);
                }
                strHtml.Append(strLine);
            }
        }
        static_cast<ASObj*>((AScript*)m_2e0.operator->())->SetWStringMember("htmlText", CStringW(strHtml));
        bool bShow = !strHtml.IsEmpty();
        SetExtraComponentsVisible(bShow);
        if (bShow)
            ((Unk_MsgPopup*)m_2e0.operator->())->vfunc_24(false);
    }
    return 0;
}
#endif  // !MS2_GMS2

class Unk_ClubManager* GetClubClientManager(); template <> void MS2Ptr<CClubCli>::AddRef() const; template <> void MS2Ptr<CClubCli>::Release(); // clubcli.cpp (CPtred at +0xd8); C3: GetClubClientManager was CClubClientManager*
MS2Ptr<CItemData> FUN_14053f870(int nItemId);                       // the item table record

// @0x141a10660
void UIMessenger::SendChat(int nType, CStringW strText, CStringW strTarget, __int64 nClubId)
{
    MyPC* pMe = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pMe == 0)
        return;
    int nChannel = FUN_141482f00(nType);
    if (CBanTextChecker* pChecker = TSingleton<CommonString>::GetInstance()->GetChecker().get())
    {
        pChecker->MaskBannedWords(strText);
        pChecker->FilterReservedWords(strText);
    }
    switch (nChannel)
    {
    case 0x17 /*GMS2 0x11*/:
        if (!strText.IsEmpty())
        {
            int nItemId = pMe->FUN_1416639e0();
            MS2Ptr<CItemData> spData = FUN_14053f870(nItemId);
            if (((CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x104) && (spData.get() ? true : false)
                && (spData->function.name == L"WeddingChat"))
                nType = 0x19;
            Unk_CommandChat chat;
            chat.kind = nType;
            chat.message = strText;
            chat.target = strTarget;
            FUN_141276f80(&chat);
            m_pBrowser->m_1b0 = nChannel;
        }
        break;
    case 0x15 /*GMS2 0xf*/:
        if (!strText.IsEmpty())
        {
            Unk_CommandChat chat;
            chat.kind = nType;
            chat.message = strText;
            chat.target = strTarget;
            FUN_141276f80(&chat);
            m_pBrowser->m_1b0 = nChannel;
        }
        break;
    case 0x16 /*GMS2 0x10*/:
        if (!strText.IsEmpty())
        {
            Unk_CommandChat chat;
            chat.kind = nType;
            chat.message = strText;
            chat.target = strTarget;
            FUN_141276f80(&chat);
            m_pBrowser->m_1b0 = nChannel;
        }
        break;
    case 1:
    {
        Unk_CommandChat chat;
        chat.kind = nType;
        chat.message = strText;
        chat.target = strTarget;
        FUN_141276f80(&chat);
        m_pBrowser->m_1b0 = nChannel;
        break;
    }
    case 4:
        if (!strText.IsEmpty())
        {
            Unk_CommandChat chat;
            chat.kind = 4;
            chat.message = strText;
            chat.target = strTarget;
            FUN_141276f80(&chat);
            m_pBrowser->m_strWhisperTarget = strTarget;
            m_pBrowser->m_1b0 = nChannel;
        }
        break;
    case 2:
        if (!strText.IsEmpty())
        {
            if (pMe->IsInParty())
            {
                Unk_CommandChat chat;
                chat.kind = 7;
                chat.message = strText;
                chat.target = strTarget;
                FUN_141276f80(&chat);
                m_pBrowser->m_1b0 = nChannel;
            }
            else
            {
                FUN_141275260(0x335, 1, 1);
            }
        }
        break;
    case 3:
        if (!strText.IsEmpty())
        {
            if (TSingleton<CGuildManager>::GetInstance()->IsInGuild() != 0)
            {
                Unk_CommandChat chat;
                chat.kind = 8;
                chat.message = strText;
                chat.target = strTarget;
                FUN_141276f80(&chat);
                m_pBrowser->m_1b0 = nChannel;
            }
            else
            {
                FUN_141275260(0x388, 1, 1);
            }
        }
        break;
    case 0x18 /*GMS2 0x12*/:
        if (!strText.IsEmpty())
        {
            if (TSingleton<CGuildManager>::GetInstance()->IsInGuild() == 0)
            {
                FUN_141275260(0x388, 1, 1);
                break;
            }
            if (!TSingleton<CGuildManager>::GetInstance()->HasMemberPermission(pMe->vfunc_77(), 0x800))
            {
                FUN_141275260(0x415, 1, 1);
                break;
            }
            Unk_CommandChat chat;
            chat.kind = 0x12;
            chat.message = strText;
            chat.target = strTarget;
            FUN_141276f80(&chat);
            m_pBrowser->m_1b0 = nChannel;
        }
        break;
    case 0x1a /*GMS2 0x14*/:
        if (!strText.IsEmpty() && nClubId != 0)
        {
            MS2Ptr<CClubCli> spClub = ((CClubClientManager*)GetClubClientManager())->GetClub(nClubId);
            if (spClub.get() != 0)
            {
                Unk_CommandChat chat;
                chat.kind = 0x14;
                chat.message = strText;
                chat.target = strTarget;
                chat.value = nClubId;
                FUN_141276f80(&chat);
                m_pBrowser->m_1a8 = spClub->GetName();
                m_pBrowser->m_1b0 = nChannel;
            }
            else
            {
                FUN_141275260(0x36b, 1, 1);
            }
        }
        break;
    }
    WorldService::GetInstance()->ResetIdleTimer();
}

// @0x141a10fd0
int UIMessenger::FUN_141a10fd0(CStringW strText, CStringW strHtml, bool bLinks)
{
    if (ExecuteEmotionCommand(strText))
        return 1;
    if (TSingleton<CUserCommandCli>::GetInstance()->Execute(CStringW(strText)))
        return 1;
    int nPos = 0;
    CStringW strCommand = strText.Tokenize(L" ", nPos);
    int nType = 0x1b /*GMS2 0x1b*/;
    if (FUN_141a11c60(strCommand, CStringW(strText), &nType))
        return 1;
    CStringW strMsg;
    CStringW strTarget;
    __int64 nClubId = 0;
    switch (nType)
    {
    case 0:
    case 7:
    case 8:
    case 9:
    case 0xb:
    case 0xc:
    case 0x10:
    case 0x12:
        SelectSubject(nType);
        if (!m_pBrowser->IsTypeHidden(0x10) && FUN_141a144a0() == 0x10)
            (((CUIService*)(TSingleton<CUIService>::GetInstance()))->OpenDialog((eUIClassID)(0x4f58)));
        return 1;
    case 0x14:
    {
        CStringW strClub = strText.Tokenize(L" ", nPos);
        strClub.Trim(L"\"");
        strMsg = strText.Mid(nPos);
        strMsg = strMsg.Trim();
        if (strMsg.IsEmpty())
            return 0;
        nClubId = ((CClubClientManager*)GetClubClientManager())->GetClubIdByName(CStringW(strClub));
        if (nClubId == 0)
        {
            ShowSystemNotice(GetStringCommon(0x50), 1, 1);
            return 0;
        }
        if (bLinks)
        {
            strMsg = strHtml;
            CStringW strPart = strCommand + L" " + strClub + L" ";
            if (!RemoveSubstring(strMsg, strPart))
                return 0;
        }
        if (strMsg.IsEmpty())
            return 0;
        break;
    }
    case 4:
        strTarget = strText.Tokenize(L" ", nPos);
        strTarget.Trim(L"\"");
        strMsg = strText.Mid(nPos);
        strMsg = strMsg.Trim();
        if (strMsg.IsEmpty())
            return 0;
        if (strTarget.IsEmpty())
        {
            ShowSystemNotice(GetStringCommon(0x4e), 1, 1);
            return 0;
        }
        if (bLinks)
        {
            strMsg = strHtml;
            CStringW strPart = strCommand + L" " + strTarget + L" ";
            if (!RemoveSubstring(strMsg, strPart))
                return 0;
        }
        if (strMsg.IsEmpty() || strTarget.IsEmpty())
            return 0;
        break;
    }
    SendChat(nType, CStringW(strMsg), CStringW(strTarget), nClubId);
    return 1;
}

MS2Ptr<CMsgBoxData> CreateMessageBox(int nType, CStringW strText, void* pUnk, CStringW strTag);   // a message box
void FUN_140d73c60(MS2Ptr<CMsgBoxData> spBox);                      // shows a message box
int GetWorldChatMeratCost();                                                // the world chat price
int GetChannelChatMeratCost();                                                // the channel chat price

// @0x141a12380
bool UIMessenger::FUN_141a12380(int nType, CStringW strText)
{
    if (nType == 0x10 && MSG_COMMUNITY_FLAGS(&reinterpret_cast<Unk_BuddyOptions*>(TSingleton<CGameOption>::GetInstance())->GetSettings())->m_b0)
    {
        MyPC* pMe = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
        if (pMe == 0)
            return false;
        MS2Ptr<CItem> spItem = g_143ab2a90.FUN_140a5e2e0(pMe->FUN_1416639e0());
        if (spItem == 0)
            return false;
        MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(0x1a, GetStringCommon(0xaa1), 0, CStringW(L""));
        if (spBox.get() != 0)
        {
            spBox->AddStringArg(CStringW(strText));
            spBox->SetItemUid(spItem->GetItemUid());
            spBox->SetItemEntry(MS2Ptr<CItem>(spItem), spItem->FUN_140527b10(), 1, 1, 1, -1, 1);
            spBox->SetButtonPreset(1);
            spBox->SetCheckbox0Enabled(((CFeatureManager*)FUN_140166410())->IsRegionJP() ? false : true);
            spBox->SetCheckbox0(GetStringCommon(0xaa4), 0);
            spBox->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(this, &UIMessenger::OnSuperChatConfirm));
            FUN_140d73c60(MS2Ptr<CMsgBoxData>(spBox));
            return true;
        }
    }
    if (nType == 0xb && MSG_COMMUNITY_FLAGS(&reinterpret_cast<Unk_BuddyOptions*>(TSingleton<CGameOption>::GetInstance())->GetSettings())->m_b1)
    {
        MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(0x19, BlockFormat<unsigned>(0xaa2, GetWorldChatMeratCost()), 0, CStringW(L""));
        if (spBox.get() != 0)
        {
            spBox->AddStringArg(CStringW(strText));
            spBox->SetButtonPreset(1);
            spBox->SetCheckbox0Enabled(((CFeatureManager*)FUN_140166410())->IsRegionJP() ? false : true);
            spBox->SetCheckbox0(GetStringCommon(0xaa4), 0);
            spBox->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(this, &UIMessenger::OnWorldChatConfirm));
            FUN_140d73c60(MS2Ptr<CMsgBoxData>(spBox));
            return true;
        }
    }
    if (nType == 0xc && MSG_COMMUNITY_FLAGS(&reinterpret_cast<Unk_BuddyOptions*>(TSingleton<CGameOption>::GetInstance())->GetSettings())->m_b2)
    {
        MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(0x19, BlockFormat<unsigned>(0xaa3, GetChannelChatMeratCost()), 0, CStringW(L""));
        if (spBox.get() != 0)
        {
            spBox->AddStringArg(CStringW(strText));
            spBox->SetButtonPreset(1);
            spBox->SetCheckbox0Enabled(((CFeatureManager*)FUN_140166410())->IsRegionJP() ? false : true);
            spBox->SetCheckbox0(GetStringCommon(0xaa4), 0);
            spBox->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(this, &UIMessenger::OnChannelChatConfirm));
            FUN_140d73c60(MS2Ptr<CMsgBoxData>(spBox));
            return true;
        }
    }
    return false;
}

template <class T> inline T Unk_HpxMin(T a, T b) { return a < b ? a : b; }
void FUN_14183ea40(unsigned nItemId, CStringW& strIconPath);             // the icon of an item
unsigned int GetMeratConsumeWorldChat();                                                // the world chat original price
unsigned int GetMeratConsumeChannelChat();                                                // the channel chat original price
extern unsigned long s_color10;                                     // the subject colours: social
extern unsigned long s_color16;                                     // party
extern unsigned long s_color17;                                     // guild
extern unsigned long s_color18;                                     // super
extern unsigned long s_color19;                                     // world
extern unsigned long s_color20;                                     // channel

// MS2-FUNCTIONAL: temporaries differ from the exe (functional-first)
// @0x141a14dc0
void UIMessenger::RebuildSubjectList()
{
    MyPC* pMe = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pMe == 0)
        return;
    BuildSubjectList();
    MS2Ptr<ASDropdownMenu> spSubject = m_subject;
    if (spSubject == 0)
        return;
    spSubject->ClearItems();
    spSubject->SetEnabled(1);
    if (!m_pBrowser->IsTypeHidden(0x10))
    {
        int nItemId = pMe->FUN_1416639e0();
        MS2Ptr<CItem> spItem = g_143ab2a90.FUN_140a5e2e0(nItemId);
        if (spItem == 0)
            nItemId = 0;
        CStringW strIcon;
        FUN_14183ea40(nItemId, strIcon);
        ASObj item(2);
        item.FUN_1409c0dc0(s_strFrame, "super");
        item.SetWStringMember(s_strIconPath, CStringW(strIcon));
        item.SetWStringMember(s_strLabel, GetGFxManager()->Localize("$s_talkpanelsetting_super"));
        item.FUN_1409c4990(s_strColor, s_color18);
        spSubject->AddItemRow(item);
    }
    if (!m_pBrowser->IsTypeHidden(0xb))
    {
        ASObj item(2);
        item.FUN_1409c0dc0(s_strFrame, "world");
        item.SetMemberUInt(s_strPrice, GetWorldChatMeratCost());
        item.SetMemberUInt(s_strOriginPrice, GetMeratConsumeWorldChat());
        item.SetWStringMember(s_strLabel, GetGFxManager()->Localize("$s_talkpanelsetting_world"));
        item.FUN_1409c4990(s_strColor, s_color19);
        spSubject->AddItemRow(item);
    }
    if (!m_pBrowser->IsTypeHidden(0xc))
    {
        ASObj item(2);
        item.FUN_1409c0dc0(s_strFrame, "channel");
        item.SetMemberUInt(s_strPrice, GetChannelChatMeratCost());
        item.SetMemberUInt(s_strOriginPrice, GetMeratConsumeChannelChat());
        item.SetWStringMember(s_strLabel, GetGFxManager()->Localize("$s_talkpanelsetting_channel"));
        item.FUN_1409c4990(s_strColor, s_color20);
        spSubject->AddItemRow(item);
    }
    if (!m_pBrowser->IsTypeHidden(0))
    {
        ASObj item(2);
        item.SetWStringMember(s_strLabel, GetGFxManager()->Localize("$s_talkpanelsetting_social"));
        item.FUN_1409c4990(s_strColor, s_color10);
        spSubject->AddItemRow(item);
    }
    if (!m_pBrowser->IsTypeHidden(7))
    {
        ASObj item(2);
        item.SetWStringMember(s_strLabel, GetGFxManager()->Localize("$s_talkpanelsetting_party"));
        item.FUN_1409c4990(s_strColor, s_color16);
        spSubject->AddItemRow(item);
    }
    if (!m_pBrowser->IsTypeHidden(8))
    {
        ASObj item(2);
        item.SetWStringMember(s_strLabel, GetGFxManager()->Localize("$s_talkpanelsetting_guild"));
        item.FUN_1409c4990(s_strColor, s_color17);
        spSubject->AddItemRow(item);
    }
    if (!m_pBrowser->IsTypeHidden(0x12))
    {
        ASObj item(2);
        item.FUN_1409c0dc0(s_strFrame, "guildMegaphone");
        item.SetWStringMember(s_strLabel,
                           GetGFxManager()->Localize("$s_talkpanelsetting_guild_megaphone"));
        item.FUN_1409c4990(s_strColor, s_color17);
        spSubject->AddItemRow(item);
    }
    auto it = m_subjectIndex.find(m_nTargetSelectedIndex);
    if (it == m_subjectIndex.end())
        m_nTargetSelectedIndex = FUN_141a14110();
    spSubject->SetMenuRowCount(Unk_HpxMin(spSubject->GetItemCount(), 8u));
    spSubject->SetSelectedIndex(m_nTargetSelectedIndex);
    ((Unk_MsgPopup*)(ASUIComponent*)spSubject)->vfunc_24(true);
    UpdateSuperWorldChatEffect();
}

class UIMeratMarketDialog                                            // view: the merat market (ui id 0x4ec1)
{
public:
    void SearchByKey(const CStringA& strKey, bool bExact, const CStringW& strText, int nValue);   // 0x14130f9e0
};

class Unk_MsgWedding
{
public:
    bool FUN_141b867e0(__int64 nWeddingId);                         // the hall is open
};
int FUN_1418fd330(__int64 nCharId);
void FUN_1418fde20(__int64 nAccountId, __int64 nCharId, int nKind, const CStringW& strName, Delegate<bool(int, const CMsgBoxData&)> callback);
void FUN_140dff3a0(__int64 nId, const CStringW& strName, __int64 nFee, int nMax, int nShareRate);   // joins a UGC event
UIMeratMarketDialog* FindMeratMarketDialog(int nUiId);
__int64 ParseInt64W(const CStringW& str);
int FUN_1407181a0(const CStringW& str);

#ifdef MS2_GMS2
#include "ms2/client/ms2/uiservice.h"
MS2_GMS2_FIND_UI(UIMeratMarketDialog*, FindMeratMarketDialog, UIMeratMarketDialog, int)
#endif  // MS2_GMS2

// MS2-FUNCTIONAL: control flow / temporaries differ from the exe (functional-first)
// @0x141a0a900
void UIMessenger::vfunc_45(Scaleform::GFx::Value* pRetVal, const CString& strMethod, ASData* pArgs)
{
    MyPC* pPlayer = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return;
    if (strMethod == "getTooltip")
    {
        MS2Ptr<CItem> spItem(0);
        __int64 nUid = _atoi64(pArgs->FUN_1422b8d30());
        if (m_pBrowser->m_linkedItems.Lookup(nUid, spItem))
        {
            ASTooltip tooltip(pPlayer, 2, 2);
            if (tooltip.FUN_1409e0d40(spItem.get()))
            {
                tooltip.ShowCloseButton();
                tooltip.SetEnablePreview(spItem);
                *pRetVal = tooltip.GetValue();
            }
        }
    }
    else if (strMethod == "itemPreview")
    {
        MS2Ptr<CItem> spItem(0);
        __int64 nUid = _atoi64(pArgs->FUN_1422b8d30());
        if (m_pBrowser->m_linkedItems.Lookup(nUid, spItem))
        {
            if (ItemPreviewMgr::GetInstance()->IsHudOn())
                ItemPreviewMgr::GetInstance()->OpenPreview(spItem, 0);
        }
    }
    else if (strMethod == "getAchieve")
    {
        int nId = atoi(pArgs->FUN_1422b8d30());
        int nGrade = atoi(pArgs->FUN_1422b8d30());
        ASTooltip tooltip(pPlayer, 2, 2);
        if (tooltip.SetAchieveTooltip(nId, nGrade))
        {
            tooltip.ShowCloseButton();
            CStringW strState = pArgs->FUN_1422b8f40();
            CStringW strDate = pArgs->FUN_1422b8f40();
            if (strDate.GetLength() != 0)
                strState = StringFormat<CStringW, CStringW>(L"{0} ({1})", strState, strDate);
            tooltip.SetWStringMember("state", CStringW(strState));
            *pRetVal = tooltip.GetValue();
        }
    }
    else if (_stricmp("whisper", strMethod) == 0)
    {
        CStringW strName = pArgs->FUN_1422b8f40();
        FUN_141a14bb0(strName);
    }
    else if (_stricmp("menu", strMethod) == 0)
    {
        CStringW strName = pArgs->FUN_1422b8f40();
        CStringW strAccount = pArgs->FUN_1422b8f40();
        CStringW strChar = pArgs->FUN_1422b8f40();
        float x = pArgs->PopFloat();
        float y = pArgs->PopFloat();
        __int64 nAccountId = 0;
        if (strAccount.GetLength() > 0)
            nAccountId = _wtoi64(strAccount);
        if (pPlayer->vfunc_77() != strName)
        {
            __int64 nCharId = 0;
            if (strChar.GetLength() > 0)
                nCharId = _wtoi64(strChar);
            UIPopUpMenu* pMenu = (UIPopUpMenu*)FindPopupMenu(0x4e39);
            if (pMenu != 0)
            {
                Unk_PopupMenuInfo info(x, y, 3, 0x635e, 0, "", (void*)nAccountId);
                CStringW strHistory;
                m_pBrowser->FUN_141a254c0(GetServerTime(), strHistory);
                pMenu->OpenForCharacter(info, (void*)nAccountId, nCharId, strName, strHistory, 4);
            }
        }
    }
    else if (_stricmp("moveToHome", strMethod) == 0)
    {
        CStringW strName = pArgs->FUN_1422b8f40();
        CStringW strAccount = pArgs->FUN_1422b8f40();
        CStringW strChar = pArgs->FUN_1422b8f40();
        __int64 nAccountId = 0;
        if (strAccount.GetLength() > 0)
            nAccountId = _wtoi64(strAccount);
        __int64 nCharId = 0;
        if (strChar.GetLength() > 0)
            nCharId = _wtoi64(strChar);
        if (FUN_1418fd330(nCharId))
            FUN_1418fde20(nAccountId, nCharId, 4, strName, Delegate<bool(int, const CMsgBoxData&)>(this, &UIMessenger::OnReportConfirm));
    }
    else if (_stricmp("billDialog", strMethod) == 0)
    {
        int nProductId = ParseUInt(pArgs->FUN_1422b8d30());
        int nA = ParseUInt(pArgs->FUN_1422b8d30());
        int nC = FUN_140718170(pArgs->FUN_1422b8d30());
        int nB = FUN_140718170(pArgs->FUN_1422b8d30());
        FUN_141a16bb0(nProductId, nA, nB);
    }
    else if (_stricmp("searchFromMeratmarket", strMethod) == 0)
    {
        CString strKey = pArgs->FUN_1422b8d30();
        bool bExact = FUN_140718390(pArgs->FUN_1422b8d30());
        CStringW strText = pArgs->FUN_1422b8f40();
        int nValue = ParseUInt(pArgs->FUN_1422b8d30());
        UIMeratMarketDialog* pMarket = FindMeratMarketDialog(0x4ec1);
        if (pMarket != 0)
            pMarket->SearchByKey(strKey, bExact, strText, nValue);
    }
    else if (_stricmp("itemSelect", strMethod) == 0)
    {
        CStringW strArg = pArgs->FUN_1422b8f40();
        ATL::CAtlArray<CStringW> args;
        FUN_14025a680(strArg, args, L",");
        if (args.GetCount() <= 1)
            return;
        CStringW strKind(args[1]);
        if ((strKind == "HongBao"))
        {
            if (args.GetCount() <= 2)
                return;
            {
                int nId = FUN_1407181a0(args[2]);
                COutPacket packet(static_cast<int>(SendOp::ItemBillboard), 0);
                packet.Encode1(1);
                packet.Encode4(nId);
                FUN_140710590(packet);
            }
            return;
        }
    }
    else if (_stricmp("hyperLinkLeft", strMethod) == 0)
    {
        CStringW strArg = pArgs->FUN_1422b8f40();
        ATL::CAtlArray<CStringW> args;
        FUN_14025a680(strArg, args, L",");
        if (args.GetCount() == 0)
            return;
        HandlePartyLink(args);
    }
    else if (_stricmp("hyperLinkRight", strMethod) == 0)
    {
        CStringW strArg = pArgs->FUN_1422b8f40();
        ATL::CAtlArray<CStringW> args;
        FUN_14025a680(strArg, args, L",");
        if (args.GetCount() == 0)
            return;
        FUN_141a16b90(args);
    }
    else if (_stricmp("joinUGCEvent", strMethod) == 0)
    {
        CStringW strName = pArgs->FUN_1422b8f40();
        CStringW strId = pArgs->FUN_1422b8f40();
        CStringW strChar = pArgs->FUN_1422b8f40();
        CStringW strFee = pArgs->FUN_1422b8f40();
        CStringW strMax = pArgs->FUN_1422b8f40();
        CStringW strShare = pArgs->FUN_1422b8f40();
        __int64 nId = 0;
        if (strId.GetLength() > 0)
            nId = _wtoi64(strId);
        __int64 nCharId = 0;
        if (strChar.GetLength() > 0)
            nCharId = _wtoi64(strChar);
        __int64 nFee = ParseInt64W(strFee);
        int nMax = FUN_1407181a0(strMax);
        int nShare = FUN_1407181a0(strShare);
        if (FUN_1418fd330(nCharId))
            FUN_140dff3a0(nId, strName, nFee, nMax, nShare);
    }
    else if (_stricmp("moveToWeddingHall", strMethod) == 0)
    {
        if (!((CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x104))
            return;
        CStringW strId = pArgs->FUN_1422b8f40();
        CStringW strA = pArgs->FUN_1422b8f40();
        CStringW strB = pArgs->FUN_1422b8f40();
        CStringW strGroom = pArgs->FUN_1422b8f40();
        CStringW strBride = pArgs->FUN_1422b8f40();
        __int64 nWeddingId = 0;
        if (strId.GetLength() > 0)
            nWeddingId = _wtoi64(strId);
        int nA = 0;
        if (strA.GetLength() > 0)
            nA = _wtoi(strA);
        int nB = 0;
        if (strB.GetLength() > 0)
            nB = _wtoi(strB);
        CStringW strText = FormatStringId<CStringW, CStringW>(0xbfb, strGroom, strBride);
        if (reinterpret_cast<Unk_MsgWedding*>(TSingleton<WeddingManager>::GetInstance()) == 0)
            return;
        if (!reinterpret_cast<Unk_MsgWedding*>(TSingleton<WeddingManager>::GetInstance())->FUN_141b867e0(nWeddingId))
            return;
#ifndef MS2_GMS2
        {
#endif  // !MS2_GMS2
            MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(1, strText, 0, CStringW(L""));
            spBox->SetButtonPreset(1);
            spBox->Append<__int64>(nWeddingId);
            spBox->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(this, &UIMessenger::OnBlockConfirm));
            FUN_140d73c60(MS2Ptr<CMsgBoxData>(spBox));
#ifndef MS2_GMS2
        }
#endif  // !MS2_GMS2
    }
}

// The first original TU's own copy of the UCRT `static __inline memmove_s` (unreferenced in the exe); the second TU's
// copy is 0x141a30e10.
// @0x141a20e70
MS2_EMIT_CRT_MEMMOVE_S_COPY(1);
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142cbfeb0-0x142cc01c0 .text$yd
// MS2-PIN: ??8?$MS2Ptr@VCDynamicActionData@@@@QEBA_NPEAVCDynamicActionData@@@Z 0x141a1bd00
// MS2-PIN: ??8?$MS2Ptr@VTalkTab@MessengerData@@@@QEBA_NPEAVTalkTab@MessengerData@@@Z 0x141a1bcc0
// MS2-PIN: ?deallocate@?$_Default_allocator_traits@V?$allocator@U?$_List_node@V?$MS2Ptr@VChatEmoticonData@@@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_List_node@V?$MS2Ptr@VChatEmoticonData@@@@PEAX@std@@@2@QEAU?$_List_node@V?$MS2Ptr@VChatEmoticonData@@@@PEAX@2@_K@Z 0x141a300e0 ; mt7: the list node free in the catch funclets; byte-identical to the allocator deallocate copies, so the name-order guess lost it
// MS2-PIN: ?GetChatType@TUserCommandInfo@@QEBAHXZ 0x141a1cae0 ; inline getter (ICF-folded with CAtlMap<u64,MS2Ptr<CItem>>::CNode::GetHash)
