// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). UIArcadeMainDialog ("ArcadeMainDialog", UI type 0x4efd, 0x2e8
// bytes) is the arcade minigame lobby: nine game buttons, the selected game's ranking board (own best score + the ten best
// rows) and the enter button. The ranking comes from a worker thread (the in-game ranking service, or the web ranking
// through "api:/rank/arcade" as an XML answer). See uiarcademaindialog.h.
// MS2-UNIT: ?\uiarcademaindialog.cpp
// MS2-RANGE: 0x1400dd850-0x1400ddba0 .text$di
// MS2-RANGE: 0x140ef5640-0x140f004b0 .text$mn
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??__Es_strSkill2@@YAXXZ 0x1400dd850 ; probe
// MS2-PIN: ??__Es_strSkill@@YAXXZ 0x1400dd880 ; probe
// MS2-PIN: ??__Es_unk1402a9d70@@YAXXZ 0x1400dd8b0 ; probe
// MS2-PIN: ??__Es_keyInputController2@@YAXXZ 0x1400dd900 ; probe
// MS2-PIN: ??__Es_strStun2@@YAXXZ 0x1400ddac0 ; probe
// MS2-PIN: ??__Es_strStun@@YAXXZ 0x1400ddaf0 ; probe
// MS2-PIN: ??__Es_unk1402a9d70b@@YAXXZ 0x1400ddb20 ; probe
// MS2-PIN: ??$?0AEAHAEAV?$TPtrValue@V?$CAtlArray@V?$TPtrValue@UCGameRankingData@@@@V?$CElementTraits@V?$TPtrValue@UCGameRankingData@@@@@ATL@@@ATL@@@@$0A@@?$pair@HV?$TPtrValue@V?$CAtlArray@V?$TPtrValue@UCGameRankingData@@@@V?$CElementTraits@V?$TPtrValue@UCGameRankingData@@@@@ATL@@@ATL@@@@@std@@QEAA@AEAHAEAV?$TPtrValue@V?$CAtlArray@V?$TPtrValue@UCGameRankingData@@@@V?$CElementTraits@V?$TPtrValue@UCGameRankingData@@@@@ATL@@@ATL@@@@@Z 0x140ef8d80 ; unique
// MS2-PIN: ??$?0PEAVUIArcadeMainDialog@@P80@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z$0A@@?$pair@PEAVUIArcadeMainDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@QEAA@AEBQEAVUIArcadeMainDialog@@AEBQ82@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@Z 0x140ef8ec0 ; order
// MS2-PIN: ??$?0VUIArcadeMainDialog@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@QEAA@AEBQEAVUIArcadeMainDialog@@AEBQ81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@Z 0x140ef8f00 ; unique
// MS2-PIN: ??$?0PEAVUIArcadeMainDialog@@P80@EAA_NHAEBVCMsgBoxData@@@Z$0A@@?$pair@PEAVUIArcadeMainDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@QEAA@AEBQEAVUIArcadeMainDialog@@AEBQ82@EAA_NHAEBVCMsgBoxData@@@Z@Z 0x140ef8f90 ; order
// MS2-PIN: ??$?0VUIArcadeMainDialog@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@QEAA@AEBQEAVUIArcadeMainDialog@@AEBQ81@EAA_NHAEBVCMsgBoxData@@@Z@Z 0x140ef8fd0 ; prop
// MS2-PIN: ??$?8PEAVUIArcadeMainDialog@@P80@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@YA_NAEBU?$pair@PEAVUIArcadeMainDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@0@0@Z 0x140ef91e0 ; prop
// MS2-PIN: ??$?8PEAVUIArcadeMainDialog@@P80@EAA_NHAEBVCMsgBoxData@@@Z@std@@YA_NAEBU?$pair@PEAVUIArcadeMainDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@0@0@Z 0x140ef9250 ; prop
// MS2-PIN: ??$forward@AEBQ8UIArcadeMainDialog@@EAA_NHAEBVCMsgBoxData@@@Z@std@@YAAEBQ8UIArcadeMainDialog@@EAA_NHAEBVCMsgBoxData@@@ZAEBQ81@EAA_NH0@Z@Z 0x140efbfb0 ; order
// MS2-PIN: ??$forward@AEBQEAVUIArcadeMainDialog@@@std@@YAAEBQEAVUIArcadeMainDialog@@AEBQEAV1@@Z 0x140efbfc0 ; prop
// MS2-PIN: ??$make_pair@AEBQEAVUIArcadeMainDialog@@AEBQ81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@YA?AU?$pair@PEAVUIArcadeMainDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@0@AEBQEAVUIArcadeMainDialog@@AEBQ82@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@Z 0x140efc060 ; order
// MS2-PIN: ??$make_pair@AEBQEAVUIArcadeMainDialog@@AEBQ81@EAA_NHAEBVCMsgBoxData@@@Z@std@@YA?AU?$pair@PEAVUIArcadeMainDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@0@AEBQEAVUIArcadeMainDialog@@AEBQ82@EAA_NHAEBVCMsgBoxData@@@Z@Z 0x140efc0b0 ; order
// MS2-PIN: ??0?$TPtrValue@V?$CAtlArray@V?$TPtrValue@UCGameRankingData@@@@V?$CElementTraits@V?$TPtrValue@UCGameRankingData@@@@@ATL@@@ATL@@@@QEAA@AEBUUnk_SocketNew@@@Z 0x140efc3c0 ; unique
// MS2-PIN: ??0?$pair@HV?$TPtrValue@V?$CAtlArray@V?$TPtrValue@UCGameRankingData@@@@V?$CElementTraits@V?$TPtrValue@UCGameRankingData@@@@@ATL@@@ATL@@@@@std@@QEAA@$$QEAU01@@Z 0x140efc6d0 ; unique
// MS2-PIN: ?GetModuleInstance@CAtlBaseModule@ATL@@QEAAPEAUHINSTANCE__@@XZ 0x140efce40 ; order
// MS2-PIN: ?get@?$MS2Ptr@VASMovieClip@@@@QEBAPEAVASMovieClip@@XZ 0x140efcee0 ; order
// MS2-PIN: ??A?$CAtlArray@V?$TPtrValue@UCGameRankingData@@@@V?$CElementTraits@V?$TPtrValue@UCGameRankingData@@@@@ATL@@@ATL@@QEAAAEAV?$TPtrValue@UCGameRankingData@@@@_K@Z 0x140efd510 ; unique
// MS2-PIN: ?GetHeadPosition@?$CRBTree@HV?$TPtrValue@V?$CAtlArray@V?$TPtrValue@UCGameRankingData@@@@V?$CElementTraits@V?$TPtrValue@UCGameRankingData@@@@@ATL@@@ATL@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$TPtrValue@V?$CAtlArray@V?$TPtrValue@UCGameRankingData@@@@V?$CElementTraits@V?$TPtrValue@UCGameRankingData@@@@@ATL@@@ATL@@@@@3@@ATL@@QEBAPEAU__POSITION@@XZ 0x140efd560 ; unique
// MS2-PIN: ?GetKeyAt@?$CRBTree@HV?$TPtrValue@V?$CAtlArray@V?$TPtrValue@UCGameRankingData@@@@V?$CElementTraits@V?$TPtrValue@UCGameRankingData@@@@@ATL@@@ATL@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$TPtrValue@V?$CAtlArray@V?$TPtrValue@UCGameRankingData@@@@V?$CElementTraits@V?$TPtrValue@UCGameRankingData@@@@@ATL@@@ATL@@@@@3@@ATL@@QEBAAEBHPEAU__POSITION@@@Z 0x140efd580 ; unique
// MS2-PIN: ?GetNext@?$CRBTree@HV?$TPtrValue@V?$CAtlArray@V?$TPtrValue@UCGameRankingData@@@@V?$CElementTraits@V?$TPtrValue@UCGameRankingData@@@@@ATL@@@ATL@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$TPtrValue@V?$CAtlArray@V?$TPtrValue@UCGameRankingData@@@@V?$CElementTraits@V?$TPtrValue@UCGameRankingData@@@@@ATL@@@ATL@@@@@3@@ATL@@QEAAPEAVCPair@12@AEAPEAU__POSITION@@@Z 0x140efd5e0 ; unique
// MS2-PIN: ?GetValueAt@?$CRBTree@HV?$TPtrValue@V?$CAtlArray@V?$TPtrValue@UCGameRankingData@@@@V?$CElementTraits@V?$TPtrValue@UCGameRankingData@@@@@ATL@@@ATL@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$TPtrValue@V?$CAtlArray@V?$TPtrValue@UCGameRankingData@@@@V?$CElementTraits@V?$TPtrValue@UCGameRankingData@@@@@ATL@@@ATL@@@@@3@@ATL@@QEAAAEAV?$TPtrValue@V?$CAtlArray@V?$TPtrValue@UCGameRankingData@@@@V?$CElementTraits@V?$TPtrValue@UCGameRankingData@@@@@ATL@@@ATL@@@@PEAU__POSITION@@@Z 0x140efd630 ; unique
// MS2-PIN: ?InsertImpl@?$CRBTree@HV?$TPtrValue@V?$CAtlArray@V?$TPtrValue@UCGameRankingData@@@@V?$CElementTraits@V?$TPtrValue@UCGameRankingData@@@@@ATL@@@ATL@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$TPtrValue@V?$CAtlArray@V?$TPtrValue@UCGameRankingData@@@@V?$CElementTraits@V?$TPtrValue@UCGameRankingData@@@@@ATL@@@ATL@@@@@3@@ATL@@AEAAPEAVCNode@12@HAEBV?$TPtrValue@V?$CAtlArray@V?$TPtrValue@UCGameRankingData@@@@V?$CElementTraits@V?$TPtrValue@UCGameRankingData@@@@@ATL@@@ATL@@@@@Z 0x140efd690 ; unique
// MS2-PIN: ?LeftRotate@?$CRBTree@HV?$TPtrValue@V?$CAtlArray@V?$TPtrValue@UCGameRankingData@@@@V?$CElementTraits@V?$TPtrValue@UCGameRankingData@@@@@ATL@@@ATL@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$TPtrValue@V?$CAtlArray@V?$TPtrValue@UCGameRankingData@@@@V?$CElementTraits@V?$TPtrValue@UCGameRankingData@@@@@ATL@@@ATL@@@@@3@@ATL@@AEAAPEAVCNode@12@PEAV312@@Z 0x140efd7d0 ; unique
// MS2-PIN: ?Minimum@?$CRBTree@HV?$TPtrValue@V?$CAtlArray@V?$TPtrValue@UCGameRankingData@@@@V?$CElementTraits@V?$TPtrValue@UCGameRankingData@@@@@ATL@@@ATL@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$TPtrValue@V?$CAtlArray@V?$TPtrValue@UCGameRankingData@@@@V?$CElementTraits@V?$TPtrValue@UCGameRankingData@@@@@ATL@@@ATL@@@@@3@@ATL@@IEBAPEAVCNode@12@PEAV312@@Z 0x140efd970 ; unique
// MS2-PIN: ?NewNode@?$CRBTree@HV?$TPtrValue@V?$CAtlArray@V?$TPtrValue@UCGameRankingData@@@@V?$CElementTraits@V?$TPtrValue@UCGameRankingData@@@@@ATL@@@ATL@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$TPtrValue@V?$CAtlArray@V?$TPtrValue@UCGameRankingData@@@@V?$CElementTraits@V?$TPtrValue@UCGameRankingData@@@@@ATL@@@ATL@@@@@3@@ATL@@AEAAPEAVCNode@12@HAEBV?$TPtrValue@V?$CAtlArray@V?$TPtrValue@UCGameRankingData@@@@V?$CElementTraits@V?$TPtrValue@UCGameRankingData@@@@@ATL@@@ATL@@@@@Z 0x140efd9e0 ; unique
// MS2-PIN: ?RBInsert@?$CRBTree@HV?$TPtrValue@V?$CAtlArray@V?$TPtrValue@UCGameRankingData@@@@V?$CElementTraits@V?$TPtrValue@UCGameRankingData@@@@@ATL@@@ATL@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$TPtrValue@V?$CAtlArray@V?$TPtrValue@UCGameRankingData@@@@V?$CElementTraits@V?$TPtrValue@UCGameRankingData@@@@@ATL@@@ATL@@@@@3@@ATL@@IEAAPEAVCNode@12@HAEBV?$TPtrValue@V?$CAtlArray@V?$TPtrValue@UCGameRankingData@@@@V?$CElementTraits@V?$TPtrValue@UCGameRankingData@@@@@ATL@@@ATL@@@@@Z 0x140efdd10 ; unique
// MS2-PIN: ?RightRotate@?$CRBTree@HV?$TPtrValue@V?$CAtlArray@V?$TPtrValue@UCGameRankingData@@@@V?$CElementTraits@V?$TPtrValue@UCGameRankingData@@@@@ATL@@@ATL@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$TPtrValue@V?$CAtlArray@V?$TPtrValue@UCGameRankingData@@@@V?$CElementTraits@V?$TPtrValue@UCGameRankingData@@@@@ATL@@@ATL@@@@@3@@ATL@@AEAAPEAVCNode@12@PEAV312@@Z 0x140efe070 ; unique
// MS2-PIN: ?SetAt@?$CRBMap@HV?$TPtrValue@V?$CAtlArray@V?$TPtrValue@UCGameRankingData@@@@V?$CElementTraits@V?$TPtrValue@UCGameRankingData@@@@@ATL@@@ATL@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$TPtrValue@V?$CAtlArray@V?$TPtrValue@UCGameRankingData@@@@V?$CElementTraits@V?$TPtrValue@UCGameRankingData@@@@@ATL@@@ATL@@@@@3@@ATL@@QEAAPEAU__POSITION@@HAEBV?$TPtrValue@V?$CAtlArray@V?$TPtrValue@UCGameRankingData@@@@V?$CElementTraits@V?$TPtrValue@UCGameRankingData@@@@@ATL@@@ATL@@@@@Z 0x140efe180 ; unique
// MS2-PIN: ?SetNil@?$CRBTree@HV?$TPtrValue@V?$CAtlArray@V?$TPtrValue@UCGameRankingData@@@@V?$CElementTraits@V?$TPtrValue@UCGameRankingData@@@@@ATL@@@ATL@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$TPtrValue@V?$CAtlArray@V?$TPtrValue@UCGameRankingData@@@@V?$CElementTraits@V?$TPtrValue@UCGameRankingData@@@@@ATL@@@ATL@@@@@3@@ATL@@AEAAXPEAPEAVCNode@12@@Z 0x140efe1f0 ; unique
// MS2-PIN: ?Successor@?$CRBTree@HV?$TPtrValue@V?$CAtlArray@V?$TPtrValue@UCGameRankingData@@@@V?$CElementTraits@V?$TPtrValue@UCGameRankingData@@@@@ATL@@@ATL@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$TPtrValue@V?$CAtlArray@V?$TPtrValue@UCGameRankingData@@@@V?$CElementTraits@V?$TPtrValue@UCGameRankingData@@@@@ATL@@@ATL@@@@@3@@ATL@@IEBAPEAVCNode@12@PEAV312@@Z 0x140efe260 ; unique
// MS2-PIN: ?_Get_first@?$_Compressed_pair@U?$less@H@std@@V?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBHURankPage@UIArcadeMainDialog@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHURankPage@UIArcadeMainDialog@@@std@@@std@@@2@$00@2@$00@std@@QEAAAEAU?$less@H@2@XZ 0x140eff100 ; unique
// MS2-PIN: ?_Get_first@?$_Compressed_pair@U?$less@H@std@@V?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBHURankPage@UIArcadeMainDialog@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHURankPage@UIArcadeMainDialog@@@std@@@std@@@2@$00@2@$00@std@@QEBAAEBU?$less@H@2@XZ 0x140eff110 ; unique
// MS2-PIN: ?vfunc_1@?$DelegateImpl@U?$pair@PEAVUIArcadeMainDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x140effbc0 ; unique
// MS2-PIN: ?vfunc_1@?$DelegateImpl@U?$pair@PEAVUIArcadeMainDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x140effc20 ; unique
// MS2-PIN: ?vfunc_2@?$DelegateImpl@U?$pair@PEAVUIArcadeMainDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z 0x140efffb0 ; unique
// MS2-PIN: ?Invoke@?$DelegateImpl@U?$pair@PEAVUIArcadeMainDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEAA_NHAEBVCMsgBoxData@@@Z 0x140efffe0 ; unique
// MS2-PIN: ??$Call@VUIArcadeMainDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@?$DelegateImpl@U?$pair@PEAVUIArcadeMainDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@CAXAEAU?$pair@PEAVUIArcadeMainDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@AEBUParams@FunctionHandler@GFx@Scaleform@@@Z 0x140f00020 ; unique
// MS2-PIN: ??$Call@VUIArcadeMainDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@?$DelegateImpl@U?$pair@PEAVUIArcadeMainDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@CA_NAEAU?$pair@PEAVUIArcadeMainDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@HAEBVCMsgBoxData@@@Z 0x140f00060 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVUIArcadeMainDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x140f000a0 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVUIArcadeMainDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x140f00100 ; unique
// MS2-PIN: ?push_back@?$vector@U?$pair@HV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@std@@V?$allocator@U?$pair@HV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@std@@@2@@std@@QEAAX$$QEAU?$pair@HV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@2@@Z 0x140f00270 ; unique
// MS2-PINS-END tplpin
// MS2-PIN: ??A?$vector@U?$pair@HV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@std@@V?$allocator@U?$pair@HV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@std@@@2@@std@@QEAAAEAU?$pair@HV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@1@_K@Z 0x140efcd80
// MS2-PIN: ??$emplace_back@U?$pair@HV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@std@@@?$vector@U?$pair@HV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@std@@V?$allocator@U?$pair@HV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@std@@@2@@std@@QEAAX$$QEAU?$pair@HV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@1@@Z 0x140efbdc0
// MS2-PIN: ??$_Emplace_back_with_unused_capacity@U?$pair@HV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@std@@@?$vector@U?$pair@HV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@std@@V?$allocator@U?$pair@HV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@std@@@2@@std@@AEAAX$$QEAU?$pair@HV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@1@@Z 0x140ef99a0
// MS2-PIN: ??$_Emplace_reallocate@U?$pair@HV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@std@@@?$vector@U?$pair@HV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@std@@V?$allocator@U?$pair@HV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@std@@@2@@std@@QEAAPEAU?$pair@HV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@1@QEAU21@$$QEAU21@@Z 0x140ef9b20
// MS2-PIN: ??_7?$TPtredDummy@V?$CAtlArray@V?$TPtrValue@UCGameRankingData@@@@V?$CElementTraits@V?$TPtrValue@UCGameRankingData@@@@@ATL@@@ATL@@@@6B@ 0x142e6d4e8
//
// File name assumed (the class name; the exe has no assert path for it).
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uiarcademaindialog.cpp"    // assumed

#include "ms2/placeholder/ms2stdafx.h"

#define MS2_TPTRVALUE_MOVE      // lvalue copies add a reference, moves steal it (the exe pair move ctor 0x140efc6d0 -> 0x140efc350)
#include "uiarcademaindialog.h"

#include <efd/SmartPointer.h>

#include <algorithm>
#include <functional>

#include "ms2/ms2format.h"
#include "ms2/client/ms2/pcbase.h"
#include "ms2/client/ms2/uimessageboxdata.h"
#include "ms2/commonfiles/gameeventvalue.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/asdisplayobject.h"
#include "ms2/placeholder/cinpacket.h"
#include "ms2/placeholder/cwinhttpclient.h"
#include "ms2/placeholder/cmypckeyinputcontroller.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/delegate.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/mypc.h"
#include "ms2/placeholder/tixmldocument.h"
#include "ms2/placeholder/unk_1402a9d70.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/commonfiles/seasondatatable.h"
#include "ms2/commonfiles/contentshutdown.h"  // C3: CContentShutdown::Get
#include "ms2/placeholder/asbutton.h"  // C3: ASButton::FUN_1422cdfb0
#include "ms2/commonfiles/os.h"
#include "ms2/placeholder/cgameeventvaluemanager.h"   // C3: CGameEventValueManager::GetArcadeOpen (0x1403ecfe0)
namespace GameRanking { class Page; }
// C3: ~MS2Ptr<GameRanking::Page> (0x140b2db30) comes from gamerankingcli.h
class CGameRankingCli;
int XmlGetAttr(class TiXmlElement*, char const*, CStringW&);   // C3: was FUN_140873420
#include "ms2/placeholder/clockcriticalsection.h"   // Unk_CriticalSectionLock (was a local lock view)

MS2_EMIT_CRT_MEMMOVE_S();

// ---- header statics (dynamic initializers 0x1400dd850..0x1400ddb70) ----
#ifndef MS2_HOOK_DLL
static CString s_strSkill = "skill";

#ifdef MS2_GMS2
static CString s_strStunTag("stun");
#endif  // MS2_GMS2
static CString s_strStun = "stun";
static Unk_1402a9d70 s_unk1402a9d70(17, 0.75f, 0.25f, 2.25f, 10);
static UICommon::CMyPCKeyInputController s_keyInputController;
static CString s_strSortNames8[] = {"None", "Buy", "PriceLow", "PriceHigh", "Create", "ChartOrder", "BuyTotal", "EnumEnd"};
static CString s_strSortNames7[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};

#ifdef MS2_GMS2
static CString s_strSkillTag("skill");
#endif  // MS2_GMS2
static CString s_strSkill2 = "skill";
static CString s_strStun2 = "stun";

#ifdef MS2_GMS2
static UICommon::CMyPCKeyInputController s_keyInputControl;
static CString s_strSortTypeName[7] = { "None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd" };
#endif  // MS2_GMS2
static Unk_1402a9d70 s_unk1402a9d70b(17, 0.75f, 0.25f, 2.25f, 10);
static UICommon::CMyPCKeyInputController s_keyInputController2;
#endif

// ---- unit-local views of exe objects ----

typedef Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)> ArcClickDelegate;
typedef Delegate<bool(int, const CMsgBoxData&)> ArcBoxDelegate;

// The game buttons and the enter button.
// C3: Unk_140acd6e0 (the button view) is ASButton itself.

CStringW GetStringCommonByKey(const CStringW& strKey);                             // string table text
CStringW FUN_140763e10(int nScore);                                         // the score as text
CStringW FUN_14016a730(const char* sz, int n);                              // narrow to wide
CStringA FUN_140390ea0(const wchar_t* sz, int n);                           // wide to utf8
template <class T> CString Unk_SocketFormat(const char* szFormat, const T& n);   // C3: was FUN_1402bad60
void SetChildText(const Scaleform::GFx::Value& root, CString strName, CStringW strText);
void SetChildVisible(const Scaleform::GFx::Value& root, CString strName, int bOn);
void* IntToUserData(int n);                                                 // the callback data of a button index
int FUN_140bd09c0(void* pUserData);                                         // the button index of a callback

class CArcadeDataTable* GetArcadeDataTable();

class CGameEventValueManager;

class Unk_ArcWorld { public: MyPC* GetLocalPlayer(); };
bool FUN_1418fe060();                                                       // the map can be changed
void FUN_141275260(int nNotice, int nA, int nB);                            // error notice
extern int DAT_143ab2870;                                                   // the current field id

MS2Ptr<CMsgBoxData> CreateMessageBox(int nType, CStringW text, void* pListener, CStringW tag);   // create a message box
void FUN_140d73c60(MS2Ptr<CMsgBoxData> box);                                // show it
bool SendPacketThrottled(COutPacket* packet, int nA, int nB);                     // send with a throttle

class Unk_140166410* FUN_140166410();   // the CFeatureManager instance (0x140166410, the definer's signature)
class Unk_ArcConfig { public: int FUN_1402c4c90(int nFlag); };
struct Unk_ArcConfigRoot { char m_pad_00[8]; Unk_ArcConfig m_config; };
struct Unk_BanConfig* FUN_14025e7b0();   // C3: was FUN_14025e7b0
// C3: the row view Unk_ArcRankDataView was TPtrValue<CGameRankingData> (its getter 0x140efcde0 is ::get).







// the xml helpers (TinyXML element: 0x90 bytes, ctor 0x14086f2f0, dtor 0x14086f450)
#ifndef TIXML_ENCODING_DEFINED   // also tixmldocument.h and tinyxml.h
#define TIXML_ENCODING_DEFINED
enum TiXmlEncoding { TIXML_ENCODING_UNKNOWN, TIXML_ENCODING_UTF8, TIXML_ENCODING_LEGACY };
#endif
class TiXmlParsingData;
#include "ms2/placeholder/tixmlelement.h"   // C3 #12: was a local TiXml view








class Unk_XmlNode   // C3: member view for the former free stand-ins
{
public:
    class Unk_XmlNode* FirstChild(char const*);
    class Unk_XmlNode* NextSibling(char const*);
};
int XmlGetAttr(class TiXmlElement*, char const*, int&);   // C3: was FUN_1408731e0
int FUN_140873420(void* pNode, const char* szName, CStringW* pstrValue);   // wide string attribute

#include "ms2/placeholder/cwebbrowserservice.h"   // C3: CWebBrowserService::FUN_141b794e0
void InitThread();                                                   // worker thread start-up

// A worker thread's log scope.
class Unk_UtilLogScope
{
public:
    Unk_UtilLogScope(CString strName);                                  // 0x141b721f0
    ~Unk_UtilLogScope();                                                // 0x141b722b0
private:
    void* m_p[2];
};


// @0x140ef5640
UIArcadeMainDialog::UIArcadeMainDialog()
{
    m_bannerPath = L"./Data/Resource/Image/Map/Arcade/";
    for (int i = 0; i < 9; i++)
        m_buttons[i] = 0;
    m_emptyView = 0;
    m_rankView = 0;
    m_enter = 0;
    m_results.clear();
    m_nSelected = -1;
    ClearScores();
    ClearRanks();
    m_nRequestTick = 0;
    m_pWorker = 0;
    SetTweenEnabled(1);
    TSingleton<CWebBrowserService>::GetInstance()->ExpandUrlPrefix(m_strUrl, "api:/rank/arcade");
}

// @0x140ef58d0
UIArcadeMainDialog::~UIArcadeMainDialog()
{
    for (int i = 0; i < 9; i++)
        m_buttons[i] = 0;
    m_emptyView = 0;
    m_rankView = 0;
    m_enter = 0;
    m_games.clear();
    if (m_pWorker != 0)
    {
        WaitForSingleObject(m_pWorker->m_hThread, 1000);
        m_pWorker = 0;
    }
}

// @0x140efe330
CStringW Unk_ArcWide(const wchar_t* sz, int n)
{
    return CStringW(sz);
}

// @0x140ef5af0
CString UIArcadeMainDialog::GetTypeName()
{
    return "ArcadeMainDialog";
}

// @0x140ef5b40
void UIArcadeMainDialog::OnLoadInit()
{
    UIObject::OnLoadInit();
}

// @0x140ef5b60
void UIArcadeMainDialog::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
    BindCloseButton("m_closeButton");
    m_rankView = GetChild<ASMovieClip>("m_rankingInfo");
    m_emptyView = GetChild<ASMovieClip>("m_rankingEmpty");
    for (int i = 0; i < 9; i++)
    {
        int nNo = i + 1;
        CString strName = StringFormat<int>("m_game{0}", nNo);
        m_buttons[i] = GetChild<ASButton>(strName);
        if (m_buttons[i].get() != 0)
            m_buttons[i]->AddClickHandler(ArcClickDelegate(this, &UIArcadeMainDialog::FUN_140ef6960), IntToUserData(i));
    }
    m_enter = reinterpret_cast<AScript*>(m_rankView.operator->())->FUN_140acce30<ASButton>("m_enter");
    if (m_enter.get() != 0)
        m_enter->AddClickHandler(ArcClickDelegate(this, &UIArcadeMainDialog::FUN_140ef6a60), 0);
    std::vector<MS2SvrPtr<CArcadeMainData> > games;
    GetArcadeDataTable()->GetMainDataList(games);
    m_games.clear();
    m_games.reserve(games.size());
    int nButton = 0;
    for (size_t i = 0; i < games.size(); i++)
    {
        if (m_games.size() >= 9)
            break;
#ifndef MS2_GMS2
        MS2SvrPtr<CArcadeMainData> spGame = games[i];
#else   // MS2_GMS2
        MS2SvrPtr<CArcadeMainData> spGame = *(games.begin() + i);
#endif  // !MS2_GMS2
        if (spGame == (CArcadeMainData*)0)
            continue;
        if (spGame->m_bIsEventArcade == 1)
        {
            if (((CGameEventValueArcadeOpen*)(TSingleton<CGameEventValueManager>::GetInstance()->GetArcadeOpen()))->Get(spGame->m_nId) == (ArcadeOpenContext*)0)
                continue;
        }
        m_games.push_back(spGame);
        m_buttons[nButton]->FUN_1422cdfb0(TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x20, spGame->m_nId));
        m_buttons[nButton]->Invoke("setImage", m_bannerPath, spGame->m_strArcadeBanner);
        SetChildVisible((*m_buttons[nButton]).FUN_1422bb890(), "m_eventBand", spGame->m_bIsEventArcade);
        if (spGame->m_nTargetField == 0)
            m_buttons[nButton]->SetEnabled(0);
        nButton++;
    }
    for (int i = nButton; i < 9; i++)
    {
        m_buttons[i]->FUN_1422cdfb0(GetStringCommonByKey(L"s_arcade_game_preparing"));
        m_buttons[i]->SetEnabled(0);
        SetChildVisible((*m_buttons[i]).FUN_1422bb890(), "m_eventBand", 0);
    }
    int nRegion = TSingleton<CSeasonDataTable>::GetInstance()->GetCurrentID((SeasonRankType)4);
    if (nRegion != m_nRegion)
    {
        COutPacket packet(static_cast<int>(SendOp::PlayArcade), 0);
        packet.Encode4(9);
        FUN_140710590(packet);
    }
    RequestRanking();
}

// @0x140efd620
int UIArcadeMainDialog::vfunc_48()
{
    return 0x4efd;
}

// @0x140ef65f0
void UIArcadeMainDialog::vfunc_72()
{
    if (m_pWorker == 0)
        return;
    if (reinterpret_cast<CFeatureManager*>(FUN_140166410())->IsFeatureEnabled(0x3f) == true)
    {
        FUN_140ef67f0();

#ifdef MS2_GMS2
        return;
#endif  // MS2_GMS2
    }
#ifndef MS2_GMS2
    else
    {
#endif  // !MS2_GMS2
        CStringW strResponse;
        if (Unk_LockGuard guard = m_resultLock)
        {
        }
        else
        {
            if (m_strResponse.GetLength() < 1)
                return;
            strResponse = m_strResponse;
            m_strResponse = L"";
        }
        ParseRankingXml(strResponse);
        m_pWorker = 0;
        FUN_140ef6dd0();
    }
#ifndef MS2_GMS2
}
#endif  // !MS2_GMS2

// @0x140ef6750
void UIArcadeMainDialog::vfunc_26()
{
    UIDialog::vfunc_26();
    for (int i = 0; i < 9; i++)
        m_buttons[i] = 0;
    m_rankView = 0;
    m_emptyView = 0;
    m_enter = 0;
}

// @0x140ef67f0
void UIArcadeMainDialog::FUN_140ef67f0()
{
    RankingResults results;
    if (Unk_LockGuard guard = m_resultLock)
    {
    }
    else
    {
        if (m_results.empty())
            return;
        results = m_results;
        m_results.clear();
    }
    FUN_140ef8380(results);
    m_pWorker = 0;
    FUN_140ef6dd0();
}

// @0x140ef6920
void UIArcadeMainDialog::ClearScores()
{
    m_nRegion = 0;
    m_scores.clear();
}

// @0x140ef6960
void UIArcadeMainDialog::FUN_140ef6960(const Scaleform::GFx::FunctionHandler::Params& params)
{
    int nIndex = FUN_140bd09c0(params.pUserData);
    if (m_buttons[nIndex] == (ASButton*)0)
        return;
    if (nIndex < 0 || nIndex >= 9)
        return;
    if (m_nSelected >= 0 && m_nSelected < 9)
        m_buttons[m_nSelected]->SetSelected(0);
    m_buttons[nIndex]->SetSelected(1);
    m_nSelected = nIndex;
    FUN_140ef6dd0();
}

// @0x140ef6a60
void UIArcadeMainDialog::FUN_140ef6a60(const Scaleform::GFx::FunctionHandler::Params& params)
{
    if (m_nSelected < 0 || m_nSelected >= (int)m_games.size())
        return;
#ifndef MS2_GMS2
    {
#endif  // !MS2_GMS2
        MS2SvrPtr<CArcadeMainData> spGame = m_games[m_nSelected];
        if (spGame == (CArcadeMainData*)0)
            return;
        MyPC* pPlayer = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
        if (pPlayer == 0)
            return;
        bool bMovable = FUN_1418fe060();
        if (!bMovable)
        {
            CStringW strMsg;
            if (!bMovable)
                strMsg = GetStringCommonByKey(L"s_beauty_goto_map_return_warn"); /*GMS2 {*/
            MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(1, strMsg, 0, L"");
            if (spBox.get() != 0)
            {
                spBox->Append<int>(spGame->m_nId);
                spBox->SetCallback(ArcBoxDelegate(this, &UIArcadeMainDialog::FUN_140ef7ab0));
                FUN_140d73c60(spBox);
            } /*GMS2 }*/
        }
        else
        {
            FUN_140ef7b00(spGame->m_nId);
        }
#ifndef MS2_GMS2
    }
#endif  // !MS2_GMS2
}

// @0x140ef6dd0
void UIArcadeMainDialog::FUN_140ef6dd0()
{
    if (m_nSelected < 0 || m_nSelected >= (int)m_games.size())
        return;
    MS2SvrPtr<CArcadeMainData> spGame = m_games[m_nSelected];
    if (spGame == (CArcadeMainData*)0)
        return;
    if (spGame->m_nId <= 0)
        return;
    if (spGame->m_nId >= 6)
        return;
    std::vector<Unk_ArcadeRecord> scratch;
    scratch.reserve(10);
    {
        std::vector<Unk_ArcadeRecord> records;
        GetArcadeDataTable()->GetRecords(spGame->m_nId, records);
        if (!records.empty())
        {
            int nNpcScore = records.rbegin()->first;
            int nId = spGame->m_nId;
            int nTenth = m_ranks[nId].m_rows[9].first;
            if (nNpcScore > nTenth)
            {
                records.reserve(records.size() + 10);
                for (int i = 0; i < 10; i++)
                {
                    int nId1 = spGame->m_nId;
                    int& rScore = m_ranks[nId1].m_rows[i].first;
                    int nId2 = spGame->m_nId;
                    CStringW& rName = m_ranks[nId2].m_rows[i].second;
                    if (rScore > 0)
                        records.push_back(std::make_pair(rScore, rName));
                }
                std::sort(records.begin(), records.end(), std::greater<Unk_ArcadeRecord>());
                for (size_t j = 0; j < records.size(); j++)
                {
                    if (j >= 10)
                        break;
                    int nId3 = spGame->m_nId;
                    m_ranks[nId3].m_rows[j].first = records[j].first;
                    int nId4 = spGame->m_nId;
                    m_ranks[nId4].m_rows[j].second = records[j].second;
                }
            }
        }
    }
    FUN_140ef7230();
}

#ifdef MS2_GMS2
// MS2_GMS2_LIB noinline std::map<int, int, std::less<int>, std::allocator<std::pair<const int, int> > >::operator[]/&&
#endif  // MS2_GMS2

// @0x140ef7230
void UIArcadeMainDialog::FUN_140ef7230()
{
    if (!(m_nSelected >= 0 && m_nSelected < (int)m_games.size()))
        return;
    MS2SvrPtr<CArcadeMainData> spGame = m_games[m_nSelected];
    if (spGame == (CArcadeMainData*)0)
        return;
    if (spGame->m_nId <= 0)
        return;
    if (spGame->m_nId >= 6)
        return;
    if (m_rankView == (ASMovieClip*)0)
        return;
    m_rankView->vfunc_3(1);
    if (m_emptyView.get() != 0)
        m_emptyView->vfunc_3(0);
    SetChildText((*m_rankView).FUN_1422bb890(), "m_gameName", TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x20, spGame->m_nId));
    SetChildText((*m_rankView).FUN_1422bb890(), "m_gameDesc", TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x21, spGame->m_nId));
    for (int i = 0; i < 10; i++)
    {
        int nNo = i + 1;
        CString strName = Unk_SocketFormat<int>("m_rank{0}", nNo);
        MS2Ptr<ASMovieClip> spRow = m_rankView->FUN_1409b4560(strName);
        if (spRow == (ASMovieClip*)0)
            continue;
        SetChildText((*spRow).FUN_1422bb890(), "m_charName", m_ranks[+spGame->m_nId].m_rows[i].second);
        SetChildText((*spRow).FUN_1422bb890(), "m_score", FUN_140763e10(m_ranks[+spGame->m_nId].m_rows[i].first));
        MS2Ptr<ASMovieClip> spIcon = spRow->FUN_1409b4560("m_rankIcon");
        if (spIcon.get() != 0)
            spIcon->vfunc_14(i + 1);
    }
    MS2Ptr<ASMovieClip> spMine = m_rankView->FUN_1409b4560("m_myRank");
    if (spMine.get() != 0)
    {
#ifndef MS2_GMS2
        SetChildText((*spMine).FUN_1422bb890(), "m_score", FUN_140763e10(m_scores[+spGame->m_nId]));
#else   // MS2_GMS2
        const int nId = spGame->m_nId;
        SetChildText((*spMine).FUN_1422bb890(), "m_score", FUN_140763e10(m_scores[nId]));
#endif  // !MS2_GMS2
    }
    m_30.operator->()->Invoke("setImage", m_bannerPath, spGame->m_strArcadeBanner);
}

// @0x140ef7ab0
bool UIArcadeMainDialog::FUN_140ef7ab0(int nResult, const CMsgBoxData& box)
{
    if (nResult != 0)
        return true;
    int nArcadeId = box.FUN_141a02e50(0, 0);
    FUN_140ef7b00(nArcadeId);
    return true;
}

// @0x140ef7b00
bool UIArcadeMainDialog::FUN_140ef7b00(int nArcadeId)
{
    MS2SvrPtr<CArcadeMainData> spGame = GetArcadeDataTable()->GetMainData(nArcadeId);
    if (spGame == (CArcadeMainData*)0)
        return false;
    efd::SmartPointer<MyPC> spPC = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (spPC == (MyPC*)0)
        return false;
#ifndef MS2_GMS2
    if (spPC->IsDead() == 1)
#else   // MS2_GMS2
    if (spPC->IsDeadState() == 1 || spPC->FUN_140bac4d0() == 1)
#endif  // !MS2_GMS2
    {
        FUN_141275260(0x279, 1, 1);
        return false;
    }
    if (spPC->vfunc_65() == 1)
    {
        FUN_141275260(0x27a, 1, 1);
        return false;
    }
    if (DAT_143ab2870 == spGame->m_nTargetField)
    {
        FUN_141275260(0x27b, 1, 1);
        return false;
    }
    COutPacket packet(static_cast<int>(SendOp::PlayArcade), 0);
    packet.Encode1(10);
    packet.Encode4(nArcadeId);
    SendPacketThrottled(&packet, 10, 1000);
    return true;
}

// @0x140ef7d30
void UIArcadeMainDialog::FUN_140ef7d30(int nMode, CInPacket& packet)
{
    if (nMode == 9)
    {
        int nRegion = packet.ReadInt32();
        int nCount = packet.ReadInt32();
        if (nRegion != 0)
            m_nRegion = nRegion;
        for (int i = 0; i < nCount; i++)
        {
            int nArcade = packet.ReadInt32();
            int nScore = packet.ReadInt32();
            if (nArcade > 6)
                continue;
            m_scores[nArcade] = nScore;
        }
    }
}

// @0x140ef7e70
void UIArcadeMainDialog::ClearRanks()
{
    m_ranks.clear();
}

// @0x140ef7ea0
void UIArcadeMainDialog::RequestRanking()
{
    unsigned nNow = GetTickCountMs2();
    if (nNow < m_nRequestTick + 600000U)
        return;
    if (m_strUrl.GetLength() < 1)
        return;
    m_nRequestTick = GetTickCountMs2();
    if (reinterpret_cast<CContentShutdown&>(((struct Unk_ArcConfigRoot*)FUN_14025e7b0())->m_config).Get((CContentShutdown::Content)(0x32)) == 0)
    {
        if (reinterpret_cast<CFeatureManager*>(FUN_140166410())->IsFeatureEnabled(0x3f) == true)
        {
            m_pWorker = AfxBeginThread(OnRequestRankingFromInGameRanking, this, 0, 0, 0, 0);
            return;
        }
    }
    if (reinterpret_cast<CFeatureManager*>(FUN_140166410())->IsRegionKR() != 0)
        m_pWorker = AfxBeginThread(OnRequestRanking, this, 0, 0, 0, 0);
}

// @0x140ef7fc0
void UIArcadeMainDialog::FUN_140ef7fc0(CStringW strResponse)
{
    Unk_CriticalSectionLock lock(m_resultLock, 1);
    m_strResponse = strResponse;
}

// @0x140ef8040
void UIArcadeMainDialog::AddRankingResult(int nArcadeId, RankingList list)
{
    Unk_CriticalSectionLock lock(m_resultLock, 1);
    m_results.push_back(std::pair<int, RankingList>(nArcadeId, list));
}

// @0x140ef80f0
void UIArcadeMainDialog::ParseRankingXml(CStringW strXml)
{
    TiXmlElement root("ms2");
    CStringA strUtf8 = FUN_140390ea0(strXml, 0);
    void* pDoc = (void*)root.TiXmlElement::Parse(strUtf8, 0, TIXML_ENCODING_UTF8);
    if (pDoc == 0)
        return;
    ClearRanks();
    for (void* pArcade = ((void*)((class Unk_XmlNode*)(void*)(&root))->FirstChild("arcade")); pArcade != 0; pArcade = ((void*)((class Unk_XmlNode*)(void*)(pArcade))->NextSibling("arcade")))
    {
        int nId = 0;
        XmlGetAttr((class TiXmlElement*)(pArcade), "id", *(int*)(&nId));
        if (nId >= 6 || nId <= 0)
            continue;
        for (void* pInfo = ((void*)((class Unk_XmlNode*)(void*)(pArcade))->FirstChild("info")); pInfo != 0; pInfo = ((void*)((class Unk_XmlNode*)(void*)(pInfo))->NextSibling("info")))
        {
            CStringW strName((const wchar_t*)0);
            int nScore = 0;
            int nRank = 0;
            XmlGetAttr((class TiXmlElement*)(pInfo), "name", strName);
            XmlGetAttr((class TiXmlElement*)(pInfo), "score", *(int*)(&nScore));
            XmlGetAttr((class TiXmlElement*)(pInfo), "rank", *(int*)(&nRank));
            if (nRank <= 0 || 0)    // the exe keeps a constant-false operand here (xor eax,eax; test eax,eax)
                continue;
            m_ranks[nId].m_rows[nRank - 1].first = nScore;
            m_ranks[nId].m_rows[nRank - 1].second = strName;
        }
    }
}

// @0x140ef8380
void UIArcadeMainDialog::FUN_140ef8380(RankingResults results)
{
    if (results.empty())
        return;
    ClearRanks();
    for (size_t i = 0; i < results.size(); i++)
    {
        int nId = results[i].first;
        RankingList list = results[i].second;
        if (list.get() != 0)
        {
            for (size_t j = 0; j < list->GetCount(); j++)
            {
                TPtrValue<CGameRankingData> rank = (*list.operator->())[j];
                if (rank.get() != 0)
                {
                    CStringW strName = rank->m_name;
                    int nScore = (int)rank->m_point;
                    int nPos = rank->m_rank;
                    m_ranks[nId].m_rows[nPos - 1].first = nScore;
                    m_ranks[nId].m_rows[nPos - 1].second = strName;
                }
            }
        }
    }
}

// @0x140ef85b0
unsigned UIArcadeMainDialog::OnRequestRanking(void* pArg)
{
    InitThread();
    Unk_UtilLogScope scope(CString("UIArcadeMainDialog::OnRequestRanking"));
    UIArcadeMainDialog* pDialog = (UIArcadeMainDialog*)pArg;
    if (pDialog == 0)
        return 0;
    CStringW strUrl = FUN_14016a730(pDialog->m_strUrl, 0);
    CWinHttpClient kRequest((const wchar_t*)strUrl);
    if (kRequest.SendRequest(L"GET", false))
    {
        if (kRequest.FUN_140922f20() == 0)
        {
            CStringW strResponse = Unk_ArcWide(kRequest.GetResponseContent().c_str(), 0);
            pDialog->FUN_140ef7fc0(strResponse);
        }
    }
    return 0;
}

// The ranking key is the real CGameRankingParam::Key (client/ms2/gamerankingcli.h). C3: was Unk_RankKey.










// @0x140ef87e0
// MS2-FUNCTIONAL: the ranking service handles are the placeholder views of gamerankingcli.h
unsigned UIArcadeMainDialog::OnRequestRankingFromInGameRanking(void* pArg)
{
    InitThread();
    Unk_UtilLogScope scope(CString("UIArcadeMainDialog::OnRequestRankingFromInGameRanking"));
    UIArcadeMainDialog* pDialog = (UIArcadeMainDialog*)pArg;
    if (pDialog == 0)
        return 0;
    CGameRankingParam::Key keys[6];   // C3: was Unk_RankKey
    int nRegion = TSingleton<CSeasonDataTable>::GetInstance()->GetCurrentID((SeasonRankType)4);
    for (int i = 1; i < 6; i++)
        reinterpret_cast<CGameRankingCli*>(TSingleton<CGameRankingCli>::GetInstance())->BuildKey(keys[i], 10, i, 0, nRegion);
    for (int i = 1; i < 6; i++)
    {
        MS2Ptr<GameRanking::Page> req = reinterpret_cast<CGameRankingCli*>(TSingleton<CGameRankingCli>::GetInstance())->Query(keys[i], 1, 1);
        if (req == 0)
        {
            CGameRankingParam request;
            request.m_key = keys[i];
            reinterpret_cast<CGameRankingCli*>(TSingleton<CGameRankingCli>::GetInstance())->Request(&request);
        }
    }
    int nAttempt = 0;
    ATL::CRBMap<int, RankingList> completed(10);
    while (nAttempt++ < 5)
    {
        Sleep(1000);
        for (int i = 1; i < 6; i++)
        {
            if (completed.Lookup(i) != 0)
                continue;
            RankingList rows(Unk_GrNewTag(0));
            reinterpret_cast<CGameRankingCli*>(TSingleton<CGameRankingCli>::GetInstance())->Read(keys[i], 1, *rows.get(), CStringW(L""), 0);
            if (rows->GetCount() != 0)
                completed.SetAt(i, rows);
        }
        if (completed.GetCount() == 5)
            break;
    }
    for (POSITION pos = completed.GetHeadPosition(); pos != 0; completed.GetNext(pos))
    {
        RankingList rows = completed.GetValueAt(pos);
        pDialog->AddRankingResult(completed.GetKeyAt(pos), rows);
    }
    return 0;
}
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142ca8ba0-0x142ca8d00 .text$yd
