// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). The party UI: ASPartyVotePage and UIPartyDialog (the party
// window), UIPartyDPSDialog, UIPerformanceDialog, UIPopupEntity and UIPopUpMenu. The exe range holds five original TUs
// (five header-static initializer groups in .text$di, one memmove_s copy); they are recovered here as one file.
// MS2-UNIT: client\ms2\uipartydialog.cpp
// MS2-RANGE: 0x14011a360-0x14011aab0 .text$di
// MS2-RANGE: 0x141a738f0-0x141a8f3a0 .text$mn
// MS2-PIN: ??$Unk_PdSetData@W4Unk_PdTombType@@@@YAXPEAVASObj@@PEBDW4Unk_PdTombType@@@Z 0x141a7a1c0 ; manual: byte-identical pair, first use first
// MS2-PIN: ??$Unk_PdSetData@H@@YAXPEAVASObj@@PEBDH@Z 0x141a7a260 ; manual
// MS2-PIN: ??$Unk_PdSetData@W4Unk_PmMenuType@@@@YAXPEAVASObj@@PEBDW4Unk_PmMenuType@@@Z 0x141a87860 ; manual: byte-identical pair, first use first
// MS2-PIN: ??$Unk_PdSetData@W4Unk_PmDir@@@@YAXPEAVASObj@@PEBDW4Unk_PmDir@@@Z 0x141a87900 ; manual
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??$?0VASPartyVotePage@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@QEAA@AEBQEAVASPartyVotePage@@AEBQ81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@Z 0x141a79960 ; unique
// MS2-PIN: ??$?0VUIPartyDialog@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@QEAA@AEBQEAVUIPartyDialog@@AEBQ81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@Z 0x141a79b00 ; unique
// MS2-PIN: ??$?8PEAVUIPartyDialog@@P80@EAAXAEAVCInPacket@@@Z@std@@YA_NAEBU?$pair@PEAVUIPartyDialog@@P81@EAAXAEAVCInPacket@@@Z@0@0@Z 0x141a79cb0 ; prop
// MS2-PIN: ??$?8PEAVUIPartyDialog@@P80@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@YA_NAEBU?$pair@PEAVUIPartyDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@0@0@Z 0x141a79d20 ; prop
// MS2-PIN: ??$?8PEAVUIPartyDialog@@P80@EAA_NHAEBVCMsgBoxData@@@Z@std@@YA_NAEBU?$pair@PEAVUIPartyDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@0@0@Z 0x141a79d90 ; prop
// MS2-PIN: ??0?$DelegateImpl@U?$pair@PEAVUIPartyDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@QEAA@AEBV01@@Z 0x141a7a680 ; prop
// MS2-PIN: ??1?$DelegateImpl@U?$pair@PEAVUIPartyDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEAA@XZ 0x141a7a7b0 ; prop
// MS2-PIN: ??_G?$DelegateImpl@U?$pair@PEAVUIPartyDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEAAPEAXI@Z 0x141a7a970 ; prop
// MS2-PIN: ?GetTypeName@?$DelegateImpl@U?$pair@PEAVASPartyVotePage@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x141a7ab90 ; unique
// MS2-PIN: ?GetTypeName@?$DelegateImpl@U?$pair@PEAVUIPartyDialog@@P81@EAAXAEAVCInPacket@@@Z@std@@@?$Delegate@$$A6AXAEAVCInPacket@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x141a7abf0 ; unique
// MS2-PIN: ?GetTypeName@?$DelegateImpl@U?$pair@PEAVUIPartyDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x141a7ac50 ; unique
// MS2-PIN: ?GetTypeName@?$DelegateImpl@U?$pair@PEAVUIPartyDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x141a7acb0 ; unique
// MS2-PIN: ?vfunc_2@?$DelegateImpl@U?$pair@PEAVASPartyVotePage@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z 0x141a7ad10 ; unique
// MS2-PIN: ?vfunc_2@?$DelegateImpl@U?$pair@PEAVUIPartyDialog@@P81@EAAXAEAVCInPacket@@@Z@std@@@?$Delegate@$$A6AXAEAVCInPacket@@@Z@@UEAAXAEAVCInPacket@@@Z 0x141a7ad40 ; unique
// MS2-PIN: ?vfunc_2@?$DelegateImpl@U?$pair@PEAVUIPartyDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z 0x141a7ad70 ; unique
// MS2-PIN: ?Invoke@?$DelegateImpl@U?$pair@PEAVUIPartyDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEAA_NHAEBVCMsgBoxData@@@Z 0x141a7ada0 ; unique
// MS2-PIN: ??$Call@VASPartyVotePage@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@?$DelegateImpl@U?$pair@PEAVASPartyVotePage@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@CAXAEAU?$pair@PEAVASPartyVotePage@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@AEBUParams@FunctionHandler@GFx@Scaleform@@@Z 0x141a7ade0 ; unique
// MS2-PIN: ??$Call@VUIPartyDialog@@P81@EAAXAEAVCInPacket@@@Z@?$DelegateImpl@U?$pair@PEAVUIPartyDialog@@P81@EAAXAEAVCInPacket@@@Z@std@@@?$Delegate@$$A6AXAEAVCInPacket@@@Z@@CAXAEAU?$pair@PEAVUIPartyDialog@@P81@EAAXAEAVCInPacket@@@Z@std@@AEAVCInPacket@@@Z 0x141a7ae10 ; prop
// MS2-PIN: ??$Call@VUIPartyDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@?$DelegateImpl@U?$pair@PEAVUIPartyDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@CAXAEAU?$pair@PEAVUIPartyDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@AEBUParams@FunctionHandler@GFx@Scaleform@@@Z 0x141a7ae50 ; prop
// MS2-PIN: ??$Call@VUIPartyDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@?$DelegateImpl@U?$pair@PEAVUIPartyDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@CA_NAEAU?$pair@PEAVUIPartyDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@HAEBVCMsgBoxData@@@Z 0x141a7ae90 ; prop
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVASPartyVotePage@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x141a7aed0 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVUIPartyDialog@@P81@EAAXAEAVCInPacket@@@Z@std@@@?$Delegate@$$A6AXAEAVCInPacket@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x141a7af30 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVUIPartyDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x141a7af90 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVUIPartyDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x141a7aff0 ; unique
// MS2-PIN: ??_GUIPartyDPSDialog@@UEAAPEAXI@Z 0x141a7c470 ; unique
// MS2-PIN: ??$StringFormat@MI@@YA?AV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@PEBDAEBMAEBI@Z 0x141a7c780 ; unique
// MS2-PIN: ??_GUIPerformanceDialog@@UEAAPEAXI@Z 0x141a7caa0 ; unique
// MS2-PIN: ??_GUIPopupEntity@@UEAAPEAXI@Z 0x141a7d410 ; unique
// MS2-PIN: memmove_s 0x141a7d460 ; unique
// MS2-PIN: ??$?8PEAVUIPopUpMenu@@P80@EAAXAEAVCInPacket@@@Z@std@@YA_NAEBU?$pair@PEAVUIPopUpMenu@@P81@EAAXAEAVCInPacket@@@Z@0@0@Z 0x141a87590 ; prop
// MS2-PIN: ??$?8PEAVUIPopUpMenu@@P80@EAAXXZ@std@@YA_NAEBU?$pair@PEAVUIPopUpMenu@@P81@EAAXXZ@0@0@Z 0x141a87600 ; prop
// MS2-PIN: ??$?8PEAVUIPopUpMenu@@P80@EAA_NHAEBVCMsgBoxData@@@Z@std@@YA_NAEBU?$pair@PEAVUIPopUpMenu@@P81@EAA_NHAEBVCMsgBoxData@@@Z@0@0@Z 0x141a87670 ; prop
// MS2-PIN: ??$Unk_PmGetDialog@VUIPCInfoDialog@@@@YAPEAVUIPCInfoDialog@@H@Z 0x141a877c0 ; unique
// MS2-PIN: ??$Unk_PmShowYesNo@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@@YA?AV?$MS2Ptr@VCMsgBoxData@@@@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@HV?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@0@Z 0x141a879a0 ; unique
// MS2-PIN: ??0CPair@?$CAtlMap@HV?$Delegate@$$A6AXXZ@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$Delegate@$$A6AXXZ@@@3@@ATL@@IEAA@H@Z 0x141a88150 ; unique
// MS2-PIN: ??1CPair@?$CAtlMap@HV?$Delegate@$$A6AXXZ@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$Delegate@$$A6AXXZ@@@3@@ATL@@QEAA@XZ 0x141a88490 ; unique
// MS2-PIN: ??_EUIPopUpMenu@@WHA@EAAPEAXI@Z 0x141a88774 ; unique
// MS2-PIN: ??_EUIPopUpMenu@@WHI@EAAPEAXI@Z 0x141a88780 ; unique
// MS2-PIN: ??_G?$DelegateImpl@U?$pair@PEAVUIPopUpMenu@@P81@EAAXXZ@std@@@?$Delegate@$$A6AXXZ@@UEAAPEAXI@Z 0x141a887d0 ; prop
// MS2-PIN: ??_GUIPopUpMenu@@UEAAPEAXI@Z 0x141a888d0 ; unique
// MS2-PIN: ?GetNode@?$CAtlMap@HV?$Delegate@$$A6AXXZ@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$Delegate@$$A6AXXZ@@@3@@ATL@@AEBAPEAVCNode@12@HAEAI0AEAPEAV312@@Z 0x141a88c50 ; unique
// MS2-PIN: ?vfunc_48@UIPopUpMenu@@UEAAHXZ 0x141a88d40 ; unique
// MS2-PIN: ?GetTypeName@?$DelegateImpl@U?$pair@PEAVUIPopUpMenu@@P81@EAAXAEAVCInPacket@@@Z@std@@@?$Delegate@$$A6AXAEAVCInPacket@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x141a89c90 ; unique
// MS2-PIN: ?GetTypeName@?$DelegateImpl@U?$pair@PEAVUIPopUpMenu@@P81@EAAXXZ@std@@@?$Delegate@$$A6AXXZ@@UEBAPEAVDelegateImplBase@2@XZ 0x141a89cf0 ; unique
// MS2-PIN: ?GetTypeName@?$DelegateImpl@U?$pair@PEAVUIPopUpMenu@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x141a89d50 ; unique
// MS2-PIN: ?vfunc_2@?$DelegateImpl@U?$pair@PEAVUIPopUpMenu@@P81@EAAXAEAVCInPacket@@@Z@std@@@?$Delegate@$$A6AXAEAVCInPacket@@@Z@@UEAAXAEAVCInPacket@@@Z 0x141a89db0 ; unique
// MS2-PIN: ?Invoke@?$DelegateImpl@U?$pair@PEAVUIPopUpMenu@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEAA_NHAEBVCMsgBoxData@@@Z 0x141a89e00 ; unique
// MS2-PIN: ??$Call@VUIPopUpMenu@@P81@EAAXAEAVCInPacket@@@Z@?$DelegateImpl@U?$pair@PEAVUIPopUpMenu@@P81@EAAXAEAVCInPacket@@@Z@std@@@?$Delegate@$$A6AXAEAVCInPacket@@@Z@@CAXAEAU?$pair@PEAVUIPopUpMenu@@P81@EAAXAEAVCInPacket@@@Z@std@@AEAVCInPacket@@@Z 0x141a89e40 ; prop
// MS2-PIN: ??$Call@VUIPopUpMenu@@P81@EAA_NHAEBVCMsgBoxData@@@Z@?$DelegateImpl@U?$pair@PEAVUIPopUpMenu@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@CA_NAEAU?$pair@PEAVUIPopUpMenu@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@HAEBVCMsgBoxData@@@Z 0x141a89eb0 ; prop
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVUIPopUpMenu@@P81@EAAXAEAVCInPacket@@@Z@std@@@?$Delegate@$$A6AXAEAVCInPacket@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x141a89ef0 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVUIPopUpMenu@@P81@EAAXXZ@std@@@?$Delegate@$$A6AXXZ@@UEBA_NPEBVDelegateImplBase@2@@Z 0x141a89f50 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVUIPopUpMenu@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x141a89fb0 ; unique
// MS2-PIN: ??$forward@AEAPEAPEAVGameObject@@@std@@YAAEAPEAPEAVGameObject@@AEAPEAPEAV1@@Z 0x141a8dc70 ; unique
// MS2-PIN: ??$forward@AEAPEAU?$_List_node@PEAVUnk_GoPickHit@@PEAX@std@@@std@@YAAEAPEAU?$_List_node@PEAVUnk_GoPickHit@@PEAX@0@AEAPEAU10@@Z 0x141a8dc80 ; unique
// MS2-PIN: ??$forward@AEAPEAVGameObject@@@std@@YAAEAPEAVGameObject@@AEAPEAV1@@Z 0x141a8dc90 ; unique
// MS2-PIN: ??0?$allocator@PEAVGameObject@@@std@@QEAA@XZ 0x141a8e060 ; unique
// MS2-PIN: ??R<lambda_33b4866407a6444b0fe51dcd18b2ae7a>@@QEBA_NPEAVGameObject@@0@Z 0x141a8e3f0 ; unique
// MS2-PIN: ?_Get_first@?$_Compressed_pair@V?$allocator@PEAVGameObject@@@std@@V?$_Vector_val@U?$_Simple_types@PEAVGameObject@@@std@@@2@$00@std@@QEAAAEAV?$allocator@PEAVGameObject@@@2@XZ 0x141a8e970 ; unique
// MS2-PIN: ?_Get_first@?$_Compressed_pair@V?$allocator@PEAVGameObject@@@std@@V?$_Vector_val@U?$_Simple_types@PEAVGameObject@@@std@@@2@$00@std@@QEBAAEBV?$allocator@PEAVGameObject@@@2@XZ 0x141a8e980 ; unique
// MS2-PIN: ?_Get_first@?$_Compressed_pair@V?$allocator@U?$_List_node@PEAVUnk_GoPickHit@@PEAX@std@@@std@@V?$_List_val@U?$_List_simple_types@PEAVUnk_GoPickHit@@@std@@@2@$00@std@@QEAAAEAV?$allocator@U?$_List_node@PEAVUnk_GoPickHit@@PEAX@std@@@2@XZ 0x141a8e990 ; unique
// MS2-PIN: ?_Get_second@?$_Compressed_pair@V?$allocator@PEAVGameObject@@@std@@V?$_Vector_val@U?$_Simple_types@PEAVGameObject@@@std@@@2@$00@std@@QEAAAEAV?$_Vector_val@U?$_Simple_types@PEAVGameObject@@@std@@@2@XZ 0x141a8e9b0 ; unique
// MS2-PIN: ?_Get_second@?$_Compressed_pair@V?$allocator@PEAVGameObject@@@std@@V?$_Vector_val@U?$_Simple_types@PEAVGameObject@@@std@@@2@$00@std@@QEBAAEBV?$_Vector_val@U?$_Simple_types@PEAVGameObject@@@std@@@2@XZ 0x141a8e9c0 ; unique
// MS2-PIN: ?_Get_second@?$_Compressed_pair@V?$allocator@U?$_List_node@PEAVUnk_GoPickHit@@PEAX@std@@@std@@V?$_List_val@U?$_List_simple_types@PEAVUnk_GoPickHit@@@std@@@2@$00@std@@QEAAAEAV?$_List_val@U?$_List_simple_types@PEAVUnk_GoPickHit@@@std@@@2@XZ 0x141a8e9d0 ; unique
// MS2-PINS-END tplpin
// MS2-PIN: ??__Fs_strSkill@@YAXXZ 0x142cc13a0 ; mt7: exe emits the header statics' atexit thunks after the function-local ones
// MS2-PIN: ??__Fs_strStun@@YAXXZ 0x142cc13c0 ; mt7: as above
// MS2-PIN: ??__Fs_ch@?1??FillMemberObject@UIPartyDialog@@QEAAHAEAVASObj@@PEAVCPartyMember@@I@Z@YAXXZ 0x142cc1190 ; mt12: exe atexit thunks of the FillMemberObject statics follow case-insensitive name order
// MS2-PIN: ??__Fs_charSN@?1??FillMemberObject@UIPartyDialog@@QEAAHAEAVASObj@@PEAVCPartyMember@@I@Z@YAXXZ 0x142cc11b0 ; mt12: as above
// MS2-PIN: ??__Fs_chief@?1??FillMemberObject@UIPartyDialog@@QEAAHAEAVASObj@@PEAVCPartyMember@@I@Z@YAXXZ 0x142cc11d0 ; mt12: as above
// MS2-PIN: ??__Fs_chName@?1??FillMemberObject@UIPartyDialog@@QEAAHAEAVASObj@@PEAVCPartyMember@@I@Z@YAXXZ 0x142cc11f0 ; mt12: as above
// MS2-PIN: ??__Fs_diff@?1??FillMemberObject@UIPartyDialog@@QEAAHAEAVASObj@@PEAVCPartyMember@@I@Z@YAXXZ 0x142cc1210 ; mt12: as above
// MS2-PIN: ??__Fs_hp@?1??FillMemberObject@UIPartyDialog@@QEAAHAEAVASObj@@PEAVCPartyMember@@I@Z@YAXXZ 0x142cc1230 ; mt12: as above
// MS2-PIN: ??__Fs_job@?1??FillMemberObject@UIPartyDialog@@QEAAHAEAVASObj@@PEAVCPartyMember@@I@Z@YAXXZ 0x142cc1250 ; mt12: as above
// MS2-PIN: ??__Fs_level@?1??FillMemberObject@UIPartyDialog@@QEAAHAEAVASObj@@PEAVCPartyMember@@I@Z@YAXXZ 0x142cc1270 ; mt12: as above
// MS2-PIN: ??__Fs_maxhp@?1??FillMemberObject@UIPartyDialog@@QEAAHAEAVASObj@@PEAVCPartyMember@@I@Z@YAXXZ 0x142cc1290 ; mt12: as above
// MS2-PIN: ??__Fs_name@?1??FillMemberObject@UIPartyDialog@@QEAAHAEAVASObj@@PEAVCPartyMember@@I@Z@YAXXZ 0x142cc12b0 ; mt12: as above
// MS2-PIN: ??__Fs_observeMode@?1??FillMemberObject@UIPartyDialog@@QEAAHAEAVASObj@@PEAVCPartyMember@@I@Z@YAXXZ 0x142cc12d0 ; mt12: as above
// MS2-PIN: ??__Fs_oriMaxhp@?1??FillMemberObject@UIPartyDialog@@QEAAHAEAVASObj@@PEAVCPartyMember@@I@Z@YAXXZ 0x142cc12f0 ; mt12: as above
// MS2-PIN: ??__Fs_profile@?1??FillMemberObject@UIPartyDialog@@QEAAHAEAVASObj@@PEAVCPartyMember@@I@Z@YAXXZ 0x142cc1310 ; mt12: as above
// MS2-PIN: ??__Fs_state@?1??FillMemberObject@UIPartyDialog@@QEAAHAEAVASObj@@PEAVCPartyMember@@I@Z@YAXXZ 0x142cc1330 ; mt12: as above
// MS2-PIN: ??__Fs_tombType@?1??FillMemberObject@UIPartyDialog@@QEAAHAEAVASObj@@PEAVCPartyMember@@I@Z@YAXXZ 0x142cc1350 ; mt12: as above
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uipartydialog.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/gfxui/uimsg.h"
#include "ms2/placeholder/header_statics_a.h"
#include "uipartydialog.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/delegate.h"
#include "ms2/placeholder/asdisplayobject.h"
#include "ms2/placeholder/asuicomponent.h"
#include "ms2/placeholder/asbutton.h"
#include "ms2/placeholder/astextfield.h"
#include "ms2/placeholder/asobj.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/astooltip.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/gfxexception.h"
#include "ms2/placeholder/packethandlermanager.h"
#include "ms2/placeholder/cpartymember.h"
#include "ms2/placeholder/partyvotecli.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/placeholder/clientconstants.h"
#include "ms2/placeholder/iclientplatform.h"
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/cinpacket.h"
#include "ms2/client/ms2/partymanager.h"
#include "ms2/client/ms2/uimessageboxdata.h"
#include "ms2/client/ms2/uimessenger.h"        // C3: UIMessengerBrowser::FUN_141a252a0
#include "ms2/client/ms2/uigroupmessenger.h"   // C3: UIGroupMessengerBrowser::FUN_141951f70
#include "ms2/client/ms2/inventory.h"
#include "ms2/client/ms2/mypc.h"
#include "ms2/placeholder/chomeprivilege.h"
#include "ms2/client/ms2/fielddatacli.h"
#include "ms2/client/ms2/statedata.h"
#include "ms2/client/ms2/roomstagedungeoncli.h"
#include "ms2/placeholder/cmycharacter.h"
#include "ms2/placeholder/uipopupentity.h"
#include "ms2/placeholder/cmypckeyinputcontroller.h"
#include "ms2/placeholder/asgameentity.h"
#include "ms2/client/ms2/camera.h"
#include "ms2/client/ms2/gameobject.h"
#include "ms2/client/ms2/ridee.h"
#include "ms2/placeholder/cpet.h"
#include "ms2/client/ms2/portraitpc.h"
#include "ms2/client/ms2/scenestatebase.h"
#include "ms2/placeholder/cugcmanager.h"
#include "ms2/placeholder/cinteractobjectdata.h"
#include <ecr/PickService.h>
#include <ecr/SceneGraphService.h>
#include <egf/Entity.h>
#include <list>
#include <vector>
#include "ms2/placeholder/cnpc.h"
#include "ms2/placeholder/cproxygameobject.h"
#include "ms2/commonfiles/ugcdef.h"
#include "ms2/commonfiles/clubcommon.h"
#include "ms2/commonfiles/guilddef_1.h"
#include "ms2/client/ms2/buddymanager.h"
#include "ms2/client/ms2/homeblockmanager.h"
#include "ms2/client/ms2/blockmanager.h"
#include "ms2/client/ms2/ms2clientplatformbase.h"
#include "ms2/client/ms2/uimessagebox.h"
#include "ms2/client/ms2/uipcinfodialog.h"
#include "ms2/placeholder/ascorelist.h"
#include "ms2/commonfiles/logstring.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/client/ms2/battlerecordmanager.h"
#include "ms2/commonfiles/timeutil.h"
#include "ms2/placeholder/mstime.h"
#include <algorithm>
#include "ms2/placeholder/wcformat.h"
#include "ms2/ms2format.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/placeholder/commandchat.h"
#include "ms2/placeholder/gfxmanager.h"
#include "ms2/client/ms2/uicoupleactiondialog.h"
#include "ms2/placeholder/uiswfentitymanager.h"
#include "ms2/client/ms2/trademanagerex.h"
#include "ms2/placeholder/weddingmanager.h"
#include "ms2/client/ms2/statemanager.h"
#include "ms2/client/ms2/clubcli.h"
#include "ms2/placeholder/cmainsystem.h"
#include "ms2/client/ms2/guildmanager.h"
#include "ms2/placeholder/uiugceventdispatcher.h"
#include "ms2/client/ms2/cubemapinformationservice_3.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/placeholder/formatstringid.h"
#include "ms2/client/ms2/uiservice.h"  // C3: was a local member view
#include "ms2/placeholder/cinputkeyhandler.h"  // C3: was a local member view
#include "ms2/client/ms2/uicommunitydialog.h"  // C3: was a local member view
#include <egmAnimation/AnimationService.h>   // C3: AnimationService::GetActorManager

#ifdef MS2_GMS2
#include <efd/ServiceManager.h>
#include "ms2/placeholder/ascriptbind_gms2.h"
#include <math.h>
#pragma intrinsic(ceilf)
#endif  // MS2_GMS2

// ---- Delegate<void()> (UIPopUpMenu's menu handlers, RTTI vftable 0x142fd4958): this TU's own COMDAT copies. The
// TInterpolator / OnceCallbackTimer callbacks bound at 0x1401cffb0 / 0x14098d150 are TFunctor<void, EmptyParam>. ----
void Unk_140657820();                                                   // throws on a call through an empty delegate

// @0x141a882b0
template <> Delegate<void()>::DelegateImplBase::DelegateImplBase() {}

// @0x141a884b0
template <> Delegate<void()>::DelegateImplBase::~DelegateImplBase() {}

// @0x141a883b0
template <> Delegate<void()>::~Delegate()
{
    if (m_pImpl)
        delete m_pImpl;
}

// @0x141a88650
template <> Delegate<void()>& Delegate<void()>::operator=(const Delegate<void()>& o)
{
    if (this == &o)
        return *this;
    if (m_pImpl)
        delete m_pImpl;
    if (o.m_pImpl == 0)
        m_pImpl = 0;
    else
        m_pImpl = o.m_pImpl->vfunc_1();
    return *this;
}

// @0x141a88740
template <> void Delegate<void()>::operator()() const
{
#ifndef MS2_GMS2
    if (m_pImpl == 0)
        Unk_140657820();
#else   // MS2_GMS2
#endif  // !MS2_GMS2
    m_pImpl->vfunc_2();
}

// ---- out-of-unit callees ----
class Unk_WsC_GameObj : public GameObject {};                         // WorldService's game object results
class Unk_PdWorld : public WorldService                                 // the world service (WorldService::GetInstance)
{
public:
};
class Unk_PdApp                                                         // the application / ui service (FUN_1403ed2b0)
{
};
class Unk_140166410* FUN_140166410();   // C3: was FUN_140166410
class IClientPlatform* GetClientPlatform();   // C3: was void* FUN_140d86260()
class Unk_PdPopupMenu;                                                  // UIPopUpMenu (below) as seen by the lookup
class Unk_PopupMenu* FindPopupMenu(int);   // C3: was FindPopupMenu
class Unk_PdClubManager : public CClubClientManager { public: };
class Unk_ClubManager* GetClubClientManager();   // C3: was GetClubClientManager
class Unk_PdNametagFlags { public: char m_00[0x30]; bool m_30; };       // m_30: show the returning-user mark
struct Unk_NametagFlags* FUN_1406c7610();   // C3: was FUN_1406c7610
class Unk_PdKeyState;                                                   // the input state; +8 is the lock set (FUN_1402c4c90)
struct Unk_BanConfig* FUN_14025e7b0();   // C3: was FUN_14025e7b0
#include "ms2/commonfiles/contentshutdown.h"   // C3: CContentShutdown::Get (was FUN_1402c4c90)
bool FUN_140930b10();
bool FUN_140930b40();
CMyCharacter* GetMyCharacter();
extern __int64 DAT_143ab2828;                                           // the own character id
extern int DAT_1439f4a7c;
extern Unk_Inventory g_143ab2a90;

CString FUN_140719530(unsigned __int64 n);                              // decimal text
unsigned __int64 FUN_140718350(const CString& str);                              // parse an __int64
CStringW FUN_140719630(int n);                                          // decimal text

#ifdef MS2_GMS2
CStringW FUN_140719a80(__int64 n);   // decimal text
#endif  // MS2_GMS2
template <class A> CStringW BlockFormat(int nId, const A& a);
template <class A, class B> CStringW FormatStringId(int nId, const A& a, const B& b);   // FormatStringId<CStringW, CStringW>
CStringW GetStringCommon(int nStringId);                                  // the string of an id
CStringW GetStringCommonByKey(const CStringW& strKey);                         // the string of a key
void ShowSystemNotice(const CStringW& strText, int nA, int nB);            // system message
void FUN_140d73bc0(int nStringId, int nA, void* pListener, CStringW strText);    // notice by id
MS2Ptr<CMsgBoxData> CreateMessageBox(int nType, CStringW text, void* p, CStringW tag);   // the message box factory (0x140d73d20, unit_140d73aa0_messageboxfactory.cpp, the definer's signature)
MS2Ptr<CMsgBoxData> FUN_140d74090(Delegate<bool(int, const CMsgBoxData&)> cb, CStringW strText);   // yes / no box
void FUN_140d73c60(MS2Ptr<CMsgBoxData> box);                            // show a box
void FUN_140710590(COutPacket& packet);                                 // send
void FUN_14151f200();                                                   // close the message box
void FUN_14025a680(CStringW& str, ATL::CAtlArray<CStringW>& out, const wchar_t* szSep);   // split
int FUN_141637c40(CPartyMember* pMember);                               // the member state
double ParseDoubleW(const CStringW& str);                              // parse a number
void FUN_141b70810(unsigned nMs, CStringW& strOut);                     // elapsed time text
// Unk_CommandChat: placeholder/commandchat.h (the chat command record).
int FUN_141276f80(Unk_CommandChat* pChat);                            // post a chat record
class Unk_PdMainSystem : public CMainSystem { public: };   // CMainSystem: draw count, fps
extern const wchar_t DAT_142fd11d4[];                                   // L","
extern const char DAT_142fd1144[];                                      // "x"
extern const char DAT_142fd116c[];                                      // "y"

// AScript members this unit calls that the shared header does not declare (same this / return ABI).
struct Unk_PdScript : AScript
{
    using AScript::m_value;
};

// ASObj member setters through an ASData argument (one COMDAT per value type in this unit).
template <class T> void Unk_PdSetData(ASObj* pObj, const char* szName, T value)
{
    ASData data;
    data.AddInt(value);
    ((Scaleform::GFx::Value*)(void*)(&static_cast<Unk_PdScript*>(static_cast<AScript*>(pObj))->m_value))->SetMember(szName, data.PopValue());
}
enum Unk_PdTombType : int { Unk_PdTombNone = 0 };

#ifndef MS2_GMS2
#define PD_SWF_ERROR(line) new GfxExceptionSwfLoad(StringFormat("GfxError:{0} {1}({2}) function:{3}", "SwfLoadError", MS2_THIS_FILE, MS2_LINE(line), __FUNCTION__))
#else   // MS2_GMS2
#define PD_SWF_ERROR(line) new GfxExceptionSwfLoad(StringFormat("GfxError:{0}", "SwfLoadError"))
#endif  // !MS2_GMS2

typedef Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)> PdParamsDelegate;

// ======== ASPartyVotePage ========

// @0x141a738f0
ASPartyVotePage::ASPartyVotePage(MS2Ptr<ASMovieClip> spPage)
    : m_page(spPage)
{
}

// @0x141a739c0
ASPartyVotePage::~ASPartyVotePage()
{
}

// MS2-FUNCTIONAL: written from the decompile (frame slots of the binder temporaries unverified)
// @0x141a73a70
void ASPartyVotePage::OnInit()
{
    if (m_page == 0) {
        throw PD_SWF_ERROR(0x27);
        return;
    }
    m_page->vfunc_4(false);
    do {
        m_page->FUN_140beaf20("m_title", m_title);
        if (m_title == 0)
            throw PD_SWF_ERROR(0x2d);
    } while (0);
    do {
        m_page->FUN_140beaf20("m_yesCount", m_yesCount);
        if (m_yesCount == 0)
            throw PD_SWF_ERROR(0x2e);
    } while (0);
    do {
        m_page->FUN_140beaf20("m_noCount", m_noCount);
        if (m_noCount == 0)
            throw PD_SWF_ERROR(0x2f);
    } while (0);
    do {
        m_page->FUN_140bbe640("m_yesButton", m_yesButton);
        if (m_yesButton == 0)
            throw PD_SWF_ERROR(0x30);
    } while (0);
    do {
        m_page->FUN_140bbe640("m_noButton", m_noButton);
        if (m_noButton == 0)
            throw PD_SWF_ERROR(0x31);
    } while (0);
    do {
        m_page->FUN_140beaf20("m_votedText", m_votedText);
        if (m_votedText == 0)
            throw PD_SWF_ERROR(0x32);
    } while (0);
    m_yesButton->AddClickHandler(PdParamsDelegate(this, &ASPartyVotePage::OnYesButtonClick), 0);
    m_noButton->AddClickHandler(PdParamsDelegate(this, &ASPartyVotePage::OnNoButtonClick), 0);
}

// @0x141a74760
void ASPartyVotePage::FUN_141a74760()
{
    if (m_page == 0)
        return;
    MS2Ptr<PartyVoteCli> spVote = TSingleton<CPartyManager>::GetInstance()->GetVote();
    if (spVote == 0 || !spVote->vfunc_5())
    {
        m_page->vfunc_4(false);
        return;
    }
    m_page->vfunc_4(true);
    CStringW strTitle = spVote->vfunc_4();
    m_title->SetTextHTMLW(strTitle);
    m_yesCount->SetTextW(FUN_140719630((int)spVote->GetYesCount()));
    m_noCount->SetTextW(FUN_140719630((int)spVote->GetNoCount()));
    bool bVoted = spVote->HasVoted();
    m_yesButton->vfunc_4(!bVoted);
    m_noButton->vfunc_4(!bVoted);
    m_votedText->vfunc_4(bVoted);
}

// @0x141a74a60
void ASPartyVotePage::OnYesButtonClick(const Scaleform::GFx::FunctionHandler::Params& params)
{
    SendVote(true);
}

// @0x141a74a90
void ASPartyVotePage::OnNoButtonClick(const Scaleform::GFx::FunctionHandler::Params& params)
{
    SendVote(false);
}

// @0x141a74ac0
void ASPartyVotePage::SendVote(bool bYes)
{
    MS2Ptr<PartyVoteCli> spVote = TSingleton<CPartyManager>::GetInstance()->GetVote();
    if (spVote == 0)
        return;
    spVote->SendParty(bYes);
}

// ======== UIPartyDialog ========

// @0x141a74b40
UIPartyDialog::UIPartyDialog()
    : m_deadline(0)
{
    m_2c = 0x11;
    SetFlag(0, 1);
}

// @0x141a74c50
UIPartyDialog::~UIPartyDialog()
{
}

// @0x141a74d00
CString UIPartyDialog::GetTypeName()
{
    return "PartyDialog";
}

// @0x141a74d50
void UIPartyDialog::UpdateMember(CPartyMember* pMember, int nFlags)
{
    if (m_30 == 0 || pMember == 0)
        return;
    ASObj obj(2);
    if (FillMemberObject(obj, pMember, nFlags))
        static_cast<Unk_PdScript*>(m_30.get())->Invoke("updateMember", FUN_140719530(pMember->user.m_8), obj.GetValue());
}

// @0x141a74ea0
void UIPartyDialog::RefreshAllMembers()
{
    if (!TSingleton<CPartyManager>::GetInstance()->IsInParty())
        return;
    ATL::CAtlArray<MS2Ptr<CPartyMember>>& members = TSingleton<CPartyManager>::GetInstance()->GetMembers();
    size_t nCount = members.GetCount();
    for (size_t i = 0; i < nCount; i++)
    {
        CPartyMember* pMember = members[i].get();
        if (pMember != 0)
            UpdateMember(pMember, 0x180);
    }
}

// @0x141a74f50
void UIPartyDialog::ChangeChief(CPartyMember* pOld, CPartyMember* pNew)
{
    if (m_30 == 0)
        return;
    CString strOld = pOld != 0 ? FUN_140719530(pOld->FUN_141637bb0()) : CString("");
    CString strNew = pNew != 0 ? FUN_140719530(pNew->FUN_141637bb0()) : CString("");
    m_30->FUN_1413127f0("changeChief", strOld, strNew);
    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x56) == 1)
    {
        UpdateCreateClubButton();
        ArrangeBottomButton();
    }
}

// @0x141a752a0
int UIPartyDialog::AddMember(CPartyMember* pMember)
{
    if (m_30 == 0)
        return 0;
    ASObj obj(2);
    if (FillMemberObject(obj, pMember, 0x1ff) != 0)
    {
        m_30->Invoke("addMember", obj.GetValue());
        return 1;
    }
    return 0;
}

// @0x141a753d0
int UIPartyDialog::RemoveMemberEntry(CPartyMember* pMember)
{
    if (m_30 == 0 || pMember == 0)
        return 0;
    m_30->Invoke("removeMember", FUN_140719530(pMember->user.m_8));
    return 1;
}

// @0x141a75490
int UIPartyDialog::GetCameraButtonPos(__int64 nCharId, float* pPos)
{
    if (m_30 == 0)
        return 0;
    Scaleform::GFx::Value ret = m_30->Invoke("getCameraButtonPos", FUN_140719530(nCharId));
    Scaleform::GFx::Value x;
    Scaleform::GFx::Value y;
    ret.GetMember(DAT_142fd1144, &x);
    ret.GetMember(DAT_142fd116c, &y);
    if (((Scaleform::GFx::Value*)&static_cast<class Scaleform::GFx::Value const&>(x))->GetNumber() == 0.0 && ((Scaleform::GFx::Value*)&static_cast<class Scaleform::GFx::Value const&>(y))->GetNumber() == 0.0)
        return 0;
    *pPos += ((Scaleform::GFx::Value*)&static_cast<class Scaleform::GFx::Value const&>(x))->GetNumber();
    *(pPos + 1) += ((Scaleform::GFx::Value*)&static_cast<class Scaleform::GFx::Value const&>(y))->GetNumber();
    return 1;
}

// @0x141a75680
int UIPartyDialog::FUN_141a75680(float* pPos)
{
    MyPC* pMe = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pMe == 0)
        return 0;
    if (reinterpret_cast<PCBase*>(pMe)->IsDead() == 0)
        return 0;
    MS2Ptr<CFieldDataCli> spField = static_cast<Unk_PdWorld*>(WorldService::GetInstance())->GetFieldData();
    if (spField == 0 || spField->m_nGlobalSplit == 0)
        return 0;
    ATL::CAtlArray<MS2Ptr<CPartyMember>>& members = TSingleton<CPartyManager>::GetInstance()->GetMembers();
    size_t nCount = members.GetCount();
    for (size_t i = 0; i < nCount; i++)
    {
        MS2Ptr<CPartyMember> spMember = members[i];
        if (spMember->user.m_8 == pMe->FUN_141656a80())
            continue;
        if (GetCameraButtonPos(spMember->FUN_141637bb0(), pPos) == 1)
            return 1;
    }
    return 0;
}

// @0x141a75840
int UIPartyDialog::IsObserveModeAvailable()
{
    if (m_30 == 0)
        return 0;
    MyPC* pMe = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pMe == 0)
        return 0;
    if (reinterpret_cast<PCBase*>(pMe)->IsDead() == 0)
        return 0;
    MS2Ptr<CFieldDataCli> spField = static_cast<Unk_PdWorld*>(WorldService::GetInstance())->GetFieldData();
    if (spField == 0 || spField->m_nGlobalSplit == 0)
        return 0;
    Scaleform::GFx::Value ret = static_cast<Unk_PdScript*>(m_30.get())->Invoke("isCanObserveMode");
    if (((Scaleform::GFx::Value*)&static_cast<class Scaleform::GFx::Value const&>(ret))->IsBool())
        return ((Scaleform::GFx::Value*)&static_cast<class Scaleform::GFx::Value const&>(ret))->GetBool() ? 1 : 0;
    return 0;
}

// @0x141a759b0
void UIPartyDialog::FUN_141a759b0()
{
    if (m_vote.get() != 0)
        m_vote->FUN_141a74760();
}

// @0x141a75a00
void UIPartyDialog::SetDeadline(unsigned int nDeadline)
{
    m_deadline = nDeadline;
}

// @0x141a75a20
void UIPartyDialog::ArrangeBottomButton()
{
    if (m_30 == 0)
        return;
    static_cast<Unk_PdScript*>(m_30.get())->Invoke("arrangeBottomButton");
}

// @0x141a75a80
void UIPartyDialog::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
    do
    {
        m_30->FUN_140bbe640("m_enterDungeon", m_enterDungeon);
        if (m_enterDungeon == 0)
            throw PD_SWF_ERROR(0x7d);
    } while (0);
    do
    {
        m_30->FUN_140bbe640("m_recall", m_recall);
        if (m_recall == 0)
            throw PD_SWF_ERROR(0x7e);
    } while (0);
    do
    {
        m_30->FUN_140bbe640("m_createClub", m_createClub);
        if (m_createClub == 0)
            throw PD_SWF_ERROR(0x7f);
    } while (0);
    do
    {
        m_30->FUN_140bbe640("m_giveUpDungeon", m_giveUpDungeon);
        if (m_giveUpDungeon == 0)
            throw PD_SWF_ERROR(0x80);
    } while (0);
    do
    {
        m_30->FUN_140bc71c0("m_dungeonName", m_dungeonName);
        if (m_dungeonName == 0)
            throw PD_SWF_ERROR(0x81);
    } while (0);
    m_vote.AssignRaw(new ASPartyVotePage(GetChild<ASMovieClip>("m_partyVote")));
    m_vote->OnInit();
    m_createClub->AddClickHandler(PdParamsDelegate(this, &UIPartyDialog::OnCreateClubClick), 0);
    m_enterDungeon->AddClickHandler(PdParamsDelegate(this, &UIPartyDialog::OnEnterDungeonClick), 0);
    m_giveUpDungeon->AddClickHandler(PdParamsDelegate(this, &UIPartyDialog::OnGiveUpDungeonClick), 0);
    RefreshAll();
    PacketHandlerManager::GetInstance()->RegisterHandler(0x53, Delegate<void(CInPacket&)>(this, &UIPartyDialog::OnPartyPacket));
    PacketHandlerManager::GetInstance()->RegisterHandler(0x100, Delegate<void(CInPacket&)>(this, &UIPartyDialog::FUN_141a77a40));
}

// @0x141a767d0
void UIPartyDialog::vfunc_26()
{
    UIDialog::vfunc_26();
    UIPopUpMenu* pMenu = (UIPopUpMenu*)((class UIDialog*)FindPopupMenu(0x4e39));
    if (pMenu != 0)
        pMenu->ClosePopup();
    m_vote = 0;
    m_enterDungeon = 0;
    m_recall = 0;
    m_createClub = 0;
    m_giveUpDungeon = 0;
    m_dungeonName = 0;
    PacketHandlerManager::GetInstance()->UnregisterHandler(0x53, Delegate<void(CInPacket&)>(this, &UIPartyDialog::OnPartyPacket));
    PacketHandlerManager::GetInstance()->UnregisterHandler(0x100, Delegate<void(CInPacket&)>(this, &UIPartyDialog::FUN_141a77a40));
}

// @0x141a769d0
void UIPartyDialog::vfunc_15()
{
    if (m_30 == 0)
        return;
    if (!m_timer.Check(1000))
        return;
    if (TSingleton<CPartyManager>::GetInstance()->HasVote())
        m_vote->FUN_141a74760();
    if (m_deadline != 0 && GetTickCountMs2() > m_deadline)
        TSingleton<CPartyManager>::GetInstance()->SetAllMembersState(0);
}

// MS2-FUNCTIONAL: written from the decompile (the three method branches share the result slot)
// @0x141a76a80
int UIPartyDialog::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UIDialog::vfunc_28(szMethod, pArgs, nArgs) != 0)
        return 1;
    if (_stricmp("onPopupMenu", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
        {
            float x = data.PopFloat();
            float y = data.PopFloat();
            __int64 nCharId = FUN_140718350(data.FUN_1422b8d30());
            FUN_141a77760(x, y, nCharId);
        }
        return 1;
    }
    else if (_stricmp("onCameraClick", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
        {
            __int64 nCharId = FUN_140718350(data.FUN_1422b8d30());
            PC* pTarget = static_cast<PC*>(static_cast<GameObject*>(WorldService::GetInstance()->FUN_141bd1530(nCharId)));
            MyPC* pMe = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
            if (pMe != 0 && pTarget != 0)
                pMe->StartObserving(pTarget);
        }
        return 1;
    }
    else if (_stricmp("onPartyRecall", szMethod) == 0)
    {
        if (!FUN_141a77eb0())
            return 1;
        MS2Ptr<CItem> spItem = g_143ab2a90.FindItemByTag(0x14);
        if (spItem == 0)
        {
            int nMerat = *GetClientConstants()->PartyRecallMerat.Get();
            CStringW strText = BlockFormat<int>(0xc64, nMerat);
            if (!((class IClientPlatform*)((void*)GetClientPlatform()))->vfunc_40(nMerat))
            {
                ((class CUIService*)(class Unk_PdApp*)(((class Unk_PdApp*)TSingleton<CUIService>::GetInstance())))->FUN_141add1f0();
                return 1;
            }
            ((class IClientPlatform*)((void*)GetClientPlatform()))->vfunc_43(2, false, 1000);
            MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(1, strText, static_cast<IMessageListener*>(this), CStringW(L"buy_scroll"));
            if (spBox == 0)
                return 1;
            FUN_140d73c60(spBox);
            return 1;
        }
        else
            StartRecallState(((CItem*)spItem)->GetItemUid());
    }
    return 0;
}

// @0x141a76ff0
void UIPartyDialog::vfunc_45(Scaleform::GFx::Value* pRetVal, const CString& strMethod, ASData* pArgs)
{
    if (strMethod == "getTooltip")
    {
        if (m_70 != 0)
            return;
        UIPopUpMenu* pMenu = (UIPopUpMenu*)((class UIDialog*)FindPopupMenu(0x4e39));
        if (pMenu != 0)
        {
            bool bSlotMenu = pMenu->IsClosed() == 0 && efd::Stricmp(pMenu->GetInfoString(), "partySlot") == 0;
            if (bSlotMenu)
                return;
        }
        unsigned __int64 nCharId = FUN_140718350(pArgs->FUN_1422b8d30());
        if (nCharId <= 0)
            return;
        CPartyMember* pMember = TSingleton<CPartyManager>::GetInstance()->FindMemberByCharId(nCharId).get();
        if (pMember == 0)
            return;
        int nStringId = pMember->IsOffline() ? 0x57b : 0x57a;
        CStringW strText;
        if (pMember->IsOffline())
        {
            strText = GetStringCommon(nStringId);
        }
        else
        {
            Unk_UserProxy* pUser = &pMember->user;
            CStringW strInfo;
            if (pUser->m_38 == 0)
            {
                strInfo = L"";
            }
            else
            {
                strInfo = BlockFormat<int>(0x76b, pUser->m_38);
                strInfo += L" ";
            }
            strInfo += TSingleton<CStringTable>::GetInstance()->FUN_141811980(3, pUser->m_2c);
            strText = FormatStringId<CStringW, CStringW>(0x76c, GetStringCommon(nStringId), strInfo);
        }
        if (!strText.IsEmpty())
        {
            ASTooltip tip(1, 2);
            if (tip.ApplyTextTooltip(strText))
            {
                tip.SetTooltipAlign(4);
                tip.SetIntMember("offsetX", -30);
                tip.SetIntMember("offsetY", -1);
                *pRetVal = tip.GetValue();
            }
        }
    }
}

// @0x141a774d0
int UIPartyDialog::OnMessage(UISwfEntity* pSender, UIMsg* pMsg)
{
    if (UIDialog::OnMessage(pSender, pMsg) != 0)
        return 1;
    if (pMsg->FUN_1422e4520() != 0)
        return 1;
    int nType = pMsg->PopInt();
    if (nType != 0)
    {
        FUN_14151f200();
        return 1;
    }
    CStringW strTag = pMsg->FUN_1422b8f40();
    ATL::CAtlArray<CStringW> parts;
    FUN_14025a680(strTag, parts, DAT_142fd11d4);
    if (parts[0] == L"buy_scroll")
        StartRecallState(-1);
    FUN_14151f200();
    return 1;
}

// @0x141a77600
bool UIPartyDialog::OnCreateClubMsgBox(int nResult, const CMsgBoxData& box)
{
    if (nResult != 0)
        return true;
    CStringW strName = box.FUN_141a02d50();
    strName.Trim(L",");
    if (strName.IsEmpty())
        return false;
    ((class Unk_PdClubManager*)GetClubClientManager())->FUN_140b15c10(strName);
    return true;
}

// @0x141a776e0
bool UIPartyDialog::SendDungeonReward(int nResult, const CMsgBoxData& box)
{
    if (nResult != 0)
        return true;
    COutPacket packet(static_cast<int>(SendOp::DungeonReward), 0);
    packet.Encode1(5);
    FUN_140710590(packet);
    return true;
}

// @0x141a77760
void UIPartyDialog::FUN_141a77760(float x, float y, __int64 nCharId)
{
    MyPC* pMe = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pMe != 0)
    {
        if (pMe->FUN_141656a80() == nCharId)
        {
            UIPopUpMenu* pMenu = (UIPopUpMenu*)((class UIDialog*)FindPopupMenu(0x4e39));
            if (pMenu != 0)
            {
                Unk_PopupMenuInfo info(x, y, 3, 0x63fe, 1, "partySlot", 0);
                pMenu->PopUpMenu(info, pMe, 2);
            }
        }
        else
        {
            MS2Ptr<CPartyMember> spMember = TSingleton<CPartyManager>::GetInstance()->FindMemberByCharId(nCharId);
            UIPopUpMenu* pMenu;
            if (spMember.get() != 0 && (pMenu = (UIPopUpMenu*)((class UIDialog*)FindPopupMenu(0x4e39))) != 0)
            {
                Unk_PopupMenuInfo info(x, y, 3, 0x63fe, 1, "partySlot", 0);
                pMenu->PopUpMenuFromPartyMember(info, spMember);
            }
        }
    }
}

// @0x141a77980
void UIPartyDialog::OnPartyPacket(CInPacket& packet)
{
    int nType = packet.ReadUInt8();
    switch (nType)
    {
    case 0x19:
        UpdateEnterDungeonButton();
        UpdateDungeonName();
        ArrangeBottomButton();
        break;
    case 0x11:
        UpdateGiveUpDungeonButton();
        ArrangeBottomButton();
        break;
    case 0x30:
    case 0x31:
        FUN_141a759b0();
        ArrangeBottomButton();
        break;
    }
}

// @0x141a77a40
void UIPartyDialog::FUN_141a77a40(CInPacket& packet)
{
    int nType = packet.ReadUInt8();
    switch (nType)
    {
    case 3:
    case 4:
        UpdateGiveUpDungeonButton();
        ArrangeBottomButton();
        break;
    }
}

// @0x141a77ab0
void UIPartyDialog::OnEnterDungeonClick(const Scaleform::GFx::FunctionHandler::Params& params)
{
    TSingleton<CPartyManager>::GetInstance()->SendRoomDungeon(0);
}

// @0x141a77ae0
void UIPartyDialog::OnCreateClubClick(const Scaleform::GFx::FunctionHandler::Params& params)
{
    if (!TSingleton<CPartyManager>::GetInstance()->IsLocalPlayerLeader())
        return;
    if (((class Unk_PdClubManager*)GetClubClientManager())->IsClubLimitReached() == 1)
    {
        int nKind = 3;
        ShowSystemNotice(BlockFormat<int>(0x381, nKind), 1, 1);
    }
    else
    {
        int nMax = *GetClientConstants()->ClubNameLengthMax.Get();
        MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(10, FUN_14028dfa0(CStringW(L"s_party_create_club"), nMax / 2, nMax), 0, CStringW(L""));
        if ((CMsgBoxData*)spBox != 0)
        {
            spBox->SetInput(2, L"", nMax, 0, 0);
            spBox->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(this, &UIPartyDialog::OnCreateClubMsgBox));
            FUN_140d73c60(spBox);
        }
    }
}

// @0x141a77dd0
void UIPartyDialog::OnGiveUpDungeonClick(const Scaleform::GFx::FunctionHandler::Params& params)
{
    FUN_140d74090(Delegate<bool(int, const CMsgBoxData&)>(this, &UIPartyDialog::SendDungeonReward), CStringW(L"s_party_dungeon_giveup"));
}

// @0x141a77eb0
bool UIPartyDialog::FUN_141a77eb0()
{
    if (((CContentShutdown*)(((char*)FUN_14025e7b0()) + 8))->Get((CContentShutdown::Content)0x1a) != 0)
    {
        FUN_140d73bc0(0x2f7, 0, 0, CStringW(L""));
        return false;
    }
    if (!TSingleton<CPartyManager>::GetInstance()->IsInParty())
    {
        FUN_140d73bc0(0xb5b, 0, 0, CStringW(L""));
        return false;
    }
    int nOnline = TSingleton<CPartyManager>::GetInstance()->CountOnlineMembersOutsideTutorial();
    int nCount = nOnline - 1;
    if (nCount <= 0)
    {
        FUN_140d73bc0(0xb5d, 0, 0, CStringW(L""));
        return false;
    }
    MyPC* pMe = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pMe == 0)
        return false;
    if (reinterpret_cast<PCBase*>(pMe)->IsDead() != 0)
    {
        FUN_140d73bc0(0xb57, 0, 0, CStringW(L""));
        return false;
    }
    if (pMe->GetCurStateId() == 0x2c)
    {
        FUN_140d73bc0(0xb57, 0, 0, CStringW(L""));
        return false;
    }
    if (pMe->GetCurStateId() != 1 || pMe->FUN_141675ed0() != 0)
    {
        FUN_140d73bc0(0xb59, 0, 0, CStringW(L""));
        return false;
    }
    if (DAT_1439f4a7c == 0)
    {
        FUN_140d73bc0(0xb58, 0, 0, CStringW(L""));
        return false;
    }
    if (FUN_140930b10())
    {
        FUN_140d73bc0(0xb58, 0, 0, CStringW(L""));
        return false;
    }
    if (static_cast<Unk_PdWorld*>(WorldService::GetInstance())->GetFieldData()->IsRecallOtherUserAllowed() == 0)
    {
        FUN_140d73bc0(0xb58, 0, 0, CStringW(L""));
        return false;
    }
    int nLimit = static_cast<Unk_PdWorld*>(WorldService::GetInstance())->GetFieldData()->vfunc_2 /*GMS2 GetCapacity*/();
    if (nLimit > 0)
    {
#ifndef MS2_GMS2
        if (WorldService::GetInstance()->FUN_141bc2bc0() + (nCount + WorldService::GetInstance()->FUN_141bc2b30()) > nLimit)
#else   // MS2_GMS2
        WorldService* pWorld = WorldService::GetInstance();
        if (nCount + pWorld->FUN_141bc2bc0() + pWorld->FUN_141bc2b30() > nLimit)
#endif  // !MS2_GMS2
        {
            FUN_140d73bc0(0xb5f, 0, 0, CStringW(L""));
            return false;
        }
    }
    if (pMe->FUN_141527160(0x2c) == 0)
    {
        FUN_140d73bc0(0xb59, 0, 0, CStringW(L""));
        return false;
    }
    return true;
}

// @0x141a783d0
void UIPartyDialog::StartRecallState(__int64 nItemUid)
{
    MyPC* pMe = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pMe == 0)
        return;
    NiPoint3 kRot = pMe->vfunc_20();
    pMe->SetRotationAndTargetYaw(kRot);
    pMe->vfunc_59(0x2c, new StateRecallData(reinterpret_cast<void*>(nItemUid)), 0, 0);
}

// @0x141a784b0
int UIPartyDialog::FillMemberObject(ASObj& obj, CPartyMember* pMember, unsigned int nFlags)
{
    static const CString s_level("level");
    static const CString s_job("job");
    static const CString s_name("name");
    static const CString s_hp("hp");
    static const CString s_maxhp("maxhp");
    static const CString s_oriMaxhp("oriMaxhp");
    static const CString s_chief("chief");
    static const CString s_state("state");
    static const CString s_charSN("charSN");
    static const CString s_profile("profile");
    static const CString s_ch("ch");
    static const CString s_chName("chName");
    static const CString s_observeMode("observeMode");
    static const CString s_tombType("tombType");
    static const CString s_diff("diff");
    if (pMember == 0)
        return 0;
    auto& user = pMember->user;
    if (nFlags & 8)
        obj.FUN_1409c48f0(s_level, user.m_34);
    if (nFlags & 4)
        obj.FUN_140bd0d90(s_job, user.m_40);
    if (nFlags & 0x20)
        obj.SetWStringMember(s_name, user.GetName());
    if (nFlags & 2)
    {
        obj.SetIntMember(s_hp, user.m_48);
        obj.SetIntMember(s_maxhp, user.m_44);
        obj.SetIntMember(s_oriMaxhp, user.m_44);
        obj.SetIntMember(s_tombType, user.GetTombType());
    }
    if (nFlags & 0x10)
        obj.SetIntMember(s_chief, pMember->leader);
    if (nFlags & 1)
    {
        bool bTomb = pMember->IsOffline();
        if (bTomb)
            Unk_PdSetData(&obj, s_tombType, Unk_PdTombNone);
        obj.SetIntMember(s_state, FUN_141637c40(pMember));
        Unk_PdSetData(&obj, "readyState", pMember->GetReadyState());
    }
    if (nFlags & 0x80)
    {
        CStringW strChName;
        CString strDiff;
        if (user.m_38 == 0)
            strChName = GetStringCommonByKey(L"s_party_ch_dungeon");
        else
            strChName = FUN_14028dfa0(CStringW(L"s_party_ch"), user.m_38);
        MS2Ptr<CPartyMember> spMine = TSingleton<CPartyManager>::GetInstance()->FindMemberByCharId(DAT_143ab2828);
        if (spMine.get() != 0)
        {
            auto& mine = spMine->user;
            if (mine.m_38 == user.m_38)
            {
                if (mine.m_38 == 0)
                {
                    if (mine.m_30 != user.m_30)
                        strDiff = s_diff;
                }
                else if (mine.m_2c != user.m_2c)
                {
                    strDiff = s_diff;
                }
            }
            else
            {
                strDiff = s_diff;
            }
        }
        obj.SetStringMember(s_ch, strDiff);
        obj.SetWStringMember(s_chName, strChName);
    }
    if (nFlags & 0x100)
    {
        int nObserve = 0;
        MyPC* pMe = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
        MS2Ptr<CPartyMember> spMine = TSingleton<CPartyManager>::GetInstance()->FindMemberByCharId(DAT_143ab2828);
        MS2Ptr<CFieldDataCli> spField = static_cast<Unk_PdWorld*>(WorldService::GetInstance())->GetFieldData();
        if (pMe != 0 && spMine.get() != 0)
        {
            if (pMe->FUN_141656a80() == user.m_8)
                nObserve = 0;
            else if (reinterpret_cast<PCBase*>(pMe)->IsDead() == 0)
                nObserve = 0;
            else if (spField == 0 || spField->m_nGlobalSplit == 0)
                nObserve = 0;
            else if (spField == 0 || spField->m_nCheckPartyObserve == 0)
                nObserve = 0;
            else if (user.m_38 != spMine->user.m_38)
                nObserve = 0;
            else if (user.m_2c != spMine->user.m_2c)
                nObserve = 0;
            else if (user.m_30 != spMine->user.m_30)
                nObserve = 0;
            else
                nObserve = pMember->role;
        }
        obj.SetIntMember(s_observeMode, nObserve);
    }
    if (nFlags & 0x1ff)
    {
        if (((class Unk_PdNametagFlags*)FUN_1406c7610())->m_30)
            obj.SetBoolMember /*GMS2 obj.PutBool*/("returnUser", pMember->user.m_180 == 2);
        obj.SetStringMember(s_charSN, FUN_140719530(pMember->user.m_8));
    }
    return 1;
}

// @0x141a792b0
void UIPartyDialog::RefreshAll()
{
    if (m_30 == 0)
        return;
    UpdateEnterDungeonButton();
    UpdateDungeonName();
    UpdateRecallButton();
    UpdateCreateClubButton();
    UpdateGiveUpDungeonButton();
    FUN_141a759b0();
    ArrangeBottomButton();
    ATL::CAtlArray<MS2Ptr<CPartyMember>>& members = TSingleton<CPartyManager>::GetInstance()->GetMembers();
    size_t nCount = members.GetCount();
    ASArray list(2);
    for (size_t i = 0; i < nCount; i++)
    {
        CPartyMember* pMember = members[i].get();
        if (pMember != 0)
        {
            ASObj obj(2);
            if (FillMemberObject(obj, pMember, 0x1ff))
                list.PushValue(obj.GetValue());
        }
    }
    m_30->Invoke("initMembers", list.GetValue());
}

// @0x141a794e0
void UIPartyDialog::UpdateEnterDungeonButton()
{
    int bEnable = 0;
    if (!FUN_140930b40() && TSingleton<CPartyManager>::GetInstance()->IsMatchmaking())
        bEnable = 1;
    if ((ASButton*)m_enterDungeon != 0)
        m_enterDungeon->vfunc_3(bEnable);
}

// @0x141a79570
void UIPartyDialog::UpdateDungeonName()
{
    if (m_dungeonName == 0)
        return;
    int nDungeonId = TSingleton<CPartyManager>::GetInstance()->GetDungeonId();
    if (!FUN_140930b40() && nDungeonId != 0)
    {
        m_dungeonName->vfunc_4(true);
        m_30->Invoke("setDungeonName", TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x14, nDungeonId));
    }
    else
    {
        m_dungeonName->vfunc_4(false);
    }
}

// @0x141a796b0
void UIPartyDialog::UpdateRecallButton()
{
    MS2Ptr<CFieldDataCli> spField = static_cast<Unk_PdWorld*>(WorldService::GetInstance())->GetFieldData();
    if (spField == 0 || spField->IsRecallOtherUserAllowed() == 0)
        m_recall->vfunc_3(0);
    else
        m_recall->vfunc_3(1);
}

// @0x141a79770
void UIPartyDialog::UpdateCreateClubButton()
{
    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x56) == 1)
    {
        if (TSingleton<CPartyManager>::GetInstance()->IsLocalPlayerLeader())
            m_createClub->vfunc_3(1);
        else
            m_createClub->vfunc_3(0);
    }
    else
    {
        m_createClub->vfunc_3(0);
    }
}

// @0x141a79840
void UIPartyDialog::UpdateGiveUpDungeonButton()
{
    RoomStageDungeonCli* pStage = GetMyCharacter()->GetStage().get();
    if (pStage != 0 && pStage->IsStageFlagSet() && TSingleton<CPartyManager>::GetInstance()->IsLocalPlayerLeader())
    {
        m_giveUpDungeon->vfunc_4(true);
        return;
    }
    m_giveUpDungeon->vfunc_4(false);
}

// @0x141a7aa70
int UIPartyDialog::vfunc_48()
{
    return 0x4e45;
}

// The header statics of the next original TU (header_statics_a.h's list; each TU has its own copies).
static CString s_strSortTypeNames2[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static CString s_strSkill2 = "skill";
static CString s_strStun2 = "stun";
static Unk_1402a9d70 s_unk1402a9d70_2(17, 0.75f, 0.25f, 2.25f, 10);

// ======== UIPartyDPSDialog ========

// The sort key shared by the ranking comparator and the rebuild (0x143af5008).
static int s_nPdSortMode;
bool FUN_141a7c2a0(MS2Ptr<CPartyMember> spA, MS2Ptr<CPartyMember> spB);

// @0x141a7b050
UIPartyDPSDialog::UIPartyDPSDialog()
{
    m_2c = 0x11;
    m_nGroup = 1;
    m_nMode = 0;
    SetFlag(0, 1);
}

// @0x141a7b100
UIPartyDPSDialog::~UIPartyDPSDialog()
{
}

// @0x141a7b150
CString UIPartyDPSDialog::GetTypeName()
{
    return "PartyDPSDialog";
}

// @0x141a7b1a0
int UIPartyDPSDialog::FillMeterRow(ASObj& obj, CPartyMember* pMember, unsigned int nRank)
{
    if (pMember == 0)
        return 0;
    Unk_UserProxy* pUser = &pMember->user;
    obj.SetMemberUInt("rank", nRank);
    obj.FUN_1409c48f0("level", pUser->m_34);
    obj.FUN_140bd0d90("job", pUser->m_40);
    obj.SetWStringMember("name", pUser->GetName());
    double dMeter = ParseDoubleW(CBattleRecordManager::GetInstance()->GetRecordValueText(m_nGroup, pMember->FUN_141637bb0(), m_nMode));
    obj.FUN_140e06d60("meterValue", dMeter);
#ifndef MS2_GMS2
    {
        CStringW strMeter = CBattleRecordManager::GetInstance()->FUN_140a04830(m_nGroup, pMember->FUN_141637bb0(), m_nMode);
        obj.SetWStringMember("meterText", strMeter);
    }
#else   // MS2_GMS2
    CStringW strMeter = CBattleRecordManager::GetInstance()->FUN_140a04830(m_nGroup, pMember->FUN_141637bb0(), m_nMode);
    obj.SetWStringMember("meterText", strMeter);
#endif  // !MS2_GMS2
    return 1;
}

// @0x141a7b3c0
void UIPartyDPSDialog::OnTextToggle()
{
    if (m_30.IsNull())
        return;
    CStringW strTitle = FUN_14028dfa0<CStringW>(CStringW(L"s_partydps_titlebar"), CBattleRecordManager::FUN_140a04bc0(m_nMode));
    m_30->Invoke("setTitle", strTitle);
    m_30->Invoke("setAscendingMeterValue", m_nMode == 6);
}

#ifndef MS2_HOOK_DLL
// @0x141a7b540
void UIPartyDPSDialog::RebuildRanking()
{
    if (m_30.IsNull() != 0)
        return;
    CStringW strTime = CBattleRecordManager::GetInstance()->GetElapsedTimeText(m_nGroup);
    m_30->Invoke("setTime", strTime);
    ATL::CAtlArray<MS2Ptr<CPartyMember> >& members = TSingleton<CPartyManager>::GetInstance()->GetMembers();
    if (members.IsEmpty() != 0)
        return;
    m_members.clear();
    for (unsigned i = 0; i < members.GetCount(); i++)
    {
        CPartyMember* pMember = members[i].get();
        if (pMember != 0)
        {
            MS2Ptr<CPartyMember> spMember(pMember);
            m_members.push_back(spMember);
        }
    }
    s_nPdSortMode = m_nMode;
    std::sort(m_members.begin(), m_members.end(), FUN_141a7c2a0);
    MS2Ptr<CPartyMember> spLast = m_members[m_members.size() - 1];
    if (spLast.get() != 0)
    {
        double dBottom = ParseDoubleW(CBattleRecordManager::GetInstance()->GetRecordValueText(m_nGroup, spLast->FUN_141637bb0(), m_nMode));
        static_cast<ASArray*>(m_30.operator->())->InvokeDouble("setBottomMeterValue", dBottom);
    }
    for (unsigned i = 0; i < m_members.size(); i++)
    {
        MS2Ptr<CPartyMember> spMember = m_members[i];
        if (i < 10)
        {
            ASObj obj(2);
            if (FillMeterRow(obj, spMember.get(), i + 1) != 0)
                m_30->Invoke("UpdateMember", Scaleform::GFx::Value(obj.GetValue()));
        }
        do
        {
            PCBase* pMe = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
            if (pMe == 0)
                break;
            if (pMe->FUN_141656a80() != spMember->user.m_8)
                break;
            ASObj objMy(2);
            if (FillMeterRow(objMy, spMember.get(), i + 1) == 0)
                break;
            m_30->Invoke("SetMyRank", Scaleform::GFx::Value(objMy.GetValue()));
        } while (0);
    }
}
#endif

// @0x141a7bb70
void UIPartyDPSDialog::RemoveMemberIfUnderLimit()
{
    if (m_30.IsNull())
        return;
    int nCount = TSingleton<CPartyManager>::GetInstance()->GetMemberCount();
    if (nCount < 10)
        m_30->Invoke("RemoveMember");
}

// @0x141a7bbf0
void UIPartyDPSDialog::vfunc_67()
{
    UIDialog::vfunc_67();
}

// @0x141a7bc10
void UIPartyDPSDialog::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
    m_tick.Init();
    CBattleRecordManager::GetInstance()->StartGroupIfInactive(m_nGroup);
    OnTextToggle();
    RebuildRanking();
}

// @0x141a7bc70
int UIPartyDPSDialog::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (_stricmp("OnCloseDialog", szMethod) == 0)
    {
        CBattleRecordManager::GetInstance()->StopGroup(m_nGroup);
        vfunc_67();
        return 1;
    }
    if (UIDialog::vfunc_28(szMethod, pArgs, nArgs) != 0)
        return 1;
    if (_stricmp("onReset", szMethod) == 0)
    {
        CBattleRecordManager::GetInstance()->StartGroup(m_nGroup);
        return 1;
    }
    else if (_stricmp("onNotice", szMethod) == 0)
    {
        CMsTime kNow(GetServerTime());
        int nSecond = kNow.GetSecond();
        int nMinute = kNow.GetMinute();
        int nHour = kNow.GetHour();
        CStringW strHistory = FUN_14028dfa0<int, int, int, CStringW>(CStringW(L"s_partydps_notice_history_prefix"), nHour, nMinute, nSecond, CBattleRecordManager::FUN_140a04bc0(m_nMode));
        CStringW strRow = GetStringCommonByKey(L"s_partydps_notice_history_row");
        for (unsigned i = 0; i < m_members.size(); i++)
        {
            if (i >= 10)
                break;
            MS2Ptr<CPartyMember> spMember = m_members[i];
            CStringW strValue = CBattleRecordManager::GetInstance()->FUN_140a04830(m_nGroup, spMember->FUN_141637bb0(), m_nMode);
            strHistory.Append(StringFormat((const wchar_t*)strRow, i + 1, spMember->user.GetName(), strValue));
        }
        int nNow = GetTickCountMs2();
        int nTime = nNow - CBattleRecordManager::GetInstance()->GetGroupStartTick(m_nGroup);
        CStringW strTotal;
        FUN_141b70810(nTime, strTotal);
        strHistory.Append(FUN_14028dfa0<CStringW>(CStringW(L"s_partydps_notice_history_total_time"), strTotal));
        Unk_CommandChat kChat;
        kChat.kind = 7;
        kChat.message = strHistory;
        FUN_141276f80(&kChat);
        return 1;
    }
    else if (_stricmp("onTextToggle", szMethod) == 0)
    {
        m_nMode = m_nMode + 1;
        if (m_nMode >= 7)
            m_nMode = 0;
        OnTextToggle();
        return 1;
    }
    return 0;
}

// @0x141a7c210
void UIPartyDPSDialog::vfunc_72()
{
    UIDialog::vfunc_72();
    if (!TSingleton<CPartyManager>::GetInstance()->IsInParty())
    {
        vfunc_67();
        return;
    }
    if (m_30.IsNull() != 0)
        return;
    if (m_tick.Check(100) == 0)
        return;
    RebuildRanking();
}

// Orders the ranking: descending meter value (ascending for mode 6).
#ifndef MS2_HOOK_DLL
// @0x141a7c2a0
bool FUN_141a7c2a0(MS2Ptr<CPartyMember> spA, MS2Ptr<CPartyMember> spB)
{
    double dA = ParseDoubleW(CBattleRecordManager::GetInstance()->GetRecordValueText(1, spA->FUN_141637bb0(), s_nPdSortMode));
    double dB = ParseDoubleW(CBattleRecordManager::GetInstance()->GetRecordValueText(1, spB->FUN_141637bb0(), s_nPdSortMode));
    if (s_nPdSortMode == 6)
        return dB > dA;
    else
        return dA > dB;
}
#endif

// @0x141a7c4b0
int UIPartyDPSDialog::vfunc_48()
{
    return 0x4e8c;
}

// The header statics of the next original TU (header_statics_a.h's list; each TU has its own copies).
static CString s_strSortTypeNames3[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static CString s_strSkill3 = "skill";
static CString s_strStun3 = "stun";
static Unk_1402a9d70 s_unk1402a9d70_3(17, 0.75f, 0.25f, 2.25f, 10);

// ======== UIPerformanceDialog ========

// @0x141a7c4c0
UIPerformanceDialog::UIPerformanceDialog()
{
    m_80 = 1;
    m_88 = 0;
    SetFlag(0, 1);
}

// @0x141a7c560
UIPerformanceDialog::~UIPerformanceDialog()
{
}

// @0x141a7c5b0
CString UIPerformanceDialog::GetTypeName()
{
    return "PerformanceDialog";
}

// @0x141a7c600
void UIPerformanceDialog::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
    FUN_141923680(1);
    m_text = GetChild<ASTextField>("m_text");
}

// @0x141a7c6a0
void UIPerformanceDialog::vfunc_26()
{
    UIDialog::vfunc_26();
    m_text = 0;
}

// @0x141a7c6e0
void UIPerformanceDialog::vfunc_72()
{
    if ((ASTextField*)m_text != 0)
    {
        unsigned int nDraw = reinterpret_cast<Unk_PdMainSystem*>(TSingleton<CMainSystem>::GetInstance())->FUN_141473460();
        float fFps = reinterpret_cast<Unk_PdMainSystem*>(TSingleton<CMainSystem>::GetInstance())->GetFps();
        CString strText = StringFormat("{0:0.1f}({1})", fFps, nDraw);
        m_text->SetTextA(strText);
    }
}

// @0x141a7cae0
int UIPerformanceDialog::vfunc_48()
{
    return 0x4e7d;
}

// The header statics of the next original TU (header_statics_a.h's list; each TU has its own copies).
static CString s_strSortTypeNames4[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static CString s_strSkill4 = "skill";
static CString s_strStun4 = "stun";
static Unk_1402a9d70 s_unk1402a9d70_4(17, 0.75f, 0.25f, 2.25f, 10);
static UICommon::CMyPCKeyInputController s_pePopupKeyInput;            // 0x14011a960

// ======== UIPopupEntity (the fourth TU of this range) ========

// The owner (UIPopupEntity keeps it as Unk_PopupOwner*) is a PCBase; this unit calls its PCBase / GameObject members
// through reinterpret_cast<PCBase*>(m_68), and the distance getter through this view.
struct Unk_PeOwner : Unk_PopupOwner
{
};
NiAVObject* FUN_141b6efc0(egf::Entity* pEntity);                          // the entity's scene graph
egmAnimation::AnimationService* FUN_141b6f910();
int FUN_141277f40();                                                      // the popup entity ui layer
MS2Ptr<ASGameEntity> CreateGameEntity(int nUiId, const Scaleform::GFx::Value& root);
// FUN_14025e7a0 (the GFxManager singleton, 0x14025e7a0) is declared in gfxmanager.h
float FUN_1412762d0(const NiPoint3& pt);                              // height offset of a position

// @0x141a7caf0
UIPopupEntity::UIPopupEntity(Unk_PopupOwner* pOwner)
    : m_68(pOwner), m_70(0), m_78("Eff_UI"), m_80(0), m_84(0), m_88(0), m_8c(0), m_90(0), m_94(0)
{
    m_28 = FUN_141277f40();
    m_58 = 0;
#ifndef MS2_GMS2
    m_d0 = 0;
#else   // MS2_GMS2
#endif  // !MS2_GMS2
}

// @0x141a7cc10
UIPopupEntity::~UIPopupEntity()
{
    vfunc_55();
    FUN_141a7d300();
}

// @0x141a7cca0
CString UIPopupEntity::GetTypeName()
{
    return "PopupEntity";
}

// @0x141a7ccf0
void UIPopupEntity::vfunc_52()
{
    MS2Ptr<ASDisplayObject> spRoot(dynamic_cast<ASDisplayObject*>(m_30.get()));
    if ((ASDisplayObject*)spRoot.get() != 0)
    {
        vfunc_8(1);
        m_88 = 0;
    }
}

// @0x141a7cd90
void UIPopupEntity::OnLoadInit()
{
    UIObject::OnLoadInit();
    m_d0 = vfunc_48();
}

// @0x141a7cdd0
void UIPopupEntity::OnLoadComplete()
{
    UIObject::OnLoadComplete();
}

#ifndef MS2_GMS2
float GetMinDistance(void*);   // C3: was Unk_PmCamera::GetMinDistance
float FUN_1409f2430(class CameraMgr*);   // C3: was Unk_PmCamera::FUN_1409f2430
#else   // MS2_GMS2
// The two distances of the current camera mode.
__forceinline CCameraMode* GetPopupCameraMode(void* pCam)
{
    return reinterpret_cast<MS2Ptr<CCameraMode>*>(static_cast<char*>(pCam) + 0x118)->get();
}
__forceinline float GetMinDistance(void* pCam)
{
    if (GetPopupCameraMode(pCam) != 0)
        return GetPopupCameraMode(pCam)->vfunc_15();
    return 0.0f;
}
__forceinline float FUN_1409f2430(CameraMgr* pCam)
{
    if (GetPopupCameraMode(pCam) != 0)
        return GetPopupCameraMode(pCam)->vfunc_19();
    return 0.0f;
}
#endif  // !MS2_GMS2

// @0x141a7cdf0
void UIPopupEntity::vfunc_15()
{
    if (m_84 == 0)
        return;
    if (vfunc_57(0) != 0)
    {
        vfunc_55();
        return;
    }
    NiPoint3 kScreen;
    if (TSingleton<CameraMgr>::GetInstance()->FUN_140af0700(reinterpret_cast<const efd::Point3&>(static_cast<const NiPoint3&>(vfunc_60())), kScreen))
    {
        if (m_88 != 0)
            vfunc_52();
        kScreen *= GetGFxManager()->GetMovieScale(m_28);
        kScreen.y = kScreen.y + vfunc_59();
        kScreen.y = kScreen.y + FUN_1412762d0(static_cast<const NiPoint3&>(vfunc_60()));
        vfunc_53(kScreen);
    }
    else
    {
        vfunc_55();
    }
}

// @0x141a7cf60
void UIPopupEntity::vfunc_53(const NiPoint3& kPos)
{
}

// @0x141a7cf80
void UIPopupEntity::vfunc_54(int nMode)
{
    m_80 = nMode;
    m_84 = 1;
    m_88 = 1;
    m_98.Start(m_90);
}

// @0x141a7cff0
void UIPopupEntity::vfunc_55()
{
    if (m_84 == 0)
        return;
    m_80 = 0;
    m_84 = 0;
    m_88 = 0;
    m_8c = 0;
    m_98.SetExpired();
    vfunc_8(0);
}

// @0x141a7d080
int UIPopupEntity::vfunc_56()
{
    return m_84;
}

// @0x141a7d0a0
void UIPopupEntity::FUN_141a7d0a0()
{
    m_8c = 1;
}

// @0x141a7d0c0
int UIPopupEntity::vfunc_57(int nForce)
{
    if (m_68 == 0)
        return 1;
    if (static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer()) == 0)
        return 1;
    if (m_80 == 0 && m_98.IsRunning() == 0)
        return 1;
    if (vfunc_58() == 0)
        return 1;
    NiAVObject* pNode = FUN_141b6efc0(((class GameObject*)(class Unk_PopupOwner*)(m_68))->GetEntity());
    if (pNode == 0)
        return 1;
    if (reinterpret_cast<PCBase*>(m_68)->FUN_141674bc0() != 0 && nForce == 0)
        return 1;
    void* pActors = FUN_141b6f910()->GetActorManager(reinterpret_cast<PCBase*>(m_68)->GetEntityID());
    if (pActors == 0)
        return 1;
    return 0;
}

// @0x141a7d1f0
int UIPopupEntity::vfunc_58()
{
    if (m_8c != 0)
        return 1;
    if (vfunc_61() > m_94)
        return 0;
    return 1;
}

// @0x141a7d250
float UIPopupEntity::vfunc_59()
{
    return 0;
}

// @0x141a7d260
NiPoint3 UIPopupEntity::vfunc_60()
{
    if (m_68 != 0)
    {
        if (m_70 == 0)
            m_70 = reinterpret_cast<PCBase*>(m_68)->FUN_141675150(m_78);
        if (m_70 != 0)
            return reinterpret_cast<const NiPoint3&>(static_cast<NiAVObject*>(m_70)->GetWorldTranslate());
    }
    return NiPoint3(efd::Point3::ZERO);
}

// @0x141a7d300
void UIPopupEntity::FUN_141a7d300()
{
    if (m_68 != 0 && 0 < m_d0)
        reinterpret_cast<PCBase*>(m_68)->FUN_141676310(m_d0);
    m_d0 = 0;
}

// @0x141a7d360
float UIPopupEntity::vfunc_61()
{
    if (m_68 != 0)
        return reinterpret_cast<GameObject*>(static_cast<Unk_PeOwner*>(m_68))->FUN_140f4a450();
    return 1e9f;
}

// @0x141a7d3a0
void UIPopupEntity::vfunc_41(const Scaleform::GFx::Value& root)
{
    m_30 = CreateGameEntity(m_28, root);
}

// @0x141a7d450
int UIPopupEntity::vfunc_48()
{
    return 0x4e35;
}

// @0x141a7d460
MS2_EMIT_CRT_MEMMOVE_S();

// The header statics of the next original TU (header_statics_a.h's list; each TU has its own copies).
static CString s_strSortTypeNames5[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static CString s_strSkill5 = "skill";
static CString s_strStun5 = "stun";
// (its condition map initializer follows at 0x14011aab0, outside this range)

// ======== UIPopUpMenu (the fifth TU of this range) ========

// The callees of the popup menu.
CLogString* GetLogString();                                            // TSingleton<CLogString>::GetInstance
void Unk_AdditionalLog(CLogString* pLog, int nLevel, int nCategory, const wchar_t* szText);   // log a line
class Unk_PmInput;
void* FUN_14025e7c0();   // C3: was FUN_14025e7c0
UISwfEntityManager* GetUISwfEntityManager();                                    // UISwfEntityManager
class Unk_PmEntityEvents;
class Unk_LsEntityEvents* GetEntityEventDispatcher();   // C3: was GetEntityEventDispatcher
class Unk_UpperEvents   // C3: member view for the former free stand-ins
{
public:
    void FUN_1419308c0(class UIEntityEventListener*);
    void FUN_141930950(class UIEntityEventListener*);
};
class Unk_PmUgcEvents;
template <class T> MS2Ptr<T> Unk_ASCreate(int nMovieId, const Scaleform::GFx::Value& v);   // new T (0x140bc61d0 for ASScrollingList)
void FUN_14028cd00(const CStringW& str, ATL::CAtlArray<CStringW>& out, const wchar_t* szSep, int n);   // split
int FUN_1418fd740(__int64 nAccount, __int64 nCharId, int nKind);       // report
int FUN_1418fd330(__int64 nCharId);
int IsOtherCharacter(__int64 nCharId);
int FUN_1418fd580(__int64 nCharId);
int FUN_1418fd5d0(__int64 nCharId);
int FUN_1418fd670(__int64 nCharId);
void FUN_1418fde20(__int64 nAccount, __int64 nCharId, int nKind, const CStringW& strName, Delegate<bool(int, const CMsgBoxData&)> cb);
CString GetProfileImagePath(CString strImage, int n);                         // profile image path
CString FUN_141028be0(__int64 nCharId, const CString& strImage, int n, CString strDefault);
CStringW FUN_14016a730(const char* sz, int nCodePage);                  // to wide
CString FUN_14016a600(const wchar_t* sz, int nCodePage);                // to multibyte
CStringW FUN_1401aa6a0(int nNpcId);                                     // the npc name

#ifdef MS2_GMS2
#include "ms2/placeholder/npcname_gms2.h"
#endif  // MS2_GMS2
class Unk_PmCubeMap : public CubeMapInformationService { };
class Unk_AkoHouseSvc   // C3: member view for the former free stand-ins
{
public:
    static class Unk_AkoHouseSvc* GetInstance();
};
extern __int64 DAT_143ab2820;                                           // the own account id
extern unsigned DAT_143af62d8;                                          // the screen height
float Ceil(float f);
bool IsWeddingEnabled();                                                   // wedding enabled
void ShowMessageBox(CStringW strText, int nType, void* pListener, CStringW strTag);   // message box
MS2Ptr<CMsgBoxData> ShowYesNoMessageBox(Delegate<bool(int, const CMsgBoxData&)> cb, CStringW strText);
void FUN_14151f150(MS2Ptr<CMsgBoxData> box);                            // show a box
class Unk_PmMdState { public: char m_00[0x48]; void* m_48; void* m_50; };
struct Unk_MdState* GetState();   // C3: was GetState
class Unk_PmCommunity { public: virtual void s0(); };                   // UICommunityDialog
class UICommunityDialog* FUN_140ae5990(int);   // C3: was FUN_140ae5990
class UICommunityQueryDialog* FUN_140ae5a30(int);   // C3: was FUN_140ae5a30

#ifdef MS2_GMS2
MS2_GMS2_FIND_UI(UICommunityQueryDialog*, FUN_140ae5a30, UICommunityQueryDialog, int)
#endif  // MS2_GMS2
class UICoupleActionDialog* FindCoupleActionDialog(int);   // C3: was FindCoupleActionDialog

#ifdef MS2_GMS2
MS2_GMS2_FIND_UI(UICoupleActionDialog*, FindCoupleActionDialog, UICoupleActionDialog, int)
MS2_GMS2_FIND_UI(UICommunityDialog*, FUN_140ae5990, UICommunityDialog, int)
#endif  // MS2_GMS2
void FUN_140f8ff40(int nStringId, int a, int b);                        // notice
class Unk_InventoryStateManager* GetBlockManager();   // C3: was GetBlockManager
void FUN_14152b800(MyPC* pMe, void* p);
int GetReportCategory(CUserReportData* pData, int nKind);                    // the report category
// The entry the user-proxy menu reads (OpenForUserEntry): a CPtred with a user proxy at +0x18.
class Unk_PmUserEntry : public CPtred
{
public:
    Unk_UserProxy m_user;
};

class Unk_CameraTargetEntity* FUN_140a38a00(class Unk_BossObject*);   // C3: was FUN_140a38a00
float FUN_1412762d0(const NiPoint3& pt);
void ShowBlockNotice(const BlockPtr& spBlock, int nAction, unsigned __int64 n);        // notice of a blocked action

// The log call with one argument (0x141a876e0; FMT_VARIADIC wrapper over CLogString::FUN_1406530d0).
template <class T> void Unk_PmLog(CLogString* log, int level, int category, const wchar_t* format, const T& value)
{
    const fmt::internal::ArgArray<1>::Type args = {fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(value)};
    log->FUN_1406530d0(level, category, format, fmt::ArgList(fmt::internal::make_type(value), args));
}

// A dialog of the ui service as T (0x141a877c0).
template <class T> T* Unk_PmGetDialog(int nUiId)
{
    if (((class Unk_PdApp*)TSingleton<CUIService>::GetInstance()) != 0)
    {
        MS2Ptr<UIObject> spDialog = TSingleton<CUIService>::GetInstance()->FindObject((eUIClassID)nUiId);
        if (spDialog.get() != 0)
            return dynamic_cast<T*>(static_cast<UIObject*>(spDialog));
    }
    return 0;
}


#ifdef MS2_GMS2
// The text argument of a message box, written out at the caller.
CStringW FUN_140719900(CStringW str);
static __forceinline void gms2_AddArg(CMsgBoxData* box, CStringW str) { box->m_args.Add(FUN_140719900(str)); }
#endif  // MS2_GMS2
// A yes / no box with one argument (0x141a879a0).
template <class A> MS2Ptr<CMsgBoxData> Unk_PmShowYesNo(CStringW strText, int nType, Delegate<bool(int, const CMsgBoxData&)> cb, A arg)
{
    MS2Ptr<CMsgBoxData> spBox(new CMsgBoxData(nType));
    spBox->SetMsg(strText);
    spBox->SetCallback(cb);
#ifndef MS2_GMS2
    spBox->AddStringArg(arg);
#else   // MS2_GMS2
    gms2_AddArg(spBox, arg);
#endif  // !MS2_GMS2
    FUN_14151f150(spBox);
    return spBox;
}

// The two ASObj member setters through an ASData argument of this TU (0x141a87860 / 0x141a87900).
enum Unk_PmMenuType : int {};
enum Unk_PmDir : int { Unk_PmDirOn = 1 };

// @0x141a7d580
UIPopUpMenu::UIPopUpMenu()
#ifndef MS2_GMS2
    : m_80(0), m_84(0), m_98(0), m_a0(0), m_a8(0), m_b8(0), m_c8(0), m_d0(0), m_d8(0), m_e0(efd::Point3::ZERO), m_f0(0), m_100(1),
#else   // MS2_GMS2
    : m_80(0), m_84(0), m_98(0), m_a0(0), m_a8(0), m_b8(0), m_c8(0), m_d0(0), m_e0(efd::Point3::ZERO), m_f0(0), m_100(1),
#endif  // !MS2_GMS2
      m_110(0), m_138(0), m_140(L""), m_148(""), m_160(0x11, 0.75f, 0.25f, 2.25f, 10)
{
    m_58 = 0;
    m_2c = 0x1d;
    RegisterMenuHandlers();
}

// @0x141a7d850
CString UIPopUpMenu::GetTypeName()
{
    return "PopUpMenu";
}

// @0x141a7d8a0
void UIPopUpMenu::vfunc_2()
{
    LoadSwf(0x1d, 0, 0);
    PacketHandlerManager::GetInstance()->RegisterHandler(0x53, Delegate<void(CInPacket&)>(this, &UIPopUpMenu::FUN_141a80a50));
}

// @0x141a7d960
void UIPopUpMenu::vfunc_3()
{
    PacketHandlerManager::GetInstance()->UnregisterHandler(0x53, Delegate<void(CInPacket&)>(this, &UIPopUpMenu::FUN_141a80a50));
    ClosePopup();
    FUN_1422dc080();
}

// @0x141a7da20
int UIPopUpMenu::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UISwfEntity::vfunc_28(szMethod, pArgs, nArgs) != 0)
        return 1;
    if (_stricmp("MenuItemClick", szMethod) == 0)
    {
        int nMenuId = ((Scaleform::GFx::Value*)&static_cast<class Scaleform::GFx::Value const&>(pArgs[0]))->GetUInt();
        Delegate<void()> handler;
        if (m_160.Lookup(nMenuId, handler))
            handler();
    }
    return 0;
}

// @0x141a7daf0
void UIPopUpMenu::vfunc_15()
{
    UISwfEntity::vfunc_15();
    if (m_100 != 0)
        return;
    if (!m_f0 || !m_f0->GetVisible())
        ClosePopup();
    if (m_80 == 1)
    {
        PCBase* pTarget = efd::DynamicCast<PCBase>(static_cast<GameObject*>(WorldService::GetInstance()->FindObjectByKey(m_98)));
        if (pTarget != 0)
        {
            NiPoint3 kScreen;
            if (!TSingleton<CameraMgr>::GetInstance()->FUN_140af0700(pTarget->vfunc_18(), kScreen) && (1.1f < kScreen.x || 1.1f < 1.0f - kScreen.y))
                ClosePopup();
        }
    }
}

// @0x141a7dc20
void UIPopUpMenu::vfunc_o70_2(const void* pId)
{
    if (!m_30)
        ClosePopup();
    else if (static_cast<const efd::UniversalID*>(pId)->GetValue() == m_98)
        ClosePopup();
}

// @0x141a7dc90
int UIPopUpMenu::vfunc_13()
{
    if (UISwfEntity::vfunc_13() != 0)
        return 1;
    if ((m_f0.get() ? true : false) && m_f0->GetVisible() && ((class CInputKeyHandler*)(class Unk_PmInput*)(((class Unk_PmInput*)FUN_14025e7c0())))->IsEscapePressed())
    {
        ClosePopup();
        return 1;
    }
    return 0;
}

// @0x141a7dd30
int UIPopUpMenu::OnMessage(UISwfEntity* pSender, UIMsg* pMsg)
{
    if (UISwfEntity::OnMessage(pSender, pMsg) != 0)
        return 1;
    if (pMsg->FUN_1422e4520() == 0 && dynamic_cast<UIMessageBox*>(pSender) != 0)
    {
        int nResult = pMsg->PopInt();
        CStringW strTag = pMsg->FUN_1422b8f40();
        if (nResult == 0)
        {
            ATL::CAtlArray<CStringW> args;
            FUN_14028cd00(strTag, args, L":", 2);
            if (args.GetCount() == 2)
            {
                if (args[0] == "changeChief")
                {
                    COutPacket packet(static_cast<int>(SendOp::Party), 0);
                    packet.Encode1(0x11);
                    packet.COutPacket::WriteUnicodeString(args[1]);
                    FUN_140710590(packet);
                }
                else if (args[0] == "expelMember")
                {
                    ((class CPartyManager*)(class CPartyManager*)(TSingleton<CPartyManager>::GetInstance()))->SendPartyMode4(args[1]);
                }
            }
        }
        FUN_14151f200();
        return 1;
    }
    return 0;
}

// @0x141a7df60
void UIPopUpMenu::vfunc_4(MS2Ptr<CProxyGameObject> spProxy)
{
    if (!m_30)
    {
        ClosePopup();
    }
    else if (m_a8 != 0 && (spProxy.get() ? true : false) && (__int64)spProxy->GetCharacterId() == m_a8)
    {
        ClosePopup();
    }
}

// @0x141a7e020
bool UIPopUpMenu::FUN_141a7e020(int nButton, const CMsgBoxData& data)
{
    if (nButton == 0) {
        auto p0 = data.FUN_141a02ed0(0, 0);
        auto p1 = data.FUN_141a02ed0(1, 0);
        auto n2 = ((class CMsgBoxData*)(class CMsgBoxData const*)(&data))->FUN_141a02e50(2, 0);
        FUN_1418fd740(p0, p1, n2);
    }
    return true;
}

// @0x141a7e0a0
bool UIPopUpMenu::OnVoteKickMsgBox(int nButton, const CMsgBoxData& data)
{
    if (nButton != 0)
        return true;
    ((class CPartyManager*)(class CPartyManager*)(TSingleton<CPartyManager>::GetInstance()))->SendPartyMode45(data.FUN_141a02f10(0, 0));
    return true;
}

// @0x141a7e100
bool UIPopUpMenu::OnProposeMsgBox(int nButton, const CMsgBoxData& data)
{
    if (nButton != 0)
        return true;
    TSingleton<WeddingManager>::GetInstance()->SendPropose(data.FUN_141a02fd0(0, CStringW()));
    return true;
}

// @0x141a7e1a0
void UIPopUpMenu::vfunc_ugc_1(void* pId, CString strImage)
{
#ifndef MS2_GMS2
    if (IsClosed() != 0)
#else   // MS2_GMS2
    if (m_100 != 0)
#endif  // !MS2_GMS2
        return;
    if (m_a8 == (__int64)pId)
        SetProfileImage(GetProfileImagePath(strImage, 0));
}

// @0x141a7e280
void UIPopUpMenu::PopUpMenu(const Unk_PopupMenuInfo& info, PCBase* pTarget, int nType)
{
    if (info.m_a == m_80 && pTarget->GetEntityIDValue() == m_98)
        return;
    ClosePopup();
    int nKind = GetTargetKind(pTarget);
    if (nKind == 0 || nKind == 3)
        return;
    CStringW strName;
    GetTargetName(pTarget, strName);
    if (strName.IsEmpty())
    {
        Unk_AdditionalLog(GetLogString(), 2, 0x13, L"UIPopUpMenu::PopUpMenu Empty Menu");
        return;
    }
    m_110 = nType;
    ApplyMenuInfo(info);
    m_98 = pTarget->GetEntityIDValue();
    Unk_PmTarget target;
    if (info.m_a == 2 || info.m_a == 3)
        target.m_pos = efd::Point3(info.m_x, info.m_y, 0);
    else
        target.m_pos = pTarget->vfunc_18();
    target.m_nLevel = (unsigned short)pTarget->vfunc_78();
    target.m_nCharId = pTarget->FUN_141656a80();
    target.m_strImage = FUN_141028be0(pTarget->FUN_141656a80(), static_cast<PC*>(pTarget)->FUN_1416612e0(), 1, CString(""));
    target.m_strName = strName;
#ifndef MS2_GMS2
    target.m_b38 = pTarget->IsDead() == 0;
#else   // MS2_GMS2
    if (pTarget->IsDead())
        target.m_b38 = false;
    else
        target.m_b38 = true;
#endif  // !MS2_GMS2
    target.m_bOnline = 1;
    target.m_n20 = ((class PC*)(class PCBase*)(pTarget))->GetJobGroupId();
    target.m_nJobCode = ((class PC*)(class PCBase*)(pTarget))->GetSubJob();
    {
        MS2Ptr<CProxyGameObject> spProxy = WorldService::GetInstance()->FindProxyObject(pTarget->GetObjectId());
        if (spProxy.get() != 0)
            target.m_nTrophy = reinterpret_cast<Unk_IntTriple*>(spProxy->GetTally())->Sum();
    }
    m_a0 = ((class PC*)(class PCBase*)(pTarget))->GetAccountId();
    m_a8 = pTarget->FUN_141656a80();
    m_b0 = pTarget->vfunc_77();
    m_158 = target.m_strImage;
#ifndef MS2_GMS2
    __int64 nAccountId = 0;
    CBuddyManager::Ptr spBuddy = TSingleton<CBuddyManager>::GetInstance()->FindBuddy(nAccountId, m_a8, m_b0);
    if (spBuddy.get() != 0)
        m_d0 = spBuddy->GetId();
    HomeBlockManager::HomePtr spHome = TSingleton<HomeBlockManager>::GetInstance()->FindByAccountId(m_a8);
    if (spHome.get() != 0)
        m_d8 = spHome->m_18;
#endif  // !MS2_GMS2
    if (Open(target, info.m_b, nKind) == 0)
        ResetState();
}

// @0x141a7e870
void UIPopUpMenu::FUN_141a7e870(const Unk_PopupMenuInfo& info, PCBase* pTarget, int nType)
{
    if (info.m_a == m_80 && pTarget->GetEntityIDValue() == m_98)
        return;
    ClosePopup();
    int nKind = GetTargetKind(pTarget);
    if (nKind == 0 || nKind == 3)
        return;
    CStringW strName;
    GetTargetName(pTarget, strName);
    if (strName.IsEmpty())
    {
        Unk_AdditionalLog(GetLogString(), 2, 0x13, L"UIPopUpMenu::PopUpMenu Empty Menu");
        return;
    }
    m_110 = nType;
    ApplyMenuInfo(info);
    m_98 = pTarget->GetEntityIDValue();
    Unk_PmTarget target;
    if (info.m_a == 2 || info.m_a == 3)
    {
        target.m_pos = efd::Point3(info.m_x, info.m_y, 0);
    }
    else
    {
        target.m_pos = pTarget->vfunc_18();
        NiAVObject* pNode = pTarget->FUN_141675150("Eff_UI");
        if (pNode != 0)
            target.m_pos.y = target.m_pos.y + FUN_1412762d0(pNode->GetWorldTranslate());
    }
    target.m_nLevel = (unsigned short)pTarget->vfunc_78();
    target.m_strImage = "";
    target.m_strName = strName;
    target.m_b38 = true;
    target.m_bOnline = 1;
    if (Open(target, info.m_b, nKind) == 0)
        ResetState();
}

// @0x141a7eb60
void UIPopUpMenu::FUN_141a7eb60(const Unk_PopupMenuInfo& info, MS2Ptr<CProxyGameObject> spProxy, int nType)
{
    ClosePopup();
    if (spProxy.IsNull() || (spProxy->IsOtherPlayer() == 0 && spProxy->IsSelf() == 0))
        return;
    CStringW strName = spProxy->GetName();
    if (strName.IsEmpty())
        return;
    m_110 = nType;
    ApplyMenuInfo(info);
    Unk_PmTarget target;
    target.m_pos = efd::Point3(info.m_x, info.m_y, 0);
    target.m_nLevel = spProxy->GetLevel();
    target.m_nCharId = (__int64)spProxy->GetCharacterId();
    target.m_strImage = FUN_141028be0((__int64)spProxy->GetCharacterId(), spProxy->GetPortraitPath(), 1, CString(""));
    target.m_strName = strName;
    target.m_bOnline = 1;
    target.m_b38 = true;
    target.m_nTrophy = reinterpret_cast<Unk_IntTriple*>(spProxy->GetTally())->Sum();
    target.m_n20 = spProxy->FUN_1416c2370();
    target.m_nJobCode = spProxy->GetJobCode();
    m_a0 = (__int64)spProxy->FUN_1416c2310();
    m_a8 = (__int64)spProxy->GetCharacterId();
    m_b0 = spProxy->GetName();
#ifndef MS2_GMS2
    __int64 nAccountId = 0;
    CBuddyManager::Ptr spBuddy = TSingleton<CBuddyManager>::GetInstance()->FindBuddy(nAccountId, m_a8, m_b0);
    if (spBuddy.get() != 0)
        m_d0 = spBuddy->GetId();
    HomeBlockManager::HomePtr spHome = TSingleton<HomeBlockManager>::GetInstance()->FindByAccountId(m_a8);
    if (spHome.get() != 0)
        m_d8 = spHome->m_18;
#endif  // !MS2_GMS2
    int nKind = spProxy->IsSelf() != 0 ? 1 : 2;
    if (Open(target, info.m_b, nKind) == 0)
        ResetState();
}

// @0x141a7f090
void UIPopUpMenu::FUN_141a7f090(const Unk_PopupMenuInfo& info, const CStringW& strName, unsigned __int64 nCharId, void* pAccount, int nType, int nDir)
{
    ClosePopup();
    MyPC* pMe = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pMe == 0)
        return;
    m_110 = nType;
    ApplyMenuInfo(info);
    m_a0 = (__int64)pAccount;
    m_a8 = nCharId;
    m_b0 = strName;
    if (OpenFromCharName(strName, info, 2, nDir) == 0)
        ResetState();
}

// @0x141a7f190
void UIPopUpMenu::PopUpMenuFromPartyMember(const Unk_PopupMenuInfo& info, CPartyMember* pMember)
{
    ClosePopup();
    CStringW strName = pMember->user.GetName();
    if (strName.IsEmpty())
    {
        Unk_AdditionalLog(GetLogString(), 2, 0x13, L"UIPopUpMenu::PopUpMenuFromPartyMember Empty Menu");
        return;
    }
    m_110 = 2;
    ApplyMenuInfo(info);
    Unk_PmTarget target;
    target.m_pos = efd::Point3(info.m_x, info.m_y, 0);
    Unk_UserProxy* pUser = &pMember->user;
    target.m_nLevel = (unsigned short)pUser->m_34;
    target.m_nCharId = pUser->m_8;
    target.m_strImage = FUN_141028be0(pUser->m_8, pUser->GetImage(), 1, CString(""));
    target.m_strName = strName;
    target.m_b38 = 0 < pUser->m_48;
    target.m_bOnline = !pMember->IsOffline();
    target.m_nTrophy = reinterpret_cast<Unk_IntTriple*>(&pUser->m_d4)->Sum();
    target.m_n20 = pUser->m_3c;
    target.m_nJobCode = pUser->m_40;
    m_a0 = pUser->m_0;
    m_a8 = pUser->m_8;
    m_b0 = pUser->GetName();
    int nKind = 2;
    if (Open(target, info.m_b, nKind) == 0)
        ResetState();
}

// @0x141a7f510
void UIPopUpMenu::PopUpMenuFromGuildMember(const Unk_PopupMenuInfo& info, CGuildMember* pMember)
{
    ClosePopup();
    CStringW strName = pMember->data.GetName();
    if (strName.IsEmpty())
    {
        Unk_AdditionalLog(GetLogString(), 2, 0x13, L"UIPopUpMenu::PopUpMenuFromGuildMember Empty Menu");
        return;
    }
    m_110 = 3;
    ApplyMenuInfo(info);
    Unk_PmTarget target;
    target.m_pos = efd::Point3(info.m_x, info.m_y, 0);
    Unk_GuildMemberData* pData = &pMember->data;
    target.m_nLevel = (unsigned short)pData->f1c;
    target.m_nCharId = pData->f08;
    target.m_strImage = FUN_141028be0(pData->f08, pData->GetCode(), 1, CString(""));
    target.m_strName = strName;
    target.m_b38 = true;
    target.m_bOnline = pMember->f158 == 0;
    target.m_nTrophy = pData->f2c.Sum();
    target.m_n20 = pData->f14;
    target.m_nJobCode = pData->f18;
    m_a0 = pData->f00;
    m_a8 = pData->f08;
    m_b0 = pData->GetName();
    int nKind = 2;
    if (pData->f08 != 0 && pData->f08 == DAT_143ab2828)
        nKind = 1;
    if (Open(target, info.m_b, nKind) == 0)
        ResetState();
}

// @0x141a7f890
void UIPopUpMenu::OpenForUserEntry(const Unk_PopupMenuInfo& info, Unk_PmUserEntry* pEntry, const CStringW& strText, int nType)
{
    m_108 = strText;
    FUN_141a7f090(info, pEntry->m_user.GetName(), pEntry->m_user.m_8, (void*)pEntry->m_user.m_0, nType, 1);
}

// @0x141a7f950
void UIPopUpMenu::PopUpMenuForBuddy(const Unk_PopupMenuInfo& info, __int64 nBuddyId)
{
    ClosePopup();
    CBuddy* pBuddy = TSingleton<CBuddyManager>::GetInstance()->FindById(nBuddyId).get();
    if (pBuddy == 0)
        return;
    CStringW strName = pBuddy->GetName();
    if (strName.IsEmpty())
    {
        Unk_AdditionalLog(GetLogString(), 0xc, 0x13, L"Popupmenu error!: name is Empty!");
        return;
    }
    m_110 = 7;
    ApplyMenuInfo(info);
    m_d0 = pBuddy->GetId();
    Unk_PmTarget target;
    target.m_pos = efd::Point3(info.m_x, info.m_y, 0);
    target.m_nLevel = pBuddy->GetLevel();
    target.m_nCharId = pBuddy->FUN_1401cc230();
    target.m_strImage = FUN_141028be0(pBuddy->FUN_1401cc230(), *pBuddy->FUN_1401cc530(), 1, CString(""));
    target.m_strName = strName;
    target.m_b38 = true;
    target.m_bOnline = pBuddy->IsOnline();
    target.m_nTrophy = reinterpret_cast<Unk_IntTriple*>(pBuddy->FUN_1401cc330())->Sum();
    target.m_n20 = pBuddy->GetJobId();
    target.m_nJobCode = pBuddy->GetJobCode();
    int nOpenType = 2;
    if (Open(target, info.m_b, nOpenType) == 0)
        ResetState();
}

// @0x141a7fc50
void UIPopUpMenu::PopUpMenuForHomeBlock(const Unk_PopupMenuInfo& info, __int64 nHomeId)
{
    ClosePopup();
    HomeBlockManager::HomePtr spHome = TSingleton<HomeBlockManager>::GetInstance()->FindById(nHomeId);
    if (spHome.IsNull())
        return;
    CStringW strName = FUN_14016a730(spHome->m_30, 0);
    if (strName.IsEmpty())
    {
        Unk_AdditionalLog(GetLogString(), 0xc, 0x13, L"Popupmenu error!: name is Empty!");
        return;
    }
    m_110 = 7;
    ApplyMenuInfo(info);
    m_d8 = spHome->m_18;
    Unk_PmTarget target;
    target.m_pos = efd::Point3(info.m_x, info.m_y, 0);
    target.m_nLevel = spHome->m_38;
    target.m_nCharId = spHome->m_28;
    target.m_strImage = FUN_141028be0(spHome->m_28, spHome->m_48, 1, CString(""));
    target.m_strName = strName;
    target.m_b38 = true;
    target.m_bOnline = 0;
    target.m_nTrophy = 0;
    target.m_n20 = spHome->m_3c;
    target.m_nJobCode = spHome->m_40;
    int nOpenType = 2;
    if (Open(target, info.m_b, nOpenType) == 0)
        ResetState();
}

// @0x141a7ff60
void UIPopUpMenu::FUN_141a7ff60(const Unk_PopupMenuInfo& info, int nIndex, MS2Ptr<CUgcRegistBanner> spBanner)
{
#ifndef MS2_GMS2
    if (spBanner == 0)
#else   // MS2_GMS2
    if (spBanner.get() == 0)
#endif  // !MS2_GMS2
        return;
    ClosePopup();
    MyPC* pMe = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pMe == 0)
        return;
    CStringW strName(spBanner->m_user.m_strName);
    if (pMe->vfunc_77() == strName)
        return;
    m_110 = 1;
    ApplyMenuInfo(info);
    m_a0 = spBanner->m_user.m_accountId;
    m_a8 = spBanner->m_user.m_characterId;
    m_b0 = spBanner->m_user.m_strName;
    m_b8 = spBanner->m_upload.m_uid;
    m_c0 = spBanner->m_upload.m_strName;
    m_c8 = nIndex;
    m_158 = spBanner->m_strUrl;
    if (OpenFromCharName(strName, info, 4, 1) == 0)
        ResetState();
}

// @0x141a80210
void UIPopUpMenu::PopUpMenuFromClubMember(const Unk_PopupMenuInfo& info, CClubMember* pMember)
{
    ClosePopup();
    CStringW strName = pMember->m_info.GetName();
    if (strName.IsEmpty())
    {
        Unk_AdditionalLog(GetLogString(), 2, 0x13, L"UIPopUpMenu::PopUpMenuFromClubMember Empty Menu");
        return;
    }
    m_110 = 0xe;
    ApplyMenuInfo(info);
    Unk_PmTarget target;
    target.m_pos = efd::Point3(info.m_x, info.m_y, 0);
    CClubMemberProxy& rInfo = pMember->m_info;
    target.m_nLevel = (unsigned short)rInfo.m_level;
    target.m_nCharId = rInfo.m_characterId;
    target.m_strImage = FUN_141028be0(rInfo.m_characterId, rInfo.GetPicture(), 1, CString(""));
    target.m_strName = strName;
    target.m_b38 = true;
    target.m_bOnline = pMember->m_f0 == 0;
    target.m_nTrophy = rInfo.m_trophy.Sum();
    target.m_n20 = rInfo.m_jobCode;
    target.m_nJobCode = rInfo.m_job;
    int nKind = 2;
    if (rInfo.m_characterId != 0 && rInfo.m_characterId == DAT_143ab2828)
        nKind = 1;
    m_a0 = pMember->m_info.m_accountId;
    m_a8 = pMember->m_info.m_characterId;
    m_b0 = pMember->m_info.GetName();
    m_138 = 0;
    m_140 = L"";
    m_148 = "";
    if (Open(target, info.m_b, nKind) == 0)
        ResetState();
}

// @0x141a805f0
void UIPopUpMenu::OpenForCharacter(const Unk_PopupMenuInfo& info, void* pAccount, unsigned __int64 nCharId, const CStringW& strName, const CStringW& strText, int nType)
{
    m_108 = strText;
    FUN_141a7f090(info, strName, nCharId, pAccount, nType, 1);
}

// @0x141a80670
void UIPopUpMenu::OpenFromPopupInfo(const Unk_PopupMenuInfo& info)
{
    ClosePopup();
    ApplyMenuInfo(info);
    m_110 = 0x10;
    Unk_PmTarget target;
    target.m_pos = efd::Point3(info.m_x, info.m_y, 0);
    target.m_nCharId = info.m_infoB.m_18;
    target.m_strName = info.m_infoB.m_20;
    Open(target, info.m_b, 0);
}

// @0x141a80770
void UIPopUpMenu::ClosePopup()
{
    if (m_100 != 0)
        return;
    vfunc_47(1);
    if ((ASScrollingList*)m_f0 != 0)
        static_cast<Unk_PdScript*>((AScript*)m_f0.operator->())->Invoke("close");
    ResetState();
    GetUISwfEntityManager()->RemoveFromLayer(this, 0);
    ((class Unk_UpperEvents*)(class Unk_PmEntityEvents*)(((class Unk_PmEntityEvents*)GetEntityEventDispatcher())))->FUN_141930950(this);
    ((class UIUGCEventDispatcher*)(class Unk_PmUgcEvents*)(reinterpret_cast<Unk_PmUgcEvents*>(TSingleton<UIUGCEventDispatcher>::GetInstance())))->RemoveListener(this);
}

// @0x141a80880
int UIPopUpMenu::IsClosed()
{
    return m_100;
}

// @0x141a808a0
__int64 UIPopUpMenu::FUN_141a808a0()
{
    return m_a8;
}

// @0x141a808c0
CString UIPopUpMenu::GetInfoString()
{
    return m_88;
}

// @0x141a80910
void UIPopUpMenu::CopyOwnGuild()
{
    m_138 = TSingleton<CGuildManager>::GetInstance()->GetGuildId();
    m_140 = TSingleton<CGuildManager>::GetInstance()->GetGuildName();
    m_148 = TSingleton<CGuildManager>::GetInstance()->FUN_1404ccdb0();
}

// @0x141a809e0
void UIPopUpMenu::SetGuildInfo(__int64 nGuildId, const CStringW& strGuild, const CString& strMark)
{
    m_138 = nGuildId;
    m_140 = strGuild;
    m_148 = strMark;
}

// @0x141a80a50
void UIPopUpMenu::FUN_141a80a50(CInPacket& packet)
{
#ifndef MS2_GMS2
    if (IsClosed() != 0)
#else   // MS2_GMS2
    if (m_100 != 0)
#endif  // !MS2_GMS2
        return;
    int nMode = packet.ReadUInt8();
    switch (nMode)
    {
    case 7:
        ClosePopup();
        break;
    case 8:
        if (TSingleton<CPartyManager>::GetInstance()->IsLocalPlayerLeader())
            ClosePopup();
        break;
    }
}

// @0x141a80af0
void UIPopUpMenu::ApplyMenuInfo(const Unk_PopupMenuInfo& info)
{
    m_80 = info.m_a;
    m_84 = info.m_c;
    m_88 = info.m_str;
    m_a0 = (__int64)info.m_p;
    m_d0 = 0;
#ifndef MS2_GMS2
    m_d8 = 0;
#else   // MS2_GMS2
#endif  // !MS2_GMS2
    m_98 = 0;
    m_1a8 = Unk_PopupMenuInfo::Unk_PmA(info.m_infoA);
    m_1d0 = Unk_PopupMenuInfo::Unk_PmB(info.m_infoB);
}

// @0x141a80c40
void UIPopUpMenu::RegisterMenuHandlers()
{
    m_160.SetAt(100, Delegate<void()>(this, &UIPopUpMenu::FUN_141a84d40));
    m_160.SetAt(0x65, Delegate<void()>(this, &UIPopUpMenu::FUN_141a84da0));
    m_160.SetAt(0x66, Delegate<void()>(this, &UIPopUpMenu::SendCharacterInfo));
    m_160.SetAt(200, Delegate<void()>(this, &UIPopUpMenu::SendPartyMode3));
    m_160.SetAt(0xc9, Delegate<void()>(this, &UIPopUpMenu::InviteToParty));
    m_160.SetAt(0xca, Delegate<void()>(this, &UIPopUpMenu::ConfirmExpelPartyMember));
    m_160.SetAt(0xcb, Delegate<void()>(this, &UIPopUpMenu::ConfirmChangePartyChief));
    m_160.SetAt(0xcc, Delegate<void()>(this, &UIPopUpMenu::ShowVoteKickConfirm));
    m_160.SetAt(0xcd, Delegate<void()>(this, &UIPopUpMenu::FUN_141a853a0));
    m_160.SetAt(300, Delegate<void()>(this, &UIPopUpMenu::FUN_141a853c0));
    m_160.SetAt(0x12d, Delegate<void()>(this, &UIPopUpMenu::FUN_141a85410));
    m_160.SetAt(400, Delegate<void()>(this, &UIPopUpMenu::FUN_141a85460));
    m_160.SetAt(0x191, Delegate<void()>(this, &UIPopUpMenu::FUN_141a854b0));
    m_160.SetAt(0x192, Delegate<void()>(this, &UIPopUpMenu::EditBuddyMemo));
    m_160.SetAt(500, Delegate<void()>(this, &UIPopUpMenu::SendTradeRequest));
    m_160.SetAt(0x1f5, Delegate<void()>(this, &UIPopUpMenu::ReportUser));
    m_160.SetAt(0x1f6, Delegate<void()>(this, &UIPopUpMenu::FUN_141a86920));
    m_160.SetAt(0x1f7, Delegate<void()>(this, &UIPopUpMenu::FUN_141a86970));
    m_160.SetAt(0x1f8, Delegate<void()>(this, &UIPopUpMenu::SendRequestHome));
    m_160.SetAt(0x1f9, Delegate<void()>(this, &UIPopUpMenu::SendRequestPet));
    m_160.SetAt(0x1fa, Delegate<void()>(this, &UIPopUpMenu::FUN_141a86b80));
    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x100))
        m_160.SetAt(0x1fb, Delegate<void()>(this, &UIPopUpMenu::SendRequestCube));
    m_160.SetAt(0x1fc, Delegate<void()>(this, &UIPopUpMenu::OpenCoupleActionDialog));
    m_160.SetAt(600, Delegate<void()>(this, &UIPopUpMenu::RequestHomeActionMode1));
    m_160.SetAt(0x259, Delegate<void()>(this, &UIPopUpMenu::RequestHomeActionMode3));
    m_160.SetAt(0x25a, Delegate<void()>(this, &UIPopUpMenu::RequestHomeActionMode2));
    m_160.SetAt(0x2bd, Delegate<void()>(this, &UIPopUpMenu::InviteToGuild));
    m_160.SetAt(0x321, Delegate<void()>(this, &UIPopUpMenu::ShowProposeConfirm));
#ifndef MS2_GMS2
    m_160.SetAt(0x385, Delegate<void()>(this, &UIPopUpMenu::FUN_141a87100));
    m_160.SetAt(0x386, Delegate<void()>(this, &UIPopUpMenu::FUN_141a87150));
    m_160.SetAt(0x387, Delegate<void()>(this, &UIPopUpMenu::EditHomeBlockMemo));
#endif  // !MS2_GMS2
}

// @0x141a82140
int UIPopUpMenu::Open(const Unk_PmTarget& target, int nFlags, int nType)
{
    if (m_30.IsNull())
        return 0;
    if (TSingleton<CameraMgr>::GetInstance()->FUN_140a18070() == 0)
        return 0;
    if (!static_cast<Unk_PdWorld*>(WorldService::GetInstance())->GetFieldData()->m_bPopupMenu)
        return 0;
    m_118.RemoveAll();
    FUN_141a83810(nFlags, nType, target);
    if (m_118.IsEmpty())
    {
        Unk_AdditionalLog(GetLogString(), 2, 0x13, L"UIPopUpMenu::Open Empty Menu");
        return 0;
    }
    float fDirX = 1.0f;
    int nDirY = 1;
    NiPoint3 kPos;
    float fOffset = 0;
    int bPlaced = 0;
    float fScale = GetGFxManager()->GetMovieScale(m_28);
    if (m_80 == 1)
    {
        nDirY = 2;
        NiPoint3 kWorld;
        CalcMenuPosition(reinterpret_cast<const NiPoint3&>(target.m_pos), kWorld, fDirX);
        bPlaced = TSingleton<CameraMgr>::GetInstance()->FUN_140af0700(kWorld, kPos);
        if (!bPlaced)
        {
            fDirX = -1.0f;
            CalcMenuPosition(reinterpret_cast<const NiPoint3&>(target.m_pos), kWorld, fDirX);
            bPlaced = TSingleton<CameraMgr>::GetInstance()->FUN_140af0700(kWorld, kPos);
        }
        kPos *= fScale;
        fOffset = GetCameraHeightOffset() * fScale;
    }
    else if (m_80 == 2)
    {
        bPlaced = 1;
        reinterpret_cast<efd::Point3&>(kPos) = target.m_pos;
        kPos *= fScale;
    }
    else if (m_80 == 3)
    {
        bPlaced = 1;
        reinterpret_cast<efd::Point3&>(kPos) = target.m_pos;
    }
    if (!bPlaced)
        return 0;
    ASObj obj(2);
    Unk_PdSetData(&obj, "type", (Unk_PmMenuType)m_84);
    {
        ASArray menu(2);
        BuildMenuItemArray(menu);
        obj.FUN_1409adbe0("menu", menu.GetValue());
        obj.SetMemberFloat("posx", kPos.x);
        obj.SetMemberFloat("posy", kPos.y - fOffset);
        obj.SetWStringMember("name", target.m_strName);
        obj.SetMemberFloat("dirx", fDirX);
        obj.SetIntMember("diry", nDirY);
        obj.SetIntMember("level", target.m_nLevel);
        obj.SetStringMember /*GMS2 obj.PutString*/("imgpath", target.m_strImage);
        obj.SetIntMember("trophy", target.m_nTrophy);
        obj.SetIntMember("jobcode", target.m_nJobCode);
    }
    Scaleform::GFx::Value list = m_30.get()->Invoke("open", obj);
    if (((Scaleform::GFx::Value*)&static_cast<class Scaleform::GFx::Value const&>(list))->IsObject())
    {
        m_100 = 0;
        m_90 = target.m_strName;
        m_a8 = target.m_nCharId;
        vfunc_8(1);
        vfunc_47(0);
        GetUISwfEntityManager()->AddToLayer(this, 0);
        ((class Unk_UpperEvents*)(class Unk_PmEntityEvents*)(((class Unk_PmEntityEvents*)GetEntityEventDispatcher())))->FUN_1419308c0(this);
        ((class UIUGCEventDispatcher*)(class Unk_PmUgcEvents*)(reinterpret_cast<Unk_PmUgcEvents*>(TSingleton<UIUGCEventDispatcher>::GetInstance())))->AddListener(this);
        m_f0 = Unk_ASCreate<ASScrollingList>(m_28, list);
        return 1;
    }
    return 0;
}

// @0x141a828a0
int UIPopUpMenu::OpenFromCharName(CStringW strName, const Unk_PopupMenuInfo& info, int nMode, int nDir)
{
    if (m_30.IsNull())
        return 0;
    if (TSingleton<CameraMgr>::GetInstance()->FUN_140a18070() == 0)
        return 0;
    float fX = info.m_x;
    float fY = info.m_y;
    int nB = info.m_b;
    m_118.RemoveAll();
    FUN_141a834e0(nB, nMode, strName, nDir);
    if (m_118.IsEmpty())
    {
        Unk_AdditionalLog(GetLogString(), 2, 0x13, L"UIPopUpMenu::OpenFromCharName Empty Menu");
        return 0;
    }
    if (m_80 == 2)
    {
        fX = fX * TSingleton<CUIService>::GetInstance()->GetUIScale();
        fY = fY * TSingleton<CUIService>::GetInstance()->GetUIScale();
    }
    ASObj obj(2);
    Unk_PdSetData(&obj, "type", (Unk_PmMenuType)m_84);
    {
        ASArray menu(2);
        BuildMenuItemArray(menu);
        obj.FUN_1409adbe0("menu", menu.GetValue());
        obj.SetMemberFloat("posx", fX);
        obj.SetMemberFloat("posy", fY);
        obj.SetWStringMember("name", strName);
        Unk_PdSetData(&obj, "dirx", Unk_PmDirOn);
        Unk_PdSetData(&obj, "diry", Unk_PmDirOn);
    }
    Scaleform::GFx::Value list = m_30.get()->Invoke("open", obj);
    if (((Scaleform::GFx::Value*)&static_cast<class Scaleform::GFx::Value const&>(list))->IsObject())
    {
        m_100 = 0;
        m_90 = strName;
        vfunc_8(1);
        vfunc_47(0);
        GetUISwfEntityManager()->AddToLayer(this, 0);
        ((class Unk_UpperEvents*)(class Unk_PmEntityEvents*)(((class Unk_PmEntityEvents*)GetEntityEventDispatcher())))->FUN_1419308c0(this);
        ((class UIUGCEventDispatcher*)(class Unk_PmUgcEvents*)(reinterpret_cast<Unk_PmUgcEvents*>(TSingleton<UIUGCEventDispatcher>::GetInstance())))->AddListener(this);
        m_f0 = Unk_ASCreate<ASScrollingList>(m_28, list);
        return 1;
    }
    return 0;
}

// @0x141a82dd0
void UIPopUpMenu::ResetState()
{
    m_f0 = 0;
    m_e0 = efd::Point3::ZERO;
    m_88 = "";
    m_a8 = 0;
    m_100 = 1;
    m_90 = L"";
    m_98 = 0;
    m_d0 = 0;
    m_80 = 0;
    m_84 = 0;
    m_b8 = 0;
}

// @0x141a82ed0
int UIPopUpMenu::CalcMenuPositionForObject(GameObject* pObject, NiPoint3& out, float fDir)
{
    if (pObject == 0)
        return 0;
    return CalcMenuPosition(pObject->vfunc_18(), out, fDir);
}

// @0x141a82f30
int UIPopUpMenu::CalcMenuPosition(const NiPoint3& pos, NiPoint3& out, float fDir)
{
    reinterpret_cast<efd::Point3&>(out) = pos + NiPoint3(fDir * *GetClientConstants()->OffsetPcPopupMenu.Get(), 0, 0);
    return 1;
}

// @0x141a82fb0
void UIPopUpMenu::SetProfileImage(const CString& strImage)
{
#ifndef MS2_GMS2
    if (IsClosed() != 0)
#else   // MS2_GMS2
    if (m_100 != 0)
#endif  // !MS2_GMS2
        return;
    if (strImage.IsEmpty())
        return;
    if (m_30.get() != 0)
        m_30->Invoke("setProfileImage", CString(strImage));
}

// @0x141a83080
int UIPopUpMenu::GetTargetKind(GameObject* pObject)
{
    if (efd::ClassInfo::IsKindOf(pObject ? pObject->GetClassDesc() : 0, 0x6200004))
        return 1;
    else if (efd::ClassInfo::IsKindOf(pObject ? pObject->GetClassDesc() : 0, 0x6200045))
    {
        // A ridee counts as its rider: 1 when that is my PC, 2 for another PC.
        efd::SmartPointer<Ridee> spRidee = efd::DynamicCast<Ridee>(pObject);
        if (spRidee)
        {
            MyPC* pMyPC = efd::DynamicCast<MyPC>(((class Ridee*)(class Ridee*)(spRidee.operator->()))->GetRider());
            if (pMyPC != 0)
                return 1;
            else
                return 2;
        }
    }
    else if (efd::ClassInfo::IsKindOf(pObject ? pObject->GetClassDesc() : 0, 0x6200003))
        return 2;
    else if (efd::ClassInfo::IsKindOf(pObject ? pObject->GetClassDesc() : 0, 0x6200074))
        return 5;
    else if (efd::ClassInfo::IsKindOf(pObject ? pObject->GetClassDesc() : 0, 0x6200028))
        return 3;
    return 0;
}

// @0x141a832e0
void UIPopUpMenu::GetTargetName(GameObject* pObject, CStringW& strName)
{
    CPet* pPet = efd::DynamicCast<CPet>(pObject);
    if (pPet != 0)
    {
        strName = pPet->vfunc_77();
        return;
    }
#ifndef MS2_GMS2
    CNpc* pNpc = ((class CNpc*)FUN_140a38a00((class Unk_BossObject*)(pObject)));
#else   // MS2_GMS2
    CNpc* pNpc = efd::DynamicCast<CNpc>(pObject);
#endif  // !MS2_GMS2
    if (pNpc != 0)
    {
        strName = FUN_1401aa6a0(((class CNpc*)(class CNpc*)(pNpc))->GetNpcId());
        return;
    }
    PC* pPC = efd::DynamicCast<PC>(pObject);
    if (pPC != 0)
    {
        strName = pPC->vfunc_77();
        return;
    }
    Ridee* pRidee = efd::DynamicCast<Ridee>(pObject);
    if (pRidee != 0)
    {
        PC* pOwner = efd::DynamicCast<PC>(((class Ridee*)(class Ridee*)(pRidee))->GetRider());
        if (pOwner != 0)
            strName = pOwner->vfunc_77();
    }
}

// @0x141a834e0
int UIPopUpMenu::FUN_141a834e0(unsigned nFlags, int nType, const CStringW& strName, int nDir)
{
    if (strName.IsEmpty())
        return 0;
    MyPC* pMe = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pMe == 0)
        return 0;
    if ((nFlags & 2) != 0)
        FUN_141a84520(nType, nDir, m_a8);
    if ((nFlags & 0x80) != 0)
        FUN_141a84980(nType, nDir);
    if ((nFlags & 0x100) != 0)
        FUN_141a849c0(nType, m_a8);
    if ((nFlags & 0x200) != 0)
        AddRequestHomeMenu(nType, m_a8);
    if ((nFlags & 8) != 0 && nType != 1 && 0 < strName.GetLength())
    {
        CBuddy* pBuddy = TSingleton<CBuddyManager>::GetInstance()->FindByName(strName).get();
        FUN_141a847c0(nType, pMe, pBuddy);
    }
    if ((nFlags & 4) != 0)
        AddPartyMenus(nType, pMe, strName, nDir);
    if ((nFlags & 0x4000) != 0)
        FUN_141a84b40(nType, pMe, strName);
    if ((nFlags & 0x2000) != 0)
        AddRequestCubeMenu(nType, m_a8);
    if ((nFlags & 0x10) != 0 && nType != 1 && 0 < strName.GetLength())
    {
        CBuddy* pBuddy = TSingleton<CBuddyManager>::GetInstance()->FindByName(strName).get();
        FUN_141a84860(nType, pMe, pBuddy);
    }
    if ((nFlags & 0x40) != 0)
        AddReportMenu(nType, nDir);
    return 1;
}

// @0x141a83810
int UIPopUpMenu::FUN_141a83810(unsigned nFlags, int nType, const Unk_PmTarget& target)
{
    CStringW strName(target.m_strName);
    __int64 nCharId = target.m_nCharId;
    if (strName.IsEmpty())
        return 0;
    MyPC* pMe = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pMe == 0)
        return 0;
    int bOnline = target.m_bOnline;
    CStringW strUnused;
    if ((nFlags & 0x20) != 0)
        AddTradeMenu(nType, bOnline, nCharId);
    if ((nFlags & 2) != 0)
        FUN_141a84520(nType, bOnline, nCharId);
    if ((nFlags & 0x80) != 0)
        FUN_141a84980(nType, bOnline);
    if ((nFlags & 0x100) != 0)
        FUN_141a849c0(nType, nCharId);
    if ((nFlags & 0x200) != 0)
        AddRequestHomeMenu(nType, nCharId);
    if ((nFlags & 0x10000) != 0)
        AddProposeMenu(nType, pMe, m_a8);
    if ((nFlags & 8) != 0 && nType != 1 && nCharId != 0)
    {
        CBuddy* pBuddy = TSingleton<CBuddyManager>::GetInstance()->FindByAccount(nCharId).get();
        FUN_141a847c0(nType, pMe, pBuddy);
    }
    if ((nFlags & 4) != 0)
        AddPartyMenus(nType, pMe, strName, bOnline);
    if ((nFlags & 0x4000) != 0)
        FUN_141a84b40(nType, pMe, strName);
    if ((nFlags & 0x2000) != 0)
        AddRequestCubeMenu(nType, m_a8);
    if ((nFlags & 0x10) != 0 && nType != 1 && nCharId != 0)
    {
        CBuddy* pBuddy = TSingleton<CBuddyManager>::GetInstance()->FindByAccount(nCharId).get();
        FUN_141a84860(nType, pMe, pBuddy);
    }
#ifndef MS2_GMS2
    if ((nFlags & 0x20000) != 0 && nType != 1 && nCharId != 0)
    {
        HomeBlockManager::HomePtr spHome = TSingleton<HomeBlockManager>::GetInstance()->FindByAccountId(nCharId);
        FUN_141a84cb0(nType, pMe, spHome);
    }
#endif  // !MS2_GMS2
    if ((nFlags & 0x400) != 0)
        AddRequestPetMenu(nType);
    if ((nFlags & 0x800) != 0)
        FUN_141a84a90(nType);
    if ((nFlags & 0x8000) != 0)
        AddCoupleActionMenu(nType);
    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x39) && (nFlags & 0x1000) == 0x1000)
    {
        if (((class Unk_PmCubeMap*)Unk_AkoHouseSvc::GetInstance())->FUN_1410c3180() == DAT_143ab2820 && nType != 1)
        {
            if (target.m_b38)
            {
                AddPopupMenu((Unk_PmMenuId)600);
                AddPopupMenu((Unk_PmMenuId)0x25a);
            }
            else
            {
                AddPopupMenu((Unk_PmMenuId)0x259);
                AddPopupMenu((Unk_PmMenuId)0x25a);
            }
        }
    }
    if ((nFlags & 0x40) != 0)
        AddReportMenu(nType, bOnline);
    return 1;
}

// @0x141a83db0
float UIPopUpMenu::GetCameraHeightOffset()
{
    float fNear = GetMinDistance(TSingleton<CameraMgr>::GetInstance());
    float fFar = TSingleton<CameraMgr>::GetInstance()->FUN_140b67d10();
    float fDepth = fFar - fNear;
    float fHeight = FUN_1409f2430(TSingleton<CameraMgr>::GetInstance());
    float fOffset = 0;
    if (fDepth != 0.0f)
    {
#ifndef MS2_GMS2
        float fA = -1.0f / fDepth;
        float fB = fFar / fDepth;
        float fT = fA * fHeight + fB;
        fT = fT * 60.0f;
        fOffset = (fFar / fHeight) * fT;
        float fScale = (float)(unsigned int)DAT_143af62d8 / 1050.0f;
        fOffset = Ceil(fOffset * fScale);
#else   // MS2_GMS2
        float fT = (fFar - fHeight) / fDepth * 60.0f;
        fOffset = fFar / fHeight * fT;
        float fScale = (float)(unsigned int)DAT_143af62d8 / 1050.0f;
        fOffset = ceilf(fOffset * fScale);
#endif  // !MS2_GMS2
    }
    return fOffset;
}

// @0x141a83ed0
void UIPopUpMenu::FUN_141a83ed0(int nQuery, int nKind)
{
#ifndef MS2_GMS2
    __int64 nBuddyId = m_d0;
    if (nBuddyId != 0)
    {
        CBuddyManager::Ptr spBuddy = TSingleton<CBuddyManager>::GetInstance()->FindBuddy(m_d0, m_a8, m_90);
        if (spBuddy.get() != 0)
        {
            nBuddyId = spBuddy->GetId();
            if (nKind == 1 && spBuddy->FUN_1401cc5d0() != 0)
            {
                FUN_140d73bc0(0x623, 0, 0, CStringW(L""));
                return;
            }
        }
    }
    CString strBuddy = FUN_140719530(nBuddyId);
    CString strChar = FUN_140719530(m_a8);
#else   // MS2_GMS2
    // The buddy is searched only now: by its id, then by the account, then by the name.
    __int64 nBuddyId = m_d0;
    CBuddyManager::Ptr spBuddy = nBuddyId != 0 ? TSingleton<CBuddyManager>::GetInstance()->FindById(nBuddyId) : CBuddyManager::Ptr(0);
    if (spBuddy == 0)
    {
        spBuddy = TSingleton<CBuddyManager>::GetInstance()->FindByAccount(m_a8);
        if (spBuddy == 0)
            spBuddy = TSingleton<CBuddyManager>::GetInstance()->FindByName(m_90);
    }
    if (spBuddy.get() != 0)
    {
        nBuddyId = spBuddy->GetId();
        if (nKind == 1 && spBuddy->FUN_1401cc5d0() != 0)
        {
            FUN_140d73bc0(0x63b, 0, 0, CStringW(L""));
            return;
        }
    }
    CString strBuddy = FUN_140719530(nBuddyId);
#endif  // !MS2_GMS2
    UIMsg msg;
    msg.AddInt(nQuery);
    msg.AddInt(nKind);
    msg.AddWString(m_90);
    msg.AddString(strBuddy);
#ifndef MS2_GMS2
    msg.AddString(strChar);
#endif  // !MS2_GMS2
    UIDialog* pQuery = ((class UIDialog*)FUN_140ae5a30(0x4e4e));
    if (pQuery != 0)
        pQuery->OnMessage(this, reinterpret_cast<UIMsg*>(&msg));
}

// @0x141a84130
void UIPopUpMenu::FUN_141a84130(int nQuery, int nKind)
{
    __int64 nHomeId = m_d8;
    if (nHomeId != 0)
    {
        HomeBlockManager::HomePtr spHome = TSingleton<HomeBlockManager>::GetInstance()->FindById(m_d8);
        if (spHome == 0)
            return;
        nHomeId = spHome->m_18;
    }
    CString strHome = FUN_140719530(nHomeId);
    CString strChar = FUN_140719530(m_a8);
    UIMsg msg;
    msg.AddInt(nQuery);
    msg.AddInt(nKind);
    msg.AddWString(m_90);
    msg.AddString(strHome);
    msg.AddString(strChar);
    UIDialog* pQuery = ((class UIDialog*)FUN_140ae5a30(0x4e4e));
    if (pQuery != 0)
        pQuery->OnMessage(this, reinterpret_cast<UIMsg*>(&msg));
}

// @0x141a842f0
void UIPopUpMenu::SendPartyMode46()
{
    ((class CPartyManager*)(class CPartyManager*)(TSingleton<CPartyManager>::GetInstance()))->SendPartyMode46();
}

// @0x141a84320
void UIPopUpMenu::BuildMenuItemArray(ASArray& menu)
{
    if (m_118.IsEmpty())
        return;
    for (size_t i = 0; i < m_118.GetCount(); i++)
    {
        ASObj item(2);
        item.SetMemberUInt("id", m_118[i]);
        item.SetWStringMember /*GMS2 item.PutWString*/("label", TSingleton<CStringTable>::GetInstance()->FUN_141811980(7, m_118[i]));
        menu.PushValue(item.GetValue());
    }
}

// @0x141a844a0
void UIPopUpMenu::AddPopupMenu(Unk_PmMenuId nMenuId)
{
    if (m_160.Lookup(nMenuId) == 0)
        Unk_PmLog(GetLogString(), 2, 0x13, L"UIPopUpMenu::AddPopupMenu NotFound MenuID:{0}", nMenuId);
    else
        m_118.Add(nMenuId);
}

// @0x141a84520
void UIPopUpMenu::FUN_141a84520(int nType, int bOnline, __int64 nCharId)
{
    if (nType == 1)
    {
        AddPopupMenu((Unk_PmMenuId)100);
    }
    else
    {
        if (nCharId != 0)
            AddPopupMenu((Unk_PmMenuId)0x66);
        if (bOnline != 0)
            AddPopupMenu((Unk_PmMenuId)0x65);
    }
}

// @0x141a84590
void UIPopUpMenu::AddPartyMenus(int nType, MyPC* pMe, const CStringW& strName, int bOnline)
{
    if (pMe == 0)
        return;
    if (nType == 1)
    {
        if (pMe->IsInParty())
        {
            AddPopupMenu((Unk_PmMenuId)200);
            if (TSingleton<CPartyManager>::GetInstance()->IsLocalPlayerLeader())
                AddPopupMenu((Unk_PmMenuId)0xcd);
        }
        return;
    }
    if (strName.IsEmpty())
        return;
    if (pMe->IsInParty())
    {
        if (TSingleton<CPartyManager>::GetInstance()->IsLocalPlayerLeader())
        {
            if (((class CPartyManager*)(class CPartyManager*)(TSingleton<CPartyManager>::GetInstance()))->IsMemberByName(strName) != 0)
            {
                AddPopupMenu((Unk_PmMenuId)0xca);
                if (bOnline != 0)
                    AddPopupMenu((Unk_PmMenuId)0xcb);
                if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0xe0))
                    AddPopupMenu((Unk_PmMenuId)0xcc);
            }
            else
            {
                if (bOnline != 0)
                    AddPopupMenu((Unk_PmMenuId)0xc9);
            }
        }
        else
        {
            if (((class CPartyManager*)(class CPartyManager*)(TSingleton<CPartyManager>::GetInstance()))->IsMemberByName(strName) != 0 && ((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0xe0))
                AddPopupMenu((Unk_PmMenuId)0xcc);
        }
    }
    else
    {
        if (bOnline != 0)
            AddPopupMenu((Unk_PmMenuId)0xc9);
    }
}

// @0x141a847c0
void UIPopUpMenu::FUN_141a847c0(int nType, MyPC* pMe, CBuddy* pBuddy)
{
    if (pMe == 0)
        return;
    if (pBuddy == 0)
    {
        AddPopupMenu((Unk_PmMenuId)0x12d);
    }
    else if (pBuddy->IsFriend() == 0)
    {
        if (pBuddy->FUN_1401cc5b0() != 0 || pBuddy->FUN_1401cc660() != 0)
            return;
        AddPopupMenu((Unk_PmMenuId)0x12d);
    }
    else
    {
        AddPopupMenu((Unk_PmMenuId)300);
    }
}

// @0x141a84860
void UIPopUpMenu::FUN_141a84860(int nType, MyPC* pMe, CBuddy* pBuddy)
{
    if (pBuddy == 0 || pBuddy->FUN_1401cc5b0() == 0)
    {
        AddPopupMenu((Unk_PmMenuId)400);
        return;
    }
    AddPopupMenu((Unk_PmMenuId)0x191);
    AddPopupMenu((Unk_PmMenuId)0x192);
}

// @0x141a848d0
void UIPopUpMenu::AddTradeMenu(int nType, int bOnline, __int64 nCharId)
{
    if (nType == 1)
        return;
    if (bOnline == 0)
        return;
    if (nCharId == 0)
        return;
    PC* pPc = static_cast<PC*>(static_cast<GameObject*>(WorldService::GetInstance()->FUN_141bd1530(nCharId)));
    if (pPc == 0)
        return;
    AddPopupMenu((Unk_PmMenuId)500);
}

// @0x141a84940
void UIPopUpMenu::AddReportMenu(int nType, int bOnline)
{
    if (nType != 1 && bOnline != 0)
        AddPopupMenu((Unk_PmMenuId)0x1f5);
}

// @0x141a84980
void UIPopUpMenu::FUN_141a84980(int nType, int bOnline)
{
    if (nType == 2 && bOnline != 0)
        AddPopupMenu((Unk_PmMenuId)0x1f6);
}

// @0x141a849c0
void UIPopUpMenu::FUN_141a849c0(int nType, __int64 nCharId)
{
    if (nType != 2)
        return;
    if (IsOtherCharacter(nCharId) != 0)
        AddPopupMenu((Unk_PmMenuId)0x1f7);
}

// @0x141a84a10
void UIPopUpMenu::AddRequestHomeMenu(int nType, __int64 nCharId)
{
    if (nType != 2)
        return;
    if (FUN_1418fd5d0(nCharId) != 0)
        AddPopupMenu((Unk_PmMenuId)0x1f8);
}

// @0x141a84a60
void UIPopUpMenu::AddRequestPetMenu(int nType)
{
    if (nType == 5)
        AddPopupMenu((Unk_PmMenuId)0x1f9);
}

// @0x141a84a90
void UIPopUpMenu::FUN_141a84a90(int nType)
{
    if (nType == 5)
        AddPopupMenu((Unk_PmMenuId)0x1fa);
}

// @0x141a84ac0
void UIPopUpMenu::AddRequestCubeMenu(int nType, __int64 nCharId)
{
    if (nType != 2)
        return;
    if (FUN_1418fd670(nCharId) != 0)
        AddPopupMenu((Unk_PmMenuId)0x1fb);
}

// @0x141a84b10
void UIPopUpMenu::AddCoupleActionMenu(int nType)
{
    if (nType == 1)
        return;
    AddPopupMenu((Unk_PmMenuId)0x1fc);
}

// @0x141a84b40
void UIPopUpMenu::FUN_141a84b40(int nType, MyPC* pMe, const CStringW& strName)
{
    if (pMe == 0)
        return;
    if (TSingleton<CGuildManager>::GetInstance()->IsInGuild() == 0)
        return;
    if (nType == 1)
        return;
    if (strName.GetLength() < 1)
        return;
    if (TSingleton<CGuildManager>::GetInstance()->FindMemberByName(strName).get() != 0)
        return;
    AddPopupMenu((Unk_PmMenuId)0x2bd);
}

// @0x141a84c60
void UIPopUpMenu::AddProposeMenu(int nType, MyPC* pMe, __int64 nCharId)
{
    if (!IsWeddingEnabled())
        return;
    if (nType != 2)
        return;
    AddPopupMenu((Unk_PmMenuId)0x321);
}

// @0x141a84cb0
void UIPopUpMenu::FUN_141a84cb0(int nType, MyPC* pMe, HomeBlockManager::HomePtr spHome)
{
    if (spHome.get() != 0)
    {
        AddPopupMenu((Unk_PmMenuId)0x386);
        AddPopupMenu((Unk_PmMenuId)0x387);
    }
    else
    {
        if (((class Unk_PmCubeMap*)Unk_AkoHouseSvc::GetInstance())->FUN_1410c3180() == DAT_143ab2820)
            AddPopupMenu((Unk_PmMenuId)0x385);
    }
}

// ---- the menu handlers (registered in RegisterMenuHandlers) ----

// @0x141a84d40
void UIPopUpMenu::FUN_141a84d40()
{
    MyPC* pMe = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pMe == 0)
        return;
    if (pMe->FUN_141656a80() == m_a8)
        TSingleton<CUIService>::GetInstance()->OpenDialog((eUIClassID)(0x2711));
}

// @0x141a84da0
void UIPopUpMenu::FUN_141a84da0()
{
    if (((class Unk_PmMdState*)GetState())->m_48 != 0)
        reinterpret_cast<UIMessengerBrowser*>(((class Unk_PmMdState*)GetState())->m_48)->FUN_141a252a0(m_90);
}

// @0x141a84df0
void UIPopUpMenu::SendCharacterInfo()
{
    UIPCInfoDialog* pInfo = Unk_PmGetDialog<UIPCInfoDialog>(0x4ec8);
    if (pInfo != 0)
    {
        if (m_a8 == 0 || m_100 != 0)
            return;
        int nState = pInfo->TryBeginRequest(m_a8);
        if (nState == 1)
        {
            ShowMessageBox(GetStringCommonByKey(L"s_char_info_already_request"), 0, 0, CStringW(L""));
        }
        else
        {
            if (nState == 2)
                return;
            TSingleton<CUIService>::GetInstance()->RequestCloseDialog((eUIClassID)0x4ec8);
            COutPacket packet(static_cast<int>(SendOp::CharacterInfo), 0);
            packet.Encode8(m_a8);
            FUN_140710590(packet);
        }
    }
}

// @0x141a84f60
void UIPopUpMenu::SendPartyMode3()
{
    ((class CPartyManager*)(class CPartyManager*)(TSingleton<CPartyManager>::GetInstance()))->SendPartyMode3();
}

// @0x141a84f90
void UIPopUpMenu::InviteToParty()
{
    if (!m_90.IsEmpty())
        ((class CPartyManager*)(class CPartyManager*)(TSingleton<CPartyManager>::GetInstance()))->SendPartyMode1(m_90);
}

// @0x141a85010
void UIPopUpMenu::ConfirmExpelPartyMember()
{
    if (!m_90.IsEmpty())
    {
        CStringW strTag = StringFormat<CStringW>(L"expelMember:{0}", m_90);
        ShowMessageBox(FormatStringId<CStringW>(0x340, m_90), 1, static_cast<IMessageListener*>(this), CStringW(strTag));
    }
}

// @0x141a85120
void UIPopUpMenu::ConfirmChangePartyChief()
{
    if (!m_90.IsEmpty())
    {
        CStringW strTag = StringFormat<CStringW>(L"changeChief:{0}", m_90);
        ShowMessageBox(FormatStringId<CStringW>(0x33f, m_90), 1, static_cast<IMessageListener*>(this), CStringW(strTag));
    }
}

// @0x141a85230
void UIPopUpMenu::ShowVoteKickConfirm()
{
    if (m_a8 != 0)
    {
        MS2Ptr<CMsgBoxData> spBox = ShowYesNoMessageBox(Delegate<bool(int, const CMsgBoxData&)>(this, &UIPopUpMenu::OnVoteKickMsgBox),
                                                  FUN_14028dfa0 /*GMS2 FormatKeyText*/<CStringW>(CStringW(L"s_party_vote_kick_user_confirm"), m_90));
        if ((CMsgBoxData*)spBox != 0)
#ifndef MS2_GMS2
            spBox->Append<__int64>(m_a8);
#else   // MS2_GMS2
        {
            CMsgBoxData* pBox = spBox;
            pBox->m_args.Add(FUN_140719a80(m_a8));
        }
#endif  // !MS2_GMS2
    }
}

// @0x141a853a0
void UIPopUpMenu::FUN_141a853a0()
{
    SendPartyMode46();
}

// @0x141a853c0
void UIPopUpMenu::FUN_141a853c0()
{
    if (!m_90.IsEmpty())
        FUN_141a83ed0(1, 6 /*GMS2 4*/);
}

// @0x141a85410
void UIPopUpMenu::FUN_141a85410()
{
    if (!m_90.IsEmpty())
        FUN_141a83ed0(0, 1);
}

// @0x141a85460
void UIPopUpMenu::FUN_141a85460()
{
    if (!m_90.IsEmpty())
        FUN_141a83ed0(0, 2);
}

// @0x141a854b0
void UIPopUpMenu::FUN_141a854b0()
{
    if (!m_90.IsEmpty())
        FUN_141a83ed0(1, 7 /*GMS2 5*/);
}

// @0x141a85500
void UIPopUpMenu::EditBuddyMemo()
{
    if (m_90.IsEmpty())
        return;
    UIDialog* pDialog;
    int nState;
    bool bMemoTab;
    if (m_d0 != 0 && (pDialog = ((class UIDialog*)FUN_140ae5990(0x4e4d))) != 0 && pDialog->vfunc_55() == 0 &&
        (bMemoTab = (nState = ((class UICommunityDialog*)(class Unk_PmCommunity*)(reinterpret_cast<Unk_PmCommunity*>(pDialog)))->GetTab()) == 3))
    {
        CString strBuddy = FUN_140719530(m_d0);
        UIMsg msg;
        msg.AddString("editMemo");
        msg.AddString(strBuddy);
        pDialog->OnMessage(this, reinterpret_cast<UIMsg*>(&msg));
    }
    else
    {
        FUN_141a83ed0(0, 4 /*GMS2 3*/);
    }
}

// @0x141a85680
void UIPopUpMenu::SendTradeRequest()
{
    if (TSingleton<CUIService>::GetInstance()->FUN_141adc7f0((eUIClassID)0x4e83) == 0)
        return;
    if (TSingleton<CUIService>::GetInstance()->IsDialogClosed((eUIClassID)0x4e83) == 0)
    {
        FUN_140f8ff40(0x841, 1, 1);
    }
    else
    {
        {
            BlockPtr spBlock = ((class CBlockManager*)GetBlockManager())->FindBlockedAction(0x20);
            if (spBlock.get() != 0)
            {
                ShowBlockNotice(spBlock, 0x20, 0);
                return;
            }
        }
        if ((unsigned __int64)m_a8 > 0)
            TSingleton<CTradeManagerEx>::GetInstance()->SendTradeMode0(m_a8);
    }
}

// @0x141a85760
void UIPopUpMenu::ReportUser()
{
    if (m_90.IsEmpty() == true)
        return;
    if (m_b8 > 0)
    {
        MS2Ptr<CUserReportData> spReport(new CUserReportData(2));
        spReport->SetField28(4);
        spReport->SetField48(m_b8);
        spReport->SetField58(m_c8);
        spReport->SetField50(m_c0);
        spReport->SetTitle(m_90);
        spReport->SetFielda0(m_a0);
        spReport->SetFielda8(m_a8);
        spReport->SetFieldb0(m_b0);
        spReport->SetFieldc0(m_c8);
        spReport->SetFieldc8(m_158);
        ((class IClientPlatform*)((void*)GetClientPlatform()))->vfunc_48(spReport);
    }
    else
    {
        if (m_110 == 4 || m_110 == 6)
        {
            MS2Ptr<CUserReportData> spReport(new CUserReportData(1));
            spReport->SetField28(GetReportCategory(spReport.get(), m_110));
            spReport->SetTitle(m_90);
            spReport->SetField78(m_108);
            spReport->SetFielda0(m_a0);
            spReport->SetFielda8(m_a8);
            spReport->SetFieldb0(m_b0);
            spReport->SetFieldd0(m_108);
            ((class IClientPlatform*)((void*)GetClientPlatform()))->vfunc_48(spReport);
        }
        else if (m_110 == 0xf)
        {
            MS2Ptr<CUserReportData> spReport(new CUserReportData(7));
            spReport->SetField28(GetReportCategory(spReport.get(), m_110));
            spReport->SetField40(m_1a8.m_08);
            spReport->SetTitle(m_1a8.m_10);
            spReport->SetField80(m_90);
            spReport->SetFielda0(m_1a8.m_00);
            spReport->SetFielda8(m_1a8.m_08);
            spReport->SetFieldb0(m_1a8.m_10);
            spReport->SetFieldd0(m_108);
            spReport->SetFieldb8(m_90);
            spReport->SetFieldf0(m_1a8.m_18);
            spReport->SetFieldf8(m_1a8.m_20);
            ((class IClientPlatform*)((void*)GetClientPlatform()))->vfunc_48(spReport);
        }
        else if (m_110 == 0x10)
        {
            MS2Ptr<CUserReportData> spReport(new CUserReportData(8));
            spReport->SetField28(GetReportCategory(spReport.get(), m_110));
            spReport->SetField88(m_1d0.m_00);
            spReport->SetField90(m_1d0.m_08);
            spReport->SetField98(m_1d0.m_10);
            spReport->SetField40(m_1d0.m_18);
            spReport->SetTitle(m_1d0.m_20);
            spReport->SetFielda0(m_1d0.m_28);
            spReport->SetFielda8(m_1d0.m_18);
            spReport->SetFieldb0(m_1d0.m_20);
            spReport->SetFielde0(m_1d0.m_00);
            spReport->SetFieldc0(m_1d0.m_08);
            spReport->SetFieldc8(FUN_14016a600(m_1d0.m_10, 0));
            ((class IClientPlatform*)((void*)GetClientPlatform()))->vfunc_48(spReport);
        }
        else
        {
            MS2Ptr<CUserReportData> spReport(new CUserReportData(0));
            spReport->SetField28(GetReportCategory(spReport.get(), m_110));
            spReport->SetField40(m_a8);
            spReport->SetTitle(m_90);
            spReport->SetFielda0(m_a0);
            spReport->SetFielda8(m_a8);
            spReport->SetFieldb0(m_b0);
            spReport->SetFieldb8(m_b0);
            spReport->SetFieldd0(m_108);
            spReport->SetFielde0(m_138);
            spReport->SetField100(m_140);
            spReport->SetField108(m_148);
            ((class IClientPlatform*)((void*)GetClientPlatform()))->vfunc_48(spReport);
        }
    }
}

// @0x141a86920
void UIPopUpMenu::FUN_141a86920()
{
    if (((class Unk_PmMdState*)GetState())->m_50 != 0)
        reinterpret_cast<UIGroupMessengerBrowser*>(((class Unk_PmMdState*)GetState())->m_50)->FUN_141951f70(m_90);
}

// @0x141a86970
void UIPopUpMenu::FUN_141a86970()
{
    if (FUN_1418fd330(m_a8) != 0)
        FUN_1418fde20(m_a0, m_a8, m_110, m_90, Delegate<bool(int, const CMsgBoxData&)>(this, &UIPopUpMenu::FUN_141a7e020));
}

// @0x141a86a50
void UIPopUpMenu::SendRequestHome()
{
    if (FUN_1418fd580(m_a8) != 0)
    {
        COutPacket packet(static_cast<int>(SendOp::RequestHome), 0);
        packet.Encode1(1);
        packet.COutPacket::WriteUnicodeString(m_90);
        FUN_140710590(packet);
    }
}

// @0x141a86ad0
void UIPopUpMenu::SendRequestPet()
{
    if (m_1a8.m_08 == DAT_143ab2828)
    {
        TSingleton<CUIService>::GetInstance()->OpenDialog((eUIClassID)(0x4f38));
    }
    else
    {
        COutPacket packet(static_cast<int>(SendOp::RequestPet), 0);
        packet.Encode1(0x10);
        packet.Encode8(m_1a8.m_08);
        packet.Encode8(m_1a8.m_20);
        FUN_140710590(packet);
    }
}

// @0x141a86b80
void UIPopUpMenu::FUN_141a86b80()
{
    MyPC* pMe = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pMe == 0)
        return;
    pMe->SendRequestPet(((class PCBase*)(class PCBase*)(pMe))->FUN_1416769f0());
}

// @0x141a86bd0
void UIPopUpMenu::SendRequestCube()
{
    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x100))
    {
        COutPacket packet(static_cast<int>(SendOp::RequestCube), 0);
        packet.Encode1(0x39);
        packet.COutPacket::WriteUnicodeStringA(FUN_14016a600(m_90, 0));
        FUN_140710590(packet);
    }
}

// @0x141a86ca0
void UIPopUpMenu::OpenCoupleActionDialog()
{
    __int64 nCharId = m_a8;
    if (TSingleton<CUIService>::GetInstance()->IsDialogClosed((eUIClassID)0x4f4e) != 0)
        TSingleton<CUIService>::GetInstance()->OpenDialog((eUIClassID)(0x4f4e));
    UICoupleActionDialog* pCouple = reinterpret_cast<UICoupleActionDialog*>(((class UIDialog*)FindCoupleActionDialog(0x4f4e)));
    if (pCouple != 0)
        pCouple->SetSelectedCharacter(nCharId);
}

// @0x141a86d20
void UIPopUpMenu::RequestHomeActionMode1()
{
    if (!m_90.IsEmpty())
    {
        COutPacket packet(static_cast<int>(SendOp::HomeAction), 0);
        packet.Encode1(1);
        packet.COutPacket::WriteUnicodeString(m_90);
        FUN_140710590(packet);
    }
}

// @0x141a86db0
void UIPopUpMenu::RequestHomeActionMode3()
{
    if (!m_90.IsEmpty())
    {
        COutPacket packet(static_cast<int>(SendOp::HomeAction), 0);
        packet.Encode1(3);
        packet.COutPacket::WriteUnicodeString(m_90);
        FUN_140710590(packet);
    }
}

// @0x141a86e40
void UIPopUpMenu::RequestHomeActionMode2()
{
    if (!m_90.IsEmpty())
    {
        COutPacket packet(static_cast<int>(SendOp::HomeAction), 0);
        packet.Encode1(2);
        packet.COutPacket::WriteUnicodeString(m_90);
        FUN_140710590(packet);
    }
}

// @0x141a86ed0
void UIPopUpMenu::InviteToGuild()
{
    if (m_90.IsEmpty() == true)
        return;
    TSingleton<CGuildManager>::GetInstance()->FUN_1413b71c0(m_90);
}

// @0x141a86f50
void UIPopUpMenu::ShowProposeConfirm()
{
    if (m_90.IsEmpty() == true)
        return;
    if (!IsWeddingEnabled())
        return;
    CStringW strText = GetStringCommonByKey(L"s_wedding_msg_box_propose_confirm");
    Unk_PmShowYesNo(strText, 1, Delegate<bool(int, const CMsgBoxData&)>(this, &UIPopUpMenu::OnProposeMsgBox), m_90);
}

// @0x141a87100
void UIPopUpMenu::FUN_141a87100()
{
    if (!m_90.IsEmpty())
        FUN_141a84130(0, 3);
}

// @0x141a87150
void UIPopUpMenu::FUN_141a87150()
{
    if (!m_90.IsEmpty())
        FUN_141a84130(1, 8);
}

// @0x141a871a0
void UIPopUpMenu::EditHomeBlockMemo()
{
    if (m_90.IsEmpty())
        return;
    UIDialog* pDialog;
    int nState;
    if (m_d8 != 0 && (pDialog = ((class UIDialog*)FUN_140ae5990(0x4e4d))) != 0 && pDialog->vfunc_55() == 0 &&
        (nState = ((class UICommunityDialog*)(class Unk_PmCommunity*)(reinterpret_cast<Unk_PmCommunity*>(pDialog)))->GetTab()) == 4)
    {
        CString strHome = FUN_140719530(m_d8);
        UIMsg msg;
        msg.AddString("editMemoHomeBlock");
        msg.AddString(strHome);
        pDialog->OnMessage(this, reinterpret_cast<UIMsg*>(&msg));
    }
    else
    {
        FUN_141a84130(0, 5);
    }
}

// ======== the popup dispatch (the sixth TU of this range: right click on the scene) ========

class Unk_GoPickHit;
class Unk_PpScene;
#include "ms2/commonfiles/usermail.h"   // C3: CUserMail::FUN_1408e57f0 (was a free FUN_1408e57f0)
#define GetGFxSceneService() ((Unk_PpScene*)CUserMail::GetGFxSceneService())   // the ui scene manager
class GFxSceneService   // C3: member view for the former free stand-ins
{
public:
    int GetSceneId();
    int GetSubSceneId();
};
ecr::SceneGraphService* GetSceneGraphService();
// The second exe copy of SmartPointer<egf::Entity>::operator Entity* (0x1408a9280, identical to 0x1408a9090).
// C3: the entity reads go through the real efd::SmartPointer<egf::Entity>::operator-> (0x1408a9280)
void GetEntityMeshes(egf::Entity* pEntity, efd::vector<NiMesh*>* pMeshes);   // the meshes of an entity (grown with the efd allocator)
// The pick cursor point (TU-local): its ctor 0x141a8e170 constructs an efd::Point3 member (efd::Point3(x, y, z) 0x14027dda0).
struct Unk_PdCursor
{
    Unk_PdCursor(float fX, float fY, float fZ) : m_pt(fX, fY, fZ) {}
    bool operator()(GameObject* pA, GameObject* pB) const;               // the sort predicate: nearer to the cursor first
    efd::Point3 m_pt;
};
float GetDistance(Vector3 a, Vector3 b);   // C3: actionkeyobject.cpp's definition (0x140966f00), the distance
   // CStateService
extern int DAT_143ab0248;                                               // the client country
struct Unk_PpInteract : CInteractObjectData
{
    // @0x141a8e590
    int IsGuildPoster() { return m_eType == 7; }                         // a guild poster
};

// The entities of a world type hash (worldservice_1.cpp: a 16-byte box pointer to a list of entity references).
typedef ATL::CAtlList<efd::SmartPointer<egf::Entity> > Unk_PpEntityList;
typedef TPtrValue<Unk_PpEntityList> Unk_PCEntListPtr;   // the real type of the handle (worldservice_1.cpp); dtor 0x1409f20e0
struct Unk_WsC_TagPtr;
// (FUN_1409f2130 = Unk_WsC_TagPtr::operator==(list*), the ssg/worldservice_1 member)
struct Unk_WsC_TagPtr
{
    ~Unk_WsC_TagPtr() { reinterpret_cast<Unk_PCEntListPtr*>(this)->Unk_PCEntListPtr::~Unk_PCEntListPtr(); }
    Unk_PpEntityList* operator->() const { return m_list; }   bool operator==(Unk_PpEntityList* p) const { return m_list == p; }   // 0x1409f2130
    void* m_unk;
    Unk_PpEntityList* m_list;
};

// The log calls with two and three arguments (0x141a8bdf0 / 0x141a8ba80 / 0x141a8c0f0).
template <class A, class B> void Unk_PpLog(CLogString* log, int level, int category, const wchar_t* format, const A& a, const B& b)
{
    const fmt::internal::ArgArray<2>::Type args = {fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(a),
                                                   fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(b)};
    log->FUN_1406530d0(level, category, format, fmt::ArgList(fmt::internal::make_type(a, b), args));
}
template <class A, class B, class C> void Unk_PpLog(CLogString* log, int level, int category, const wchar_t* format, const A& a, const B& b, const C& c)
{
    const fmt::internal::ArgArray<3>::Type args = {fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(a),
                                                   fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(b),
                                                   fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(c)};
    log->FUN_1406530d0(level, category, format, fmt::ArgList(fmt::internal::make_type(a, b, c), args));
}

bool FUN_141a8ab90(GameObject* pObject, float x, float y);
bool FUN_141a8b460(Unk_GoPickHit* pHit, float x, float y);
bool FUN_141a8b670(Unk_GoPickHit* pHit, float x, float y);
void LogPopupScene(CSceneStateBase* pState, float x, float y);
void ClosePopupMenu();
bool FUN_141a8b910();

// @0x141a8e3f0
bool Unk_PdCursor::operator()(GameObject* pA, GameObject* pB) const
{
    if (pA == 0 || pB == 0)
        return false;
    NiPoint3 kScreenA;
    NiPoint3 kScreenB;
    if (!TSingleton<CameraMgr>::GetInstance()->FUN_140af0700(pA->vfunc_18(), kScreenA))
        return false;
    if (!TSingleton<CameraMgr>::GetInstance()->FUN_140af0700(pB->vfunc_18(), kScreenB))
        return false;
    return GetDistance(reinterpret_cast<const Vector3&>(m_pt), reinterpret_cast<const Vector3&>(kScreenA))
         < GetDistance(reinterpret_cast<const Vector3&>(m_pt), reinterpret_cast<const Vector3&>(kScreenB));
}

// @0x141a8a010
void OnRightMouseDown(float x, float y)
{
    if (((class Unk_PdApp*)TSingleton<CUIService>::GetInstance()) == 0 || GetGFxManager() == 0)
        return;
    if (!FUN_141a8b910())
        return;
    if (GetGFxManager()->FUN_1422aeed0(2) != 0)
    {
        Unk_PpLog(GetLogString(), 0xc, 0x13, L"OnPopup UISwfEntity mouseX[{0}] mouseY[{1}]", x, y);
    }
    else
    {
        if (TSingleton<CameraMgr>::GetInstance()->FUN_140a18070() == 0)
            return;
        efd::SmartPointer<ecr::PickService::PickRecord> spPick = TSingleton<CameraMgr>::GetInstance()->FUN_140af0850(x, y, true, true, false, 0);
        if ((ecr::PickService::PickRecord*)spPick == 0)
            return;
        if (((class GFxSceneService*)(class Unk_PpScene*)(GetGFxSceneService()))->GetSubSceneId() == 0x620001f)
            return;
        std::vector<GameObject*> objects;
        std::list<Unk_GoPickHit*> hits;
        for (unsigned int i = 0; i < spPick->GetPickResult()->GetSize(); i++)
        {
            Unk_GoPickHit* pHit = reinterpret_cast<Unk_GoPickHit*>(spPick->GetPickResult()->GetAt(i));
            if (pHit == 0)
                continue;
            GameObject* pObject = WorldService::GetInstance()->FindObjectByMesh(((void*)((NiPick::Record*)(class Unk_GoPickHit*)(pHit))->GetAVObject()));
            if (pObject != 0)
            {
                if (objects.end() != std::find(objects.begin(), objects.end(), pObject))
                    continue;
                objects.push_back(pObject);
                continue;
            }
            hits.push_back(pHit);
        }
        std::sort(objects.begin(), objects.end(), Unk_PdCursor(x, y, 0));
        std::vector<GameObject*>& rObjects = objects;
        std::vector<GameObject*>::const_iterator itEnd = rObjects.end();
        for (std::vector<GameObject*>::const_iterator it = rObjects.begin(); it != itEnd; ++it)
        {
            GameObject* pObject = *it;
            if (FUN_141a8ab90(pObject, x, y))
                return;
        }
        std::list<Unk_GoPickHit*>& rHits = hits;
        std::list<Unk_GoPickHit*>::const_iterator itHitsEnd = rHits.end();
        for (std::list<Unk_GoPickHit*>::const_iterator it = rHits.begin(); it != itHitsEnd; ++it)
        {
            Unk_GoPickHit* pHit = *it;
            if (pHit == 0)
                continue;
            if (FUN_141a8b460(pHit, x, y))
                return;
            if (FUN_141a8b670(pHit, x, y))
                return;
        }
        for (unsigned int i = 0; i < spPick->GetPickResult()->GetSize(); i++)
        {
            Unk_GoPickHit* pHit = reinterpret_cast<Unk_GoPickHit*>(spPick->GetPickResult()->GetAt(i));
            GameObject* pObject = 0;
            egf::Entity* pEntity = GetSceneGraphService()->GetEntityFromSceneGraphNode(static_cast<NiAVObject*>(((void*)((NiPick::Record*)(class Unk_GoPickHit*)(pHit))->GetAVObject())));
            int nId = 0;
            if (pEntity->GetPropertyValue<unsigned>(0x85b708e6, reinterpret_cast<unsigned&>(nId)) == 0)
                pObject = WorldService::GetInstance()->FindObjectById(nId);
            if (pObject != 0 && FUN_141a8ab90(pObject, x, y))
                return;
        }
        LogPopupScene(static_cast<const efd::SmartPointer<CSceneStateBase>&>(TSingleton<CStateService>::GetInstance()->GetCurrent()), x, y);
    }
    ClosePopupMenu();
}

// @0x141a8a730
void ClosePopupMenu()
{
    UIPopUpMenu* pMenu = (UIPopUpMenu*)((class UIDialog*)FindPopupMenu(0x4e39));
    if (pMenu != 0)
        pMenu->ClosePopup();
}

// @0x141a8a760
int IsPopupMenuOpen()
{
    UIPopUpMenu* pMenu = (UIPopUpMenu*)((class UIDialog*)FindPopupMenu(0x4e39));
    if (pMenu != 0)
        return pMenu->IsClosed() == 0;
    return false;
}

// @0x141a8a7b0
void FUN_141a8a7b0(UIDialog* pDialog, float x, float y)
{
    Unk_PpLog(GetLogString(), 0xc, 0x13, L"OnPopup UIDialog name[{0}] mouseX[{1}] mouseY[{2}]", (const char*)pDialog->GetTypeName(), x, y);
}

// @0x141a8a870
void FUN_141a8a870(UISwfEntity* pEntity, float x, float y)
{
    UIDialog* pDialog = dynamic_cast<UIDialog*>(pEntity);
    if (pDialog != 0)
    {
        FUN_141a8a7b0(pDialog, x, y);
    }
    else if (pEntity != 0)
    {
        Unk_PpLog(GetLogString(), 0xc, 0x13, L"OnPopup UIEntity name[{0}] mouseX[{1}] mouseY[{2}]", (const char*)pEntity->GetTypeName(), x, y);
    }
}

// @0x141a8a990
void LogPopupScene(CSceneStateBase* pState, float x, float y)
{
    if (pState->GetClassID() == 0x620000b)
    {
        Unk_PpLog(GetLogString(), 0xc, 0x13, L"OnPopup SceneLogo mouseX[{0}] mouseY[{1}]", x, y);
    }
    else if (pState->GetClassID() == 0x6200009)
    {
        Unk_PpLog(GetLogString(), 0xc, 0x13, L"OnPopup SceneLogin mouseX[{0}] mouseY[{1}]", x, y);
    }
    else if (pState->GetClassID() == 0x620000d)
    {
        Unk_PpLog(GetLogString(), 0xc, 0x13, L"OnPopup SceneMulti mouseX[{0}] mouseY[{1}]", x, y);
    }
    else if (pState->GetClassID() == 0x620000c)
    {
        Unk_PpLog(GetLogString(), 0xc, 0x13, L"OnPopup SceneGame mouseX[{0}] mouseY[{1}]", x, y);
    }
    else if (pState->GetClassID() == 0x620000a)
    {
        Unk_PpLog(GetLogString(), 0xc, 0x13, L"OnPopup SceneLoading mouseX[{0}] mouseY[{1}]", x, y);
    }
    else
    {
        unsigned int nClassId = pState->GetClassID();
        Unk_PpLog(GetLogString(), 0xc, 0x13, L"ETC SceneLoading  Class ID : {0}, mouseX[{1}] mouseY[{2}]", nClassId, x, y);
    }
}

// @0x141a8ab90
// MS2-FUNCTIONAL: FUN_141a7e870's target is a common base of PCBase and CPet (passed as PCBase here)
bool FUN_141a8ab90(GameObject* pObject, float x, float y)
{
    if (((class GFxSceneService*)(class Unk_PpScene*)(GetGFxSceneService()))->GetSceneId() != 0x620000c)
        return false;
    MyPC* pMe = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pMe == 0)
        return false;
    UIPopUpMenu* pMenu = (UIPopUpMenu*)((class UIDialog*)FindPopupMenu(0x4e39));
    if (pMenu == 0)
        return false;
    PortraitPC* pPortrait = efd::DynamicCast<PortraitPC>(pObject);
    if (pPortrait != 0)
        return false;
    PC* pPC = efd::DynamicCast<PC>(pObject);
    if (pPC != 0)
    {
        Unk_PopupMenuInfo info(x, y, 1, 0x3f3fe /*GMS2 0x1f3fe*/, 1, CString(""), 0);
        pMenu->PopUpMenu(info, pPC, 10);
        return true;
    }
    CPet* pPet = efd::DynamicCast<CPet>(pObject);
    if (pPet != 0)
    {
        if (pMe->FUN_141676a10() == pPet)
        {
            Unk_PopupMenuInfo info(x, y, 1, 0xc00, 0, CString(""), 0);
            info.m_infoA.m_00 = ((class PC*)(class PCBase*)(pMe))->GetAccountId();
            info.m_infoA.m_08 = pMe->FUN_141656a80();
            info.m_infoA.m_10 = pMe->vfunc_77();
            info.m_infoA.m_18 = pPet->GetPetId();
            info.m_infoA.m_20 = ((class PCBase*)(class PCBase*)(pMe))->FUN_1416769f0();
            pMenu->FUN_141a7e870(info, static_cast<PCBase*>(static_cast<GameObject*>(pPet)), 0xf);
            return true;
        }
        else
        {
            PCBase* pOwner = static_cast<PCBase*>(static_cast<GameObject*>(WorldService::GetInstance()->FindPCById(pPet->GetOwnerId())));
            if (pOwner == 0)
                return false;
            Unk_PopupMenuInfo info(x, y, 1, 0x440, 0, CString(""), 0);
            info.m_infoA.m_00 = ((class PC*)(class PCBase*)(pOwner))->GetAccountId();
            info.m_infoA.m_08 = pOwner->FUN_141656a80();
            info.m_infoA.m_10 = pOwner->vfunc_77();
            info.m_infoA.m_18 = pPet->GetPetId();
            info.m_infoA.m_20 = ((class PCBase*)(class PCBase*)(pOwner))->FUN_1416769f0();
            pMenu->FUN_141a7e870(info, static_cast<PCBase*>(static_cast<GameObject*>(pPet)), 0xf);
            return true;
        }
    }
    return false;
}

// @0x141a8b020
void PopUpMenuForBanner(int nBannerId, float x, float y)
{
    if (((class GFxSceneService*)(class Unk_PpScene*)(GetGFxSceneService()))->GetSceneId() != 0x620000c)
        return;
    UIPopUpMenu* pMenu = (UIPopUpMenu*)((class UIDialog*)FindPopupMenu(0x4e39));
    if (pMenu != 0)
    {
        MS2Ptr<CUgcRegistBanner> spBanner = TSingleton<CUgcManager>::GetInstance()->GetRegistBanner(nBannerId);
        if (spBanner == 0)
            return;
        Unk_PopupMenuInfo info(x, y, 2, 0x40, 0, CString(""), 0);
        pMenu->FUN_141a7ff60(info, nBannerId, spBanner);
    }
}

// @0x141a8b190
bool FUN_141a8b190(MS2Ptr<CInteractObjectData> spData, float x, float y)
{
    if (((class GFxSceneService*)(class Unk_PpScene*)(GetGFxSceneService()))->GetSceneId() != 0x620000c)
        return false;
    UIPopUpMenu* pMenu = (UIPopUpMenu*)((class UIDialog*)FindPopupMenu(0x4e39));
    if (pMenu != 0 && DAT_143ab0248 == 3 && static_cast<Unk_PpInteract*>(spData.operator->())->IsGuildPoster() == 1)
    {
        Unk_PopupMenuInfo info;
        info.m_x = x;
        info.m_y = y;
        info.m_a = 2;
        info.m_b = 0x40;
        info.m_c = 0;
        int nPosterId = spData->m_guild.m_nHousePosterId;
        info.m_infoB.m_08 = nPosterId;
        info.m_infoB.m_10 = TSingleton<CGuildManager>::GetInstance()->FUN_1404d2220(nPosterId);
        info.m_infoB.m_18 = TSingleton<CGuildManager>::GetInstance()->FUN_1404d2330(nPosterId);
        info.m_infoB.m_20 = TSingleton<CGuildManager>::GetInstance()->FUN_1404d2400(nPosterId);
        info.m_infoB.m_28 = 0;
        info.m_infoB.m_00 = TSingleton<CGuildManager>::GetInstance()->GetGuildId();
        {
            MS2Ptr<CGuildMember> spMember = TSingleton<CGuildManager>::GetInstance()->FindMemberByCharacterId(info.m_infoB.m_18);
            if (spMember.get() != 0)
                info.m_infoB.m_28 = spMember->data.f00;   // the member's account id
        }
        MyPC* pMe = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
        if (pMe != 0 && pMe->FUN_141656a80() != info.m_infoB.m_18)
        {
            pMenu->OpenFromPopupInfo(info);
            return true;
        }
    }
    return false;
}

// @0x141a8b460
bool FUN_141a8b460(Unk_GoPickHit* pHit, float x, float y)
{
    Unk_WsC_TagPtr spList = WorldService::GetInstance()->FUN_141bd0420(0xc7f9dd65);
    if (spList == 0)
        return false;
    for (POSITION pos = spList->GetHeadPosition(); pos != 0; spList->GetNext(pos))
    {
        efd::SmartPointer<egf::Entity> spEntity = spList->GetAt(pos);
        if (spEntity == 0)
            continue;
        efd::vector<NiMesh*> meshes;
        GetEntityMeshes(spEntity, &meshes);
        for (unsigned __int64 i = 0; i < meshes.size(); i++)
        {
            if ((unsigned __int64)((void*)((NiPick::Record*)(class Unk_GoPickHit*)(pHit))->GetAVObject()) == (unsigned __int64)(void*)meshes.at(i))
            {
                int nBannerId = 0;
                spEntity.operator->()->GetPropertyValue<int>(0x819a96c0, nBannerId);
                PopUpMenuForBanner(nBannerId, x, y);
                return true;
            }
        }
    }
    return false;
}

// @0x141a8b670
bool FUN_141a8b670(Unk_GoPickHit* pHit, float x, float y)
{
    Unk_WsC_TagPtr spList = WorldService::GetInstance()->FUN_141bd0420(0x72f49865);
    if (spList == 0)
        return false;
    for (POSITION pos = spList->GetHeadPosition(); pos != 0; spList->GetNext(pos))
    {
        efd::SmartPointer<egf::Entity> spEntity = spList->GetAt(pos);
        if (spEntity == 0)
            continue;
        efd::vector<NiMesh*> meshes;
        GetEntityMeshes(spEntity, &meshes);
        for (unsigned __int64 i = 0; i < meshes.size(); i++)
        {
            if ((unsigned __int64)((void*)((NiPick::Record*)(class Unk_GoPickHit*)(pHit))->GetAVObject()) == (unsigned __int64)(void*)meshes.at(i))
            {
                int nRowId = 0;
                spEntity.operator->()->GetPropertyValue<int>(0xd460e9bc, nRowId);
                MS2Ptr<CInteractObjectData> spData = CInteractObjectData::Get(nRowId);
                if (spData.operator==(0))
                    continue;
                if (FUN_141a8b190(spData, x, y) == true)
                    return true;
            }
        }
    }
    return false;
}

// @0x141a8b910
bool FUN_141a8b910()
{
    WorldService* pWorld = WorldService::GetInstance();
    if (pWorld == 0)
        return true;
    MyPC* pMe = static_cast<MyPC*>(pWorld->GetLocalPlayer());
    if (pMe == 0)
        return true;
    switch (pMe->GetCurStateId()) {
    case 0x3f:
        return false;
    case 0xe:
        return false;
    }
    return true;
}
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142cc1190-0x142cc1640 .text$yd
