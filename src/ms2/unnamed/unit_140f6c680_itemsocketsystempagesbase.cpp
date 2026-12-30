// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). Item socket UI page family.
// MS2-UNIT: unit_140f6c680
// MS2-RANGE: 0x140f6c680-0x140f7d060 .text$mn
// MS2-RANGE: 0x1400e04c0-0x1400e09d0 .text$di
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??__Es_strSortTypeNames1@@YAXXZ 0x1400e04c0 ; probe
// MS2-PIN: ??__Es_strManageSound@@YAXXZ 0x1400e0580 ; probe
// MS2-PIN: ??__Es_strSkill1@@YAXXZ 0x1400e05b0 ; probe
// MS2-PIN: ??__Es_condition1@@YAXXZ 0x1400e05e0 ; probe
// MS2-PIN: ??__Es_strSortTypeNames2@@YAXXZ 0x1400e0660 ; probe
// MS2-PIN: ??__Es_strSkill2@@YAXXZ 0x1400e0720 ; probe
// MS2-PIN: ??__Es_strSkill3@@YAXXZ 0x1400e0750 ; probe
// MS2-PIN: ??__Es_condition2@@YAXXZ 0x1400e0780 ; probe
// MS2-PIN: ??__Es_strStun1@@YAXXZ 0x1400e07d0 ; probe
// MS2-PIN: ??__Es_strSortTypeNames3@@YAXXZ 0x1400e0800 ; probe
// MS2-PIN: ??__Es_strStun2@@YAXXZ 0x1400e08c0 ; probe
// MS2-PIN: ??__Es_strStun3@@YAXXZ 0x1400e08f0 ; probe
// MS2-PIN: ??__Es_condition3@@YAXXZ 0x1400e0920 ; probe
// MS2-PIN: ??__Es_strUpgradeButtonSound@@YAXXZ 0x1400e0970 ; probe
// MS2-PIN: ??__Es_strUpgradeSound@@YAXXZ 0x1400e09a0 ; probe
// MS2-PIN: ??$FUN_14028dfa0@IW4Unk_SocketPageResult@@@@YA?AV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V01@AEBIAEBW4Unk_SocketPageResult@@@Z 0x140f6e850 ; unique
// MS2-PIN: ?get@?$MS2Ptr@VSaleParam@ItemSocketSystemPageBase@@@@QEBAPEAVSaleParam@ItemSocketSystemPageBase@@XZ 0x140f6ed00 ; unique
// MS2-PIN: ?GetAt@?$CAtlArray@V?$MS2Ptr@VCItem@@@@V?$CElementTraits@V?$MS2Ptr@VCItem@@@@@ATL@@@ATL@@QEBAAEBV?$MS2Ptr@VCItem@@@@_K@Z 0x140f6ed60 ; unique
// MS2-PIN: ??$?0PEAVItemSocketSystemPageGemStoneManage@@P80@EAAXAEAVItemInfoSlot@@AEAVASSlot@@@Z$0A@@?$pair@PEAVItemSocketSystemPageGemStoneManage@@P81@EAAXAEAVItemInfoSlot@@AEAVASSlot@@@Z@std@@QEAA@AEBQEAVItemSocketSystemPageGemStoneManage@@AEBQ82@EAAXAEAVItemInfoSlot@@AEAVASSlot@@@Z@Z 0x140f72f60 ; order
// MS2-PIN: ??$?0PEAVItemSocketSystemPageGemStoneManage@@P80@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z$0A@@?$pair@PEAVItemSocketSystemPageGemStoneManage@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@QEAA@AEBQEAVItemSocketSystemPageGemStoneManage@@AEBQ82@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@Z 0x140f73030 ; order
// MS2-PIN: ??$?0PEAVItemSocketSystemPageGemStoneManage@@P80@EAA_NHAEBVCMsgBoxData@@@Z$0A@@?$pair@PEAVItemSocketSystemPageGemStoneManage@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@QEAA@AEBQEAVItemSocketSystemPageGemStoneManage@@AEBQ82@EAA_NHAEBVCMsgBoxData@@@Z@Z 0x140f73100 ; order
// MS2-PIN: ??$?8PEAVItemSocketSystemPageGemStoneManage@@P80@EAAXAEAVItemInfoSlot@@AEAVASSlot@@@Z@std@@YA_NAEBU?$pair@PEAVItemSocketSystemPageGemStoneManage@@P81@EAAXAEAVItemInfoSlot@@AEAVASSlot@@@Z@0@0@Z 0x140f731d0 ; prop
// MS2-PIN: ??$?8PEAVItemSocketSystemPageGemStoneManage@@P80@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@YA_NAEBU?$pair@PEAVItemSocketSystemPageGemStoneManage@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@0@0@Z 0x140f73240 ; prop
// MS2-PIN: ??$?8PEAVItemSocketSystemPageGemStoneManage@@P80@EAA_NHAEBVCMsgBoxData@@@Z@std@@YA_NAEBU?$pair@PEAVItemSocketSystemPageGemStoneManage@@P81@EAA_NHAEBVCMsgBoxData@@@Z@0@0@Z 0x140f732b0 ; prop
// MS2-PIN: ??$forward@AEBQ8ItemSocketSystemPageGemStoneManage@@EAAXAEAVItemInfoSlot@@AEAVASSlot@@@Z@std@@YAAEBQ8ItemSocketSystemPageGemStoneManage@@EAAXAEAVItemInfoSlot@@AEAVASSlot@@@ZAEBQ81@EAAX01@Z@Z 0x140f73500 ; order
// MS2-PIN: ??$forward@AEBQ8ItemSocketSystemPageGemStoneManage@@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@YAAEBQ8ItemSocketSystemPageGemStoneManage@@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@ZAEBQ81@EAAX0@Z@Z 0x140f73510 ; order
// MS2-PIN: ??$forward@AEBQ8ItemSocketSystemPageGemStoneManage@@EAA_NHAEBVCMsgBoxData@@@Z@std@@YAAEBQ8ItemSocketSystemPageGemStoneManage@@EAA_NHAEBVCMsgBoxData@@@ZAEBQ81@EAA_NH0@Z@Z 0x140f73520 ; order
// MS2-PIN: ??$forward@AEBQEAVItemSocketSystemPageGemStoneManage@@@std@@YAAEBQEAVItemSocketSystemPageGemStoneManage@@AEBQEAV1@@Z 0x140f73530 ; prop
// MS2-PIN: ??$make_pair@AEBQEAVItemSocketSystemPageGemStoneManage@@AEBQ81@EAAXAEAVItemInfoSlot@@AEAVASSlot@@@Z@std@@YA?AU?$pair@PEAVItemSocketSystemPageGemStoneManage@@P81@EAAXAEAVItemInfoSlot@@AEAVASSlot@@@Z@0@AEBQEAVItemSocketSystemPageGemStoneManage@@AEBQ82@EAAXAEAVItemInfoSlot@@AEAVASSlot@@@Z@Z 0x140f73540 ; order
// MS2-PIN: ??$make_pair@AEBQEAVItemSocketSystemPageGemStoneManage@@AEBQ81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@YA?AU?$pair@PEAVItemSocketSystemPageGemStoneManage@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@0@AEBQEAVItemSocketSystemPageGemStoneManage@@AEBQ82@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@Z 0x140f73590 ; order
// MS2-PIN: ??$make_pair@AEBQEAVItemSocketSystemPageGemStoneManage@@AEBQ81@EAA_NHAEBVCMsgBoxData@@@Z@std@@YA?AU?$pair@PEAVItemSocketSystemPageGemStoneManage@@P81@EAA_NHAEBVCMsgBoxData@@@Z@0@AEBQEAVItemSocketSystemPageGemStoneManage@@AEBQ82@EAA_NHAEBVCMsgBoxData@@@Z@Z 0x140f735e0 ; order
// MS2-PIN: ??0?$DelegateImpl@U?$pair@PEAVItemSocketSystemPageGemStoneManage@@P81@EAAXAEAVItemInfoSlot@@AEAVASSlot@@@Z@std@@@?$Delegate@$$A6AXAEAVItemInfoSlot@@AEAVASSlot@@@Z@@QEAA@AEBV01@@Z 0x140f73670 ; prop
// MS2-PIN: ??0?$DelegateImpl@U?$pair@PEAVItemSocketSystemPageGemStoneManage@@P81@EAAXAEAVItemInfoSlot@@AEAVASSlot@@@Z@std@@@?$Delegate@$$A6AXAEAVItemInfoSlot@@AEAVASSlot@@@Z@@QEAA@AEBU?$pair@PEAVItemSocketSystemPageGemStoneManage@@P81@EAAXAEAVItemInfoSlot@@AEAVASSlot@@@Z@std@@@Z 0x140f736c0 ; prop
// MS2-PIN: ??0?$DelegateImpl@U?$pair@PEAVItemSocketSystemPageGemStoneManage@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@QEAA@AEBV01@@Z 0x140f73710 ; prop
// MS2-PIN: ??0?$DelegateImpl@U?$pair@PEAVItemSocketSystemPageGemStoneManage@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@QEAA@AEBU?$pair@PEAVItemSocketSystemPageGemStoneManage@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@Z 0x140f73760 ; prop
// MS2-PIN: ??0?$DelegateImpl@U?$pair@PEAVItemSocketSystemPageGemStoneManage@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@QEAA@AEBV01@@Z 0x140f737b0 ; prop
// MS2-PIN: ??0?$DelegateImpl@U?$pair@PEAVItemSocketSystemPageGemStoneManage@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@QEAA@AEBU?$pair@PEAVItemSocketSystemPageGemStoneManage@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@Z 0x140f73800 ; prop
// MS2-PIN: ??1?$DelegateImpl@U?$pair@PEAVItemSocketSystemPageGemStoneManage@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEAA@XZ 0x140f738b0 ; order
// MS2-PIN: ??1?$DelegateImpl@U?$pair@PEAVItemSocketSystemPageGemStoneManage@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEAA@XZ 0x140f738d0 ; prop
// MS2-PIN: ??_EItemSocketSystemPageGemStoneManage@@WDA@EAAPEAXI@Z 0x140f738e8 ; unique
// MS2-PIN: ??_G?$DelegateImpl@U?$pair@PEAVItemSocketSystemPageGemStoneManage@@P81@EAAXAEAVItemInfoSlot@@AEAVASSlot@@@Z@std@@@?$Delegate@$$A6AXAEAVItemInfoSlot@@AEAVASSlot@@@Z@@UEAAPEAXI@Z 0x140f73900 ; prop
// MS2-PIN: ??_G?$DelegateImpl@U?$pair@PEAVItemSocketSystemPageGemStoneManage@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEAAPEAXI@Z 0x140f73940 ; order
// MS2-PIN: ??_G?$DelegateImpl@U?$pair@PEAVItemSocketSystemPageGemStoneManage@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEAAPEAXI@Z 0x140f73980 ; prop
// MS2-PIN: ?vfunc_1@?$DelegateImpl@U?$pair@PEAVItemSocketSystemPageGemStoneManage@@P81@EAAXAEAVItemInfoSlot@@AEAVASSlot@@@Z@std@@@?$Delegate@$$A6AXAEAVItemInfoSlot@@AEAVASSlot@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x140f74020 ; unique
// MS2-PIN: ?vfunc_1@?$DelegateImpl@U?$pair@PEAVItemSocketSystemPageGemStoneManage@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x140f74080 ; unique
// MS2-PIN: ?vfunc_1@?$DelegateImpl@U?$pair@PEAVItemSocketSystemPageGemStoneManage@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x140f740e0 ; unique
// MS2-PIN: ?Invoke@?$DelegateImpl@U?$pair@PEAVItemSocketSystemPageGemStoneManage@@P81@EAAXAEAVItemInfoSlot@@AEAVASSlot@@@Z@std@@@?$Delegate@$$A6AXAEAVItemInfoSlot@@AEAVASSlot@@@Z@@UEAAXAEAVItemInfoSlot@@AEAVASSlot@@@Z 0x140f74140 ; unique
// MS2-PIN: ?vfunc_2@?$DelegateImpl@U?$pair@PEAVItemSocketSystemPageGemStoneManage@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z 0x140f74180 ; unique
// MS2-PIN: ?Invoke@?$DelegateImpl@U?$pair@PEAVItemSocketSystemPageGemStoneManage@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEAA_NHAEBVCMsgBoxData@@@Z 0x140f741b0 ; unique
// MS2-PIN: ??$Call@VItemSocketSystemPageGemStoneManage@@P81@EAAXAEAVItemInfoSlot@@AEAVASSlot@@@Z@?$DelegateImpl@U?$pair@PEAVItemSocketSystemPageGemStoneManage@@P81@EAAXAEAVItemInfoSlot@@AEAVASSlot@@@Z@std@@@?$Delegate@$$A6AXAEAVItemInfoSlot@@AEAVASSlot@@@Z@@CAXAEAU?$pair@PEAVItemSocketSystemPageGemStoneManage@@P81@EAAXAEAVItemInfoSlot@@AEAVASSlot@@@Z@std@@AEAVItemInfoSlot@@AEAVASSlot@@@Z 0x140f741f0 ; prop
// MS2-PIN: ??$Call@VItemSocketSystemPageGemStoneManage@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@?$DelegateImpl@U?$pair@PEAVItemSocketSystemPageGemStoneManage@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@CAXAEAU?$pair@PEAVItemSocketSystemPageGemStoneManage@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@AEBUParams@FunctionHandler@GFx@Scaleform@@@Z 0x140f74230 ; prop
// MS2-PIN: ??$Call@VItemSocketSystemPageGemStoneManage@@P81@EAA_NHAEBVCMsgBoxData@@@Z@?$DelegateImpl@U?$pair@PEAVItemSocketSystemPageGemStoneManage@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@CA_NAEAU?$pair@PEAVItemSocketSystemPageGemStoneManage@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@HAEBVCMsgBoxData@@@Z 0x140f74270 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVItemSocketSystemPageGemStoneManage@@P81@EAAXAEAVItemInfoSlot@@AEAVASSlot@@@Z@std@@@?$Delegate@$$A6AXAEAVItemInfoSlot@@AEAVASSlot@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x140f742b0 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVItemSocketSystemPageGemStoneManage@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x140f74310 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVItemSocketSystemPageGemStoneManage@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x140f74370 ; unique
// MS2-PIN: ??$?0PEAVItemSocketSystemPageGemStoneUpgrade@@P80@EAAXAEAVItemInfoSlot@@AEAVASSlot@@@Z$0A@@?$pair@PEAVItemSocketSystemPageGemStoneUpgrade@@P81@EAAXAEAVItemInfoSlot@@AEAVASSlot@@@Z@std@@QEAA@AEBQEAVItemSocketSystemPageGemStoneUpgrade@@AEBQ82@EAAXAEAVItemInfoSlot@@AEAVASSlot@@@Z@Z 0x140f7a530 ; order
// MS2-PIN: ??$?0PEAVItemSocketSystemPageGemStoneUpgrade@@P80@EAAXAEAVItemInfoSlot@@AEAVASTooltip@@@Z$0A@@?$pair@PEAVItemSocketSystemPageGemStoneUpgrade@@P81@EAAXAEAVItemInfoSlot@@AEAVASTooltip@@@Z@std@@QEAA@AEBQEAVItemSocketSystemPageGemStoneUpgrade@@AEBQ82@EAAXAEAVItemInfoSlot@@AEAVASTooltip@@@Z@Z 0x140f7a600 ; order
// MS2-PIN: ??$?0PEAVItemSocketSystemPageGemStoneUpgrade@@P80@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z$0A@@?$pair@PEAVItemSocketSystemPageGemStoneUpgrade@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@QEAA@AEBQEAVItemSocketSystemPageGemStoneUpgrade@@AEBQ82@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@Z 0x140f7a6d0 ; order
// MS2-PIN: ??$?8PEAVItemSocketSystemPageGemStoneUpgrade@@P80@EAAXAEAVItemInfoSlot@@AEAVASSlot@@@Z@std@@YA_NAEBU?$pair@PEAVItemSocketSystemPageGemStoneUpgrade@@P81@EAAXAEAVItemInfoSlot@@AEAVASSlot@@@Z@0@0@Z 0x140f7a870 ; prop
// MS2-PIN: ??$?8PEAVItemSocketSystemPageGemStoneUpgrade@@P80@EAAXAEAVItemInfoSlot@@AEAVASTooltip@@@Z@std@@YA_NAEBU?$pair@PEAVItemSocketSystemPageGemStoneUpgrade@@P81@EAAXAEAVItemInfoSlot@@AEAVASTooltip@@@Z@0@0@Z 0x140f7a8e0 ; prop
// MS2-PIN: ??$?8PEAVItemSocketSystemPageGemStoneUpgrade@@P80@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@YA_NAEBU?$pair@PEAVItemSocketSystemPageGemStoneUpgrade@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@0@0@Z 0x140f7a950 ; prop
// MS2-PIN: ??$?8PEAVItemSocketSystemPageGemStoneUpgrade@@P80@EAAXPEAVNotifyObject@@@Z@std@@YA_NAEBU?$pair@PEAVItemSocketSystemPageGemStoneUpgrade@@P81@EAAXPEAVNotifyObject@@@Z@0@0@Z 0x140f7a9c0 ; prop
// MS2-PIN: ??$forward@AEBQ8ItemSocketSystemPageGemStoneUpgrade@@EAAXAEAVItemInfoSlot@@AEAVASSlot@@@Z@std@@YAAEBQ8ItemSocketSystemPageGemStoneUpgrade@@EAAXAEAVItemInfoSlot@@AEAVASSlot@@@ZAEBQ81@EAAX01@Z@Z 0x140f7aa30 ; order
// MS2-PIN: ??$forward@AEBQ8ItemSocketSystemPageGemStoneUpgrade@@EAAXAEAVItemInfoSlot@@AEAVASTooltip@@@Z@std@@YAAEBQ8ItemSocketSystemPageGemStoneUpgrade@@EAAXAEAVItemInfoSlot@@AEAVASTooltip@@@ZAEBQ81@EAAX01@Z@Z 0x140f7aa40 ; order
// MS2-PIN: ??$make_pair@AEBQEAVItemSocketSystemPageGemStoneUpgrade@@AEBQ81@EAAXAEAVItemInfoSlot@@AEAVASSlot@@@Z@std@@YA?AU?$pair@PEAVItemSocketSystemPageGemStoneUpgrade@@P81@EAAXAEAVItemInfoSlot@@AEAVASSlot@@@Z@0@AEBQEAVItemSocketSystemPageGemStoneUpgrade@@AEBQ82@EAAXAEAVItemInfoSlot@@AEAVASSlot@@@Z@Z 0x140f7aa80 ; order
// MS2-PIN: ??$make_pair@AEBQEAVItemSocketSystemPageGemStoneUpgrade@@AEBQ81@EAAXAEAVItemInfoSlot@@AEAVASTooltip@@@Z@std@@YA?AU?$pair@PEAVItemSocketSystemPageGemStoneUpgrade@@P81@EAAXAEAVItemInfoSlot@@AEAVASTooltip@@@Z@0@AEBQEAVItemSocketSystemPageGemStoneUpgrade@@AEBQ82@EAAXAEAVItemInfoSlot@@AEAVASTooltip@@@Z@Z 0x140f7aad0 ; order
// MS2-PIN: ??$make_pair@AEBQEAVItemSocketSystemPageGemStoneUpgrade@@AEBQ81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@YA?AU?$pair@PEAVItemSocketSystemPageGemStoneUpgrade@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@0@AEBQEAVItemSocketSystemPageGemStoneUpgrade@@AEBQ82@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@Z 0x140f7ab20 ; order
// MS2-PIN: ??0?$DelegateImpl@U?$pair@PEAVItemSocketSystemPageGemStoneUpgrade@@P81@EAAXAEAVItemInfoSlot@@AEAVASSlot@@@Z@std@@@?$Delegate@$$A6AXAEAVItemInfoSlot@@AEAVASSlot@@@Z@@QEAA@AEBV01@@Z 0x140f7acb0 ; prop
// MS2-PIN: ??0?$DelegateImpl@U?$pair@PEAVItemSocketSystemPageGemStoneUpgrade@@P81@EAAXAEAVItemInfoSlot@@AEAVASSlot@@@Z@std@@@?$Delegate@$$A6AXAEAVItemInfoSlot@@AEAVASSlot@@@Z@@QEAA@AEBU?$pair@PEAVItemSocketSystemPageGemStoneUpgrade@@P81@EAAXAEAVItemInfoSlot@@AEAVASSlot@@@Z@std@@@Z 0x140f7ad00 ; prop
// MS2-PIN: ??0?$DelegateImpl@U?$pair@PEAVItemSocketSystemPageGemStoneUpgrade@@P81@EAAXAEAVItemInfoSlot@@AEAVASTooltip@@@Z@std@@@?$Delegate@$$A6AXAEAVItemInfoSlot@@AEAVASTooltip@@@Z@@QEAA@AEBV01@@Z 0x140f7ad50 ; prop
// MS2-PIN: ??0?$DelegateImpl@U?$pair@PEAVItemSocketSystemPageGemStoneUpgrade@@P81@EAAXAEAVItemInfoSlot@@AEAVASTooltip@@@Z@std@@@?$Delegate@$$A6AXAEAVItemInfoSlot@@AEAVASTooltip@@@Z@@QEAA@AEBU?$pair@PEAVItemSocketSystemPageGemStoneUpgrade@@P81@EAAXAEAVItemInfoSlot@@AEAVASTooltip@@@Z@std@@@Z 0x140f7ada0 ; prop
// MS2-PIN: ??0?$DelegateImpl@U?$pair@PEAVItemSocketSystemPageGemStoneUpgrade@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@QEAA@AEBV01@@Z 0x140f7adf0 ; prop
// MS2-PIN: ??0?$DelegateImpl@U?$pair@PEAVItemSocketSystemPageGemStoneUpgrade@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@QEAA@AEBU?$pair@PEAVItemSocketSystemPageGemStoneUpgrade@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@Z 0x140f7ae40 ; prop
// MS2-PIN: ??0?$DelegateImpl@U?$pair@PEAVItemSocketSystemPageGemStoneUpgrade@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@QEAA@AEBV01@@Z 0x140f7ae90 ; prop
// MS2-PIN: ??1?$DelegateImpl@U?$pair@PEAVItemSocketSystemPageGemStoneUpgrade@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEAA@XZ 0x140f7b3d0 ; prop
// MS2-PIN: ?get@?$MS2Ptr@VTGemStoneInEquip@@@@QEBAPEAVTGemStoneInEquip@@XZ 0x140f7b660 ; unique
// MS2-PIN: ??C?$MS2Ptr@VTGemStoneInEquip@@@@QEBAPEAVTGemStoneInEquip@@XZ 0x140f7b670 ; unique
// MS2-PIN: ??_EItemSocketSystemPageGemStoneUpgrade@@WDA@EAAPEAXI@Z 0x140f7b680 ; unique
// MS2-PIN: ??_G?$DelegateImpl@U?$pair@PEAVItemSocketSystemPageGemStoneUpgrade@@P81@EAAXAEAVItemInfoSlot@@AEAVASSlot@@@Z@std@@@?$Delegate@$$A6AXAEAVItemInfoSlot@@AEAVASSlot@@@Z@@UEAAPEAXI@Z 0x140f7b690 ; prop
// MS2-PIN: ??_G?$DelegateImpl@U?$pair@PEAVItemSocketSystemPageGemStoneUpgrade@@P81@EAAXAEAVItemInfoSlot@@AEAVASTooltip@@@Z@std@@@?$Delegate@$$A6AXAEAVItemInfoSlot@@AEAVASTooltip@@@Z@@UEAAPEAXI@Z 0x140f7b6d0 ; prop
// MS2-PIN: ??_G?$DelegateImpl@U?$pair@PEAVItemSocketSystemPageGemStoneUpgrade@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEAAPEAXI@Z 0x140f7b750 ; prop
// MS2-PIN: ?vfunc_1@?$DelegateImpl@U?$pair@PEAVItemSocketSystemPageGemStoneUpgrade@@P81@EAAXAEAVItemInfoSlot@@AEAVASSlot@@@Z@std@@@?$Delegate@$$A6AXAEAVItemInfoSlot@@AEAVASSlot@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x140f7ca60 ; unique
// MS2-PIN: ?vfunc_1@?$DelegateImpl@U?$pair@PEAVItemSocketSystemPageGemStoneUpgrade@@P81@EAAXAEAVItemInfoSlot@@AEAVASTooltip@@@Z@std@@@?$Delegate@$$A6AXAEAVItemInfoSlot@@AEAVASTooltip@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x140f7cac0 ; unique
// MS2-PIN: ?vfunc_1@?$DelegateImpl@U?$pair@PEAVItemSocketSystemPageGemStoneUpgrade@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x140f7cb20 ; unique
// MS2-PIN: ?vfunc_1@?$DelegateImpl@U?$pair@PEAVItemSocketSystemPageGemStoneUpgrade@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x140f7cb80 ; unique
// MS2-PIN: ?Invoke@?$DelegateImpl@U?$pair@PEAVItemSocketSystemPageGemStoneUpgrade@@P81@EAAXAEAVItemInfoSlot@@AEAVASSlot@@@Z@std@@@?$Delegate@$$A6AXAEAVItemInfoSlot@@AEAVASSlot@@@Z@@UEAAXAEAVItemInfoSlot@@AEAVASSlot@@@Z 0x140f7cbe0 ; unique
// MS2-PIN: ?Invoke@?$DelegateImpl@U?$pair@PEAVItemSocketSystemPageGemStoneUpgrade@@P81@EAAXAEAVItemInfoSlot@@AEAVASTooltip@@@Z@std@@@?$Delegate@$$A6AXAEAVItemInfoSlot@@AEAVASTooltip@@@Z@@UEAAXAEAVItemInfoSlot@@AEAVASTooltip@@@Z 0x140f7cc20 ; unique
// MS2-PIN: ?vfunc_2@?$DelegateImpl@U?$pair@PEAVItemSocketSystemPageGemStoneUpgrade@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z 0x140f7cc60 ; unique
// MS2-PIN: ?vfunc_2@?$DelegateImpl@U?$pair@PEAVItemSocketSystemPageGemStoneUpgrade@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEAAXPEAVNotifyObject@@@Z 0x140f7cc90 ; unique
// MS2-PIN: ??$Call@VItemSocketSystemPageGemStoneUpgrade@@P81@EAAXAEAVItemInfoSlot@@AEAVASSlot@@@Z@?$DelegateImpl@U?$pair@PEAVItemSocketSystemPageGemStoneUpgrade@@P81@EAAXAEAVItemInfoSlot@@AEAVASSlot@@@Z@std@@@?$Delegate@$$A6AXAEAVItemInfoSlot@@AEAVASSlot@@@Z@@CAXAEAU?$pair@PEAVItemSocketSystemPageGemStoneUpgrade@@P81@EAAXAEAVItemInfoSlot@@AEAVASSlot@@@Z@std@@AEAVItemInfoSlot@@AEAVASSlot@@@Z 0x140f7ccc0 ; prop
// MS2-PIN: ??$Call@VItemSocketSystemPageGemStoneUpgrade@@P81@EAAXAEAVItemInfoSlot@@AEAVASTooltip@@@Z@?$DelegateImpl@U?$pair@PEAVItemSocketSystemPageGemStoneUpgrade@@P81@EAAXAEAVItemInfoSlot@@AEAVASTooltip@@@Z@std@@@?$Delegate@$$A6AXAEAVItemInfoSlot@@AEAVASTooltip@@@Z@@CAXAEAU?$pair@PEAVItemSocketSystemPageGemStoneUpgrade@@P81@EAAXAEAVItemInfoSlot@@AEAVASTooltip@@@Z@std@@AEAVItemInfoSlot@@AEAVASTooltip@@@Z 0x140f7cd00 ; prop
// MS2-PIN: ??$Call@VItemSocketSystemPageGemStoneUpgrade@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@?$DelegateImpl@U?$pair@PEAVItemSocketSystemPageGemStoneUpgrade@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@CAXAEAU?$pair@PEAVItemSocketSystemPageGemStoneUpgrade@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@AEBUParams@FunctionHandler@GFx@Scaleform@@@Z 0x140f7cd40 ; prop
// MS2-PIN: ??$Call@VItemSocketSystemPageGemStoneUpgrade@@P81@EAAXPEAVNotifyObject@@@Z@?$DelegateImpl@U?$pair@PEAVItemSocketSystemPageGemStoneUpgrade@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@CAXAEAU?$pair@PEAVItemSocketSystemPageGemStoneUpgrade@@P81@EAAXPEAVNotifyObject@@@Z@std@@PEAVNotifyObject@@@Z 0x140f7cd80 ; prop
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVItemSocketSystemPageGemStoneUpgrade@@P81@EAAXAEAVItemInfoSlot@@AEAVASSlot@@@Z@std@@@?$Delegate@$$A6AXAEAVItemInfoSlot@@AEAVASSlot@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x140f7cdc0 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVItemSocketSystemPageGemStoneUpgrade@@P81@EAAXAEAVItemInfoSlot@@AEAVASTooltip@@@Z@std@@@?$Delegate@$$A6AXAEAVItemInfoSlot@@AEAVASTooltip@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x140f7ce20 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVItemSocketSystemPageGemStoneUpgrade@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x140f7ce80 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVItemSocketSystemPageGemStoneUpgrade@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x140f7cee0 ; unique
// MS2-PINS-END tplpin
// MS2-PIN: ??1TGemStoneInEquip@@UEAA@XZ 0x140f7b4e0
// MS2-PIN: ?RemoveKey@?$CAtlMap@HV?$MS2Ptr@VCItem@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VCItem@@@@@3@@ATL@@QEAA_NH@Z 0x140f73e20
// MS2-PIN: ??0?$MS2Ptr@VSaleParam@ItemSocketSystemPageBase@@@@QEAA@AEBV0@@Z 0x140f7af30
// MS2-PIN: ??0?$MS2Ptr@VSaleParam@ItemSocketSystemPageBase@@@@QEAA@PEAVSaleParam@ItemSocketSystemPageBase@@@Z 0x140f7af70
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\itemsocketsystempagebase.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/client/ms2/itemsocketsystempagebase.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/citem.h"
#include "ms2/client/ms2/iteminfoslot.h"
#include "ms2/placeholder/cinpacket.h"
#include "ms2/ms2format.h"
#include "ms2/commonfiles/itemsocket.h"
#include "ms2/client/ms2/itemsocketsystempagecontrols.h"
#include "ms2/commonfiles/commonstruct_wa.h"
#include "ms2/placeholder/asobj.h"
#include "ms2/client/ms2/itemsocketsystempagegemstonemanage.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/asslot.h"
#include "ms2/placeholder/cequipitem.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/citemgemstonedata.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/uihighlightgamemenu.h"
#include "ms2/client/ms2/uimessageboxdata.h"

#include "ms2/placeholder/cmypckeyinputcontroller.h"
#include "ms2/placeholder/unk_1402a9d70.h"
#include "ms2/client/ms2/itemsocketsystempagegemstoneupgrade.h"
#include "ms2/placeholder/notifysystem.h"
#include "ms2/placeholder/notifygameeventchanged.h"
#include "ms2/placeholder/astooltip.h"
#include "ms2/placeholder/astextfield.h"
#include "hook/ms2hook.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/placeholder/ascript.h"
#include "ms2/client/ms2/inventory.h"
#include "ms2/gfxui/notifyhandler.h"
#include "ms2/client/ms2/uiservice.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/commonfiles/specialability.h"
#include "ms2/commonfiles/itemdatatable.h"
#include "ms2/client/ms2/gemstoneslot.h"
#include "ms2/placeholder/asbutton.h"
#include "ms2/commonfiles/os.h"

#ifdef MS2_GMS2
#include "ms2/placeholder/cluaclient.h"
#endif  // MS2_GMS2

// return types of the getters this unit calls
class Unk_140166410;
class Unk_InventoryListener;

// The header statics of the three original TUs of this range (itemsocketsystempagebase.cpp, the gemstone manage page,
// the gemstone upgrade page): each TU has the sort-type table, two labels and the condition object, then its own
// statics.
static CString s_strSortTypeNames1[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static CString s_strSkill1 = "skill";
static CString s_strStun1 = "stun";
static Unk_1402a9d70 s_condition1(17, 0.75f, 0.25f, 2.25f, 10);
static UICommon::CMyPCKeyInputController s_keyInput;                // 0x143acb500
static CString s_strSortTypeNames2[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static CString s_strSkill2 = "skill";
static CString s_strStun2 = "stun";
static Unk_1402a9d70 s_condition2(17, 0.75f, 0.25f, 2.25f, 10);
static CString s_strManageSound = "System_Gemstone_button_01";      // 0x143acb628
static CString s_strSortTypeNames3[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static CString s_strSkill3 = "skill";
static CString s_strStun3 = "stun";
static Unk_1402a9d70 s_condition3(17, 0.75f, 0.25f, 2.25f, 10);
static CString s_strUpgradeSound = "System_Gemstone_Upgrade_01";    // 0x143acb718
static CString s_strUpgradeButtonSound = "System_Gemstone_button_01"; // 0x143acb6c8

class Unk_ItemEquipData : public CItemData {};   // CItem::FUN_140527840's record (as commonfiles\item.cpp)

// The result is formatted through fmt's enum customization, rather than an integer argument.
enum Unk_SocketPageResult : int {};
CStringW FUN_14028dfa0(const CStringW& key, const fmt::ArgList& args);
FMT_VARIADIC_W(CStringW, FUN_14028dfa0, CStringW)
void ShowSystemNotice(const CStringW&, int, int);
void FUN_1412752d0(const CStringW&, int);
void ShowMessageBox(CStringW, int, void*, CStringW);

class CItemGemStoneUpgradeTable;
class Unk_SocketPageWorld;
class Unk_SocketPagePlayer;
class Unk_SocketPageInventory;
class Unk_SocketPageDialog;
class Unk_SocketPageFeatures;
class PC   // C3: member view for the former free stand-ins
{
public:
    struct Unk_PCEquipSet* GetEquipment();
};
#include "ms2/client/ms2/equipment.h"   // CEquipment (was a local member view)

#ifdef MS2_GMS2
inline CGemStoneItem::CGemStoneItem() : m_equipment(0), m_gemstone(0), m_locked(false) {}
inline void CGemStoneItem::SetGemStoneInfo(MS2Ptr<CItem> equipment, MS2Ptr<CItem> gemstone, bool locked)
{
    m_equipment = equipment;
    m_gemstone = gemstone;
    m_locked = locked;
}
#endif  // MS2_GMS2
//
//
//
//
//
//
class UIMyInfoDialog* FindMyInfoDialog(int);   // C3: was FindMyInfoDialog
class UIMyInfoDialog   // C3: member view for the former free stand-ins
{
public:
    void MarkDirty();
};
CItemGemStoneUpgradeTable* GetItemGemStoneUpgradeTable();
void FUN_1412761e0(MS2Ptr<AScript>, int);
class Unk_140166410* FUN_140166410();   // C3: was FUN_140166410
class CFeatureManager   // C3: member view for the former free stand-ins
{
public:
    bool IsFeatureEnabled(int);
};
int GetItemRank(int);
__int64 GenerateUniqueId();
ItemInfoSlot* GetItemInfoSlot(NotifyContext::BindData*);
ItemInfoSlot* FindItemInfoSlot(const CString&);
MS2Ptr<CItem> FUN_141425750(__int64, bool*);
extern Unk_Inventory g_143ab2a90;
int FUN_140627b80(int, unsigned int);   // C3: was FUN_140627b80
CString FUN_1422cc860(const CString&, int);
void DestroyItemSlotBag(const CString&);
void CreateItemSlotBag(const CString&, int, void*, ItemSlotBag::CreateParam::GetItemFn, int, int);
MS2Ptr<CItem> GetItemFromArray(void*, int);
void DestroyItemInfoSlot(const CString&);
void CreateItemInfoSlot(const CString&, MS2Ptr<CItem>, int, int, int);
CStringW GetIngredientCountText(unsigned, unsigned);
void FUN_14141f860(const CString&, int, void*, MS2Ptr<ItemSlotBag::CreateParam>);
DragSlotBag* FUN_140c54570(const CString&);

#ifdef MS2_GMS2
MS2_GMS2_FIND_UI(UIMyInfoDialog*, FindMyInfoDialog_x, UIMyInfoDialog, int)

__forceinline DragSlotBag* FindDragSlotBag(const CString& strName)     // FUN_140c54570 is expanded in both users
{
    NotifyContext::BindData* pBind = Unk_NotifyContext::FindBinding(strName);
    DragSlotBag* pBag = 0;
    if (pBind != 0 && pBind->TypeCast(0x6202736, (void**)&pBag))
        return pBag;
    return 0;
}

__forceinline ItemSlotBag* FindItemSlotBag(const CString& strName)     // the same for FUN_140c54590
{
    NotifyContext::BindData* pBind = Unk_NotifyContext::FindBinding(strName);
    ItemSlotBag* pBag = 0;
    if (pBind != 0 && pBind->TypeCast(0x620002e, (void**)&pBag))
        return pBag;
    return 0;
}
#endif  // MS2_GMS2
void ResizeItemSlotBag(ItemSlotBag*, int);
class ASItemBag   // C3: member view for the former free stand-ins
{
public:
    void Add(int);
    void Update();
};
class ASCoreList   // C3: member view for the former free stand-ins
{
public:
    void SetSelectedIndex(int);
    int GetSelectedIndex();
    unsigned int GetItemCount();
};
class Unk_SocketPageItemEvents;
class Unk_InventoryListener* GetItemEventDispatcher();   // C3: was GetItemEventDispatcher
class Unk_ItemEventSystem   // C3: member view for the former free stand-ins
{
public:
    void FUN_1419cae20(class UIItemEventListener*);
    void FUN_1419caeb0(class UIItemEventListener*);
};
void FUN_140cfe1b0(const CString&);
class Unk_GsClip { public: MS2Ptr<Unk_SocketPageBag> GetItemBag(const CString&); };   // C3: gemstoneswappage's Unk_GsClip (0x140c4bc60)
class Unk_SocketPageDebug;
void* FUN_14025e7c0();   // C3: was FUN_14025e7c0
class CInputKeyHandler   // C3: member view for the former free stand-ins
{
public:
    bool IsDebugMode();
};
UIHighlightGameMenu* FUN_140f73450();
int FUN_140222ce0(MS2Ptr<CItemData>);
bool HasGemStoneMask(unsigned, MS2Ptr<CItemGemStoneData>);
ItemSlotBag* FUN_140c54590(const CString&);
int PlaySystemSound(const CString&, const CString&);
bool FUN_14062a3d0(MS2Ptr<CItem>, int, MS2Ptr<CItem>, Delegate<bool(int, const CMsgBoxData&)>);
bool SendItemSocketSystem(MS2Ptr<CItem>, const CMsgBoxData&);
unsigned short FUN_140626f20(unsigned);
void FUN_1406284f0(unsigned short, int, int*, int*);
extern __int64 DAT_143ab2898;
extern int DAT_143ab2914;
CStringW FUN_1409404f0(__int64);
MS2Ptr<CMsgBoxData> CreateMessageBox(int, CStringW, void*, CStringW);
void FUN_140d73c60(MS2Ptr<CMsgBoxData>);
CStringW FUN_140719730(bool);
typedef MS2Ptr<CGemStoneItem> (*Unk_GemStoneSlotGetFn)(void*, int);
MS2Ptr<CGemStoneItem> GetGemAt(void*, int);
void CreateGemStoneSlotBag(const CString&, int, void*, Unk_GemStoneSlotGetFn, int, int);
// The socket slot controls of the gemstone bag; slot 10 redraws the slot.
class Unk_GemStoneSlot {
public:
    virtual void vfunc_0(); virtual void vfunc_1(); virtual void vfunc_2(); virtual void vfunc_3();
    virtual void vfunc_4(); virtual void vfunc_5(); virtual void vfunc_6(); virtual void vfunc_7();
    virtual void vfunc_8(); virtual void vfunc_9(); virtual void vfunc_10();
};
GemStoneSlot* CastToGemStoneSlot(NotifyContext::BindData*);
void FUN_140f73320(CMsgBoxData*, bool);
Unk_GemStoneSlot* FindGemStoneSlot(const CString&);
int FUN_140f73c10();
bool FUN_1414258e0(__int64);
void FUN_140710590(COutPacket&);
// The socket-system packets (layouts as commonfiles\itemsocketsystemutil.cpp).
struct Unk_SSGGemEquip {
    Unk_SSGGemEquip() : m_nItemUid(0), m_nSlot(0), m_spGem(0) {}   // 0x140c4de50 (as unit_140c47c80 defines it)
    ~Unk_SSGGemEquip() {}                                           // 0x140c4e0b0
    __int64 m_nItemUid;
    int m_nSlot;
    MS2Ptr<TSocketGemStoneInfo> m_spGem;
};
#ifndef MS2_GMS2
struct Unk_SSGGemUnequip {
    Unk_SSGGemUnequip() : m_nItemUid(0), m_nGemUid(0), m_nSlot(0) {}    // 0x140c4de20
    __int64 m_nItemUid;
    __int64 m_nGemUid;
    int m_nSlot;
};
#else   // MS2_GMS2
// the record is the item uid and the slot; the gem uid is not in it. Its own name: the swap page's record with
// the gem uid has the constructor under the old name.
struct SocketSlotRecord {
    SocketSlotRecord() : m_nItemUid(0), m_nSlot(0) {}
    __int64 m_nItemUid;
    int m_nSlot;
};
typedef SocketSlotRecord Unk_SSGGemUnequip;
void FUN_1401fb9f0(unsigned char* payload, void* inputPacket);
void FUN_1401fd190(unsigned char* payload, COutputStream& stream);
#endif  // !MS2_GMS2
namespace CCItemSocketSystemPacket {
// the debug fill-ingredient request (unit_140c4ffa0 declares the same record)
class ForceFillIngredient {
public:
    ForceFillIngredient() : m_nB8(0), m_nC(0), m_n10(0), m_n18(0) {}       // 0x140c54820
    virtual ~ForceFillIngredient() {}                                       // 0x140c54950
    int m_nB8;                          // +0x08 the kind
    int m_nC;                           // +0x0c
    __int64 m_n10;                      // +0x10 the item uid
    int m_n18;                          // +0x18
};
}
MS2_CHECK_SIZE(CCItemSocketSystemPacket::ForceFillIngredient, 0x20);
typedef CCItemSocketSystemPacket::ForceFillIngredient Unk_SockMsgIIL;
void FUN_140628a00(Unk_SSGGemEquip&, CInPacket&);
void FUN_140628be0(Unk_SSGGemUnequip&, CInPacket&);
void FUN_140628b70(Unk_SSGGemUnequip&, COutputStream&);
void WriteForceFillIngredient(Unk_SockMsgIIL&, COutputStream&);
class Unk_SocketPageUIService;

// The gemstone upgrade page (itemsocketsystempagegemstoneupgrade.cpp).
int FUN_140627a20(unsigned, unsigned*, unsigned);
bool FUN_140627020(MS2Ptr<CItemGemStoneData>);
bool FUN_140626fb0(unsigned);
class Unk_SingletonObj* FUN_140939a10();   // C3: was FUN_140939a10
// The upgrade row with its ingredient container (0x1405b0b70 builds it at +0x30).
class Unk_GemStoneUpgradeRow : public CItemGemStoneData {
};   // the ingredient container is CItemGemStoneData::m_ingredients (commonfiles/itemgemstonedata.h)
MS2_CHECK_OFFSET(Unk_GemStoneUpgradeRow, m_ingredients, 0x30);
// The client-to-server packet records of the page (ctors 0x140f7b100.., vftables 0x142e84cf0..).
namespace CCItemSocketSystemPacket {
class GemStoneInEquip {
public:
    GemStoneInEquip() : m_nUid(0), m_nSlot(-1) {}
    virtual bool vfunc_0();
    unsigned __int64 m_nUid;            // +0x08 the equipment uid
    int m_nSlot;                        // +0x10
};
class GemStoneUpgrade : public GemStoneInEquip {
public:
    GemStoneUpgrade() : m_nGemUid(0) {}
    __int64 m_nGemUid;                  // +0x18
};
class GemStoneUpgradeResult : public GemStoneInEquip {
public:
    GemStoneUpgradeResult() : m_spInfo(0), m_nGemUid(0), m_nGrade(1), m_bSuccess(false) {}
    MS2Ptr<TSocketGemStoneInfo> m_spInfo;   // +0x18
    __int64 /*GMS2 unsigned __int64*/ m_nGemUid;                  // +0x28
    int m_nGrade;                       // +0x30
    bool m_bSuccess;                    // +0x34
};
class SelectItem : public GemStoneInEquip {
public:
    SelectItem() : m_nGemUid(0) {}
    virtual ~SelectItem() {}
    __int64 m_nGemUid;                  // +0x18
};
class SelectItemResult : public GemStoneInEquip {
public:
    SelectItemResult() : m_nGemUid(0), m_fProb(0) {}
    virtual ~SelectItemResult() {}
    __int64 m_nGemUid;                  // +0x18
    float m_fProb;                      // +0x20
};
}
MS2_CHECK_OFFSET(CCItemSocketSystemPacket::GemStoneInEquip, m_nSlot, 0x10);
MS2_CHECK_OFFSET(CCItemSocketSystemPacket::GemStoneUpgradeResult, m_nGemUid, 0x28);
MS2_CHECK_OFFSET(CCItemSocketSystemPacket::GemStoneUpgradeResult, m_bSuccess, 0x34);
MS2_CHECK_OFFSET(CCItemSocketSystemPacket::SelectItemResult, m_fProb, 0x20);
void FUN_140629c50(struct Unk_SockMsgI64&, class COutputStream&);   // C3: was FUN_140629c50
void FUN_1406298b0(struct Unk_SockMsgI64&, class COutputStream&);   // C3: was FUN_1406298b0
void FUN_140629d60(struct Unk_SockMsgF&, class CInPacket&);   // C3: was FUN_140629d60
void FUN_140629a30(struct Unk_SockMsgGem&, class CInPacket&);   // C3: was FUN_140629a30



#ifdef MS2_GMS2
// expanded in every page's setup, unlike the buttons' one
template <> __forceinline MS2Ptr<ASMovieClip>& MS2Ptr<ASMovieClip>::operator=(const MS2Ptr<ASMovieClip>& o)
{
    o.AddRef();
    Release();
    m_p = o.m_p;
    return *this;
}
// MS2Ptr<T> friend (ascript.h): the assignment of a control that only one place of a page's setup has
struct Unk_MS2PtrAccess
{
    template <class T> static __forceinline void Assign(MS2Ptr<T>& to, const MS2Ptr<T>& from)
    {
        from.AddRef();
        to.Release();
        to.m_p = from.m_p;
    }
};
#endif  // MS2_GMS2
// The slot callback delegate's out-of-line members (delegate.h declares them only; the exe copies are COMDATs of
// other units).
template <> inline Delegate<void(ItemInfoSlot&, ASSlot&)>::~Delegate()
{
    if (m_pImpl != 0)
        delete m_pImpl;
}

template <> inline /*GMS2 __forceinline*/ Delegate<void(ItemInfoSlot&, ASSlot&)>& Delegate<void(ItemInfoSlot&, ASSlot&)>::operator=(const Delegate& o)
{
    if (this != &o) {
        if (m_pImpl != 0)
            delete m_pImpl;
        if (o.m_pImpl == 0)
            m_pImpl = 0;
        else
            m_pImpl = o.m_pImpl->vfunc_1();
    }
    return *this;
}

// @0x140f6c680
ItemSocketSystemPageBase::ItemSocketSystemPageBase() : m_restoreInventory(false) {}

// @0x140f6c6e0
ItemSocketSystemPageBase::~ItemSocketSystemPageBase() {}

// @0x140f6c720
void ItemSocketSystemPageBase::vfunc_1()
{
    if (m_root.get() != 0)
        m_root->vfunc_3(0);
}
MS2_REPLACE_METHOD(0x140F6C720, ItemSocketSystemPageBase, vfunc_1, 76, 0x58421210);

// @0x140f6c780
void ItemSocketSystemPageBase::vfunc_2()
{
    m_root = 0;
    if (m_restoreInventory) {
        Unk_SocketPagePlayer* player = ((class Unk_SocketPagePlayer*)((class WorldService*)(class Unk_SocketPageWorld*)(reinterpret_cast<Unk_SocketPageWorld*>(WorldService::GetInstance())))->GetLocalPlayer());
        if (player != 0)
            ((class CEquipment*)(class Unk_SocketPageInventory*)(((class Unk_SocketPageInventory*)((class PC*)(class Unk_SocketPagePlayer*)(player))->GetEquipment())))->FUN_1411e7660();
        Unk_SocketPageDialog* dialog = ((class Unk_SocketPageDialog*)FindMyInfoDialog /*GMS2 FindMyInfoDialog_x*/(10001));
        if (dialog != 0)
            ((class UIMyInfoDialog*)(class Unk_SocketPageDialog*)(dialog))->MarkDirty();
    }
    m_restoreInventory = false;
}
MS2_REPLACE_METHOD(0x140F6C780, ItemSocketSystemPageBase, vfunc_2, 132, 0x78E9C640);

// @0x140f6c810
void ItemSocketSystemPageBase::vfunc_4(MS2Ptr<AScript> root)
{
#ifndef MS2_GMS2
    ((class CItemGemStoneUpgradeTable*)(class CItemGemStoneUpgradeTable*)(GetItemGemStoneUpgradeTable()))->Reload();
#endif  // !MS2_GMS2
    vfunc_7(root);
    if (m_root.get() != 0)
        m_root->vfunc_3(1);
}
MS2_REPLACE_METHOD(0x140F6C810, ItemSocketSystemPageBase, vfunc_4, 168, 0x44925C2B);

#ifndef MS2_GMS2
// @0x140f6c8c0
void ItemSocketSystemPageBase::vfunc_6() {}
#endif  // !MS2_GMS2

// @0x140f6c8d0
void ItemSocketSystemPageBase::vfunc_7(MS2Ptr<AScript> root)
{
#ifndef MS2_GMS2
    if (m_root.get() != 0)
        FUN_140f6d620(1);
#else   // MS2_GMS2
    if (m_root.get() != 0)
        FUN_1412761e0(MS2Ptr<AScript>(m_root), 1);
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x140F6C8D0, ItemSocketSystemPageBase, vfunc_7, 76, 0xBED2B8DC);

// @0x140f6c930
void ItemSocketSystemPageBase::vfunc_8(CInPacket* packet)
{
    int operation = packet->ReadUInt8();
    Unk_SocketPageResult result = static_cast<Unk_SocketPageResult>(packet->ReadInt32());
    int code = static_cast<int>(result);
#ifndef MS2_GMS2
    if (code >= 5) {
        if (code > 12)
            goto ShowError;
#else   // MS2_GMS2
    if (code >= 5 && code <= 12) {
#endif  // !MS2_GMS2
        ShowMessageBox(FUN_14028dfa0(CStringW(L"s_itemsocketsystem_error_server_default_msgbox"), operation, result), 0, 0, CStringW(L""));
        return;
    }
#ifndef MS2_GMS2
ShowError:
    {
#endif  // !MS2_GMS2
        CStringW key;
        switch (result) {
        case 1: key = L"s_itemsocketsystem_error_invalid_target"; break;
        case 2: key = L"s_itemsocketsystem_error_invalid_target_gemstone"; break;
        case 3: key = L"s_itemsocketsystem_error_invalid_target_ingredient"; break;
        case 4: key = L"s_itemsocketsystem_error_invalid_target_ingredient_count"; break;
        case 15: key = L"s_itemsocketsystem_error_socket_lock"; break;
        case 16: key = L"s_itemsocketsystem_error_socket_used"; break;
        case 17: key = L"s_itemsocketsystem_error_socket_empty"; break;
        case 18: key = L"s_itemsocketsystem_error_socket_unlock_all"; break;
        case 20: key = L"s_itemsocketsystem_error_gemstone_maxlevel"; break;
        case 21: key = L"s_itemsocketsystem_error_lack_price"; break;
        case 22: break;
        case 23: key = L"s_itemsocketsystem_error_bind_owner"; break;
        default:
            ShowSystemNotice(FUN_14028dfa0(CStringW(L"s_itemsocketsystem_error_server_default"), operation, result), 1, 1);
            break;
        }
        if (!key.IsEmpty())
            FUN_1412752d0(key, 1);
#ifndef MS2_GMS2
    }
#endif  // !MS2_GMS2
}

// @0x140f6cce0
MS2Ptr<CItem> ItemSocketSystemPageBase::CreateItem(int itemId, int grade)
{
    MS2Ptr<CItem> item(new CItem);
    if (item.get() ? true : false) {
        if (item->FUN_140523c40(itemId, grade, 0))
            return item;
    }
    return MS2Ptr<CItem>(0);
}

// @0x140f6ce00
MS2Ptr<CItem> ItemSocketSystemPageBase::CreateItemFromSource(int itemId, int grade, bool bindOwner, MS2Ptr<CItem> source)
{
    if (grade == 0)
        grade = GetItemRank(itemId);
    MS2Ptr<CItem> item(new CItem);
    if (item.get() ? true : false) {
        if (item->FUN_14052b130(itemId, grade, 0) != 0) {
            item->SetCount(1);
            if (bindOwner)
                item->SetItemUid(GenerateUniqueId());
            if (source.get() != 0) {
                item->SetTransferCount(source->GetTransferCount());
                __int64 option = source->GetUnlockTime();
                unsigned type = source->GetLockState();
                item->FUN_14052b710(&type, &option);
            }
            return item;
        }
    }
    return MS2Ptr<CItem>(0);
}

// @0x140f6d050
MS2Ptr<CItem> ItemSocketSystemPageBase::CreateGemStoneItem(MS2Ptr<TSocketGemStoneInfo> info, int grade, bool bindOwner)
{
    if (info == 0 || info->m_nGemId == 0)
        return MS2Ptr<CItem>(0);
    MS2Ptr<CItem> item = CreateItemFromSource(info->m_nGemId, grade, bindOwner, MS2Ptr<CItem>(0));
    if (item.get() != 0) {
        {
            MS2Ptr<TSocketGemStoneBind> binding(info->m_spBind);
            if (binding.get() != 0)
                item->BindToCharacter(binding->m_nCharacterId, binding->m_strName);
        }
        {
            MS2Ptr<TSocketGemStoneLock> lock(info->m_spLock);
            if (lock.get() != 0)
                item->FUN_14052b710(reinterpret_cast<unsigned*>(&lock->m_nState), &lock->m_nExpireTime);
        }
        return item;
    }
    return MS2Ptr<CItem>(0);
}

// @0x140f6d300
ItemInfoSlot* ItemSocketSystemPageBase::GetItemSlot(const CString& name)
{
    ItemInfoSlot* slot = FindItemInfoSlot(name);
    if (slot != 0)
        return slot;
    return 0;
}

// @0x140f6d340
ItemInfoSlot* ItemSocketSystemPageBase::SetInfoSlotItem(const CString& name, MS2Ptr<CItem> item)
{
    ItemInfoSlot* slot = FindItemInfoSlot(name);
    if (slot != 0) {
        ((class ItemInfoSlot*)(class ItemInfoSlot*)(slot))->SetItem(item);
        slot->vfunc_10();
        return slot;
    }
    return 0;
}

// @0x140f6d400
ItemInfoSlot* ItemSocketSystemPageBase::RefreshInfoSlot(const CString& name)
{
    ItemInfoSlot* slot = FindItemInfoSlot(name);
    if (slot != 0) {
        slot->vfunc_10();
        return slot;
    }
    return 0;
}

// @0x140f6d450
void ItemSocketSystemPageBase::FUN_140f6d450(const CString& name, CAtlArray<MS2Ptr<CItem>>& items, int icon, int flags)
{
    DestroyItemSlotBag(name);
    ItemSlotBag::CreateParam::GetItemFn getItem = GetItemFromArray;
    CreateItemSlotBag(name, static_cast<int>(items.GetCount()), &items, getItem, icon, flags);
}

// @0x140f6d4c0
void ItemSocketSystemPageBase::FUN_140f6d4c0(const CString& name, CAtlArray<MS2Ptr<CItem>>& items, MS2Ptr<ItemSlotBag::CreateParam> param)
{
    DestroyItemSlotBag(name);
    if ((bool)(param.get() != 0) && param->m_pfnGetItem == 0)
        param->m_pfnGetItem = GetItemFromArray;
    FUN_14141f860(name, static_cast<int>(items.GetCount()), &items, param);
}

// @0x140f6d590
void ItemSocketSystemPageBase::FUN_140f6d590(const CString& name, MS2Ptr<CItem> item, int icon, int flags)
{
    DestroyItemInfoSlot(name);
    CreateItemInfoSlot(name, item, 0, icon, flags);
}
MS2_REPLACE_METHOD(0x140F6D590, ItemSocketSystemPageBase, FUN_140f6d590, 132, 0xA8E7D8A5);

// @0x140f6d620
void ItemSocketSystemPageBase::FUN_140f6d620(int enabled)
{
    FUN_1412761e0(MS2Ptr<AScript>(m_root), enabled);
}
MS2_REPLACE_METHOD(0x140F6D620, ItemSocketSystemPageBase, FUN_140f6d620, 69, 0x2AEDD3B6);

// @0x140f6d670
int ItemSocketSystemPageBase::FUN_140f6d670()
{
    if (!((class CFeatureManager*)(class Unk_SocketPageFeatures*)(reinterpret_cast<Unk_SocketPageFeatures*>(((class Unk_SocketPageFeatures*)FUN_140166410()))))->IsFeatureEnabled(46))
        return 7;
    return 6;
}
MS2_REPLACE_METHOD(0x140F6D670, ItemSocketSystemPageBase, FUN_140f6d670, 51, 0x9B421BE7);

// @0x140f6d6b0
MS2Ptr<CItem> ItemSocketSystemPageBase::FindItemByUid(__int64 uid, CAtlArray<MS2Ptr<CItem>>& items, int* index)
{
    *index = -1;
    if (uid == 0)
        return MS2Ptr<CItem>(0);
    if (items.IsEmpty() == true)
        return MS2Ptr<CItem>(0);
    size_t count = items.GetCount();
    for (size_t i = 0; i < count; ++i) {
        MS2Ptr<CItem> item = items[i];
        if (item == 0)
            continue;
        if (item->GetItemUid() == uid) {
            *index = static_cast<int>(i);
            return item;
        }
    }
    return MS2Ptr<CItem>(0);
}

// @0x140f6d840
MS2Ptr<CItem> ItemSocketSystemPageBase::GetItemAt(CAtlArray<MS2Ptr<CItem>>& items, unsigned index)
{
    if (items.IsEmpty() || index < 0 || index >= items.GetCount())
        return MS2Ptr<CItem>(0);
    return items.GetAt(index);
}

// @0x140f6d8f0
void ItemSocketSystemPageBase::SwapItems(CAtlArray<MS2Ptr<CItem>>& items, int first, int second)
{
    MS2Ptr<CItem> firstItem(items.GetAt(first));
    MS2Ptr<CItem> secondItem(items.GetAt(second));
    items.SetAt(second, firstItem);
    items.SetAt(first, secondItem);
}
MS2_REPLACE_METHOD(0x140F6D8F0, ItemSocketSystemPageBase, SwapItems, 170, 0x9CBA533A);

// @0x140f6d9a0
bool ItemSocketSystemPageBase::RemoveItemAt(int index, const CString& name, CAtlArray<MS2Ptr<CItem>>& items, MS2Ptr<Unk_SocketPageBag> control)
{
    if (index < 0 || static_cast<int>(items.GetCount()) <= index)
        return false;
    items.RemoveAt(index, 1);
    int count = static_cast<int>(items.GetCount());
    DragSlotBag* bag = FUN_140c54570 /*GMS2 FindDragSlotBag*/(name);
    if (bag == 0)
        return false;
    ItemSlotBag* itemBag = dynamic_cast<ItemSlotBag*>(bag);
    if (itemBag != 0) {
        ResizeItemSlotBag(itemBag, count);
    } else {
        ((class DragSlotBag*)(class DragSlotBag*)(bag))->ClearSlots();
        bag->vfunc_10(count);
    }
    if (control.get() != 0)
        ((class ASItemBag*)(class Unk_SocketPageBag*)(control.operator->()))->Update();
    return true;
}

// @0x140f6db00
bool ItemSocketSystemPageBase::AddItemToBag(MS2Ptr<CItem> item, const CString& name, CAtlArray<MS2Ptr<CItem>>& items, MS2Ptr<Unk_SocketPageBag> control)
{
    DragSlotBag* bag = FUN_140c54570 /*GMS2 FindDragSlotBag*/(name);
    if (bag == 0)
        return false;
    int index = static_cast<int>(items.GetCount());
    items.Add(item);
    ((class DragSlotBag*)(class DragSlotBag*)(bag))->AddSlot(index);
    ((class ASItemBag*)(class Unk_SocketPageBag*)(control.operator->()))->Add(index);
    bag->vfunc_14(index);
    return true;
}

// @0x140f6dbe0
void ItemSocketSystemPageBase::ClearListSelection(MS2Ptr<Unk_SocketPageBag> control)
{
    if (control.get() != 0) {
        // The original queries the selected index for its side effects before clearing it.
        int nSelected = ((class ASCoreList*)(class Unk_SocketPageBag*)(control.operator->()))->GetItemCount();
        ((class ASCoreList*)(class Unk_SocketPageBag*)(control.operator->()))->SetSelectedIndex(-1);
        control->vfunc_24(false);
    }
}

// @0x140f6dc70
#ifndef MS2_GMS2
void ItemSocketSystemPageBase::BuildIngredientRows(const CString& name, CIngredientContainer& ingredients, ASObj& data, CAtlArray<MS2Ptr<CItem>>& items, MS2Ptr<CItem> excluded, __int64* price, MS2Ptr<SaleParam> sale)
#else   // MS2_GMS2
// @gms 0x14086c740 ?BuildIngredientRows@ItemSocketSystemPageBase@@QEAAXAEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@AEAVCIngredientContainer@@AEAVAScript@@AEAV?$CAtlArray@V?$MS2Ptr@VCItem@@@@V?$CElementTraits@V?$MS2Ptr@VCItem@@@@@ATL@@@3@V?$MS2Ptr@VCItem@@@@V?$MS2Ptr@VSaleParam@ItemSocketSystemPageBase@@@@@Z
void ItemSocketSystemPageBase::BuildIngredientRows(const CString& name, CIngredientContainer& ingredients, ASObj& data, CAtlArray<MS2Ptr<CItem>>& items, MS2Ptr<CItem> excluded, MS2Ptr<SaleParam> sale)
#endif  // !MS2_GMS2
{
#ifndef MS2_GMS2
    *price = 0;
#endif  // !MS2_GMS2
    const std::vector<MS2Ptr<CIngredientInfo> >* entries =
        reinterpret_cast<const std::vector<MS2Ptr<CIngredientInfo> >*>(ingredients.FUN_14026c230());
    size_t count = entries->size();
    for (size_t i = 0; i < count; ++i) {
        MS2Ptr<CIngredientInfo> ingredient(entries->at(i));
        if (ingredient == 0 || ingredient->IsEmpty())
            continue;
        int itemId = ingredient->GetItemId();
        int grade = GetItemRank /*GMS2 ((Unk_GmsItemRankTable*)gms2_g_143aab4f8)->GetRankOrOne*/(itemId);
        int amount = ingredient->m_c;
        MS2Ptr<CItem> item(new CItem);
        if (item->InitWithCount(itemId, grade, 0, amount) != 0)
            items.Add(item);
    }
    int icon = 0x405;
    int flags = FUN_140f6e6e0();
    CreateItemSlotBag(name, static_cast<int>(count), &items, GetItemFromArray, icon, flags);
    int rate = 0;
    int enabled = 0;
    if (sale.get() != 0) {
        rate = sale->rate;
        enabled = sale->enabled;
    }
    ASArray rows(2);
    for (size_t i = 0; i < items.GetCount(); ++i) {
        MS2Ptr<CItem> item(items.GetAt(i));
        if (item == 0)
            continue;
        CString binding = FUN_1422cc860(name, static_cast<int>(i));
        ASObj row(2);
        row.SetStringMember /*GMS2 row.PutString*/("binding", binding);
        unsigned owned = GetOwnedItemCount(item, excluded);
        unsigned baseNeeded = item->GetCount();
        unsigned needed = enabled != 0 ? FUN_140627b80(baseNeeded, rate) : baseNeeded;
        row.SetWStringMember /*GMS2 row.PutWString*/("countText", GetIngredientCountText(owned, needed));
        rows.PushValue(row.GetValue());
#ifndef MS2_GMS2
        if (owned < needed) {
            if (item->FUN_140526320() != 0)
                *price += static_cast<unsigned __int64>((needed - owned) * 1000);
        }
#endif  // !MS2_GMS2
    }
    data.FUN_1409adbe0("ingredient", rows.GetValue());
}

// @0x140f6e250
#ifndef MS2_GMS2
void ItemSocketSystemPageBase::UpdateIngredientCounts(const CString& name, const CAtlArray<MS2Ptr<CItem>>& items, MS2Ptr<CItem> excluded, __int64* price, MS2Ptr<SaleParam> sale)
#else   // MS2_GMS2
// @gms 0x14086ce40 ?UpdateIngredientCounts@ItemSocketSystemPageBase@@QEAAXAEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@AEBV?$CAtlArray@V?$MS2Ptr@VCItem@@@@V?$CElementTraits@V?$MS2Ptr@VCItem@@@@@ATL@@@3@V?$MS2Ptr@VCItem@@@@V?$MS2Ptr@VSaleParam@ItemSocketSystemPageBase@@@@@Z
void ItemSocketSystemPageBase::UpdateIngredientCounts(const CString& name, const CAtlArray<MS2Ptr<CItem>>& items, MS2Ptr<CItem> excluded, MS2Ptr<SaleParam> sale)
#endif  // !MS2_GMS2
{
#ifndef MS2_GMS2
    *price = 0;
#endif  // !MS2_GMS2
    int rate = 0;
    int enabled = 0;
    if (sale.get() != 0) {
        rate = sale->rate;
        enabled = sale->enabled;
    }
    size_t count = items.GetCount();
    for (size_t i = 0; i < count; ++i) {
        MS2Ptr<CItem> item(items.GetAt(i));
        if (item == 0)
            continue;
        CString slotName = FUN_1422cc860(name, static_cast<int>(i));
        ItemInfoSlot* slot = GetItemSlot(slotName);
        if (slot == 0)
            continue;
        int owned = GetOwnedItemCount(item, excluded);
        int baseNeeded = item->GetCount();
        int needed = enabled != 0 ? FUN_140627b80(baseNeeded, rate) : baseNeeded;
        ((class ItemInfoSlot*)(class ItemInfoSlot*)(slot))->SetCountText(owned, needed);
#ifndef MS2_GMS2
        if (owned < needed) {
            if (item->FUN_140526320() != 0)
                *price += static_cast<__int64>((needed - owned) * 1000);
        }
#endif  // !MS2_GMS2
    }
}

// @0x140f6e500
void ItemSocketSystemPageBase::SetSlotNew(int index, bool isNew)
{
    if (m_root == 0)
        return;
    reinterpret_cast<AScript*>(m_root.operator->())->Invoke("setNew", index, isNew);
}

// @0x140f6e580
int ItemSocketSystemPageBase::GetOwnedItemCount(MS2Ptr<CItem> item, MS2Ptr<CItem> excluded)
{
    if (item == 0 || item->GetData() == 0)
        return 0;
    if (excluded.get() != 0)
        excluded->SetExcluded(1);
    int count = g_143ab2a90.FUN_140a5f180(item->GetItemId(), item->GetRarity());
    int group = ((class CItemData*)(class Unk_ItemEquipData*)(item->GetData()))->GetStringTag();
    if (group != 0)
        count = g_143ab2a90.GetItemCountByTag(group, 0);
    if (excluded.get() != 0)
        excluded->SetExcluded(0);
    return count;
}

// @0x140f6e6e0
int ItemSocketSystemPageBase::FUN_140f6e6e0() { return 0x2020; }

// @0x140f6e700
void ItemSocketSystemPageBase::FUN_140f6e700(__int64 uid)
{
    Unk_SocketPagePlayer* player = ((class Unk_SocketPagePlayer*)((class WorldService*)(class Unk_SocketPageWorld*)(reinterpret_cast<Unk_SocketPageWorld*>(WorldService::GetInstance())))->GetLocalPlayer());
    if (player == 0)
        return;
    bool restore = false;
    MS2Ptr<CItem> item = FUN_141425750(uid, &restore);
    if (restore == true)
#ifndef MS2_GMS2
        SetRestoreInventory();
#else   // MS2_GMS2
        m_restoreInventory = true;
#endif  // !MS2_GMS2
}

// @0x140f6e780
void ItemSocketSystemPageBase::SetRestoreInventory() { m_restoreInventory = true; }
MS2_REPLACE_METHOD(0x140F6E780, ItemSocketSystemPageBase, SetRestoreInventory, 15, 0xE4A426E5);

// @0x140f6e830
ItemInfoSlot* FindItemInfoSlot(const CString& name)
{
    return GetItemInfoSlot(Unk_NotifyContext::FindBinding(name));
}
MS2_REPLACE(0x140F6E830, FindItemInfoSlot, 32, 0xCC520D13);

// The result code goes through fmt's format_arg template (fmt/format.h): its enum shortcut, then the dead ostream path.
// MS2-PIN: ??$format_arg@_WW4Unk_SocketPageResult@@@fmt@@YAXAEAV?$BasicFormatter@_W@0@AEAPEB_WAEBW4Unk_SocketPageResult@@@Z 0x140f6eb80

// @0x140f6ee80
MS2_EMIT_CRT_MEMMOVE_S_COPY(1);

// @0x140f6efa0
ItemSocketSystemPageGemStoneManage::ItemSocketSystemPageGemStoneManage()
    : m_state(0), m_selectedType(0)
{
    m_equipmentName = "GemStoneManagePage_slots0";
    m_gemName = "GemStoneManagePage_slots1";
    m_selectedName = "GemStoneManagePage_selectedSlot";
    m_socketName = "GemStoneManagePage_socketGemStone";
}

// @0x140f6f1a0
ItemSocketSystemPageGemStoneManage::~ItemSocketSystemPageGemStoneManage() { ResetState(); }

// @0x140f6f2f0
void ItemSocketSystemPageGemStoneManage::vfunc_1()
{
    ItemSocketSystemPageBase::vfunc_1();
    ResetState();
}
MS2_REPLACE_METHOD(0x140F6F2F0, ItemSocketSystemPageGemStoneManage, vfunc_1, 34, 0x75F0EDD4);

// @0x140f6f320
void ItemSocketSystemPageGemStoneManage::vfunc_7(MS2Ptr<AScript> root)
{
    ItemSocketSystemPageBase::vfunc_7(root);
    if (root == 0)
        return;
    if (m_root == 0)
        m_root = root->FUN_1409b4560("m_gemStoneManagePage");
    if (m_root == 0)
        return;
    FUN_140f70770();
    FUN_140f70ad0();
    {
        if (MS2Ptr<ASMovieClip> slots = m_root->FUN_1409b4560("m_slots0"))
            m_equipmentControl = reinterpret_cast<Unk_GsClip*>(slots.operator->())->GetItemBag("m_itemBag");
    }
    {
        if (MS2Ptr<ASMovieClip> slots = m_root->FUN_1409b4560("m_slots1"))
            m_gemControl = reinterpret_cast<Unk_GsClip*>(slots.operator->())->GetItemBag("m_itemBag");
    }
    bool isDebug = ((class CInputKeyHandler*)(class Unk_SocketPageDebug*)(reinterpret_cast<Unk_SocketPageDebug*>(((class Unk_SocketPageDebug*)FUN_14025e7c0()))))->IsDebugMode();
    int debug = isDebug ? 1 : 0;
#ifndef MS2_GMS2
    m_debugButton = reinterpret_cast<AScript*>(m_root.operator->())->FUN_140acce30<ASButton>("m_debugBtnFillIngredient");
#else   // MS2_GMS2
    Unk_MS2PtrAccess::Assign(m_debugButton, reinterpret_cast<AScript*>(m_root.operator->())->FUN_140acce30<ASButton>("m_debugBtnFillIngredient"));
#endif  // !MS2_GMS2
    if (m_debugButton.get() != 0) {
        m_debugButton->vfunc_3(debug);
        if (debug != 0)
            m_debugButton->AddClickHandler(Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>(this, &ItemSocketSystemPageGemStoneManage::SendItemSocketSystemMode16), 0);
    }
    MS2Ptr<ItemSlotBag::CreateParam> param(new ItemSlotBag::CreateParam);
    param->m_nIconType = 0x415;
    param->m_nFlags = 0x20;
    // The exe's slot callback is a Delegate<void(ItemInfoSlot&, ASSlot&)> handle at +0x28 (iteminfoslot.h types it
    // as a pointer to the pointer-signature delegate).
    reinterpret_cast<Delegate<void(ItemInfoSlot&, ASSlot&)>&>(param->m_pfnSlot) =
        Delegate<void(ItemInfoSlot&, ASSlot&)>(this, &ItemSocketSystemPageGemStoneManage::FUN_140f72e60);
    FUN_140f6d4c0(m_equipmentName, m_equipment, param);
    FUN_140f6d450(m_gemName, m_gems, 0x15, 0x20);
    FUN_140f6d590(m_selectedName, m_selected, 0x405, 0x20);
    ASObj data(2);
    data.SetStringMember("bagId0", m_equipmentName);
    data.SetStringMember("bagId1", m_gemName);
    data.SetStringMember("selectedSlotId", m_selectedName);
    m_root->Invoke("initData", data.GetValue());
    m_state = 0;
    ((class Unk_ItemEventSystem*)(class Unk_SocketPageItemEvents*)(reinterpret_cast<Unk_SocketPageItemEvents*>(((class Unk_SocketPageItemEvents*)GetItemEventDispatcher()))))->FUN_1419cae20(this);
    ClearListSelection(m_equipmentControl);
    ClearListSelection(m_gemControl);
    UIHighlightGameMenu* dialog = FUN_140f73450();
    if (dialog != 0) {
        int page = 0;
        dialog->SetSocketBit(&page, false);
    }
}

// @0x140f6fdb0
void ItemSocketSystemPageGemStoneManage::vfunc_2()
{
    ItemSocketSystemPageBase::vfunc_2();
    ResetState();
}

// @0x140f6fde0
void ItemSocketSystemPageGemStoneManage::vfunc_5(CInPacket* packet)
{
    ItemSocketSystemPageBase::vfunc_5(packet);
    int operation = packet->ReadUInt8();
    FUN_140f6d620(1);
    if (operation == 9)
        FUN_140f72460(packet);
    else if (operation == 11)
        FUN_140f727e0(packet);
    else if (operation == 18)
        vfunc_8(packet);
}

// @0x140f6fe90
int ItemSocketSystemPageGemStoneManage::vfunc_3(const char* event, const Scaleform::GFx::Value* args, int count)
{
    if (ItemSocketSystemPageBase::vfunc_3(event, args, count) != 0)
        return 1;
    if (_stricmp("onIndexChangeSlot0", event) == 0) {
        ASData data;
        if (data.SetArgsIfAny(args, count) != 0) {
            int index = data.PopInt();
            MS2Ptr<CItem> item = GetItemAt(m_equipment, index);
            SelectEquipment(item);
        }
        return 1;
    } else if (_stricmp("onIndexChangeSlot1", event) == 0) {
        ASData data;
        if (data.SetArgsIfAny(args, count) != 0) {
            int index = data.PopInt();
            MS2Ptr<CItem> item = GetItemAt(m_gems, index);
            FUN_140f71330(item);
        }
        return 1;
    } else if (_stricmp("onClickSocketDel", event) == 0) {
        ASData data;
        if (data.SetArgsIfAny(args, count) != 0) {
            int slot = data.PopUInt();
            FUN_140f71530(slot);
        }
        return 1;
    }
    return 0;
}

// @0x140f70150
void ItemSocketSystemPageGemStoneManage::vfunc_4(void* rawItem, int)
{
    if (rawItem == 0 || !((class CItemData*)(class Unk_ItemEquipData*)(static_cast<CItem*>(rawItem)->GetData()))->FUN_14053d840())
        return;
    int index = -1;
    MS2Ptr<CItem> found = FindItemByUid(static_cast<CItem*>(rawItem)->GetItemUid(), m_gems, &index);
    if (index == -1)
        return;
    SetInfoSlotItem(FUN_1422cc860(m_gemName, index), found);
}

// @0x140f702b0
void ItemSocketSystemPageGemStoneManage::vfunc_2(void* rawItem)
{
    if (rawItem == 0 || !((class CItemData*)(class Unk_ItemEquipData*)(static_cast<CItem*>(rawItem)->GetData()))->FUN_14053d840())
        return;
    if (m_root == 0)
        return;
    int index = -1;
    __int64 uid = static_cast<CItem*>(rawItem)->GetItemUid();
    MS2Ptr<CItem> found = FindItemByUid(uid, m_gems, &index);
    if (index >= 0)
        return;
    found.AssignRaw(static_cast<CItem*>(rawItem));
    AddItemToBag(found, m_gemName, m_gems, m_gemControl);
    m_gemsByUid.SetAt(uid, found);
}

// @0x140f70480
void ItemSocketSystemPageGemStoneManage::vfunc_3(void* rawItem, bool updating)
{
    if (rawItem == 0 || !((class CItemData*)(class Unk_ItemEquipData*)(static_cast<CItem*>(rawItem)->GetData()))->FUN_14053d840())
        return;
    if (m_root == 0)
        return;
    if (m_gems.IsEmpty())
        return;
    if (!updating) {
        int index = -1;
        __int64 uid = static_cast<CItem*>(rawItem)->GetItemUid();
        MS2Ptr<CItem> found = FindItemByUid(uid, m_gems, &index);
        RemoveItemAt(index, m_gemName, m_gems, m_gemControl);
        m_gemsByUid.RemoveKey(uid);
    }
}

// @0x140f70620
void ItemSocketSystemPageGemStoneManage::ResetState()
{
    DestroyItemSlotBag(m_equipmentName);
    DestroyItemSlotBag(m_gemName);
    DestroyItemInfoSlot(m_selectedName);
    FUN_140cfe1b0(m_socketName);
    m_selected = 0;
    m_debugButton = 0;
    m_equipment.RemoveAll();
    m_gemsByUid.RemoveAll();
    m_gems.RemoveAll();
    m_sockets.RemoveAll();
    m_equipmentControl = 0;
    m_gemControl = 0;
    m_state = 0;
    m_selectedType = 0;
    ((class Unk_ItemEventSystem*)(class Unk_SocketPageItemEvents*)(reinterpret_cast<Unk_SocketPageItemEvents*>(((class Unk_SocketPageItemEvents*)GetItemEventDispatcher()))))->FUN_1419caeb0(this);
}
MS2_REPLACE_METHOD(0x140F70620, ItemSocketSystemPageGemStoneManage, ResetState, 316, 0x163B1C62);

// @0x140f70770
void ItemSocketSystemPageGemStoneManage::FUN_140f70770()
{
    Unk_SocketPagePlayer* player = ((class Unk_SocketPagePlayer*)((class WorldService*)(class Unk_SocketPageWorld*)(reinterpret_cast<Unk_SocketPageWorld*>(WorldService::GetInstance())))->GetLocalPlayer());
    if (player == 0)
        return;
    m_equipment.RemoveAll();
    CAtlArray<MS2Ptr<CItem>> items;
    g_143ab2a90.GetItemsInCategory(0, items);
    g_143ab2a90.GetItemsInCategory(1, items);
    if (!items.IsEmpty()) {
        size_t count = items.GetCount();
        for (size_t i = 0; i < count; ++i) {
            MS2Ptr<CItem> item(items.GetAt(i));
            if (item == 0)
                continue;
            if (item->GetSocket() == 0 || item->FUN_140529560() == 0)
                continue;
            if (item->GetSocket()->GetMaxSlot() == 0)
                continue;
            m_equipment.Add(item);
        }
    }
    CAtlList<MS2Ptr<CEquipItem>> equipped(10);
    Unk_SocketPageInventory* inventory = ((class Unk_SocketPageInventory*)((class PC*)(class Unk_SocketPagePlayer*)(player))->GetEquipment());
    reinterpret_cast<CEquipment*>(inventory)->CollectShownItemsInLayer(equipped, 0);
    reinterpret_cast<CEquipment*>(inventory)->CollectShownItemsInLayer(equipped, 1);
    for (POSITION pos = equipped.GetHeadPosition(); pos != 0; equipped.GetNext(pos)) {
        MS2Ptr<CEquipItem> equip(equipped.GetAt(pos));
        if (!equip)
            continue;
        MS2Ptr<CItem> item = equip->GetItem();
        if (!item)
            continue;
        if (item->GetSocket() == 0)
            continue;
        if (item->GetSocket()->GetMaxSlot() == 0)
            continue;
        m_equipment.Add(item);
    }
}

// @0x140f70ad0
void ItemSocketSystemPageGemStoneManage::FUN_140f70ad0()
{
    Unk_SocketPagePlayer* player = ((class Unk_SocketPagePlayer*)((class WorldService*)(class Unk_SocketPageWorld*)(reinterpret_cast<Unk_SocketPageWorld*>(WorldService::GetInstance())))->GetLocalPlayer());
    if (player == 0)
        return;
    m_gemsByUid.RemoveAll();
    int category = FUN_140f6d670();
    CAtlArray<MS2Ptr<CItem>> items;
    g_143ab2a90.GetItemsInCategory(category, items);
    if (!items.IsEmpty()) {
        size_t count = items.GetCount();
        for (size_t i = 0; i < count; ++i) {
            MS2Ptr<CItem> item(items.GetAt(i));
            if (item == 0 || item->GetData() == 0)
                continue;
            if (!((class CItemData*)(class Unk_ItemEquipData*)(item->GetData()))->FUN_14053d840())
                continue;
            m_gemsByUid.SetAt(item->GetItemUid(), item);
        }
    }
}

// @0x140f70c70
void ItemSocketSystemPageGemStoneManage::FUN_140f70c70()
{
    if (m_gemsByUid.IsEmpty())
        return;
    if (m_selected == 0 || m_selected->GetData() == 0)
        return;
    int type = FUN_140222ce0(MS2Ptr<CItemData>(m_selected->GetData()));
    if (m_selectedType == type)
        return;
    m_gems.RemoveAll();
    for (POSITION pos = m_gemsByUid.GetStartPosition(); pos != 0; m_gemsByUid.GetNext(pos)) {
        MS2Ptr<CItem> item(m_gemsByUid.GetValueAt(pos));
        if (item == 0 || item->GetData() == 0)
            continue;
        MS2Ptr<CItemGemStoneData> data = GetItemGemStoneUpgradeTable()->FindData(item->GetItemId());
        if (data == 0)
            continue;
        if (!HasGemStoneMask(type, data))
            continue;
        m_gems.Add(item);
    }
    ItemSlotBag* bag = FUN_140c54590 /*GMS2 FindItemSlotBag*/(m_gemName);
    if (bag != 0) {
        ResizeItemSlotBag(bag, (int)m_gems.GetCount());
        if (m_gemControl.get() != 0)
            ((class ASItemBag*)(class Unk_SocketPageBag*)(m_gemControl.operator->()))->Update();
    }
    m_selectedType = type;
}

// @0x140f70f90
void ItemSocketSystemPageGemStoneManage::SelectEquipment(MS2Ptr<CItem> item)
{
    if (m_root == 0)
        return;
    if (item == 0 || item->GetSocket() == 0)
        return;
    __int64 uid = item->GetItemUid();
    if (FUN_141425750(uid, 0) == 0) {
        FUN_1412752d0(L"s_itemsocketsystem_error_invalid_target", 1);
        return;
    }
    PlaySystemSound(s_strManageSound, "");
    m_selected = item;
    SetInfoSlotItem(m_selectedName, m_selected);
    CItemSocket* socket = item->GetSocket();
    unsigned open = socket->GetOpenSlotCount();
    ASObj data(2);
    data.SetWStringMember /*GMS2 data.PutWString*/("itemName", m_selected->FUN_140528160());
    data.SetMemberUInt("openCount", open);
    FUN_140f71ea0(data);
    m_root->Invoke("playSelect", data.GetValue());
    m_state = 1;
    if (open > 0) {
        FUN_140f70c70();
        ClearListSelection(m_gemControl);
    }
}

// @0x140f71330
void ItemSocketSystemPageGemStoneManage::FUN_140f71330(MS2Ptr<CItem> gem)
{
    if (m_root == 0)
        return;
    if (gem == 0)
        return;
    PlaySystemSound(s_strManageSound, "");
    if (!FUN_14062a3d0(m_selected, -1, gem, Delegate<bool(int, const CMsgBoxData&)>(this, &ItemSocketSystemPageGemStoneManage::FUN_140f72bc0)))
        ClearListSelection(m_gemControl);
}

// @0x140f71530
void ItemSocketSystemPageGemStoneManage::FUN_140f71530(int slot)
{
    if (m_selected == 0 || m_selected->GetData() == 0)
        return;
    CItemSocket* socket = m_selected->GetSocket();
    if (socket == 0)
        return;
    if (socket->GetMaxSlot() == 0)
        return;
    unsigned open = socket->GetOpenSlotCount();
    if (open == 0)
        return;
    if (socket->IsSlotEmpty(slot)) {
        FUN_1412752d0(L"s_itemsocketsystem_error_socket_empty", 1);
        return;
    }
    int gemId = socket->GetGemId(slot);
    unsigned short rate = FUN_140626f20(gemId);
    int costItemId = 0;
    int costCount = 0;
#ifndef MS2_GMS2
    FUN_1406284f0(rate, m_selected->GetData()->GetSkinType(), &costItemId, &costCount);
#else   // MS2_GMS2
    if (!((CLua*)TSingleton<CLuaClient>::GetInstance())->CalcGemStonePutOffPrice(m_selected->GetRarity(), rate, m_selected->GetData()->GetSkinType(), &costItemId, &costCount))
        return;
#endif  // !MS2_GMS2
    MS2Ptr<CMsgBoxData> box(0);
    int shown = slot + 1;
    bool lack = false;
#ifndef MS2_GMS2
    __int64 fee = 0;
#endif  // !MS2_GMS2
    int itemId = TSingleton<CItemDataTable>::GetInstance()->GetTagItemId((ItemTagKey)costItemId);
    if (costCount > 0) {
        int grade = GetItemRank /*GMS2 ((Unk_GmsItemRankTable*)gms2_g_143aab4f8)->GetRankOrOne*/(itemId);
        int have = g_143ab2a90.GetItemCountByTag(costItemId, grade);
#ifndef MS2_GMS2
        if (have < costCount) {
            if (costItemId == 0x60) {
                unsigned missing = costCount - have;
                fee = missing * 1000;
                if (DAT_143ab2898 < fee)
                    lack = true;
            } else {
                lack = true;
            }
        }
#else   // MS2_GMS2
        lack = have < costCount;
#endif  // !MS2_GMS2
        CStringW name = TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, itemId);
        CStringW msg = FUN_14028dfa0(L"s_itemsocketsystem_msg_ask_gemstone_put_off", shown, costCount);
#ifndef MS2_GMS2
        if (fee != 0)
            msg.Append(L"\n" + FUN_14028dfa0(L"s_itemenchant_fee", FUN_1409404f0(fee)));
#endif  // !MS2_GMS2
        box = CreateMessageBox(0x1a /*GMS2 0x19*/, msg, 0, L"");
        if (box == 0)
            return;
        CStringW countText;
        if (lack)
            countText = FUN_14028dfa0(L"s_itemsocketsystem_text_item_count_lack", have, costCount);
        else
            countText = FUN_14028dfa0(L"s_itemsocketsystem_text_item_count", have, costCount);
        ((class CMsgBoxData*)(class CMsgBoxData*)(box.operator->()))->SetItemById(itemId, grade, 0);
        box->SetMsg(msg);
        box->SetTitle(countText);
        box->SetButtonPreset(1);
    } else {
        CStringW msg = FUN_14028dfa0(L"s_itemsocketsystem_msg_ask_gemstone_put_off_free", shown);
        box = CreateMessageBox(1, msg, 0, L"");
    }
    box->FUN_141a024a0(0);
    box->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(this, &ItemSocketSystemPageGemStoneManage::FUN_140f72c80));
#ifndef MS2_GMS2
    box->Append<int>(slot);
#else   // MS2_GMS2
    ((ATL::CAtlArray<CStringW>*)(void*)(&box->m_args))->Add(FUN_140719630(slot));     // Append<int>, expanded here
#endif  // !MS2_GMS2
    FUN_140f73320(box.operator->(), lack);
    FUN_140d73c60(box);
}

// @0x140f71e10
MS2Ptr<CItem> ItemSocketSystemPageGemStoneManage::GetItemAt(const CAtlArray<MS2Ptr<CItem>>& items, int index)
{
    if (items.IsEmpty())
        return MS2Ptr<CItem>(0);
    return items.GetAt(index);
}

// @0x140f71ea0
void ItemSocketSystemPageGemStoneManage::FUN_140f71ea0(ASObj& data)
{
    FUN_140cfe1b0(m_socketName);
    m_sockets.RemoveAll();
    if (m_selected == 0 || m_selected->GetSocket() == 0)
        return;
    CItemSocket* socket = m_selected->GetSocket();
    if (socket == 0)
        return;
    MS2Ptr<CItem> selected(m_selected);
    unsigned open = socket->GetOpenSlotCount();
    for (unsigned i = 0; i < open; ++i) {
        MS2Ptr<CGemStoneItem> record(new CGemStoneItem);
        if (record == 0)
            continue;
        MS2Ptr<CItem> gem(0);
        MS2Ptr<TSocketGemStoneInfo> info = socket->GetGemInfo(i);
        if ((info.get() ? true : false) && !info->IsEmpty())
            gem = CreateGemStoneItem(info, 0, false);
        record->SetGemStoneInfo(selected, gem);
        m_sockets.Add(record);
    }
    unsigned left = socket->GetLockedSlotCount();
    for (unsigned i = 0; i < left; ++i) {
        MS2Ptr<CGemStoneItem> record(new CGemStoneItem);
        if (record == 0)
            continue;
        record->SetGemStoneInfo(selected, MS2Ptr<CItem>(0), true);
        m_sockets.Add(record);
    }
    int count = (int)m_sockets.GetCount();
    CreateGemStoneSlotBag(m_socketName, count, &m_sockets, ::GetGemAt, 0x415, 0x20);
    data.SetStringMember("socketBagId", m_socketName);
    if (open == 0)
        data.FUN_1409c0dc0("desc", "$s_itemsocketsystem_gemstonemanage_msg_socket_lock_all");
}

// @0x140f72460
void ItemSocketSystemPageGemStoneManage::FUN_140f72460(CInPacket* packet)
{
    if (m_root == 0)
        return;
    Unk_SSGGemEquip result;
    FUN_140628a00(result, *packet);
    __int64 nItemUid = result.m_nItemUid;
    bool restore = false;
    MS2Ptr<CItem> item = FUN_141425750(nItemUid, &restore);
    if (item == 0 || item->GetSocket() == 0)
        return;
    MS2Ptr<TSocketGemStoneInfo> info(result.m_spGem);
    if (info == 0)
        return;
    int nSlot = result.m_nSlot;

#ifdef MS2_GMS2
    CItemSocket* socket = item->GetSocket();
    socket->SetGemInfo(nSlot, info);
#endif  // MS2_GMS2
    ClearListSelection(m_gemControl);
    MS2Ptr<CGemStoneItem> record = GetGemAt(m_sockets, nSlot);
    if (record == 0)
        return;
    record->m_gemstone = CreateGemStoneItem(info, 0, false);
    // the exe keeps a second copy of the slot pointer in its own (unread) frame slot
    Unk_GemStoneSlot* slot;
    Unk_GemStoneSlot* pSlotCopy = slot = FindGemStoneSlot(FUN_1422cc860(m_socketName, nSlot));
    (void)pSlotCopy;
    if (slot != 0) {
        reinterpret_cast<GemStoneSlot*>(slot)->SetGem(MS2Ptr<CGemStoneItem>(record));
        slot->vfunc_10();
    }
    if (restore)
        SetRestoreInventory();
}

// @0x140f727e0
void ItemSocketSystemPageGemStoneManage::FUN_140f727e0(CInPacket* packet)
{
    if (m_root == 0)
        return;
    Unk_SSGGemUnequip result;
#ifndef MS2_GMS2
    FUN_140628be0(result, *packet);
#else   // MS2_GMS2
    FUN_1401fb9f0((unsigned char*)&result, packet);
#endif  // !MS2_GMS2
    __int64 nItemUid = result.m_nItemUid;
    bool restore = false;
    MS2Ptr<CItem> item = FUN_141425750(nItemUid, &restore);
    if (item == 0 || item->GetSocket() == 0)
        return;
    int nSlot = result.m_nSlot;

#ifdef MS2_GMS2
    CItemSocket* pSocket = item->GetSocket();
    pSocket->RemoveGem(nSlot);
#endif  // MS2_GMS2
    ClearListSelection(m_gemControl);
    MS2Ptr<CGemStoneItem> record = GetGemAt(m_sockets, nSlot);
    if (record == 0)
        return;
    record->m_gemstone = 0;
    // the exe keeps a second copy of the slot pointer in its own (unread) frame slot
    Unk_GemStoneSlot* slot;
    Unk_GemStoneSlot* pSlotCopy = slot = FindGemStoneSlot(FUN_1422cc860(m_socketName, nSlot));
    (void)pSlotCopy;
    if (slot != 0) {
        reinterpret_cast<GemStoneSlot*>(slot)->SetGem(MS2Ptr<CGemStoneItem>(record));
        slot->vfunc_10();
    }
    if (restore)
        SetRestoreInventory();
}

// @0x140f72a40
void ItemSocketSystemPageGemStoneManage::SendItemSocketSystemMode16(const Scaleform::GFx::FunctionHandler::Params&)
{
    if (m_selected == 0 || m_selected->GetSocket() == 0)
        return;
    if ((int)DAT_143ab2914 < 0x32)
        return;
    if (m_state != 1)
        return;
    CItemSocket* socket = m_selected->GetSocket();
    if (socket->GetMaxSlot() == 0 || socket->GetOpenSlotCount() == 0)
        return;
    int gemId = socket->GetFirstGemId();
    if (gemId == 0)
        return;
    Unk_SockMsgIIL msg;
    msg.m_nB8 = 10;
    msg.m_nC = gemId;
    msg.m_n10 = m_selected->GetItemUid();
    COutPacket out(static_cast<int>(SendOp::ItemSocketSystem), 0);
    out.Encode1(0x10);
    WriteForceFillIngredient(msg, out);
    FUN_140710590(out);
}

// @0x140f72bc0
bool ItemSocketSystemPageGemStoneManage::FUN_140f72bc0(int button, const CMsgBoxData& box)
{
    if (m_selected == 0)
        return true;
    if (button == 0)
        SendItemSocketSystem(m_selected, box);
    else if (button == 1)
        ClearListSelection(m_gemControl);
    return true;
}

// @0x140f72c80
bool ItemSocketSystemPageGemStoneManage::FUN_140f72c80(int button, const CMsgBoxData& box)
{
    if (m_selected == 0)
        return true;
    if (button == 0) {
        __int64 uid = m_selected->GetItemUid();
        if (FUN_141425750(uid, 0) == 0) {
            FUN_1412752d0(L"s_itemsocketsystem_error_invalid_target", 1);
            return true;
        }
        int slot = box.FUN_141a02e50(0, 0);
        bool bLackPrice = box.FUN_141a02e10(1, 0);
        if (bLackPrice) {
            FUN_1412752d0(L"s_itemsocketsystem_error_lack_price", 1);
            return true;
        }
        Unk_SSGGemUnequip msg;
        msg.m_nItemUid = uid;
        msg.m_nSlot = slot;
        COutPacket out(static_cast<int>(SendOp::ItemSocketSystem), 0);
        out.Encode1(10);
#ifndef MS2_GMS2
        FUN_140628b70(msg, out);
#else   // MS2_GMS2
        FUN_1401fd190((unsigned char*)&msg, out);
#endif  // !MS2_GMS2
        FUN_140710590(out);
    }
    return true;
}

// @0x140f72e60
void ItemSocketSystemPageGemStoneManage::FUN_140f72e60(ItemInfoSlot& slot, ASSlot& asSlot)
{
    int seal = 0;
    if (MS2Ptr<CItem> item = slot.vfunc_25()) {
        seal = item->GetSocket() != 0 ? item->GetSocket()->GetOpenSlotCount() == 0 : 0;
        if (!FUN_1414258e0(item->GetItemUid()))
            asSlot.SetItemEquip(1);
    }
    asSlot.SetItemSeal(seal);
}

// @0x140f73320
void FUN_140f73320(CMsgBoxData* box, bool value)
{
    ((ATL::CAtlArray<ATL::CStringT<wchar_t, StrTraitMFC_DLL<wchar_t, ATL::ChTraitsCRT<wchar_t>>>, ATL::CElementTraits<ATL::CStringT<wchar_t, StrTraitMFC_DLL<wchar_t, ATL::ChTraitsCRT<wchar_t>>>>>*)(void*)(&box->m_args))->Add(FUN_140719730(value));
}
MS2_REPLACE(0x140F73320, FUN_140f73320, 93, 0x0E528F8D);

// @0x140f73380
Unk_GemStoneSlot* FindGemStoneSlot(const CString& name)
{
    return reinterpret_cast<Unk_GemStoneSlot*>(CastToGemStoneSlot(Unk_NotifyContext::FindBinding(name)));
}
MS2_REPLACE(0x140F73380, FindGemStoneSlot, 32, 0xF09409FE);

// @0x140f733a0
MS2Ptr<CGemStoneItem> ItemSocketSystemPageGemStoneManage::GetGemAt(CAtlArray<MS2Ptr<CGemStoneItem>>& items, unsigned index)
{
    if (items.IsEmpty() || index < 0 || index >= items.GetCount())
        return MS2Ptr<CGemStoneItem>(0);
    return items.GetAt(index);
}

// @0x140f73450
UIHighlightGameMenu* FUN_140f73450()
{
    Unk_SocketPageUIService* service = reinterpret_cast<Unk_SocketPageUIService*>(TSingleton<CUIService>::GetInstance());
    if (service == 0)
        return 0;
    MS2Ptr<UIObject> ui = reinterpret_cast<CUIService*>(service)->FindObject((eUIClassID)FUN_140f73c10());
    if (!ui)
        return 0;
    return dynamic_cast<UIHighlightGameMenu*>(ui.operator->());
}

// @0x140f73c10
int FUN_140f73c10() { return 0x4f75; }

// @0x140f743d0
MS2_EMIT_CRT_MEMMOVE_S_COPY(2);

// The tooltip callback delegate's out-of-line members (delegate.h declares them only).
// @0x140f7b310
template <> inline Delegate<void(ItemInfoSlot&, ASTooltip&)>::~Delegate()
{
    if (m_pImpl != 0)
        delete m_pImpl;
}

// @0x140f7b520
template <> inline Delegate<void(ItemInfoSlot&, ASTooltip&)>& Delegate<void(ItemInfoSlot&, ASTooltip&)>::operator=(const Delegate& o)
{
    if (this == &o)
        return *this;
    if (m_pImpl != 0)
        delete m_pImpl;
    if (o.m_pImpl == 0)
        m_pImpl = 0;
    else
        m_pImpl = o.m_pImpl->vfunc_1();
    return *this;
}

// @0x140f744f0
TGemStoneInEquip::TGemStoneInEquip(MS2Ptr<CItem> gem, MS2Ptr<CItem> equipment, int slot)
    : m_gem(gem), m_equipment(equipment), m_slot(slot)
{
}

// @0x140f74590
bool TGemStoneInEquip::IsIncomplete()
{
    return m_gem == 0 || m_equipment == 0 || m_slot < 0;
}

// @0x140f74600
ItemSocketSystemPageGemStoneUpgrade::ItemSocketSystemPageGemStoneUpgrade()
    : m_state(0), m_selectedUid(0), m_highlightUid(0)
{
    m_gemsName = "GemStoneUpgradePage_gems";
    m_selectedName = "GemStoneUpgradePage_selectedSlot";
    m_ingredientsName = "GemStoneUpgradePage_ingredients";
    m_nextName = "GemStoneUpgradePage_nextSlot";
}

// @0x140f74820
ItemSocketSystemPageGemStoneUpgrade::~ItemSocketSystemPageGemStoneUpgrade() { FUN_140f79210(); }

// @0x140f74980
void ItemSocketSystemPageGemStoneUpgrade::vfunc_1()
{
    ItemSocketSystemPageBase::vfunc_1();
    FUN_140f79210();
}

// @0x140f749b0
void ItemSocketSystemPageGemStoneUpgrade::vfunc_7(MS2Ptr<AScript> root)
{
    ItemSocketSystemPageBase::vfunc_7(root);
    if (root == 0)
        return;
    if (m_root == 0)
        m_root = root->FUN_1409b4560("m_gemStoneUpgradePage");
    if (m_root == 0)
        return;
    FUN_140f75c50();
#ifndef MS2_GMS2
    m_bag = reinterpret_cast<Unk_GsClip*>(m_root.operator->())->GetItemBag("m_itemBag");
#else   // MS2_GMS2
    Unk_MS2PtrAccess::Assign(m_bag, reinterpret_cast<Unk_GsClip*>(m_root.operator->())->GetItemBag("m_itemBag"));
#endif  // !MS2_GMS2
    bool isDebug = ((class CInputKeyHandler*)(class Unk_SocketPageDebug*)(reinterpret_cast<Unk_SocketPageDebug*>(((class Unk_SocketPageDebug*)FUN_14025e7c0()))))->IsDebugMode();
    int debug = isDebug ? 1 : 0;
    m_debugAction = reinterpret_cast<AScript*>(m_root.operator->())->FUN_140acce30<ASButton>("m_debugBtnAction");
    if (m_debugAction.get() != 0) {
        m_debugAction->vfunc_3(debug);
        if (debug != 0)
            m_debugAction->AddClickHandler(Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>(this, &ItemSocketSystemPageGemStoneUpgrade::SendItemSocketSystemMode15), 0);
    }
    m_debugFill = reinterpret_cast<AScript*>(m_root.operator->())->FUN_140acce30<ASButton>("m_debugBtnFillIngredient");
    if (m_debugFill.get() != 0) {
        m_debugFill->vfunc_3(debug);
        if (debug != 0)
            m_debugFill->AddClickHandler(Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>(this, &ItemSocketSystemPageGemStoneUpgrade::FUN_140f798e0), 0);
    }
    m_debugFillUnit = reinterpret_cast<AScript*>(m_root.operator->())->FUN_140acce30<ASButton>("m_debugBtnFillIngredientUnit");
    if (m_debugFillUnit.get() != 0) {
        m_debugFillUnit->vfunc_3(debug);
        if (debug != 0)
            m_debugFillUnit->AddClickHandler(Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>(this, &ItemSocketSystemPageGemStoneUpgrade::FUN_140f799d0), 0);
    }
    MS2Ptr<ItemSlotBag::CreateParam> param(new ItemSlotBag::CreateParam);
    param->m_nIconType = 0x415;
    param->m_nFlags = 0x20;
    // The exe's callbacks are Delegate<void(ItemInfoSlot&, ...)> handles at +0x28 / +0x30 (see vfunc_7 above).
    reinterpret_cast<Delegate<void(ItemInfoSlot&, ASSlot&)>&>(param->m_pfnSlot) =
        Delegate<void(ItemInfoSlot&, ASSlot&)>(this, &ItemSocketSystemPageGemStoneUpgrade::FUN_140f79ad0);
    reinterpret_cast<Delegate<void(ItemInfoSlot&, ASTooltip&)>&>(param->m_pfnTip) =
        Delegate<void(ItemInfoSlot&, ASTooltip&)>(this, &ItemSocketSystemPageGemStoneUpgrade::FUN_140f79c50);
    FUN_140f6d4c0(m_gemsName, m_gems, param);
    FUN_140f6d590(m_selectedName, m_selected, 0x405, 0x20);
    ASObj data(2);
    data.SetStringMember("bagId", m_gemsName);
    data.SetStringMember("selectedSlotId", m_selectedName);
    m_root->Invoke("initData", data.GetValue());
    m_state = 0;
    ((class Unk_ItemEventSystem*)(class Unk_SocketPageItemEvents*)(reinterpret_cast<Unk_SocketPageItemEvents*>(((class Unk_SocketPageItemEvents*)GetItemEventDispatcher()))))->FUN_1419cae20(this);
    ((class NotifySystem*)FUN_140939a10())->RegisterNotify(CStringW(L"NotifyGameEventChanged"), Delegate<void(NotifyObject*)>(this, &ItemSocketSystemPageGemStoneUpgrade::OnGameEventChanged));
    ClearListSelection(m_bag);
}

// @0x140f75650
void ItemSocketSystemPageGemStoneUpgrade::vfunc_2()
{
    ItemSocketSystemPageBase::vfunc_2();
    FUN_140f79210();
}

// @0x140f75680
void ItemSocketSystemPageGemStoneUpgrade::vfunc_5(CInPacket* packet)
{
    ItemSocketSystemPageBase::vfunc_5(packet);
    int operation = packet->ReadUInt8();
    FUN_140f6d620(1);
    if (operation == 7)
        OnSelectItemPacket(packet);
    else if (operation == 5)
        FUN_140f787a0(packet);
    else if (operation == 16)
        FUN_140f78f30(packet);
    else if (operation == 18)
        vfunc_8(packet);
}

// @0x140f75750
int ItemSocketSystemPageGemStoneUpgrade::vfunc_3(const char* event, const Scaleform::GFx::Value* args, int count)
{
    if (_stricmp("onIndexChangeSlot", event) == 0) {
        ASData data;
        if (data.SetArgsIfAny(args, count) != 0) {
            int nIndex = data.PopInt();
            FUN_140f76420(nIndex);
        }
        return 1;
    }
    else if (_stricmp("onClickAction", event) == 0) {
        if (m_state == 1)
            FUN_140f76970();
        else if (m_state == 2)
            FUN_140f770b0();
    }
    return 0;
}

// @0x140f75860
void ItemSocketSystemPageGemStoneUpgrade::vfunc_2(void* rawItem)
{
    if (rawItem == 0 || !((class CItemData*)(class Unk_ItemEquipData*)(static_cast<CItem*>(rawItem)->GetData()))->FUN_14053d840())
        return;
    if (m_root == 0)
        return;
    int index = -1;
    MS2Ptr<CItem> found = FindGemByUid(static_cast<CItem*>(rawItem)->GetItemUid(), &index);
    if (index >= 0)
        return;
    AddItemToBag(MS2Ptr<CItem>(static_cast<CItem*>(rawItem)), m_gemsName, m_gems, m_bag);
}

// @0x140f759e0
void ItemSocketSystemPageGemStoneUpgrade::vfunc_3(void* rawItem, bool updating)
{
    if (rawItem == 0 || !((class CItemData*)(class Unk_ItemEquipData*)(static_cast<CItem*>(rawItem)->GetData()))->FUN_14053d840())
        return;
    if (m_root == 0)
        return;
    if (m_gems.IsEmpty())
        return;
    if (!updating) {
        int index = -1;
        MS2Ptr<CItem> found = FindGemByUid(static_cast<CItem*>(rawItem)->GetItemUid(), &index);
        if (index == -1)
            return;
        RemoveItemAt(index, m_gemsName, m_gems, m_bag);
    }
}

// @0x140f75b60
void ItemSocketSystemPageGemStoneUpgrade::vfunc_4(void* rawItem, int)
{
    if (rawItem == 0 || !((class CItemData*)(class Unk_ItemEquipData*)(static_cast<CItem*>(rawItem)->GetData()))->FUN_14053d840())
        return;
    int index = -1;
    MS2Ptr<CItem> found = FindGemByUid(static_cast<CItem*>(rawItem)->GetItemUid(), &index);
    if (index == -1)
        return;
    RefreshInfoSlot(FUN_1422cc860(m_gemsName, index));
}

// @0x140f75c50
void ItemSocketSystemPageGemStoneUpgrade::FUN_140f75c50()
{
    Unk_SocketPagePlayer* player = ((class Unk_SocketPagePlayer*)((class WorldService*)(class Unk_SocketPageWorld*)(reinterpret_cast<Unk_SocketPageWorld*>(WorldService::GetInstance())))->GetLocalPlayer());
    if (player == 0)
        return;
    m_gems.RemoveAll();
    m_equipped.RemoveAll();
    int category = FUN_140f6d670();
    CAtlArray<MS2Ptr<CItem>> items;
    g_143ab2a90.GetItemsInCategory(category, items);
    if (!items.IsEmpty()) {
        size_t count = items.GetCount();
        for (size_t i = 0; i < count; ++i) {
            MS2Ptr<CItem> item(items.GetAt(i));
            if (item == 0)
                continue;
            if (!((class CItemData*)(class Unk_ItemEquipData*)(item->GetData()))->FUN_14053d840())
                continue;
            m_gems.Add(item);
        }
    }
    CAtlArray<MS2Ptr<CItem>> equipment;
    g_143ab2a90.GetItemsInCategory(0, equipment);
    g_143ab2a90.GetItemsInCategory(1, equipment);
    {
        CAtlList<MS2Ptr<CEquipItem>> equipped(10);
        Unk_SocketPageInventory* inventory = ((class Unk_SocketPageInventory*)((class PC*)(class Unk_SocketPagePlayer*)(player))->GetEquipment());
        reinterpret_cast<CEquipment*>(inventory)->CollectShownItemsInLayer(equipped, 0);
        reinterpret_cast<CEquipment*>(inventory)->CollectShownItemsInLayer(equipped, 1);
        for (POSITION pos = equipped.GetHeadPosition(); pos != 0; equipped.GetNext(pos)) {
            MS2Ptr<CEquipItem> equip(equipped.GetAt(pos));
            if (!equip)
                continue;
            MS2Ptr<CItem> item = equip->GetItem();
            if (!item)
                continue;
            if (item->FUN_140529560() == 0)
                continue;
            CItemSocket* socket = item->GetSocket();
            if (socket->GetOpenSlotCount() == 0)
                continue;
            if (socket->HasNoSlots() == true)
                continue;
            equipment.Add(item);
        }
    }
    if (!equipment.IsEmpty()) {
        size_t count = equipment.GetCount();
        for (size_t i = 0; i < count; ++i) {
            MS2Ptr<CItem> equip(equipment.GetAt(i));
            if (equip == 0 || equip->GetSocket() == 0)
                continue;
            CItemSocket* socket = equip->GetSocket();
            if (socket->GetOpenSlotCount() == 0)
                continue;
            Unk_SocketGemArray& gems = socket->GetGems();
            if (gems.IsEmpty() == true)
                continue;
            for (size_t slot = 0; slot < gems.GetCount(); ++slot) {
                MS2Ptr<TSocketGemStoneInfo> info(gems.GetAt(slot));
                if (info == 0 || info->m_nGemId == 0)
                    continue;
                MS2Ptr<CItem> gem = CreateGemStoneItem(MS2Ptr<TSocketGemStoneInfo>(info), 0, true);
                if (gem.get() != 0) {
                    MS2Ptr<TGemStoneInEquip> record(new TGemStoneInEquip(gem, equip, slot));
                    if (record == 0)
                        continue;
                    m_equipped.SetAt(gem->GetItemUid(), record);
                    m_gems.Add(gem);
                }
            }
        }
    }
}

// @0x140f76420
void ItemSocketSystemPageGemStoneUpgrade::FUN_140f76420(int index)
{
    if (m_root == 0)
        return;
    MS2Ptr<CItem> item = FUN_140f7a0c0(index);
    FUN_140f764b0(item);
}

// @0x140f764b0
void ItemSocketSystemPageGemStoneUpgrade::FUN_140f764b0(MS2Ptr<CItem> item)
{
    if (m_root == 0)
        return;
    if (item == 0)
        return;
    __int64 uid = item->GetItemUid();
    __int64 targetUid = uid;
    MS2Ptr<TGemStoneInEquip> record = FUN_140f7a380(uid);
    if ((record.get() ? true : false) && (record->m_equipment.get() ? true : false))
        targetUid = record->m_equipment->GetItemUid();
    MS2Ptr<CItem> owner = FUN_141425750(targetUid, 0);
    if (owner == 0) {
        FUN_1412752d0(L"s_itemsocketsystem_error_invalid_target", 1);
        return;
    }
    if (!FUN_140f79e10(record, owner, 0))
        return;
    MS2Ptr<CItemGemStoneData> row = GetItemGemStoneUpgradeTable()->FindData(item->GetItemId());
    if (row == 0)
        return;
    PlaySystemSound(s_strUpgradeButtonSound, "");
    if (FUN_140627020(row) == true) {
        FUN_140f77360(item);
        return;
    }
    CCItemSocketSystemPacket::SelectItem msg;
    msg.m_nGemUid = uid;
    if (record.get() != 0) {
        msg.m_nUid = owner->GetItemUid();
        msg.m_nSlot = record->m_slot;
    }
    COutPacket out(static_cast<int>(SendOp::ItemSocketSystem), 0);
    out.Encode1(6);
    FUN_140629c50(*(struct Unk_SockMsgI64*)&(msg), out);
    FUN_140710590(out);
    FUN_140f6d620(0);
}

// @0x140f76970
void ItemSocketSystemPageGemStoneUpgrade::FUN_140f76970()
{
    if (m_selected == 0)
        return;
    __int64 uid = m_selected->GetItemUid();
    __int64 targetUid = uid;
    MS2Ptr<TGemStoneInEquip> record = FUN_140f7a380(uid);
    if ((record.get() ? true : false) && (record->m_equipment.get() ? true : false))
        targetUid = record->m_equipment->GetItemUid();
    MS2Ptr<CItem> owner = FUN_141425750(targetUid, 0);
    if (owner == 0) {
        FUN_1412752d0(L"s_itemsocketsystem_error_invalid_target", 1);
        return;
    }
    if (!FUN_140f79e10(record, owner, 0))
        return;
    int id = m_selected->GetItemId();
    MS2Ptr<CItemGemStoneData> row = GetItemGemStoneUpgradeTable()->FindData(id);
    if (row == 0)
        return;
    if (FUN_140627020(row)) {
        FUN_1412752d0(L"s_itemsocketsystem_error_gemstone_maxlevel", 1);
        return;
    }
    unsigned rate = 0;
    unsigned bonus = 0;
    Unk_SocketPagePlayer* player = ((class Unk_SocketPagePlayer*)((class WorldService*)(class Unk_SocketPageWorld*)(reinterpret_cast<Unk_SocketPageWorld*>(WorldService::GetInstance())))->GetLocalPlayer());
    if (player != 0)
        bonus = (unsigned)(reinterpret_cast<CEquipment*>(((class Unk_SocketPageInventory*)((class PC*)(class Unk_SocketPagePlayer*)(player))->GetEquipment()))->GetAbilityRate((SAType)0xac) * 10000.0f);
    int sale = FUN_140627a20(row->m_nMask, &rate, bonus);
#ifndef MS2_GMS2
    __int64 fee = 0;
#endif  // !MS2_GMS2
    size_t count = m_ingredients.GetCount();
    for (size_t i = 0; i < count; ++i) {
        MS2Ptr<CItem> ingredient(m_ingredients.GetAt(i));
        if (ingredient == 0)
            continue;
        int baseNeed = ingredient->GetCount();
        int need = sale != 0 ? FUN_140627b80(baseNeed, rate) : baseNeed;
        int have = GetOwnedItemCount(ingredient, m_selected);
        if (have < need) {
#ifndef MS2_GMS2
            if (ingredient->FUN_140526320()) {
                fee = (need - have) * 1000;
                continue;
            }
#endif  // !MS2_GMS2
            FUN_1412752d0(L"s_itemsocketsystem_error_lack_price", 1);
            return;
        }
    }
#ifndef MS2_GMS2
    if (DAT_143ab2898 < fee) {
        FUN_1412752d0(L"s_itemsocketsystem_error_lack_price", 1);
        return;
    }
#endif  // !MS2_GMS2
    CCItemSocketSystemPacket::GemStoneUpgrade msg;
    msg.m_nGemUid = uid;
    if (record.get() != 0) {
        msg.m_nUid = owner->GetItemUid();
        msg.m_nSlot = record->m_slot;
    }
    COutPacket out(static_cast<int>(SendOp::ItemSocketSystem), 0);
    out.Encode1(4);
    FUN_1406298b0(*(struct Unk_SockMsgI64*)&(msg), out);
    FUN_140710590(out);
}

// @0x140f770b0
void ItemSocketSystemPageGemStoneUpgrade::FUN_140f770b0()
{
    MS2Ptr<TGemStoneInEquip> record = FUN_140f7a380(m_selectedUid);
    int id = 0;
    __int64 uid = m_selectedUid;
    if ((record.get() ? true : false) && !record->IsIncomplete()) {
        if (record->m_equipment.get() != 0)
            uid = record->m_equipment->GetItemUid();
        if (record->m_gem.get() != 0)
            id = record->m_gem->GetItemId();
    }
    if (MS2Ptr<CItem> owner = FUN_141425750(uid, 0)) {
        if (((class CItemData*)(class Unk_ItemEquipData*)(owner->GetData()))->FUN_14053d840() == true)
            id = owner->GetItemId();
        if (!FUN_140626fb0(id)) {
            SyncBagSelection();
            return;
        }
    }
    m_selectedUid = 0;
    m_selected = 0;
    SetInfoSlotItem(m_selectedName, m_selected);
    ClearListSelection(m_bag);
    m_root->Invoke("playStart");
}

// @0x140f77360
void ItemSocketSystemPageGemStoneUpgrade::FUN_140f77360(MS2Ptr<CItem> item)
{
    FUN_140f79430();
    if (item == 0)
        return;
    m_selected = item;
    SetInfoSlotItem(m_selectedName, m_selected);
    ASObj data(2);
    data.SetWStringMember("itemName", m_selected->FUN_140528160());
    data.FUN_1409c0e60("maxLevelNotice", L"$s_itemsocketsystem_gemstoneupgrade_msg_maxlevel");
    m_root->Invoke("playSelect", data.GetValue());
    m_state = 1;
    m_selectedUid = m_selected->GetItemUid();
}

// @0x140f77560
void ItemSocketSystemPageGemStoneUpgrade::OnSelectItemResult(CCItemSocketSystemPacket::SelectItemResult* result)
{
    bool valid = result->vfunc_0();
    __int64 uid = valid == true ? result->m_nUid : result->m_nGemUid;
    MS2Ptr<CItem> item = FUN_141425750(uid, 0);
    if (valid) {
        MS2Ptr<TGemStoneInEquip> record = FUN_140f7a380(result->m_nGemUid);
        if ((record.get() ? true : false) && !record->IsIncomplete())
            m_selected = record->m_gem;
    } else {
        m_selected = item;
    }
    if (m_selected == 0) {
        FUN_1412752d0(L"s_itemsocketsystem_error_invalid_target", 1);
        return;
    }
    SetInfoSlotItem(m_selectedName, m_selected);
    ASObj data(2);
    data.SetWStringMember("itemName", m_selected->FUN_140528160());
    {
        CStringW prob = FUN_14028dfa0(L"s_itemsocketsystem_success_prob", result->m_fProb);
        data.SetWStringMember("successProb", prob);
        FUN_140f77950(data);
    }
    m_root->Invoke("playSelect", data.GetValue());
    m_state = 1;
    m_selectedUid = m_selected->GetItemUid();
}

// @0x140f77950
void ItemSocketSystemPageGemStoneUpgrade::FUN_140f77950(ASObj& data)
{
    FUN_140f79430();
    if (m_selected == 0 || m_selected->GetData() == 0)
        return;
    int id = m_selected->GetItemId();
    MS2Ptr<CItemGemStoneData> row = GetItemGemStoneUpgradeTable()->FindData(id);
    if (row == 0)
        return;
    MS2Ptr<SaleParam> sale(new SaleParam);
    if (sale.get() != 0) {
        unsigned bonus = 0;
        Unk_SocketPagePlayer* player = ((class Unk_SocketPagePlayer*)((class WorldService*)(class Unk_SocketPageWorld*)(reinterpret_cast<Unk_SocketPageWorld*>(WorldService::GetInstance())))->GetLocalPlayer());
        if (player != 0)
            bonus = (unsigned)(reinterpret_cast<CEquipment*>(((class Unk_SocketPageInventory*)((class PC*)(class Unk_SocketPagePlayer*)(player))->GetEquipment()))->GetAbilityRate((SAType)0xac) * 10000.0f);
        sale->enabled = FUN_140627a20(row->m_nMask, reinterpret_cast<unsigned*>(&sale->rate), bonus);
    }
#ifndef MS2_GMS2
    __int64 fee = 0;
    BuildIngredientRows(m_ingredientsName, static_cast<Unk_GemStoneUpgradeRow*>(row.get())->m_ingredients, data,
                  m_ingredients, m_selected, &fee, sale);
#else   // MS2_GMS2
    BuildIngredientRows(m_ingredientsName, static_cast<Unk_GemStoneUpgradeRow*>(row.get())->m_ingredients, data,
                  m_ingredients, m_selected, sale);
#endif  // !MS2_GMS2
    int icon = 0x405;
    int flags = 0x20;
    int linked = row->m_nLinked;
    m_next = CreateItemFromSource(linked, 0, false, m_selected);
    CreateItemInfoSlot(m_nextName, m_next, 0, icon, flags);
    data.SetWStringMember("newItemName", m_next->FUN_140528160());
    data.SetStringMember("newItemBinding", m_nextName);
#ifndef MS2_GMS2
    if (fee != 0) {
        CStringW text = FUN_14028dfa0(CStringW(L"s_itemenchant_fee"), FUN_1409404f0(fee));
        data.SetWStringMember("upgradeFee", text);
    }
#endif  // !MS2_GMS2
    CStringW desc;
    if (sale.get() != 0) {
        if (sale->enabled == 1) {
            float percent = (float)(unsigned)sale->rate * 0.01f;
            desc = FUN_14028dfa0(CStringW(L"s_itemsocketsystem_gemstoneupgrade_sale_desc"), percent);
        } else if (sale->enabled == 2) {
            float percent = (float)(unsigned)sale->rate * 0.01f;
            desc = FUN_14028dfa0(CStringW(L"s_itemsocketsystem_gemstoneupgrade_sa_sale_desc"), percent);
        }
    }
    data.SetWStringMember("saleDesc", desc);
}

// @0x140f78110
void ItemSocketSystemPageGemStoneUpgrade::FUN_140f78110(MS2Ptr<CItem> item)
{
    if (m_root == 0 || item == 0 || item->GetData() == 0)
        return;
    int id = item->GetItemId();
    MS2Ptr<CItemGemStoneData> row = GetItemGemStoneUpgradeTable()->FindData(id);
    if (row == 0)
        return;
    MS2Ptr<SaleParam> sale(new SaleParam);
    if (sale.get() != 0) {
        unsigned bonus = 0;
        Unk_SocketPagePlayer* player = ((class Unk_SocketPagePlayer*)((class WorldService*)(class Unk_SocketPageWorld*)(reinterpret_cast<Unk_SocketPageWorld*>(WorldService::GetInstance())))->GetLocalPlayer());
        if (player != 0)
            bonus = (unsigned)(reinterpret_cast<CEquipment*>(((class Unk_SocketPageInventory*)((class PC*)(class Unk_SocketPagePlayer*)(player))->GetEquipment()))->GetAbilityRate((SAType)0xac) * 10000.0f);
        sale->enabled = FUN_140627a20(row->m_nMask, reinterpret_cast<unsigned*>(&sale->rate), bonus);
    }
#ifndef MS2_GMS2
    __int64 fee = 0;
    UpdateIngredientCounts(m_ingredientsName, m_ingredients, item, &fee, sale);
#else   // MS2_GMS2
    UpdateIngredientCounts(m_ingredientsName, m_ingredients, item, sale);
#endif  // !MS2_GMS2
    if (MS2Ptr<ASMovieClip> content = m_root->FUN_1409b4560("m_content")) {
        MS2Ptr<ASTextField> desc = content->FUN_1409b4620("m_saleDesc");
        if (desc.get() != 0) {
            CStringW text;
            if ((sale.get() ? true : false) && sale->enabled != 0) {
                float percent = (float)(unsigned)sale->rate * 0.01f;
                text = FUN_14028dfa0(CStringW(L"s_itemsocketsystem_gemstoneupgrade_sale_desc"), percent);
            }
            desc->SetTextHTMLW(text);
        }
#ifndef MS2_GMS2
        // the fee text goes to the sale text field, as in the exe
        MS2Ptr<ASTextField> feeField = content->FUN_1409b4620("m_upgradeFee");
        if (feeField.get() != 0) {
            CStringW text = FUN_14028dfa0(L"s_itemenchant_fee", FUN_1409404f0(fee));
            desc->SetTextHTMLW(text);
        }
#endif  // !MS2_GMS2
    }
}

// @0x140f78720
void ItemSocketSystemPageGemStoneUpgrade::OnSelectItemPacket(CInPacket* packet)
{
    if (m_root == 0)
        return;
    CCItemSocketSystemPacket::SelectItemResult result;
    FUN_140629d60(*(struct Unk_SockMsgF*)&(result), *packet);
    OnSelectItemResult(&result);
}

// @0x140f787a0
void ItemSocketSystemPageGemStoneUpgrade::FUN_140f787a0(CInPacket* packet)
{
    if (m_root == 0)
        return;
    CCItemSocketSystemPacket::GemStoneUpgradeResult result;
    FUN_140629a30(*(struct Unk_SockMsgGem*)&(result), *packet);
    bool valid = result.vfunc_0();
    __int64 uid = valid == true ? result.m_nUid : result.m_nGemUid;
    __int64 resultUid = 0;
    bool restore = false;
    if (MS2Ptr<CItem> item = FUN_141425750(uid, &restore)) {
        if (!valid) {
            m_selected = item;
            resultUid = item->GetItemUid();
        } else if (!item->GetSocket()->SetGemInfo(result.m_nSlot, MS2Ptr<TSocketGemStoneInfo>(result.m_spInfo))) {
            return;
        }
    }
    if (resultUid == 0)
        m_selected = CreateGemStoneItem(MS2Ptr<TSocketGemStoneInfo>(result.m_spInfo), result.m_nGrade, false);
    if (m_selected == 0)
        return;
    m_selectedUid = m_selected->GetItemUid();
    CString method;
    ASObj data(2);
    bool success = result.m_bSuccess;
    if (success) {
        method = "playSuccess";
        data.SetWStringMember("itemName", m_selected->FUN_140528160());
        PlaySystemSound(s_strUpgradeSound, "");
    } else {
        method = "playFail";
        resultUid = 0;
    }
    SetInfoSlotItem(m_selectedName, m_selected);
    if (valid) {
        __int64 gemUid = result.m_nGemUid;
        int index = -1;
        MS2Ptr<CItem> found = FindGemByUid(gemUid, &index);
        MS2Ptr<CItem> upgraded(found);
        if ((found.get() ? true : false) && index >= 0 && success) {
            upgraded = CreateGemStoneItem(MS2Ptr<TSocketGemStoneInfo>(result.m_spInfo), result.m_nGrade, true);
            if (upgraded.get() != 0) {
                ReplaceGemAt(index, upgraded);
                resultUid = upgraded->GetItemUid();
                SetInfoSlotItem(FUN_1422cc860(m_gemsName, index), upgraded);
            }
        }
        if (upgraded.get() != 0)
            m_selectedUid = upgraded->GetItemUid();
        if (success && restore)
            SetRestoreInventory();
    }
    m_root->Invoke(method, data.GetValue());
    m_state = 2;
    ClearSelectionIfMissing();
    SetHighlightUid(resultUid);
}

// @0x140f78f30
void ItemSocketSystemPageGemStoneUpgrade::FUN_140f78f30(CInPacket*)
{
    if (m_root == 0 || m_selected == 0 || m_selected->GetData() == 0)
        return;
    if ((int)DAT_143ab2914 < 0x32)
        return;
    if (m_state != 1)
        return;
    MS2Ptr<CItemGemStoneData> row = GetItemGemStoneUpgradeTable()->FindData(m_selected->GetItemId());
    if (row == 0)
        return;
    MS2Ptr<SaleParam> sale(new SaleParam);
    if (sale.get() != 0) {
        unsigned bonus = 0;
        Unk_SocketPagePlayer* player = ((class Unk_SocketPagePlayer*)((class WorldService*)(class Unk_SocketPageWorld*)(reinterpret_cast<Unk_SocketPageWorld*>(WorldService::GetInstance())))->GetLocalPlayer());
        if (player != 0)
            bonus = (unsigned)(reinterpret_cast<CEquipment*>(((class Unk_SocketPageInventory*)((class PC*)(class Unk_SocketPagePlayer*)(player))->GetEquipment()))->GetAbilityRate((SAType)0xac) * 10000.0f);
        sale->enabled = FUN_140627a20(row->m_nMask, reinterpret_cast<unsigned*>(&sale->rate), bonus);
    }
#ifndef MS2_GMS2
    __int64 fee = 0;
    UpdateIngredientCounts(m_ingredientsName, m_ingredients, m_selected, &fee, sale);
#else   // MS2_GMS2
    UpdateIngredientCounts(m_ingredientsName, m_ingredients, m_selected, sale);
#endif  // !MS2_GMS2
}

// @0x140f79210
void ItemSocketSystemPageGemStoneUpgrade::FUN_140f79210()
{
    DestroyItemSlotBag(m_gemsName);
    DestroyItemInfoSlot(m_selectedName);
    m_selected = 0;
    m_gems.RemoveAll();
    m_equipped.RemoveAll();
    m_selectedUid = 0;
    m_highlightUid = 0;
    m_bag = 0;
    m_debugAction = 0;
    m_debugFill = 0;
    m_debugFillUnit = 0;
    FUN_140f79430();
    ((class Unk_ItemEventSystem*)(class Unk_SocketPageItemEvents*)(reinterpret_cast<Unk_SocketPageItemEvents*>(((class Unk_SocketPageItemEvents*)GetItemEventDispatcher()))))->FUN_1419caeb0(this);
    ((class NotifySystem*)FUN_140939a10())->UnregisterNotify(CStringW(L"NotifyGameEventChanged"), Delegate<void(NotifyObject*)>(this, &ItemSocketSystemPageGemStoneUpgrade::OnGameEventChanged));
    m_state = 0;
}

// @0x140f79430
void ItemSocketSystemPageGemStoneUpgrade::FUN_140f79430()
{
    DestroyItemSlotBag(m_ingredientsName);
    DestroyItemInfoSlot(m_nextName);
    m_ingredients.RemoveAll();
    m_next = 0;
}
MS2_REPLACE_METHOD(0x140F79430, ItemSocketSystemPageGemStoneUpgrade, FUN_140f79430, 86, 0xC033A0DB);

// @0x140f79490
void ItemSocketSystemPageGemStoneUpgrade::ClearSelectionIfMissing()
{
    int index = -1;
    MS2Ptr<CItem> found = FindGemByUid(m_selectedUid, &index);
    ClearListSelection(m_bag);
    if (found == 0)
        m_selectedUid = 0;
}
MS2_REPLACE_METHOD(0x140F79490, ItemSocketSystemPageGemStoneUpgrade, ClearSelectionIfMissing, 163, 0x0802022A);

// @0x140f79540
void ItemSocketSystemPageGemStoneUpgrade::SyncBagSelection()
{
    int index = -1;
    MS2Ptr<CItem> found = FindGemByUid(m_selectedUid, &index);
    if (found == 0) {
        ClearListSelection(m_bag);
        m_selectedUid = 0;
    } else {
        if (((class ASCoreList*)(class Unk_SocketPageBag*)(m_bag.operator->()))->GetSelectedIndex() != index) {
            ((class ASCoreList*)(class Unk_SocketPageBag*)(m_bag.operator->()))->SetSelectedIndex(index);
            m_bag->vfunc_24(false);
        }
    }
}

// @0x140f79680
void ItemSocketSystemPageGemStoneUpgrade::SetHighlightUid(__int64 uid)
{
    __int64 old = m_highlightUid;
    if (old != uid && old != 0) {
        int index = -1;
        FindGemByUid(old, &index);
        if (index >= 0)
            SetSlotNew(index, false);
    }
    if (uid != 0) {
        int index = -1;
        FindGemByUid(uid, &index);
        if (index >= 0)
            SetSlotNew(index, true);
    }
    m_highlightUid = uid;
}

// @0x140f79760
void ItemSocketSystemPageGemStoneUpgrade::SendItemSocketSystemMode15(const Scaleform::GFx::FunctionHandler::Params&)
{
    if (m_selected == 0)
        return;
    if ((int)DAT_143ab2914 < 0x32)
        return;
    if (m_state != 1)
        return;
    CCItemSocketSystemPacket::GemStoneUpgrade msg;
    __int64 nGemUid = m_selected->GetItemUid();
    msg.m_nGemUid = nGemUid;
    MS2Ptr<TGemStoneInEquip> record = FUN_140f7a380(nGemUid);
    if ((record.get() ? true : false) && !record->IsIncomplete()) {
        msg.m_nUid = record->m_equipment->GetItemUid();
        msg.m_nSlot = record->m_slot;
    }
    COutPacket out(static_cast<int>(SendOp::ItemSocketSystem), 0);
    out.Encode1(0xf);
    FUN_1406298b0(*(struct Unk_SockMsgI64*)&(msg), out);
    FUN_140710590(out);
}

// @0x140f798e0
void ItemSocketSystemPageGemStoneUpgrade::FUN_140f798e0(const Scaleform::GFx::FunctionHandler::Params&)
{
    if (m_selected == 0)
        return;
    if ((int)DAT_143ab2914 < 0x32)
        return;
    if (m_state != 1)
        return;
    Unk_SockMsgIIL msg;
    msg.m_nB8 = 4;
    msg.m_nC = m_selected->GetItemId();
    COutPacket out(static_cast<int>(SendOp::ItemSocketSystem), 0);
    out.Encode1(0x10);
    WriteForceFillIngredient(msg, out);
    FUN_140710590(out);
}

// @0x140f799d0
void ItemSocketSystemPageGemStoneUpgrade::FUN_140f799d0(const Scaleform::GFx::FunctionHandler::Params&)
{
    if (m_selected == 0)
        return;
    if ((int)DAT_143ab2914 < 0x32)
        return;
    if (m_state != 1)
        return;
    Unk_SockMsgIIL msg;
    msg.m_nB8 = 4;
    msg.m_nC = m_selected->GetItemId();
    msg.m_n18 = 10;
    COutPacket out(static_cast<int>(SendOp::ItemSocketSystem), 0);
    out.Encode1(0x10);
    WriteForceFillIngredient(msg, out);
    FUN_140710590(out);
}

// @0x140f79ad0
void ItemSocketSystemPageGemStoneUpgrade::FUN_140f79ad0(ItemInfoSlot& slot, ASSlot& asSlot)
{
    MS2Ptr<CItem> item = slot.vfunc_25();
    if (item.get() != 0) {
        __int64 uid = item->GetItemUid();
        MS2Ptr<TGemStoneInEquip> record(0);
        if (!m_equipped.IsEmpty() && m_equipped.Lookup(uid, record) == true) {
            MS2Ptr<CItem> equip(record->m_equipment);
            if ((equip.get() ? true : false) && !FUN_1414258e0(equip->GetItemUid()))
                asSlot.SetItemEquip(1);
            else
                asSlot.SetItemEquip2(1);
        }
    }
}

// @0x140f79c50
void ItemSocketSystemPageGemStoneUpgrade::FUN_140f79c50(ItemInfoSlot& slot, ASTooltip& tooltip)
{
    MS2Ptr<CItem> item = slot.vfunc_25();
    if (item.get() != 0) {
        MS2Ptr<CItem> equip(0);
        MS2Ptr<TGemStoneInEquip> record = FUN_140f7a380(item->GetItemUid());
        if (record.get() != 0)
            equip = record->m_equipment;
        tooltip.FUN_1409e13a0(equip.get(), item.get());
        if (equip.get() != 0) {
            MS2Ptr<AScript> sub = reinterpret_cast<ASTooltip*>(&tooltip)->GetLhsTooltip();
            if (sub.get() != 0) {
                ASTooltip compare(sub->GetValue(), 2);
                if (!compare.IsUndefinedOrNull() && !FUN_1414258e0(equip->GetItemUid()))
                    compare.SetItemEquipText(true);
            }
        }
    }
}


#ifdef MS2_GMS2
static inline bool IsItemUid(CItem* pItem, __int64 nUid) { return nUid == pItem->GetItemUid(); }
#endif  // MS2_GMS2
// @0x140f79e10
bool ItemSocketSystemPageGemStoneUpgrade::FUN_140f79e10(MS2Ptr<TGemStoneInEquip> record, MS2Ptr<CItem> owner, int* out)
{
    if (out != 0)
        *out = 0;
    if (owner == 0 || owner->GetSocket() == 0)
        return true;
    if (record == 0 || record->IsIncomplete() == true)
        return true;
#ifndef MS2_GMS2
    if (record->m_equipment == 0 || record->m_equipment->GetItemUid() != owner->GetItemUid()) {
#else   // MS2_GMS2
    if (record->m_equipment == 0 || !IsItemUid(owner.get(), record->m_equipment->GetItemUid())) {
#endif  // !MS2_GMS2
        FUN_1412752d0(L"s_itemsocketsystem_error_invalid_target", 1);
        return false;
    }
    int id = owner->GetSocket()->GetGemId(record->m_slot);
    if (record->m_gem == 0 || id != record->m_gem->GetItemId()) {
        FUN_1412752d0(L"s_itemsocketsystem_error_invalid_target", 1);
        return false;
    }
    if (out != 0)
        *out = id;
    return true;
}

// @0x140f7a0c0
MS2Ptr<CItem> ItemSocketSystemPageGemStoneUpgrade::FUN_140f7a0c0(int index)
{
    if (m_gems.IsEmpty())
        return MS2Ptr<CItem>(0);
    if (index < (int)m_gems.GetCount())
        return m_gems.GetAt(index);
    return MS2Ptr<CItem>(0);
}

// @0x140f7a190
MS2Ptr<CItem> ItemSocketSystemPageGemStoneUpgrade::FindGemByUid(__int64 uid, int* index)
{
    return FindItemByUid(uid, m_gems, index);
}
MS2_REPLACE_METHOD(0x140F7A190, ItemSocketSystemPageGemStoneUpgrade, FindGemByUid, 95, 0xF595C34E);

// @0x140f7a200
bool ItemSocketSystemPageGemStoneUpgrade::ReplaceGemAt(int index, MS2Ptr<CItem> item)
{
    MS2Ptr<CItem> old = FUN_140f7a0c0(index);
    if (old == 0)
        return false;
    m_gems.SetAt(index, item);
    __int64 uid = old->GetItemUid();
    MS2Ptr<TGemStoneInEquip> record = FUN_140f7a380(uid);
    if (record.get() != 0) {
        record->m_gem = item;
        m_equipped.RemoveKey(uid);
        if (item.get() != 0)
            m_equipped.SetAt(item->GetItemUid(), record);
    }
    return true;
}

// @0x140f7a380
MS2Ptr<TGemStoneInEquip> ItemSocketSystemPageGemStoneUpgrade::FUN_140f7a380(__int64 uid)
{
    if (m_equipped.IsEmpty())
        return MS2Ptr<TGemStoneInEquip>(0);
    MS2Ptr<TGemStoneInEquip> record(0);
    m_equipped.Lookup(uid, record);
    return record;
}

// @0x140f7a440
void ItemSocketSystemPageGemStoneUpgrade::OnGameEventChanged(NotifyObject* notify)
{
    if (m_root == 0)
        return;
    if (m_state != 1 || m_selected == 0)
        return;
    NotifyGameEventChanged* changed = dynamic_cast<NotifyGameEventChanged*>(notify);
    if (changed != 0 && (changed->m_eventName == "SaleGemStoneUpgrade"))
        FUN_140f78110(m_selected);
}

#ifdef MS2_GMS2
// @gms 0x140876870 ?ReleaseRoot@ItemSocketSystemPageGemStoneUpgrade@@QEAAXXZ
void ItemSocketSystemPageGemStoneUpgrade::ReleaseRoot() { m_root = 0; }
#endif  // MS2_GMS2

// @0x140f7b1f0
ItemSocketSystemPageBase::SaleParam::SaleParam() : enabled(0), value1c(0), rate(0), value24(7) {}

// @0x140f7bd70
bool CCItemSocketSystemPacket::GemStoneInEquip::vfunc_0() { return m_nUid > 0 && m_nSlot >= 0; }
MS2_REPLACE_METHOD(0x140F7BD70, CCItemSocketSystemPacket::GemStoneInEquip, vfunc_0, 57, 0x9021F1E2);
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142ca9ce0-0x142ca9ee0 .text$yd
