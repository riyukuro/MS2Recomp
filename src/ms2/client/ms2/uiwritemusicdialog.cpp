// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). UIWriteMusicDialog ("WriteMusicDialog", UI type 0x4eed,
// 0x270 bytes) is the music score writing window: up to ten MML tabs (one melody and nine chords) previewed through the
// instrument manager with a piano roll, saved to / loaded from ./Custom/Music/*.ms2mml files and sent to the server as
// the content of a blank score item; a written score is shown read-only. See uiwritemusicdialog.h.
// MS2-UNIT: client\ms2\uiwritemusicdialog.cpp
// MS2-RANGE: 0x1400e37f0-0x1400e39d0 .text$di
// MS2-RANGE: 0x140fed9c0-0x1410084b0 .text$mn
// MS2-GUESS-LOOKALIKES
// MS2-PIN: ?begin@?$_Tree@V?$_Tmap_traits@IIU?$less@I@std@@V?$allocator@U?$pair@$$CBII@std@@@2@$00@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBII@std@@@std@@@std@@@2@XZ 0x141006910
// MS2-PIN: ?end@?$_Tree@V?$_Tmap_traits@IIU?$less@I@std@@V?$allocator@U?$pair@$$CBII@std@@@2@$00@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBII@std@@@std@@@std@@@2@XZ 0x141007410
// MS2-PIN: ??$_Get_unwrapped@U?$pair@HV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@std@@@std@@YAPEAU?$pair@HV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@0@QEAU10@@Z 0x140ffe580
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??$?0AEAIAEAV?$MS2Ptr@VMMLToken@@@@$0A@@?$pair@IV?$MS2Ptr@VMMLToken@@@@@std@@QEAA@AEAIAEAV?$MS2Ptr@VMMLToken@@@@@Z 0x140ff6000 ; unique
// MS2-PIN: ??$?0AEBH$$Z$$V@?$pair@$$CBHV?$map@HV?$multimap@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$multimap@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@@std@@@std@@@2@@std@@@std@@QEAA@Upiecewise_construct_t@1@V?$tuple@AEBH@1@V?$tuple@$$V@1@@Z 0x140ff6320 ; prop
// MS2-PIN: ??$?0AEBH$$Z$$V@?$pair@$$CBHV?$multimap@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@@std@@@std@@QEAA@Upiecewise_construct_t@1@V?$tuple@AEBH@1@V?$tuple@$$V@1@@Z 0x140ff6370 ; prop
// MS2-PIN: ??$?0AEBU?$less@I@std@@U_One_then_variadic_args_t@1@V?$allocator@U?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@PEAX@std@@@1@@?$_Compressed_pair@U?$less@I@std@@V?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@std@@@2@$00@2@$00@std@@QEAA@U_One_then_variadic_args_t@1@AEBU?$less@I@1@$$QEAU21@$$QEAV?$allocator@U?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@PEAX@std@@@1@@Z 0x140ff64b0 ; unique
// MS2-PIN: ??$?0AEBU?$less@I@std@@U_Zero_then_variadic_args_t@1@@?$_Compressed_pair@U?$less@I@std@@V?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBII@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBII@std@@@std@@@2@$00@2@$00@std@@QEAA@U_One_then_variadic_args_t@1@AEBU?$less@I@1@$$QEAU_Zero_then_variadic_args_t@1@@Z 0x140ff6560 ; prop
// MS2-PIN: ??$?0IV?$MS2Ptr@VMMLToken@@@@$0A@@?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@QEAA@$$QEAU?$pair@IV?$MS2Ptr@VMMLToken@@@@@1@@Z 0x140ff65b0 ; unique
// MS2-PIN: ??$?0V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@@std@@@std@@@std@@_N$0A@@?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@@std@@@std@@@std@@_N@std@@QEAA@$$QEAV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@@std@@@std@@@1@$$QEA_N@Z 0x140ff66d0 ; prop
// MS2-PIN: ??$?0V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@std@@@std@@@std@@_N$0A@@?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@std@@@std@@@std@@_N@std@@QEAA@$$QEAV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@std@@@std@@@1@$$QEA_N@Z 0x140ff67c0 ; prop
// MS2-PIN: ??$?0V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@@std@@@std@@@std@@_N$0A@@?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@@std@@@std@@@std@@_N@std@@QEAA@$$QEAV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@@std@@@std@@@1@$$QEA_N@Z 0x140ff6810 ; prop
// MS2-PIN: ??$?0V?$tuple@AEBH@std@@V?$tuple@$$V@1@$0A@$$Z$S@?$pair@$$CBHV?$multimap@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@@std@@@std@@QEAA@AEAV?$tuple@AEBH@1@AEAV?$tuple@$$V@1@U?$integer_sequence@_K$0A@@1@U?$integer_sequence@_K$S@1@@Z 0x140ff6a10 ; unique
// MS2-PIN: ??$_Buy_if_not_node@AEAU?$pair@$$CB_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@@?$_Tree@V?$_Tmap_traits@_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@@4@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CB_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@PEAX@1@PEAU21@AEAU?$pair@$$CB_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@1@@Z 0x140ff72d0 ; unique
// MS2-PIN: ??$_Buynode@U?$pair@_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@@?$_Tree_comp_alloc@V?$_Tmap_traits@_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@@4@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CB_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@PEAX@1@$$QEAU?$pair@_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@1@@Z 0x140ff7680 ; unique
// MS2-PIN: ??$_Distance1@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@@std@@@std@@@std@@@std@@YA_JV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@@std@@@std@@@0@0Uinput_iterator_tag@0@@Z 0x140ff7a20 ; unique
// MS2-PIN: ??$_Eqrange@_K@?$_Tree@V?$_Tmap_traits@_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@@4@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@@std@@@std@@@std@@V12@@1@AEB_K@Z 0x140ff7e50 ; unique
// MS2-PIN: ??$_Eqrange@_K@?$_Tree@V?$_Tmap_traits@_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@@4@$0A@@std@@@std@@IEBA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@@std@@@std@@@std@@V12@@1@AEB_K@Z 0x140ff7ee0 ; unique
// MS2-PIN: ??$_Insert_at@AEAU?$pair@$$CB_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@PEAU?$_Tree_node@U?$pair@$$CB_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@@4@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CB_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@PEAX@1@AEAU?$pair@$$CB_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@1@1@Z 0x140ff9350 ; unique
// MS2-PIN: ??$_Insert_hint@AEAU?$pair@$$CBHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@PEAU?$_Tree_node@U?$pair@$$CBHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@HV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@@4@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@1@PEAU?$_Tree_node@U?$pair@$$CBHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@PEAX@1@@Z 0x140ff96b0 ; unique
// MS2-PIN: ??$_Insert_nohint@AEAU?$pair@$$CBHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@PEAU?$_Tree_node@U?$pair@$$CBHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@HV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@@4@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@1@PEAU?$_Tree_node@U?$pair@$$CBHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@PEAX@1@@Z 0x140ffbb70 ; prop
// MS2-PIN: ??$_Insert_nohint@AEAU?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@PEAU?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@$00@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@1@PEAU?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@PEAX@1@@Z 0x140ffc7a0 ; unique
// MS2-PIN: ??$_Insert_nohint@AEAU?$pair@$$CB_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@PEAU?$_Tree_node@U?$pair@$$CB_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@@4@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CB_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@PEAX@1@@Z 0x140ffcbb0 ; unique
// MS2-PIN: ??$_Kfn@$$CBHV?$map@HV?$multimap@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$multimap@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@@std@@@std@@@2@@std@@@?$_Tmap_traits@HV?$map@HV?$multimap@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$multimap@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@@std@@@std@@@2@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$map@HV?$multimap@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$multimap@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@@std@@@std@@@2@@std@@@std@@@2@$0A@@std@@SAAEBHAEBU?$pair@$$CBHV?$map@HV?$multimap@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$multimap@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@@std@@@std@@@2@@std@@@1@@Z 0x140ffd130 ; unique
// MS2-PIN: ??$_Kfn@$$CBHV?$multimap@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@@std@@@?$_Tmap_traits@HV?$multimap@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$multimap@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@@std@@@std@@@2@$0A@@std@@SAAEBHAEBU?$pair@$$CBHV?$multimap@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@@std@@@1@@Z 0x140ffd140 ; unique
// MS2-PIN: ??$_Kfn@$$CBIV?$MS2Ptr@VMMLToken@@@@@?$_Tmap_traits@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@$00@std@@SAAEBIAEBU?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@1@@Z 0x140ffd150 ; unique
// MS2-PIN: ??$_Try_emplace@AEBH$$V@?$map@HV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@@4@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@@std@@@std@@@std@@_N@1@AEBH@Z 0x140ffdeb0 ; unique
// MS2-PIN: ??$addressof@$$CBV?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@@std@@@std@@@std@@YAPEBV?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@@std@@@0@AEBV10@@Z 0x140ffe590 ; prop
// MS2-PIN: ??$addressof@U?$pair@$$CB_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@@std@@YAPEAU?$pair@$$CB_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@0@AEAU10@@Z 0x140ffe630 ; prop
// MS2-PIN: ??$construct@U?$pair@$$CBHV?$map@HV?$multimap@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$multimap@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@@std@@@std@@@2@@std@@@std@@AEBUpiecewise_construct_t@2@V?$tuple@AEBH@2@V?$tuple@$$V@2@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBHV?$map@HV?$multimap@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$multimap@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@@std@@@std@@@2@@std@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBHV?$map@HV?$multimap@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$multimap@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@@std@@@std@@@2@@std@@@std@@PEAX@std@@@1@QEAU?$pair@$$CBHV?$map@HV?$multimap@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$multimap@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@@std@@@std@@@2@@std@@@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBH@1@$$QEAV?$tuple@$$V@1@@Z 0x140ffe8e0 ; unique
// MS2-PIN: ??$construct@U?$pair@$$CBHV?$multimap@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@@std@@@std@@AEBUpiecewise_construct_t@2@V?$tuple@AEBH@2@V?$tuple@$$V@2@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBHV?$multimap@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@@std@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBHV?$multimap@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@@std@@@std@@PEAX@std@@@1@QEAU?$pair@$$CBHV?$multimap@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@@std@@@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBH@1@$$QEAV?$tuple@$$V@1@@Z 0x140ffe990 ; unique
// MS2-PIN: ??$forward@AEAV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$map@HV?$multimap@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$multimap@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@@std@@@std@@@2@@std@@@std@@@std@@@std@@@std@@@std@@YAAEAV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$map@HV?$multimap@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$multimap@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@@std@@@std@@@2@@std@@@std@@@std@@@std@@@0@AEAV10@@Z 0x140fff1b0 ; unique
// MS2-PIN: ??$forward@AEAV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$multimap@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@@std@@@std@@@std@@@std@@@std@@@std@@YAAEAV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$multimap@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@@std@@@std@@@std@@@std@@@0@AEAV10@@Z 0x140fff1c0 ; unique
// MS2-PIN: ??$forward@V?$MS2Ptr@VASUIComponent@@@@@std@@YA$$QEAV?$MS2Ptr@VASUIComponent@@@@AEAV1@@Z 0x140fff240 ; prop
// MS2-PIN: ??$forward@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@@std@@@std@@@std@@@std@@YA$$QEAV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@@std@@@std@@@0@AEAV10@@Z 0x140fff250 ; prop
// MS2-PIN: ??$make_pair@AEAIAEAV?$MS2Ptr@VMMLToken@@@@@std@@YA?AU?$pair@IV?$MS2Ptr@VMMLToken@@@@@0@AEAIAEAV?$MS2Ptr@VMMLToken@@@@@Z 0x140fff390 ; unique
// MS2-PIN: ??$try_emplace@$$V@?$map@HV?$map@HV?$multimap@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$multimap@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@@std@@@std@@@2@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$map@HV?$multimap@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$multimap@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@@std@@@std@@@2@@std@@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$map@HV?$multimap@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$multimap@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@@std@@@std@@@2@@std@@@std@@@std@@@std@@@std@@_N@1@AEBH@Z 0x140fff5a0 ; prop
// MS2-PIN: ??$try_emplace@$$V@?$map@HV?$multimap@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$multimap@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@@std@@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$multimap@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@@std@@@std@@@std@@@std@@@std@@_N@1@AEBH@Z 0x140fff5e0 ; prop
// MS2-PIN: ??0?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@@std@@@std@@@std@@QEAA@PEAU?$_Tree_node@U?$pair@$$CB_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@PEAX@1@PEBV?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@@std@@@1@@Z 0x140fffaf0 ; prop
// MS2-PIN: ??0?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@QEAA@AEBU01@@Z 0x1410001d0 ; unique
// MS2-PIN: ??1?$pair@$$CBHV?$multimap@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@@std@@@std@@QEAA@XZ 0x1410005d0 ; unique
// MS2-PIN: ??1?$pair@HV?$multimap@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@@std@@@std@@QEAA@XZ 0x141000630 ; unique
// MS2-PIN: ??1?$pair@IV?$MS2Ptr@VMMLToken@@@@@std@@QEAA@XZ 0x141000650 ; unique
// MS2-PIN: ??1?$pair@$$CB_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@QEAA@XZ 0x141000670 ; prop
// MS2-PIN: ??7?$MS2Ptr@VASDataProvider@@@@QEBA_NXZ 0x141000770 ; unique
// MS2-PIN: ??8?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@@std@@@std@@@std@@QEBA_NAEBV01@@Z 0x1410007d0 ; prop
// MS2-PIN: ??9?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIU?$pair@HH@std@@@std@@@std@@@std@@@std@@QEBA_NAEBV01@@Z 0x141000ab0 ; prop
// MS2-PIN: ??A?$map@HV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@@4@@std@@QEAAAEAV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@AEBH@Z 0x141000b70 ; prop
// MS2-PIN: ??A?$map@HV?$map@HV?$multimap@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$multimap@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@@std@@@std@@@2@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$map@HV?$multimap@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$multimap@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@@std@@@std@@@2@@std@@@std@@@2@@std@@QEAAAEAV?$map@HV?$multimap@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$multimap@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@@std@@@std@@@2@@1@AEBH@Z 0x141000bb0 ; prop
// MS2-PIN: ??A?$map@HV?$multimap@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$multimap@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@@std@@@std@@@2@@std@@QEAAAEAV?$multimap@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@@1@AEBH@Z 0x141000bf0 ; prop
// MS2-PIN: ??C?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@@std@@@std@@@std@@QEBAPEAU?$pair@$$CBHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@1@XZ 0x141000c50 ; prop
// MS2-PIN: ??C?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$map@HV?$multimap@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$multimap@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@@std@@@std@@@2@@std@@@std@@@std@@@std@@@std@@QEBAPEAU?$pair@$$CBHV?$map@HV?$multimap@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$multimap@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@@std@@@std@@@2@@std@@@1@XZ 0x141000c70 ; prop
// MS2-PIN: ??C?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$multimap@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@@std@@@std@@@std@@@std@@@std@@QEBAPEAU?$pair@$$CBHV?$multimap@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@@std@@@1@XZ 0x141000c90 ; prop
// MS2-PIN: ??D?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEBAAEBU?$pair@$$CBHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@1@XZ 0x141000cb0 ; prop
// MS2-PIN: ??D?$_Tree_unchecked_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@@std@@@std@@@std@@QEBAAEAU?$pair@$$CBHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@1@XZ 0x141000d50 ; prop
// MS2-PIN: ??F?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@std@@@std@@@std@@QEAAAEAV01@XZ 0x141001390 ; prop
// MS2-PIN: ??F?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@@std@@@std@@@std@@QEAAAEAV01@XZ 0x1410013d0 ; prop
// MS2-PIN: ??F?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@std@@@std@@@std@@QEAAAEAV01@XZ 0x141001430 ; prop
// MS2-PIN: ??F?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@@std@@@std@@@std@@QEAAAEAV01@XZ 0x141001450 ; prop
// MS2-PIN: ??F?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ 0x1410017b0 ; unique
// MS2-PIN: ?FindNextNode@?$CAtlMap@HV?$MS2Ptr@VCInstrumentCategoryData@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VCInstrumentCategoryData@@@@@3@@ATL@@AEBAPEAVCNode@12@PEAV312@@Z 0x141001aa0 ; unique
// MS2-PIN: ?GetNext@?$CAtlMap@HV?$MS2Ptr@VCInstrumentCategoryData@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VCInstrumentCategoryData@@@@@3@@ATL@@QEAAPEAVCPair@12@AEAPEAU__POSITION@@@Z 0x141001b60 ; unique
// MS2-PIN: ?GetStartPosition@?$CAtlMap@HV?$MS2Ptr@VCInstrumentCategoryData@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VCInstrumentCategoryData@@@@@3@@ATL@@QEBAPEAU__POSITION@@XZ 0x141001bb0 ; unique
// MS2-PIN: ?vfunc_48@UIWriteMusicDialog@@UEAAHXZ 0x141001c20 ; unique
// MS2-PIN: ?GetValueAt@?$CAtlMap@HV?$MS2Ptr@VCInstrumentCategoryData@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VCInstrumentCategoryData@@@@@3@@ATL@@QEAAAEAV?$MS2Ptr@VCInstrumentCategoryData@@@@PEAU__POSITION@@@Z 0x141001c30 ; unique
// MS2-PIN: ?IsEmpty@?$CAtlMap@HV?$MS2Ptr@VCInstrumentCategoryData@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VCInstrumentCategoryData@@@@@3@@ATL@@QEBA_NXZ 0x141001ca0 ; prop
// MS2-PIN: ?SetStringW@Value@GFx@Scaleform@@QEAAXPEB_W@Z 0x141001cd0 ; unique
// MS2-PIN: ?_Buynode0@?$_Tree_comp_alloc@V?$_Tmap_traits@_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@@4@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CB_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@PEAX@2@XZ 0x1410024a0 ; unique
// MS2-PIN: ?_Destroy_if_node@?$_Tree@V?$_Tmap_traits@_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@@4@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CB_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@PEAX@2@@Z 0x141002ab0 ; unique
// MS2-PIN: ?_Erase@?$_Tree@V?$_Tmap_traits@_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@@4@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CB_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@PEAX@2@@Z 0x141002d80 ; unique
// MS2-PIN: ?_Freeheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@@4@$0A@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CB_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@PEAX@2@@Z 0x141004b50 ; unique
// MS2-PIN: ?_Get_first@?$_Compressed_pair@U?$less@H@std@@V?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@@std@@@2@$00@2@$00@std@@QEBAAEBU?$less@H@2@XZ 0x141004ea0 ; unique
// MS2-PIN: ?_Get_first@?$_Compressed_pair@U?$less@H@std@@V?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBHV?$map@HV?$multimap@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$multimap@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@@std@@@std@@@2@@std@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$map@HV?$multimap@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$multimap@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@@std@@@std@@@2@@std@@@std@@@std@@@2@$00@2@$00@std@@QEAAAEAU?$less@H@2@XZ 0x141004eb0 ; unique
// MS2-PIN: ?_Get_first@?$_Compressed_pair@U?$less@H@std@@V?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBHV?$multimap@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@@std@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$multimap@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@@std@@@std@@@std@@@2@$00@2@$00@std@@QEAAAEAU?$less@H@2@XZ 0x141004ed0 ; unique
// MS2-PIN: ?_Get_first@?$_Compressed_pair@U?$less@I@std@@V?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@std@@@2@$00@2@$00@std@@QEBAAEBU?$less@I@2@XZ 0x141004f00 ; unique
// MS2-PIN: ?_Get_first@?$_Compressed_pair@U?$less@_K@std@@V?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@@std@@@2@$00@2@$00@std@@QEBAAEBU?$less@_K@2@XZ 0x141004f20 ; unique
// MS2-PIN: ?_Get_first@?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@@std@@@2@$00@std@@QEAAAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@PEAX@std@@@2@XZ 0x141004f30 ; unique
// MS2-PIN: ?_Get_first@?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@std@@@2@$00@std@@QEBAAEBV?$allocator@U?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@PEAX@std@@@2@XZ 0x141004fa0 ; unique
// MS2-PIN: ?_Get_first@?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBIU?$pair@HH@std@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIU?$pair@HH@std@@@std@@@std@@@2@$00@std@@QEAAAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBIU?$pair@HH@std@@@std@@PEAX@std@@@2@XZ 0x141004fb0 ; prop
// MS2-PIN: ?_Get_first@?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@@std@@@2@$00@std@@QEBAAEBV?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@PEAX@std@@@2@XZ 0x141004fc0 ; unique
// MS2-PIN: ?_Getcomp@?$_Tree_comp_alloc@V?$_Tmap_traits@HV?$multimap@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$multimap@IV?$MS2Ptr@VMMLToken@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VMMLToken@@@@@std@@@3@@std@@@std@@@2@$0A@@std@@@std@@QEBAAEBU?$less@H@2@XZ 0x141005410 ; unique
// MS2-PIN: ?begin@?$_Tree@V?$_Tmap_traits@IU?$pair@HH@std@@U?$less@I@2@V?$allocator@U?$pair@$$CBIU?$pair@HH@std@@@std@@@2@$00@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIU?$pair@HH@std@@@std@@@std@@@std@@@2@XZ 0x141006ad0 ; unique
// MS2-PIN: ?vfunc_1@?$DelegateImpl@U?$pair@PEAVUIWriteMusicDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x141006f80 ; unique
// MS2-PIN: ?end@?$_Tree@V?$_Tmap_traits@_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@@std@@@std@@@2@XZ 0x141007290 ; prop
// MS2-PIN: ?erase@?$_Tree@V?$_Tmap_traits@HV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@@std@@@std@@@2@0@Z 0x141007510 ; unique
// MS2-PIN: ?erase@?$_Tree@V?$_Tmap_traits@_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@@std@@@std@@@2@@Z 0x141007c80 ; unique
// MS2-PIN: ?erase@?$_Tree@V?$_Tmap_traits@_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@@4@$0A@@std@@@std@@QEAA_KAEB_K@Z 0x141007d30 ; unique
// MS2-PIN: ?find@?$_Tree@V?$_Tmap_traits@_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@@std@@@std@@@2@AEB_K@Z 0x141007e80 ; unique
// MS2-PIN: ?lower_bound@?$_Tree@V?$_Tmap_traits@_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@@std@@@std@@@2@AEB_K@Z 0x141008180 ; unique
// MS2-PINS-END tplpin
//
// File name assumed from the class name (no assert text in the unit).
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uiwritemusicdialog.cpp"

#define MS2_PTR_MOVE_CONVERT
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/placeholder/gfxmanager.h"

#include "uiwritemusicdialog.h"

#include <algorithm>
#include <utility>

#include "ms2/ms2format.h"
#include "ms2/client/ms2/uimessagebox.h"
#include "ms2/client/ms2/uimessageboxdata.h"
#include "ms2/client/ms2/uicartoondialog.h"
#include "ms2/client/ms2/mmltoken.h"
#include "ms2/commonfiles/commonstringtable.h"
#include "ms2/commonfiles/item.h"
#include "ms2/commonfiles/itemdatatable.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/asdisplayobject.h"
#include "ms2/placeholder/asobj.h"
#include "ms2/placeholder/astextfield.h"
#include "ms2/placeholder/asuicomponent.h"
#include "ms2/placeholder/asbuttonbar.h"
#include "ms2/placeholder/ascorelist.h"
#include "ms2/placeholder/cinstrumentdatatable.h"
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/clientconstants.h"
#include "ms2/placeholder/cmypckeyinputcontroller.h"
#include "ms2/placeholder/imessagelistener.h"
#include "ms2/placeholder/tixmldocument.h"
#include "ms2/placeholder/xmlattr.h"
#include "ms2/placeholder/delegate.h"
#include "ms2/placeholder/wcformat.h"
#include "ms2/commonfiles/timeutil.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/client/ms2/inventory.h"
#include "ms2/client/ms2/instrumentmanager.h"
#include "ms2/client/ms2/uiservice.h"
#include "ms2/placeholder/cwebbrowserservice.h"
#include "ms2/placeholder/asslider.h"

template <> MS2Ptr<ASDropdownMenu> UISwfEntity::GetChild<ASDropdownMenu>(const CString& strName);   // 0x140c28560, owned by uiinventorydialog
class Unk_XmlNode   // C3: member view for the former element stand-ins
{
public:
    class Unk_XmlNode* FirstChild(char const*);
    class Unk_XmlNode* NextSibling(char const*);
};

MS2_EMIT_CRT_MEMMOVE_S();

// ---- header statics (dynamic initializers 0x1400e37f0..0x1400e3990) ----
#ifndef MS2_HOOK_DLL
static CString s_strSortNames[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static UICommon::CMyPCKeyInputController s_keyInputController;
static CString s_strSortNamesB[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static UICommon::CMyPCKeyInputController s_keyInputControllerB;
#endif

// ---- unit-local views of exe objects ----

// The MIDI track and score event lists the instrument manager fills while parsing a tab (instrumentmanager.h).
typedef std::multimap<unsigned int, unsigned int> Unk_WmTrack;              // tick -> packed message
typedef std::multimap<unsigned int, std::pair<int, int> > Unk_WmEvents;     // tick -> (note, length)

// The instrument manager (singleton, ?\instrumentmanager.cpp).
class Unk_WmInstrumentMgr : public CInstrumentManager
{
public:
    unsigned FUN_140d08660(int nChannel, int nProgram, int nPercussion, Unk_WmTrack* pTrack, Unk_WmEvents* pEvents,
                           unsigned nTime, unsigned nNow, const CString& strMml, bool bFirst);   // parse one tab
};
struct Unk_PmFixedItem* GetInstrumentManager();   // C3: was GetInstrumentManager

// The root AS object of the movie with the binders this unit needs.
class Unk_WmScript : public AScript
{
public:
    // "setTabFromText" (Invoke(string, value, wide string, int); inline COMDAT of this unit; a1..a3 by value)
    Scaleform::GFx::Value FUN_140ff70d0(const char* szMethod, CString a1, Scaleform::GFx::Value a2, CStringW a3, int a4);
};


// The score owner check (the account of the local player).
struct Unk_BillOwner
{
#ifndef MS2_GMS2
    Unk_BillOwner();                                        // 0x1409aff60, the definer's spelling (asbilldata); was Unk_WmOwner::FUN_1409aff60
#else   // MS2_GMS2
    Unk_BillOwner() {}
#endif  // !MS2_GMS2
    __int64 m_nAccount;
    unsigned m_n8;
    void* m_p10;                                            // a pointer-size id (a pointer member keeps /GS off, as in the exe)
    __int64 m_n18;
};
extern __int64 DAT_143ab2820;
extern unsigned DAT_143ab2830;
extern __int64 DAT_143ab2838;
extern int DAT_143ab2834;
class Unk_CommonOwner   // C3: member view for the former free stand-ins
{
public:
    bool Matches(int, __int64);
};

// The player inventory (global at 0x143ab2a90): item lookup by uid.
extern Unk_Inventory g_143ab2a90;
#define Unk_WmConcat(left, right) ((left) + (right))


// The UI service (open dialog bookkeeping).
class Unk_WmUiSvc
{
public:
    void FUN_141adc530(int nUiType);                                        // open it
};

// C3: the string getter 0x140298f80 is Common::Constants::Value<CString>::Get() (clientconstants.h)
void FUN_1418fe1c0(const CString& strUrl);                                  // open the web page

class Unk_MusicBookTable* GetInstrumentDataTable();   // C3: was GetInstrumentDataTable

CStringW GetStringCommonByKey(const CStringW& strKey);                             // string table text
CStringW GetStringCommon(int nId);                                            // string table text by id
CStringW BlockFormat(int nId);                                              // system message text
void ShowSystemNotice(const CStringW& str, int a, int b);                      // notice
void FUN_1412761e0(MS2Ptr<AScript> spScript, int bEnable);                  // enable the movie input
void ShowMessageBox(CStringW text, int nType, void* p, CStringW tag);       // message box
MS2Ptr<CMsgBoxData> CreateMessageBox(int nType, CStringW text, void* p, CStringW tag);
void FUN_140d73c60(MS2Ptr<CMsgBoxData> box);                                // show it
void ShowTermsMessageBox(void* pListener, int nType, const CStringW& strTitle, const CStringW& strText);   // the terms box
int FUN_140d74e80(CStringW& strTag);                                  // the terms box answered
void FUN_14151f200();
void FUN_140d73cd0();                                                       // the keyboard writing guide
void FUN_1401ffd60(unsigned char*);   // C3: was FUN_1401ffd60
void SetChildVisible(const Scaleform::GFx::Value& root, CString strName, int bVisible);    // show a child

void SetChildText(const Scaleform::GFx::Value& root, CString strName, CStringW strText);   // set a child's text
void SetChildEnabled(const Scaleform::GFx::Value& root, CString strName, unsigned bEnable);   // enable a child
void FUN_141b706a0(unsigned int, unsigned int*, unsigned int*, unsigned int*);   // C3: was FUN_141b706a0
std::string ToHexString(unsigned long nColor);                            // the color as hex text
CStringW GetFullPath(const CStringW& strDir);                             // the full path
CStringW FUN_141b6e360(const CStringW& strDir, const wchar_t* szFilter, const CStringW& strDefault);   // the open file box
CStringW FUN_141b6e6f0(const CStringW& strDir, const wchar_t* szFilter, const CStringW& strDefault);   // the save file box
void Unk_SplitImplA(CString& str, ATL::CAtlArray<CString>* pOut, const char* pszSep);   // split (C3: was FUN_14015f0b0)
CString FUN_14016a600(const wchar_t* psz, int nCodePage);                   // wide -> multibyte
CStringW FUN_14016a730(const char* psz, int nCodePage);                    // multibyte -> wide
void SetString(Scaleform::GFx::Value* pValue, const char* psz);         // Value = psz
void FUN_1422bcea0(Scaleform::GFx::Value* pValue, const wchar_t* psz);      // Value = psz
void SetValue(Scaleform::GFx::Value* pValue, Scaleform::GFx::Value v); // Value = v
void FUN_1422bccb0(Scaleform::GFx::Value* pValue, int n);                   // Value = n

// The AS function object wrapping a delegate (the same view as uishopdialog.cpp).
class ASFunction : public AScript
{
public:
    ASFunction(const Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>& cb, __int64 nUser, int nMovieId);   // 0x1422c8430
    virtual ~ASFunction();
private:
    void* m_40;
};

// The game TinyXML nodes the .ms2mml files are written with (RTTI names; the parent copies them on insert).
#include "ms2/placeholder/tixmlelement.h"   // C3 #12: was a local TiXml view









#ifndef MS2_GMS2
class TiXmlText
{
public:
    TiXmlText(const char* szText);                                          // 0x1408723d0
    virtual ~TiXmlText();                                                   // 0x140872500
    void SetCDATA(bool bCData);                                             // SetCDATA
private:
    void* m_pad[(0x58 - 8) / sizeof(void*)];
};
#else   // MS2_GMS2
#include "ms2/placeholder/tixmldocument.h"
// The image expands the constructor, the CDATA switch and the empty destructor.
class TiXmlText : public Unk_TiXmlDocumentNode
{
public:
    TiXmlText(const char* szText) : Unk_TiXmlDocumentNode(4)
    {
        reinterpret_cast<Unk_TiXmlDocumentText&>(m_38).assign(szText, strlen(szText));
        m_bCData = false;
    }
    virtual ~TiXmlText() {}
    // tinyxml.cpp and tinyxmlparser.cpp define these
    virtual void Print(FILE* pFile, int nDepth) const;
    virtual const char* Parse(const char* p, class TiXmlParsingData* pData, TiXmlEncoding nEncoding);
    virtual const TiXmlText* ToText() const { return this; }
    virtual TiXmlText* ToText() { return this; }
    virtual bool Accept(class TiXmlVisitor* pVisitor) const;
protected:
    virtual class TiXmlNode* Clone() const;
public:
    void SetCDATA(bool bCData) { m_bCData = bCData; }
private:
    bool m_bCData;                                                          // +0x50
};
#endif  // !MS2_GMS2
#ifndef MS2_GMS2
class TiXmlDeclaration
{
public:
    TiXmlDeclaration(const char* szVersion, const char* szEncoding, const char* szStandalone);   // 0x1408704d0
    virtual ~TiXmlDeclaration();                                            // 0x14081ad20
private:
    void* m_pad[(0x68 - 8) / sizeof(void*)];
};
#else   // MS2_GMS2
#include "ms2/placeholder/tixmldeclaration_gms2.h"
#endif  // !MS2_GMS2
// C3 #12: was a local TiXml view






// A TinyXML node through its vtable (slot 11: ToText).
class Unk_WmXmlNode
{
public:
    virtual ~Unk_WmXmlNode();
    virtual void vfunc_1();
    virtual void vfunc_2();
    virtual void vfunc_3();
    virtual void vfunc_4();
    virtual void vfunc_5();
    virtual void vfunc_6();
    virtual void vfunc_7();
    virtual void vfunc_8();
    virtual void vfunc_9();
    virtual void vfunc_10();
    virtual TiXmlElement* ToText();
};

// The TiXmlDocument fields after the TiXmlNode part (tinyxml.h: error, errorId, errorDesc).
struct Unk_WmXmlDocState
{
    void* m_node[0x50 / sizeof(void*)];
    bool m_bError;                                                          // +0x50
    int m_nErrorId;                                                         // +0x54
    Unk_TiXmlString m_errorDesc;                                            // +0x58
};
MS2_CHECK_OFFSET(Unk_WmXmlDocState, m_errorDesc, 0x58);
inline const char* FUN_141001a80(TiXmlDocument* pDoc);

// The music note names by semitone.
static const char* const s_szNoteNames[] = {"C", "C+", "D", "D+", "E", "F", "F+", "G", "G+", "A", "A+", "B"};

/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

// @0x140fed9c0
UIWriteMusicDialog::UIWriteMusicDialog()
    : m_bPlaying(0), m_nEndTick(0), m_nStartTick(0), m_nRemoveTab(-1), m_spItem(0), m_spTimer(0), m_spTotalTimer(0),
      m_spPlayBar(0), m_spTabs(0), m_spPlayLine(0), m_nMode(0), m_nPage(0)
{
    SetTweenEnabled(1);
    FUN_1422dc3b0(1);
    SetFlag(1, 1);
}

// @0x140fedbb0
UIWriteMusicDialog::~UIWriteMusicDialog()
{
    m_spTimer = 0;
    m_spTotalTimer = 0;
    m_spPlayBar = 0;
    m_spTabs = 0;
    m_spPlayLine = 0;
    m_spItem = 0;
}

// @0x140fedd90
CString UIWriteMusicDialog::GetTypeName()
{
    return "WriteMusicDialog";
}

// @0x140fedde0
void UIWriteMusicDialog::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
    if (!m_spItem)
    {
        vfunc_67();
        return;
    }
    if (m_30.get())
    {
        int nMax = GetMaxNoteLength();
        ASObj obj(2);
        obj.SetIntMember("maxLength", nMax);
        std::vector<std::pair<int, CStringW> > list;
        ATL::CAtlMap<int, CInstrumentDataTable::CategoryPtr>& categories = ((class CInstrumentDataTable*)GetInstrumentDataTable())->GetCategories();
        for (POSITION pos = categories.GetStartPosition(); pos != 0; categories.GetNext(pos))
        {
            CInstrumentDataTable::CategoryPtr spCategory = categories.GetValueAt(pos);
            if (!spCategory)
                continue;
            list.push_back(std::make_pair(spCategory->m_nId, spCategory->GetName()));
        }
        std::sort(list.begin(), list.end());
        ASDataProvider provider(2);
        MS2_FOR_EACH(auto entry, list)
        {
            ASObj row(2);
            row.SetIntMember /*GMS2 row.PutInt*/("id", entry.first);
            row.SetWStringMember /*GMS2 row.PutWString*/("label", CStringW(entry.second));
            provider.PushValue(Scaleform::GFx::Value(row.GetValue()));
        }
        obj.FUN_1409adbe0 /*GMS2 obj.PutValue*/("dpRecommandInstrument", Scaleform::GFx::Value(provider.GetValue()));
        obj.SetIntMember /*GMS2 obj.PutInt*/("selectedIndexRecommandInstrument", 0);
        bool bReadOnly = m_nMode == 2;
        obj.SetBoolMember /*GMS2 obj.PutBool*/("readOnly", bReadOnly);
        if (bReadOnly)
            obj.SetWStringMember /*GMS2 obj.PutWString*/("title", m_spItem->GetMusicTitle());
        m_30->Invoke("initData", Scaleform::GFx::Value(obj.GetValue()));
        m_spTabs = m_30->FUN_140be23c0<ASButtonBar>("m_tabMusic");
        if (!m_strText.IsEmpty())
            FUN_140ff41a0();
        CString strUrl(*TSingleton<Client::Constants>::GetInstance()->WriteMusicDetailWebPage.Get());
        if (strUrl.IsEmpty())
            m_30->Invoke("hideWebPageButton");
        m_spPlayLine = GetChild<ASMovieClip>("m_playLine");
        MS2Ptr<ASDropdownMenu> spRollType = GetChild<ASDropdownMenu>("m_rollType");
        if (spRollType)
        {
            spRollType->AddItemLabel(GetStringCommonByKey(L"s_writemusic_playline_show_per_time"));
            spRollType->AddItemLabel(GetStringCommonByKey(L"s_writemusic_playline_show_per_bar"));
            spRollType->SetSelectedIndex(0);
        }
        SetChildVisible(GetGFxValue(), "m_drumInfoText", 0);
        FUN_140ff1b10(0);
    }
    ((class Unk_WmInstrumentMgr*)GetInstrumentManager())->AddFlags(1);
}

// @0x140fee700
void UIWriteMusicDialog::vfunc_26()
{
    UIDialog::vfunc_26();
}

// The story book (help) dialog.
inline UICartoonDialog* FindCartoonDialog(int nUiType);

// @0x140fee720
void UIWriteMusicDialog::vfunc_67()
{
    UIDialog::vfunc_67();
    m_spTimer = 0;
    m_spTotalTimer = 0;
    m_spPlayBar = 0;
    m_spTabs = 0;
    m_spPlayLine = 0;
    m_spItem = 0;
    m_nRemoveTab = -1;
    if (m_bPlaying)
        StopPlayback();
    ResetPlayState();
    FUN_1401ffd60((unsigned char*)(&m_score));
    m_strPlayMml.Empty();
    m_strText.Empty();
    m_nMode = 0;
    UICartoonDialog* pCartoon = FindCartoonDialog(0x4e87);
    if (pCartoon != 0 && pCartoon->vfunc_55() == 0)
    {
        if (pCartoon->GetBookId() == *TSingleton<Client::Constants>::GetInstance()->WriteMusicStoryBookID.Get())
            TSingleton<CUIService>::GetInstance()->CloseDialog((eUIClassID)0x4e87);
    }
    m_nPage = 0;
    m_notes.clear();
    m_pages.clear();
    if (m_30.get())
        ((class Unk_WmInstrumentMgr*)GetInstrumentManager())->RemoveFlags(1);
}

// @0x140fee900
int UIWriteMusicDialog::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UIDialog::vfunc_28(szMethod, pArgs, nArgs) != 0)
        return 1;
    if (_stricmp("onClickMake", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
            OnClickMake(&data);
        return 1;
    }
    else if (_stricmp("onClickHelpStoryBook", szMethod) == 0)
    {
        UICartoonDialog* pCartoon = FindCartoonDialog(0x4e87);
        if (pCartoon != 0)
        {
            int nBookId = *TSingleton<Client::Constants>::GetInstance()->WriteMusicStoryBookID.Get();
            pCartoon->OpenBook(nBookId, 0x22, m_e0);
        }
        return 1;
    }
    else if (_stricmp("onClickHelpWebPage", szMethod) == 0)
    {
        CString strUrl;
        TSingleton<CWebBrowserService>::GetInstance()->ExpandUrlPrefix(strUrl, *TSingleton<Client::Constants>::GetInstance()->WriteMusicDetailWebPage.Get());
        FUN_1418fe1c0(strUrl);
        return 1;
    }
    else if (_stricmp("onClickPlayGoFirstAndPause", szMethod) == 0)
    {
        OnClickPlayGoFirstAndPause();
        return 1;
    }
    else if (_stricmp("onClickPlayStart", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
            OnClickPlayStart(&data);
        return 1;
    }
    else if (_stricmp("onClickPlayStop", szMethod) == 0)
    {
        StopPlayback();
        return 1;
    }
    else if (_stricmp("onClickPlayPause", szMethod) == 0)
    {
        PausePlayback();
        return 1;
    }
    else if (_stricmp("onClickWriteKeyboard", szMethod) == 0)
    {
        FUN_140d73cd0();
        return 1;
    }
    else if (_stricmp("onClickTabMusicAddMaxCount", szMethod) == 0)
    {
        ShowMessageBox(GetStringCommonByKey(L"s_writemusic_error_add_tab_maxcount"), 0, 0, L"");
        return 1;
    }
    else if (_stricmp("OnAskRemoveTabMusic", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
        {
            m_nRemoveTab = data.PopInt();
            if (m_nRemoveTab >= 0)
                ShowMessageBox(GetStringCommonByKey(L"s_writemusic_msg_ask_remove_tab"), 1, static_cast<IMessageListener*>(this),
                              L"askRemoveTabMusic");
        }
        return 1;
    }
    else if (_stricmp("onClickCopyMusicNote", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
        {
            CStringW strNote = data.FUN_1422b8f40();
            if (!strNote.IsEmpty())
                GetGFxManager()->SetClipboardText(strNote);
        }
        return 1;
    }
    else if (_stricmp("onClickSaveFile", szMethod) == 0)
    {
        OnClickSaveFile();
        return 1;
    }
    else if (_stricmp("onClickLoadFile", szMethod) == 0)
    {
        OnClickLoadFile();
        return 1;
    }
    else if (_stricmp("onChangeInstrument", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
        {
            int nCategory = data.PopInt();
            CInstrumentDataTable::CategoryPtr spCategory = ((class CInstrumentDataTable*)GetInstrumentDataTable())->GetCategory(nCategory);
            if (spCategory == 0)
                return 1;
            if (spCategory->IsPercussion())
                SetChildVisible(GetGFxValue(), "m_drumInfoText", 1);
            else
                SetChildVisible(GetGFxValue(), "m_drumInfoText", 0);
        }
        return 1;
    }
    else if (_stricmp("onChangeValuePlayBar", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
            OnChangeValuePlayBar(&data);
        return 1;
    }
    else if (_stricmp("onThumbBeginDragPlayBar", szMethod) == 0)
        PausePlayback();
    else if (_stricmp("onClickPlayLinePage", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
        {
            int nDelta = data.PopInt();
            m_nPage = m_nPage + nDelta;
            FUN_140ff1b10(m_nPage);
        }
        return 1;
    }
    else if (_stricmp("RefreshPianoRoll", szMethod) == 0)
    {
        FUN_140ff1b10(m_nPage);
        return 1;
    }
    return 0;
}

// @0x140fef2f0
int UIWriteMusicDialog::OnMessage(UISwfEntity* pSender, UIMsg* pMsg)
{
    if (UIDialog::OnMessage(pSender, pMsg) != 0)
        return 1;
    if (pMsg->FUN_1422e4520() == 0 && dynamic_cast<UIMessageBox*>(pSender) != 0)
    {
        int nResult = pMsg->PopInt();
        CStringW strTag = pMsg->FUN_1422b8f40();
        FUN_14151f200();
        if (nResult == 0)
        {
            if (FUN_140d74e80(strTag) != 0)
            {
                ((class Unk_WmInstrumentMgr*)GetInstrumentManager())->SendCompose(&m_score);
                FUN_1401ffd60((unsigned char*)(&m_score));
                FUN_1412761e0(m_30, 0);
            }
            else if (strTag == L"completeMakeScore")
                vfunc_67();
            else if (strTag == L"askClose")
                vfunc_67();
            else if (strTag == L"askRemoveTabMusic")
            {
                if (m_30.get())
                {
                    m_30->Invoke("removeTabMusic", m_nRemoveTab);
                    m_nRemoveTab = -1;
                }
            }
            else if (strTag == L"askLoadFile")
            {
                ImportMmlFile();
                FUN_140ff1b10(0);
            }
            return 1;
        }
    }
    return 0;
}

// @0x140fef5d0
int UIWriteMusicDialog::vfunc_71()
{
    if (IsMusicScoreDirty())
    {
        ShowMessageBox(GetStringCommonByKey(L"s_writemusic_msg_ask_close"), 1, static_cast<IMessageListener*>(this), CStringW(L"askClose"));
        return 1;
    }
    return 0;
}

// @0x140fef6c0
void UIWriteMusicDialog::vfunc_72()
{
    if (((MS2Ptr<AScript>*)(void*)(&m_30))->IsNull())
        return;
    if (!m_bPlaying)
        return;
    unsigned nNow = GetTickCountMs2();
    if (nNow < m_nEndTick)
    {
        int nTime = nNow - m_nStartTick;
        FUN_140ff3610(nTime);
        UpdatePlayLine(nTime);
    }
    else
        StopPlayback();
}

// @0x140fef760
MS2Ptr<CItem> UIWriteMusicDialog::GetItem()
{
    return m_spItem;
}

// @0x140fef7b0
bool UIWriteMusicDialog::BeginWriteWithItem(MS2Ptr<CItem> spItem)
{
    if (!spItem)
        return false;
    if (m_nMode == 2)
    {
        ShowSystemNotice(GetStringCommonByKey(L"s_writemusic_error_cant_write_when_viewscore"), 1, 1);
        return false;
    }
    m_nMode = 1;
    SetItem(spItem);
    return true;
}

// @0x140fef8f0
bool UIWriteMusicDialog::ViewScore(MS2Ptr<CItem> spItem)
{
    if (!spItem)
        return false;
    if (m_nMode == 1)
    {
        ShowSystemNotice(GetStringCommonByKey(L"s_writemusic_error_cant_viewscore_when_write"), 1, 1);
        return false;
    }
    if (!spItem->FUN_140525790())
        return false;
    CItemCustomMusicScore* pScore = spItem->FUN_140527990();
    if (pScore == 0)
        return false;
    if (pScore->m_note.m_n08 == 0)
    {
        ShowSystemNotice(GetStringCommonByKey(L"s_writemusic_error_cant_know_writer"), 1, 1);
        return false;
    }
    if (pScore->m_n38 != 0)
    {
        ShowSystemNotice(GetStringCommonByKey(L"s_writemusic_error_cant_edit"), 1, 1);
        return false;
    }
    Unk_BillOwner owner;
//
    owner.m_nAccount = DAT_143ab2820;
    owner.m_n8 = DAT_143ab2830;
    owner.m_p10 = (void*)DAT_143ab2838;
    owner.m_n18 = DAT_143ab2834;
    if (!((class Unk_CommonOwner*)(struct Unk_BillOwner const*)(&owner))->Matches(pScore->m_note.m_n00, pScore->m_note.m_n08))
    {
        ShowSystemNotice(GetStringCommonByKey(L"s_writemusic_error_not_write_myself"), 1, 1);
        return false;
    }
    m_nMode = 2;
    SetItem(spItem);
    OpenScoreByUid(spItem->GetItemUid());
    return true;
}

// @0x140fefd00
void UIWriteMusicDialog::OnScoreMade(MS2Ptr<CItem> spItem)
{
    if (vfunc_55() != 0)
        return;
    if (spItem == 0)
        return;
    FUN_1412761e0(m_30, 1);
    if (m_spItem == spItem.get())
    {
        if (MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(0x11, GetStringCommonByKey(L"s_writemusic_complete_make"),
                                                      static_cast<IMessageListener*>(this), CStringW(L"completeMakeScore")))
        {
            MS2Ptr<CItem> spInvItem = g_143ab2a90.FindItemByUid(m_spItem->GetItemUid());
            if (spInvItem.get())
            {
                CStringW strName = spInvItem->FUN_140527b10();
                spBox->SetItemEntry(m_spItem, strName, 1, 0, -1, -1, 1);
                FUN_140d73c60(spBox);
            }
        }
    }
    m_texts.erase(spItem->GetItemUid());
}

// @0x140ff0090
void UIWriteMusicDialog::OnMakeScoreResult(int nResult)
{
    if (nResult == 8)
    {
        if (m_30.get())
            FUN_1412761e0(m_30, 1);
    }
    else if (nResult == 10)
    {
        if (m_30.get())
            FUN_1412761e0(m_30, 1);
        m_nMode = 0;
    }
    else if (nResult == 0x10)
    {
        if (m_30.get())
            FUN_1412761e0(m_30, 1);
        ShowMessageBox(BlockFormat(0x8b7), 0, 0, CStringW(L""));
    }
}

// @0x140ff0260
void UIWriteMusicDialog::ShowScoreText(unsigned __int64 nItemUid, const CString& strMml)
{
    std::map<unsigned __int64, CString>::const_iterator it = m_texts.find(nItemUid);
    if (it == m_texts.end())
        m_texts.insert(std::make_pair(nItemUid, strMml));
    m_nMode = 2;
    m_strText = strMml;
    if (vfunc_55() != 0)
        (((CUIService*)(TSingleton<CUIService>::GetInstance()))->OpenDialog((eUIClassID)(0x4eed)));
    else
        FUN_140ff41a0();
}

// The tab list of the AS score (an array of {content}).
inline MS2Ptr<ASDataProvider> CreateDataProvider(int nMovieId, Scaleform::GFx::Value& v);

// @0x140ff03b0
void UIWriteMusicDialog::OnClickMake(ASData* pArgs)
{
    if (!m_spItem)
    {
        ShowMessageBox(GetStringCommonByKey(L"s_writemusic_error_make"), 0, 0, L"");
        return;
    }
    CStringW strTitle = pArgs->FUN_1422b8f40();
    strTitle.Trim();
    if (strTitle.IsEmpty())
    {
        ShowMessageBox(GetStringCommonByKey(L"s_writemusic_error_make_empty_title"), 0, 0, L"");
        return;
    }
    if (CBanTextChecker* pChecker = TSingleton<CommonString>::GetInstance()->GetChecker())
    {
        CStringW strMessage;
        if (pChecker->CheckMusicTitle(strTitle, strMessage) != 0)
        {
            ShowMessageBox(strMessage, 0, 0, L"");
            return;
        }
    }
    int nCategory = pArgs->PopInt();
    CInstrumentDataTable::CategoryPtr spCategory = ((class CInstrumentDataTable*)GetInstrumentDataTable())->GetCategory(nCategory);
    if (spCategory == 0)
    {
        ShowMessageBox(GetStringCommonByKey(L"s_writemusic_error_make_invalid_instrument_type"), 0, 0, L"");
        return;
    }
    Scaleform::GFx::Value tabs = pArgs->PopValue();
    MS2Ptr<ASDataProvider> spTabs = CreateDataProvider(m_28, tabs);
    CString strMml;
    if (!spTabs || spTabs->GetLength() == 0)
    {
        ShowMessageBox(GetStringCommonByKey(L"s_writemusic_error_make"), 0, 0, L"");
        return;
    }
    unsigned nCount = spTabs->GetLength();
    int nTabs = 0;
    Unk_WmTrack track;
    Unk_WmEvents events;
    unsigned nNow = GetTickCountMs2();
    unsigned nEnd = nNow;
    for (unsigned i = 0; i < nCount; i++)
    {
        Scaleform::GFx::Value tab;
        if (tabs.GetElement(i, &tab))
        {
            Scaleform::GFx::Value content;
            tab.GetMember("content", &content);
            CString strTab(content.GetString());
            if (!strTab.IsEmpty())
            {
                strTab.Remove(':');
                strTab.Remove(' ');
                strTab.Remove('\n');
                strTab.Remove('\t');
                strTab.Remove('\r');
                if (strMml.IsEmpty())
                    strMml = strTab;
                else
                    strMml += Unk_WmConcat(":", strTab);
                track.clear();
                bool bFirst = i == 0;
                unsigned nTabEnd = ((class Unk_WmInstrumentMgr*)GetInstrumentManager())->FUN_140d08660(0, spCategory->m_nGMId, spCategory->m_nPercussionId, &track,
                                                                 &events, nNow, nNow, strTab, bFirst);
                nEnd = (std::max)(nEnd, nTabEnd);
                nTabs++;
            }
        }
    }
    strMml.Remove(' ');
    strMml.Remove('\n');
    strMml.Remove('\t');
    strMml.Remove('\r');
    unsigned nLength = nEnd - nNow;
    if (strMml.GetLength() < 1)
    {
        ShowMessageBox(GetStringCommonByKey(L"s_writemusic_error_make_empty_score"), 0, 0, L"");
        return;
    }
    int nMax = 0;
    {
        // FUN_140527840 returns the item's CItemData (citem.h declares it as the incomplete Unk_ItemEquipData).
        MS2Ptr<CItemData> spData(reinterpret_cast<CItemData*>(static_cast<CItem*>(m_spItem)->GetData()));
        if (spData)
        {
#ifndef MS2_GMS2
            MS2Ptr<ItemMusicScore> spScore = TSingleton<CItemDataTable>::GetInstance()->GetMusicScore(spData->GetItemId());
            if (spScore)
                nMax = spScore->noteLengthMax;
#else   // MS2_GMS2
            nMax = spData->musicScore.noteLengthMax;
#endif  // !MS2_GMS2
        }
    }
    if (strMml.GetLength() > nMax + nTabs)
    {
        ShowMessageBox(GetStringCommonByKey(L"s_writemusic_error_make_maxlength"), 0, 0, L"");
        return;
    }
    if (nLength < 2000)
    {
        ShowMessageBox(GetStringCommonByKey(L"s_writemusic_error_make_zero_time"), 0, 0, L"");
        return;
    }
    m_score.m_nItemUid = static_cast<CItem*>(m_spItem)->GetItemUid();
    m_score.m_nLength = nLength;
    m_score.m_nInstrument = nCategory;
    m_score.m_strTitle = strTitle;
    m_score.m_strMml = strMml;
    CStringW strKey(L"s_writemusic_msg_terms");
    ShowTermsMessageBox(static_cast<IMessageListener*>(this), 0, GetStringCommonByKey(strKey), GetStringCommon(0x9cf));
}

// @0x140ff12a0
void UIWriteMusicDialog::OnClickPlayGoFirstAndPause()
{
    FUN_140ff3610(0);
    PausePlayback();
}

// @0x140ff12d0
void UIWriteMusicDialog::OnClickPlayStart(ASData* pArgs)
{
    int nCategory = pArgs->PopInt();
    bool bInvalid = ((class CInstrumentDataTable*)GetInstrumentDataTable())->GetCategory(nCategory) == 0;
    if (bInvalid)
    {
        ShowMessageBox(GetStringCommonByKey(L"s_writemusic_error_play_invalid_instrument_type"), 0, 0, CStringW(L""));
        return;
    }
    Scaleform::GFx::Value tabs = pArgs->PopValue();
    MS2Ptr<ASDataProvider> spTabs = CreateDataProvider(m_28, tabs);
    if (!spTabs || spTabs->GetLength() == 0)
    {
        ShowMessageBox(CStringW(L"s_writemusic_error_play"), 0, 0, CStringW(L""));
        return;
    }
    unsigned nCount = spTabs->GetLength();
    CString strMml;
    for (unsigned i = 0; i < nCount; i++)
    {
        Scaleform::GFx::Value tab;
        if (tabs.GetElement(i, &tab))
        {
            Scaleform::GFx::Value content;
            tab.GetMember("content", &content);
            CString strTab(content.GetString());
            if (!strTab.IsEmpty())
            {
                strTab.Remove(':');
                if (strMml.IsEmpty())
                    strMml = strTab;
                else
                    strMml += Unk_WmConcat(":", strTab);
            }
        }
    }
    strMml.Remove(' ');
    strMml.Remove('\n');
    strMml.Remove('\t');
    strMml.Remove('\r');
    m_strPlayMml = strMml;
    if (m_strPlayMml.IsEmpty())
    {
        ShowMessageBox(GetStringCommonByKey(L"s_writemusic_error_play_empty_score"), 0, 0, CStringW(L""));
        return;
    }
    int nOffset = (int)DoubleSecondsToMs(pArgs->PopDouble());
    int nLength = 0;
    bool bOk = ((class Unk_WmInstrumentMgr*)GetInstrumentManager())->PreviewScore(m_strPlayMml, nCategory, nOffset, &nLength);
    if (bOk)
    {
        SetPlayRange(nOffset, nLength);
        m_bPlaying = 1;
        if (m_30.get())
        {
            FUN_140ff38f0(nLength);
            FUN_140ff3610(nOffset);
            int nSeconds = MsToSeconds(nLength);
            nSeconds = nSeconds < 1 ? 1 : nSeconds;
            m_30->Invoke("startPlayMusic", nSeconds);
        }
    }
    else
        ShowMessageBox(GetStringCommonByKey(L"s_writemusic_error_play_zero_time"), 0, 0, CStringW(L""));
    FUN_140ff1b10(m_nPage);
    FUN_140ff57e0();
}

// @0x140ff1a20
void UIWriteMusicDialog::StopPlayback()
{
    ((class Unk_WmInstrumentMgr*)GetInstrumentManager())->StopPreview();
    ResetPlayState();
    if (m_30.get())
        m_30->Invoke("stopPlayMusic");
    FUN_140ff59a0();
}

// @0x140ff1aa0
void UIWriteMusicDialog::PausePlayback()
{
    ((class Unk_WmInstrumentMgr*)GetInstrumentManager())->StopPreview();
    ClearPlaying();
    if (m_30.get())
        m_30->Invoke("pausePlayMusic");
}

// @0x140ff1b10
void UIWriteMusicDialog::FUN_140ff1b10(int nPage)
{
    if (m_spTabs == 0)
        return;
    MS2Ptr<ASDataProvider> spTabs = m_spTabs->GetDataProvider();
    if (!spTabs || spTabs->GetLength() == 0)
        return;
    unsigned nCount = spTabs->GetLength();
    std::map<int, CString> tabs;
    Scaleform::GFx::Value& array = spTabs->GetValue();
    for (unsigned i = 0; i < nCount; i++)
    {
        Scaleform::GFx::Value tab;
        if (array.GetElement(i, &tab))
        {
            Scaleform::GFx::Value content;
            tab.GetMember("content", &content);
            CString strTab(content.GetString());
            strTab.Remove(':');
            strTab.Remove(' ');
            strTab.Remove('\n');
            strTab.Remove('\t');
            strTab.Remove('\r');
            if (strTab.IsEmpty())
                continue;
            tabs[i] = strTab;
        }
    }
    FUN_140ff4610(tabs);
    m_nPage = nPage;
    if (m_pages.empty())
        m_nPage = 0;
    else
    {
        if (m_nPage < 0)
            m_nPage = 0;
        if (m_nPage > (int)(m_pages.size() - 1))
            m_nPage = m_pages.size() - 1;
    }
    DrawPianoRollPage();
}

// @0x140ff1e40
void UIWriteMusicDialog::OnClickSaveFile()
{
    if (((MS2Ptr<AScript>*)(void*)(&m_30))->IsNull())
        return;
    if (!PathIsDirectoryW(L"./Custom/Music"))
        CreateDirectoryW(L"./Custom/Music", 0);
    if (GetTotalLength() == 0)
    {
        ShowMessageBox(GetStringCommonByKey(L"s_writemusic_error_savefile_empty_score"), 0, 0, CStringW(L""));
        return;
    }
    CStringW strPath = FUN_141b6e6f0(GetFullPath(L"./Custom/Music"), L"ms2mml Files (*.ms2mml)", L"");
    if (strPath.IsEmpty())
        return;
    CStringW strExt(L".ms2mml");
    if (strPath.Find(strExt, 0) < 0)
        strPath += strExt;
    SaveMmlFile(strPath);
}

// @0x140ff2060
void UIWriteMusicDialog::OnClickLoadFile()
{
    if (((MS2Ptr<AScript>*)(void*)(&m_30))->IsNull())
        return;
    if (IsMusicScoreDirty())
    {
        CStringW strText = GetStringCommonByKey(L"s_writemusic_error_loadfile_ask_during_edit");
        ShowMessageBox(strText, 1, static_cast<IMessageListener*>(this), CStringW(L"askLoadFile"));
    }
    else
    {
        ImportMmlFile();
        FUN_140ff1b10(0);
    }
}

// @0x140ff21a0
void UIWriteMusicDialog::OnChangeValuePlayBar(ASData* pArgs)
{
    if (((MS2Ptr<AScript>*)(void*)(&m_30))->IsNull())
        return;
    int nCategory = pArgs->PopInt();
    bool bInvalid = ((class CInstrumentDataTable*)GetInstrumentDataTable())->GetCategory(nCategory) == 0;
    if (bInvalid)
    {
        ShowMessageBox(GetStringCommonByKey(L"s_writemusic_error_play_invalid_instrument_type"), 0, 0, CStringW(L""));
        return;
    }
    int nOffset = (int)DoubleSecondsToMs(pArgs->PopDouble());
    FUN_140ff3610(nOffset);
    if (m_bPlaying)
    {
        int nLength = 0;
        bool bOk = ((class Unk_WmInstrumentMgr*)GetInstrumentManager())->PreviewScore(m_strPlayMml, nCategory, nOffset, &nLength);
        if (bOk)
        {
            SetPlayRange(nOffset, nLength);
            m_bPlaying = 1;
            SetPlayStartButtonVisible(false);
            FUN_140ff3610(nOffset);
        }
    }
}

// @0x140ff23b0
void UIWriteMusicDialog::FormatPlayBarTooltip(const Scaleform::GFx::FunctionHandler::Params& params)
{
    if (params.ArgCount == 0)
        return;
    ASObj arg(static_cast<const Scaleform::GFx::Value&>(params.pArgs[0]), 2);
    double dTime = arg.GetValue().GetNumber();
    if (m_spPlayBar)
    {
        int nMs = (int)DoubleSecondsToMs(dTime);
        int nMinutes, nSeconds, nCentis;
        FUN_141b706a0(nMs, (unsigned int*)(&nMinutes), (unsigned int*)(&nSeconds), (unsigned int*)(&nCentis));
        CStringW strText = StringFormat(m_strTimerFormat, nMinutes, nSeconds);
        Scaleform::GFx::Value v;
        v.SetStringW(strText);
        *params.pRetVal = v;
    }
}

// @0x140ff2500
void UIWriteMusicDialog::OpenScoreByUid(unsigned __int64 nItemUid)
{
    MS2Ptr<CItem> spItem = g_143ab2a90.FindItemByUid(nItemUid);
    if (spItem == 0)
        return;
    std::map<unsigned __int64, CString>::const_iterator it = m_texts.find(nItemUid);
    if (it == m_texts.end())
    {
        ((class Unk_WmInstrumentMgr*)GetInstrumentManager())->SendScoreText(nItemUid);
        return;
    }
    ShowScoreText(nItemUid, it->second);
}

// @0x140ff2600
void UIWriteMusicDialog::ImportMmlFile()
{
    if (!PathIsDirectoryW(L"./Custom/Music"))
        CreateDirectoryW(L"./Custom/Music", 0);
    CStringW strPath = FUN_141b6e360(GetFullPath(L"./Custom/Music"), L"ms2mml Files (*.ms2mml)", L"");
    if (strPath.IsEmpty())
        return;
    LoadMmlFile(strPath);
}

// @0x140ff2700
void UIWriteMusicDialog::LoadMmlFile(const CStringW& strPath)
{
    if (((MS2Ptr<AScript>*)(void*)(&m_30))->IsNull() || !m_spItem)
        return;
    if (strPath.IsEmpty())
        return;
    TiXmlDocument doc;
    bool bLoaded = doc.LoadFile(FUN_14016a600(strPath, 0), TIXML_ENCODING_UNKNOWN);
    if (bLoaded)
    {
        TiXmlElement* pRoot = (TiXmlElement*)reinterpret_cast<Unk_XmlNode*>(&doc)->FirstChild("ms2");
        if (pRoot == 0)
            return;
        int nMax = GetMaxNoteLength();
        int nTotal = 0;
        int nMaxChords = 10;
        int nChords = 0;
        CString strMelody;
        TiXmlElement* pMelody = (TiXmlElement*)reinterpret_cast<Unk_XmlNode*>(pRoot)->FirstChild("melody");
        if (pMelody != 0)
        {
            FUN_140ff3230(pMelody, nMax, strMelody, &nTotal);
            nChords++;
        }
        else
        {
            ShowMessageBox(GetStringCommonByKey(L"s_writemusic_error_loadfile_not_exist_melody_tag"), 0, 0, CStringW(L""));
            return;
        }
        ASArray chords(2);
        if (nTotal < nMax)
        {
            for (TiXmlElement* pChord = (TiXmlElement*)reinterpret_cast<Unk_XmlNode*>(pRoot)->FirstChild("chord"); pChord != 0; pChord = ((class TiXmlElement*)((class Unk_XmlNode*)(pChord))->NextSibling("chord")))
            {
                CString strChord;
                if (FUN_140ff3230(pChord, nMax, strChord, &nTotal))
                {
                    if (nChords > nMaxChords)
                        break;
                    chords.PushString(strChord);
                    nChords++;
                }
            }
        }
        if (nTotal > nMax)
        {
            CStringW strText = FUN_14028dfa0(L"s_writemusic_error_loadfile_maxlength", nTotal, nMax);
            ShowMessageBox(strText, 0, 0, CStringW(L""));
        }
#ifndef MS2_GMS2
        CStringW strSep(L" ");
        SetTabFromText(strMelody, chords, strSep, -1);
#else   // MS2_GMS2
        {
            CStringW strSep(L" ");
            SetTabFromText(strMelody, chords, strSep, -1);
        }
#endif  // !MS2_GMS2
    }
    else
    {
        CStringW strText = FUN_14028dfa0(L"s_writemusic_error_loadfile_wrong_xml", FUN_14016a730(FUN_141001a80(&doc), 0));
        ShowMessageBox(strText, 0, 0, CStringW(L""));
    }
}

// @0x140ff2cf0
void UIWriteMusicDialog::SaveMmlFile(const CStringW& strPath)
{
    if (((MS2Ptr<AScript>*)(void*)(&m_30))->IsNull())
        return;
    if (strPath.IsEmpty())
        return;
    MS2Ptr<ASButtonBar> spTabBar = m_spTabs;
    if (!spTabBar)
        return;
    MS2Ptr<ASDataProvider> spTabs = spTabBar->GetDataProvider();
    if (!spTabs || spTabs->GetLength() <= 0)
    {
        ShowMessageBox(GetStringCommonByKey(L"s_writemusic_error_savefile"), 0, 0, CStringW(L""));
        return;
    }
        TiXmlDocument doc;
        TiXmlDeclaration decl("1.0", "utf-8", "");
        ((void*)((class TiXmlNode*)(void*)(&doc))->InsertEndChild(*(class TiXmlNode const*)(&decl)));
        CString strFile = FUN_14016a600(strPath, 0);
        TiXmlElement root("ms2");
        unsigned nCount = spTabs->GetLength();
        CString strUnused;
        Scaleform::GFx::Value& array = spTabs->GetValue();
        for (unsigned i = 0; i < nCount; i++)
        {
            Scaleform::GFx::Value tab;
            if (array.GetElement(i, &tab))
            {
                Scaleform::GFx::Value content;
                tab.GetMember("content", &content);
                CString strTab(content.GetString());
                if (!strTab.IsEmpty())
                {
                    bool bMelody = i == 0;
                CString strTag(bMelody ? "melody" : "chord");
                    TiXmlElement element(strTag);
                    strTab.Replace("\r", "\n");
                    CString strText("\n");
                    strText.Append(strTab);
                    strText.Append("\n");
                    TiXmlText text(strText);
                    text.SetCDATA(1);
                    if (!bMelody)
                        ((class TiXmlElement*)(class TiXmlElement*)(&element))->SetAttribute("index", i);
                    ((void*)((class TiXmlNode*)(void*)(&element))->InsertEndChild(*(class TiXmlNode const*)(&text)));
                    ((void*)((class TiXmlNode*)(void*)(&root))->InsertEndChild(*(class TiXmlNode const*)(&element)));
                }
            }
        }
        ((void*)((class TiXmlNode*)(void*)(&doc))->InsertEndChild(*(class TiXmlNode const*)(&root)));
        doc.SaveFile(strFile);
        SetMusicScoreDirty(false);
}


#ifdef MS2_GMS2
struct Unk_WmXmlChildView { char m_pad_00[0x28]; Unk_WmXmlNode* m_pFirstChild; };   // the first child of a TiXmlNode
#endif  // MS2_GMS2
// @0x140ff3230
bool UIWriteMusicDialog::FUN_140ff3230(TiXmlElement* pElem, int nMax, CString& strOut, int* pnTotal)
{
    strOut.Empty();
    if (pElem == 0)
        return false;
#ifndef MS2_GMS2
    Unk_WmXmlNode* pChild = ((class Unk_WmXmlNode*)((class TiXmlNode*)(class TiXmlElement*)(pElem))->FirstChild());
#else   // MS2_GMS2
    Unk_WmXmlNode* pChild = reinterpret_cast<Unk_WmXmlChildView*>(pElem)->m_pFirstChild;
#endif  // !MS2_GMS2
    if (pChild == 0)
        return false;
    TiXmlElement* pText = pChild->ToText();
    if (pText == 0)
        return false;
    strOut = pText->Value();
    strOut.Trim("\n");
    if (strOut.IsEmpty())
        return false;
    *pnTotal = strOut.GetLength() + *pnTotal;
    int nOver = *pnTotal - nMax;
    if (nOver > 0)
    {
        int nStart = strOut.GetLength() - nOver;
        strOut.Delete(nStart, nOver);
    }
    return true;
}

// @0x140ff3350
void UIWriteMusicDialog::SetPlayStartButtonVisible(bool bVisible)
{
    if (((MS2Ptr<AScript>*)(void*)(&m_30))->IsNull())
        return;
    m_30->Invoke("setPlayStartButtonVisible", bVisible);
}

// @0x140ff33c0
bool UIWriteMusicDialog::IsMusicScoreDirty()
{
    if (((MS2Ptr<AScript>*)(void*)(&m_30))->IsNull())
        return false;
    return m_30->GetMember("m_dirtyMusicScore").GetBool();
}

// @0x140ff3450
void UIWriteMusicDialog::SetMusicScoreDirty(bool bDirty)
{
    if (((MS2Ptr<AScript>*)(void*)(&m_30))->IsNull())
        return;
    m_30.operator->()->SetBoolMember("m_dirtyMusicScore", bDirty);
}

// @0x140ff34b0
int UIWriteMusicDialog::GetTotalLength()
{
    if (((MS2Ptr<AScript>*)(void*)(&m_30))->IsNull())
        return 0;
    return m_30->GetMember("m_totalLength").GetInt();
}

// @0x140ff3540
void UIWriteMusicDialog::ResetPlayState()
{
    m_bPlaying = 0;
    m_nEndTick = 0;
    m_nStartTick = 0;
    m_strPlayMml.Empty();
}

// @0x140ff35a0
void UIWriteMusicDialog::ClearPlaying()
{
    m_bPlaying = 0;
}

// @0x140ff35c0
void UIWriteMusicDialog::SetPlayRange(int nOffset, int nLength)
{
    m_nStartTick = GetTickCountMs2() - nOffset;
    m_nEndTick = m_nStartTick + nLength;
}

// @0x140ff3610
void UIWriteMusicDialog::FUN_140ff3610(int nTime)
{
    if (m_spTimer.IsNull())
    {
        if (MS2Ptr<ASMovieClip> spPlaying = m_30->FUN_1409b4560("m_playingMusic"))
            m_spTimer = spPlaying->FUN_1409b4620("m_timer");
        m_strTimerFormat = GetStringCommonByKey(L"s_writemusic_text_playtimer_cur");
    }
    if (m_spTimer)
    {
        int nMinutes, nSeconds, nCentis;
        FUN_141b706a0(nTime, (unsigned int*)(&nMinutes), (unsigned int*)(&nSeconds), (unsigned int*)(&nCentis));
        CStringW strText = StringFormat(m_strTimerFormat, nMinutes, nSeconds);
        m_spTimer->SetTextW(strText);
        if (m_spPlayBar)
        {
            int nPos = nMinutes * 60 + nSeconds;
            if (m_spPlayBar->GetPosition() != (float)nPos)
                m_spPlayBar->SetPosition((float)nPos);
        }
    }
}

// @0x140ff38f0
void UIWriteMusicDialog::FUN_140ff38f0(int nLength)
{
    if (m_spTotalTimer.IsNull())
    {
        if (MS2Ptr<ASMovieClip> spPlaying = m_30->FUN_1409b4560("m_playingMusic"))
            m_spTotalTimer = spPlaying->FUN_1409b4620("m_totalTimer");
        if (m_spPlayBar = m_30->FUN_140fafed0<ASSlider>("m_playBar"))
        {
            ASFunction tooltip(Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>(this, &UIWriteMusicDialog::FormatPlayBarTooltip), 0,
                               FUN_1422db730());
            reinterpret_cast<ASObj*>(m_spPlayBar.operator->())->FUN_1409adbe0("tooltiplabelFunction", Scaleform::GFx::Value(tooltip.GetValue()));
        }
    }
    if (m_spTotalTimer)
    {
        int nMinutes, nSeconds, nCentis;
        FUN_141b706a0(nLength, (unsigned int*)(&nMinutes), (unsigned int*)(&nSeconds), (unsigned int*)(&nCentis));
        CStringW strText = FUN_14028dfa0(CStringW(L"s_writemusic_text_playtimer_total"), nMinutes, nSeconds);
        m_spTotalTimer->SetTextW(strText);
        if (m_spPlayBar)
            m_spPlayBar->SetPosition(0);
    }
}

// @0x140ff3d10
void UIWriteMusicDialog::UpdatePlayLine(unsigned nTime)
{
    if (m_spPlayLine == 0)
        return;
    if (!FUN_140ff4550())
        return;
    unsigned nPage = nTime / 12000;
    if (m_nPage != nPage)
    {
        m_nPage = nPage;
        DrawPianoRollPage();
    }
    int nPos = nTime % 12000;
    nPos /= 10;
    nPos += 35;
    nPos -= 15;
    MS2Ptr<ASMovieClip> spLine = m_spPlayLine->FUN_1409b4560("m_playingLine");
    if (spLine)
        spLine->SetXInt(nPos);
}

// @0x140ff3e50
bool UIWriteMusicDialog::FUN_140ff3e50(MS2Ptr<ASDataProvider> spTabs, CString& strOut)
{
    strOut.Empty();
    if (!spTabs || spTabs->GetLength() == 0)
        return false;
    unsigned nCount = spTabs->GetLength();
    CString strMml;
    Scaleform::GFx::Value& array = spTabs->GetValue();
    for (unsigned i = 0; i < nCount; i++)
    {
        Scaleform::GFx::Value tab;
        if (array.GetElement(i, &tab))
        {
            Scaleform::GFx::Value content;
            tab.GetMember("content", &content);
            CString strTab(content.GetString());
            if (!strTab.IsEmpty())
            {
                strTab.Remove(':');
                if (strMml.IsEmpty())
                    strMml = strTab;
                else
                    strMml += Unk_WmConcat(":", strTab);
            }
        }
    }
    strMml.Remove(' ');
    strMml.Remove('\n');
    strMml.Remove('\t');
    strMml.Remove('\r');
    return true;
}

// @0x140ff40b0
int UIWriteMusicDialog::GetMaxNoteLength()
{
    if (!m_spItem || static_cast<CItem*>(m_spItem)->GetData() == 0)
        return 0;
#ifndef MS2_GMS2
    MS2Ptr<ItemMusicScore> spScore = TSingleton<CItemDataTable>::GetInstance()->GetMusicScore(static_cast<CItem*>(m_spItem)->GetItemId());
    if (spScore == 0)
        return 0;
    return spScore->noteLengthMax;
#else   // MS2_GMS2
    return reinterpret_cast<CItemData*>(static_cast<CItem*>(m_spItem)->GetData())->musicScore.noteLengthMax;
#endif  // !MS2_GMS2
}

// @0x140ff41a0
void UIWriteMusicDialog::FUN_140ff41a0()
{
    CStringW strTitle;
    int nInstrument = -1;
    if (m_spItem.get())
    {
        strTitle = static_cast<CItem*>(m_spItem)->GetMusicTitle();
        nInstrument = static_cast<CItem*>(m_spItem)->FUN_140527990()->m_n1c;
    }
    CString& strText = m_strText;
    ATL::CAtlArray<CString> parts;
    Unk_SplitImplA(strText, &parts, ":");
    CString strMelody;
    size_t nCount = parts.GetCount();
    ASArray chords(2);
    for (size_t i = 0; i < nCount; i++)
    {
        if (i == 0)
            strMelody = parts[i];
        else
            chords.PushString(parts[i]);
    }
    SetTabFromText(strMelody, chords, strTitle, nInstrument);
}

// @0x140ff43a0
void UIWriteMusicDialog::SetTabFromText(const CString& strMelody, ASArray& chords, const CStringW& strTitle, int nInstrument)
{
    if (((MS2Ptr<AScript>*)(void*)(&m_30))->IsNull())
        return;
    static_cast<Unk_WmScript*>(m_30.operator->())
        ->FUN_140ff70d0("setTabFromText", CString(strMelody), Scaleform::GFx::Value(chords.GetValue()), CStringW(strTitle), nInstrument);
    SetMusicScoreDirty(false);
}

// @0x140ff4500
void UIWriteMusicDialog::SetItem(MS2Ptr<CItem> spItem)
{
    m_spItem = spItem;
}

// @0x140ff4550
bool UIWriteMusicDialog::FUN_140ff4550()
{
    MS2Ptr<ASDropdownMenu> spRollType = GetChild<ASDropdownMenu>("m_rollType");
    if (spRollType)
    {
        if (spRollType->GetSelectedIndex() == 0)
            return true;
        else
            return false;
    }
    return false;
}

// @0x140ff4610
void UIWriteMusicDialog::FUN_140ff4610(std::map<int, CString>& tabs)
{
    m_pages.clear();
    bool bFixed = true;
    if (FUN_140ff4550() == true)
        bFixed = false;
    std::map<int, CString>& range = tabs;
    std::map<int, CString>::iterator itEnd = range.end();
    for (std::map<int, CString>::iterator it = range.begin(); it != itEnd; ++it)
    {
        std::pair<const int, CString> tab = *it;
        int nTab = tab.first;
        CString strTab(tab.second);
        if (strTab.IsEmpty())
            continue;
        double dTime = 0.0;
        MMLParser parser;
        parser.SetText(strTab);
        parser.SetFixedTempo(bFixed);
        parser.Parse();
        std::vector<MS2Ptr<MMLToken> >& tokens = parser.m_tokens;
        for (size_t i = 0; i < tokens.size(); i++)
        {
            if (tokens[i]->m_nType == 1)
                dTime += tokens[i]->m_dTime;
            else if (tokens[i]->m_nType == 0)
            {
                if (tokens[i]->m_dTime <= 1.0)
                    continue;
                unsigned nStart = (unsigned)dTime;
                unsigned nEnd = (unsigned)(tokens[i]->m_dTime + dTime);
                int nFirst = nStart / 12000;
                int nLast = (nEnd - 1) / 12000;
                if (nFirst != nLast)
                {
                    for (int nPage = nFirst; nPage <= nLast; nPage++)
                    {
                        TabNotes& page = m_pages[nPage];
                        NoteMap& notes = page[nTab];
                        notes.insert(std::make_pair(nStart, tokens[i]));
                    }
                }
                else
                {
                    TabNotes& page = m_pages[nFirst];
                    NoteMap& notes = page[nTab];
                    notes.insert(std::make_pair(nStart, tokens[i]));
                }
                dTime += tokens[i]->m_dTime;
            }
        }
    }
}

// @0x140ff4a80
void UIWriteMusicDialog::DrawPianoRollPage()
{
    if (m_spPlayLine == 0)
        return;
    const int nLeft = 0x23;
    const int nWidth = 0x4b0;
    const int nBottom = 0x197;
    MS2_FOR_EACH(auto spNote, m_notes)
        m_spPlayLine->RemoveChild(Scaleform::GFx::Value((*spNote).FUN_1422bb890()));
    m_notes.clear();
    if (m_pages.find(m_nPage) != m_pages.end())
    {
        int colors[10] = {0xffd200, 0xff7521, 0xdf0008, 0x8dc63f, 0x139224, 0x13b5f2, 0x2960ff, 0xd85aa5, 0x822eff, 0xffffff};
        TabNotes* pRange = &m_pages[m_nPage];
        TabNotes& range = *pRange;
        TabNotes::const_iterator itEnd = range.end();
        for (TabNotes::const_iterator it = range.begin(); it != itEnd; ++it)
        {
            std::pair<int, NoteMap> tab = *it;
            int nTab = tab.first;
            if (nTab >= 10)
                continue;
            NoteMap& notes = tab.second;
            NoteMap::const_iterator itNoteEnd = notes.end();
            for (NoteMap::const_iterator itNote = notes.begin(); itNote != itNoteEnd; ++itNote)
            {
#ifndef MS2_GMS2
                std::pair<unsigned, MS2Ptr<MMLToken> > note = *itNote;
#else   // MS2_GMS2
                std::pair<unsigned, MS2Ptr<MMLToken> > note(itNote->first, itNote->second);
#endif  // !MS2_GMS2
                if (note.second->m_nPitch < 0x18 || note.second->m_nPitch >= 0x78)
                    continue;
                int x = nLeft;
                int w = (int)(note.second->m_dTime / 10.0);
                unsigned nPageStart = m_nPage * 12000;
                if (note.first < nPageStart)
                {
                    x = nLeft;
                    w = (int)(((double)note.first + note.second->m_dTime - nPageStart) / 10.0);
                }
                else
                {
                    x = note.first % 12000 / 10 + nLeft;
                    w = (int)(note.second->m_dTime / 10.0);
                }
                int y = nBottom - (note.second->m_nPitch * 4 - 0x60);
                if (x < nLeft)
                    x = nLeft;
                if (x + w > nLeft + nWidth)
                    w = nLeft + nWidth - x;
                CString strName("write_music_note");
                MS2Ptr<ASUIComponent> spNote(new ASUIComponent(strName, 2));
                if (spNote == 0)
                    break;
                m_spPlayLine->AddChild(Scaleform::GFx::Value((*spNote).FUN_1422bb890()));
                spNote->SetPositionInt(x, y);
                spNote->FUN_1409ba0d0("setActualSize", w - 1, 3);
                spNote->Invoke("setColor", colors[nTab]);
                spNote->SetTooltipText(GetNoteTooltip(note.second->m_nPitch, nTab, colors[nTab]));
                m_notes.push_back(spNote);
            }
        }
    }
    SetChildText((*m_spPlayLine).FUN_1422bb890(), CString("m_pageText"), StringFormat(L"{0}", m_nPage + 1));
    SetChildEnabled((*m_spPlayLine).FUN_1422bb890(), CString("m_prevPage"), m_nPage > 0);
    SetChildEnabled((*m_spPlayLine).FUN_1422bb890(), CString("m_nextPage"), m_nPage < (int)(m_pages.size() - 1));
    const int nSteps = 6;
    for (int i = 1; i <= nSteps; i++)
    {
        CString strName = StringFormat("m_lineStep{0}", i);
        int nStep = i + m_nPage * nSteps;
        if (FUN_140ff4550() == true)
        {
            int nTime = nStep * 2 - 2;
            int nSeconds = nTime % 60;
            int nMinutes = nTime / 60;
            CStringW strText = StringFormat(L"{0:02}:{1:02}", nMinutes, nSeconds);
            SetChildText((*m_spPlayLine).FUN_1422bb890(), CString(strName), CStringW(strText));
        }
        else
        {
            CStringW strText = StringFormat(L"{0}", nStep);
            SetChildText((*m_spPlayLine).FUN_1422bb890(), CString(strName), CStringW(strText));
        }
    }
}

// @0x140ff57e0
void UIWriteMusicDialog::FUN_140ff57e0()
{
    SetChildEnabled(GetGFxValue(), CString("m_rollType"), 0);
    SetChildEnabled(GetGFxValue(), CString("m_autoRefreshCheck"), 0);
    if (m_spPlayLine == 0)
        return;
    if (FUN_140ff4550() == true)
    {
        SetChildVisible((*m_spPlayLine).FUN_1422bb890(), CString("m_prevPage"), 0);
        SetChildVisible((*m_spPlayLine).FUN_1422bb890(), CString("m_nextPage"), 0);
    }
}

// @0x140ff59a0
void UIWriteMusicDialog::FUN_140ff59a0()
{
    SetChildEnabled(GetGFxValue(), CString("m_rollType"), 1);
    SetChildEnabled(GetGFxValue(), CString("m_autoRefreshCheck"), 1);
    if (m_spPlayLine == 0)
        return;
    MS2Ptr<ASMovieClip> spLine = m_spPlayLine->FUN_1409b4560("m_playingLine");
    if (spLine)
        spLine->SetXInt(0x23);
    SetChildVisible((*m_spPlayLine).FUN_1422bb890(), CString("m_prevPage"), 1);
    SetChildVisible((*m_spPlayLine).FUN_1422bb890(), CString("m_nextPage"), 1);
}

// @0x140ff5be0
CStringW UIWriteMusicDialog::GetNoteTooltip(int nPitch, int nTab, unsigned long nColor)
{
    CString strKey = StringFormat("$s_writemusic_tab_{0}", nTab);
    CStringW strTab = GetGFxManager()->Localize(strKey);
    int nOctave = nPitch / 12;
    int nNote = nPitch % 12;
    CString strNote(s_szNoteNames[nNote]);
    nOctave = nOctave - 1;
    int nNumber = nPitch - 12;
    CStringW strTooltip = FUN_14028dfa0(CStringW(L"s_writemusic_playroll_note_tooltip"), ToHexString(nColor), strTab, nOctave, strNote, nNumber);
    return strTooltip;
}

// ---- inline COMDATs of this unit ----

// @0x140ff6b60
inline MS2Ptr<ASDataProvider> CreateDataProvider(int nMovieId, Scaleform::GFx::Value& v)
{
    MS2Ptr<ASDataProvider> spTabs(new ASDataProvider(v, nMovieId));
    return spTabs;
}

// @0x140ff7030
inline UICartoonDialog* FindCartoonDialog(int nUiType)
{
    if (reinterpret_cast<Unk_WmUiSvc*>(TSingleton<CUIService>::GetInstance()))
    {
        MS2Ptr<UIObject> ref = TSingleton<CUIService>::GetInstance()->FindObject((eUIClassID)nUiType);
        if (ref.get())
            return dynamic_cast<UICartoonDialog*>(ref.operator UIObject*());
    }
    return 0;
}

// @0x140ff70d0
inline Scaleform::GFx::Value Unk_WmScript::FUN_140ff70d0(const char* szMethod, CString a1, Scaleform::GFx::Value a2, CStringW a3, int a4)
{
    ASArgList args;
    args.resize(4);
    SetString(&args[0], a1);
    SetValue(&args[1], a2);
    FUN_1422bcea0(&args[2], a3);
    FUN_1422bccb0(&args[3], a4);
    return FUN_1422bb8f0(szMethod, args);
}

// @0x141001a80
inline const char* FUN_141001a80(TiXmlDocument* pDoc)
{
    return reinterpret_cast<Unk_WmXmlDocState*>(pDoc)->m_errorDesc.c_str();
}

// Atexit thunks of this unit's statics (gap2 orphan di sweep: owner listed under its client\ms2 name).
// MS2-RANGE: 0x142cab100-0x142cab1a0 .text$yd
// MS2-PIN: ??0?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@@std@@@std@@@std@@QEAA@PEAU?$_Tree_node@U?$pair@$$CBHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@PEAX@1@PEBV?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@@std@@@1@@Z 0x140fffb30 ; gp1: by its exe callers
// MS2-PIN: ?_Get_data@?$_Tree_comp_alloc@V?$_Tmap_traits@HV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@@4@$0A@@std@@@std@@QEAAAEAV?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@@std@@@2@XZ 0x141004c70 ; gp1: by its exe callers
