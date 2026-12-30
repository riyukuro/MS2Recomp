// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). CGameRule: the client side store of the running game
// events (rates, sales, contexts by event id); the GameEvent* handlers of gameevent.cpp fill it and the UI asks it.
// The range starts with the ctor / dtor and the GameReason helpers (the earlier unnamed units 0x140474af0 ..
// 0x1404776f0 are the same TU) and ends with the template COMDATs of its containers (0x14047fd60 .. 0x1404c11a0:
// the unnamed units 0x1404979e0, 0x14049bd70, 0x14049c0d0, 0x14049c890, 0x1404aeed0, 0x1404af2b0 and 0x1404af370 are
// this TU's COMDAT tail; the next TU is ?\gloabalfactor.cpp at 0x1404c11a0).
// MS2-UNIT: commonfiles\gamerule.cpp
// MS2-RANGE: 0x140474af0-0x1404c11a0 .text$mn
// MS2-RANGE: 0x1400b8d40-0x1400b8df1 .text$di
// MS2-RANGE: 0x142c9a920-0x142c9a950 .text$yd
// MS2-GUESS-LOOKALIKES
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??$?0$$V@?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VEnchantRateEventContext@@@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIV?$MS2Ptr@VEnchantRateEventContext@@@@@std@@@std@@@2@$00@std@@QEAA@U_Zero_then_variadic_args_t@1@@Z 0x14047fde0 ; prop
// MS2-PIN: ??$?0$$V@?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@@std@@@std@@@2@$00@std@@QEAA@U_Zero_then_variadic_args_t@1@@Z 0x14047fe40 ; prop
// MS2-PIN: ??$?0$$V@?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBKV?$map@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@@std@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$map@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@@std@@@std@@@std@@@2@$00@std@@QEAA@U_Zero_then_variadic_args_t@1@@Z 0x14047fe70 ; prop
// MS2-PIN: ??$?0$$V@?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBW4Unk_DungeonGroupType@@V?$set@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@U?$less@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@@std@@V?$allocator@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@@3@@std@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4Unk_DungeonGroupType@@V?$set@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@U?$less@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@@std@@V?$allocator@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@@3@@std@@@std@@@std@@@2@$00@std@@QEAA@U_Zero_then_variadic_args_t@1@@Z 0x14047ff00 ; prop
// MS2-PIN: ??$?0$$V@?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBW4Unk_RemakeSaleItemType@@K@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4Unk_RemakeSaleItemType@@K@std@@@std@@@2@$00@std@@QEAA@U_Zero_then_variadic_args_t@1@@Z 0x14047ff30 ; prop
// MS2-PIN: ??$?0$$V@?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBW4Unk_RemakeSaleItemType@@V?$map@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@@std@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4Unk_RemakeSaleItemType@@V?$map@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@@std@@@std@@@std@@@2@$00@std@@QEAA@U_Zero_then_variadic_args_t@1@@Z 0x14047ff60 ; prop
// MS2-PIN: ??$?0$$V@?$_Compressed_pair@V?$allocator@U?$_Tree_node@UUnk_ConstructionKey@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@UUnk_ConstructionKey@@@std@@@2@$00@std@@QEAA@U_Zero_then_variadic_args_t@1@@Z 0x14047ffc0 ; prop
// MS2-PIN: ??$?0AEAHAEAV?$MS2Ptr@VEnchantRateEventContext@@@@$0A@@?$pair@HV?$MS2Ptr@VEnchantRateEventContext@@@@@std@@QEAA@AEAHAEAV?$MS2Ptr@VEnchantRateEventContext@@@@@Z 0x140480040 ; prop
// MS2-PIN: ??$?0AEAHAEAV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@$0A@@?$pair@HV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@@std@@QEAA@AEAHAEAV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@@Z 0x1404800e0 ; unique
// MS2-PIN: ??$?0AEAV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@@std@@AEAV01@$0A@@?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@@std@@V12@@std@@QEAA@AEAV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@@1@0@Z 0x140480330 ; prop
// MS2-PIN: ??$?0AEAV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@_K@std@@@std@@@std@@_N$0A@@?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@_K@std@@@std@@@std@@_N@std@@QEAA@AEAV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@_K@std@@@std@@@1@$$QEA_N@Z 0x1404805b0 ; prop
// MS2-PIN: ??$?0AEAV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@@std@@@std@@@std@@@std@@AEAV01@$0A@@?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@@std@@@std@@@std@@@std@@V12@@std@@QEAA@AEAV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@@std@@@std@@@std@@@1@0@Z 0x1404808d0 ; prop
// MS2-PIN: ??$?0AEAIAEAI$0A@@?$pair@HH@std@@QEAA@AEAI0@Z 0x140480d30 ; unique
// MS2-PIN: ??$?0AEBU?$less@H@std@@U_Zero_then_variadic_args_t@1@@?$_Compressed_pair@U?$less@H@std@@V?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBHV?$MS2Ptr@UNpcEventDropEventContext@@@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$MS2Ptr@UNpcEventDropEventContext@@@@@std@@@std@@@2@$00@2@$00@std@@QEAA@U_One_then_variadic_args_t@1@AEBU?$less@H@1@$$QEAU_Zero_then_variadic_args_t@1@@Z 0x140480e70 ; prop
// MS2-PIN: ??$?0AEBU?$less@I@std@@U_Zero_then_variadic_args_t@1@@?$_Compressed_pair@U?$less@I@std@@V?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VEnchantRateEventContext@@@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIV?$MS2Ptr@VEnchantRateEventContext@@@@@std@@@std@@@2@$00@2@$00@std@@QEAA@U_One_then_variadic_args_t@1@AEBU?$less@I@1@$$QEAU_Zero_then_variadic_args_t@1@@Z 0x140480ec0 ; prop
// MS2-PIN: ??$?0AEBU?$less@I@std@@U_Zero_then_variadic_args_t@1@@?$_Compressed_pair@U?$less@I@std@@V?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@@std@@@std@@@2@$00@2@$00@std@@QEAA@U_One_then_variadic_args_t@1@AEBU?$less@I@1@$$QEAU_Zero_then_variadic_args_t@1@@Z 0x140480f60 ; prop
// MS2-PIN: ??$?0AEBU?$less@K@std@@U_Zero_then_variadic_args_t@1@@?$_Compressed_pair@U?$less@K@std@@V?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBKV?$map@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@@std@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$map@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@@std@@@std@@@std@@@2@$00@2@$00@std@@QEAA@U_One_then_variadic_args_t@1@AEBU?$less@K@1@$$QEAU_Zero_then_variadic_args_t@1@@Z 0x140480fb0 ; prop
// MS2-PIN: ??$?0AEBU?$less@UUnk_ConstructionKey@@@std@@U_Zero_then_variadic_args_t@1@@?$_Compressed_pair@U?$less@UUnk_ConstructionKey@@@std@@V?$_Compressed_pair@V?$allocator@U?$_Tree_node@UUnk_ConstructionKey@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@UUnk_ConstructionKey@@@std@@@2@$00@2@$00@std@@QEAA@U_One_then_variadic_args_t@1@AEBU?$less@UUnk_ConstructionKey@@@1@$$QEAU_Zero_then_variadic_args_t@1@@Z 0x1404810f0 ; prop
// MS2-PIN: ??$?0AEBU?$less@W4Unk_DungeonGroupType@@@std@@U_Zero_then_variadic_args_t@1@@?$_Compressed_pair@U?$less@W4Unk_DungeonGroupType@@@std@@V?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBW4Unk_DungeonGroupType@@V?$set@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@U?$less@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@@std@@V?$allocator@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@@3@@std@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4Unk_DungeonGroupType@@V?$set@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@U?$less@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@@std@@V?$allocator@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@@3@@std@@@std@@@std@@@2@$00@2@$00@std@@QEAA@U_One_then_variadic_args_t@1@AEBU?$less@W4Unk_DungeonGroupType@@@1@$$QEAU_Zero_then_variadic_args_t@1@@Z 0x140481140 ; prop
// MS2-PIN: ??$?0AEBU?$less@W4Unk_RemakeSaleItemType@@@std@@U_Zero_then_variadic_args_t@1@@?$_Compressed_pair@U?$less@W4Unk_RemakeSaleItemType@@@std@@V?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBW4Unk_RemakeSaleItemType@@K@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4Unk_RemakeSaleItemType@@K@std@@@std@@@2@$00@2@$00@std@@QEAA@U_One_then_variadic_args_t@1@AEBU?$less@W4Unk_RemakeSaleItemType@@@1@$$QEAU_Zero_then_variadic_args_t@1@@Z 0x140481190 ; prop
// MS2-PIN: ??$?0AEBU?$less@W4Unk_RemakeSaleItemType@@@std@@U_Zero_then_variadic_args_t@1@@?$_Compressed_pair@U?$less@W4Unk_RemakeSaleItemType@@@std@@V?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBW4Unk_RemakeSaleItemType@@V?$map@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@@std@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4Unk_RemakeSaleItemType@@V?$map@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@@std@@@std@@@std@@@2@$00@2@$00@std@@QEAA@U_One_then_variadic_args_t@1@AEBU?$less@W4Unk_RemakeSaleItemType@@@1@$$QEAU_Zero_then_variadic_args_t@1@@Z 0x1404811e0 ; prop
// MS2-PIN: ??$?0AEBV?$allocator@I@std@@$$V@?$_Compressed_pair@V?$allocator@I@std@@V?$_Vector_val@U?$_Simple_types@I@std@@@2@$00@std@@QEAA@U_One_then_variadic_args_t@1@AEBV?$allocator@I@1@@Z 0x140481300 ; unique
// MS2-PIN: ??$?0AEBV?$allocator@I@std@@X@?$_Vector_alloc@U?$_Vec_base_types@IV?$allocator@I@std@@@std@@@std@@QEAA@AEBV?$allocator@I@1@@Z 0x140481340 ; unique
// MS2-PIN: ??$?0HV?$MS2Ptr@VEnchantRateEventContext@@@@$0A@@?$pair@$$CBIV?$MS2Ptr@VEnchantRateEventContext@@@@@std@@QEAA@$$QEAU?$pair@HV?$MS2Ptr@VEnchantRateEventContext@@@@@1@@Z 0x140481640 ; unique
// MS2-PIN: ??$?0HV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@$0A@@?$pair@$$CBIV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@@std@@QEAA@$$QEAU?$pair@HV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@@1@@Z 0x1404816e0 ; unique
// MS2-PIN: ??$?0V?$tuple@AEBU?$pair@HH@std@@@std@@V?$tuple@$$V@1@$0A@$$Z$S@?$pair@$$CBU?$pair@HH@std@@V?$MS2Ptr@VQuestAdditionalRewardContext@@@@@std@@QEAA@AEAV?$tuple@AEBU?$pair@HH@std@@@1@AEAV?$tuple@$$V@1@U?$integer_sequence@_K$0A@@1@U?$integer_sequence@_K$S@1@@Z 0x140481eb0 ; unique
// MS2-PIN: ??$?MHH@std@@YA_NAEBU?$pair@HH@0@0@Z 0x140481ff0 ; unique
// MS2-PIN: ??$_Buynode@AEBUpiecewise_construct_t@std@@V?$tuple@AEBU?$pair@HH@std@@@2@V?$tuple@$$V@2@@?$_Tree_comp_alloc@V?$_Tmap_traits@U?$pair@HH@std@@V?$MS2Ptr@VQuestAdditionalRewardContext@@@@U?$less@U?$pair@HH@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@HH@std@@V?$MS2Ptr@VQuestAdditionalRewardContext@@@@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@HH@std@@V?$MS2Ptr@VQuestAdditionalRewardContext@@@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU?$pair@HH@std@@@1@$$QEAV?$tuple@$$V@1@@Z 0x140482950 ; unique
// MS2-PIN: ??$_Buynode@U?$pair@HV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@@std@@@?$_Tree_comp_alloc@V?$_Tmap_traits@IV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@@std@@@3@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@@std@@PEAX@1@$$QEAU?$pair@HV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@@1@@Z 0x140482ed0 ; prop
// MS2-PIN: ??$_Distance1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@I@std@@@std@@@std@@@std@@YA_JV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@I@std@@@std@@@0@0Uinput_iterator_tag@0@@Z 0x140483220 ; unique
// MS2-PIN: ??$_Distance1@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@@std@@@std@@YA_JV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@@0@0Uinput_iterator_tag@0@@Z 0x1404832e0 ; prop
// MS2-PIN: ??$_Distance1@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@@std@@@std@@@std@@@std@@@std@@YA_JV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@@std@@@std@@@std@@@0@0Uinput_iterator_tag@0@@Z 0x1404833a0 ; prop
// MS2-PIN: ??$_Eqrange@I@?$_Tree@V?$_Tmap_traits@IV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@@std@@@std@@@std@@@std@@V12@@1@AEBI@Z 0x140484700 ; prop
// MS2-PIN: ??$_Eqrange@I@?$_Tree@V?$_Tmap_traits@IV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@@std@@@3@$0A@@std@@@std@@IEBA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@@std@@@std@@@std@@@std@@V12@@1@AEBI@Z 0x140484790 ; prop
// MS2-PIN: ??$_Eqrange@U?$pair@HH@std@@@?$_Tree@V?$_Tmap_traits@U?$pair@HH@std@@V?$MS2Ptr@VQuestAdditionalRewardContext@@@@U?$less@U?$pair@HH@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@HH@std@@V?$MS2Ptr@VQuestAdditionalRewardContext@@@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@HH@std@@V?$MS2Ptr@VQuestAdditionalRewardContext@@@@@std@@@std@@@std@@@std@@V12@@1@AEBU?$pair@HH@1@@Z 0x140485000 ; unique
// MS2-PIN: ??$_Insert_nohint@AEAU?$pair@$$CBU?$pair@HH@std@@V?$MS2Ptr@VQuestAdditionalRewardContext@@@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@HH@std@@V?$MS2Ptr@VQuestAdditionalRewardContext@@@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U?$pair@HH@std@@V?$MS2Ptr@VQuestAdditionalRewardContext@@@@U?$less@U?$pair@HH@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@HH@std@@V?$MS2Ptr@VQuestAdditionalRewardContext@@@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@HH@std@@V?$MS2Ptr@VQuestAdditionalRewardContext@@@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU?$pair@HH@std@@V?$MS2Ptr@VQuestAdditionalRewardContext@@@@@1@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@HH@std@@V?$MS2Ptr@VQuestAdditionalRewardContext@@@@@std@@PEAX@1@@Z 0x1404908f0 ; prop
// MS2-PIN: ??$_Try_emplace@AEBU?$pair@HH@std@@$$V@?$map@U?$pair@HH@std@@V?$MS2Ptr@VQuestAdditionalRewardContext@@@@U?$less@U?$pair@HH@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@HH@std@@V?$MS2Ptr@VQuestAdditionalRewardContext@@@@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@HH@std@@V?$MS2Ptr@VQuestAdditionalRewardContext@@@@@std@@@std@@@std@@@std@@_N@1@AEBU?$pair@HH@1@@Z 0x140493810 ; unique
// MS2-PIN: ??$addressof@$$CBV?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@@std@@YAPEBV?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@0@AEBV10@@Z 0x140494600 ; prop
// MS2-PIN: ??$construct@U?$pair@$$CBU?$pair@HH@std@@V?$MS2Ptr@VQuestAdditionalRewardContext@@@@@std@@AEBUpiecewise_construct_t@2@V?$tuple@AEBU?$pair@HH@std@@@2@V?$tuple@$$V@2@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBU?$pair@HH@std@@V?$MS2Ptr@VQuestAdditionalRewardContext@@@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU?$pair@HH@std@@V?$MS2Ptr@VQuestAdditionalRewardContext@@@@@std@@PEAX@std@@@1@QEAU?$pair@$$CBU?$pair@HH@std@@V?$MS2Ptr@VQuestAdditionalRewardContext@@@@@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU?$pair@HH@std@@@1@$$QEAV?$tuple@$$V@1@@Z 0x140495060 ; unique
// MS2-PIN: ??$distance@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@@std@@@std@@@std@@@std@@@std@@YA_JV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@@std@@@std@@@std@@@0@0@Z 0x140495ab0 ; prop
// MS2-PIN: ??$emplace@U?$pair@HV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@@std@@@?$_Tree@V?$_Tmap_traits@IV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@@std@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@HV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@@1@@Z 0x140495e30 ; unique
// MS2-PIN: ??$emplace_hint@AEBUpiecewise_construct_t@std@@V?$tuple@AEBU?$pair@HH@std@@@2@V?$tuple@$$V@2@@?$_Tree@V?$_Tmap_traits@U?$pair@HH@std@@V?$MS2Ptr@VQuestAdditionalRewardContext@@@@U?$less@U?$pair@HH@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@HH@std@@V?$MS2Ptr@VQuestAdditionalRewardContext@@@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@HH@std@@V?$MS2Ptr@VQuestAdditionalRewardContext@@@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@HH@std@@V?$MS2Ptr@VQuestAdditionalRewardContext@@@@@std@@@std@@@std@@@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU?$pair@HH@std@@@1@$$QEAV?$tuple@$$V@1@@Z 0x1404961e0 ; prop
// MS2-PIN: ??$emplace_hint@AEBUpiecewise_construct_t@std@@V?$tuple@AEBW4Unk_DungeonGroupType@@@2@V?$tuple@$$V@2@@?$_Tree@V?$_Tmap_traits@W4Unk_DungeonGroupType@@V?$set@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@U?$less@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@@std@@V?$allocator@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@@3@@std@@U?$less@W4Unk_DungeonGroupType@@@3@V?$allocator@U?$pair@$$CBW4Unk_DungeonGroupType@@V?$set@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@U?$less@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@@std@@V?$allocator@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@@3@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4Unk_DungeonGroupType@@V?$set@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@U?$less@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@@std@@V?$allocator@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@@3@@std@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4Unk_DungeonGroupType@@V?$set@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@U?$less@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@@std@@V?$allocator@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@@3@@std@@@std@@@std@@@std@@@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBW4Unk_DungeonGroupType@@@1@$$QEAV?$tuple@$$V@1@@Z 0x140496280 ; unique
// MS2-PIN: ??$forward@AEAU?$pair@$$CBIV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@@std@@@std@@YAAEAU?$pair@$$CBIV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@@0@AEAU10@@Z 0x140496660 ; prop
// MS2-PIN: ??$forward@AEAV?$MS2Ptr@VEnchantRateEventContext@@@@@std@@YAAEAV?$MS2Ptr@VEnchantRateEventContext@@@@AEAV1@@Z 0x1404966f0 ; prop
// MS2-PIN: ??$forward@AEAV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$MS2Ptr@UNpcEventDropEventContext@@@@@std@@@std@@@std@@@std@@@std@@YAAEAV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$MS2Ptr@UNpcEventDropEventContext@@@@@std@@@std@@@std@@@0@AEAV10@@Z 0x140496720 ; unique
// MS2-PIN: ??$forward@AEAV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIV?$MS2Ptr@VEnchantRateEventContext@@@@@std@@@std@@@std@@@std@@@std@@YAAEAV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIV?$MS2Ptr@VEnchantRateEventContext@@@@@std@@@std@@@std@@@0@AEAV10@@Z 0x140496730 ; unique
// MS2-PIN: ??$forward@AEAV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@@std@@@std@@YAAEAV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@@0@AEAV10@@Z 0x140496750 ; prop
// MS2-PIN: ??$forward@AEBU?$less@UUnk_ConstructionKey@@@std@@@std@@YAAEBU?$less@UUnk_ConstructionKey@@@0@AEBU10@@Z 0x1404968c0 ; prop
// MS2-PIN: ??$forward@AEBU?$less@W4Unk_RemakeSaleItemType@@@std@@@std@@YAAEBU?$less@W4Unk_RemakeSaleItemType@@@0@AEBU10@@Z 0x1404968d0 ; prop
// MS2-PIN: ??$forward@AEBV?$allocator@I@std@@@std@@YAAEBV?$allocator@I@0@AEBV10@@Z 0x140496930 ; prop
// MS2-PIN: ??$forward@V?$MS2Ptr@VEnchantRateEventContext@@@@@std@@YA$$QEAV?$MS2Ptr@VEnchantRateEventContext@@@@AEAV1@@Z 0x1404969d0 ; prop
// MS2-PIN: ??$forward@V?$MS2Ptr@VUnk_ItemTagRewardContext@@@@@std@@YA$$QEAV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@AEAV1@@Z 0x1404969e0 ; prop
// MS2-PIN: ??$insert@U?$pair@HV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@@std@@X@?$map@IV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@@std@@@3@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@HV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@@1@@Z 0x140496cf0 ; unique
// MS2-PIN: ??$make_pair@AEAHAEAV?$MS2Ptr@VEnchantRateEventContext@@@@@std@@YA?AU?$pair@HV?$MS2Ptr@VEnchantRateEventContext@@@@@0@AEAHAEAV?$MS2Ptr@VEnchantRateEventContext@@@@@Z 0x140496d30 ; unique
// MS2-PIN: ??0?$CAtlMap@HHV?$CElementTraits@H@ATL@@V12@@ATL@@QEAA@IMMMI@Z 0x140497170 ; unique
// MS2-PIN: ??0?$CAtlMap@HV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V?$CElementTraits@H@2@V?$CElementTraits@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@2@@ATL@@QEAA@IMMMI@Z 0x140497260 ; unique
// MS2-PIN: ??0?$CAtlMap@IV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V?$CElementTraits@I@2@V?$CElementTraits@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@2@@ATL@@QEAA@IMMMI@Z 0x140497350 ; prop
// MS2-PIN: ??0?$CAtlMap@HV?$MS2Ptr@UMesoRevivalEventContext@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@UMesoRevivalEventContext@@@@@3@@ATL@@QEAA@IMMMI@Z 0x140497440 ; unique
// MS2-PIN: ??0?$CAtlMap@HV?$MS2Ptr@UOntimeEventContext@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@UOntimeEventContext@@@@@3@@ATL@@QEAA@IMMMI@Z 0x140497530 ; unique
// MS2-PIN: ??0?$CAtlMap@HV?$MS2Ptr@USAHotTimeEventContext@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@USAHotTimeEventContext@@@@@3@@ATL@@QEAA@IMMMI@Z 0x140497620 ; unique
// MS2-PIN: ??0?$CAtlMap@IV?$MS2Ptr@USkillUpgradeSaleEventContext@@@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$MS2Ptr@USkillUpgradeSaleEventContext@@@@@3@@ATL@@QEAA@IMMMI@Z 0x140497710 ; unique
// MS2-PIN: ??0?$CAtlMap@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V?$MS2Ptr@VEventQuestContext@@@@V?$CStringElementTraits@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@2@V?$CElementTraits@V?$MS2Ptr@VEventQuestContext@@@@@2@@ATL@@QEAA@IMMMI@Z 0x140497800 ; unique
// MS2-PIN: ??0?$CRBMap@HHV?$CElementTraits@H@ATL@@V12@@ATL@@QEAA@_K@Z 0x1404979e0 ; prop
// MS2-PIN: ??0?$CRBTree@HHV?$CElementTraits@H@ATL@@V12@@ATL@@IEAA@_K@Z 0x140497aa0 ; prop
// MS2-PIN: ??0?$Unk_GameRuleRateMap@K@@QEAA@XZ 0x140497c20 ; unique
// MS2-PIN: ??0?$Unk_GameRuleRateMap@W4Unk_RemakeSaleItemType@@@@QEAA@XZ 0x140497c60 ; unique
// MS2-PIN: ??0?$Unk_GEBoxPtr@V?$CRBMap@HHV?$CElementTraits@H@ATL@@V12@@ATL@@@@QEAA@H@Z 0x140497e60 ; unique
// MS2-PIN: ??0?$MS2Ptr@VStampEventContext@@@@QEAA@$$QEAV0@@Z 0x140498110 ; unique
// MS2-PIN: ??0?$TPtredDummy@V?$CRBMap@HHV?$CElementTraits@H@ATL@@V12@@ATL@@@@QEAA@XZ 0x140498300 ; unique
// MS2-PIN: ??0?$_Tree@V?$_Tmap_traits@HV?$MS2Ptr@UNpcEventDropEventContext@@@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHV?$MS2Ptr@UNpcEventDropEventContext@@@@@std@@@3@$0A@@std@@@std@@QEAA@AEBU?$less@H@1@@Z 0x1404985e0 ; prop
// MS2-PIN: ??0?$_Tree@V?$_Tmap_traits@IV?$MS2Ptr@VEventTimeLimitDungeonContext@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VEventTimeLimitDungeonContext@@@@@std@@@3@$00@std@@@std@@QEAA@AEBU?$less@I@1@@Z 0x140498640 ; prop
// MS2-PIN: ??0?$_Tree@V?$_Tmap_traits@IV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@@std@@@3@$0A@@std@@@std@@QEAA@AEBU?$less@I@1@@Z 0x140498670 ; prop
// MS2-PIN: ??0?$_Tree@V?$_Tmap_traits@U?$pair@HH@std@@V?$MS2Ptr@VQuestAdditionalRewardContext@@@@U?$less@U?$pair@HH@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@HH@std@@V?$MS2Ptr@VQuestAdditionalRewardContext@@@@@std@@@2@$0A@@std@@@std@@QEAA@AEBU?$less@U?$pair@HH@std@@@1@@Z 0x140498700 ; prop
// MS2-PIN: ??0?$_Tree@V?$_Tmap_traits@W4Unk_DungeonGroupType@@V?$set@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@U?$less@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@@std@@V?$allocator@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@@3@@std@@U?$less@W4Unk_DungeonGroupType@@@3@V?$allocator@U?$pair@$$CBW4Unk_DungeonGroupType@@V?$set@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@U?$less@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@@std@@V?$allocator@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@@3@@std@@@std@@@3@$0A@@std@@@std@@QEAA@AEBU?$less@W4Unk_DungeonGroupType@@@1@@Z 0x140498730 ; prop
// MS2-PIN: ??0?$_Tree@V?$_Tmap_traits@W4Unk_RemakeSaleItemType@@KU?$less@W4Unk_RemakeSaleItemType@@@std@@V?$allocator@U?$pair@$$CBW4Unk_RemakeSaleItemType@@K@std@@@3@$0A@@std@@@std@@QEAA@AEBU?$less@W4Unk_RemakeSaleItemType@@@1@@Z 0x140498760 ; prop
// MS2-PIN: ??0?$_Tree@V?$_Tmap_traits@W4Unk_RemakeSaleItemType@@V?$map@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@@std@@U?$less@W4Unk_RemakeSaleItemType@@@3@V?$allocator@U?$pair@$$CBW4Unk_RemakeSaleItemType@@V?$map@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@QEAA@AEBU?$less@W4Unk_RemakeSaleItemType@@@1@@Z 0x140498790 ; prop
// MS2-PIN: ??0?$_Tree_comp_alloc@V?$_Tmap_traits@IV?$MS2Ptr@VEnchantRateEventContext@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VEnchantRateEventContext@@@@@std@@@3@$00@std@@@std@@QEAA@AEBU?$less@I@1@@Z 0x140498860 ; prop
// MS2-PIN: ??0?$_Tree_comp_alloc@V?$_Tmap_traits@IV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@@std@@@3@$0A@@std@@@std@@QEAA@AEBU?$less@I@1@@Z 0x1404988e0 ; prop
// MS2-PIN: ??0?$_Tree_comp_alloc@V?$_Tmap_traits@KV?$map@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$map@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@@std@@@std@@@2@$0A@@std@@@std@@QEAA@AEBU?$less@K@1@@Z 0x140498920 ; prop
// MS2-PIN: ??0?$_Tree_comp_alloc@V?$_Tmap_traits@W4Unk_DungeonGroupType@@V?$set@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@U?$less@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@@std@@V?$allocator@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@@3@@std@@U?$less@W4Unk_DungeonGroupType@@@3@V?$allocator@U?$pair@$$CBW4Unk_DungeonGroupType@@V?$set@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@U?$less@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@@std@@V?$allocator@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@@3@@std@@@std@@@3@$0A@@std@@@std@@QEAA@AEBU?$less@W4Unk_DungeonGroupType@@@1@@Z 0x1404989e0 ; prop
// MS2-PIN: ??0?$_Tree_comp_alloc@V?$_Tmap_traits@W4Unk_RemakeSaleItemType@@KU?$less@W4Unk_RemakeSaleItemType@@@std@@V?$allocator@U?$pair@$$CBW4Unk_RemakeSaleItemType@@K@std@@@3@$0A@@std@@@std@@QEAA@AEBU?$less@W4Unk_RemakeSaleItemType@@@1@@Z 0x140498a20 ; prop
// MS2-PIN: ??0?$_Tree_comp_alloc@V?$_Tmap_traits@W4Unk_RemakeSaleItemType@@V?$map@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@@std@@U?$less@W4Unk_RemakeSaleItemType@@@3@V?$allocator@U?$pair@$$CBW4Unk_RemakeSaleItemType@@V?$map@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@QEAA@AEBU?$less@W4Unk_RemakeSaleItemType@@@1@@Z 0x140498a60 ; prop
// MS2-PIN: ??0?$_Tree_comp_alloc@V?$_Tset_traits@UUnk_ConstructionKey@@U?$less@UUnk_ConstructionKey@@@std@@V?$allocator@UUnk_ConstructionKey@@@3@$0A@@std@@@std@@QEAA@AEBU?$less@UUnk_ConstructionKey@@@1@@Z 0x140498ae0 ; prop
// MS2-PIN: ??0?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIV?$MS2Ptr@VEnchantRateEventContext@@@@@std@@@std@@@std@@QEAA@XZ 0x1404995d0 ; prop
// MS2-PIN: ??0?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@@std@@@std@@@std@@QEAA@XZ 0x140499630 ; prop
// MS2-PIN: ??0?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4Unk_DungeonGroupType@@V?$set@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@U?$less@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@@std@@V?$allocator@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@@3@@std@@@std@@@std@@@std@@QEAA@XZ 0x1404996f0 ; prop
// MS2-PIN: ??0?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4Unk_RemakeSaleItemType@@K@std@@@std@@@std@@QEAA@XZ 0x140499720 ; prop
// MS2-PIN: ??0?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4Unk_RemakeSaleItemType@@V?$map@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@@std@@@std@@@std@@@std@@QEAA@XZ 0x140499750 ; prop
// MS2-PIN: ??0?$_Tree_val@U?$_Tree_simple_types@UUnk_ConstructionKey@@@std@@@std@@QEAA@XZ 0x1404997b0 ; prop
// MS2-PIN: ??0?$allocator@U?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VEnchantRateEventContext@@@@@std@@PEAX@std@@@std@@QEAA@XZ 0x1404999b0 ; prop
// MS2-PIN: ??0?$allocator@U?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@@std@@PEAX@std@@@std@@QEAA@XZ 0x1404999d0 ; prop
// MS2-PIN: ??0?$allocator@U?$_Tree_node@U?$pair@$$CBIV?$set@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@U?$less@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@@std@@V?$allocator@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@@3@@std@@@std@@PEAX@std@@@std@@QEAA@XZ 0x1404999f0 ; prop
// MS2-PIN: ??0?$allocator@U?$_Tree_node@U?$pair@$$CBW4Unk_DungeonGroupType@@V?$set@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@U?$less@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@@std@@V?$allocator@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@@3@@std@@@std@@PEAX@std@@@std@@QEAA@XZ 0x140499a10 ; prop
// MS2-PIN: ??0?$allocator@U?$_Tree_node@U?$pair@$$CBW4Unk_RemakeSaleItemType@@K@std@@PEAX@std@@@std@@QEAA@XZ 0x140499a20 ; prop
// MS2-PIN: ??0?$allocator@U?$_Tree_node@U?$pair@$$CBW4Unk_RemakeSaleItemType@@V?$map@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@@std@@@std@@PEAX@std@@@std@@QEAA@XZ 0x140499a30 ; prop
// MS2-PIN: ??0?$allocator@U?$_Tree_node@UUnk_ConstructionKey@@PEAX@std@@@std@@QEAA@XZ 0x140499a50 ; prop
// MS2-PIN: ??0?$map@HV?$MS2Ptr@UNpcEventDropEventContext@@@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHV?$MS2Ptr@UNpcEventDropEventContext@@@@@std@@@3@@std@@QEAA@XZ 0x140499ad0 ; unique
// MS2-PIN: ??0?$map@IV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@@std@@@3@@std@@QEAA@XZ 0x140499b00 ; prop
// MS2-PIN: ??0?$map@KV?$map@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$map@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@@std@@@std@@@2@@std@@QEAA@XZ 0x140499b30 ; prop
// MS2-PIN: ??0?$map@U?$pair@HH@std@@V?$MS2Ptr@VQuestAdditionalRewardContext@@@@U?$less@U?$pair@HH@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@HH@std@@V?$MS2Ptr@VQuestAdditionalRewardContext@@@@@std@@@2@@std@@QEAA@XZ 0x140499b90 ; prop
// MS2-PIN: ??0?$map@W4Unk_DungeonGroupType@@V?$set@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@U?$less@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@@std@@V?$allocator@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@@3@@std@@U?$less@W4Unk_DungeonGroupType@@@3@V?$allocator@U?$pair@$$CBW4Unk_DungeonGroupType@@V?$set@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@U?$less@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@@std@@V?$allocator@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@@3@@std@@@std@@@3@@std@@QEAA@XZ 0x140499bc0 ; unique
// MS2-PIN: ??0?$map@W4Unk_RemakeSaleItemType@@KU?$less@W4Unk_RemakeSaleItemType@@@std@@V?$allocator@U?$pair@$$CBW4Unk_RemakeSaleItemType@@K@std@@@3@@std@@QEAA@XZ 0x140499bf0 ; prop
// MS2-PIN: ??0?$map@W4Unk_RemakeSaleItemType@@V?$map@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@@std@@U?$less@W4Unk_RemakeSaleItemType@@@3@V?$allocator@U?$pair@$$CBW4Unk_RemakeSaleItemType@@V?$map@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@@std@@@std@@@3@@std@@QEAA@XZ 0x140499c20 ; prop
// MS2-PIN: ??0?$multimap@IV?$MS2Ptr@VEventTimeLimitDungeonContext@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VEventTimeLimitDungeonContext@@@@@std@@@3@@std@@QEAA@XZ 0x140499c80 ; unique
// MS2-PIN: ??0?$map@HHU?$less@H@std@@V?$allocator@U?$pair@$$CBHH@std@@@2@@std@@QEAA@XZ 0x140499ce0 ; prop
// MS2-PIN: ??0?$vector@IV?$allocator@I@std@@@std@@QEAA@_KAEBIAEBV?$allocator@I@1@@Z 0x140499e20 ; unique
// MS2-PIN: ??0CNode@?$CAtlMap@HV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V?$CElementTraits@H@2@V?$CElementTraits@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@2@@ATL@@QEAA@HI@Z 0x140499f60 ; unique
// MS2-PIN: ??0CNode@?$CRBTree@HV?$Unk_GEBoxPtr@V?$CRBMap@HHV?$CElementTraits@H@ATL@@V12@@ATL@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$Unk_GEBoxPtr@V?$CRBMap@HHV?$CElementTraits@H@ATL@@V12@@ATL@@@@@3@@ATL@@QEAA@HAEBV?$Unk_GEBoxPtr@V?$CRBMap@HHV?$CElementTraits@H@ATL@@V12@@ATL@@@@@Z 0x14049a1b0 ; unique
// MS2-PIN: ??0CPair@?$CAtlMap@HV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V?$CElementTraits@H@2@V?$CElementTraits@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@2@@ATL@@IEAA@H@Z 0x14049a2c0 ; unique
// MS2-PIN: ??0CPair@?$CRBTree@HV?$Unk_GEBoxPtr@V?$CRBMap@HHV?$CElementTraits@H@ATL@@V12@@ATL@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$Unk_GEBoxPtr@V?$CRBMap@HHV?$CElementTraits@H@ATL@@V12@@ATL@@@@@3@@ATL@@IEAA@HAEBV?$Unk_GEBoxPtr@V?$CRBMap@HHV?$CElementTraits@H@ATL@@V12@@ATL@@@@@Z 0x14049a500 ; unique
// MS2-PIN: ??1?$CAtlMap@HV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V?$CElementTraits@H@2@V?$CElementTraits@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@2@@ATL@@QEAA@XZ 0x14049a7a0 ; unique
// MS2-PIN: ??1?$CRBMap@HHV?$CElementTraits@H@ATL@@V12@@ATL@@QEAA@XZ 0x14049a920 ; prop
// MS2-PIN: ??1?$TPtredDummy@V?$CRBMap@HHV?$CElementTraits@H@ATL@@V12@@ATL@@@@UEAA@XZ 0x14049ac50 ; unique
// MS2-PIN: ??F?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@std@@@std@@QEAAAEAV01@XZ 0x14049e190 ; prop
// MS2-PIN: ??F?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@@std@@@std@@@std@@@std@@QEAAAEAV01@XZ 0x14049e230 ; prop
// MS2-PIN: ??F?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ 0x14049e580 ; prop
// MS2-PIN: ??F?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$map@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ 0x14049e650 ; unique
// MS2-PIN: ??R?$less@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@@std@@QEBA_NAEBV?$MS2Ptr@VDungeonBonusRewardCtx@@@@0@Z 0x14049ee90 ; unique
// MS2-PIN: ??_G?$TPtredDummy@V?$CRBMap@HHV?$CElementTraits@H@ATL@@V12@@ATL@@@@UEAAPEAXI@Z 0x14049f030 ; prop
// MS2-PIN: ??_G?$TPtredDummy@V?$CRBMultiMap@W4Unk_SaleHousingKey@@V?$MS2Ptr@VSaleCube@@@@V?$CElementTraits@W4Unk_SaleHousingKey@@@ATL@@V?$CElementTraits@V?$MS2Ptr@VSaleCube@@@@@4@@ATL@@@@UEAAPEAXI@Z 0x14049f070 ; prop
// MS2-PIN: ?Add@?$CAtlArray@U?$pair@HH@std@@V?$CElementTraits@U?$pair@HH@std@@@ATL@@@ATL@@QEAA_KAEBU?$pair@HH@std@@@Z 0x14049f730 ; unique
// MS2-PIN: ?DisableAutoRehash@?$CAtlMap@HV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V?$CElementTraits@H@2@V?$CElementTraits@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@2@@ATL@@QEAAXXZ 0x14049fed0 ; prop
// MS2-PIN: ?EnableAutoRehash@?$CAtlMap@HV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V?$CElementTraits@H@2@V?$CElementTraits@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@2@@ATL@@QEAAXXZ 0x14049fff0 ; prop
// MS2-PIN: ?Find@?$CRBTree@HHV?$CElementTraits@H@ATL@@V12@@ATL@@IEBAPEAVCNode@12@H@Z 0x1404a00f0 ; unique
// MS2-PIN: ?Find@?$CRBTree@HV?$Unk_GEBoxPtr@V?$CRBMap@HHV?$CElementTraits@H@ATL@@V12@@ATL@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$Unk_GEBoxPtr@V?$CRBMap@HHV?$CElementTraits@H@ATL@@V12@@ATL@@@@@3@@ATL@@IEBAPEAVCNode@12@H@Z 0x1404a01e0 ; unique
// MS2-PIN: ?FreeNode@?$CAtlMap@HV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V?$CElementTraits@H@2@V?$CElementTraits@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@2@@ATL@@AEAAXPEAVCNode@12@@Z 0x1404a0c00 ; unique
// MS2-PIN: ?FreeNode@?$CRBTree@HHV?$CElementTraits@H@ATL@@V12@@ATL@@AEAAXPEAVCNode@12@@Z 0x1404a1400 ; unique
// MS2-PIN: ?GetHash@CNode@?$CAtlMap@HV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V?$CElementTraits@H@2@V?$CElementTraits@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@2@@ATL@@QEBAIXZ 0x1404a1af0 ; unique
// MS2-PIN: ?GetKeyAt@?$CRBTree@HHV?$CElementTraits@H@ATL@@V12@@ATL@@QEBAAEBHPEAU__POSITION@@@Z 0x1404a1c30 ; unique
// MS2-PIN: ?GetNode@?$CAtlMap@HV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V?$CElementTraits@H@2@V?$CElementTraits@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@2@@ATL@@AEBAPEAVCNode@12@HAEAI0AEAPEAV312@@Z 0x1404a2140 ; unique
// MS2-PIN: ?GetNode@?$CAtlMap@HV?$MS2Ptr@UOntimeEventContext@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@UOntimeEventContext@@@@@3@@ATL@@AEBAPEAVCNode@12@HAEAI0AEAPEAV312@@Z 0x1404a2410 ; unique
// MS2-PIN: ?GetNode@?$CAtlMap@HV?$MS2Ptr@USAHotTimeEventContext@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@USAHotTimeEventContext@@@@@3@@ATL@@AEBAPEAVCNode@12@HAEAI0AEAPEAV312@@Z 0x1404a2500 ; unique
// MS2-PIN: ?GetStartPosition@?$CAtlMap@W4Unk_StampKey@@V?$MS2Ptr@VStampEventContext@@@@V?$CElementTraits@W4Unk_StampKey@@@ATL@@V?$CElementTraits@V?$MS2Ptr@VStampEventContext@@@@@4@@ATL@@QEBAPEAU__POSITION@@XZ 0x1404a2b70 ; unique
// MS2-PIN: ?GetValueAt@?$CRBTree@HHV?$CElementTraits@H@ATL@@V12@@ATL@@QEAAAEAHPEAU__POSITION@@@Z 0x1404a2f80 ; unique
// MS2-PIN: ?GrowBuffer@?$CAtlArray@U?$pair@HH@std@@V?$CElementTraits@U?$pair@HH@std@@@ATL@@@ATL@@AEAA_N_K@Z 0x1404a3040 ; unique
// MS2-PIN: ?InsertImpl@?$CRBTree@HHV?$CElementTraits@H@ATL@@V12@@ATL@@AEAAPEAVCNode@12@HH@Z 0x1404a3c10 ; unique
// MS2-PIN: ?InsertImpl@?$CRBTree@HV?$Unk_GEBoxPtr@V?$CRBMap@HHV?$CElementTraits@H@ATL@@V12@@ATL@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$Unk_GEBoxPtr@V?$CRBMap@HHV?$CElementTraits@H@ATL@@V12@@ATL@@@@@3@@ATL@@AEAAPEAVCNode@12@HAEBV?$Unk_GEBoxPtr@V?$CRBMap@HHV?$CElementTraits@H@ATL@@V12@@ATL@@@@@Z 0x1404a3d10 ; unique
// MS2-PIN: ?LeftRotate@?$CRBTree@HHV?$CElementTraits@H@ATL@@V12@@ATL@@AEAAPEAVCNode@12@PEAV312@@Z 0x1404a4470 ; unique
// MS2-PIN: ?Lookup@?$CAtlMap@HV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V?$CElementTraits@H@2@V?$CElementTraits@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@2@@ATL@@QEAAPEAVCPair@12@H@Z 0x1404a4910 ; unique
// MS2-PIN: ?Lookup@?$CAtlMap@HV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V?$CElementTraits@H@2@V?$CElementTraits@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@2@@ATL@@QEBA_NHAEAV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@2@@Z 0x1404a4950 ; unique
// MS2-PIN: ?Lookup@?$CRBMap@HV?$Unk_GEBoxPtr@V?$CRBMap@HHV?$CElementTraits@H@ATL@@V12@@ATL@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$Unk_GEBoxPtr@V?$CRBMap@HHV?$CElementTraits@H@ATL@@V12@@ATL@@@@@3@@ATL@@QEBA_NHAEAV?$Unk_GEBoxPtr@V?$CRBMap@HHV?$CElementTraits@H@ATL@@V12@@ATL@@@@@Z 0x1404a4d10 ; unique
// MS2-PIN: ?Maximum@?$CRBTree@HHV?$CElementTraits@H@ATL@@V12@@ATL@@IEBAPEAVCNode@12@PEAV312@@Z 0x1404a4df0 ; unique
// MS2-PIN: ?Maximum@?$CRBTree@HV?$Unk_GEBoxPtr@V?$CRBMap@HHV?$CElementTraits@H@ATL@@V12@@ATL@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$Unk_GEBoxPtr@V?$CRBMap@HHV?$CElementTraits@H@ATL@@V12@@ATL@@@@@3@@ATL@@IEBAPEAVCNode@12@PEAV312@@Z 0x1404a4e60 ; unique
// MS2-PIN: ?Minimum@?$CRBTree@HHV?$CElementTraits@H@ATL@@V12@@ATL@@IEBAPEAVCNode@12@PEAV312@@Z 0x1404a5020 ; unique
// MS2-PIN: ?NewNode@?$CAtlMap@HV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V?$CElementTraits@H@2@V?$CElementTraits@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@2@@ATL@@AEAAPEAVCNode@12@HII@Z 0x1404a5440 ; unique
// MS2-PIN: ?NewNode@?$CRBTree@HHV?$CElementTraits@H@ATL@@V12@@ATL@@AEAAPEAVCNode@12@HH@Z 0x1404a64c0 ; unique
// MS2-PIN: ?NewNode@?$CRBTree@HV?$Unk_GEBoxPtr@V?$CRBMap@HHV?$CElementTraits@H@ATL@@V12@@ATL@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$Unk_GEBoxPtr@V?$CRBMap@HHV?$CElementTraits@H@ATL@@V12@@ATL@@@@@3@@ATL@@AEAAPEAVCNode@12@HAEBV?$Unk_GEBoxPtr@V?$CRBMap@HHV?$CElementTraits@H@ATL@@V12@@ATL@@@@@Z 0x1404a6720 ; unique
// MS2-PIN: ?Predecessor@?$CRBTree@HHV?$CElementTraits@H@ATL@@V12@@ATL@@IEBAPEAVCNode@12@PEAV312@@Z 0x1404a79f0 ; unique
// MS2-PIN: ?Predecessor@?$CRBTree@HV?$Unk_GEBoxPtr@V?$CRBMap@HHV?$CElementTraits@H@ATL@@V12@@ATL@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$Unk_GEBoxPtr@V?$CRBMap@HHV?$CElementTraits@H@ATL@@V12@@ATL@@@@@3@@ATL@@IEBAPEAVCNode@12@PEAV312@@Z 0x1404a7ac0 ; unique
// MS2-PIN: ?RBDelete@?$CRBTree@HHV?$CElementTraits@H@ATL@@V12@@ATL@@AEAA_NPEAVCNode@12@@Z 0x1404a7e00 ; unique
// MS2-PIN: ?RBDeleteFixup@?$CRBTree@HHV?$CElementTraits@H@ATL@@V12@@ATL@@AEAAXPEAVCNode@12@@Z 0x1404a8310 ; unique
// MS2-PIN: ?RBInsert@?$CRBTree@HHV?$CElementTraits@H@ATL@@V12@@ATL@@IEAAPEAVCNode@12@HH@Z 0x1404a8ca0 ; unique
// MS2-PIN: ?RBInsert@?$CRBTree@HV?$Unk_GEBoxPtr@V?$CRBMap@HHV?$CElementTraits@H@ATL@@V12@@ATL@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$Unk_GEBoxPtr@V?$CRBMap@HHV?$CElementTraits@H@ATL@@V12@@ATL@@@@@3@@ATL@@IEAAPEAVCNode@12@HAEBV?$Unk_GEBoxPtr@V?$CRBMap@HHV?$CElementTraits@H@ATL@@V12@@ATL@@@@@Z 0x1404a8f20 ; unique
// MS2-PIN: ?Rehash@?$CAtlMap@HV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V?$CElementTraits@H@2@V?$CElementTraits@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@2@@ATL@@QEAAXI@Z 0x1404a98d0 ; unique
// MS2-PIN: ?RelocateElements@?$CElementTraitsBase@U?$pair@HH@std@@@ATL@@SAXPEAU?$pair@HH@std@@0_K@Z 0x1404aaa50 ; unique
// MS2-PIN: ?RemoveAll@?$CAtlMap@HV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V?$CElementTraits@H@2@V?$CElementTraits@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@2@@ATL@@QEAAXXZ 0x1404aaba0 ; unique
// MS2-PIN: ?RemoveAtPos@?$CAtlMap@HV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V?$CElementTraits@H@2@V?$CElementTraits@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@2@@ATL@@QEAAXPEAU__POSITION@@@Z 0x1404ab7a0 ; unique
// MS2-PIN: ?RemoveAtPos@?$CAtlMap@HV?$MS2Ptr@UMesoRevivalEventContext@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@UMesoRevivalEventContext@@@@@3@@ATL@@QEAAXPEAU__POSITION@@@Z 0x1404ab980 ; prop
// MS2-PIN: ?RemoveAtPos@?$CAtlMap@HV?$MS2Ptr@UOntimeEventContext@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@UOntimeEventContext@@@@@3@@ATL@@QEAAXPEAU__POSITION@@@Z 0x1404aba70 ; prop
// MS2-PIN: ?RemoveAtPos@?$CAtlMap@IV?$MS2Ptr@USkillUpgradeSaleEventContext@@@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$MS2Ptr@USkillUpgradeSaleEventContext@@@@@3@@ATL@@QEAAXPEAU__POSITION@@@Z 0x1404abc50 ; prop
// MS2-PIN: ?RemoveAtPos@?$CAtlMap@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V?$MS2Ptr@VEventQuestContext@@@@V?$CStringElementTraits@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@2@V?$CElementTraits@V?$MS2Ptr@VEventQuestContext@@@@@2@@ATL@@QEAAXPEAU__POSITION@@@Z 0x1404abd40 ; prop
// MS2-PIN: ?RemoveAtPos@?$CAtlMap@W4Unk_StampKey@@V?$MS2Ptr@VStampEventContext@@@@V?$CElementTraits@W4Unk_StampKey@@@ATL@@V?$CElementTraits@V?$MS2Ptr@VStampEventContext@@@@@4@@ATL@@QEAAXPEAU__POSITION@@@Z 0x1404abe30 ; prop
// MS2-PIN: ?RemoveNode@?$CAtlMap@HV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V?$CElementTraits@H@2@V?$CElementTraits@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@2@@ATL@@AEAAXPEAVCNode@12@0@Z 0x1404ac450 ; unique
// MS2-PIN: ?RemovePostOrder@?$CRBTree@HHV?$CElementTraits@H@ATL@@V12@@ATL@@AEAAXPEAVCNode@12@@Z 0x1404aca50 ; unique
// MS2-PIN: ?RightRotate@?$CRBTree@HHV?$CElementTraits@H@ATL@@V12@@ATL@@AEAAPEAVCNode@12@PEAV312@@Z 0x1404acc70 ; unique
// MS2-PIN: ?SetAt@?$CAtlMap@HV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V?$CElementTraits@H@2@V?$CElementTraits@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@2@@ATL@@QEAAPEAU__POSITION@@HAEBV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@2@@Z 0x1404ad140 ; unique
// MS2-PIN: ?SetAt@?$CRBMap@HV?$Unk_GEBoxPtr@V?$CRBMap@HHV?$CElementTraits@H@ATL@@V12@@ATL@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$Unk_GEBoxPtr@V?$CRBMap@HHV?$CElementTraits@H@ATL@@V12@@ATL@@@@@3@@ATL@@QEAAPEAU__POSITION@@HAEBV?$Unk_GEBoxPtr@V?$CRBMap@HHV?$CElementTraits@H@ATL@@V12@@ATL@@@@@Z 0x1404ad720 ; unique
// MS2-PIN: ?SetNil@?$CRBTree@HHV?$CElementTraits@H@ATL@@V12@@ATL@@AEAAXPEAPEAVCNode@12@@Z 0x1404ad870 ; prop
// MS2-PIN: ?SetOptimalLoad@?$CAtlMap@HHV?$CElementTraits@H@ATL@@V12@@ATL@@QEAAXMMM_N@Z 0x1404ada30 ; prop
// MS2-PIN: ?SetOptimalLoad@?$CAtlMap@IV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V?$CElementTraits@I@2@V?$CElementTraits@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@2@@ATL@@QEAAXMMM_N@Z 0x1404adb90 ; prop
// MS2-PIN: ?SetOptimalLoad@?$CAtlMap@HV?$MS2Ptr@UMesoRevivalEventContext@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@UMesoRevivalEventContext@@@@@3@@ATL@@QEAAXMMM_N@Z 0x1404adc40 ; prop
// MS2-PIN: ?SetOptimalLoad@?$CAtlMap@HV?$MS2Ptr@UOntimeEventContext@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@UOntimeEventContext@@@@@3@@ATL@@QEAAXMMM_N@Z 0x1404adcf0 ; prop
// MS2-PIN: ?SetOptimalLoad@?$CAtlMap@HV?$MS2Ptr@USAHotTimeEventContext@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@USAHotTimeEventContext@@@@@3@@ATL@@QEAAXMMM_N@Z 0x1404adda0 ; prop
// MS2-PIN: ?SetOptimalLoad@?$CAtlMap@IV?$MS2Ptr@USkillUpgradeSaleEventContext@@@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$MS2Ptr@USkillUpgradeSaleEventContext@@@@@3@@ATL@@QEAAXMMM_N@Z 0x1404ade50 ; prop
// MS2-PIN: ?SetOptimalLoad@?$CAtlMap@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V?$MS2Ptr@VEventQuestContext@@@@V?$CStringElementTraits@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@2@V?$CElementTraits@V?$MS2Ptr@VEventQuestContext@@@@@2@@ATL@@QEAAXMMM_N@Z 0x1404adf00 ; prop
// MS2-PIN: ?Successor@?$CRBTree@HHV?$CElementTraits@H@ATL@@V12@@ATL@@IEBAPEAVCNode@12@PEAV312@@Z 0x1404ae060 ; unique
// MS2-PIN: ?AddRef@?$MS2Ptr@VTreeWateringContext@@@@AEBAXXZ 0x1404aeed0 ; prop
// MS2-PIN: ?AddRefImpl@?$Unk_GEBoxPtr@V?$CRBMap@HHV?$CElementTraits@H@ATL@@V12@@ATL@@@@AEBAXPEAX@Z 0x1404af160 ; unique
// MS2-PIN: ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@HV?$MS2Ptr@UNpcEventDropEventContext@@@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHV?$MS2Ptr@UNpcEventDropEventContext@@@@@std@@@3@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBHV?$MS2Ptr@UNpcEventDropEventContext@@@@@std@@PEAX@2@XZ 0x1404af4d0 ; prop
// MS2-PIN: ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@IV?$MS2Ptr@VEnchantRateEventContext@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VEnchantRateEventContext@@@@@std@@@3@$00@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VEnchantRateEventContext@@@@@std@@PEAX@2@XZ 0x1404af590 ; prop
// MS2-PIN: ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@IV?$MS2Ptr@VEventTimeLimitDungeonContext@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VEventTimeLimitDungeonContext@@@@@std@@@3@$00@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VEventTimeLimitDungeonContext@@@@@std@@PEAX@2@XZ 0x1404af650 ; prop
// MS2-PIN: ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@IV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@@std@@@3@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@@std@@PEAX@2@XZ 0x1404af710 ; prop
// MS2-PIN: ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@KV?$map@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$map@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@@std@@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKV?$map@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@@std@@@std@@PEAX@2@XZ 0x1404af7d0 ; prop
// MS2-PIN: ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U?$pair@HH@std@@V?$MS2Ptr@VQuestAdditionalRewardContext@@@@U?$less@U?$pair@HH@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@HH@std@@V?$MS2Ptr@VQuestAdditionalRewardContext@@@@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@HH@std@@V?$MS2Ptr@VQuestAdditionalRewardContext@@@@@std@@PEAX@2@XZ 0x1404af950 ; prop
// MS2-PIN: ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@W4Unk_DungeonGroupType@@V?$set@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@U?$less@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@@std@@V?$allocator@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@@3@@std@@U?$less@W4Unk_DungeonGroupType@@@3@V?$allocator@U?$pair@$$CBW4Unk_DungeonGroupType@@V?$set@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@U?$less@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@@std@@V?$allocator@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@@3@@std@@@std@@@3@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBW4Unk_DungeonGroupType@@V?$set@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@U?$less@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@@std@@V?$allocator@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@@3@@std@@@std@@PEAX@2@XZ 0x1404afa10 ; prop
// MS2-PIN: ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@W4Unk_RemakeSaleItemType@@KU?$less@W4Unk_RemakeSaleItemType@@@std@@V?$allocator@U?$pair@$$CBW4Unk_RemakeSaleItemType@@K@std@@@3@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBW4Unk_RemakeSaleItemType@@K@std@@PEAX@2@XZ 0x1404afad0 ; prop
// MS2-PIN: ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tset_traits@UUnk_ConstructionKey@@U?$less@UUnk_ConstructionKey@@@std@@V?$allocator@UUnk_ConstructionKey@@@3@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@UUnk_ConstructionKey@@PEAX@2@XZ 0x1404afd10 ; prop
// MS2-PIN: ?_Buynode0@?$_Tree_comp_alloc@V?$_Tmap_traits@IV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@@std@@@3@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@@std@@PEAX@2@XZ 0x1404b0130 ; prop
// MS2-PIN: ?_Construct@?$_Tree_comp_alloc@V?$_Tmap_traits@IV?$MS2Ptr@VEnchantRateEventContext@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VEnchantRateEventContext@@@@@std@@@3@$00@std@@@std@@QEAAXXZ 0x1404b1110 ; prop
// MS2-PIN: ?_Construct@?$_Tree_comp_alloc@V?$_Tmap_traits@IV?$MS2Ptr@VEventTimeLimitDungeonContext@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VEventTimeLimitDungeonContext@@@@@std@@@3@$00@std@@@std@@QEAAXXZ 0x1404b1140 ; prop
// MS2-PIN: ?_Construct@?$_Tree_comp_alloc@V?$_Tmap_traits@IV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@@std@@@3@$0A@@std@@@std@@QEAAXXZ 0x1404b1170 ; prop
// MS2-PIN: ?_Construct@?$_Tree_comp_alloc@V?$_Tmap_traits@KV?$map@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$map@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@@std@@@std@@@2@$0A@@std@@@std@@QEAAXXZ 0x1404b11a0 ; prop
// MS2-PIN: ?_Construct@?$_Tree_comp_alloc@V?$_Tmap_traits@U?$pair@HH@std@@V?$MS2Ptr@VQuestAdditionalRewardContext@@@@U?$less@U?$pair@HH@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@HH@std@@V?$MS2Ptr@VQuestAdditionalRewardContext@@@@@std@@@2@$0A@@std@@@std@@QEAAXXZ 0x1404b1200 ; prop
// MS2-PIN: ?_Construct@?$_Tree_comp_alloc@V?$_Tmap_traits@W4Unk_DungeonGroupType@@V?$set@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@U?$less@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@@std@@V?$allocator@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@@3@@std@@U?$less@W4Unk_DungeonGroupType@@@3@V?$allocator@U?$pair@$$CBW4Unk_DungeonGroupType@@V?$set@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@U?$less@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@@std@@V?$allocator@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@@3@@std@@@std@@@3@$0A@@std@@@std@@QEAAXXZ 0x1404b1230 ; prop
// MS2-PIN: ?_Construct@?$_Tree_comp_alloc@V?$_Tmap_traits@W4Unk_RemakeSaleItemType@@KU?$less@W4Unk_RemakeSaleItemType@@@std@@V?$allocator@U?$pair@$$CBW4Unk_RemakeSaleItemType@@K@std@@@3@$0A@@std@@@std@@QEAAXXZ 0x1404b1260 ; prop
// MS2-PIN: ?_Construct@?$_Tree_comp_alloc@V?$_Tmap_traits@W4Unk_RemakeSaleItemType@@V?$map@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@@std@@U?$less@W4Unk_RemakeSaleItemType@@@3@V?$allocator@U?$pair@$$CBW4Unk_RemakeSaleItemType@@V?$map@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@QEAAXXZ 0x1404b1290 ; prop
// MS2-PIN: ?_Construct@?$_Tree_comp_alloc@V?$_Tset_traits@UUnk_ConstructionKey@@U?$less@UUnk_ConstructionKey@@@std@@V?$allocator@UUnk_ConstructionKey@@@3@$0A@@std@@@std@@QEAAXXZ 0x1404b12f0 ; prop
// MS2-PIN: ?_Freenode0@?$_Tree_comp_alloc@V?$_Tmap_traits@HV?$MS2Ptr@UNpcEventDropEventContext@@@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHV?$MS2Ptr@UNpcEventDropEventContext@@@@@std@@@3@$0A@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBHV?$MS2Ptr@UNpcEventDropEventContext@@@@@std@@PEAX@2@@Z 0x1404b6850 ; prop
// MS2-PIN: ?_Freenode0@?$_Tree_comp_alloc@V?$_Tmap_traits@IV?$MS2Ptr@VEnchantRateEventContext@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VEnchantRateEventContext@@@@@std@@@3@$00@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VEnchantRateEventContext@@@@@std@@PEAX@2@@Z 0x1404b6880 ; prop
// MS2-PIN: ?_Freenode0@?$_Tree_comp_alloc@V?$_Tmap_traits@IV?$MS2Ptr@VEventTimeLimitDungeonContext@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VEventTimeLimitDungeonContext@@@@@std@@@3@$00@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VEventTimeLimitDungeonContext@@@@@std@@PEAX@2@@Z 0x1404b68b0 ; prop
// MS2-PIN: ?_Freenode0@?$_Tree_comp_alloc@V?$_Tmap_traits@IV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@@std@@@3@$0A@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@@std@@PEAX@2@@Z 0x1404b68e0 ; prop
// MS2-PIN: ?_Freenode0@?$_Tree_comp_alloc@V?$_Tmap_traits@KV?$map@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$map@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@@std@@@std@@@2@$0A@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBKV?$map@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@@std@@@std@@PEAX@2@@Z 0x1404b6910 ; prop
// MS2-PIN: ?_Freenode0@?$_Tree_comp_alloc@V?$_Tmap_traits@U?$pair@HH@std@@V?$MS2Ptr@VQuestAdditionalRewardContext@@@@U?$less@U?$pair@HH@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@HH@std@@V?$MS2Ptr@VQuestAdditionalRewardContext@@@@@std@@@2@$0A@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBU?$pair@HH@std@@V?$MS2Ptr@VQuestAdditionalRewardContext@@@@@std@@PEAX@2@@Z 0x1404b6970 ; prop
// MS2-PIN: ?_Freenode0@?$_Tree_comp_alloc@V?$_Tmap_traits@W4Unk_DungeonGroupType@@V?$set@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@U?$less@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@@std@@V?$allocator@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@@3@@std@@U?$less@W4Unk_DungeonGroupType@@@3@V?$allocator@U?$pair@$$CBW4Unk_DungeonGroupType@@V?$set@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@U?$less@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@@std@@V?$allocator@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@@3@@std@@@std@@@3@$0A@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBW4Unk_DungeonGroupType@@V?$set@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@U?$less@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@@std@@V?$allocator@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@@3@@std@@@std@@PEAX@2@@Z 0x1404b69a0 ; prop
// MS2-PIN: ?_Freenode0@?$_Tree_comp_alloc@V?$_Tmap_traits@W4Unk_RemakeSaleItemType@@KU?$less@W4Unk_RemakeSaleItemType@@@std@@V?$allocator@U?$pair@$$CBW4Unk_RemakeSaleItemType@@K@std@@@3@$0A@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBW4Unk_RemakeSaleItemType@@K@std@@PEAX@2@@Z 0x1404b69d0 ; prop
// MS2-PIN: ?_Freenode0@?$_Tree_comp_alloc@V?$_Tmap_traits@W4Unk_RemakeSaleItemType@@V?$map@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@@std@@U?$less@W4Unk_RemakeSaleItemType@@@3@V?$allocator@U?$pair@$$CBW4Unk_RemakeSaleItemType@@V?$map@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBW4Unk_RemakeSaleItemType@@V?$map@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@@std@@@std@@PEAX@2@@Z 0x1404b6a00 ; prop
// MS2-PIN: ?_Freenode0@?$_Tree_comp_alloc@V?$_Tset_traits@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@U?$less@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@@std@@V?$allocator@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@@3@$0A@@std@@@std@@QEAAXPEAU?$_Tree_node@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@PEAX@2@@Z 0x1404b6a30 ; prop
// MS2-PIN: ?_Get_first@?$_Compressed_pair@U?$less@K@std@@V?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBKK@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@2@$00@2@$00@std@@QEBAAEBU?$less@K@2@XZ 0x1404b7120 ; prop
// MS2-PIN: ?_Get_first@?$_Compressed_pair@V?$allocator@U?$_Tree_node@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@@std@@@2@$00@std@@QEBAAEBV?$allocator@U?$_Tree_node@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@PEAX@std@@@2@XZ 0x1404b73b0 ; prop
// MS2-PIN: ?_Get_second@?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBKK@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@2@$00@std@@QEBAAEBV?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@2@XZ 0x1404b76f0 ; prop
// MS2-PIN: ?_Getcomp@?$_Tree_comp_alloc@V?$_Tmap_traits@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@$0A@@std@@@std@@QEBAAEBU?$less@K@2@XZ 0x1404b7ed0 ; prop
// MS2-PIN: ?_Getcomp@?$_Tree_comp_alloc@V?$_Tmap_traits@U?$pair@HH@std@@V?$MS2Ptr@VQuestAdditionalRewardContext@@@@U?$less@U?$pair@HH@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@HH@std@@V?$MS2Ptr@VQuestAdditionalRewardContext@@@@@std@@@2@$0A@@std@@@std@@QEAAAEAU?$less@U?$pair@HH@std@@@2@XZ 0x1404b7f70 ; prop
// MS2-PIN: ?_Kfn@?$_Tset_traits@IU?$less@I@std@@V?$allocator@I@2@$0A@@std@@SAAEBIAEBI@Z 0x1404b8810 ; prop
// MS2-PIN: ?_Unchecked_begin@?$_Tree@V?$_Tmap_traits@HHU?$less@H@std@@V?$allocator@U?$pair@$$CBHH@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_unchecked_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@std@@@2@XZ 0x1404bb8a0 ; unique
// MS2-PIN: ?_Unchecked_end@?$_Tree@V?$_Tmap_traits@HHU?$less@H@std@@V?$allocator@U?$pair@$$CBHH@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_unchecked_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@std@@@2@XZ 0x1404bb960 ; unique
// MS2-PIN: ?allocate@?$allocator@U?$_Tree_node@U?$pair@$$CBKV?$map@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@@std@@@std@@PEAX@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKV?$map@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@@std@@@std@@PEAX@2@_K@Z 0x1404bbce0 ; unique
// MS2-PIN: ?equal_range@?$_Tree@V?$_Tmap_traits@IV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@@std@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@@std@@@std@@@std@@@std@@V12@@2@AEBI@Z 0x1404bdf20 ; prop
// MS2-PIN: ?erase@?$_Tree@V?$_Tset_traits@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@U?$less@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@@std@@V?$allocator@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@@3@$0A@@std@@@std@@QEAA_KAEBV?$MS2Ptr@VDungeonBonusRewardCtx@@@@@Z 0x1404bf8e0 ; unique
// MS2-PIN: ?find@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@_K@std@@@std@@@2@AEB_K@Z 0x1404c0270 ; unique
// MS2-PIN: ?max_size@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@@std@@PEAX@std@@@std@@@std@@SA_KAEBV?$allocator@U?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@@std@@PEAX@std@@@2@@Z 0x1404c09b0 ; prop
// MS2-PIN: ?max_size@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBKV?$map@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@@std@@@std@@PEAX@std@@@std@@@std@@SA_KAEBV?$allocator@U?$_Tree_node@U?$pair@$$CBKV?$map@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@@std@@@std@@PEAX@std@@@2@@Z 0x1404c09c0 ; prop
// MS2-PIN: ?max_size@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBU?$pair@HH@std@@V?$MS2Ptr@VQuestAdditionalRewardContext@@@@@std@@PEAX@std@@@std@@@std@@SA_KAEBV?$allocator@U?$_Tree_node@U?$pair@$$CBU?$pair@HH@std@@V?$MS2Ptr@VQuestAdditionalRewardContext@@@@@std@@PEAX@std@@@2@@Z 0x1404c09e0 ; unique
// MS2-PIN: ?max_size@?$_Tree@V?$_Tmap_traits@IV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@@std@@@3@$0A@@std@@@std@@QEBA_KXZ 0x1404c0ad0 ; prop
// MS2-PIN: ?max_size@?$_Tree@V?$_Tmap_traits@KV?$map@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$map@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@@std@@@std@@@2@$0A@@std@@@std@@QEBA_KXZ 0x1404c0af0 ; unique
// MS2-PINS-END tplpin
// Caller-pinned: the exe callers of these 11-byte identity functions reference these names in our obj. Unpinned, the
// names stayed bound to a byte-identical copy elsewhere and a hook helper with the same bytes was paired here.
// MS2-PIN: ??$forward@AEAK@std@@YAAEAKAEAK@Z 0x140496880
// MS2-PIN: ??$forward@AEAI@std@@YAAEAIAEAI@Z 0x140496890
// MS2-PIN: ??$forward@AEBU?$less@U?$pair@HH@std@@@std@@@std@@YAAEBU?$less@U?$pair@HH@std@@@0@AEBU10@@Z 0x1404968a0
// MS2-PIN: ??$move@AEAV?$set@IU?$less@I@std@@V?$allocator@I@2@@std@@@std@@YA$$QEAV?$set@IU?$less@I@std@@V?$allocator@I@2@@0@AEAV10@@Z 0x1404968e0
// MS2-PIN: ??$forward@V?$tuple@AEBU?$pair@HH@std@@@std@@@std@@YA$$QEAV?$tuple@AEBU?$pair@HH@std@@@0@AEAV10@@Z 0x140496ae0
// MS2-PIN: ?Recompute@?$Unk_GameRuleRateMap@K@@QEAAXK@Z 0x1404a6e40
// MS2-PIN: ?erase@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@QEAA_KAEB_K@Z 0x1404bfb40
// Caller-pinned (hp1): the exe callers of these 11-byte identity functions reference these names in our obj. Unpinned, the
// names stayed bound to a byte-identical copy elsewhere and a hook helper with the same bytes was paired here.
// MS2-PIN: ??$move@AEAV?$tuple@AEBU?$pair@HH@std@@@std@@@std@@YA$$QEAV?$tuple@AEBU?$pair@HH@std@@@0@AEAV10@@Z 0x140496e90
// the ItemTag multimap's _Insert_at (max_size 0x1404c0ad0; its map<DWORD,DWORD> look-alike is another TU's COMDAT copy) and its _Insert_nohint
// MS2-PIN: ??$_Insert_at@AEAU?$pair@$$CBIV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@@std@@PEAU?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@IV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@@std@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@@std@@PEAX@1@AEAU?$pair@$$CBIV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@@1@1@Z 0x140487c70
// MS2-PIN: ??$_Insert_nohint@AEAU?$pair@$$CBIV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@@std@@PEAU?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@IV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBIV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@@1@PEAU?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@@std@@PEAX@1@@Z 0x14048fcc0
// pair<const int, map<DWORD,DWORD>> piecewise ctor (calls the map ctor 0x140445750; 0x140481dc0 is a look-alike)
// MS2-PIN: ??$make_pair@AEAHAEAV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@@std@@YA?AU?$pair@HV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@@0@AEAHAEAV?$MS2Ptr@VUnk_ItemTagRewardContext@@@@@Z 0x140496df0
// look-alike callees resolved through their matched callers (bytematch -v)
// MS2-PIN: ??$?0V?$tuple@AEBW4Unk_DungeonGroupType@@@std@@V?$tuple@$$V@1@$0A@$$Z$S@?$pair@$$CBW4Unk_DungeonGroupType@@V?$set@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@U?$less@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@@std@@V?$allocator@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@@3@@std@@@std@@QEAA@AEAV?$tuple@AEBW4Unk_DungeonGroupType@@@1@AEAV?$tuple@$$V@1@U?$integer_sequence@_K$0A@@1@U?$integer_sequence@_K$S@1@@Z 0x140481f00
// MS2-PIN: ??$?0AEBW4Unk_DungeonGroupType@@$$Z$$V@?$pair@$$CBW4Unk_DungeonGroupType@@V?$set@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@U?$less@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@@std@@V?$allocator@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@@3@@std@@@std@@QEAA@Upiecewise_construct_t@1@V?$tuple@AEBW4Unk_DungeonGroupType@@@1@V?$tuple@$$V@1@@Z 0x1404814d0
// MS2-PIN: ??$construct@U?$pair@$$CBW4Unk_DungeonGroupType@@V?$set@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@U?$less@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@@std@@V?$allocator@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@@3@@std@@@std@@AEBUpiecewise_construct_t@2@V?$tuple@AEBW4Unk_DungeonGroupType@@@2@V?$tuple@$$V@2@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBW4Unk_DungeonGroupType@@V?$set@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@U?$less@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@@std@@V?$allocator@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@@3@@std@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBW4Unk_DungeonGroupType@@V?$set@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@U?$less@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@@std@@V?$allocator@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@@3@@std@@@std@@PEAX@std@@@1@QEAU?$pair@$$CBW4Unk_DungeonGroupType@@V?$set@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@U?$less@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@@std@@V?$allocator@V?$MS2Ptr@VDungeonBonusRewardCtx@@@@@3@@std@@@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBW4Unk_DungeonGroupType@@@1@$$QEAV?$tuple@$$V@1@@Z 0x1404951c0
// the boxed maps: TPtredDummy<CRBMultiMap<CubeFilterType,TPtr<SaleCube>>> (our Unk_SaleHousingKey / MS2Ptr names)
// MS2-PIN: ??_7?$TPtredDummy@V?$CRBMultiMap@W4Unk_SaleHousingKey@@V?$MS2Ptr@VSaleCube@@@@V?$CElementTraits@W4Unk_SaleHousingKey@@@ATL@@V?$CElementTraits@V?$MS2Ptr@VSaleCube@@@@@4@@ATL@@@@6B@ 0x142d4ded8
// MS2-PIN: ?Allocate@?$Unk_GEBoxPtr@V?$CRBMap@HHV?$CElementTraits@H@ATL@@V12@@ATL@@@@CAPEAV?$TPtredDummy@V?$CRBMap@HHV?$CElementTraits@H@ATL@@V12@@ATL@@@@PEAX@Z 0x140482310
// MS2-PIN: ?Allocate@?$Unk_GEBoxPtr@V?$CRBMultiMap@W4Unk_SaleHousingKey@@V?$MS2Ptr@VSaleCube@@@@V?$CElementTraits@W4Unk_SaleHousingKey@@@ATL@@V?$CElementTraits@V?$MS2Ptr@VSaleCube@@@@@4@@ATL@@@@CAPEAV?$TPtredDummy@V?$CRBMultiMap@W4Unk_SaleHousingKey@@V?$MS2Ptr@VSaleCube@@@@V?$CElementTraits@W4Unk_SaleHousingKey@@@ATL@@V?$CElementTraits@V?$MS2Ptr@VSaleCube@@@@@4@@ATL@@@@PEAX@Z 0x140482380
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\commonfiles\\gamerule.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "gamerule.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/clientconstants.h"
#include "ms2/placeholder/cfeaturemanager.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/xmlattr.h"
#include "ms2/placeholder/cinpacket.h"
#include "ms2/commonfiles/stream.h"
#include "ms2/commonfiles/timeutil.h"
#include "ms2/commonfiles/gameeventuservalue.h"
#include "ms2/ms2recover.h"
#include <iterator>
#include <functional>
#include "hook/ms2hook.h"
#include "ms2/placeholder/clockcriticalsection.h"   // Unk_CriticalSectionLock (was a local lock view)
struct Unk_FishRange { bool IsInRange(unsigned n) const; };   // the (lo, hi) range test 0x1403b4ef0 (fishsimultedata.h): Unk_EpicRestartRange::IsIn
// The ontime getters return MS2Ptr<const OntimeEventContext>: the exe converts the map's MS2Ptr<OntimeEventContext>
// into a second pointer family (copy 0x140497ca0 reads the source through get(), AddRef 0x1404aeed0, (int) 0x140497ce0)
// that only this TU instantiates. The CPtred helpers take a non-const pointer.
template <> template <> inline MS2Ptr<const OntimeEventContext>::MS2Ptr(const MS2Ptr<OntimeEventContext>& o) { m_p = o.get(); AddRef(); }
template <> inline void MS2Ptr<const OntimeEventContext>::Reference(const OntimeEventContext* p)
{
    CPtred::AddRefPtred(const_cast<OntimeEventContext*>(p));
}
template <> inline void MS2Ptr<const OntimeEventContext>::ReleaseImpl(void*)
{
    if (CPtred::ReleasePtred(const_cast<OntimeEventContext*>(m_p)) == 0)
    {
        Reference(m_p);
        CPtred::DeletePtred(const_cast<OntimeEventContext*>(m_p));
    }
}

// The scoped lock of this TU (the same exe ctor as Unk_PetLock; it acquires immediately, the dtor releases).
//
//
//
//
//
//

// Out-of-unit callees.
class CExpTable;
class CExpTable   // C3: member view for the former free stand-ins
{
public:
    __int64 GetNextExp(unsigned short);
};
__int64 GetServerTime();                                // the server time
bool ParseBoolW(const CStringW& str);
template <class T> int Unk_ArrayFind(const ATL::CAtlArray<T>& rArray, const T& rValue);   // index of the value, -1 if absent (0x140408410)
void FUN_140274fc0(CStringW& str, void* out, const wchar_t* sep);   // C3: the definer's signature (0x140274fc0, commonstruct_wc.cpp): a CAtlArray<unsigned>*

// The global table of the attend gift values keyed by (kind, id) (0x143ab2fc0, a GameEventUserValue: its map at +0x18
// holds GameEventVariable entries). Only the inline readers of this TU are defined here.
class Unk_LtaValue
{
public:
    // @0x1404822b0
    bool FUN_1404822b0(const bool& bDefault) const
    {
        CMsTime now(GetServerTime());
        if (m_28 <= now)
            return bDefault;
        return ParseBoolW(m_20);
    }
private:
    void* m_pad_00; void* m_pad_08; void* m_pad_10; void* m_pad_18;
    CStringW m_20;                          // +0x20 stored text
    CMsTime m_28;                           // +0x28 expiry
};
class Unk_AttendTable
{
public:
    // @0x1404821d0
    bool GetBoolValue(int nKind, int nId, const bool& bDefault)
    {
        GameEventVariable::Key key(nKind, nId);
        GameEventUserValue::VariablePtr it;
        if (m_18.Lookup(key, it))
            return reinterpret_cast<Unk_LtaValue*>(it.operator->())->FUN_1404822b0(bDefault);
        return bDefault;
    }
    // @0x140482280
    bool FUN_140482280(int nKind, const bool& bDefault) { return GetBoolValue(nKind, 0, bDefault); }
private:
    void* m_pad_00; void* m_pad_08; void* m_pad_10;
    GameEventUserValue::VariableMap m_18;   // +0x18
};

// The sort names of a header this TU includes (every includer has its own copy).
static CString s_sortNames[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};

// @0x140482050: the value after a rate (1/10000) discount
inline unsigned FUN_140482050(unsigned value, unsigned rate)
{
    double factor = 1.0 - (double)rate / 10000.0;
    return (unsigned)(value * factor + 1e-06);
}
// @0x1404820b0: the bonus of a rate
inline __int64 ScaleByRate(unsigned value, float rate)
{
    return (__int64)((double)value * rate + 1e-06);
}
// @0x1404820e0
inline void CopyIntMap(ATL::CRBMap<int, int>& dst, ATL::CRBMap<int, int>& src)
{
    for (POSITION pos = src.GetHeadPosition(); pos != NULL; src.GetNext(pos))
        dst.SetAt(src.GetKeyAt(pos), src.GetValueAt(pos));
}
MS2_REPLACE(0x1404820E0, CopyIntMap, 116, 0x8AFFEE36);
// @0x140482160
inline void AppendItemEntities(const std::vector<ItemEntity>& src, std::vector<ItemEntity>& dst)
{
    std::copy(src.begin(), src.end(), std::back_inserter(dst));
}
MS2_REPLACE(0x140482160, AppendItemEntities, 103, 0xF1F33DC7);
// 0x140323a40 (elsewhere)
template <class T> void Unk_AppendVector(const std::vector<T>& src, std::vector<T>& dst)
{
    std::copy(src.begin(), src.end(), std::back_inserter(dst));
}

// MS2-FUNCTIONAL: ctor member-init order/EH states differ (container element types approximated)
// @0x140474af0
CGameRule::CGameRule()
    : m_d0(0), m_d4(0), m_368(0), m_36c(0), m_3b0(0), m_690(-1), m_698(0), m_6a0(0), m_6a8(0), m_6f0(0), m_6f4(0),
      m_700(0), m_8e8(0), m_910(false), m_998(false), m_9d0(false), m_transferItemBound(false), m_b30(0), m_b40(0),
      m_bc0(0), m_c00(0), m_c10(0), m_c14(0), m_c60(false), m_d10(false),
      m_e98(0), m_ef8(0)
{

#ifdef MS2_GMS2
    memset(m_hotTimeRate, 0, sizeof(m_hotTimeRate) + sizeof(m_hotTimeValue) + sizeof(m_pcBangRate) + sizeof(m_pcBangValue));
#endif  // MS2_GMS2
    if (((class CFeatureManager*)(void*)(TSingleton<CFeatureManager>::GetInstance()))->IsRegionCN())
        m_a98 = 1;
    else
        m_a98 = 0;
}

// @0x140475640
CGameRule::~CGameRule()
{
}

// @0x140475e40
int FUN_140475e40(int reason)
{
    int result = 0;
    switch (reason) {
    case 0x15:
        result = 60001;
        break;
    }
    return result;
}
MS2_REPLACE(0x140475E40, FUN_140475e40, 47, 0xC1B3EC2D);

// @0x140475e80
BOOL FUN_140475e80(int reason)
{
    BOOL result = FALSE;
    switch (reason) {
    case 0x15:
    case 0x3f2:
    case 0x423:
    case 0x427:
    case 0x42f:
    case 1099:
    case 0xbbd:
    case 0xc1f:
    case 0xc20:
    case 0xc21:
    case 0xc22:
    case 0xc23:
    case 0xc24:
    case 0xc25:
    case 0xc26:
    case 60001:
        result = TRUE;
        break;
    }
    return result;
}
MS2_REPLACE(0x140475E80, FUN_140475e80, 140, 0x90B37868);

// @0x140475f20
BOOL FUN_140475f20(int reason)
{
    BOOL result = FALSE;
    switch (reason) {
    case 0x15:
    case 0x33:
    case 0x3f2:
    case 0x400:
    case 0x43d:
    case 1099:
    case 60001:
        result = TRUE;
        break;
    }
    return result;
}
MS2_REPLACE(0x140475F20, FUN_140475f20, 110, 0x2A579BF5);

// @0x140475fa0
BOOL FUN_140475fa0(int reason)
{
    BOOL result = FALSE;
    switch (reason) {
    case 0x15:
    case 0x21:
    case 60001:
    case 60002:
        result = TRUE;
        break;
    }
    return result;
}
MS2_REPLACE(0x140475FA0, FUN_140475fa0, 72, 0x2FA61F89);

// The pet table singleton getter (an inline TSingleton<T>::GetInstance in the exe's COMDAT tail; T is not recovered).
// @0x1404a1bb0
void* GetExpTable()
{
    return reinterpret_cast<void*>(TSingleton<CExpTable>::s_instance);
}
MS2_REPLACE(0x1404A1BB0, GetExpTable, 8, 0x01B1E857);

// @0x140475ff0
__int64 GetNextExp(unsigned short value)
{
    return ((class CExpTable*)(void*)(GetExpTable()))->GetNextExp(value);
}
MS2_REPLACE(0x140475FF0, GetNextExp, 32, 0xDE57401C);

// @0x140476020
CString GetGameReasonName(int reason)
{
    CString str("");
    switch (reason) {
    case 0: str = "GameReason_None"; break;
    case 1: str = "GameReason_CharacterCreate"; break;
    case 2: str = "GameReason_CharacterDelete"; break;
#ifndef MS2_GMS2
    case 4: str = "GameReason_DeleteAccount"; break;
#endif  // !MS2_GMS2
    case 0xb: str = "GameReason_UserDestroy"; break;
    case 0xc: str = "GameReason_TestCreate"; break;
    case 0xd: str = "GameReason_TestDestroy"; break;
    case 0x15: str = "GameReason_NpcKill"; break;
    case 0x17: str = "GameReason_NpcCorpse"; break;
    case 0x1f: str = "GameReason_BreakableObject"; break;
    case 0x20: str = "GameReason_VibrateObject"; break;
    case 0x29: str = "GameReason_RevivalPrice"; break;
    case 0x2a: str = "GameReason_MoveFieldPrice"; break;
    case 0x33: str = "GameReason_ShopSell"; break;
    case 0x34: str = "GameReason_ShopBuy"; break;
    case 0x35: str = "GameReason_ShopRepurchase"; break;
    case 0x36: str = "GameReason_ShopListReset"; break;
    case 0x3d: str = "GameReason_MailFee"; break;
    case 0x3e: str = "GameReason_MailUserSend"; break;
    case 0x3f: str = "GameReason_MailExpire"; break;
    case 0x40: str = "GameReason_MailReturn"; break;
    case 0x41: str = "GameReason_MailUserDelete"; break;
    case 0x42: str = "GameReason_MailSystemDelete"; break;
    case 0x47: str = "GameReason_MailItemAttach"; break;
    case 0x48: str = "GameReason_MailItemDetach"; break;
    case 0x49: str = "GameReason_MailItemReceive"; break;
    case 0x51: str = "GameReason_StoreItemOut"; break;
    case 0x52: str = "GameReason_StoreItemIn"; break;
    case 0x53: str = "GameReason_StoreMoneyDeposit"; break;
    case 0x54: str = "GameReason_StoreMoneyWithdraw"; break;
    case 0x55: str = "GameReason_StoreExpand"; break;
    case 0x3e9: str = "GameReason_Beauty"; break;
    case 0x3ea: str = "GameReason_Consume"; break;
    case 0x3eb: str = "GameReason_MoveMerge"; break;
    case 0x3ec: str = "GameReason_SortMerge"; break;
    case 0x3ed: str = "GameReason_UserDrop"; break;
    case 0x3ee: str = "GameReason_DropNoPickup"; break;
    case 0x3ef: str = "GameReason_DropDivide"; break;
    case 0x3f0: str = "GameReason_InvenDivide"; break;
    case 0x3f1: str = "GameReason_MissionReward"; break;
    case 0x3f2: str = "GameReason_QuestReward"; break;
    case 0x3f3: str = "GameReason_AchieveReward"; break;
    case 0x3f4: str = "GameReason_UseSkill"; break;
    case 0x400: str = "GameReason_ItemBox"; break;
    case 1999: str = "GameReason_Restore"; break;
    case 40000: str = "GameReason_GMToolDelete"; break;
    case 59001: str = "GameReason_BonusMap"; break;
    case 59002: str = "GameReason_UserCommandSvr"; break;
    case 60001: str = "GameReason_NpcKill_LB"; break;
    }
    return str;
}
MS2_REPLACE(0x140476020, GetGameReasonName, 1409, 0x925DC80A);

// @0x1404766e0
void CGameRule::ClearEvents()
{
    {
        Unk_CriticalSectionLock lock(m_80, 1);
        m_b0.clear();
        m_c0.clear();

#ifdef MS2_GMS2
        memset(&m_hotTimeRate, 0, 0xb40);   // the four rate arrays
#endif  // MS2_GMS2
        m_38.RemoveAll();
        m_d0 = 0;
        m_d4 = 0;
    }
    if (Unk_LockGuard guard = m_128) {} else
    {
        for (size_t i = 0; i < 2; i++)
            m_158[i].RemoveAll();
    }
    if (Unk_LockGuard guard = m_1e8) {} else
    {
        m_218.RemoveAll();
    }
    if (Unk_LockGuard guard = m_370) {} else
    {
        m_3a0.clear();
    }
    m_690 = -1;
    if (Unk_LockGuard guard = m_4d0) {} else
    {
        m_500.RemoveAll();
    }
    if (Unk_LockGuard guard = m_8) {} else
    {
        m_890.RemoveAll();
        m_888.Empty();
    }
}
MS2_REPLACE_METHOD(0x1404766E0, CGameRule, ClearEvents, 578, 0xCCB94A4A);

// @0x140476930
#ifndef MS2_GMS2
void CGameRule::SetAdventureLevelBonusExpRate(int nEventId, int nRate)
{
    Unk_CriticalSectionLock lock(m_d8, 1);
    m_108.Set(nEventId, 0, nRate);
}
#else   // MS2_GMS2
void CGameRule::SetAdventureLevelBonusExpRate(int nRate)
{
    Unk_CriticalSectionLock lock(m_d8, 1);
    m_108.m_nRate = nRate;
}
#endif  // !MS2_GMS2
MS2_REPLACE_METHOD(0x140476930, CGameRule, SetAdventureLevelBonusExpRate, 105, 0x731A864A);

// @0x1404769a0
#ifndef MS2_GMS2
void CGameRule::RemoveAdventureLevelBonusExpRate(int nEventId)
{
    Unk_CriticalSectionLock lock(m_d8, 1);
    m_108.Remove(nEventId, 0);
}
#else   // MS2_GMS2
void CGameRule::RemoveAdventureLevelBonusExpRate()
{
    Unk_CriticalSectionLock lock(m_d8, 1);
    m_108.Remove(0, 0);
}
#endif  // !MS2_GMS2
MS2_REPLACE_METHOD(0x1404769A0, CGameRule, RemoveAdventureLevelBonusExpRate, 95, 0x149BB056);

// @0x140476a10
__int64 CGameRule::CalcAdventureLevelBonusExp(__int64 value)
{
#ifndef MS2_GMS2
    Unk_CriticalSectionLock lock(m_d8, 1);
    unsigned rate = m_108.Get(0, 0);
    if (rate == 0)
        return 0;
    unsigned result = (unsigned)(value * rate / 10000);
    return result;
#else   // MS2_GMS2
    unsigned rate;
    if (Unk_LockGuard guard = m_d8) {
        __assume(0);
    }
    else {
        rate = m_108.m_nRate;
        if (rate == 0)
            return 0;
    }
    return (unsigned)(value * rate / 10000);
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x140476A10, CGameRule, CalcAdventureLevelBonusExp, 174, 0xBB0C336C);

// @0x140476ad0
unsigned CGameRule::GetAdventureLevelBonusExpRate()
{
#ifndef MS2_GMS2
    Unk_CriticalSectionLock lock(m_d8, 1);
    return m_108.Get(0, 0);
#else   // MS2_GMS2
    if (Unk_LockGuard guard = m_d8)
    {
    }
    else
    {
        return m_108.Get(0, 0);
    }
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x140476AD0, CGameRule, GetAdventureLevelBonusExpRate, 96, 0xEB82E36D);

// @0x140476b40
void CGameRule::SetBeautyShopSaleEvent(int a, int b, BOOL c)
{
    if (c < 0 || c >= 2)
        return;
    if (Unk_LockGuard guard = m_128) {} else
    {
        m_158[c].SetAt(a, b);
    }
}
MS2_REPLACE_METHOD(0x140476B40, CGameRule, SetBeautyShopSaleEvent, 144, 0xBCDD35F3);

// @0x140476be0
void CGameRule::RemoveBeautyShopSaleEvent(int a, BOOL c)
{
    if (c < 0 || c >= 2)
        return;
    if (Unk_LockGuard guard = m_128) {} else
    {
        m_158[c].RemoveKey(a);
    }
}
MS2_REPLACE_METHOD(0x140476BE0, CGameRule, RemoveBeautyShopSaleEvent, 134, 0x044EDA02);

// @0x140476c70
unsigned CGameRule::GetDiscountedPrice(int nEvent, unsigned nPrice, int nLevel)
{
    unsigned nRate = 0;
    int nIndex = 2;
    FUN_140476d50(nEvent, nLevel, &nRate, &nIndex);
    unsigned nDiscount = nPrice * nRate / 10000;
    return nPrice - nDiscount;
}
MS2_REPLACE_METHOD(0x140476C70, CGameRule, GetDiscountedPrice, 112, 0x472B0FDD);

// @0x140476cf0
int CGameRule::GetSaleIndex(int nEvent, int nLevel)
{
    unsigned nRate = 0;
    int nIndex = 2;
    FUN_140476d50(nEvent, nLevel, &nRate, &nIndex);
    return nIndex;
}
MS2_REPLACE_METHOD(0x140476CF0, CGameRule, GetSaleIndex, 77, 0x59C126A2);

// @0x140476d50
void CGameRule::FUN_140476d50(int nEvent, int nLevel, unsigned* pRate, int* pIndex)
{
    std::vector<unsigned> rates(2, 0);
    if (Unk_LockGuard guard = m_128) {} else
    {
        for (size_t i = 0; i < 2; i++) {
            int nRate = 0;
            if (m_158[i].Lookup(nEvent, nRate))
                rates[i] = nRate;
        }
    }
    unsigned nBest = 0;
    int nBestIndex = 2;
    for (int i = 0; i < 2; i++) {
        if (i == 0 && nLevel == 0)
            continue;
        if (nBest < rates[i]) {
            nBest = rates[i];
            nBestIndex = i;
        }
    }
    *pRate = nBest;
    *pIndex = nBestIndex;
}
MS2_REPLACE_METHOD(0x140476D50, CGameRule, FUN_140476d50, 405, 0x2A3F869F);

// @0x140476ef0
void CGameRule::FUN_140476ef0(ATL::CAtlArray<int>& out, int nLevel, unsigned nMin)
{
    if (nMin == 0)
        return;
    if (Unk_LockGuard guard = m_128) {} else
    {
        for (int i = 0; i < 2; i++) {
            if (i == 0 && nLevel == 0)
                continue;
            ATL::CAtlMap<unsigned long, int>& sales = m_158[i];
            for (POSITION pos = sales.GetStartPosition(); pos != NULL; sales.GetNext(pos)) {
                const ATL::CAtlMap<unsigned long, int>::CPair* pPair = sales.GetAt(pos);
                if (pPair == NULL)
                    continue;
                if ((unsigned)pPair->m_value < nMin)
                    continue;
                out.Add(pPair->m_key);
            }
        }
    }
}
MS2_REPLACE_METHOD(0x140476EF0, CGameRule, FUN_140476ef0, 288, 0x1BF16318);

// @0x140477020
#ifndef MS2_GMS2
void CGameRule::SetChatMeratRates(int eventId, int a, int b, int c)
{
    Unk_CriticalSectionLock lock(m_260, 1);
    m_290.Set(eventId, 0, a);
    m_2b0.Set(eventId, 0, b);
    m_2d0.Set(eventId, 0, c);
}
#else   // MS2_GMS2
void CGameRule::SetChatMeratRates(int a, int b, int c)
{
    m_290.m_nRate = a;
    m_2b0.m_nRate = b;
    m_2d0.m_nRate = c;
}
#endif  // !MS2_GMS2
MS2_REPLACE_METHOD(0x140477020, CGameRule, SetChatMeratRates, 172, 0x316F7B03);

// @0x1404770e0
#ifndef MS2_GMS2
void CGameRule::RemoveChatMeratRates(int eventId)
{
    Unk_CriticalSectionLock lock(m_260, 1);
    m_290.Remove(eventId, 0);
    m_2b0.Remove(eventId, 0);
    m_2d0.Remove(eventId, 0);
}
#else   // MS2_GMS2
void CGameRule::RemoveChatMeratRates()
{
    m_290.m_nRate = 0;
    m_2b0.m_nRate = 0;
    m_2d0.m_nRate = 0;
}
#endif  // !MS2_GMS2
MS2_REPLACE_METHOD(0x1404770E0, CGameRule, RemoveChatMeratRates, 147, 0xE59D8739);

// @0x140477180
__int64 CGameRule::GetSuperChatMeratCost()
{
#ifndef MS2_GMS2
    Unk_CriticalSectionLock lock(m_260, 1);
    unsigned rate = m_290.Get(0, 0);
    return FUN_140482050(*GetClientConstants()->MeratConsumeSuperChat.Get(), rate);
#else   // MS2_GMS2
    const auto* pCost = GetClientConstants()->MeratConsumeSuperChat.Get();
    return FUN_140482050(*pCost, m_290.Get(0, 0));
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x140477180, CGameRule, GetSuperChatMeratCost, 134, 0x71E0501D);

// @0x140477210
__int64 CGameRule::GetWorldChatMeratCost()
{
#ifndef MS2_GMS2
    Unk_CriticalSectionLock lock(m_260, 1);
    unsigned rate = m_2b0.Get(0, 0);
    return FUN_140482050(*GetClientConstants()->MeratConsumeWorldChat.Get(), rate);
#else   // MS2_GMS2
    const auto* pCost = GetClientConstants()->MeratConsumeWorldChat.Get();
    return FUN_140482050(*pCost, m_2b0.Get(0, 0));
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x140477210, CGameRule, GetWorldChatMeratCost, 134, 0xFC61E961);

// @0x1404772a0
__int64 CGameRule::GetChannelChatMeratCost()
{
#ifndef MS2_GMS2
    Unk_CriticalSectionLock lock(m_260, 1);
    unsigned rate = m_2d0.Get(0, 0);
    return FUN_140482050(*GetClientConstants()->MeratConsumeChannelChat.Get(), rate);
#else   // MS2_GMS2
    const auto* pCost = GetClientConstants()->MeratConsumeChannelChat.Get();
    return FUN_140482050(*pCost, m_2d0.Get(0, 0));
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x1404772A0, CGameRule, GetChannelChatMeratCost, 134, 0x7E3011DD);

// @0x140477330
__int64 CGameRule::GetPetChangeNameMerat()
{
    return *GetClientConstants()->PetChangeNameMerat.Get();
}
MS2_REPLACE_METHOD(0x140477330, CGameRule, GetPetChangeNameMerat, 36, 0x9A9A1FEF);

// @0x140477360
void CGameRule::AddHotTimeEvent(int eventId, MS2Ptr<SAHotTimeEventContext> spContext)
{
    if (Unk_LockGuard guard = m_80) {} else
    {
        if (m_38.Lookup(eventId))
            RemoveHotTimeEvent(eventId);
        m_38.SetAt(eventId, spContext);
        FUN_14047f9d0();
    }
}

// @0x140477420
void CGameRule::RemoveHotTimeEvent(int eventId)
{
    if (Unk_LockGuard guard = m_80) {} else
    {
        m_38.RemoveKey(eventId);
        FUN_14047f9d0();
    }
}
MS2_REPLACE_METHOD(0x140477420, CGameRule, RemoveHotTimeEvent, 110, 0xD0CCDB96);

#ifndef MS2_GMS2
// @0x1404774a0
int CGameRule::FUN_1404774a0(unsigned key, int bAll)
{
    Unk_CriticalSectionLock lock(m_80, 1);
    if (bAll != 0)
        return m_b0[key] + m_c0[key];
    return m_b0[key];
}
#else   // MS2_GMS2
// @gms 0x1402fbb90 ?GetHotTimeRate@CGameRule@@QEAAMIH@Z
float CGameRule::GetHotTimeRate(unsigned key, int bAll)
{
    if (Unk_LockGuard guard = m_80) {
        __assume(0);
    }
    else {
        if (bAll != 0)
            return m_hotTimeRate[(int)key] + m_pcBangRate[(int)key];
        return m_hotTimeRate[(int)key];
    }
}

// @gms 0x1402fbc30 ?FUN_1404774a0@CGameRule@@QEAAMIH@Z
float CGameRule::FUN_1404774a0(unsigned key, int bAll)
{
    if (Unk_LockGuard guard = m_80) {
        __assume(0);
    }
    else {
        if (bAll != 0)
            return m_hotTimeValue[(int)key] + m_pcBangValue[(int)key];
        return m_hotTimeValue[(int)key];
    }
}
#endif  // !MS2_GMS2
MS2_REPLACE_METHOD(0x1404774A0, CGameRule, FUN_1404774a0, 220, 0xB19DEF50);

// @0x140477590
void CGameRule::GetHotTimeEvents(ATL::CAtlList<MS2Ptr<SAHotTimeEventContext> >& list)
{
    if (Unk_LockGuard guard = m_80) {} else
    {
        for (POSITION pos = m_38.GetStartPosition(); pos != NULL; m_38.GetNext(pos))
            list.AddTail(m_38.GetValueAt(pos));
    }
}
MS2_REPLACE_METHOD(0x140477590, CGameRule, GetHotTimeEvents, 170, 0x5B773D29);

// @0x140477640
int CGameRule::HasHotTime(int bPcBang)
{
#ifndef MS2_GMS2
    if (Unk_LockGuard guard = m_80) {} else
    {
        if (m_d0 != 0)
            return 1;
        if (bPcBang != 0 && m_d4 != 0)
            return 1;
    }
    return 0;
#else   // MS2_GMS2
    if (Unk_LockGuard guard = m_80) { __assume(0); } else
    {
        if (m_d0 != 0)
            return 1;
        if (bPcBang != 0 && m_d4 != 0)
            return 1;
    }
    return 0;
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x140477640, CGameRule, HasHotTime, 163, 0xD2EDE1EA);

// @0x1404776f0
int CGameRule::FUN_1404776f0(int key)
{
    if (Unk_LockGuard guard = m_1e8) { __assume(0); } else
    {
        int value = 0;
        if (m_218.Lookup(key, value))
            return value;
        return 0;
    }
}

// @0x1404777a0
void CGameRule::FUN_1404777a0(int key, int value)
{
    if (Unk_LockGuard guard = m_1e8) {} else
    {
        m_218.SetAt(key, value);
    }
}
MS2_REPLACE_METHOD(0x1404777A0, CGameRule, FUN_1404777a0, 112, 0x61822B22);

// @0x140477820
void CGameRule::WriteValues(COutputStream& out, int key)
{
    if (Unk_LockGuard guard = m_1e8) {} else
    {
        if (key == 0) {
            out.WriteUInt8((unsigned char)m_218.GetCount());
            for (POSITION pos = m_218.GetStartPosition(); pos != NULL; m_218.GetNext(pos)) {
                int k = m_218.GetKeyAt(pos);
                int v = m_218.GetValueAt(pos);
                out.WriteInt32(k);
                out.WriteInt32(v);
            }
        }
        else {
            int v = FUN_1404776f0(key);
            out.WriteUInt8(1);
            out.WriteInt32(key);
            out.WriteInt32(v);
        }
    }
}
MS2_REPLACE_METHOD(0x140477820, CGameRule, WriteValues, 388, 0xD2380303);

// @0x1404779b0
void CGameRule::ReadValues(CInPacket& packet)
{
    if (Unk_LockGuard guard = m_1e8) {} else
    {
        int count = packet.ReadUInt8();
        for (int i = 0; i < count; i++) {
            int k = packet.ReadInt32();
            int v = packet.ReadInt32();
            FUN_1404777a0(k, v);
        }
    }
}
MS2_REPLACE_METHOD(0x1404779B0, CGameRule, ReadValues, 250, 0xE3F15990);

// @0x140477ab0
void CGameRule::GetValues(ATL::CAtlArray<std::pair<int, int> >& out)
{
    if (Unk_LockGuard guard = m_1e8) {} else
    {
        for (POSITION pos = m_218.GetStartPosition(); pos != NULL; m_218.GetNext(pos)) {
            int k = m_218.GetKeyAt(pos);
            int v = m_218.GetValueAt(pos);
            out.Add(std::pair<int, int>(k, v));
        }
    }
}
MS2_REPLACE_METHOD(0x140477AB0, CGameRule, GetValues, 235, 0x860256E6);

// @0x140477bb0
BOOL CGameRule::FUN_140477bb0()
{
    return TRUE;
}
MS2_REPLACE_METHOD(0x140477BB0, CGameRule, FUN_140477bb0, 11, 0x30025ED0);

// @0x140477bd0
void CGameRule::AddMesoRevivalEvent(int eventId, MS2Ptr<MesoRevivalEventContext> spContext)
{
    if (Unk_LockGuard guard = m_338) {} else
    {
        if (m_2f0.Lookup(eventId))
            RemoveMesoRevivalEvent(eventId);
        m_2f0.SetAt(eventId, spContext);
        FUN_14047fc60();
    }
}

// @0x140477c90
void CGameRule::RemoveMesoRevivalEvent(int eventId)
{
    if (Unk_LockGuard guard = m_80) {} else
    {
        m_2f0.RemoveKey(eventId);
        FUN_14047fc60();
    }
}
MS2_REPLACE_METHOD(0x140477C90, CGameRule, RemoveMesoRevivalEvent, 112, 0x504762BE);

// @0x140477d10
int CGameRule::FUN_140477d10(int bAll)
{
#ifndef MS2_GMS2
    if (Unk_LockGuard guard = m_80) {} else
    {
        if (m_368 != 0)
            return 1;
        if (bAll != 0 && m_36c != 0)
            return 1;
    }
    return 0;
#else   // MS2_GMS2
    if (Unk_LockGuard guard = m_80) { __assume(0); } else
    {
        if (m_368 != 0)
            return 1;
        if (bAll != 0 && m_36c != 0)
            return 1;
    }
    return 0;
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x140477D10, CGameRule, FUN_140477d10, 163, 0x0372B0CC);

// @0x140477dc0
void CGameRule::AddFreeAirTaxiEvent(unsigned eventId)
{
    Unk_CriticalSectionLock lock(&m_370, 1);
    m_3a0.insert(eventId);
}
MS2_REPLACE_METHOD(0x140477DC0, CGameRule, AddFreeAirTaxiEvent, 98, 0x47F6FCC7);

// @0x140477e30
void CGameRule::RemoveFreeAirTaxiEvent(unsigned eventId)
{
    Unk_CriticalSectionLock lock(&m_370, 1);
    m_3a0.erase(eventId);
}
MS2_REPLACE_METHOD(0x140477E30, CGameRule, RemoveFreeAirTaxiEvent, 93, 0x96A3E339);

// @0x140477ea0
BOOL CGameRule::IsFreeAirTaxiActive()
{
    Unk_CriticalSectionLock lock(&m_370, 1);
    return !m_3a0.empty();
}
MS2_REPLACE_METHOD(0x140477EA0, CGameRule, IsFreeAirTaxiActive, 110, 0x48ABD90C);

// @0x140477f20
void CGameRule::SetUserConditionText(int value, CStringW text)
{
    if (Unk_LockGuard guard = m_458) {} else
    {
        m_488.SetAt(value, text);
    }
}
MS2_REPLACE_METHOD(0x140477F20, CGameRule, SetUserConditionText, 124, 0x2E99F137);

// @0x140477fb0
void CGameRule::RemoveUserCondition(int value)
{
    if (Unk_LockGuard guard = m_458) {} else
    {
        m_488.RemoveKey(value);
    }
}
MS2_REPLACE_METHOD(0x140477FB0, CGameRule, RemoveUserCondition, 102, 0xE3AF209D);

// @0x140478020
CStringW CGameRule::GetUserConditionText(int value)
{
    CStringW str;
    if (Unk_LockGuard guard = m_458) {} else
    {
        m_488.Lookup(value, str);
    }
    return str;
}
MS2_REPLACE_METHOD(0x140478020, CGameRule, GetUserConditionText, 176, 0x5DD0849E);

// @0x1404780e0
BOOL CGameRule::HasUserCondition(int value)
{
    if (Unk_LockGuard guard = m_458) {} else
    {
        if (m_488.Lookup(value) != NULL)
            return TRUE;
    }
    return FALSE;
}
MS2_REPLACE_METHOD(0x1404780E0, CGameRule, HasUserCondition, 132, 0x46133C32);

// @0x140478170
void CGameRule::AddOntimeEvent(int eventId, MS2Ptr<OntimeEventContext> spContext)
{
    Unk_CriticalSectionLock lock(&m_4d0, 1);
    m_500.SetAt(eventId, spContext);
}

// @0x1404781f0
void CGameRule::DeactivateOntimeEvent(int eventId)
{
    Unk_CriticalSectionLock lock(&m_4d0, 1);
    ATL::CAtlMap<int, MS2Ptr<OntimeEventContext> >::CPair* pPair = m_500.Lookup(eventId);
    if (pPair != NULL)
        pPair->m_value->m_1c = false;
}
MS2_REPLACE_METHOD(0x1404781F0, CGameRule, DeactivateOntimeEvent, 125, 0x1CF96A77);

// @0x140478280
MS2Ptr<const OntimeEventContext> CGameRule::GetActiveOntimeEvent()
{
    Unk_CriticalSectionLock lock(&m_4d0, 1);
    for (POSITION pos = m_500.GetStartPosition(); pos != NULL; m_500.GetNext(pos)) {
        MS2Ptr<OntimeEventContext> pEventCtx = m_500.GetValueAt(pos);
        MS2_ASSERT_AT(0x317, pEventCtx != NULL);
        if (pEventCtx->m_1c == true)
            return pEventCtx;
    }
    return MS2Ptr<const OntimeEventContext>(0);
}
MS2_REPLACE_METHOD(0x140478280, CGameRule, GetActiveOntimeEvent, 336, 0x21808762);

// @0x1404783e0
MS2Ptr<const OntimeEventContext> CGameRule::GetOntimeEvent(int eventId)
{
    Unk_CriticalSectionLock lock(&m_4d0, 1);
    ATL::CAtlMap<int, MS2Ptr<OntimeEventContext> >::CPair* pPair = m_500.Lookup(eventId);
    if (pPair != NULL)
        return pPair->m_value;
    return MS2Ptr<const OntimeEventContext>(0);
}
MS2_REPLACE_METHOD(0x1404783E0, CGameRule, GetOntimeEvent, 196, 0x34016C97);

// @0x1404784b0
void CGameRule::SetUgcMapCommendationEvent(int a, __int64 b, CStringW str)
{
    if (Unk_LockGuard guard = m_9d8) {} else
    {
        MS2Ptr<UgcMapCommendationGMEvent> spOld(0);
        m_a08.Lookup(a, spOld);
        if (spOld.get())
            m_a08.RemoveKey(a);
        MS2Ptr<UgcMapCommendationGMEvent> spEvent(new UgcMapCommendationGMEvent(a, b, str));
        m_a08.SetAt(a, spEvent);
    }
}
MS2_REPLACE_METHOD(0x1404784B0, CGameRule, SetUgcMapCommendationEvent, 392, 0xCAD5E8D6);

// @0x140478640
void CGameRule::RemoveUgcMapCommendationEvent(int a)
{
    if (Unk_LockGuard guard = m_9d8) {} else
    {
        m_a08.RemoveKey(a);
    }
}
MS2_REPLACE_METHOD(0x140478640, CGameRule, RemoveUgcMapCommendationEvent, 102, 0x84C560A2);

// @0x1404786b0
MS2Ptr<UgcMapCommendationGMEvent> CGameRule::GetUgcMapCommendationEvent(int a)
{
    MS2Ptr<UgcMapCommendationGMEvent> spEvent(0);
    if (Unk_LockGuard guard = m_9d8) {} else
    {
        m_a08.Lookup(a, spEvent);
    }
    return spEvent;
}
MS2_REPLACE_METHOD(0x1404786B0, CGameRule, GetUgcMapCommendationEvent, 175, 0x95939468);

// @0x140478770
void CGameRule::FUN_140478770(int value, int key, int sub)
{
    if (Unk_LockGuard guard = m_a38) {} else
    {
        IntMapBox box(0);
        m_a68.Lookup(key, box);
        if (box == 0) {
            box = Unk_BingoNewTag(0);
            m_a68.SetAt(key, box);
        }
        if (box->Lookup(sub))
            box->RemoveKey(sub);
        box->SetAt(sub, value);
    }
}
MS2_REPLACE_METHOD(0x140478770, CGameRule, FUN_140478770, 292, 0x7781CB5E);

// @0x1404788a0
void CGameRule::FUN_1404788a0(int value, int key, int sub)
{
    if (Unk_LockGuard guard = m_a38) {} else
    {
        IntMapBox box(0);
        m_a68.Lookup(key, box);
        if (box.get())
            box->RemoveKey(sub);
    }
}

// @0x140478960
void CGameRule::FUN_140478960(int key, ATL::CRBMap<int, int>& out)
{
    out.RemoveAll();
    if (Unk_LockGuard guard = m_a38) {} else
    {
        IntMapBox box(0);
        m_a68.Lookup(key, box);
        if (box == 0)
            return;
        CopyIntMap(out, *box);
    }
}

// @0x140478a40
void CGameRule::SetDeleteUrlCache(int value)
{
    m_a98 = value;
}
MS2_REPLACE_METHOD(0x140478A40, CGameRule, SetDeleteUrlCache, 25, 0x76D49579);

// @0x140478a60
int CGameRule::GetDeleteUrlCache()
{
    return m_a98;
}
MS2_REPLACE_METHOD(0x140478A60, CGameRule, GetDeleteUrlCache, 17, 0x8BF3E2FD);

// @0x140478a80
#ifndef MS2_GMS2
void CGameRule::SetSaleEnchantRate(int eventId, int rate)
{
    Unk_CriticalSectionLock lock(m_8, 1);
    m_548.Set(eventId, 0, rate);
}
#else   // MS2_GMS2
void CGameRule::SetSaleEnchantRate(int rate)
{
    m_548.m_nRate = rate;
}
#endif  // !MS2_GMS2
MS2_REPLACE_METHOD(0x140478A80, CGameRule, SetSaleEnchantRate, 103, 0xE57AA20D);

#ifndef MS2_GMS2
// @0x140478af0
void CGameRule::RemoveSaleEnchantRate(int eventId)
{
    Unk_CriticalSectionLock lock(m_8, 1);
    m_548.Remove(eventId, 0);
}
MS2_REPLACE_METHOD(0x140478AF0, CGameRule, RemoveSaleEnchantRate, 93, 0x0011A730);
#endif  // !MS2_GMS2

// @0x140478b60
unsigned CGameRule::GetSaleEnchantRate()
{
#ifndef MS2_GMS2
    Unk_CriticalSectionLock lock(m_8, 1);
#endif  // !MS2_GMS2
    return m_548.Get(0, 0);
}
MS2_REPLACE_METHOD(0x140478B60, CGameRule, GetSaleEnchantRate, 94, 0xE404E639);

// @0x140478bd0
void CGameRule::SetRemakeSaleRate(int eventId, int type, int rate)
{
    if (Unk_LockGuard guard = m_8) {} else
    {
        m_568.Set(eventId, (Unk_RemakeSaleItemType)type, rate);
    }
}
MS2_REPLACE_METHOD(0x140478BD0, CGameRule, SetRemakeSaleRate, 120, 0x1C083376);

// @0x140478c50
void CGameRule::RemoveRemakeSaleRate(int eventId, int type)
{
    if (Unk_LockGuard guard = m_8) {} else
    {
        m_568.Remove(eventId, (Unk_RemakeSaleItemType)type);
    }
}
MS2_REPLACE_METHOD(0x140478C50, CGameRule, RemoveRemakeSaleRate, 110, 0x9594B598);

// @0x140478cd0
unsigned CGameRule::FUN_140478cd0(MS2Ptr<CItemData> spItem)
{
    if (spItem == 0)
        return 0;
    int type = 0;
    if (spItem->FUN_14053d600())
        type = 1;
    else if (spItem->FUN_14053d5c0())
        type = 2;
    else if (spItem->IsPetItem())
        type = 3;
    return GetRemakeSaleRate(type);
}

// @0x140478db0
unsigned CGameRule::GetRemakeSaleRate(int type)
{
    if (Unk_LockGuard guard = m_8) { __assume(0); } else
    {
        unsigned rate = m_568.Get((Unk_RemakeSaleItemType)type, 0);
        unsigned rateAll = m_568.Get(Unk_RemakeSaleItemType_All, 0);
        return rateAll > rate ? rateAll : rate;
    }
}

// @0x140478e80
void CGameRule::SetSaleGemStoneUpgradeRate(int eventId, int rate)
{
    Unk_CriticalSectionLock lock(m_8, 1);
    m_588.Set(eventId, 0, rate);
}
MS2_REPLACE_METHOD(0x140478E80, CGameRule, SetSaleGemStoneUpgradeRate, 103, 0xE10992F1);

// @0x140478ef0
void CGameRule::RemoveSaleGemStoneUpgradeRate(int eventId)
{
    Unk_CriticalSectionLock lock(m_8, 1);
    m_588.Remove(eventId, 0);
}
MS2_REPLACE_METHOD(0x140478EF0, CGameRule, RemoveSaleGemStoneUpgradeRate, 93, 0xC26D4BFC);

// @0x140478f60
unsigned CGameRule::GetSaleGemStoneUpgradeRate()
{
    Unk_CriticalSectionLock lock(m_8, 1);
    return m_588.Get(0, 0);
}
MS2_REPLACE_METHOD(0x140478F60, CGameRule, GetSaleGemStoneUpgradeRate, 94, 0xA2342335);

// @0x140478fd0
void CGameRule::AddEventQuest(CStringW tag, MS2Ptr<EventQuestContext> spContext)
{
    if (Unk_LockGuard guard = m_5a8) {} else
    {
        m_5d8.SetAt(tag, spContext);
    }
}

// @0x140479070
void CGameRule::RemoveEventQuest(CStringW tag)
{
    if (Unk_LockGuard guard = m_5a8) {} else
    {
        m_5d8.RemoveKey(tag);
    }
}
MS2_REPLACE_METHOD(0x140479070, CGameRule, RemoveEventQuest, 123, 0x86EE81CB);

// @0x140479100
BOOL CGameRule::HasEventQuest(CStringW tag)
{
    return GetEventQuest(tag).get() != NULL;
}
MS2_REPLACE_METHOD(0x140479100, CGameRule, HasEventQuest, 170, 0xE7D71351);

// @0x1404791b0
MS2Ptr<EventQuestContext> CGameRule::GetEventQuest(CStringW tag)
{
    MS2Ptr<EventQuestContext> spContext(0);
    if (Unk_LockGuard guard = m_5a8) {} else
    {
        m_5d8.Lookup(tag, spContext);
    }
    return spContext;
}
MS2_REPLACE_METHOD(0x1404791B0, CGameRule, GetEventQuest, 195, 0x3F3E5AE1);

// @0x140479280
void CGameRule::AddTermTag(MS2Ptr<TermTagContext> spContext)
{
    Unk_CriticalSectionLock lock(m_620, 1);
    m_650[spContext->GetName()] = spContext;
}

// @0x140479330
void CGameRule::RemoveTermTag(const CStringW& name)
{
    Unk_CriticalSectionLock lock(m_620, 1);
    m_650.erase(name);
}
MS2_REPLACE_METHOD(0x140479330, CGameRule, RemoveTermTag, 94, 0xC2193424);

// @0x1404793a0
bool CGameRule::HasTermTag(const CStringW& name)
{
    if (GetTermTag(name) == 0)
        return false;
    return true;
}
MS2_REPLACE_METHOD(0x1404793A0, CGameRule, HasTermTag, 104, 0x0903FEF9);

// @0x140479410
MS2Ptr<TermTagContext> CGameRule::GetTermTag(const CStringW& name)
{
    Unk_CriticalSectionLock lock(m_620, 1);
    std::unordered_map<CStringW, MS2Ptr<TermTagContext> >::iterator it = m_650.find(name);
    if (it == m_650.end())
        return MS2Ptr<TermTagContext>(nullptr);
    return it->second;
}
MS2_REPLACE_METHOD(0x140479410, CGameRule, GetTermTag, 238, 0x7280CF08);

// @0x140479510
void CGameRule::SetBlackMarketFeeDiscount(int rate, __int64 beginTime, __int64 endTime)
{
    m_690 = rate;
    m_698 = beginTime;
    m_6a0 = endTime;
}
MS2_REPLACE_METHOD(0x140479510, CGameRule, SetBlackMarketFeeDiscount, 69, 0xFB02C579);

// @0x140479560
int CGameRule::GetBlackMarketFeeDiscountRate()
{
    return m_690;
}
MS2_REPLACE_METHOD(0x140479560, CGameRule, GetBlackMarketFeeDiscountRate, 17, 0x176B6AA9);

// @0x140479580
__int64 CGameRule::GetBlackMarketFeeDiscountBeginTime()
{
    return m_698;
}
MS2_REPLACE_METHOD(0x140479580, CGameRule, GetBlackMarketFeeDiscountBeginTime, 18, 0x165E5143);

// @0x1404795a0
__int64 CGameRule::GetBlackMarketFeeDiscountEndTime()
{
    return m_6a0;
}
MS2_REPLACE_METHOD(0x1404795A0, CGameRule, GetBlackMarketFeeDiscountEndTime, 18, 0xB60B788B);

// @0x1404795c0
void CGameRule::SetEventFieldPopup(int value)
{
    m_6f0 = value;
}
MS2_REPLACE_METHOD(0x1404795C0, CGameRule, SetEventFieldPopup, 25, 0x02676BCD);

// @0x1404795e0
int CGameRule::GetEventFieldPopup()
{
    return m_6f0;
}
MS2_REPLACE_METHOD(0x1404795E0, CGameRule, GetEventFieldPopup, 17, 0xEC546309);

// @0x140479600
void CGameRule::SetUgcMapSaleCoupon(int value)
{
    m_6a8 = value;
}
MS2_REPLACE_METHOD(0x140479600, CGameRule, SetUgcMapSaleCoupon, 25, 0x784691D5);

// @0x140479620
int CGameRule::GetUgcMapSaleCoupon()
{
    return m_6a8;
}
MS2_REPLACE_METHOD(0x140479620, CGameRule, GetUgcMapSaleCoupon, 17, 0x8D476AB1);

// @0x140479640
#ifndef MS2_GMS2
void CGameRule::SetUgcMapContractSaleRate(int eventId, int rate)
{
    Unk_CriticalSectionLock lock(m_8, 1);
    m_6b0.Set(eventId, 0, rate);
}
#else   // MS2_GMS2
void CGameRule::SetUgcMapContractSaleRate(int rate)
{
    m_6b0.m_nRate = rate;
}
#endif  // !MS2_GMS2
MS2_REPLACE_METHOD(0x140479640, CGameRule, SetUgcMapContractSaleRate, 103, 0x5E141A10);

#ifndef MS2_GMS2
// @0x1404796b0
void CGameRule::RemoveUgcMapContractSaleRate(int eventId)
{
    Unk_CriticalSectionLock lock(m_8, 1);
    m_6b0.Remove(eventId, 0);
}
MS2_REPLACE_METHOD(0x1404796B0, CGameRule, RemoveUgcMapContractSaleRate, 93, 0x97AE5738);
#endif  // !MS2_GMS2

// @0x140479720
unsigned CGameRule::GetUgcMapContractSaleRate()
{
#ifndef MS2_GMS2
    Unk_CriticalSectionLock lock(m_8, 1);
#endif  // !MS2_GMS2
    return m_6b0.Get(0, 0);
}
MS2_REPLACE_METHOD(0x140479720, CGameRule, GetUgcMapContractSaleRate, 94, 0x1F76043C);

// @0x140479790
#ifndef MS2_GMS2
void CGameRule::SetUgcMapExtensionSaleRate(int eventId, int rate)
{
    Unk_CriticalSectionLock lock(m_8, 1);
    m_6d0.Set(eventId, 0, rate);
}
#else   // MS2_GMS2
void CGameRule::SetUgcMapExtensionSaleRate(int rate)
{
    m_6d0.m_nRate = rate;
}
#endif  // !MS2_GMS2
MS2_REPLACE_METHOD(0x140479790, CGameRule, SetUgcMapExtensionSaleRate, 103, 0xC227C412);

#ifndef MS2_GMS2
// @0x140479800
void CGameRule::RemoveUgcMapExtensionSaleRate(int eventId)
{
    Unk_CriticalSectionLock lock(m_8, 1);
    m_6d0.Remove(eventId, 0);
}
MS2_REPLACE_METHOD(0x140479800, CGameRule, RemoveUgcMapExtensionSaleRate, 93, 0x9EA3C07A);
#endif  // !MS2_GMS2

// @0x140479870
unsigned CGameRule::GetUgcMapExtensionSaleRate()
{
#ifndef MS2_GMS2
    Unk_CriticalSectionLock lock(m_8, 1);
#endif  // !MS2_GMS2
    return m_6d0.Get(0, 0);
}
MS2_REPLACE_METHOD(0x140479870, CGameRule, GetUgcMapExtensionSaleRate, 94, 0x44DA5F15);

// @0x1404798e0
void CGameRule::FUN_1404798e0(int value)
{
    m_6f4 = value;
}
MS2_REPLACE_METHOD(0x1404798E0, CGameRule, FUN_1404798e0, 25, 0x6669E739);

// @0x140479900
int CGameRule::FUN_140479900()
{
    return m_6f4;
}
MS2_REPLACE_METHOD(0x140479900, CGameRule, FUN_140479900, 17, 0x0854441D);

// @0x140479920
void CGameRule::SetAutoFishingName(CStringW str)
{
    m_6f8 = str;
}
MS2_REPLACE_METHOD(0x140479920, CGameRule, SetAutoFishingName, 65, 0x22432268);

// @0x140479970
CStringW CGameRule::GetAutoFishingName()
{
    if (m_6f8.IsEmpty())
        return CStringW(L"AutoFishing");
    return m_6f8;
}
MS2_REPLACE_METHOD(0x140479970, CGameRule, GetAutoFishingName, 131, 0x1C526E1E);

// @0x140479a00
void CGameRule::FUN_140479a00(int value)
{
    m_700 = value;
}
MS2_REPLACE_METHOD(0x140479A00, CGameRule, FUN_140479a00, 25, 0xE4AAE5FC);

// @0x140479a20
int CGameRule::GetAutoPlayInstrumentSale()
{
    return m_700;
}
MS2_REPLACE_METHOD(0x140479A20, CGameRule, GetAutoPlayInstrumentSale, 17, 0xCAC7CF18);

// @0x140479a40
void CGameRule::SetAutoPlayInstrumentName(CStringW str)
{
    m_708 = str;
}
MS2_REPLACE_METHOD(0x140479A40, CGameRule, SetAutoPlayInstrumentName, 65, 0xDB1895BF);

// @0x140479a90
CStringW CGameRule::GetAutoPlayInstrumentName()
{
    if (m_708.IsEmpty())
        return CStringW(L"AutoPlayInstrument");
    return m_708;
}
MS2_REPLACE_METHOD(0x140479A90, CGameRule, GetAutoPlayInstrumentName, 131, 0x5F7CA11A);

#ifndef MS2_GMS2
// @0x140479b20
bool CGameRule::IsDungeonRoomShutdown(unsigned roomId)
{
    Unk_CriticalSectionLock lock(m_710, 1);
    if (m_740 == 0)
        return false;
    return m_740->HasRoomId(roomId);
}
MS2_REPLACE_METHOD(0x140479B20, CGameRule, IsDungeonRoomShutdown, 158, 0xF60A8655);
#endif  // !MS2_GMS2

// @0x140479bd0
bool CGameRule::FUN_140479bd0(Unk_DungeonGroupType group)
{
#ifndef MS2_GMS2
    Unk_CriticalSectionLock lock(m_710, 1);
    if (m_740 == 0)
        return false;
    return m_740->HasGroup(group);
#else   // MS2_GMS2
    Unk_CriticalSectionLock lock(m_750, 1);
    if (m_780 == 0)
        return false;
    return m_780->HasGroup(group);
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x140479BD0, CGameRule, FUN_140479bd0, 158, 0x24A87FE1);

#ifndef MS2_GMS2
// @0x140479c80
void CGameRule::SetDungeonRoomShutdown(MS2Ptr<DungeonRoomShutdownContext> spContext)
{
    Unk_CriticalSectionLock lock(m_710, 1);
    m_740 = spContext;
}
#endif  // !MS2_GMS2

// @0x140479cf0
bool CGameRule::FUN_140479cf0(unsigned roomId)
{
    Unk_CriticalSectionLock lock(m_750, 1);
    if (m_780 == 0)
        return false;
    return m_780->HasRoomId(roomId);
}
MS2_REPLACE_METHOD(0x140479CF0, CGameRule, FUN_140479cf0, 158, 0x22AFEA69);

// @0x140479da0
void CGameRule::FUN_140479da0(MS2Ptr<DungeonRoomShutdownContext> spContext)
{
    Unk_CriticalSectionLock lock(m_750, 1);
    m_780 = spContext;
}

// @0x1404a4160
bool Unk_DayTimeRange::Contains(Unk_DayTime time) const
{
    if (m_start > time)
        return false;
    if (m_end < time)
        return false;
    return true;
}
MS2_REPLACE_METHOD(0x1404A4160, Unk_DayTimeRange, Contains, 82, 0x68C590E9);

// @0x140479e10
bool CGameRule::IsEventTimeLimitDungeonOpen(unsigned dungeonId)
{
    Unk_CriticalSectionLock lock(m_790, 1);
    Unk_DayTime now(GetServerTime());
    typedef std::multimap<unsigned, MS2Ptr<EventTimeLimitDungeonContext> >::iterator Iter;
    std::pair<Iter, Iter> range = m_7c0.equal_range(dungeonId);
    for (; range.first != range.second; range.first++) {
        MS2Ptr<EventTimeLimitDungeonContext> spContext = range.first->second;
#ifndef MS2_GMS2
        if (spContext->m_rangeTime.Contains(now))
#else   // MS2_GMS2
        const bool bOpen = spContext->m_rangeTime.Contains(now) == true;
        if (bOpen)
#endif  // !MS2_GMS2
            return true;
    }
    return false;
}
MS2_REPLACE_METHOD(0x140479E10, CGameRule, IsEventTimeLimitDungeonOpen, 276, 0x5450872F);

// @0x140479f30
void CGameRule::AddEventTimeLimitDungeons(std::vector<MS2Ptr<EventTimeLimitDungeonContext> >& contexts)
{
    Unk_CriticalSectionLock lock(m_790, 1);
    for (size_t i = 0; i < contexts.size(); i++) {
        if (contexts[i]->m_eventId == 0 || contexts[i]->m_dungeonId == 0) {
            MS2_ASSERT_AT(0x48c, 0);
            continue;
        }
        m_7c0.insert(std::make_pair(contexts[i]->m_dungeonId, contexts[i]));
    }
}
MS2_REPLACE_METHOD(0x140479F30, CGameRule, AddEventTimeLimitDungeons, 360, 0x3EC8FD59);

// @0x14047a0a0
void CGameRule::RemoveEventTimeLimitDungeons(int eventId)
{
    Unk_CriticalSectionLock lock(m_790, 1);
    std::multimap<unsigned, MS2Ptr<EventTimeLimitDungeonContext> >::iterator it = m_7c0.begin();
    while (it != m_7c0.end()) {
        MS2Ptr<EventTimeLimitDungeonContext> spContext = it->second;
        if (spContext->m_eventId == eventId)
            m_7c0.erase(it++);
        else
            ++it;
    }
}
MS2_REPLACE_METHOD(0x14047A0A0, CGameRule, RemoveEventTimeLimitDungeons, 254, 0x96ACCBC7);

// @0x14047a1b0
void CGameRule::GetEventTimeLimitDungeonRanges(unsigned dungeonId, std::vector<Unk_DayTimeRange>& out)
{
    typedef std::multimap<unsigned, MS2Ptr<EventTimeLimitDungeonContext> >::iterator Iter;
    std::pair<Iter, Iter> range = m_7c0.equal_range(dungeonId);
    for (; range.first != range.second; range.first++) {
        MS2Ptr<EventTimeLimitDungeonContext> spContext = range.first->second;
        out.push_back(spContext->m_rangeTime);
    }
}
MS2_REPLACE_METHOD(0x14047A1B0, CGameRule, GetEventTimeLimitDungeonRanges, 171, 0xA45AED02);

// @0x14047a270
bool CGameRule::IsFieldShutdown(unsigned id)
{
    Unk_CriticalSectionLock lock(&m_7d0, 1);
    if (m_800.empty())
        return false;
    if (m_800.find(id) == m_800.end())
        return false;
    return true;
}
MS2_REPLACE_METHOD(0x14047A270, CGameRule, IsFieldShutdown, 227, 0x9C13F15C);

// @0x14047a360
void CGameRule::SetFieldShutdownIds(std::set<unsigned> ids)
{
    Unk_CriticalSectionLock lock(&m_7d0, 1);
    m_800 = ids;
}
MS2_REPLACE_METHOD(0x14047A360, CGameRule, SetFieldShutdownIds, 105, 0xEC007177);

// @0x14047a3d0
void CGameRule::ClearFieldShutdownIds()
{
    Unk_CriticalSectionLock lock(&m_7d0, 1);
    m_800.clear();
}
MS2_REPLACE_METHOD(0x14047A3D0, CGameRule, ClearFieldShutdownIds, 73, 0xAB2E3B24);

// @0x14047a420
bool CGameRule::AddDungeonExtraRewardCount(unsigned dungeonId, MS2Ptr<DungeonExtraRewardCountCtx> spCount)
{
    Unk_CriticalSectionLock lock(m_810, 1);
    if (m_840.Lookup(dungeonId) != NULL)
        return false;
    m_840.SetAt(dungeonId, spCount);
    return true;
}

// @0x14047a4e0
void CGameRule::RemoveDungeonExtraRewardCount(unsigned dungeonId, int eventId)
{
    Unk_CriticalSectionLock lock(m_810, 1);
    MS2Ptr<DungeonExtraRewardCountCtx> spCount;
    if (m_840.Lookup(dungeonId, spCount)) {
        if (spCount->m_18 != eventId)
            return;
        m_840.RemoveKey(dungeonId);
    }
}
MS2_REPLACE_METHOD(0x14047A4E0, CGameRule, RemoveDungeonExtraRewardCount, 196, 0xF9B73605);

// @0x14047a5b0
MS2Ptr<DungeonExtraRewardCountCtx> CGameRule::GetDungeonExtraRewardCount(unsigned dungeonId)
{
    Unk_CriticalSectionLock lock(m_810, 1);
    MS2Ptr<DungeonExtraRewardCountCtx> spCount;
    if (m_840.Lookup(dungeonId, spCount))
        return spCount;
    return MS2Ptr<DungeonExtraRewardCountCtx>(0);
}
MS2_REPLACE_METHOD(0x14047A5B0, CGameRule, GetDungeonExtraRewardCount, 221, 0x94C9C752);

// @0x14047a6a0
void CGameRule::AddNpcEventDrop(int eventId, MS2Ptr<NpcEventDropEventContext> spContext)
{
    Unk_CriticalSectionLock lock(m_418, 1);
    const int key = eventId;
    m_448[key] = spContext;
}

// @0x14047a730
void CGameRule::RemoveNpcEventDrop(int eventId)
{
    Unk_CriticalSectionLock lock(m_418, 1);
    m_448.erase(+eventId);
}
MS2_REPLACE_METHOD(0x14047A730, CGameRule, RemoveNpcEventDrop, 101, 0x362DD7E9);

// @0x14047a7a0
void CGameRule::GetNpcEventDrops(std::vector<MS2Ptr<NpcEventDropEventContext> >& out)
{
    if (m_448.empty())
        return;
    Unk_CriticalSectionLock lock(m_418, 1);
    out.reserve(out.size() + m_448.size());
    std::map<int, MS2Ptr<NpcEventDropEventContext> >::iterator it = m_448.begin();
    std::map<int, MS2Ptr<NpcEventDropEventContext> >::iterator itEnd = m_448.end();
    for (; it != itEnd; ++it)
        out.push_back(it->second);
}
MS2_REPLACE_METHOD(0x14047A7A0, CGameRule, GetNpcEventDrops, 267, 0xD762404D);

// @0x14047a8c0
void CGameRule::SetItemBuffType(int type)
{
    m_3b0 = type;
}
MS2_REPLACE_METHOD(0x14047A8C0, CGameRule, SetItemBuffType, 25, 0xE2117DE8);

// @0x14047a8e0
int CGameRule::GetItemBuffType()
{
    return m_3b0;
}
MS2_REPLACE_METHOD(0x14047A8E0, CGameRule, GetItemBuffType, 17, 0x4D5EDAAC);

// @0x14047a900
void CGameRule::AddDungeonBonusReward(MS2Ptr<DungeonBonusRewardCtx> spContext)
{
    if (spContext == 0)
        return;
    Unk_CriticalSectionLock lock(m_8, 1);
    if (spContext->m_groupType != 0)
        m_3b8[spContext->m_groupType].insert(spContext);
    if (spContext->m_dungeonID != 0)
        m_3c8[spContext->m_dungeonID].insert(spContext);
}

// @0x14047aa00
void CGameRule::RemoveDungeonBonusReward(MS2Ptr<DungeonBonusRewardCtx> spContext)
{
    if (spContext == 0)
        return;
    Unk_CriticalSectionLock lock(m_8, 1);
    if (spContext->m_groupType != 0) {
        std::set<MS2Ptr<DungeonBonusRewardCtx> >& contexts = m_3b8[spContext->m_groupType];
        contexts.erase(spContext);
        if (contexts.empty())
            m_3b8.erase(spContext->m_groupType);
    }
    if (spContext->m_dungeonID != 0) {
        std::set<MS2Ptr<DungeonBonusRewardCtx> >& contexts = m_3c8[spContext->m_dungeonID];
        contexts.erase(spContext);
        if (contexts.empty())
            m_3c8.erase(spContext->m_dungeonID);
    }
}

// @0x14047ab70
MS2Ptr<DungeonBonusRewardCtx> CGameRule::GetDungeonBonusRewardByGroup(Unk_DungeonGroupType group)
{
    Unk_CriticalSectionLock lock(m_8, 1);
    std::map<Unk_DungeonGroupType, std::set<MS2Ptr<DungeonBonusRewardCtx> > >::iterator it = m_3b8.find(group);
    if (it == m_3b8.end())
        return MS2Ptr<DungeonBonusRewardCtx>(0);
    std::set<MS2Ptr<DungeonBonusRewardCtx> >& contexts = it->second;
    if (contexts.size() == 1)
        return *contexts.begin();
    MS2Ptr<DungeonBonusRewardCtx> spMerged = MergeDungeonBonusRewards(contexts);
    return spMerged;
}
MS2_REPLACE_METHOD(0x14047AB70, CGameRule, GetDungeonBonusRewardByGroup, 391, 0x632E5C98);

// @0x14047ad00
MS2Ptr<DungeonBonusRewardCtx> CGameRule::GetDungeonBonusRewardByDungeon(unsigned dungeonId)
{
    Unk_CriticalSectionLock lock(m_8, 1);
    std::map<unsigned, std::set<MS2Ptr<DungeonBonusRewardCtx> > >::iterator it = m_3c8.find(dungeonId);
    if (it == m_3c8.end())
        return MS2Ptr<DungeonBonusRewardCtx>(0);
    std::set<MS2Ptr<DungeonBonusRewardCtx> >& contexts = it->second;
    if (contexts.size() == 1)
        return *contexts.begin();
    MS2Ptr<DungeonBonusRewardCtx> spMerged = MergeDungeonBonusRewards(contexts);
    return spMerged;
}
MS2_REPLACE_METHOD(0x14047AD00, CGameRule, GetDungeonBonusRewardByDungeon, 391, 0x9647819B);

// @0x14047ae90
MS2Ptr<DungeonBonusRewardCtx> CGameRule::MergeDungeonBonusRewards(const std::set<MS2Ptr<DungeonBonusRewardCtx> >& contexts)
{
    std::set<MS2Ptr<DungeonBonusRewardCtx> >::const_iterator it = contexts.begin();
    std::set<MS2Ptr<DungeonBonusRewardCtx> >::const_iterator end = contexts.end();
    MS2Ptr<DungeonBonusRewardCtx> spMerged(new DungeonBonusRewardCtx);
    for (; it != end; ++it)
        spMerged->Merge(*it);
    return spMerged;
}
MS2_REPLACE_METHOD(0x14047AE90, CGameRule, MergeDungeonBonusRewards, 276, 0xA29100EC);

// @0x14047afb0
void CGameRule::AddDungeonBonusRewardByDungeon(MS2Ptr<DungeonBonusRewardCtx> spContext)
{
    if (spContext == 0)
        return;
    Unk_CriticalSectionLock lock(m_3d8, 1);
    if (spContext->m_dungeonID != 0)
        m_408[spContext->m_dungeonID].insert(spContext);
}

// @0x14047b070
void CGameRule::RemoveDungeonBonusRewardByDungeon(MS2Ptr<DungeonBonusRewardCtx> spContext)
{
    if (spContext == 0)
        return;
    Unk_CriticalSectionLock lock(m_3d8, 1);
    if (spContext->m_dungeonID != 0) {
        std::set<MS2Ptr<DungeonBonusRewardCtx> >& contexts = m_408[spContext->m_dungeonID];
        contexts.erase(spContext);
        if (contexts.empty())
            m_408.erase(spContext->m_dungeonID);
    }
}

// @0x14047b170
MS2Ptr<DungeonBonusRewardCtx> CGameRule::FUN_14047b170(unsigned dungeonId)
{
    Unk_CriticalSectionLock lock(m_3d8, 1);
    std::map<unsigned, std::set<MS2Ptr<DungeonBonusRewardCtx> > >::iterator it = m_408.find(dungeonId);
    if (it == m_408.end())
        return MS2Ptr<DungeonBonusRewardCtx>(0);
    std::set<MS2Ptr<DungeonBonusRewardCtx> >& contexts = it->second;
    if (contexts.size() == 1)
        return *contexts.begin();
    MS2Ptr<DungeonBonusRewardCtx> spMerged = MergeDungeonBonusRewards(contexts);
    return spMerged;
}
MS2_REPLACE_METHOD(0x14047B170, CGameRule, FUN_14047b170, 393, 0x4F3270FB);

// @0x14047b300
void CGameRule::FUN_14047b300(unsigned dungeonId, Unk_DungeonGroupType group, std::vector<unsigned>& out)
{
    Unk_CriticalSectionLock lock(m_8, 1);
    std::map<Unk_DungeonGroupType, std::set<MS2Ptr<DungeonBonusRewardCtx> > >::iterator itGroup = m_3b8.find(group);
    if (itGroup != m_3b8.end()) {
        std::set<MS2Ptr<DungeonBonusRewardCtx> >& contexts = itGroup->second;
        for (std::set<MS2Ptr<DungeonBonusRewardCtx> >::iterator it = contexts.begin(); it != contexts.end(); ++it) {
            MS2Ptr<DungeonBonusRewardCtx> spContext = *it;
            Unk_AppendVector(spContext->m_customDropBoxIds, out);
        }
    }
    std::map<unsigned, std::set<MS2Ptr<DungeonBonusRewardCtx> > >::iterator itDungeon = m_3c8.find(dungeonId);
    if (itDungeon != m_3c8.end()) {
        std::set<MS2Ptr<DungeonBonusRewardCtx> >& contexts = itDungeon->second;
        for (std::set<MS2Ptr<DungeonBonusRewardCtx> >::iterator it = contexts.begin(); it != contexts.end(); ++it) {
            MS2Ptr<DungeonBonusRewardCtx> spContext = *it;
            Unk_AppendVector(spContext->m_customDropBoxIds, out);
        }
    }
}
MS2_REPLACE_METHOD(0x14047B300, CGameRule, FUN_14047b300, 565, 0x0FA48FF4);

// @0x14047b540
void CGameRule::SetSkillUpgradeSale(MS2Ptr<SkillUpgradeSaleEventContext> spContext)
{
    Unk_CriticalSectionLock lock(m_8, 1);
    m_890.SetAt(spContext->m_18, spContext);
}

// @0x14047b5c0
void CGameRule::RemoveSkillUpgradeSale(unsigned skillId)
{
    Unk_CriticalSectionLock lock(m_8, 1);
    m_890.RemoveKey(skillId);
}
MS2_REPLACE_METHOD(0x14047B5C0, CGameRule, RemoveSkillUpgradeSale, 79, 0x076417CE);

// @0x14047b620
MS2Ptr<SkillUpgradeSaleEventContext> CGameRule::GetSkillUpgradeSale(unsigned skillId)
{
    Unk_CriticalSectionLock lock(m_8, 1);
    MS2Ptr<SkillUpgradeSaleEventContext> spContext(0);
    m_890.Lookup(skillId, spContext);
    return spContext;
}
MS2_REPLACE_METHOD(0x14047B620, CGameRule, GetSkillUpgradeSale, 163, 0x74AFFDD3);

// @0x14047b6d0
void CGameRule::FUN_14047b6d0(const CStringW& str)
{
    Unk_CriticalSectionLock lock(m_8, 1);
    m_888 = str;
}
MS2_REPLACE_METHOD(0x14047B6D0, CGameRule, FUN_14047b6d0, 93, 0xF9C0B036);

// @0x14047b740
CStringW CGameRule::FUN_14047b740()
{
    Unk_CriticalSectionLock lock(m_8, 1);
    return m_888;
}
MS2_REPLACE_METHOD(0x14047B740, CGameRule, FUN_14047b740, 116, 0xF26846EA);

// @0x14047b7c0
unsigned CGameRule::FUN_14047b7c0(float rate, int value)
{
    if (rate > 0)
        return (unsigned)max((double)value, value * (1.0 + rate));
    return value;
}
MS2_REPLACE_METHOD(0x14047B7C0, CGameRule, FUN_14047b7c0, 144, 0xBC57D78D);

// @0x14047b860
unsigned CGameRule::FUN_14047b860(float rate, unsigned value)
{
    if (rate > 0)
        return (unsigned)max(1.0f, value * (1.0f - rate));
    return value;
}
MS2_REPLACE_METHOD(0x14047B860, CGameRule, FUN_14047b860, 135, 0x2AAF493E);

// @0x14047b8f0
void CGameRule::SetBlueMarbleEvent(MS2Ptr<BlueMarbleEventContext> spContext)
{
    m_8d8 = spContext;
}

// @0x14047b940
MS2Ptr<BlueMarbleEventContext> CGameRule::GetBlueMarbleEvent()
{
    return m_8d8;
}
MS2_REPLACE_METHOD(0x14047B940, CGameRule, GetBlueMarbleEvent, 67, 0x79B582FA);

// @0x14047b990
void CGameRule::SetLobbyMap(int value)
{
    m_8e8 = value;
}
MS2_REPLACE_METHOD(0x14047B990, CGameRule, SetLobbyMap, 25, 0xFC5C729F);

// @0x14047b9b0
int CGameRule::GetLobbyMap()
{
    return m_8e8;
}
MS2_REPLACE_METHOD(0x14047B9B0, CGameRule, GetLobbyMap, 17, 0x12C1A083);

// @0x14047b9d0
#ifndef MS2_GMS2
void CGameRule::SetSaleUgcDesignRate(int eventId, int rate)
{
    Unk_CriticalSectionLock lock(m_8, 1);
    m_8f0.Set(eventId, 0, rate);
}
#else   // MS2_GMS2
void CGameRule::SetSaleUgcDesignRate(int rate)
{
    m_8f0.m_nRate = rate;
}
#endif  // !MS2_GMS2
MS2_REPLACE_METHOD(0x14047B9D0, CGameRule, SetSaleUgcDesignRate, 103, 0xBB59659B);

#ifndef MS2_GMS2
// @0x14047ba40
void CGameRule::RemoveSaleUgcDesignRate(int eventId)
{
    Unk_CriticalSectionLock lock(m_8, 1);
    m_8f0.Remove(eventId, 0);
}
MS2_REPLACE_METHOD(0x14047BA40, CGameRule, RemoveSaleUgcDesignRate, 93, 0x6E5EDC06);
#endif  // !MS2_GMS2

// @0x14047bab0
unsigned CGameRule::GetSaleUgcDesignRate()
{
#ifndef MS2_GMS2
    Unk_CriticalSectionLock lock(m_8, 1);
#endif  // !MS2_GMS2
    return m_8f0.Get(0, 0);
}
MS2_REPLACE_METHOD(0x14047BAB0, CGameRule, GetSaleUgcDesignRate, 94, 0x0AD9610D);

// @0x14047bb20
void CGameRule::SetLoginNotice(bool bOn, const CMsTime& time)
{
    Unk_CriticalSectionLock lock(m_8, 1);
    m_910 = bOn;
    m_918 = time;
}

// @0x14047bb90
bool CGameRule::IsLoginNoticeOn()
{
    Unk_CriticalSectionLock lock(m_8, 1);
    return m_910;
}
MS2_REPLACE_METHOD(0x14047BB90, CGameRule, IsLoginNoticeOn, 73, 0x44009FEC);

// @0x14047bbe0
CMsTime CGameRule::GetLoginNoticeTime()
{
    Unk_CriticalSectionLock lock(m_8, 1);
    return m_918;
}
MS2_REPLACE_METHOD(0x14047BBE0, CGameRule, GetLoginNoticeTime, 97, 0x992F70C6);

// @0x14047bc50
__int64 CGameRule::FUN_14047bc50(Unk_SaleHousingKey key, int type, __int64 price)
{
    Unk_CriticalSectionLock lock(m_aa0, 1);
    for (POSITION pos = m_ad0.GetHeadPosition(); pos != NULL; m_ad0.GetNext(pos)) {
        SaleCubeBox box = m_ad0.GetValueAt(pos);
        if (box == 0)
            continue;
        POSITION posCube = box->FindFirstWithKey(key);
        while (posCube) {
            MS2Ptr<SaleCube> spCube = box->GetNextValueWithKey(posCube, key);
            if (spCube == 0)
                continue;
            if (spCube->m_1c != type)
                continue;
            return (__int64)((float)price * (1.0f - (float)(unsigned)spCube->m_20 / 10000.0f) + 0.5f);
        }
    }
    return price;
}

// @0x14047be80
void CGameRule::SetSaleCubes(int eventId, ATL::CRBMultiMap<Unk_SaleHousingKey, MS2Ptr<SaleCube> >& cubes)
{
    Unk_CriticalSectionLock lock(m_aa0, 1);
    m_ad0.RemoveKey(eventId);
    SaleCubeBox box(Unk_BingoNewTag(0));
    for (POSITION pos = cubes.GetHeadPosition(); pos != NULL; cubes.GetNext(pos)) {
        Unk_SaleHousingKey key = cubes.GetKeyAt(pos);
        MS2Ptr<SaleCube> spCube = cubes.GetValueAt(pos);
        box->Insert(key, spCube);
    }
    m_ad0.SetAt(eventId, box);
}
MS2_REPLACE_METHOD(0x14047BE80, CGameRule, SetSaleCubes, 305, 0x962B9B9D);

// @0x14047bfc0
void CGameRule::RemoveSaleCubes(int eventId)
{
    Unk_CriticalSectionLock lock(m_aa0, 1);
    m_ad0.RemoveKey(eventId);
}
MS2_REPLACE_METHOD(0x14047BFC0, CGameRule, RemoveSaleCubes, 81, 0x35055367);

// @0x14047c020
void CGameRule::SetEpicRestart(int eventId, __int64 endTime, const CStringA& a, const CStringA& b, const CStringA& c)
{
    Unk_CriticalSectionLock lock(m_b00, 1);
    MS2Ptr<EpicRestartContext> spContext(new EpicRestartContext);
    spContext->m_18 = eventId;
    spContext->m_20 = endTime;
    XmlSplit(c, spContext->m_58, ",");
    ATL::CAtlArray<unsigned> values;
    XmlSplit(b, values, ",");
    if (values.GetCount() > 0)
        spContext->m_78 = values[0];
    if (values.GetCount() > 1)
        spContext->m_7c = values[1];
    m_b30 = spContext;
}
MS2_REPLACE_METHOD(0x14047C020, CGameRule, SetEpicRestart, 438, 0x85C8E0E1);

// @0x14047c1e0
void CGameRule::ClearEpicRestart()
{
    Unk_CriticalSectionLock lock(m_b00, 1);
    m_b30 = 0;
}
MS2_REPLACE_METHOD(0x14047C1E0, CGameRule, ClearEpicRestart, 86, 0x5AAD5FB5);

// @0x14047c240
int CGameRule::GetEpicRestartEventId()
{
    Unk_CriticalSectionLock lock(m_b00, 1);
    if (m_b30 == 0)
        return 0;
    return m_b30->m_18;
}
MS2_REPLACE_METHOD(0x14047C240, CGameRule, GetEpicRestartEventId, 146, 0x7FC36494);

// @0x14047c2e0
__int64 CGameRule::GetEpicRestartEndTime()
{
    Unk_CriticalSectionLock lock(m_b00, 1);
    if (m_b30 == 0)
        return 0;
    return m_b30->m_20;
}
MS2_REPLACE_METHOD(0x14047C2E0, CGameRule, GetEpicRestartEndTime, 151, 0xA264BA3D);

// @0x14047c380
BOOL CGameRule::FUN_14047c380(unsigned value)
{
    Unk_CriticalSectionLock lock(m_b00, 1);
    if (m_b30 == 0)
        return FALSE;
    if (m_b30->m_28.find(value) != m_b30->m_28.end())
        return TRUE;
    for (size_t i = 0; i < m_b30->m_38.GetCount(); i++) {
#ifndef MS2_GMS2
        if (reinterpret_cast<const Unk_FishRange&>(m_b30->m_38[i]).IsInRange(value))
#else   // MS2_GMS2
        const unsigned* pRange = reinterpret_cast<const unsigned*>(&m_b30->m_38[i]);   // the lowest and the highest number
        if (pRange[0] <= value && pRange[1] >= value)
#endif  // !MS2_GMS2
            return TRUE;
    }
    return FALSE;
}
MS2_REPLACE_METHOD(0x14047C380, CGameRule, FUN_14047c380, 411, 0xB540CD49);

// @0x14047c530
BOOL CGameRule::FUN_14047c530(unsigned value)
{
    Unk_CriticalSectionLock lock(m_8, 1);
    if (m_b30 == 0)
        return FALSE;
    if (Unk_ArrayFind<unsigned>(m_b30->m_58, value) != -1)
        return FALSE;
    return TRUE;
}
MS2_REPLACE_METHOD(0x14047C530, CGameRule, FUN_14047c530, 195, 0x498C01DD);

// @0x14047c600
int CGameRule::FUN_14047c600()
{
    Unk_CriticalSectionLock lock(m_8, 1);
    if (m_b30 == 0)
        return 0;
    return m_b30->m_78;
}
MS2_REPLACE_METHOD(0x14047C600, CGameRule, FUN_14047c600, 144, 0x52F6B117);

// @0x14047c6a0
int CGameRule::FUN_14047c6a0()
{
    Unk_CriticalSectionLock lock(m_8, 1);
    if (m_b30 == 0)
        return 0;
    return m_b30->m_7c;
}
MS2_REPLACE_METHOD(0x14047C6A0, CGameRule, FUN_14047c6a0, 144, 0x75E42BA9);


#ifdef MS2_GMS2
template <class A> static __forceinline void AddNumbers(const CStringW& text, A& numbers, const wchar_t* delims)
{
    int pos = 0;
    CStringW token = text.Tokenize(delims, pos);
    while (!token.IsEmpty()) {
        numbers.Add(_wtoi(token));
        token = text.Tokenize(delims, pos);
    }
}
#endif  // MS2_GMS2
// @0x14047c740
void CGameRule::SetLevelUpPackage(int level, const CStringW& str)
{
    Unk_CriticalSectionLock lock(m_8, 1);
    m_b40 = level;
#ifndef MS2_GMS2
    FUN_140274fc0(const_cast<CStringW&>(str), &m_b48, L",");
#else   // MS2_GMS2
    AddNumbers(str, m_b48, L",");
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x14047C740, CGameRule, SetLevelUpPackage, 118, 0xC30BD58F);

// @0x14047c7c0
void CGameRule::ClearLevelUpPackage()
{
    Unk_CriticalSectionLock lock(m_8, 1);
    m_b40 = 0;
    m_b48.RemoveAll();
}
MS2_REPLACE_METHOD(0x14047C7C0, CGameRule, ClearLevelUpPackage, 86, 0x452A113A);

// @0x14047c820
int CGameRule::FUN_14047c820()
{
    Unk_CriticalSectionLock lock(m_8, 1);
    return m_b40;
}
MS2_REPLACE_METHOD(0x14047C820, CGameRule, FUN_14047c820, 71, 0x03F6D114);

// @0x14047c870
void CGameRule::GetLevelUpPackageIds(ATL::CAtlArray<unsigned>& out)
{
    Unk_CriticalSectionLock lock(m_8, 1);
    out.Copy(m_b48);
}
MS2_REPLACE_METHOD(0x14047C870, CGameRule, GetLevelUpPackageIds, 92, 0xBE2B3928);

// @0x14047c8e0
void CGameRule::AddStampEvent(MS2Ptr<StampEventContext> spContext)
{
    Unk_CriticalSectionLock lock(m_8, 1);
    if (spContext == 0)
        return;
    m_b68.SetAt((const Unk_StampKey&)spContext->m_98, spContext);
}

// @0x14047c990
void CGameRule::RemoveStampEvent(MS2Ptr<StampEventContext> spContext)
{
    Unk_CriticalSectionLock lock(m_8, 1);
    if (spContext == 0)
        return;
    m_b68.RemoveKey((const Unk_StampKey&)spContext->m_98);
}

// @0x14047ca40
MS2Ptr<StampEventContext> CGameRule::GetStampEvent(Unk_AttendTable& table)
{
    Unk_CriticalSectionLock lock(m_8, 1);
    MS2Ptr<StampEventContext> spContext;
#ifndef MS2_GMS2
    if (m_b68.Lookup((Unk_StampKey)10001, spContext) && table.FUN_140482280(10001, false))
        return spContext;
    if (m_b68.Lookup((Unk_StampKey)10002, spContext) && table.FUN_140482280(10002, false))
#else   // MS2_GMS2
    if (m_b68.Lookup((Unk_StampKey)10001, spContext) && table.FUN_140482280(10001, false) == true)
        return spContext;
    if (m_b68.Lookup((Unk_StampKey)10002, spContext) && table.FUN_140482280(10002, false) == true)
#endif  // !MS2_GMS2
        return spContext;
    if (m_b68.Lookup((Unk_StampKey)0, spContext))
        return spContext;
    for (POSITION pos = m_b68.GetStartPosition(); pos; m_b68.GetNext(pos)) {
        spContext = m_b68.GetValueAt(pos);
        if (spContext->m_98 != 0 && !table.FUN_140482280(spContext->m_98, false))
            continue;
        return spContext;
    }
    return MS2Ptr<StampEventContext>(0);
}

// @0x14047cd30
void CGameRule::SetLongTermAttendGift(MS2Ptr<LongTermAttendGiftContext> spContext)
{
    Unk_CriticalSectionLock lock(m_8, 1);
    if (spContext == 0)
        return;
    m_ef8 = spContext;
}

// @0x14047cdd0
void CGameRule::ClearLongTermAttendGift(MS2Ptr<LongTermAttendGiftContext> spContext)
{
    Unk_CriticalSectionLock lock(m_8, 1);
    if (spContext == 0)
        return;
    m_ef8 = 0;
}

// @0x14047ce70
MS2Ptr<LongTermAttendGiftContext> CGameRule::GetLongTermAttendGift()
{
    Unk_CriticalSectionLock lock(m_8, 1);
    return m_ef8;
}
MS2_REPLACE_METHOD(0x14047CE70, CGameRule, GetLongTermAttendGift, 115, 0x68CA02AD);

// @0x14047cef0
void CGameRule::SetGallery(MS2Ptr<GalleryContext> spContext)
{
    Unk_CriticalSectionLock lock(m_8, 1);
    m_bb0 = spContext;
}

// @0x14047cf60
MS2Ptr<GalleryContext> CGameRule::GetGallery()
{
    Unk_CriticalSectionLock lock(m_8, 1);
    return m_bb0;
}
MS2_REPLACE_METHOD(0x14047CF60, CGameRule, GetGallery, 115, 0x5A84BB64);

// @0x14047cfe0
void CGameRule::SetSnowman(MS2Ptr<SnowmanContext> spContext)
{
    Unk_CriticalSectionLock lock(m_8, 1);
    m_bc0 = spContext;
}

// @0x14047d050
MS2Ptr<SnowmanContext> CGameRule::GetSnowman()
{
    Unk_CriticalSectionLock lock(m_8, 1);
    return m_bc0;
}
MS2_REPLACE_METHOD(0x14047D050, CGameRule, GetSnowman, 115, 0x6817B34D);

// @0x14047d0d0
void CGameRule::SetRps(MS2Ptr<RpsContext> spContext)
{
    Unk_CriticalSectionLock lock(m_8, 1);
    m_bd0 = spContext;
}

// @0x14047d140
MS2Ptr<RpsContext> CGameRule::GetRps()
{
    Unk_CriticalSectionLock lock(m_8, 1);
    return m_bd0;
}
MS2_REPLACE_METHOD(0x14047D140, CGameRule, GetRps, 115, 0x95578AE3);

// @0x14047d1c0
void CGameRule::SetReactor(MS2Ptr<ReactorContext> spContext)
{
    Unk_CriticalSectionLock lock(m_8, 1);
    m_be0 = spContext;
}

// @0x14047d230
MS2Ptr<ReactorContext> CGameRule::GetReactor()
{
    Unk_CriticalSectionLock lock(m_8, 1);
    return m_be0;
}
MS2_REPLACE_METHOD(0x14047D230, CGameRule, GetReactor, 115, 0x9E9880AD);

// @0x14047d2b0
void CGameRule::SetTreeWatering(MS2Ptr<TreeWateringContext> spContext)
{
    Unk_CriticalSectionLock lock(m_8, 1);
    m_bf0 = spContext;
}

// @0x14047d320
MS2Ptr<TreeWateringContext> CGameRule::GetTreeWatering()
{
    Unk_CriticalSectionLock lock(m_8, 1);
    return m_bf0;
}
MS2_REPLACE_METHOD(0x14047D320, CGameRule, GetTreeWatering, 115, 0x52F02AAE);

// @0x14047d3a0
void CGameRule::FUN_14047d3a0(MS2Ptr<Unk_GameRuleC00Context> spContext)
{
    Unk_CriticalSectionLock lock(m_8, 1);
    m_c00 = spContext;
}

// @0x14047d410
MS2Ptr<Unk_GameRuleC00Context> CGameRule::FUN_14047d410()
{
    Unk_CriticalSectionLock lock(m_8, 1);
    return m_c00;
}
MS2_REPLACE_METHOD(0x14047D410, CGameRule, FUN_14047d410, 115, 0xC57D31EA);

// @0x14047d490
void CGameRule::FUN_14047d490(unsigned value)
{
    Unk_CriticalSectionLock lock(m_8, 1);
    m_c10 = value;
}
MS2_REPLACE_METHOD(0x14047D490, CGameRule, FUN_14047d490, 71, 0x8FBD6C55);

// @0x14047d4e0
float CGameRule::FUN_14047d4e0()
{
    Unk_CriticalSectionLock lock(m_8, 1);
    if (m_c10 > 0)
        return (float)m_c10 / 100.0f;
    return 0.0f;
}
MS2_REPLACE_METHOD(0x14047D4E0, CGameRule, FUN_14047d4e0, 129, 0xC2114B86);

// @0x14047d570
void CGameRule::FUN_14047d570(unsigned value)
{
    Unk_CriticalSectionLock lock(m_8, 1);
    m_c14 = value;
}
MS2_REPLACE_METHOD(0x14047D570, CGameRule, FUN_14047d570, 71, 0x2A6EA2FB);

// @0x14047d5c0
float CGameRule::FUN_14047d5c0()
{
    Unk_CriticalSectionLock lock(m_8, 1);
    if (m_c14 > 0)
        return (float)m_c14 / 100.0f;
    return 0.0f;
}
MS2_REPLACE_METHOD(0x14047D5C0, CGameRule, FUN_14047d5c0, 129, 0xCAB2B0A5);

// @0x14047d650
void CGameRule::SetTimeRunEvent(MS2Ptr<TimeRunEventContext> spContext)
{
    Unk_CriticalSectionLock lock(m_8, 1);
    m_e98 = spContext;
}

// @0x14047d6c0
MS2Ptr<TimeRunEventContext> CGameRule::GetTimeRunEvent()
{
    Unk_CriticalSectionLock lock(m_8, 1);
    return m_e98;
}
MS2_REPLACE_METHOD(0x14047D6C0, CGameRule, GetTimeRunEvent, 115, 0x1E18E195);

// @0x14047d740
int CGameRule::FUN_14047d740(unsigned questId)
{
    Unk_CriticalSectionLock lock(m_8, 1);
    if (m_e98.get()) {
        MS2Ptr<TimeRunEventContext::QuestContext> spQuest(0);
        if (m_e98->m_quests.Lookup(questId, spQuest))
            return spQuest->m_20;
    }
    return 0;
}
MS2_REPLACE_METHOD(0x14047D740, CGameRule, FUN_14047d740, 216, 0x0FEC6495);

// @0x14047d820
void CGameRule::FUN_14047d820(int eventId, const CStringW& text)
{
    Unk_CriticalSectionLock lock(m_8, 1);
    CStringW str(text);
    str.Replace(L"\\n", L" ");
    if (str.IsEmpty())
        return;
    m_c18.SetAt(eventId, str);
    m_c60 = true;
}
MS2_REPLACE_METHOD(0x14047D820, CGameRule, FUN_14047d820, 207, 0x679FE39D);

// @0x14047d900
void CGameRule::FUN_14047d900(int eventId)
{
    Unk_CriticalSectionLock lock(m_8, 1);
    if (m_c18.RemoveKey(eventId))
        m_c60 = true;
}
MS2_REPLACE_METHOD(0x14047D900, CGameRule, FUN_14047d900, 98, 0x93F5944B);

// @0x14047d970
bool CGameRule::FUN_14047d970(CStringW& strNotice)
{
    Unk_CriticalSectionLock lock(m_8, 1);
    if (!m_c60)
        return false;
    m_c60 = false;
    if (m_c18.IsEmpty())
        return true;
    CStringW strSeparator(L"       ");
    for (POSITION pos = m_c18.GetStartPosition(); pos != NULL; m_c18.GetNext(pos))
        strNotice += m_c18.GetValueAt(pos) + strSeparator;
    return true;
}
MS2_REPLACE_METHOD(0x14047D970, CGameRule, FUN_14047d970, 357, 0x11222385);

// @0x14047dae0
void CGameRule::FUN_14047dae0(CStringW str)
{
    Unk_CriticalSectionLock lock(m_8, 1);
    m_c68 = str;
}
MS2_REPLACE_METHOD(0x14047DAE0, CGameRule, FUN_14047dae0, 105, 0x9A7DA4A2);

// @0x14047db50
CStringW CGameRule::FUN_14047db50()
{
    return m_c68;
}
MS2_REPLACE_METHOD(0x14047DB50, CGameRule, FUN_14047db50, 68, 0x9699D87C);

// @0x14047dba0
void CGameRule::FUN_14047dba0(unsigned id, int value)
{
    if (Unk_LockGuard guard = m_c70) {} else
    {
        Unk_ConstructionKey key(id, value);
        if (m_ca0.find(key) == m_ca0.end())
            m_ca0.insert(key);
    }
}
MS2_REPLACE_METHOD(0x14047DBA0, CGameRule, FUN_14047dba0, 217, 0x118AA5B0);

// @0x14047dc80
void CGameRule::FUN_14047dc80(unsigned id, int value)
{
    if (Unk_LockGuard guard = m_c70) {} else
    {
        Unk_ConstructionKey key(id, value);
        if (m_ca0.find(key) != m_ca0.end())
            m_ca0.erase(key);
    }
}
MS2_REPLACE_METHOD(0x14047DC80, CGameRule, FUN_14047dc80, 206, 0x93D0C231);

// @0x14047dd60
void CGameRule::FUN_14047dd60()
{
    if (Unk_LockGuard guard = m_c70) {} else
    {
        m_ca0.clear();
    }
}
MS2_REPLACE_METHOD(0x14047DD60, CGameRule, FUN_14047dd60, 94, 0xF58458B3);

// @0x14047ddd0
bool CGameRule::FUN_14047ddd0(unsigned id, int value, unsigned __int64 objectId)
{
#ifndef MS2_GMS2
    if (Unk_LockGuard guard = m_c70) {} else
#else   // MS2_GMS2
    if (Unk_LockGuard guard = m_c70) { __assume(0); } else
#endif  // !MS2_GMS2
    {
        if (!m_cb0.empty()) {
            if (m_cb0.find(objectId) == m_cb0.end())
                return false;
        }
        Unk_ConstructionKey key(id, value);
        if (m_ca0.find(key) != m_ca0.end())
            return true;
    }
    return false;
}
MS2_REPLACE_METHOD(0x14047DDD0, CGameRule, FUN_14047ddd0, 370, 0xB651880F);

// @0x14047df50
void CGameRule::FUN_14047df50(unsigned __int64 id)
{
    if (Unk_LockGuard guard = m_c70) {} else
    {
        if (m_cb0.find(id) == m_cb0.end())
            m_cb0.insert(id);
    }
}
MS2_REPLACE_METHOD(0x14047DF50, CGameRule, FUN_14047df50, 188, 0xFE466080);

// @0x14047e020
void CGameRule::FUN_14047e020(unsigned __int64 id)
{
    if (Unk_LockGuard guard = m_c70) {} else
    {
        if (m_cb0.find(id) != m_cb0.end())
            m_cb0.erase(id);
    }
}
MS2_REPLACE_METHOD(0x14047E020, CGameRule, FUN_14047e020, 183, 0xB38E7B9B);

// @0x14047e0e0
void CGameRule::FUN_14047e0e0()
{
    if (Unk_LockGuard guard = m_c70) {} else
    {
        m_cb0.clear();
    }
}
MS2_REPLACE_METHOD(0x14047E0E0, CGameRule, FUN_14047e0e0, 94, 0x096FBD6A);

// @0x14047e150
bool CGameRule::FUN_14047e150(unsigned __int64 nId)
{
    if (Unk_LockGuard guard = m_cc0) {} else
    {
        if (!m_cf0.empty() && m_cf0.find(nId) != m_cf0.end())
            return true;
    }
    return false;
}
MS2_REPLACE_METHOD(0x14047E150, CGameRule, FUN_14047e150, 208, 0x44C55998);

// @0x14047e230
void CGameRule::AddIgnoredConstructionLockId(unsigned __int64 nId)
{
    if (Unk_LockGuard guard = m_cc0) {} else
    {
        if (m_cf0.find(nId) == m_cf0.end())
            m_cf0.insert(nId);
    }
}
MS2_REPLACE_METHOD(0x14047E230, CGameRule, AddIgnoredConstructionLockId, 188, 0x0B3F07B4);

// @0x14047e300
void CGameRule::ClearIgnoredConstructionLockIds()
{
    if (Unk_LockGuard guard = m_cc0) {} else
    {
        m_cf0.clear();
    }
}
MS2_REPLACE_METHOD(0x14047E300, CGameRule, ClearIgnoredConstructionLockIds, 94, 0x3522E48A);

// @0x14047e370
unsigned CGameRule::FUN_14047e370(unsigned key)
{
    Unk_CriticalSectionLock lock(&m_928, 1);
    if (m_958.size() < 1)
        return 0;
    std::vector<unsigned> rates;
    typedef std::multimap<unsigned, MS2Ptr<EnchantRateEventContext> >::iterator Iter;
    std::pair<Iter, Iter> range = m_958.equal_range(key);
    for (; range.first != range.second; range.first++) {
        MS2Ptr<EnchantRateEventContext> spContext = range.first->second;
        rates.push_back(reinterpret_cast<unsigned&>(spContext->m_20));
    }
    if (rates.size() != 0) {
        std::sort(rates.begin(), rates.end(), std::greater<unsigned>());
        return rates[0];
    }
    return 0;
}

// @0x14047e530
void CGameRule::AddEnchantRateEvent(MS2Ptr<EnchantRateEventContext> spContext)
{
    Unk_CriticalSectionLock lock(&m_928, 1);
    if (spContext->m_nEventId == 0) {
        MS2_ASSERT_AT(0x8aa, 0);
        return;
    }
    m_958.insert(std::make_pair(spContext->m_1c, spContext));
}

// @0x14047e630
void CGameRule::RemoveEnchantRateEvent(int eventId)
{
    Unk_CriticalSectionLock lock(&m_928, 1);
    std::multimap<unsigned, MS2Ptr<EnchantRateEventContext> >::iterator it = m_958.begin();
    while (it != m_958.end()) {
        MS2Ptr<EnchantRateEventContext> spContext = it->second;
        if (spContext->m_nEventId == eventId)
            m_958.erase(it++);
        else
            ++it;
    }
}
MS2_REPLACE_METHOD(0x14047E630, CGameRule, RemoveEnchantRateEvent, 254, 0x83A1D0D0);

// @0x14047e740
void CGameRule::SetRankDuelOpen(bool bOpen)
{
    Unk_CriticalSectionLock lock(&m_968, 1);
    m_998 = bOpen;
}
MS2_REPLACE_METHOD(0x14047E740, CGameRule, SetRankDuelOpen, 74, 0xFC3499D6);

// @0x14047e790
bool CGameRule::IsRankDuelOpen()
{
    if (TSingleton<CFeatureManager>::GetInstance()->GetLocaleName() != "CN")
        return true;
    Unk_CriticalSectionLock lock(&m_968, 1);
    return m_998;
}
MS2_REPLACE_METHOD(0x14047E790, CGameRule, IsRankDuelOpen, 143, 0x12EC12B9);

// @0x14047e830
void CGameRule::SetGuildChampionshipOpen(bool bOpen)
{
    Unk_CriticalSectionLock lock(&m_9a0, 1);
    m_9d0 = bOpen;
}
MS2_REPLACE_METHOD(0x14047E830, CGameRule, SetGuildChampionshipOpen, 74, 0xE9B027F4);

// @0x14047e880
bool CGameRule::IsGuildChampionshipOpen()
{
    Unk_CriticalSectionLock lock(&m_9a0, 1);
    return m_9d0;
}
MS2_REPLACE_METHOD(0x14047E880, CGameRule, IsGuildChampionshipOpen, 75, 0x69CEC859);

// @0x14047e8e0
void CGameRule::SetQuestAdditionalReward(unsigned a, unsigned b, MS2Ptr<QuestAdditionalRewardContext> spContext)
{
    Unk_CriticalSectionLock lock(&m_8, 1);
    std::pair<int, int> key(a, reinterpret_cast<unsigned long&>(b));
    m_d00[key] = spContext;
}

// @0x14047e980
void CGameRule::RemoveQuestAdditionalReward(unsigned a, unsigned b)
{
    Unk_CriticalSectionLock lock(&m_8, 1);
    std::pair<int, int> key(a, reinterpret_cast<unsigned long&>(b));
    m_d00.erase(key);
}
MS2_REPLACE_METHOD(0x14047E980, CGameRule, RemoveQuestAdditionalReward, 116, 0x325FC2AB);

// @0x14047ea00
unsigned CGameRule::GetQuestAdditionalRewardRate(unsigned a, unsigned b, int index)
{
    Unk_CriticalSectionLock lock(&m_8, 1);
    std::pair<int, int> key(a, reinterpret_cast<unsigned long&>(b));
    std::map<std::pair<int, int>, MS2Ptr<QuestAdditionalRewardContext> >::iterator it = m_d00.find(key);
    if (it != m_d00.end()) {
        MS2Ptr<QuestAdditionalRewardContext> spContext = it->second;
        if (index >= 0 && index < 8)
            return spContext->m_rates[index];
    }
    return 0;
}
MS2_REPLACE_METHOD(0x14047EA00, CGameRule, GetQuestAdditionalRewardRate, 295, 0xF82ABF8D);

// @0x14047eb30
unsigned CGameRule::GetQuestAdditionalRewardItemRate(unsigned a, unsigned b, unsigned itemId)
{
    Unk_CriticalSectionLock lock(&m_8, 1);
    std::pair<int, int> key(a, reinterpret_cast<unsigned long&>(b));
    std::map<std::pair<int, int>, MS2Ptr<QuestAdditionalRewardContext> >::iterator it = m_d00.find(key);
    if (it != m_d00.end()) {
        MS2Ptr<QuestAdditionalRewardContext> spContext = it->second;
        unsigned rate = 0;
        if (spContext->m_itemRates.Lookup(itemId, rate))
            return rate;
    }
    return 0;
}
MS2_REPLACE_METHOD(0x14047EB30, CGameRule, GetQuestAdditionalRewardItemRate, 318, 0xC43E2A44);

// @0x14047ec80
void CGameRule::SetGuildVsGameOpen(bool bOpen)
{
    m_d10 = bOpen;
}
MS2_REPLACE_METHOD(0x14047EC80, CGameRule, SetGuildVsGameOpen, 26, 0x04E48A78);

// @0x14047eca0
bool CGameRule::IsGuildVsGameOpen()
{
    return m_d10;
}
MS2_REPLACE_METHOD(0x14047ECA0, CGameRule, IsGuildVsGameOpen, 18, 0x16694178);

// @0x14047ecc0
void CGameRule::GetItemTagRewards(CStringW tag, std::vector<ItemEntity>& out)
{
    Unk_CriticalSectionLock lock(m_d18, 1);
    for (std::map<unsigned, MS2Ptr<Unk_ItemTagRewardContext> >::iterator it = m_d48.begin(); it != m_d48.end();
         it++) {
        MS2Ptr<Unk_ItemTagRewardContext> spReward = it->second;
        if (spReward->m_tags.find(tag) == spReward->m_tags.end())
            continue;
        AppendItemEntities(spReward->m_items, out);
    }
}
MS2_REPLACE_METHOD(0x14047ECC0, CGameRule, GetItemTagRewards, 369, 0xAF238A86);

// @0x14047ee40
void CGameRule::AddItemTagReward(int key, MS2Ptr<Unk_ItemTagRewardContext> spContext)
{
    Unk_CriticalSectionLock lock(m_d18, 1);
    m_d48.insert(std::make_pair(key, spContext));
}

// @0x14047ef00
void CGameRule::RemoveItemTagReward(int key)
{
    Unk_CriticalSectionLock lock(m_d18, 1);
    m_d48.erase(reinterpret_cast<unsigned&>(key));
}
MS2_REPLACE_METHOD(0x14047EF00, CGameRule, RemoveItemTagReward, 93, 0xF6109E5C);

// @0x14047ef70
#ifndef MS2_GMS2
void CGameRule::SetPetMasteryRate(int eventId, int value)
{
    Unk_CriticalSectionLock lock(m_d58, 1);
    m_d88.Set(eventId, 0, value);
}
#else   // MS2_GMS2
void CGameRule::SetPetMasteryRate(int value)
{
    m_d88.m_nRate = value;
}
#endif  // !MS2_GMS2
MS2_REPLACE_METHOD(0x14047EF70, CGameRule, SetPetMasteryRate, 105, 0x405B429D);

#ifndef MS2_GMS2
// @0x14047efe0
void CGameRule::RemovePetMasteryRate(int eventId)
{
    Unk_CriticalSectionLock lock(m_d58, 1);
    m_d88.Remove(eventId, 0);
}
MS2_REPLACE_METHOD(0x14047EFE0, CGameRule, RemovePetMasteryRate, 95, 0xAADBEBBF);
#endif  // !MS2_GMS2

// @0x14047f050
int CGameRule::ApplyPetMasteryBonus(int value)
{
#ifndef MS2_GMS2
    Unk_CriticalSectionLock lock(m_d58, 1);
#endif  // !MS2_GMS2
    unsigned rate = m_d88.Get(0, 0);
    double ratio = rate / 10000.0;
    return value + (int)ScaleByRate(value, (float)ratio);
}
MS2_REPLACE_METHOD(0x14047F050, CGameRule, ApplyPetMasteryBonus, 153, 0x294FC6DB);

// @0x14047f0f0
bool CGameRule::IsPetMasteryEventActive()
{
#ifndef MS2_GMS2
    Unk_CriticalSectionLock lock(m_d58, 1);
    if (m_d88.Get(0, 0) > 0)
        return true;
    return false;
#else   // MS2_GMS2
    return m_d88.Get(0, 0) > 0;
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x14047F0F0, CGameRule, IsPetMasteryEventActive, 124, 0x8A6A7620);

// @0x14047f180
#ifndef MS2_GMS2
void CGameRule::FUN_14047f180(int eventId, int value)
{
    Unk_CriticalSectionLock lock(m_da8, 1);
    m_dd8.Set(eventId, 0, value);
}
#else   // MS2_GMS2
void CGameRule::FUN_14047f180(int value)
{
    m_dd8.m_nRate = value;
}
#endif  // !MS2_GMS2
MS2_REPLACE_METHOD(0x14047F180, CGameRule, FUN_14047f180, 105, 0x2BF6E103);

#ifndef MS2_GMS2
// @0x14047f1f0
void CGameRule::FUN_14047f1f0(int eventId)
{
    Unk_CriticalSectionLock lock(m_da8, 1);
    m_dd8.Remove(eventId, 0);
}
MS2_REPLACE_METHOD(0x14047F1F0, CGameRule, FUN_14047f1f0, 95, 0xEC813C31);
#endif  // !MS2_GMS2

// @0x14047f260
int CGameRule::FUN_14047f260(int value)
{
#ifndef MS2_GMS2
    Unk_CriticalSectionLock lock(m_da8, 1);
#endif  // !MS2_GMS2
    unsigned rate = m_dd8.Get(0, 0);
    double ratio = rate / 10000.0;
    return value + (int)ScaleByRate(value, (float)ratio);
}
MS2_REPLACE_METHOD(0x14047F260, CGameRule, FUN_14047f260, 153, 0x5C1EDA5D);

// @0x14047f300
bool CGameRule::FUN_14047f300()
{
#ifndef MS2_GMS2
    Unk_CriticalSectionLock lock(m_da8, 1);
    if (m_dd8.Get(0, 0) > 0)
        return true;
    return false;
#else   // MS2_GMS2
    return m_dd8.Get(0, 0) > 0;
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x14047F300, CGameRule, FUN_14047f300, 124, 0xBABA6490);

// @0x14047f390
#ifndef MS2_GMS2
void CGameRule::SetPetBattleExpRate(int eventId, int rate)
{
    Unk_CriticalSectionLock lock(m_df8, 1);
    m_e28.Set(eventId, 0, rate);
}
#else   // MS2_GMS2
void CGameRule::SetPetBattleExpRate(int value)
{
    m_e28.m_nRate = value;
}
#endif  // !MS2_GMS2
MS2_REPLACE_METHOD(0x14047F390, CGameRule, SetPetBattleExpRate, 105, 0xAD9AE287);

#ifndef MS2_GMS2
// @0x14047f400
void CGameRule::RemovePetBattleExpRate(int eventId)
{
    Unk_CriticalSectionLock lock(m_df8, 1);
    m_e28.Remove(eventId, 0);
}
MS2_REPLACE_METHOD(0x14047F400, CGameRule, RemovePetBattleExpRate, 95, 0x6F89B1DC);
#endif  // !MS2_GMS2

// @0x14047f470
__int64 CGameRule::ApplyPetBattleExpBonus(__int64 value)
{
#ifndef MS2_GMS2
    Unk_CriticalSectionLock lock(m_df8, 1);
#endif  // !MS2_GMS2
    unsigned rate = m_e28.Get(0, 0);
    double ratio = rate / 10000.0;
    return value + (unsigned)ScaleByRate((unsigned)value, (float)ratio);
}
MS2_REPLACE_METHOD(0x14047F470, CGameRule, ApplyPetBattleExpBonus, 161, 0xCE82B808);

// @0x14047f520
unsigned CGameRule::GetPetComposeSaleRate()
{
#ifndef MS2_GMS2
    Unk_CriticalSectionLock lock(m_e48, 1);
#endif  // !MS2_GMS2
    return m_e78.Get(0, 0);
}
MS2_REPLACE_METHOD(0x14047F520, CGameRule, GetPetComposeSaleRate, 96, 0x85C3F1A8);

// @0x14047f590
#ifndef MS2_GMS2
void CGameRule::SetPetComposeSaleRate(int eventId, int rate)
{
    Unk_CriticalSectionLock lock(m_e48, 1);
    m_e78.Set(eventId, 0, rate);
}
#else   // MS2_GMS2
void CGameRule::SetPetComposeSaleRate(int value)
{
    m_e78.m_nRate = value;
}
#endif  // !MS2_GMS2
MS2_REPLACE_METHOD(0x14047F590, CGameRule, SetPetComposeSaleRate, 105, 0x2FF3326E);

#ifndef MS2_GMS2
// @0x14047f600
void CGameRule::RemovePetComposeSaleRate(int eventId)
{
    Unk_CriticalSectionLock lock(m_e48, 1);
    m_e78.Remove(eventId, 0);
}
MS2_REPLACE_METHOD(0x14047F600, CGameRule, RemovePetComposeSaleRate, 95, 0xCCE98023);
#endif  // !MS2_GMS2

// @0x14047f670
__int64 CGameRule::ApplyPetComposeSale(__int64 value)
{
#ifndef MS2_GMS2
    Unk_CriticalSectionLock lock(m_e48, 1);
#endif  // !MS2_GMS2
    int rate = m_e78.Get(0, 0);
    if (rate == 0)
        return value;
    return (unsigned)FUN_140482050((unsigned)value, rate);
}
MS2_REPLACE_METHOD(0x14047F670, CGameRule, ApplyPetComposeSale, 156, 0x1E2A4E2D);

// @0x14047f720
unsigned CGameRule::ApplyPetCrystalSale(unsigned value)
{
#ifndef MS2_GMS2
    Unk_CriticalSectionLock lock(m_ea8, 1);
#endif  // !MS2_GMS2
    unsigned rate = m_ed8.Get(0, 0);
    return FUN_140482050(value, rate);
}
MS2_REPLACE_METHOD(0x14047F720, CGameRule, ApplyPetCrystalSale, 117, 0x9C751527);

// @0x14047f7a0
#ifndef MS2_GMS2
void CGameRule::SetPetCrystalSaleRate(int nEventId, int nRate)
{
    Unk_CriticalSectionLock lock(m_ea8, 1);
    m_ed8.Set(nEventId, 0, nRate);
}
#else   // MS2_GMS2
void CGameRule::SetPetCrystalSaleRate(int value)
{
    m_ed8.m_nRate = value;
}
#endif  // !MS2_GMS2
MS2_REPLACE_METHOD(0x14047F7A0, CGameRule, SetPetCrystalSaleRate, 105, 0xE7E69474);

#ifndef MS2_GMS2
// @0x14047f810
void CGameRule::RemovePetCrystalSaleRate(int nEventId)
{
    Unk_CriticalSectionLock lock(m_ea8, 1);
    m_ed8.Remove(nEventId, 0);
}
MS2_REPLACE_METHOD(0x14047F810, CGameRule, RemovePetCrystalSaleRate, 95, 0x3701A439);
#endif  // !MS2_GMS2

// @0x14047f880
unsigned CGameRule::GetLapenshardUpgradeSaleRate()
{
    Unk_CriticalSectionLock lock(m_f08, 1);
    return m_f38.Get(0, 0);
}
MS2_REPLACE_METHOD(0x14047F880, CGameRule, GetLapenshardUpgradeSaleRate, 96, 0xA5893F3D);

// @0x14047f8f0
void CGameRule::SetLapenshardUpgradeSaleRate(int nEventId, int nRate)
{
    Unk_CriticalSectionLock lock(m_f08, 1);
    m_f38.Set(nEventId, 0, nRate);
}
MS2_REPLACE_METHOD(0x14047F8F0, CGameRule, SetLapenshardUpgradeSaleRate, 105, 0x72EBC49F);

// @0x14047f960
void CGameRule::RemoveLapenshardUpgradeSaleRate(int nEventId)
{
    Unk_CriticalSectionLock lock(m_f08, 1);
    m_f38.Remove(nEventId, 0);
}
MS2_REPLACE_METHOD(0x14047F960, CGameRule, RemoveLapenshardUpgradeSaleRate, 95, 0x13314818);

// @0x14047f9d0
#ifndef MS2_GMS2
void CGameRule::FUN_14047f9d0()
{
    m_b0.clear();
    m_c0.clear();
    m_d0 = 0;
    m_d4 = 0;
    for (POSITION pos = m_38.GetStartPosition(); pos != NULL; m_38.GetNext(pos)) {
        MS2Ptr<SAHotTimeEventContext> spContext = m_38.GetValueAt(pos);
        if (spContext == 0)
            continue;
        if (spContext->m_30 != 0) {
            m_d4 = 1;
            for (auto& rate : spContext->m_18)
                m_c0[rate.first] += rate.second;
        }
        else {
            m_d0 = 1;
            for (auto& rate : spContext->m_18)
                m_b0[rate.first] += rate.second;
        }
    }
}
#else   // MS2_GMS2
void CGameRule::FUN_14047f9d0()
{
    memset(m_hotTimeRate, 0, sizeof(m_hotTimeRate));
    memset(m_hotTimeValue, 0, sizeof(m_hotTimeValue));
    memset(m_pcBangRate, 0, sizeof(m_pcBangRate));
    memset(m_pcBangValue, 0, sizeof(m_pcBangValue));
    m_d0 = 0;
    m_d4 = 0;
    for (POSITION pos = m_38.GetStartPosition(); pos != NULL; m_38.GetNext(pos)) {
        MS2Ptr<SAHotTimeEventContext> spContext = m_38.GetValueAt(pos);
        if (spContext == 0)
            continue;
        if (spContext->m_30 != 0) {
            m_d4 = 1;
            for (int i = 0; i < 0xb4; i++) {
                m_pcBangRate[i] += spContext->m_rate.v[i];
                m_pcBangValue[i] += spContext->m_value.v[i];
            }
        }
        else {
            m_d0 = 1;
            for (int i = 0; i < 0xb4; i++) {
                m_hotTimeRate[i] += spContext->m_rate.v[i];
                m_hotTimeValue[i] += spContext->m_value.v[i];
            }
        }
    }
}
#endif  // !MS2_GMS2
MS2_REPLACE_METHOD(0x14047F9D0, CGameRule, FUN_14047f9d0, 638, 0xEEEA458F);

// @0x14047fc60
void CGameRule::FUN_14047fc60()
{
    m_368 = 0;
    m_36c = 0;
    for (POSITION pos = m_2f0.GetStartPosition(); pos != NULL; m_2f0.GetNext(pos)) {
        MS2Ptr<MesoRevivalEventContext> spContext = m_2f0.GetValueAt(pos);
        if (spContext == 0)
            continue;
        if (spContext->m_18 != 0)
            m_36c = 1;
        else
            m_368 = 1;
    }
}
MS2_REPLACE_METHOD(0x14047FC60, CGameRule, FUN_14047fc60, 247, 0x577FF757);

#ifdef MS2_GMS2
// The rate (1/10000) an event takes off the pet remake cost: a field of the game rule behind the ones laid out so far.
class Unk_PetRemakeRule
{
public:
    int GetReducedCount(unsigned nCount);

    char m_pad[0x16e0];
    unsigned m_nDiscount;   // +0x16e0
};

// @gms 0x1403047f0 ?GetReducedCount@Unk_PetRemakeRule@@QEAAHI@Z
int Unk_PetRemakeRule::GetReducedCount(unsigned nCount)
{
    return (unsigned)((1.0 - m_nDiscount * 0.0001) * nCount + 0.000001);
}
#endif  // MS2_GMS2
// MS2-PIN: ??$?0UOntimeEventContext@@@?$MS2Ptr@$$CBUOntimeEventContext@@@@QEAA@AEBV?$MS2Ptr@UOntimeEventContext@@@@@Z 0x140497ca0

// A TU-local copy of the identity forward<int&> (the exe keeps it apart from forward<int&> 0x140162e40).
// @0x140496530
int& FUN_140496530(int& r) { return r; }

// This unit's pair<int,int>(int&, int&) copy: the first int through forward<int&> 0x140162e40, the second through the
// identity copy 0x140496530 (the toolchain's instance is the shared 0x1404d9610).
// @0x14047fff0
std::pair<int, int>* FUN_14047fff0(std::pair<int, int>* pThis, int& a, int& b)
{
    pThis->first = std::forward<int&>(a);
    pThis->second = FUN_140496530(b);
    return pThis;
}
// MS2-PIN: ??$?0AEAIAEAK$0A@@?$pair@HH@std@@QEAA@AEAIAEAK@Z 0x140480d30
// MS2-PIN: ??$?0U_Exact_args_t@std@@AEBW4Unk_DungeonGroupType@@$$V$0A@@?$tuple@AEBW4Unk_DungeonGroupType@@@std@@QEAA@U_Exact_args_t@1@AEBW4Unk_DungeonGroupType@@@Z 0x140481750 ; mt7: byte-identical COMDAT fold (was the look-alike guess); the tuple<const Unk_DungeonGroupType&> ctor 0x140481280 calls it
