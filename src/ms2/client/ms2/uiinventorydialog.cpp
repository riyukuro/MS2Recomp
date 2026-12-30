// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). UIInventoryDialog (the inventory window, see
// uiinventorydialog.h), UIInviteGroupDialog and the item break dialogs.
// MS2-UNIT: client\ms2\uiinventorydialog.cpp
// MS2-RANGE: 0x141996ec0-0x1419abdd0 .text$mn
// MS2-RANGE: 0x140114d00-0x140115140 .text$di
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ?vfunc_84@UIItemBreakBase@@UEAAXPEAVCInPacket@@@Z 0x1419a94c0 ; inline empty, byte-identical to the destroy below
// MS2-PIN: ??$destroy@PEAU?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@std@@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@std@@@1@QEAPEAU?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@1@@Z 0x1419a8250 ; called by _Freenode0
// MS2-PIN: ??$?0VUIInventoryDialog@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@QEAA@AEBQEAVUIInventoryDialog@@AEBQ81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@Z 0x14199e610 ; prop
// MS2-PIN: ??$?8PEAVUIInventoryDialog@@P80@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@YA_NAEBU?$pair@PEAVUIInventoryDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@0@0@Z 0x14199e6d0 ; prop
// MS2-PIN: ??$make_pair@AEBQEAVUIInventoryDialog@@AEBQ81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@YA?AU?$pair@PEAVUIInventoryDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@0@AEBQEAVUIInventoryDialog@@AEBQ82@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@Z 0x14199f190 ; prop
// MS2-PIN: ??_EUIInventoryDialog@@WBHI@EAAPEAXI@Z 0x14199f32c ; unique
// MS2-PIN: ??_EUIInventoryDialog@@WBIA@EAAPEAXI@Z 0x14199f338 ; unique
// MS2-PIN: ??_G?$DelegateImpl@U?$pair@PEAVUIInventoryDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEAAPEAXI@Z 0x14199f350 ; prop
// MS2-PIN: ?vfunc_48@UIInventoryDialog@@UEAAHXZ 0x14199f450 ; unique
// MS2-PIN: ?SetCount@?$CAtlArray@U?$pair@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@H@std@@V?$CElementTraits@U?$pair@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@H@std@@@ATL@@@ATL@@QEAA_N_KH@Z 0x14199f480 ; unique
// MS2-PIN: ?GetTypeName@?$DelegateImpl@U?$pair@PEAVUIInventoryDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x14199f610 ; unique
// MS2-PIN: ?vfunc_2@?$DelegateImpl@U?$pair@PEAVUIInventoryDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z 0x14199f670 ; unique
// MS2-PIN: ??$Call@VUIInventoryDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@?$DelegateImpl@U?$pair@PEAVUIInventoryDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@CAXAEAU?$pair@PEAVUIInventoryDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@AEBUParams@FunctionHandler@GFx@Scaleform@@@Z 0x14199f6a0 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVUIInventoryDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x14199f6e0 ; unique
// MS2-PIN: ??$?0$$V@?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@@std@@@2@$00@std@@QEAA@U_Zero_then_variadic_args_t@1@@Z 0x1419a59b0 ; prop
// MS2-PIN: ??$?0$$V@?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@2@$00@std@@QEAA@U_Zero_then_variadic_args_t@1@@Z 0x1419a59e0 ; prop
// MS2-PIN: ??$?0AEAV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@@std@@@std@@@std@@_N$0A@@?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@@std@@@std@@@std@@_N@std@@QEAA@AEAV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@@std@@@std@@@1@$$QEA_N@Z 0x1419a5a10 ; prop
// MS2-PIN: ??$?0AEAV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@std@@@std@@_N$0A@@?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@std@@@std@@_N@std@@QEAA@AEAV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@std@@@1@$$QEA_N@Z 0x1419a5a60 ; prop
// MS2-PIN: ??$?0AEBI$$Z$$V@?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@QEAA@Upiecewise_construct_t@1@V?$tuple@AEBI@1@V?$tuple@$$V@1@@Z 0x1419a5ab0 ; unique
// MS2-PIN: ??$?0AEBU?$less@I@std@@U_Zero_then_variadic_args_t@1@@?$_Compressed_pair@U?$less@I@std@@V?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@@std@@@2@$00@2@$00@std@@QEAA@U_One_then_variadic_args_t@1@AEBU?$less@I@1@$$QEAU_Zero_then_variadic_args_t@1@@Z 0x1419a5b00 ; prop
// MS2-PIN: ??$?0AEBU?$less@H@std@@U_Zero_then_variadic_args_t@1@@?$_Compressed_pair@U?$less@H@std@@V?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@2@$00@2@$00@std@@QEAA@U_One_then_variadic_args_t@1@AEBU?$less@H@1@$$QEAU_Zero_then_variadic_args_t@1@@Z 0x1419a5b50 ; prop
// MS2-PIN: ??$?0PEAVUIItemBreakDonationDialog@@P80@EAA_NHAEBVCMsgBoxData@@@Z$0A@@?$pair@PEAVUIItemBreakDonationDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@QEAA@AEBQEAVUIItemBreakDonationDialog@@AEBQ82@EAA_NHAEBVCMsgBoxData@@@Z@Z 0x1419a5c70 ; prop
// MS2-PIN: ??$?0VUIItemBreakDonationDialog@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@QEAA@AEBQEAVUIItemBreakDonationDialog@@AEBQ81@EAA_NHAEBVCMsgBoxData@@@Z@Z 0x1419a5cb0 ; prop
// MS2-PIN: ??$?0V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@@std@@@std@@@std@@_N$0A@@?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@@std@@@std@@@std@@_N@std@@QEAA@$$QEAV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@@std@@@std@@@1@$$QEA_N@Z 0x1419a5d40 ; prop
// MS2-PIN: ??$?0V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@std@@@std@@_N$0A@@?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@std@@@std@@_N@std@@QEAA@$$QEAV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@std@@@1@$$QEA_N@Z 0x1419a5d90 ; prop
// MS2-PIN: ??$?0V?$tuple@AEBI@std@@V?$tuple@$$V@1@$0A@$$Z$S@?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@QEAA@AEAV?$tuple@AEBI@1@AEAV?$tuple@$$V@1@U?$integer_sequence@_K$0A@@1@U?$integer_sequence@_K$S@1@@Z 0x1419a5de0 ; unique
// MS2-PIN: ??$?0W4Unk_InvTab@@AEAI$0A@@?$pair@W4Unk_InvTab@@I@std@@QEAA@$$QEAW4Unk_InvTab@@AEAI@Z 0x1419a5e30 ; unique
// MS2-PIN: ??$?0W4Unk_InvTab@@I$0A@@?$pair@$$CBHH@std@@QEAA@$$QEAU?$pair@W4Unk_InvTab@@I@1@@Z 0x1419a5e80 ; unique
// MS2-PIN: ??$?8PEAVUIItemBreakDialog@@P80@EAA_NHAEBVCMsgBoxData@@@Z@std@@YA_NAEBU?$pair@PEAVUIItemBreakDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@0@0@Z 0x1419a5ed0 ; prop
// MS2-PIN: ??$_Buy_if_not_node@AEAU?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@@?$_Tree@V?$_Tmap_traits@IVBreakPreview@ItemBreakCommon@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@@4@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@PEAX@1@PEAU21@AEAU?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@1@@Z 0x1419a5fb0 ; prop
// MS2-PIN: ??$_Buy_if_not_node@AEAU?$pair@$$CBHH@std@@@?$_Tree@V?$_Tmap_traits@HHU?$less@H@std@@V?$allocator@U?$pair@$$CBHH@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@1@PEAU21@AEAU?$pair@$$CBHH@1@@Z 0x1419a5fd0 ; prop
// MS2-PIN: ??$_Buynode@AEBUpiecewise_construct_t@std@@V?$tuple@AEBI@2@V?$tuple@$$V@2@@?$_Tree_comp_alloc@V?$_Tmap_traits@IVBreakPreview@ItemBreakCommon@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@@4@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBI@1@$$QEAV?$tuple@$$V@1@@Z 0x1419a5ff0 ; unique
// MS2-PIN: ??$_Buynode@U?$pair@W4Unk_InvTab@@I@std@@@?$_Tree_comp_alloc@V?$_Tmap_traits@HHU?$less@H@std@@V?$allocator@U?$pair@$$CBHH@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@1@$$QEAU?$pair@W4Unk_InvTab@@I@1@@Z 0x1419a60c0 ; unique
// MS2-PIN: ??$_Freenode0@V?$allocator@U?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@std@@@1@PEAU01@@Z 0x1419a61e0 ; unique
// MS2-PIN: ??$_Insert_at@AEAU?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@PEAU?$_Tree_node@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@IVBreakPreview@ItemBreakCommon@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@@4@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@PEAX@1@AEAU?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@1@1@Z 0x1419a6270 ; prop
// MS2-PIN: ??$_Insert_at@AEAU?$pair@$$CBHH@std@@PEAU?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@HHU?$less@H@std@@V?$allocator@U?$pair@$$CBHH@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@1@AEAU?$pair@$$CBHH@1@1@Z 0x1419a65d0 ; prop
// MS2-PIN: ??$_Insert_hint@AEAU?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@PEAU?$_Tree_node@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@IVBreakPreview@ItemBreakCommon@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@@4@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@1@PEAU?$_Tree_node@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@PEAX@1@@Z 0x1419a6930 ; unique
// MS2-PIN: ??$_Insert_nohint@AEAU?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@PEAU?$_Tree_node@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@IVBreakPreview@ItemBreakCommon@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@@4@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@1@PEAU?$_Tree_node@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@PEAX@1@@Z 0x1419a7570 ; prop
// MS2-PIN: ??$_Insert_nohint@AEAU?$pair@$$CBHH@std@@PEAU?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@HHU?$less@H@std@@V?$allocator@U?$pair@$$CBHH@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBHH@1@PEAU?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@1@@Z 0x1419a7980 ; prop
// MS2-PIN: ??$_Kfn@$$CBHH@?$_Tmap_traits@HHU?$less@H@std@@V?$allocator@U?$pair@$$CBHH@std@@@2@$0A@@std@@SAAEBHAEBU?$pair@$$CBHH@1@@Z 0x1419a7da0 ; prop
// MS2-PIN: ??$_Lbound@H@?$_Tree@V?$_Tmap_traits@HHU?$less@H@std@@V?$allocator@U?$pair@$$CBHH@std@@@2@$0A@@std@@@std@@IEBAPEAU?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@1@AEBH@Z 0x1419a7e50 ; unique
// MS2-PIN: ??$_Try_emplace@AEBI$$V@?$map@IVBreakPreview@ItemBreakCommon@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@@4@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@@std@@@std@@@std@@_N@1@AEBI@Z 0x1419a7ef0 ; unique
// MS2-PIN: ??$addressof@PEAU?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@std@@@std@@YAPEAPEAU?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@0@AEAPEAU10@@Z 0x1419a8050 ; prop
// MS2-PIN: ??$addressof@U?$pair@$$CBHH@std@@@std@@YAPEAU?$pair@$$CBHH@0@AEAU10@@Z 0x1419a8070 ; prop
// MS2-PIN: ??$addressof@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@std@@@std@@YAPEAV?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@0@AEAV10@@Z 0x1419a8090 ; prop
// MS2-PIN: ??$construct@PEAU?$_Tree_node@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@PEAX@std@@AEAPEAU12@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@PEAX@std@@@1@QEAPEAU?$_Tree_node@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@PEAX@1@AEAPEAU31@@Z 0x1419a80a0 ; prop
// MS2-PIN: ??$construct@PEAU?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@std@@AEAPEAU12@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@std@@@1@QEAPEAU?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@1@AEAPEAU31@@Z 0x1419a80f0 ; prop
// MS2-PIN: ??$construct@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@AEBUpiecewise_construct_t@2@V?$tuple@AEBI@2@V?$tuple@$$V@2@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@PEAX@std@@@1@QEAU?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBI@1@$$QEAV?$tuple@$$V@1@@Z 0x1419a8140 ; unique
// MS2-PIN: ??$construct@U?$pair@$$CBHH@std@@U?$pair@W4Unk_InvTab@@I@2@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@std@@@1@QEAU?$pair@$$CBHH@1@$$QEAU?$pair@W4Unk_InvTab@@I@1@@Z 0x1419a81f0 ; unique
// MS2-PIN: ??$destroy@U?$pair@$$CBHH@std@@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@std@@@1@QEAU?$pair@$$CBHH@1@@Z 0x1419a8280 ; prop
// MS2-PIN: ??$emplace@U?$pair@W4Unk_InvTab@@I@std@@@?$_Tree@V?$_Tmap_traits@HHU?$less@H@std@@V?$allocator@U?$pair@$$CBHH@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@W4Unk_InvTab@@I@1@@Z 0x1419a8290 ; unique
// MS2-PIN: ??$emplace_hint@AEBUpiecewise_construct_t@std@@V?$tuple@AEBI@2@V?$tuple@$$V@2@@?$_Tree@V?$_Tmap_traits@IVBreakPreview@ItemBreakCommon@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@@std@@@std@@@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBI@1@$$QEAV?$tuple@$$V@1@@Z 0x1419a8300 ; unique
// MS2-PIN: ??$forward@AEAPEAU?$_Tree_node@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@PEAX@std@@@std@@YAAEAPEAU?$_Tree_node@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@PEAX@0@AEAPEAU10@@Z 0x1419a83a0 ; prop
// MS2-PIN: ??$forward@AEAPEAU?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@std@@@std@@YAAEAPEAU?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@0@AEAPEAU10@@Z 0x1419a83b0 ; prop
// MS2-PIN: ??$forward@AEAU?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@@std@@YAAEAU?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@0@AEAU10@@Z 0x1419a83c0 ; prop
// MS2-PIN: ??$forward@AEAU?$pair@$$CBHH@std@@@std@@YAAEAU?$pair@$$CBHH@0@AEAU10@@Z 0x1419a83d0 ; prop
// MS2-PIN: ??$forward@AEAV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@@std@@@std@@@std@@@std@@YAAEAV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@@std@@@std@@@0@AEAV10@@Z 0x1419a83e0 ; prop
// MS2-PIN: ??$forward@AEAV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@std@@@std@@@std@@YAAEAV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@std@@@0@AEAV10@@Z 0x1419a83f0 ; prop
// MS2-PIN: ??$forward@AEBQ8UIItemBreakDonationDialog@@EAA_NHAEBVCMsgBoxData@@@Z@std@@YAAEBQ8UIItemBreakDonationDialog@@EAA_NHAEBVCMsgBoxData@@@ZAEBQ81@EAA_NH0@Z@Z 0x1419a8410 ; prop
// MS2-PIN: ??$forward@AEBQEAVUIItemBreakDonationDialog@@@std@@YAAEBQEAVUIItemBreakDonationDialog@@AEBQEAV1@@Z 0x1419a8430 ; prop
// MS2-PIN: ??$forward@AEBU?$less@H@std@@@std@@YAAEBU?$less@H@0@AEBU10@@Z 0x1419a8440 ; prop
// MS2-PIN: ??$forward@U?$pair@W4Unk_InvTab@@I@std@@@std@@YA$$QEAU?$pair@W4Unk_InvTab@@I@0@AEAU10@@Z 0x1419a8450 ; prop
// MS2-PIN: ??$forward@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@@std@@@std@@@std@@@std@@YA$$QEAV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@@std@@@std@@@0@AEAV10@@Z 0x1419a8460 ; prop
// MS2-PIN: ??$insert@U?$pair@W4Unk_InvTab@@I@std@@X@?$map@HHU?$less@H@std@@V?$allocator@U?$pair@$$CBHH@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@W4Unk_InvTab@@I@1@@Z 0x1419a8480 ; unique
// MS2-PIN: ??$make_pair@AEBQEAVUIItemBreakDonationDialog@@AEBQ81@EAA_NHAEBVCMsgBoxData@@@Z@std@@YA?AU?$pair@PEAVUIItemBreakDonationDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@0@AEBQEAVUIItemBreakDonationDialog@@AEBQ82@EAA_NHAEBVCMsgBoxData@@@Z@Z 0x1419a8510 ; prop
// MS2-PIN: ??$make_pair@W4Unk_InvTab@@AEAI@std@@YA?AU?$pair@W4Unk_InvTab@@I@0@$$QEAW4Unk_InvTab@@AEAI@Z 0x1419a8560 ; prop
// MS2-PIN: ??$try_emplace@$$V@?$map@IVBreakPreview@ItemBreakCommon@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@@4@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@@std@@@std@@@std@@_N@1@AEBI@Z 0x1419a85b0 ; unique
// MS2-PIN: ??0?$DelegateImpl@U?$pair@PEAVUIItemBreakDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@QEAA@AEBU?$pair@PEAVUIItemBreakDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@Z 0x1419a8640 ; prop
// MS2-PIN: ??0?$DelegateImpl@U?$pair@PEAVUIItemBreakDonationDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@QEAA@AEBV01@@Z 0x1419a8690 ; prop
// MS2-PIN: ??0?$_Tree@V?$_Tmap_traits@HHU?$less@H@std@@V?$allocator@U?$pair@$$CBHH@std@@@2@$0A@@std@@@std@@QEAA@AEBU?$less@H@1@@Z 0x1419a8760 ; prop
// MS2-PIN: ??0?$_Tree_comp_alloc@V?$_Tmap_traits@IVBreakPreview@ItemBreakCommon@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@@4@$0A@@std@@@std@@QEAA@AEBU?$less@I@1@@Z 0x1419a8790 ; prop
// MS2-PIN: ??0?$_Tree_comp_alloc@V?$_Tmap_traits@HHU?$less@H@std@@V?$allocator@U?$pair@$$CBHH@std@@@2@$0A@@std@@@std@@QEAA@AEBU?$less@H@1@@Z 0x1419a87d0 ; prop
// MS2-PIN: ??0?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@@std@@@std@@@std@@QEAA@XZ 0x1419a8850 ; prop
// MS2-PIN: ??0?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@std@@@std@@QEAA@PEAU?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@1@PEBV?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@1@@Z 0x1419a8870 ; prop
// MS2-PIN: ??0?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@std@@@std@@QEAA@PEAU?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@1@PEBV?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@1@@Z 0x1419a88f0 ; prop
// MS2-PIN: ??0?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAA@PEAU?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@1@PEBV?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@1@@Z 0x1419a8990 ; unique
// MS2-PIN: ??0?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@@std@@@std@@QEAA@XZ 0x1419a89d0 ; prop
// MS2-PIN: ??0?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@std@@QEAA@XZ 0x1419a8a00 ; prop
// MS2-PIN: ??0?$allocator@U?$_Tree_node@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@PEAX@std@@@std@@QEAA@XZ 0x1419a8a30 ; prop
// MS2-PIN: ??0?$allocator@U?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@std@@@std@@QEAA@XZ 0x1419a8a40 ; prop
// MS2-PIN: ??0?$map@IVBreakPreview@ItemBreakCommon@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@@4@@std@@QEAA@XZ 0x1419a8a50 ; unique
// MS2-PIN: ??0?$map@HHU?$less@H@std@@V?$allocator@U?$pair@$$CBHH@std@@@2@@std@@QEAA@XZ 0x1419a8a80 ; unique
// MS2-PIN: ??1?$_Tree@V?$_Tmap_traits@HHU?$less@H@std@@V?$allocator@U?$pair@$$CBHH@std@@@2@$0A@@std@@@std@@QEAA@XZ 0x1419a8b20 ; prop
// MS2-PIN: ??1?$_Tree_comp_alloc@V?$_Tmap_traits@IVBreakPreview@ItemBreakCommon@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@@4@$0A@@std@@@std@@QEAA@XZ 0x1419a8b50 ; prop
// MS2-PIN: ??1?$_Tree_comp_alloc@V?$_Tmap_traits@HHU?$less@H@std@@V?$allocator@U?$pair@$$CBHH@std@@@2@$0A@@std@@@std@@QEAA@XZ 0x1419a8b80 ; prop
// MS2-PIN: ??1?$map@IVBreakPreview@ItemBreakCommon@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@@4@@std@@QEAA@XZ 0x1419a8bb0 ; unique
// MS2-PIN: ??1?$map@HHU?$less@H@std@@V?$allocator@U?$pair@$$CBHH@std@@@2@@std@@QEAA@XZ 0x1419a8bd0 ; unique
// MS2-PIN: ??4BreakPreview@ItemBreakCommon@@QEAAAEAV01@AEBV01@@Z 0x1419a8c10 ; unique
// MS2-PIN: ??8?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@std@@@std@@QEBA_NAEBV01@@Z 0x1419a8ca0 ; unique
// MS2-PIN: ??9?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@std@@@std@@QEBA_NAEBV01@@Z 0x1419a8d20 ; unique
// MS2-PIN: ??A?$map@IVBreakPreview@ItemBreakCommon@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@@4@@std@@QEAAAEAVBreakPreview@ItemBreakCommon@@AEBI@Z 0x1419a8d60 ; unique
// MS2-PIN: ??C?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@@std@@@std@@@std@@QEBAPEAU?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@1@XZ 0x1419a8da0 ; unique
// MS2-PIN: ??C?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@std@@@std@@QEBAPEAU?$pair@$$CBHH@1@XZ 0x1419a8dc0 ; prop
// MS2-PIN: ??D?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@@std@@@std@@@std@@QEBAAEBU?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@1@XZ 0x1419a8de0 ; unique
// MS2-PIN: ??D?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@std@@@std@@QEBAAEBU?$pair@$$CBHH@1@XZ 0x1419a8e00 ; unique
// MS2-PIN: ??D?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@std@@@std@@QEBAAEAU?$pair@$$CBHH@1@XZ 0x1419a8e40 ; prop
// MS2-PIN: ??E?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@std@@@std@@QEAA?AV01@H@Z 0x1419a8ed0 ; unique
// MS2-PIN: ??E?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@@std@@@std@@@std@@QEAAAEAV01@XZ 0x1419a8f40 ; unique
// MS2-PIN: ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ 0x1419a8ff0 ; unique
// MS2-PIN: ??F?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@@std@@@std@@@std@@QEAAAEAV01@XZ 0x1419a9080 ; prop
// MS2-PIN: ??F?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@std@@@std@@QEAAAEAV01@XZ 0x1419a90a0 ; prop
// MS2-PIN: ??F?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@@std@@@std@@@std@@QEAAAEAV01@XZ 0x1419a90c0 ; prop
// MS2-PIN: ??F?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@std@@@std@@QEAAAEAV01@XZ 0x1419a90e0 ; prop
// MS2-PIN: ??F?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ 0x1419a9100 ; prop
// MS2-PIN: ??F?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ 0x1419a91d0 ; prop
// MS2-PIN: ??R?$less@H@std@@QEBA_NAEBH0@Z 0x1419a92a0 ; unique
// MS2-PIN: ??_EUIItemBreakBase@@WBHI@EAAPEAXI@Z 0x1419a92f4 ; unique
// MS2-PIN: ??_EUIItemBreakBase@@WBIA@EAAPEAXI@Z 0x1419a9300 ; unique
// MS2-PIN: ??_EUIItemBreakDialog@@WBHI@EAAPEAXI@Z 0x1419a930c ; unique
// MS2-PIN: ??_EUIItemBreakDialog@@WBIA@EAAPEAXI@Z 0x1419a9318 ; unique
// MS2-PIN: ??_EUIItemBreakDonationDialog@@WBHI@EAAPEAXI@Z 0x1419a9324 ; unique
// MS2-PIN: ??_EUIItemBreakDonationDialog@@WBIA@EAAPEAXI@Z 0x1419a9330 ; unique
// MS2-PIN: ??_G?$DelegateImpl@U?$pair@PEAVUIItemBreakDonationDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEAAPEAXI@Z 0x1419a9380 ; prop
// MS2-PIN: ??_GUIItemBreakBase@@UEAAPEAXI@Z 0x1419a9400 ; unique
// MS2-PIN: ??_GUIItemBreakDialog@@UEAAPEAXI@Z 0x1419a9440 ; unique
// MS2-PIN: ??_GUIItemBreakDonationDialog@@UEAAPEAXI@Z 0x1419a9480 ; unique
// MS2-PIN: ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@IVBreakPreview@ItemBreakCommon@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@@4@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@PEAX@2@XZ 0x1419a9530 ; prop
// MS2-PIN: ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@HHU?$less@H@std@@V?$allocator@U?$pair@$$CBHH@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@2@XZ 0x1419a95f0 ; prop
// MS2-PIN: ?_Buynode0@?$_Tree_comp_alloc@V?$_Tmap_traits@IVBreakPreview@ItemBreakCommon@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@@4@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@PEAX@2@XZ 0x1419a96b0 ; prop
// MS2-PIN: ?_Buynode0@?$_Tree_comp_alloc@V?$_Tmap_traits@HHU?$less@H@std@@V?$allocator@U?$pair@$$CBHH@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@2@XZ 0x1419a9790 ; prop
// MS2-PIN: ?_Compare@?$_Tree@V?$_Tmap_traits@IVBreakPreview@ItemBreakCommon@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@@4@$0A@@std@@@std@@IEBA_NAEBI0@Z 0x1419a9870 ; unique
// MS2-PIN: ?_Compare@?$_Tree@V?$_Tmap_traits@HHU?$less@H@std@@V?$allocator@U?$pair@$$CBHH@std@@@2@$0A@@std@@@std@@IEBA_NAEBH0@Z 0x1419a98b0 ; prop
// MS2-PIN: ?_Construct@?$_Tree_comp_alloc@V?$_Tmap_traits@IVBreakPreview@ItemBreakCommon@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@@4@$0A@@std@@@std@@QEAAXXZ 0x1419a98f0 ; prop
// MS2-PIN: ?_Construct@?$_Tree_comp_alloc@V?$_Tmap_traits@HHU?$less@H@std@@V?$allocator@U?$pair@$$CBHH@std@@@2@$0A@@std@@@std@@QEAAXXZ 0x1419a9920 ; prop
// MS2-PIN: ?_Destroy_if_node@?$_Tree@V?$_Tmap_traits@HHU?$less@H@std@@V?$allocator@U?$pair@$$CBHH@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@2@@Z 0x1419a99a0 ; unique
// MS2-PIN: ?_Erase@?$_Tree@V?$_Tmap_traits@HHU?$less@H@std@@V?$allocator@U?$pair@$$CBHH@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@2@@Z 0x1419a9a90 ; unique
// MS2-PIN: ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@std@@@2@@Z 0x1419aa0e0 ; unique
// MS2-PIN: ?_Freeheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@IVBreakPreview@ItemBreakCommon@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@@4@$0A@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@PEAX@2@@Z 0x1419aa690 ; prop
// MS2-PIN: ?_Freeheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@HHU?$less@H@std@@V?$allocator@U?$pair@$$CBHH@std@@@2@$0A@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@2@@Z 0x1419aa6c0 ; prop
// MS2-PIN: ?_Freenode0@?$_Tree_comp_alloc@V?$_Tmap_traits@IVBreakPreview@ItemBreakCommon@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@@4@$0A@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@PEAX@2@@Z 0x1419aa6f0 ; prop
// MS2-PIN: ?_Freenode0@?$_Tree_comp_alloc@V?$_Tmap_traits@HHU?$less@H@std@@V?$allocator@U?$pair@$$CBHH@std@@@2@$0A@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@2@@Z 0x1419aa720 ; prop
// MS2-PIN: ?_Get_data@?$_Tree_comp_alloc@V?$_Tmap_traits@HHU?$less@H@std@@V?$allocator@U?$pair@$$CBHH@std@@@2@$0A@@std@@@std@@QEAAAEAV?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@2@XZ 0x1419aa7b0 ; prop
// MS2-PIN: ?_Get_data@?$_Tree_comp_alloc@V?$_Tmap_traits@HHU?$less@H@std@@V?$allocator@U?$pair@$$CBHH@std@@@2@$0A@@std@@@std@@QEBAAEBV?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@2@XZ 0x1419aa7e0 ; prop
// MS2-PIN: ?_Get_first@?$_Compressed_pair@U?$less@I@std@@V?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@@std@@@2@$00@2@$00@std@@QEAAAEAU?$less@I@2@XZ 0x1419aa810 ; prop
// MS2-PIN: ?_Get_first@?$_Compressed_pair@U?$less@I@std@@V?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@@std@@@2@$00@2@$00@std@@QEBAAEBU?$less@I@2@XZ 0x1419aa820 ; prop
// MS2-PIN: ?_Get_first@?$_Compressed_pair@U?$less@H@std@@V?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@2@$00@2@$00@std@@QEAAAEAU?$less@H@2@XZ 0x1419aa830 ; prop
// MS2-PIN: ?_Get_first@?$_Compressed_pair@U?$less@H@std@@V?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@2@$00@2@$00@std@@QEBAAEBU?$less@H@2@XZ 0x1419aa840 ; prop
// MS2-PIN: ?_Get_first@?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@2@$00@std@@QEAAAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@std@@@2@XZ 0x1419aa870 ; prop
// MS2-PIN: ?_Get_first@?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@2@$00@std@@QEBAAEBV?$allocator@U?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@std@@@2@XZ 0x1419aa880 ; prop
// MS2-PIN: ?_Get_second@?$_Compressed_pair@U?$less@H@std@@V?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@2@$00@2@$00@std@@QEAAAEAV?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@2@$00@2@XZ 0x1419aa8b0 ; prop
// MS2-PIN: ?_Get_second@?$_Compressed_pair@U?$less@H@std@@V?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@2@$00@2@$00@std@@QEBAAEBV?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@2@$00@2@XZ 0x1419aa8c0 ; prop
// MS2-PIN: ?_Get_second@?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@2@$00@std@@QEAAAEAV?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@2@XZ 0x1419aa8f0 ; prop
// MS2-PIN: ?_Get_second@?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@2@$00@std@@QEBAAEBV?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@2@XZ 0x1419aa900 ; prop
// MS2-PIN: ?_Getal@?$_Tree_comp_alloc@V?$_Tmap_traits@HHU?$less@H@std@@V?$allocator@U?$pair@$$CBHH@std@@@2@$0A@@std@@@std@@QEAAAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@std@@@2@XZ 0x1419aa970 ; prop
// MS2-PIN: ?_Getal@?$_Tree_comp_alloc@V?$_Tmap_traits@HHU?$less@H@std@@V?$allocator@U?$pair@$$CBHH@std@@@2@$0A@@std@@@std@@QEBAAEBV?$allocator@U?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@std@@@2@XZ 0x1419aa9a0 ; prop
// MS2-PIN: ?_Getcomp@?$_Tree_comp_alloc@V?$_Tmap_traits@IVBreakPreview@ItemBreakCommon@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@@4@$0A@@std@@@std@@QEAAAEAU?$less@I@2@XZ 0x1419aa9d0 ; prop
// MS2-PIN: ?_Getcomp@?$_Tree_comp_alloc@V?$_Tmap_traits@IVBreakPreview@ItemBreakCommon@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@@4@$0A@@std@@@std@@QEBAAEBU?$less@I@2@XZ 0x1419aa9f0 ; prop
// MS2-PIN: ?_Getcomp@?$_Tree_comp_alloc@V?$_Tmap_traits@HHU?$less@H@std@@V?$allocator@U?$pair@$$CBHH@std@@@2@$0A@@std@@@std@@QEAAAEAU?$less@H@2@XZ 0x1419aaa10 ; prop
// MS2-PIN: ?_Getcomp@?$_Tree_comp_alloc@V?$_Tmap_traits@HHU?$less@H@std@@V?$allocator@U?$pair@$$CBHH@std@@@2@$0A@@std@@@std@@QEBAAEBU?$less@H@2@XZ 0x1419aaa30 ; prop
// MS2-PIN: ?_Key@?$_Tree@V?$_Tmap_traits@HHU?$less@H@std@@V?$allocator@U?$pair@$$CBHH@std@@@2@$0A@@std@@@std@@IEBAAEBHPEAU?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@2@@Z 0x1419aaa80 ; unique
// MS2-PIN: ?_Kfn@?$_Tree@V?$_Tmap_traits@HHU?$less@H@std@@V?$allocator@U?$pair@$$CBHH@std@@@2@$0A@@std@@@std@@IEBAAEBHAEBU?$pair@$$CBHH@2@@Z 0x1419aaad0 ; unique
// MS2-PIN: ?_Lrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@2@@Z 0x1419aabf0 ; unique
// MS2-PIN: ?_Max@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@2@PEAU32@@Z 0x1419aad00 ; unique
// MS2-PIN: ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@2@PEAU32@@Z 0x1419aad60 ; unique
// MS2-PIN: ?_Rmost@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@std@@QEBAAEAPEAU?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@2@XZ 0x1419aadb0 ; unique
// MS2-PIN: ?_Root@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@std@@QEBAAEAPEAU?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@2@XZ 0x1419aadf0 ; unique
// MS2-PIN: ?_Rrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@2@@Z 0x1419aaef0 ; unique
// MS2-PIN: ?_Tidy@?$_Tree@V?$_Tmap_traits@HHU?$less@H@std@@V?$allocator@U?$pair@$$CBHH@std@@@2@$0A@@std@@@std@@IEAAXXZ 0x1419ab030 ; unique
// MS2-PIN: ?allocate@?$allocator@U?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@2@_K@Z 0x1419ab0c0 ; unique
// MS2-PIN: ?begin@?$_Tree@V?$_Tmap_traits@HHU?$less@H@std@@V?$allocator@U?$pair@$$CBHH@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@std@@@2@XZ 0x1419ab160 ; unique
// MS2-PIN: ?clear@?$_Tree@V?$_Tmap_traits@HHU?$less@H@std@@V?$allocator@U?$pair@$$CBHH@std@@@2@$0A@@std@@@std@@QEAAXXZ 0x1419ab270 ; unique
// MS2-PIN: ?GetTypeName@?$DelegateImpl@U?$pair@PEAVUIItemBreakDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x1419ab310 ; unique
// MS2-PIN: ?deallocate@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@PEAX@std@@@2@QEAU?$_Tree_node@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@PEAX@2@_K@Z 0x1419ab3d0 ; unique
// MS2-PIN: ?deallocate@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@std@@@2@QEAU?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@2@_K@Z 0x1419ab400 ; prop
// MS2-PIN: ?deallocate@?$allocator@U?$_Tree_node@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@PEAX@std@@@std@@QEAAXQEAU?$_Tree_node@U?$pair@$$CBIVBreakPreview@ItemBreakCommon@@@std@@PEAX@2@_K@Z 0x1419ab430 ; prop
// MS2-PIN: ?deallocate@?$allocator@U?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@std@@@std@@QEAAXQEAU?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@2@_K@Z 0x1419ab460 ; prop
// MS2-PIN: ?end@?$_Tree@V?$_Tmap_traits@HHU?$less@H@std@@V?$allocator@U?$pair@$$CBHH@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@std@@@2@XZ 0x1419ab4f0 ; unique
// MS2-PIN: ?erase@?$_Tree@V?$_Tmap_traits@HHU?$less@H@std@@V?$allocator@U?$pair@$$CBHH@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@std@@@2@0@Z 0x1419ab6f0 ; unique
// MS2-PIN: ?erase@?$_Tree@V?$_Tmap_traits@HHU?$less@H@std@@V?$allocator@U?$pair@$$CBHH@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@std@@@2@@Z 0x1419ab7e0 ; unique
// MS2-PIN: ?find@?$_Tree@V?$_Tmap_traits@HHU?$less@H@std@@V?$allocator@U?$pair@$$CBHH@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@std@@@2@AEBH@Z 0x1419ab890 ; unique
// MS2-PIN: ?Invoke@?$DelegateImpl@U?$pair@PEAVUIItemBreakDonationDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEAA_NHAEBVCMsgBoxData@@@Z 0x1419ab9b0 ; unique
// MS2-PIN: ??$Call@VUIItemBreakDonationDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@?$DelegateImpl@U?$pair@PEAVUIItemBreakDonationDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@CA_NAEAU?$pair@PEAVUIItemBreakDonationDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@HAEBVCMsgBoxData@@@Z 0x1419aba30 ; prop
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVUIItemBreakDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x1419aba70 ; unique
// MS2-PIN: ?lower_bound@?$_Tree@V?$_Tmap_traits@HHU?$less@H@std@@V?$allocator@U?$pair@$$CBHH@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@std@@@2@AEBH@Z 0x1419abb90 ; unique
// MS2-PIN: ?max_size@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@std@@@std@@@std@@SA_KAEBV?$allocator@U?$_Tree_node@U?$pair@$$CBHH@std@@PEAX@std@@@2@@Z 0x1419abc00 ; unique
// MS2-PIN: ?max_size@?$_Tree@V?$_Tmap_traits@HHU?$less@H@std@@V?$allocator@U?$pair@$$CBHH@std@@@2@$0A@@std@@@std@@QEBA_KXZ 0x1419abc30 ; prop
// MS2-PIN: ?pointer_to@?$pointer_traits@PEAU?$pair@$$CBHH@std@@@std@@SAPEAU?$pair@$$CBHH@2@AEAU32@@Z 0x1419abc70 ; prop
// Caller-pinned: the exe callers of these 11-byte identity functions reference these names in our obj. Unpinned, the
// names stayed bound to a byte-identical copy elsewhere and a hook helper with the same bytes was paired here.
// MS2-PIN: ??$forward@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@std@@@std@@@std@@YA$$QEAV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHH@std@@@std@@@std@@@0@AEAV10@@Z 0x1419a8470
// MS2-PINS-END tplpin
//
// Status: see progress/status.tsv. Callees that are not recovered yet are declared below ("unit-local views");
// their names are Ghidra's (FUN_<va>) unless evident.
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uiinventorydialog.cpp"
// The ASUIComponent slot list (validateNow = 24, ASCoreList's dataProvider setter = 25) for the list calls.
#define MS2_ASUICOMPONENT_SLOTS
#include "ms2/placeholder/ms2stdafx.h"
#include "uiinventorydialog.h"
#include "uiinvitegroupdialog.h"
#include "uiitembreakdialog.h"

#include <math.h>
#include <stdlib.h>
#include <algorithm>
#include "ms2/ms2format.h"
#include <map>
#include "ms2/client/ms2/buddymanager.h"
#include "ms2/placeholder/asevent.h"
#include "ms2/client/ms2/groupchatmanager.h"
#include "ms2/client/ms2/inventory.h"
#include "ms2/client/ms2/partymanager.h"

#ifdef MS2_GMS2
#include "ms2/client/ms2/maplesurvival.h"
#include "ms2/client/ms2/maplesurvivalui.h"
#endif  // MS2_GMS2
#include "ms2/client/ms2/invenslot.h"

#ifdef MS2_GMS2
#include "ms2/client/ms2/inventoryslotbag_gms2.h"
#endif  // MS2_GMS2
#include "ms2/client/ms2/mypc.h"
#include "ms2/client/ms2/pcbase.h"
#include "ms2/client/ms2/uimessagebox.h"
#include "ms2/client/ms2/uimessageboxdata.h"
#include "ms2/client/ms2/uiscenelobbyselect.h"
#include "ms2/client/ms2/uiservice.h"
#include "ms2/commonfiles/commonstringtable.h"
#include "ms2/commonfiles/guilddef_1.h"
#include "ms2/commonfiles/itembreakmanager.h"
#include "ms2/gfxui/uiswfentity.h"
#include "ms2/placeholder/asbuttonbar.h"
#include "ms2/placeholder/ascorelist.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/asdisplayobject.h"
#include "ms2/placeholder/asobj.h"
#include "ms2/placeholder/astextfield.h"
#include "ms2/placeholder/astextinput.h"
#include "ms2/placeholder/astilelist.h"
#include "ms2/placeholder/aslabel.h"   // C3: ASLabel::FUN_1422e4a50
#include "ms2/commonfiles/contentshutdown.h"   // C3: CContentShutdown::Get
#include "ms2/placeholder/asuicomponent.h"
#include "ms2/placeholder/asbutton.h"   // C3: ASButton (the m_itemBreak button)
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/cmypckeyinputcontroller.h"
#include "ms2/placeholder/clientconstants.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/ctalkscript.h"
#include "ms2/placeholder/delegate.h"
#include "ms2/placeholder/gfxexception.h"
#include "ms2/placeholder/imessagelistener.h"
#include "ms2/placeholder/uiswfentitymanager.h"
#include "ms2/placeholder/uistatuseventdispatcher.h"
#include "ms2/placeholder/uitalkmanager.h"
#include "ms2/placeholder/unk_1402a9d70.h"
#include "ms2/placeholder/unk_blocklist.h"
#include "ms2/placeholder/chomeprivilege.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"

#ifdef MS2_GMS2
CStringW FUN_140719900(CStringW str);                            // quotes a message argument
__forceinline void CMsgBoxData::AddStringArg(CStringW str) { m_args.Add(FUN_140719900(str)); }
#endif  // MS2_GMS2
#include "ms2/placeholder/cstringtable.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/client/ms2/uiitemgetoptiondialog.h"
#include "ms2/placeholder/gfxmanager.h"
#include "ms2/client/ms2/uigroupmessenger.h"
#include "ms2/client/ms2/guildmanager.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/client/ms2/bigdatalogsystem.h"
#include "ms2/client/ms2/trademanagerex.h"
#include "ms2/placeholder/cinputkeyhandler.h"  // C3: CInputKeyHandler::FUN_14116d9c0
#include "ms2/gfxui/notifyhandler.h"   // C3: Unk_NotifyContext::FUN_1422c8e90/f10/f70
#include "ms2/placeholder/wcformat.h"   // C3: FUN_14028dfa0<CStringW>
#include <efd/Point2.h>   // C3: efd::Point2::ZERO

// ---- unit-local views of exe objects (names assumed; layouts only as far as this unit reads them) ----------------------

// The movie root of every dialog.
class ASDialog : public ASUIComponent
{
};

// "m_itemBagEx" (m_210) is an ASTileList. Its AssignRaw COMDAT is defined in uiitemdropinfodialog.cpp.
template <> MS2Ptr<ASTileList>& MS2Ptr<ASTileList>::AssignRaw(ASTileList* p);

// The search input's extra calls.
class Unk_InvInput : public ASTextInput
{
public:
    void FUN_1422e0bd0(const CStringW& strHtml);                    // set the html text
};

// The tab bar's data provider setter.
class Unk_InvTabBar : public ASButtonBar
{
};



// The movie manager's key focus.
class Unk_InvSwfManager : public UISwfEntityManager
{
};

// The local player.

// The item event source and the status listeners' registry.
class Unk_ItemEventSystem
{
public:
    void FUN_1419cae20(UIItemEventListener* pListener);
    void FUN_1419caeb0(UIItemEventListener* pListener);
};
class Unk_InventoryListener* GetItemEventDispatcher();   // C3: was GetItemEventDispatcher

// The player inventory (global 0x143ab2a90) and its free helpers.
extern Unk_Inventory g_143ab2a90;
int FUN_140a66510(int nTab);                                        // the base slot count of a tab
int FUN_140a66750(int nTab);                                        // the extra slot count of a tab
extern __int64 DAT_143ab2898;                                       // the mesos

// The bag bound to a name.
DragSlotBag* GetDragSlotBag(NotifyContext::BindData* pBind);

// The platform (text filter) service.
class Unk_InvPlatform
{
public:
#define INV_P(n) virtual void vfunc_##n();
    INV_P(0) INV_P(1) INV_P(2) INV_P(3) INV_P(4) INV_P(5) INV_P(6) INV_P(7) INV_P(8) INV_P(9)
    INV_P(10) INV_P(11) INV_P(12) INV_P(13) INV_P(14) INV_P(15) INV_P(16) INV_P(17) INV_P(18) INV_P(19)
    INV_P(20) INV_P(21) INV_P(22) INV_P(23) INV_P(24) INV_P(25) INV_P(26) INV_P(27) INV_P(28) INV_P(29)
    INV_P(30) INV_P(31) INV_P(32) INV_P(33) INV_P(34) INV_P(35) INV_P(36)
    virtual int vfunc_37(Unk_BlockList* pRequest);                  // 37 (+0x128) check a text
    INV_P(38) INV_P(39)
    virtual bool vfunc_40(__int64 nPrice);                                 // 40 (+0x140) can pay
    INV_P(41) INV_P(42)
    virtual void vfunc_43(int a1, int a2, int a3);                  // 43 (+0x158)
#undef INV_P
};
class IClientPlatform* GetClientPlatform();   // C3: was void* FUN_140d86260()

// The game feature switches.
class Unk_140166410* FUN_140166410();   // C3: was FUN_140166410

// The key state.
class Unk_InvKeys : public CInputKeyHandler {};
void* FUN_14025e7c0();   // C3: was FUN_14025e7c0

// The localized "$s_..." strings.
// FUN_14025e7a0 (the GFxManager singleton, 0x14025e7a0) is declared in gfxmanager.h

// The text filter of the common strings.

// Field flags (the "no item merge here" map flag).
struct Unk_BanConfig* FUN_14025e7b0();   // C3: was FUN_14025e7b0

// The other dialogs the window works with.
UIDialog* FindDialog(int nUiId);
// FUN_141662830 (the last bank call time): PC's own member (fittingdollpc.h)
class UIItemLockDialog;
class UIItemBreakDonationDialog;
class UIItemExtractionScrollDialog;
class UIPetExtractionScrollDialog;
template <class T> T* Unk_LockDialog(int nId);                      // C3: was FUN_140613770
template <class T> T* Unk_BreakDialog(int nId);                     // C3: was FUN_140534590/FUN_1405346e0
template <class T> T* GetItemUseDialog(int nId);                    // C3: was FUN_140d27300/FUN_140d27760
class Unk_SSGDlg4e47* GetStoreDialog(int);   // C3: was GetStoreDialog
UIItemGetOptionDialog* FUN_140cbe260(int nUiId);

#ifdef MS2_GMS2
#include "ms2/client/ms2/uiservice.h"
#include "ms2/client/ms2/uidialog.h"
#include "ms2/client/ms2/uiitemlockdialog.h"
#include "ms2/client/ms2/uiitemextractionscrolldialog.h"
#include "ms2/client/ms2/uipetextractionscrolldialog.h"
#include "ms2/client/ms2/uistatuseventlistener.h"
__declspec(noinline) MS2_GMS2_FIND_UI(UIDialog*, FindDialog, UIDialog, int)
template <class T> __forceinline MS2_GMS2_FIND_UI(T*, Unk_LockDialog, T, int)
template <class T> __forceinline MS2_GMS2_FIND_UI(T*, Unk_FindBreakDialog, T, int)
template <class T> MS2_GMS2_FIND_UI(T*, GetItemUseDialog, T, int)
__forceinline MS2_GMS2_FIND_UI(Unk_SSGDlg4e47*, GetStoreDialog, UIStoreDialog, int)
MS2_GMS2_FIND_UI(UIItemGetOptionDialog*, FUN_140cbe260, UIItemGetOptionDialog, int)
#endif  // MS2_GMS2

// The UI service.
class Unk_InvUIService : public CUIService
{
public:
};
extern bool DAT_143af62d0;                                          // the UI development mode ("initData")
MS2Ptr<CItemData> FUN_14053f870(int nItemId);

// Talk scripts.
Unk_ScriptPtr<CTalkScript> FUN_140856820(int nNpcId, int nKind);   // C3: the definer's return type (scriptptr.h)

// Message boxes, notices and strings.
void FUN_141275c30(UISwfEntity* pLeft, UISwfEntity* pRight, efd::Point2 offLeft, efd::Point2 offRight);
void ShowMessageBox(CStringW text, int nType, void* pListener, CStringW tag);
MS2Ptr<CMsgBoxData> FUN_140d73e40(int nType, int nStringId, void* pListener, CStringW tag);
MS2Ptr<CMsgBoxData> CreateMessageBox(int nType, CStringW text, void* pListener, CStringW tag);
void FUN_140d73c60(MS2Ptr<CMsgBoxData> box);
void ShowSystemNotice(const CStringW& text, int nA, int nB);
void FUN_141275260(int nStringId, int nA, int nB);
void FUN_141275460(int nStringId, int nA, int nB, const fmt::ArgList& args);
void FUN_14151f200();
UIMessageBox* GetMessageBoxLayer();
CStringW GetStringCommonByKey(const CStringW& strKey);
CStringW GetStringCommon(int nStringId);
CStringW BlockFormat(int nStringId);
CStringW FUN_14028dee0(int nId, const fmt::ArgList& args);
FMT_VARIADIC_W(CStringW, FUN_14028dee0, int)
#include "ms2/placeholder/blockformat.h"   // C3: BlockFormat<int> (0x1408116a0) over FUN_14028dee0
#include "ms2/commonfiles/scriptptr.h"

#ifdef MS2_GMS2
#include "ms2/placeholder/ascriptbind_gms2.h"
#endif  // MS2_GMS2
CStringW FUN_1413fa9b0(const CStringW& str);                        // lower case
CStringW FUN_1409404f0(__int64 n);                                  // a number with thousand separators
int FUN_14028cb70(const CStringW& str, ATL::CAtlArray<CStringW>& out, const wchar_t* szDelim, int nMax);
__int64 GetServerTime();                                            // now (seconds)

// The notice with two format arguments (a template over the argument types in the original).
template <class A, class B> void Unk_InvNotice(int nStringId, int nA, int nB, const A& a, const B& b)
{
    const fmt::internal::ArgArray<2>::Type values = {fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(a),
                                                     fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(b)};
    FUN_141275460(nStringId, nA, nB, fmt::ArgList(fmt::internal::make_type(a, b), values));
}

// The tabs of the inventory (CItem categories).
enum Unk_InvTab
{
    INV_TAB_EQUIP = 0,
    INV_TAB_SKIN = 1,
    INV_TAB_SUMMON = 2,
    INV_TAB_MATERIAL = 3,
    INV_TAB_LIFE = 4,
    INV_TAB_QUEST = 5,
    INV_TAB_GEM = 6,
    INV_TAB_MISC = 7,

#ifdef MS2_GMS2
    INV_TAB_8 = 8,                                              // only cleared when the window closes
#endif  // MS2_GMS2
    INV_TAB_MASTERY = 8 /*GMS2 9*/,
    INV_TAB_PET = 9 /*GMS2 10*/,
    INV_TAB_ACTIVESKILL = 10 /*GMS2 11*/,
    INV_TAB_COIN = 11 /*GMS2 12*/,
    INV_TAB_BADGE = 12 /*GMS2 13*/,

#ifdef MS2_GMS2
    INV_TAB_SURVIVAL = 14,
#endif  // MS2_GMS2
    INV_TAB_LAPENSHARD = 13 /*GMS2 15*/,
    INV_TAB_PIECE = 14 /*GMS2 16*/,
};

template <> MS2Ptr<ASTextField> UISwfEntity::GetChild<ASTextField>(const CString& strName); template <> MS2Ptr<ASMovieClip> UISwfEntity::GetChild<ASMovieClip>(const CString& strName); // owned by uibingoeventdialog (0x140bb4cf0) / unit_140ba6b20 (0x140ba7930); the generic GetChild<T> (uiswfentity.inl) below, one COMDAT per wrapper class.
template <class T> MS2Ptr<T> UISwfEntity::GetChild(const CString& strName)
{
    if (m_30 == 0)
        return MS2Ptr<T>(0);
    return m_30->FUN_140e159f0<T>(strName);
}
// The exe's GetChild COMDATs each bind through their wrapper class's own AScript child getter (0x140e159f0 is the
// ASWeeklyRewardItemSlot one), so the classes used here are specialized onto the getter the exe calls.
// exe 0x140bb4b10 - defined (tagged) by uibingoeventdialog, which owns the VA; declared here.
template <> MS2Ptr<ASButton> UISwfEntity::GetChild<ASButton>(const CString& strName);





// exe 0x140c02870
template <> MS2Ptr<ASButtonBar> UISwfEntity::GetChild<ASButtonBar>(const CString& strName)
{
    if (m_30 == 0)
        return MS2Ptr<ASButtonBar>(0);
    return m_30->FUN_140be23c0<ASButtonBar>(strName);
}
// exe 0x140e35bd0
template <> MS2Ptr<ASTextInput> UISwfEntity::GetChild<ASTextInput>(const CString& strName)
{
    if (m_30 == 0)
        return MS2Ptr<ASTextInput>(0);
    return m_30->FUN_140bbe880<ASTextInput>(strName);
}
// exe 0x140e6d820: the text getter 0x140c436d0.
#ifndef MS2_GMS2
template <> inline MS2Ptr<ASLabel> UISwfEntity::GetChild<ASLabel>(const CString& strName)   // inline: uiotherpetsystemdialog defines it too
{
    if (m_30 == 0)
        return MS2Ptr<ASLabel>(0);
    return m_30->FUN_140c436d0<ASLabel>(strName);
}
#endif  // !MS2_GMS2

// ---- statics (.text$di, in init order): the headers' statics, the user list keys, the break sounds ----------------------
#ifndef MS2_HOOK_DLL
static CString s_strSortTypeNames[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static CString s_strSkill = "skill";
static CString s_strStun = "stun";
static Unk_1402a9d70 s_unkTab(17, 0.75f, 0.25f, 2.25f, 10);
static UICommon::CMyPCKeyInputController s_keyInput;
#endif
static CString s_strCharacterName = "characterName";               // 0x143af3090
static CString s_strIconPath = "iconPath";                         // 0x143af3088
static CString s_strLevelAndJobName = "levelAndJobName";           // 0x143af3098
static CString s_strOnline = "online";                             // 0x143af3080
#ifndef MS2_HOOK_DLL
static CString s_strSortTypeNames2[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static CString s_strSortTypeNames3[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
#endif
static CString s_strExtractEnd = "Extract_End";                    // 0x143af30e0
static CString s_strExtractProgress = "Extract_Progress";          // 0x143af30d8

// ---- UIInventoryDialog -----------------------------------------------------------------------------------------------

#ifndef MS2_HOOK_DLL
int UIInventoryDialog::s_nAlignMode;
#endif

#ifndef MS2_GMS2
#else   // MS2_GMS2
// MS2_GMS2_LIB forceinline ATL::CAtlArray<int>::SetCount/2
#endif  // !MS2_GMS2
// @0x141996ec0
UIInventoryDialog::UIInventoryDialog()
#ifndef MS2_GMS2
    : m_188(GetTypeName()), m_190(0), m_194(0), m_198(0), m_19c(0), m_1a0(-1), m_1a4(0)
#else   // MS2_GMS2
    : m_gms180(efd::Point2::ZERO), m_188(GetTypeName()), m_190(0), m_194(0), m_19c(0), m_1a0(-1), m_1a4(0), m_1d8(L"")
#endif  // !MS2_GMS2
{
    m_88 = 1;
    m_5c = 1;
    SetTweenEnabled(1);
}

// @0x141997080
UIInventoryDialog::~UIInventoryDialog()
{
}

// @0x141997190
CString UIInventoryDialog::GetTypeName()
{
    return "InventoryDialog";
}
MS2_REPLACE_METHOD(0x141997190, UIInventoryDialog, GetTypeName, 61, 0);

// @0x1419971e0
int UIInventoryDialog::vfunc_il1()
{
    if (vfunc_55() != 0)
        return 0;
    return 1;
}
MS2_REPLACE_METHOD_VIA(0x1419971E0, UIInventoryDialog, UIItemEventListener, vfunc_il1, 69, 0);

// @0x141997230
int UIInventoryDialog::vfunc_oa0_1()
{
    if (vfunc_55() != 0)
        return 0;
    return 1;
}
MS2_REPLACE_METHOD_VIA(0x141997230, UIInventoryDialog, UIStatusEventListener, vfunc_oa0_1, 69, 0);

// @0x141997280
int UIInventoryDialog::vfunc_65()
{
    m_1a0 = -1;
    if (UIDialog::vfunc_65() == 0)
        return 0;
    ((class Unk_ItemEventSystem*)GetItemEventDispatcher())->FUN_1419cae20(this);
    TSingleton<UIStatusEventDispatcher>::GetInstance()->FUN_141b0cd00(this);
    return 1;
}
MS2_REPLACE_METHOD(0x141997280, UIInventoryDialog, vfunc_65, 158, 0);

// @0x141997330
void UIInventoryDialog::vfunc_67()
{
    ((class Unk_ItemEventSystem*)GetItemEventDispatcher())->FUN_1419caeb0(this);
    TSingleton<UIStatusEventDispatcher>::GetInstance()->FUN_141b0cd90(this);
    FUN_14199be00(INV_TAB_EQUIP);
    FUN_14199be00(INV_TAB_LIFE);
    FUN_14199be00(INV_TAB_MISC);
    FUN_14199be00(INV_TAB_SUMMON);

#ifdef MS2_GMS2
    FUN_14199be00(INV_TAB_8);
#endif  // MS2_GMS2
    FUN_14199be00(INV_TAB_SKIN);
    FUN_14199be00(INV_TAB_GEM);
    FUN_14199be00(INV_TAB_QUEST);
    FUN_14199be00(INV_TAB_MATERIAL);
    FUN_14199be00(INV_TAB_MASTERY);
    FUN_14199be00(INV_TAB_PET);
    FUN_14199be00(INV_TAB_LAPENSHARD);
    FUN_14199be00(INV_TAB_ACTIVESKILL);
    FUN_14199be00(INV_TAB_COIN);
    FUN_14199be00(INV_TAB_BADGE);

#ifdef MS2_GMS2
    FUN_14199be00(INV_TAB_SURVIVAL);
#endif  // MS2_GMS2
    FUN_14199be00(INV_TAB_PIECE);
    FUN_14140ed60(m_188);
    UIDialog::vfunc_67();

#ifdef MS2_GMS2
    m_gms180 = efd::Point2::ZERO;
#endif  // MS2_GMS2
    m_190 = 0;
    m_19c = 0;
    m_1a8.RemoveAll();

#ifdef MS2_GMS2
    m_1d8 = L"";
#endif  // MS2_GMS2
}
MS2_REPLACE_METHOD(0x141997330, UIInventoryDialog, vfunc_67, 420, 0);

// @0x1419974e0
void UIInventoryDialog::vfunc_43()
{
    if (s_nAlignMode != 0)
    {
        if (ASDialog* pDlg = dynamic_cast<ASDialog*>((AScript*)m_30))
            pDlg->vfunc_2(4, -200, 0);
        FUN_141923710(0);
    }
    else
    {
        UIDialog::vfunc_43();
    }
}
MS2_REPLACE_METHOD(0x1419974E0, UIInventoryDialog, vfunc_43, 139, 0);

// @0x141997580
void UIInventoryDialog::vfunc_15()
{
    UISwfEntity::vfunc_15();
    if (vfunc_55() != 0)
        return;
    if (0 < m_19c)
    {
        if ((m_19c & 1) != 0)
            FUN_14199bc00();
        if ((m_19c & 2) != 0)
            UpdateExpandLabel();
        if ((m_19c & 4) != 0)
            FUN_14199ba10();
    }
}
MS2_REPLACE_METHOD(0x141997580, UIInventoryDialog, vfunc_15, 147, 0);

// @0x141997620
void UIInventoryDialog::vfunc_62(int nWidth, int nHeight)
{
    ASDialog* pDlg = dynamic_cast<ASDialog*>((AScript*)m_30);
    if (pDlg != 0)
    {
        int nCurWidth, nCurHeight;
        GetPanelSize(&nCurWidth, &nCurHeight);
        if (nHeight == 0)
            nHeight = nCurHeight;
        if (nWidth == 0)
            nWidth = nCurWidth;
        if (nCurWidth != nWidth || nCurHeight != nHeight)
            pDlg->SetSizeInt(nWidth, nHeight);
    }
}
MS2_REPLACE_METHOD(0x141997620, UIInventoryDialog, vfunc_62, 174, 0);

// @0x1419976e0
void UIInventoryDialog::vfunc_oa0_11(void* a1)
{
    if (vfunc_55() != 0)
        return;
    if (MS2Ptr<ASTextField> spMeso = GetChild<ASTextField>("m_meso"))
        spMeso->SetTextW(FUN_1409404f0((__int64)a1));
}
MS2_REPLACE_METHOD_VIA(0x1419976E0, UIInventoryDialog, UIStatusEventListener, vfunc_oa0_11, 272, 0);

// @0x141997800
void UIInventoryDialog::vfunc_oa0_9(unsigned short a1)
{
    if (vfunc_55() != 0)
        return;
    if (InventorySlotBag* pBag = efd::DynamicCast<InventorySlotBag>(Unk_NotifyContext::FindBinding(m_188)))
        ((class DragSlotBag*)(class InventorySlotBag*)(pBag))->FUN_1422cca90();
}
MS2_REPLACE_METHOD_VIA(0x141997800, UIInventoryDialog, UIStatusEventListener, vfunc_oa0_9, 115, 0);

// @0x141997880
void UIInventoryDialog::vfunc_oa0_7(int a1, CStringW s)
{
    if (vfunc_55() != 0)
        return;
    if (InventorySlotBag* pBag = efd::DynamicCast<InventorySlotBag>(Unk_NotifyContext::FindBinding(m_188)))
        ((class DragSlotBag*)(class InventorySlotBag*)(pBag))->FUN_1422cca90();
}
MS2_REPLACE_METHOD_VIA(0x141997880, UIInventoryDialog, UIStatusEventListener, vfunc_oa0_7, 151, 0);

// @0x141997920
void UIInventoryDialog::vfunc_oa0_25(void* a1)
{
    if (DragSlotBag* pBag = GetDragSlotBag(Unk_NotifyContext::FindBinding(m_188)))
        pBag->vfunc_11(a1);
}
MS2_REPLACE_METHOD_VIA(0x141997920, UIInventoryDialog, UIStatusEventListener, vfunc_oa0_25, 78, 0);

// @0x141997980
void UIInventoryDialog::vfunc_oa0_26(void* a1)
{
    if (DragSlotBag* pBag = GetDragSlotBag(Unk_NotifyContext::FindBinding(m_188)))
        pBag->vfunc_12(a1);
}
MS2_REPLACE_METHOD_VIA(0x141997980, UIInventoryDialog, UIStatusEventListener, vfunc_oa0_26, 78, 0);

#ifdef MS2_GMS2
int IsCapItemId(int nItemId);
int IsGloveItemId(int nItemId);
int IsMantleItemId(int nItemId);
int IsShoesItemId(int nItemId);
int HasUpperOrLowerSlotItemId(int nItemId);
#endif  // MS2_GMS2

// @0x1419979e0
void UIInventoryDialog::vfunc_26(int nItemId)
{
    MyPC* pPc = (MyPC*)WorldService::GetInstance()->GetLocalPlayer();
    if (pPc == 0)
        return;
    if (pPc->GetCurStateId() != 1 && pPc->GetCurStateId() != 0xe)
        return;
#ifndef MS2_GMS2
    MS2Ptr<CItemData> spData = FUN_14053f870(nItemId);
    if (spData == 0)
        return;
#endif  // !MS2_GMS2
    CString strModel = pPc->FUN_14166dc50();
    if (strModel == "Idle_A" && pPc->FUN_141527120() != 0)
    {
#ifndef MS2_GMS2
        if (spData->GetEquipSubtype() == 0xd)
            pPc->FUN_14166cc40(0x4c);
        else if (spData->GetEquipSubtype() == 0x10)
            pPc->FUN_14166cc40(0x51);
        else if (spData->GetEquipSubtype() == 0x12)
            pPc->FUN_14166cc40(0x52);
        else if (spData->GetEquipSubtype() == 0x11)
            pPc->FUN_14166cc40(0x53);
        else if (spData->FUN_14053d110())
            pPc->FUN_14166cc40(0x4e);
#else   // MS2_GMS2
        if (IsCapItemId(nItemId))
            pPc->FUN_14166cc40(0x4c);
        else if (IsGloveItemId(nItemId))
            pPc->FUN_14166cc40(0x51);
        else if (IsMantleItemId(nItemId))
            pPc->FUN_14166cc40(0x52);
        else if (IsShoesItemId(nItemId))
            pPc->FUN_14166cc40(0x53);
        else if (HasUpperOrLowerSlotItemId(nItemId))
            pPc->FUN_14166cc40(0x4e);
#endif  // !MS2_GMS2
    }
}
#ifndef MS2_STANDALONE
// vfunc_26 is overloaded (UIDialog slot 26 and UIItemEventListener slot 26): explicit thunks instead of MS2_REPLACE_METHOD.
namespace {
struct Unk_InvItemUsedThunk : UIItemEventListener
{
    void Call(int nItemId) { static_cast<UIInventoryDialog*>(static_cast<UIItemEventListener*>(this))->UIInventoryDialog::vfunc_26(nItemId); }
};
}
MS2_REPLACE_IMPL(0x1419979E0, ::ms2::hook::detail::MemberToVoid(&Unk_InvItemUsedThunk::Call), "UIInventoryDialog::vfunc_26(int)", 430, 0);
#endif

// @0x141997ba0
void UIInventoryDialog::vfunc_80(void* pRequest)
{
    if (m_1e0.get())
    {
        Unk_BlockList reply(*(CInPacket*)pRequest);
        Unk_BlockEntry entry;
        if (reply.Find("m_inputSearch", entry) == 1)
        {
            if (entry.m_nFlags == 0)
            {
                CStringW strLower = FUN_1413fa9b0(m_1e0->GetText());
                FUN_14199c2b0(strLower);
            }
            else
            {
                m_1e0->SetHtmlTextW(L"");
                ShowMessageBox(BlockFormat(0x8b7), 0, 0, CStringW(L""));
            }
        }
    }
}
MS2_REPLACE_METHOD(0x141997BA0, UIInventoryDialog, vfunc_80, 543, 0);

#ifdef MS2_GMS2
// The list is found here, before the load is complete; its name is "m_itemBag".
// @gms 0x140d81d20 ?OnLoadInit@UIInventoryDialog@@UEAAXXZ
void UIInventoryDialog::OnLoadInit()
{
    UIObject::OnLoadInit();
    m_210 = GetChild<ASTileList>("m_itemBag");
    UpdateButtonState();
}
#endif  // MS2_GMS2

// @0x141997dd0
void UIInventoryDialog::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
#ifndef MS2_GMS2
    m_1d8 = "";
    do {
        m_30->FUN_140c57d70("m_itemBagEx", m_210);
        if (m_210 == NULL)
            throw new GfxExceptionSwfLoad(StringFormat("GfxError:{0} {1}({2}) function:{3}", "SwfLoadError",
                                                      MS2_THIS_FILE, MS2_LINE(0x154), __FUNCTION__));
    } while (0);
    UpdateButtonState();
    ASTextInput* pSearch = m_30->FUN_140bbe940("m_inputSearch", m_1e0).get();
    if (pSearch)
        m_1e0->AddChangeHandler(ParamsDelegate(this, &UIInventoryDialog::OnSearchTextChanged));
    FUN_14199ca90();
    int nInitData = GetTabButtonIndex(m_194);
    m_30->Invoke("initData", nInitData, DAT_143af62d0);
#else   // MS2_GMS2
    if (m_30 != 0)
    {
        ASTextInput* pSearch = m_30->FUN_140bbe940("m_inputSearch", m_1e0).get();
        if (pSearch)
            m_1e0->AddChangeHandler(ParamsDelegate(this, &UIInventoryDialog::OnSearchTextChanged));
        FUN_14199ca90();
        m_30->Invoke("initData", GetTabButtonIndex(m_194), DAT_143af62d0);
    }
#endif  // !MS2_GMS2
    m_19c |= 1;
    m_19c |= 2;
    static_cast<UIStatusEventListener&>(*this).vfunc_oa0_11((void*)DAT_143ab2898);
    ((class Unk_InvPlatform*)((void*)GetClientPlatform()))->vfunc_43(0xe, 0, 1000);
}
MS2_REPLACE_METHOD(0x141997DD0, UIInventoryDialog, OnLoadComplete, 1103, 0);

// @0x141998250
void UIInventoryDialog::vfunc_26()
{
    UIDialog::vfunc_26();
    m_210.AssignRaw /*GMS2 m_210.operator=*/(0);
    m_1c8.AssignRaw /*GMS2 m_1c8.operator=*/(0);
    m_1e0.AssignRaw /*GMS2 m_1e0.operator=*/(0);
}
#ifndef MS2_STANDALONE
namespace {
struct Unk_InvDropControlsThunk : UIInventoryDialog
{
    void Call() { static_cast<UIInventoryDialog*>(this)->UIInventoryDialog::vfunc_26(); }
};
}
MS2_REPLACE_IMPL(0x141998250, ::ms2::hook::detail::MemberToVoid(&Unk_InvDropControlsThunk::Call), "UIInventoryDialog::vfunc_26()", 87, 0);
#endif

// @0x1419982b0
int UIInventoryDialog::OnMessage(UISwfEntity* pSender, UIMsg* pMsg)
{
    if (UIDialog::OnMessage(pSender, pMsg) != 0)
        return 1;
    if (pMsg->FUN_1422e4520() == 0)
    {
        if (dynamic_cast<UIMessageBox*>(pSender) != 0)
        {
            int nAnswer = pMsg->PopInt();
            CStringW strTag = pMsg->FUN_1422b8f40();
            if (nAnswer == 0)
            {
                if (strTag == L"expandSlot")
                {
                    RequestExpandSlots();
                }
                else
                {
                    ATL::CAtlArray<CStringW> aParts;
                    if (FUN_14028cb70(strTag, aParts, L",", 2) == 0)
                        return 0;
                    CStringW strAmount(aParts[1]);
                    if (!strAmount.IsEmpty())
                    {
                        __int64 nAmount = _wtoi64(strAmount);
                        FUN_14199bed0(nAmount);
                        return 1;
                    }
                }
            }
            else
            {
                FUN_14151f200();
            }
        }
        else if (dynamic_cast<UISceneLobbyServer*>(pSender) != 0)
        {
            CString strCmd = pMsg->FUN_1422b8d30();
            if (strCmd == "OnReset")
            {
                m_194 = 0;
                return 1;
            }
        }
        else
        {
            CString strCmd = pMsg->FUN_1422b8d30();
            if (strCmd == "openWindowPos")
            {
                m_190 = pMsg->PopInt();
                if (vfunc_55() != 0)
                {
                    reinterpret_cast<Unk_InvUIService*>(TSingleton<CUIService>::GetInstance())->OpenDialog((eUIClassID)(vfunc_48()));
                }
                else if (FUN_1422dc390() != 0)
                {
                    vfunc_66();
                }
            }
        }
    }
    return 0;
}
MS2_REPLACE_METHOD_VIA(0x1419982B0, UIInventoryDialog, IMessageListener, OnMessage, 968, 0);

// @0x141998680
int UIInventoryDialog::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UIDialog::vfunc_28(szMethod, pArgs, nArgs) != 0)
        return 1;
    if (_stricmp("OnClickSort", szMethod) == 0)
    {
        int nTab = GetSelectedTab();
        if (nTab >= 0 && nTab < 0xf /*GMS2 0x11*/)
        {
            if (g_143ab2a90.GetItemCount(nTab) == 0)
                return 1;
            if (0 < CountStackableItems(nTab))
            {
                MS2Ptr<CMsgBoxData> box = FUN_140d73e40(1, 0x2a1, 0, CStringW(L""));
#ifndef MS2_GMS2
                if (box.get() != 0)
#else   // MS2_GMS2
                if (!box.IsNull())
#endif  // !MS2_GMS2
                {
                    box->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(this, &UIInventoryDialog::OnSortConfirm));
                    box->SetButtonPreset(1);
                    box->FUN_141a024a0(0);
                    box->SetModaless(1);
                    FUN_140d73c60(box);
                    return 1;
                }
            }
            SendRequestItemInventory(nTab, false);
        }
        return 1;
    }
    else if (_stricmp("onClickItemOption", szMethod) == 0)
    {
        if (UIItemGetOptionDialog* pDlg = FUN_140cbe260(0x4e6c))
        {
            pDlg->SetMode(1);
            reinterpret_cast<Unk_InvUIService*>(TSingleton<CUIService>::GetInstance())->OpenDialog((eUIClassID)(0x4e6c));
        }
        return 1;
    }
    else if (_stricmp("onClickItemBreak", szMethod) == 0)
    {
        (((CUIService*)(TSingleton<CUIService>::GetInstance()))->ToggleDialog((eUIClassID)(0x4e8d)));
        return 1;
    }
    else if (_stricmp("onClickItemLock", szMethod) == 0)
    {
        (((CUIService*)(TSingleton<CUIService>::GetInstance()))->ToggleDialog((eUIClassID)(0x4f08)));
        return 1;
    }
    else if (_stricmp("onClickItemSocketAndGem", szMethod) == 0)
    {
        (((CUIService*)(TSingleton<CUIService>::GetInstance()))->ToggleDialog((eUIClassID)(0x4f0a)));
        return 1;
    }
    else if (_stricmp("onClickItemEnchant", szMethod) == 0)
    {
        OnClickItemEnchant();
        return 1;
    }
    else if (_stricmp("onClickItemEnchantTransform", szMethod) == 0)
    {
        MyPC* pPc = (MyPC*)WorldService::GetInstance()->GetLocalPlayer();
        if (pPc != 0 && pPc->vfunc_65() == 1)
        {
            {
                CStringW strKey(L"s_error_talk_battle_state_force_talk");
                ShowSystemNotice(GetStringCommonByKey(strKey), 1, 1);
            }
            return 1;
        }
        int nNpcId = *GetClientConstants()->EnchantTransformScriptID.Get();
        int nScriptId = 0xa7dabf;
        if (CTalkScript* pScript = FUN_140856820(nScriptId, nNpcId).get())
        {
            TSingleton<UITalkManager>::GetInstance()->BeginTalkWithoutNpc(MS2Ptr<CTalkScript>(pScript), nScriptId, 2, 0);
            TSingleton<UITalkManager>::GetInstance()->FUN_141b1eb90(CString("ItemEnchantTransformDialog"), CString(""));
        }
        return 1;
    }
    else if (_stricmp("onClickUnlimitedEnchant", szMethod) == 0)
    {
        int nNpcId = 10;
        int nScriptId = 0xa7eb82;
        if (CTalkScript* pScript = FUN_140856820(nScriptId, nNpcId).get())
        {
            TSingleton<UITalkManager>::GetInstance()->BeginTalkWithoutNpc(MS2Ptr<CTalkScript>(pScript), nScriptId, 2, 0);
            TSingleton<UITalkManager>::GetInstance()->FUN_141b1eb90(CString("UnlimitedEnchantDialog"), CString(""));
        }
        return 1;
    }
    else if (_stricmp("onClickItemMerge", szMethod) == 0)
    {
        if (((CContentShutdown*)(((char*)FUN_14025e7b0()) + 8))->Get((CContentShutdown::Content)0x39 /*GMS2 0x3a*/) == 1)
        {
            FUN_141275260(0x2f7, 1, 1);
            return 1;
        }
        MyPC* pPc = (MyPC*)WorldService::GetInstance()->GetLocalPlayer();
        if (pPc != 0 && pPc->vfunc_65() == 1)
        {
            {
                CStringW strKey(L"s_error_talk_battle_state_force_talk");
                ShowSystemNotice(GetStringCommonByKey(strKey), 1, 1);
            }
            return 1;
        }
        int nNpcId = *GetClientConstants()->MergeSmithScriptID.Get();
        int nScriptId = 0xa7e618;
        if (CTalkScript* pScript = FUN_140856820(nScriptId, nNpcId).get())
        {
            TSingleton<UITalkManager>::GetInstance()->BeginTalkWithoutNpc(MS2Ptr<CTalkScript>(pScript), nScriptId, 2, 0);
            TSingleton<UITalkManager>::GetInstance()->FUN_141b1eb90(CString("ItemMergeOptionDialog"), CString(""));
        }
        return 1;
    }
    else if (_stricmp("onClickItemRemakeOption", szMethod) == 0)
    {
        MyPC* pPc = (MyPC*)WorldService::GetInstance()->GetLocalPlayer();
        if (pPc == 0)
            return 0;
        pPc->FUN_141528970();
    }
    else if (_stricmp("OnItemSearch", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs) != 0)
            FUN_14199b800(data.FUN_1422b8f40());
        return 1;
    }
    else if (_stricmp("onClickSlotExpand", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs) != 0)
        {
            CStringW strArg = data.FUN_1422b8f40();
            if (CanExpandTab() != 0)
            {
                CStringW strMsg = FUN_14028dee0(0x266, (__int64)g_143ab2a90.FUN_140a5d0f0(), strArg, 6);
                ShowMessageBox(CStringW(strMsg), 1, (IMessageListener*)this, CStringW(L"expandSlot"));
            }
            else
            {
                CStringW strMsg = BlockFormat(0x267);
                ShowMessageBox(CStringW(strMsg), 0, 0, CStringW(L""));
            }
        }
        return 1;
    }
    else if (_stricmp("onClickOpenBank", szMethod) == 0)
        OnClickOpenBank();
    return 0;
}
MS2_REPLACE_METHOD(0x141998680, UIInventoryDialog, vfunc_28, 3611, 0);

// @0x1419994e0
int UIInventoryDialog::vfunc_46()
{
    if (UISwfEntity::vfunc_46() == 0)
        return 0;
    if (m_30 == 0)
        return 0;
    if (MS2Ptr<ASButton> spButton = m_30->FUN_140acce30<ASButton>("m_itemBreak"))
        spButton->SetTooltipText(GetItemBreakTooltip());
    if (!((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x2e))
    {
        if (MS2Ptr<ASButton> spButton = m_30->FUN_140acce30<ASButton>("m_itemSocketAndGem"))
            spButton->vfunc_3(0);
    }
    if (!((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x6f))
    {
        if (MS2Ptr<ASButton> spButton = m_30->FUN_140acce30<ASButton>("m_itemMerge"))
            spButton->vfunc_3(0);
    }
    if (!((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x75))
    {
        if (MS2Ptr<ASButton> spButton = m_30->FUN_140acce30<ASButton>("m_openBank"))
            spButton->vfunc_3(0);
    }
    if (!((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0xa6))
    {
        if (MS2Ptr<ASButton> spButton = m_30->FUN_140acce30<ASButton>("m_itemEnchantTransform"))
            spButton->vfunc_3(0);
    }
    if (!((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x10d))
    {
        if (MS2Ptr<ASButton> spButton = m_30->FUN_140acce30<ASButton>("m_unlimitedEnchant"))
            spButton->vfunc_3(0);
    }
    m_30->Invoke("updateButtonPos");
    return 1;
}
MS2_REPLACE_METHOD(0x1419994E0, UIInventoryDialog, vfunc_46, 1421, 0);

// @0x141999a80
int UIInventoryDialog::vfunc_13()
{
    if (vfunc_55() != 0)
        return 0;
    if (UIDialog::vfunc_13() != 0)
        return 1;
    if (((class Unk_InvKeys*)FUN_14025e7c0())->WasKeyPressed(0x1c, 0, 0))
    {
        if (ASDialog* pDlg = dynamic_cast<ASDialog*>((AScript*)m_30))
        {
            if (GetUISwfEntityManager() != 0)
            {
                if (static_cast<Unk_InvSwfManager*>(GetUISwfEntityManager())->FUN_1422d4e20(CString(m_20)) == 0)
                    return 0;
            }
            if (m_1e0.get() != 0)
            {
                if (m_1e0->GetFocused() != 0)
                {
                    FUN_14199b800(m_1e0->GetText());
                    pDlg->SetFocused(1);
                    m_1e0->SetFocused(0);
                    return 1;
                }
                else
                    pDlg->SetFocused(0);
            }
        }
    }
    return 0;
}
MS2_REPLACE_METHOD(0x141999A80, UIInventoryDialog, vfunc_13, 488, 0);

// @0x141999c70
void UIInventoryDialog::vfunc_18()
{
    UIDialog::vfunc_18();
    if (vfunc_55() == 0 && m_190 != 0)
    {
        UIDialog* pDlg = FindDialog(m_190);
        if (pDlg != 0 && pDlg->vfunc_55() == 0 && pDlg->FUN_1422dc430() != 0)
            FUN_141275c30(pDlg, this, efd::Point2::ZERO, efd::Point2::ZERO);
    }
}
MS2_REPLACE_METHOD(0x141999C70, UIInventoryDialog, vfunc_18, 156, 0);

// @0x141999d20
void UIInventoryDialog::SetAlignMode(int nMode)
{
    s_nAlignMode = nMode;
}
MS2_REPLACE(0x141999D20, UIInventoryDialog::SetAlignMode, 15, 0);

// @0x141999d40
void UIInventoryDialog::FUN_141999d40(int nTab)
{
    if (m_1c8.get())
    {
        int nIdx = GetTabButtonIndex(nTab);
#ifndef MS2_GMS2
        m_1c8->SetSelectedIndex(nIdx);
#else   // MS2_GMS2
        reinterpret_cast<ASCoreList*>(m_1c8.operator->())->SetSelectedIndex(nIdx);   // the image calls the list's function
#endif  // !MS2_GMS2
        m_1c8->vfunc_24(true);
    }
    else
    {
        m_194 = nTab;
    }
}
MS2_REPLACE_METHOD(0x141999D40, UIInventoryDialog, FUN_141999d40, 153, 0);

// @0x141999de0
int UIInventoryDialog::GetSelectedTab()
{
    return m_194;
}
MS2_REPLACE_METHOD(0x141999DE0, UIInventoryDialog, GetSelectedTab, 17, 0);

// @0x141999e00
void /*GMS2 __declspec(noinline) void*/ UIInventoryDialog::FUN_141999e00()
{
    m_19c = 7;
}
MS2_REPLACE_METHOD(0x141999E00, UIInventoryDialog, FUN_141999e00, 21, 0);

// @0x141999e20
void UIInventoryDialog::ResetTab()
{
    m_194 = 0;
    m_1a0 = -1;
}
MS2_REPLACE_METHOD(0x141999E20, UIInventoryDialog, ResetTab, 36, 0);

// @0x141999e50
void UIInventoryDialog::PlayExpandEffect()
{
    m_19c = 7;
    if (MS2Ptr<ASMovieClip> spEff = GetChild<ASMovieClip>("m_expandEff"))
        spEff->vfunc_12(1);
}
MS2_REPLACE_METHOD(0x141999E50, UIInventoryDialog, PlayExpandEffect, 175, 0);

// @0x141999f10
int UIInventoryDialog::GetScrollPosition()
{
    if (m_210 == 0)
        return 0;
    return m_210->GetScrollPosition();
}
MS2_REPLACE_METHOD(0x141999F10, UIInventoryDialog, GetScrollPosition, 73, 0);

// @0x141999f60
// The original reads the dialogs' vfunc_55 without null checks (kept).
void UIInventoryDialog::UpdateButtonState()
{
    MyPC* pPc = (MyPC*)WorldService::GetInstance()->GetLocalPlayer();
    if (pPc == 0)
        return;
    m_1a4 = 0;
    ASObj state(2);
    int bAutoPickup = pPc->vfunc_78() >= 1 ? 1 : 0;
    int bItemBreak = 1;
    int bItemLock = 1;
    int bBank = 0;
    if (((class PC*)(class MyPC*)(pPc))->FUN_141658f30() != 0 || ((class PC*)(class MyPC*)(pPc))->IsVip() != 0)
        bBank = 1;
    UIDialog* pLock = reinterpret_cast<UIDialog*>(Unk_LockDialog<UIItemLockDialog>(0x4f08));
    UIDialog* pBreak = reinterpret_cast<UIDialog*>(Unk_BreakDialog /*GMS2 Unk_FindBreakDialog*/<UIItemBreakDialog>(0x4e8d));
    UIDialog* pDonation = reinterpret_cast<UIDialog*>(Unk_BreakDialog /*GMS2 Unk_FindBreakDialog*/<UIItemBreakDonationDialog>(0x4e8e));
    UIDialog* pDlg4 = reinterpret_cast<UIDialog*>(GetItemUseDialog<UIItemExtractionScrollDialog>(0x4f49));
    UIDialog* pDlg5 = reinterpret_cast<UIDialog*>(GetItemUseDialog<UIPetExtractionScrollDialog>(0x4f4a));
    if (pLock == 0 && pBreak == 0 && pDlg4 == 0 && pDlg5 == 0)
        return;
    if (bItemBreak != 0 && pLock->vfunc_55() == 0)
    {
        m_1a4 = 3;
        bItemBreak = 0;
    }
    if (pBreak->vfunc_55() == 0)
    {
        m_1a4 = 1;
        bItemLock = 0;
    }
    if (pDonation->vfunc_55() == 0)
    {
        m_1a4 = 2;
        bItemLock = 0;
    }
    if (pDlg4->vfunc_55() == 0)
    {
        m_1a4 = 4;
        bItemBreak = 0;
        bItemLock = 0;
    }
    if (pDlg5->vfunc_55() == 0)
    {
        m_1a4 = 5;
        bItemBreak = 0;
        bItemLock = 0;
    }
    if (ASDialog* pAs = dynamic_cast<ASDialog*>((AScript*)m_30))
    {
        state.SetIntMember("bAutoPickup", bAutoPickup);
        state.SetBoolMember("bItemEchant", true);
        state.SetIntMember("bItemBreak", bItemBreak);
        state.SetWStringMember("itemBreakToolTip", GetItemBreakTooltip());
        state.SetIntMember("bItemLock", bItemLock);
        state.SetBoolMember("bRemakeOption", true);
        state.SetBoolMember("bUnlimitedEnchant", true);
        state.SetBoolMember("bGem", true);
        state.SetWStringMember("slotExpandToolTip", GetExpandTooltip());
        state.SetIntMember("bOpenBank", bBank);
        state.SetWStringMember("openBankTooltip", GetOpenBankTooltip(bBank));
        pAs->Invoke("updateButtonState", state);
    }
}
MS2_REPLACE_METHOD(0x141999F60, UIInventoryDialog, UpdateButtonState, 1151, 0);

// @0x14199a3f0
void UIInventoryDialog::RefreshItemSlot(__int64 nItemUid)
{
    if (vfunc_55() != 0)
        return;
    MS2Ptr<CItem> spItem = g_143ab2a90.FindItemByUid(nItemUid);
    if (!spItem)
        return;
    if (InventorySlotBag* pBag = efd::DynamicCast<InventorySlotBag>(Unk_NotifyContext::FindBinding(m_188)))
        pBag->RefreshSlotForItem(spItem.get());
}
MS2_REPLACE_METHOD(0x14199A3F0, UIInventoryDialog, RefreshItemSlot, 179, 0);

// @0x14199a4b0
void UIInventoryDialog::OnTabChanged(const Scaleform::GFx::FunctionHandler::Params& params)
{
    ASIndexEvent event(params);
    int nIndex = event.GetIndex();
    if (nIndex < 0)
        return;
    Scaleform::GFx::Value item = event.GetData();
    if (((Scaleform::GFx::Value*)(void*)(&item))->IsUndefined())
        return;
    ASObj obj(item, 2);
    m_1a0 = m_194;
    m_194 = ((Scaleform::GFx::Value*)&static_cast<class Scaleform::GFx::Value const&>(obj.GetMember("tabIndex")))->GetInt();
    m_19c = 7;
    UpdateButtonState();
}
MS2_REPLACE_METHOD(0x14199A4B0, UIInventoryDialog, OnTabChanged, 348, 0);

// @0x14199a620
void UIInventoryDialog::OnSearchTextChanged(const Scaleform::GFx::FunctionHandler::Params& params)
{
    if (!m_1e0)
        return;
    if (m_1e0->GetFocused() == 0)
        return;
    CStringW strText = m_1e0->GetText();
    if (strText.IsEmpty())
        return;
    strText.TrimRight();
    CStringW strSearch = FUN_1413fa9b0(strText);
    ASDataProvider candidates(2);
    if (0 < strSearch.GetLength())
    {
        ATL::CAtlList<CStringW> names(10);
        FindMatchingItemNames(CStringW(strSearch), names);
        for (POSITION pos = names.GetHeadPosition(); pos != 0; names.GetNext(pos))
        {
            CStringW strLower = FUN_1413fa9b0(names.GetAt(pos));
            ASObj row(2);
            row.SetWStringMember("label", CStringW(names.GetAt(pos)));
            candidates.PushObj(row);
        }
    }
    int nRows = candidates.GetLength() > 5 ? 5 : (int)candidates.GetLength();
    static_cast<ASObj*>(static_cast<AScript*>(m_1e0.operator->()))->SetIntMember("m_rowCount", nRows);
    m_1e0->Invoke /*GMS2 InvokeWithArray*/("setCandidates", candidates);
}
MS2_REPLACE_METHOD(0x14199A620, UIInventoryDialog, OnSearchTextChanged, 743, 0);

// @0x14199a910
void UIInventoryDialog::OnClickOpenBank()
{
    MyPC* pPc = (MyPC*)WorldService::GetInstance()->GetLocalPlayer();
    if (pPc != 0)
    {
        UIDialog* pStore = ((class UIDialog*)GetStoreDialog(0x4e47));
        if (pStore->vfunc_55() == 0)
        {
            pStore->vfunc_69();
            return;
        }
        __int64 nNow = GetServerTime();
        int nCooltime = *GetClientConstants()->HomeBankCallCooltime.Get() / 1000;
        int nElapsed = (int)(nNow - pPc->FUN_141662830());
        if (nElapsed < nCooltime)
        {
            int nRemain = nCooltime - nElapsed;
            ShowSystemNotice(StringFormat<int>(GetStringCommonByKey(L"s_inventory_err_open_bank_remain_time"), nRemain), 1, 1);
        }
        else
        {
            pPc->FUN_1415283c0(2);
        }
    }
}
MS2_REPLACE_METHOD(0x14199A910, UIInventoryDialog, OnClickOpenBank, 390, 0);

// @0x14199aaa0
void UIInventoryDialog::OnClickItemEnchant()
{
#ifndef MS2_GMS2
    (((CUIService*)(TSingleton<CUIService>::GetInstance()))->ToggleDialog((eUIClassID)(0x4e91)));
#else   // MS2_GMS2
    // The enchant npc's talk opens the window; with one of the two features the window opens on its own.
    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0xc4) != true && ((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x113) != true)
    {
        CString strPortal;
        strPortal = "lottery";
        MyPC* pPc = (MyPC*)WorldService::GetInstance()->GetLocalPlayer();
        if (pPc != 0 && pPc->vfunc_65() == 1)
        {
            CStringW strKey(L"s_error_talk_battle_state_force_talk");
            ShowSystemNotice(GetStringCommonByKey(strKey), 1, 1);
            return;
        }
        int nNpcId = *GetClientConstants()->EnchantMasterScriptID.Get();
        int nScriptId = 0xa7dabc;
        if (CTalkScript* pScript = FUN_140856820(nScriptId, nNpcId).get())
        {
            TSingleton<UITalkManager>::GetInstance()->BeginTalkWithoutNpc(MS2Ptr<CTalkScript>(pScript), nScriptId, 2, 0);
            TSingleton<UITalkManager>::GetInstance()->FUN_141b1eb90(CString("ItemEnchantDialog"), strPortal);
        }
    }
    else
    {
        (((CUIService*)(TSingleton<CUIService>::GetInstance()))->ToggleDialog((eUIClassID)(0x4e92)));
    }
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x14199AAA0, UIInventoryDialog, OnClickItemEnchant, 32, 0);

// @0x14199aad0
MS2Ptr<ASButtonBar> UIInventoryDialog::GetTabBar()
{
    return m_1c8;
}
MS2_REPLACE_METHOD(0x14199AAD0, UIInventoryDialog, GetTabBar, 67, 0);

// @0x14199ab20
int UIInventoryDialog::FindTabIndexByName(CString strName)
{
    for (unsigned i = 0; i < m_1f0.GetCount(); ++i)
    {
        if (m_1f0[i].first == strName)
            return i;
    }
    return -1;
}
MS2_REPLACE_METHOD(0x14199AB20, UIInventoryDialog, FindTabIndexByName, 177, 0);

// @0x14199abe0
CStringW UIInventoryDialog::GetSearchText()
{
    return m_1d8;
}
MS2_REPLACE_METHOD(0x14199ABE0, UIInventoryDialog, GetSearchText, 68, 0);


#ifdef MS2_GMS2
// The text argument of a message box, written out at the caller.
CStringW FUN_140719900(CStringW str);
CStringW FUN_140719a80(unsigned __int64 v);
static __forceinline void gms2_AddArg(CMsgBoxData* box, CStringW str) { box->m_args.Add(FUN_140719900(str)); }
static __forceinline void gms2_AddArg(CMsgBoxData* box, unsigned __int64 v) { box->m_args.Add(FUN_140719a80(v)); }
#endif  // MS2_GMS2
// @0x14199ac30
bool UIInventoryDialog::FUN_14199ac30(int nResult, const CMsgBoxData& box)
{
    if (nResult == 0)
    {
        __int64 nItemUid = box.FUN_141a02f10(0, 0);
        CStringW strName = box.FUN_141a02d50().Trim(L',');
        if (strName.IsEmpty())
        {
            if (UIMessageBox* pBox = GetMessageBoxLayer())
                pBox->UpdateErrorMessage(GetStringCommon(0xd));
            return false;
        }
        if (CBanTextChecker* pChecker = TSingleton<CommonString>::GetInstance()->GetChecker().get())
        {
            CStringW strMsg;
            if (pChecker->FUN_140225210(strName, strMsg, 0) != 0)
            {
                ShowSystemNotice(strMsg, 1, 1);
                return false;
            }
        }
        CItem* pItem = g_143ab2a90.FindItemByUid(nItemUid).get();
        if (pItem == 0)
            return false;
        if (MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(1, FUN_14028dfa0(CStringW(L"s_coupleeffect_send_confirm"), strName), 0, CStringW(L"")))
        {
            spBox->Append<__int64>(nItemUid);
#ifndef MS2_GMS2
            spBox->AddStringArg(CStringW(strName));
#else   // MS2_GMS2
            gms2_AddArg(spBox, CStringW(strName));
#endif  // !MS2_GMS2
            spBox->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(this, &UIInventoryDialog::OnCoupleEffectSendConfirm));
            FUN_140d73c60(spBox);
        }
    }
    return true;
}
MS2_REPLACE_METHOD(0x14199AC30, UIInventoryDialog, FUN_14199ac30, 1212, 0);

// @0x14199b100
bool UIInventoryDialog::OnCoupleEffectSendConfirm(int nResult, const CMsgBoxData& box)
{
    __int64 nItemUid = box.FUN_141a02f10(0, 0);
    const CStringW& strName = box.FUN_141a02fd0(1, CStringW());
    CItem* pItem = g_143ab2a90.FindItemByUid(nItemUid).get();
    if (pItem == 0)
        return false;
    if (nResult == 0)
    {
        g_143ab2a90.FUN_140a63880(pItem, strName);
    }
    else
    {
        if (MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(10, GetStringCommonByKey(L"s_coupleeffect_recevie_name"), 0, L""))
        {
            CStringW strEmpty(L"");
            spBox->SetInput(2, strEmpty, 0xc, 0, 0);
#ifndef MS2_GMS2
            spBox->Append<__int64>(nItemUid);
#else   // MS2_GMS2
            gms2_AddArg(spBox, static_cast<unsigned __int64>(nItemUid));   // the item uid as an unsigned number
#endif  // !MS2_GMS2
            spBox->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(this, &UIInventoryDialog::FUN_14199ac30));
            FUN_140d73c60(spBox);
        }
    }
    return true;
}
MS2_REPLACE_METHOD(0x14199B100, UIInventoryDialog, OnCoupleEffectSendConfirm, 883, 0);

// @0x14199b480
bool UIInventoryDialog::OnSortConfirm(int nResult, const CMsgBoxData& box)
{
    bool bStack = nResult == 0 ? 1 : 0;
    SendRequestItemInventory(m_194, bStack);
    return true;
}
MS2_REPLACE_METHOD(0x14199B480, UIInventoryDialog, OnSortConfirm, 86, 0);

// @0x14199b4e0
bool UIInventoryDialog::FUN_14199b4e0(int nResult, const CMsgBoxData& box)
{
    if (nResult == 0)
    {
        __int64 nItemUid = box.FUN_141a02f10(0, 0);
        CStringW strOld = box.FUN_141a02fd0(1, CStringW());
        CStringW strName = box.FUN_141a02d50().Trim(L',');
        if (strName.IsEmpty() || strName.GetLength() >= 0x20)
            return false;
        CStringW strMsg;
        MS2Ptr<CBanTextChecker> spChecker = TSingleton<CommonString>::GetInstance()->GetChecker();
        if (spChecker.get() != 0)
        {
            if (spChecker->FUN_140225630(strName, strMsg) == 0)
            {
                if (strOld != strName)
                {
                    COutPacket packet(static_cast<int>(SendOp::NameChange), 0);
                    packet.WriteInt64(nItemUid);
                    packet.WriteUnicodeString(strName);
                    FUN_140710590(packet);
                    return true;
                }
                else
                {
                    if (UIMessageBox* pBox = GetMessageBoxLayer())
                        pBox->UpdateErrorMessage(GetStringCommon(0xe7));
                }
            }
            else
            {
                if (UIMessageBox* pBox = GetMessageBoxLayer())
                    pBox->UpdateErrorMessage(strMsg);
            }
            return false;
        }
    }
    return true;
}
MS2_REPLACE_METHOD(0x14199B4E0, UIInventoryDialog, FUN_14199b4e0, 787, 0);

// @0x14199b800
void UIInventoryDialog::FUN_14199b800(CStringW strText)
{
    if (strText.IsEmpty() == true)
    {
        FUN_14199c2b0(CStringW(L""));
        return;
    }
    Unk_BlockList request(0x4e2d);
    request.Add("m_inputSearch", CStringW(strText), false);
    int nResult = ((class Unk_InvPlatform*)((void*)GetClientPlatform()))->vfunc_37(&request);
    if (nResult == 1)
    {
        CStringW strFiltered = FUN_1413fa9b0(strText);
        FUN_14199c2b0(strFiltered);
        return;
    }
    else if (nResult == 2)
    {
        return;
    }
    else
    {
        return;
    }
}
MS2_REPLACE_METHOD(0x14199B800, UIInventoryDialog, FUN_14199b800, 490, 0);

// @0x14199ba10
#ifndef MS2_GMS2
void UIInventoryDialog::FUN_14199ba10()
{
    if (m_210 == 0)
        return;
    m_1d8 = "";
    int nCount = g_143ab2a90.GetSlotCount(m_194);
    FUN_14140ed60(m_188);
    InventorySlotBag* pBag = CreateSlotBag(m_188, m_194, nCount);
    if (pBag == 0)
        return;
    m_210->vfunc_25(pBag->GetSlotNames().FUN_1422bb890());
    m_210->vfunc_24(true);
    m_19c &= ~4;
}
#else   // MS2_GMS2
void UIInventoryDialog::FUN_14199ba10()
{
    int nCount = g_143ab2a90.GetSlotCount(m_194);
    FUN_14140ed60(m_188);
    CreateSlotBag(m_188, m_194, nCount);
    {
        MS2Ptr<ASTileList> spBag = GetChild<ASTileList>("m_itemBag");
        if (spBag != 0)
        {
            spBag->SetStringMember("bagId", m_188);
            spBag->vfunc_24(true);
        }
    }
    m_19c &= ~4;
}
#endif  // !MS2_GMS2
MS2_REPLACE_METHOD(0x14199BA10, UIInventoryDialog, FUN_14199ba10, 395, 0);

// @0x14199bbb0
void UIInventoryDialog::SelectTab(int nTab)
{
    m_1a0 = m_194;
    m_194 = nTab;
    FUN_14199ba10();
}
MS2_REPLACE_METHOD(0x14199BBB0, UIInventoryDialog, SelectTab, 65, 0);

// @0x14199bc00
void UIInventoryDialog::FUN_14199bc00()
{
    if (ASDialog* pDlg = dynamic_cast<ASDialog*>((AScript*)m_30))
    {
        size_t nCount = m_1a8.GetCount();
        for (size_t i = 0; i < nCount; ++i)
        {
            int nButton = m_1a8.GetAt(i);
            if (nButton == -1)
                continue;
            Unk_Inventory::ItemArray items;
            g_143ab2a90.GetItemsInCategory((int)i, items);
            int bNew = 0;
            for (unsigned j = 0; j < items.GetCount(); ++j)
            {
                MS2Ptr<CItem> spItem = items[j];
                if (spItem.get() != 0 && spItem->IsNew() != 0)
                {
                    bNew = 1;
                    break;
                }
            }
            pDlg->FUN_1409ba0d0("setNew", nButton, bNew);
        }
    }
    m_19c &= ~1;
}
MS2_REPLACE_METHOD(0x14199BC00, UIInventoryDialog, FUN_14199bc00, 499, 0);

// @0x14199be00
void UIInventoryDialog::FUN_14199be00(int nTab)
{
    Unk_Inventory::ItemArray items;
    g_143ab2a90.GetItemsInCategory(nTab, items);
    for (unsigned i = 0; i < items.GetCount(); ++i)
    {
        MS2Ptr<CItem> spItem = items[i];
        if (spItem.get() != 0)
            spItem->SetNew(0);
    }
}
MS2_REPLACE_METHOD(0x14199BE00, UIInventoryDialog, FUN_14199be00, 199, 0);

// @0x14199bed0
void UIInventoryDialog::FUN_14199bed0(const __int64& nMesos)
{
    if (DAT_143ab2898 < nMesos)
    {
        FUN_141275260(0x34, 1, 1);
    }
    else if (nMesos < 10 || 50000 < nMesos)
    {
        __int64 nMax = std::min<__int64>(50000, DAT_143ab2898);
        int nMin = 10;
        Unk_InvNotice(0xee /*GMS2 0xed*/, 1, 1, nMin, FUN_1409404f0(nMax));
    }
    else
    {
        FUN_14151f200();
    }
}
MS2_REPLACE_METHOD(0x14199BED0, UIInventoryDialog, FUN_14199bed0, 232, 0);

// @0x14199bfc0
int UIInventoryDialog::FUN_14199bfc0()
{
    if (TSingleton<CTradeManagerEx>::GetInstance()->CanStartTrade() == 0)
        return 0;
    MyPC* pPc = (MyPC*)WorldService::GetInstance()->GetLocalPlayer();
    if (pPc != 0 && pPc->IsDead() == 0)
        return 1;
    return 0;
}
MS2_REPLACE_METHOD(0x14199BFC0, UIInventoryDialog, FUN_14199bfc0, 84, 0);

// @0x14199c020
void UIInventoryDialog::vfunc_66()
{
    UIDialog::vfunc_66();
    if (m_190 != 0)
    {
        if (ASDialog* pAs = dynamic_cast<ASDialog*>((AScript*)m_30))
        {

#ifdef MS2_GMS2
            pAs->GetPosition(&m_gms180.x, &m_gms180.y);
#endif  // MS2_GMS2
            if (UIDialog* pDlg = FindDialog(m_190))
                FUN_141275c30(pDlg, this, efd::Point2::ZERO, efd::Point2::ZERO);
        }
    }
}
MS2_REPLACE_METHOD(0x14199C020, UIInventoryDialog, vfunc_66, 158, 0);

// @0x14199c0d0
void UIInventoryDialog::UpdateExpandLabel()
{
    unsigned int nUsed = g_143ab2a90.GetItemCount(m_194);
    unsigned int nTotal = g_143ab2a90.GetSlotCount(m_194);
    if (MS2Ptr<ASLabel> spLabel = GetChild<ASLabel>("m_expand"))
    {
        spLabel->FUN_1422e4a50(StringFormat(L"{0}/{1}", nUsed, nTotal));
        spLabel->vfunc_24(true);
    }
    m_19c &= ~2;
}
MS2_REPLACE_METHOD(0x14199C0D0, UIInventoryDialog, UpdateExpandLabel, 337, 0);

// @0x14199c230
void UIInventoryDialog::SendRequestItemInventory(int nTab, bool bStack)
{
    COutPacket packet(static_cast<int>(SendOp::RequestItemInventory), 0);
    packet.WriteUInt8(8 /*GMS2 0xa*/);
    packet.WriteUInt8((unsigned char)nTab);
    packet.WriteBool(bStack);
    FUN_140710590(packet);
}
MS2_REPLACE_METHOD(0x14199C230, UIInventoryDialog, SendRequestItemInventory, 117, 0);

// @0x14199c2b0
void UIInventoryDialog::FUN_14199c2b0(CStringW strText)
{
    m_1d8 = strText;
    ASDialog* pDlg = dynamic_cast<ASDialog*>((AScript*)m_30);
    if (pDlg != 0)
    {
        InventorySlotBag* pBag = efd::DynamicCast<InventorySlotBag>(Unk_NotifyContext::FindBinding(m_188));
        if (pBag != 0)
        {
            int nSlot = pBag->FindSlotBySearch(CStringW(strText));
            if (nSlot > -1)
            {
#ifndef MS2_GMS2
                if (m_210.operator ASTileList*() != 0)
                    m_210->SetScrollPosition(nSlot / 6);
#else   // MS2_GMS2
                pDlg->Invoke("moveScroll", nSlot);
#endif  // !MS2_GMS2
            }
#ifndef MS2_GMS2
            else
#else   // MS2_GMS2
            if (nSlot == -1)
#endif  // !MS2_GMS2
            {
                if (m_1e0.get() != 0)
                {
                    m_1e0->SetFocused(0);
                    m_1e0->SetHtmlTextW(L"");
                    m_1e0->vfunc_24(1);
                }
                MS2Ptr<CMsgBoxData> spBox = FUN_140d73e40(0, 0x937, 0, CStringW(L""));
                if (spBox.get() != 0)
                {
                    spBox->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(this, &UIInventoryDialog::OnSearchNotFoundConfirm));
                    FUN_140d73c60(spBox);
                }
            }
        }
    }
}
MS2_REPLACE_METHOD(0x14199C2B0, UIInventoryDialog, FUN_14199c2b0, 851, 0);

// @0x14199c610
void UIInventoryDialog::FindMatchingItemNames(CStringW strSearch, ATL::CAtlList<CStringW>& names)
{
    Unk_Inventory::ItemArray items;
    g_143ab2a90.GetItemsInCategory(m_194, items);
    for (unsigned i = 0; i < items.GetCount(); ++i)
    {
        MS2Ptr<CItem> spItem = items[i];
        if (spItem == 0)
            continue;
        CStringW strName = spItem->FUN_140527b10();
        CStringW strLower = FUN_1413fa9b0(strName);
        strSearch.MakeLower();
        strLower.MakeLower();
        if (strLower.Find(strSearch, 0) != -1 && names.Find(strName) == 0)
            names.AddTail(strName);
    }
}
MS2_REPLACE_METHOD(0x14199C610, UIInventoryDialog, FindMatchingItemNames, 405, 0);

// @0x14199c7b0
bool UIInventoryDialog::OnSearchNotFoundConfirm(int nResult, const CMsgBoxData& box)
{
    if (nResult != 0)
        return true;
    ASDialog* pDlg = dynamic_cast<ASDialog*>((AScript*)m_30);
    if (pDlg != 0 && m_1e0.get() != 0)
    {
        static_cast<Unk_InvSwfManager*>(GetUISwfEntityManager())->FUN_1422d4dd0(CString(m_20));
        m_1e0->SetFocused(1);
    }
    return true;
}
MS2_REPLACE_METHOD(0x14199C7B0, UIInventoryDialog, OnSearchNotFoundConfirm, 233, 0);

// @0x14199c8a0
void UIInventoryDialog::GetPanelSize(int* pWidth, int* pHeight)
{
    if (!m_30)
        return;
    *pHeight = 0;
    *pWidth = 0;
    if (MS2Ptr<ASMovieClip> spPanel = GetChild<ASMovieClip>("m_panel"))
    {
        *pWidth = spPanel->GetWidthCeil();
        *pHeight = spPanel->GetHeightCeil();
        if (MS2Ptr<ASMovieClip> spEmblem = GetChild<ASMovieClip>("m_emblem"))
        {
            int nAdd = 0;
            float fY = spEmblem->GetY();
            nAdd = fY < 0.0f ? (int)ceil(-fY) : 0;
            *pHeight += nAdd;
        }
    }
}
MS2_REPLACE_METHOD(0x14199C8A0, UIInventoryDialog, GetPanelSize, 490, 0);

// @0x14199ca90
void UIInventoryDialog::FUN_14199ca90()
{
    m_1c8 = GetChild<ASButtonBar>("m_tab");
    if (m_1c8 == 0)
        return;
    m_1a8.RemoveAll();
    m_1a8.SetCount(0xf /*GMS2 0x11*/, -1);
    for (size_t i = 0; i < m_1a8.GetCount(); ++i)
        m_1a8[i] = -1;
    BuildTabList();
    CString strTabPrefix("$s_inventory_tab_");
    CString strTooltipPrefix("$s_tooltip_inven_");
    CString strTooltipClass("export_common_tooltip_tooltipText");
    CString strTopLeft("topLeft");
    CString strLabel("label");
    CString strTooltipData("tooltipData");
    CString strId("id");
    CString strClassName("className");
    CString strAlign("align");
    CString strTabIndex("tabIndex");
    ASDataProvider buttons(2);
    int nIndex = 0;
    size_t nCount = m_1f0.GetCount();
    for (size_t i = 0; i < nCount; ++i)
    {
        const std::pair<CString, int>& tab = m_1f0[i];
        CString strName(tab.first);
        int nTab = tab.second;
        ASObj item(2);
        {
            CString strTooltipId = strTooltipPrefix + strName;
            CString strText = strTabPrefix + strName;
            ASObj tooltip(2);
            tooltip.SetStringMember(strClassName, CString(strTooltipClass));
            tooltip.SetStringMember(strId, CString(strTooltipId));
            tooltip.SetStringMember(strAlign, CString(strTopLeft));
            item.SetStringMember(strLabel, CString(strText));
            item.FUN_1409adbe0 /*GMS2 item.PutValue*/(strTooltipData, Scaleform::GFx::Value(tooltip.GetValue()));
            item.SetIntMember(strTabIndex, nTab);
        }
        buttons.PushValue(Scaleform::GFx::Value(item.GetValue()));
        m_1a8.SetAt(nTab, (int)i);
        nIndex++;
    }
    static_cast<Unk_InvTabBar*>(m_1c8.operator->())->SetDataProvider(buttons.GetValue());
    m_1c8->AddIndexChangeHandler(ParamsDelegate(this, &UIInventoryDialog::OnTabChanged), 0);
}
MS2_REPLACE_METHOD(0x14199CA90, UIInventoryDialog, FUN_14199ca90, 1831, 0);

// @0x14199d1c0
void UIInventoryDialog::BuildTabList()
{
    m_1f0.RemoveAll();

#ifdef MS2_GMS2
    // a Maple Survival field adds its own tab in front and opens on it
    if (reinterpret_cast<SurvivalFieldData*>(WorldService::GetInstance()->GetFieldData().operator->())->IsSurvivalField() == true)
    {
        m_1f0.Add(std::pair<CString, int>("survival", INV_TAB_SURVIVAL));
        m_194 = INV_TAB_SURVIVAL;
    }
    else if (m_194 == INV_TAB_SURVIVAL)
        m_194 = INV_TAB_EQUIP;
#endif  // MS2_GMS2
    m_1f0.Add(std::pair<CString, int>("equip", INV_TAB_EQUIP));
    m_1f0.Add(std::pair<CString, int>("skin", INV_TAB_SKIN));
    m_1f0.Add(std::pair<CString, int>("summon", INV_TAB_SUMMON));
    m_1f0.Add(std::pair<CString, int>("material", INV_TAB_MATERIAL));
    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0xed))
        m_1f0.Add(std::pair<CString, int>("piece", INV_TAB_PIECE));
    m_1f0.Add(std::pair<CString, int>("mastery", INV_TAB_MASTERY));
    m_1f0.Add(std::pair<CString, int>("life", INV_TAB_LIFE));
    m_1f0.Add(std::pair<CString, int>("quest", INV_TAB_QUEST));
    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x2e) == true)
        m_1f0.Add(std::pair<CString, int>("gem", INV_TAB_GEM));
    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x8c))
        m_1f0.Add(std::pair<CString, int>("pet", INV_TAB_PET));
    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0xd3))
        m_1f0.Add(std::pair<CString, int>("lapenshard", INV_TAB_LAPENSHARD));
    m_1f0.Add(std::pair<CString, int>("activeskill", INV_TAB_ACTIVESKILL));
    m_1f0.Add(std::pair<CString, int>("coin", INV_TAB_COIN));
    m_1f0.Add(std::pair<CString, int>("badge", INV_TAB_BADGE));
    m_1f0.Add(std::pair<CString, int>("misc", INV_TAB_MISC));
}
MS2_REPLACE_METHOD(0x14199D1C0, UIInventoryDialog, BuildTabList, 1646, 0);

// @0x14199d840
int UIInventoryDialog::CountStackableItems(int)
{
    Unk_Inventory::ItemArray items;
    g_143ab2a90.GetItemsInCategory(m_194, items);
    int nCount = 0;
    for (size_t i = 0; i < items.GetCount(); ++i)
    {
        MS2Ptr<CItem> spItem = items.GetAt(i);
        if (spItem->IsExpired())
            ++nCount;
    }
    return nCount;
}
MS2_REPLACE_METHOD(0x14199D840, UIInventoryDialog, CountStackableItems, 216, 0);

// @0x14199d920
int UIInventoryDialog::GetTabButtonIndex(int nTab)
{
    if (nTab < 0 || nTab >= (int)m_1a8.GetCount())
        return 0;
    return m_1a8[nTab];
}
MS2_REPLACE_METHOD(0x14199D920, UIInventoryDialog, GetTabButtonIndex, 81, 0);

// @0x14199d980
int UIInventoryDialog::CanExpandTab()
{
    if (g_143ab2a90.IsExtraSlotsMaxed(m_194))
        return 0;
    return 1;
}
MS2_REPLACE_METHOD(0x14199D980, UIInventoryDialog, CanExpandTab, 53, 0);

// @0x14199d9c0
CStringW UIInventoryDialog::GetItemBreakTooltip()
{
    MyPC* pPc = (MyPC*)WorldService::GetInstance()->GetLocalPlayer();
    if (pPc == 0)
        return L"";
    CStringW strTooltip(L"");
    if (MS2Ptr<ASButton> spButton = m_30->FUN_140acce30<ASButton>("m_itemBreak"))
    {
        if (spButton->IsEnabled() == 1 || (unsigned short)pPc->vfunc_78() >= 0x14)
        {
            strTooltip = GetGFxManager()->Localize("$s_inventory_item_break_tooltip");
            if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x3a) == true)
                strTooltip = StringFormat(L"{0}\n{1}", strTooltip, GetGFxManager()->Localize("$s_itembreak_tooltip_skin"));
            if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x2e) == true)
                strTooltip = StringFormat(L"{0}\n{1}", strTooltip, GetGFxManager()->Localize("$s_itembreak_tooltip_socket"));
        }
        else
        {
            strTooltip = GetGFxManager()->Localize("$s_inventory_item_break_disable_tooltip");
        }
    }
    return strTooltip;
}
MS2_REPLACE_METHOD(0x14199D9C0, UIInventoryDialog, GetItemBreakTooltip, 1030, 0);

// @0x14199ddd0
CStringW UIInventoryDialog::GetExpandTooltip()
{
    CStringW strFormat = GetGFxManager()->Localize("$s_inventory_slotexpand_tooltip");
    unsigned nSlots = FUN_140a66510(m_194) + FUN_140a66750(m_194);
    int nStep = 6;
    return StringFormat(strFormat, nStep, nSlots);
}
MS2_REPLACE_METHOD(0x14199DDD0, UIInventoryDialog, GetExpandTooltip, 207, 0);

// @0x14199deb0
CStringW UIInventoryDialog::GetOpenBankTooltip(int bBank)
{
    MyPC* pPc = (MyPC*)WorldService::GetInstance()->GetLocalPlayer();
    if (pPc == 0)
        return L"";
    CStringW strTooltip(L"");
    if (MS2Ptr<ASButton> spButton = m_30->FUN_140acce30<ASButton>("m_openBank"))
    {
        if (bBank == 1)
        {
            strTooltip = GetGFxManager()->Localize("$s_inventory_open_bank_tooltip");
        }
        else
        {
            strTooltip = GetGFxManager()->Localize("$s_inventory_open_bank_disable_tooltip");
            if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x3c) == true)
                strTooltip = StringFormat(L"{0}\n{1}", strTooltip, GetGFxManager()->Localize("$s_inventory_open_bank_tooltip_pcbang"));
            if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x4a) == true)
                strTooltip = StringFormat(L"{0}\n{1}", strTooltip, GetGFxManager()->Localize("$s_inventory_open_bank_tooltip_vip"));
        }
    }
    return strTooltip;
}
MS2_REPLACE_METHOD(0x14199DEB0, UIInventoryDialog, GetOpenBankTooltip, 991, 0);

// @0x14199e2a0
void UIInventoryDialog::RequestExpandSlots()
{
    if (!((class Unk_InvPlatform*)((void*)GetClientPlatform()))->vfunc_40(g_143ab2a90.FUN_140a5d0f0()))
        reinterpret_cast<Unk_InvUIService*>(TSingleton<CUIService>::GetInstance())->FUN_141add1f0();
    else
        g_143ab2a90.SendRequestItemInventory(m_194);
}
MS2_REPLACE_METHOD(0x14199E2A0, UIInventoryDialog, RequestExpandSlots, 113, 0);

// ---- UIInviteGroupDialog ---------------------------------------------------------------------------------------------

// The real entry class (messengerdata.cpp): the rows are built with its ctors; the list keeps Unk_InvGroupEntry, the calls cast.
struct Unk_MdEntry
{
    Unk_MdEntry(class Unk_MdSrcA& src); Unk_MdEntry(class Unk_MdSrcB& src); Unk_MdEntry(class Unk_MdSrcC& src);   // 0x141483300 / 0x141483580 / 0x141483830
    unsigned GetKind();
    __int64 GetId();
    CStringW GetImage();
    CStringW GetName();
    CStringW GetInfo();
    unsigned m_nKind; __int64 m_nId; CStringW m_strImage; CStringW m_strName; CStringW m_strInfo;   // as Unk_InvGroupEntry (dtor 0x14194e470)
};

// One row of the user list (messengerdata.cpp's entry: kind, character id, image, name, level / job line), built from a
// buddy, a party member or a guild member. The copy and the destruction are implicit (dtor 0x14194e470).
struct Unk_InvGroupEntry
{
    // (built by the Unk_MdEntry ctors: buddy 0x141483300, party member 0x141483580, guild member 0x141483830)
    unsigned m_nKind;                                               // +0x00
    __int64 m_nId;                                                  // +0x08
    CStringW m_strImage;                                            // +0x10
    CStringW m_strName;                                             // +0x18
    CStringW m_strInfo;                                             // +0x20
};
MS2_CHECK_SIZE(Unk_InvGroupEntry, 0x28);


// exe 0x140c02900: the list getter 0x140bc7280.
template <> MS2Ptr<ASScrollingList> UISwfEntity::GetChild<ASScrollingList>(const CString& strName)
{
    if (m_30 == 0)
        return MS2Ptr<ASScrollingList>(0);
    return m_30->FUN_140bc7280<ASScrollingList>(strName);
}

// The group chat windows (UIGroupMessengerBrowser at +0x50 of the chat UI).
class Unk_InvGroupWindow : public UIGroupMessenger { };   // UIGroupMessenger: is a member
class Unk_InvGroupBrowser;
class Unk_InvChatUI
{
public:
    char m_pad_00[0x50];
    Unk_InvGroupBrowser* m_pBrowser;                                // +0x50
};
MS2_CHECK_OFFSET(Unk_InvChatUI, m_pBrowser, 0x50);
struct Unk_MdState* GetState();   // C3: was GetState
class Unk_InvGuildManager
{
public:
    void* m_vfptr;                                                  // TSingleton<CGuildManager>
    CGuildInfo m_info;                                              // +0x08 the own guild
};
MS2Ptr<CMsgBoxData> FUN_14151f820();                                // the message box on top

// @0x14199f740
UIInviteGroupDialog::UIInviteGroupDialog()
    : m_180(0)
{
    m_80 = 1;
    m_88 = 1;
    SetTweenEnabled(1);
    FUN_1422dc3b0(1);
}

// @0x14199f7e0
UIInviteGroupDialog::~UIInviteGroupDialog()
{
}

// @0x14199f820
CString UIInviteGroupDialog::GetTypeName()
{
    return "InviteGroupDialog";
}
MS2_REPLACE_METHOD(0x14199F820, UIInviteGroupDialog, GetTypeName, 61, 0);

// @0x14199f870
void UIInviteGroupDialog::vfunc_67()
{
    UIModalDialog::vfunc_67();
    SetGroupId(0);
}
MS2_REPLACE_METHOD(0x14199F870, UIInviteGroupDialog, vfunc_67, 36, 0);

// @0x14199f8a0
void UIInviteGroupDialog::OnLoadInit()
{
    UIObject::OnLoadInit();
    if (MS2Ptr<ASTextField> spCount = GetChild<ASTextField>("m_userCount"))
        spCount->SetTextW(BlockFormat<int>(0x48a, 0));
    RefreshUserList();
}
MS2_REPLACE_METHOD(0x14199F8A0, UIInviteGroupDialog, OnLoadInit, 237, 0);

// @0x14199f9a0
int UIInviteGroupDialog::vfunc_13()
{
    if (UIDialog::vfunc_13())
        return 1;
    if (!FUN_1419a0b20())
        return 0;
    if (((class Unk_InvKeys*)FUN_14025e7c0())->WasKeyPressed(0x1c, 0, 0))
    {
        if (MS2Ptr<ASTextInput> spInput = GetChild<ASTextInput>("m_textInput"))
            TSingleton<CGroupChatManager>::GetInstance()->Invite(m_180, spInput->GetText());
        return 1;
    }
    return 0;
}
MS2_REPLACE_METHOD(0x14199F9A0, UIInviteGroupDialog, vfunc_13, 309, 0);

// @0x14199fae0
int UIInviteGroupDialog::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UIDialog::vfunc_28(szMethod, pArgs, nArgs))
        return 1;
    if (_stricmp("OnInvite", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
            TSingleton<CGroupChatManager>::GetInstance()->Invite(m_180, data.FUN_1422b8f40());
        return 1;
    }
    else if (_stricmp("OnChangeUserCount", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
        {
            int nCount = data.PopUInt();
            FUN_14199fe70(nCount);
        }
    }
    else if (_stricmp("OnRefreshUserCount", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
        {
            int nCount = data.PopUInt();
            SetUserCount(nCount);
        }
    }
    return 0;
}
MS2_REPLACE_METHOD(0x14199FAE0, UIInviteGroupDialog, vfunc_28, 506, 0);

// @0x14199fcf0
void UIInviteGroupDialog::SetGroupId(unsigned nGroupId)
{
    m_180 = nGroupId;
}
MS2_REPLACE_METHOD(0x14199FCF0, UIInviteGroupDialog, SetGroupId, 25, 0);

// @0x14199fd10
void UIInviteGroupDialog::FUN_14199fd10(int nGroupId, const CStringW& strName, const CStringW& strText)
{
    if (vfunc_55() != 0)
        return;
    RefreshUserList();
}
MS2_REPLACE_METHOD(0x14199FD10, UIInviteGroupDialog, FUN_14199fd10, 63, 0);

// @0x14199fd60
void UIInviteGroupDialog::FUN_14199fd60(int nGroupId, const CStringW& strName, const CStringW& strOther)
{
    if (vfunc_55() != 0)
        return;
    RefreshUserList();
}
MS2_REPLACE_METHOD(0x14199FD60, UIInviteGroupDialog, FUN_14199fd60, 63, 0);

// @0x14199fdb0
void UIInviteGroupDialog::FUN_14199fdb0(int nGroupId, const CStringW& strName)
{
    if (vfunc_55() != 0)
        return;
    RefreshUserList();
}
MS2_REPLACE_METHOD(0x14199FDB0, UIInviteGroupDialog, FUN_14199fdb0, 58, 0);

// @0x14199fdf0
void UIInviteGroupDialog::FUN_14199fdf0(int nGroupId, const CStringW& strName)
{
    if (vfunc_55() != 0)
        return;
    RefreshUserList();
}
MS2_REPLACE_METHOD(0x14199FDF0, UIInviteGroupDialog, FUN_14199fdf0, 58, 0);

// @0x14199fe30
void UIInviteGroupDialog::FUN_14199fe30(int nGroupId, const CStringW& strName)
{
    if (vfunc_55() != 0)
        return;
    RefreshUserList();
}
MS2_REPLACE_METHOD(0x14199FE30, UIInviteGroupDialog, FUN_14199fe30, 58, 0);

// @0x14199fe70
void UIInviteGroupDialog::FUN_14199fe70(unsigned nCount)
{
    SetUserCount(nCount);
    if (MS2Ptr<ASButton> spButton = GetChild<ASButton>("m_inviteFromComunity"))
    {
        unsigned nTotal = nCount;
        Unk_ChatPtrChat spChat = TSingleton<CGroupChatManager>::GetInstance()->FindChat(m_180);
        if (spChat.get() != 0)
            nTotal = nTotal + spChat->GetMemberCount();
        if (nTotal > 0x14)
        {
            spButton->SetEnabled(0);
            CStringW strText = GetStringCommon(0x814);
            MS2Ptr<CMsgBoxData> spTop = FUN_14151f820();
            if ((spTop.get() ? true : false) && spTop->GetExtra() == strText)
                return;
            if (MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(0, strText, 0, strText))
                FUN_140d73c60(spBox);
        }
        else
        {
            spButton->SetEnabled(1);
        }
    }
}
MS2_REPLACE_METHOD(0x14199FE70, UIInviteGroupDialog, FUN_14199fe70, 735, 0);

// @0x1419a0160
void UIInviteGroupDialog::SetUserCount(unsigned nCount)
{
    if (MS2Ptr<ASTextField> spCount = GetChild<ASTextField>("m_userCount"))
        spCount->SetTextW(FUN_14028dee0(0x48a, nCount));
}
MS2_REPLACE_METHOD(0x1419A0160, UIInviteGroupDialog, SetUserCount, 204, 0);

// @0x1419a0240
void UIInviteGroupDialog::RefreshUserList()
{
    EntryList entries(10);
    CollectPartyMembers(entries);
    CollectGuildMembers(entries);
    AddBuddyEntries(entries);
    if (MS2Ptr<ASScrollingList> spList = GetChild<ASScrollingList>("m_userList"))
    {
        spList->FUN_1422dd1d0();
        for (POSITION pos = entries.GetHeadPosition(); pos != 0; entries.GetNext(pos))
        {
            Unk_InvGroupEntry entry = entries.GetAt(pos);
            ASObj row(2);
            row.SetIntMember(s_strOnline, ((Unk_MdEntry&)entry).GetKind());
            row.SetWStringMember(s_strIconPath, ((Unk_MdEntry&)entry).GetImage());
            row.SetWStringMember(s_strCharacterName, ((Unk_MdEntry&)entry).GetName());
            row.SetWStringMember(s_strLevelAndJobName, ((Unk_MdEntry&)entry).GetInfo());
            if (((Unk_MdEntry&)entry).GetKind() != 0)
                spList->AddItem(row);
        }
        spList->SetRowCount(spList->GetItemCount() > 8 ? 8 : spList->GetItemCount());
        spList->vfunc_24(true);
    }
    if (MS2Ptr<ASTextInput> spInput = GetChild<ASTextInput>("m_textInput"))
        spInput->SetTextA("");
    if (ASDialog* pDlg = dynamic_cast<ASDialog*>((AScript*)m_30))
        pDlg->Invoke("updateUserCount");
}
MS2_REPLACE_METHOD(0x1419A0240, UIInviteGroupDialog, RefreshUserList, 1149, 0);

// @0x1419a06d0
void UIInviteGroupDialog::CollectPartyMembers(EntryList& entries)
{
    ATL::CAtlArray<MS2Ptr<CPartyMember> >& members = TSingleton<CPartyManager>::GetInstance()->GetMembers();
    size_t nCount = members.GetCount();
    for (size_t i = 0; i < nCount; i++)
    {
        CPartyMember* pMember = members[i].get();
        if (pMember != 0)
        {
            if (IsAlreadyListedOrInGroup(pMember->user.m_8, entries) != 0)
                continue;
            entries.AddTail(reinterpret_cast<const Unk_InvGroupEntry&>(static_cast<const Unk_MdEntry&>(Unk_MdEntry(*(Unk_MdSrcB*)pMember))));
        }
    }
}
MS2_REPLACE_METHOD(0x1419A06D0, UIInviteGroupDialog, CollectPartyMembers, 243, 0);

// @0x1419a07d0
void UIInviteGroupDialog::CollectGuildMembers(EntryList& entries)
{
    ATL::CAtlArray<MS2Ptr<CGuildMember> > members;
    reinterpret_cast<Unk_InvGuildManager*>(TSingleton<CGuildManager>::GetInstance())->m_info.GetMembers(&members);
    size_t nCount = members.GetCount();
    for (size_t i = 0; i < nCount; i++)
    {
        CGuildMember* pMember = members[i].get();
        if (pMember != 0)
        {
            if (IsAlreadyListedOrInGroup(pMember->data.f08, entries) != 0)
                continue;
            entries.AddTail(reinterpret_cast<const Unk_InvGroupEntry&>(static_cast<const Unk_MdEntry&>(Unk_MdEntry(*(Unk_MdSrcC*)pMember))));
        }
    }
}
MS2_REPLACE_METHOD(0x1419A07D0, UIInviteGroupDialog, CollectGuildMembers, 268, 0);

// @0x1419a08f0
void UIInviteGroupDialog::AddBuddyEntries(EntryList& entries)
{
    ATL::CAtlArray<CBuddyManager::Ptr> buddies;
    TSingleton<CBuddyManager>::GetInstance()->GetAllBuddies(buddies);
    size_t nCount = buddies.GetCount();
    for (size_t i = 0; i < nCount; i++)
    {
        CBuddy* pBuddy = buddies[i].get();
        if (pBuddy != 0)
        {
            if (IsAlreadyListedOrInGroup(pBuddy->FUN_1401cc230(), entries) != 0)
                continue;
            entries.AddTail(reinterpret_cast<const Unk_InvGroupEntry&>(static_cast<const Unk_MdEntry&>(Unk_MdEntry(*(Unk_MdSrcA*)pBuddy))));
        }
    }
}
MS2_REPLACE_METHOD(0x1419A08F0, UIInviteGroupDialog, AddBuddyEntries, 268, 0);

// @0x1419a0a10
int UIInviteGroupDialog::IsAlreadyListedOrInGroup(__int64 nCharacterId, EntryList& entries)
{
    if (((class Unk_InvChatUI*)GetState())->m_pBrowser != 0)
    {
        Unk_InvGroupWindow* pWindow = (Unk_InvGroupWindow*)((UIGroupMessengerBrowser*)((class Unk_InvChatUI*)GetState())->m_pBrowser)->FindWindowByGroupId(m_180);
        if (pWindow != 0 && pWindow->IsGroupMember(nCharacterId))
            return 1;
    }
    for (POSITION pos = entries.GetHeadPosition(); pos != 0; entries.GetNext(pos))
    {
        Unk_InvGroupEntry entry = entries.GetAt(pos);
        if (((Unk_MdEntry&)entry).GetId() == nCharacterId)
            return 1;
    }
    return 0;
}
MS2_REPLACE_METHOD(0x1419A0A10, UIInviteGroupDialog, IsAlreadyListedOrInGroup, 254, 0);

// @0x1419a0b20
int UIInviteGroupDialog::FUN_1419a0b20()
{
    if (MS2Ptr<ASTextInput> spInput = GetChild<ASTextInput>("m_textInput"))
    {
        if (spInput->GetFocused())
            return 1;
    }
    UIMessageBox* pBox = GetMessageBoxLayer();
    if (pBox != 0 && pBox->FUN_1419f8270() == 0)
        return 0;
    if (reinterpret_cast<Unk_InvUIService*>(TSingleton<CUIService>::GetInstance())->IsTextFieldFocused() != 0)
        return 0;
    return 1;
}
MS2_REPLACE_METHOD(0x1419A0B20, UIInviteGroupDialog, FUN_1419a0b20, 234, 0);

// ---- UIItemBreakBase / UIItemBreakDialog / UIItemBreakDonationDialog -------------------------------------------------

// The slot bag registered under a movie name (FUN_1422c8e90): redraw a slot.
class Unk_IbBreakBag;
class ItemBreakSlotBag;
ItemBreakSlotBag* FUN_1414109f0(NotifyContext::BindData* pBind);               // DynamicCast to the item break bag

#ifdef MS2_GMS2
inline ItemBreakSlotBag* FUN_1414109f0(NotifyContext::BindData* p)
{
    ItemBreakSlotBag* pBag = 0;
    if (p != 0 && p->TypeCast(0x620005c, (void**)&pBag))
        return pBag;
    else
        return 0;
}
#endif  // MS2_GMS2
void FUN_1414109a0(class DragSlotBag*, int);   // C3: was FUN_1414109a0
void FUN_141410780(const CString& strName);                         // drop the item break bag of a name
void FUN_1414106d0(const CString& strName);                         // create the item break bag of a name
void CreateItemInfoSlot(const CString& strName, MS2Ptr<CItem> spItem, int a, int nFlags, int b);   // bind an item slot to a name
void DestroyItemInfoSlot(const CString& strName);                         // release an item slot name
int PlaySystemSound(const CString& strSound, const CString& strArg);  // play a UI sound
int GetItemRank(int nItemId);                                     // the default rarity of an item
CStringW GetItemDisplayName(unsigned nItemId);                           // the item name
CStringW GetStringByKey(CStringW strKey);                            // a localized string
void FUN_1412751b0(const CStringW& strText, int nType);             // a notice
class Unk_SlotBreakManager* GetItemBreakManager();   // C3: was GetItemBreakManager
class UIInventoryDialog;
template<class T> T* Unk_BreakDialog(int);   // C3: was FUN_1405344f0                        // the inventory window
class Unk_McInventoryDialog   // C3: member view for the former free stand-ins
{
public:
#ifndef MS2_GMS2
    void AddFlags(unsigned int);
#else   // MS2_GMS2
    void AddFlags(unsigned int n) { m_19c |= n; }
    char m_pad[0x198];
    unsigned int m_19c;                                         // +0x198
#endif  // !MS2_GMS2
};
   // the rarity names
class Unk_IbAnalytics;
// The UI message to the inventory ("openWindowPos", the ui id).
typedef UIMsg Unk_IbUIMsg;

#ifdef MS2_GMS2
// The child lookup of the script object: called, its body is known here as in the image.
inline __declspec(noinline) MS2Ptr<ASDropdownMenu> AScript::GetDropdownMenu(const CString& strName)
{
    Scaleform::GFx::Value v = GetMember(strName);
    if (v.IsObject())
        return MS2AsMaker<ASDropdownMenu>::Own(v, m_nMovieId);
    return 0;
}
#endif  // MS2_GMS2
// "m_bundleTypeDropdown" / "m_bundleRankDropdown": slot 24 (+0xc0) redraws.
class Unk_IbDropdown : public ASDropdownMenu
{
public:
#define INV_V(n) virtual void vfunc_##n();
    INV_V(16) INV_V(17) INV_V(18) INV_V(19) INV_V(20) INV_V(21) INV_V(22) INV_V(23)
    virtual void vfunc_24(bool bRefresh);                           // 24 (+0xc0) validateNow (bool: the exe passes dl)
};
template <> MS2Ptr<ASDropdownMenu> UISwfEntity::GetChild<ASDropdownMenu>(const CString& strName)
{
    if (m_30 == 0)
        return MS2Ptr<ASDropdownMenu>(0);
    return m_30.operator->()->GetDropdownMenu(strName);
}

// @0x1419a1280
UIItemBreakBase::UIItemBreakBase()
    : m_190(10)
{
    m_188 = 0;
    SetTweenEnabled(1);
    m_164 = 1;
}

// @0x1419a1360
UIItemBreakBase::~UIItemBreakBase()
{
}

// @0x1419a1400
int UIItemBreakBase::vfunc_46()
{
    if (UISwfEntity::vfunc_46() == 0)
        return 0;
    return 1;
}
MS2_REPLACE_METHOD(0x1419A1400, UIItemBreakBase, vfunc_46, 37, 0);

// @0x1419a1430
void UIItemBreakBase::FUN_1419a1430()
{
    FUN_141410780(GetTypeName());
    FUN_1414106d0(GetTypeName());
    if (MS2Ptr<ASMovieClip> spBag = GetChild<ASMovieClip>("m_itemBag"))
    {
        if (MS2Ptr<ASTileList> spSlots = spBag->FUN_140accef0<ASTileList>("instance"))   // the slot bag movie: the bag name and the scrolling
            spSlots->SetStringMember("bagId", GetTypeName());
    }
    vfunc_85(true, 0);
}
MS2_REPLACE_METHOD(0x1419A1430, UIItemBreakBase, FUN_1419a1430, 541, 0);

// @0x1419a1660
int UIItemBreakBase::IsItemBagVisible()
{
    if (m_30 == 0)
        return 0;
    if (MS2Ptr<ASMovieClip> spBag = m_30->FUN_1409b4560("m_itemBag"))
        return spBag->GetVisible();
    return 0;
}
MS2_REPLACE_METHOD(0x1419A1660, UIItemBreakBase, IsItemBagVisible, 214, 0);

// @0x1419a1740
void UIItemBreakBase::OnLoadInit()
{
    UIObject::OnLoadInit();
    m_188 = 0;
}
MS2_REPLACE_METHOD(0x1419A1740, UIItemBreakBase, OnLoadInit, 39, 0);

// @0x1419a1770
void UIItemBreakBase::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
    FUN_1419a1430();
    ((class Unk_ItemEventSystem*)GetItemEventDispatcher())->FUN_1419cae20(this);
    ((class CItemBreakManager*)GetItemBreakManager())->SendItemDismantleMode0(vfunc_88());
    if (UIInventoryDialog* pInventory = Unk_BreakDialog<UIInventoryDialog>(0x4e2d))
    {
        pInventory->UpdateButtonState();
        pInventory->FUN_141999e00();
    }
}
MS2_REPLACE_METHOD(0x1419A1770, UIItemBreakBase, OnLoadComplete, 172, 0);

// @0x1419a1830
void UIItemBreakBase::vfunc_26()
{
    UIDialog::vfunc_26();
    if (UIInventoryDialog* pInventory = Unk_BreakDialog<UIInventoryDialog>(0x4e2d))
    {
        pInventory->UpdateButtonState();
        pInventory->FUN_141999e00();
    }
    FUN_141410780(GetTypeName());
}
#ifndef MS2_STANDALONE
namespace {
struct Unk_IbDropControlsThunk : UIItemBreakBase
{
    void Call() { UIItemBreakBase::vfunc_26(); }
};
}
MS2_REPLACE_IMPL(0x1419A1830, ::ms2::hook::detail::MemberToVoid(&Unk_IbDropControlsThunk::Call), "UIItemBreakBase::vfunc_26()", 134, 0);
#endif

// @0x1419a18c0
void UIItemBreakBase::vfunc_67()
{
    UIDialog::vfunc_67();
    FUN_141410780(GetTypeName());
    ReleaseRewardBindings();
    ((class Unk_ItemEventSystem*)GetItemEventDispatcher())->FUN_1419caeb0(this);
    ((class CItemBreakManager*)GetItemBreakManager())->ResetBreakMode();
}
MS2_REPLACE_METHOD(0x1419A18C0, UIItemBreakBase, vfunc_67, 167, 0);

// @0x1419a1970
int UIItemBreakBase::vfunc_73()
{
    UIDialog* pLock = reinterpret_cast<UIDialog*>(Unk_LockDialog<UIItemLockDialog>(0x4f08));
    if (pLock == 0)
        return UIDialog::vfunc_73();
    if (pLock->vfunc_55() == 0)
        return 0;
    return UIDialog::vfunc_73();
}
MS2_REPLACE_METHOD(0x1419A1970, UIItemBreakBase, vfunc_73, 86, 0);

// @0x1419a19d0
void UIItemBreakBase::vfunc_45(Scaleform::GFx::Value* pRetVal, const CString& strMethod, ASData* pArgs)
{
}
MS2_REPLACE_METHOD(0x1419A19D0, UIItemBreakBase, vfunc_45, 21, 0);

// @0x1419a19f0
int UIItemBreakBase::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UIDialog::vfunc_28(szMethod, pArgs, nArgs))
        return 1;
    return 0;
}
MS2_REPLACE_METHOD(0x1419A19F0, UIItemBreakBase, vfunc_28, 67, 0);

// @0x1419a1a40
void UIItemBreakBase::vfunc_15()
{
    if (vfunc_55() != 0)
        return;
    ((class CItemBreakManager*)GetItemBreakManager())->RemoveMissingItems();
}
MS2_REPLACE_METHOD(0x1419A1A40, UIItemBreakBase, vfunc_15, 52, 0);

// @0x1419a1a80
void UIItemBreakBase::vfunc_66()
{
    UIDialog::vfunc_66();
    UIInventoryDialog* pInventory = Unk_BreakDialog<UIInventoryDialog>(0x4e2d);
    if (pInventory != 0 && pInventory->vfunc_55() != 0)
    {
        ASDialog* pDlg = dynamic_cast<ASDialog*>((AScript*)m_30);
        if (pDlg != 0)
        {
            Unk_IbUIMsg msg;
            msg.AddString("openWindowPos");
            msg.AddInt(vfunc_48());
            pInventory->OnMessage(this, &msg);
        }
    }
}
MS2_REPLACE_METHOD(0x1419A1A80, UIItemBreakBase, vfunc_66, 283, 0);

// @0x1419a1bb0
void UIItemBreakBase::vfunc_43()
{
    UIInventoryDialog* pInventory = Unk_BreakDialog<UIInventoryDialog>(0x4e2d);
    if (pInventory != 0 && pInventory->FUN_141924630())
    {
        float fX = 0.0f;
        float fY = 0.0f;
        ASDialog* pOther;
        ASDialog* pPos = pOther = dynamic_cast<ASDialog*>((AScript*)pInventory->GetScript());
        if (pOther != 0)
        {
            fX = pOther->GetX();
            fY = pOther->GetY();
        }
        if (ASDialog* pDlg = dynamic_cast<ASDialog*>((AScript*)m_30))
        {
            int nWidth = pDlg->GetWidthCeil();
            pDlg->SetPositionFloat(fX - (float)nWidth, fY);
            return;
        }
    }
    UIDialog::vfunc_43();
}
MS2_REPLACE_METHOD(0x1419A1BB0, UIItemBreakBase, vfunc_43, 361, 0);

// @0x1419a1d20
void UIItemBreakBase::OnBagSlotChanged(int nIndex)
{
    Unk_IbBreakBag* pBag = reinterpret_cast<Unk_IbBreakBag*>(FUN_1414109f0(Unk_NotifyContext::FindBinding(GetTypeName())));
    if (pBag != 0)
        FUN_1414109a0((class DragSlotBag*)(pBag), nIndex);
    vfunc_85(false, nIndex);
}
MS2_REPLACE_METHOD(0x1419A1D20, UIItemBreakBase, OnBagSlotChanged, 145, 0);

// @0x1419a1dc0
CString UIItemBreakBase::BindRewardItem(int nItemId, int nRarity, int nCount)
{
    CItem* pItem = new CItem();
    if (pItem->FUN_140523c40(nItemId, nRarity, 0))
    {
        pItem->SetCountClamped(nCount);
        CString strName;
        strName.Format("%s_%d", (const char*)GetTypeName(), nItemId);
        CreateItemInfoSlot(strName, MS2Ptr<CItem>(pItem), 0, 0x401, 0);
        m_190.AddTail(strName);
        return strName;
    }
    return "";
}
MS2_REPLACE_METHOD(0x1419A1DC0, UIItemBreakBase, BindRewardItem, 475, 0);

// @0x1419a1fb0
void UIItemBreakBase::ReleaseRewardBindings()
{
    for (POSITION pos = m_190.GetHeadPosition(); pos != 0; m_190.GetNext(pos))
    {
        CString strName = m_190.GetAt(pos);
        DestroyItemInfoSlot(strName);
    }
    m_190.RemoveAll();
}
MS2_REPLACE_METHOD(0x1419A1FB0, UIItemBreakBase, ReleaseRewardBindings, 163, 0);

// @0x1419a2060
void UIItemBreakBase::StartBreak()
{
    if (m_30 != 0)
    {
        m_30->Invoke("startBreak");
        m_188 = 1;
    }
    PlaySystemSound(s_strExtractProgress, "");
}
MS2_REPLACE_METHOD(0x1419A2060, UIItemBreakBase, StartBreak, 155, 0);

// @0x1419a2110
void UIItemBreakBase::EndBreak()
{
    if (m_30 != 0)
    {
        m_30->Invoke("endBreak");
        m_188 = 0;
    }
    PlaySystemSound(s_strExtractEnd, "");
}
MS2_REPLACE_METHOD(0x1419A2110, UIItemBreakBase, EndBreak, 155, 0);

// @0x1419a21c0
UIItemBreakDialog::UIItemBreakDialog()
    : m_1c8(10)
{
    m_1c0 = 1;
    m_1f8 = 0;
    m_1fc = 1;
    m_200.clear();
}

// @0x1419a22a0
UIItemBreakDialog::~UIItemBreakDialog()
{
}

// @0x1419a2330
CString UIItemBreakDialog::GetTypeName()
{
    return "ItemBreakDialog";
}
MS2_REPLACE_METHOD(0x1419A2330, UIItemBreakDialog, GetTypeName, 61, 0);

// @0x1419a2380
void UIItemBreakDialog::OnLoadInit()
{
    UIItemBreakBase::OnLoadInit();
    ((class CBigDataLogSystem*)(class Unk_IbAnalytics*)(reinterpret_cast<Unk_IbAnalytics*>(TSingleton<CBigDataLogSystem>::GetInstance())))->SendLog("dialog_open", "item_break");
}
MS2_REPLACE_METHOD(0x1419A2380, UIItemBreakDialog, OnLoadInit, 118, 0);

// @0x1419a2400
void UIItemBreakDialog::OnLoadComplete()
{
    UIItemBreakBase::OnLoadComplete();
    m_200.clear();
    if (MS2Ptr<ASDropdownMenu> spType = GetChild<ASDropdownMenu>("m_bundleTypeDropdown"))
    {
        unsigned nIndex = 0;
        ASObj equip(2);
        equip.SetIntMember /*GMS2 equip.PutInt*/("type", INV_TAB_EQUIP);
        equip.SetWStringMember("label", GetGFxManager()->Localize("$s_inventory_tab_equip"));
        spType->AddItemRow(equip);
        m_200.insert(std::make_pair(INV_TAB_EQUIP, nIndex));
        nIndex++;
        if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x3a))
        {
            ASObj skin(2);
            skin.SetIntMember /*GMS2 skin.PutInt*/("type", INV_TAB_SKIN);
            skin.SetWStringMember("label", GetGFxManager()->Localize("$s_inventory_tab_skin"));
            spType->AddItemRow(skin);
            m_200.insert(std::make_pair(INV_TAB_SKIN, nIndex));
            nIndex++;
        }
        if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x2e))
        {
            ASObj gem(2);
            gem.SetIntMember /*GMS2 gem.PutInt*/("type", INV_TAB_GEM);
            gem.SetWStringMember("label", GetGFxManager()->Localize("$s_inventory_tab_gem"));
            spType->AddItemRow(gem);
            m_200.insert(std::make_pair(INV_TAB_GEM, nIndex));
            nIndex++;
        }
#ifndef MS2_GMS2
        ASObj pet(2);
        pet.SetIntMember("type", INV_TAB_PET);
        pet.SetWStringMember("label", GetGFxManager()->Localize("$s_inventory_tab_pet"));
        spType->AddItemRow(pet);
        m_200.insert(std::make_pair(INV_TAB_PET, nIndex));
        nIndex++;
#endif  // !MS2_GMS2
        unsigned nRows = spType->GetItemCount();
        spType->SetMenuRowCount(nRows > 1 ? nRows : 1);
        int nSelect = 0;
        std::map<int, int>::iterator it = m_200.find(m_1f8);
        if (it != m_200.end())
            nSelect = it->second;
        spType->SetSelectedIndex(nSelect);
        reinterpret_cast<Unk_IbDropdown*>(spType.operator->())->vfunc_24(1);
    }
    if (MS2Ptr<ASDropdownMenu> spRank = GetChild<ASDropdownMenu>("m_bundleRankDropdown"))
    {
        CStringW strOrBelow = GetStringByKey(CStringW(L"s_itembreak_rank_or_below"));
        for (int nRank = 1; nRank < 7 /*GMS2 5*/; nRank++)
        {
            ASObj rank(2);
            int nRankId = nRank;
            rank.SetIntMember /*GMS2 rank.PutInt*/("rank", nRank);
            rank.SetWStringMember /*GMS2 rank.PutWString*/("label", StringFormat(L"{0} {1}", TSingleton<CStringTable>::GetInstance()->GetRankName(nRankId), strOrBelow));
            spRank->AddItemRow(rank);
        }
        unsigned nRows = spRank->GetItemCount();
        spRank->SetMenuRowCount(nRows > 1 ? nRows : 1);
        spRank->SetSelectedIndex(m_1fc - 1);
        reinterpret_cast<Unk_IbDropdown*>(spRank.operator->())->vfunc_24(1);
    }
}
MS2_REPLACE_METHOD(0x1419A2400, UIItemBreakDialog, OnLoadComplete, 2266, 0);

// @0x1419a2ce0
void UIItemBreakDialog::vfunc_67()
{
    UIItemBreakBase::vfunc_67();
    ReleasePreviewBindings();
    ((class CBigDataLogSystem*)(class Unk_IbAnalytics*)(reinterpret_cast<Unk_IbAnalytics*>(TSingleton<CBigDataLogSystem>::GetInstance())))->SendLog("dialog_close", "item_break");
}
MS2_REPLACE_METHOD(0x1419A2CE0, UIItemBreakDialog, vfunc_67, 128, 0);

// @0x1419a2d70
int UIItemBreakDialog::vfunc_73()
{
    UIDialog* pDonation = reinterpret_cast<UIDialog*>(Unk_BreakDialog /*GMS2 Unk_FindBreakDialog*/<UIItemBreakDonationDialog>(0x4e8e));
    if (pDonation != 0)
        return pDonation->FUN_141924630() == 0;
    return UIItemBreakBase::vfunc_73();
}
MS2_REPLACE_METHOD(0x1419A2D70, UIItemBreakDialog, vfunc_73, 85, 0);

// @0x1419a2dd0
int UIItemBreakDialog::vfunc_86()
{
#ifndef MS2_GMS2
    if (FUN_1405352d0() != 0)
#else   // MS2_GMS2
    if (m_188 != 0)
#endif  // !MS2_GMS2
        return 0;
    else
        return IsItemBagVisible();
}
MS2_REPLACE_METHOD(0x1419A2DD0, UIItemBreakDialog, vfunc_86, 42, 0);

// @0x1419a2e10
int UIItemBreakDialog::vfunc_88()
{
    return m_1c0;
}
MS2_REPLACE_METHOD(0x1419A2E10, UIItemBreakDialog, vfunc_88, 17, 0);

// @0x1419a2e30
void UIItemBreakDialog::vfunc_85(bool bReset, int nIndex)
{
    if (MS2Ptr<ASButton> spBreak = GetChild<ASButton>("m_break"))
        spBreak->SetEnabled(((class CItemBreakManager*)GetItemBreakManager())->HasBreakItems());
    if (MS2Ptr<ASMovieClip> spBag = GetChild<ASMovieClip>("m_itemBag"))
    {
        if (MS2Ptr<ASTileList> spSlots = spBag->FUN_140accef0<ASTileList>("instance"))
        {
            if (bReset)
            {
                int nCount = (int)((class CItemBreakManager*)GetItemBreakManager())->GetLastItemIndex();
                int nLastRow = nCount / 5;
                int nTop = (std::max)(nLastRow - 2, 0);
                spSlots->SetScrollPosition(nTop);
            }
            else
            {
                int nLastRow = (int)((class CItemBreakManager*)GetItemBreakManager())->GetLastItemIndex() / 5;
                int nRow = nIndex / 5;
                nRow = (std::min)((std::max)(0, nRow), nLastRow);
                int nTop = spSlots->GetScrollPosition();
                if (nRow < nTop || nTop + 2 < nRow)
                    spSlots->SetScrollPosition(nRow);
            }
        }
    }
}
MS2_REPLACE_METHOD(0x1419A2E30, UIItemBreakDialog, vfunc_85, 729, 0);

// @0x1419a3110
int UIItemBreakDialog::vfunc_46()
{
    if (!UIItemBreakBase::vfunc_46())
        return 0;
    if (MS2Ptr<ASTextField> spDesc = m_30->FUN_1409b4620("m_desc"))
    {
        CStringW strDesc = spDesc->GetTextW();
        if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x3a) == true)
            strDesc = StringFormat(L"{0}, {1}", strDesc, GetGFxManager()->Localize("$s_itembreak_desc_skin"));
        if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x2e) == true)
            strDesc = StringFormat(L"{0}, {1}", strDesc, GetGFxManager()->Localize("$s_itembreak_desc_socket"));
        spDesc->SetTextW(strDesc);
    }
    if (MS2Ptr<ASButton> spInfo = m_30->FUN_140acce30<ASButton>("m_info"))
    {
        CStringW strTooltip = GetGFxManager()->Localize("$s_itembreak_tooltip_desc");
        if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x3a) == true)
            strTooltip = StringFormat(L"{0}\n{1}", strTooltip, GetGFxManager()->Localize("$s_itembreak_tooltip_skin"));
        if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x2e) == true)
            strTooltip = StringFormat(L"{0}\n{1}", strTooltip, GetGFxManager()->Localize("$s_itembreak_tooltip_socket"));
        spInfo->SetTooltipText(strTooltip);
    }
    return 1;
}
MS2_REPLACE_METHOD(0x1419A3110, UIItemBreakDialog, vfunc_46, 1422, 0);

// @0x1419a36b0
void UIItemBreakDialog::vfunc_84(CInPacket* pPacket)
{
    if (m_30 == 0)
        return;
    ReleaseRewardBindings();
    ASDataProvider rows(2);
    ASObj data(2);
    size_t nCount = (unsigned)pPacket->ReadInt32();
    for (size_t i = 0; i < nCount; i++)
    {
        int nItemId = pPacket->ReadInt32();
        int nAmount = pPacket->ReadInt32();
        if (nAmount == 0)
            continue;
        ASObj row(2);
        {
            CStringW strText = FUN_14028dfa0<CStringW, unsigned>(CStringW(L"s_itembreak_preview_static"), GetItemDisplayName(nItemId), reinterpret_cast<const unsigned&>(nAmount));
            CString strBinding = BindRewardItem(nItemId, GetItemRank /*GMS2 ((Unk_GmsItemRankTable*)gms2_g_143aab4f8)->GetRankOrOne*/(nItemId), nAmount);
            row.SetStringMember("slotBinding", CString(strBinding));
            row.SetBoolMember("toggle", false);
            row.SetWStringMember("text", CStringW(strText));
        }
        rows.PushValue(Scaleform::GFx::Value(row.GetValue()));
    }
    data.FUN_1409adbe0("dp", Scaleform::GFx::Value(rows.GetValue()));
    m_30->Invoke /*GMS2 InvokeHere*/("setResult", data);
    EndBreak();
}
MS2_REPLACE_METHOD(0x1419A36B0, UIItemBreakDialog, vfunc_84, 957, 0);

// @0x1419a3a80
int UIItemBreakDialog::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UIItemBreakBase::vfunc_28(szMethod, pArgs, nArgs))
        return 1;
    if (_stricmp(szMethod, "onClickBreak") == 0)
    {
        if (((class CItemBreakManager*)GetItemBreakManager())->HasBreakItems() != 0)
        {
            int nRarity = ((class CItemBreakManager*)GetItemBreakManager())->GetMaxItemRarity();
            if (nRarity == 6 || nRarity == 5)
            {
                CStringW strText = nRarity == 6 ? GetStringCommonByKey(L"s_itembreak_artifact_item")
                                                : GetStringCommonByKey(L"s_itembreak_legendary_item");
                CStringW strCheck = nRarity == 6 ? GetStringCommonByKey(L"s_itembreak_artifact_item_checkbox")
                                                 : GetStringCommonByKey(L"s_itembreak_legendary_item_checkbox");
#ifndef MS2_GMS2
                MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(0x19, strText, 0, CStringW(L""));
                if (spBox.get() != 0)
#else   // MS2_GMS2
                if (MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(0x18, strText, 0, CStringW(L"")))
#endif  // !MS2_GMS2
                {
                    spBox->SetButtonPreset(1);
                    spBox->SetCheckboxMust(1);
                    spBox->FUN_141a024a0(0);
                    spBox->SetCheckbox0(strCheck, 0);
                    spBox->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(this, &UIItemBreakDialog::vfunc_87));
                    FUN_140d73c60(spBox);
                }
            }
            else if (nRarity == 4)
            {
                MS2Ptr<CMsgBoxData> spBox = FUN_140d73e40(1, 0x8f9, 0, CStringW(L""));
                if (spBox.get() != 0)
                {
                    spBox->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(this, &UIItemBreakDialog::vfunc_87));
                    FUN_140d73c60(spBox);
                }
            }
            else
            {
                StartBreak();
            }
        }
        else
        {
            FUN_1412751b0(BlockFormat(0xe6), 0x14);
        }
        return 1;
    }
    else if (_stricmp(szMethod, "onSendBreak") == 0)
        return ((class CItemBreakManager*)GetItemBreakManager())->SendItemDismantleMode3();
    else if (_stricmp(szMethod, "onResetBreak") == 0)
    {
        if (UIInventoryDialog* pInventory = Unk_BreakDialog<UIInventoryDialog>(0x4e2d))
            ((class Unk_McInventoryDialog*)(class UIInventoryDialog*)(pInventory))->AddFlags(7);
        return 1;
    }
    else if (_stricmp(szMethod, "OnBundleType") == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
        {
            int nValue = data.PopInt();
            m_1f8 = nValue;
        }
        return 1;
    }
    else if (_stricmp(szMethod, "OnBundleRank") == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
        {
            int nValue = data.PopInt();
            m_1fc = nValue;
        }
        return 1;
    }
    else if (_stricmp(szMethod, "OnBundleRegister") == 0)
    {
        ((class CItemBreakManager*)GetItemBreakManager())->SendItemDismantleMode6(m_1f8, m_1fc);
        return 1;
    }
    return 0;
}
MS2_REPLACE_METHOD(0x1419A3A80, UIItemBreakDialog, vfunc_28, 2436, 0);

// @0x1419a4420
bool UIItemBreakDialog::vfunc_87(int nResult, const CMsgBoxData& box)
{
    if (nResult != 0)
        return true;
    StartBreak();
    return true;
}
MS2_REPLACE_METHOD(0x1419A4420, UIItemBreakDialog, vfunc_87, 46, 0);

// @0x1419a4460
void UIItemBreakDialog::ResetBreak()
{
    if (!m_30)
        return;
    m_188 = 0;
    m_30->Invoke("resetBreak");
}
MS2_REPLACE_METHOD(0x1419A4460, UIItemBreakDialog, ResetBreak, 102, 0);

// @0x1419a44d0
void UIItemBreakDialog::FUN_1419a44d0(CInPacket* pPacket)
{
    if (!m_30)
        return;
    ReleasePreviewBindings();
    std::map<unsigned, ItemBreakCommon::BreakPreview> previews;
    int nCount = pPacket->ReadInt32();
    for (int i = 0; i < nCount; i++)
    {
        ItemBreakCommon::BreakPreview preview;
        unsigned nItemId = pPacket->ReadInt32();
        preview.FUN_140530920(*reinterpret_cast<Unk_BreakPacket*>(pPacket));
        previews[nItemId] = preview;
    }
    ASDataProvider rows(2);
    ASObj data(2);
    for (std::map<unsigned, ItemBreakCommon::BreakPreview>::iterator it = previews.begin(); it != previews.end(); ++it)
    {
        int nItemId = it->first;
        if (it->second.FUN_1405309d0() == 0)
            continue;
        CStringW strText;
        if (it->second.FUN_140530990() == 0)
            strText = FUN_14028dfa0<CStringW, unsigned>(CStringW(L"s_itembreak_preview_static"), GetItemDisplayName(nItemId), reinterpret_cast<const unsigned&>(it->second.low));
        else
            strText = FUN_14028dfa0<CStringW, unsigned, unsigned>(CStringW(L"s_itembreak_preview_random"), GetItemDisplayName(nItemId), reinterpret_cast<const unsigned&>(it->second.low), reinterpret_cast<const unsigned&>(it->second.high));
        ASObj row(2);
        {
            CString strBinding = BindPreviewItem(nItemId);
            row.SetStringMember /*GMS2 row.PutString*/("slotBinding", CString(strBinding));
            row.SetBoolMember /*GMS2 row.PutBool*/("toggle", false);
            row.SetWStringMember /*GMS2 row.PutWString*/("text", CStringW(strText));
        }
        rows.PushValue(Scaleform::GFx::Value(row.GetValue()));
    }
    data.FUN_1409adbe0 /*GMS2 data.PutValue*/("dp", Scaleform::GFx::Value(rows.GetValue()));
    m_30->Invoke /*GMS2 InvokeHere*/("setPreview", data);
}
MS2_REPLACE_METHOD(0x1419A44D0, UIItemBreakDialog, FUN_1419a44d0, 1478, 0);

// @0x1419a4aa0
CString UIItemBreakDialog::BindPreviewItem(int nItemId)
{
    CItem* pItem = new CItem();
#ifndef MS2_GMS2
    if (pItem->FUN_140523c40(nItemId, GetItemRank(nItemId), 0))
#else   // MS2_GMS2
    if (pItem->FUN_140523c40(nItemId, ((Unk_GmsItemRankTable*)gms2_g_143aab4f8)->GetRankOrOne(nItemId), 0))
#endif  // !MS2_GMS2
    {
        CString strName;
        strName.Format("%s_preview_%d", (const char*)GetTypeName(), nItemId);
        CreateItemInfoSlot(strName, MS2Ptr<CItem>(pItem), 0, 0x401, 0);
        m_1c8.AddTail(strName);
        return strName;
    }
    return "";
}
MS2_REPLACE_METHOD(0x1419A4AA0, UIItemBreakDialog, BindPreviewItem, 460, 0);

// @0x1419a4c80
void UIItemBreakDialog::ReleasePreviewBindings()
{
    for (POSITION pos = m_1c8.GetHeadPosition(); pos != 0; m_1c8.GetNext(pos))
    {
        CString strName = m_1c8.GetAt(pos);
        DestroyItemInfoSlot(strName);
    }
    m_1c8.RemoveAll();
}
MS2_REPLACE_METHOD(0x1419A4C80, UIItemBreakDialog, ReleasePreviewBindings, 163, 0);

// @0x1419a4d30
UIItemBreakDonationDialog::UIItemBreakDonationDialog()
{
    m_1c0 = 2;
}

// @0x1419a4db0
UIItemBreakDonationDialog::~UIItemBreakDonationDialog()
{
}

// @0x1419a4e20
CString UIItemBreakDonationDialog::GetTypeName()
{
    return "ItemBreakDonationDialog";
}
MS2_REPLACE_METHOD(0x1419A4E20, UIItemBreakDonationDialog, GetTypeName, 61, 0);

// @0x1419a4e70
void UIItemBreakDonationDialog::OnLoadInit()
{
    UIItemBreakBase::OnLoadInit();
    ((class CBigDataLogSystem*)(class Unk_IbAnalytics*)(reinterpret_cast<Unk_IbAnalytics*>(TSingleton<CBigDataLogSystem>::GetInstance())))->SendLog("dialog_open", "item_break");
}
MS2_REPLACE_METHOD(0x1419A4E70, UIItemBreakDonationDialog, OnLoadInit, 118, 0);

// @0x1419a4ef0
void UIItemBreakDonationDialog::vfunc_67()
{
    UIItemBreakBase::vfunc_67();
    ((class CBigDataLogSystem*)(class Unk_IbAnalytics*)(reinterpret_cast<Unk_IbAnalytics*>(TSingleton<CBigDataLogSystem>::GetInstance())))->SendLog("dialog_close", "item_break");
}
MS2_REPLACE_METHOD(0x1419A4EF0, UIItemBreakDonationDialog, vfunc_67, 118, 0);

// @0x1419a4f70
int UIItemBreakDonationDialog::vfunc_73()
{
    UIDialog* pBreak = reinterpret_cast<UIDialog*>(Unk_BreakDialog /*GMS2 Unk_FindBreakDialog*/<UIItemBreakDialog>(0x4e8d));
    if (pBreak != 0)
        return pBreak->FUN_141924630() == 0;
    return UIItemBreakBase::vfunc_73();
}
MS2_REPLACE_METHOD(0x1419A4F70, UIItemBreakDonationDialog, vfunc_73, 85, 0);

// @0x1419a4fd0
int UIItemBreakDonationDialog::vfunc_86()
{
#ifndef MS2_GMS2
    if (static_cast<UIItemBreakDialog*>(static_cast<UIItemBreakBase*>(this))->FUN_1405352d0() != 0)   // the exe shares UIItemBreakDialog's helper
#else   // MS2_GMS2
    if (m_188 != 0)
#endif  // !MS2_GMS2
        return 0;
    else
        return IsItemBagVisible();
}
MS2_REPLACE_METHOD(0x1419A4FD0, UIItemBreakDonationDialog, vfunc_86, 42, 0);

// @0x1419a5010
int UIItemBreakDonationDialog::vfunc_88()
{
    return m_1c0;
}
MS2_REPLACE_METHOD(0x1419A5010, UIItemBreakDonationDialog, vfunc_88, 17, 0);

// @0x1419a5030
void UIItemBreakDonationDialog::vfunc_85(bool bReset, int nIndex)
{
}
MS2_REPLACE_METHOD(0x1419A5030, UIItemBreakDonationDialog, vfunc_85, 15, 0);

// @0x1419a5050
int UIItemBreakDonationDialog::vfunc_46()
{
    if (MS2Ptr<ASButton> spInfo = m_30->FUN_140acce30<ASButton>("m_info"))
        spInfo->SetTooltipText(GetGFxManager()->Localize("$s_itembreak_donation_tooltip_desc"));
    return 1;
}
MS2_REPLACE_METHOD(0x1419A5050, UIItemBreakDonationDialog, vfunc_46, 256, 0);

// @0x1419a5160
void UIItemBreakDonationDialog::vfunc_84(CInPacket* pPacket)
{
    if (m_30 == 0)
        return;
    ReleaseRewardBindings();
    EndBreak();
}
MS2_REPLACE_METHOD(0x1419A5160, UIItemBreakDonationDialog, vfunc_84, 67, 0);

// @0x1419a51b0
int UIItemBreakDonationDialog::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UIItemBreakBase::vfunc_28(szMethod, pArgs, nArgs))
        return 1;
    if (_stricmp(szMethod, "onClickBreak") == 0)
    {
        if (((class CItemBreakManager*)GetItemBreakManager())->HasBreakItems() != 0)
        {
            int nRarity = ((class CItemBreakManager*)GetItemBreakManager())->GetMaxItemRarity();
            if (nRarity == 6 || nRarity == 5)
            {
                CStringW strText = nRarity == 6 ? GetStringCommonByKey(L"s_itembreak_donation_artifact_item")
                                                : GetStringCommonByKey(L"s_itembreak_donation_legendary_item");
                CStringW strCheck = nRarity == 6 ? GetStringCommonByKey(L"s_itembreak_donation_artifact_item_checkbox")
                                                 : GetStringCommonByKey(L"s_itembreak_donation_legendary_item_checkbox");
#ifndef MS2_GMS2
                MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(0x19, strText, 0, CStringW(L""));
                if (spBox.get() != 0)
#else   // MS2_GMS2
                if (MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(0x18, strText, 0, CStringW(L"")))
#endif  // !MS2_GMS2
                {
                    spBox->SetButtonPreset(1);
                    spBox->SetCheckboxMust(1);
                    spBox->FUN_141a024a0(0);
                    spBox->SetCheckbox0(strCheck, 0);
                    spBox->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(this, &UIItemBreakDonationDialog::vfunc_87));
                    FUN_140d73c60(spBox);
                }
            }
            else if (nRarity == 4)
            {
                MS2Ptr<CMsgBoxData> spBox = FUN_140d73e40(1, 0x8fa, 0, CStringW(L""));
                if (spBox.get() != 0)
                {
                    spBox->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(this, &UIItemBreakDonationDialog::vfunc_87));
                    FUN_140d73c60(spBox);
                }
            }
            else
            {
                StartBreak();
            }
        }
        else
        {
            FUN_1412751b0(BlockFormat(0xe6), 0x14);
        }
        return 1;
    }
    else if (_stricmp(szMethod, "onSendBreak") == 0)
        return ((class CItemBreakManager*)GetItemBreakManager())->SendItemDismantleMode3();
    return 0;
}
MS2_REPLACE_METHOD(0x1419A51B0, UIItemBreakDonationDialog, vfunc_28, 1989, 0);

// @0x1419a5980
bool UIItemBreakDonationDialog::vfunc_87(int nResult, const CMsgBoxData& box)
{
    if (nResult != 0)
        return true;
    StartBreak();
    return true;
}
MS2_REPLACE_METHOD(0x1419A5980, UIItemBreakDonationDialog, vfunc_87, 46, 0);
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142cbeaf0-0x142cbecc0 .text$yd
