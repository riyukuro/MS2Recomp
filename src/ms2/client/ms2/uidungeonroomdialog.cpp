// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). UIDungeonRoomDialog: the dungeon list window and its info
// panel (UIDungeonRoomInfo) with the mission rank, season rank reward and limit text sub panels.
// MS2-UNIT: client\ms2\uidungeonroomdialog.cpp
// MS2-RANGE: 0x1400ed270-0x1400ed3e0 .text$di
// MS2-RANGE: 0x1412a74a0-0x1412c2020 .text$mn
// MS2-PIN: ??0?$vector@UUnk_DayTimeRange@@V?$allocator@UUnk_DayTimeRange@@@std@@@std@@QEAA@XZ 0x1412bfb70 ; call site RefreshLimits (identical copies elsewhere)
// MS2-PIN: ??0?$vector@V?$MS2Ptr@VRewardPreviewItem@@@@V?$allocator@V?$MS2Ptr@VRewardPreviewItem@@@@@std@@@std@@QEAA@XZ 0x1412bfba0 ; call site RefreshRewardPreview
// MS2-PIN: ??0?$vector@HV?$allocator@H@std@@@std@@QEAA@XZ 0x1412bfbd0 ; call site UIDungeonRoomDialog ctor
// MS2-PIN: ??0?$_Vector_alloc@U?$_Vec_base_types@UUnk_DayTimeRange@@V?$allocator@UUnk_DayTimeRange@@@std@@@std@@@std@@QEAA@XZ 0x1412bf8f0 ; callee of 0x1412bfb70
// MS2-PIN: ??0?$_Vector_alloc@U?$_Vec_base_types@V?$MS2Ptr@VRewardPreviewItem@@@@V?$allocator@V?$MS2Ptr@VRewardPreviewItem@@@@@std@@@std@@@std@@QEAA@XZ 0x1412bf920 ; callee of 0x1412bfba0
// MS2-PIN: ??0?$_Vector_alloc@U?$_Vec_base_types@HV?$allocator@H@std@@@std@@@std@@QEAA@XZ 0x1412bf950 ; callee of 0x1412bfbd0
// MS2-PIN: ??A?$vector@HV?$allocator@H@std@@@std@@QEAAAEAH_K@Z 0x1412c0310 ; m_dungeonIds[i]
// MS2-PIN: ?_Calculate_growth@?$vector@HV?$allocator@H@std@@@std@@AEBA_K_K@Z 0x1412c0920 ; m_dungeonIds push_back
// MS2-PIN: ??$_Destroy_range1@V?$allocator@H@std@@@std@@YAXPEAH0AEAV?$allocator@H@0@U?$integral_constant@_N$00@0@@Z 0x1412bd070 ; vector<int> (identical int/unsigned/DayTimeRange copies)
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??$?0VUIDungeonRoomDialog@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@QEAA@AEBQEAVUIDungeonRoomDialog@@AEBQ81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@Z 0x1412bb110 ; unique
// MS2-PIN: ??$?0VUIDungeonRoomInfo@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@QEAA@AEBQEAVUIDungeonRoomInfo@@AEBQ81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@Z 0x1412bb2b0 ; unique
// MS2-PIN: ??$?8PEAVUIDungeonRoomDialog@@P80@EAAXAEAVCInPacket@@@Z@std@@YA_NAEBU?$pair@PEAVUIDungeonRoomDialog@@P81@EAAXAEAVCInPacket@@@Z@0@0@Z 0x1412bb410 ; prop
// MS2-PIN: ??$?8PEAVUIDungeonRoomDialog@@P80@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@YA_NAEBU?$pair@PEAVUIDungeonRoomDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@0@0@Z 0x1412bb480 ; prop
// MS2-PIN: ??$?8PEAVUIDungeonRoomDialog@@P80@EAAXPEAVNotifyObject@@@Z@std@@YA_NAEBU?$pair@PEAVUIDungeonRoomDialog@@P81@EAAXPEAVNotifyObject@@@Z@0@0@Z 0x1412bb4f0 ; prop
// MS2-PIN: ??$?8PEAVUIDungeonRoomInfo@@P80@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@YA_NAEBU?$pair@PEAVUIDungeonRoomInfo@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@0@0@Z 0x1412bb560 ; prop
// MS2-PIN: ??$?8PEAVUIDungeonRoomInfo@@P80@EAA_NHAEBVCMsgBoxData@@@Z@std@@YA_NAEBU?$pair@PEAVUIDungeonRoomInfo@@P81@EAA_NHAEBVCMsgBoxData@@@Z@0@0@Z 0x1412bb5b0 ; prop
// MS2-PIN: ??$Unk_ASCreate@VASScrollPanel@@@@YA?AV?$MS2Ptr@VASScrollPanel@@@@HAEBVValue@GFx@Scaleform@@@Z 0x1412bb600 ; unique
// MS2-PIN: ??$StringFormat@$$BY0N@D$$BY0DN@DH$$BY0CE@D@@YA?AV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@PEBDAEAY0N@$$CBDAEAY0DN@$$CBDAEBHAEAY0CE@$$CBD@Z 0x1412bb6b0 ; unique
// MS2-PIN: ??$StringFormat@$$BY0N@D$$BY0DN@DH$$BY0CF@D@@YA?AV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@PEBDAEAY0N@$$CBDAEAY0DN@$$CBDAEBHAEAY0CF@$$CBD@Z 0x1412bba70 ; unique
// MS2-PIN: ??$StringFormat@$$BY0N@D$$BY0DN@DH$$BY0DN@D@@YA?AV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@PEBDAEAY0N@$$CBDAEAY0DN@$$CBDAEBH2@Z 0x1412bc1f0 ; unique
// MS2-PIN: ??$FUN_140e159f0@VASScrollPanel@@@AScript@@QEAA?AV?$MS2Ptr@VASScrollPanel@@@@AEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@Z 0x1412bc5b0 ; unique
// MS2-PIN: ??$FUN_140bc7340@VASScrollPanel@@@AScript@@QEAA?AV?$MS2Ptr@VASScrollPanel@@@@AEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@AEAV1@@Z 0x1412bc670 ; unique
// MS2-PIN: ??$FUN_1412bc730@VASTextField@@@Unk_Finder@@QEAA?AV?$MS2Ptr@VASTextField@@@@AEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@AEAV1@@Z 0x1412bc730 ; unique
// MS2-PIN: ??$FUN_14028dfa0@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@F@@YA?AV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V01@AEBV01@AEBF@Z 0x1412bc800 ; unique
// MS2-PIN: ??$_Adl_verify_range1@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$MS2Ptr@VDungeonRoom@@@@@std@@@std@@@std@@V12@@std@@YAXAEBV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$MS2Ptr@VDungeonRoom@@@@@std@@@std@@@0@0U?$integral_constant@_N$0A@@0@@Z 0x1412bcf60 ; unique
// MS2-PIN: ??$_Adl_verify_range1@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$MS2Ptr@VRewardPreviewItem@@@@@std@@@std@@@std@@V12@@std@@YAXAEBV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$MS2Ptr@VRewardPreviewItem@@@@@std@@@std@@@0@0U?$integral_constant@_N$0A@@0@@Z 0x1412bcf70 ; unique
// MS2-PIN: ??$_Copy_memmove@PEAHPEAH@std@@YAPEAHPEAH00@Z 0x1412bd000 ; unique
// MS2-PIN: ??$_Emplace_back_with_unused_capacity@H@?$vector@HV?$allocator@H@std@@@std@@AEAAX$$QEAH@Z 0x1412bd0e0 ; unique
// MS2-PIN: ??$_Emplace_reallocate@H@?$vector@HV?$allocator@H@std@@@std@@QEAAPEAHQEAH$$QEAH@Z 0x1412bd260 ; unique
// MS2-PIN: ??$_Get_unwrapped@H@std@@YAPEAHQEAH@Z 0x1412bd730 ; prop
// MS2-PIN: ??$_Idl_distance1@PEAHPEAH@std@@YA_JAEBQEAH0Urandom_access_iterator_tag@0@@Z 0x1412bd8a0 ; unique
// MS2-PIN: ??$_Ptr_move_cat@HH@std@@YA?AU_Really_trivial_ptr_iterator_tag@0@AEBQEAH0@Z 0x1412be8c0 ; unique
// MS2-PIN: ??$_Uninitialized_move@PEAHPEAHV?$allocator@H@std@@@std@@YAPEAHQEAH0PEAHAEAV?$allocator@H@0@@Z 0x1412becd0 ; unique
// MS2-PIN: ??$_Uninitialized_move_al_unchecked@HHV?$allocator@H@std@@@std@@YAPEAHQEAH00AEAV?$allocator@H@0@U_Really_trivial_ptr_iterator_tag@0@U?$integral_constant@_N$00@0@@Z 0x1412bed80 ; unique
// MS2-PIN: ??$construct@HH@?$_Default_allocator_traits@V?$allocator@H@std@@@std@@SAXAEAV?$allocator@H@1@QEAH$$QEAH@Z 0x1412bede0 ; unique
// MS2-PIN: ??0?$DelegateImpl@U?$pair@PEAVUIDungeonRoomDialog@@P81@EAAXAEAVCInPacket@@@Z@std@@@?$Delegate@$$A6AXAEAVCInPacket@@@Z@@QEAA@AEBV01@@Z 0x1412bf370 ; prop
// MS2-PIN: ??0?$DelegateImpl@U?$pair@PEAVUIDungeonRoomDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@QEAA@AEBV01@@Z 0x1412bf4b0 ; prop
// MS2-PIN: ??0?$DelegateImpl@U?$pair@PEAVUIDungeonRoomInfo@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@QEAA@AEBV01@@Z 0x1412bf5f0 ; unique
// MS2-PIN: ??0?$MS2Ptr@VASScrollPanel@@@@QEAA@PEAVASScrollPanel@@@Z 0x1412bf760 ; prop
// MS2-PIN: ??0?$MS2Ptr@VASScrollPanel@@@@QEAA@XZ 0x1412bf790 ; unique
// MS2-PIN: ??0?$MS2Ptr@VUIDungeonRoomInfo@@@@QEAA@PEAVUIDungeonRoomInfo@@@Z 0x1412bf7b0 ; prop
// MS2-PIN: ??0?$MS2Ptr@VUIDungeonRoomLimitTextGroup@@@@QEAA@PEAVUIDungeonRoomLimitTextGroup@@@Z 0x1412bf800 ; prop
// MS2-PIN: ??0?$MS2Ptr@VUIDungeonRoomLimitTextGroup@@@@QEAA@XZ 0x1412bf830 ; unique
// MS2-PIN: ??0?$MS2Ptr@VUIDungeonRoomRankPanel@@@@QEAA@XZ 0x1412bf880 ; unique
// MS2-PIN: ??0?$MS2Ptr@VUIDungeonRoomSeasonRankReward@@@@QEAA@XZ 0x1412bf8d0 ; unique
// MS2-PIN: ??1?$vector@V?$MS2Ptr@VDungeonRoom@@@@V?$allocator@V?$MS2Ptr@VDungeonRoom@@@@@std@@@std@@QEAA@XZ 0x1412bfdc0 ; prop
// MS2-PIN: ?AssignRaw@?$MS2Ptr@VUIDungeonRoomInfo@@@@QEAAAEAV1@PEAVUIDungeonRoomInfo@@@Z 0x1412bffa0 ; unique
// MS2-PIN: ??8?$MS2Ptr@VCPartyMember@@@@QEBA_NPEAVCPartyMember@@@Z 0x1412c01a0 ; unique
// MS2-PIN: ??8?$MS2Ptr@VDungeonRankRewardBase@@@@QEBA_NPEAVDungeonRankRewardBase@@@Z 0x1412c01e0 ; unique
// MS2-PIN: ??C?$MS2Ptr@VASScrollPanel@@@@QEBAPEAVASScrollPanel@@XZ 0x1412c0360 ; unique
// MS2-PIN: ?vfunc_48@UIDungeonRoomDialog@@UEAAHXZ 0x1412c0690 ; unique
// MS2-PIN: ?AddRef@?$MS2Ptr@VUIDungeonRoomInfo@@@@AEBAXXZ 0x1412c06d0 ; prop
// MS2-PIN: ?AddRef@?$MS2Ptr@VUIDungeonRoomLimitTextGroup@@@@AEBAXXZ 0x1412c0700 ; prop
// MS2-PIN: ?AddRef@?$MS2Ptr@VUIDungeonRoomRankPanel@@@@AEBAXXZ 0x1412c0730 ; prop
// MS2-PIN: ?_Change_array@?$vector@HV?$allocator@H@std@@@std@@AEAAXQEAH_K1@Z 0x1412c09b0 ; unique
// MS2-PIN: ?_Tidy@?$vector@UUnk_DayTimeRange@@V?$allocator@UUnk_DayTimeRange@@@std@@@std@@AEAAXXZ 0x1412c1080 ; prop
// MS2-PIN: ?_Tidy@?$vector@V?$MS2Ptr@VASLabel@@@@V?$allocator@V?$MS2Ptr@VASLabel@@@@@std@@@std@@AEAAXXZ 0x1412c1220 ; prop
// MS2-PIN: ?_Unwrapped@?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$MS2Ptr@VDungeonRoom@@@@@std@@@std@@@std@@QEBAPEAV?$MS2Ptr@VDungeonRoom@@@@XZ 0x1412c1450 ; unique
// MS2-PIN: ?GetTypeName@?$DelegateImpl@U?$pair@PEAVUIDungeonRoomDialog@@P81@EAAXAEAVCInPacket@@@Z@std@@@?$Delegate@$$A6AXAEAVCInPacket@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x1412c1640 ; unique
// MS2-PIN: ?GetTypeName@?$DelegateImpl@U?$pair@PEAVUIDungeonRoomDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x1412c16a0 ; unique
// MS2-PIN: ?GetTypeName@?$DelegateImpl@U?$pair@PEAVUIDungeonRoomDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x1412c1700 ; unique
// MS2-PIN: ?GetTypeName@?$DelegateImpl@U?$pair@PEAVUIDungeonRoomInfo@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x1412c1760 ; unique
// MS2-PIN: ?GetTypeName@?$DelegateImpl@U?$pair@PEAVUIDungeonRoomInfo@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x1412c17c0 ; unique
// MS2-PIN: ?vfunc_2@?$DelegateImpl@U?$pair@PEAVUIDungeonRoomDialog@@P81@EAAXAEAVCInPacket@@@Z@std@@@?$Delegate@$$A6AXAEAVCInPacket@@@Z@@UEAAXAEAVCInPacket@@@Z 0x1412c19b0 ; unique
// MS2-PIN: ?vfunc_2@?$DelegateImpl@U?$pair@PEAVUIDungeonRoomDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z 0x1412c19e0 ; unique
// MS2-PIN: ?vfunc_2@?$DelegateImpl@U?$pair@PEAVUIDungeonRoomDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEAAXPEAVNotifyObject@@@Z 0x1412c1a10 ; unique
// MS2-PIN: ?vfunc_2@?$DelegateImpl@U?$pair@PEAVUIDungeonRoomInfo@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z 0x1412c1a40 ; unique
// MS2-PIN: ?Invoke@?$DelegateImpl@U?$pair@PEAVUIDungeonRoomInfo@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEAA_NHAEBVCMsgBoxData@@@Z 0x1412c1a70 ; unique
// MS2-PIN: ??$Call@VUIDungeonRoomDialog@@P81@EAAXAEAVCInPacket@@@Z@?$DelegateImpl@U?$pair@PEAVUIDungeonRoomDialog@@P81@EAAXAEAVCInPacket@@@Z@std@@@?$Delegate@$$A6AXAEAVCInPacket@@@Z@@CAXAEAU?$pair@PEAVUIDungeonRoomDialog@@P81@EAAXAEAVCInPacket@@@Z@std@@AEAVCInPacket@@@Z 0x1412c1ab0 ; prop
// MS2-PIN: ??$Call@VUIDungeonRoomDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@?$DelegateImpl@U?$pair@PEAVUIDungeonRoomDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@CAXAEAU?$pair@PEAVUIDungeonRoomDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@AEBUParams@FunctionHandler@GFx@Scaleform@@@Z 0x1412c1af0 ; prop
// MS2-PIN: ??$Call@VUIDungeonRoomDialog@@P81@EAAXPEAVNotifyObject@@@Z@?$DelegateImpl@U?$pair@PEAVUIDungeonRoomDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@CAXAEAU?$pair@PEAVUIDungeonRoomDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@PEAVNotifyObject@@@Z 0x1412c1b30 ; prop
// MS2-PIN: ??$Call@VUIDungeonRoomInfo@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@?$DelegateImpl@U?$pair@PEAVUIDungeonRoomInfo@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@CAXAEAU?$pair@PEAVUIDungeonRoomInfo@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@AEBUParams@FunctionHandler@GFx@Scaleform@@@Z 0x1412c1b70 ; unique
// MS2-PIN: ??$Call@VUIDungeonRoomInfo@@P81@EAA_NHAEBVCMsgBoxData@@@Z@?$DelegateImpl@U?$pair@PEAVUIDungeonRoomInfo@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@CA_NAEAU?$pair@PEAVUIDungeonRoomInfo@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@HAEBVCMsgBoxData@@@Z 0x1412c1ba0 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVUIDungeonRoomDialog@@P81@EAAXAEAVCInPacket@@@Z@std@@@?$Delegate@$$A6AXAEAVCInPacket@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x1412c1bd0 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVUIDungeonRoomDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x1412c1c30 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVUIDungeonRoomDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x1412c1c90 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVUIDungeonRoomInfo@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x1412c1cf0 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVUIDungeonRoomInfo@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x1412c1d50 ; unique
// MS2-PIN: ?max_size@?$_Default_allocator_traits@V?$allocator@H@std@@@std@@SA_KAEBV?$allocator@H@2@@Z 0x1412c1db0 ; unique
// MS2-PINS-END tplpin
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uidungeonroomdialog.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/placeholder/header_statics_a.h"
#include "uidungeonroomdialog.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/delegate.h"
#include "ms2/placeholder/asdisplayobject.h"
class UIItemTreasureMapDialog { public: MS2Ptr<ASMovieClip> FUN_140c57ce0(const CString& strName, MS2Ptr<ASMovieClip>& out); };   // bind a child

#ifdef MS2_GMS2
// MS2_GMS2_LIB forceinline std::vector<MS2Ptr<ASItemRendererBase>, std::allocator<MS2Ptr<ASItemRendererBase> > >::_Destroy
#if MS2_GMS2_PART == 0
// The file of the rank panel calls the assignment of a clip, the file of the dialog has it in place.
template <> inline __declspec(noinline) MS2Ptr<ASMovieClip>& MS2Ptr<ASMovieClip>::operator=(const MS2Ptr& o)
{
    o.AddRef();
    Release();
    m_p = o.m_p;
    return *this;
}
#endif
// The clip's lookup goes through the same template as the other controls of this file.
template <> inline MS2Ptr<ASMovieClip> UISwfEntity::GetChild<ASMovieClip>(const CString& strName)
{
    if (m_30 == 0)
        return 0;
    return m_30->FUN_140e159f0<ASMovieClip>(strName);
}
inline MS2Ptr<ASMovieClip> UIItemTreasureMapDialog::FUN_140c57ce0(const CString& strName, MS2Ptr<ASMovieClip>& out)
{
    out = reinterpret_cast<UISwfEntity*>(this)->GetChild<ASMovieClip>(strName);
    return out;
}
#endif  // MS2_GMS2
#include "ms2/placeholder/asuicomponent.h"
#include "ms2/placeholder/asbutton.h"
#include "ms2/placeholder/ascorelist.h"
#include "ms2/placeholder/astilelist.h"
#include "ms2/placeholder/astextfield.h"
#include "ms2/placeholder/asitemslot.h"
#include "ms2/placeholder/aslabel.h"
#include "ms2/placeholder/asscrollpanel.h"
#include "ms2/placeholder/asgaugecontrol.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/gfxexception.h"
#include "ms2/placeholder/packethandlermanager.h"
#include "ms2/placeholder/cmycharacter.h"
#include "ms2/commonfiles/dungeonroom.h"
#include "ms2/commonfiles/dungeonmissiondata.h"
#include "ms2/commonfiles/dungeonmissiondatatable.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/client/ms2/dungeonrecordcli.h"
#include "ms2/client/ms2/partymanager.h"
#include "ms2/placeholder/citem.h"
#include "ms2/client/ms2/uimessageboxdata.h"
#include "ms2/placeholder/cpartymember.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/client/ms2/uiachievedialog.h"
#include "ms2/client/ms2/achievemanager.h"
#include "ms2/client/ms2/pcbase.h"
#include "ms2/placeholder/chomeprivilege.h"
#include "ms2/client/ms2/mypc.h"
#include "ms2/client/ms2/rewardpreviewitem.h"
#include "ms2/commonfiles/gamerule.h"
#include "ms2/commonfiles/gameevent.h"
#include "ms2/commonfiles/gameeventvalue.h"
#include "ms2/placeholder/cgameeventvaluemanager.h"
#include "ms2/commonfiles/timeutil.h"
#include "ms2/commonfiles/fieldmetatable.h"
#include "ms2/commonfiles/itemdroptable.h"
#include "ms2/commonfiles/rewardcontentstable.h"
#include "ms2/commonfiles/userproxy.h"
#include "ms2/placeholder/cinputkeyhandler.h"
#include "ms2/placeholder/notifysystem.h"
#include "ms2/commonfiles/achievedata.h"
#include "ms2/placeholder/astooltip.h"

#ifdef MS2_GMS2
#include "ms2/placeholder/asradiobutton.h"
#include "ms2/placeholder/clientconstants.h"
#endif  // MS2_GMS2
#include <algorithm>
#include "ms2/placeholder/wcformat.h"
#include "ms2/ms2format.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/client/ms2/uiservice.h"
#include "ms2/placeholder/formatstringid.h"
#include "ms2/placeholder/blockformat.h"

#ifdef MS2_GMS2
#include "ms2/client/ms2/inventory.h"
extern Unk_Inventory g_143ab2a90;                                   // the inventory
CStringW GetDayOfWeekName(int nDay);                                // the name of a day of the week
#endif  // MS2_GMS2

#define MS2_ASCRIPT_INL_ASSERT(line, expression) \
    (void)((!!(expression)) || (_wassert(_CRT_WIDE(#expression), L"e:\\build\\kr\\22_04\\ms2code\\client\\gfxlib\\ascript.inl", (unsigned)(line)), 0))

// ---- out-of-unit callees ----
class Unk_CadScript : public AScript { public: template<class T> MS2Ptr<T> FUN_140bc6e60(const CString&, MS2Ptr<T>&); };   // C3: view as uitimergaugedialog declares it

#ifdef MS2_GMS2
template<class T> MS2Ptr<T> AScript::FUN_141009c70(const CString& strName, MS2Ptr<T>& outChild)
{
    outChild = FUN_140accfb0<T>(strName);
    return outChild;
}
#endif  // MS2_GMS2
CMyCharacter* GetMyCharacter();                                                          // the local character state
class Unk_140166410* FUN_140166410();   // C3: was FUN_140166410
                                   // WorldService (worldservice.h): the local player
void* FUN_140bd09d0(unsigned n);                                                        // a callback user value
CStringW FUN_14016a730(const char* sz, int nCodePage);                                  // widen
CStringW GetRoomListText(MS2Ptr<DungeonRoom> spRoom, bool bShowLimit);                    // the room's list text
void FUN_140d011c0(MS2Ptr<ASLoader> spLoader, CStringW strUrl, bool bFlag);             // load an image into a loader
COutputStream& FUN_14070f9a0(COutputStream& out, unsigned n);                               // encode an unsigned (commonstruct.cpp)
int Unk_ClubBuffTypeOf(int nGroupType);
MS2Ptr<CMsgBoxData> ShowYesNoMessageBox(Delegate<bool(int, const CMsgBoxData&)> cb, CStringW strText);   // yes / no box
MS2Ptr<CMsgBoxData> FUN_140d74090(Delegate<bool(int, const CMsgBoxData&)> cb, CStringW strText);   // ok box with a callback
MS2Ptr<CMsgBoxData> FUN_140d73f20(CStringW strText, int nType);                         // a box to fill in
void FUN_140d73c60(MS2Ptr<CMsgBoxData> box);                                            // show a box
void FUN_140f73320(CMsgBoxData* box, bool b);                                          // set the box's bool flag (unit_140f6c680)

#ifdef MS2_GMS2
CStringW FUN_140719730(bool b);                                                        // a bool as text
#endif  // MS2_GMS2
void ShowMessageBox(CStringW strText, int nA, void* pListener, CStringW strTitle);                // simple notice box
void ShowSystemNotice(const CStringW& strText, int nA, int nB);                            // system chat notice
void ShowEnterLimitMessage(int nRoomId, int nCount);
CStringW BlockFormat(int nStringId);                                                    // a string table text by id
CStringW GetStringCommon(int nStringId);                                                  // a string table text by id
CStringW FormatDayOfWeekList(Unk_PartyBits days);                                             // the days of the week as text
CStringW FormatYearMonthDayHour(const CMsTime& time);                                            // the date text
CStringW FUN_14083bab0(const CMsTime& time, CStringW strSep);                           // the date text with a separator
CStringW FUN_14093b970(int nAchieveId);                                                 // the achieve name
CStringW GetWeeklyRewardCountText(int nRoomId);                                                    // weekly reward count text (uidungeonhelper.cpp)
CStringW GetDailyRewardCountText(int nRoomId);                                                    // daily reward count text (uidungeonhelper.cpp)
CStringW GetRewardCooldownTooltip(int nRoomId);                                                    // reward tooltip (uidungeonhelper.cpp)
CStringW GetHelperRewardCountText();                                                               // the helper reward count text (uidungeonhelper.cpp)
CStringW FUN_1412b9ec0(int nRank);                                                      // the rank name (this unit)
void FUN_140cff740(const Scaleform::GFx::Value& root, CString strName, unsigned nColor);  // set a child's text color
void FUN_140cffca0(const Scaleform::GFx::Value& root, CString strName, CString strLabel); // gotoAndStop a child by label
void SetChildHtmlText(const Scaleform::GFx::Value& root, CString strName, CStringW strText);  // set a child's html text
__int64 GetServerTime();                                                                // the server time
class Unk_NametagTrophy* GetAchieveManager();   // C3: was GetAchieveManager
void* GetGameRule();   // C3: was GetGameRule
class Unk_SingletonObj* GetRewardPreviewTable();   // C3: was GetRewardPreviewTable
void* FUN_14025e7c0();   // C3: was FUN_14025e7c0
void* GetRewardContentsTable();                                                                  // TSingleton<RewardContentsTable>::GetInstance
class Unk_140bccd50* GetPacketHandlerManager();   // C3: was FUN_140bccd50
class Unk_SingletonObj* FUN_140939a10();   // C3: was FUN_140939a10
void FUN_140d73ff0(CStringW strText);                                                   // a notice box
void FUN_140d00750(const Scaleform::GFx::Value& root, CString strName, int nGroup);     // unbind a child's tooltip group
void FUN_1422c6380(Scaleform::GFx::Value& value, int nGroup);                           // bind a tooltip group
template <class T> bool FUN_140c123f0(const Scaleform::GFx::Value& root, CString strName, unsigned nCount, std::vector<MS2Ptr<T> >& out, unsigned nStart);
bool FUN_140e14520(int nGroupType);                                                     // the group has rooms to list
CStringW FormatMonthDayWeekday(const CMsTime& time);                                            // the remaining time text
extern int DAT_143ab288c;                                                               // the id of the last portal used (mypc.cpp)
bool FUN_140930b40();                                                                   // the local player is in a dungeon
// CUIService (uiservice.h) as this unit calls it.
class Unk_DrUIService
{
public:
    void FUN_141adc530(int nId);                                                        // open a dialog
};
class CLogString* GetLogString();   // C3: was FUN_140166440
template <class T> void Unk_AdditionalLog(class CLogString*, int, int, const wchar_t*, const T&);
CStringW TranslateEnumDungeonGroup(unsigned nType);                                      // the dungeon group name (translateenum)
CStringW GetStringCommonByKey(const CStringW& strKey);                                         // localized string by key
// The label / button vectors call the vector<MS2Ptr<Unk_DsLabel>> / vector<MS2Ptr<Unk_DsButton>> instances
// (uidungeonsearchdialog.cpp's element types) that the exe folded theirs into.
class Unk_DsLabel : public ASDisplayObject {};
class Unk_DsButton : public ASDisplayObject {};
CStringW GetStringByKey(CStringW strKey);                                                // localized string by key (by value)
CStringW FUN_140719b50(short nScore);                                                   // a score as text
CStringW FUN_14183e930(const CStringW& str, unsigned nColor);                                // color-tagged text
int GetItemRank(int nItemId);                                                         // default rarity of an item
void SetChildText(const Scaleform::GFx::Value& root, CString strName, CStringW strText);   // set a text clip's text
void SetChildVisible(const Scaleform::GFx::Value& root, CString strName, int nValue);     // set a child's int member
void SetChildTextAutoSize(const Scaleform::GFx::Value& root, CString strName, int nMovieId);    // set a child's mode
void FUN_140d00640(const Scaleform::GFx::Value& root, CString strName, int nId);        // set a child's state
void FUN_140d01340(const Scaleform::GFx::Value& target, unsigned nParam, int nMovieId);
void FUN_1422c63f0(Scaleform::GFx::Value& value, int nGroup);                           // unbind
class Unk_CadCheck; template<class T> bool FUN_140bc7a40(const Scaleform::GFx::Value& root,CString strName,unsigned nCount,std::vector<MS2Ptr<T> >& out,unsigned nStart);   // C3: was FUN_140bc7c10 (uicashattenddialog, T = Unk_CadCheck)
bool FUN_140e1cc40(const Scaleform::GFx::Value& root, CString strName, unsigned nCount, std::vector<MS2Ptr<ASButton> >& out, unsigned nStart);

// ASUIComponent slots 16-24 (0x1422c7ec0..0x1422c80c0; every ASUIComponent-derived vftable has them, astriggerstate.cpp).
class Unk_ASComponentSlots : public ASUIComponent
{
public:
    virtual void vfunc_16();                                    // 16
    virtual void vfunc_17();                                    // 17
    virtual void vfunc_18();                                    // 18 0x1422c7f40
    virtual void vfunc_19();                                    // 19
    virtual void vfunc_20();                                    // 20
    virtual void vfunc_21();                                    // 21
    virtual void vfunc_22();                                    // 22
    virtual void vfunc_23();                                    // 23
    virtual void vfunc_24(bool bRefresh);                       // 24
};

// The actor's buffs as this unit reads them (additionalclilist.h).
#include "ms2/client/ms2/additionalclilist.h"   // C3: AdditionalCliList (the local member view is gone)

#ifdef MS2_GMS2
#include "ms2/placeholder/ascriptbind_gms2.h"
template <>
CStringW StringFormat<CStringW>(const wchar_t* format, const CStringW& arg);    // out of line here
// ... and written in place by two functions.
template <class T0>
__forceinline CStringW StringFormatHere(const wchar_t* format, const T0& v0)
{
    const fmt::internal::ArgArray<1>::Type array = {fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(v0)};
    return StringFormat(format, fmt::ArgList(fmt::internal::make_type(v0), array));
}
#endif  // MS2_GMS2
//
//
//
//

// A reward slot clip as this unit invokes it.
class Unk_RewardClip : public ASMovieClip   // C3: unit-local view named like the uiachievedialog one
{
public:
};

// ---- the bind / create templates (ascript.inl; this unit instantiates them for its own wrapper types) ----
template<class T> MS2Ptr<T> Unk_ASCreate(int nMovieId, const Scaleform::GFx::Value& v)
{
    MS2Ptr<T> sp(new T(v, nMovieId));
    return sp;
}
template<class T> MS2Ptr<T> AScript::FUN_140e159f0(const CString& strName)
{
    Scaleform::GFx::Value v = GetMember(strName);
    if (v.IsObject())
        return Unk_ASCreate<T>(m_nMovieId, v);
    return MS2Ptr<T>(0);
}
template<class T> MS2Ptr<T> AScript::FUN_140bc7340(const CString& strName, MS2Ptr<T>& outChild)
{
    MS2_ASCRIPT_INL_ASSERT(0xd5, outChild == NULL);
    outChild = FUN_140e159f0<T>(strName);
    return outChild;
}

// The container lookups (asdisplayobjectcontainer.h; the deep search is defined in unit_140cff310).

#ifdef MS2_GMS2
#include "ms2/placeholder/finderdeep_gms2.h"
#include "ms2/placeholder/astextfield.h"
#endif  // MS2_GMS2
class Unk_Finder : public ASDisplayObjectContainer
{
public:
#ifndef MS2_GMS2
    MS2Ptr<ASTextField> FUN_140d02c80(const Scaleform::GFx::Value& root, const CString& strName);
#else   // MS2_GMS2
    MS2_GMS2_FINDER_DEEP(FUN_140d02c80, ASTextField)
#endif  // !MS2_GMS2
    // @0x1412bc730 (text field): bind the child into outControl
    template <class T> MS2Ptr<T> FUN_1412bc730(const CString& strName, MS2Ptr<T>& outControl);
};

#define MS2_ASDOC_ASSERT(line, expression) \
    (void)((expression) || (_wassert(L"outControl", L"e:\\build\\kr\\22_04\\ms2code\\client\\gfxlib\\asdisplayobjectcontainer.h", (unsigned)(line)), 0))

template <class T> MS2Ptr<T> Unk_Finder::FUN_1412bc730(const CString& strName, MS2Ptr<T>& outControl)
{
    outControl = FUN_140d02c80(m_value, strName);
    MS2_ASDOC_ASSERT(0x5a, !outControl.IsNull());
    return outControl;
}

#ifndef MS2_GMS2
#define DR_SWF_ERROR(line) new GfxExceptionSwfLoad(StringFormat("GfxError:{0} {1}({2}) function:{3}", "SwfLoadError", MS2_THIS_FILE, MS2_LINE(line), __FUNCTION__))
#else   // MS2_GMS2
#define DR_SWF_ERROR(line) new GfxExceptionSwfLoad(StringFormat("GfxError:{0}", "SwfLoadError"))
#endif  // !MS2_GMS2

// ======== UIDungeonRoomRankPanel ========


#ifdef MS2_GMS2
// The image calls this assignment, also from inlined helpers.
template <> inline __declspec(noinline) MS2Ptr<DungeonRoom>& MS2Ptr<DungeonRoom>::operator=(const MS2Ptr& o)
{
    o.AddRef();
    Release();
    m_p = o.m_p;
    return *this;
}
#endif  // MS2_GMS2

#ifdef MS2_GMS2
// The child lookup of the script object: called, its body is known here as in the image.
inline __declspec(noinline) MS2Ptr<ASMovieClip> AScript::FUN_1409b4560(const CString& strName)
{
    Scaleform::GFx::Value v = GetMember(strName);
    if (v.IsObject())
        return MS2AsMaker<ASMovieClip>::Own(v, m_nMovieId);
    return 0;
}
#endif  // MS2_GMS2
// @0x1412a74a0
UIDungeonRoomRankPanel::UIDungeonRoomRankPanel(MS2Ptr<ASMovieClip> spPanel)
    : m_spPanel(spPanel)
{
    do { m_spPanel->FUN_140bc71c0("m_missionRankIcon", m_missionRankIcon); if (m_missionRankIcon == 0) throw DR_SWF_ERROR(42); } while (0);
    do { m_spPanel->FUN_140bc71c0("m_summaryScore", m_summaryScore); if (m_summaryScore == 0) throw DR_SWF_ERROR(43); } while (0);
}

// MS2-FUNCTIONAL: frame slot / temporary order of the /Od build differs (behaviour-equivalent)
// @0x1412a78a0
void UIDungeonRoomRankPanel::Refresh(MS2Ptr<DungeonRoom> spRoom)
{
    if (!((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x71))
        return;
    Reset();
    std::vector<unsigned> missions;
    spRoom->GetMissions(missions);
    if (missions.empty())
    {
        AddMissionLabels(1);
        SetLayout(1);
        m_missions[0]->vfunc_4(true);
        SetChildText((*m_missions[0]).FUN_1422bb890(), "titleText", GetStringCommonByKey(L"s_room_dungeon_empty_mission"));
        return;
    }
    AddMissionLabels(missions.size());
    SetLayout(missions.size());
    for (unsigned i = 0; i < m_missions.size(); i++)
    {
        if (i >= missions.size())
        {
            m_missions[i]->vfunc_4(false);
            m_missions[i]->SetPositionInt(0x88, 5);
            continue;
        }
        {
            m_missions[i]->vfunc_4(true);
            m_missions[i]->SetPositionInt(0x88, i * 0x18 + 5);
            MS2Ptr<DungeonMissionData> spMission = TSingleton<DungeonMissionDataTable>::GetInstance()->GetMission(missions[i]);
            if (spMission == 0)
            {
                Unk_AdditionalLog<unsigned>(GetLogString(), 1, 0x13, L"UIDungeonRoomRankPanel Not Found DungeonMission:{0}", missions[i]);
                return;
            }
            SetChildText((*m_missions[i]).FUN_1422bb890(), "titleText", StringFormat<CStringW>(L"{0}", spMission->GetName()));
            SetChildText((*m_missions[i]).FUN_1422bb890(), "scoreText", StringFormat<short>(L"{0}", spMission->m_maxScore));
        }
    }
    short nHighScore = GetMyCharacter()->GetRecord()->GetRoomScore60(spRoom->GetDungeonRoomID());
    if (nHighScore >= 0)
    {
        int nRank = spRoom->GetRank(nHighScore);
        m_missionRankIcon->vfunc_15(GetRankName(nRank));
        SetChildText((*m_summaryScore).FUN_1422bb890(), "highScore", FUN_140719b50(nHighScore));
    }
    short nSeasonScore = GetMyCharacter()->GetRecord()->GetRoomScore68(spRoom->GetDungeonRoomID());
    if (nSeasonScore >= 0)
        SetChildText((*m_summaryScore).FUN_1422bb890(), "seasonScore", FUN_140719b50(nSeasonScore));
}
MS2_REPLACE_METHOD(0x1412A78A0, UIDungeonRoomRankPanel, Refresh, 2332, 0x87E2B82B);

// @0x1412a81d0
void UIDungeonRoomRankPanel::Reset()
{
    m_missionRankIcon->vfunc_15("rank_unknown");
    for (size_t i = 0; i < m_missions.size(); i++)
        m_missions[i]->vfunc_4(false);
    SetChildText((*m_summaryScore).FUN_1422bb890(), "highScore", L"0");
    SetChildText((*m_summaryScore).FUN_1422bb890(), "seasonScore", L"0");
}
MS2_REPLACE_METHOD(0x1412A81D0, UIDungeonRoomRankPanel, Reset, 520, 0xDDC5F7EB);

// @0x1412a83e0
void UIDungeonRoomRankPanel::AddMissionLabels(size_t nCount)
{
    if (m_missions.size() > nCount)
        return;
    if (m_spPanel == 0)
        return;
    CString strLinkage("UIDungeonRoom_MissionLabel");
    for (size_t i = m_missions.size(); i < nCount; i++)
    {
        MS2Ptr<ASMovieClip> spLabel(new ASMovieClip(strLinkage, 2));
        m_spPanel->AddChild((*spLabel).FUN_1422bb890());
        SetChildText((*spLabel).FUN_1422bb890(), "titleText", L"");
        SetChildTextAutoSize((*spLabel).FUN_1422bb890(), "titleText", 2);
        SetChildText((*spLabel).FUN_1422bb890(), "scoreText", L"");
        m_missions.push_back(spLabel);
    }
}
MS2_REPLACE_METHOD(0x1412A83E0, UIDungeonRoomRankPanel, AddMissionLabels, 902, 0x8CC3EDF3);

// @0x1412a8770
void UIDungeonRoomRankPanel::SetLayout(unsigned __int64 nLines)
{
    if (m_summaryScore == 0)
        return;
    m_summaryScore->SetPositionInt(0x88, (int)nLines * 0x18 + 5);
}
MS2_REPLACE_METHOD(0x1412A8770, UIDungeonRoomRankPanel, SetLayout, 93, 0x9F469BB4);

// ======== UIDungeonRoomSeasonRankReward ========

// MS2-FUNCTIONAL: frame slot / temporary order of the /Od build differs (behaviour-equivalent)
// @0x1412a87e0
UIDungeonRoomSeasonRankReward::UIDungeonRoomSeasonRankReward(MS2Ptr<ASMovieClip> spPanel)
    : m_spPanel(spPanel)
{
    if (!FUN_140bc7a40<Unk_CadCheck>((*m_spPanel).FUN_1422bb890(), "m_seasonRankReward", 5, reinterpret_cast<std::vector<MS2Ptr<Unk_CadCheck> >&>(m_seasonRankReward), 0))
        throw DR_SWF_ERROR(159);
    if (!FUN_140bc7a40<Unk_CadCheck>((*m_spPanel).FUN_1422bb890(), "m_seasonRank", 5, reinterpret_cast<std::vector<MS2Ptr<Unk_CadCheck> >&>(m_seasonRank), 0))
        throw DR_SWF_ERROR(162);
    for (unsigned i = 0; i < m_seasonRankReward.size(); i++)
    {
        Scaleform::GFx::Value slot = m_seasonRankReward[i]->GetChildByName("m_slot");
        MS2Ptr<ASItemSlot> spSlot(new ASItemSlot(slot, 2));
        m_slots.push_back(static_cast<MS2Ptr<ASItemSlot>&&>(spSlot));
    }
}

// @0x1412a8d30
UIDungeonRoomSeasonRankReward::~UIDungeonRoomSeasonRankReward()
{
    for (unsigned i = 0; i < m_seasonRankReward.size(); i++)
        FUN_1422c63f0((*m_seasonRankReward[i]).FUN_1422bb890(), 2);
}

// @0x1412a8e20
void UIDungeonRoomSeasonRankReward::Refresh(MS2Ptr<DungeonRoom> spRoom)
{
    if (!((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x71))
        return;
    if (spRoom->GetSeasonRankRewardID() == 0)
        return;
    MS2Ptr<DungeonRankRewardBase> spReward = TSingleton<DungeonRoomTable>::GetInstance()->GetRankReward(spRoom->GetSeasonRankRewardID());
    if (spReward == 0)
        return;
    if (m_seasonRankReward.empty() || m_seasonRank.empty())
        return;
    unsigned nMaxRank = spReward->GetMaxRank();
    if ((int)nMaxRank <= 0)
        return;
    size_t nLast = (int)(nMaxRank - 1);
    const int nSlots = 5;
    unsigned nLeft = nMaxRank < 5 ? 0x21 : 0x13;
    unsigned nStep = nMaxRank < 5 ? 0x72 : 0x5f;
    const int nGap = 0xe;
    unsigned nRewardY = (unsigned)m_seasonRankReward[0]->GetY();
    unsigned nRankY = (unsigned)m_seasonRank[0]->GetY();
    int nCount = GetMyCharacter()->GetRecord()->GetRankRewardCount(spRoom->GetSeasonRankRewardID());
    for (size_t i = 0; i < nSlots; i++)
    {
        if (i > nLast)
        {
            m_seasonRankReward[i]->vfunc_4(false);
            m_seasonRank[i]->vfunc_4(false);
            continue;
        }
        m_seasonRankReward[i]->vfunc_4(true);
        m_seasonRank[i]->vfunc_4(true);
        m_seasonRankReward[i]->SetPositionUInt((int)(nLeft + nStep * i), nRewardY);
        m_seasonRank[i]->SetPositionUInt((int)(nLeft + nStep * i + nGap), nRankY);
        int nRank = (int)(i + 1);
        unsigned nItemId = spReward->GetItemId(nRank);
        int nRarity = GetItemRank(nItemId);
        bool bComplete = nRank <= nCount;
        m_slots[i]->SetItem(nItemId, nRarity, 0);
        CString strState(bComplete ? "complete" : "normal");
        m_seasonRankReward[i]->vfunc_15(strState);
        CString strEnable = StringFormat<int>("enable{0}", nRank);
        m_seasonRank[i]->vfunc_15(strEnable);
        SetChildVisible((*m_seasonRank[i]).FUN_1422bb890(), "isComplete", bComplete);
    }
}
MS2_REPLACE_METHOD(0x1412A8E20, UIDungeonRoomSeasonRankReward, Refresh, 1720, 0x18F02251);

// ======== UIDungeonRoomLimitTextGroup ========

// @0x1412a94e0
UIDungeonRoomLimitTextGroup::UIDungeonRoomLimitTextGroup(MS2Ptr<ASMovieClip> spPanel)
    : m_spPanel(spPanel), m_x(0), m_y(0)
{
}

// @0x1412a9570
UIDungeonRoomLimitTextGroup::~UIDungeonRoomLimitTextGroup()
{
    Clear();
}

// @0x1412a95e0
void UIDungeonRoomLimitTextGroup::SetPosition(int x, int y)
{
    m_x = x;
    m_y = y;
}
MS2_REPLACE_METHOD(0x1412A95E0, UIDungeonRoomLimitTextGroup, SetPosition, 39, 0xCFCBD77D);

// @0x1412a9610
int UIDungeonRoomLimitTextGroup::GetBottom()
{
    return m_y;
}
MS2_REPLACE_METHOD(0x1412A9610, UIDungeonRoomLimitTextGroup, GetBottom, 14, 0x7A15C443);

// @0x1412a9630
void UIDungeonRoomLimitTextGroup::AddText(const CStringW& strText, int nColor, const CStringW& strTooltip)
{
    MS2Ptr<ASLabel> spLabel(new ASLabel(CString("UIDungeonRoomLimitLabel"), 2));
    spLabel->SetAutoSize("none");
    reinterpret_cast<std::vector<MS2Ptr<Unk_DsLabel> >&>(m_labels).push_back(reinterpret_cast<const MS2Ptr<Unk_DsLabel>&>(spLabel));
    m_spPanel->AddChild((*spLabel).FUN_1422bb890());
    spLabel->FUN_1422e4b80(FUN_14183e930(strText, nColor));
    spLabel->SetPositionInt(m_x, m_y);
    if (!strTooltip.IsEmpty())
        spLabel->SetTooltipText(strTooltip);
    m_y += spLabel->GetHeightCeil();
}
MS2_REPLACE_METHOD(0x1412A9630, UIDungeonRoomLimitTextGroup, AddText, 651, 0x109A083B);

// @0x1412a98d0
void UIDungeonRoomLimitTextGroup::Clear()
{
    std::vector<MS2Ptr<ASLabel> >& labels = m_labels;
    std::vector<MS2Ptr<ASLabel> >::const_iterator end = labels.end();
    for (std::vector<MS2Ptr<ASLabel> >::const_iterator it = labels.begin(); it != end; ++it)
    {
        MS2Ptr<ASLabel> spLabel = *it;
        spLabel->ASDisplayObjectContainer::RemoveFromParent();
    }
    reinterpret_cast<std::vector<MS2Ptr<Unk_DsLabel> >&>(m_labels).clear();
}
MS2_REPLACE_METHOD(0x1412A98D0, UIDungeonRoomLimitTextGroup, Clear, 189, 0x141DEC1D);

// ======== UIDungeonRoomInfo ========

// MS2-FUNCTIONAL: frame slot / temporary order of the /Od build differs (behaviour-equivalent)
// @0x1412a99a0
UIDungeonRoomInfo::UIDungeonRoomInfo(UIDungeonRoomDialog* pOwner, MS2Ptr<ASMovieClip> spPanel)
    : m_pOwner(pOwner), m_spPanel(spPanel), m_slotBinder("DungeonRoomDialog")
{
    SetIconType(&m_slotBinder, 0x403);
    FUN_140d00640((*m_spPanel).FUN_1422bb890(), "m_partyMembers", 2);
    FUN_140d00640((*m_spPanel).FUN_1422bb890(), "m_cooldownIcon", 2);
    FUN_140d00640((*m_spPanel).FUN_1422bb890(), "m_requireCondition", 2);
    do { m_spPanel->FUN_140bbe640("m_enterSoloButton", m_enterSoloButton); if (m_enterSoloButton == 0) throw DR_SWF_ERROR(303); } while (0);
    do { m_spPanel->FUN_140bbe640("m_enterPartyButton", m_enterPartyButton); if (m_enterPartyButton == 0) throw DR_SWF_ERROR(304); } while (0);
    do { m_spPanel->FUN_140bbe640("m_partySearchButton", m_partySearchButton); if (m_partySearchButton == 0) throw DR_SWF_ERROR(305); } while (0);
    do { m_spPanel->FUN_140bbe640("m_resetButton", m_resetButton); if (m_resetButton == 0) throw DR_SWF_ERROR(306); } while (0);
    do { m_spPanel->FUN_140bbe640("m_addExtraRewardCount", m_addExtraRewardCount); if (m_addExtraRewardCount == 0) throw DR_SWF_ERROR(307); } while (0);
    do { m_spPanel->FUN_141009c70("m_rewardIcon1", m_rewardIcon1); if (m_rewardIcon1 == 0) throw DR_SWF_ERROR(308); } while (0);
    do { m_spPanel->FUN_141009c70("m_rewardIcon2", m_rewardIcon2); if (m_rewardIcon2 == 0) throw DR_SWF_ERROR(309); } while (0);
    do { m_spPanel->FUN_140bc71c0("m_dungeonBanner", m_dungeonBanner); if (m_dungeonBanner == 0) throw DR_SWF_ERROR(310); } while (0);
    do { m_spPanel->FUN_140bc7340("m_dungeonScrollInfo", m_dungeonScrollInfo); if (m_dungeonScrollInfo == 0) throw DR_SWF_ERROR(311); } while (0);
    do { m_spPanel->FUN_140beaf20("m_enterStatusText", m_enterStatusText); if (m_enterStatusText == 0) throw DR_SWF_ERROR(312); } while (0);
    do { m_spPanel->FUN_140bbe640("m_findHelperButton", m_findHelperButton); if (m_findHelperButton == 0) throw DR_SWF_ERROR(313); } while (0);
    do { m_spPanel->FUN_140bbe640("m_findMemberButton", m_findMemberButton); if (m_findMemberButton == 0) throw DR_SWF_ERROR(314); } while (0);
    do { m_spPanel->FUN_140bbe640("m_changeExpertButton", m_changeExpertButton); if (m_changeExpertButton == 0) throw DR_SWF_ERROR(315); } while (0);
    do { m_spPanel->FUN_140bc71c0("m_clearCount", m_clearCount); if (m_clearCount == 0) throw DR_SWF_ERROR(316); } while (0);
    do { m_spPanel->FUN_140bc71c0("m_helpCoinInfo", m_helpCoinInfo); if (m_helpCoinInfo == 0) throw DR_SWF_ERROR(317); } while (0);
    do { m_spPanel->FUN_140bc71c0("m_dungeonHelpEvent", m_dungeonHelpEvent); if (m_dungeonHelpEvent == 0) throw DR_SWF_ERROR(318); } while (0);
    do { m_spPanel->FUN_140bc71c0("m_dungeonSearching", m_dungeonSearching); if (m_dungeonSearching == 0) throw DR_SWF_ERROR(319); } while (0);
    do { m_spPanel->FUN_140bbe640("m_favoriteMark", m_favoriteMark); if (m_favoriteMark == 0) throw DR_SWF_ERROR(320); } while (0);
    FUN_140bc7a40<Unk_CadCheck>((*m_spPanel).FUN_1422bb890(), "m_partyMember", 10, reinterpret_cast<std::vector<MS2Ptr<Unk_CadCheck> >&>(m_partyMembers), 0);
    SetChildTextAutoSize((*m_spPanel).FUN_1422bb890(), "m_rewardText1", 2);
    SetChildTextAutoSize((*m_spPanel).FUN_1422bb890(), "m_rewardText2", 2);
    m_addExtraRewardCount->SetVerticalAlign(2);
    static_cast<Unk_ASComponentSlots*>((ASUIComponent*)m_addExtraRewardCount.operator->())->vfunc_18();
    m_dungeonHelpEvent->vfunc_4(false);
    {
        MS2Ptr<ASMovieClip> spContents;
        if (m_dungeonScrollInfo->FUN_140bc71c0("m_contents", spContents) == 0)
            throw DR_SWF_ERROR(334);
        if (!FUN_140e1cc40((*spContents).FUN_1422bb890(), "m_subTabButton", 5, m_subTabButtons, 0))
            throw DR_SWF_ERROR(337);
        if (!FUN_140bc7a40<Unk_CadCheck>((*spContents).FUN_1422bb890(), "m_subPanel", 5, reinterpret_cast<std::vector<MS2Ptr<Unk_CadCheck> >&>(m_subPanels), 0))
            throw DR_SWF_ERROR(340);
        do { m_subPanels[0]->FUN_140beaf20("m_dungeonDesc", m_dungeonDesc); if (m_dungeonDesc == 0) throw DR_SWF_ERROR(342); } while (0);
        do { m_subPanels[1]->FUN_140beaf20("m_limitText", m_limitText); if (m_limitText == 0) throw DR_SWF_ERROR(343); } while (0);
        do { m_subPanels[1]->FUN_140bc71c0("m_requireCondition", m_requireCondition); if (m_requireCondition == 0) throw DR_SWF_ERROR(344); } while (0);
        const int nRewardItems = 0x1c;
        FUN_140bc7a40<Unk_CadCheck>((*m_subPanels[2]).FUN_1422bb890(), "m_rewardItem", nRewardItems, reinterpret_cast<std::vector<MS2Ptr<Unk_CadCheck> >&>(m_rewardItems), 0);
        m_spRankPanel.AssignRaw(new UIDungeonRoomRankPanel(m_subPanels[3]));
        m_spSeasonRankReward.AssignRaw(new UIDungeonRoomSeasonRankReward(m_subPanels[4]));
        m_spLimitTextGroup.AssignRaw(new UIDungeonRoomLimitTextGroup(m_subPanels[1]));
    }
    if (MS2Ptr<ASTextField> spText = m_requireCondition->FUN_1409b4620("textField"))
        FUN_140d01340((*spText).FUN_1422bb890(), 2, 2);
    for (unsigned i = 0; i < reinterpret_cast<const std::vector<MS2Ptr<Unk_DsButton> >&>(m_subTabButtons).size(); i++)
        m_subTabButtons[i]->AddClickHandler(Delegate<void(const ASParams&)>(this, &UIDungeonRoomInfo::OnSubTab), FUN_140bd09d0(i));
    m_subTabButtons[3]->SetTooltipOffset(300, 0);
    m_enterSoloButton->AddClickHandler(Delegate<void(const ASParams&)>(this, &UIDungeonRoomInfo::OnEnterSolo), 0);
    m_enterPartyButton->AddClickHandler(Delegate<void(const ASParams&)>(this, &UIDungeonRoomInfo::OnEnterParty), 0);
    m_partySearchButton->AddClickHandler(Delegate<void(const ASParams&)>(this, &UIDungeonRoomInfo::OnPartySearch), 0);
    m_addExtraRewardCount->AddClickHandler(Delegate<void(const ASParams&)>(this, &UIDungeonRoomInfo::OnAddExtraRewardCount), 0);
    m_changeExpertButton->FUN_1422c2a70(Delegate<void(const ASParams&)>(this, &UIDungeonRoomInfo::OnChangeExpert), (void*)0);
    m_findHelperButton->AddClickHandler(Delegate<void(const ASParams&)>(this, &UIDungeonRoomInfo::OnFindHelper), 0);
    m_findHelperButton->FUN_1422cdfb0(GetStringByKey(L"s_dungeonRoom_find_helper_button"));
    m_findMemberButton->AddClickHandler(Delegate<void(const ASParams&)>(this, &UIDungeonRoomInfo::OnFindMember), 0);
    m_requireCondition->FUN_1422c2a70(Delegate<void(const ASParams&)>(this, &UIDungeonRoomInfo::OnRequireCondition), (void*)0);
    m_resetButton->AddClickHandler(Delegate<void(const ASParams&)>(this, &UIDungeonRoomInfo::OnReset), 0);
    m_favoriteMark->AddClickHandler(Delegate<void(const ASParams&)>(this, &UIDungeonRoomInfo::OnFavoriteMark), 0);
    m_spBannerLoader.AssignRaw(new ASLoader(2));
    m_dungeonBanner->AddChild((*m_spBannerLoader).FUN_1422bb890());
}

// @0x1412ad760
UIDungeonRoomInfo::~UIDungeonRoomInfo()
{
    if (m_dungeonBanner)
    {
        if (m_spBannerLoader.get() != 0)
            m_dungeonBanner->RemoveChild((*m_spBannerLoader).FUN_1422bb890());
    }
}

// @0x1412bcec0
template <class T> T* Unk_DrGetDialog(int nId)
{
    if (reinterpret_cast<Unk_DrUIService*>(TSingleton<CUIService>::GetInstance()))
    {
        MS2Ptr<UIObject> p = TSingleton<CUIService>::GetInstance()->FindObject((eUIClassID)nId);
        if (p.get())
            return dynamic_cast<T*>((UIObject*)p);
    }
    return 0;
}

// @0x1412adb40
void UIDungeonRoomInfo::Refresh()
{
    FUN_140d011c0(m_spBannerLoader, FUN_14016a730(m_spRoom->m_dungeonBanner, 0), true);
    SetChildText((*m_spPanel).FUN_1422bb890(), "m_title", GetRoomListText(m_spRoom, false));
    m_dungeonDesc->SetTextHTMLW(TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x15, m_spRoom->GetDungeonRoomID()));
    m_dungeonDesc->SetHeightInt((int)m_dungeonDesc->GetTextHeight() + 0x14);
    SetChildVisible((*m_spPanel).FUN_1422bb890(), "m_cooldownIcon", IsCooldown());
    m_favoriteMark->SetSelected(GetMyCharacter()->GetRecord()->IsSeasonRoom(m_spRoom->GetDungeonRoomID()));
    RefreshSubTabVisibility();
    RefreshLimits();
    RefreshFindHelper();
    RefreshEnterButtons();
    RefreshReward();
    RefreshRewardPreview();
    RefreshMissionRank();
    RefreshResetButton();
    RefreshHelper();
    m_spSeasonRankReward->Refresh(m_spRoom);
    LayoutSubPanels();
}
MS2_REPLACE_METHOD(0x1412ADB40, UIDungeonRoomInfo, Refresh, 1134, 0x415FF5E5);

// @0x1412adfc0
void UIDungeonRoomInfo::RefreshSubTabVisibility()
{
    if (!((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x71) || !m_spRoom->HasMissions())
    {
        m_subPanels[3]->vfunc_4(false);
        m_subTabButtons[3]->vfunc_4(false);
    }
    else
    {
        m_subPanels[3]->vfunc_4(true);
        m_subTabButtons[3]->vfunc_4(true);
    }
    if (m_spRoom->GetSeasonRankRewardID() == 0)
    {
        m_subPanels[4]->vfunc_4(false);
        m_subTabButtons[4]->vfunc_4(false);
    }
    else
    {
        m_subPanels[4]->vfunc_4(true);
        m_subTabButtons[4]->vfunc_4(true);
#ifndef MS2_GMS2
        m_subTabButtons[4]->SetTooltipText(GetStringByKey(L"s_dungeonRoom_seasonRankBar_tooltip"));
#else   // MS2_GMS2
        // The global client names the day the season rank is counted; the text is empty outside a season.
        CStringW strTooltip;
        CMsTime tNow(GetServerTime());
        if (MS2Ptr<DungeonSeason> spSeason = TSingleton<DungeonRoomTable>::GetInstance()->GetCurrentSeason(tNow))
            strTooltip = FUN_14028dfa0<CStringW>(L"s_dungeonRoom_seasonRankBar_tooltip", GetDayOfWeekName(spSeason->m_dayOfWeeks));
        m_subTabButtons[4]->SetTooltipText(strTooltip);
#endif  // !MS2_GMS2
    }
}
MS2_REPLACE_METHOD(0x1412ADFC0, UIDungeonRoomInfo, RefreshSubTabVisibility, 733, 0x403F334A);

// MS2-FUNCTIONAL: frame slot / temporary order of the /Od build differs (behaviour-equivalent)
// @0x1412ae2b0
void UIDungeonRoomInfo::RefreshLimits()
{
    if (m_spRoom == 0)
        return;
    MyPC* pPlayer = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pPlayer == NULL)
        return;
    int nColor;
    int nY;
    CStringW strLimit;
    if (m_spRoom->m_limitPlayerLevel > 0)
    {
        nColor = pPlayer->vfunc_78() >= m_spRoom->m_limitPlayerLevel ? 0xffffff : 0xff0000;
        strLimit += StringFormat /*GMS2 StringFormatHere*/<CStringW>(L"{0}\n", FUN_14183e930(FUN_14028dfa0<unsigned short>(L"s_dungeonRoom_limit_Level", m_spRoom->m_limitPlayerLevel), nColor));
    }
    if (m_spRoom->m_gearScore > 0)
    {
        nColor = (unsigned)pPlayer->FUN_14152ea50() >= m_spRoom->m_gearScore ? 0xffffff : 0xff0000;
        strLimit += StringFormat /*GMS2 StringFormatHere*/<CStringW>(L"{0}\n", FUN_14183e930(FUN_14028dfa0<unsigned>(L"s_dungeonRoom_limit_GearScore", m_spRoom->m_gearScore), nColor));
    }
    if (!m_spRoom->m_limitDayOfWeeks.IsNone())
        strLimit += StringFormat /*GMS2 StringFormatHere*/<CStringW>(L"{0}\n", FUN_14028dfa0<CStringW>(L"s_dungeonRoom_limit_DayOfWeeks", FormatDayOfWeekList(m_spRoom->m_limitDayOfWeeks)));
    if (m_spRoom->m_minUserCount > 0)
    {
        int nUserCount = TSingleton<CPartyManager>::GetInstance()->GetMemberCount();
        nColor = (unsigned)nUserCount >= m_spRoom->m_minUserCount ? 0xffffff : 0xff0000;
        strLimit += StringFormat /*GMS2 StringFormatHere*/<CStringW>(L"{0}\n", FUN_14183e930(FUN_14028dfa0<unsigned>(L"s_dungeonRoom_limit_minUserCount", m_spRoom->m_minUserCount), nColor));
    }
    if (m_spRoom->m_limitClearDungeon.size() > 0)
    {
        std::vector<unsigned>& rIds = m_spRoom->m_limitClearDungeon;
        std::vector<unsigned>::const_iterator itEnd = rIds.end();
        for (std::vector<unsigned>::const_iterator it = rIds.begin(); it != itEnd; ++it)
        {
            unsigned nRoomId = *it;
            nColor = GetMyCharacter()->GetRecord()->HasProgress(nRoomId) ? 0xffffff : 0xff0000;
            strLimit += StringFormat /*GMS2 StringFormatHere*/<CStringW>(L"{0}\n", FUN_14183e930(FUN_14028dfa0<CStringW>(L"s_dungeonRoom_limit_clearDungeon", TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x14, nRoomId)), nColor));
        }
    }
    if (m_spRoom->m_limitRecommendWeapon)
    {
        if (pPlayer->FUN_1415272b0())
            strLimit += StringFormat /*GMS2 StringFormatHere*/<CStringW>(L"{0}\n", FUN_14183e930(GetStringByKey(L"s_dungeonRoom_limit_recommendJobs_weapon_equip"), 0xffffff));
        else
            strLimit += StringFormat /*GMS2 StringFormatHere*/<CStringW>(L"{0}\n", FUN_14183e930(GetStringByKey(L"s_dungeonRoom_limit_recommendJobs_weapon"), 0xff0000));
    }
    if (m_spRoom->m_isLimitTime)
    {
        std::vector<Unk_DayTimeRange> times;
        ((class CGameRule*)GetGameRule())->GetEventTimeLimitDungeonRanges(m_spRoom->GetDungeonRoomID(), times);
        if (times.empty())
        {
            strLimit += StringFormat /*GMS2 StringFormatHere*/<CStringW>(L"{0}\n", FUN_14183e930(GetStringByKey(L"s_dungeonRoom_limit_cannot_enter"), 0xff0000));
        }
        else
        {
            CStringW strTimes;
            for (unsigned i = 0; i < times.size(); ++i)
                strTimes += StringFormat(L"{0:02d}:{1:02d}~{2:02d}:{3:02d} ", (int)times[i].m_start.GetHour(), (int)times[i].m_start.GetMinute(), (int)times[i].m_end.GetHour(), (int)times[i].m_end.GetMinute());
            strLimit += StringFormat /*GMS2 StringFormatHere*/<CStringW>(L"{0}\n", FUN_14028dfa0<CStringW>(L"s_dungeonRoom_limit_time", strTimes));
        }
    }
    m_limitText->SetTextHTMLW(strLimit);
    nY = (int)m_limitText->GetTextHeight() + (int)m_limitText->GetY() + 5;
    m_limitText->SetHeightInt(nY);
    m_spLimitTextGroup->Clear();
    m_spLimitTextGroup->SetPosition((int)m_limitText->GetX(), nY);
    for (size_t i = 0; i < m_spRoom->m_limitAdditionalEffects.size(); ++i)
    {
#ifndef MS2_GMS2
        nColor = reinterpret_cast<AdditionalCliList*>(pPlayer->FUN_1416749a0())->FUN_140970020(m_spRoom->m_limitAdditionalEffects[i], 0, 0, 1) != 0 ? 0xffffff : 0xff0000;
#else   // MS2_GMS2
        nColor = reinterpret_cast<AdditionalCliList*>(pPlayer->FUN_1416749a0())->FUN_140970020(m_spRoom->m_limitAdditionalEffects[i], 0, 0) != 0 ? 0xffffff : 0xff0000;
#endif  // !MS2_GMS2
        CStringW strEffect = FUN_14183e930(FUN_14028dfa0<CStringW>(L"s_dungeonRoom_limit_additionalEffect", TSingleton<CStringTable>::GetInstance()->FUN_141812290(m_spRoom->m_limitAdditionalEffects[i], 1, "name")), nColor);
        CStringW strTooltip = TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x4c, m_spRoom->m_limitAdditionalEffects[i]);
        m_spLimitTextGroup->AddText(strEffect, nColor, strTooltip);
    }
    if (!m_spRoom->m_openPeriodDate.IsNull() && CMsTime(GetServerTime()) < m_spRoom->m_openPeriodDate)
    {
        CStringW strText = FUN_14028dfa0<CStringW>(L"s_dungeonRoom_limit_open_period_upcoming", FormatYearMonthDayHour(m_spRoom->m_openPeriodDate));
        m_spLimitTextGroup->AddText(strText, 0xff0000, CStringW());
    }
    else if (!m_spRoom->m_openPeriodTag.IsEmpty())
    {
        Unk_FieldTimeSpan period;
        // CGameEventValueManager keeps the dungeon open periods as an unrecovered locked blob of the same size
        if (reinterpret_cast<CGameEventValueDungeonOpenPeriod*>(TSingleton<CGameEventValueManager>::GetInstance()->GetDungeonOpenPeriod())->GetPeriod(m_spRoom->m_openPeriodTag, period))
        {
            CStringW strText = FUN_14028dfa0<CStringW, CStringW>(L"s_dungeonRoom_limit_open_period", FUN_14083bab0(CMsTime(period.m_nStart), L"/"), FUN_14083bab0(CMsTime(period.m_nEnd), L"/"));
            m_spLimitTextGroup->AddText(strText, 0xffffff, CStringW());
        }
        else
        {
            CStringW strText = GetStringByKey(L"s_dungeonRoom_limit_open_period_closed");
            m_spLimitTextGroup->AddText(strText, 0xff0000, CStringW());
        }
    }
    nY = m_spLimitTextGroup->GetBottom();
    m_requireCondition->vfunc_3(0);
    m_requireCondition->SetYInt(0);
    if (m_spRoom->m_limitAchieveID != 0)
    {
        m_requireCondition->vfunc_3(1);
        m_requireCondition->SetYInt(nY + 10);
        int nCompleted = ((class CAchieveManager*)GetAchieveManager())->IsCompleted(m_spRoom->m_limitAchieveID);
        int nColor = nCompleted != 0 ? 0xffffff : 0xff0000;
        SetChildText((*m_requireCondition).FUN_1422bb890(), "textField", FUN_14093b970(m_spRoom->m_limitAchieveID));
        FUN_140cff740((*m_requireCondition).FUN_1422bb890(), "textField", nColor);
        FUN_140cffca0((*m_requireCondition).FUN_1422bb890(), "icon", "achieve");
    }
    else if (m_spRoom->m_limitVIP)
    {
        m_requireCondition->vfunc_3(1);
        m_requireCondition->SetYInt(nY + 10);
        int nColor = pPlayer->IsVip() != 0 ? 0xffffff : 0xff0000;
        SetChildText((*m_requireCondition).FUN_1422bb890(), "textField", GetStringByKey(L"s_dungeonRoom_limit_VIP"));
        FUN_140cff740((*m_requireCondition).FUN_1422bb890(), "textField", nColor);
        FUN_140cffca0((*m_requireCondition).FUN_1422bb890(), "icon", "VIP");
    }
}
MS2_REPLACE_METHOD(0x1412AE2B0, UIDungeonRoomInfo, RefreshLimits, 7769, 0x502DC9CD);

// MS2-FUNCTIONAL: frame slot / temporary order of the /Od build differs (behaviour-equivalent)
// @0x1412b0110
void UIDungeonRoomInfo::RefreshFindHelper()
{
    if (m_spRoom == 0)
        return;
    void* pPlayer = WorldService::GetInstance()->GetLocalPlayer();
    if (pPlayer == NULL)
        return;
    m_findHelperButton->vfunc_4(false);
    m_findMemberButton->vfunc_4(false);
    m_dungeonHelpEvent->vfunc_4(false);
    m_helpCoinInfo->vfunc_4(false);
    m_changeExpertButton->vfunc_4(false);
    SetChildHtmlText((*m_spPanel).FUN_1422bb890(), "m_findHelperStatus", L"");
    int nClearCount = GetMyCharacter()->GetRecord()->GetRoomValue5c(m_spRoom->GetDungeonRoomID());
    if (m_spRoom->IsSingleRound())
    {
        m_clearCount->vfunc_4(true);
        SetChildHtmlText((*m_clearCount).FUN_1422bb890(), "textField", FUN_14028dfa0<int>(L"s_dungeonRoom_clear_count", nClearCount));
    }
    else
    {
        m_clearCount->vfunc_4(false);
    }
    if (!((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x93))
        return;
    bool bCanClaim = GetMyCharacter()->GetRecord()->CanClaimHelperReward(m_spRoom->GetDungeonRoomID());
    if (m_spRoom->m_dungeonHelperRequireClearCount == 0)
    {
        SetChildHtmlText((*m_spPanel).FUN_1422bb890(), "m_findHelperStatus", GetStringByKey(L"s_dungeonRoom_findHelper_dont_use"));
    }
    else if (!bCanClaim)
    {
        m_findHelperButton->vfunc_4(true);
#ifndef MS2_GMS2
        m_findHelperButton->SetTooltipText(FUN_14028dfa0<int>(L"s_dungeonRoom_findHelper_button_tooltip", m_spRoom->m_dungeonHelperRequireClearCount));
#endif  // !MS2_GMS2
        SetChildHtmlText((*m_spPanel).FUN_1422bb890(), "m_findHelperStatus", GetStringByKey(L"s_dungeonRoom_findHelper_status_beginner"));
#ifndef MS2_GMS2
        if (nClearCount >= m_spRoom->m_dungeonHelperRequireClearCount)
#else   // MS2_GMS2
        if (m_spRoom->m_dungeonHelperManualChange && nClearCount >= m_spRoom->m_dungeonHelperRequireClearCount)
#endif  // !MS2_GMS2
            m_changeExpertButton->vfunc_4(true);
    }
    else
    {
        m_helpCoinInfo->vfunc_4(true);
        // CGameEventValueManager keeps the helper bonus as an unrecovered locked blob of the same size
        m_dungeonHelpEvent->vfunc_4((unsigned)reinterpret_cast<CGameEventValueDungeonHelperBonus*>(TSingleton<CGameEventValueManager>::GetInstance()->FindDungeonHelperBonus())->GetBonus() > 0 ? true : false);

#ifdef MS2_GMS2
        if (m_spRoom->m_isUseFindMember)
#endif  // MS2_GMS2
        {
            MS2Ptr<DungeonRoom> spHelperRoom = TSingleton<DungeonRoomTable>::GetInstance()->GetRoom1004();
            if (spHelperRoom == 0)
                return;
            unsigned nRewardCount = spHelperRoom->m_rewardCount;
            m_findMemberButton->vfunc_4(true);
            m_findMemberButton->SetTooltipText(FUN_14028dfa0<unsigned>(L"s_dungeonRoom_findMember_button_tooltip", nRewardCount));
        }
        MS2Ptr<ASTextField> spRewardCount;
        if (m_helpCoinInfo->FUN_140beaf20("rewardCount", spRewardCount))
        {
            spRewardCount->SetTextHTMLW(FUN_14028dfa0<CStringW>(L"s_dungeonRoom_helper_reward_count", GetHelperRewardCountText()));
            MS2Ptr<ASMovieClip> spIcon;
            if (m_helpCoinInfo->FUN_140bc71c0("m_dungeonHelperIcon", spIcon))
            {
                double dX = spRewardCount->GetX();
                spIcon->SetPositionInt((int)(dX + spRewardCount->GetTextWidth() + 10.0), 0);
            }
        }
    }
}
MS2_REPLACE_METHOD(0x1412B0110, UIDungeonRoomInfo, RefreshFindHelper, 3094, 0x26EBEA7D);

// @0x1412b0d30
void UIDungeonRoomInfo::RefreshReward()
{
    if (m_spRoom == 0)
        return;
    if (m_spRoom->HasRoundGroup())
        RefreshRoundReward();
    else
        RefreshNormalReward();
}
MS2_REPLACE_METHOD(0x1412B0D30, UIDungeonRoomInfo, RefreshReward, 100, 0xA1D75F60);

// MS2-FUNCTIONAL: frame slot / temporary order of the /Od build differs (behaviour-equivalent)
// @0x1412b0da0
void UIDungeonRoomInfo::RefreshNormalReward()
{
    MS2Ptr<DungeonRoom> spRewardRoom = TSingleton<DungeonRoomTable>::GetInstance()->GetRewardRoom(m_spRoom->GetDungeonRoomID());
    if (spRewardRoom == 0)
        return;
    if (spRewardRoom->m_subRewardCount > 0)
    {
        CStringW strDaily = GetStringCommonByKey(L"s_dungeonRoom_reward_daily");
        if (spRewardRoom->m_isAccountReward)
            strDaily += GetStringCommonByKey(L"s_dungeonRoom_reward_account");
        CStringW strDailyText = StringFormat<CStringW, CStringW>(L"{0} {1}", strDaily, GetDailyRewardCountText(spRewardRoom->GetDungeonRoomID()));
        SetChildHtmlText((*m_spPanel).FUN_1422bb890(), "m_rewardText1", strDailyText);
        CStringW strDailyTooltip = BlockFormat(0x9b1);
        if (m_spRoom->m_unionRewardID != 0)
            strDailyTooltip += FUN_14028dfa0<CStringW>(L"s_dungeonRoom_unionRewardInfo", TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x14, spRewardRoom->GetDungeonRoomID()));
        static_cast<ASUIComponent*>(m_rewardIcon1)->SetTooltipText(strDailyTooltip);
        CStringW strWeekly = GetStringCommonByKey(L"s_dungeonRoom_reward_weekly");
        if (spRewardRoom->m_isAccountReward)
            strWeekly += GetStringCommonByKey(L"s_dungeonRoom_reward_account");
        CStringW strWeeklyText = StringFormat<CStringW, CStringW>(L"{0} {1}", strWeekly, GetWeeklyRewardCountText(spRewardRoom->GetDungeonRoomID()));
        SetChildHtmlText((*m_spPanel).FUN_1422bb890(), "m_rewardText2", strWeeklyText);
        static_cast<ASUIComponent*>(m_rewardIcon2)->vfunc_4(true);
        CStringW strWeeklyTooltip = GetRewardCooldownTooltip(spRewardRoom->GetDungeonRoomID());
        if (m_spRoom->m_unionRewardID != 0)
            strWeeklyTooltip += FUN_14028dfa0<CStringW>(L"s_dungeonRoom_unionRewardInfo", TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x14, spRewardRoom->GetDungeonRoomID()));
        static_cast<ASUIComponent*>(m_rewardIcon2)->SetTooltipText(strWeeklyTooltip);
    }
    else
    {
#ifndef MS2_GMS2
        CStringW strPeriod = spRewardRoom->GetCooldownType() == 2 ? GetStringCommonByKey(L"s_dungeonRoom_reward_daily") : GetStringCommonByKey(L"s_dungeonRoom_reward_weekly");
#else   // MS2_GMS2
        CStringW strPeriod = spRewardRoom->m_cooldownType == 2 ? GetStringCommonByKey(L"s_dungeonRoom_reward_daily") : GetStringCommonByKey(L"s_dungeonRoom_reward_weekly");
#endif  // !MS2_GMS2
        if (spRewardRoom->m_isAccountReward)
            strPeriod += GetStringCommonByKey(L"s_dungeonRoom_reward_account");
        CStringW strText = StringFormat<CStringW, CStringW>(L"{0} {1}", strPeriod, GetWeeklyRewardCountText(spRewardRoom->GetDungeonRoomID()));
        SetChildHtmlText((*m_spPanel).FUN_1422bb890(), "m_rewardText1", strText);
        SetChildHtmlText((*m_spPanel).FUN_1422bb890(), "m_rewardText2", L"");
        CStringW strTooltip = GetRewardCooldownTooltip(spRewardRoom->GetDungeonRoomID());
        if (m_spRoom->m_unionRewardID != 0)
            strTooltip += FUN_14028dfa0<CStringW>(L"s_dungeonRoom_unionRewardInfo", TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x14, spRewardRoom->GetDungeonRoomID()));
        static_cast<ASUIComponent*>(m_rewardIcon1)->SetTooltipText(strTooltip);
        static_cast<ASUIComponent*>(m_rewardIcon2)->vfunc_4(false);
    }
    if (spRewardRoom->HasExtraRewardTicket())
    {
        m_addExtraRewardCount->vfunc_4(true);
        int nMaxExtra = m_spRoom->GetCouponMaxExtraCount();
        if (nMaxExtra == 0)
        {
            m_addExtraRewardCount->SetLabel("$s_dungeon_room_addExtraRewardCount");
        }
        else
        {
            int nBonus = GetMyCharacter()->GetRecord()->GetRoomBonusCount(spRewardRoom->GetDungeonRoomID());
            m_addExtraRewardCount->FUN_1422cdfb0(FUN_14028dfa0<unsigned, unsigned>(L"s_dungeonRoom_addExtraRewardCount", reinterpret_cast<const unsigned&>(nBonus), reinterpret_cast<const unsigned&>(nMaxExtra)));
        }
    }
    else
    {
        m_addExtraRewardCount->vfunc_4(false);
    }
}
MS2_REPLACE_METHOD(0x1412B0DA0, UIDungeonRoomInfo, RefreshNormalReward, 3996, 0xC47668EE);

// @0x1412b1d50
void UIDungeonRoomInfo::RefreshRoundReward()
{
    if (!m_spRoom->HasRoundGroup())
        return;
    MS2Ptr<DungeonRoom> spRewardRoom = TSingleton<DungeonRoomTable>::GetInstance()->GetRewardRoom(m_spRoom->GetDungeonRoomID());
    if (spRewardRoom == 0)
        return;
    DungeonRecordCliPtr spRecord = GetMyCharacter()->GetRecord()->GetRecord(spRewardRoom->GetDungeonRoomID());
    if (spRecord == 0)
        return;
    int nCount = spRecord->GetBonusRewardCountNow();
    int nMax = spRecord->GetMaxCount();
    SetChildHtmlText((*m_spPanel).FUN_1422bb890(), "m_rewardText1", FUN_14028dfa0<unsigned, unsigned>(L"s_dungeonRoom_reward_round", reinterpret_cast<const unsigned&>(nCount), reinterpret_cast<const unsigned&>(nMax)));
    SetChildHtmlText((*m_spPanel).FUN_1422bb890(), "m_rewardText2", L"");
    CStringW strTooltip = GetRewardCooldownTooltip(spRewardRoom->GetDungeonRoomID());
    if (m_spRoom->m_unionRewardID != 0)
        strTooltip += FUN_14028dfa0<CStringW>(L"s_dungeonRoom_unionRewardInfo", TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x14, spRewardRoom->GetDungeonRoomID()));
    static_cast<ASUIComponent*>(m_rewardIcon1)->SetTooltipText(strTooltip);
    static_cast<ASUIComponent*>(m_rewardIcon2)->vfunc_4(false);
    m_addExtraRewardCount->vfunc_4(false);
}
MS2_REPLACE_METHOD(0x1412B1D50, UIDungeonRoomInfo, RefreshRoundReward, 1274, 0xB3EB2DB6);

#ifndef MS2_GMS2
// @0x1412b2250
void UIDungeonRoomInfo::RefreshRewardPreview()
{
    m_slotBinder.FUN_140d43990();
    PC* pPlayer = static_cast<PC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pPlayer == NULL)
        return;
    if (m_spRoom == 0)
        return;
    std::vector<MS2Ptr<RewardPreviewItem> > items;
    std::vector<unsigned> eventBoxIds;
    ((class CGameRule*)GetGameRule())->FUN_14047b300(m_spRoom->GetDungeonRoomID(), static_cast<Unk_DungeonGroupType>(m_spRoom->m_groupType), eventBoxIds);
    ItemDropContext context;
    context.m_job = pPlayer->GetJobGroupId();
    context.m_level = pPlayer->vfunc_78();
    if (context.m_job == 1)
        context.m_job = 10;
    if (!eventBoxIds.empty())
    {
        std::vector<ItemDropResult> results;
        for (unsigned nBoxId : eventBoxIds)
            TSingleton<ItemDropTable>::GetInstance()->GetUniqueBoxItems(nBoxId, context, results);
        for (size_t i = 0; i < results.size(); ++i)
        {
            MS2Ptr<RewardPreviewItem> spItem(new RewardPreviewItem);
            spItem->Set(results[i]);
            spItem->SetItemTag(RewardPreviewItemTag_Event);
            items.push_back(spItem);
        }
    }
    MS2Ptr<RewardPreviewInfo> spPreview = ((class CRewardPreviewTable*)GetRewardPreviewTable())->GetDungeon(m_spRoom->GetDungeonRoomID());
    // developer keys: show the drop boxes instead of the preview table
    if (((class CInputKeyHandler*)FUN_14025e7c0()) != NULL && ((class CInputKeyHandler*)FUN_14025e7c0())->IsKeyDown(0x2a, true, 0) && ((class CInputKeyHandler*)FUN_14025e7c0())->IsKeyDown(0x1d, true, 0))
        spPreview.AssignRaw(NULL);
    if (spPreview.get() != NULL)
    {
        spPreview->GetValidVector(pPlayer, items);
    }
    else
    {
        std::vector<ItemDropResult> results;
        for (unsigned nBoxId : m_spRoom->m_rewardDropBoxIds)
            TSingleton<ItemDropTable>::GetInstance()->GetUniqueBoxItems(nBoxId, context, results);
        for (size_t i = 0; i < results.size(); ++i)
        {
            MS2Ptr<RewardPreviewItem> spItem(new RewardPreviewItem);
            spItem->Set(results[i]);
            items.push_back(spItem);
        }
        if (m_spRoom->m_pRoundGroup != NULL)
        {
            RewardContentsTable::Result rewards;
            for (MS2Ptr<DungeonRoundData> spRound : m_spRoom->m_pRoundGroup->m_rounds)
                static_cast<RewardContentsTable*>(GetRewardContentsTable())->GetReward(spRound->m_rewardID, m_spRoom->m_dungeonLevel, rewards);
            for (ItemEntity entity : rewards.m_items)
            {
                MS2Ptr<RewardPreviewItem> spItem(new RewardPreviewItem);
                spItem->m_item.m_itemId = entity.vfunc_o18_0();
                spItem->m_item.SetRank(entity.vfunc_o18_1());
                items.push_back(spItem);
            }
        }
    }
    std::sort(items.begin(), items.end(), RewardPreviewItem::Compare);
    for (unsigned i = 0; i < m_rewardItems.size(); ++i)
    {
        if (i >= items.size())
        {
            static_cast<AScript*>(m_rewardItems[i].operator->())->FUN_140e262c0("setData", "");
            continue;
        }
        ItemEntity* pEntity = &items[i]->m_item;
        MS2Ptr<CItem> spItem(new CItem);
        if (spItem->FUN_14052b130(pEntity->vfunc_o18_0(), pEntity->vfunc_o18_1(), 0) == 0)
            continue;
        if (items[i]->GetTradable())
            spItem->SetTransferCount(0);
        switch (items[i]->GetItemTag())
        {
        case RewardPreviewItemTag_New:
            spItem->SetNew(1);
            break;
        case RewardPreviewItemTag_Event:
            spItem->SetEvent(1);
            break;
        }
        m_rewardItems[i]->vfunc_3(1);
        m_rewardItems[i]->Invoke("setData", m_slotBinder.BindItem(spItem.get()));
    }
}
#else   // MS2_GMS2
// The items of the preview table row, after the items of the running event. A room without a row shows nothing.
// @gms 0x1409f99b0
void UIDungeonRoomInfo::RefreshRewardPreview()
{
    m_slotBinder.FUN_140d43990();
    PC* pPlayer = static_cast<PC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pPlayer == NULL)
        return;
    if (m_spRoom == 0)
        return;
    MS2Ptr<RewardPreviewInfo> spPreview = ((class CRewardPreviewTable*)GetRewardPreviewTable())->GetDungeon(m_spRoom->GetDungeonRoomID());
    if (spPreview == 0)
        return;
    ATL::CAtlArray<MS2Ptr<RewardPreviewItem> > items;
    std::vector<unsigned> eventBoxIds;
    ((class CGameRule*)GetGameRule())->FUN_14047b300(m_spRoom->GetDungeonRoomID(), static_cast<Unk_DungeonGroupType>(m_spRoom->m_groupType), eventBoxIds);
    if (!eventBoxIds.empty())
    {
        ItemDropContext context;
        context.m_job = pPlayer->GetJobGroupId();
        context.m_level = pPlayer->vfunc_78();
        if (context.m_job == 1)
            context.m_job = 10;
        std::vector<ItemDropResult> results;
        TSingleton<ItemDropTable>::GetInstance()->GetUniqueBoxItems(eventBoxIds, context, results);
        for (size_t i = 0; i < results.size(); ++i)
        {
            MS2Ptr<RewardPreviewItem> spItem(new RewardPreviewItem);
            spItem->m_item.m_itemId = results[i].m_itemId;
            spItem->m_item.m_count = results[i].m_count;
            spItem->m_item.SetRank(results[i].m_rank);
            spItem->SetItemTag(RewardPreviewItemTag_Event);
            items.Add(spItem);
        }
    }
    spPreview->GetValidArray(pPlayer, items);
    for (unsigned i = 0; i < m_rewardItems.size(); ++i)
    {
        if (i >= items.GetCount())
        {
            static_cast<AScript*>(m_rewardItems[i].operator->())->FUN_140e262c0("setData", "");
            continue;
        }
        ItemEntity* pEntity = &items[i]->m_item;
        MS2Ptr<CItem> spItem(new CItem);
        if (spItem->FUN_14052b130(pEntity->vfunc_o18_0(), pEntity->vfunc_o18_1(), 0) == 0)
            continue;
        switch (items[i]->GetItemTag())
        {
        case RewardPreviewItemTag_New:
            spItem->SetNew(1);
            break;
        case RewardPreviewItemTag_Event:
            spItem->SetEvent(1);
            break;
        }
        m_rewardItems[i]->vfunc_3(1);
        m_rewardItems[i]->Invoke("setData", m_slotBinder.BindItem(spItem.get()));
    }
}
#endif  // !MS2_GMS2
MS2_REPLACE_METHOD(0x1412B2250, UIDungeonRoomInfo, RefreshRewardPreview, 3095, 0x7A36D83B);

// @0x1412b2e70
void UIDungeonRoomInfo::RefreshMissionRank()
{
    if (m_spRoom == 0 || !m_spRoom->HasMissions())
        return;
    DungeonRankRequire* pRequire = TSingleton<DungeonRoomTable>::GetInstance()->GetRankRequire(m_spRoom.get());
    if (pRequire != NULL)
    {
        CStringW strTooltip = GetStringCommonByKey(L"s_dungeonRoom_missionBar_tooltip");
        for (size_t i = 0; i < pRequire->GetCount(); ++i)
        {
            short nScore = pRequire->GetScore(i);
            strTooltip += FUN_14028dfa0(L"s_dungeonRoom_missionBar_tooltip_item", FUN_1412b9ec0((int)(i + 1)), nScore);
        }
        m_subTabButtons[3]->SetTooltipText(strTooltip);
    }
    m_spRankPanel->Refresh(m_spRoom);
}
MS2_REPLACE_METHOD(0x1412B2E70, UIDungeonRoomInfo, RefreshMissionRank, 681, 0x61AC527B);

// @0x1412b3120
void UIDungeonRoomInfo::RefreshEnterButtons()
{
    if (m_spRoom == 0)
        return;
    if (!TSingleton<CPartyManager>::GetInstance()->IsInParty())
        RefreshSoloStatus();
    else
        RefreshPartyStatus();
}
MS2_REPLACE_METHOD(0x1412B3120, UIDungeonRoomInfo, RefreshEnterButtons, 86, 0x7B9AA351);

// @0x1412b3180
void UIDungeonRoomInfo::RefreshSoloStatus()
{
    if (m_partyMembers.empty())
        return;
    PCBase* pPlayer = static_cast<PCBase*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pPlayer == NULL)
        return;
    if (m_enterStatusText)
        m_enterStatusText->SetTextW(GetStringCommon(0x9af));
    m_strBanner.Empty();
    int nState = GetClearCount();
    m_partyMembers[0]->vfunc_3(1);
    m_partyMembers[0]->vfunc_15(GetCountColor(nState));
    m_strBanner += GetPartyStatusTooltip(nState, pPlayer->vfunc_77());
    for (unsigned i = 1; i < m_partyMembers.size(); ++i)
        m_partyMembers[i]->vfunc_4(false);
}


MS2_REPLACE_METHOD(0x1412B3180, UIDungeonRoomInfo, RefreshSoloStatus, 680, 0x41D4CCC1);

// @0x1412b3430
void UIDungeonRoomInfo::RefreshPartyStatus()
{
    m_strBanner.Empty();
    if (m_enterStatusText)
        m_enterStatusText->SetTextW(GetStringCommon(0x9b0));
    for (int i = 0; i < (int)m_partyMembers.size(); ++i)
    {
        MS2Ptr<CPartyMember> spMember = TSingleton<CPartyManager>::GetInstance()->GetMemberAt(i);
        if (spMember == 0)
        {
            m_partyMembers[i]->vfunc_3(0);
            continue;
        }
        int nState = GetMemberClearCount(spMember);
        m_partyMembers[i]->vfunc_3(1);
        m_partyMembers[i]->vfunc_15(GetCountColor(nState));
        m_strBanner += GetPartyStatusTooltip(nState, spMember->user.GetName());
    }
}
MS2_REPLACE_METHOD(0x1412B3430, UIDungeonRoomInfo, RefreshPartyStatus, 744, 0xEF07DB14);

// @0x1412b3720
void UIDungeonRoomInfo::RefreshResetButton()
{
    if (m_spRoom == 0)
        return;
    m_resetButton->vfunc_3(0);
    if (FUN_140930b40())
        return;
    if (TSingleton<CPartyManager>::GetInstance()->IsInParty() && m_spRoom->m_maxUserCount > 1 && TSingleton<CPartyManager>::GetInstance()->IsMatchmaking()
        && TSingleton<CPartyManager>::GetInstance()->GetDungeonId() == m_spRoom->GetDungeonRoomID() && TSingleton<CPartyManager>::GetInstance()->IsLocalPlayerLeader())
        m_resetButton->vfunc_3(1);
}
MS2_REPLACE_METHOD(0x1412B3720, UIDungeonRoomInfo, RefreshResetButton, 293, 0x9D2A6F74);

// @0x1412b3850
void UIDungeonRoomInfo::RefreshHelper()
{
    FUN_1412b3890();
    LayoutEnterButtons();
    RefreshSearchingIndicator();
}
MS2_REPLACE_METHOD(0x1412B3850, UIDungeonRoomInfo, RefreshHelper, 44, 0x0F775C7C);

// @0x1412b3890
void UIDungeonRoomInfo::FUN_1412b3890()
{
    if (m_spRoom == 0)
        return;
    m_enterSoloButton->SetEnabled(0);
    m_enterPartyButton->SetEnabled(0);
    if (FUN_140930b40())
        return;
    if (m_spRoom->m_minUserCount == 0 || GetMyCharacter()->FUN_140d9f5d0(3))
        m_enterSoloButton->SetEnabled(1);
    if (TSingleton<CPartyManager>::GetInstance()->IsInParty() && m_spRoom->m_maxUserCount > 1)
    {
        bool bLeader = TSingleton<CPartyManager>::GetInstance()->IsLocalPlayerLeader();
        if (TSingleton<CPartyManager>::GetInstance()->IsMatchmaking() && TSingleton<CPartyManager>::GetInstance()->GetDungeonId() == m_spRoom->GetDungeonRoomID())
        {
            m_enterPartyButton->SetEnabled(1);
            m_enterPartyButton->FUN_1422cdfb0(GetStringCommonByKey(L"s_dungeonRoom_enterButton_already_enter"));
            return;
        }
        if (bLeader)
        {
            m_enterPartyButton->SetEnabled(1);
            m_enterPartyButton->FUN_1422cdfb0(GetStringCommonByKey(L"s_dungeonRoom_enterButton_party_enter"));
        }
    }
}
MS2_REPLACE_METHOD(0x1412B3890, UIDungeonRoomInfo, FUN_1412b3890, 678, 0x9084A40D);

// The exe lays the buttons out through the vector<MS2Ptr<Unk_DsButton>> instantiation (uidungeonsearchdialog.cpp's button type).

// @0x1412b3b40
void UIDungeonRoomInfo::LayoutEnterButtons()
{
    if (m_spRoom == 0)
        return;
    std::vector<MS2Ptr<Unk_DsButton> > buttons;
    buttons.reserve(3);
    bool bSolo = !m_spRoom->m_isPartyOnly && m_spRoom->m_minUserCount == 0;
    if (GetMyCharacter()->FUN_140d9f5d0(3))
        bSolo = true;
    m_enterSoloButton->vfunc_4(bSolo);
    if (bSolo)
        buttons.push_back(reinterpret_cast<const MS2Ptr<Unk_DsButton>&>(m_enterSoloButton));
    m_partySearchButton->vfunc_4(m_spRoom->m_isUseRandomMatch);
    if (m_spRoom->m_isUseRandomMatch)
    {
        RefreshPartySearchButton();
        buttons.push_back(reinterpret_cast<const MS2Ptr<Unk_DsButton>&>(m_partySearchButton));
    }
    buttons.push_back(reinterpret_cast<const MS2Ptr<Unk_DsButton>&>(m_enterPartyButton));
    const int nLeft = 8;
    const int nCenter = 0x7e;
    const int nRight = 0xfc;
    int nY = (int)m_enterSoloButton->GetY();
    switch (buttons.size())
    {
    case 1:
        buttons[0]->SetPositionInt(nCenter, nY);
        break;
    case 2:
        buttons[0]->SetPositionInt(nLeft, nY);
        buttons[1]->SetPositionInt(nRight, nY);
        break;
    case 3:
        buttons[0]->SetPositionInt(nLeft, nY);
        buttons[1]->SetPositionInt(nCenter, nY);
        buttons[2]->SetPositionInt(nRight, nY);
        break;
    }
}
MS2_REPLACE_METHOD(0x1412B3B40, UIDungeonRoomInfo, LayoutEnterButtons, 831, 0x944FA0E1);

// @0x1412b3e90
void UIDungeonRoomInfo::RefreshPartySearchButton()
{
    if (m_partySearchButton == 0)
        return;
    if (!m_partySearchButton->GetVisible())
        return;
    if (!TSingleton<CPartyManager>::GetInstance()->IsMatchSearching(Unk_ClubBuffTypeOf(m_spRoom->m_groupType)))
    {
        m_partySearchButton->SetSelected(0);
        m_partySearchButton->FUN_1422cdfb0(L"$s_dungeonSearch_find_button");
    }
    else
    {
        m_partySearchButton->SetSelected(1);
        m_partySearchButton->FUN_1422cdfb0(L"$s_dungeonSearch_cancel_button");
    }
}
MS2_REPLACE_METHOD(0x1412B3E90, UIDungeonRoomInfo, RefreshPartySearchButton, 329, 0x887BA71D);

// @0x1412b3fe0
void UIDungeonRoomInfo::RefreshSearchingIndicator()
{
    if (m_dungeonSearching == 0)
        return;
    if (m_spRoom == 0)
        return;
    if (!m_spRoom->m_isUseRandomMatch)
    {
        m_dungeonSearching->vfunc_4(false);
    }
    else
    {
        bool bSearching = TSingleton<CPartyManager>::GetInstance()->IsMatchSearching(Unk_ClubBuffTypeOf(m_spRoom->m_groupType));
        if (bSearching)
            LayoutSearching();
        m_dungeonSearching->vfunc_4(bSearching);
    }
}
MS2_REPLACE_METHOD(0x1412B3FE0, UIDungeonRoomInfo, RefreshSearchingIndicator, 272, 0x75F6951F);

// @0x1412b4100
CStringW UIDungeonRoomInfo::GetBanner()
{
    return m_strBanner;
}
MS2_REPLACE_METHOD(0x1412B4100, UIDungeonRoomInfo, GetBanner, 68, 0x0D2F044B);

// @0x1412b4150
void UIDungeonRoomInfo::SetRoom(MS2Ptr<DungeonRoom> spRoom)
{
    m_spRoom = spRoom;
}
MS2_REPLACE_METHOD(0x1412B4150, UIDungeonRoomInfo, SetRoom, 63, 0xDC260D09);

// @0x1412b41a0
void UIDungeonRoomInfo::OnEnterSolo(const ASParams& params)
{
    void* pPc = WorldService::GetInstance()->GetLocalPlayer();
    if (pPc == 0)
        return;
    if (m_spRoom == 0)
        return;
    if (AskExtraTicketEnter(false))
        return;
    RequestEntry(false, false);
}
MS2_REPLACE_METHOD(0x1412B41A0, UIDungeonRoomInfo, OnEnterSolo, 113, 0x819F8DAA);

// @0x1412b4220
void UIDungeonRoomInfo::OnEnterParty(const ASParams& params)
{
    void* pPc = WorldService::GetInstance()->GetLocalPlayer();
    if (pPc == 0)
        return;
    if (m_spRoom == 0)
        return;
    if (TSingleton<CPartyManager>::GetInstance()->IsMatchmaking() && m_spRoom->GetDungeonRoomID() == TSingleton<CPartyManager>::GetInstance()->GetDungeonId())
    {
        TSingleton<CPartyManager>::GetInstance()->SendRoomDungeon(m_spRoom->GetDungeonID());
        return;
    }
    if (!TSingleton<CPartyManager>::GetInstance()->IsLocalPlayerLeader())
        return;
    if (AskExtraTicketEnter(true))
        return;
    RequestEntry(true, false);
}
MS2_REPLACE_METHOD(0x1412B4220, UIDungeonRoomInfo, OnEnterParty, 265, 0x8187852C);

// @0x1412b4330
void UIDungeonRoomInfo::OnPartySearch(const ASParams& params)
{
    if (m_spRoom == 0)
        return;
    if (m_partySearchButton == 0)
        return;
    if (!m_partySearchButton->IsSelected())
    {
        COutPacket packet(static_cast<int>(SendOp::Party));
        packet.Encode1(0x21);
        FUN_14070f9a0(packet, m_spRoom->GetDungeonRoomID());
        FUN_140710590(packet);
    }
    else
    {
        COutPacket packet(static_cast<int>(SendOp::Party));
        packet.Encode1(0x22);
        packet.Encode1(Unk_ClubBuffTypeOf(m_spRoom->m_groupType));
        FUN_140710590(packet);
    }
}
MS2_REPLACE_METHOD(0x1412B4330, UIDungeonRoomInfo, OnPartySearch, 330, 0x0DB95DF9);

// @0x1412b4480
void UIDungeonRoomInfo::OnAddExtraRewardCount(const ASParams& params)
{
    if (m_spRoom == 0)
        return;
    MS2Ptr<DungeonRoom> spRewardRoom = TSingleton<DungeonRoomTable>::GetInstance()->GetRewardRoom(m_spRoom->GetDungeonRoomID());
    if (spRewardRoom == 0)
        return;
    if (!spRewardRoom->HasExtraRewardTicket())
    {
        ShowMessageBox(GetStringCommonByKey(L"s_room_dungeon_reward_CantUseExtraReward"), 0, 0, L"");
        return;
    }
    MS2Ptr<CItem> spItem;

#ifdef MS2_GMS2
    __int64 nItemUid = 0;
    if (int nTag = spRewardRoom->GetExtraRewardItemTag())
    {
        spItem = g_143ab2a90.FindItemByTag(nTag);
        if (spItem)
            nItemUid = spItem->GetItemUid();
    }
#endif  // MS2_GMS2
    unsigned nCost = GetMyCharacter()->GetRecord()->GetExtraTicketCost(spRewardRoom);
    if (nCost == 0)
        return;
    CStringW strItem = TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, spRewardRoom->GetCouponBaseItemID());
    CStringW strRoom = TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x14, spRewardRoom->GetDungeonRoomID());
    CStringW strMsg = FUN_14028dfa0(CStringW(L"s_dungeonRoom_use_extra_count_item"), strItem, nCost, strRoom);
    if (spRewardRoom->GetCooldownType() == 1)
        strMsg = FUN_14028dfa0(CStringW(L"s_dungeonRoom_use_extra_count_item_week"), strItem, nCost, strRoom); /*GMS2 {*/
#ifndef MS2_GMS2
    MS2Ptr<CMsgBoxData> box = FUN_140d73f20(strMsg, 1);
#else   // MS2_GMS2
    int nType = nItemUid != 0 ? 0x18 : 1;   // 0x18: with a check box
    MS2Ptr<CMsgBoxData> box = FUN_140d73f20(strMsg, nType);
#endif  // !MS2_GMS2
    if (box)
    {
        box->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(this, &UIDungeonRoomInfo::OnUseExtraRewardItem));
        box->SetButtonPreset(1);
        box->Append<unsigned>(spRewardRoom->GetDungeonRoomID());

#ifdef MS2_GMS2
        box->Append<__int64>(nItemUid);
        if (nItemUid != 0)
        {
            CStringW strCheck = FUN_14028dfa0(CStringW(L"s_dungeonRoom_use_extra_coupon"), spItem->FUN_140527b10());
            box->SetCheckbox0(strCheck, true);
        }
#endif  // MS2_GMS2
        FUN_140d73c60(box);
    } /*GMS2 }*/
}
MS2_REPLACE_METHOD(0x1412B4480, UIDungeonRoomInfo, OnAddExtraRewardCount, 1354, 0x745AEE53);

// @0x1412b49d0
void UIDungeonRoomInfo::OnChangeExpert(const ASParams& params)
{
    if (m_spRoom == 0)
        return;
    CStringW strMsg = GetStringByKey(L"s_dungeonRoom_change_expert_message");
#ifndef MS2_GMS2
    MS2Ptr<CMsgBoxData> box = ShowYesNoMessageBox(Delegate<bool(int, const CMsgBoxData&)>(this, &UIDungeonRoomInfo::OnChangeExpertConfirm), strMsg);
    if (box)
#else   // MS2_GMS2
    if (MS2Ptr<CMsgBoxData> box = ShowYesNoMessageBox(Delegate<bool(int, const CMsgBoxData&)>(this, &UIDungeonRoomInfo::OnChangeExpertConfirm), strMsg))
#endif  // !MS2_GMS2
        box->Append<unsigned>(m_spRoom->GetDungeonRoomID());
}
MS2_REPLACE_METHOD(0x1412B49D0, UIDungeonRoomInfo, OnChangeExpert, 349, 0x41F82966);

// @0x1412b4b40
void UIDungeonRoomInfo::OnSubTab(const ASParams& params)
{
    size_t nTab = (size_t)params.pUserData;
    if (nTab >= reinterpret_cast<const std::vector<MS2Ptr<Unk_DsButton> >&>(m_subTabButtons).size())
        return;
    m_subTabButtons[nTab]->SetSelected(!m_subTabButtons[nTab]->IsSelected());
    LayoutSubPanels();
}
MS2_REPLACE_METHOD(0x1412B4B40, UIDungeonRoomInfo, OnSubTab, 180, 0xEDC7DF57);

// @0x1412b4c00
void UIDungeonRoomInfo::OnFindHelper(const ASParams& params)
{
    if (m_spRoom == 0)
        return;
    if (!CanAskHelp())
        return;
    int nPartyRoom = TSingleton<CPartyManager>::GetInstance()->GetDungeonId();
    if (TSingleton<CPartyManager>::GetInstance()->IsInParty() && nPartyRoom != 0 && m_spRoom->GetDungeonRoomID() != nPartyRoom)
    {
        // the party's current dungeon name comes first, then this room's
        CStringW strMsg = FUN_14028dfa0(L"s_dungeonRoom_change_help_dungeon",
            TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x14, nPartyRoom), TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x14, m_spRoom->GetDungeonRoomID()));
        MS2Ptr<CMsgBoxData> box = ShowYesNoMessageBox(Delegate<bool(int, const CMsgBoxData&)>(this, &UIDungeonRoomInfo::OnChangeHelpDungeon), strMsg);
        if (box)
            box->Append<unsigned>(m_spRoom->GetDungeonRoomID());
    }
    else
    {
        RequestFindHelper(m_spRoom->GetDungeonRoomID());
    }
}
MS2_REPLACE_METHOD(0x1412B4C00, UIDungeonRoomInfo, OnFindHelper, 718, 0x2EBC70DB);

// @0x1412b4ee0
void UIDungeonRoomInfo::OnFindMember(const ASParams& params)
{
    if (m_spRoom == 0)
        return;
    if (!CanAskHelp())
        return;
    int nPartyRoom = TSingleton<CPartyManager>::GetInstance()->GetDungeonId();
    if (TSingleton<CPartyManager>::GetInstance()->IsInParty() && nPartyRoom != 0 && m_spRoom->GetDungeonRoomID() != nPartyRoom)
    {
        // the party's current dungeon name comes first, then this room's
        CStringW strMsg = FUN_14028dfa0(L"s_dungeonRoom_change_help_dungeon",
            TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x14, nPartyRoom), TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x14, m_spRoom->GetDungeonRoomID()));
        MS2Ptr<CMsgBoxData> box = ShowYesNoMessageBox(Delegate<bool(int, const CMsgBoxData&)>(this, &UIDungeonRoomInfo::OnChangeMemberDungeon), strMsg);
        if (box)
            box->Append<unsigned>(m_spRoom->GetDungeonRoomID());
    }
    else
    {
        RequestFindMember(m_spRoom->GetDungeonRoomID());
    }
}
MS2_REPLACE_METHOD(0x1412B4EE0, UIDungeonRoomInfo, OnFindMember, 718, 0x84E13C9C);

// @0x1412b51c0
void UIDungeonRoomInfo::OnRequireCondition(const ASParams& params)
{
    if (m_spRoom == 0)
        return;
    if (m_spRoom->m_limitAchieveID != 0)
    {
        if (UIAchieveDialog* pDialog = Unk_DrGetDialog<UIAchieveDialog>(0x4e73))
            pDialog->FUN_1418aa9b0(m_spRoom->m_limitAchieveID);
    }
    else
    {
        if (m_spRoom->m_limitVIP)
            (((CUIService*)(TSingleton<CUIService>::GetInstance()))->OpenDialog((eUIClassID)(0x4f1b)));
    }
}
MS2_REPLACE_METHOD(0x1412B51C0, UIDungeonRoomInfo, OnRequireCondition, 188, 0xDB6CE811);

// @0x1412b5290
void UIDungeonRoomInfo::OnReset(const ASParams& params)
{
#ifndef MS2_GMS2
    void* pPc = WorldService::GetInstance()->GetLocalPlayer();
    if (pPc == 0)
        return;
    if (m_spRoom == 0)
        return;
    if (!TSingleton<CPartyManager>::GetInstance()->IsLocalPlayerLeader())
        return;
    if (AskExtraTicketEnter(true))
        return;
    RequestEntry(true, false);
#else   // MS2_GMS2
    // the global client leaves the dungeon here, whoever leads the party
    if (m_spRoom != 0)
        RequestLeaveDungeon();
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x1412B5290, UIDungeonRoomInfo, OnReset, 135, 0x0D56CD86);

// @0x1412b5320
void UIDungeonRoomInfo::OnFavoriteMark(const ASParams& params)
{
    if (m_spRoom == 0)
        return;
    if (m_favoriteMark == 0)
        return;
    COutPacket packet(static_cast<int>(SendOp::RoomDungeon));
    packet.Encode1(0x18 /*GMS2 0x19*/);
    packet.Encode4(m_spRoom->GetDungeonRoomID());
    packet.COutPacket::WriteBool(m_favoriteMark->IsSelected());
    FUN_140710590(packet);
}
MS2_REPLACE_METHOD(0x1412B5320, UIDungeonRoomInfo, OnFavoriteMark, 225, 0x27A70454);

// @0x1412b5410
bool UIDungeonRoomInfo::OnUseExtraRewardItem(int nButton, const CMsgBoxData& box)
{
    if (nButton == 0)
    {

#ifdef MS2_GMS2
        bool bUseCoupon = const_cast<CMsgBoxData&>(box).IsCheckbox0Checked();
        __int64 nItemUid = box.FUN_141a02f10(1, 0);
        if (!bUseCoupon)
            nItemUid = 0;
#endif  // MS2_GMS2
        COutPacket packet(static_cast<int>(SendOp::RoomDungeon));
        packet.Encode1(8);
        packet.Encode4(box.FUN_141a02e90(0, 0));

#ifdef MS2_GMS2
        packet.Encode8(nItemUid);
#endif  // MS2_GMS2
        FUN_140710590(packet);
    }
    return true;
}
MS2_REPLACE_METHOD(0x1412B5410, UIDungeonRoomInfo, OnUseExtraRewardItem, 123, 0x088A2D9F);

// @0x1412b54a0
bool UIDungeonRoomInfo::OnUseExtraTicketEnter(int nButton, const CMsgBoxData& box)
{
    if (nButton == 0)
        RequestEntry(box.FUN_141a02e10(0, false), true);
    return true;
}
MS2_REPLACE_METHOD(0x1412B54A0, UIDungeonRoomInfo, OnUseExtraTicketEnter, 63, 0x093E855F);

// @0x1412b54f0
bool UIDungeonRoomInfo::OnChangeHelpDungeon(int nButton, const CMsgBoxData& box)
{
    if (nButton == 0)
        RequestFindHelper(box.FUN_141a02e90(0, 0));
    return true;
}
MS2_REPLACE_METHOD(0x1412B54F0, UIDungeonRoomInfo, OnChangeHelpDungeon, 59, 0x5971FAFA);

// @0x1412b5540
bool UIDungeonRoomInfo::OnChangeMemberDungeon(int nButton, const CMsgBoxData& box)
{
    if (nButton == 0)
        RequestFindMember(box.FUN_141a02e90(0, 0));
    return true;
}
MS2_REPLACE_METHOD(0x1412B5540, UIDungeonRoomInfo, OnChangeMemberDungeon, 59, 0xD0537A83);

// @0x1412b5590
bool UIDungeonRoomInfo::OnLeaveDungeonForHelp(int nButton, const CMsgBoxData& box)
{
    if (nButton == 0)
        RequestLeaveDungeon();
    return true;
}
MS2_REPLACE_METHOD(0x1412B5590, UIDungeonRoomInfo, OnLeaveDungeonForHelp, 42, 0x54DE79B5);

// @0x1412b55c0
bool UIDungeonRoomInfo::OnChangeExpertConfirm(int nButton, const CMsgBoxData& box)
{
    if (nButton == 0)
        RequestChangeExpert(box.FUN_141a02e90(0, 0));
    return true;
}
MS2_REPLACE_METHOD(0x1412B55C0, UIDungeonRoomInfo, OnChangeExpertConfirm, 59, 0x59874E33);

// @0x1412b5610
void UIDungeonRoomInfo::RequestFindHelper(unsigned nRoomId)
{
    COutPacket packet(static_cast<int>(SendOp::RoomDungeon));
    packet.Encode1(0xf /*GMS2 0x10*/);
    packet.Encode4(nRoomId);
    FUN_140710590(packet);
}
MS2_REPLACE_METHOD(0x1412B5610, UIDungeonRoomInfo, RequestFindHelper, 93, 0xA787B433);

// @0x1412b5680
void UIDungeonRoomInfo::RequestFindMember(unsigned nRoomId)
{
    COutPacket packet(static_cast<int>(SendOp::RoomDungeon));
    packet.Encode1(0x10 /*GMS2 0x11*/);
    packet.Encode4(nRoomId);
    FUN_140710590(packet);
}
MS2_REPLACE_METHOD(0x1412B5680, UIDungeonRoomInfo, RequestFindMember, 93, 0x6272AFDF);

// @0x1412b56f0
void UIDungeonRoomInfo::RequestChangeExpert(unsigned nRoomId)
{
    COutPacket packet(static_cast<int>(SendOp::RoomDungeon));
    packet.Encode1(0x11 /*GMS2 0x12*/);
    packet.Encode4(nRoomId);
    FUN_140710590(packet);
}
MS2_REPLACE_METHOD(0x1412B56F0, UIDungeonRoomInfo, RequestChangeExpert, 93, 0x115374B2);

// @0x1412b5760
void UIDungeonRoomInfo::RequestLeaveDungeon()
{
    COutPacket packet(static_cast<int>(SendOp::RoomDungeon));
    packet.Encode1(1);
    FUN_140710590(packet);
}
MS2_REPLACE_METHOD(0x1412B5760, UIDungeonRoomInfo, RequestLeaveDungeon, 75, 0x6B5017CF);

// @0x1412b57c0
void UIDungeonRoomInfo::LayoutSubPanels()
{
    int nTabHeight = 0x22;
    int y = 0;
    for (unsigned i = 0; i < 5; i++)
    {
        m_subTabButtons[i]->SetPositionUInt(0, y);
        y += nTabHeight;
        if (!m_subTabButtons[i]->GetVisible())
            continue;
        if (m_subTabButtons[i]->IsSelected())
        {
            m_subPanels[i]->vfunc_3(0);
        }
        else
        {
            m_subPanels[i]->vfunc_3(1);
            m_subPanels[i]->SetPositionUInt(0, y);
            y += m_subPanels[i]->GetHeightCeil();
        }
    }
    m_dungeonScrollInfo->SetContentsHeight(y);
}
MS2_REPLACE_METHOD(0x1412B57C0, UIDungeonRoomInfo, LayoutSubPanels, 469, 0xBB377534);

// @0x1412b59a0
void UIDungeonRoomInfo::LayoutSearching()
{
    if (m_dungeonSearching == 0)
        return;
    MS2Ptr<ASMovieClip> spIcon;
    MS2Ptr<ASMovieClip> spText;
    MS2Ptr<ASTextField> spField;
    m_dungeonSearching->FUN_140bc71c0("searchIcon", spIcon);
    m_dungeonSearching->FUN_140bc71c0("textArea", spText);
    if (spIcon == 0 || spText == 0)
        return;
    if (static_cast<Unk_Finder*>((ASDisplayObjectContainer*)spText.operator->())->FUN_1412bc730("textField", spField) == 0)
        return;
    int nHalfText = (int)(spField->GetTextWidth() / 2.0);
    int x = spText->GetWidthCeil() / 2 - nHalfText - 0x30;
    spIcon->SetPositionInt(x, 8);
}
MS2_REPLACE_METHOD(0x1412B59A0, UIDungeonRoomInfo, LayoutSearching, 652, 0xED16F777);

// @0x1412b5c40
bool UIDungeonRoomInfo::CanAskHelp()
{
    void* pPc = WorldService::GetInstance()->GetLocalPlayer();
    if (pPc == 0)
        return false;
    if (TSingleton<CPartyManager>::GetInstance()->IsInParty())
    {
        if (!TSingleton<CPartyManager>::GetInstance()->IsLocalPlayerLeader())
        {
            ShowSystemNotice(GetStringByKey(L"s_party_err_not_chief"), 1, 1);
            return false;
        }
        if (TSingleton<CPartyManager>::GetInstance()->GetMemberCount() >= (int)m_spRoom->m_maxUserCount)
        {
            ShowSystemNotice(GetStringByKey(L"s_dungeonRoom_cant_ask_help_full_members"), 1, 1);
            return false;
        }
        if (TSingleton<CPartyManager>::GetInstance()->IsMatchmaking())
        {
            FUN_140d74090(Delegate<bool(int, const CMsgBoxData&)>(this, &UIDungeonRoomInfo::OnLeaveDungeonForHelp), L"s_dungeonRoom_cant_ask_help_has_dungeon");
            return false;
        }
    }
    int nCount = GetClearCount();
    if (nCount >= 10)
    {
        ShowEnterLimitMessage(m_spRoom->GetDungeonRoomID(), nCount);
        return false;
    }
    return true;
}
MS2_REPLACE_METHOD(0x1412B5C40, UIDungeonRoomInfo, CanAskHelp, 656, 0x74CC40D5);

// @0x1412b5ee0
bool UIDungeonRoomInfo::AskExtraTicketEnter(bool bParty)
{
    if (m_spRoom == 0)
        return false;
    if (m_spRoom->m_extraRewardTicketTableID == 0)
        return false;
    if (!IsCooldown())
        return false;
    unsigned nCost = GetMyCharacter()->GetRecord()->GetExtraTicketCost(m_spRoom);
    CStringW strItem = TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, m_spRoom->GetCouponBaseItemID());
    CStringW strRoom = TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x14, m_spRoom->GetDungeonRoomID());
    CStringW strMsg = FUN_14028dfa0(CStringW(L"s_dungeonRoom_use_extra_count_item_enter"), strItem, nCost, strRoom);
    {
        MS2Ptr<CMsgBoxData> box = FUN_140d73f20(strMsg, 1);
        if (box)
        {
            box->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(this, &UIDungeonRoomInfo::OnUseExtraTicketEnter));
            box->SetButtonPreset(1);
#ifndef MS2_GMS2
            FUN_140f73320(box.operator->(), bParty);
#else   // MS2_GMS2
            CMsgBoxData* pBox = box;
            pBox->m_args.Add(FUN_140719730(bParty));
#endif  // !MS2_GMS2
            FUN_140d73c60(box);
        }
    }
    return true;
}
MS2_REPLACE_METHOD(0x1412B5EE0, UIDungeonRoomInfo, AskExtraTicketEnter, 870, 0x2EBE632F);

// @0x1412b6250
void UIDungeonRoomInfo::RequestEntry(bool bParty, bool bUseTicket)
{
    void* pPc = WorldService::GetInstance()->GetLocalPlayer();
    if (pPc == 0)
        return;
    if (m_spRoom == 0)
        return;
    COutPacket packet(static_cast<int>(SendOp::RoomDungeon));
    packet.Encode1(2);
    packet.Encode4(m_spRoom->GetDungeonRoomID());
    packet.COutPacket::WriteBool(bParty);
    packet.Encode4(m_pOwner->GetPortalId());
    packet.COutPacket::WriteBool(bUseTicket);
    FUN_140710590(packet);
}
MS2_REPLACE_METHOD(0x1412B6250, UIDungeonRoomInfo, RequestEntry, 258, 0xDE037DFC);

// @0x1412b6360
int UIDungeonRoomInfo::GetClearCount()
{
    if (m_spRoom == 0)
        return 0xb;
    return GetMyCharacter()->GetDungeonEnterState(m_spRoom->GetDungeonRoomID());
}
MS2_REPLACE_METHOD(0x1412B6360, UIDungeonRoomInfo, GetClearCount, 99, 0x80C0E990);

// @0x1412b63d0
int UIDungeonRoomInfo::GetMemberClearCount(MS2Ptr<CPartyMember> spMember)
{
    if (m_spRoom == 0)
        return 0xb;
    return spMember->counters.Get(m_spRoom->GetDungeonRoomID());
}

// @0x1412b6480
CString UIDungeonRoomInfo::GetCountColor(int nState)
{
    switch (nState)
    {
    case 0:
        return "green";
    case 1:
        return "blue";
    default:
        return "red";
    }
}
MS2_REPLACE_METHOD(0x1412B6480, UIDungeonRoomInfo, GetCountColor, 162, 0x90B2E79D);

// @0x1412b6530
CStringW UIDungeonRoomInfo::GetPartyStatusTooltip(int nState, CStringW strName)
{
    CStringW strState;
    switch (nState)
    {
    case 0:
        strState = GetStringByKey(L"s_dungeonRoom_beginner");
        break;
    case 1:
        strState = GetStringByKey(L"s_dungeonRoom_expert");
        break;
    case 11:
        strState = BlockFormat(0x9aa);
        break;
    case 12:
        strState = BlockFormat(0x9ab);
        break;
    case 13:
        strState = BlockFormat(0x9ac);
        break;
    case 14:
        strState = GetStringByKey(L"s_field_enteracne_party_status_vip");
        break;
    case 15:
        strState = GetStringByKey(L"s_field_enteracne_party_status_gearScore");
        break;
    case 16:
        strState = GetStringByKey(L"s_field_enteracne_party_status_clearDungeon");
        break;
    case 17:
        strState = GetStringByKey(L"s_field_enteracne_party_status_additionalEffect");
        break;
    case 18:
        strState = GetStringByKey(L"s_dungeon_enter_limit_status_recommend_weapon");
        break;
    }
    if (strState.GetLength() > 0)
        strState = StringFormat /*GMS2 StringFormatHere*/<CStringW>(L" ({0})", strState);
    int nColor = nState >= 10 ? 0xff0000 : 0xffffff;
    CStringW strTooltip = FUN_14028dfa0<CStringW, CStringW>(L"s_dungeonRoom_party_status_tooltip", strName, strState);
    strTooltip = FUN_14183e930(strTooltip, nColor);
    return strTooltip;
}
MS2_REPLACE_METHOD(0x1412B6530, UIDungeonRoomInfo, GetPartyStatusTooltip, 1577, 0x8CF631AD);

// @0x1412b6bb0
int UIDungeonRoomInfo::IsCooldown()
{
    if (m_spRoom == 0)
        return 0;
    if (m_spRoom->GetLimitType() != 2)
        return 0;
    if (GetMyCharacter()->GetRecord()->CanEnter(m_spRoom->GetRewardRoomID()))
        return 0;
    return 1;
}
MS2_REPLACE_METHOD(0x1412B6BB0, UIDungeonRoomInfo, IsCooldown, 214, 0xE7D9E1CC);

// MS2-FUNCTIONAL: frame slot / temporary order of the /Od build differs (behaviour-equivalent)
// @0x1412b6c90
UIDungeonRoomDialog::UIDungeonRoomDialog()
    : m_178(0)
    , m_17c(0)
{
    m_80 = 0;
    SetTweenEnabled(1);
    ((class PacketHandlerManager*)GetPacketHandlerManager())->RegisterHandler(0x1a, Delegate<void(CInPacket&)>(this, &UIDungeonRoomDialog::OnRoomPacket));
    ((class PacketHandlerManager*)GetPacketHandlerManager())->RegisterHandler(0x53, Delegate<void(CInPacket&)>(this, &UIDungeonRoomDialog::OnRoomPacket53));
}

// @0x1412b6f60
UIDungeonRoomDialog::~UIDungeonRoomDialog()
{
    ((class PacketHandlerManager*)GetPacketHandlerManager())->UnregisterHandler(0x1a, Delegate<void(CInPacket&)>(this, &UIDungeonRoomDialog::OnRoomPacket));
    ((class PacketHandlerManager*)GetPacketHandlerManager())->UnregisterHandler(0x53, Delegate<void(CInPacket&)>(this, &UIDungeonRoomDialog::OnRoomPacket53));
}

// @0x1412b71d0
CString UIDungeonRoomDialog::GetTypeName()
{
    return "DungeonRoomDialog";
}
MS2_REPLACE_METHOD(0x1412B71D0, UIDungeonRoomDialog, GetTypeName, 61, 0xCFD0FB0C);

// @0x1412b7220
void UIDungeonRoomDialog::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
    BindDragBar("m_dragBar");
    BindCloseButton("m_closeButton");
    MS2Ptr<ASMovieClip> spInfoPanel;
    reinterpret_cast<UIItemTreasureMapDialog*>(this)->FUN_140c57ce0("m_dungeonInfo", spInfoPanel);
    if (spInfoPanel == 0)
        return;
    m_spInfo.AssignRaw(new UIDungeonRoomInfo(this, spInfoPanel));
    do
    {
        m_30->FUN_140bbe7c0("m_dungoenGroupCombo", m_dungeonGroupCombo);
        if (m_dungeonGroupCombo == 0)
            throw DR_SWF_ERROR(0x6d7);
    } while (0);
    do
    {
        m_30->FUN_140c57d70("m_dungeonList", m_dungeonList);
        if (m_dungeonList == 0)
            throw DR_SWF_ERROR(0x6d8);
    } while (0);
    do
    {
        m_30->FUN_141009c70("m_seasonSummary", m_1f0);
        if (m_1f0 == 0)
            throw DR_SWF_ERROR(0x6d9);
    } while (0);
    FUN_1422c6380((*m_1f0).FUN_1422bb890(), 2);
    FUN_140c123f0<ASItemRendererBase>((*m_30).FUN_1422bb890(), "m_dungeonListItem", 0x15, m_240, 1);
    do
    {
#ifndef MS2_GMS2
        static_cast<Unk_CadScript*>(static_cast<AScript*>(static_cast<ASUIComponent*>(m_1f0)))->FUN_140bc6e60("m_summaryGauge", m_220);
#else   // MS2_GMS2
        static_cast<AScript*>(static_cast<ASUIComponent*>(m_1f0))->FUN_140bc7340<ASGaugeControl>("m_summaryGauge", m_220);
#endif  // !MS2_GMS2
        if (m_220 == 0)
            throw DR_SWF_ERROR(0x6df);
    } while (0);
    m_dungeonGroupCombo->AddListIndexChangeHandler(Delegate<void(const ASParams&)>(this, &UIDungeonRoomDialog::OnGroupChanged), 0);
    m_dungeonList->AddListIndexChangeHandler(Delegate<void(const ASParams&)>(this, &UIDungeonRoomDialog::OnRoomSelected), 0);
    for (unsigned i = 0; i < m_240.size(); ++i)
        m_240[i]->SetDataHandler(Delegate<void(const ASParams&)>(this, &UIDungeonRoomDialog::OnListItemData), FUN_140bd09d0(i));
    RefreshGroupList();
    int nGroup = 0;
    unsigned nRoomId = 0;
    if (m_17c != 0)
        nGroup = GroupOfType(m_17c);
    if (m_spRoom.get() != NULL)
    {
        nGroup = GroupOfType(m_spRoom->m_groupType);
        nRoomId = m_spRoom->GetDungeonRoomID();
        m_spInfo->SetRoom(m_spRoom);
    }
    if (!SelectGroup(nGroup, nRoomId))
    {
        if (TypeOfGroup(nGroup) != 0)
        {
            FUN_140d73ff0(L"s_room_dungeon_notFoundList");
            vfunc_67();
        }
        if (!SelectGroup(1, 0) && !SelectGroup(2, 0))
        {
            (void)((!!(0)) || (_wassert(L"0", _CRT_WIDE(MS2_THIS_FILE), 0x704), 0));
            vfunc_67();
        }
    }
    Refresh();
    ((class PacketHandlerManager*)GetPacketHandlerManager())->RegisterHandler(0x53, Delegate<void(CInPacket&)>(this, &UIDungeonRoomDialog::OnPartyPacket));
    ((class NotifySystem*)FUN_140939a10())->RegisterNotify(L"NotifyDebugMode", Delegate<void(NotifyObject*)>(this, &UIDungeonRoomDialog::OnNotifyDebugMode));
    ((class NotifySystem*)FUN_140939a10())->RegisterNotify(L"NotifyDungeonEnterState", Delegate<void(NotifyObject*)>(this, &UIDungeonRoomDialog::OnNotifyEnterState));
}
MS2_REPLACE_METHOD(0x1412B7220, UIDungeonRoomDialog, OnLoadComplete, 4170, 0x608F77F2);

// @0x1412b82f0
void UIDungeonRoomDialog::vfunc_26()
{
    UIDialog::vfunc_26();
    ((class NotifySystem*)FUN_140939a10())->UnregisterNotify(L"NotifyDebugMode", Delegate<void(NotifyObject*)>(this, &UIDungeonRoomDialog::OnNotifyDebugMode));
    ((class NotifySystem*)FUN_140939a10())->UnregisterNotify(L"NotifyDungeonEnterState", Delegate<void(NotifyObject*)>(this, &UIDungeonRoomDialog::OnNotifyEnterState));
    m_178 = 0;
    FUN_140d00750(GetGFxValue(), "m_partyMembers", 2);
    FUN_140d00750(GetGFxValue(), "m_cooldownIcon", 2);
    FUN_140d00750(GetGFxValue(), "m_requireCondition", 2);
    if (m_1f0)
        FUN_1422c63f0((*m_1f0).FUN_1422bb890(), 2);
    m_spInfo = 0;
    m_dungeonList = 0;
    m_dungeonGroupCombo = 0;
    m_1f0 = 0;
    m_220 = 0;
    m_240.clear();
    DAT_143ab288c = 0;
    SetRoom(MS2Ptr<DungeonRoom>(0));
    m_17c = 0;
    ((class PacketHandlerManager*)GetPacketHandlerManager())->UnregisterHandler(0x53, Delegate<void(CInPacket&)>(this, &UIDungeonRoomDialog::OnPartyPacket));
}
MS2_REPLACE_METHOD(0x1412B82F0, UIDungeonRoomDialog, vfunc_26, 1215, 0xAFD379DC);

// MS2-FUNCTIONAL: frame slot / temporary order of the /Od build differs (behaviour-equivalent)
// @0x1412b87c0
void UIDungeonRoomDialog::vfunc_49(Scaleform::GFx::Value* pRetVal, ASData* pArgs)
{
    if (m_spRoom == 0)
        return;
    CString strName = pArgs->FUN_1422b8d30();
    if (strName == "m_partyMembers")
    {
        if (m_spInfo)
        {
            const CStringW& strStatus = m_spInfo->GetBanner();
            if (strStatus.IsEmpty())
                return;
            ASTooltip tooltip(1, 2);
            tooltip.SetTooltipClass("export_common_tooltip_tooltipText");
            tooltip.SetOnDelay(300);
            tooltip.SetOffDelay(60000);
            tooltip.SetTooltipAlign(5);
            tooltip.SetText(strStatus);
            *pRetVal = tooltip.GetValue();
        }
    }
    else if (strName == "m_requireCondition")
    {
        if (m_spRoom->m_limitAchieveID != 0)
            ShowAchieveTooltip(pRetVal);
        else if (m_spRoom->m_limitVIP)
            ShowVipTooltip(pRetVal);
    }
    else if (strName == "m_cooldownIcon")
    {
        ASTooltip tooltip(*pRetVal, 2);
        if (DungeonRecordCliPtr spRecord = GetMyCharacter()->GetRecord()->GetRecord(m_spRoom->GetRewardRoomID()))
        {
            CMsTime tExpire(spRecord->GetExpire());
            tooltip.ApplyTextTooltip(FormatStringId<CStringW>(0x9a4, FormatMonthDayWeekday(tExpire)));
        }
    }
    else if (strName == "m_seasonSummary")
    {
        FUN_1412b9460();
        ASTooltip tooltip(1, 2);
        tooltip.SetTooltipClass("export_common_tooltip_tooltipText");
        tooltip.SetOnDelay(300);
        tooltip.SetOffDelay(60000);
        tooltip.SetTooltipAlign(7);
        tooltip.SetText(m_188);
        *pRetVal = tooltip.GetValue();
    }
}
MS2_REPLACE_METHOD(0x1412B87C0, UIDungeonRoomDialog, vfunc_49, 1271, 0x0844F104);

// @0x1412b8cc0
void UIDungeonRoomDialog::vfunc_43()
{
    UIDialog::vfunc_43();
}
MS2_REPLACE_METHOD(0x1412B8CC0, UIDungeonRoomDialog, vfunc_43, 24, 0x3D64AD4B);

// @0x1412b8ce0
void UIDungeonRoomDialog::OnPartyPacket(CInPacket& packet)
{
    int nCmd = packet.ReadUInt8();
    switch (nCmd)
    {
    case 2:
    case 3:
    case 9:
    case 25:
        Refresh();
        break;
    }
}
MS2_REPLACE_METHOD(0x1412B8CE0, UIDungeonRoomDialog, OnPartyPacket, 108, 0x3014D536);

// @0x1412b8d60
void UIDungeonRoomDialog::OnRoomPacket(CInPacket& packet)
{
    int nCmd = packet.ReadUInt8();
    switch (nCmd)
    {
    case 6:
    case 20 /*GMS2 0x15*/:
        if (FUN_141924630())
            Refresh();
        break;
    case 7:
        {
            int nType = packet.ReadUInt8();
            if (nType == 5 && m_180 == 0)
                ShowGroup(0, 0);
        }
        break;
    }
}
MS2_REPLACE_METHOD(0x1412B8D60, UIDungeonRoomDialog, OnRoomPacket, 194, 0x9780EBBF);

// @0x1412b8e30
void UIDungeonRoomDialog::OnRoomPacket53(CInPacket& packet)
{
    if (!FUN_141924630())
        return;
    int nCmd = packet.ReadUInt8();
    switch (nCmd)
    {
    case 2:
    case 7:
    case 8:
    case 9:
    case 30:
        if (m_spInfo)
        {
            m_spInfo->RefreshPartySearchButton();
            m_spInfo->RefreshSearchingIndicator();
        }
        break;
    }
}
MS2_REPLACE_METHOD(0x1412B8E30, UIDungeonRoomDialog, OnRoomPacket53, 195, 0x540C14C1);

// @0x1412b8f00
bool UIDungeonRoomDialog::OpenDungeonOrRoom(int nId)
{
    const int nMaxRoomId = 100000;
    if ((unsigned)nId > nMaxRoomId)
        return OpenRoom(nId);
    MS2Ptr<DungeonRoom> spRoom = TSingleton<DungeonRoomTable>::GetInstance()->GetFirstRoom(nId);
    if (spRoom == 0)
    {
        FUN_140d73ff0(L"s_msg_preparing");
        return false;
    }
    OpenRoom(spRoom->GetDungeonRoomID());
    return true;
}
MS2_REPLACE_METHOD(0x1412B8F00, UIDungeonRoomDialog, OpenDungeonOrRoom, 222, 0xF6C57BAE);

// @0x1412b8ff0
bool UIDungeonRoomDialog::OpenRoom(int nRoomId)
{
    MS2Ptr<DungeonRoom> spRoom = TSingleton<DungeonRoomTable>::GetInstance()->GetRoom(nRoomId);
    if (spRoom == 0)
    {
        FUN_140d73ff0(L"s_msg_preparing");
        return false;
    }
    SetRoom(spRoom);
    return true;
}
MS2_REPLACE_METHOD(0x1412B8FF0, UIDungeonRoomDialog, OpenRoom, 212, 0x055B9EC8);

// @0x1412b90d0
void UIDungeonRoomDialog::SetGroupType(int nType)
{
    m_17c = nType;
}
MS2_REPLACE_METHOD(0x1412B90D0, UIDungeonRoomDialog, SetGroupType, 25, 0x7735FA22);

// @0x1412b90f0
void UIDungeonRoomDialog::SetPortalId(int n)
{
    m_178 = n;
}
MS2_REPLACE_METHOD(0x1412B90F0, UIDungeonRoomDialog, SetPortalId, 25, 0x11D24FAE);

// @0x1412b9110
void UIDungeonRoomDialog::FUN_1412b9110()
{
    m_180 = 0;
}
MS2_REPLACE_METHOD(0x1412B9110, UIDungeonRoomDialog, FUN_1412b9110, 21, 0x9F36C97E);

// @0x1412b9130
void UIDungeonRoomDialog::Refresh()
{
    if (m_30 == 0)
        return;
    void* pPc = WorldService::GetInstance()->GetLocalPlayer();
    if (pPc == NULL)
        return;
    if (m_spRoom == 0)
        return;
    m_spInfo->Refresh();
    RefreshSubTitle();
    RefreshSeasonSummary();
}
MS2_REPLACE_METHOD(0x1412B9130, UIDungeonRoomDialog, Refresh, 147, 0x1A5DA323);

// @0x1412b91d0
void UIDungeonRoomDialog::RefreshSubTitle()
{
    CStringW strTitle = FUN_14028dfa0<CStringW, unsigned>(L"s_dungeonRoom_subTitle", TranslateEnumDungeonGroup(m_spRoom->m_groupType), m_spRoom->m_maxUserCount);
    SetChildText(GetGFxValue(), "m_subTitle", strTitle);
}
MS2_REPLACE_METHOD(0x1412B91D0, UIDungeonRoomDialog, RefreshSubTitle, 329, 0x5D140529);

// @0x1412b9320
void UIDungeonRoomDialog::RefreshReward()
{
    if (m_spInfo)
        m_spInfo->RefreshReward();
}
MS2_REPLACE_METHOD(0x1412B9320, UIDungeonRoomDialog, RefreshReward, 65, 0xA8D9ECC1);

// @0x1412b9370
void UIDungeonRoomDialog::RefreshSeasonSummary()
{
    if (m_30 == 0)
        return;
#ifndef MS2_GMS2
    if (!((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x72))
        static_cast<ASUIComponent*>(m_1f0)->vfunc_4(false);
    else if (!m_spRoom->IsSeasonRankRoom())
        static_cast<ASUIComponent*>(m_1f0)->vfunc_4(false);
    else
        static_cast<ASUIComponent*>(m_1f0)->vfunc_4(false);
#else   // MS2_GMS2
    // The global client shows the season gauge: own total of the season out of the most a season can give.
    if (!((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x7f))
    {
        static_cast<ASUIComponent*>(m_1f0)->vfunc_4(false);
        return;
    }
    if (!m_spRoom->IsSeasonRankRoom())
    {
        static_cast<ASUIComponent*>(m_1f0)->vfunc_4(false);
        return;
    }
    CMsTime tNow(GetServerTime());
    MS2Ptr<DungeonSeason> spSeason = TSingleton<DungeonRoomTable>::GetInstance()->GetCurrentSeason(tNow);
    if (spSeason == 0)
    {
        static_cast<ASUIComponent*>(m_1f0)->vfunc_4(false);
        return;
    }
    static_cast<ASUIComponent*>(m_1f0)->vfunc_4(true);
    int nTotal = GetMyCharacter()->GetRecord()->GetTotalScore();
    m_220->SetValue(nTotal, spSeason->m_maxSeasonScore);
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x1412B9370, UIDungeonRoomDialog, RefreshSeasonSummary, 234, 0x76B6D762);

#ifdef MS2_GMS2
// The records of the season by score, best first, then by dungeon id.
struct SeasonRecordOrder
{
    bool operator()(const DungeonRecordCliPtr& a, const DungeonRecordCliPtr& b) const
    {
        if (a->GetRaw68() != b->GetRaw68())
            return (short)a->GetRaw68() > (short)b->GetRaw68();   // the scores are signed
        return a->GetDungeonRoomID() < b->GetDungeonRoomID();
    }
};

static inline CStringW GetSeasonRankText(int nRank)
{
    switch (nRank)
    {
    case 1:
        return FUN_14028dfa0(L"s_dungeon_rank_reward_c");
    case 2:
        return FUN_14028dfa0(L"s_dungeon_rank_reward_b");
    case 3:
        return FUN_14028dfa0(L"s_dungeon_rank_reward_a");
    case 4:
        return FUN_14028dfa0(L"s_dungeon_rank_reward_s");
    case 5:
        return FUN_14028dfa0(L"s_dungeon_rank_reward_sp");
    default:
        return FUN_14028dfa0(L"s_dungeon_rank_reward_unknown");
    }
}
#endif  // MS2_GMS2

// @0x1412b9460
void UIDungeonRoomDialog::FUN_1412b9460()
{

#ifdef MS2_GMS2
    // The global client writes the season summary here: reset day and level, the season name, the total and a line per dungeon.
    m_188.Empty();
    if (m_30 == 0)
        return;
    CMsTime tNow(GetServerTime());
    MS2Ptr<DungeonSeason> spSeason = TSingleton<DungeonRoomTable>::GetInstance()->GetCurrentSeason(tNow);
    if (spSeason == 0)
        return;
    int nTotal = GetMyCharacter()->GetRecord()->GetTotalScore();
    int nMax = spSeason->m_maxSeasonScore;
    m_188 += FUN_14028dfa0<CStringW, unsigned>(L"s_dungeonRoom_seasonSummary_tooltip1", GetDayOfWeekName(spSeason->m_dayOfWeeks),
        reinterpret_cast<const unsigned&>(TSingleton<Client::Constants>::GetInstance()->DungeonSeasonRankMinLevel));
    m_188 += FUN_14028dfa0(L"s_dungeonRoom_seasonSummary_tooltip2");
    m_188 += TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x42, spSeason->m_seasonID);
    std::vector<DungeonRecordCliPtr> records;
    GetMyCharacter()->GetRecord()->GetScoredRecords(records);
    m_188 += FUN_14028dfa0(L"s_dungeonRoom_seasonSummary_tooltip3", nTotal, nMax);
    if (records.empty())
    {
        m_188 += FUN_14028dfa0(L"s_dungeonRoom_seasonSummary_tooltip3_none");
        return;
    }
    std::sort(records.begin(), records.end(), SeasonRecordOrder());
    for (unsigned i = 0; i < records.size(); i++)
    {
        DungeonRoomPtr spRoom = TSingleton<DungeonRoomTable>::GetInstance()->GetRoom(records[i]->GetDungeonRoomID());
        if (spRoom == 0)
            continue;
        if (!spRoom->IsSeasonRankRoom())
            continue;
        short nMaxScore = TSingleton<DungeonRoomTable>::GetInstance()->GetMaxScore(spRoom);
        CStringW strRank = GetSeasonRankText(spRoom->GetRank(records[i]->GetRaw68()));
        short nScore = records[i]->GetRaw68();
        m_188 += FUN_14028dfa0(L"s_dungeonRoom_seasonSummary_tooltip3_sub",
            TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x14, spRoom->GetDungeonRoomID()),
            TranslateEnumDungeonGroup(spRoom->m_groupType), strRank, nScore, nMaxScore);
    }
#endif  // MS2_GMS2
}

// @0x1412b9470
void UIDungeonRoomDialog::OnGroupChanged(const ASParams& params)
{
    unsigned __int64 nIndex = m_dungeonGroupCombo->GetSelectedIndex();
    if (nIndex >= m_dungeonIds.size())
        return;
    ShowGroup(m_dungeonIds[nIndex], 0);
}
MS2_REPLACE_METHOD(0x1412B9470, UIDungeonRoomDialog, OnGroupChanged, 120, 0x88ADA732);

// @0x1412b94f0
void UIDungeonRoomDialog::OnRoomSelected(const ASParams& params)
{
    size_t nIndex = m_dungeonList->GetSelectedIndex();
    if (nIndex >= m_rooms.size())
        return;
    if (m_spRoom == m_rooms[nIndex].get())
        return;
    SetRoom(m_rooms[nIndex]);
    Refresh();
}
MS2_REPLACE_METHOD(0x1412B94F0, UIDungeonRoomDialog, OnRoomSelected, 222, 0xE1710678);

// @0x1412b95e0
void UIDungeonRoomDialog::OnListItemData(const ASParams& params)
{
    size_t nItem = reinterpret_cast<size_t>(params.pUserData);
    if (nItem >= m_240.size())
        return;
    MS2Ptr<ASItemRendererBase> spItem = m_240[nItem];
    if (spItem == 0)
        return;
    unsigned nRoom = params.pArgs[0].GetUInt();
    if (nRoom >= m_rooms.size())
    {
        spItem->FUN_1422cdfb0(L"");
        spItem->SetEnabled(0);
        return;
    }
    if (nRoom >= m_rooms.size())
        return;
    CStringW strText = GetRoomListText(m_rooms[nRoom], true);
    spItem->SetEnabled(1);
    spItem->FUN_1422cdfb0(strText);
}
MS2_REPLACE_METHOD(0x1412B95E0, UIDungeonRoomDialog, OnListItemData, 518, 0x8D010782);

// @0x1412b97f0
void UIDungeonRoomDialog::OnNotifyDebugMode(NotifyObject* pNotify)
{
    Refresh();
}
MS2_REPLACE_METHOD(0x1412B97F0, UIDungeonRoomDialog, OnNotifyDebugMode, 29, 0x8377CE60);

// @0x1412b9820
void UIDungeonRoomDialog::OnNotifyEnterState(NotifyObject* pNotify)
{
    Refresh();
}
MS2_REPLACE_METHOD(0x1412B9820, UIDungeonRoomDialog, OnNotifyEnterState, 29, 0x365DA081);

// @0x1412b9850
int UIDungeonRoomDialog::GetPortalId()
{
    return m_178;
}
MS2_REPLACE_METHOD(0x1412B9850, UIDungeonRoomDialog, GetPortalId, 17, 0x24676F72);

// @0x1412b9870
void ShowEnterLimitMessage(int nRoomId, int nReason)
{
    MS2Ptr<DungeonRoom> spRoom = TSingleton<DungeonRoomTable>::GetInstance()->GetRoom(nRoomId);
    if (spRoom == 0)
    {
        ShowSystemNotice(GetStringCommon(0x99a), 1, 1);
        return;
    }
    switch (nReason)
    {
    case 12:
        ShowSystemNotice(BlockFormat<unsigned short>(0x99b, spRoom->m_limitPlayerLevel), 1, 1);
        break;
    case 13:
        ShowSystemNotice(FormatStringId<CStringW>(0x99c, FUN_14093b970(spRoom->m_limitAchieveID)), 1, 1);
        break;
    case 14:
        ShowSystemNotice(GetStringByKey(L"s_field_limit_disable_vip"), 1, 1);
        break;
    case 15:
        ShowSystemNotice(GetStringByKey(L"s_field_limit_gearScore"), 1, 1);
        break;
    case 16:
        ShowSystemNotice(GetStringByKey(L"s_field_limit_clear_dungeon"), 1, 1);
        break;
    case 17:
    {
        CStringW strEffects;
        std::vector<unsigned>& rEffects = spRoom->m_limitAdditionalEffects;
        std::vector<unsigned>::const_iterator itEnd = rEffects.end();
        for (std::vector<unsigned>::const_iterator it = rEffects.begin(); it != itEnd; ++it)
        {
            unsigned nEffectId = *it;
            strEffects += StringFormat /*GMS2 StringFormatHere*/<CStringW>(L"[{0}] ", TSingleton<CStringTable>::GetInstance()->FUN_141812290(nEffectId, 1, "name"));
        }
        ShowSystemNotice(FUN_14028dfa0<CStringW>(L"s_field_limit_additionalEffect", strEffects), 1, 1);
        break;
    }
    case 18:
        ShowSystemNotice(GetStringByKey(L"s_dungeon_enter_limit_recommend_weapon"), 1, 1);
        break;
    }
}
MS2_REPLACE(0x1412B9870, ShowEnterLimitMessage, 1558, 0x7EA60062);

// @0x1412b9ec0
CStringW FUN_1412b9ec0(int nRank)
{
    switch (nRank)
    {
    case 1:
        return GetStringByKey(L"s_dungeon_rank_reward_c");
    case 2:
        return GetStringByKey(L"s_dungeon_rank_reward_b");
    case 3:
        return GetStringByKey(L"s_dungeon_rank_reward_a");
    case 4:
        return GetStringByKey(L"s_dungeon_rank_reward_s");
    case 5:
        return GetStringByKey(L"s_dungeon_rank_reward_sp");
    default:
        return GetStringByKey(L"s_dungeon_rank_reward_unknown");
    }
}
MS2_REPLACE(0x1412B9EC0, FUN_1412b9ec0, 561, 0xDF541C67);

// @0x1412ba100
void UIDungeonRoomDialog::ShowAchieveTooltip(Scaleform::GFx::Value* pRetVal)
{
    void* pPlayer = WorldService::GetInstance()->GetLocalPlayer();
    if (pPlayer == NULL)
        return;
    if (m_spRoom == 0)
        return;
    MS2Ptr<CAchieveData> spAchieve = GetAchieveData(m_spRoom->m_limitAchieveID);
    if (spAchieve == 0)
        return;
    ASTooltip tooltip(pPlayer, 2, 2);
    if (tooltip.SetAchieveTooltip(spAchieve->m_nId, spAchieve->m_nMaxGrade))
    {
        tooltip.SetWStringMember("comment", GetStringCommonByKey(L"s_achieve_tooltip_info"));
        *pRetVal = tooltip.GetValue();
    }
}
MS2_REPLACE_METHOD(0x1412BA100, UIDungeonRoomDialog, ShowAchieveTooltip, 384, 0xED187295);

// @0x1412ba290
void UIDungeonRoomDialog::ShowVipTooltip(Scaleform::GFx::Value* pRetVal)
{
    void* pPlayer = WorldService::GetInstance()->GetLocalPlayer();
    if (pPlayer == NULL)
        return;
    if (m_spRoom == 0)
        return;
    ASTooltip tooltip(pPlayer, 2, 2);
    if (tooltip.ApplyTextTooltip(GetStringCommonByKey(L"s_vip_tooltip_info")))
        *pRetVal = tooltip.GetValue();
}
MS2_REPLACE_METHOD(0x1412BA290, UIDungeonRoomDialog, ShowVipTooltip, 264, 0x56A92FD1);

// @0x1412ba3a0
bool UIDungeonRoomDialog::SelectGroup(int nGroup, unsigned nRoomId)
{
    SelectComboGroup(nGroup);
    ShowGroup(nGroup, nRoomId);
    if (m_spRoom == 0)
    {
        if (m_rooms.empty())
            return false;
        SetRoom(*m_rooms.begin());
        m_dungeonList->SetSelectedIndex(0);
    }
    return true;
}
MS2_REPLACE_METHOD(0x1412BA3A0, UIDungeonRoomDialog, SelectGroup, 224, 0x3BD6D799);

// @0x1412ba490
void UIDungeonRoomDialog::RefreshGroupList()
{
    m_dungeonIds.clear();
    m_dungeonIds.reserve(16);
    for (size_t i = 0; i < 16; ++i)
    {
        int nGroup = (int)i;
        int nType = TypeOfGroup(nGroup);
        if (nType != 0 && !FUN_140e14520(nType))
            continue;
        m_dungeonIds.push_back(nGroup);
    }
    m_dungeonGroupCombo->ClearItems();
    m_dungeonGroupCombo->SetMenuRowCount((int)m_dungeonIds.size());
    for (unsigned i = 0; i < (unsigned)m_dungeonIds.size(); ++i)
    {
        if (m_dungeonIds[i] == 1)
        {
            m_dungeonGroupCombo->AddItemLabel(GetStringCommonByKey(L"s_dungeonRoom_groupList_recommand"));
        }
        else if (m_dungeonIds[i] == 0)
        {
            m_dungeonGroupCombo->AddItemLabel(GetStringCommonByKey(L"s_dungeonRoom_groupList_favorite"));
        }
        else
        {
            int nType = TypeOfGroup(m_dungeonIds[i]);
            m_dungeonGroupCombo->AddItemLabel(TranslateEnumDungeonGroup(nType));
        }
    }
}
MS2_REPLACE_METHOD(0x1412BA490, UIDungeonRoomDialog, RefreshGroupList, 778, 0x6E1E89BA);

// @0x1412ba7a0
void UIDungeonRoomDialog::SelectComboGroup(int nGroup)
{
    for (unsigned i = 0; i < (unsigned)m_dungeonIds.size(); ++i)
    {
        if (m_dungeonIds[i] == nGroup)
        {
            m_dungeonGroupCombo->SetSelectedIndex(i);
            return;
        }
    }
}
MS2_REPLACE_METHOD(0x1412BA7A0, UIDungeonRoomDialog, SelectComboGroup, 129, 0x5016478E);

// @0x1412ba830
void UIDungeonRoomDialog::ShowGroup(int nGroup, unsigned nRoomId)
{
    m_rooms.clear();
    m_180 = nGroup;
    if (nGroup == 1)
    {
        unsigned short nLevel = 0;
        unsigned nGearScore = 0;
        GetPartyLevel(nLevel, nGearScore);
        if (nLevel == 0)
            return;
        TSingleton<DungeonRoomTable>::GetInstance()->GetGroupMatchRooms(static_cast<DungeonGroupType>(2), nLevel, nGearScore, m_rooms);
        TSingleton<DungeonRoomTable>::GetInstance()->GetGroupMatchRooms(static_cast<DungeonGroupType>(1), nLevel, nGearScore, m_rooms);
        std::reverse(m_rooms.begin(), m_rooms.end());
    }
    else if (nGroup == 0)
    {
        GetMyCharacter()->GetRecord()->GetSeasonRooms(m_rooms);
    }
    else
    {
        int nType = TypeOfGroup(nGroup);
        TSingleton<DungeonRoomTable>::GetInstance()->GetGroupRooms(static_cast<DungeonGroupType>(nType), m_rooms);
    }
    int nSelect = 0;
    if (nRoomId > 0)
    {
        for (int i = 0; i < (int)m_rooms.size(); ++i)
        {
            if (m_rooms[i]->GetDungeonRoomID() == nRoomId)
            {
                nSelect = i;
                break;
            }
        }
    }
    m_dungeonList->SetSelectedIndex(-1);
    m_dungeonList->SetEmptyItemCount((int)m_rooms.size());
    static_cast<Unk_ASComponentSlots*>((ASUIComponent*)m_dungeonList.operator->())->vfunc_24(true);
    m_dungeonList->SetSelectedIndex(nSelect);
}
MS2_REPLACE_METHOD(0x1412BA830, UIDungeonRoomDialog, ShowGroup, 847, 0x22CDA082);

// @0x1412bab90
void UIDungeonRoomDialog::GetPartyLevel(unsigned short& nLevel, unsigned& nGearScore)
{
    MyPC* pPlayer = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pPlayer == NULL)
        return;
    if (TSingleton<CPartyManager>::GetInstance()->IsInParty())
    {
        nLevel = TSingleton<CPartyManager>::GetInstance()->GetMinMemberLevel();
        nGearScore = TSingleton<CPartyManager>::GetInstance()->GetMinMemberGearScore();
    }
    else
    {
        nLevel = pPlayer->vfunc_78();
        nGearScore = pPlayer->FUN_14152ea50();
    }
}
MS2_REPLACE_METHOD(0x1412BAB90, UIDungeonRoomDialog, GetPartyLevel, 159, 0xE37A50A8);

// @0x1412bac40
void UIDungeonRoomDialog::SetRoom(MS2Ptr<DungeonRoom> spRoom)
{
    m_spRoom = spRoom;
    if (m_spInfo)
        m_spInfo->SetRoom(m_spRoom);
}
MS2_REPLACE_METHOD(0x1412BAC40, UIDungeonRoomDialog, SetRoom, 169, 0x33D70A2C);

// @0x1412bacf0
int UIDungeonRoomDialog::TypeOfGroup(int nGroup)
{
    switch (nGroup)
    {
    case 2: return 1;
    case 3: return 2;
    case 4: return 3;
    case 5: return 4;
    case 6: return 5;
    case 8: return 6;
    case 9: return 7;
    case 10: return 8;
    case 11: return 12;
    case 13: return 9;
    case 14: return 10;
    case 15: return 11;
    case 12: return 13;
    case 7: return 14;
    default: return 0;
    }
}
MS2_REPLACE_METHOD(0x1412BACF0, UIDungeonRoomDialog, TypeOfGroup, 163, 0x2EDD83E7);

// @0x1412bade0
int UIDungeonRoomDialog::GroupOfType(int nType)
{
    switch (nType)
    {
    case 1: return 2;
    case 2: return 3;
    case 3: return 4;
    case 4: return 5;
    case 5: return 6;
    case 6: return 8;
    case 7: return 9;
    case 8: return 10;
    case 12: return 11;
    case 9: return 13;
    case 10: return 14;
    case 11: return 15;
    case 13: return 12;
    case 14: return 7;
    default: return 1;
    }
}
MS2_REPLACE_METHOD(0x1412BADE0, UIDungeonRoomDialog, GroupOfType, 165, 0x09EA9194);


// The CRT memmove_s copy of this unit (unreferenced, last in the COMDAT tail).
// @0x1412c1f00
MS2_EMIT_CRT_MEMMOVE_S();

// vector<MS2Ptr<ASLabel>>::begin / end (look-alikes of the ASButton vector's; pinned so the pairing stays exact)
// MS2-PIN: ?begin@?$vector@V?$MS2Ptr@VASLabel@@@@V?$allocator@V?$MS2Ptr@VASLabel@@@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$MS2Ptr@VASLabel@@@@@std@@@std@@@2@XZ 0x1412c14c0
// MS2-PIN: ?end@?$vector@V?$MS2Ptr@VASLabel@@@@V?$allocator@V?$MS2Ptr@VASLabel@@@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$MS2Ptr@VASLabel@@@@@std@@@std@@@2@XZ 0x1412c18f0
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142caf140-0x142caf1d0 .text$yd
// Caller-pinned: the exe callers of these 11-byte identity functions reference these names in our obj. Unpinned, the
// names stayed bound to a byte-identical copy elsewhere and a hook helper with the same bytes was paired here.
// MS2-PIN: ??$_Unfancy@H@std@@YAPEAHPEAH@Z 0x1412becc0
