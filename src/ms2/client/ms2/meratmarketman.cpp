// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). The merat market manager CMeratMarketMan (products, UGC
// sellers and bookmarks, the basket, pending purchases) and its purchase requests (CMeratMarketBuy, CMeratMarketBasket).
// See placeholder/cmeratmarketman.h and cmeratmarketbuy.h. Function names are the exe's addresses; meanings in comments.
// MS2-UNIT: client\ms2\meratmarketman.cpp
// MS2-RANGE: 0x1400d3440-0x1400d3940 .text$di
// MS2-RANGE: 0x140d53ad0-0x140d6d8c0 .text$mn
// MS2-RANGE: 0x142ca5250-0x142ca54a0 .text$yd
// MS2-GUESS-LOOKALIKES
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??$?0PEAVCMeratMarketMan@@P80@EAAXPEAVNotifyObject@@@Z$0A@@?$pair@PEAVCMeratMarketMan@@P81@EAAXPEAVNotifyObject@@@Z@std@@QEAA@AEBQEAVCMeratMarketMan@@AEBQ82@EAAXPEAVNotifyObject@@@Z@Z 0x140d617e0 ; prop
// MS2-PIN: ??$?0VCMeratMarketMan@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@QEAA@AEBQEAVCMeratMarketMan@@AEBQ81@EAAXPEAVNotifyObject@@@Z@Z 0x140d61820 ; prop
// MS2-PIN: ??$?0PEAVCMeratMarketMan@@P80@EAA_NHAEBVCMsgBoxData@@@Z$0A@@?$pair@PEAVCMeratMarketMan@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@QEAA@AEBQEAVCMeratMarketMan@@AEBQ82@EAA_NHAEBVCMsgBoxData@@@Z@Z 0x140d618b0 ; prop
// MS2-PIN: ??$?0VCMeratMarketMan@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@QEAA@AEBQEAVCMeratMarketMan@@AEBQ81@EAA_NHAEBVCMsgBoxData@@@Z@Z 0x140d618f0 ; prop
// MS2-PIN: ??$?0V?$tuple@AEBU?$pair@IH@std@@@std@@V?$tuple@$$V@1@$0A@$$Z$S@?$pair@$$CBU?$pair@IH@std@@V?$TPtrValue@V?$list@V?$MS2Ptr@VCMeratMarketProduct@@@@V?$allocator@V?$MS2Ptr@VCMeratMarketProduct@@@@@std@@@std@@@@@std@@QEAA@AEAV?$tuple@AEBU?$pair@IH@std@@@1@AEAV?$tuple@$$V@1@U?$integer_sequence@_K$0A@@1@U?$integer_sequence@_K$S@1@@Z 0x140d619d0 ; unique
// MS2-PIN: ??$?8PEAVCMeratMarketMan@@P80@EAAXPEAVNotifyObject@@@Z@std@@YA_NAEBU?$pair@PEAVCMeratMarketMan@@P81@EAAXPEAVNotifyObject@@@Z@0@0@Z 0x140d61a50 ; prop
// MS2-PIN: ??$?8PEAVCMeratMarketMan@@P80@EAA_NHAEBVCMsgBoxData@@@Z@std@@YA_NAEBU?$pair@PEAVCMeratMarketMan@@P81@EAA_NHAEBVCMsgBoxData@@@Z@0@0@Z 0x140d61aa0 ; prop
// MS2-PIN: ??$Unk_MmGetDialog@VUIMeratMarketRegisterDialog@@@@YAPEAVUIMeratMarketRegisterDialog@@H@Z 0x140d61d50 ; unique
// MS2-PIN: ??$_Buynode@AEBUpiecewise_construct_t@std@@V?$tuple@AEBU?$pair@IH@std@@@2@V?$tuple@$$V@2@@?$_Tree_comp_alloc@V?$_Tmap_traits@U?$pair@IH@std@@V?$TPtrValue@V?$list@V?$MS2Ptr@VCMeratMarketProduct@@@@V?$allocator@V?$MS2Ptr@VCMeratMarketProduct@@@@@std@@@std@@@@U?$less@U?$pair@IH@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@IH@std@@V?$TPtrValue@V?$list@V?$MS2Ptr@VCMeratMarketProduct@@@@V?$allocator@V?$MS2Ptr@VCMeratMarketProduct@@@@@std@@@std@@@@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@IH@std@@V?$TPtrValue@V?$list@V?$MS2Ptr@VCMeratMarketProduct@@@@V?$allocator@V?$MS2Ptr@VCMeratMarketProduct@@@@@std@@@std@@@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU?$pair@IH@std@@@1@$$QEAV?$tuple@$$V@1@@Z 0x140d61f90 ; unique
// MS2-PIN: ??$_Insert_hint@AEAU?$pair@$$CBU?$pair@IH@std@@V?$TPtrValue@V?$list@V?$MS2Ptr@VCMeratMarketProduct@@@@V?$allocator@V?$MS2Ptr@VCMeratMarketProduct@@@@@std@@@std@@@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@IH@std@@V?$TPtrValue@V?$list@V?$MS2Ptr@VCMeratMarketProduct@@@@V?$allocator@V?$MS2Ptr@VCMeratMarketProduct@@@@@std@@@std@@@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U?$pair@IH@std@@V?$TPtrValue@V?$list@V?$MS2Ptr@VCMeratMarketProduct@@@@V?$allocator@V?$MS2Ptr@VCMeratMarketProduct@@@@@std@@@std@@@@U?$less@U?$pair@IH@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@IH@std@@V?$TPtrValue@V?$list@V?$MS2Ptr@VCMeratMarketProduct@@@@V?$allocator@V?$MS2Ptr@VCMeratMarketProduct@@@@@std@@@std@@@@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@IH@std@@V?$TPtrValue@V?$list@V?$MS2Ptr@VCMeratMarketProduct@@@@V?$allocator@V?$MS2Ptr@VCMeratMarketProduct@@@@@std@@@std@@@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@IH@std@@V?$TPtrValue@V?$list@V?$MS2Ptr@VCMeratMarketProduct@@@@V?$allocator@V?$MS2Ptr@VCMeratMarketProduct@@@@@std@@@std@@@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBU?$pair@IH@std@@V?$TPtrValue@V?$list@V?$MS2Ptr@VCMeratMarketProduct@@@@V?$allocator@V?$MS2Ptr@VCMeratMarketProduct@@@@@std@@@std@@@@@1@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@IH@std@@V?$TPtrValue@V?$list@V?$MS2Ptr@VCMeratMarketProduct@@@@V?$allocator@V?$MS2Ptr@VCMeratMarketProduct@@@@@std@@@std@@@@@std@@PEAX@1@@Z 0x140d625d0 ; unique
// MS2-PIN: ??$_Insert_nohint@AEAU?$pair@$$CBU?$pair@IH@std@@V?$TPtrValue@V?$list@V?$MS2Ptr@VCMeratMarketProduct@@@@V?$allocator@V?$MS2Ptr@VCMeratMarketProduct@@@@@std@@@std@@@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@IH@std@@V?$TPtrValue@V?$list@V?$MS2Ptr@VCMeratMarketProduct@@@@V?$allocator@V?$MS2Ptr@VCMeratMarketProduct@@@@@std@@@std@@@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U?$pair@IH@std@@V?$TPtrValue@V?$list@V?$MS2Ptr@VCMeratMarketProduct@@@@V?$allocator@V?$MS2Ptr@VCMeratMarketProduct@@@@@std@@@std@@@@U?$less@U?$pair@IH@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@IH@std@@V?$TPtrValue@V?$list@V?$MS2Ptr@VCMeratMarketProduct@@@@V?$allocator@V?$MS2Ptr@VCMeratMarketProduct@@@@@std@@@std@@@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@IH@std@@V?$TPtrValue@V?$list@V?$MS2Ptr@VCMeratMarketProduct@@@@V?$allocator@V?$MS2Ptr@VCMeratMarketProduct@@@@@std@@@std@@@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU?$pair@IH@std@@V?$TPtrValue@V?$list@V?$MS2Ptr@VCMeratMarketProduct@@@@V?$allocator@V?$MS2Ptr@VCMeratMarketProduct@@@@@std@@@std@@@@@1@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@IH@std@@V?$TPtrValue@V?$list@V?$MS2Ptr@VCMeratMarketProduct@@@@V?$allocator@V?$MS2Ptr@VCMeratMarketProduct@@@@@std@@@std@@@@@std@@PEAX@1@@Z 0x140d63210 ; unique
// MS2-PIN: ??$_Try_emplace@AEBU?$pair@IH@std@@$$V@?$map@U?$pair@IH@std@@V?$TPtrValue@V?$list@V?$MS2Ptr@VCMeratMarketProduct@@@@V?$allocator@V?$MS2Ptr@VCMeratMarketProduct@@@@@std@@@std@@@@U?$less@U?$pair@IH@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@IH@std@@V?$TPtrValue@V?$list@V?$MS2Ptr@VCMeratMarketProduct@@@@V?$allocator@V?$MS2Ptr@VCMeratMarketProduct@@@@@std@@@std@@@@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@IH@std@@V?$TPtrValue@V?$list@V?$MS2Ptr@VCMeratMarketProduct@@@@V?$allocator@V?$MS2Ptr@VCMeratMarketProduct@@@@@std@@@std@@@@@std@@@std@@@std@@@std@@_N@1@AEBU?$pair@IH@1@@Z 0x140d636d0 ; unique
// MS2-PIN: ??$construct@U?$pair@$$CBU?$pair@IH@std@@V?$TPtrValue@V?$list@V?$MS2Ptr@VCMeratMarketProduct@@@@V?$allocator@V?$MS2Ptr@VCMeratMarketProduct@@@@@std@@@std@@@@@std@@AEBUpiecewise_construct_t@2@V?$tuple@AEBU?$pair@IH@std@@@2@V?$tuple@$$V@2@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBU?$pair@IH@std@@V?$TPtrValue@V?$list@V?$MS2Ptr@VCMeratMarketProduct@@@@V?$allocator@V?$MS2Ptr@VCMeratMarketProduct@@@@@std@@@std@@@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU?$pair@IH@std@@V?$TPtrValue@V?$list@V?$MS2Ptr@VCMeratMarketProduct@@@@V?$allocator@V?$MS2Ptr@VCMeratMarketProduct@@@@@std@@@std@@@@@std@@PEAX@std@@@1@QEAU?$pair@$$CBU?$pair@IH@std@@V?$TPtrValue@V?$list@V?$MS2Ptr@VCMeratMarketProduct@@@@V?$allocator@V?$MS2Ptr@VCMeratMarketProduct@@@@@std@@@std@@@@@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU?$pair@IH@std@@@1@$$QEAV?$tuple@$$V@1@@Z 0x140d63920 ; unique
// MS2-PIN: ??$emplace_hint@AEBUpiecewise_construct_t@std@@V?$tuple@AEBU?$pair@IH@std@@@2@V?$tuple@$$V@2@@?$_Tree@V?$_Tmap_traits@U?$pair@IH@std@@V?$TPtrValue@V?$list@V?$MS2Ptr@VCMeratMarketProduct@@@@V?$allocator@V?$MS2Ptr@VCMeratMarketProduct@@@@@std@@@std@@@@U?$less@U?$pair@IH@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@IH@std@@V?$TPtrValue@V?$list@V?$MS2Ptr@VCMeratMarketProduct@@@@V?$allocator@V?$MS2Ptr@VCMeratMarketProduct@@@@@std@@@std@@@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@IH@std@@V?$TPtrValue@V?$list@V?$MS2Ptr@VCMeratMarketProduct@@@@V?$allocator@V?$MS2Ptr@VCMeratMarketProduct@@@@@std@@@std@@@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@IH@std@@V?$TPtrValue@V?$list@V?$MS2Ptr@VCMeratMarketProduct@@@@V?$allocator@V?$MS2Ptr@VCMeratMarketProduct@@@@@std@@@std@@@@@std@@@std@@@std@@@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU?$pair@IH@std@@@1@$$QEAV?$tuple@$$V@1@@Z 0x140d63a80 ; unique
// MS2-PIN: ??$forward@AEBQ8CMeratMarketMan@@EAAXPEAVNotifyObject@@@Z@std@@YAAEBQ8CMeratMarketMan@@EAAXPEAVNotifyObject@@@ZAEBQ81@EAAX0@Z@Z 0x140d63cb0 ; prop
// MS2-PIN: ??$forward@AEBQ8CMeratMarketMan@@EAA_NHAEBVCMsgBoxData@@@Z@std@@YAAEBQ8CMeratMarketMan@@EAA_NHAEBVCMsgBoxData@@@ZAEBQ81@EAA_NH0@Z@Z 0x140d63cc0 ; prop
// MS2-PIN: ??$forward@AEBQEAVCMeratMarketMan@@@std@@YAAEBQEAVCMeratMarketMan@@AEBQEAV1@@Z 0x140d63cd0 ; prop
// MS2-PIN: ??$make_pair@AEBQEAVCMeratMarketMan@@AEBQ81@EAAXPEAVNotifyObject@@@Z@std@@YA?AU?$pair@PEAVCMeratMarketMan@@P81@EAAXPEAVNotifyObject@@@Z@0@AEBQEAVCMeratMarketMan@@AEBQ82@EAAXPEAVNotifyObject@@@Z@Z 0x140d63d00 ; prop
// MS2-PIN: ??$make_pair@AEBQEAVCMeratMarketMan@@AEBQ81@EAA_NHAEBVCMsgBoxData@@@Z@std@@YA?AU?$pair@PEAVCMeratMarketMan@@P81@EAA_NHAEBVCMsgBoxData@@@Z@0@AEBQEAVCMeratMarketMan@@AEBQ82@EAA_NHAEBVCMsgBoxData@@@Z@Z 0x140d63d50 ; prop
// MS2-PIN: ??0?$MS2Ptr@UBuyPacket@CMeratMarketPacket@@@@QEAA@XZ 0x140d64120 ; unique
// MS2-PIN: ??0?$TPtrValue@V?$CAtlArray@V?$MS2Ptr@VCMeratMarketProduct@@@@V?$CElementTraits@V?$MS2Ptr@VCMeratMarketProduct@@@@@ATL@@@ATL@@@@QEAA@AEBUUnk_SocketNew@@@Z 0x140d64180 ; prop
// MS2-PIN: ??0?$TPtrValue@V?$list@V?$MS2Ptr@VCMeratMarketProduct@@@@V?$allocator@V?$MS2Ptr@VCMeratMarketProduct@@@@@std@@@std@@@@QEAA@AEBUUnk_SocketNew@@@Z 0x140d64210 ; prop
// MS2-PIN: ??0?$MS2Ptr@VASMeratMarketBuyBillData@@@@QEAA@XZ 0x140d64280 ; unique
// MS2-PIN: ??4?$TPtrValue@V?$list@V?$MS2Ptr@VCMeratMarketProduct@@@@V?$allocator@V?$MS2Ptr@VCMeratMarketProduct@@@@@std@@@std@@@@QEAAAEAV0@AEBV0@@Z 0x140d65370 ; prop
// MS2-PIN: ??8?$MS2Ptr@UBuyPacket@CMeratMarketPacket@@@@QEBA_NPEAUBuyPacket@CMeratMarketPacket@@@Z 0x140d654a0 ; unique
// MS2-PIN: ??8?$MS2Ptr@VCUgcBookMark@@@@QEBA_NPEAVCUgcBookMark@@@Z 0x140d65660 ; unique
// MS2-PIN: ??8?$MS2Ptr@VCUgcCharBookMark@@@@QEBA_NPEAVCUgcCharBookMark@@@Z 0x140d656a0 ; unique
// MS2-PIN: ??8?$MS2Ptr@VCUgcMarketSeller@@@@QEBA_NPEAVCUgcMarketSeller@@@Z 0x140d656e0 ; unique
// MS2-PIN: ??A?$map@U?$pair@IH@std@@V?$TPtrValue@V?$list@V?$MS2Ptr@VCMeratMarketProduct@@@@V?$allocator@V?$MS2Ptr@VCMeratMarketProduct@@@@@std@@@std@@@@U?$less@U?$pair@IH@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@IH@std@@V?$TPtrValue@V?$list@V?$MS2Ptr@VCMeratMarketProduct@@@@V?$allocator@V?$MS2Ptr@VCMeratMarketProduct@@@@@std@@@std@@@@@std@@@2@@std@@QEAAAEAV?$TPtrValue@V?$list@V?$MS2Ptr@VCMeratMarketProduct@@@@V?$allocator@V?$MS2Ptr@VCMeratMarketProduct@@@@@std@@@std@@@@AEBU?$pair@IH@1@@Z 0x140d65860 ; unique
// MS2-PIN: ?get@?$MS2Ptr@VASMeratMarketBuyBillData@@@@QEBAPEAVASMeratMarketBuyBillData@@XZ 0x140d658d0 ; unique
// MS2-PIN: ?get@?$MS2Ptr@VCUgcCharBookMark@@@@QEBAPEAVCUgcCharBookMark@@XZ 0x140d65910 ; unique
// MS2-PIN: ?get@?$MS2Ptr@VCUgcMarketSeller@@@@QEBAPEAVCUgcMarketSeller@@XZ 0x140d65920 ; unique
// MS2-PIN: ??C?$TPtrValue@V?$CAtlArray@V?$MS2Ptr@VCMeratMarketProduct@@@@V?$CElementTraits@V?$MS2Ptr@VCMeratMarketProduct@@@@@ATL@@@ATL@@@@QEBAPEAV?$CAtlArray@V?$MS2Ptr@VCMeratMarketProduct@@@@V?$CElementTraits@V?$MS2Ptr@VCMeratMarketProduct@@@@@ATL@@@ATL@@XZ 0x140d659e0 ; unique
// MS2-PIN: ??D?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$MS2Ptr@VCMeratMarketProduct@@@@@std@@@std@@@std@@QEBAAEBV?$MS2Ptr@VCMeratMarketProduct@@@@XZ 0x140d65a90 ; unique
// MS2-PIN: ??D?$_List_iterator@V?$_List_val@U?$_List_simple_types@V?$MS2Ptr@VCMeratMarketProduct@@@@@std@@@std@@@std@@QEBAAEAV?$MS2Ptr@VCMeratMarketProduct@@@@XZ 0x140d65ab0 ; prop
// MS2-PIN: ??E?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$MS2Ptr@VCMeratMarketProduct@@@@@std@@@std@@@std@@QEAAAEAV01@XZ 0x140d65b10 ; unique
// MS2-PIN: ??F?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@IH@std@@V?$TPtrValue@V?$list@V?$MS2Ptr@VCMeratMarketProduct@@@@V?$allocator@V?$MS2Ptr@VCMeratMarketProduct@@@@@std@@@std@@@@@std@@@std@@@std@@@std@@QEAAAEAV01@XZ 0x140d65c70 ; prop
// MS2-PIN: ??F?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@IH@std@@V?$TPtrValue@V?$list@V?$MS2Ptr@VCMeratMarketProduct@@@@V?$allocator@V?$MS2Ptr@VCMeratMarketProduct@@@@@std@@@std@@@@@std@@@std@@@std@@@std@@QEAAAEAV01@XZ 0x140d65c90 ; prop
// MS2-PIN: ?GetNext@?$CRBTree@UUnk_MeratProductKey@@V?$MS2Ptr@VCMeratMarketProduct@@@@V?$CElementTraits@UUnk_MeratProductKey@@@ATL@@V?$CElementTraits@V?$MS2Ptr@VCMeratMarketProduct@@@@@4@@ATL@@QEAAPEAVCPair@12@AEAPEAU__POSITION@@@Z 0x140d66c30 ; prop
// MS2-PIN: ?GetNext@?$CRBTree@_KV?$MS2Ptr@VCUgcMarketSeller@@@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$MS2Ptr@VCUgcMarketSeller@@@@@3@@ATL@@QEAAPEAVCPair@12@AEAPEAU__POSITION@@@Z 0x140d66c70 ; prop
// MS2-PIN: ?GetValueAt@?$CRBTree@UUnk_MeratProductKey@@V?$MS2Ptr@VCMeratMarketProduct@@@@V?$CElementTraits@UUnk_MeratProductKey@@@ATL@@V?$CElementTraits@V?$MS2Ptr@VCMeratMarketProduct@@@@@4@@ATL@@QEAAAEAV?$MS2Ptr@VCMeratMarketProduct@@@@PEAU__POSITION@@@Z 0x140d66e80 ; unique
// MS2-PIN: ?IsEmpty@?$CAtlArray@V?$MS2Ptr@VCPendingBuyBase@@@@V?$CElementTraits@V?$MS2Ptr@VCPendingBuyBase@@@@@ATL@@@ATL@@QEBA_NXZ 0x140d675d0 ; unique
// MS2-PIN: ?IsEmpty@?$CRBTree@_KV?$MS2Ptr@VCUgcMarketSeller@@@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$MS2Ptr@VCUgcMarketSeller@@@@@3@@ATL@@QEBA_NXZ 0x140d67600 ; unique
// MS2-PIN: ?Maximum@?$CRBTree@_KV?$MS2Ptr@VCUgcCharBookMark@@@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$MS2Ptr@VCUgcCharBookMark@@@@@3@@ATL@@IEBAPEAVCNode@12@PEAV312@@Z 0x140d67a90 ; unique
// MS2-PIN: ?AddRef@?$TPtrValue@V?$list@V?$MS2Ptr@VCMeratMarketProduct@@@@V?$allocator@V?$MS2Ptr@VCMeratMarketProduct@@@@@std@@@std@@@@AEBAXXZ 0x140d6b0f0 ; prop
// MS2-PIN: ?AddRefImpl@?$TPtrValue@V?$CAtlArray@V?$MS2Ptr@VCMeratMarketProduct@@@@V?$CElementTraits@V?$MS2Ptr@VCMeratMarketProduct@@@@@ATL@@@ATL@@@@AEBAXPEAX@Z 0x140d6b380 ; prop
// MS2-PIN: ?AddRefImpl@?$TPtrValue@V?$list@V?$MS2Ptr@VCMeratMarketProduct@@@@V?$allocator@V?$MS2Ptr@VCMeratMarketProduct@@@@@std@@@std@@@@AEBAXPEAX@Z 0x140d6b3b0 ; prop
// MS2-PIN: ?AddRefImpl@?$MS2Ptr@VCUgcCharBookMark@@@@AEBAXPEAX@Z 0x140d6b470 ; unique
// MS2-PIN: ?_Compare@?$_Tree@V?$_Tmap_traits@U?$pair@IH@std@@V?$TPtrValue@V?$list@V?$MS2Ptr@VCMeratMarketProduct@@@@V?$allocator@V?$MS2Ptr@VCMeratMarketProduct@@@@@std@@@std@@@@U?$less@U?$pair@IH@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@IH@std@@V?$TPtrValue@V?$list@V?$MS2Ptr@VCMeratMarketProduct@@@@V?$allocator@V?$MS2Ptr@VCMeratMarketProduct@@@@@std@@@std@@@@@std@@@2@$0A@@std@@@std@@IEBA_NAEBU?$pair@IH@2@0@Z 0x140d6b810 ; unique
// MS2-PIN: ?_Get_first@?$_Compressed_pair@V?$allocator@U?$_List_node@V?$MS2Ptr@VCMeratMarketProduct@@@@PEAX@std@@@std@@V?$_List_val@U?$_List_simple_types@V?$MS2Ptr@VCMeratMarketProduct@@@@@std@@@2@$00@std@@QEAAAEAV?$allocator@U?$_List_node@V?$MS2Ptr@VCMeratMarketProduct@@@@PEAX@std@@@2@XZ 0x140d6c0c0 ; unique
// MS2-PIN: ?vfunc_1@?$DelegateImpl@U?$pair@PEAVCMeratMarketMan@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x140d6cf30 ; unique
// MS2-PIN: ?vfunc_1@?$DelegateImpl@U?$pair@PEAVCMeratMarketMan@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x140d6cf90 ; unique
// MS2-PIN: ?find@?$_Tree@V?$_Tmap_traits@U?$pair@IH@std@@V?$TPtrValue@V?$list@V?$MS2Ptr@VCMeratMarketProduct@@@@V?$allocator@V?$MS2Ptr@VCMeratMarketProduct@@@@@std@@@std@@@@U?$less@U?$pair@IH@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@IH@std@@V?$TPtrValue@V?$list@V?$MS2Ptr@VCMeratMarketProduct@@@@V?$allocator@V?$MS2Ptr@VCMeratMarketProduct@@@@@std@@@std@@@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@IH@std@@V?$TPtrValue@V?$list@V?$MS2Ptr@VCMeratMarketProduct@@@@V?$allocator@V?$MS2Ptr@VCMeratMarketProduct@@@@@std@@@std@@@@@std@@@std@@@std@@@2@AEBU?$pair@IH@2@@Z 0x140d6d390 ; unique
// MS2-PIN: ?Invoke@?$DelegateImpl@U?$pair@PEAVCMeratMarketMan@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEAA_NHAEBVCMsgBoxData@@@Z 0x140d6d4a0 ; unique
// MS2-PIN: ??$Call@VCMeratMarketMan@@P81@EAA_NHAEBVCMsgBoxData@@@Z@?$DelegateImpl@U?$pair@PEAVCMeratMarketMan@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@CA_NAEAU?$pair@PEAVCMeratMarketMan@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@HAEBVCMsgBoxData@@@Z 0x140d6d510 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVCMeratMarketMan@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x140d6d540 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVCMeratMarketMan@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x140d6d5a0 ; unique
// MS2-PINS-END tplpin
// MS2-PIN: ??_7?$TPtredDummy@V?$list@V?$MS2Ptr@VCMeratMarketProduct@@@@V?$allocator@V?$MS2Ptr@VCMeratMarketProduct@@@@@std@@@std@@@@6B@ 0x142e2f7f8
// MS2-PIN: ??_7?$TPtredDummy@V?$CAtlArray@V?$MS2Ptr@VCMeratMarketProduct@@@@V?$CElementTraits@V?$MS2Ptr@VCMeratMarketProduct@@@@@ATL@@@ATL@@@@6B@ 0x142e2f808
// MS2-PIN: ??$Unk_MmGetDialog@VUIAdPushDialog@@@@YAPEAVUIAdPushDialog@@H@Z 0x140d61c00
// MS2-PIN: ??0?$TPtrValue@V?$CAtlArray@V?$MS2Ptr@VCMeratMarketProduct@@@@V?$CElementTraits@V?$MS2Ptr@VCMeratMarketProduct@@@@@ATL@@@ATL@@@@QEAA@AEBV0@@Z 0x140d64140
// MS2-PIN: ??$Unk_MmGetDialog@VUIRandomCoupon@@@@YAPEAVUIRandomCoupon@@H@Z 0x140d61df0
// MS2-PIN: ??$Unk_MmGetDialogOf@VUIBlueprintMarketDialog@@@@YAPEAVUIBlueprintMarketDialog@@XZ 0x140d61ca0
#define MS2_TPTRVALUE_ASSIGN_VIA_TEMP
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\meratmarketman.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include <sstream>
#include "ms2/placeholder/cmeratmarketman.h"
#include "ms2/commonfiles/meratmarketbasketinfo.h"
#include "ms2/commonfiles/ugcdef.h"
#include "cmeratmarketbuy.h"
#include "ms2/commonfiles/timeutil.h"
#include "ms2/placeholder/cinpacket.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/cmeratmarketpacket.h"
#include "ms2/placeholder/cmypckeyinputcontroller.h"
#include "ms2/placeholder/mstime.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/unk_1402a9d70.h"
#include "ms2/placeholder/notifyobject.h"
#include "ms2/ms2format.h"
#include "ms2/placeholder/formatstringid.h"
#include "uimessageboxdata.h"
#include "networkservice.h"
#include "pcbase.h"
#include "ms2/commonfiles/achievedata.h"
#include "ms2/unnamed/unit_140e3efd0.h"
#include "uimeratmarketregisterdialog.h"
#include "uirandomcoupon.h"
#include "ms2/placeholder/asmeratmarketbuybilldata.h"
#include "ms2/placeholder/citem.h"
#include "ms2/client/ms2/uimessagebox.h"
#include "ms2/client/ms2/fielddatacli.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/client/ms2/inventory.h"
#include "ms2/placeholder/notifysystem.h"
#include "ms2/client/ms2/uishopdialog.h"
#include "ms2/client/ms2/uiservice.h"
#include "ms2/client/ms2/uimeratmarketdialog.h"
#include "ms2/client/ms2/uigamemenudialog.h"
#include "ms2/placeholder/wcformat.h"  // C3: FUN_14028dfa0 wrappers
#include "ms2/placeholder/clientconstants.h"  // C3: Common::Constants::Value<int>::Get
class CUserMail { public: static __int64 GetGFxSceneService(); };  // C3: member view (0x1408e57f0, the scene-service global)

// ---- header statics (the shared list of the merat market units) ----
#ifndef MS2_HOOK_DLL
static CString s_shopSort[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static CString s_skill = "skill";
static CString s_stun = "stun";
static Unk_1402a9d70 s_unk1402a9d70(17, 0.75f, 0.25f, 2.25f, 10);
static UICommon::CMyPCKeyInputController s_keyController;
static CString s_jobCode = "jobCode";
static CString s_sortValue = "sortValue";
static CString s_tabIndex = "tabIndex";

#ifdef MS2_GMS2
#include "ms2/placeholder/marketslotstatics_gms2.h"   // the eight slot names behind them
#endif  // MS2_GMS2
#endif
static CString s_designUpload = "design_Upload";
static CString s_cashBuy = "cash_Buy";
static CString s_marketCalculate = "Market_Caculate";
static CString s_ugcEndSale = "PC_ugc_endsale";
static CString s_warningBag = "system_notice_error_warningBag";
#ifndef MS2_HOOK_DLL
// The second header block (the purchase half of the unit includes the market headers again).
static CString s_shopSort2[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static UICommon::CMyPCKeyInputController s_keyController2;
static CString s_shopSort3[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static CString s_skill2 = "skill";
#endif

// ---- unit-local declarations (names describe uses, not original class names) ----

class UIMeratMarketDialog* FUN_140bd2c00();   // C3: was FUN_140bd2c00
class UIMeratMarketDialog* FindMeratMarketDialog(int);   // C3: was FindMeratMarketDialog

// A scoped lock of a critical section with a mode (0x1401b4ec0 / 0x1401b5120).
#include "ms2/placeholder/clockcriticalsection.h"   // Unk_CriticalSectionLock (was a local lock view)
//
//
//
//
//
//
//

// A UGC product uid as the packet writes it (ctor 0x140d64c50 zeroes it).
struct Unk_MmUid
{
    Unk_MmUid() : m_n(0) {}
    __int64 m_n;
};
void FUN_1401fe790(unsigned char*, class COutputStream&);   // C3: was FUN_1401fe790

bool FUN_1418ffe80(unsigned int, unsigned int);   // C3: was FUN_1418ffe80
void ClearFlags(unsigned int*, unsigned int);   // C3: was FUN_1418ffef0

// An open dialog of a UI class id, of the given class (NULL when closed or of another class).
template <class T> T* Unk_MmGetDialog(int nId)
{
    if (TSingleton<CUIService>::GetInstance() != 0) {
        MS2Ptr<UIObject> spObject = TSingleton<CUIService>::GetInstance()->FindObject((eUIClassID)nId);
        if (spObject.get() != 0)
            return dynamic_cast<T*>(static_cast<UIObject*>(spObject));
    }
    return 0;
}

class UIGameMenuDialog* FindGameMenuDialog(int);   // C3: was FindGameMenuDialog

// The shop dialog (UI type 0x4e3b) as FUN_140534780 returns it; only the call of this unit.

// Player inventory (global at 0x143ab2a90): item lookup by uid (the same declaration as unit_1406125d0.h).
extern Unk_Inventory g_143ab2a90;

// The item event hub (uiitemenchantdialog.h's UIItemEventDispatcher, GetItemEventDispatcher); the slots up to the one called.
class Unk_MmItemEvents
{
public:
    virtual ~Unk_MmItemEvents();
    virtual void vfunc_1(void* pItem);
    virtual void vfunc_2(void* pItem, bool b);
    virtual void vfunc_3(void* pItem, int n);                   // an item changed
};
class Unk_InventoryListener* GetItemEventDispatcher();   // C3: was GetItemEventDispatcher

// The blueprint market dialog (RTTI .?AVUIBlueprintMarketDialog@@, UI type 0x4f7f); only the calls of this unit.
class UIBlueprintMarketDialog : public UIObject
{
public:
    static int GetUIClassId() { return 0x4f7f; }               // the UI type id
    void ShowSearchResult(int nPage, int nFirst, int nLast, int nTotal, bool bMore); // a page of blueprints
    void OnProductChanged(MS2Ptr<CMeratMarketProduct> spProduct);  // a blueprint changed
    void ClearSearchInput();                                    // a search was refused
};

// An open dialog of a class, by the class's own UI type id.
template <class T> T* Unk_MmGetDialogOf()
{
    CUIService* pRoot = TSingleton<CUIService>::GetInstance();
    if (pRoot == 0)
        return 0;
    MS2Ptr<UIObject> spObject = pRoot->FindObject((eUIClassID)T::GetUIClassId());
    if (!spObject)
        return 0;
    return dynamic_cast<T*>(spObject.get());
}

bool IsShopTab(int nSort);                                  // a valid market sort kind
void FUN_1418ffec0(unsigned int* pFlags, unsigned int nBit);                      // set a flag bit
__int64 GetServerTime();                                        // the server time
extern int DAT_143ab0248;                                       // the service region

// The game constants singleton (FUN_1401d3200); only the slots read here.
struct Unk_MmConstSlot { char m_pad[8]; };
class Unk_MmConfig
{
public:
    char m_pad_0[0x47c8 /*GMS2 0x4e00 + 0x80*/];
    Unk_MmConstSlot m_sellerLimit;                              // +0x47c8 the merat amount of a UGC seller
    char m_pad_47d0[0x6aa8 /*GMS2 0x70b0*/ - 0x47c8 /*GMS2 0x4e00 - 0x80*/ - sizeof(Unk_MmConstSlot)];
    Unk_MmConstSlot m_pcBangLevel;                              // +0x6aa8 the PC bang level needed
};
// C3: was FUN_1401d3200 (= TSingleton<Client::Constants>::GetInstance, GetClientConstants())


// The notify centre (FUN_140939a10).
class Unk_SingletonObj* FUN_140939a10();   // C3: was FUN_140939a10

// The world service (FUN_1403ed2d0).
class WorldService   // C3: member view for the former free stand-ins
{
public:
    void* GetLocalPlayer();   // C3: the real member (0x141bd0cc0, the local player)
    MS2Ptr<CFieldDataCli> GetFieldData();                      // the current field
    static class WorldService* GetInstance();
};

CStringW FUN_1409404f0(__int64 nValue);                         // a number with digit groups
int PlaySystemSound(const CString& strSound, const CString& strArg);    // play a system sound
bool IsLevelAllowed(unsigned short nLevel, CDBPremiumProduct* pProduct, bool bShowError);  // the level fits the product

CStringW GetStringCommon(int nKey);                               // a common string by id
CStringW GetStringCommonByKey(const CStringW& str);                    // a string by key
CStringW BlockFormat(int nKey);                                 // a system string by id
template <typename A, typename B> CStringW FUN_14028dee0(int nId, const A& a, const B& b);
CStringW FUN_1418fec00(int nType, __int64 nValue, bool);         // money text by pay type
MS2Ptr<CMsgBoxData> CreateMessageBox(int nType, CStringW text, void* pUnk, CStringW tag);
void FUN_140d73c60(MS2Ptr<CMsgBoxData> box);
void ShowSystemNotice(const CStringW& text, int nA, int nB);       // system notice
void FUN_141275260(int nStringId, int nA, int nB);
void FUN_141275460(int nStringId, int nA, int nB, const fmt::ArgList& args);   // system notice with arguments
// The market error code of an error reply (an enum in the exe: fmt formats it as a custom argument).
enum Unk_MmErrorCode : int { Unk_MmErrorCodeNone = 0 };
// fmt's ostream formatting of a custom argument with the MS2 enum shortcut in front (as itembreakmanager.cpp): the
// stream branch is dead code for enums.
// @0x140d63b20
template <> inline void fmt::format_arg(BasicFormatter<wchar_t>& f, const wchar_t*& format_str, const Unk_MmErrorCode& value)
{
    internal::Arg arg;
    internal::Value& arg_value = arg;
    if (std::is_enum<Unk_MmErrorCode>::value)
    {
        arg.int_value = value;
        arg.type = internal::Arg::INT;
    }
    else
    {
        std::basic_ostringstream<wchar_t> os;
        os << value;
        std::basic_string<wchar_t> str = os.str();
        arg_value = internal::MakeValue<BasicFormatter<wchar_t> >(str);
        arg.type = internal::Arg::STRING;
    }
    format_str = f.format(format_str, arg);
}

// A system notice with one argument (the exe instance for the error code is 0x140d61af0).
template <class T> void FUN_140d61af0(int nStringId, int nA, int nB, const T& x)
{
    const fmt::internal::ArgArray<1>::Type values = {fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(x)};
    FUN_141275460(nStringId, nA, nB, fmt::ArgList(fmt::internal::make_type(x), values));
}
void FUN_140d73bc0(int nStringId, int nType, void* pListener, CStringW strTag);  // pop a system message
void ShowMessageBox(CStringW strText, int nType, void* pListener, CStringW strTag); // pop a message
UIMessageBox* GetMessageBoxLayer();                                  // the open message box
class GFxSceneService   // C3: member view for the former free stand-ins
{
public:
    int GetSceneId();
};
template <class T> T* Unk_BreakDialog(int nUIType);              // the shop dialog (refreshes it)
int FUN_1406a50b0(Unk_MeratProductMap& map);                    // meratmarketbasketinfo.cpp: the product count
// UIMeratMarketCommon (uimeratmarketcommon.cpp): purchase checks.
bool IsJobAllowed(CDBPremiumProduct* pProduct, bool bShowError);
bool FUN_140ebfdd0(CDBPremiumProduct* pProduct, bool bShowError);
bool FUN_140ebfe30(CDBPremiumProduct* pProduct, bool bShowError);
bool FUN_140ebfb90(class CDBPremiumProduct*, bool);   // C3: was FUN_140ebfb90
CStringW GetLevelLimitText(CDBPremiumProduct* pProduct, const CStringW& strKey);
CStringW GetStarPointText(CMeratMarketPremiumProduct* pProduct);            // the option text of a product (empty: none)
CStringW FUN_140ebd520(CMeratMarketPremiumProduct* pProduct, int nOption);  // the text of a chosen option
int FUN_14069c3e0(int nCurrency);                               // the pay type of a currency

// ---- CMeratMarketMan ----

// @0x140d53ad0
CMeratMarketMan::CMeratMarketMan()
    : m_products(10), m_bookMarks(10), m_sellers(10), m_nSellerState(0), m_nd0(0), m_nd8(0), m_ne0(0), m_ne8(0),
      m_nf0(0), m_bf8(false), m_120(10), m_170(10), m_n1a0(0), m_n1a8(0), m_n1b0(0), m_n1b8(0), m_n1bc(0), m_n1c0(0),
      m_n1c4(7), m_b1f0(false), m_1f8(10), m_nFlags(0), m_n2a0(0), m_n2a4(0), m_n2a8(0), m_str2d0(L""), m_b2d8(false)
{
}

// @0x140d53da0
CMeratMarketMan::~CMeratMarketMan()
{
    m_products.RemoveAll();
    m_bookMarks.RemoveAll();
    m_sellers.RemoveAll();
    m_100.RemoveAll();
    m_120.RemoveAll();
    m_basket.RemoveAll();
    ClearLists();
    ClearAdProducts();
    m_pending.RemoveAll();
}

// The market packet (0x6c) of the server: dispatch on the sub-opcode.
// @0x140d53fb0
void CMeratMarketMan::OnMeretMarket(CInPacket& packet)
{
    int nOp = packet.ReadUInt8();
    if (nOp == 0x65)
        OnMainPageProducts(packet);
    else if (nOp == 0x67)
        OnAdProducts(packet);
    else if (nOp == 0x66)
        OnUgcProductsPacket(packet);
    else if (nOp == 0x0b)
        OnMySaleProducts(packet);
    else if (nOp == 0x0c)
        OnSellerList(packet);
    else if (nOp == 0x0d)
        OnProductRegistered(packet);
    else if (nOp == 0x0e)
        OnProductRemoved(packet);
    else if (nOp == 0x12)
        OnProductUpdated(packet);
    else if (nOp == 0x13)
        FUN_140d5d3e0(packet);
    else if (nOp == 0x14)
        OnSellerSettled(packet);
    else if (nOp == 0x15)
        OnProductSaleStateChanged(packet);
    else if (nOp == 0x16)
        OnBookMarkList(packet);
    else if (nOp == 0x17)
        OnBookMarkAdded(packet);
    else if (nOp == 0x18)
        OnBookMarkRemoved(packet);
    else if (nOp == 0x19)
        OnBookMarkUpdated(packet);
    else if (nOp == 0x1a)
        OnSaleNoticeTimes(packet);
    else if (nOp == 0x1b)
        OnSearchResultPage(packet);
    else if (nOp == 0x1e)
        OnBuySucceeded(packet);
    else if (nOp == 0x1f)
        OnBuyFailed(packet);
    else if (nOp == 0x22)
        OnItemUpdatePacket(packet);
    else if (nOp == 0x20)
        FUN_140d5f5b0(packet);
    else if (nOp == 0x21)
        FUN_140d5f5e0(packet);
    else if (nOp == 0x00)
        OnErrorReply(packet);
    else if (nOp == 0x6b)
        OnSettleSettings(packet);
    else if (nOp == 0x1c)
        OnBlueprintPage(packet);
#ifndef MS2_GMS2
    else if (nOp == 0x6e)
        OnHomeRefreshPacket(packet);
    else if (nOp == 0x72)
        OnRandomCouponPick(packet);
#endif  // !MS2_GMS2
}

// Ask for the shop list of a sort kind (sub-opcode 0x65).
// @0x140d542c0
void CMeratMarketMan::SendMeretMarketMode101(int nTab, int nSort)
{
    if (nTab == 5 || !IsShopTab(nSort))
        return;
    COutPacket packet(static_cast<int>(SendOp::MeretMarket), 0);
    packet.WriteUInt8(0x65);
    packet.WriteUInt8((unsigned char)nTab);
    packet.WriteUInt8((unsigned char)nSort);
    FUN_140710590(packet);
}

// @0x140d54360
void CMeratMarketMan::SendMeretMarketMode102()
{
    COutPacket packet(static_cast<int>(SendOp::MeretMarket), 0);
    packet.WriteUInt8(0x66);
    FUN_140710590(packet);
}

// Ask for the ad list and drop the cached one.
// @0x140d543c0
void CMeratMarketMan::SendMeretMarketMode103(int nFlag)
{
    COutPacket packet(static_cast<int>(SendOp::MeretMarket), 0);
    packet.WriteUInt8(0x67);
    FUN_140710590(packet);
    ClearAdProducts();
    FUN_1418ffec0(reinterpret_cast<unsigned int*>(&m_nFlags), nFlag);
}

// @0x140d54440
void CMeratMarketMan::SendMeretMarketMode107()
{
    COutPacket packet(static_cast<int>(SendOp::MeretMarket), 0);
    packet.WriteUInt8(0x6b);
    FUN_140710590(packet);
}

// @0x140d544a0
void CMeratMarketMan::SendMeretMarketMode11()
{
    COutPacket packet(static_cast<int>(SendOp::MeretMarket), 0);
    packet.WriteUInt8(0x0b);
    FUN_140710590(packet);
}

// @0x140d54500
void CMeratMarketMan::SendMeretMarketMode12()
{
    COutPacket packet(static_cast<int>(SendOp::MeretMarket), 0);
    packet.WriteUInt8(0x0c);
    FUN_140710590(packet);
}

// Register a UGC design for sale (sub-opcode 0x0d).
// @0x140d54560
void CMeratMarketMan::SendMeretMarketMode13(MS2Ptr<CMeratMarketPacket::UgcAddProduct> spRequest)
{
    if (spRequest == 0)
        return;
    COutPacket packet(static_cast<int>(SendOp::MeretMarket), 0);
    packet.WriteUInt8(0x0d);
    spRequest->vfunc_1(packet);
    FUN_140710590(packet);
}

// Stop selling a UGC product (sub-opcode 0x0e).
// @0x140d54610
void CMeratMarketMan::SendMeretMarketMode14(Unk_MeratProductKey key)
{
    MS2Ptr<CMeratMarketProduct> spProduct = FindProduct(key);
    if (spProduct == 0)
        return;
    COutPacket packet(static_cast<int>(SendOp::MeretMarket), 0);
    packet.WriteUInt8(0x0e);
    key.Write(packet);
    packet.WriteInt64(spProduct->m_ugc.m_n20);
    FUN_140710590(packet);
}

// Delete a UGC product (sub-opcode 0x0f).
// @0x140d54700
void CMeratMarketMan::SendMeretMarketMode15(Unk_MeratProductKey key)
{
    MS2Ptr<CMeratMarketProduct> spProduct = FindProduct(key);
    if (spProduct == 0)
        return;
    COutPacket packet(static_cast<int>(SendOp::MeretMarket), 0);
    packet.WriteUInt8(0x0f);
    key.Write(packet);
    packet.WriteInt64(spProduct->m_ugc.m_n20);
    FUN_140710590(packet);
}

// Put a UGC product on sale again (sub-opcode 0x12).
// @0x140d547f0
void CMeratMarketMan::SendMeretMarketMode18(MS2Ptr<CMeratMarketPacket::UgcResaleProduct> spRequest)
{
    if (spRequest == 0)
        return;
    Unk_MeratProductKey key(0, spRequest->product);
    MS2Ptr<CMeratMarketProduct> spProduct = FindProduct(key);
    if (spProduct == 0)
        return;
    CMeratMarketProduct* pProduct = spProduct.operator->();
    spRequest->product = pProduct->m_ugc.m_n20;
    COutPacket packet(static_cast<int>(SendOp::MeretMarket), 0);
    packet.WriteUInt8(0x12);
    spRequest->vfunc_1(packet);
    FUN_140710590(packet);
}

// Ask for the sale details of a UGC product (sub-opcode 0x13).
// @0x140d54960
void CMeratMarketMan::SendMeretMarketMode19(Unk_MeratProductKey key)
{
    MS2Ptr<CMeratMarketProduct> spProduct = FindProduct(key);
    if (spProduct == 0)
        return;
    Unk_MmUid uid;
    uid.m_n = spProduct->m_ugc.m_n20;
    COutPacket packet(static_cast<int>(SendOp::MeretMarket), 0);
    packet.WriteUInt8(0x13);
    FUN_1401fe790((unsigned char*)(&uid), packet);
    FUN_140710590(packet);
}

// Ask for the sales of a seller (sub-opcode 0x14).
// @0x140d54a50
void CMeratMarketMan::SendMeretMarketMode20(__int64 nSellerId)
{
    COutPacket packet(static_cast<int>(SendOp::MeretMarket), 0);
    packet.WriteUInt8(0x14);
    packet.WriteInt64(nSellerId);
    FUN_140710590(packet);
}

// Ask for the next seller's sales, or finish when there are none.
// @0x140d54ac0
void CMeratMarketMan::FUN_140d54ac0()
{
    m_ne0 = 0;
    if (!m_sellers.IsEmpty()) {
        MS2Ptr<CUgcMarketSeller> spSeller = GetFirstSeller();
        if (spSeller.get() != 0) {
            if (IsSettled(spSeller)) {
                SetSellerState(1);
                SendMeretMarketMode20(spSeller->m_n18);
            }
        }
    } else {
        ShowSettlementResult();
    }
}

// @0x140d54ba0
void CMeratMarketMan::SendMeretMarketMode22()
{
    COutPacket packet(static_cast<int>(SendOp::MeretMarket), 0);
    packet.WriteUInt8(0x16);
    FUN_140710590(packet);
}

// @0x140d54c00
void CMeratMarketMan::SendMeretMarketMode23(__int64 nId)
{
    COutPacket packet(static_cast<int>(SendOp::MeretMarket), 0);
    packet.WriteUInt8(0x17);
    packet.WriteInt64(nId);
    FUN_140710590(packet);
}

// @0x140d54c70
void CMeratMarketMan::SendMeretMarketMode24(__int64 nId)
{
    COutPacket packet(static_cast<int>(SendOp::MeretMarket), 0);
    packet.WriteUInt8(0x18);
    packet.WriteInt64(nId);
    FUN_140710590(packet);
}

// @0x140d54ce0
void CMeratMarketMan::SendMeretMarketMode25(__int64 nId)
{
    COutPacket packet(static_cast<int>(SendOp::MeretMarket), 0);
    packet.WriteUInt8(0x19);
    packet.WriteInt64(nId);
    FUN_140710590(packet);
}

// Search the market (sub-opcode 0x1b).
// @0x140d54d50
void CMeratMarketMan::SendMeretMarketMode27(MS2Ptr<CMeratMarketSchCond> spCond)
{
    if (spCond == 0)
        return;
    int nPage = spCond->m_30;
    spCond->m_34 = nPage;
    if (spCond->m_44 != 0)
        spCond->m_30 = nPage - 4;
    COutPacket packet(static_cast<int>(SendOp::MeretMarket), 0);
    packet.WriteUInt8(0x1b);
    spCond->Write(&packet);
    FUN_140710590(packet);
}

// Search the UGC market: a category search (0x1c) or a text search (0x69).
// @0x140d54e50
void CMeratMarketMan::SendSearchCondition(MS2Ptr<CMeratMarketSchCond> spCond)
{
    if (spCond == 0)
        return;
    int nPage = spCond->m_30;
    spCond->m_34 = nPage;
    if (spCond->m_44 != 0)
        spCond->m_30 = nPage - 4;
    if (spCond->m_str.IsEmpty() == true) {
        COutPacket packet(static_cast<int>(SendOp::MeretMarket), 0);
        packet.WriteUInt8(0x1c);
        spCond->Write(&packet);
        FUN_140710590(packet);
    } else {
        COutPacket packet(static_cast<int>(SendOp::MeretMarket), 0);
        packet.WriteUInt8(0x69);
        spCond->Write(&packet);
        packet.WriteBool(true);
        FUN_140710590(packet);
    }
}

// Like / unlike a product (sub-opcode 0x1d).
// @0x140d54fe0
void CMeratMarketMan::SendMeretMarketMode29(bool bLike, const __int64& nUgcId, const int& nUIClassID)
{
    COutPacket packet(static_cast<int>(SendOp::MeretMarket), 0);
    packet.WriteUInt8(0x1d);
    packet.WriteUInt8(bLike ? 1 : 0);
    packet.WriteInt64(nUgcId);
    bool bRegisterDialog = nUIClassID == 0x4f7f ? 1 : 0;
    packet.WriteBool(bRegisterDialog);
    FUN_140710590(packet);
}

// Search with a sort byte (sub-opcode 0x68).
// @0x140d550c0
void CMeratMarketMan::SendMeretMarketMode104(MS2Ptr<CMeratMarketSchCond> spCond, int nSort)
{
    if (spCond == 0)
        return;
    int nPage = spCond->m_30;
    spCond->m_34 = nPage;
    if (spCond->m_44 != 0)
        spCond->m_30 = nPage - 4;
    COutPacket packet(static_cast<int>(SendOp::MeretMarket), 0);
    packet.WriteUInt8(0x68);
    spCond->Write(&packet);
    packet.WriteUInt8(nSort);
    FUN_140710590(packet);
}

// Ask for premium products by id (sub-opcode 0x20, at most 20).
// @0x140d551e0
void CMeratMarketMan::SendMeretMarketMode32(ATL::CAtlArray<int>& ids)
{
    if (ids.GetCount() > 0x14)
        return;
    COutPacket packet(static_cast<int>(SendOp::MeretMarket), 0);
    packet.WriteUInt8(0x20);
    packet.WriteInt32((int)ids.GetCount());
    for (unsigned int i = 0; i < ids.GetCount(); i++)
        packet.WriteInt32(ids.GetAt(i));
    FUN_140710590(packet);
}

// Ask for UGC products by id (sub-opcode 0x21, at most 20).
// @0x140d552c0
void CMeratMarketMan::SendMeretMarketMode33(ATL::CAtlArray<unsigned __int64>& ids)
{
    if (ids.GetCount() > 0x14)
        return;
    COutPacket packet(static_cast<int>(SendOp::MeretMarket), 0);
    packet.WriteUInt8(0x21);
    packet.WriteInt32((int)ids.GetCount());
    for (unsigned int i = 0; i < ids.GetCount(); i++)
        packet.WriteInt64(ids[i]);
    FUN_140710590(packet);
}

#ifndef MS2_GMS2
// Refresh the random-sale products of the open dialog once a day.
// @0x140d553a0
void CMeratMarketMan::RefreshRandomSaleProducts()
{
    CMsTime now(GetServerTime());
    Unk_CriticalSectionLock lock(m_lock, 1);
    UIMeratMarketDialog* pDialog = FUN_140bd2c00();
    if (pDialog == 0)
        return;
    CMsTime last = pDialog->GetOpenTime();
    unsigned int nCount = (unsigned int)m_228.GetCount();
    for (unsigned int i = 0; i < nCount; i++) {
        MS2Ptr<CMeratMarketProduct> spProduct = m_228.GetAt(i);
        if (spProduct == 0)
            continue;
        int nType = spProduct->GetType();
        if (nType != 7 && nType != 8)
            continue;
        if (IsNotRecentDayChange(last.Get())) {
            pDialog->ShowProduct(spProduct);
            continue;
        }
        if (spProduct->m_premium.m_n1ac == 0)
            continue;
        if (!spProduct->m_premium.IsRandomSaleExpired())
            continue;
        spProduct->m_premium.m_n1ac = 0;
        pDialog->ShowProduct(spProduct);
    }
    pDialog->SetOpenTime(now);
}
#endif  // !MS2_GMS2

// Add a UGC product; true when it is new.
// @0x140d55620
int CMeratMarketMan::AddProduct(MS2Ptr<CMeratMarketProduct> spProduct)
{
    if (spProduct == 0)
        return 0;
    if (spProduct->m_nKind != 1)
        return 0;
    int bNew = 1;
    MS2Ptr<CMeratMarketProduct> spOld = FindProduct(spProduct->m_key);
    if (spOld.get() != 0)
        bNew = 0;
    if (Unk_LockGuard lock = m_lock) {} else
        m_products.SetAt(spProduct->m_key, spProduct);
    return bNew;
}

// @0x140d55790
void CMeratMarketMan::RemoveProduct(Unk_MeratProductKey key)
{
    if (Unk_LockGuard lock = m_lock) {} else
        m_products.RemoveKey(key);
}

// The product of a key.
// @0x140d55800
MS2Ptr<CMeratMarketProduct> CMeratMarketMan::FindProduct(Unk_MeratProductKey key)
{
    MS2Ptr<CMeratMarketProduct> spProduct(0);
    if (Unk_LockGuard lock = m_lock) {} else
        m_products.Lookup(key, spProduct);
    return spProduct;
}

// The UGC product of a product uid.
// @0x140d558c0
MS2Ptr<CMeratMarketProduct> CMeratMarketMan::FindProductByUid(__int64 nUid)
{
    if (Unk_LockGuard lock = m_lock) {} else {
        for (POSITION pos = m_products.GetHeadPosition(); pos != 0; m_products.GetNext(pos)) {
            MS2Ptr<CMeratMarketProduct> spProduct = m_products.GetValueAt(pos);
            if (spProduct.get() != 0 && spProduct->m_ugc.m_n20 == nUid)
                return spProduct;
        }
    }
    return MS2Ptr<CMeratMarketProduct>(0);
}

// The UGC product of a design (item look) uid.
// @0x140d55a10
MS2Ptr<CMeratMarketProduct> CMeratMarketMan::FindProductByDesignUid(__int64 nUgcUid)
{
    if (Unk_LockGuard lock = m_lock) {} else {
        for (POSITION pos = m_products.GetHeadPosition(); pos != 0; m_products.GetNext(pos)) {
            MS2Ptr<CMeratMarketProduct> spProduct = m_products.GetValueAt(pos);
            if (spProduct.get() != 0 && spProduct->m_ugc.m_look.m_n18 == nUgcUid)
                return spProduct;
        }
    }
    return MS2Ptr<CMeratMarketProduct>(0);
}

// The UGC product of a music score uid.
// @0x140d55b60
MS2Ptr<CMeratMarketProduct> CMeratMarketMan::FindProductByMusicUid(__int64 nMusicUid)
{
    if (Unk_LockGuard lock = m_lock) {} else {
        for (POSITION pos = m_products.GetHeadPosition(); pos != 0; m_products.GetNext(pos)) {
            if (MS2Ptr<CMeratMarketProduct> spProduct = m_products.GetValueAt(pos)) {
                if (!spProduct->m_ugc.IsMusicType())
                    continue;
                if (spProduct->m_ugc.m_music.m_n18 == nMusicUid)
                    return spProduct;
            }
        }
    }
    return MS2Ptr<CMeratMarketProduct>(0);
}

// Add a seller (and its sales to the sums) when it is new.
// @0x140d55ce0
void CMeratMarketMan::AddSeller(MS2Ptr<CUgcMarketSeller> spSeller)
{
    if (spSeller == 0)
        return;
    MS2Ptr<CUgcMarketSeller> spOld = FindSeller(spSeller->m_n18);
    if (spOld.get() != 0)
        return;
    __int64 nAmount = spSeller->m_n80;
    AdjustSellerTotals(spSeller, nAmount);
    if (Unk_LockGuard lock = m_lock) {} else
        m_sellers.SetAt(spSeller->m_n18, spSeller);
}

// Remove a seller (and its sales from the sums).
// @0x140d55e50
void CMeratMarketMan::RemoveSeller(MS2Ptr<CUgcMarketSeller> spSeller)
{
    if (spSeller.get() != 0) {
        __int64 nAmount = spSeller->m_n80;
        AdjustSellerTotals(spSeller, -nAmount);
        if (Unk_LockGuard lock = m_lock) {} else
            m_sellers.RemoveKey(spSeller->m_n18);
    }
}

// The seller of an id.
// @0x140d55f40
MS2Ptr<CUgcMarketSeller> CMeratMarketMan::FindSeller(__int64 nId)
{
    MS2Ptr<CUgcMarketSeller> spSeller(0);
    if (Unk_LockGuard lock = m_lock) {} else
        m_sellers.Lookup(nId, spSeller);
    return spSeller;
}

// The first seller.
// @0x140d56000
MS2Ptr<CUgcMarketSeller> CMeratMarketMan::GetFirstSeller()
{
    MS2Ptr<CUgcMarketSeller> spSeller(0);
    if (Unk_LockGuard lock = m_lock) {} else {
        POSITION pos = m_sellers.GetHeadPosition();
        if (pos != 0)
            spSeller = m_sellers.GetValueAt(pos);
    }
    return spSeller;
}

// @0x140d560e0
int CMeratMarketMan::GetSellerCount()
{
    int nCount = 0;
    if (Unk_LockGuard lock = m_lock) {} else
        nCount = (int)m_sellers.GetCount();
    return nCount;
}

// @0x140d56160
int CMeratMarketMan::GetProductCount()
{
    return (int)m_products.GetCount();
}

// Recompute the sale sums: the sales still in the settlement period, and the settled ones.
// @0x140d56190
void CMeratMarketMan::RecalcSalesSums()
{
    if (Unk_LockGuard lock = m_lock) {} else {
        SetSellerState(0);
        m_nd8 = 0;
        m_nd0 = 0;
        for (POSITION pos = m_sellers.GetHeadPosition(); pos != 0; m_sellers.GetNext(pos)) {
            MS2Ptr<CUgcMarketSeller> spSeller = m_sellers.GetValueAt(pos);
            if (spSeller.get() != 0) {
                __int64 nAmount = spSeller->m_n90;
                if (AddDaysToTime(spSeller->m_n88, m_n1c4) <= m_nf0)
                    m_nd8 += nAmount;
                else
                    m_nd0 += nAmount;
            }
        }
        m_bf8 = true;
    }
}

// Add (or with a negative amount, remove) a seller's sales to the sums.
// @0x140d56320
void CMeratMarketMan::AdjustSellerTotals(MS2Ptr<CUgcMarketSeller> spSeller, __int64 nAmount)
{
    if (m_nf0 == 0)
        m_nf0 = GetServerTime();
    if (spSeller == 0)
        return;
    if (m_bf8) {
        __int64 nSales = spSeller->m_n90;
        nSales = nAmount < 0 ? -nSales : nSales;
        if (AddDaysToTime(spSeller->m_n88, m_n1c4) <= m_nf0)
            m_nd8 += nSales;
        else
            m_nd0 += nSales;
    }
    m_ne8 += nAmount;
}

// @0x140d56470
__int64 CMeratMarketMan::FUN_140d56470()
{
    return m_nd8;
}

// @0x140d56490
__int64 CMeratMarketMan::FUN_140d56490()
{
    return m_nd0;
}

// The goal count of the UGC seller achievement grade.
// @0x140d564b0
int CMeratMarketMan::GetBuyLimitCharLevelGoal()
{
    if (m_n1b8 == 0) {
        MS2_ASSERT_AT(0x776, 0);
        return 0;
    }
    MS2Ptr<CAchieveGradeData> spGrade = CAchieveData::Find(0x141f613, m_n1b8);
    if (spGrade == 0 || spGrade->m_pCondition == 0) {
        MS2_ASSERT_AT(0x77d, 0);
        return 0;
    }
    return (int)spGrade->m_pCondition->m_nGoal;
}

// The goal count of the UGC buyer achievement grade.
// @0x140d565c0
int CMeratMarketMan::GetBuyLimitAdLevelGoal()
{
    if (m_n1bc == 0) {
        MS2_ASSERT_AT(0x788, 0);
        return 0;
    }
    MS2Ptr<CAchieveGradeData> spGrade = CAchieveData::Find(0x141f614, m_n1bc);
    if (spGrade == 0 || spGrade->m_pCondition == 0) {
        MS2_ASSERT_AT(0x78f, 0);
        return 0;
    }
    return (int)spGrade->m_pCondition->m_nGoal;
}

// @0x140d566d0
int CMeratMarketMan::GetSellerState()
{
    return m_nSellerState;
}

// @0x140d566f0
void CMeratMarketMan::SetSellerState(int nState)
{
    BOOL bChanged = m_nSellerState != nState;
    m_nSellerState = nState;
    if (bChanged)
    {
        UIMeratMarketDialog* pDialog = FUN_140bd2c00();
        if (pDialog != 0)
            pDialog->SetCollectState(m_nSellerState, m_nd8);
    }
}

// @0x140d56780
__int64 CMeratMarketMan::FUN_140d56780()
{
    return m_nf0;
}

// The seller's settlement period is over.
// @0x140d567a0
int CMeratMarketMan::IsSettled(MS2Ptr<CUgcMarketSeller> spSeller)
{
    if (spSeller.get() != 0)
        return AddDaysToTime(spSeller->m_n88, m_n1c4) <= m_nf0;
    return 0;
}

// The settlement is done: show the settled amount.
// @0x140d56840
int CMeratMarketMan::ShowSettlementResult()
{
    int nOld = GetSellerState();
    SetSellerState(0);
    if (nOld != 0 && 0 < m_ne0) {
        if (MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(0, FormatStringId(0xa36, FUN_1409404f0(m_ne0)), 0, CStringW(L""))) {
            spBox->SetSound(s_marketCalculate);
            FUN_140d73c60(spBox);
#ifndef MS2_GMS2
            CString strArg("");
            PlaySystemSound(s_ugcEndSale, strArg);
#else   // MS2_GMS2
            PlaySystemSound(s_ugcEndSale, "");
#endif  // !MS2_GMS2
        }
        m_ne0 = 0;
    }
    return 1;
}

// Add a bookmark (at most 16).
// @0x140d56a40
void CMeratMarketMan::AddBookMark(MS2Ptr<CUgcBookMark> spOwner)
{
    if (spOwner == 0)
        return;
    if (GetBookMarkCount() >= 0x10)
        return;
    if (HasBookMark(spOwner->m_n20))
        return;
    if (Unk_LockGuard lock = m_lock) {} else {
        MS2Ptr<CUgcCharBookMark> spMark(new CUgcCharBookMark(spOwner));
        m_bookMarks.SetAt(spOwner->m_n20, spMark);
    }
}

// @0x140d56be0
void CMeratMarketMan::RemoveBookMark(__int64 nId)
{
    if (!HasBookMark(nId))
        return;
    if (Unk_LockGuard lock = m_lock) {} else
        m_bookMarks.RemoveKey(nId);
}

// @0x140d56c60
void CMeratMarketMan::ClearBookMarks()
{
    if (Unk_LockGuard lock = m_lock) {} else
        m_bookMarks.RemoveAll();
}

// The bookmark of an id.
// @0x140d56cc0
MS2Ptr<CUgcCharBookMark> CMeratMarketMan::FindBookMark(__int64 nId)
{
    if (!HasBookMark(nId))
        return MS2Ptr<CUgcCharBookMark>(0);
    MS2Ptr<CUgcCharBookMark> spMark(0);
    if (Unk_LockGuard lock = m_lock) {} else
        m_bookMarks.Lookup(nId, spMark);
    return spMark;
}

// @0x140d56db0
int CMeratMarketMan::HasBookMark(__int64 nId)
{
    int bFound = 0;
    if (Unk_LockGuard lock = m_lock) {} else if (m_bookMarks.Lookup(nId) != 0)
        bFound = 1;
    return bFound;
}

// @0x140d56e40
int CMeratMarketMan::GetBookMarkCount()
{
    int nCount = 0;
    if (Unk_LockGuard lock = m_lock) {} else
        nCount = (int)m_bookMarks.GetCount();
    return nCount;
}

// Read the products of a bookmark.
// @0x140d56eb0
void CMeratMarketMan::ReadBookMarkProducts(__int64 nId, CInPacket& packet)
{
    if (!HasBookMark(nId))
        return;
    MS2Ptr<CUgcCharBookMark> spMark = FindBookMark(nId);
    if (spMark == 0)
        return;
    spMark->Clear();
    int nCount = packet.ReadInt32();
    if (Unk_LockGuard lock = m_lock) {} else {
        for (int i = 0; i < nCount; i++) {
            MS2Ptr<CMeratMarketProduct> spProduct(new CMeratMarketProduct(packet));
            spMark->AddProduct(spProduct);
        }
    }
}

// Add a product to a map and a list.
// @0x140d57090
void CMeratMarketMan::AddProductToMapAndList(MS2Ptr<CMeratMarketProduct> spProduct, Unk_MeratProductMap& map, Unk_MeratProductArray& list)
{
    if (spProduct == 0)
        return;
    if (Unk_LockGuard lock = m_lock) {} else {
        map.SetAt(spProduct->m_key, spProduct);
        list.Add(spProduct);
    }
}

// Find a product anywhere (or in a bookmark).
// @0x140d57150
MS2Ptr<CMeratMarketProduct> CMeratMarketMan::FUN_140d57150(Unk_MeratProductKey key, __int64 nBookMarkId)
{
    MS2Ptr<CMeratMarketProduct> spProduct(0);
    if (nBookMarkId == 0) {
        spProduct = FindSearchResultProduct(key);
        if (spProduct.get() != 0)
            return spProduct;
        spProduct = FindBlueprintProduct(key);
        if (spProduct.get() != 0)
            return spProduct;
        spProduct = FUN_140d57d80(key);
        if (spProduct.get() != 0)
            return spProduct;
        spProduct = FindBasketProduct(key);
        if (spProduct.get() != 0)
            return spProduct;
        spProduct = FindAdProduct(key);
        if (spProduct.get() != 0)
            return spProduct;
    } else {
        MS2Ptr<CUgcCharBookMark> spMark = FindBookMark(nBookMarkId);
        if (spMark.get() != 0)
#ifndef MS2_GMS2
            spProduct = spMark->FindProduct(Unk_MeratProductKey(key));
#else   // MS2_GMS2
        {
            spProduct = spMark->FindProduct(key);
        }
#endif  // !MS2_GMS2
    }
    return spProduct;
}

// @0x140d575e0
MS2Ptr<CMeratMarketProduct> CMeratMarketMan::FindSearchResultProduct(Unk_MeratProductKey key)
{
    MS2Ptr<CMeratMarketProduct> spProduct(0);
    if (Unk_LockGuard lock = m_lock) {} else
        m_120.Lookup(key, spProduct);
    return spProduct;
}

// @0x140d576a0
MS2Ptr<CMeratMarketProduct> CMeratMarketMan::FindBlueprintProduct(Unk_MeratProductKey key)
{
    MS2Ptr<CMeratMarketProduct> spProduct(0);
    if (Unk_LockGuard lock = m_lock) {} else
        m_170.Lookup(key, spProduct);
    return spProduct;
}

// The ad product at an index.
// @0x140d57760
MS2Ptr<CMeratMarketProduct> CMeratMarketMan::GetAdProduct(int nIndex)
{
    MS2Ptr<CMeratMarketProduct> spProduct(0);
    if (Unk_LockGuard lock = m_lock) {} else {
        if (m_270.IsEmpty())
            return MS2Ptr<CMeratMarketProduct>(0);
        if (nIndex < 0 || nIndex >= (int)m_270.GetCount())
            return MS2Ptr<CMeratMarketProduct>(0);
        spProduct = m_270[nIndex];
    }
    return spProduct;
}

// The ad product of a key.
// @0x140d578d0
MS2Ptr<CMeratMarketProduct> CMeratMarketMan::FindAdProduct(Unk_MeratProductKey key)
{
    if (Unk_LockGuard lock = m_lock) {} else {
        if (m_270.IsEmpty())
            return MS2Ptr<CMeratMarketProduct>(0);
        size_t nCount = m_270.GetCount();
        for (size_t i = 0; i < nCount; i++) {
            MS2Ptr<CMeratMarketProduct> spProduct = m_270[i];
            if (spProduct.get() != 0 && spProduct->m_key == key)
                return spProduct;
        }
    }
    return MS2Ptr<CMeratMarketProduct>(0);
}

// The premium products of a category and tab that the player can see.
// @0x140d57a80
bool CMeratMarketMan::GetVisiblePremiumProducts(unsigned int nCategory, int nTab, Unk_MeratProductArray& out)
{
    {
        if (Unk_LockGuard lock = m_lock) {} else {
            if (m_lists.empty())
                return false;
            Unk_MeratProductListMap::iterator it = m_lists.find(std::pair<unsigned int, int>(nCategory, nTab));
            if (it == m_lists.end())
                return false;
            const TPtrValue<std::list<MS2Ptr<CMeratMarketProduct> > > spList = static_cast<const TPtrValue<std::list<MS2Ptr<CMeratMarketProduct> > >&>(it->second);
            if (spList == 0 || spList->empty() == true)
                return false;
            unsigned short nLevel = 0;
            PCBase* pPlayer = ((PCBase*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
            if (pPlayer != 0)
                nLevel = (unsigned short)pPlayer->vfunc_78();
            for (std::list<MS2Ptr<CMeratMarketProduct> >::iterator itProduct = spList->begin(); itProduct != spList->end(); ++itProduct) {
                MS2Ptr<CMeratMarketProduct> spProduct = *itProduct;
                if (spProduct == 0 || !spProduct->IsPremium())
                    continue;
                if (!IsLevelAllowed(nLevel, &spProduct->m_premium, false))
                    continue;
                out.Add(spProduct);
            }
        }
    }
    return !out.IsEmpty();
}

// @0x140d57d80
MS2Ptr<CMeratMarketProduct> CMeratMarketMan::FUN_140d57d80(Unk_MeratProductKey key)
{
    MS2Ptr<CMeratMarketProduct> spProduct(0);
    if (Unk_LockGuard lock = m_lock) {} else
        m_1f8.Lookup(key, spProduct);
    return spProduct;
}

// @0x140d57e40
void CMeratMarketMan::ClearLists()
{
    if (Unk_LockGuard lock = m_lock) {} else {
        m_1f8.RemoveAll();
        m_228.RemoveAll();
        m_248.RemoveAll();
    }
}

// The basket line at an index.
// @0x140d57ed0
MS2Ptr<CMeratMarketBasket> CMeratMarketMan::GetBasketLine(unsigned int nIndex)
{
    if (nIndex < m_basket.GetCount())
        return m_basket[nIndex];
    return MS2Ptr<CMeratMarketBasket>(0);
}

// The basket product of a key.
// @0x140d57f70
MS2Ptr<CMeratMarketProduct> CMeratMarketMan::FindBasketProduct(Unk_MeratProductKey key)
{
    if (Unk_LockGuard lock = m_lock) {} else {
        for (unsigned int i = 0; i < m_basket.GetCount(); i++) {
            MS2Ptr<CMeratMarketBasket> spLine = m_basket[i];
            if (spLine.get() ? true : false) {
                if ((spLine->m_spProduct.get() ? true : false) && spLine->m_spProduct->m_key == key)
                    return spLine->m_spProduct;
            }
        }
    }
    return MS2Ptr<CMeratMarketProduct>(0);
}

// Add a basket line and tell the dialog.
// @0x140d58130
int CMeratMarketMan::AddBasketLine(MS2Ptr<CMeratMarketBasket> spLine)
{
    if (spLine == 0)
        return 0;
    int nIndex = (int)m_basket.GetCount();
    {
        if (Unk_LockGuard lock = m_lock) {} else
            m_basket.Add(spLine);
    }
    UIMeratMarketDialog* pDialog = FUN_140bd2c00();
    if (pDialog != 0)
        ((UIMeratMarketDialog*)pDialog)->AddBasket(spLine, nIndex);
    return 1;
}

// Put a product in the basket (at most 16 lines).
// @0x140d58260
int CMeratMarketMan::AddProductToBasket(MS2Ptr<CMeratMarketProduct> spProduct, __int64 nBookMarkId)
{
    if (spProduct == 0)
        return 0;
    if (m_basket.GetCount() >= 0x10)
        return 0;
    MS2Ptr<CMeratMarketBasket> spLine(new CMeratMarketBasket());
    spLine->m_spProduct = spProduct;
    spLine->m_n28 = nBookMarkId;
    AddBasketLine(spLine);
    return 1;
}

// Mark a basket line as bought.
// @0x140d583d0
void CMeratMarketMan::MarkBasketLineBought(unsigned int nIndex)
{
    if (nIndex < 0 || nIndex >= m_basket.GetCount())
        return;
    Unk_MeratProductKey key;
    MS2Ptr<CMeratMarketBasket> spLine = m_basket[nIndex];
    if (spLine.get() != 0) {
        key = spLine->m_spProduct->m_key;
        spLine->SetBought(true);
        m_b1f0 = true;
    }
}

// Remove a basket line and tell the dialog.
// @0x140d584c0
void CMeratMarketMan::RemoveBasketLine(unsigned int nIndex)
{
    if (nIndex < 0 || nIndex >= m_basket.GetCount())
        return;
    Unk_MeratProductKey key;
    MS2Ptr<CMeratMarketBasket> spLine = m_basket[nIndex];
    if (spLine.get() != 0) {
        key = spLine->m_spProduct->m_key;
        {
            if (Unk_LockGuard lock = m_lock) {} else {
                m_basket.RemoveAt(nIndex, 1);
                m_basket.FreeExtra();
            }
        }
        UIMeratMarketDialog* pDialog = FUN_140bd2c00();
        if (pDialog != 0)
            pDialog->RemoveBasket(key, nIndex);
    }
}

// Start the queued purchases (all of one buy type).
// @0x140d58650
void CMeratMarketMan::StartPendingPurchases(int nBuyType)
{
    if (m_n2a0 != 0) {
        ShowSystemNotice(GetStringCommonByKey(L"s_meratmarket_error_buying"), 1, 1);
    } else if (m_pending.IsEmpty()) {
        FinishPendingPurchases(0);
    } else if (nBuyType != m_n2a8) {
        ShowSystemNotice(GetStringCommonByKey(L"s_meratmarket_error_buying_diff_buytype"), 1, 1);
    } else {
        m_n2a0 = 1;
        MS2Ptr<CPendingBuyBase> spBuy = m_pending[0];
        if (spBuy)
            spBuy->vfunc_4();
    }
}

// One queued purchase is answered: store the result and start the next one (or finish).
// @0x140d58810
void CMeratMarketMan::OnPendingPurchaseResult(int bSuccess, int nResult, int nIndex)
{
    if (m_n2a0 != 0) {
        {
            MS2Ptr<CPendingBuyBase> spBuy = m_pending[nIndex];
            if (spBuy) {
                spBuy->m_nState = nResult;
                if (spBuy->m_nCount == 2) {
                    MS2Ptr<CMeratMarketBuy> spMarketBuy(dynamic_cast<CMeratMarketBuy*>(spBuy.get()));
                    if (spMarketBuy.get() != 0) {
                        int nId = spMarketBuy->GetBasketIndex();
                        MarkBasketLineBought(nId);
                    }
                }
            }
        }
        int nNext = nIndex + 1;
        if (nNext < (int)m_pending.GetCount()) {
            MS2Ptr<CPendingBuyBase> spNext = m_pending[nNext];
            if (spNext)
                spNext->vfunc_4();
        } else {
            GetShopDialogIfShopBuy();
            FinishPendingPurchases(0);
        }
    }
}

// All queued purchases are answered (or cancelled): show one message box with the bought and the failed products.
// @0x140d589f0
void CMeratMarketMan::FinishPendingPurchases(int bCancel)
{
    m_n2a0 = 0;
    m_n2a4 = 0;
    TSingleton<CUIService>::GetInstance()->CloseDialog((eUIClassID)0x4f17);
    if (bCancel) {
        ClearPendingPurchases();
        return;
    }
    if (!m_pending.IsEmpty()) {
        size_t nCount = m_pending.GetCount();
        size_t nFailed = 0;
        CStringW strFail(L"");
        CStringW strOk(L"");
        bool bPremium = false;
        {
            MS2Ptr<CPendingBuyBase> spFirst = m_pending[0];
            if (spFirst.get() != 0)
                bPremium = spFirst->vfunc_5();
        }
        int nOkId = 0;
        int nFailId = 0;
        if (bPremium) {
            nOkId = 0x9fc;
            nFailId = 0x9fd;
        }
        else {
            nOkId = 0x9f6;
            nFailId = 0x9f7;
        }
        CStringW strOkFormat = GetStringCommon(nOkId);
        CStringW strFailFormat = GetStringCommon(nFailId);
        CStringW strItemName = GetStringCommonByKey(L"s_meratmarket_buy_itemname");
        m_b2d8 = false;
        for (size_t i = 0; i < nCount; i++) {
            MS2Ptr<CPendingBuyBase> spBuy = m_pending[i];
            if (spBuy.get() != 0) {
                CStringW strName = spBuy->vfunc_1();
                if (spBuy->m_nState != 0) {
                    if (spBuy->m_nState == 0x88)
                        m_b2d8 = true;
                    if (!strFail.IsEmpty())
                        strFail += L"\n";
                    strFail += StringFormat(strFailFormat, strName, FUN_1418fec00(spBuy->vfunc_3(), spBuy->vfunc_2(), false),
                                            GetPurchaseErrorText(spBuy->m_nState, spBuy));
                    nFailed++;
                }
                else {
                    if (!strOk.IsEmpty())
                        strOk += L"\n";
                    strOk += StringFormat(strOkFormat, strName, FUN_1418fec00(spBuy->vfunc_3(), spBuy->vfunc_2(), false));
                }
            }
        }
        if (((class GFxSceneService*)(void*)(((void*)CUserMail::GetGFxSceneService())))->GetSceneId() == 0x620000c) {
            MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(0x10, L"", 0, L"");
            if (spBox.get() != 0) {
                CStringW strTitle = GetStringCommon(0x9f4);
                int nCaptionId = bPremium ? 0x9fb : 0x9f5;
                CStringW strCaption = GetStringCommon(nCaptionId);
                spBox->SetTitle(strCaption);
                spBox->SetSize(0x1e0, 300);
                spBox->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(this, &CMeratMarketMan::OnPurchaseResultBoxClosed));
                if (nFailed == 0) {
                    int nMsgId = bPremium ? 0x9fe : 0x9f8;
                    spBox->SetMsg(StringFormat(strTitle, GetStringCommon(nMsgId), strOk));
                    spBox->SetSound(s_cashBuy);
                }
                else if (nCount == nFailed) {
                    int nMsgId = bPremium ? 0xa00 : 0x9fa;
                    spBox->SetMsg(StringFormat(strTitle, GetStringCommon(nMsgId), strFail));
                }
                else {
                    int nMsgId = bPremium ? 0x9ff : 0x9f9;
                    spBox->SetMsg(StringFormat(strTitle, GetStringCommon(nMsgId), StringFormat(L"{0}\n{1}", strOk, strFail)));
                    spBox->SetSound(s_cashBuy);
                }
                FUN_140d73c60(spBox);
            }
        }
        ClearPendingPurchases();
    }
}

// Forget the queued purchases and drop the bought basket lines.
// @0x140d595b0
void CMeratMarketMan::ClearPendingPurchases()
{
    m_n2a8 = 0;
    m_pending.RemoveAll();
    m_n2a4 = 0;
    if (m_b1f0) {
    if (!m_basket.IsEmpty()) {
        UIMeratMarketDialog* pDialog = FindMeratMarketDialog(0x4ec1);
        bool bRemoved = false;
        for (int i = m_basket.GetCount() - 1; i >= 0; i--) {
            MS2Ptr<CMeratMarketBasket> spLine = m_basket[i];
            if (spLine == 0 || !spLine->IsBought())
                continue;
            if (pDialog != 0)
                pDialog->RemoveBasket(spLine->GetProductKey(), i);
            if (Unk_LockGuard lock = m_lock) {} else
                m_basket.RemoveAt(i, 1);
            bRemoved = true;
        }
        if (bRemoved) {
            if (Unk_LockGuard lock = m_lock) {} else
                m_basket.FreeExtra();
        }
    }
    m_b1f0 = false;
    }
}

// Queue a purchase (all queued purchases must be of one buy type).
// @0x140d59810
void CMeratMarketMan::QueuePurchase(MS2Ptr<CPendingBuyBase> spBuy, int nBuyType)
{
    if (m_n2a0 != 0)
        return;
    if (m_n2a8 == 0 && m_pending.IsEmpty())
        m_n2a8 = nBuyType;
    if (nBuyType != m_n2a8) {
        ShowSystemNotice(GetStringCommonByKey(L"s_meratmarket_error_buying_diff_buytype"), 1, 1);
        return;
    }
    m_pending.Add(spBuy);
}

// After a shop purchase: refresh the shop dialog.
// @0x140d59930
void CMeratMarketMan::GetShopDialogIfShopBuy()
{
    if (m_n2a8 == 4)
        UIShopDialog* pDialog = Unk_BreakDialog<UIShopDialog>(0x4e3b);
}

// @0x140d59970
__int64 CMeratMarketMan::GetEarliestSaleEnd()
{
    return m_n1a8;
}

// @0x140d59990
void CMeratMarketMan::SetMarketNotice(const CStringW& str)
{
    m_str2d0 = str;
}

// The purchase title (a default text when none is set).
// @0x140d599d0
CStringW CMeratMarketMan::GetMarketNotice()
{
    if (m_str2d0.IsEmpty())
        return BlockFormat(0xa46);
    return m_str2d0;
}

// Add an advertised product, into its (category, tab) list (free products first).
// @0x140d59a60
bool CMeratMarketMan::AddAdProduct(MS2Ptr<CMeratMarketProduct> spProduct)
{
    if (spProduct == 0)
        return false;
    CMeratMarketPremiumProduct& premium = spProduct->m_premium;
    unsigned int nF8 = premium.m_nf8;
    int nFC = premium.m_nfc;
    TPtrValue<std::list<MS2Ptr<CMeratMarketProduct> > > spList(0);
    std::pair<unsigned int, int> key(nF8, nFC);
    if (Unk_LockGuard lock = m_lock) {} else {
        m_270.Add(spProduct);
        Unk_MeratProductListMap::iterator it = m_lists.find(key);
        if (it == m_lists.end()) {
            spList = Unk_GrNewTag(0);
            m_lists[key] = spList;
        } else {
            spList = it->second;
        }
        if (spList.get() != 0) {
            if (spProduct->GetSalePrice() == 0)
                spList->push_front(spProduct);
            else
                spList->push_back(spProduct);
            return true;
        }
    }
    return false;
}

// Forget the advertised products and stop watching the level.
// @0x140d59ce0
void CMeratMarketMan::ClearAdProducts()
{
    if (Unk_LockGuard lock = m_lock) {} else {
        m_270.RemoveAll();
        m_lists.clear();
        ((class NotifySystem*)FUN_140939a10())->UnregisterNotify(CStringW(L"NotifyChangeMyLevel"),
                                       Delegate<void(NotifyObject*)>(this, &CMeratMarketMan::OnMyLevelChanged));
    }
}

// "NotifyChangeMyLevel"
// @0x140d59df0
void CMeratMarketMan::OnMyLevelChanged(NotifyObject* pObject)
{
    FUN_140d5ba70();
}

// Send a purchase request.
// @0x140d5a0d0
void CMeratMarketMan::SendMeretMarketMode30(MS2Ptr<CMeratMarketBuy> spBuy)
{
    if (spBuy == 0 || spBuy->m_spPacket == 0)
        return;
    CMeratMarketPacket::BuyPacket* pPacket = spBuy->m_spPacket.get();
    COutPacket packet(static_cast<int>(SendOp::MeretMarket), 0);
    packet.WriteUInt8(0x1e);
    pPacket->Write(packet);
    FUN_140710590(packet);
}

// @0x140d5a1b0
__int64 CMeratMarketMan::FUN_140d5a1b0()
{
    return m_n1b0;
}

// The merat amount needed for a UGC seller (a game constant).
// @0x140d5a1d0
__int64 CMeratMarketMan::GetSellerLimit()
{
#ifndef MS2_GMS2
    return *reinterpret_cast<Common::Constants::Value<__int64>*>(&((class Unk_MmConfig*)GetClientConstants())->m_sellerLimit)->Get();
#else   // MS2_GMS2
    Common::Constants::Value<__int64>* pLimit = reinterpret_cast<Common::Constants::Value<__int64>*>(&((class Unk_MmConfig*)GetClientConstants())->m_sellerLimit);
    if (!pLimit->m_defined)
        pLimit->Error("constants is not set");
    return pLimit->m_value;
#endif  // !MS2_GMS2
}

// A dialog closed.
// @0x140d5a200
void CMeratMarketMan::OnDialogClosed(const int& nUIClassID)
{
    if (nUIClassID == 0x4ec1) {
        ClearLists();
        FinishPendingPurchases(1);
        m_bf8 = false;
    } else if (nUIClassID == 0x4e3b && m_n2a0 != 0 && m_n2a8 == 4) {
        FinishPendingPurchases(1);
    }
}

// Leaving the field: close the market and the shop, forget the ad products.
// @0x140d5a290
void CMeratMarketMan::CloseMarketAndClearAds()
{
    OnDialogClosed(0x4ec1);
    OnDialogClosed(0x4f7f);
    ClearAdProducts();
}

// @0x140d5a2e0
int CMeratMarketMan::IsSellerLimitReached()
{
    return GetSellerLimit() <= FUN_140d5a1b0();
}

// The text of a purchase error.
// @0x140d5a330
CStringW CMeratMarketMan::GetPurchaseErrorText(int nError, MS2Ptr<CPendingBuyBase> spBuy)
{
    switch (nError) {
    case 0x88:
        return GetStringCommon(0x9e8);
    case 0x89:
        return GetStringCommon(0x9e9);
    case 0x90 /*GMS2 0x8f*/:
        return GetStringCommon(0x9ea);
    case 0x92 /*GMS2 0x91*/:
        return GetStringCommon(0x9eb);
    case 0x94 /*GMS2 0x93*/:
        return GetStringCommon(0x9ec);
    case 0x95 /*GMS2 0x94*/:
        return GetStringCommon(0x9ee);
    case 0x97 /*GMS2 0x96*/:
        return GetStringCommonByKey(L"s_meratmarket_error_result_buy_change_star_point");
    case 0x80:
        return GetStringCommon(0x9ef);
    case 0x6a:
        return GetStringCommon(0x9f0);
    case 0x9d /*GMS2 0x9c*/:
        return GetStringCommon(0x9ed);
    case 0xac /*GMS2 0xa8*/:
        return GetStringCommon(0xa0f);
    case 0x91 /*GMS2 0x90*/:
        return GetStringCommonByKey(L"s_meratmarket_error_result_gift_own_product");
    case 0x9f /*GMS2 0x9e*/:
        return GetStringCommonByKey(L"s_meratmarket_error_result_buy_sold_out_limitedbundle");
#ifndef MS2_GMS2
    case 0xa1:
        return GetStringCommonByKey(L"s_meratmarket_error_result_buy_sold_out_changeable");
#endif  // !MS2_GMS2
    case 0xab /*GMS2 0xa7*/:
        return GetStringCommonByKey(L"s_meratmarket_error_result_buy_ing");
    case 0xb1 /*GMS2 0xad*/:
        return GetStringCommonByKey(L"s_meratmarket_error_result_buy_achieve_complete");
    case 0xb2 /*GMS2 0xae*/:
        return GetStringCommon(0x9f0);
    case 0xb3 /*GMS2 0xaf*/:
        return GetStringCommon(0xa6e);
    case 0xa6 /*GMS2 0xa2*/:
        return GetStringCommon(0xa47);
    case 0xa8 /*GMS2 0xa4*/:
    case 0xa9 /*GMS2 0xa5*/:
        return GetStringCommon(0xa48);
    case 0xa4 /*GMS2 0xa0*/:
    case 0xa5 /*GMS2 0xa1*/:
        return GetStringCommonByKey(L"s_meratmarket_error_result_gift_cannot");
    case 0xb4 /*GMS2 0xb0*/:
        {
            MS2Ptr<CMeratMarketBuy> spMarketBuy(dynamic_cast<CMeratMarketBuy*>(spBuy.get()));
            if (spMarketBuy.get()) {
                MS2Ptr<CMeratMarketProduct> spProduct(spMarketBuy->m_spItem);
                if ((spProduct.get() ? true : false) && spProduct->IsPremium())
                    return GetLevelLimitText(&spProduct->m_premium, L"s_meratmarket_error_buy_limit_");
            }
        }
        return GetStringCommonByKey(L"s_meratmarket_error_buy_limit_level");
    case 0xb5 /*GMS2 0xb1*/:
        return GetStringCommonByKey(L"s_meratmarket_error_buy_limit_job");
    case 0xb6 /*GMS2 0xb2*/:
        return FUN_14028dee0<int, CStringW>(0x688, *reinterpret_cast<Common::Constants::Value<int>*>(&((class Unk_MmConfig*)GetClientConstants())->m_pcBangLevel)->Get(), BlockFormat(0x5a7));
    case 0xb7 /*GMS2 0xb3*/:
        return GetStringCommonByKey(L"s_meratmarket_error_buy_not_pcbang");
    case 0xb8 /*GMS2 0xb4*/:
        return GetStringCommonByKey(L"s_meratmarket_error_buy_low_pcbang_level");
    case 0xbc /*GMS2 0xb8*/:
        return GetStringCommonByKey(L"s_meratmarket_error_buy_shutdown");
    case 0x87:
        return GetStringCommonByKey(L"s_meratmarket_error_buy_invalid_price_type");
    case 0xbd /*GMS2 0xb9*/: {
        int nLevel = GetBuyLimitCharLevelGoal();
        return FUN_14028dfa0<int>(L"s_meratmarket_error_ugc_buy_limit_achieve_account_char_level", nLevel);
    }
    case 0xbe /*GMS2 0xba*/: {
        int nLevel = GetBuyLimitAdLevelGoal();
        return FUN_14028dfa0<int>(L"s_meratmarket_error_ugc_buy_limit_achieve_account_ad_level", nLevel);
    }
    case 0xbf /*GMS2 0xbb*/:
        return FUN_14028dfa0<int>(L"s_meratmarket_error_ugc_buy_limit_product_buy_count", m_n1c0);
    case 0xc3 /*GMS2 0xbf*/:
        return GetStringCommonByKey(L"s_meratmarket_error_country_limit");
#ifndef MS2_GMS2
    case 0xa2:
        return GetStringCommonByKey(L"s_meratmarket_error_random_payback_not_exist");
    case 0xa3:
        return GetStringCommonByKey(L"s_meratmarket_error_random_coupon_not_exist");
    case 0xad:
        return GetStringCommonByKey(L"s_ban_check_err_all_word");
#endif  // !MS2_GMS2
    default:
        // The exe formats the code through its error enum (the parameter itself, not a copy).
        return FormatStringId(0x9f2, *(Unk_MmErrorCode*)&nError);
    }
}

// The number of known products.
// @0x140d5b170
int CMeratMarketMan::GetRegisteredDesignCount()
{
    if (Unk_LockGuard lock = m_lock) { __assume(0); } else
        return FUN_1406a50b0(m_products);
}

// Can the product be bought (a UGC product always can)?
// @0x140d5b1f0
bool CMeratMarketMan::CanBuyProduct(MS2Ptr<CMeratMarketProduct> spProduct, bool bShowError)
{
    if (spProduct->IsPremium())
    {
        CMeratMarketPremiumProduct* pPremium = &spProduct->m_premium;
        return CanBuyPremiumProduct(pPremium, bShowError);
    }
    return true;
}

// Can the premium product be bought (on sale, not sold out, requirements met)?
// @0x140d5b280
bool CMeratMarketMan::CanBuyPremiumProduct(CMeratMarketPremiumProduct* pProduct, bool bShowError)
{
    if (!IsJobAllowed(pProduct, bShowError))
        return false;
    if (!FUN_140ebfdd0(pProduct, bShowError))
        return false;
    if (!FUN_140ebfe30(pProduct, bShowError))
        return false;
    if (!FUN_140ebfb90((class CDBPremiumProduct*)(pProduct), bShowError))
        return false;
    bool bResult = true;
    if (pProduct->IsSoldOut() || pProduct->IsNotSelling(0) || pProduct->IsEventPeriod(0)) {
        bResult = false;
        if (bShowError)
            FUN_141275260(0xa17, 1, 1);
    }
    return bResult;
}

// Can the premium product be given as a gift?
// @0x140d5b370
bool CMeratMarketMan::IsPushableProduct(MS2Ptr<CMeratMarketProduct> spProduct)
{
    if (!spProduct->IsPremium())
        return false;
    CMeratMarketPremiumProduct* pProduct = &spProduct->m_premium;
    if (pProduct->m_nf4 == 0)
        return false;
    if (!FUN_140ebfdd0(pProduct, false))
        return false;
    if (!FUN_140ebfb90((class CDBPremiumProduct*)(pProduct), false))
        return false;
    if (pProduct->IsSoldOut() || pProduct->IsNotSelling(0) || pProduct->IsEventPeriod(0))
        return false;
    return true;
}

// The purchase result box closed: a failed premium purchase (0x88) opens the charge page (region 3).
// @0x140d60280
bool CMeratMarketMan::OnPurchaseResultBoxClosed(int nResult, const CMsgBoxData& box)
{
    if (m_b2d8 == true)
    {
        if (DAT_143ab0248 == 3)
            FUN_140d86260()->vfunc_45();
        return true;
    }
    else
    {
        if (nResult == 1)
            return true;
        else
            return true;
    }
}

// A time plus some days.
// @0x140d61530
__int64 CMeratMarketMan::AddDaysToTime(__int64 nTime, int nDays)
{
    CMsTime time(nTime);
    time += ATL::CTimeSpan(nDays, 0, 0, 0);
    return time.Get();
}

// ---- CMeratMarketBuy ----

// @0x140d602f0
CMeratMarketBuy::CMeratMarketBuy()
{
    m_spPacket.AssignRaw(new CMeratMarketPacket::BuyPacket());
}

// @0x140d603c0
CMeratMarketBuy::~CMeratMarketBuy()
{
    m_spPacket = 0;
    m_spBill = 0;
}

// Send the request.
// @0x140d60460
void CMeratMarketBuy::vfunc_4()
{
    CMeratMarketMan::GetInstance()->SendMeretMarketMode30(MS2Ptr<CMeratMarketBuy>(this));
}

// Fill the packet from the product.
// @0x140d60a80
void CMeratMarketBuy::FUN_140d60a80(MS2Ptr<CMeratMarketProduct> spItem, int nBuyType, int nPayType, int nFlag)
{
    if (spItem == 0 || m_spPacket == 0)
        return;
    __int64 nPrice = spItem->GetSalePrice();
    CMeratMarketPacket::BuyPacket* pPacket = m_spPacket.get();
    pPacket->m_nKind = nBuyType;
    pPacket->m_key = spItem->m_key;
    if ((spItem.get() ? true : false) && spItem->IsPremium()) {
        pPacket->m_n30 = 0;
        pPacket->m_n34 = nFlag;
        pPacket->m_b68 = !GetStarPointText(&spItem->m_premium).IsEmpty();
    } else {
        pPacket->m_n34 = nFlag;
        pPacket->m_n38 = 0;
    }
    pPacket->m_n60 = nPrice;
    pPacket->m_n6c = nPayType;
    m_strName = spItem->GetName();
    m_spItem = spItem;
    m_spBill = 0;
    m_nCount = nBuyType;
    m_n30 = nPrice;
}

// @0x140d60d10
void CMeratMarketBuy::FUN_140d60d10(int nValue)
{
    if (m_spPacket == 0)
        return;
    m_spPacket->m_n34 = nValue;
}

// @0x140d60d60
void CMeratMarketBuy::FUN_140d60d60(int nA, int nB)
{
    if (m_spPacket == 0)
        return;
    m_spPacket->m_n40 = nA;
    m_spPacket->m_n44 = nB;
}

// A gift: the receiver and the message.
// @0x140d60dd0
void CMeratMarketBuy::SetGift(const CStringW& strReceiver, const CStringW& strMessage)
{
    if (m_spPacket == 0)
        return;
    m_spPacket->m_n4c = 1;
    m_spPacket->m_str50 = strReceiver;
    m_spPacket->m_str58 = strMessage;
}

// @0x140d60e70
void CMeratMarketBuy::SetPayType(int nPayType)
{
    m_spPacket->m_n6c = nPayType;
}

// @0x140d60ea0
void CMeratMarketBuy::FUN_140d60ea0(const int& nValue)
{
    if (m_spPacket == 0)
        return;
    m_spPacket->m_n48 = nValue;
}

// The basket line of the bill (-1 without a bill).
// @0x140d60ef0
int CMeratMarketBuy::GetBasketIndex()
{
    if (m_spBill.get() != 0)
        return m_spBill->GetBasketIndex();
    return -1;
}

// The product name (with the chosen option of a premium product).
// @0x140d60f40
CStringW CMeratMarketBuy::vfunc_1()
{
    CMeratMarketPremiumProduct* pPremium = 0;
    if (m_nCount == 4 && (m_spBill.get() ? true : false)) {
        pPremium = m_spBill->GetPremiumProduct().get();
    } else if ((m_spItem.get() ? true : false) && m_spItem->IsPremium()) {
        pPremium = &m_spItem->m_premium;
    }
    if (pPremium != 0 && (m_spPacket.get() ? true : false)) {
        CStringW strOption = FUN_140ebd520(pPremium, m_spPacket->m_n30);
        if (!strOption.IsEmpty())
            return FUN_14028dfa0<CStringW, CStringW>(CStringW(L"s_meratmarket_buy_itemname"), m_strName, strOption);
    }
    return m_strName;
}

// A gift purchase.
// @0x140d61190
bool CMeratMarketBuy::vfunc_5()
{
    if (m_spPacket.get() != 0)
        return m_spPacket->m_n4c == 1 ? true : false;
    return false;
}

// The pay type.
// @0x140d611f0
int CMeratMarketBuy::vfunc_3()
{
    if (m_spPacket.get() != 0)
        return m_spPacket->m_n6c;
    if (m_spItem.get() != 0)
        return CPendingBuyBase::vfunc_3();
    if ((m_spBill.get() ? true : false) && m_nCount == 4) {
        MS2Ptr<CMeratMarketPremiumProduct> spPremium = m_spBill->GetPremiumProduct();
        if (spPremium.get() != 0)
            return spPremium->FUN_1406a0230();
    }
    return 3;
}

// ---- CMeratMarketBasket ----

// @0x140d61300
CMeratMarketBasket::CMeratMarketBasket() : m_spProduct(0)
{
    m_n28 = 0;
    m_n30 = 0;
    m_b34 = false;
}

// @0x140d61380
CMeratMarketBasket::~CMeratMarketBasket()
{
    m_spProduct = 0;
}

// @0x140d613e0
Unk_MeratProductKey CMeratMarketBasket::GetProductKey()
{
    if (m_spProduct == 0)
        return Unk_MeratProductKey();
    return m_spProduct->m_key;
}

// Take the product and the counts of a bill.
// @0x140d61450
void CMeratMarketBasket::SetFromBill(MS2Ptr<ASMeratMarketBuyBillData> spBill)
{
    if (spBill == 0)
        return;
    m_spProduct = spBill->GetProduct();
    m_n28 = spBill->FUN_140d66b10();
    int nCount = spBill->GetSelectedOption();
    m_n30 = nCount;
}

// ---- CPendingBuyBase ----

// @0x140d64be0
CPendingBuyBase::CPendingBuyBase()
    : m_nState(1)
    , m_nCount(0)
    , m_spItem(0)
{
    m_n30 = 0;
}

// @0x140d65230
CPendingBuyBase::~CPendingBuyBase()
{
    m_spItem = 0;
}

// @0x140d66ba0
CStringW CPendingBuyBase::vfunc_1()
{
    if (m_spItem.get() != 0)
        return m_spItem->GetName();
    return CStringW(L"");
}

// @0x140d66e40
__int64 CPendingBuyBase::vfunc_2()
{
    return m_n30;
}

// @0x140d66df0
int CPendingBuyBase::vfunc_3()
{
    if (m_spItem.get() != 0)
        return FUN_14069c3e0(m_spItem->GetPayCurrency());
    return 3;
}

// @0x140d6a430
void CPendingBuyBase::vfunc_4()
{
}

// @0x140d67630
bool CPendingBuyBase::vfunc_5()
{
    return false;
}

// ---- the server answers ----

// 0x65: the main page products (0: the home page, 1..2: a category page).
// @0x140d5bc30
void CMeratMarketMan::OnMainPageProducts(CInPacket& packet)
{
    int nPage = packet.ReadUInt8();
    int nValue = packet.ReadUInt8();
    switch (nPage)
    {
    case 0:
        ReadHomePage(packet);
        break;
    case 1:
    case 2:
        ReadCategoryPage(packet, nPage, nValue);
        break;
    }
    UIMeratMarketDialog* pDialog = FUN_140bd2c00();
    if (pDialog != 0)
        pDialog->BuildItemList(nPage);
}

// The home page: three product groups, then the flagged products.
// @0x140d5bd10
void CMeratMarketMan::ReadHomePage(CInPacket& packet)
{
#ifndef MS2_GMS2
    ClearLists();
    ReadHomeProductGroup(packet);
    ReadHomeProductGroup(packet);
    ReadHomeProductGroup(packet);
    unsigned int nUnused = packet.ReadUInt8();
#else   // MS2_GMS2
    // no product groups: the page is one list like a category page
    unsigned int nUnused = packet.ReadUInt8();
    ClearLists();
#endif  // !MS2_GMS2
    int nCount = packet.ReadUInt8();
    for (int i = 0; i < nCount; i++) {
        int bExist = packet.ReadUInt8();
        if (bExist == 0)
            continue;
        MS2Ptr<CMeratMarketProduct> spProduct(new CMeratMarketProduct(packet));
        if (spProduct == 0)
            continue;
        if (Unk_LockGuard lock = m_lock) {} else {
            m_228.Add(spProduct);
            m_1f8.SetAt(spProduct->m_key, spProduct);
        }
    }
}

// A product group of the home page.
// @0x140d5bf40
void CMeratMarketMan::ReadHomeProductGroup(CInPacket& packet)
{
    int nCount = packet.ReadUInt8();
    for (int i = 0; i < nCount; i++) {
        if (Unk_LockGuard lock = m_lock) {} else {
            MS2Ptr<CMeratMarketProduct> spProduct(new CMeratMarketProduct(packet));
            if (spProduct == 0)
                continue;
            m_228.Add(spProduct);
            m_1f8.SetAt(spProduct->m_key, spProduct);
        }
    }
}

// A category page.
// @0x140d5c0c0
void CMeratMarketMan::ReadCategoryPage(CInPacket& packet, int nPage, int nValue)
{
    unsigned int nUnused = packet.ReadUInt8();
    ClearLists();
    int nCount = packet.ReadUInt8();
    Unk_MeratProductArray* pList = &m_228;
    Unk_MeratProductMap* pMap = &m_1f8;
    if (pList == 0 || pMap == 0)
        return;
    for (int i = 0; i < nCount; i++) {
        int bExist = packet.ReadUInt8();
        if (bExist == 0)
            continue;
        MS2Ptr<CMeratMarketProduct> spProduct(new CMeratMarketProduct(packet));
        if (spProduct == 0)
            continue;
        if (Unk_LockGuard lock = m_lock) {} else {
            pList->Add(spProduct);
            pMap->SetAt(spProduct->m_key, spProduct);
        }
    }
}

// 0x67: the advertised products (premium products only): the ad lists, the level watch and the push dialog.
// @0x140d5c2f0
void CMeratMarketMan::OnAdProducts(CInPacket& packet)
{
    ClearAdProducts();
    int nCount = packet.ReadUInt8();
    bool bPush = FUN_1418ffe80(m_nFlags, 1);
    Unk_MeratProductArray aPush;
    for (int i = 0; i < nCount; i++) {
        int bHas = packet.ReadUInt8();
        if (bHas == 0)
            continue;
        MS2Ptr<CMeratMarketProduct> spProduct(new CMeratMarketProduct(packet));
        if (spProduct.get()) {
            if (spProduct->IsUgc())
                continue;
            AddAdProduct(spProduct);
            CMeratMarketPremiumProduct* pPremium = &spProduct->m_premium;
            if (bPush && pPremium->m_nf4 == 1) {
                if (CMeratMarketMan::GetInstance()->IsPushableProduct(spProduct) == true)
                    aPush.Add(spProduct);
            }
        }
    }
    if (bPush && !m_270.IsEmpty())
        ((class NotifySystem*)FUN_140939a10())->RegisterNotify(CStringW(L"NotifyChangeMyLevel"),
                                       Delegate<void(NotifyObject*)>(this, &CMeratMarketMan::OnMyLevelChanged));
    UIMeratMarketDialog* pDialog;
    if (FUN_1418ffe80(m_nFlags, 2) && (pDialog = FUN_140bd2c00()) != 0) {
        bool bEmpty = m_270.IsEmpty();
        pDialog->RefreshLimitedTab(bEmpty);
    }
    UIAdPushDialog* pAdDialog;
    if (!aPush.IsEmpty() && (pAdDialog = Unk_MmGetDialog<UIAdPushDialog>(0x4f34)) != 0) {
        for (Unk_MeratProductListMap::iterator it = m_lists.begin(); it != m_lists.end(); ++it) {
            TPtrValue<std::list<MS2Ptr<CMeratMarketProduct> > > spList = static_cast<const TPtrValue<std::list<MS2Ptr<CMeratMarketProduct> > >&>(it->second);
            if (spList == 0)
                continue;
            int nSize = (int)spList->size();
            std::list<MS2Ptr<CMeratMarketProduct> >::iterator itProduct = spList->begin();
            for (int nIndex = 0; itProduct != spList->end(); ++itProduct) {
                MS2Ptr<CMeratMarketProduct> spProduct = *itProduct;
                if (spProduct == 0)
                    continue;
                if (pAdDialog->AddBundle(spProduct, nIndex, nSize, false))
                    nIndex++;
            }
        }
        pAdDialog->Refresh(1);
    }
    ClearFlags((unsigned int*)(&m_nFlags), m_nFlags);
}

// 0x66: the products of the "new / hot" page (kind 1 or 2 of a UGC product).
// @0x140d5c910
void CMeratMarketMan::OnUgcProductsPacket(CInPacket& packet)
{
    ClearLists();
    int nCount = packet.ReadInt32();
    for (int i = 0; i < nCount; i++) {
        int bExist = packet.ReadUInt8();
        if (bExist != 0) {
            MS2Ptr<CMeratMarketProduct> spProduct(new CMeratMarketProduct(packet));
            if (spProduct) {
                int nType = spProduct->m_ugc.m_n1f4;
                if (nType == 1) {
                    if (Unk_LockGuard lock = m_lock) {} else
                        m_228.Add(spProduct);
                } else if (nType == 2) {
                    if (Unk_LockGuard lock = m_lock) {} else
                        m_248.Add(spProduct);
                }
                if (Unk_LockGuard lock = m_lock) {} else
                    m_1f8.SetAt(spProduct->m_key, spProduct);
            }
        }
    }
    UIMeratMarketDialog* pDialog = FUN_140bd2c00();
    if (pDialog != 0)
        pDialog->BuildItemList(3);
}

// 0x0b: my UGC products on sale (and the total of their sales).
// @0x140d5cb90
void CMeratMarketMan::OnMySaleProducts(CInPacket& packet)
{
    m_products.RemoveAll();
    __int64 nTime = packet.ReadInt64();
    m_n1b0 = nTime;
    m_n1a8 = 0;
    __int64 nLast = 0;
    int nCount = packet.ReadInt32();
    for (int i = 0; i < nCount; i++) {
        int bExist = packet.ReadUInt8();
        if (bExist != 0) {
            MS2Ptr<CMeratMarketProduct> spProduct(new CMeratMarketProduct(packet));
            if (spProduct) {
                nLast = spProduct->m_ugc.m_n88;
                UpdateEarliestSaleEnd(spProduct);
                AddProduct(spProduct);
            }
        }
    }
    m_n1a0 = nLast;
    UIMeratMarketDialog* pDialog = FindMeratMarketDialog(0x4ec1);
    if (pDialog != 0)
        pDialog->RefreshMyShopPage();
}

// The earliest sale end of my products on sale (state 2).
// @0x140d601c0
void CMeratMarketMan::UpdateEarliestSaleEnd(MS2Ptr<CMeratMarketProduct> spProduct)
{
    if (spProduct == 0 || spProduct->m_ugc.m_n28 != 2)
        return;
    if (m_n1a8 != 0)
        m_n1a8 = (std::min)(m_n1a8, spProduct->m_ugc.m_n68);
    else
        m_n1a8 = spProduct->m_ugc.m_n68;
}

// 0x0c: the UGC sellers (my settlements).
// @0x140d5ce00
void CMeratMarketMan::OnSellerList(CInPacket& packet)
{
    m_bf8 = false;
    m_ne8 = 0;
    m_sellers.RemoveAll();
    m_nf0 = GetServerTime();
    int nCount = packet.ReadInt32();
    for (int i = 0; i < nCount; i++) {
        MS2Ptr<CUgcMarketSeller> spSeller(new CUgcMarketSeller());
        spSeller->Read(packet);
        AddSeller(spSeller);
    }
    RecalcSalesSums();
    UIMeratMarketDialog* pDialog = FindMeratMarketDialog(0x4ec1);
    if (pDialog != 0)
        pDialog->InitMarketData();
}

// 0x0d: a product was registered.
// @0x140d5cfa0
void CMeratMarketMan::OnProductRegistered(CInPacket& packet)
{
    MS2Ptr<CMeratMarketProduct> spProduct(new CMeratMarketProduct(packet));
    int bAdded = AddProduct(spProduct);
    if (bAdded != 0) {
        UIMeratMarketDialog* pDialog = FindMeratMarketDialog(0x4ec1);
        if (pDialog != 0)
            pDialog->OnRegisterItem(spProduct);
        UIMeratMarketRegisterDialog* pRegister = Unk_MmGetDialog<UIMeratMarketRegisterDialog>(0x4ec5);
        if (pRegister != 0)
            pRegister->FUN_141318aa0(spProduct);
        CString strArg("");
        PlaySystemSound(s_designUpload, strArg);
    }
}

// 0x0e: a product was removed.
// @0x140d5d140
void CMeratMarketMan::OnProductRemoved(CInPacket& packet)
{
    Unk_MeratProductKey key(0, 0);
    key.Read(packet);
    __int64 nUid = packet.ReadInt64();
    MS2Ptr<CMeratMarketProduct> spProduct = FindProduct(key);
    if (spProduct == 0)
        return;
    if (spProduct->m_ugc.m_n20 != nUid)
        return;
    RemoveProduct(key);
    UIMeratMarketDialog* pDialog = FindMeratMarketDialog(0x4ec1);
    if (pDialog != 0)
        pDialog->OnRemoveItem(spProduct);
}

// 0x0f: a product was updated.
// @0x140d5d2c0
void CMeratMarketMan::OnProductUpdated(CInPacket& packet)
{
    CMeratMarketProduct product(packet);
    MS2Ptr<CMeratMarketProduct> spProduct = FindProduct(product.m_key);
    if (spProduct == 0)
        return;
    spProduct->m_ugc.CopyFrom(&product.m_ugc);
    UIMeratMarketDialog* pDialog = FindMeratMarketDialog(0x4ec1);
    if (pDialog != 0)
        pDialog->OnUpdateItem(spProduct);
}

// 0x10: the same as 0x0f.
// @0x140d5d3e0
void CMeratMarketMan::FUN_140d5d3e0(CInPacket& packet)
{
    CMeratMarketProduct product(packet);
    MS2Ptr<CMeratMarketProduct> spProduct = FindProduct(product.m_key);
    if (spProduct == 0)
        return;
    spProduct->m_ugc.CopyFrom(&product.m_ugc);
    UIMeratMarketDialog* pDialog = FindMeratMarketDialog(0x4ec1);
    if (pDialog != 0)
        pDialog->OnUpdateItem(spProduct);
}

// 0x11: a seller was settled.
// @0x140d5d500
void CMeratMarketMan::OnSellerSettled(CInPacket& packet)
{
    __int64 nId = packet.ReadInt64();
    int nType = packet.ReadInt32();
    __int64 nAmount = packet.ReadInt64();
    MS2Ptr<CUgcMarketSeller> spSeller = FindSeller(nId);
    if (spSeller == 0)
        return;
    RemoveSeller(spSeller);
    if (nType == 0x3fa) {
        m_ne0 += nAmount;
        if (GetSellerState() != 0) {
            int bDone = m_sellers.IsEmpty() ? 1 : 0;
            if (bDone == 0) {
                MS2Ptr<CUgcMarketSeller> spFirst = GetFirstSeller();
                if (spFirst) {
                    if (IsSettled(spFirst))
                        SendMeretMarketMode20(spFirst->m_n18);
                    else
                        bDone = 1;
                }
            }
            if (bDone != 0)
                ShowSettlementResult();
        }
    }
}

// 0x12: a product's sale state changed.
// @0x140d5d760
void CMeratMarketMan::OnProductSaleStateChanged(CInPacket& packet)
{
    Unk_MeratProductKey key(0, 0);
    key.Read(packet);
    __int64 nUid = packet.ReadInt64();
    (void)nUid;
    int nState = packet.ReadUInt8();
    int nKind = packet.ReadUInt8();
    __int64 nEnd = packet.ReadInt64();
    MS2Ptr<CMeratMarketProduct> spProduct = FindProduct(key);
    if (spProduct == 0)
        return;
    spProduct->m_ugc.m_n28 = nState;
    spProduct->m_ugc.m_n70 = nKind;
    spProduct->m_ugc.m_n68 = nEnd;
    UpdateEarliestSaleEnd(spProduct);
    UIMeratMarketDialog* pDialog = FindMeratMarketDialog(0x4ec1);
    if (pDialog != 0)
        pDialog->OnProductStateChanged(spProduct);
    if (TSingleton<CUIService>::GetInstance()->IsDialogOpen((eUIClassID)0x4ec5) != 0) {
        UIMeratMarketRegisterDialog* pRegister = Unk_MmGetDialog<UIMeratMarketRegisterDialog>(0x4ec5);
        if (pRegister != 0)
            pRegister->OnProductChanged(spProduct);
    }
}

// 0x13: the bookmarks.
// @0x140d5da10
void CMeratMarketMan::OnBookMarkList(CInPacket& packet)
{
    int nCount = packet.ReadUInt8();
    {
        if (Unk_LockGuard lock = m_lock) {} else {
            ClearBookMarks();
            for (int i = 0; i < nCount; i++) {
                MS2Ptr<CUgcBookMark> spBookMark(new CUgcBookMark());
                spBookMark->Read(packet);
                AddBookMark(spBookMark);
            }
        }
    }
    UIMeratMarketDialog* pDialog = FindMeratMarketDialog(0x4ec1);
    if (pDialog != 0)
        pDialog->UpdateSellerList();
}

// 0x14: a bookmark was added.
// @0x140d5dba0
void CMeratMarketMan::OnBookMarkAdded(CInPacket& packet)
{
    MS2Ptr<CUgcBookMark> spBookMark(new CUgcBookMark());
    spBookMark->Read(packet);
    if (HasBookMark(spBookMark->m_n20) != 0)
        return;
    AddBookMark(spBookMark);
    ReadBookMarkProducts(spBookMark->m_n20, packet);
    UIMeratMarketDialog* pDialog = FindMeratMarketDialog(0x4ec1);
    if (pDialog != 0)
        pDialog->RequestSellerProducts(spBookMark->m_n20);
}

// 0x15: a bookmark was removed.
// @0x140d5dcf0
void CMeratMarketMan::OnBookMarkRemoved(CInPacket& packet)
{
    __int64 nId = packet.ReadInt64();
    if (HasBookMark(nId) == 0)
        return;
    RemoveBookMark(nId);
    UIMeratMarketDialog* pDialog = FindMeratMarketDialog(0x4ec1);
    if (pDialog != 0)
        pDialog->OnRemoveSellerComplete(nId);
}

// 0x16: a bookmark was updated.
// @0x140d5dd80
void CMeratMarketMan::OnBookMarkUpdated(CInPacket& packet)
{
    MS2Ptr<CUgcBookMark> spBookMark(new CUgcBookMark());
    spBookMark->Read(packet);
    if (HasBookMark(spBookMark->m_n20) == 0)
        return;
    ReadBookMarkProducts(spBookMark->m_n20, packet);
    UIMeratMarketDialog* pDialog = FindMeratMarketDialog(0x4ec1);
    if (pDialog != 0)
        pDialog->OnSellerChanged(spBookMark->m_n20);
}

// 0x17: the promotion times.
// @0x140d5de90
void CMeratMarketMan::OnSaleNoticeTimes(CInPacket& packet)
{
    __int64 nStart = packet.ReadInt64();
    __int64 nEnd = packet.ReadInt64();
    m_n1b0 = nStart;
    m_n1a0 = nEnd;
    {
        if (Unk_LockGuard lock = m_lock) {} else {
            for (POSITION pos = m_products.GetHeadPosition(); pos != 0; m_products.GetNext(pos)) {
                MS2Ptr<CMeratMarketProduct> spProduct = m_products.GetValueAt(pos);
                if (spProduct.get() != 0)
                    spProduct->m_ugc.m_n88 = nEnd;
            }
        }
    }
    UIMeratMarketDialog* pDialog = FindMeratMarketDialog(0x4ec1);
    if (pDialog != 0)
        pDialog->UpdateSaleNotice();
}

// 0x18: the sale settings.
// @0x140d5e020
void CMeratMarketMan::OnSettleSettings(CInPacket& packet)
{
    int nOldDays = m_n1c4;
    m_n1b8 = packet.ReadInt32();
    m_n1bc = packet.ReadInt32();
    m_n1c0 = packet.ReadInt32();
    m_n1c4 = packet.ReadInt32();
    bool bChanged = nOldDays != m_n1c4;
    if (bChanged) {
        SetSellerState(0);
        if (m_bf8) {
            m_bf8 = false;
            RecalcSalesSums();
        }
    }
    UIMeratMarketDialog* pDialog = FUN_140bd2c00();
    if (pDialog != 0)
        pDialog->OnSellerVisible(bChanged);
}

// 0x19: a page of search results.
// @0x140d5e190
void CMeratMarketMan::OnSearchResultPage(CInPacket& packet)
{
    int nCount = packet.ReadInt32();
    int nTotal = packet.ReadInt32();
    int nPage = packet.ReadInt32();
    bool bMore = false;
    if (nPage > 1 && nCount == 0) {
        nPage--;
        bMore = true;
    }
    else {
        if (Unk_LockGuard lock = m_lock) {} else {
            m_120.RemoveAll();
            m_100.RemoveAll();
        }
    }
    int nFirst = ((nPage - 1 < 0 ? 0 : nPage - 1) % 5) * 0x12;
    for (int i = 0; i < nCount; i++) {
        int bExist = packet.ReadUInt8();
        if (bExist != 0) {
            MS2Ptr<CMeratMarketProduct> spProduct(new CMeratMarketProduct(packet));
            if (spProduct)
                AddProductToMapAndList(spProduct, m_120, m_100);
        }
    }
    int nEnd = nFirst + 0x11;
    int nLast = nEnd < (int)m_100.GetCount() - 1 ? nEnd : (int)m_100.GetCount() - 1;
    if (!bMore)
        bMore = nLast < nEnd ? 1 : 0;
    UIMeratMarketDialog* pDialog = FindMeratMarketDialog(0x4ec1);
    if (pDialog != 0)
        pDialog->ShowSearchPage(nPage, nFirst, nLast, nTotal, bMore);
}

// 0x1a: a page of blueprints.
// @0x140d5e540
void CMeratMarketMan::OnBlueprintPage(CInPacket& packet)
{
    int nCount = packet.ReadInt32();
    int nTotal = packet.ReadInt32();
    int nPerPage = packet.ReadUInt8();
    int nPage = packet.ReadInt32();
    bool bMore = false;
    if (nPage > 1 && nCount == 0) {
        nPage--;
        bMore = true;
    }
    else {
        if (Unk_LockGuard lock = m_lock) {} else {
            m_150.RemoveAll();
            m_170.RemoveAll();
        }
    }
    int nFirst = ((nPage - 1 < 0 ? 0 : nPage - 1) % 5) * nPerPage;
    for (int i = 0; i < nCount; i++) {
        int bExist = packet.ReadUInt8();
        if (bExist != 0) {
            MS2Ptr<CMeratMarketProduct> spProduct(new CMeratMarketProduct(packet));
            if (spProduct)
                AddProductToMapAndList(spProduct, m_170, m_150);
        }
    }
    int nEnd = nFirst + nPerPage - 1;
    int nLast = nEnd < (int)m_150.GetCount() - 1 ? nEnd : (int)m_150.GetCount() - 1;
    if (!bMore)
        bMore = nLast < nEnd ? 1 : 0;
    UIBlueprintMarketDialog* pDialog = Unk_MmGetDialogOf<UIBlueprintMarketDialog>();
    if (pDialog != 0)
        pDialog->ShowSearchResult(nPage, nFirst, nLast, nTotal, bMore);
}

// 0x1b: the search failed.
// @0x140d5e930
void CMeratMarketMan::OnHomeRefreshPacket(CInPacket& packet)
{
    UIMeratMarketDialog* pDialog = FindMeratMarketDialog(0x4ec1);
    if (pDialog == 0)
        return;
    pDialog->RefreshHome();
}

// 0x1c: a random coupon pick.
// @0x140d5e970
void CMeratMarketMan::OnRandomCouponPick(CInPacket& packet)
{
    int nId = packet.ReadInt32();
    int nSale = packet.ReadInt32();
    int nRate = packet.ReadInt32();
    int nCount = packet.ReadUInt8();
    CMsTime day(packet.ReadInt64());
    Unk_MeratProductKey key(nId, 0);
    __int64 nBookMarkId = 0;
    MS2Ptr<CMeratMarketProduct> spProduct = CMeratMarketMan::GetInstance()->FUN_140d57150(key, nBookMarkId);
    if (spProduct == 0)
        return;
    int nType = spProduct->GetType();
    if (nType != 7 && nType != 8)
        return;
    spProduct->m_premium.m_n1ac = nSale;
    spProduct->m_premium.m_n1b0 = nRate;
    spProduct->m_premium.m_n1b4 = nCount;
    spProduct->m_premium.m_randomSaleDay = day;
    UIRandomCoupon* pCoupon = Unk_MmGetDialog<UIRandomCoupon>(0x4f99);
    if (pCoupon != 0) {
        CStringW strDay = spProduct->m_premium.GetSellDayText();
        if (nType == 7) {
            __int64 nValue = spProduct->m_premium.GetPaybackPrice();
            pCoupon->SetProduct(spProduct);
            pCoupon->SetPick(1, (int)nValue, nCount, CStringW(strDay));
        }
        else if (nType == 8) {
            pCoupon->SetProduct(spProduct);
            pCoupon->SetPick(2, nRate, nCount, CStringW(strDay));
        }
    }
}

// 0x1d: a purchase succeeded.
// @0x140d5ed50
void CMeratMarketMan::OnBuySucceeded(CInPacket& packet)
{
    CMeratMarketPacket::BuyPacket buy;
    buy.Read(packet);
    int nKind = buy.m_nKind;
    Unk_MeratProductKey key = buy.m_key;
    int n34 = buy.m_n34;
    int nBuyCount = packet.ReadInt32();
    int nSoldCount = packet.ReadInt32();
    int nUgc3c = packet.ReadInt32();
    int nUgc40 = packet.ReadInt32();
    __int64 nBookMarkId = buy.m_n38;
    int nIndex = buy.m_n40;
    if (nIndex >= 0 && nIndex < (int)m_pending.GetCount()) {
        MS2Ptr<CPendingBuyBase> spBuy = m_pending[nIndex];
        if (spBuy) {
            MS2Ptr<CMeratMarketProduct> spProduct = spBuy->m_spItem;
            if (spProduct == 0)
                spProduct = FUN_140d57150(key, nBookMarkId);
            if (spProduct) {
                if (spProduct->IsUgc()) {
                    spProduct->m_ugc.m_n3c = nUgc3c;
                    spProduct->m_ugc.m_n40 = nUgc40;
                }
                else {
                    CMeratMarketPremiumProduct& premium = spProduct->m_premium;
                    premium.m_nBuyCount = nBuyCount;
#ifndef MS2_GMS2
                    if (premium.m_nType == 6)
                        premium.m_nHomeSoldCount = nSoldCount;
                    else
                        premium.m_nSoldCount = nSoldCount;
#else   // MS2_GMS2
                    premium.m_nSoldCount = nSoldCount;
#endif  // !MS2_GMS2
                    if (premium.HasLimit()) {
                        UIMeratMarketDialog* pDialog = FindMeratMarketDialog(0x4ec1);
                        if (pDialog != 0)
                            pDialog->OnProductSelected(spProduct);
                        UIAdPushDialog* pAdDialog = Unk_MmGetDialog<UIAdPushDialog>(0x4f34);
                        // The ad push dialog takes the same CMeratMarketProduct; the exe copies the pointer.
                        if (pAdDialog != 0)
                            pAdDialog->UpdateBundles(spProduct);
                        UIGameMenuDialog* pMenu = FindGameMenuDialog(0x4e28);
                        if (pMenu != 0)
                            pMenu->SetPetUpdate();
                    }
                }
            }
        }
    }
    OnPendingPurchaseResult(1, 0, nIndex);
}

// 0x1e: a purchase failed.
// @0x140d5f190
void CMeratMarketMan::OnBuyFailed(CInPacket& packet)
{
    CMeratMarketPacket::BuyPacket buy;
    buy.Read(packet);
    int nError = packet.ReadInt32();
    int nIndex = buy.m_n40;
    OnPendingPurchaseResult(false, nError, nIndex);
    RefreshAfterBuyFailure(buy, nError);
}

// 0x1f: a bought item changed.
// @0x140d5f250
void CMeratMarketMan::OnItemUpdatePacket(CInPacket& packet)
{
    __int64 nUid = packet.ReadInt64();
    MS2Ptr<CItem> spItem = g_143ab2a90.FindItemByUid(nUid);
    if (spItem.get() != 0) {
        spItem->ReadFromStream(packet);
        ((class Unk_MmItemEvents*)GetItemEventDispatcher())->vfunc_3(spItem.get(), 0);
    }
}

// A failed purchase: refresh what shows the product.
// @0x140d5f330
#ifndef MS2_GMS2
void CMeratMarketMan::RefreshAfterBuyFailure(CMeratMarketPacket::BuyPacket& buy, int nError)
#else   // MS2_GMS2
// Expanded in RefreshAfterBuyFailure: the return without a product has an epilogue of its own in the image, as the returns of an expanded
// function have.
inline void CMeratMarketMan::RefreshProductViews(CMeratMarketPacket::BuyPacket& buy, int nError)
#endif  // !MS2_GMS2
{
    Unk_MeratProductKey key = buy.m_key;
    __int64 nBookMarkId = buy.m_n38;
    if (buy.m_n48 != 0) {
        if (nError == 0x9d /*GMS2 0x9c*/) {
            int nPremiumId = key.m_nPremiumId;
            if (m_n2a8 == 4) {
                UIShopDialog* pShop = Unk_BreakDialog<UIShopDialog>(0x4e3b);
                if (pShop != 0)
                    pShop->StartMeratItem(nPremiumId);
            }
        }
        return;
    }
    MS2Ptr<CMeratMarketProduct> spProduct = CMeratMarketMan::GetInstance()->FUN_140d57150(key, nBookMarkId);
    if (spProduct /*GMS2 spProduct.get()*/ == 0)
        return;
    if (spProduct->IsUgc()) {
        int nState = 0;
        if (nError == 0x6a)
            nState = 3;
        if (nState != 0) {
            spProduct->m_ugc.m_n28 = nState;
            UIMeratMarketDialog* pDialog = FUN_140bd2c00();
            if (pDialog != 0)
                pDialog->OnProductSelected(spProduct);
            UIBlueprintMarketDialog* pBlueprint =
                Unk_MmGetDialogOf<UIBlueprintMarketDialog>();
            if (pBlueprint != 0)
                pBlueprint->OnProductChanged(spProduct);
        }
    }
    else if (spProduct->IsPremium()) {
        UIMeratMarketDialog* pDialog = FindMeratMarketDialog(0x4ec1);
        if (pDialog != 0)
            pDialog->OnProductSelected(spProduct);
    }
}

#ifdef MS2_GMS2
void CMeratMarketMan::RefreshAfterBuyFailure(CMeratMarketPacket::BuyPacket& buy, int nError)
{
    RefreshProductViews(buy, nError);
}
#endif  // MS2_GMS2

// 0x20: the same as 0x19.
// @0x140d5f5b0
void CMeratMarketMan::FUN_140d5f5b0(CInPacket& packet)
{
    OnSearchResultPage(packet);
}

// 0x21: the same as 0x19.
// @0x140d5f5e0
void CMeratMarketMan::FUN_140d5f5e0(CInPacket& packet)
{
    OnSearchResultPage(packet);
}

// The request side of an error reply.
// @0x140d5fea0
void CMeratMarketMan::HandleErrorByRequestKind(CMeratMarketPacket::ErrorPacket& error)
{
    int nKind = error.m_nKind;
    int nError = error.m_nError;
    if (nKind == 0x14) {
        ShowSettlementResult();
        FUN_140d73bc0(0xa04, 0, 0, CStringW(L""));
        return;
    }
    else if (nKind == 0x1b || nKind == 0x20 || nKind == 0x21 || nKind == 0x1d || nKind == 0x68 || nKind == 0x69 || nKind == 0x1c) {
        int nUIType = 0x4ec1;
        if (error.m_n30 == 1)
            nUIType = 0x4f7f;
        ClearSearchResults(nUIType);
    }
    if (nKind == 0x17) {
        UIMessageBox* pBox = GetMessageBoxLayer();
        if (pBox != 0) {
            MS2Ptr<CMsgBoxData> spBox = pBox->GetCurrentBox();
            if (spBox.get() != 0 && spBox->GetExtra().Find(L"inputSeller", 0) != -1)
                pBox->UpdateErrorMessage(GetStringCommon(0xa20));
        }
    }
}

// Clear the search results of a dialog (the market or the blueprint market).
// @0x140d60050
void CMeratMarketMan::ClearSearchResults(const int& nUIType)
{
    if (nUIType == 0x4ec1) {
        {
            if (Unk_LockGuard lock = m_lock) {} else {
                m_100.RemoveAll();
                m_120.RemoveAll();
            }
        }
        UIMeratMarketDialog* pDialog = FUN_140bd2c00();
        if (pDialog != 0)
            pDialog->ShowSearchPage(1, 0, 0, 0, false);
    }
    else if (nUIType == 0x4f7f) {
        {
            if (Unk_LockGuard lock = m_lock) {} else {
                m_150.RemoveAll();
                m_170.RemoveAll();
            }
        }
        UIBlueprintMarketDialog* pDialog = Unk_MmGetDialogOf<UIBlueprintMarketDialog>();
        if (pDialog != 0)
            pDialog->ShowSearchResult(1, 0, 0, 0, false);
    }
}

// 0x22: an error reply.
// @0x140d5f610
void CMeratMarketMan::OnErrorReply(CInPacket& packet)
{
    CMeratMarketPacket::ErrorPacket error;
    error.Read(packet);
    HandleErrorByRequestKind(error);
    Unk_MmErrorCode nError = (Unk_MmErrorCode)error.m_nError;
    switch (nError) {
    case 0x89: {
        FUN_141275260(0x43, 1, 1);
        CString strArg("");
        PlaySystemSound(s_warningBag, strArg);
    }
        break;
    case 0x88:
        TSingleton<CUIService>::GetInstance()->FUN_141add1f0();
        break;
    case 0x7c:
        FUN_140d61af0(0xa0c /*GMS2 0xa2b*/, 1, 1, nError);
        break;
    case 0x68:
        FUN_140d61af0(0xa0c /*GMS2 0xa2b*/, 1, 1, nError);
        break;
    case 0x6a:
        FUN_141275260(0x88, 1, 1);
        break;
    case 0x99 /*GMS2 0x98*/:
        FUN_140d73bc0(0x9f1, 0, 0, CStringW(L""));
        break;
    case 0x98 /*GMS2 0x97*/:
        FUN_140d73bc0(0xa3f, 0, 0, CStringW(L""));
        break;
    case 0x7d:
        FUN_140d73bc0(0xa05, 0, 0, CStringW(L""));
        break;
    case 0x82:
        ShowMessageBox(FormatStringId(0xa06, nError), 0, 0, CStringW(L""));
        break;
    case 0x77:
        FUN_140d73bc0(0xa0e, 0, 0, CStringW(L""));
        break;
    case 0x8e /*GMS2 0x8d*/:
        FUN_140d73bc0(0xa0d, 0, 0, CStringW(L""));
        break;
    case 0x8f /*GMS2 0x8e*/:
        FUN_140d73bc0(0xa0d, 0, 0, CStringW(L""));
        break;
    case 0x8d /*GMS2 0x8c*/:
        FUN_140d73bc0(0x444, 0, 0, CStringW(L""));
        break;
    case 0x8a:
        FUN_140d73bc0(0xa09, 0, 0, CStringW(L""));
        break;
    case 0x8b: {
        UIMeratMarketRegisterDialog* pRegister = Unk_MmGetDialog<UIMeratMarketRegisterDialog>(0x4ec5);
        if (pRegister != 0)
            pRegister->ClearTagInputs();
        FUN_140d73bc0(0xa0a, 0, 0, CStringW(L""));
        break;
    }
#ifndef MS2_GMS2
    case 0x8c:
        FUN_140d73bc0(0xa0b, 0, 0, CStringW(L""));
        break;
#endif  // !MS2_GMS2
    case 0x79:
        ShowMessageBox(FormatStringId(0xa29, 100), 0, 0, CStringW(L""));
        break;
    case 0x9a /*GMS2 0x99*/:
    case 0xb9 /*GMS2 0xb5*/:
        FUN_140d73bc0(0xa07, 0, 0, CStringW(L""));
        break;
    case 0x9b /*GMS2 0x9a*/:
        FUN_140d73bc0(0xa08, 0, 0, CStringW(L""));
        break;
    case 0xad /*GMS2 0xa9*/:
        if (error.m_n30 == 1) {
            UIBlueprintMarketDialog* pBlueprint =
                Unk_MmGetDialogOf<UIBlueprintMarketDialog>();
            if (pBlueprint != 0)
                pBlueprint->ClearSearchInput();
        }
        else {
            UIMeratMarketDialog* pDialog = FUN_140bd2c00();
            if (pDialog != 0)
                pDialog->ClearSearchInput();
        }
        FUN_140d73bc0(0x8b7, 0, 0, CStringW(L""));
        break;
    case 0xaa /*GMS2 0xa6*/: {
        CStringW strKey(L"s_meratmarket_error_search_ing");
        ShowSystemNotice(GetStringCommonByKey(strKey), 1, 1);
    }
        break;
    case 0xb6 /*GMS2 0xb2*/:
        ShowSystemNotice(FUN_14028dee0<int, CStringW>(0x688, *reinterpret_cast<Common::Constants::Value<int>*>(&((class Unk_MmConfig*)GetClientConstants())->m_pcBangLevel)->Get(), BlockFormat(0x5a7)), 1, 1);
        break;
    case 0xbc /*GMS2 0xb8*/:
        break;
    default:
        FUN_140d61af0(0xa0c /*GMS2 0xa2b*/, 1, 1, nError);
        break;
    }
    m_n2a0 = 0;
}

// Can the product be pushed in the ad dialog (bStrict: only when it can be bought now)?
// @0x140d5b4c0
bool CMeratMarketMan::IsProductAvailable(MS2Ptr<CMeratMarketProduct> spProduct, bool bStrict)
{
    if (!spProduct->IsPremium())
        return false;
    CMeratMarketPremiumProduct* pProduct = &spProduct->m_premium;
    if (pProduct->m_b108)
        return false;
    if (bStrict == true || !pProduct->m_bf0) {
        if (!FUN_140ebfdd0(pProduct, false))
            return false;
        if (!IsJobAllowed(pProduct, false))
            return false;
        if (!FUN_140ebfb90((class CDBPremiumProduct*)(pProduct), false))
            return false;
    }
    if (pProduct->IsSoldOut() || pProduct->IsNotSelling(0)) {
        if (bStrict == true)
            return false;
        bool bOk = pProduct->FUN_14069ff50();
        if (!bOk)
            return false;
    }
    else if (pProduct->IsEventPeriod(0)) {
        return false;
    }
    return true;
}

// Is there an ad product that can be bought?
// @0x140d5b6b0
int CMeratMarketMan::HasBuyableAdProduct()
{
    return m_270.GetCount() > 0 && FUN_140d5b710() == true;
}

// @0x140d5b710
bool CMeratMarketMan::FUN_140d5b710()
{
    if (m_270.IsEmpty())
        return false;
    size_t nCount = m_270.GetCount();
    bool bFound = false;
    for (size_t i = 0; i < nCount; i++) {
        MS2Ptr<CMeratMarketProduct> spProduct = m_270[i];
        if (spProduct == 0)
            continue;
        if (spProduct->m_premium.m_b108 == true)
            continue;
        if (CMeratMarketMan::GetInstance()->CanBuyProduct(spProduct, false)) {
            bFound = true;
            break;
        }
    }
    return bFound;
}

// Push the ad products of a category and tab to the ad dialog (0x4f34).
// @0x140d5b880
bool CMeratMarketMan::PushAdProducts(unsigned int nCategory, int nTab)
{
    if (nCategory == 0 || nTab == 0)
        return false;
    MS2Ptr<CFieldDataCli> spField = WorldService::GetInstance()->GetFieldData();
    bool bMinimized = false;
    if ((spField.get() ? true : false) && spField->HasLimitContent(0x80) != 0)
        bMinimized = true;
    Unk_MeratProductArray aProducts;
    UIAdPushDialog* pAdDialog;
    if (GetVisiblePremiumProducts(nCategory, nTab, aProducts) && (pAdDialog = Unk_MmGetDialog<UIAdPushDialog>(0x4f34)) != 0) {
        int nCount = (int)aProducts.GetCount();
        for (int i = 0; i < nCount; i++) {
            MS2Ptr<CMeratMarketProduct> spProduct = aProducts[i];
            pAdDialog->AddBundle(spProduct, i, nCount, bMinimized);
        }
        pAdDialog->Refresh(7);
        return true;
    }
    return false;
}

// Push the ad products to the ad dialog (0x4f34).
// @0x140d5ba70
bool CMeratMarketMan::FUN_140d5ba70()
{
    MS2Ptr<CFieldDataCli> spField = WorldService::GetInstance()->GetFieldData();
    bool bMinimized = false;
    if ((spField.get() ? true : false) && spField->HasLimitContent(0x80) != 0)
        bMinimized = true;
    Unk_MeratProductArray aProducts;
    UIAdPushDialog* pAdDialog;
    if (GetVisiblePremiumProducts(0, 0, aProducts) && (pAdDialog = Unk_MmGetDialog<UIAdPushDialog>(0x4f34)) != 0) {
        int nCount = (int)aProducts.GetCount();
        for (int i = 0; i < nCount; i++) {
            MS2Ptr<CMeratMarketProduct> spProduct = aProducts[i];
            pAdDialog->AddBundle(spProduct, i, nCount, bMinimized);
        }
        pAdDialog->Refresh(7);
        return true;
    }
    return false;
}

// Fill a basket packet entry from a basket line.
// @0x140d59e20
int CMeratMarketMan::FillBasketInfo(MS2Ptr<CMeratMarketBasketInfo> spInfo, MS2Ptr<CMeratMarketBasket> spLine, int nPayType)
{
    if (spInfo == 0 || spLine == 0 || spLine->m_spProduct == 0)
        return 0;
    MS2Ptr<CMeratMarketProduct> spProduct = spLine->m_spProduct;
    spInfo->m_n38 = 2;
    spInfo->m_nKind = spProduct->m_nKind;
    spInfo->m_key = spProduct->m_key;
    spInfo->m_n30 = spLine->m_n28;
    if (spProduct->m_nKind == 0) {
        spInfo->m_n3c = spProduct->m_premium.m_nId;
        spInfo->m_n40 = spProduct->m_premium.m_nItemId;
        spInfo->m_n44 = spProduct->m_premium.m_nGrade;
        spInfo->m_n48 = nPayType;
    }
    else if (spProduct->m_nKind == 1) {
        spInfo->m_n50 = spProduct->m_ugc.m_n20;
        spInfo->m_n58 = spProduct->m_ugc.m_n50;
    }
    return 1;
}

// Fill the request from a bill row (nBuyType 4: a premium product of the shop).
// @0x140d604c0
void CMeratMarketBuy::FUN_140d604c0(MS2Ptr<ASMeratMarketBuyBillData> spBill, int nBuyType, int nFlag)
{
    if (spBill == 0)
        return;
    __int64 nPrice = spBill->vfunc_2();
    if (nBuyType == 4) {
        MS2Ptr<CMeratMarketPremiumProduct> spPremium = spBill->GetPremiumProduct();
        if (spPremium == 0)
            return;
        CMeratMarketPacket::BuyPacket* pPacket = m_spPacket.get();
        pPacket->m_nKind = nBuyType;
        pPacket->m_key = Unk_MeratProductKey(spPremium->m_nId, 0);
        int n30 = spBill->GetSelectedOption();
        pPacket->m_n30 = n30;
        pPacket->m_n34 = nFlag;
        pPacket->m_n60 = nPrice;
        pPacket->m_b68 = spBill->FUN_140d66e60();
        pPacket->m_n6c = spBill->GetPayType(spPremium->GetCurrency());
        m_strName = spPremium->GetName();
        m_spItem = 0;
    }
    else {
        MS2Ptr<CMeratMarketProduct> spProduct = spBill->GetProduct();
        if (spProduct == 0 || m_spPacket == 0)
            return;
        CMeratMarketPacket::BuyPacket* pPacket = m_spPacket.get();
        pPacket->m_nKind = nBuyType;
        pPacket->m_key = spProduct->m_key;
        pPacket->m_n60 = nPrice;
        pPacket->m_b68 = spBill->FUN_140d66e60();
        if ((spProduct.get() ? true : false) && spProduct->IsPremium()) {
            int n30 = spBill->GetSelectedOption();
            pPacket->m_n30 = n30;
            pPacket->m_n34 = nFlag;
#ifndef MS2_GMS2
            if (spProduct->m_premium.m_nType == 6) {
                pPacket->m_n74 = spProduct->m_premium.m_n170;
                pPacket->m_n70 = spProduct->m_premium.m_n16c;
                pPacket->m_n78 = spProduct->m_premium.GetRemainCount();
            }
            if (spProduct->m_premium.m_nType == 7 || spProduct->m_premium.m_nType == 8)
                pPacket->m_n88 = spProduct->m_premium.m_n1b0;
#else   // MS2_GMS2
#endif  // !MS2_GMS2
        }
        else {
            pPacket->m_n34 = nFlag;
            pPacket->m_n38 = spBill->FUN_140d66b10();
        }
        pPacket->m_n6c = spBill->GetPayType(spProduct->GetCurrency());
        m_strName = spProduct->GetName();
        m_spItem = spBill->GetProduct();
    }
    m_spBill = spBill;
    m_nCount = nBuyType;
    m_n30 = nPrice;
}

// Product lists by an int key: add a product to the list of a key (made on first use). No exe caller is left.
typedef ATL::CAtlMap<int, TPtrValue<Unk_MeratProductArray> > Unk_MmProductListByKey;
void FUN_140d61590(Unk_MmProductListByKey& map, int nKey, MS2Ptr<CMeratMarketProduct> spProduct);

// @0x140d61590
void FUN_140d61590(Unk_MmProductListByKey& map, int nKey, MS2Ptr<CMeratMarketProduct> spProduct)
{
    Unk_MmProductListByKey::CPair* pPair = map.Lookup(nKey);
    if (pPair != 0) {
        TPtrValue<Unk_MeratProductArray> spList(static_cast<const TPtrValue<Unk_MeratProductArray>&>(pPair->m_value));
        if (spList.get() != 0)
            spList->Add(spProduct);
    }
    else {
        TPtrValue<Unk_MeratProductArray> spList((Unk_GrNewTag(0)));
        if (spList.get() != 0) {
            map.SetAt(nKey, spList);
            spList->Add(spProduct);
        }
    }
}

// ---- the typed entry points uiservice.cpp / unit_140e3efd0 declare for Unk_MmGetDialog<UIAdPushDialog> ----
// MS2-FUNCTIONAL: forwards to the template instance
UIAdPushDialog* FUN_140d61c00(int nClass)
{
    return Unk_MmGetDialog<UIAdPushDialog>(nClass);
}

// MS2-FUNCTIONAL: forwards to the template instance
UIAdPushDialog* FUN_140d61c00(eUIClassID nClass)
{
    return Unk_MmGetDialog<UIAdPushDialog>(nClass);
}
