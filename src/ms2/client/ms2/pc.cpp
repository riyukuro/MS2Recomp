// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). The PC class (RTTI PC -> PCBase; vftables 0x142f4ae28 /
// 0x142f4b2c8). Layout: placeholder/fittingdollpc.h (members 0xd40..0x12e0 from the ctor 0x14164dfd0 / dtor 0x141650b10).
// The third-party v2525 snapshot (tu/14164deb0.cpp, PC.h) has bodies for many of the small members; names here are
// the FUN_<va> / vfunc_<slot> spellings of the shared header unless the exe names them.
// MS2-UNIT: unit_14164dfd0
// MS2-RANGE: 0x14164dfd0-0x14166a650 .text$mn
// MS2-RANGE: 0x1400fb010-0x1400fb4d0 .text$di
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ?SetManager@CNilStringData@ATL@@QEAAXPEAUIAtlStringMgr@2@@Z 0x141665910 ; unique
// MS2-PIN: ??0?$MS2Ptr@VUnk_PCBaseComp_a98@@@@QEAA@AEBV0@@Z 0x1416660b0 ; prop
// MS2-PIN: ??0?$MS2Ptr@VCSkillTierOptionManager@@@@QEAA@PEAVCSkillTierOptionManager@@@Z 0x1416661d0 ; unique
// MS2-PIN: ??0?$MS2Ptr@VCItem@@@@QEAA@AEBV0@@Z 0x1416665b0 ; prop
// MS2-PIN: ??0?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@I@std@@@std@@U_Iterator_base0@2@@std@@QEAA@PEAU?$_Tree_node@IPEAX@1@PEBV?$_Tree_val@U?$_Tree_simple_types@I@std@@@1@@Z 0x141666670 ; unique
// MS2-PIN: ??0?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@I@std@@@std@@@std@@QEAA@PEAU?$_Tree_node@IPEAX@1@PEBV?$_Tree_val@U?$_Tree_simple_types@I@std@@@1@@Z 0x1416666b0 ; unique
// MS2-PIN: ??1?$MS2Ptr@VCEquipItem@@@@QEAA@XZ 0x141666900 ; prop
// MS2-PIN: ??1?$MS2Ptr@VJobSystemCli@@@@QEAA@XZ 0x141666990 ; unique
// MS2-PIN: ??1?$MS2Ptr@VWaterGunBattleInfo@@@@QEAA@XZ 0x1416669c0 ; unique
// MS2-PIN: ??4?$MS2Ptr@VCPvPInfo@@@@QEAAAEAV0@H@Z 0x141666d90 ; unique
// MS2-PIN: ??4?$MS2Ptr@VUnk_PCBaseComp_a68@@@@QEAAAEAV0@AEBV0@@Z 0x1416670a0 ; prop
// MS2-PIN: ??_GUnk_PCCubeCraft@@QEAAPEAXI@Z 0x141667830 ; unique
// MS2-PIN: ?FindNextNode@?$CAtlMap@HV?$MS2Ptr@VCTailEffectObjectFromAdditional@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VCTailEffectObjectFromAdditional@@@@@3@@ATL@@AEBAPEAVCNode@12@PEAV312@@Z 0x141667ac0 ; unique
// MS2-PIN: ?GetClassDesc@PC@@UEBAPEBVClassInfo@efd@@XZ 0x141667cd0 ; unique
// MS2-PIN: ?GetHeadPosition@?$CRBTree@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$SmartPointer@VNiAVObject@@@efd@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@V?$CElementTraits@V?$SmartPointer@VNiAVObject@@@efd@@@2@@ATL@@QEBAPEAU__POSITION@@XZ 0x141667d00 ; unique
// MS2-PIN: ?GetKeyAt@?$CRBTree@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$SmartPointer@VNiAVObject@@@efd@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@V?$CElementTraits@V?$SmartPointer@VNiAVObject@@@efd@@@2@@ATL@@QEBAAEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@2@PEAU__POSITION@@@Z 0x141667d20 ; unique
// MS2-PIN: ?GetNext@?$CAtlMap@HV?$MS2Ptr@VCTailEffectObjectFromAdditional@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VCTailEffectObjectFromAdditional@@@@@3@@ATL@@QEAAPEAVCPair@12@AEAPEAU__POSITION@@@Z 0x141667d80 ; unique
// MS2-PIN: ?GetNext@?$CRBTree@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$SmartPointer@VNiAVObject@@@efd@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@V?$CElementTraits@V?$SmartPointer@VNiAVObject@@@efd@@@2@@ATL@@QEAAPEAVCPair@12@AEAPEAU__POSITION@@@Z 0x141667dd0 ; unique
// MS2-PIN: ?GetStartPosition@?$CAtlMap@HV?$MS2Ptr@VCTailEffectObjectFromAdditional@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VCTailEffectObjectFromAdditional@@@@@3@@ATL@@QEBAPEAU__POSITION@@XZ 0x141667f00 ; unique
// MS2-PIN: ?GetValueAt@?$CAtlMap@HV?$MS2Ptr@VCTailEffectObjectFromAdditional@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VCTailEffectObjectFromAdditional@@@@@3@@ATL@@QEAAAEAV?$MS2Ptr@VCTailEffectObjectFromAdditional@@@@PEAU__POSITION@@@Z 0x141667fc0 ; unique
// MS2-PIN: ?GetValueAt@?$CRBTree@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$SmartPointer@VNiAVObject@@@efd@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@V?$CElementTraits@V?$SmartPointer@VNiAVObject@@@efd@@@2@@ATL@@QEAAAEAV?$SmartPointer@VNiAVObject@@@efd@@PEAU__POSITION@@@Z 0x141668030 ; unique
// MS2-PIN: ?IsEmpty@?$CAtlMap@HV?$MS2Ptr@VCTailEffectObjectFromAdditional@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VCTailEffectObjectFromAdditional@@@@@3@@ATL@@QEBA_NXZ 0x141668370 ; prop
// MS2-PIN: ?IsNil@?$CRBTree@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$SmartPointer@VNiAVObject@@@efd@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@V?$CElementTraits@V?$SmartPointer@VNiAVObject@@@efd@@@2@@ATL@@AEBA_NPEAVCNode@12@@Z 0x1416683d0 ; unique
// MS2-PIN: ?Minimum@?$CRBTree@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$SmartPointer@VNiAVObject@@@efd@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@V?$CElementTraits@V?$SmartPointer@VNiAVObject@@@efd@@@2@@ATL@@IEBAPEAVCNode@12@PEAV312@@Z 0x141668480 ; unique
// MS2-PIN: ?Successor@?$CRBTree@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$SmartPointer@VNiAVObject@@@efd@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@V?$CElementTraits@V?$SmartPointer@VNiAVObject@@@efd@@@2@@ATL@@IEBAPEAVCNode@12@PEAV312@@Z 0x141668ef0 ; unique
// MS2-PIN: ?TypeCast@PC@@UEBA_NIPEAPEAX@Z 0x141668fc0 ; unique
// MS2-PIN: ?TypeCast@PC@@UEBA_NIPEAPEBX@Z 0x141669010 ; unique
// MS2-PIN: ?AddRef@?$MS2Ptr@VRideOnAction@@@@AEBAXXZ 0x141669140 ; prop
// MS2-PIN: ?AddRef@?$MS2Ptr@VCSkillTierOptionManager@@@@AEBAXXZ 0x141669170 ; prop
// MS2-PIN: ?AddRef@?$MS2Ptr@VUnk_PCBaseComp_a68@@@@AEBAXXZ 0x1416691d0 ; prop
// MS2-PIN: ?AddRefImpl@?$MS2Ptr@VRideOnAction@@@@AEBAXPEAX@Z 0x1416693f0 ; prop
// MS2-PIN: ?AddRefImpl@?$MS2Ptr@VCSkillTierOptionManager@@@@AEBAXPEAX@Z 0x141669420 ; prop
// MS2-PIN: ?AddRefImpl@?$MS2Ptr@VUnk_PCBaseComp_a68@@@@AEBAXPEAX@Z 0x141669480 ; prop
// MS2-PIN: ?AddRefImpl@?$MS2Ptr@VJobSystemCli@@@@AEBAXPEAX@Z 0x141669540 ; unique
// MS2-PIN: ?Release@?$MS2Ptr@VUnk_PCBaseComp_a68@@@@AEAAXXZ 0x141669aa0 ; prop
// MS2-PINS-END tplpin
// tplpin --simulate (w553), hand-applied:
// MS2-PIN: ??0PC@@QEAA@XZ 0x14164dfd0
// MS2-PIN: ??$_Destroy1@PEAD@?$_Normal_allocator_traits@V?$CustomAllocator@D@efd@@@std@@SAXAEAV?$CustomAllocator@D@efd@@PEAPEADU?$integral_constant@_N$00@1@@Z 0x141664590
// MS2-PIN: ?FindNextNode@?$CAtlMap@HV?$MS2Ptr@VCTailEffectObjectFromAdditional@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VCTailEffectObjectFromAdditional@@@@@3@@ATL@@AEBAPEAVCNode@12@PEAV312@@Z 0x141667ac0
// MS2-PIN: ?GetHeadPosition@?$CRBTree@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$SmartPointer@VNiAVObject@@@efd@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@V?$CElementTraits@V?$SmartPointer@VNiAVObject@@@efd@@@2@@ATL@@QEBAPEAU__POSITION@@XZ 0x141667d00
// MS2-PIN: ?GetKeyAt@?$CRBTree@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$SmartPointer@VNiAVObject@@@efd@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@V?$CElementTraits@V?$SmartPointer@VNiAVObject@@@efd@@@2@@ATL@@QEBAAEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@2@PEAU__POSITION@@@Z 0x141667d20
// MS2-PIN: ?GetNext@?$CAtlMap@HV?$MS2Ptr@VCTailEffectObjectFromAdditional@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VCTailEffectObjectFromAdditional@@@@@3@@ATL@@QEAAPEAVCPair@12@AEAPEAU__POSITION@@@Z 0x141667d80
// MS2-PIN: ?GetNext@?$CRBTree@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$SmartPointer@VNiAVObject@@@efd@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@V?$CElementTraits@V?$SmartPointer@VNiAVObject@@@efd@@@2@@ATL@@QEAAPEAVCPair@12@AEAPEAU__POSITION@@@Z 0x141667dd0
// MS2-PIN: ?GetNode@?$CAtlMap@HV?$MS2Ptr@VCTailEffectObjectFromAdditional@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VCTailEffectObjectFromAdditional@@@@@3@@ATL@@AEBAPEAVCNode@12@HAEAI0AEAPEAV312@@Z 0x141667e10
// MS2-PIN: ?GetStartPosition@?$CAtlMap@HV?$MS2Ptr@VCTailEffectObjectFromAdditional@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VCTailEffectObjectFromAdditional@@@@@3@@ATL@@QEBAPEAU__POSITION@@XZ 0x141667f00
// MS2-PIN: ?GetValueAt@?$CAtlMap@HV?$MS2Ptr@VCTailEffectObjectFromAdditional@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VCTailEffectObjectFromAdditional@@@@@3@@ATL@@QEAAAEAV?$MS2Ptr@VCTailEffectObjectFromAdditional@@@@PEAU__POSITION@@@Z 0x141667fc0
// MS2-PIN: ?GetValueAt@?$CRBTree@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$SmartPointer@VNiAVObject@@@efd@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@V?$CElementTraits@V?$SmartPointer@VNiAVObject@@@efd@@@2@@ATL@@QEAAAEAV?$SmartPointer@VNiAVObject@@@efd@@PEAU__POSITION@@@Z 0x141668030
// MS2-PIN: ?IsNil@?$CRBTree@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$SmartPointer@VNiAVObject@@@efd@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@V?$CElementTraits@V?$SmartPointer@VNiAVObject@@@efd@@@2@@ATL@@AEBA_NPEAVCNode@12@@Z 0x1416683d0
// MS2-PIN: ?Minimum@?$CRBTree@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$SmartPointer@VNiAVObject@@@efd@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@V?$CElementTraits@V?$SmartPointer@VNiAVObject@@@efd@@@2@@ATL@@IEBAPEAVCNode@12@PEAV312@@Z 0x141668480
// MS2-PIN: ?RemoveAtPos@?$CAtlMap@HV?$MS2Ptr@VCTailEffectObjectFromAdditional@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VCTailEffectObjectFromAdditional@@@@@3@@ATL@@QEAAXPEAU__POSITION@@@Z 0x141668b70
// MS2-PIN: ?RemoveNode@?$CAtlMap@HV?$MS2Ptr@VCTailEffectObjectFromAdditional@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VCTailEffectObjectFromAdditional@@@@@3@@ATL@@AEAAXPEAVCNode@12@0@Z 0x141668cd0
// MS2-PIN: ?Successor@?$CRBTree@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$SmartPointer@VNiAVObject@@@efd@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@V?$CElementTraits@V?$SmartPointer@VNiAVObject@@@efd@@@2@@ATL@@IEBAPEAVCNode@12@PEAV312@@Z 0x141668ef0
// MS2-PIN: ??$move@AEAH@std@@YA$$QEAHAEAH@Z 0x141665d60
// MS2-PIN: ?_Get_first@?$_Compressed_pair@V?$CustomAllocator@D@efd@@V?$_String_val@U?$_Simple_types@D@std@@@std@@$00@std@@QEAAAEAV?$CustomAllocator@D@efd@@XZ 0x1416697d0
// MS2-PIN: ?SetManager@CNilStringData@ATL@@QEAAXPEAUIAtlStringMgr@2@@Z 0x141665910
// MS2-PIN: ??0?$MS2Ptr@VUnk_PCBaseComp_a98@@@@QEAA@AEBV0@@Z 0x1416660b0
// MS2-PIN: ??0?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@I@std@@@std@@U_Iterator_base0@2@@std@@QEAA@PEAU?$_Tree_node@IPEAX@1@PEBV?$_Tree_val@U?$_Tree_simple_types@I@std@@@1@@Z 0x141666670
// MS2-PIN: ??0?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@I@std@@@std@@@std@@QEAA@PEAU?$_Tree_node@IPEAX@1@PEBV?$_Tree_val@U?$_Tree_simple_types@I@std@@@1@@Z 0x1416666b0
// MS2-PIN: ??1?$MS2Ptr@VCEquipItem@@@@QEAA@XZ 0x141666900
// MS2-PIN: ??1?$MS2Ptr@VJobSystemCli@@@@QEAA@XZ 0x141666990
// MS2-PIN: ??1?$MS2Ptr@VWaterGunBattleInfo@@@@QEAA@XZ 0x1416669c0
// MS2-PIN: ??4?$MS2Ptr@VUnk_PCBaseComp_a68@@@@QEAAAEAV0@AEBV0@@Z 0x1416670a0
// MS2-PIN: ??_GUnk_PCCubeCraft@@QEAAPEAXI@Z 0x141667830
// MS2-PIN: ?AddRef@?$MS2Ptr@VRideOnAction@@@@AEBAXXZ 0x141669140
// MS2-PIN: ?AddRef@?$MS2Ptr@VCSkillTierOptionManager@@@@AEBAXXZ 0x141669170
// MS2-PIN: ?AddRef@?$MS2Ptr@VUnk_PCBaseComp_a68@@@@AEBAXXZ 0x1416691d0
// MS2-PIN: ?AddRefImpl@?$MS2Ptr@VRideOnAction@@@@AEBAXPEAX@Z 0x1416693f0
// MS2-PIN: ?AddRefImpl@?$MS2Ptr@VUnk_PCBaseComp_a68@@@@AEBAXPEAX@Z 0x141669480
// MS2-PIN: ?AddRefImpl@?$MS2Ptr@VJobSystemCli@@@@AEBAXPEAX@Z 0x141669540
// MS2-PIN: ?Release@?$MS2Ptr@VUnk_PCBaseComp_a68@@@@AEAAXXZ 0x141669aa0
// MS2-PIN: ??0?$MS2Ptr@VCPvPInfo@@@@QEAA@H@Z 0x141666110
// MS2-PIN: ??0?$MS2Ptr@VCPvPInfo@@@@QEAA@PEAVCPvPInfo@@@Z 0x141666130
// MS2-PIN: ??0?$MS2Ptr@VCSkillTierOptionManager@@@@QEAA@PEAVCSkillTierOptionManager@@@Z 0x1416661d0
// MS2-PIN: ??0?$MS2Ptr@VInfo@HideAndSeek@@@@QEAA@PEAVInfo@HideAndSeek@@@Z 0x141666510
// MS2-PIN: ?AssignRaw@?$MS2Ptr@VCPvPInfo@@@@QEAAAEAV1@PEAVCPvPInfo@@@Z 0x141666dc0
// MS2-PIN: ?AssignRaw@?$MS2Ptr@VCSetItemManager@@@@QEAAAEAV1@PEAVCSetItemManager@@@Z 0x141666e30
// MS2-PIN: ?AssignRaw@?$MS2Ptr@VCSkillTierOptionManager@@@@QEAAAEAV1@PEAVCSkillTierOptionManager@@@Z 0x141666ea0
// MS2-PIN: ?AssignRaw@?$MS2Ptr@VCStatPointManager@@@@QEAAAEAV1@PEAVCStatPointManager@@@Z 0x141666f10
// MS2-PIN: ?AssignRaw@?$MS2Ptr@VCostumeManager@@@@QEAAAEAV1@PEAVCostumeManager@@@Z 0x1416670e0
// MS2-PIN: ?AssignRaw@?$MS2Ptr@VInfo@HideAndSeek@@@@QEAAAEAV1@PEAVInfo@HideAndSeek@@@Z 0x1416672e0
// MS2-PIN: ?AssignRaw@?$MS2Ptr@VWaterGunBattleInfo@@@@QEAAAEAV1@PEAVWaterGunBattleInfo@@@Z 0x1416673f0
// MS2-PIN: ?IsEmpty@?$CAtlMap@HV?$MS2Ptr@VCTailEffectObjectFromAdditional@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VCTailEffectObjectFromAdditional@@@@@3@@ATL@@QEBA_NXZ 0x141668370
// MS2-PIN: ?Reference@?$MS2Ptr@VJobSystemCli@@@@CAXPEAVJobSystemCli@@@Z 0x1416693b0
// MS2-PIN: ?AddRefImpl@?$MS2Ptr@VCSkillTierOptionManager@@@@AEBAXPEAX@Z 0x141669420
// MS2-PIN: ?ReleaseImpl@?$MS2Ptr@VJobSystemCli@@@@AEAAXPEAX@Z 0x141669e00
// MS2-PIN: ??1?$MS2Ptr@VCWeaponAction@@@@QEAA@XZ 0x1416668d0
// MS2-PIN: ?AssignRaw@?$MS2Ptr@VUnk_PCD88@@@@QEAAAEAV1@PEAVUnk_PCD88@@@Z 0x141666ba0
// MS2-PIN: ??4?$MS2Ptr@VCPvPInfo@@@@QEAAAEAV0@H@Z 0x141666d90
// MS2-PIN: ??4?$MS2Ptr@VCWeaponAction@@@@QEAAAEAV0@AEBV0@@Z 0x1416670a0
// MS2-PIN: ??7?$MS2Ptr@VCWeaponAction@@@@QEBA_NXZ 0x141667490
// MS2-PIN: ?get@?$MS2Ptr@VCGemSwim@@@@QEBAPEAVCGemSwim@@XZ 0x141667650
// MS2-PIN: ??C?$MS2Ptr@VCGemSwim@@@@QEBAPEAVCGemSwim@@XZ 0x1416676e0
// MS2-PIN: ?Lookup@?$CAtlMap@HV?$MS2Ptr@VCTailEffectObjectFromAdditional@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VCTailEffectObjectFromAdditional@@@@@3@@ATL@@QEBA_NHAEAV?$MS2Ptr@VCTailEffectObjectFromAdditional@@@@@Z 0x141668410
// MS2-PIN: ?RemoveKey@?$CAtlMap@HV?$MS2Ptr@VCTailEffectObjectFromAdditional@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VCTailEffectObjectFromAdditional@@@@@3@@ATL@@QEAA_NH@Z 0x141668c60
// MS2-PIN: ?SetAt@?$CAtlMap@HV?$MS2Ptr@VCTailEffectObjectFromAdditional@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VCTailEffectObjectFromAdditional@@@@@3@@ATL@@QEAAPEAU__POSITION@@HAEBV?$MS2Ptr@VCTailEffectObjectFromAdditional@@@@@Z 0x141668d90
// MS2-PIN: ?ReleaseImpl@?$MS2Ptr@VCWeaponAction@@@@AEAAXPEAX@Z 0x141669cc0
// MS2-PIN: ?ReleaseImpl@?$MS2Ptr@VWaterGunBattleInfo@@@@AEAAXPEAX@Z 0x141669e50
// MS2-PIN: ?AssignRaw@?$MS2Ptr@VCStateManager@@@@QEAAAEAV1@PEAVCStateManager@@@Z 0x141666d20
// MS2-PIN: ?GetClassDesc@PC@@UEBAPEBVClassInfo@efd@@XZ 0x141667cd0
// MS2-PIN: ?TypeCast@PC@@UEBA_NIPEAPEBX@Z 0x141669010
// MS2-PIN: ?TypeCast@PC@@UEBA_NIPEAPEAX@Z 0x141668fc0
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\pc.cpp"   // assumed (no __FILE__ in the TU)
#define NOMINMAX   // cbreakableobject.h pulls the PhysX headers
#include "ms2/placeholder/ms2stdafx.h"
#include <egmAnimation/AnimationService.h>
#define MS2_PC_REAL_EQUIPMENT   // fittingdollpc.h: PC::m_kEquipDE0 is the real CEquipment here (PC::PC/~PC call its ctor/dtor)
#include "ms2/client/ms2/equipment.h"   // before fittingdollpc.h: the member needs the complete type

#ifdef MS2_GMS2
#include "ms2/client/ms2/jobsystemcli.h"
#include "ms2/client/ms2/fielddatacli.h"
#endif  // MS2_GMS2
#include "ms2/placeholder/fittingdollpc.h"
#include "ms2/commonfiles/skillattackdata.h"
#include "ms2/client/ms2/skillrecord.h"
#include "ms2/client/ms2/dpsmetersystem.h"
#include "ms2/client/ms2/autofindtaxistation.h"
#include "ms2/placeholder/pcgemequip.h"
#include "ms2/placeholder/cpceffectdummy.h"
#include "ms2/client/ms2/bonerotateinterpolator.h"
#include "ms2/client/ms2/additionalcli.h"
#include "ms2/placeholder/state.h"
#include "ms2/placeholder/clientconstants.h"
#include "ms2/placeholder/ms2svrptr.h"
#include "ms2/placeholder/cubeiteminfo.h"
#include "ms2/placeholder/cube.h"
#include "ms2/placeholder/cbreakableobject.h"
#include "ms2/placeholder/coptimizer.h"
#include "ms2/client/ms2/pvpmanager.h"
#include <egf/EntityIDFactory.h>
#include <egf/Entity.h>   // C3: egf::Entity::GetPropertyValue<efd::Point3>
#include "ms2/placeholder/csetitemmanager.h"
#include "ms2/client/ms2/statemanager.h"
#include "ms2/client/ms2/jobsystemcli.h"
#include "ms2/commonfiles/pvpinfo.h"
#include "ms2/commonfiles/hideandseek.h"
#include "ms2/client/ms2/skilltieroptionmanager.h"
#include "ms2/client/ms2/statpointmanager.h"
#include "ms2/guess/watergunbattleinfo.h"
#include "ms2/client/ms2/taileffectobject.h"

#ifdef MS2_GMS2
#include "ms2/commonfiles/potentialability_gms2.h"
#include "ms2/client/ms2/skillsystem.h"
#endif  // MS2_GMS2
#include "ms2/client/ms2/effectobject.h"
#include "ms2/client/ms2/equipmodel.h"
#include "ms2/commonfiles/additionalactionadditional.h"
#include "ms2/client/ms2/taileffectobjectfromadditional.h"
#include "ms2/commonfiles/taileffectdatatable.h"
#include "ms2/client/ms2/randomtargeteffect.h"
#include "ms2/unnamed/unit_140b0e5f0.h"
#include "ms2/client/ms2/cubecraft_1.h"
#include "ms2/placeholder/cproxygameobject.h"
#include "ms2/placeholder/pcinfo.h"
#include "ms2/placeholder/cequipmentslotlayerinfo.h"
#include "ms2/commonfiles/itemdroptable.h"
#include "ms2/commonfiles/luautil.h"
#include "ms2/placeholder/uistatuseventdispatcher.h"
#include <NiFloatsExtraData.h>
#include <io.h>
#include "ms2/placeholder/cugcmanager.h"
#include "ms2/client/ms2/guildmanager.h"
#include "ms2/client/ms2/partymanager.h"
#include "ms2/client/ms2/cubecraft_2.h"
#include "ms2/client/ms2/equipitem.h"
#include "ms2/client/ms2/kfmmodel.h"
#include "ms2/client/ms2/clonepc.h"
#include "ms2/client/ms2/ridee.h"
#include "ms2/commonfiles/rideonaction.h"
#include "ms2/client/ms2/filepreload_1.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/commonfiles/itemdata.h"
#include "ms2/client/ms2/notifychangebuff.h"
#include "ms2/commonfiles/itemgem.h"
#include "ms2/placeholder/chomeprivilege.h"
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/unk_1402a9d70.h"
#include "weaponactiontable.h"
#include "ms2/client/ms2/skilldatatablecli.h"
#include "ms2/client/ms2/stateholddata.h"
#include "ms2/client/ms2/fielddatacli.h"
#include "ms2/commonfiles/itemdefaultdata.h"
#include "ms2/placeholder/cinpacket.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/mstime.h"
#include "ms2/commonfiles/masterytable.h"
#include "ms2/client/ms2/mypc.h"
#include "ms2/client/ms2/statebannerdata.h"
#include "ms2/client/ms2/statecashcalldata.h"
#include "ms2/client/ms2/statedatagrabtarget.h"
#include "ms2/client/ms2/statedata.h"
#include "ms2/client/ms2/statedead.h"
#include "ms2/client/ms2/stateemotionidle.h"
#include "ms2/client/ms2/statefalldamage.h"
#include "ms2/client/ms2/statefall.h"
#include "ms2/client/ms2/statefishingdata.h"
#include "ms2/client/ms2/stateglide.h"

#ifdef MS2_GMS2
#include "ms2/client/ms2/stategroggy_gms2.h"
#endif  // MS2_GMS2
#include "ms2/client/ms2/statehit.h"
#include "ms2/client/ms2/stateholddata.h"
#include "ms2/client/ms2/statehomeconvenient.h"
#include "ms2/client/ms2/statehomemade.h"
#include "ms2/client/ms2/stateidle.h"
#include "ms2/client/ms2/stateinteraction.h"
#include "ms2/client/ms2/statejump.h"
#include "ms2/client/ms2/statejumpto.h"
#include "ms2/client/ms2/stateladder.h"
#include "ms2/client/ms2/stateland.h"
#include "ms2/client/ms2/statemanager.h"
#include "ms2/client/ms2/statemicrogame.h"
#include "ms2/client/ms2/statenurturing.h"
#include "ms2/client/ms2/stateobserver.h"
#include "ms2/client/ms2/stateplayinstrumentdata.h"
#include "ms2/client/ms2/statepvpwinlose.h"
#include "ms2/client/ms2/statereact.h"
#include "ms2/client/ms2/stateskill.h"
#include "ms2/client/ms2/statespawn.h"
#include "ms2/client/ms2/statestun.h"
#include "ms2/client/ms2/statesummon.h"
#include "ms2/client/ms2/stateswimdash.h"
#include "ms2/client/ms2/stateswim.h"
#include "ms2/client/ms2/statetalk.h"
#include "ms2/client/ms2/statetaxicalldata.h"
#include "ms2/client/ms2/statetransform.h"
#include "ms2/client/ms2/stateusefurnituredata.h"
#include "ms2/client/ms2/statewaitingselect.h"
#include "ms2/client/ms2/statewalk.h"
#include "ms2/placeholder/statecoupleemotion.h"
#include "ms2/placeholder/stateweddingemotion.h"
#include "ms2/unnamed/unit_140ad5280.h"
#include "ms2/unnamed/unit_140ad1860.h"
#include "ms2/placeholder/propertycache.h"
#include "ms2/placeholder/tptreddummy.h"
#include "ms2/commonfiles/itemenchantinfo.h"
#include "ms2/client/ms2/effectparam.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"

#ifdef MS2_GMS2
#include <algorithm>
#endif  // MS2_GMS2
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/commonfiles/item.h"
#include "ms2/client/ms2/uimainplayerinfo.h"
#include "ms2/client/ms2/nifeffectparam.h"
#include "ms2/placeholder/notifysystem.h"
#include "ms2/placeholder/cgraphicoptiontable.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/client/ms2/additionalclilist.h"
#include "ms2/client/ms2/uipvpobserverdialog.h"
#include "ms2/client/ms2/effectservice.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/client/ms2/gameobjectcontroller.h"
#include "ms2/client/ms2/entityworldmanager.h"
#include "ms2/client/ms2/uiservice.h"
#include <efd/SmartPointer.h>   // C3: efd::SmartPointer<CubeMapInformationService>::operator->
#include "ms2/placeholder/cgameoption.h"  // C3: CGameOption::FUN_140b123b0
#include "ms2/commonfiles/os.h"
#include "ms2/commonfiles/timeutil.h"   // C3: GetServerTime
#include "ms2/client/ms2/uinametag.h"   // C3: UINameTag::Entity
#include "ms2/client/ms2/uihpbar.h"   // C3: UITombStoneBar::Entity
#include "ms2/client/ms2/uiemoticon.h"   // C3: UIEmoticon::Entity (GetEmoticonEntity)
class NoticeMessage   // C3: unit-local view (ctor 0x140a52ef0, dtor 0x1405a89e0, 0x70 bytes; SetActor 0x140a53190)
{
public:
    NoticeMessage();
    ~NoticeMessage();
    void SetActor(int nActor);   // 0x140a53190 (was Unk_EffectTarget::FUN_140a53190)
    void* m_storage[14];
};
namespace egf { class ScriptContext; extern ScriptContext g_bapiContext; }
class CubeMapInformationService;   // C3: efd::SmartPointer<CubeMapInformationService>::operator->
// ---- exe functions and singletons used by the PC TU (other units) ----
void FUN_141993180(int nObjectId);                                  // drop the actor's +0xfd8 record
void FUN_141b6f220(class NiAVObject*, int, struct Unk_Colc const&);   // C3: was FUN_141b6f220
unsigned long GetTickCountMs2();   // C3: was FUN_140869420
CTailEffectDataTable* GetTailEffectDataTable();                              // the tail effect table
typedef ATL::CAtlList<efd::SmartPointer<egf::Entity> > Unk_PCEntList;
// 16-byte smart pointer to a boxed entity list (TPtredDummy<T>; scenestategame.cpp's Unk_SSGEntListPtr, the same COMDATs: operator-> 0x1409f2190, dtor 0x1409f20e0).
struct Unk_PCEntListPtr
{
    Unk_PCEntList* operator->() const { return m_p; }
    ~Unk_PCEntListPtr() { Release(); }
    void Release()
    {
        if (m_p)
        {
            ReleaseImpl(0);
            m_p = 0;
        }
    }
    void ReleaseImpl(void*)
    {
        CPtred* owner = Owner(m_p);
        if (CPtred::ReleasePtred(owner) == 0)
        {
            CPtred::AddRefPtred(owner);
            CPtred::DeletePtred(owner);
        }
    }
    static TPtredDummy<Unk_PCEntList>* Owner(Unk_PCEntList* p)
    {
        return p == NULL ? NULL : reinterpret_cast<TPtredDummy<Unk_PCEntList>*>(reinterpret_cast<char*>(p) - offsetof(TPtredDummy<Unk_PCEntList>, value));
    }
    void* m_00;
    Unk_PCEntList* m_p;
};
// WorldService::FUN_141bd0420's result (worldservice_1.cpp defines it; same dtor/operator-> bodies, 0x1409f20e0/0x1409f2190)
struct Unk_WsC_TagPtr { ~Unk_WsC_TagPtr() { reinterpret_cast<Unk_PCEntListPtr*>(this)->~Unk_PCEntListPtr(); } Unk_PCEntList* operator->() const { return m_list; } void* m_unk; Unk_PCEntList* m_list; };
class Unk_PCLocalPlayer : public MyPC                                 // the MyPC
{
public:
};
class Unk_PCWorld : public WorldService
{
public:
    // FUN_141bc9830 (the nearest holdable target): WorldService's own member (worldservice.h takes the 4th int)
    // FUN_141bd0420 (the entities of a model): WorldService's own member
};
void FUN_1419f37f0(unsigned int);   // C3: was FUN_1419f37f0
// CItem::FUN_1405278a0's record (CItemStatus, commonfiles/item.h): the enchant record.
// The movement keys of the local player (PCBase +0x6d8; unit_141682f80.cpp's Unk_PCMove).
class Unk_PCMove
{
public:
    bool IsActionKeyDown(int nKey);                                   // the key is down
    bool IsActionKeyPressed(int nKey);                                   // the key was pressed
};
// PCBase::FUN_1416767d0 (the position; the ride's when riding) is called below as pcbase.h declares it (NiPoint3).
class Unk_PCRideView;
// The actor seen through its primary vftable: slot 18 (GetPosition) really returns efd::Point3 (pcbase.h declares
// NiPoint3, which costs a slicing copy; afterimageitem.cpp has the same view).
class Unk_PCPosActor
{
public:
    virtual void vfunc_0(); virtual void vfunc_1(); virtual void vfunc_2(); virtual void vfunc_3();
    virtual void vfunc_4(); virtual void vfunc_5(); virtual void vfunc_6(); virtual void vfunc_7();
    virtual void vfunc_8(); virtual void vfunc_9(); virtual void vfunc_10(); virtual void vfunc_11();
    virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14(); virtual void vfunc_15();
    virtual void vfunc_16(); virtual void vfunc_17();
    virtual efd::Point3 vfunc_18();
};
void FUN_140a01250(efd::Point3 kRot, efd::Point3* pForward, efd::Point3* pRight);   // the forward / right axes of a rotation
class CCapRotationController   // C3: static member view for the former free stand-ins
{
public:
#ifndef MS2_GMS2
    static float SafeAcos(float);
#else   // MS2_GMS2
    static float SafeAcos(float fCos)
    {
        if (-1.0f < fCos)
        {
            if (fCos < 1.0f)
                return acosf(fCos);
            else
                return 0.0f;
        }
        else
        {
            return 3.1415927f;
        }
    }
#endif  // !MS2_GMS2
};
float FUN_1409f2310(float f);                                       // sin
class CLogString;
template <class A, class B, class C> void Unk_EquipLog(CLogString*, int, int, const wchar_t*, const A&, const B&, const C&);   // C3: was FUN_140e68a40 (equipment.cpp)
#include "ms2/client/ms2/uishieldbar.h"   // C3: UIShieldBar::Entity (FUN_140e86320); below: the effect service (FUN_1403ed280)
class Unk_PCFxMgr : public CEffectService
{
};
// The controller body (PCBase +0x150; unit_14123f5b0.cpp's GameObjectController).
class Unk_PCBaseBody : public GameObjectController
{
public:
};
NiAVObject* FUN_141b6ef70(egf::EntityID kId);                       // the scene graph of an entity
void SetShadowCaster(NiAVObject* pRoot, bool b);                      // (the model was loaded)
extern float DAT_1439f8210;                                         // the hit colour boost (0.7, 0.1, 0.1)
extern float DAT_1439f8214;
extern float DAT_1439f8218;
ClonePC* FUN_1405a7e30(PC* p);                                      // efd::DynamicCast<ClonePC>
extern int DAT_1439f821c;                                           // the combo preload loop limit
class CLogString* GetLogString();   // C3: was FUN_140166440
void Unk_AdditionalLog(class CLogString*, int, int, wchar_t const*);   // C3: was FUN_1401859c0
class Unk_PCBaseBuffs : public AdditionalCliList
{
public:
};
#include "ms2/unnamed/unit_14128e7f0.h"   // C3: UIBuffBalloon::Entity (GetBuffBalloonEntity); below: the content switches (FUN_140166410)
class Unk_140166410* FUN_140166410();   // C3: was FUN_140166410
// The entity property reads (as pcbase.cpp).
float GetPlanarDistance(Vector3 a, Vector3 b);   // C3: actionkeyobject.cpp's definition (0x140966ea0)
void Unk_SplitA(CString& str, CAtlArray<CString>* paParts, const char* pszSep);   // split
CString GetSwimEffectPath(int nGender, int nAction);                    // the default swim effect of an action (itemugcmesh.cpp)
MS2Ptr<CItemData> FUN_14053f870(int nItemId);                     // the item record of an id
// The housing service, looked up from its registry cell (as guildmanager.cpp).
// The housing service is CubeMapInformationService (efd::SmartPointer<CubeMapInformationService> handle).
// C3: the former Unk_PCHousingSvc view is gone: FUN_1410b8f30 is CubeMapInformationService::GetCubeByRaycast
//     (Vector3 by value, Vector3* hit), and FUN_1410b9150 / FUN_1410b9330 are its members too (view below)
//
//
//
class CubeMapInformationService   // C3: member view (cubemapinformationservice_3.h)
{
public:
    Vector3 FUN_1410b9150(Vector3 ptIn);                            // snap a point onto the cube grid
    int FUN_1410b9330(void* pArg, Vector3 pt, float fStep, Vector3* pOutPos, Vector3* pOutRot, int* pnResult, void** ppHit);   // the climb-on spot of a cube face
    void FUN_1410cc160(int nKind);                                  // the cube build mode UI
    Cube* FUN_1410b9080(Cube* pBase, int nOffset);                  // the neighbour cube (packed cell offset)
    Cube* GetCubeAtCell(Unk_Int3 kCell);                            // the cube of a grid cell
    Cube* GetCubeByEntity(egf::Entity* pEntity);                    // the cube of an entity
    Cube* GetCubeByRaycast(Vector3 ptFrom, Vector3* pHit, float fRange);   // 0x1410b8f30: the cube under a point
};
class Unk_AkoHouseSvc   // C3: static member view for the former free stand-ins
{
public:
    static class Unk_AkoHouseSvc* GetInstance();
};
// The housing service pointer (C3: efd::SmartPointer<CubeMapInformationService>, in place of the Unk_PCHousingSvcPtr view).
template <> efd::SmartPointer<CubeMapInformationService>::SmartPointer(CubeMapInformationService* pObject);   // 0x1401cd0b0
template <> efd::SmartPointer<CubeMapInformationService>::~SmartPointer();                             // 0x1401cd150
#include "ms2/placeholder/scriptcontext.h"   // egf::ScriptContext g_bapiContext (was a local framework view)
// Physics: the ray cast record and the PhysX helper (physxhelper.h needs NOMINMAX; state.cpp has the same view).
struct Unk_RayCastInfo
{
    Unk_RayCastInfo();                                              // 0x140ad4440
    efd::Point3 m_origin;                                           // +0x00
    efd::Point3 m_dir;                                              // +0x0c
    float m_maxDist;                                                // +0x18
    int /*GMS2 unsigned*/ m_groups;                                                   // +0x1c collision groups
    void* m_20;
    void* m_28;
    void* m_hitEntity;                                              // +0x30
    void* m_hitActor;
    void* m_hitShape;
    float m_hitDist;                                                // +0x48
    efd::Point3 m_hitPoint;                                         // +0x4c
    efd::Point3 m_hitNormal;                                        // +0x58
};
MS2_CHECK_SIZE(Unk_RayCastInfo, 0x68);
class NxGroupsMask;
class CPhysXHelper
{
public:
    bool CastRay(Unk_RayCastInfo* pInfo, const NxGroupsMask* pMask);   // cast the ray
};
class Unk_AvPhysicsSvc* GetPhysXHelper();   // C3: was GetPhysXHelper
extern float DAT_1439f8220;                                         // the climb reach (3)
extern float DAT_1439f8224;                                         // the climb probe range (30)
// The shadow quality settings (?\gameoption.cpp keeps the full view).
// The actor's ground shadow (unit_14160fb10; dropitem.cpp has the 5-argument ctor).
class CObjectShadow : public NiRefObject
{
public:
    CObjectShadow(void* pOwner, int nLodHi, int nLodLo);            // 0x14160fb10 (the owner GameObject)
private:
    char m_pad_10[0x58 - sizeof(NiRefObject)];
};
#include "ms2/client/ms2/uibanner.h"   // C3: UIBanner::Entity (GetBannerEntity); below: the pvp manager (FUN_140f97ef0)
class Unk_PCPvPMgr
{
public:
};
class CPVPManager;
// The dialog 0x4e8a (FUN_141531b40): a name at +0x178.
class Unk_PCDialog4e8a
{
public:
    // @0x141667f70
    CStringW FUN_141667f70() { return m_str178; }
    unsigned char unknown0[0x178 /*GMS2 0x170*/];
    CStringW m_str178;
};
class UIObserveDialog;

#ifdef MS2_GMS2
#include "ms2/client/ms2/uiobservedialog.h"
#endif  // MS2_GMS2
extern int DAT_143ae2b38;                                           // the model-cache reset switch (nifmodel.h)
void SetCachedBoolProperty(class Unk_CachedEntity*, unsigned int, bool const&);   // C3: was FUN_14098c6e0
// The KFM model of an equipped item (CEquipItem::FUN_1411dcbb0).
class CKfmModel;
class Unk_ItemEquipData : public CItemData {};
struct Unk_EquipItemData : public CItemData {};                     // CEquipItem::FUN_1411dc7f0's record (as astooltip_local.h)
int IsPercentStat(int nType);                                       // the stat is a 64-bit value                     // CItem::FUN_140527840's record (as astooltip_local.h)
// The optimizer (COptimizer, GetOptimizer).
class Unk_AvModeSvc   // C3: the getter's stand-in pointee
{
public:
    // FUN_1409f7ea0 is COptimizer's (coptimizer.h)
};
class Unk_PCEquipConfig
{
};
class Unk_AvModeSvc* GetOptimizer();   // C3: was GetOptimizer
// The dialogs 0x4e96 / 0x4ec4 (FUN_141531c80 / FUN_141531be0): the hp of a party member changed.
class UIPvPGuildTeamDialog /*GMS2 UIPvPGuildTeamDialog : public UIDialog*/   // C3: member view (real class not in this TU)
{
public:
    void FUN_14133afb0(unsigned __int64, __int64, __int64);
};
#ifndef MS2_GMS2
template <class T> T* MyPCDialog(int nId);   // C3: was FUN_141531c80
#else   // MS2_GMS2
template <class T> MS2_GMS2_FIND_UI(T*, MyPCDialog, T, int)
#endif  // !MS2_GMS2
#include "ms2/client/ms2/uichatballoon.h"   // C3: UIChatBalloon::Entity (GetChatBalloonEntity)
#include "ms2/client/ms2/uipopupprofileimage.h"   // C3: UIPopupProfileImage::Entity (GetProfileImageEntity); the PCBase UI component stand-ins (as pcbase.cpp) and their factories
class Unk_PCBaseComp_a68 : public CPtred {};
class Unk_PCBaseComp_a78 : public CPtred
{
public:
    virtual void vfunc_1();
    virtual void vfunc_2();                                         // refresh
};
class Unk_PCBaseComp_a88 : public CPtred {};
class Unk_PCBaseComp_a98 : public CPtred {};
class Unk_PCBaseComp_aa8 : public CPtred {};
class Unk_PCBaseComp_ab8 : public CPtred
{
public:
    virtual void vfunc_1();
    virtual void vfunc_2();                                         // refresh
};
class Unk_PCBaseComp_ac8 : public CPtred {};
class Unk_PCBaseComp_a58 : public CPtred {};                        // UIHpBar::Entity
MS2Ptr<UIHpBar::Entity> GetHpBarEntity(int nActorId);            // UIHpBar::Entity
MS2Ptr<UIShieldBar::Entity> FUN_140e86320(int nActorId);
MS2Ptr<UINameTag::Entity> CreateNameTagEntity(int nActorId);            // UINameTag
MS2Ptr<UIEmoticon::Entity> GetEmoticonEntity(int nActorId);            // UIEmoticon (uiemoticon.cpp)
MS2Ptr<UIBuffBalloon::Entity> GetBuffBalloonEntity(int nActorId);            // UIBuffBalloon
MS2Ptr<UIChatBalloon::Entity> GetChatBalloonEntity(int nActorId);            // UIChatBalloon
MS2Ptr<UIPopupProfileImage::Entity> GetProfileImageEntity(int nActorId);            // UIPopupProfileImage
MS2Ptr<UIBanner::Entity> GetBannerEntity(int nActorId);
MS2Ptr<UITombStoneBar::Entity> GetTombStoneBarEntity(int nActorId);       // uihpbar.cpp; m_spFD8 holds it as Unk_PCLinkFD8
void FUN_141a60f00(int nActorId);                                   // the level changed (name tag)
// The game options (FUN_1409a8b10).
class Unk_PCOption
{
public:
    char m_pad_00[0xc];
    bool m_bShowHpBar;                                              // +0xc
    bool m_bShowPartyHp;                                            // +0xd
};
class CGameOption;
template<class T> struct Unk_NpcConstant; unsigned NpcConstantValue(Unk_NpcConstant<unsigned>* p); // the colour as ARGB (npcdatacli.cpp; C3: was FUN_140a7d630)

#ifdef MS2_GMS2
#define NpcConstantValue(p) (reinterpret_cast<Common::Constants::Value<unsigned>*>(p)->Read())
#endif  // MS2_GMS2
// The running skill cast (CSkillRecord, skillrecord.h; its SkillMotionData clashes with jobsystem.h's skilldata.h
// placeholder here). The smart pointer helpers are the exe's shared copies.
class Unk_PCSkillMotion : public CPtred                             // SkillMotionData
{
public:
    char m_pad_18[0x38 /*GMS2 0x40*/];
    CString m_strWeaponSequenceName;                                // +0x50
};
class Unk_PCSkillRecord : public CPtred
{
public:
};
template <> MS2Ptr<CSkillRecord>::~MS2Ptr();                        // 0x140975740
template <> CSkillRecord* MS2Ptr<CSkillRecord>::operator->() const; // 0x140975bd0
// The CSkillRecord handle's operator! is this TU's own COMDAT (the dtor / operator-> above belong to skillrecord.cpp).
// @0x141667460
template <> inline bool MS2Ptr<CSkillRecord>::operator!() const { return m_p == 0; }
NiAVObject* FUN_141b6efc0(egf::Entity* pEntity);                    // the entity's scene graph
// The emotion effect set of vfunc_71 (pcbase.cpp has the same stand-in, typed further).
class Unk_PCBaseFxSet : public CPtred
{
public:
    void* m_pad_18[2];
    bool m_bLoop28;                                                 // +0x28
};
int GetServerTick();   // C3: was GetServerTick
// The main player info dialog (FindMainPlayerInfo = the UI by id).
UIMainPlayerInfo* FindMainPlayerInfo(int nUiId);
// The client config singleton (GetCommonResource): the invincibility effect file at +0x268 (other members not recovered).
struct Unk_PCConfig
{
    char m_pad_0[0x268];
    CString m_strInvincibleEffect;                                  // +0x268
};
class Unk_SingletonObj* GetCommonResource();   // C3: was GetCommonResource
class Unk_AkoMyPC;
template <> Unk_AkoMyPC* efd::DynamicCast<Unk_AkoMyPC, PCBase>(PCBase* Source);   // C3: was FUN_1409613d0 (the local player cast, class id 0x6200004; actionkeyobject.cpp)

#ifdef MS2_GMS2
// The launch options (unit_1406aee80_launchoptions.cpp).
class Unk_LaunchOptions
{
public:
    bool IsEffectPendingLoad();
};
Unk_LaunchOptions* GetLaunchOptions();
#endif  // MS2_GMS2
int IsMonthChanged(__int64 nTime);                                  // the time lies before today
class Unk_MData* FUN_1409670c0();   // C3: was FUN_1409670c0
bool FUN_14081dc50(int nSpecial);                                   // the special ability is an integer
bool FUN_14081dcd0(int nSpecial);                                   // the special ability value is a rate
int IsNotRecentDayChange(__int64 nTime);                            // the time has passed
// The hide and seek record / the water gun battle info as other TUs see them (fittingdollpc.h returns these types).
class Unk_HsInfo : public CPtred                                    // HideAndSeek::Info
{
public:
};
class Unk_PCWaterGunInfo : public CPtred                            // WaterGunBattleInfo
{
public:
};
void FUN_141201d50(CEquipModel* pModel, CString strNode);           // attach the model to a node
#ifndef MS2_GMS2
int FUN_141202940(CEquipModel* pModel);                             // the equip slot of the model
#else   // MS2_GMS2
#define FUN_141202940(pModel) (pModel)->FUN_141202940()
#endif  // !MS2_GMS2
void FUN_141200390(CEquipModel* pModel, const CString& strAnim);    // play an animation
CString FUN_141b6ed00(const CString& strPath);                      // the kfm's animation path
CString FUN_1409a2360(const char* pszUrn, int n);                   // normalise an asset urn
void* FUN_141200ab0(class CEquipModel*);   // C3: was FUN_141200ab0
extern bool DAT_143aad1e0;                                          // the upper HUD hides the weapon effects (uiupperhuddialog.cpp)
extern CString DAT_143ae2de8;                                       // the hidden-equip reason (CEquipment::FUN_1411e8eb0 / FUN_1411e9020)
bool IsNearlyEqual(float a, float b);                               // the floats are equal
// The model resource cache (GetNifLoadingService) and the file preloader.
class Unk_ResourceMgr* GetNifLoadingService();   // C3: was GetNifLoadingService
// The UI root (FUN_1403ed2b0).
// The notice dispatcher (FUN_140939a10).
class Unk_SingletonObj* FUN_140939a10();   // C3: was FUN_140939a10

// The +0xd88 record is the head CBoneRotateManager (vfunc_12 news it; clonepc.cpp/stateidle.cpp keep the
// Unk_PCD88 name, which the exe's MS2Ptr COMDAT symbols carry) and the +0xfd8 record (create 0x141993100).
class Unk_PCD88 : public CBoneRotateManager
{
};
class Unk_PCLinkFD8 : public CPtred                                 // UITombStoneBar::Entity
{
public:
    virtual void vfunc_1();
    virtual void vfunc_2();
    virtual void vfunc_3();                                         // MS2: slot 3 (hide the bar)
};
// The action timer at +0xfc8 (avatarpc.cpp has the same stand-in).
class Unk_PCActionTimer : public CPtred                             // CBreakableObject (the tomb stone; cbreakableobject.h)
{
public:
    virtual void vfunc_1(void* p, int nMode);                       // 1 notify (FUN_14165c970: 2 / 5)
};

// ---- header statics of this TU (.text$di 0x1400fb010-0x1400fb4d0; same groups as unit_140114300 / unit_140102270) ----
#include <egf/EntityID.h>   // B22: was class Unk_BuddyHandle (ctor 0x1401cd100 = egf::EntityID(efd::UInt64))
static CString s_strCustomize = "Customize";
static CString s_strDefault = "Default";
static CString s_strEmotion = "Emotion";
static CString s_strExceptRender = "ExceptRender";
static CString s_strExpired = "Expired";
static CString s_strHair = "Hair";
static CString s_strInvalide = "Invalide";
static CString s_strLayerExpired = "layerExpired";
static CString s_strLower = "Lower";
static CString s_strMissMatch = "MissMatch";
#ifndef MS2_HOOK_DLL   // s_strOptimizer: the exe's object at 0x143ae2de8, which other units reach as DAT_143ae2de8 (the hook DLL binds it)
CString DAT_143ae2de8 = "Optimizer";
#else
extern CString DAT_143ae2de8;
#endif
static CString s_strPCBang = "PCBang";
static CString s_strSlot = "Slot";
static CString s_strUndo = "Undo";
static CString s_strVIP = "VIP";
static CString s_strWillUpdatePos = "WillUpdatePos";
static CString s_sortTypeNames[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static CString s_strSkill = "skill";
static CString s_strStun = "stun";
static efd::Category s_category(0);
static egf::EntityID s_pointer(0);              // 0x143ae2e18: egf::kENTITY_INVALID (EntityID(0))
static Unk_1402a9d70 s_condition(17, 0.75f, 0.25f, 2.25f, 10);

// ---- PC ----

// MS2-FUNCTIONAL: written from the decompile; member construction order per the exe.
// @0x14164dfd0
PC::PC()
    : m_nD68(0), m_nD80(0), m_spD88(0), m_entityDB0(0ull), m_nCharIdDB8(0), m_nAccountIdDC0(0), m_nGenderDD8(0),
      m_nLevelDDC(1), m_kEquipDE0(this), m_spFD8(0), m_nFF0(0), m_nFF4(0), m_nFF8(0), m_nFF9(0), m_nCubeModeFFC(0),
      m_n1000(0), m_spCube1008(0), m_n1018(0), m_pCubeCraft(0), m_n1038(0), m_spItem1040(0), m_n1054(0), m_n1058(0),
      m_n105c(0), m_n1060(0), m_n1064(0), m_n1068(0), m_n106c(0), m_n10e8(0), m_n10ec(0), m_n10f0(0), m_n10f4(0),
      m_n10f8(0), m_n10fc(0), m_n1140(0), m_n1148(0), m_n114c(0), m_f1180(1.0f), m_n1184(0), m_n1188(0), m_n1190(0),
      m_n1198(0), m_n119c(0), m_n11a0(0), m_spItem11b8(0), m_n11c8(0), m_n11cc(0), m_n11d0(0), m_spCouple11d8(0),
      m_n11e8(0), m_n11f0(0), m_n11f4(0), m_n11f8(0), m_n1200(0), m_b1204(0), m_n1208(0), m_n120c(0), m_n1220(0),
#ifndef MS2_GMS2
      m_b1224(false), m_spInteractMode(0), m_mapTail1280(17, .75f, .25f, 2.25f, 10), m_sp12d8(0)
#else   // MS2_GMS2
      m_spInteractMode(0), m_mapTail1280(17, .75f, .25f, 2.25f, 10), m_sp12d8(0)
#endif  // !MS2_GMS2
{
    m_str1028 = "";
    m_strNameDC8 = "";
    m_strDD0 = "";
    m_unk_180.m_z = 3.5f;
    m_unk_180.m_y = 1.2f;
    m_unk_180.m_w /*GMS2 m_gms180*/ = 3.5f;
    m_unk_190.m_z = 3.5f;
    m_unk_190.m_y = 1.2f;
    m_unk_190.m_w /*GMS2 m_gms194*/ = 3.5f;
    m_bD40 = true;
    m_colorD98[0] = NiColor(1.0f, 0.925490201f, 0.866666675f);
    m_colorD98[1] = NiColor(0.929411769f, 0.435294122f, 0.341176480f);
    m_f164 = GetClientConstants()->OffsetPcHpbar.Read();
    m_f168 = GetClientConstants()->OffsetPcChatballoon.Read();
    m_f16c = GetClientConstants()->OffsetPcNametag.Read();
    m_f170 = 0.0f;
    m_f174 = 0.0f;
    m_f178 = GetClientConstants()->OffsetPcDamagenumber.Read();
    m_f17c = GetClientConstants()->OffsetPcProfileTag.Read();
    m_spStateMgr.AssignRaw(new CStateManager(this));
    m_spStateMgr->RegisterState(1, new StateIdle(this));
    m_spStateMgr->RegisterState(2, new StateWalk(this));
    m_spStateMgr->RegisterState(3, new StateCrawl(this));
    m_spStateMgr->RegisterState(4, new StateLand(this));
    m_spStateMgr->RegisterState(5, new StateFall(this));
    m_spStateMgr->RegisterState(6, new StateJump(this));
    m_spStateMgr->RegisterState(7, new StateJumpTo(this));
    m_spStateMgr->RegisterState(8, new StateLadder(this));
    m_spStateMgr->RegisterState(9, new StateRope(this));
    m_spStateMgr->RegisterState(0xb, new StateEmotion(this));
    m_spStateMgr->RegisterState(0xc, new StateDead(this));
    m_spStateMgr->RegisterState(0xd, new StateHit(this));
    m_spStateMgr->RegisterState(0xe, new StateWaitingSelect(this));
    m_spStateMgr->RegisterState(0xf, new StateEmotionIdle(this));
    m_spStateMgr->RegisterState(0x10, new StateSkill(this));
    m_spStateMgr->RegisterState(0x12, new StateStun(this));
    m_spStateMgr->RegisterState(0x11, new StateSpawn(this));
    m_spStateMgr->RegisterState(0x14, new StateDash(this));
    m_spStateMgr->RegisterState(0x15, new StatePush(this));
    m_spStateMgr->RegisterState(0x16, new StateTalk(this));
    m_spStateMgr->RegisterState(0x18, new StateRevival(this));
    m_spStateMgr->RegisterState(0x19, new StateInteraction(this));
    m_spStateMgr->RegisterState(0x1a, new StateInteractionNpc(this));
    m_spStateMgr->RegisterState(0x1d, new StateClimb(this));
    m_spStateMgr->RegisterState(0x1e, new StateGlide(this));
    m_spStateMgr->RegisterState(0x1b, new StateSwim(this));
    m_spStateMgr->RegisterState(0x1c, new StateSwimDash(this));
    m_spStateMgr->RegisterState(0x1f, new StateFallDamage(this));
    m_spStateMgr->RegisterState(0x20, new StateHold(this));
    m_spStateMgr->RegisterState(0x21, new StateRide(this));
    m_spStateMgr->RegisterState(0x22, new StateTransform(this));
    m_spStateMgr->RegisterState(0x25, new StateTaxiCall(this));
    m_spStateMgr->RegisterState(0x26, new StateSummon(this));
    m_spStateMgr->RegisterState(0x28, new StatePvPWinLose(this));
    m_spStateMgr->RegisterState(0x29, new StateUseFurniture(this));
    m_spStateMgr->RegisterState(0x2a, new StateCashCall(this));
    m_spStateMgr->RegisterState(0x2b, new StateGrabTarget(this));
    m_spStateMgr->RegisterState(0x2c, new StateRecall(this));
    m_spStateMgr->RegisterState(0x2d, new StateFishing(this));
    m_spStateMgr->RegisterState(0x2f, new StatePlayInstrument(this));
    m_spStateMgr->RegisterState(0x35, new StateTriggerEmotion(this));
    m_spStateMgr->RegisterState(0x46, new StateTriggerFollowNpc(this));
    m_spStateMgr->RegisterState(0x36, new StateHomeConvenient(this));
    m_spStateMgr->RegisterState(0x37, new StateHomemade(this));
    m_spStateMgr->RegisterState(0x39, new StateAutoInteraction(this));
    m_spStateMgr->RegisterState(0x3a, new StateCoupleEmotion(this));
    m_spStateMgr->RegisterState(0x3b, new StateBanner(this));
    m_spStateMgr->RegisterState(0x3c, new StateMicroGameRps(this));
    m_spStateMgr->RegisterState(0x3d, new StateReact(this));
    m_spStateMgr->RegisterState(0x3e, new StateTreeWatering(this));
    m_spStateMgr->RegisterState(0x3f, new StateObserver(this));
    m_spStateMgr->RegisterState(0x40, new StateNurturing(this));

#ifdef MS2_GMS2
    m_spStateMgr->RegisterState(0x42, new StateGroggy(this));
    m_spStateMgr->RegisterState(0x43, new StateRescuee(this));
#endif  // MS2_GMS2
    m_spStateMgr->RegisterState(0x45, new StateMicroGameCoupleDance(this));
    m_spStateMgr->RegisterState(0x47, new StateWeddingEmotion(this));
    m_kGemEquip1078.FUN_141668230(this);
#ifndef MS2_GMS2
    m_spJobFB8.AssignRaw(new JobSystemCli());
    m_spJobFB8->SetOwner(this);
#else   // MS2_GMS2
    m_kJobGms2490.SetOwner(this);
#endif  // !MS2_GMS2
    m_spInteractMode.AssignRaw(new CPvPInfo());

#ifdef MS2_GMS2
    m_spTailCount.AssignRaw(new CPcTailCount());
#endif  // MS2_GMS2
    m_spHideAndSeek1250.AssignRaw(new HideAndSeek::Info());
    m_spSetItems.AssignRaw(new CSetItemManager());

#ifdef MS2_GMS2
    m_spPotentialAbility.AssignRaw(new CPotentialAbilityManager());
#endif  // MS2_GMS2
    m_spSkillTier1110.AssignRaw(new CSkillTierOptionManager(this));
    m_spStatPoint1120.AssignRaw(new CStatPointManager(this));
    m_spCostume.AssignRaw(new CostumeManager((AvatarPC*)this));   // the shared ctor is declared with AvatarPC*
    for (size_t i = 0; i < 3; i++)
        m_spGuide1228[i] = 0;
    memset(m_aMastery1150, 0, sizeof(m_aMastery1150));
    int nTailId = *GetClientConstants()->TailEffectDefaultID.Get();
    MS2SvrPtr<TailEffectData> spTail = GetTailEffectDataTable()->GetData(nTailId);
    if (spTail)
        m_spTailEffect1270.AssignRaw(new CTailEffectObject(this, spTail));
    m_spRandomTarget12c8.AssignRaw(new CRandomTargetEffect(this));
    m_spWaterGun1260.AssignRaw(new WaterGunBattleInfo());
}

// @0x141650b10
PC::~PC()
{
    m_spFD8 = 0;
    if (m_spD88.get() != 0)
    {
        ((class CBoneRotateManager*)(class Unk_PCD88*)(m_spD88.operator->()))->ClearActions();
        m_spD88 = 0;
    }
    if (DAT_143ae2b38 != 0)
        m_sp12d8 = 0;
    if (m_pCubeCraft)
    {
        delete m_pCubeCraft;
        m_pCubeCraft = 0;
    }
    if (m_spInteractMode.get() != 0)
    {
        if (m_spInteractMode->HasPoint() && reinterpret_cast<Unk_PCPvPMgr*>(TSingleton<CPVPManager>::GetInstance()))
            TSingleton<CPVPManager>::GetInstance()->ForwardToEntries((void*)FUN_141656a80());
        m_spInteractMode = 0;
    }

#ifdef MS2_GMS2
    m_spTailCount = 0;
#endif  // MS2_GMS2
    if (m_n1060 != 0)
    {
        ((class Unk_PCFxMgr*)TSingleton<CEffectService>::GetInstance())->FUN_1411a6060(m_n1060);
        m_n1060 = 0;
    }
    if (Unk_PCDialog4e8a* pDialog = reinterpret_cast<Unk_PCDialog4e8a*>(MyPCDialog<UIObserveDialog>(0x4e8a)))
    {
        if (PC::vfunc_77().GetLength() > 0 && pDialog->FUN_141667f70() == PC::vfunc_77())
        {
            if (Unk_PCLocalPlayer* pPlayer = ((Unk_PCLocalPlayer*)((WorldService*)(Unk_PCWorld*)(((class Unk_PCWorld*)WorldService::GetInstance())))->GetLocalPlayer()))
                pPlayer->StopObserving();
        }
    }
    for (std::set<unsigned int>::iterator it = m_set11a8.begin(), itEnd = m_set11a8.end(); it != itEnd; ++it)
    {
        ClonePC* pClone = dynamic_cast<ClonePC*>(((PCBase /*GMS2 PC*/*)((WorldService*)(Unk_PCWorld*)(((class Unk_PCWorld*)WorldService::GetInstance())))->FindPCById(*it)));
        if (pClone == 0)
            continue;
        pClone->FUN_1410873d0();
    }
    m_set11a8.clear();
    for (POSITION pos = m_mapTail1280.GetStartPosition(); pos != 0; m_mapTail1280.GetNext(pos))
    {
        MS2Ptr<CTailEffectObjectFromAdditional> spTail = m_mapTail1280.GetValueAt(pos);
        spTail->FUN_140ad01d0();
    }
    m_spWaterGun1260 = 0;
}

// @0x141651300
void PC::vfunc_9(void* p)
{
    PCBase::vfunc_9(p);
    SetCachedBoolProperty((class Unk_CachedEntity*)(p), 0xa0b6b179, !m_bD40 ? true : false);
}

#ifdef MS2_GMS2
#include "ms2/placeholder/kfmhandlelist_gms2.h"
#include "ms2/placeholder/cmainsystem.h"
#include "ms2/client/ms2/camera.h"
#include "ms2/client/ms2/cameramode.h"
#include "ms2/commonfiles/logstring.h"
#endif  // MS2_GMS2

// @0x141651370
int PC::vfunc_10()
{
    PCBase::vfunc_10();
    m_unk_150->SetCollisionGroup(2);
    m_unk_150->SetGroups(0x399);
    SetDefaultBoundingBox();
    bool bHurt = FUN_141670a00(4) != FUN_141670a30(4);
    if (bHurt)
        UpdateHpBar(false);
    const int& nClassID = GetClassID();
    if (nClassID == 0x6200003 || nClassID == 0x6200004)
    {
        efd::AssetID kId((const char*)GetModelPath(), 0, efd::AssetID::NEVER_CACHE);
#ifndef MS2_GMS2
        efd::vector<egmAnimation::KFMCache::KFMCacheHandle> kHandles;
#else   // MS2_GMS2
        KfmHandleList kHandles;
#endif  // !MS2_GMS2
        if (!FUN_141b6f910()->Cache(kId, 0, s_category, kHandles))
            FUN_141b6f910()->UnCacheHandles(kHandles);
    }
    return 1;
}

// @0x1416515a0
void PC::vfunc_12()
{
    PCBase::vfunc_12();
    NiAVObject* pRoot = FUN_141b6efc0(GetEntity());
    if (pRoot != 0)
    {
        vfunc_138(pRoot, 0, reinterpret_cast<const Unk_CharEquip*>(&m_colorD98[0]));
        vfunc_138(pRoot, 2, reinterpret_cast<const Unk_CharEquip*>(&m_colorD98[1]));
        if (vfunc_145())
        {
            m_spD88.AssignRaw(static_cast<Unk_PCD88*>(new CBoneRotateManager));
            m_spD88->Init(this, CString("Bip01 Head"));
        }
        SetShadowCaster(pRoot, true);
    }
    vfunc_143();
    size_t nCount = CPCEffectDummy::GetInstance()->GetCount(GetGender());
    CEffectDummy kDummy;
    for (size_t i = 0; i < nCount; i++)
    {
        if (CPCEffectDummy::GetInstance()->Get(GetGender(), (unsigned int)i, kDummy))
            FUN_141674ef0(kDummy);
    }
    if (FUN_141661860())
    {
        if (m_pCubeCraft != 0)
            delete m_pCubeCraft;
        m_pCubeCraft = new Unk_PCCubeCraft(this, m_n1018, m_spCube1008.get());
        m_pCubeCraft->FUN_1410a8af0(true);
        FUN_141661880(0, 0, 0);
    }
    if (GetHeldItem() == 0 && m_n1038 != 0)
        FUN_14165f1f0(m_n1038, 1);
    m_n1038 = 0;
    m_kGemEquip1078.FUN_141270610();
    {
        MS2Ptr<CGemBase> spGem = reinterpret_cast<PCGemEquip*>(GetGemEquip())->FUN_141270740(2);
        if (spGem.get())
            spGem->vfunc_8();
    }
    reinterpret_cast<COptimizer*>(GetOptimizer())->ApplyModeToPlayer(this);
    if (DAT_143ae2b38 != 0)
    {
        if (NiAVObject* pModel = FUN_141b6ef70(GetEntityID()))
        {
            NiFixedString kName("Bip01 HeadNub");
            m_sp12d8 = pModel->GetObjectByName(kName);
        }
    }
    if (((COptimizer*)(Unk_PCEquipConfig*)(((class Unk_PCEquipConfig*)GetOptimizer())))->FUN_1409f7ea0())
        ((class Unk_PCWorld*)WorldService::GetInstance())->FUN_141bca390(GetObjectId());

#ifdef MS2_GMS2
    MS2Ptr<CFieldDataCli> spField = ((WorldService*)WorldService::GetInstance())->GetFieldData();
    if (spField.get() && spField->IsSurvivalField())
        UpdateHpBar(true);
    {
#endif  // MS2_GMS2
    MS2Ptr<Unk_PCBaseComp_ab8> spComp = vfunc_86();
    if (spComp)
        spComp->vfunc_2(); /*GMS2 }*/
}

//
// GameObject::vfunc_33 (0x14123cf10) takes the 12-byte hit point by value: the exe copies it into an arg temp
//
//
//

// @0x141652080
void PC::vfunc_33(void* a, efd::Point3 kHit)
{
#define pRecord static_cast<CDamageRecord*>(a)
    GameObject::vfunc_33(pRecord, kHit);
    vfunc_107(MS2Ptr<CDamageRecord>(pRecord), 1.0f);
    SkillAttackData* pAttack = pRecord->GetAttackData();
    if (pAttack != 0 && pAttack->m_damage.m_nInvokeEffectDisable == 0)
        m_unk_748.PlayInvokeEffectsByEvent(1);
    int nOwnerRel = ((class Unk_PCWorld*)WorldService::GetInstance())->FUN_141bd19d0(pRecord->m_nOwnerId);
    int nCasterRel = ((class Unk_PCWorld*)WorldService::GetInstance())->FUN_141bd19d0(pRecord->m_nCasterId);
    if (nCasterRel == 1)
        CAutoFindTaxiStation::GetInstance()->FUN_1409f1a00();
    int bReact = m_unk_748.FUN_140970c10(pRecord->GetAttackData(), 0) == 0;
    int nMapId = ((class Unk_PCWorld*)WorldService::GetInstance())->GetFieldId();
    int bPush = false;
    if (GetCurStateId() == 0x2b)
    {
        if (pRecord->GetAttackData()->m_damage.GetPush(nMapId) != 0 && pRecord->GetAttackData()->m_eGrabTargetType != 1)
            bPush = true;
        else if (pRecord->GetAttackData()->m_eGrabTargetType == 2)
            bPush = true;
    }
    else
    {
        if (GetCurStateId() == 0xd)
        {
            StateHit* pHit = static_cast<StateHit*>(FUN_14166ccb0());
            if (pHit->HasHitDuration() && pRecord->GetAttackData()->m_damage.m_nPushPriorityHitImmune != 0)
            {
                if (pHit->GetPushPriority() >= pRecord->GetAttackData()->m_damage.m_nPushPriority)
                    bReact = false;
            }
        }
        if (bReact)
            bReact = FUN_1416538d0(pRecord) == 0;
        if (bReact)
            bReact = !FUN_141660120();
    }
    if (pRecord->GetTotalDamage() < 0 || bPush)
    {
        State* pState = FUN_14166ccb0();
        int bHit = false;
        if (bReact)
        {
            bool bPushHit = pRecord->GetAttackData()->m_damage.GetPush(nMapId) != 0;
            if ((pState->vfunc_14() != 0 && pRecord->vfunc_1() > vfunc_64()) || bPushHit)
            {
                MS2Ptr<StateHitData> spData(new StateHitData);
                spData->m_f18 = pRecord->GetAttackData()->m_damage.m_fHitSpeedRate;
                spData->m_f1c = pRecord->GetAttackData()->m_damage.m_fHitPauseTime;
                spData->m_f24 = pRecord->GetAttackData()->m_damage.m_fPushDuration;
                SkillAttackData* pPush = pRecord->GetAttackData();
                spData->m_f20 = reinterpret_cast<CEquipment*>(GetEquipment())->FUN_1411e0f90(pPush->m_damage.m_fPushDistance);
                spData->m_f28 = pRecord->GetAttackData()->m_damage.m_fPushUpDistance;
                spData->m_n2c = pRecord->GetAttackData()->m_damage.m_nPushDown;
                spData->m_n30 = pRecord->GetAttackData()->m_damage.m_nPushPriority;
                spData->m_str = pRecord->GetAttackData()->m_damage.m_strPushAnimation;
                vfunc_59(0xd, spData, 0, spData->m_f24 > 0.0f);
                pState = FUN_14166ccb0();
                bHit = true;
            }
        }
        if (!bHit && (bPush || GetCurStateId() == 0x2f))
        {
            vfunc_59(1, 0, 0, 0);
            pState = FUN_14166ccb0();
        }
        pState->vfunc_6();
        float fX = DAT_1439f8210, fY = DAT_1439f8214, fZ = DAT_1439f8218;
        AddColorBoost(fX, fY, fZ);
#ifndef MS2_GMS2
        Common::Constants::Value<float>* pVolume = (nCasterRel != 1 && nCasterRel != 2) ? &GetClientConstants()->VolumeNpcToPc : &GetClientConstants()->VolumeNpcToMyPc;
#else   // MS2_GMS2
        Common::Constants::Value<float>* pVolume = nCasterRel == 1 ? &GetClientConstants()->VolumeNpcToMyPc : &GetClientConstants()->VolumeNpcToPc;
#endif  // !MS2_GMS2
        float fVolume = pVolume->Read();
        TSingleton<CEffectService>::GetInstance()->PlayHitSound(pRecord->GetAttackMaterial(), 1, nOwnerRel, vfunc_18(), fVolume);
    }
    FUN_141671c20(MS2Ptr<CDamageRecord>(pRecord));
#ifndef MS2_GMS2
    if (IsDead())
#else   // MS2_GMS2
    if (IsDeadState())
#endif  // !MS2_GMS2
        FUN_141653740(pRecord->m_nOwnerId, pRecord->m_nCasterId, nOwnerRel, nCasterRel);
#ifndef MS2_GMS2
    CDPSMeterSystem::GetInstance()->OnDamage(MS2Ptr<CDamageRecord>(pRecord));
#endif  // !MS2_GMS2
    vfunc_113(pRecord);
#undef pRecord
}

// @0x1416529f0
void PC::vfunc_34(void* p)
{
    GameObject::vfunc_34(p);
    int nOwnerRel = ((class Unk_PCWorld*)WorldService::GetInstance())->FUN_141bd19d0(static_cast<CDotDamageRecord*>(p)->m_nOwnerId);
    int nCasterRel = ((class Unk_PCWorld*)WorldService::GetInstance())->FUN_141bd19d0(static_cast<CDotDamageRecord*>(p)->m_nCasterId);
    if (static_cast<CDotDamageRecord*>(p)->GetTotalDamage() < 0)
    {
        State* pState = FUN_14166ccb0();
        int bNoBuff = 1;
        unsigned nBuffs = m_unk_748.GetSuperArmor();
        if (nBuffs > 0)
            bNoBuff = 0;
        if (bNoBuff && pState->vfunc_14() != 0 && static_cast<CDotDamageRecord*>(p)->vfunc_1() > vfunc_64())
        {
            vfunc_59(0xd, 0, 0, 0);
            pState = FUN_14166ccb0();
        }
    }
    float fR = DAT_1439f8210;
    float fG = DAT_1439f8214;
    float fB = DAT_1439f8218;
    AddColorBoost(fR, fG, fB);
    m_unk_748.PlayInvokeEffectsByEvent(0);
    do
    {
        MS2Ptr<AdditionalCli> spBuff = m_unk_748.FUN_14096fc80(static_cast<CDotDamageRecord*>(p)->m_nEffectLevel);
        if (!spBuff)
            break;
        int nMaterial = spBuff->GetLevelData()->m_dotDamage /*GMS2 m_prop.m_dotDamage*/.m_nSoundMaterial;
        if (nMaterial == 0)
            break;
#ifndef MS2_GMS2
        float fVolume = (nCasterRel == 1 || nCasterRel == 2 ? GetClientConstants()->VolumeNpcToMyPc : GetClientConstants()->VolumeNpcToPc).Read();
#else   // MS2_GMS2
        float fVolume = (nCasterRel == 1 ? GetClientConstants()->VolumeNpcToMyPc : GetClientConstants()->VolumeNpcToPc).Read();
#endif  // !MS2_GMS2
        ((class Unk_PCFxMgr*)TSingleton<CEffectService>::GetInstance())->PlayHitSound(nMaterial, 1, nOwnerRel, vfunc_18(), fVolume);
    } while (0);
    OnDotDamageRecord(MS2Ptr<CDotDamageRecord>(static_cast<CDotDamageRecord*>(p)));
#ifndef MS2_GMS2
    if (IsDead())
#else   // MS2_GMS2
    if (IsDeadState())
#endif  // !MS2_GMS2
        FUN_141653740(static_cast<CDotDamageRecord*>(p)->m_nOwnerId, static_cast<CDotDamageRecord*>(p)->m_nCasterId, nOwnerRel, nCasterRel);
#ifndef MS2_GMS2
    CDPSMeterSystem::GetInstance()->OnDotDamage(MS2Ptr<CDotDamageRecord>(static_cast<CDotDamageRecord*>(p)));
#endif  // !MS2_GMS2
    vfunc_113(static_cast<CDotDamageRecord*>(p));
}

// @0x141652e20
void PC::vfunc_35(void* p)
{
#define pRecord static_cast<CSplashDamageRecord*>(p)
    GameObject::vfunc_35(p);
    vfunc_107(MS2Ptr<CDamageRecord>(pRecord), 1.0f);
    SkillAttackData* pAttack = pRecord->GetAttackData();
    if (pAttack != 0 && pAttack->m_damage.m_nInvokeEffectDisable == 0)
        m_unk_748.PlayInvokeEffectsByEvent(1);
    int nOwnerRel = ((class Unk_PCWorld*)WorldService::GetInstance())->FUN_141bd19d0(pRecord->m_nOwnerId);
    int nCasterRel = ((class Unk_PCWorld*)WorldService::GetInstance())->FUN_141bd19d0(pRecord->m_nCasterId);
    int bReact = m_unk_748.FUN_140970c10(pRecord->GetAttackData(), 0) == 0;
    int nMapId = ((class Unk_PCWorld*)WorldService::GetInstance())->GetFieldId();
    int bPush = false;
    if (GetCurStateId() == 0x2b)
    {
        if (pRecord->GetAttackData()->m_damage.GetPush(nMapId) != 0 && pRecord->GetAttackData()->m_eGrabTargetType != 1)
            bPush = true;
        else if (pRecord->GetAttackData()->m_eGrabTargetType == 2)
            bPush = true;
    }
    else
    {
        if (GetCurStateId() == 0xd)
        {
            StateHit* pHit = static_cast<StateHit*>(FUN_14166ccb0());
            if (pHit->HasHitDuration() && pRecord->GetAttackData()->m_damage.m_nPushPriorityHitImmune != 0)
            {
                if (pHit->GetPushPriority() >= pRecord->GetAttackData()->m_damage.m_nPushPriority)
                    bReact = false;
            }
        }
        if (bReact)
            bReact = FUN_1416538d0(pRecord) == 0;
#ifndef MS2_GMS2
        if (bReact)
            bReact = !FUN_141660120();
#endif  // !MS2_GMS2
    }
    if (pRecord->GetTotalDamage() < 0 || bPush)
    {
        State* pState = FUN_14166ccb0();
        int bHit = false;
        if (bReact)
        {
            bool bPushHit = pRecord->GetAttackData()->m_damage.GetPush(nMapId) != 0;
            if ((pState->vfunc_14() != 0 && pRecord->vfunc_1() > vfunc_64()) || bPushHit)
            {
                MS2Ptr<StateHitData> spData(new StateHitData);
                spData->m_f18 = pRecord->GetAttackData()->m_damage.m_fHitSpeedRate;
                spData->m_f1c = pRecord->GetAttackData()->m_damage.m_fHitPauseTime;
                SkillAttackData* pPush = pRecord->GetAttackData();
                spData->m_f20 = reinterpret_cast<CEquipment*>(GetEquipment())->FUN_1411e0f90(pPush->m_damage.m_fPushDistance);
                spData->m_f24 = pRecord->GetAttackData()->m_damage.m_fPushDuration;
                spData->m_f28 = pRecord->GetAttackData()->m_damage.m_fPushUpDistance;
                spData->m_n2c = pRecord->GetAttackData()->m_damage.m_nPushDown;
                spData->m_n30 = pRecord->GetAttackData()->m_damage.m_nPushPriority;
                spData->m_str = pRecord->GetAttackData()->m_damage.m_strPushAnimation;
                vfunc_59(0xd, spData, 0, spData->m_f24 > 0.0f);
                pState = FUN_14166ccb0();
                bHit = true;
            }
        }
        if (!bHit && bPush)
        {
            vfunc_59(1, 0, 0, 0);
            pState = FUN_14166ccb0();
        }
        pState->vfunc_6();
        float fX = DAT_1439f8210, fY = DAT_1439f8214, fZ = DAT_1439f8218;
        AddColorBoost(fX, fY, fZ);
#ifndef MS2_GMS2
        Common::Constants::Value<float>* pVolume = (nCasterRel != 1 && nCasterRel != 2) ? &GetClientConstants()->VolumeNpcToPc : &GetClientConstants()->VolumeNpcToMyPc;
#else   // MS2_GMS2
        Common::Constants::Value<float>* pVolume = nCasterRel == 1 ? &GetClientConstants()->VolumeNpcToMyPc : &GetClientConstants()->VolumeNpcToPc;
#endif  // !MS2_GMS2
        float fVolume = pVolume->Read();
        ((class Unk_PCFxMgr*)TSingleton<CEffectService>::GetInstance())->PlayHitSound(pRecord->GetAttackMaterial(), 1, nOwnerRel, vfunc_18(), fVolume);
    }
    OnSplashDamageRecord(MS2Ptr<CSplashDamageRecord>(pRecord));
#ifndef MS2_GMS2
    if (IsDead())
#else   // MS2_GMS2
    if (IsDeadState())
#endif  // !MS2_GMS2
        FUN_141653740(pRecord->m_nOwnerId, pRecord->m_nCasterId, nOwnerRel, nCasterRel);
#ifndef MS2_GMS2
    CDPSMeterSystem::GetInstance()->OnSplashDamage(MS2Ptr<CSplashDamageRecord>(pRecord));
#endif  // !MS2_GMS2
    vfunc_113(pRecord);
#undef pRecord
}

// @0x141651bb0
void PC::vfunc_14()
{
    for (size_t i = 0; i < 3; i++)
    {
        efd::SmartPointer<CGuideObject> spGuide = m_spGuide1228[i];
        if (spGuide)
        {
            m_spGuide1228[i]->vfunc_128();
            if (GameObject* pObj = (GameObject*)WorldService::GetInstance()->FindObjectByEntityId(spGuide->GetEntityID()))
                ((class Unk_PCWorld*)WorldService::GetInstance())->FUN_141bbb7f0(spGuide, 0);
            WorldService::GetInstance()->FUN_141bdb5a0(0);
        }
    }
    PCBase::vfunc_14();
}

// @0x141651d00
void PC::vfunc_15()
{
    PCBase::vfunc_15();
    ((class CEquipment*)(struct Unk_PCEquipSet*)(&m_kEquipDE0))->ClearAll();
}
MS2_REPLACE_METHOD(0x141651D00, PC, vfunc_15, 43, 0x5A36F6F9);

// @0x141651d40
void PC::vfunc_16()
{
    PCBase::vfunc_16();
    m_spFD8 = 0;
    FUN_141993180(m_unk_70);
}

// @0x141651d80
void PC::vfunc_52(double fTime)
{
    if (GetClassID() != 0x6200016)
        FUN_14123c330(m_unk_748.GetScaleMultiplier());
    float fScale = GetScale() / GetScaleAC();
#ifndef MS2_GMS2
    if (fScale != m_fScaleA8)
#else   // MS2_GMS2
    if (m_fScaleA8 != fScale)
#endif  // !MS2_GMS2
    {
        int bShrink = m_fScaleA8 - fScale > 0.0f ? 0 : 1;
        float fStep = 3.0f * (float)fTime;
        if (bShrink)
            fStep = -fStep;
        fScale += fStep;
        if (bShrink)
        {
            if (fScale < m_fScaleA8)
                fScale = m_fScaleA8;
        }
        else if (fScale > m_fScaleA8)
            fScale = m_fScaleA8;
        SetScale(fScale * GetScaleAC());
        MS2Ptr<CEquipItem> spItem = FUN_141655e10(1);
        if (spItem.get())
        {
            ATL::CAtlArray<MS2Ptr<CKfmModel> > aModels;
            spItem->GetKfmModels(&aModels);
            float fNew = GetScale();
            for (size_t i = 0; i < aModels.GetCount(); i++)
            {
                if (CKfmModel* pActor = aModels[i])
                    pActor->vfunc_22(fNew);
            }
        }
    }
}

// @0x141652030
void PC::vfunc_31(bool enabled)
{
    switch (GetCurStateId())
    {
    case 0x3f:
        enabled = false;
        break;
    }
    GameObject::vfunc_31(enabled);
}
MS2_REPLACE_METHOD(0x141652030, PC, vfunc_31, 61, 0x5A226AF8);

// @0x141653740
void PC::FUN_141653740(int nTargetId, int nCasterId, int nKind, int nFlag)
{
    if (nKind == 6 /*GMS2 4*/)
    {
        if (nFlag == 1)
            ((CEffectService*)(Unk_PCFxMgr*)(((class Unk_PCFxMgr*)TSingleton<CEffectService>::GetInstance())))->PlayEventVoice(5, (GameObject*)(PCBase*)(this));
    }
    else
    {
        PCBase* pTarget = ((PCBase*)((WorldService*)(Unk_PCWorld*)(((class Unk_PCWorld*)WorldService::GetInstance())))->FindPCById(nTargetId));
        if (nKind == 1 || nKind == 3 /*GMS2 2*/)
            ((CEffectService*)(Unk_PCFxMgr*)(((class Unk_PCFxMgr*)TSingleton<CEffectService>::GetInstance())))->PlayEventVoice(3, (GameObject*)(PCBase*)(pTarget));
    }
}

// @0x1416537d0
void PC::vfunc_59(int state, StateData* data, int substate, int force)
{
    if (!vfunc_124(state, substate))
        return;
    PCBase::vfunc_59(state, data, substate, force);
}
MS2_REPLACE_METHOD(0x1416537D0, PC, vfunc_59, 94, 0x9CB1080D);

// @0x141653840
int PC::vfunc_124(int a, int b)
{
    __int64 nHp = FUN_141670a00(4);
    __int64 nMaxHp = FUN_141670a30(4);
#ifndef MS2_GMS2
    if (!((IsDead() == 0 && (nMaxHp <= 0 || nHp != 0)) || a == 0xc || a == 0x18 || a == 0x3f))
#else   // MS2_GMS2
    if (!((IsDeadState() == 0 && (nMaxHp <= 0 || nHp != 0)) || a == 0xc || a == 0x18 || a == 0x3f))
#endif  // !MS2_GMS2
        return 0;

#ifdef MS2_GMS2
    if (GetCurStateId() == 0x42 && a != 0xc && a != 0x42 && a != 0x43)
        return 0;
#endif  // MS2_GMS2
    return 1;
}


// @0x141653ce0
int PC::vfunc_57()
{
    return GetJobSystem()->FUN_140a6e640();
}

// MS2-FUNCTIONAL: written from the disassembly (asset preload of an owned item's model files).
// @0x141653d10
void PC::AddItemAndPreloadModels(MS2Ptr<CItem> spItem)
{
    m_kListD48.Add(spItem);
    MS2SvrPtr<CItemData> spData(reinterpret_cast<CItemData*>(spItem->GetData()));
#ifndef MS2_GMS2
    for (size_t i = 0; i < spData->GetModelOrEmpty()->GetGroupCount(); i++)
#else   // MS2_GMS2
    for (int i = 0; i < (int)spData->GetModelOrEmpty()->GetGroupCount(); i++)
#endif  // !MS2_GMS2
    {
        const ModelGroup* pGroup = spData->GetModelOrEmpty()->GetGroup(i);
#ifndef MS2_GMS2
        for (size_t j = 0; j < pGroup->GetPartCount(); j++)
#else   // MS2_GMS2
        for (int j = 0; j < (int)pGroup->GetPartCount(); j++)
#endif  // !MS2_GMS2
        {
            const ModelPart* pPart = pGroup->GetPart(j);
            if (pPart->isNif != 0 && (pPart->gender == 2 || pPart->gender == GetGender()))
            {
                if (!((class CNifLoadingService*)GetNifLoadingService())->IsCached(CString(pPart->name0)))
                    TSingleton<CFilePreload>::GetInstance()->FUN_141210ac0(CString(pPart->name0));
            }
        }
    }
}

// @0x1416544f0
void PC::vfunc_66(int n)
{
    PCBase::vfunc_66(n);
    if (n != 0)
    {
        m_str9d8 = "defaultBattle";
        if (m_str9e0 == "default")
            FUN_14166ef10(m_str9d8, 0, 0, false);
    }
    else
    {
        m_str9d8 = "default";
        if (m_str9e0 == "defaultBattle")
            FUN_14166ef10(m_str9d8, 0, 0, false);
    }
    reinterpret_cast<CEquipment*>(&m_kEquipDE0)->FUN_1411e89d0(n);
    FUN_141659000(0);
    UpdateHpBar(false);
    if (n == 1)
    {
        MS2Ptr<CGemBase> spGem = reinterpret_cast<PCGemEquip*>(GetGemEquip())->FUN_141270740(2);
        if (spGem.get())
            TSingleton<CUIService>::GetInstance()->FUN_141ad9c40(spGem);   // MS2: the exe copies through a converting ctor (0x140d40c90)
    }
}

// @0x1416546d0
JobSystemCli* PC::GetJobSystem()
{
#ifndef MS2_GMS2
    return m_spJobFB8.get();
#else   // MS2_GMS2
    return &m_kJobGms2490;
#endif  // !MS2_GMS2
}

// @0x141654700
int PC::GetJobGroupId()
{
#ifndef MS2_GMS2
    return m_spJobFB8->GetJobGroupID();
#else   // MS2_GMS2
    return m_kJobGms2490.GetJobGroupID();
#endif  // !MS2_GMS2
}

// @0x141654730
int PC::GetSubJob()
{
#ifndef MS2_GMS2
    return m_spJobFB8->GetSubJob();
#else   // MS2_GMS2
    return m_kJobGms2490.GetRank();
#endif  // !MS2_GMS2
}

// @0x141654760
int PC::GetJobRank()
{
#ifndef MS2_GMS2
    return ((JobSystem*)(m_spJobFB8).operator->())->GetRank();
#else   // MS2_GMS2
    return m_kJobGms2490.GetRank();
#endif  // !MS2_GMS2
}

// @0x141654790
void PC::OnJobChanged()
{
    InitActionData();
    ((class NotifySystem*)FUN_140939a10())->Post(MS2Ptr<NotifyObject>(new NotifyChangeJob(this)));
}

// @0x141654840
int PC::vfunc_64() { return 0; }
MS2_REPLACE_METHOD(0x141654840, PC, vfunc_64, 8, 0x7F371472);

// @0x141654850
int PC::vfunc_99(int n)
{
    efd::SmartPointer<Ridee> spRidee = GetRidee();
    if (spRidee)
        return spRidee->vfunc_99(n);
    return PCBase::vfunc_99(n);
}

// @0x141655a30
int PC::vfunc_118(const NiPoint3& kPos, float* pDist, CString* pName)
{
    *pDist = 3.402823466e+38f;
    for (POSITION pos = m_unk_b88.GetHeadPosition(); pos; m_unk_b88.GetNext(pos))
    {
        CString strName = m_unk_b88.GetKeyAt(pos);
        NiAVObject* pNode = m_unk_b88.GetValueAt(pos);
        float fDist = (pNode->GetWorldTranslate() - kPos).Length();
        if (fDist < *pDist)
        {
            *pDist = fDist;
            *pName = strName;
        }
    }
    return 1;
}

// @0x141655b80
MS2Ptr<CItem> PC::FUN_141655b80(__int64 nItemUid)
{
    MS2Ptr<CEquipItem> spEquip = GetEquipByUid(nItemUid);
    if (!spEquip)
        return MS2Ptr<CItem>(0);
    return spEquip->GetItem();
}

// @0x141655c30
MS2Ptr<CEquipItem> PC::GetEquipByUid(__int64 nItemUid)
{
    return reinterpret_cast<CEquipment*>(&m_kEquipDE0)->FindItemByUid(nItemUid);
}

// @0x141655c90
MS2Ptr<CEquipItem> PC::GetEquipItemLayer0(int nSlot)
{
    return reinterpret_cast<CEquipment*>(&m_kEquipDE0)->GetItemAt(nSlot, 0);
}

// @0x141655cf0
MS2Ptr<CEquipItem> PC::GetEquipItemLayer1(int nSlot)
{
    return reinterpret_cast<CEquipment*>(&m_kEquipDE0)->GetItemAt(nSlot, 1);
}

// @0x141655d50
MS2Ptr<CEquipItem> PC::GetEquipItemLayer5(int nSlot)
{
    return reinterpret_cast<CEquipment*>(&m_kEquipDE0)->GetItemAt(nSlot, 5);
}

// @0x141655db0
MS2Ptr<CEquipItem> PC::GetEquipItemLayer4(int nSlot)
{
    return reinterpret_cast<CEquipment*>(&m_kEquipDE0)->GetItemAt(nSlot, 4 /*GMS2 5*/);
}

#ifdef MS2_GMS2
// @gms 0x140b9bd20 ?GetEquipItemKind4@PC@@QEAA?AV?$MS2Ptr@VCEquipItem@@@@H@Z
MS2Ptr<CEquipItem> PC::GetEquipItemKind4(int nSlot)
{
    return reinterpret_cast<CEquipment*>(&m_kEquipDE0)->GetItemAt(nSlot, 4);
}
#endif  // MS2_GMS2

// @0x141655e10
MS2Ptr<CEquipItem> PC::FUN_141655e10(int nSlot)
{
    return reinterpret_cast<CEquipment*>(&m_kEquipDE0)->FUN_1411e1860(nSlot, 6, 0);
}

// @0x141655e80
MS2Ptr<CEquipItem> PC::GetEquipBySlotKind(int nSlot, int nKind)
{
    return reinterpret_cast<CEquipment*>(&m_kEquipDE0)->GetItemAt(nSlot, nKind);
}

// @0x1416561a0
Unk_PCEquipSet* PC::GetEquipment() { return (Unk_PCEquipSet*)&m_kEquipDE0; }
MS2_REPLACE_METHOD(0x1416561A0, PC, GetEquipment, 17, 0x1D689B1E);

// @0x1416561c0
Unk_PCItemCooldowns* PC::GetItemCooldowns()
{
    return &m_kItemsF78;
}

// @0x1416561e0
void PC::vfunc_120(MS2Ptr<RideOnAction> spAction)
{
    PCBase::vfunc_120(spAction);
    ((class NotifySystem*)FUN_140939a10())->Post(MS2Ptr<NotifyObject>(new NotifyChangePcRidee(this)));
}

// @0x1416562d0
void PC::vfunc_121(MS2Ptr<RideOffAction> spAction)
{
    PCBase::vfunc_121(spAction);
    ((class NotifySystem*)FUN_140939a10())->Post(MS2Ptr<NotifyObject>(new NotifyChangePcRidee(this)));
}

// @0x1416563c0
void PC::vfunc_127(CItem* pItem, int n)
{
    if (!pItem)
        return;
#ifndef MS2_GMS2
    if (pItem->GetData()->GetItemPreset() != 0)
#else   // MS2_GMS2
    if (reinterpret_cast<Unk_GmsItem*>(gms2_raw(pItem))->F_140337ce0() != 0)
#endif  // !MS2_GMS2
    {
        if (n == 0 && ((COptimizer*)(Unk_PCEquipConfig*)(((class Unk_PCEquipConfig*)GetOptimizer())))->FUN_1409f7ea0())
#ifndef MS2_GMS2
            reinterpret_cast<CEquipment*>(&m_kEquipDE0)->RequestItemLoad(MS2Ptr<CItem>(pItem));
#else   // MS2_GMS2
            reinterpret_cast<CEquipment*>(&m_kEquipDE0)->RequestItemLoad(pItem);
#endif  // !MS2_GMS2
        else
#ifndef MS2_GMS2
            reinterpret_cast<CEquipment*>(&m_kEquipDE0)->EquipItem(MS2Ptr<CItem>(pItem));
#else   // MS2_GMS2
            reinterpret_cast<CEquipment*>(&m_kEquipDE0)->EquipItem(pItem);
#endif  // !MS2_GMS2
        FUN_141656710();
    }
}

// @0x1416564a0
void PC::vfunc_128(CItem* pItem, int n)
{
    if (!pItem)
        return;
#ifndef MS2_GMS2
    if (pItem->GetData()->GetItemPreset() != 0)
#else   // MS2_GMS2
    if (reinterpret_cast<Unk_GmsItem*>(gms2_raw(pItem))->F_140337ce0() != 0)
#endif  // !MS2_GMS2
    {
        if (n == 0 && ((COptimizer*)(Unk_PCEquipConfig*)(((class Unk_PCEquipConfig*)GetOptimizer())))->FUN_1409f7ea0())
#ifndef MS2_GMS2
            reinterpret_cast<CEquipment*>(&m_kEquipDE0)->FUN_1411e3b10(MS2Ptr<CItem>(pItem), 0);
#else   // MS2_GMS2
            reinterpret_cast<CEquipment*>(&m_kEquipDE0)->FUN_1411e3b10(pItem, 0);
#endif  // !MS2_GMS2
        else
#ifndef MS2_GMS2
            reinterpret_cast<CEquipment*>(&m_kEquipDE0)->FUN_1411e3960(MS2Ptr<CItem>(pItem), 0);
#else   // MS2_GMS2
            reinterpret_cast<CEquipment*>(&m_kEquipDE0)->FUN_1411e3960(pItem, 0);
#endif  // !MS2_GMS2
        FUN_141656710();
    }
}

// @0x141656580
void PC::FUN_141656580(MS2Ptr<CItem> spItem, __int64 n)
{
    reinterpret_cast<CEquipment*>(&m_kEquipDE0)->FUN_1411e37f0(spItem /*GMS2 spItem.get()*/, n);
}

// @0x1416565f0
void PC::FUN_1416565f0(MS2Ptr<CItem> spItem, int n)
{
    reinterpret_cast<CEquipment*>(&m_kEquipDE0)->FUN_1411e3960(spItem /*GMS2 spItem.get()*/, n);
}

// @0x141656660
void PC::FUN_141656660(MS2Ptr<CEquipItem> spItem, int n)
{
    reinterpret_cast<CEquipment*>(&m_kEquipDE0)->FUN_1411e3bd0(spItem, n);
}

// @0x1416566d0
void PC::FUN_1416566d0(int n) { m_nD68 = n; }

// @0x1416566f0
int PC::FUN_1416566f0() { return m_nD68; }

// @0x141656710
void PC::FUN_141656710()
{
    UpdateWeaponAction();
    m_unk_748.ApplyAlphaBlending();
    FUN_141a60f00(m_unk_70);
}

// @0x141656750
int PC::FUN_141656750()
{
    return reinterpret_cast<CEquipment*>(&m_kEquipDE0)->AreAllItemsLoaded();
}

// @0x1416569b0
int PC::FUN_1416569b0(CItem* pItem)
{
    if (pItem->GetData()->FUN_14053d460())
        return 5;
    else
    {
        if (pItem->GetData()->FUN_14053d510())
        {
#ifndef MS2_GMS2
            if (pItem->FUN_140526c30() != 0)
#else   // MS2_GMS2
            if (!pItem->GetEquipSlotName().IsEmpty())
#endif  // !MS2_GMS2
                return pItem->FUN_140526c30();
        }
        else if (pItem->GetData()->FUN_14053d2b0())
            return 8;
    }
    return pItem->FUN_140527a20();
}

// @0x141656a50
void PC::FUN_141656a50(__int64 nCharId) { m_nCharIdDB8 = nCharId; }

// @0x141656a80
__int64 PCBase::FUN_141656a80() { return static_cast<PC*>(this)->m_nCharIdDB8; }

// @0x141656aa0
void PC::SetAccountId(__int64 nAccountId) { m_nAccountIdDC0 = nAccountId; }

// @0x141656ad0
__int64 PC::GetAccountId() { return m_nAccountIdDC0; }

// @0x141656af0
void PC::vfunc_74(__int64 nCur, __int64 nMax)
{
    PCBase::vfunc_74(nCur, nMax);
    if (HasPvPPoint())
    {
        if (UIPvPObserverDialog* pParty = MyPCDialog<UIPvPObserverDialog>(0x4e96))
            pParty->SetFighterHp(FUN_141656a80(), nCur, nMax);
        if (UIPvPGuildTeamDialog* pRaid = MyPCDialog<UIPvPGuildTeamDialog>(0x4ec4))
            pRaid->FUN_14133afb0(FUN_141656a80(), nCur, nMax);
    }
}

// @0x141656ba0
void PC::vfunc_129(const CStringW& str)
{
    m_strNameDC8 = str;
    FUN_141a60f00(m_unk_70);
}

// @0x141656be0
CStringW& PC::GetGuildName() { return m_strNameDC8; }

// @0x141656c00
void PC::vfunc_130(CStringA str) { m_strDD0 = str; }

// @0x141656c50
CStringA& PC::FUN_141656c50() { return m_strDD0; }

// @0x141656c70
CStringW PC::vfunc_77()
{
    efd::SmartPointer<Ridee> spRidee = GetRidee();
    if (spRidee)
    {
        MS2SvrPtr<CRideeData> spData = spRidee->GetData();
        if ((CRideeData*)spData && spData->m_basic.m_nShowRideeNameTag != 0)
            return TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x31, spData->m_basic.m_nId);
    }
    return PCBase::vfunc_77();
}

// @0x141656d90
CStringW& PC::GetName() { return m_strName1030; }

// @0x141656f80
MS2Ptr<Unk_PCBaseComp_a68> PC::vfunc_81()
{
    if (((COptimizer*)(Unk_PCEquipConfig*)(((class Unk_PCEquipConfig*)GetOptimizer())))->FUN_1409f7ea0() && FUN_14123dbd0() == 0)
        return MS2Ptr<Unk_PCBaseComp_a68>(0);
    if (Unk_PCLocalPlayer* pPlayer = ((Unk_PCLocalPlayer*)((WorldService*)(Unk_PCWorld*)(((class Unk_PCWorld*)WorldService::GetInstance())))->GetLocalPlayer()))
    {
        if (pPlayer->FUN_1415278d0((void*)FUN_141656a80()) == 0)
            return MS2Ptr<Unk_PCBaseComp_a68>(0);
        if (!reinterpret_cast<Unk_PCOption*>(TSingleton<CGameOption>::GetInstance()->GetStatus())->m_bShowPartyHp)
            return MS2Ptr<Unk_PCBaseComp_a68>(0);
    }
    if (m_spA68 == 0)
        m_spA68 = reinterpret_cast<const MS2Ptr<Unk_PCBaseComp_a68>&>(static_cast<const MS2Ptr<UIShieldBar::Entity>&>(FUN_140e86320(m_unk_70)));
    return m_spA68;
}

// @0x141657100
MS2Ptr<Unk_PCBaseComp_a78> PC::vfunc_82()
{
    if (((COptimizer*)(Unk_PCEquipConfig*)(((class Unk_PCEquipConfig*)GetOptimizer())))->FUN_1409f7ea0() && FUN_14123dbd0() == 0)
        return MS2Ptr<Unk_PCBaseComp_a78>(0);
    if (m_spA78.get())
        return m_spA78;
    if ((m_spA78 = reinterpret_cast<const MS2Ptr<Unk_PCBaseComp_a78>&>(static_cast<const MS2Ptr<UINameTag::Entity>&>(CreateNameTagEntity(m_unk_70)))).get())
    {
        reinterpret_cast<UINameTag::Entity*>(m_spA78.operator->())->FUN_141a5e4c0(0x12);
        reinterpret_cast<UINameTag::Entity*>(m_spA78.operator->())->FUN_141a5e500(NpcConstantValue(reinterpret_cast<Unk_NpcConstant<unsigned>*>(&static_cast<Client::Constants*>(GetClientConstants())->NameTagColorFriendly)));
        m_spA78->vfunc_2();
    }
    return m_spA78;
}

// @0x1416572b0
MS2Ptr<Unk_PCBaseComp_a98> PC::vfunc_84()
{
    if (((COptimizer*)(Unk_PCEquipConfig*)(((class Unk_PCEquipConfig*)GetOptimizer())))->FUN_1409f7ea0() && FUN_14123dbd0() == 0)
        return MS2Ptr<Unk_PCBaseComp_a98>(0);
    if (m_spA98 == 0)
        m_spA98 = reinterpret_cast<const MS2Ptr<Unk_PCBaseComp_a98>&>(static_cast<const MS2Ptr<UIBuffBalloon::Entity>&>(GetBuffBalloonEntity(m_unk_70)));
    return m_spA98;
}

// @0x1416573b0
MS2Ptr<Unk_PCBaseComp_aa8> PC::vfunc_85()
{
    if (m_spAA8 == 0)
        m_spAA8 = reinterpret_cast<const MS2Ptr<Unk_PCBaseComp_aa8>&>(static_cast<const MS2Ptr<UIChatBalloon::Entity>&>(GetChatBalloonEntity(m_unk_70)));
    return m_spAA8;
}

// @0x141657470
MS2Ptr<Unk_PCBaseComp_ab8> PC::vfunc_86()
{
    if (((COptimizer*)(Unk_PCEquipConfig*)(((class Unk_PCEquipConfig*)GetOptimizer())))->FUN_1409f7ea0() && FUN_14123dbd0() == 0)
        return MS2Ptr<Unk_PCBaseComp_ab8>(0);
    if (m_spAB8 == 0)
    {
        if (m_spAB8 = reinterpret_cast<const MS2Ptr<Unk_PCBaseComp_ab8>&>(static_cast<const MS2Ptr<UIPopupProfileImage::Entity>&>(GetProfileImageEntity(m_unk_70))))
            m_spAB8->vfunc_2();
    }
    return m_spAB8;
}

// @0x1416575b0
MS2Ptr<Unk_PCBaseComp_ac8> PC::vfunc_87()
{
    if (m_spAC8 == 0)
        m_spAC8 = reinterpret_cast<const MS2Ptr<Unk_PCBaseComp_ac8>&>(static_cast<const MS2Ptr<UIBanner::Entity>&>(GetBannerEntity(m_unk_70)));
    return m_spAC8;
}

// @0x141657670
MS2Ptr<Unk_PCBaseComp_a88> PC::vfunc_83()
{
    if (m_spA88 == 0)
        m_spA88 = reinterpret_cast<const MS2Ptr<Unk_PCBaseComp_a88>&>(static_cast<const MS2Ptr<UIEmoticon::Entity>&>(GetEmoticonEntity(m_unk_70)));
    return m_spA88;
}

// @0x141657730
MS2Ptr<Unk_PCLinkFD8> PC::FUN_141657730()
{
    if (IsRevivalBlocked())
        return MS2Ptr<Unk_PCLinkFD8>(0);
    if (m_spFD8 == 0)
        m_spFD8 = reinterpret_cast<MS2Ptr<Unk_PCLinkFD8> (*)(int)>(&GetTombStoneBarEntity)(m_unk_70);
    return m_spFD8;
}

// @0x141657820
void PC::vfunc_131(short n)
{
    m_nLevelDDC = n;
    FUN_141a60f00(m_unk_70);
    ((class NotifySystem*)FUN_140939a10())->Post(MS2Ptr<NotifyObject>(new NotifyChangeLevel(this)));
}

// @0x1416578f0
unsigned short PC::vfunc_78() { return m_nLevelDDC; }

// @0x141657910
void PC::vfunc_90(void* p)
{
    unsigned char nCount = static_cast<CInPacket*>(p)->ReadUInt8();
    if (nCount == 0x23)
    {
        for (int i = 0; i < 3; i++)
        {
            __int64 n4 = static_cast<CInPacket*>(p)->ReadInt64();
            PCBase::SetStat(i, 4, n4);
            __int64 nD = (unsigned)static_cast<CInPacket*>(p)->ReadInt32();
            PCBase::SetStat(i, 0xd, nD);
            __int64 nE = (unsigned)static_cast<CInPacket*>(p)->ReadInt32();
            PCBase::SetStat(i, 0xe, nE);
            __int64 n20 = (unsigned)static_cast<CInPacket*>(p)->ReadInt32();
            PCBase::SetStat(i, 0x20, n20);
            __int64 n16 = (unsigned)static_cast<CInPacket*>(p)->ReadInt32();
            PCBase::SetStat(i, 0x16, n16);
        }
    }
    else
    {
        for (int n = 0; n < nCount; n++)
        {
            int nType = static_cast<CInPacket*>(p)->ReadUInt8();
            for (int i = 0; i < 3; i++)
            {
                __int64 nValue = 0;
                if (IsPercentStat(nType))
                    nValue = static_cast<CInPacket*>(p)->ReadInt64();
                else
                    nValue = (unsigned)static_cast<CInPacket*>(p)->ReadInt32();
                PCBase::SetStat(i, nType, nValue);
            }
        }
    }
}

// @0x141657c40
void PC::vfunc_91(void* p) { vfunc_90(p); }

// @0x141657dc0
int PC::vfunc_133(CItem* pItem, bool bForce) { return vfunc_132(pItem, pItem->FUN_140527a20(), bForce); }

// @0x141657e20
int PC::vfunc_132(CItem* pItem, int nSlot, bool bForce)
{
    int nResult = 0;
    MS2Ptr<CItemData> spData(pItem->GetData());
    if (spData == 0)
        return nResult;
#ifndef MS2_GMS2
    if (bForce || spData->HasSkinType())
#else   // MS2_GMS2
    if (bForce || spData->property.skin != 0)
#endif  // !MS2_GMS2
    {
        if (spData->FUN_14053d2f0())
        {
            if (spData->FUN_14053d460())
            {
                MS2Ptr<CEquipItem> spEquip = GetEquipItemLayer0(5);
                if (spEquip.get())
                    nResult = spEquip->GetItemData()->GetEquipSubtype();
                if (nResult == 0)
                {
                    spEquip = GetEquipItemLayer0(4);
                    if (spEquip.get())
                        nResult = spEquip->GetItemData()->GetEquipSubtype();
                }
            }
            else if (spData->FUN_14053d510())
            {
                MS2Ptr<CEquipItem> spEquip = GetEquipItemLayer0(nSlot);
                if (spEquip.get())
                    nResult = spEquip->GetItemData()->GetEquipSubtype();
            }
            else if (spData->FUN_14053d340())
            {
                if (spData->GetModelOrEmpty()->HasGroupType(5))
                {
                    MS2Ptr<CEquipItem> spEquip = GetEquipItemLayer0(5);
                    if (spEquip.get())
                        nResult = spEquip->GetItemData()->GetEquipSubtype();
                }
                else
                {
                    MS2Ptr<CEquipItem> spEquip = GetEquipItemLayer0(4);
                    if (spEquip.get())
                        nResult = spEquip->GetItemData()->GetEquipSubtype();
                }
            }
        }
    }
    return nResult;
}

// @0x141658a30
CString PC::vfunc_60()
{
    if (m_nD80 != 0 && (m_spWeaponActionD70.get() ? true : false))
        return m_spWeaponActionD70->m_strPrefix;
    else
    {
        bool bHasSet = !reinterpret_cast<CEquipment*>(GetEquipment())->GetSetName().IsEmpty();
        if (bHasSet)
            return reinterpret_cast<CEquipment*>(GetEquipment())->GetSetName();
        else
            return CString("");
    }
}

// @0x141658b80
int PC::vfunc_61()
{
    if (m_nD80 != 0 && (m_spWeaponActionD70.get() ? true : false))
        return 1;
    else
    {
        bool bHasSet = !reinterpret_cast<CEquipment*>(GetEquipment())->GetSetName().IsEmpty();
        if (bHasSet)
            return 2;
    }
    return 0;
}

// @0x141658c40
bool PC::vfunc_62()
{
    bool bHasSet = !reinterpret_cast<CEquipment*>(GetEquipment())->GetSetName().IsEmpty();
    if (bHasSet)
        return reinterpret_cast<CEquipment*>(GetEquipment())->IsHasSetName();
    return false;
}

// @0x141658cd0
CStringW PC::vfunc_134() { return CStringW(L""); }
MS2_REPLACE_METHOD(0x141658CD0, PC, vfunc_134, 61, 0xE16DABBF);

// @0x141658d20
CString PC::FUN_141658d20()
{
    CString strPrefix;
    do
    {
        if (GetCurStateId() != 0x10)
            break;
        StateSkill* pState = static_cast<StateSkill*>(FUN_14166ccb0());
        if (pState == 0)
            break;
        MS2Ptr<CSkillRecord> spSkill = pState->GetRecord();
        if (!spSkill)
            break;
        Unk_PCSkillMotion* pMotion = ((Unk_PCSkillMotion*)((CSkillRecord*)(Unk_PCSkillRecord*)(reinterpret_cast<Unk_PCSkillRecord*>(spSkill.operator->())))->GetMotionData());
        if (pMotion == 0)
            break;
        strPrefix = pMotion->m_strWeaponSequenceName;
    } while (0);
    return strPrefix;
}

// @0x141658e40
void PC::SetGender(int nGender) { m_nGenderDD8 = nGender; }

// @0x141658e60
int PC::GetGender() { return m_nGenderDD8; }

// @0x141658e80
void PC::FUN_141658e80(__int64 nValue) { m_nFE8 = nValue; }

// @0x141658eb0
__int64 PC::FUN_141658eb0() { return m_nFE8; }

// @0x141658ed0
void PC::FUN_141658ed0(unsigned char n)
{
    m_nFF8 = n;
    reinterpret_cast<CEquipment*>(&m_kEquipDE0)->FUN_1411e7610();
}

// @0x141658f10
unsigned char PC::FUN_141658f10() { return m_nFF8; }

// @0x141658f30
int PC::FUN_141658f30() { return m_nFF8 > 0; }

// @0x141658f70
void PC::FUN_141658f70(unsigned char flags) { m_nFF9 |= flags; }
MS2_REPLACE_METHOD(0x141658F70, PC, FUN_141658f70, 42, 0xE44E913E);

// @0x141658fa0
unsigned char PC::FUN_141658fa0() { return m_nFF9; }

// @0x141658fc0
void PC::SetEntityId(egf::EntityID kId) { m_entityDB0 = kId; }

// @0x1416591e0
void PC::FUN_1416591e0(int nSlot, const NiColor& kColor) { m_colorD98[nSlot] = kColor; }

// @0x141659220
const NiColor& PC::FUN_141659220(int nSlot) { return m_colorD98[nSlot]; }

// @0x1416595b0
int PC::GetCubeMode() { return m_nCubeModeFFC; }

// @0x1416595d0
int PC::IsInCubeMode() { return m_nCubeModeFFC != 0; }

// @0x141659610
int PC::IsCubeMode1() { return m_nCubeModeFFC == 1; }

// @0x141659650
int PC::IsCubeMode2() { return m_nCubeModeFFC == 2; }

// @0x141659690
int PC::FUN_141659690()
{
    if (GetCubeCraft() == 0)
        return 0;
    return GetCubeCraft()->FUN_1410a8ab0();
}

// @0x1416596d0
int PC::FUN_1416596d0()
{
    if (m_nCubeModeFFC == 1)
        return 1;
    return 0;
}

// @0x141659700
Unk_PCCubeCraft* PC::GetCubeCraft() { return m_pCubeCraft; }
MS2_REPLACE_METHOD(0x141659700, PC, GetCubeCraft, 18, 0x829A31E1);

// @0x141659720
void PC::FUN_141659720()
{
    if (IsInCubeMode() == 0)
        return;
    if (m_pCubeCraft == 0)
        return;
    m_pCubeCraft->FUN_1410ac960();
}

// @0x141659770
void PC::FUN_141659770(bool b, const CString& strKind) {}

// @0x14165eb80
float PC::FUN_14165eb80() { return FUN_1416713c0() * m_f1180; }

// @0x14165ebb0
void PC::FUN_14165ebb0(float f) { m_f1180 = f; }

// @0x14165ef30
int PC::HasPvPPoint() { return ((CPvPInfo*)(GetPvPInfo()).operator->())->HasPoint(); }

// @0x14165efa0
void PC::vfunc_139()
{
    NiAVObject* pRoot = FUN_141b6efc0(GetEntity());
    if (pRoot == 0)
        return;
    // the third argument is the colour (FittingDollPC's override declares it as Unk_CharEquip*)
    vfunc_138(pRoot, 0, reinterpret_cast<const Unk_CharEquip*>(&FUN_141659220(0)));
    vfunc_138(pRoot, 2, reinterpret_cast<const Unk_CharEquip*>(&FUN_141659220(1)));
}

// @0x14165f050
void PC::vfunc_138(NiAVObject* root, int kind, const Unk_CharEquip* equipment)
{
    FUN_141b6f220(root, kind, *(struct Unk_Colc const*)(equipment));
}
MS2_REPLACE_METHOD(0x14165F050, PC, vfunc_138, 48, 0xB5D4861C);

// @0x14165f090
void PC::FUN_14165f090(int n) { m_n1038 = n; }

// @0x14165f0b0
void PC::SetHeldItem(MS2Ptr<CItem> spItem) { m_spItem1040 = spItem; }

// @0x14165f100
Unk_MyPCEmotion* PC::GetHeldItem() { return reinterpret_cast<Unk_MyPCEmotion*>(m_spItem1040.get()); }   // the held item

// @0x14165f130
void PC::FUN_14165f130(int n) { m_n1050 = n; }

// @0x14165f150
int PC::FUN_14165f150() { return m_n1050; }

// @0x14165f170
void PC::SendRequestCube()
{
    if (GetHeldItem() == 0)
        return;
    FUN_14165f1f0(0, 0);
    COutPacket packet(static_cast<int>(SendOp::RequestCube), 0);
    packet.Encode1(0x12);
    FUN_140710590(packet);
}

// @0x14165f460
Unk_MyPCEquip* PC::GetGemEquip() { return reinterpret_cast<Unk_MyPCEquip*>(&m_kGemEquip1078); }

// @0x14165fec0
void PC::vfunc_113(void* data)
{
    PCBase::vfunc_113(data);
    m_n1200 = GetTickCountMs2();
}
MS2_REPLACE_METHOD(0x14165FEC0, PC, vfunc_113, 50, 0x3953A97A);

// @0x14165ff00
void PC::vfunc_71(MS2Ptr<Unk_PCBaseFxSet> spSet)
{
    PCBase::vfunc_71(spSet);
    FUN_141659770(spSet->m_bLoop28, s_strEmotion);
}

// @0x14165ff80
void PC::vfunc_72()
{
    PCBase::vfunc_72();
    FUN_141659770(false, s_strEmotion);
}

// @0x14165ffc0
void PC::FUN_14165ffc0(int n) { m_n11cc = n; }

// @0x14165ffe0
int PC::FUN_14165ffe0() { return m_n11cc; }

// @0x141660000
void PC::FUN_141660000(__int64 nValue) { m_n11e8 = nValue; }

// @0x141660030
int PC::FUN_141660030()
{
    if (m_n11e8 == 0)
        return 0;
    CMsTime kNow(GetServerTime());
    CMsTime kStamp(m_n11e8);
    return kNow.GetMonth() == kStamp.GetMonth();
}

// @0x1416600c0
void PC::vfunc_140(int n)
{
    m_n1208 = n;
    FUN_141a60f00(m_unk_70);
}

// @0x141660100
int PC::vfunc_141() { return m_n1208; }

// @0x1416612e0
CString PC::FUN_1416612e0() { return m_str1028; }

// @0x141661330
void PC::SetName(const CStringW& strName) { m_strName1030 = strName; }

// @0x141661820
#ifndef MS2_GMS2
void PC::FUN_141661820(int nSkillId, short nLevel, std::set<unsigned int>& kVisited, std::set<unsigned int>& kFound) {}
#else   // MS2_GMS2
// Preloads the input and output skills of a combo and collects the output skills not seen yet.
void PC::FUN_141661820(int nSkillId, short nLevel, std::set<unsigned int>& kVisited, std::set<unsigned int>& kFound)
{
    if (GetLaunchOptions()->IsEffectPendingLoad())
        return;
    if (nSkillId == 0)
        return;
    MyPC* pMyPC = (MyPC*)efd::DynamicCast<Unk_AkoMyPC, PCBase>(this);
    MS2Ptr<SkillLevelData> spLevel = SkillDataTable::GetSkillLevelData(nSkillId, nLevel);
    if (spLevel.get())
    {
        for (POSITION pos = spLevel->m_combo.m_mapSkill.GetStartPosition(); pos; spLevel->m_combo.m_mapSkill.GetNext(pos))
        {
            unsigned nOutput = spLevel->m_combo.m_mapSkill.GetValueAt(pos);
            TSingleton<CFilePreload>::GetInstance()->FUN_141210540(spLevel->m_combo.m_mapSkill.GetKeyAt(pos), 1, pMyPC ? 2 : 3);
            TSingleton<CFilePreload>::GetInstance()->FUN_141210540(nOutput, 1, pMyPC ? 2 : 3);
            if (kVisited.find(nOutput) == kVisited.end())
                kFound.insert(nOutput);
        }
    }
}
#endif  // !MS2_GMS2

// @0x141661840
#ifndef MS2_GMS2
void PC::FUN_141661840(int nSkillId, short nLevel) {}
#else   // MS2_GMS2
// Preloads the skills this one changes into.
__forceinline void PC::FUN_141661840(int nSkillId, short nLevel)
{
    if (GetLaunchOptions()->IsEffectPendingLoad())
        return;
    MS2Ptr<SkillLevelData> spLevel = SkillDataTable::GetSkillLevelData(nSkillId, nLevel);
    if (spLevel.IsNull())
        return;
    MyPC* pMyPC = (MyPC*)efd::DynamicCast<Unk_AkoMyPC, PCBase>(this);
    const auto& kIds = spLevel->m_changeSkill.m_arrChangeSkillID;
    const auto& kLevels = spLevel->m_changeSkill.m_arrChangeSkillLevel;
    if (kIds.GetCount() != kLevels.GetCount())
        return;
    if (kIds.GetCount() == 0)
        return;
    for (unsigned i = 0; i < kIds.GetCount(); i++)
    {
        if (kIds[i] != nSkillId)
            TSingleton<CFilePreload>::GetInstance()->FUN_141210540(kIds[i], kLevels[i], pMyPC ? 2 : 3);
    }
}
#endif  // !MS2_GMS2

// @0x141661860
int PC::FUN_141661860() { return m_n1000; }

// @0x141661970
int PC::IsRevivalBlocked()
{

#ifdef MS2_GMS2
    if (FUN_140bac4d0())
        return 0;
#endif  // MS2_GMS2
    if (m_n10ec > 0 || m_n10f0 != 0)
        return 1;
    if (m_unk_748.IsDisableRevivalHere())
        return 1;
    return 0;
}

// @0x1416619d0
void PC::FUN_1416619d0(unsigned int nEnd)
{
    m_n10e8 = nEnd;
    if ((MyPC*)efd::DynamicCast<Unk_AkoMyPC, PCBase>(this))
    {
        if (UIMainPlayerInfo* pInfo = FindMainPlayerInfo(0x4e5f))
        {
            if (nEnd > 0)
                pInfo->AddCustomBuffEffect(0x5f5e103, FUN_141661a80());
            else
                pInfo->RemoveCustomBuffEffect(0x5f5e103);
        }
    }
}

// @0x141661a60
void PC::FUN_141661a60(int n) { m_n10ec = n; }

// @0x141661a80
unsigned int PC::FUN_141661a80() { return m_n10e8; }

// @0x141661aa0
int PC::FUN_141661aa0() { return m_n10ec; }

// @0x141661ac0
void PC::FUN_141661ac0()
{
    unsigned int nEnd = FUN_141661a80();
    if (nEnd == 0)
        return;
    unsigned int nNow = GetServerTick();
    if (nNow >= nEnd)
    {
        FUN_141661a60(0);
        FUN_1416619d0(0);
    }
}

// @0x141661ba0
void PC::FUN_141661ba0(int n) { m_n10f0 = n; }

// @0x141661bc0
int PC::FUN_141661bc0() { return m_nFF0; }

// @0x141661c00
void PC::FUN_141661c00(CInPacket& packet) { m_n10f4 = packet.ReadInt32(); }

// @0x141661c50
int PC::FUN_141661c50() { return m_n10f4; }

// @0x141661dc0
void PC::FUN_141661dc0(unsigned short nA, int nB)
{
    m_n10f8 = nA;
    m_n10fc = nB;
}

// @0x141661e00
unsigned short PCBase::FUN_141661e00() { return static_cast<PC*>(this)->m_n10f8; }

// @0x141661e20
int PCBase::FUN_141661e20() { return static_cast<PC*>(this)->m_n10fc; }

// @0x1416623d0
void PC::SetGuide(efd::SmartPointer<CGuideObject> spGuide, int nIndex)
{
    if (nIndex < 0 || nIndex >= 3)
        return;
    m_spGuide1228[nIndex] = spGuide;
}

// @0x141662440
CGuideObject* PC::GetGuide(int nIndex)
{
    if (nIndex < 0 || nIndex >= 3)
        return 0;
    return m_spGuide1228[nIndex];
}

// @0x141662490
int PC::HasGuide(int nIndex) { return GetGuide(nIndex) != 0; }

// @0x1416625b0
CConstructionGuideObject* PC::GetConstructionGuide() { return efd::DynamicCast<CConstructionGuideObject>(GetGuide(0)); }

// @0x1416625e0
CFishingGuideObject* PC::GetFishingGuide() { return efd::DynamicCast<CFishingGuideObject>(GetGuide(1)); }

// @0x141662610
CSkillMagicControlGuide* PC::GetSkillMagicControlGuide() { return efd::DynamicCast<CSkillMagicControlGuide>(GetGuide(2)); }

// @0x141662640
void PC::FUN_141662640(__int64 nValue) { m_n1140 = nValue; }

// @0x141662670
__int64 PC::FUN_141662670() { return m_n1140; }

// @0x141662690
void PC::FUN_141662690(int nValue) { m_n1148 = nValue; }

// @0x1416626b0
int PC::GetMonthlyCount()
{
    if (IsMonthChanged(m_n1140))
    {
        m_n1140 = GetServerTime();
        m_n1148 = 0;
    }
    return m_n1148;
}

// @0x141662710
void PC::FUN_141662710(int nValue) { m_n114c = nValue; }

// @0x141662730
int PC::FUN_141662730() { return m_n114c; }

// @0x141662750
unsigned int PC::GetMastery(int nIndex)
{
    if (nIndex < 0 || nIndex >= 12)
        return 0;
    return m_aMastery1150[nIndex];
}

// @0x141662790
void PC::SetMastery(int nIndex, int nValue)
{
    if (nIndex < 0 || nIndex >= 12)
        return;
    m_aMastery1150[nIndex] = nValue;
}

// @0x1416627d0
int PC::GetMasteryGrade(int nIndex)
{
    if (nIndex < 0 || nIndex >= 12)
        return 0;
    return ((class CMasteryTable*)FUN_1409670c0())->Grade(nIndex, m_aMastery1150[nIndex]);
}

// @0x141662830
__int64 PC::FUN_141662830() { return m_n1184; }

// @0x141662850
void PC::FUN_141662850(__int64 nValue) { m_n1184 = nValue; }

// @0x141662870
__int64 PC::FUN_141662870() { return m_n1188; }

// @0x141662890
void PC::FUN_141662890(__int64 nValue) { m_n1188 = nValue; }

// @0x1416628b0
float PC::FUN_1416628b0(int nOption, unsigned nKey) { return reinterpret_cast<CEquipment*>(&m_kEquipDE0)->FUN_1411e1250(nOption, nKey); }

// @0x1416628f0
float PC::FUN_1416628f0(int nOption, unsigned nKey) { return reinterpret_cast<CEquipment*>(&m_kEquipDE0)->FUN_1411e13e0(nOption, nKey); }

// @0x141662930
float PC::FUN_141662930(int nSpecial)
{
#ifndef MS2_GMS2
    if (!FUN_14081dcd0(nSpecial))
        return 0;
#endif  // !MS2_GMS2
    return reinterpret_cast<CEquipment*>(&m_kEquipDE0)->GetAbilityRate((SAType)nSpecial);
}

// @0x141662980
int /*GMS2 float*/ PC::FUN_141662980(int nSpecial)
{
#ifndef MS2_GMS2
    if (!FUN_14081dc50(nSpecial))
        return 0;
#endif  // !MS2_GMS2
    return reinterpret_cast<CEquipment*>(&m_kEquipDE0)->GetAbilityTotal((SAType)nSpecial);
}

// @0x141662d60
void PC::FUN_141662d60(__int64 nValue)
{
    m_n1190 = nValue;
    reinterpret_cast<CEquipment*>(GetEquipment())->FUN_1411e7680();
}

// @0x141662da0
void PC::FUN_141662da0(int n)
{
    m_n1198 = n;
    reinterpret_cast<CEquipment*>(GetEquipment())->FUN_1411e7680();
}

// @0x141662de0
unsigned PC::IsVip()
{
    return m_n1198 != 0 || m_n1190 > GetServerTime();
}

// @0x141662e30
void PC::FUN_141662e30(int n) { m_n1220 = n; }

#ifdef MS2_GMS2
float NormalizeAngle(float fDegrees);                        // wrap degrees into [-180, 180]
void FUN_140291bc0(struct Unk_CommonVec3*);

// @gms 0x140b9f530 ?TurnTowardTargetYaw@PC@@UEAAXM@Z
void PC::TurnTowardTargetYaw(float fTime)
{
    {
        CGuideObject* pCubeGuide = 0;
        if (m_spGuide1228[0] != 0 && m_spGuide1228[0]->TypeCast(0x6200050, (void**)&pCubeGuide) && pCubeGuide != 0)
        {
            // placing cubes: ease into the target angle
            m_f934 = NormalizeAngle(m_f934);
            NiPoint3 kRot = vfunc_20();
            float fDiff = NormalizeAngle(m_f934 - kRot.z);
            float fLeft = fabsf(fDiff);
            float fSpeed = (std::min)(fLeft * 10.0f, m_unk_190.m_x);
            if (fDiff <= 0.0f)
                fSpeed = fDiff < 0.0f ? -fSpeed : 0.0f;
            float fStep = fSpeed * fTime;
            kRot.z = fLeft < fabsf(fStep) ? m_f934 : kRot.z + fStep;
            kRot.z = NormalizeAngle(kRot.z);
            FUN_140291bc0((struct Unk_CommonVec3*)&kRot);
            vfunc_21(kRot);
            return;
        }
    }
    PCBase::TurnTowardTargetYaw(fTime);
}

static __forceinline const float& MaxOf(const float& a, const float& b)
{
    if (a > b)
        return a;
    return b;
}

static __forceinline const float& MinOf(const float& a, const float& b)
{
    return a < b ? a : b;
}

// @gms 0x140b9ac50 ?FUN_14166dad0@PC@@UEAAMAEBVPoint3@efd@@0@Z
float PC::FUN_14166dad0(const efd::Point3& kLook, const efd::Point3& kDir)
{
    // the character faces where the camera looks
    if (m_unk_c00 == 9 || m_unk_c00 == 10)
        return atan2f(kDir.y, kDir.x) * 57.29578f;
    if (m_unk_c00 == 0xe)   // left and right turn the character 100 degrees a second
    {
        if (kLook.x != 0.0f)
        {
            float fTime = TSingleton<CMainSystem>::GetInstance()->GetLastGameTimeDelta();
            return MinOf(MaxOf(fTime, 0.0f), 1.0f / 15.0f) * 100.0f * kLook.x + m_f934;
        }
        return m_f934;
    }
    return PCBase::FUN_14166dad0(kLook, kDir);
}

// Takes the worn items of a slot (outfit and gear) out of the picture or puts them back. Items with doNotSkipRender stay.
// @gms 0x140ba9240 ?SetSlotUndrawn@PC@@QEAAX_NH@Z
void PC::SetSlotUndrawn(bool bHide, int nSlot)
{
    MS2Ptr<CEquipItem> spOver = reinterpret_cast<CEquipment*>(&m_kEquipDE0)->GetItemAt(nSlot, 1);
    if (spOver.get() != 0)
    {
        Unk_EquipItemData* pData = spOver->GetItemData();
        if (pData != 0 && !pData->property.doNotSkipRender)
        {
            const char* pszTag = "ExceptRender";
            int bChanged;
            if (bHide)
                bChanged = spOver->AddTag(pszTag);
            else
                bChanged = spOver->RemoveTag(pszTag);
            if (bChanged)
                spOver->FUN_1411dd280();
        }
    }
    MS2Ptr<CEquipItem> spBase = reinterpret_cast<CEquipment*>(&m_kEquipDE0)->GetItemAt(nSlot, 0);
    if (spBase.get() != 0)
    {
        Unk_EquipItemData* pData = spBase->GetItemData();
        if (pData != 0 && !pData->property.doNotSkipRender)
        {
            const char* pszTag = "ExceptRender";
            int bChanged;
            if (bHide)
                bChanged = spBase->AddTag(pszTag);
            else
                bChanged = spBase->RemoveTag(pszTag);
            if (bChanged)
                spBase->FUN_1411dd280();
        }
    }
}

// Where the camera of the current mode stands.
static inline efd::Point3 Unk_CameraPoint()
{
    CCameraMode* pMode = TSingleton<CameraMgr>::GetInstance()->GetMode();
    if (pMode)
        return pMode->FUN_1409f2540();
    return efd::Point3::ZERO;
}

// Leaves out what the camera cannot see: earrings from far away, and the face, its decoration and the eyewear while the
// camera stands right behind the character. Nothing in the image calls the slot.
// @gms 0x140ba9030 ?gms_vfunc_157@PC@@UEAAXXZ
void PC::gms_vfunc_157()
{
    SetSlotUndrawn(m_unk_c0 > 1500.0f, 0xe);

    efd::Point3 kForward;
    efd::Point3 kPos;
    kForward = GetForwardDirection();
    kPos = vfunc_18();
    float fYaw = DirectionToYawDegrees(kForward);
    float fCameraYaw = DirectionToYawDegrees(kPos - Unk_CameraPoint());
    bool bUp = false;
    float fUp = kForward.Dot(efd::Point3::UNIT_Z);
    if (fUp > 0.0f)
        bUp = true;
    bool bBehind = fabsf(fYaw - fCameraYaw) < 16.0f;
    // a character that looks up shows its face
    if (bBehind && bUp)
#ifndef MS2_GMS2
        bBehind = CCapRotationController::SafeAcos(fUp) * 57.29578f >= 90.0f;
#else   // MS2_GMS2
        bBehind = acosf(fUp) * 57.29578f >= 90.0f;
#endif  // !MS2_GMS2
    SetSlotUndrawn(bBehind, 0xd);
    SetSlotUndrawn(bBehind, 0xc);
    SetSlotUndrawn(bBehind, 2);
}

// @gms 0x140b9ab10 ?CalcMoveDirection@PC@@UEAA?AVPoint3@efd@@V23@PEAM@Z
efd::Point3 PC::CalcMoveDirection(efd::Point3 kDir, float* pYaw)
{
    efd::Point3 kRet = efd::Point3::ZERO;
    if (kDir != efd::Point3::ZERO)
    {
        efd::Point3 kSide;
        efd::Point3 kFront;
        vfunc_67(&kSide, &kFront);
        if (m_unk_c00 == 0xe)
            kRet = kDir.y * kSide;
        else
            kRet = kDir.y * kSide + kDir.x * kFront;
        kRet.Unitize();
        *pYaw = UpdateTargetYaw(kDir, kFront);
    }
    return kRet;
}
#endif  // MS2_GMS2

// @0x141662e50
bool PC::vfunc_146()
{
    switch (m_n1220)
    {
    case 2:
    case 3:
    case 4:
        return true;
    }
    return false;
}

// @0x141662e90
__int64 PC::FUN_141662e90() { return m_n1190; }

// @0x141663040
int PC::FUN_141663040() { return m_nD80; }

// @0x141663060
void PC::FUN_141663060(int n) { m_n119c = n; }

// @0x141663080
int PC::FUN_141663080() { return m_n119c; }

// @0x1416630a0
void PC::FUN_1416630a0(int n) { m_n11a0 = n; }

// @0x1416630c0
int PC::FUN_1416630c0() { return m_n11a0; }

// @0x1416630e0
void PC::FUN_1416630e0(unsigned int nId) { m_set11a8.insert(nId); }

// @0x141663120
void PC::FUN_141663120(unsigned int nId) { m_set11a8.erase(nId); }

// @0x141663400
void PC::SetPetItem(MS2Ptr<CItem> spItem) { m_spItem11b8 = spItem; }

// @0x141663450
MS2Ptr<CItem> PC::GetPetItem() { return m_spItem11b8; }

// @0x1416634a0
void PC::FUN_1416634a0(__int64 nCharId)
{
    if (m_spCouple11d8.get() != 0)
        m_spCouple11d8->FUN_140b0ead0(nCharId);
}

// @0x141663500
void PC::FUN_141663500(int nObjectId)
{
    if (m_spCouple11d8.get() != 0)
        m_spCouple11d8->FUN_140b0eba0(nObjectId);
}

// @0x141663620
void PC::FUN_141663620()
{
    if (m_spCouple11d8.get())
        m_spCouple11d8->SpawnEffect();
    else
        m_n11d0 = 1;
}

// @0x141663680
void PC::FUN_141663680()
{
    if (m_spCouple11d8.get())
        m_spCouple11d8->RemoveEffect();
    else
        m_n11d0 = 0;
}

// @0x141663870
void PC::ClearCouple()
{
    m_spCouple11d8 = 0;
    m_n11d0 = 0;
}

// @0x1416638b0
CStringW PC::GetCoupleName()
{
    if (m_spCouple11d8.get())
        return m_spCouple11d8->GetName();
    return CStringW(L"");
}

// @0x141663940
int PC::GetCoupleType()
{
    if (m_spCouple11d8.get())
        return m_spCouple11d8->GetCoupleType();
    return 0;
}

// @0x141663990
__int64 PC::FUN_141663990()
{
    if (m_spCouple11d8.get())
        return m_spCouple11d8->GetCharacterId();
    return 0;
}

// @0x1416639e0
int PC::FUN_1416639e0() { return m_n11f0; }

// @0x141663a00
void PC::FUN_141663a00(int n) { m_n11f0 = n; }

// @0x141663a20
int PC::FUN_141663a20()
{
    if (IsDailyCountExpired())
    {
        m_n11f4 = 0;
        m_n11f8 = GetServerTime();
    }
    return m_n11f4;
}

// @0x141663a70
void PC::FUN_141663a70(int n) { m_n11f4 = n; }

// @0x141663a90
void PC::FUN_141663a90(__int64 n) { m_n11f8 = n; }

// @0x141663ac0
int PC::IsDailyCountExpired()
{
    if (m_n11f8 == 0)
        return 1;
    if (IsNotRecentDayChange(m_n11f8))
        return 1;
    return 0;
}

// @0x141663b10
void PC::FUN_141663b10(short n)
{
    m_n120c = n;
    FUN_141a60f00(GetObjectId());
}

// @0x141663b50
short PC::FUN_141663b50() { return m_n120c; }

// @0x141663b70
void PC::FUN_141663b70(unsigned int nId) { m_set1210.insert(nId); }

// @0x141663bb0
void PC::FUN_141663bb0(unsigned int nId) { m_set1210.erase(nId); }

// @0x141663be0
void PC::FUN_141663be0(const NiFixedString& kSequence, float fSpeed, const NiFixedString& kTextKey)
{
    std::set<unsigned int>::iterator it;
    for (it = m_set1210.begin(); it != m_set1210.end(); ++it)
    {
        GameObject* pObj = ((GameObject*)((WorldService*)(Unk_PCWorld*)(((class Unk_PCWorld*)WorldService::GetInstance())))->FindObjectById(*it));
        if (pObj == 0)
            continue;
        CEffectObject* pEffect = dynamic_cast<CEffectObject*>(pObj);
        if (pEffect == 0)
            continue;
        pEffect->FUN_140a539d0(kSequence, fSpeed, kTextKey);
    }
}

// @0x141663d00
void PC::FUN_141663d00(efd::Point3 kDir)
{
    std::set<unsigned int>::iterator it;
    for (it = m_set1210.begin(); it != m_set1210.end(); ++it)
    {
        GameObject* pObj = ((GameObject*)((WorldService*)(Unk_PCWorld*)(((class Unk_PCWorld*)WorldService::GetInstance())))->FindObjectById(*it));
        if (pObj == 0)
            continue;
        CEffectObject* pEffect = dynamic_cast<CEffectObject*>(pObj);
        if (pEffect == 0)
            continue;
        pEffect->FUN_140a53b30(kDir);
    }
}


#ifdef MS2_GMS2
// @gms 0x140ba8020 ?ReadTailCount@PC@@QEAAXAEAVCInPacket@@@Z
void PC::ReadTailCount(CInPacket& packet)
{
    GetTailCount()->Read(packet);
    if (m_spTailEffect1270 != 0)
    {
        int nCount = GetTailCount()->m_nCount;
        m_spTailEffect1270->SetCount(nCount);
    }
}
#endif  // MS2_GMS2
// @0x141663e20
void PC::SetTailEffect(int nCount, int nTailId)
{
    if (m_spTailEffect1270 == 0)
        return;
    m_spTailEffect1270->SetCount(nCount);
    m_spTailEffect1270->FUN_140ad0120(nTailId);
}

// @0x141663ea0
void PC::FUN_141663ea0()
{
    if (m_spTailEffect1270 == 0)
        return;
    m_spTailEffect1270->FUN_140ad01d0();
}

// @0x141663ef0
void PC::AddAdditionalTailEffect(AdditionalCli* pCli)
{
    if (pCli->GetLevelData()->m_nTailEffect /*GMS2 m_prop.m_nTailEffect*/ == 0)
        return;
    AdditionalLevelData* pData = pCli->GetLevelData();
    MS2SvrPtr<TailEffectData> spData = GetTailEffectDataTable()->GetData(pData->m_nTailEffect /*GMS2 m_prop.m_nTailEffect*/);
    if (spData == 0)
        return;
    MS2Ptr<CTailEffectObjectFromAdditional> spTail(0);
    m_mapTail1280.Lookup(pCli->GetId(), spTail);
    if (spTail.get())
        return;
    spTail.AssignRaw(new CTailEffectObjectFromAdditional(this, spData, pCli->GetId()));
    spTail->SetCount(pCli->m_nOverlapCount);
    m_mapTail1280.SetAt(pCli->GetId(), spTail);
}

// @0x1416640d0
void PC::FUN_1416640d0(AdditionalCli* pCli)
{
    MS2Ptr<CTailEffectObjectFromAdditional> spTail(0);
    m_mapTail1280.Lookup(pCli->GetId(), spTail);
    if (spTail.get())
        spTail->SetCount(pCli->m_nOverlapCount);
}

// @0x141664160
void PC::RemoveAdditionalTailEffect(AdditionalCli* pCli)
{
    MS2Ptr<CTailEffectObjectFromAdditional> spTail(0);
    m_mapTail1280.Lookup(pCli->GetId(), spTail);
    if (spTail.get())
    {
        spTail->FUN_140ad01d0();
        m_mapTail1280.RemoveKey(pCli->GetId());
    }
}


#ifdef MS2_GMS2
// The skill set of the player's own character is applied again.
static inline MyPC* CastToMyPC(PCBase* pThis)
{
    void* pCast = 0;
    return pThis != 0 && pThis->TypeCast(0x6200004, &pCast) ? static_cast<MyPC*>(pCast) : 0;
}

static inline void ApplyOwnSkillSet(PCBase* pThis)
{
    MyPC* pPlayer = CastToMyPC(pThis);
    if (pPlayer != 0)
        pPlayer->GetSkillSystem()->ApplySkillSet();
}

// @gms 0x140ba8f50 ?ApplySkin@PC@@QEAAXW4SurvivalSkinKind@@@Z
void PC::ApplySkin(SurvivalSkinKind eKind)
{
    if (eKind == SURVIVAL_SKIN_TAIL)
    {
        int nTailId = 0;
        if (m_kSkinValues.GetInt(SURVIVAL_SKIN_TAIL, nTailId) && m_spTailEffect1270 != 0)
            m_spTailEffect1270->FUN_140ad0120(nTailId);
    }
    if (eKind == SURVIVAL_SKIN_RIDE)
        ApplyOwnSkillSet(this);
    if (eKind == SURVIVAL_SKIN_GLIDER)
        ApplyOwnSkillSet(this);
}
#endif  // MS2_GMS2
// @0x141664200
MS2Ptr<Unk_HsInfo> PC::GetHideAndSeekInfo() { return reinterpret_cast<const MS2Ptr<Unk_HsInfo>&>(m_spHideAndSeek1250); }

// @0x141664250
MS2Ptr<Unk_PCWaterGunInfo> PC::GetWaterGunInfo() { return reinterpret_cast<const MS2Ptr<Unk_PCWaterGunInfo>&>(m_spWaterGun1260); }

// @0x1416642a0
#ifndef MS2_GMS2
bool PC::FUN_1416642a0() { return m_b1224; }
#endif  // !MS2_GMS2

// @0x1416642c0
#ifndef MS2_GMS2
void PC::FUN_1416642c0(bool b) { m_b1224 = b; }
#endif  // !MS2_GMS2

// @0x141657c80
void PC::FUN_141657c80(bool bEnable)
{
    if (m_nD80 != bEnable)
        m_nD80 = bEnable;
    ATL::CAtlArray<CEquipModel*> kEffects;
    ATL::CAtlArray<CString> kNodes;
    if (FUN_141658150(kEffects, kNodes, bEnable))
    {
        for (size_t i = 0; i < kEffects.GetCount(); i++)
        {
            CEquipModel* pEffect = kEffects[i];
            CString& strNode = kNodes[i];
            FUN_141201d50(pEffect, strNode);
        }
    }
}

// @0x141659000
void PC::FUN_141659000(int bForce)
{
    int bActive = vfunc_65() && m_spStateMgr->GetState()->vfunc_15();
    if (IsInCubeMode())
        bActive = 0;
    if (m_spStateMgr->GetState()->vfunc_16())
        bActive = 1;
    if (bActive && (m_spWeaponActionD70 == 0 || m_spWeaponActionD70->m_nRightHand == 0))
        bActive = 0;
    if (!bForce && m_nD80 == bActive)
        return;
    if (bActive)
    {
        ATL::CAtlArray<CEquipModel*> kEffects;
        ATL::CAtlArray<CString> kNodes;
        if (FUN_141658150(kEffects, kNodes, 1))
            FUN_141657c80(true);
    }
    else
        FUN_141657c80(false);
}

// @0x141659790
void PC::FUN_141659790(const CString& strAnim)
{
    if (DAT_143aad1e0)
        return;
    if (m_spWeaponActionD70 == 0)
        return;
    {
        MS2Ptr<CEquipItem> spRight = FUN_141655e10(5);
        if (spRight.get())
        {
            ATL::CAtlArray<MS2Ptr<CEquipModel> > aModels;
            spRight->GetModels(aModels);
            for (unsigned int i = 0; i < aModels.GetCount(); i++)
            {
                CEquipModel* pModel = aModels[i].operator->();
                if (FUN_141202940(pModel) != 5 /*GMS2 "RH"*/)
                    continue;
                FUN_141200390(pModel, strAnim);
            }
        }
    }
    {
        MS2Ptr<CEquipItem> spLeft = FUN_141655e10(4);
        if (spLeft.get())
        {
            ATL::CAtlArray<MS2Ptr<CEquipModel> > aModels;
            spLeft->GetModels(aModels);
            for (unsigned int i = 0; i < aModels.GetCount(); i++)
            {
                CEquipModel* pModel = aModels[i].operator->();
                if (FUN_141202940(pModel) != 4 /*GMS2 "LH"*/)
                    continue;
                FUN_141200390(pModel, strAnim);
            }
        }
    }
}

// @0x14165c1b0
int PC::FindHoldTarget(int* pnId, CString* pstrName, float fRange)
{
    if (IsNearlyEqual(fRange, 0))
        fRange = static_cast<Client::Constants*>(GetClientConstants())->FindHoldTargetRange.Get(150.0f);
    return ((class Unk_PCWorld*)WorldService::GetInstance())->FindNearestActor(pnId, *pstrName, fRange, 0);
}

// @0x14165c240
void PC::vfunc_136(const CString& strModel, const efd::utf8string& kAnim, float fBlend)
{
    reinterpret_cast<CEquipment*>(&m_kEquipDE0)->FUN_1411e8b60(FUN_141658d20(), strModel, kAnim, fBlend);
}

// @0x14165c2d0
MS2Ptr<Unk_PCD88> PC::FUN_14165c2d0() { return m_spD88; }

// @0x14165c4e0
void PC::vfunc_114(void* p) { m_spStateMgr->FUN_1417db2e0(static_cast<StateSyncObject*>(p)); }   // a state sync record

// @0x14165c520
MS2Ptr<CWeaponAction> PC::GetWeaponAction() { return m_spWeaponActionD70; }

// @0x14165ca20
Unk_PCActionTimer* PC::FUN_14165ca20() { return m_spFC8.get(); }

// @0x14165ca50
Unk_PCActionTimer* PC::FUN_14165ca50()
{
    if (m_spFC8 == 0)
        return 0;
    if (!reinterpret_cast<CBreakableObject*>(m_spFC8.operator->())->FUN_140addea0())
        return 0;
    return m_spFC8.get();
}

// @0x14165e4a0
float PC::vfunc_95()
{
    float f = PCBase::vfunc_95();
    if (FUN_141675ed0())
        f = reinterpret_cast<CEquipment*>(&m_kEquipDE0)->FUN_1411e0f00(f);
    return f;
}

// @0x141660df0
void PC::FUN_141660df0() {}

// @0x141660f80
void PC::vfunc_144()
{
    FUN_14166ccb0()->vfunc_23();
}
MS2_REPLACE_METHOD(0x141660F80, PC, vfunc_144, 48, 0x840E7B21);

// @0x141661be0
int PC::vfunc_145() { return 1; }
MS2_REPLACE_METHOD(0x141661BE0, PC, vfunc_145, 11, 0x30025ED0);

// @0x1416615f0
void PC::FUN_1416615f0(float fDelta)
{
    if (FUN_140976c10())
    {
        if ((unsigned int)(m_n1054 + m_n1058) < (unsigned int)GetTickCountMs2())
        {
            FUN_141661370(0, 0, 0);
            vfunc_42(1.0f, true);
        }
        else
            FUN_1416616a0((unsigned int)m_n1058 / 2);
    }
}

// @0x141661880
void PC::FUN_141661880(int bEnable, int nValue, const CubeItemInfo* pInfo)
{
    if (bEnable)
    {
        m_n1000 = 1;
        m_spCube1008.AssignRaw(new CubeItemInfo());
        m_spCube1008->CopyFrom(pInfo);
        m_n1018 = nValue;
    }
    else
    {
        m_n1000 = 0;
        m_spCube1008 = 0;
    }
}

// @0x141661b20
void PC::FUN_141661b20(CInPacket& packet)
{
    FUN_1416619d0(packet.ReadInt32());
    FUN_141661a60(packet.ReadInt32());
}

// @0x141661c70
void PC::FUN_141661c70(int n)
{
    m_n10f4 = n;
    FUN_141a60f00(m_unk_70);
    ((class NotifySystem*)FUN_140939a10())->Post(MS2Ptr<NotifyObject>(new NotifyChangeTitle(this)));
}

// @0x141661d40
void PC::FUN_141661d40(CInPacket& packet)
{
    m_n10f8 = packet.ReadInt16();
    m_n10fc = packet.ReadUInt8();
}

// @0x14165c970
void PC::FUN_14165c970(void* p)
{
    if (m_spFC8 == 0)
        return;
    if (m_nFF4 != 0)
        m_spFC8->vfunc_1(p, 5);
    else
        m_spFC8->vfunc_1(p, 2);
}

// @0x1416624e0
void PC::FUN_1416624e0(int nIndex)
{
    CGuideObject* pGuide = GetGuide(nIndex);
    if (!pGuide)
        return;
    pGuide->vfunc_128();
    GameObject* pObj = (GameObject*)WorldService::GetInstance()->FindObjectByEntityId(pGuide->GetEntityID());
    if (pObj)
        ((class Unk_PCWorld*)WorldService::GetInstance())->FUN_141bbb7f0(pGuide, 0);
    SetGuide(efd::SmartPointer<CGuideObject>(0), nIndex);
}

// @0x141663550
void PC::FUN_141663550()
{
    Unk_PCWorld* pWorld = ((class Unk_PCWorld*)WorldService::GetInstance());
    if (!pWorld)
        return;
    do
    {
        MS2Ptr<CProxyGameObject> spProxy = pWorld->FindProxyObjectByOwner((void*)FUN_141656a80());
        if (spProxy.IsNull())
            break;
        int nState = spProxy->m_cc;
        if (nState != 0x3f)
            break;
        vfunc_59(0x3f, 0, 0, 0);
    } while (0);
}

// @0x141662160
void PC::vfunc_24(int nFlags)
{
    if (((class Unk_PCWorld*)WorldService::GetInstance())->FUN_141bca2e0())
    {
        int bShow = 1;
        int bVisible = 1;
#ifndef MS2_GMS2
        if (((class COptimizer*)GetOptimizer())->GetEnabled())
#else   // MS2_GMS2
        if (*(int*)((char*)GetOptimizer() + 0x40) != 0)
#endif  // !MS2_GMS2
        {
            bVisible = ((class COptimizer*)GetOptimizer())->GetSuppressed();
            if (bVisible == 0)
                bShow = 0;
        }
        if (nFlags == 0)
        {
            bShow = 0;
            bVisible = 0;
        }
        if (bVisible)
        {
            if (bShow && (nFlags & 2) && CPartyManager::GetInstance()->IsMemberByCharId(m_nCharIdDB8))
                bShow = 0;
#ifndef MS2_GMS2
            if (bShow && (nFlags & 4))
#else   // MS2_GMS2
            else if (bShow && (nFlags & 4))
#endif  // !MS2_GMS2
            {
                if (CGuildManager::GetInstance()->FindMemberByName(vfunc_77()).get())
                    bShow = 0;
            }
        }
        m_unk_40 = bShow;
        if (reinterpret_cast<COptimizer*>(GetOptimizer())->FUN_140ddcc90() == 0 && m_unk_80)
        {
            if (m_unk_40)
            {
                bool bValue = false;
                SetCachedBoolProperty((class Unk_CachedEntity*)(m_unk_80), 0xa0b6b179, bValue /*GMS2 false*/);
                reinterpret_cast<CEquipment*>(&m_kEquipDE0)->FUN_1411e8eb0(DAT_143ae2de8);
            }
            else
            {
                if (m_unk_b0 == 0)
                {
                    bool bValue = true;
                    SetCachedBoolProperty((class Unk_CachedEntity*)(m_unk_80), 0xa0b6b179, bValue);
                }
                reinterpret_cast<CEquipment*>(&m_kEquipDE0)->FUN_1411e9020(DAT_143ae2de8);
            }
        }
    }
}

// @0x141656db0
MS2Ptr<Unk_PCBaseComp_a58> PC::vfunc_80()
{
    if (((COptimizer*)(Unk_PCEquipConfig*)(((class Unk_PCEquipConfig*)GetOptimizer())))->FUN_1409f7ea0() && FUN_14123dbd0() == 0)
        return MS2Ptr<Unk_PCBaseComp_a58>(0);
    if (!reinterpret_cast<Unk_PCOption*>(TSingleton<CGameOption>::GetInstance()->GetStatus())->m_bShowHpBar)
        return MS2Ptr<Unk_PCBaseComp_a58>(0);
    if (Unk_PCLocalPlayer* pPlayer = ((Unk_PCLocalPlayer*)((WorldService*)(Unk_PCWorld*)(((class Unk_PCWorld*)WorldService::GetInstance())))->GetLocalPlayer()))
    {

#ifdef MS2_GMS2
        MS2Ptr<CFieldDataCli> spField = ((WorldService*)WorldService::GetInstance())->GetFieldData();
        if (!(spField.get() && spField->IsSurvivalField()))
#endif  // MS2_GMS2
        if (HasPvPPoint() == 0 && pPlayer->FUN_1415278d0((void*)FUN_141656a80()) == 0 && pPlayer->vfunc_122(this) == 0)
            return MS2Ptr<Unk_PCBaseComp_a58>(0);
        if (m_spA58 == 0)
            m_spA58 = reinterpret_cast<const MS2Ptr<Unk_PCBaseComp_a58>&>(static_cast<const MS2Ptr<UIHpBar::Entity>&>(GetHpBarEntity(m_unk_70)));
        return m_spA58;
    }
    return MS2Ptr<Unk_PCBaseComp_a58>(0);
}

// @0x141660d50
void PC::SetDefaultBoundingBox()
{
    efd::Point3 kSize(70.0f, 35.0f, 150.0f);
    efd::Point3 kOffset(0.0f, 35.0f, 0.0f);
    FUN_141670fd0(kSize, kOffset);
}

// C3: the grab-node lookup is PCBase::FUN_141675cd0 (pcbase.h), which takes the position by value.






// @0x1416538d0
int PC::FUN_1416538d0(CDamageRecord* pRecord)
{
#ifndef MS2_GMS2
    SkillAttackData* pAttack = pRecord->GetAttackData();
#else   // MS2_GMS2
    MS2Ptr<SkillAttackData> pAttack(pRecord->GetAttackData());
#endif  // !MS2_GMS2
    if (pAttack == 0)
        return 0;
    if (pAttack->m_eGrabTargetType != 1)
        return 0;
    if (GetCurStateId() == 0x2b)
        return 0;
    PCBase* pOwner = ((PCBase*)((WorldService*)(Unk_PCWorld*)(((class Unk_PCWorld*)WorldService::GetInstance())))->FUN_141bd1200(pRecord->m_nOwnerId));
    if (pOwner == 0)
        return 0;
    if (pOwner->IsDead())
        return 0;
    if (((AdditionalCliList*)(Unk_PCBaseBuffs*)(pOwner->FUN_1416749a0()))->FUN_1409709b0())
        return 0;
    if (pOwner->HasGrabNodes() == 0)
        return 0;
    CString strNode;
    float fNearest = FLT_MAX;
    for (unsigned i = 0; i < pAttack->m_arrGrabNodeCategory.GetCount(); i++)
    {
        CString strCategory(pAttack->m_arrGrabNodeCategory[i]);
        float fDist = 0.0f;
        CString strName;
        if (pOwner->FindNearestGrabNode(vfunc_18(), strCategory, &strName, &fDist) == 0)
            continue;
        if (fDist < fNearest)
        {
            fNearest = fDist;
            strNode = strName;
        }
    }
    if (strNode.IsEmpty())
        return 0;
#ifndef MS2_GMS2
    if (IsRiding() != 0)
        return 0;
    if (FUN_141660120())
        return 0;
#endif  // !MS2_GMS2
    MS2Ptr<StateDataGrabTarget> spData(new StateDataGrabTarget);
    spData->m_nTarget = pRecord->m_nOwnerId;
    spData->m_strNode = strNode;
    vfunc_59(0x2b, spData, 0, 0);
    return 1;
}

// @0x141653f00
int PC::UpdateWeaponAction()
{
    int nRight = 0;
    int nLeft = 0;
    MS2Ptr<CEquipItem> spRight = GetEquipItemLayer5(5);
    if (spRight /*GMS2 spRight.get()*/ == 0)
        spRight = FUN_141655ee0(5, 1);
    if (spRight.get())
        nRight = spRight->GetItemData()->GetEquipSubtype();
    if ((spRight.get() ? true : false) && (spRight->GetItem().get() ? true : false))
    {
        if (CanUseItem(spRight->GetItem().get()) == 0)
            nRight = 0;
    }
    MS2Ptr<CEquipItem> spLeft = GetEquipItemLayer5(4);
    if (spLeft /*GMS2 spLeft.get()*/ == 0)
        spLeft = FUN_141655ee0(4, 1);
    if (spLeft.get())
        nLeft = spLeft->GetItemData()->GetEquipSubtype();
    if ((spLeft.get() ? true : false) && (spLeft->GetItem().get() ? true : false))
    {
        if (CanUseItem(spLeft->GetItem().get()) == 0)
            nLeft = 0;
    }
    if (spRight == spLeft.get())
        nLeft = 0;
    if (!CWeaponActionTable::IsAllowed(nRight, nLeft))
        nLeft = 0;
    MS2Ptr<CWeaponAction> spOld(m_spWeaponActionD70);
    m_spWeaponActionD70 = CWeaponActionTable::FindAction(nRight, nLeft);
    if (spOld.get() != m_spWeaponActionD70.get() && m_spWeaponActionD70.get())
    {
        unsigned int nSkillId = GetNormalAttackSkillId();
        PreloadComboSkill(nSkillId, 1);
    }
    return spOld.get() != m_spWeaponActionD70.get();
}

// @0x14165c570
int PC::GetNormalAttackSkillId()
{
    MS2Ptr<CWeaponAction> spAction(m_spWeaponActionD70);
    if (!spAction)
        spAction = CWeaponActionTable::FindAction(0, 0);
    if (spAction.get())
    {
        if (spAction->m_nNormalAttack == 0)
        {
            MS2Ptr<CEquipItem> spRight = GetEquipItemLayer5(5);
            if (spRight == NULL)
                spRight = GetEquipItemLayer0(5);
            if (spRight.get())
                return spRight->GetItemData()->FUN_14053dc90();
        }
        return spAction->m_nNormalAttack;
    }
    return 0;
}

// @0x14165c720
void PC::PreloadComboSkill(unsigned int nSkillId, short nLevel)
{
    if (nSkillId != 0)
    {
        bool bMyPC = (MyPC*)efd::DynamicCast<Unk_AkoMyPC, PCBase>(this) ? true : false;
        TSingleton<CFilePreload>::GetInstance()->FUN_141210540(nSkillId, nLevel, bMyPC ? 2 : 3);
        MS2Ptr<SkillData> spSkill = TSingleton<SkillDataTableCli>::GetInstance()->GetSkillData(nSkillId);
        if (spSkill.get())
        {
            TSingleton<CFilePreload>::GetInstance()->FUN_141210540(spSkill->m_nJump /*GMS2 m_basic.m_kinds.m_nJump*/, nLevel, bMyPC ? 2 : 3);
            std::set<unsigned int> kFound;
            std::set<unsigned int> kVisited;
            int nCount = 0;
            do
            {
                kFound.clear();
                kVisited.insert(nSkillId);
                FUN_141661820(nSkillId, nLevel, kVisited, kFound);
                if (!kFound.empty())
                    nSkillId = *kFound.begin();
                else
                {
                    nSkillId = 0;
                    break;
                }
                nCount++;
                if (nCount >= DAT_1439f821c)
                {
                    Unk_AdditionalLog((class CLogString*)(((void*)GetLogString())), 1, 0x13, L"PreloadComboSkill loopCount >= MaxCount");
                    break;
                }
            } while (nSkillId != 0);
            FUN_141661840(nSkillId, nLevel);
        }
    }
}

// The equip kinds FUN_141655ee0 tries in order (a vector of a unit-local enum: the exe gives this TU its own vector
// COMDATs, so the element type is no common one such as int; name invented).
enum Unk_PCEquipKind {};

// @0x141655ee0
MS2Ptr<CEquipItem> PC::FUN_141655ee0(int nSlot, bool bKind0Only)
{
    if (nSlot != 4 && nSlot != 5)
        return MS2Ptr<CEquipItem>(0);
    ClonePC* pClone = FUN_1405a7e30(this);
    bool bClone = !(pClone == 0 || pClone->FUN_141088590());
    if (bKind0Only && !bClone)
        return reinterpret_cast<CEquipment*>(&m_kEquipDE0)->GetItemAt(nSlot, 0);
    if (bClone)
        return reinterpret_cast<CEquipment*>(&m_kEquipDE0)->GetTopLayerItem(nSlot, 0);
    std::vector<Unk_PCEquipKind> kKinds;
    kKinds.reserve(3);
    kKinds.push_back(Unk_PCEquipKind(0));
    kKinds.push_back(Unk_PCEquipKind(1));
    kKinds.push_back(Unk_PCEquipKind(2));
    MS2Ptr<CEquipItem> spItem(0);
    for (size_t i = 0; i < kKinds.size(); i++)
    {
        int nKind = kKinds.at(i);
        spItem = reinterpret_cast<CEquipment*>(&m_kEquipDE0)->GetItemAt(nSlot, nKind);
        if (spItem.get())
            break;
    }
    return spItem;
}

#ifdef MS2_GMS2
// The cast to a player stays a call here.
template <> PC* efd::DynamicCast<PC, PCBase>(PCBase* Source);
#endif  // MS2_GMS2

// @0x141660120
bool PC::FUN_141660120()
{
    if (GetCurStateId() != 0x20)
        return false;
    State* pState = FUN_14166ccb0();
    if (pState == 0)
        return false;
    int nHolderId = static_cast<StateHold*>(pState)->FUN_1417cd0d0();
    PCBase* pHolder = ((PCBase*)((WorldService*)(Unk_PCWorld*)(((class Unk_PCWorld*)WorldService::GetInstance())))->FUN_141bd1200(nHolderId));
    if (pHolder == 0)
        return false;
    if (pHolder->GetClassID() != 0x6200003 && pHolder->GetClassID() != 0x6200004)
        return false;
    PC* pPC = efd::DynamicCast<PC>(pHolder);
    if (pPC == 0)
        return false;
    Ridee* pRidee = pPC->GetRidee();
    if (pRidee == 0)
        return false;
    int nKind = pPC->FUN_1416749a0()->HasEnabledWithEventBuffType(2);
    return nKind == 1;
}

// @0x14165c090
int PC::FUN_14165c090(efd::Point3 kPos)
{
    Unk_RayCastInfo kInfo;
    kInfo.m_origin = kPos + efd::Point3(0.0f, 0.0f, 54.0000038f);
    kInfo.m_dir = GetForwardDirection();
    kInfo.m_maxDist = 50.0f;
    kInfo.m_groups = 0x201;
    if (!((class CPhysXHelper*)GetPhysXHelper())->CastRay(&kInfo, 0))
        return false;
    return !GetPhysicsBody()->IsCapsuleOverlapping(kPos, m_unk_620.y * 0.5f);
}

// @0x14165df00
MS2Ptr<CGemPetSkin> PC::GetPetSkinGem()
{
    if (!((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x6c))
        return MS2Ptr<CGemPetSkin>(0);
    MS2Ptr<CGemBase> spGem = reinterpret_cast<PCGemEquip*>(GetGemEquip())->FUN_141270740(0xb);
    if (!spGem)
        return MS2Ptr<CGemPetSkin>(0);
    return MS2Ptr<CGemPetSkin>(dynamic_cast<CGemPetSkin*>(spGem.get()));
}

// @0x14165e1b0
MS2Ptr<CGemSwim> PC::GetSwimGem()
{
    MS2Ptr<CGemSwim> spSwim(0);
    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x68))
    {
        MS2Ptr<CGemBase> spGem = reinterpret_cast<PCGemEquip*>(GetGemEquip())->FUN_141270740(6);
        if (spGem)
            spSwim.AssignRaw(dynamic_cast<CGemSwim*>(spGem.get()));
    }
    return spSwim;
}

// @0x141660e00
void PC::vfunc_49()
{
    CGraphicOptionTable* pCfg = TSingleton<CGraphicOptionTable>::GetInstance();
    int nLodHi = pCfg->GetShadowOption(1);
    int nLodLo = pCfg->GetShadowOptionOffset(1);
    m_spShadow = NiNew CObjectShadow((void*)static_cast<GameObject*>(this), nLodHi, nLodLo);
    SetShadowVisible(m_bUnkB8);
}

// @0x141659250
void PC::FUN_141659250(int nValue, CubeItemInfo* pInfo)
{
    if (IsInCubeMode())
    {
        if (m_pCubeCraft != 0)
        {
            m_pCubeCraft->FUN_1410a8af0(false);
            delete m_pCubeCraft;
            m_pCubeCraft = 0;
        }
        if (FUN_141b6efc0(GetEntity()) == 0)
            FUN_141661880(1, nValue, pInfo);
        else
        {
            m_pCubeCraft = new Unk_PCCubeCraft(this, nValue, pInfo);
            m_pCubeCraft->FUN_1410a8af0(true);
        }
    }
    else
    {
        if (m_pCubeCraft != 0)
        {
            m_pCubeCraft->FUN_1410a8af0(false);
            delete m_pCubeCraft;
            m_pCubeCraft = 0;
        }
    }
}

// @0x141659450
void PC::vfunc_135(int nMode, int nValue, void* pInfo)
{
    if (IsDead() != 0)
        return;
    if (IsInCubeMode() == 0)
    {
        if (FUN_14123bea0() == 0)
            vfunc_59(5, 0, 0, 0);
        else
            vfunc_59(1, 0, 0, 0);
    }
    m_nCubeModeFFC = nMode;
    FUN_141659250(nValue, static_cast<CubeItemInfo*>(pInfo));
    FUN_141659000(0);
    PC* pLocal = ((Unk_PCLocalPlayer*)((WorldService*)(Unk_PCWorld*)(((class Unk_PCWorld*)WorldService::GetInstance())))->GetLocalPlayer());
    if (this == pLocal)
    {
        efd::SmartPointer<CubeMapInformationService> spHousing(egf::g_bapiContext.GetSystemServiceAs<CubeMapInformationService>());
        if (nMode == 0)
            reinterpret_cast<CubeMapInformationService*>(spHousing.operator->())->FUN_1410cc160(0);
        else if (nValue != 2)
            reinterpret_cast<CubeMapInformationService*>(spHousing.operator->())->FUN_1410cc160(1);
    }
}

// @0x14165f480
int PC::vfunc_69()
{
    MS2Ptr<CEquipItem> spEquip = FUN_141655e10(2);
    if (spEquip.get())
    {
        CAtlArray<CString> aParts;
        spEquip->FUN_1411dca30(2 /*GMS2 "FA"*/, aParts);
        if (aParts.GetCount() > 0)
            return spEquip->GetItemData()->GetItemId();
    }
    int nItemId = CItemDefaultData::FUN_140583f00 /*GMS2 GetBaseFace*/(GetGender());
    MS2Ptr<CItemData> spData = FUN_14053f870(nItemId);
    if (!spData)
        return 0;
    return nItemId;
}

#ifdef MS2_GMS2
// The entity as a player, or null.
static __forceinline PC* CastToPC(PCBase* pActor)
{
    void* pValue = NULL;
    if (pActor && pActor->TypeCast(0x6200003, &pValue))
        return (PC*)pValue;
    return NULL;
}
#endif  // MS2_GMS2

// @0x14165f5d0
int PC::vfunc_122(void* p)
{
#ifndef MS2_GMS2
    PC* pOther = efd::DynamicCast<PC>(static_cast<PCBase*>(p));
    if (pOther != 0)
#else   // MS2_GMS2
    PCBase* pTarget = static_cast<PCBase*>(p);
    PC* pOther = 0;
    if (pTarget != 0 && pTarget->TypeCast(0x6200003, (void**)&pOther) && pOther != 0)
#endif  // !MS2_GMS2
    {

#ifdef MS2_GMS2
        if (WorldService::GetInstance()->GetFieldData()->IsSurvivalField())
        {
            if (pOther == this)
                return 0;
            if (WorldService::GetInstance()->GetFieldData()->IsSquadField())
            {
                if (m_nFF0 != 0 && m_nFF0 == pOther->m_nFF0)
                    return 0;
            }
            return 1;
        }
#endif  // MS2_GMS2
        int bPk = ((class Unk_PCWorld*)WorldService::GetInstance())->GetFieldData()->GetPkMode();
        if (bPk != 0)
        {
            if (p == this)
                return 0;
            if (FUN_141661bc0() != 0 && FUN_141661bc0() == pOther->FUN_141661bc0())
                return 0;
            if (FUN_1416749a0()->IsPvpOnOff())
                return 0;
            if (pOther->FUN_1416749a0()->IsPvpOnOff())
                return 0;
            return 1;
        }
        if (HasPvPPoint() != pOther->HasPvPPoint())
            return 0;
    }

#ifdef MS2_GMS2
    else
    {
        Ridee* pRidee = 0;
        if (pTarget != 0 && pTarget->TypeCast(0x6200045, (void**)&pRidee) && pRidee != 0)
        {
            if (WorldService::GetInstance()->GetFieldData()->IsSurvivalField())
            {
                PC* pRider = CastToPC(pRidee->GetRider());
                if (pRider != 0 && pRider == this)
                    return 0;
                if (WorldService::GetInstance()->GetFieldData()->IsSquadField())
                {
                    if (m_nFF0 != 0 && pRider != 0 && m_nFF0 == pRider->m_nFF0)
                        return 0;
                }
                return 1;
            }
        }
    }
#endif  // MS2_GMS2
    return PCBase::vfunc_122(p);
}

// @0x1416599b0
void PC::FUN_1416599b0()
{
    egf::EntityID kNone(0ull);
    if (m_entityDB0 != kNone)
    {
        egf::Entity* pEntity = TSingleton<EntityWorldManager>::GetInstance()->FindEntity(m_entityDB0);
        if (pEntity == 0)
            return;
        efd::Point3 kPos = reinterpret_cast<Unk_PCPosActor*>(this)->vfunc_18();
        efd::Point3 kEntPos = efd::Point3::ZERO;
        pEntity->GetPropertyValue<efd::Point3>(0xfd95ca52, kEntPos);
        if (GetPlanarDistance(reinterpret_cast<const Vector3&>(kEntPos), reinterpret_cast<const Vector3&>(kPos)) > 70.0f)
            m_entityDB0 = egf::EntityID::kENTITY_INVALID;
    }
}

// @0x141659af0
egf::Entity* PC::FUN_141659af0(int nKind)
{
    if (IsInCubeMode())
        return 0;
    egf::Entity* pEntity = FUN_141659b80(nKind, 0xbadf0a13, 90.0f);
    if (pEntity)
        return pEntity;
    pEntity = FUN_141659b80(nKind, 0xc13e30c8, 90.0f);
    if (pEntity)
        return pEntity;
    return 0;
}

// @0x141659b80
egf::Entity* PC::FUN_141659b80(int nKind, unsigned int nModel, float fHeight)
{
    if (IsInCubeMode())
        return 0;
    NiPoint3 kMy = PCBase::FUN_1416767d0();
    float fRange = 50.0f;
    if (nKind == 2)
    {
        kMy.z -= 75.0f;
        fRange = 70.0f;
    }
    else
        kMy.z += fHeight;
    Unk_WsC_TagPtr spList = WorldService::GetInstance()->FUN_141bd0420(nModel);
    for (POSITION pos = spList->GetHeadPosition(); pos != 0; spList->GetNext(pos))
    {
        efd::SmartPointer<egf::Entity> spEntity = spList->GetAt(pos);
        efd::Point3 kPos = reinterpret_cast<const NiPoint3&>(efd::Point3::ZERO);
        efd::Point3 kRot = reinterpret_cast<const NiPoint3&>(efd::Point3::ZERO);
        float fScale = 0.0f;
        spEntity->GetPropertyValue(0xfd95ca52, kPos);
        spEntity->GetPropertyValue(0x68c7c29d, kRot);
        spEntity->GetPropertyValue(0xf8b99313, fScale);
        efd::Point3 kDir = GameObject::RotationToDirection(reinterpret_cast<const NiPoint3&>(kRot));
        kDir.Unitize();
        kPos += kDir * fScale;
        if (GetPlanarDistance(reinterpret_cast<const Vector3&>(kMy), reinterpret_cast<const Vector3&>(kPos)) >= fRange)
            continue;
        if (nKind == 0 && nModel == 0xc13e30c8 &&
            !static_cast<Unk_PCMove*>(FUN_14166d240())->IsActionKeyPressed(0x30d41) &&
            CMouseController::GetInstance()->FUN_140ad2220() == 0)
            continue;
        if (nKind == 0 && nModel == 0xbadf0a13 &&
            !static_cast<Unk_PCMove*>(FUN_14166d240())->IsActionKeyDown(0x30d41) &&
            CMouseController::GetInstance()->FUN_140ad2220() == 0)
            continue;
        if (kMy.z < kPos.z)
            continue;
        if (kMy.z > kPos.z + 150.0f)
            continue;
        bool bUsable;
        spEntity->GetPropertyValue(0x4df0c0de, bUsable);
        if (!bUsable)
            continue;
        return spEntity;
    }
    return 0;
}

// @0x141659f80
egf::Entity* PC::FUN_141659f80()
{
    egf::Entity* pEntity = WorldService::GetInstance()->FUN_141bcfd30(0xd116ab46, reinterpret_cast<const Vector3&>(static_cast<const NiPoint3&>(vfunc_18())), 500.0f, 1, 0);
    if (pEntity)
    {
        efd::Point3 kPos;
        efd::Point3 kRot;
        pEntity->GetPropertyValue(0xfd95ca52, kPos);
        pEntity->GetPropertyValue(0x68c7c29d, kRot);
        efd::Point3 kSize;
        pEntity->GetPropertyValue(0x9dc22aea, kSize);
        efd::Point3 kForward;
        efd::Point3 kRight;
        FUN_140a01250(kRot, &kForward, &kRight);
        efd::Point3 kTo = vfunc_18() - kPos;
        float fDist = GetPlanarDistance(reinterpret_cast<const Vector3&>(kPos), reinterpret_cast<const Vector3&>(static_cast<const efd::Point3&>(reinterpret_cast<Unk_PCPosActor*>(this)->vfunc_18())));
        kForward.Unitize();
        kTo.Unitize();
        kRight.Unitize();
        float fDot = kTo.Dot(kRight);
        float fAngle = CCapRotationController::SafeAcos(fDot);
        bool bOneSided = false;
        pEntity->GetPropertyValue(0x48b9328e, bOneSided);
        bool bFront = false;
        bFront = kForward.Dot(kTo) >= 0.0f;
        if (bOneSided && !bFront)
            return 0;
        float fSide = fDist * FUN_1409f2310(fAngle);
        float fSin = FUN_1409f2310(fAngle);
        float fDegree = fAngle * 180.0f / 3.1415927f;
        Unk_EquipLog<float, float, float>(GetLogString(), 0xc, 0x13, L"Degree = {0}, {1}, {2}", fDegree, fSide, fSin);
        if (efd::Abs(fSide) > kSize.x * 0.5f)
            return 0;
        kPos = kPos + kRight * fSide;
        float fReach = 100.0f;
        pEntity->GetPropertyValue(0x4871503b, fReach);
        efd::Point3 kDelta = vfunc_18() - kPos;
        if (efd::Abs(kDelta.Length()) > fReach)
            return 0;
        kPos = kPos + (bFront ? kForward : -kForward) * kSize.y * 0.68f;
        kPos.z += kSize.z * 0.5f;
        if (!bFront)
            kRot.z += 180.0f;
        vfunc_19(kPos);
        vfunc_21(kRot);
        SetTargetYaw(kRot.z);
        return pEntity;
    }
    return 0;
}

// The order of the worn items' (enchant level, grade) pairs: highest first (name invented; a functor with its own ctor).
struct Unk_PCEnchantOrder
{
    Unk_PCEnchantOrder() {}
    bool operator()(const std::pair<int, int>& a, const std::pair<int, int>& b) const
    {
        if (a.first == b.first)
            return a.second >= b.second;
        return a.first >= b.first;
    }
};

// @0x141661e40
BOOL PC::FUN_141661e40(int* pnEnchant, int* pnGrade)
{
    ATL::CAtlList<MS2Ptr<CEquipItem> > kList;
    reinterpret_cast<CEquipment*>(GetEquipment())->CollectShownItemsInLayer(kList, 0);
    std::vector<std::pair<int, int> > aEnchants;
    for (POSITION pos = kList.GetHeadPosition(); pos; kList.GetNext(pos))
    {
        MS2Ptr<CEquipItem> spEquip = kList.GetAt(pos);
        MS2Ptr<CItem> spItem = spEquip->GetItem();
        if (!spItem)
            continue;
        if (spItem->GetRarity() < *Client::Constants::GetInstance()->ShowNameTagEnchantItemGrade.Get())
            continue;
        CItemEnchantInfo* pEnchant = reinterpret_cast<CItemStatus*>(spItem->GetStatus())->GetEnchant();
        if (pEnchant == 0)
            continue;
        if (pEnchant->GetLevel() < *Client::Constants::GetInstance()->ShowNameTagEnchantLevel.Get())
            continue;
        aEnchants.push_back(std::make_pair(pEnchant->GetLevel(), spItem->GetRarity()));
    }

#ifdef MS2_GMS2
    // the global client's order is local to this function (its sort steps know the registers of the ones they call)
    struct Unk_PCEnchantOrder
    {
        bool operator()(const std::pair<int, int>& a, const std::pair<int, int>& b) const
        {
            if (a.first == b.first)
                return a.second >= b.second;
            return a.first >= b.first;
        }
    };
#endif  // MS2_GMS2
    std::sort(aEnchants.begin(), aEnchants.end(), Unk_PCEnchantOrder());
    if (aEnchants.size() > 0)
    {
        *pnEnchant = aEnchants[0].first;
        *pnGrade = aEnchants[0].second;
        return 1;
    }
    return 0;
}

// @0x1416629d0
void PC::FUN_1416629d0(Vector3 kPos, Vector3 kRot)
{
    // kPos / kRot are efd::Point3 values (Vector3 is the shared header's spelling)
    efd::SmartPointer<Ridee> spRidee = GetRidee();
    if (spRidee)
    {
        MS2Ptr<CStateManager> spStates = spRidee->GetStateMgr();
        if (spStates.get())
            ((CStateManager*)spStates)->ClearRequests();
    }
    else
    {
        MS2Ptr<CStateManager> spStates = GetStateMgr();
        if (spStates.get())
            ((CStateManager*)spStates)->ClearRequests();
    }
    if (IsDead() == 0 && spRidee == NULL && GetCurStateId() != 0x3a)
        vfunc_59(1, 0, 0, 0);
    vfunc_19(reinterpret_cast<const efd::Point3&>(kPos));
    vfunc_21(reinterpret_cast<const efd::Point3&>(kRot));
    SetTargetYaw(kRot.z);
    if (GetPhysicsBody())
    {
        GetPhysicsBody()->StopJump();
        ((class GameObjectControllerHitReport*)(void*)(((void*)((GameObjectController*)(Unk_PCBaseBody*)(GetPhysicsBody()))->GetHitReport())))->FUN_140cfaf30();
    }
    if (spRidee)
    {
        spRidee->vfunc_19(reinterpret_cast<const efd::Point3&>(kPos));
        spRidee->vfunc_21(reinterpret_cast<const efd::Point3&>(kRot));
        spRidee->SetTargetYaw(kRot.z);
        Unk_PCBaseBody* pBody = spRidee->GetPhysicsBody();
        if (pBody)
        {
            pBody->StopJump();
            ((class GameObjectControllerHitReport*)(void*)(((void*)((GameObjectController*)(Unk_PCBaseBody*)(pBody))->GetHitReport())))->FUN_140cfaf30();
        }
        spRidee->vfunc_59(1, 0, 0, 0);
    }
    if (FUN_14166ccb0())
        FUN_14166ccb0()->vfunc_24();
}

// @0x141663150
void PC::ReadPetItem(CInPacket& packet)
{
    bool bHas = packet.ReadBool();
    if (!bHas)
    {
        m_spItem11b8 = 0;
        return;
    }
    int nItemId = packet.ReadInt32();
    __int64 nItemUid = packet.ReadInt64();
    int nRarity = packet.ReadInt32();
    MS2Ptr<CItem> spItem = GetPetItem();
    if (spItem == 0 || spItem->GetItemUid() != nItemUid)
    {
        spItem.AssignRaw(new CItem());
        if (!spItem->FUN_140523c40(nItemId, nRarity, 0))
            return;
    }
    spItem->ReadFromStream(packet);
    spItem->SetItemUid(nItemUid);
    spItem->SetObjectId(GetObjectId());
    SetPetItem(spItem);
    FUN_1416769a0(nItemUid);
    reinterpret_cast<CEquipment*>(GetEquipment())->FUN_1411e7660();
}

// @0x141661370
void PC::FUN_141661370(int bStart, int nFlag, int nTimerId)
{
    if ((MyPC*)efd::DynamicCast<Unk_AkoMyPC, PCBase>(this))
    {
        if (UIMainPlayerInfo* pInfo = FindMainPlayerInfo(0x4e5f))
        {
            if (m_n105c != 0)
                pInfo->RemoveCustomBuffEffect(m_n105c);
            if (bStart != 0)
            {
                int nEnd = 0;
                switch (nTimerId)
                {
                case 0x5f5e104:
                    nEnd = GetServerTick() + Client::Constants::GetInstance()->UserRevivalInvincibleTick.Read();
                    break;
                case 0x5f5e105:
                    nEnd = GetServerTick() + Client::Constants::GetInstance()->UserPortalInvincibleTick.Read();
                    break;
                }
                if (nEnd != 0)
                    pInfo->AddCustomBuffEffect(nTimerId, nEnd);
            }
        }
    }
    if (bStart)
    {
        m_n105c = nTimerId;
        unsigned int nNow = GetTickCountMs2();
        m_n1054 = nNow;
        m_n106c = nNow;
        m_n1064 = nNow;
        m_n1058 = nFlag;
        NoticeMessage kTarget;   // C3: was Unk_EffectTarget
        ((Unk_EffectTarget&)(kTarget)).m_strName = ((struct Unk_PCConfig*)GetCommonResource())->m_strInvincibleEffect;
        ((Unk_EffectTarget&)(kTarget)).m_nKind = 0;
        kTarget.SetActor(GetObjectId());
        m_n1060 = ((class Unk_PCFxMgr*)TSingleton<CEffectService>::GetInstance())->FUN_1411a49c0(((Unk_EffectTarget&)(kTarget)));
    }
    else
    {
        m_n105c = 0;
        m_n1054 = 0;
        m_n1058 = 0;
        ((class Unk_PCFxMgr*)TSingleton<CEffectService>::GetInstance())->FUN_1411a6060(m_n1060);
        m_n1060 = 0;
    }
}

// @0x14165f1f0
void PC::FUN_14165f1f0(int nItemId, int bHold)
{
    if (bHold)
    {
        MS2Ptr<CItem> spItem(new CItem());
        if (!spItem->FUN_140523c40(nItemId, 1, 0))
            return;
        spItem->SetObjectId(GetObjectId());
        spItem->SetItemUid(GenerateSerialId());
        spItem->SetVariant(5);
        vfunc_127(spItem.get(), 0);
        SetHeldItem(spItem);
        FUN_14165f130(1);
        if ((MyPC*)efd::DynamicCast<Unk_AkoMyPC, PCBase>(this))
            FUN_1419f37f0(1);
    }
    else
    {
        if (m_spItem1040.get())
        {
            vfunc_128(m_spItem1040.get(), 0);
            m_spItem1040 = 0;
            FUN_14165f130(0);
            if ((MyPC*)efd::DynamicCast<Unk_AkoMyPC, PCBase>(this))
                FUN_1419f37f0(1);
        }
    }
}

// @0x14165d300
void PC::FUN_14165d300(int nA, int nB, int nHitter)
{
    if (m_spFC8 == 0)
        return;
    if (nA == 0)
    {
        bool bLocal = ((Unk_PCLocalPlayer*)((WorldService*)(Unk_PCWorld*)(((class Unk_PCWorld*)WorldService::GetInstance())))->GetLocalPlayer()) == this;
        if (nHitter != 0)
        {
            reinterpret_cast<CBreakableObject*>(m_spFC8.operator->())->FUN_140ade030(nHitter, bLocal ? 1 : 3 /*GMS2 2*/);
            if (bLocal)
                ((CEffectService*)(Unk_PCFxMgr*)(((class Unk_PCFxMgr*)TSingleton<CEffectService>::GetInstance())))->PlayEventVoice(4, (GameObject*)(PCBase*)(this));
        }
        FUN_14165d550(1);
    }
    else
    {
        bool bLocal = ((Unk_PCLocalPlayer*)((WorldService*)(Unk_PCWorld*)(((class Unk_PCWorld*)WorldService::GetInstance())))->GetLocalPlayer()) == this;
        reinterpret_cast<CBreakableObject*>(m_spFC8.operator->())->FUN_140ade030(nHitter, bLocal ? 1 : 3 /*GMS2 2*/);
        reinterpret_cast<CBreakableObject*>(m_spFC8.operator->())->SetState(6, 1000);
        if (FUN_141657730().get())
            reinterpret_cast<UITombStoneBar::Entity*>(FUN_141657730().operator->())->FUN_141992ea0(nA, nB);
    }
}

// @0x14165d550
void PC::FUN_14165d550(int bHide)
{
    if (m_spFC8 == 0)
        return;
    reinterpret_cast<CBreakableObject*>(m_spFC8.operator->())->SetState(3, 1000);
    if (bHide != 0)
    {
        egf::EntityPtr spEntity = reinterpret_cast<CBreakableObject*>(m_spFC8.operator->())->GetEntity();
        if (spEntity)
        {
            bool bVisible = false;
            SetCachedBoolProperty((class Unk_CachedEntity*)(spEntity.operator->()), 0xa0b6b179, bVisible);
        }
    }
    if (FUN_141657730().get())
        FUN_141657730()->vfunc_3();
    m_nFF4 = 0;

#ifdef MS2_GMS2
    if (FUN_140bac4d0())
        FUN_141661370(1, *Client::Constants::GetInstance()->UserRevivalInvincibleTick.Get(), 0x5f5e104);
#endif  // MS2_GMS2
}

// @0x14165e2a0
bool PC::GetSwimAnimName(efd::utf8string& kOut, int nAction)
{
    kOut.clear();
    MS2Ptr<CGemSwim> spSwim = GetSwimGem();
    if (spSwim == 0)
        return false;
    MS2Ptr<CGemSwimData> spData = spSwim->GetData();
    if (spData.get())
    {
        if (nAction == 0x30)
            kOut = (const char*)spData->GetIdleAnimName();
        else if (nAction == 0x32)
            kOut = (const char*)spData->GetDashAnimName();
        else
            kOut = (const char*)spData->GetRunAnimName();
    }
    return !kOut.empty();
}

// CItem::FUN_1405294a0 (the couple info's linked flag) returns int: the exe caller stores eax without widening
// (citem.h / item.cpp now spell it int; the callee bytes are the same as with unsigned char).
class Unk_PCCoupleItem;

// @0x1416636e0
void PC::CreateCoupleEffect(MS2Ptr<CItem> spItem, int nGemId)
{
    m_spCouple11d8.AssignRaw(new CoupleEffectSystem(this, spItem->GetCoupleId(), spItem->GetItemId(),
        spItem->IsCoupleLinked(), spItem->GetCoupleName(), nGemId));
    if (m_n11d0 != 0)
    {
        m_spCouple11d8->SpawnEffect();
        m_n11d0 = 0;
    }
}

// @0x141660c20
void PC::FUN_141660c20(const CAtlArray<MS2Ptr<CItem> >& aItems, bool bQuick)
{
    for (size_t i = 0; i < aItems.GetCount(); i++)
    {
        MS2Ptr<CItem> spItem = aItems[i];
        if (spItem == 0)
            continue;
        if (bQuick)
            reinterpret_cast<CEquipment*>(&m_kEquipDE0)->RequestItemLoad(spItem /*GMS2 spItem.get()*/);
        else
            reinterpret_cast<CEquipment*>(&m_kEquipDE0)->EquipItem(spItem /*GMS2 spItem.get()*/);
    }
}

// @0x1416611b0
void PC::FUN_1416611b0(CString strKey)
{
    CString strPath(strKey);
    CAtlArray<CString> aParts;
    Unk_SplitA(strPath, &aParts, "/");
    if (aParts.GetCount() < 4)
        return;
    __int64 nCharId = _atoi64(aParts[3]);
    if (nCharId != FUN_141656a80())
        return;
    m_str1028 = strKey;
}

// @0x14165e010
CString PC::GetSwimEffectName(int nAction)
{
    MS2Ptr<CGemSwim> spSwim = GetSwimGem();
    if (spSwim.get())
    {
        MS2Ptr<CGemSwimData> spData = spSwim->GetData();
        if (spData.get())
        {
            if (nAction == 0x30)
                return spData->m_strIdleEffect;
            else if (nAction == 0x32)
                return spData->m_strDashEffect;
            else
                return spData->m_strRunEffect;
        }
    }
    return GetSwimEffectPath(GetGender(), nAction);
}

// @0x141660ee0
void PC::FUN_141660ee0()
{
    if (!m_bD40)
        return;
    if (!reinterpret_cast<CEquipment*>(&m_kEquipDE0)->AreAllItemsLoaded())
        return;
    m_bD40 = false;
    if (m_unk_b0 == 0)
        vfunc_23(0);
    vfunc_144();
    reinterpret_cast<COptimizer*>(GetOptimizer())->ApplyModeToPlayer(this);
}

// @0x1416616a0
void PC::FUN_1416616a0(unsigned int nDelay)
{
    unsigned int nNow = GetTickCountMs2();
    unsigned int nElapsed = nNow - m_n106c;
    m_n106c = nNow;
    float fSpeed = 5.0f;
    if (nDelay > 0 && nDelay < nNow - m_n1064)
        fSpeed = (nNow - m_n1064 - nDelay) / 1000.0f + 5.0f;
    m_n1068 += nElapsed * fSpeed;
    if (m_n1068 > 1000)
    {
        m_b1070 = !m_b1070;
        m_n1068 = 0;
    }
    vfunc_42(m_b1070 ? 0.5f : 0.9f, false);
}

// @0x14165a540
int PC::FUN_14165a540()
{
    efd::Point3 kPos;
    efd::Point3 kRot;
    efd::SmartPointer<CubeMapInformationService> spSvc(egf::g_bapiContext.GetSystemServiceAs<CubeMapInformationService>());
    if (((CubeMapInformationService*)spSvc))
    {
        efd::Point3 kHit;
        NiPoint3 kMy = vfunc_18();
        Cube* pCube = spSvc.operator->()->GetCubeByRaycast(reinterpret_cast<const Vector3&>(kMy), reinterpret_cast<Vector3*>(&kHit), 0.0f);
        if (pCube == 0)
        {
            NiPoint3 kTry = kMy;
            kTry.y += 25.0f;
            pCube = spSvc.operator->()->GetCubeByRaycast(reinterpret_cast<const Vector3&>(kTry), reinterpret_cast<Vector3*>(&kHit), 0.0f);
            if (pCube == 0)
            {
                kTry = kMy;
                kTry.x += 25.0f;
                pCube = spSvc.operator->()->GetCubeByRaycast(reinterpret_cast<const Vector3&>(kTry), reinterpret_cast<Vector3*>(&kHit), 0.0f);
            }
            if (pCube == 0)
            {
                kTry = kMy;
                kTry.y -= 25.0f;
                pCube = spSvc.operator->()->GetCubeByRaycast(reinterpret_cast<const Vector3&>(kTry), reinterpret_cast<Vector3*>(&kHit), 0.0f);
            }
            if (pCube == 0)
            {
                kTry = kMy;
                kTry.x -= 25.0f;
                pCube = spSvc.operator->()->GetCubeByRaycast(reinterpret_cast<const Vector3&>(kTry), reinterpret_cast<Vector3*>(&kHit), 0.0f);
            }
            if (pCube == 0)
            {
                kTry = kMy;
                kTry.x -= 25.0f;
                kTry.y += 25.0f;
                pCube = spSvc.operator->()->GetCubeByRaycast(reinterpret_cast<const Vector3&>(kTry), reinterpret_cast<Vector3*>(&kHit), 0.0f);
            }
            if (pCube == 0)
            {
                kTry = kMy;
                kTry.x += 25.0f;
                kTry.y += 25.0f;
                pCube = spSvc.operator->()->GetCubeByRaycast(reinterpret_cast<const Vector3&>(kTry), reinterpret_cast<Vector3*>(&kHit), 0.0f);
            }
            if (pCube == 0)
            {
                kTry = kMy;
                kTry.x -= 25.0f;
                kTry.y -= 25.0f;
                pCube = spSvc.operator->()->GetCubeByRaycast(reinterpret_cast<const Vector3&>(kTry), reinterpret_cast<Vector3*>(&kHit), 0.0f);
            }
            if (pCube == 0)
            {
                kTry = kMy;
                kTry.x += 25.0f;
                kTry.y -= 25.0f;
                pCube = spSvc.operator->()->GetCubeByRaycast(reinterpret_cast<const Vector3&>(kTry), reinterpret_cast<Vector3*>(&kHit), 0.0f);
            }
        }
        if (pCube != 0)
        {
            // the cell above the cube must be free
            Unk_Int3 kCell = pCube->position;
            kCell.z += 1;
            Cube* pAbove = ((class CubeMapInformationService*)Unk_AkoHouseSvc::GetInstance())->GetCubeAtCell(kCell);
            if (pAbove != 0)
                return 0;
            efd::Point3 kDir(0.0f, 0.0f, 0.0f);
            Cube* pFound = pCube;
            egf::Entity* pSideA = 0;
            egf::Entity* pSideB = 0;
            egf::Entity** ppSide = &pSideA;
            int nDir;
            if (reinterpret_cast<CubeMapInformationService*>(spSvc.operator->())->FUN_1410b9330(pCube, reinterpret_cast<const Vector3&>(kHit), 25.0f, (Vector3*)&kPos, (Vector3*)&kRot, &nDir, (void**)&pFound))
            {
                Cube* pSide;
                switch (nDir)
                {
                case 1:
                    kDir.y = 1.0f;
                    kDir.x = -1.0f;
                    pSide = reinterpret_cast<CubeMapInformationService*>(spSvc.operator->())->FUN_1410b9080(pFound, 0xff);
                    if (pSide != 0)
                    {
                        *ppSide = pSide->entity;
                        ppSide = &pSideB;
                    }
                    pSide = reinterpret_cast<CubeMapInformationService*>(spSvc.operator->())->FUN_1410b9080(pFound, 0x100);
                    if (pSide != 0)
                        *ppSide = pSide->entity;
                    break;
                case 2:
                    kDir.y = 1.0f;
                    break;
                case 3:
                    kDir.y = 1.0f;
                    kDir.x = 1.0f;
                    pSide = reinterpret_cast<CubeMapInformationService*>(spSvc.operator->())->FUN_1410b9080(pFound, 1);
                    if (pSide != 0)
                    {
                        *ppSide = pSide->entity;
                        ppSide = &pSideB;
                    }
                    pSide = reinterpret_cast<CubeMapInformationService*>(spSvc.operator->())->FUN_1410b9080(pFound, 0x100);
                    if (pSide != 0)
                        *ppSide = pSide->entity;
                    break;
                case 4:
                    kDir.x = 1.0f;
                    break;
                case 5:
                    kDir.y = -1.0f;
                    kDir.x = 1.0f;
                    pSide = reinterpret_cast<CubeMapInformationService*>(spSvc.operator->())->FUN_1410b9080(pFound, 1);
                    if (pSide != 0)
                    {
                        *ppSide = pSide->entity;
                        ppSide = &pSideB;
                    }
                    pSide = reinterpret_cast<CubeMapInformationService*>(spSvc.operator->())->FUN_1410b9080(pFound, 0xff00);
                    if (pSide != 0)
                        *ppSide = pSide->entity;
                    break;
                case 6:
                    kDir.y = -1.0f;
                    break;
                case 7:
                    kDir.y = -1.0f;
                    kDir.x = -1.0f;
                    pSide = reinterpret_cast<CubeMapInformationService*>(spSvc.operator->())->FUN_1410b9080(pFound, 0xff);
                    if (pSide != 0)
                    {
                        *ppSide = pSide->entity;
                        ppSide = &pSideB;
                    }
                    pSide = reinterpret_cast<CubeMapInformationService*>(spSvc.operator->())->FUN_1410b9080(pFound, 0xff00);
                    if (pSide != 0)
                        *ppSide = pSide->entity;
                    break;
                case 8:
                    kDir.x = -1.0f;
                    break;
                }
                kDir.Unitize();
                // nothing may block the way from the cube's centre to the spot
                NiPoint3 kEntPos;
                pFound->entity.operator->()->GetPropertyValue<efd::Point3>(0xfd95ca52, (efd::Point3&)(kEntPos));
                Unk_RayCastInfo kInfo;
                kInfo.m_origin = kEntPos;
                kInfo.m_origin.z = kPos.z - 20.0f;
                kInfo.m_dir = kDir;
                kInfo.m_maxDist = 150.0f;
                kInfo.m_groups = 0x28b;
                kInfo.m_20 = 0;
                kInfo.m_28 = 0;
                if (((class CPhysXHelper*)GetPhysXHelper())->CastRay(&kInfo, 0))
                    return 0;
                kInfo.m_origin = kEntPos;
                kInfo.m_origin.z = kPos.z + 20.0f;
                kInfo.m_groups = 0x28b;
                kInfo.m_20 = 0;
                kInfo.m_28 = 0;
                efd::Point3 kCornerA = kPos;
                kCornerA.x -= 25.0f;
                kCornerA.y += 25.0f;
                kCornerA.z += 20.0f;
                efd::Point3 kCornerB = kPos;
                kCornerB.x += 25.0f;
                kCornerB.y += 25.0f;
                kCornerB.z += 20.0f;
                efd::Point3 kCornerC = kPos;
                kCornerC.x -= 25.0f;
                kCornerC.y -= 25.0f;
                kCornerC.z += 20.0f;
                efd::Point3 kCornerD = kPos;
                kCornerD.x += 25.0f;
                kCornerD.y -= 25.0f;
                kCornerD.z += 20.0f;
                kInfo.m_dir = kCornerA - kInfo.m_origin;
                kInfo.m_maxDist = kInfo.m_dir.Unitize();
                if (((class CPhysXHelper*)GetPhysXHelper())->CastRay(&kInfo, 0))
                    return 0;
                kInfo.m_dir = kCornerB - kInfo.m_origin;
                kInfo.m_maxDist = kInfo.m_dir.Unitize();
                if (((class CPhysXHelper*)GetPhysXHelper())->CastRay(&kInfo, 0))
                    return 0;
                kInfo.m_dir = kCornerC - kInfo.m_origin;
                kInfo.m_maxDist = kInfo.m_dir.Unitize();
                if (((class CPhysXHelper*)GetPhysXHelper())->CastRay(&kInfo, 0))
                    return 0;
                kInfo.m_dir = kCornerD - kInfo.m_origin;
                kInfo.m_maxDist = kInfo.m_dir.Unitize();
                if (((class CPhysXHelper*)GetPhysXHelper())->CastRay(&kInfo, 0))
                    return 0;
                vfunc_19(kPos);
                vfunc_21(kRot);
                SetTargetYaw(kRot.z);
                return 1;
            }
            else
            {
                return 0;
            }
        }
    }
    return 0;
}

// @0x14165b500
int PC::FUN_14165b500(int nKind)
{
    efd::SmartPointer<CubeMapInformationService> spSvc(egf::g_bapiContext.GetSystemServiceAs<CubeMapInformationService>());
    if (!((CubeMapInformationService*)spSvc))
        return 0;
    if (nKind == 1)
    {
        // a wall ahead (along +y or +x, whichever the actor faces first): step onto its top
        efd::Point3 aDirs[2] = { efd::Point3::UNIT_Y, efd::Point3::UNIT_X };
        if (vfunc_20().z < 135.0f)
        {
            aDirs[0] = efd::Point3::UNIT_X;
            aDirs[1] = efd::Point3::UNIT_Y;
        }
        for (int i = 0; i < 2; i++)
        {
            efd::Point3 kDir = aDirs[i];
            Unk_RayCastInfo kInfo;
            kInfo.m_origin = vfunc_18() + efd::Point3(0.0f, 0.0f, 90.0f);
            kInfo.m_dir = kDir;
            kInfo.m_maxDist = 25.0f + DAT_1439f8220 + DAT_1439f8224;
            kInfo.m_groups = StateClimb::FUN_1417bc010();
            if (((class CPhysXHelper*)GetPhysXHelper())->CastRay(&kInfo, 0))
            {
                kDir = -kInfo.m_hitNormal;
                kInfo.m_origin = vfunc_18() + efd::Point3(0.0f, 0.0f, 90.0f);
                kInfo.m_dir = kDir;
                kInfo.m_maxDist = 25.0f + DAT_1439f8220 + DAT_1439f8224;
                kInfo.m_groups = StateClimb::FUN_1417bc010();
                if (((class CPhysXHelper*)GetPhysXHelper())->CastRay(&kInfo, 0))
                {
                    if (reinterpret_cast<CubeMapInformationService*>(spSvc.operator->())->GetCubeByEntity((egf::Entity*)kInfo.m_hitEntity) != 0)
                    {
                        efd::Point3 kTarget = kInfo.m_hitPoint + kInfo.m_hitNormal * (25.0f + DAT_1439f8220)
                            - efd::Point3(0.0f, 0.0f, 90.0f);
                        if (!FUN_14165c090(kTarget))
                            continue;
                        vfunc_19(kTarget);
                        SetLookDirection(-kInfo.m_hitNormal, 1, 1);
                        return 1;
                    }
                }
            }
        }
    }
    else if (nKind == 2)
    {
        // standing on a cube: climb down its open side
        efd::Point3 kHit;
        NiPoint3 kMy = vfunc_18();
        Cube* pCube = spSvc.operator->()->GetCubeByRaycast(reinterpret_cast<const Vector3&>(kMy), reinterpret_cast<Vector3*>(&kHit), 0.0f);
        if (pCube == 0)
        {
            NiPoint3 kTry = kMy;
            kTry.y += 25.0f;
            pCube = spSvc.operator->()->GetCubeByRaycast(reinterpret_cast<const Vector3&>(kTry), reinterpret_cast<Vector3*>(&kHit), 0.0f);
            if (pCube == 0)
            {
                kTry = kMy;
                kTry.x += 25.0f;
                pCube = spSvc.operator->()->GetCubeByRaycast(reinterpret_cast<const Vector3&>(kTry), reinterpret_cast<Vector3*>(&kHit), 0.0f);
            }
            if (pCube == 0)
            {
                kTry = kMy;
                kTry.y -= 25.0f;
                pCube = spSvc.operator->()->GetCubeByRaycast(reinterpret_cast<const Vector3&>(kTry), reinterpret_cast<Vector3*>(&kHit), 0.0f);
            }
            if (pCube == 0)
            {
                kTry = kMy;
                kTry.x -= 25.0f;
                pCube = spSvc.operator->()->GetCubeByRaycast(reinterpret_cast<const Vector3&>(kTry), reinterpret_cast<Vector3*>(&kHit), 0.0f);
            }
        }
        if (pCube != 0)
        {
            int aOffsets[2] = { 0xff00, 0xff };
            efd::Point3 aDirs[2] = { efd::Point3::UNIT_Y, efd::Point3::UNIT_X };
            for (int i = 0; i < 2; i++)
            {
                int nOffset = aOffsets[i];
                efd::Point3 kDir = aDirs[i];
                if (reinterpret_cast<CubeMapInformationService*>(spSvc.operator->())->FUN_1410b9080(pCube, nOffset) == 0)
                {
                    efd::Point3 kFrom = kMy;
                    kFrom += -kDir * 25.0f;
                    kFrom.z -= 91.0f;
                    Unk_RayCastInfo kInfo;
                    kInfo.m_origin = kFrom;
                    kInfo.m_dir = kDir;
                    kInfo.m_maxDist = 50.0f;
                    kInfo.m_groups = StateClimb::FUN_1417bc010();
                    if (((class CPhysXHelper*)GetPhysXHelper())->CastRay(&kInfo, 0) && kInfo.m_hitEntity != 0
                        && kInfo.m_hitEntity == (egf::Entity*)pCube->entity)
                    {
                        efd::Point3 kAbove = kMy;
                        kAbove += -kDir * 25.0f;
                        Unk_RayCastInfo kDown;
                        kDown.m_origin = kAbove;
                        kDown.m_dir = -efd::Point3::UNIT_Z;
                        kDown.m_maxDist = 90.0f;
                        kDown.m_groups = StateClimb::FUN_1417bc010() | 0x100;
                        if (!((class CPhysXHelper*)GetPhysXHelper())->CastRay(&kDown, 0))
                        {
                            efd::Point3 kTarget = kInfo.m_hitPoint + kInfo.m_hitNormal * (25.0f + DAT_1439f8220);
                            kTarget += efd::Point3(0.0f, 0.0f, 105.0f);
                            if (!FUN_14165c090(kTarget))
                                return 0;
                            vfunc_19(kTarget);
                            SetLookDirection(-kInfo.m_hitNormal, 1, 1);
                            return 1;
                        }
                    }
                }
            }
        }
        return 0;
    }
    return 0;
}

// @0x141658150
bool PC::FUN_141658150(ATL::CAtlArray<CEquipModel*>& kEffects, ATL::CAtlArray<CString>& kNodes, int bPrimary)
{
    int nRightType = 0;
    int nLeftType = 0;
    MS2Ptr<CEquipItem> spRight = reinterpret_cast<CEquipment*>(&m_kEquipDE0)->FUN_1411e1860(5, 6, 1);
    if (spRight.get())
    {
        MS2Ptr<CEquipItem> spWeapon = FUN_141655ee0(5, false);
        if (spWeapon.get())
            nRightType = spWeapon->GetItemData()->GetEquipSubtype();
        ATL::CAtlArray<MS2Ptr<CEquipModel> > aModels;
        spRight->GetModels(aModels);
        for (unsigned int i = 0; i < aModels.GetCount(); i++)
        {
            if (FUN_141202940(aModels.GetAt(i).operator->()) == 5 /*GMS2 "RH"*/)
            {
                kEffects.Add(aModels.GetAt(i).get());
                CString strNode(((struct ModelPart*)FUN_141200ab0(aModels.GetAt(i).operator->()))->name18);
                if (!strNode.IsEmpty())
                    kNodes.Add(bPrimary ? strNode : "");
                else
                    kNodes.Add(bPrimary ? "Weapon_Hand_R_Point" : "");
            }
        }
    }
    if (spRight.IsNull())
        bPrimary = 0;
    MS2Ptr<CEquipItem> spLeft = reinterpret_cast<CEquipment*>(&m_kEquipDE0)->FUN_1411e1860(4, 6, 1);
    if (spLeft.get())
    {
        MS2Ptr<CEquipItem> spWeapon = FUN_141655ee0(4, false);
        if (spWeapon.get())
            nLeftType = spWeapon->GetItemData()->GetEquipSubtype();
        ATL::CAtlArray<MS2Ptr<CEquipModel> > aModels;
        spLeft->GetModels(aModels);
        for (unsigned int i = 0; i < aModels.GetCount(); i++)
        {
            int nWorld = 0;
            if (FUN_141202940(aModels.GetAt(i).operator->()) == 4 /*GMS2 "LH"*/)
            {
#ifndef MS2_GMS2
                CEquipModel* pModel = aModels[i].get();
                ModelPart* pPart = ((struct ModelPart*)FUN_141200ab0(pModel));
                std::vector<ItemDummyInfo>& kList = *(pPart->entries + (unsigned int)GetGender());
#else   // MS2_GMS2
                std::vector<ItemDummyInfo>& kList = ((struct ModelPart*)FUN_141200ab0(aModels[i].get()))->entries[(unsigned int)GetGender()];
#endif  // !MS2_GMS2
                std::vector<ItemDummyInfo>::const_iterator it;
                for (it = kList.begin(); it != kList.end(); ++it)
                {
                    nWorld = it->worldmode | it->worldlerp;
                    if (nWorld != 0)
                        break;
                }
                if (CWeaponActionTable::IsAllowed(nRightType, nLeftType) == 0)
                {
                    // a left hand weapon the pair does not allow: no node
                    kEffects.Add(aModels.GetAt(i).get());
                    kNodes.Add("");
                }
                else
                {
                    kEffects.Add(aModels.GetAt(i).get());
                    CString strNode(((struct ModelPart*)FUN_141200ab0(aModels.GetAt(i).operator->()))->name18);
                    if (!strNode.IsEmpty())
                        kNodes.Add(bPrimary != 0 && nWorld == 0 ? strNode : "");
                    else
                        kNodes.Add(bPrimary != 0 && nWorld == 0 ? "Weapon_Hand_L_Point" : "");
                }
            }
        }
    }
    if (kEffects.GetCount())
        return true;
    return false;
}


// @0x14165cac0
void PC::FUN_14165cac0()
{
    // the tomb stone of the dead player (its look from the worn tomb stone gem)
    efd::utf8string kModel;
    egf::EntityID kId = egf::EntityIDFactory::GetNextID();
    egf::EntityPtr spEntity(0);
    int bBusy = IsRevivalBlocked();
    if (bBusy)
        kModel = "MS2TombStoneDark";
    else
        kModel = "MS2TombStone";
    efd::Point3 kPos = reinterpret_cast<Unk_PCPosActor*>(this)->vfunc_18();
    {
        efd::SmartPointer<CubeMapInformationService> spSvc(egf::g_bapiContext.GetSystemServiceAs<CubeMapInformationService>());
        if (((CubeMapInformationService*)spSvc))
            kPos = reinterpret_cast<const efd::Point3&>(static_cast<const Vector3&>(reinterpret_cast<CubeMapInformationService*>(spSvc.operator->())->FUN_1410b9150(reinterpret_cast<const Vector3&>(kPos))));
    }
    if (efd::ClassInfo::IsKindOf(this != NULL ? GetClassDesc() : NULL, 0x06200044))   // AvatarPC
        kPos = efd::Point3::ZERO;
    efd::Point3 kRot = efd::Point3::ZERO;
    efd::utf8string kAsset;
    MS2Ptr<CGemTombStone> spTomb(0);
    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x67))
    {
        MS2Ptr<CGemBase> spGem = reinterpret_cast<PCGemEquip*>(GetGemEquip())->FUN_141270740(5);
        if (spGem.get())
        {
            spTomb.AssignRaw(dynamic_cast<CGemTombStone*>((CGemBase*)spGem));
            if (spTomb.get())
            {
                MS2Ptr<CGemTombStoneData> spData = spTomb->GetData();
                if (spData.get())
                {
                    kRot = spData->m_ptRotation;
                    CString strUrn = "urn:gamebryo-animation:"
                        + FUN_141b6ed00(bBusy != 0 ? spData->m_attrB.m_strKfm : spData->m_attrA.m_strKfm);
                    efd::AssetID kUrn;
                    kUrn.SetURN(efd::utf8string((const char*)FUN_1409a2360(strUrn, 0)));
                    kAsset = kUrn.GetURN();
                }
            }
        }
    }
    spEntity = TSingleton<EntityWorldManager>::GetInstance()->FUN_1411ce7c0(kModel, kAsset, kPos, kRot, 1.0f, 0, 0);
    if (spEntity == 0)
        return;
    efd::UInt32 nObjectId = GetObjectId();
    static_cast<Unk_CachedEntity*>(spEntity.operator->())->SetPropertyValue(0x85b708e6, nObjectId);
    m_spFC8.AssignRaw(reinterpret_cast<Unk_PCActionTimer*>(new CBreakableObject));
    reinterpret_cast<CBreakableObject*>(m_spFC8.operator->())->FUN_140adf370(spEntity, GetObjectId(), spTomb);
    if (FUN_141657730().get())
        reinterpret_cast<UITombStoneBar::Entity*>(FUN_141657730().operator->())->FUN_141992e40();
}

// The pc record (MS2Ptr<Unk_PCArg125> is MS2Ptr<PCInfo>: get 0x1409f7930, copy 0x1409f7220, dtor 0x1409f74e0).
class Unk_PCArg125 : public PCInfo {};

int FUN_14081dd50(int nIndex);
void SetNodeAlpha(NiAVObject* pNode, float fAlpha, bool b);       // set the alpha of a node tree
void FUN_140ae1e80(NiAVObject* pObject, float a, float b, float c, float d, egf::EntityID kId);   // fade a node tree
class Unk_BmPriceMgr* GetLuaClient();   // C3: was GetLuaClient
CString GetDownloadFilePath(int nType, CString strPath);                  // a UGC resource path (ugcimagepath.cpp)
extern unsigned DAT_143ab2830;                                      // the own character's type
extern NiFixedString DAT_143ae50f8;                                 // the skin colour extra data key
bool FUN_1406343b0(MS2Ptr<CItem> spItem, const __int64* pnCharId);  // the item is bound to the character
float FromPercent(float fValue);                                  // (commonutil.cpp)
float GetDistance(Vector3 a, Vector3 b);   // C3: actionkeyobject.cpp's definition (0x140966f00)
void FUN_140a01250(efd::Point3 kDir, efd::Point3* pForward, efd::Point3* pRight);                                      // the special ability is shown (specialability.cpp)

// FUN_1416c2920 (the proxy's int sum): cproxygameobject.h now returns int.






// Fill a pc record with this player's look, stats, equipment and titles.
void PC::vfunc_125(MS2Ptr<Unk_PCArg125> spInfo)
{
    if (spInfo == NULL)
        return;
#ifndef MS2_GMS2
    unsigned short nLevel = vfunc_78();
    spInfo->m_18 = nLevel;
#else   // MS2_GMS2
    spInfo->m_18 = vfunc_78();
#endif  // !MS2_GMS2
    spInfo->m_1c = GetJobGroupId();
    spInfo->m_20 = GetSubJob();
    spInfo->m_28 = GetAccountId();
    spInfo->m_30 = FUN_141656a80();
    spInfo->m_38 = FUN_141661c50();
    spInfo->m_60 = m_unk_1bc;
#ifndef MS2_GMS2
    memcpy(spInfo->m_aStats1, m_unk_1c0[1], sizeof(m_unk_1c0[1]));
    memcpy(spInfo->m_aStats0, m_unk_1c0[0], sizeof(m_unk_1c0[0]));
    memcpy(spInfo->m_aStats2, m_unk_1c0[2], sizeof(m_unk_1c0[2]));
    for (unsigned int i = 0; i < 0xcf; i++)
    {
        SAType eType = (SAType)i;
        if (!FUN_14081dd50(eType))
            continue;
        spInfo->m_3b0[eType] = reinterpret_cast<CEquipment*>(&m_kEquipDE0)->GetAbilityTotal((SAType)eType);
    }
#else   // MS2_GMS2
    memcpy(spInfo->m_aStats1, m_unk_1c0[1], sizeof(m_unk_1c0[1]));
    memcpy(spInfo->m_aStats0, m_unk_1c0[0], sizeof(m_unk_1c0[0]));
    memcpy(spInfo->m_aStats2, m_unk_1c0[2], sizeof(m_unk_1c0[2]));
    for (unsigned int i = 0; i < 0x23; i++)
        spInfo->m_3b0.m_statRate[i] = RateToPercent(reinterpret_cast<CEquipment*>(&m_kEquipDE0)->GetStatRate(i));
    for (unsigned int i = 0; i < 0xb4; i++)
    {
        SAType eType = (SAType)i;
        spInfo->m_3b0.m_sa[0][eType] = reinterpret_cast<CEquipment*>(&m_kEquipDE0)->GetAbilityRate(eType);
        spInfo->m_3b0.m_sa[1][eType] = reinterpret_cast<CEquipment*>(&m_kEquipDE0)->GetAbilityTotal(eType);
    }
#endif  // !MS2_GMS2
    spInfo->m_3c0 = 0;
    spInfo->m_3c4 = GetGender();
    MS2Ptr<CProxyGameObject> spProxy = WorldService::GetInstance()->FindProxyObject(m_unk_70);
    if (spProxy)
    {
        spInfo->m_3c8 = spProxy->m_c8;
        spInfo->m_3d4 = ((CProxyGameObject*)spProxy.operator->())->GetTrophyTotal();
        spInfo->m_3f0 = spProxy->FUN_1416c2600();
    }
    spInfo->m_3e0 = FUN_1416612e0();
    spInfo->m_3e8 = vfunc_77();
    spInfo->m_3f8 = GetGuildName();
    spInfo->m_3d8 = FUN_141662730();
    spInfo->m_3dc = GetMonthlyCount();
    MS2Ptr<CGuildMember> spMember = CGuildManager::GetInstance()->FindMemberByName(vfunc_77());
    if (spMember)
        spInfo->m_400 = CGuildManager::GetInstance()->GetGradeName(spMember->fb4);
    spInfo->m_408 = GetName();
    spInfo->m_3cc = 0;
    spInfo->m_3d0 = 0;
    vfunc_126(spInfo, 0);
    vfunc_126(spInfo, 1);
    vfunc_126(spInfo, 2);
    spInfo->m_aItems.RemoveAll();
    m_kGemEquip1078.GetItems(spInfo->m_aItems);
    MS2Ptr<CEquipmentSlotLayerInfo> spTitle = GetEquipment()->GetTitle();
    if (spTitle.get())
    {
        spInfo->m_508 = spTitle->IsActive();
        spInfo->m_510 = spTitle->m_start;
        spInfo->m_520 = spTitle->m_end;
    }
    spInfo->m_530 = vfunc_141();
}

// Fill one equip map of a pc record (0 worn, 1 outfit, 2 the third layer) and add the worn weapons' attack to it.
void PC::vfunc_126(MS2Ptr<Unk_PCArg125> spInfo, int nLayer)
{
    ATL::CAtlMap<Unk_InventoryEquipSlot, MS2Ptr<CItem> >* pMap = NULL;
    if (nLayer == 0)
        pMap = &spInfo->m_mapEquip0;
    else if (nLayer == 1)
        pMap = &spInfo->m_mapEquip1;
    else if (nLayer == 2)
        pMap = &spInfo->m_mapEquip2;
    if (pMap == NULL)
        return;
    unsigned int nAttackMin = 0;
    unsigned int nAttackMax = 0;
    unsigned int nRightMin = 0;
    unsigned int nLeftMin = 0;
    unsigned int nRightMax = 0;
    unsigned int nLeftMax = 0;
#ifndef MS2_GMS2
    int nRings = 0;
    bool bWorn = nLayer == 0;
#else   // MS2_GMS2
    int bRight = 0;
    int bLeft = 0;
#endif  // !MS2_GMS2
    ATL::CAtlList<MS2Ptr<CEquipItem> > kList;
    reinterpret_cast<CEquipment*>(&m_kEquipDE0)->CollectShownItemsInLayer(kList, nLayer);
    pMap->RemoveAll();
    POSITION pos = kList.GetHeadPosition();
    while (pos)
    {
        MS2Ptr<CEquipItem> spEquip = kList.GetNext(pos);
        if (spEquip == NULL || spEquip->GetItem() == NULL)
            continue;
        MS2Ptr<CItem> spItem = spEquip->GetItem();
        Unk_InventoryEquipSlot nSlot = (Unk_InventoryEquipSlot)spItem->FUN_140526c30();
        if (nSlot == 0 /*GMS2 0x14*/)
            nSlot = (Unk_InventoryEquipSlot)spItem->FUN_140527a20();
        pMap->SetAt(nSlot, spItem->Clone());
        if (!CanUseItem(spItem.get()))
            continue;
        if (!bWorn /*GMS2 (nLayer == 0)*/ || !spItem->FUN_140528980())
            continue;
        MS2Ptr<CItemData> spData(spItem->GetData());
        if (spData == 0)
            continue;
        unsigned int nMin = spItem->FUN_140529070();
        unsigned int nMax = spItem->FUN_140529090();
        if (nSlot == 4)
        {
            nRightMin = nMin;
            nRightMax = nMax;
#ifndef MS2_GMS2
            if (spData->FUN_14053d510())
                nRings++;
#else   // MS2_GMS2
            if (spData->model.GetFirstGroupType() == 0x13)
                bRight = 1;
#endif  // !MS2_GMS2
        }
        else if (nSlot == 5)
        {
            nLeftMin = nMin;
            nLeftMax = nMax;
#ifndef MS2_GMS2
            if (spData->FUN_14053d510())
                nRings++;
#else   // MS2_GMS2
            if (spData->model.GetFirstGroupType() == 0x13)
                bLeft = 1;
#endif  // !MS2_GMS2
        }
        else
        {
            nAttackMin += nMin;
            nAttackMax += nMax;
        }
    }
#ifndef MS2_GMS2
    ItemDropCount kRange;
    float fDivisor = *GetClientConstants()->BothHandGearScorePenaltyDiv.Get();
    switch (nRings)
    {
    case 0:
        nAttackMin += nLeftMin;
        nAttackMax += nLeftMax;
        break;
    case 1:
        nAttackMin += nLeftMin / fDivisor;
        nAttackMax += nLeftMax / fDivisor;
        break;
    case 2:
    {
        unsigned int nLow = nRightMin < nLeftMin ? nRightMin : nLeftMin;
        unsigned int nHigh = nRightMin > nLeftMin ? nRightMin : nLeftMin;
        unsigned int nLowMax = nRightMax < nLeftMax ? nRightMax : nLeftMax;
        unsigned int nHighMax = nRightMax > nLeftMax ? nRightMax : nLeftMax;
        int nAddMin = 0;
        int nAddMax = 0;
        ((class CLua*)GetLuaClient())->CalcOHItemAdditionalLevel(nLow, nHigh, nLowMax, nHighMax, &nAddMin, &nAddMax);
        nAttackMin += nAddMin;
        nAttackMax += nAddMax;
        break;
    }
    default:
        nAttackMin += nLeftMin / fDivisor;
        nAttackMax += nLeftMax / fDivisor;
        break;
    }
#else   // MS2_GMS2
    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0xe2))
    {
        if (bLeft != 0 || (bRight != 0 && nLeftMin == 0))
        {
            unsigned int nRight = bRight != 0 ? nRightMin : 0;
            unsigned int nLow = nRight < nLeftMin ? nRight : nLeftMin;
            unsigned int nHigh = nRight > nLeftMin ? nRight : nLeftMin;
            unsigned int nLowMax = nRightMax < nLeftMax ? nRightMax : nLeftMax;
            unsigned int nHighMax = nRightMax > nLeftMax ? nRightMax : nLeftMax;
            int nAddMin = 0;
            int nAddMax = 0;
            ((class CLua*)GetLuaClient())->CalcOHItemAdditionalLevel(nLow, nHigh, nLowMax, nHighMax, &nAddMin, &nAddMax);
            nAttackMin += nAddMin;
            nAttackMax += nAddMax;
        }
        else
        {
            nAttackMin += nLeftMin;
            nAttackMax += nLeftMax;
        }
    }
    else
    {
        nAttackMin += nLeftMin;
        nAttackMax += nLeftMax;
    }
#endif  // !MS2_GMS2
    spInfo->m_3cc += nAttackMin;
    spInfo->m_3d0 += nAttackMax;
}

// The damage record's points as efd::Point3 (skillrecord.h keeps them as Vector3).
#define PC_RECORD_PT(f) reinterpret_cast<efd::Point3&>(spRecord->f)

// Knock-back from a hit (PCBase::vfunc_107 plus the PC's state / hold checks and the equipment's push resistance).
void PC::vfunc_107(MS2Ptr<CDamageRecord> spRecord, float fScale)
{
    if (IsNearlyEqual(fScale, 0.0f))
        return;
    if (m_unk_748.FUN_140970c10(spRecord->GetAttackData(), 1) != 0)
        return;
    if (GetCurStateId() == 0xc)
        return;
    if (spRecord->GetTotalDamage() == 0)
        return;
    if (FUN_141660120() == true)
        return;
    SkillAttackData* pAttack = spRecord->GetAttackData();
    if (pAttack == 0)
        return;
    int nKind = pAttack->m_damage.GetPush(((class Unk_PCWorld*)WorldService::GetInstance())->GetFieldId());
    if (nKind == 0)
        return;
    if (m_pushControl.m_kDir != efd::Point3::ZERO && m_pushControl.m_nPriority >= pAttack->m_damage.m_nPushPriority)
        return;
    float fSpeed = FromPercent(pAttack->m_damage.m_fPushDistance);
    efd::Point3 kDir;
    if (nKind == 2) {
        kDir = PC_RECORD_PT(m_ptPos) - vfunc_18();
    }
    else if (nKind == 1) {
        kDir = vfunc_18() - PC_RECORD_PT(m_ptPos);
    }
    else if (nKind == 5) {
        if (PC_RECORD_PT(m_ptDir) == efd::Point3::ZERO) {
            PCBase* pAttacker = ((PCBase*)((WorldService*)(Unk_PCWorld*)(((class Unk_PCWorld*)WorldService::GetInstance())))->FUN_141bd1200(spRecord->m_nOwnerId));
            if (pAttacker)
                kDir = pAttacker->GetForwardDirection();
        }
        else {
            kDir = PC_RECORD_PT(m_ptDir);
        }
    }
    else if (nKind == 6) {
        efd::Point3 kFacing = PC_RECORD_PT(m_ptHit);
        efd::Point3 kForward;
        efd::Point3 kRight;
        FUN_140a01250(kFacing, &kForward, &kRight);
        kDir = -kForward;
    }
    kDir.Unitize();
    PC_RECORD_PT(m_ptDir) = kDir;
    fSpeed = reinterpret_cast<CEquipment*>(GetEquipment())->FUN_1411e0f90(fSpeed);
    fSpeed *= fScale;
    if (nKind == 2) {
        PCBase* pAttacker = ((PCBase*)((WorldService*)(Unk_PCWorld*)(((class Unk_PCWorld*)WorldService::GetInstance())))->FUN_141bd1200(spRecord->m_nOwnerId));
        if (pAttacker)
            fSpeed = efd::Min<float>((GetDistance(reinterpret_cast<const Vector3&>(static_cast<const NiPoint3&>(pAttacker->vfunc_18())), reinterpret_cast<const Vector3&>(static_cast<const NiPoint3&>(vfunc_18()))) - 150.0f) * 0.01f, fSpeed);
    }
    else if (nKind == 4) {
        PC_RECORD_PT(m_ptDir) = PC_RECORD_PT(m_ptPos) - vfunc_18();
        PC_RECORD_PT(m_ptDir).z = 0.0f;
        fSpeed = FromPercent(PC_RECORD_PT(m_ptDir).Length());
        PC_RECORD_PT(m_ptDir).Unitize();
    }
    if (IsNearlyEqual(fSpeed, 0.0f))
        return;
    m_pushControl.Reset();
    m_pushControl.m_kDir = PC_RECORD_PT(m_ptDir);
    m_pushControl.m_fSpeed = fSpeed;
    m_pushControl.m_f28 = pAttack->m_damage.m_fPushDuration;
    m_pushControl.m_f2c = 0.0f;
    m_pushControl.m_b30 = IsNearlyEqual(pAttack->m_damage.m_fPushUpDistance, 0.0f) ? 0 : 1;
    m_pushControl.m_n34 = pAttack->m_damage.m_nPushFall;
    m_pushControl.m_nPriority = pAttack->m_damage.m_nPushPriority;
    m_pushControl.SetCurve(pAttack->m_damage.m_ePushEaseType);
}

// The damage rate by the level gap: a = the attacker's level-ish value, b / c = the upper / lower reference
// (*pOut: 1 above c). nFlag == 0 scales it by vfunc_97.
float PC::vfunc_115(float a, float b, float c, float d, int nFlag, int* pOut)
{
    *pOut = 1;
    if (a <= c / 3.0f) {
        *pOut = 0;
        float fRate = 0.2f;
        float fMul = 1.0f;
        if (nFlag == 0)
            fMul = vfunc_97();
        return fRate * fMul;
    }
    else if (a > c / 3.0f && a < c) {
        *pOut = 0;
        float fRate = 1.0f - (c - a) / (c * 0.85f);
        float fMul = 1.0f;
        fRate = _finite(fRate) ? fRate : 1.0f;
        if (nFlag == 0)
            fMul = vfunc_97();
        return fRate * fMul;
    }
    else if (a == c) {
        *pOut = 0;
        float fRate = 1.0f;
        float fMul = 1.0f;
        if (nFlag == 0)
            fMul = vfunc_97();
        return fRate * fMul;
    }
    else if (a > c && a < (c + b) / 2.5f) {
        *pOut = 0;
        float fRate = 1.0f - (c - a) / (c * 1.35f);
        float fMul = 1.0f;
        fRate = _finite(fRate) ? fRate : 1.0f;
        if (nFlag == 0)
            fMul = vfunc_97();
        return fRate * fMul;
    }
    else if (a > (c + b) / 2.5f && a < b) {
        *pOut = 1;
        float fRate = 1.0f - (b - a) / (b * 1.65f);
        float fMul = 1.0f;
        fRate = _finite(fRate) ? fRate : 1.0f;
        if (nFlag == 0)
            fMul = vfunc_97();
        return fRate * fMul;
    }
    else if (a == b) {
        *pOut = 1;
        float fRate = 1.0f;
        float fMul = 1.0f;
        if (nFlag == 0)
            fMul = vfunc_97();
        return fRate * fMul;
    }
    else if (a > b && a < 2.0f * b) {
        *pOut = 1;
        float fRate = 1.0f - (b - a) / (b * 1.25f);
        float fMul = 1.0f;
        fRate = _finite(fRate) ? fRate : 1.0f;
        if (nFlag == 0)
            fMul = vfunc_97();
        return fRate * fMul;
    }
    else if (a > 2.0f * b) {
        *pOut = 1;
        float fRate = 1.8f;
        float fMul = 1.0f;
        if (nFlag == 0)
            fMul = vfunc_97();
        return fRate * fMul;
    }
    return 1.0f;
}

// The couple effect view: the per-tick update takes the frame time (unit_140b0e5f0.h declares it without).
// The random target effect view (randomtargeteffect.h lacks the update).
class Unk_PCRandomTargetView : public CRandomTargetEffect
{
public:
    void FUN_140aab3c0(float fAlpha);                               // set the alpha
};
extern __int64 DAT_143ab2828;                                       // the own character id

// Per-frame update.
void PC::vfunc_53(float f)
{
    FUN_141678360();
    FUN_141660df0();
    reinterpret_cast<CEquipment*>(&m_kEquipDE0)->FUN_1411e76c0(f);
    PCBase::vfunc_53(f);
    if (DAT_143ab2828 == m_nCharIdDB8 || CPartyManager::GetInstance()->IsMemberByCharId(m_nCharIdDB8))
        m_nFF0 = CPartyManager::GetInstance()->GetPartyId();
    else
        m_nFF0 = 0;
    FUN_141659000(0);
    bool bExpired = m_timer970.IsExpired() || !m_timer970.IsRunning() ? true : false;
    if (bExpired)
        m_timer970.Start(200);
    vfunc_93(bExpired);
    FUN_141660ee0();
    if (m_spD88.get())
        m_spD88->FUN_140a35500(f);
    FUN_1416599b0();
    vfunc_142();
    Unk_PCBaseComp_a78* pTag;
    Unk_PCBaseComp_a78* pTagCopy = pTag = vfunc_82().get();         // the exe keeps a second (unused) copy
    if (pTag)
    {
        Unk_PCLocalPlayer* pLocal = ((Unk_PCLocalPlayer*)((WorldService*)(Unk_PCWorld*)(((class Unk_PCWorld*)WorldService::GetInstance())))->GetLocalPlayer());
        if (pLocal)
        {
            unsigned int nColor = NpcConstantValue(reinterpret_cast<Unk_NpcConstant<unsigned>*>(&static_cast<Client::Constants*>(GetClientConstants())->NameTagColorPC));
            if (this == pLocal)
                nColor = NpcConstantValue(reinterpret_cast<Unk_NpcConstant<unsigned>*>(&static_cast<Client::Constants*>(GetClientConstants())->NameTagColorMyPC));
            else if (pLocal->vfunc_122(this))
                nColor = NpcConstantValue(reinterpret_cast<Unk_NpcConstant<unsigned>*>(&static_cast<Client::Constants*>(GetClientConstants())->NameTagColorPCHostile));
            else if (pLocal->FUN_1415278d0((void*)FUN_141656a80()))
                nColor = NpcConstantValue(reinterpret_cast<Unk_NpcConstant<unsigned>*>(&static_cast<Client::Constants*>(GetClientConstants())->NameTagColorParty));
            reinterpret_cast<UINameTag::Entity*>(pTag)->FUN_141a5e500(nColor);
        }
    }
    FUN_1416615f0(f);
    FUN_141659720();
    FUN_141661ac0();
    if (((class CSkillTierOptionManager*)(class CSkillTierOptionManager*)(m_spSkillTier1110.get()))->Update())
    {
        if (GetClassID() == 0x06200004)
            TSingleton<UIStatusEventDispatcher>::GetInstance()->NotifyStatusChanged(0xe, 0);
    }
    if (m_spCouple11d8.get())
        reinterpret_cast<CoupleEffectSystem*>((CoupleEffectSystem*)m_spCouple11d8.operator->())->Update(f);
    if (m_spTailEffect1270.get())
        m_spTailEffect1270->Update();
    for (POSITION pos = m_mapTail1280.GetStartPosition(); pos; m_mapTail1280.GetNext(pos))
    {
        MS2Ptr<CTailEffectObjectFromAdditional> spTail = m_mapTail1280.GetValueAt(pos);
        ((CTailEffectObjectFromAdditional*)spTail)->Update();
    }
    if (m_spRandomTarget12c8.get())
        reinterpret_cast<Unk_PCRandomTargetView*>((CRandomTargetEffect*)m_spRandomTarget12c8.operator->())->UpdatePosition();
}


#ifdef MS2_GMS2
// expanded here, called in the other functions
#define GetHideAndSeekInfo() MS2Ptr<Unk_HsInfo>(reinterpret_cast<const MS2Ptr<Unk_HsInfo>&>(m_spHideAndSeek1250))
#endif  // MS2_GMS2
// The team of the player (the PvP team, the hide-and-seek side or the water gun battle team; 1: none).
int PC::vfunc_116()
{
    if (HasPvPPoint())
        return reinterpret_cast<CPvPInfo*>(GetPvPInfo().operator->())->m_nPoint;
    if (((HideAndSeek::Info*)(GetHideAndSeekInfo()).operator->())->FUN_14050a490())
    {
        if (((HideAndSeek::Info*)(GetHideAndSeekInfo()).operator->())->FUN_14050a6a0() == 1)
            return 0xc9;
        if (((HideAndSeek::Info*)(GetHideAndSeekInfo()).operator->())->FUN_14050a6a0() == 2)
            return 0xca;
    }
    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x10e) == true)
    {
        if (GetWaterGunInfo().get() && ((WaterGunBattleInfo*)(GetWaterGunInfo()).operator->())->GetFlag() == true)
            return ((WaterGunBattleInfo*)(GetWaterGunInfo()).operator->())->GetValue();
    }
    return 1 /*GMS2 reinterpret_cast<CEquipment*>(&m_kEquipDE0)->GetFriendly()*/;
}

#ifdef MS2_GMS2
#undef GetHideAndSeekInfo
#endif  // MS2_GMS2

// Equip the owned items once they are loaded: the equip-flagged items straight away, the rest sorted
// (kind 2 first, then the outfit layer, then the worn layer).
void PC::vfunc_143()
{
    if (m_kListD48.IsEmpty())
        return;
    CAtlArray<MS2Ptr<CItem> > aWorn;
    CAtlArray<MS2Ptr<CItem> > aOutfit;
    CAtlArray<MS2Ptr<CItem> > aKind2;
    bool bQuick = FUN_1416566f0() == 0 && ((COptimizer*)(Unk_PCEquipConfig*)(((class Unk_PCEquipConfig*)GetOptimizer())))->FUN_1409f7ea0();
    for (size_t i = 0; i < m_kListD48.GetCount(); i++)
    {
        MS2Ptr<CItem> spItem = m_kListD48[i];
        if (spItem == 0 || spItem->GetData() == 0)
            continue;
        if (spItem->GetData()->FUN_14053d550())
        {
            if (bQuick)
                reinterpret_cast<CEquipment*>(&m_kEquipDE0)->RequestItemLoad(spItem /*GMS2 spItem.get()*/);
            else
                reinterpret_cast<CEquipment*>(&m_kEquipDE0)->EquipItem(spItem /*GMS2 spItem.get()*/);
        }
        else if (spItem->GetVariant() == 2)
            aKind2.Add(spItem);
        else if (spItem->HasSkin())
            aOutfit.Add(spItem);
        else
            aWorn.Add(spItem);
    }
    FUN_141660c20(aKind2, bQuick);
    FUN_141660c20(aOutfit, bQuick);
    FUN_141660c20(aWorn, bQuick);
    m_kListD48.RemoveAll();
    UpdateWeaponAction();
}

// Fade the player: every equip model's node, the tails and the random target effect follow the alpha.
void PC::vfunc_42(float f, bool b)
{
    GameObject::vfunc_42(f, b);
    ATL::CAtlList<MS2Ptr<CEquipItem> > kList;
    reinterpret_cast<CEquipment*>(&m_kEquipDE0)->CollectShownItems(kList);
    for (POSITION pos = kList.GetHeadPosition(); pos; kList.GetNext(pos))
    {
        ATL::CAtlArray<MS2Ptr<CEquipModel> > aModels;
        kList.GetAt(pos)->GetModels(aModels);
        for (unsigned int i = 0; i < aModels.GetCount(); i++)
        {
            NiAVObject* pNode = (NiAVObject*)aModels[i]->vfunc_14();
            FUN_14123e020(pNode);
            SetNodeAlpha(pNode, f, b);
        }
    }
    if (m_spTailEffect1270.get())
        m_spTailEffect1270->SetAlpha(f);
    for (POSITION posTail = m_mapTail1280.GetStartPosition(); posTail; m_mapTail1280.GetNext(posTail))
    {
        MS2Ptr<CTailEffectObjectFromAdditional> spTail = m_mapTail1280.GetValueAt(posTail);
        ((CTailEffectObjectFromAdditional*)spTail)->SetAlpha(f);
    }
    if (m_spRandomTarget12c8.get())
        reinterpret_cast<Unk_PCRandomTargetView*>((CRandomTargetEffect*)m_spRandomTarget12c8.operator->())->FUN_140aab3c0(f);
}

// Fade the equip models with the actor (GameObject::vfunc_40 for the body).
void PC::vfunc_40(float a, float b, float c, float d)
{
    GameObject::vfunc_40(a, b, c, d);
    ATL::CAtlList<MS2Ptr<CEquipItem> > kList;
    reinterpret_cast<CEquipment*>(&m_kEquipDE0)->CollectShownItems(kList);
    for (POSITION pos = kList.GetHeadPosition(); pos; kList.GetNext(pos))
    {
        ATL::CAtlArray<MS2Ptr<CEquipModel> > aModels;
        kList.GetAt(pos)->GetModels(aModels);
        for (unsigned int i = 0; i < aModels.GetCount(); i++)
        {
            NiAVObject* pNode = (NiAVObject*)aModels[i]->vfunc_14();
            FUN_14123e020(pNode);
            FUN_140ae1e80(pNode, a, b, c, d, s_pointer);   // s_pointer is this TU's kENTITY_INVALID
        }
    }
}

// Die: the dying state, and the PvP slow motion.
int PC::vfunc_137()
{
    if (GetCurStateId() != 0xc && FUN_141670a00(4) == 0)
    {
        m_nFF4 = 1;
        if (m_n10ec > 0)
            m_n10f0 = 1;
        FUN_14166ce50(1);
        if (((CPvPInfo*)(GetPvPInfo()).operator->())->IsMode1() || ((CPvPInfo*)(GetPvPInfo()).operator->())->IsMode10())
        {
            float fScale = *GetClientConstants()->TimeScalePCScale.Get();
            ((class Unk_PCWorld*)WorldService::GetInstance())->StartTimeScale(fScale, fScale, *GetClientConstants()->TimeScalePCDuration.Get(), 0);
        }
        return 1;
    }
    return 0;
}

// Drive the tomb stone: follow the player (snapped onto the housing cube) or drop it once it finished.
void PC::vfunc_142()
{
    if (m_spFC8 == 0)
        return;
#ifndef MS2_GMS2
    int bFinished = reinterpret_cast<CBreakableObject*>(m_spFC8.operator->())->GetState() != 3 && GetCurStateId() != 0xc;
#else   // MS2_GMS2
    int bFinished = reinterpret_cast<CBreakableObject*>(m_spFC8.operator->())->GetState() != 3 && GetCurStateId() != 0xc && GetCurStateId() != 0x42;
#endif  // !MS2_GMS2
    if (reinterpret_cast<CBreakableObject*>(m_spFC8.operator->())->FUN_140adf350() || bFinished)
    {
        m_spFC8 = 0;
        return;
    }
    efd::Point3 kPos = reinterpret_cast<Unk_PCPosActor*>(this)->vfunc_18();
    {
        efd::SmartPointer<CubeMapInformationService> spSvc(egf::g_bapiContext.GetSystemServiceAs<CubeMapInformationService>());
        if (((CubeMapInformationService*)spSvc))
            kPos = reinterpret_cast<const efd::Point3&>(static_cast<const Vector3&>(reinterpret_cast<CubeMapInformationService*>(spSvc.operator->())->FUN_1410b9150(reinterpret_cast<const Vector3&>(kPos))));
    }
    reinterpret_cast<CBreakableObject*>(m_spFC8.operator->())->SetPosition(kPos);
    reinterpret_cast<CBreakableObject*>(m_spFC8.operator->())->Update(GetTickCountMs2());
}

// Hide (n != 0) / show the player: the equipment under the default reason, the tails and the random target effect.
void PC::vfunc_23(int n)
{
    PCBase::vfunc_23(n);
    if (n)
        reinterpret_cast<CEquipment*>(&m_kEquipDE0)->FUN_1411e8eb0(s_strDefault);
    else
        reinterpret_cast<CEquipment*>(&m_kEquipDE0)->FUN_1411e9020(s_strDefault);
    if (m_spTailEffect1270.get())
    {
        if (n)
            m_spTailEffect1270->FUN_140acfeb0();
        else
            m_spTailEffect1270->FUN_140acfda0();
    }
    for (POSITION pos = m_mapTail1280.GetStartPosition(); pos; m_mapTail1280.GetNext(pos))
    {
        MS2Ptr<CTailEffectObjectFromAdditional> spTail = m_mapTail1280.GetValueAt(pos);
        if (n)
            ((CTailEffectObjectFromAdditional*)spTail)->FUN_140acfeb0();
        else
            ((CTailEffectObjectFromAdditional*)spTail)->FUN_140acfda0();
    }
    if (m_spRandomTarget12c8.get())
    {
        if (n)
            m_spRandomTarget12c8->Hide();
        else
            m_spRandomTarget12c8->Show();
    }
}

// Collect the scene nodes of the player: the body and every equip model.
void PC::vfunc_44(void* p)
{
    typedef std::list<NiAVObject*> NodeList;
    static_cast<NodeList*>(p)->clear();
    static_cast<NodeList*>(p)->push_back(FUN_141b6efc0(GetEntity()));
    ATL::CAtlList<MS2Ptr<CEquipItem> > kList;
    reinterpret_cast<CEquipment*>(&m_kEquipDE0)->CollectShownItems(kList);
    for (POSITION pos = kList.GetHeadPosition(); pos; kList.GetNext(pos))
    {
        ATL::CAtlArray<MS2Ptr<CEquipModel> > aModels;
        kList.GetAt(pos)->GetModels(aModels);
        for (unsigned int i = 0; i < aModels.GetCount(); i++)
            static_cast<NodeList*>(p)->push_back((NiAVObject*)aModels[i]->vfunc_14());
    }
}

// The item may be used by this player: the PC bang / VIP / vfunc_146 requirements, the owner bind (not for the
// fitting doll when feature 0xd4 is on) and the codi layer of kind 2 items.
int PC::CanUseItem(CItem* pItem)
{
    if (pItem == 0)
        return 0;
    if (!pItem->FUN_140528980())
        return 0;
    if (pItem->FUN_14052a2d0() && FUN_141658f30() == 0)
        return 0;
    if (pItem->FUN_14052a330() && IsVip() == 0)
        return 0;
    if (pItem->FUN_14052a390() && !vfunc_146())
        return 0;
    bool bCheckOwner = true;
    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0xd4))
        bCheckOwner = GetClassID() != 0x06200046;   // FittingDollPC
    if (bCheckOwner)
    {
        __int64 nCharId = FUN_141656a80();
        if (!FUN_1406343b0(MS2Ptr<CItem>(pItem), &nCharId))
            return 0;
    }
    if (pItem->FUN_14052a170() == 2 && !reinterpret_cast<CEquipment*>(&m_kEquipDE0)->IsLayerActive())
        return 0;
    return 1;
}

// Re-apply the appearance: refresh the face model and push the skin colour floats onto "FA_Skin".
void PC::FUN_141656780()
{
    {
        MS2Ptr<CEquipItem> spFace = FUN_141655e10(2);
        if (spFace.get())
            spFace->FUN_1411dcd00();
    }
    NiActorManager* pActor = FUN_141b6f910()->GetActorManager(GetEntityID());
    if (pActor)
    {
        NiAVObject* pRoot = pActor->GetNIFRoot();
        if (pRoot == 0)
            return;
        NiAVObject* pSkin = pRoot->GetObjectByName("FA_Skin");
        if (pSkin != 0)
        {
            NiFloatsExtraData* pData = NiDynamicCast(NiFloatsExtraData, pSkin->GetExtraData(DAT_143ae50f8));
            if (pData == 0)
            {
                pData = NiNew NiFloatsExtraData(4, m_afA20);
                pSkin->AddExtraData(DAT_143ae50f8, pData);
            }
            else
            {
                for (int i = 0; i < 4; i++)
                    pData->SetValue(i, m_afA20[i]);
            }
            reinterpret_cast<CEquipment*>(GetEquipment())->ApplySkinDecal();
        }
    }
}

// Set the profile image key; request the image when it is not cached yet.
void PC::SetProfileImageKey(CString str)
{
    if (TSingleton<CUgcManager>::GetInstance()->GetMode() == 1)
        m_str1028 = "";
    else
        m_str1028 = str;
    if (m_str1028.GetLength() == 0)
        return;
    if (str.GetLength() == 0)
        return;
    CString strPath = GetDownloadFilePath(5, str);
    if (_access(strPath, 0) != 0)
        TSingleton<CUgcManager>::GetInstance()->FUN_141884e30(DAT_143ab2830, 0, FUN_141656a80(), str, CString(""));
}

// ---- end of code ----

// MS2-PIN: ??_7PC@@6BIBase@efd@@@ 0x142f4ae28
// MS2-PIN: ??_7PC@@6BCallbackObject@NiActorManager@@@ 0x142f4b2c8
// MS2-PIN: ??_GPC@@UEAAPEAXI@Z 0x1416678b0
// MS2-PIN: ??_EPC@@W7EAAPEAXI@Z 0x1416677f8
// MS2-PIN: ??__Es_category@@YAXXZ 0x1400fb430
// MS2-PIN: ??__Es_pointer@@YAXXZ 0x1400fb460
// the header-static CString initializers and their atexit thunks are byte-identical look-alikes: pinned in definition order
// MS2-PIN: ??__Es_strCustomize@@YAXXZ 0x1400fb010
// MS2-PIN: ??__Fs_strCustomize@@YAXXZ 0x142cb3d50
// MS2-PIN: ??__Es_strDefault@@YAXXZ 0x1400fb040
// MS2-PIN: ??__Fs_strDefault@@YAXXZ 0x142cb3d70
// MS2-PIN: ??__Es_strEmotion@@YAXXZ 0x1400fb070
// MS2-PIN: ??__Fs_strEmotion@@YAXXZ 0x142cb3d90
// MS2-PIN: ??__Es_strExceptRender@@YAXXZ 0x1400fb0a0
// MS2-PIN: ??__Fs_strExceptRender@@YAXXZ 0x142cb3db0
// MS2-PIN: ??__Es_strExpired@@YAXXZ 0x1400fb0d0
// MS2-PIN: ??__Fs_strExpired@@YAXXZ 0x142cb3dd0
// MS2-PIN: ??__Es_strHair@@YAXXZ 0x1400fb100
// MS2-PIN: ??__Fs_strHair@@YAXXZ 0x142cb3df0
// MS2-PIN: ??__Es_strInvalide@@YAXXZ 0x1400fb130
// MS2-PIN: ??__Fs_strInvalide@@YAXXZ 0x142cb3e10
// MS2-PIN: ??__Es_strLayerExpired@@YAXXZ 0x1400fb160
// MS2-PIN: ??__Fs_strLayerExpired@@YAXXZ 0x142cb3e30
// MS2-PIN: ??__Es_strLower@@YAXXZ 0x1400fb190
// MS2-PIN: ??__Fs_strLower@@YAXXZ 0x142cb3e50
// MS2-PIN: ??__Es_strMissMatch@@YAXXZ 0x1400fb1c0
// MS2-PIN: ??__Fs_strMissMatch@@YAXXZ 0x142cb3e70
// MS2-PIN: ??__Es_strPCBang@@YAXXZ 0x1400fb220
// MS2-PIN: ??__Fs_strPCBang@@YAXXZ 0x142cb3eb0
// MS2-PIN: ??__Es_strSlot@@YAXXZ 0x1400fb250
// MS2-PIN: ??__Fs_strSlot@@YAXXZ 0x142cb3ed0
// MS2-PIN: ??__Es_strUndo@@YAXXZ 0x1400fb280
// MS2-PIN: ??__Fs_strUndo@@YAXXZ 0x142cb3ef0
// MS2-PIN: ??__Es_strVIP@@YAXXZ 0x1400fb2b0
// MS2-PIN: ??__Fs_strVIP@@YAXXZ 0x142cb3f10
// MS2-PIN: ??__Es_strWillUpdatePos@@YAXXZ 0x1400fb2e0
// MS2-PIN: ??__Fs_strWillUpdatePos@@YAXXZ 0x142cb3f30
// MS2-PIN: ??__Es_strSkill@@YAXXZ 0x1400fb3d0
// MS2-PIN: ??__Fs_strSkill@@YAXXZ 0x142cb3f80
// MS2-PIN: ??__Es_strStun@@YAXXZ 0x1400fb400
// MS2-PIN: ??__Fs_strStun@@YAXXZ 0x142cb3fa0
// MS2-PIN: ??$SetPropertyValue@I@Unk_CachedEntity@@QEAA?AW4PropertyResult@egf@@IAEBI@Z 0x141664540
// MS2-PIN: ??$CachePropertyValue@I@Unk_CachedEntity@@QEAAXIAEBI@Z 0x141664360
// tplpin --simulate (w558), hand-applied (skipped: vfunc/FUN_ names already bind; prop guesses 0x141666f80 = AssignRaw<CTailEffectObject> per its ctor callee, 0x1416662a0; 0x141666020 already named MS2Ptr<Unk_RideeFieldObj>; 0x141667640 not called by the ctor):
// MS2-PIN: ??$?0U_Exact_args_t@std@@$0A@@?$tuple@$$V@std@@QEAA@U_Exact_args_t@1@@Z 0x1416655b0
// MS2-PIN: ??0?$MS2Ptr@VUnk_PCD88@@@@QEAA@H@Z 0x141665fa0
// MS2-PIN: ??0?$MS2Ptr@VCRandomTargetEffect@@@@QEAA@XZ 0x141666160
// MS2-PIN: ??0?$MS2Ptr@VJobSystemCli@@@@QEAA@XZ 0x141666590
// MS2-PIN: ??0?$MS2Ptr@VWaterGunBattleInfo@@@@QEAA@PEAVWaterGunBattleInfo@@@Z 0x1416665f0
// @0x14166a3e0
// memcpy_s (the CRT's _VALIDATE_RETURN_ERRCODE form, per-TU static __inline copy; the last function of the range).
#pragma function(memset, memcpy)
static __inline errno_t ms2_memcpy_s_copy(void* const d, size_t const dsz, void const* const s, size_t const ssz)
{
    if (ssz == 0) { return 0; }
    { int e = !!(d != NULL); if (!e) { errno = EINVAL; _invalid_parameter_noinfo(); return EINVAL; } }
    if (s == NULL || dsz < ssz)
    {
        memset(d, 0, dsz);
        { int e = !!(s != NULL); if (!e) { errno = EINVAL; _invalid_parameter_noinfo(); return EINVAL; } }
        { int e = !!(dsz >= ssz); if (!e) { errno = ERANGE; _invalid_parameter_noinfo(); return ERANGE; } }
        return EINVAL;
    }
    memcpy(d, s, ssz);
    return 0;
}
__declspec(selectany) extern errno_t(__cdecl* const ms2_pfnMemcpySCopy)(void*, size_t, const void*, size_t) = &ms2_memcpy_s_copy;
#pragma intrinsic(memset, memcpy)

// tplpin --simulate (w559, after the map/vector retypes), hand-applied:
// MS2-PIN: ?FUN_141656780@PC@@QEAAXXZ 0x141656780
// MS2-PIN: ??$?0AEAPEAU?$pair@HH@std@@AEAPEAU01@$0A@@?$pair@PEAU?$pair@HH@std@@PEAU12@@std@@QEAA@AEAPEAU?$pair@HH@1@0@Z 0x141664310
// MS2-PIN: ??$_Adl_verify_range@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@HH@std@@@std@@@std@@@std@@V12@@std@@YAXAEBV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@HH@std@@@std@@@std@@@0@0@Z 0x1416645a0
// MS2-PIN: ??$_Emplace_back_with_unused_capacity@U?$pair@HH@std@@@?$vector@U?$pair@HH@std@@V?$allocator@U?$pair@HH@std@@@2@@std@@AEAAX$$QEAU?$pair@HH@1@@Z 0x1416646c0
// MS2-PIN: ??$_Emplace_back_with_unused_capacity@W4Unk_PCEquipKind@@@?$vector@W4Unk_PCEquipKind@@V?$allocator@W4Unk_PCEquipKind@@@std@@@std@@AEAAX$$QEAW4Unk_PCEquipKind@@@Z 0x141664780
// MS2-PIN: ??$_Emplace_reallocate@U?$pair@HH@std@@@?$vector@U?$pair@HH@std@@V?$allocator@U?$pair@HH@std@@@2@@std@@QEAAPEAU?$pair@HH@1@QEAU21@$$QEAU21@@Z 0x141664840
// MS2-PIN: ??$_Emplace_reallocate@W4Unk_PCEquipKind@@@?$vector@W4Unk_PCEquipKind@@V?$allocator@W4Unk_PCEquipKind@@@std@@@std@@QEAAPEAW4Unk_PCEquipKind@@QEAW42@$$QEAW42@@Z 0x141664a80
// MS2-PIN: ??$_Guess_median_unchecked@PEAU?$pair@HH@std@@UUnk_PCEnchantOrder@@@std@@YAXPEAU?$pair@HH@0@00UUnk_PCEnchantOrder@@@Z 0x141664d00
// MS2-PIN: ??$_Insertion_sort_unchecked@PEAU?$pair@HH@std@@UUnk_PCEnchantOrder@@@std@@YAPEAU?$pair@HH@0@PEAU10@QEAU10@UUnk_PCEnchantOrder@@@Z 0x141664ec0
// MS2-PIN: ??$_Make_heap_unchecked@PEAU?$pair@HH@std@@UUnk_PCEnchantOrder@@@std@@YAXPEAU?$pair@HH@0@0UUnk_PCEnchantOrder@@@Z 0x141665000
// MS2-PIN: ??$_Med3_unchecked@PEAU?$pair@HH@std@@UUnk_PCEnchantOrder@@@std@@YAXPEAU?$pair@HH@0@00UUnk_PCEnchantOrder@@@Z 0x1416650a0
// MS2-PIN: ??$_Move_backward_unchecked1@PEAU?$pair@HH@std@@PEAU12@@std@@YAPEAU?$pair@HH@0@PEAU10@00U_General_ptr_iterator_tag@0@@Z 0x141665140
// MS2-PIN: ??$_Move_backward_unchecked@PEAU?$pair@HH@std@@PEAU12@@std@@YAPEAU?$pair@HH@0@PEAU10@00@Z 0x1416651b0
// MS2-PIN: ??$_Partition_by_median_guess_unchecked@PEAU?$pair@HH@std@@UUnk_PCEnchantOrder@@@std@@YA?AU?$pair@PEAU?$pair@HH@std@@PEAU12@@0@PEAU?$pair@HH@0@0UUnk_PCEnchantOrder@@@Z 0x141665200
// MS2-PIN: ??$_Sort_heap_unchecked@PEAU?$pair@HH@std@@UUnk_PCEnchantOrder@@@std@@YAXPEAU?$pair@HH@0@0UUnk_PCEnchantOrder@@@Z 0x141665930
// MS2-PIN: ??$_Sort_unchecked@PEAU?$pair@HH@std@@UUnk_PCEnchantOrder@@@std@@YAXPEAU?$pair@HH@0@0_JUUnk_PCEnchantOrder@@@Z 0x141665990
// MS2-PIN: ?swap@?$pair@HH@std@@QEAAXAEAU12@@Z 0x14166a390
// MS2-PIN: ??$sort@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@HH@std@@@std@@@std@@@std@@UUnk_PCEnchantOrder@@@std@@YAXV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@HH@std@@@std@@@std@@@0@0UUnk_PCEnchantOrder@@@Z 0x141665d70
// MS2-PIN: ??0?$MS2Ptr@VUnk_PCActionTimer@@@@QEAA@XZ 0x141666020
// MS2-PIN: ??B?$MS2SvrPtr@VTailEffectData@@@@QEBAPEAVTailEffectData@@XZ 0x141667640
// MS2-PIN: ?_Get_data@?$_Vector_alloc@U?$_Vec_base_types@W4Unk_PCEquipKind@@V?$allocator@W4Unk_PCEquipKind@@@std@@@std@@@std@@QEAAAEAV?$_Vector_val@U?$_Simple_types@W4Unk_PCEquipKind@@@std@@@2@XZ 0x141669780
// MS2-PIN: ?push_back@?$vector@U?$pair@HH@std@@V?$allocator@U?$pair@HH@std@@@2@@std@@QEAAX$$QEAU?$pair@HH@2@@Z 0x14166a2a0
// MS2-PIN: ?push_back@?$vector@W4Unk_PCEquipKind@@V?$allocator@W4Unk_PCEquipKind@@@std@@@std@@QEAAX$$QEAW4Unk_PCEquipKind@@@Z 0x14166a2d0
// MS2-PIN: ??$_Unfancy@W4Unk_PCEquipKind@@@std@@YAPEAW4Unk_PCEquipKind@@PEAW41@@Z 0x141665ae0
// MS2-PIN: ??$emplace_back@U?$pair@HH@std@@@?$vector@U?$pair@HH@std@@V?$allocator@U?$pair@HH@std@@@2@@std@@QEAAX$$QEAU?$pair@HH@1@@Z 0x141665c30
// MS2-PIN: ??$forward@W4Unk_PCEquipKind@@@std@@YA$$QEAW4Unk_PCEquipKind@@AEAW41@@Z 0x141665d20
// MS2-PIN: ??$emplace_back@W4Unk_PCEquipKind@@@?$vector@W4Unk_PCEquipKind@@V?$allocator@W4Unk_PCEquipKind@@@std@@@std@@QEAAX$$QEAW4Unk_PCEquipKind@@@Z 0x141665ca0
// MS2-PIN: ??$swap@HHX@std@@YAXAEAU?$pair@HH@0@0@Z 0x141665df0
// MS2-PIN: ?vfunc_53@PC@@UEAAXM@Z 0x141660240
// MS2-PIN: ?vfunc_23@PC@@UEAAXH@Z 0x14165c320
// MS2-PIN: ?vfunc_42@PC@@UEAAXM_N@Z 0x14165dad0
// MS2-PIN: ?vfunc_125@PC@@UEAAXV?$MS2Ptr@VUnk_PCArg125@@@@@Z 0x141654900
// MS2-PIN: ?vfunc_126@PC@@UEAAXV?$MS2Ptr@VUnk_PCArg125@@@@H@Z 0x141655230
// MS2-PIN: ?vfunc_143@PC@@UEAAXXZ 0x141660920
// MS2-PIN: ??$addressof@V?$_Vector_val@U?$_Simple_types@UItemDummyInfo@@@std@@@std@@@std@@YAPEAV?$_Vector_val@U?$_Simple_types@UItemDummyInfo@@@std@@@0@AEAV10@@Z 0x141665be0
// MS2-RANGE: 0x142cb3d50-0x142cb4000 .text$yd
