// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). WorldService.cpp COMDAT tail (ATL/STL container glue of the
// WorldService members, efd message handler / ClassFunHandler scalar deleting dtors, Notify* ??_G).
// MS2-UNIT: unit_141bf99b8
// MS2-RANGE: 0x141bf99b8-0x141c00000 .text$mn
// MS2-GUESS-LOOKALIKES
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??_GUnk_WsVa18@@QEAAPEAXI@Z 0x141bf99d0 ; probe
// MS2-PIN: ??_G?$MessageHandlerImpl@VWorldService@@VActorAddedMessage@egmAnimation@@@efd@@UEAAPEAXI@Z 0x141bf9a50 ; prop
// MS2-PIN: ??_G?$MessageHandlerImpl@VWorldService@@VActorRemovedMessage@egmAnimation@@@efd@@UEAAPEAXI@Z 0x141bf9a90 ; prop
// MS2-PIN: ??_G?$MessageHandlerImpl@VWorldService@@VAssetLoadResponse@efd@@@efd@@UEAAPEAXI@Z 0x141bf9ad0 ; prop
// MS2-PIN: ??_G?$MessageHandlerImpl@VWorldService@@VEntityChangeMessage@egf@@@efd@@UEAAPEAXI@Z 0x141bf9b10 ; order
// MS2-PIN: ??_G?$MessageHandlerImpl@VWorldService@@VEntityLoadResult@egf@@@efd@@UEAAPEAXI@Z 0x141bf9b50 ; prop
// MS2-PIN: ??_G?$MessageHandlerImpl@VWorldService@@VPhysXPropMessage@ecrPhysX@@@efd@@UEAAPEAXI@Z 0x141bf9b90 ; order
// MS2-PIN: ??_G?$MessageHandlerImpl@VWorldService@@VSceneGraphAddedMessage@ecr@@@efd@@UEAAPEAXI@Z 0x141bf9bd0 ; prop
// MS2-PIN: ??_G?$MessageHandlerImpl@VWorldService@@VSceneGraphRemovedMessage@ecr@@@efd@@UEAAPEAXI@Z 0x141bf9c10 ; prop
// MS2-PIN: ??_G?$MessageSubclassHandler@VWorldService@@VAssetLoadResponse@efd@@VFlatModelFactoryResponse@egf@@@efd@@UEAAPEAXI@Z 0x141bf9c50 ; prop
// MS2-PIN: ??_G?$MessageSubclassHandler@VWorldService@@VEntityChangeMessage@egf@@V23@@efd@@UEAAPEAXI@Z 0x141bf9c90 ; order
// MS2-PIN: ??_G?$MessageSubclassHandler@VWorldService@@VPhysXPropMessage@ecrPhysX@@V23@@efd@@UEAAPEAXI@Z 0x141bf9cd0 ; order
// MS2-PIN: ??_G?$MessageWrapperSubclassHandler@VWorldService@@VEntityChangeMessage@egf@@V23@$0CAAE@@efd@@UEAAPEAXI@Z 0x141bf9d10 ; prop
// MS2-PIN: ??_G?$MessageWrapperSubclassHandler@VWorldService@@VEntityChangeMessage@egf@@V23@$0CADN@@efd@@UEAAPEAXI@Z 0x141bf9d50 ; prop
// MS2-PIN: ??_G?$MessageWrapperSubclassHandler@VWorldService@@VEntityChangeMessage@egf@@V23@$0CADO@@efd@@UEAAPEAXI@Z 0x141bf9d90 ; prop
// MS2-PIN: ??_G?$MessageWrapperSubclassHandler@VWorldService@@VPhysXPropMessage@ecrPhysX@@V23@$0DAAL@@efd@@UEAAPEAXI@Z 0x141bf9dd0 ; prop
// MS2-PIN: ??_GUnk_WsVa00@@QEAAPEAXI@Z 0x141bf9e10 ; probe
// MS2-PIN: ??_GCNode@?$CAtlMap@HV?$MS2Ptr@VCPortal@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VCPortal@@@@@3@@ATL@@QEAAPEAXI@Z 0x141bfa270 ; slot 0 (m_350, member order)
// MS2-PIN: ??_GCNode@?$CAtlMap@HV?$SmartPointer@VUnk_WsEntity738@@@efd@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$SmartPointer@VUnk_WsEntity738@@@efd@@@4@@ATL@@QEAAPEAXI@Z 0x141bfa2b0 ; slot 1 (m_738, member order)
// MS2-PIN: ??_GCNode@?$CAtlMap@HV?$MS2Ptr@VCRegionSkillObject@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VCRegionSkillObject@@@@@3@@ATL@@QEAAPEAXI@Z 0x141bfa3b0 ; slot 5 (m_3a0, member order)
// MS2-PIN: ??_GCNode@?$CAtlMap@W4Unk_FieldPropertyType@@V?$MS2Ptr@VFieldProperty@@@@V?$CElementTraits@W4Unk_FieldPropertyType@@@ATL@@V?$CElementTraits@V?$MS2Ptr@VFieldProperty@@@@@4@@ATL@@QEAAPEAXI@Z 0x141bfa3f0 ; slot 6 (m_780, member order)
// MS2-PIN: ??_GCNode@?$CAtlMap@_KV?$SmartPointer@VCSkillMagicControlGuide@@@efd@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$SmartPointer@VCSkillMagicControlGuide@@@efd@@@4@@ATL@@QEAAPEAXI@Z 0x141bfa430 ; slot 7 (m_5a0, member order)
// MS2-PIN: ??_GCNode@?$CAtlMap@_KV?$MS2Ptr@VCBoxCollision@@@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$MS2Ptr@VCBoxCollision@@@@@3@@ATL@@QEAAPEAXI@Z 0x141bfa470 ; slot 8 (m_420, member order)
// MS2-PIN: ??_GCNode@?$CAtlMap@_KV?$MS2Ptr@VUnk_GoField@@@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$MS2Ptr@VUnk_GoField@@@@@3@@ATL@@QEAAPEAXI@Z 0x141bfa4b0 ; slot 9 (m_2f8, member order)
// MS2-PIN: ??_GCNode@?$CAtlMap@_JV?$MS2Ptr@VUnk_WsB_Vibrator@@@@V?$CElementTraits@_J@ATL@@V?$CElementTraits@V?$MS2Ptr@VUnk_WsB_Vibrator@@@@@3@@ATL@@QEAAPEAXI@Z 0x141bfa4f0 ; slot 10 (m_468, member order)
// MS2-PIN: ?CreateNode@?$CAtlMap@HV?$MS2Ptr@VCPortal@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VCPortal@@@@@3@@ATL@@AEAAPEAVCNode@12@HII@Z 0x141bfaff0 ; slot 0 (m_350, member order)
// MS2-PIN: ?CreateNode@?$CAtlMap@HV?$SmartPointer@VUnk_WsEntity738@@@efd@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$SmartPointer@VUnk_WsEntity738@@@efd@@@4@@ATL@@AEAAPEAVCNode@12@HII@Z 0x141bfb070 ; slot 1 (m_738, member order)
// MS2-PIN: ?CreateNode@?$CAtlMap@IUUnk_WsV848@@V?$CElementTraits@I@ATL@@V?$CElementTraits@UUnk_WsV848@@@3@@ATL@@AEAAPEAVCNode@12@III@Z 0x141bfb0f0 ; slot 2 (m_848, member order)
// MS2-PIN: ?CreateNode@?$CAtlMap@IUUnk_WsV208@@V?$CElementTraits@I@ATL@@V?$CElementTraits@UUnk_WsV208@@@3@@ATL@@AEAAPEAVCNode@12@III@Z 0x141bfb170 ; slot 3 (m_208, member order)
// MS2-PIN: ?CreateNode@?$CAtlMap@HV?$MS2Ptr@VCRegionSkillObject@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VCRegionSkillObject@@@@@3@@ATL@@AEAAPEAVCNode@12@HII@Z 0x141bfb270 ; slot 5 (m_3a0, member order)
// MS2-PIN: ?CreateNode@?$CAtlMap@W4Unk_FieldPropertyType@@V?$MS2Ptr@VFieldProperty@@@@V?$CElementTraits@W4Unk_FieldPropertyType@@@ATL@@V?$CElementTraits@V?$MS2Ptr@VFieldProperty@@@@@4@@ATL@@AEAAPEAVCNode@12@AEBW4Unk_FieldPropertyType@@II@Z 0x141bfb2f0 ; slot 6 (m_780, member order)
// MS2-PIN: ?CreateNode@?$CAtlMap@_KV?$SmartPointer@VCSkillMagicControlGuide@@@efd@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$SmartPointer@VCSkillMagicControlGuide@@@efd@@@4@@ATL@@AEAAPEAVCNode@12@_KII@Z 0x141bfb370 ; slot 7 (m_5a0, member order)
// MS2-PIN: ?CreateNode@?$CAtlMap@_KV?$MS2Ptr@VCBoxCollision@@@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$MS2Ptr@VCBoxCollision@@@@@3@@ATL@@AEAAPEAVCNode@12@_KII@Z 0x141bfb3f0 ; slot 8 (m_420, member order)
// MS2-PIN: ?CreateNode@?$CAtlMap@_KV?$MS2Ptr@VUnk_GoField@@@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$MS2Ptr@VUnk_GoField@@@@@3@@ATL@@AEAAPEAVCNode@12@_KII@Z 0x141bfb470 ; slot 9 (m_2f8, member order)
// MS2-PIN: ?CreateNode@?$CAtlMap@_JV?$MS2Ptr@VUnk_WsB_Vibrator@@@@V?$CElementTraits@_J@ATL@@V?$CElementTraits@V?$MS2Ptr@VUnk_WsB_Vibrator@@@@@3@@ATL@@AEAAPEAVCNode@12@_JII@Z 0x141bfb4f0 ; slot 10 (m_468, member order)
// MS2-PIN: ?DisableAutoRehash@?$CAtlMap@HV?$MS2Ptr@VCPortal@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VCPortal@@@@@3@@ATL@@QEAAXXZ 0x141bfb660 ; slot 0 (m_350, member order)
// MS2-PIN: ?DisableAutoRehash@?$CAtlMap@HV?$SmartPointer@VUnk_WsEntity738@@@efd@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$SmartPointer@VUnk_WsEntity738@@@efd@@@4@@ATL@@QEAAXXZ 0x141bfb680 ; slot 1 (m_738, member order)
// MS2-PIN: ?DisableAutoRehash@?$CAtlMap@IUUnk_WsV208@@V?$CElementTraits@I@ATL@@V?$CElementTraits@UUnk_WsV208@@@3@@ATL@@QEAAXXZ 0x141bfb6c0 ; slot 3 (m_208, member order)
// MS2-PIN: ?DisableAutoRehash@?$CAtlMap@IUUnk_WsV848@@V?$CElementTraits@I@ATL@@V?$CElementTraits@UUnk_WsV848@@@3@@ATL@@QEAAXXZ 0x141bfb6a0 ; slot 2 (m_848, member order)
// MS2-PIN: ?DisableAutoRehash@?$CAtlMap@IV?$MS2Ptr@VCProxyGameObject@@@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$MS2Ptr@VCProxyGameObject@@@@@3@@ATL@@QEAAXXZ 0x141bfb6e0 ; slot 4 (m_930, member order)
// MS2-PIN: ?DisableAutoRehash@?$CAtlMap@HV?$MS2Ptr@VCRegionSkillObject@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VCRegionSkillObject@@@@@3@@ATL@@QEAAXXZ 0x141bfb700 ; slot 5 (m_3a0, member order)
// MS2-PIN: ?DisableAutoRehash@?$CAtlMap@W4Unk_FieldPropertyType@@V?$MS2Ptr@VFieldProperty@@@@V?$CElementTraits@W4Unk_FieldPropertyType@@@ATL@@V?$CElementTraits@V?$MS2Ptr@VFieldProperty@@@@@4@@ATL@@QEAAXXZ 0x141bfb720 ; slot 6 (m_780, member order)
// MS2-PIN: ?DisableAutoRehash@?$CAtlMap@_KV?$SmartPointer@VCSkillMagicControlGuide@@@efd@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$SmartPointer@VCSkillMagicControlGuide@@@efd@@@4@@ATL@@QEAAXXZ 0x141bfb740 ; slot 7 (m_5a0, member order)
// MS2-PIN: ?DisableAutoRehash@?$CAtlMap@_KV?$MS2Ptr@VCBoxCollision@@@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$MS2Ptr@VCBoxCollision@@@@@3@@ATL@@QEAAXXZ 0x141bfb760 ; slot 8 (m_420, member order)
// MS2-PIN: ?DisableAutoRehash@?$CAtlMap@_KV?$MS2Ptr@VUnk_GoField@@@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$MS2Ptr@VUnk_GoField@@@@@3@@ATL@@QEAAXXZ 0x141bfb780 ; slot 9 (m_2f8, member order)
// MS2-PIN: ?DisableAutoRehash@?$CAtlMap@_JV?$MS2Ptr@VUnk_WsB_Vibrator@@@@V?$CElementTraits@_J@ATL@@V?$CElementTraits@V?$MS2Ptr@VUnk_WsB_Vibrator@@@@@3@@ATL@@QEAAXXZ 0x141bfb7a0 ; slot 10 (m_468, member order)
// MS2-PIN: ?EnableAutoRehash@?$CAtlMap@HV?$MS2Ptr@VCPortal@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VCPortal@@@@@3@@ATL@@QEAAXXZ 0x141bfb860 ; slot 0 (m_350, member order)
// MS2-PIN: ?EnableAutoRehash@?$CAtlMap@HV?$SmartPointer@VUnk_WsEntity738@@@efd@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$SmartPointer@VUnk_WsEntity738@@@efd@@@4@@ATL@@QEAAXXZ 0x141bfb880 ; slot 1 (m_738, member order)
// MS2-PIN: ?EnableAutoRehash@?$CAtlMap@IUUnk_WsV208@@V?$CElementTraits@I@ATL@@V?$CElementTraits@UUnk_WsV208@@@3@@ATL@@QEAAXXZ 0x141bfb8c0 ; slot 3 (m_208, member order)
// MS2-PIN: ?EnableAutoRehash@?$CAtlMap@IUUnk_WsV848@@V?$CElementTraits@I@ATL@@V?$CElementTraits@UUnk_WsV848@@@3@@ATL@@QEAAXXZ 0x141bfb8a0 ; slot 2 (m_848, member order)
// MS2-PIN: ?EnableAutoRehash@?$CAtlMap@IV?$MS2Ptr@VCProxyGameObject@@@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$MS2Ptr@VCProxyGameObject@@@@@3@@ATL@@QEAAXXZ 0x141bfb8e0 ; slot 4 (m_930, member order)
// MS2-PIN: ?EnableAutoRehash@?$CAtlMap@HV?$MS2Ptr@VCRegionSkillObject@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VCRegionSkillObject@@@@@3@@ATL@@QEAAXXZ 0x141bfb900 ; slot 5 (m_3a0, member order)
// MS2-PIN: ?EnableAutoRehash@?$CAtlMap@W4Unk_FieldPropertyType@@V?$MS2Ptr@VFieldProperty@@@@V?$CElementTraits@W4Unk_FieldPropertyType@@@ATL@@V?$CElementTraits@V?$MS2Ptr@VFieldProperty@@@@@4@@ATL@@QEAAXXZ 0x141bfb920 ; slot 6 (m_780, member order)
// MS2-PIN: ?EnableAutoRehash@?$CAtlMap@_KV?$SmartPointer@VCSkillMagicControlGuide@@@efd@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$SmartPointer@VCSkillMagicControlGuide@@@efd@@@4@@ATL@@QEAAXXZ 0x141bfb940 ; slot 7 (m_5a0, member order)
// MS2-PIN: ?EnableAutoRehash@?$CAtlMap@_KV?$MS2Ptr@VCBoxCollision@@@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$MS2Ptr@VCBoxCollision@@@@@3@@ATL@@QEAAXXZ 0x141bfb960 ; slot 8 (m_420, member order)
// MS2-PIN: ?Find@?$CRBTree@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@UUnk_WsV5e8@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@V?$CElementTraits@UUnk_WsV5e8@@@2@@ATL@@IEBAPEAVCNode@12@AEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@2@@Z 0x141bfbe70 ; probe
// MS2-PIN: ?Find@?$CRBTree@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@UUnk_WsV7c8@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@V?$CElementTraits@UUnk_WsV7c8@@@2@@ATL@@IEBAPEAVCNode@12@AEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@2@@Z 0x141bfbf60 ; probe
// MS2-PIN: ?Find@?$CRBTree@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@UUnk_WsV4b0@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@V?$CElementTraits@UUnk_WsV4b0@@@2@@ATL@@IEBAPEAVCNode@12@AEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@2@@Z 0x141bfc050 ; probe
// MS2-PIN: ?Find@?$CRBTree@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@UUnk_WsV510@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@V?$CElementTraits@UUnk_WsV510@@@2@@ATL@@IEBAPEAVCNode@12@AEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@2@@Z 0x141bfc140 ; probe
// MS2-PIN: ?Find@?$CRBTree@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@UUnk_WsV678@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@V?$CElementTraits@UUnk_WsV678@@@2@@ATL@@IEBAPEAVCNode@12@AEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@2@@Z 0x141bfc230 ; probe
// MS2-PIN: ?EnableAutoRehash@?$CAtlMap@_KV?$MS2Ptr@VUnk_GoField@@@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$MS2Ptr@VUnk_GoField@@@@@3@@ATL@@QEAAXXZ 0x141bfb980 ; slot 9 (m_2f8, member order)
// MS2-PIN: ?EnableAutoRehash@?$CAtlMap@_JV?$MS2Ptr@VUnk_WsB_Vibrator@@@@V?$CElementTraits@_J@ATL@@V?$CElementTraits@V?$MS2Ptr@VUnk_WsB_Vibrator@@@@@3@@ATL@@QEAAXXZ 0x141bfb9a0 ; slot 10 (m_468, member order)
// MS2-PIN: ?FindNextNode@?$CAtlMap@IUUnk_WsV208@@V?$CElementTraits@I@ATL@@V?$CElementTraits@UUnk_WsV208@@@3@@ATL@@AEBAPEAVCNode@12@PEAV312@@Z 0x141bfc830 ; prop
// MS2-PIN: ?FindNextNode@?$CAtlMap@IUUnk_WsV848@@V?$CElementTraits@I@ATL@@V?$CElementTraits@UUnk_WsV848@@@3@@ATL@@AEBAPEAVCNode@12@PEAV312@@Z 0x141bfc770 ; slot 2 (m_848, member order)
// MS2-PIN: ?FindNextNode@?$CAtlMap@HV?$MS2Ptr@VCPortal@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VCPortal@@@@@3@@ATL@@AEBAPEAVCNode@12@PEAV312@@Z 0x141bfc5f0 ; slot 0 (m_350, member order)
// MS2-PIN: ?FindNextNode@?$CAtlMap@HV?$SmartPointer@VUnk_WsEntity738@@@efd@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$SmartPointer@VUnk_WsEntity738@@@efd@@@4@@ATL@@AEBAPEAVCNode@12@PEAV312@@Z 0x141bfc6b0 ; slot 1 (m_738, member order)
// MS2-PIN: ?FindNextNode@?$CAtlMap@HV?$MS2Ptr@VCRegionSkillObject@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VCRegionSkillObject@@@@@3@@ATL@@AEBAPEAVCNode@12@PEAV312@@Z 0x141bfc8f0 ; slot 5 (m_3a0, member order)
// MS2-PIN: ?FindNextNode@?$CAtlMap@W4Unk_FieldPropertyType@@V?$MS2Ptr@VFieldProperty@@@@V?$CElementTraits@W4Unk_FieldPropertyType@@@ATL@@V?$CElementTraits@V?$MS2Ptr@VFieldProperty@@@@@4@@ATL@@AEBAPEAVCNode@12@PEAV312@@Z 0x141bfc9b0 ; slot 6 (m_780, member order)
// MS2-PIN: ?FindNextNode@?$CAtlMap@_KV?$MS2Ptr@VCBoxCollision@@@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$MS2Ptr@VCBoxCollision@@@@@3@@ATL@@AEBAPEAVCNode@12@PEAV312@@Z 0x141bfca70 ; slot 8 (m_420, member order)
// MS2-PIN: ?FindNextNode@?$CAtlMap@_KV?$MS2Ptr@VUnk_GoField@@@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$MS2Ptr@VUnk_GoField@@@@@3@@ATL@@AEBAPEAVCNode@12@PEAV312@@Z 0x141bfcb30 ; slot 9 (m_2f8, member order)
// MS2-PIN: ?FindNextNode@?$CAtlMap@_JV?$MS2Ptr@VUnk_WsB_Vibrator@@@@V?$CElementTraits@_J@ATL@@V?$CElementTraits@V?$MS2Ptr@VUnk_WsB_Vibrator@@@@@3@@ATL@@AEBAPEAVCNode@12@PEAV312@@Z 0x141bfcbf0 ; slot 10 (m_468, member order)
// MS2-PIN: ?FreeNode@?$CAtlMap@HV?$MS2Ptr@VCPortal@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VCPortal@@@@@3@@ATL@@AEAAXPEAVCNode@12@@Z 0x141bfcd20 ; slot 0 (m_350, member order)
// MS2-PIN: ?FreeNode@?$CAtlMap@HV?$SmartPointer@VUnk_WsEntity738@@@efd@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$SmartPointer@VUnk_WsEntity738@@@efd@@@4@@ATL@@AEAAXPEAVCNode@12@@Z 0x141bfce20 ; slot 1 (m_738, member order)
// MS2-PIN: ?FreeNode@?$CAtlMap@HV?$MS2Ptr@VUnk_WsEffect848@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VUnk_WsEffect848@@@@@3@@ATL@@AEAAXPEAVCNode@12@@Z 0x141bfcf20 ; slot 2 (m_848, member order; the real value type calls ??_GCNode)
// MS2-PIN: ?FreeNode@?$CAtlMap@HV?$TPtrValue@V?$CAtlList@V?$SmartPointer@VEntity@egf@@@efd@@V?$CElementTraits@V?$SmartPointer@VEntity@egf@@@efd@@@ATL@@@ATL@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$TPtrValue@V?$CAtlList@V?$SmartPointer@VEntity@egf@@@efd@@V?$CElementTraits@V?$SmartPointer@VEntity@egf@@@efd@@@ATL@@@ATL@@@@@3@@ATL@@AEAAXPEAVCNode@12@@Z 0x141bfd020 ; slot 3 (m_208, member order; the real value type calls ??_GCNode)
// MS2-PIN: ?FreeNode@?$CRBTree@HUUnk_WsV540@@V?$CElementTraits@H@ATL@@V?$CElementTraits@UUnk_WsV540@@@3@@ATL@@AEAAXPEAVCNode@12@@Z 0x141bfd820 ; probe
// MS2-PIN: ?FreeNode@?$CRBTree@HUUnk_WsV570@@V?$CElementTraits@H@ATL@@V?$CElementTraits@UUnk_WsV570@@@3@@ATL@@AEAAXPEAVCNode@12@@Z 0x141bfd8c0 ; probe
// MS2-PIN: ?FreeNode@?$CRBTree@IUUnk_WsV1a8@@V?$CElementTraits@I@ATL@@V?$CElementTraits@UUnk_WsV1a8@@@3@@ATL@@AEAAXPEAVCNode@12@@Z 0x141bfd960 ; prop
// MS2-PIN: ?FreeNode@?$CRBTree@IUUnk_WsV0e8@@V?$CElementTraits@I@ATL@@V?$CElementTraits@UUnk_WsV0e8@@@3@@ATL@@AEAAXPEAVCNode@12@@Z 0x141bfda00 ; prop
// MS2-PIN: ?FreeNode@?$CRBTree@IUUnk_WsV118@@V?$CElementTraits@I@ATL@@V?$CElementTraits@UUnk_WsV118@@@3@@ATL@@AEAAXPEAVCNode@12@@Z 0x141bfdaa0 ; prop
// MS2-PIN: ?FreeNode@?$CRBTree@IUUnk_WsV148@@V?$CElementTraits@I@ATL@@V?$CElementTraits@UUnk_WsV148@@@3@@ATL@@AEAAXPEAVCNode@12@@Z 0x141bfdb40 ; prop
// MS2-PIN: ?FreeNode@?$CRBTree@IUUnk_WsV708@@V?$CElementTraits@I@ATL@@V?$CElementTraits@UUnk_WsV708@@@3@@ATL@@AEAAXPEAVCNode@12@@Z 0x141bfdbe0 ; prop
// MS2-PIN: ?FreeNode@?$CRBTree@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@UUnk_WsV5e8@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@V?$CElementTraits@UUnk_WsV5e8@@@2@@ATL@@AEAAXPEAVCNode@12@@Z 0x141bfdc80 ; probe
// MS2-PIN: ?FreeNode@?$CRBTree@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@UUnk_WsV4b0@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@V?$CElementTraits@UUnk_WsV4b0@@@2@@ATL@@AEAAXPEAVCNode@12@@Z 0x141bfdd20 ; prop
// MS2-PIN: ?FreeNode@?$CRBTree@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@UUnk_WsV7c8@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@V?$CElementTraits@UUnk_WsV7c8@@@2@@ATL@@AEAAXPEAVCNode@12@@Z 0x141bfddc0 ; probe
// MS2-PIN: ?FreeNode@?$CRBTree@_KUUnk_WsV0b8@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@UUnk_WsV0b8@@@3@@ATL@@AEAAXPEAVCNode@12@@Z 0x141bfde60 ; prop
// MS2-PIN: ?FreeNode@?$CRBTree@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@UUnk_WsV510@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@V?$CElementTraits@UUnk_WsV510@@@2@@ATL@@AEAAXPEAVCNode@12@@Z 0x141bfdf00 ; prop
// MS2-PIN: ?FreeNode@?$CRBTree@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@UUnk_WsV678@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@V?$CElementTraits@UUnk_WsV678@@@2@@ATL@@AEAAXPEAVCNode@12@@Z 0x141bfdfa0 ; order
// MS2-PIN: ?FreeNode@?$CRBTree@_KUUnk_WsV4e0@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@UUnk_WsV4e0@@@3@@ATL@@AEAAXPEAVCNode@12@@Z 0x141bfe040 ; prop
// MS2-PIN: ?FreeNode@?$CRBTree@_KUUnk_WsV6a8@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@UUnk_WsV6a8@@@3@@ATL@@AEAAXPEAVCNode@12@@Z 0x141bfe0e0 ; prop
// MS2-PIN: ?FreeNode@?$CRBTree@_KUUnk_WsV6d8@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@UUnk_WsV6d8@@@3@@ATL@@AEAAXPEAVCNode@12@@Z 0x141bfe220 ; prop
// MS2-PIN: ?FreeNode@?$CAtlMap@IV?$MS2Ptr@VCProxyGameObject@@@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$MS2Ptr@VCProxyGameObject@@@@@3@@ATL@@AEAAXPEAVCNode@12@@Z 0x141bfd120 ; slot 4 (m_930, member order)
// MS2-PIN: ?FreeNode@?$CAtlMap@HV?$MS2Ptr@VCRegionSkillObject@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VCRegionSkillObject@@@@@3@@ATL@@AEAAXPEAVCNode@12@@Z 0x141bfd220 ; slot 5 (m_3a0, member order)
// MS2-PIN: ?FreeNode@?$CAtlMap@W4Unk_FieldPropertyType@@V?$MS2Ptr@VFieldProperty@@@@V?$CElementTraits@W4Unk_FieldPropertyType@@@ATL@@V?$CElementTraits@V?$MS2Ptr@VFieldProperty@@@@@4@@ATL@@AEAAXPEAVCNode@12@@Z 0x141bfd320 ; slot 6 (m_780, member order)
// MS2-PIN: ?FreeNode@?$CAtlMap@_KV?$SmartPointer@VCSkillMagicControlGuide@@@efd@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$SmartPointer@VCSkillMagicControlGuide@@@efd@@@4@@ATL@@AEAAXPEAVCNode@12@@Z 0x141bfd420 ; slot 7 (m_5a0, member order)
// MS2-PIN: ?FreeNode@?$CAtlMap@_KV?$MS2Ptr@VCBoxCollision@@@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$MS2Ptr@VCBoxCollision@@@@@3@@ATL@@AEAAXPEAVCNode@12@@Z 0x141bfd520 ; slot 8 (m_420, member order)
// MS2-PIN: ?FreeNode@?$CAtlMap@_KV?$MS2Ptr@VUnk_GoField@@@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$MS2Ptr@VUnk_GoField@@@@@3@@ATL@@AEAAXPEAVCNode@12@@Z 0x141bfd620 ; slot 9 (m_2f8, member order)
// MS2-PIN: ?FreeNode@?$CAtlMap@_JV?$MS2Ptr@VUnk_WsB_Vibrator@@@@V?$CElementTraits@_J@ATL@@V?$CElementTraits@V?$MS2Ptr@VUnk_WsB_Vibrator@@@@@3@@ATL@@AEAAXPEAVCNode@12@@Z 0x141bfd720 ; slot 10 (m_468, member order)
// MS2-PIN: ?FreePlexes@?$CAtlMap@HV?$MS2Ptr@VCPortal@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VCPortal@@@@@3@@ATL@@AEAAXXZ 0x141bfe2c0 ; slot 0 (m_350, member order)
// MS2-PIN: ?GetHeadPosition@?$CRBTree@HV?$MS2Ptr@VCLiftableTargetGuide@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VCLiftableTargetGuide@@@@@3@@ATL@@QEBAPEAU__POSITION@@XZ 0x141bfeaf0 ; m_570 (real type; was the V0e8 look-alike, other node layout)
// MS2-PIN: ?GetHeadPosition@?$CRBTree@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@UUnk_WsV4b0@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@V?$CElementTraits@UUnk_WsV4b0@@@2@@ATL@@QEBAPEAU__POSITION@@XZ 0x141bfeb50 ; probe
// MS2-PIN: ?GetHeadPosition@?$CRBTree@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$SmartPointer@VEntity@egf@@@efd@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@V?$CElementTraits@V?$SmartPointer@VEntity@egf@@@efd@@@2@@ATL@@QEBAPEAU__POSITION@@XZ 0x141bfebb0 ; m_5e8 (real type; was GetTailPosition of V540, the exe is Minimum)
// MS2-PIN: ?FreePlexes@?$CAtlMap@HV?$SmartPointer@VUnk_WsEntity738@@@efd@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$SmartPointer@VUnk_WsEntity738@@@efd@@@4@@ATL@@AEAAXXZ 0x141bfe310 ; slot 1 (m_738, member order)
// MS2-PIN: ?FreePlexes@?$CAtlMap@IUUnk_WsV848@@V?$CElementTraits@I@ATL@@V?$CElementTraits@UUnk_WsV848@@@3@@ATL@@AEAAXXZ 0x141bfe360 ; slot 2 (m_848, member order)
// MS2-PIN: ?FreePlexes@?$CAtlMap@IV?$MS2Ptr@VCProxyGameObject@@@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$MS2Ptr@VCProxyGameObject@@@@@3@@ATL@@AEAAXXZ 0x141bfe400 ; slot 4 (m_930, member order)
// MS2-PIN: ?GetNext@?$CAtlMap@IUUnk_WsV208@@V?$CElementTraits@I@ATL@@V?$CElementTraits@UUnk_WsV208@@@3@@ATL@@QEAAPEAVCPair@12@AEAPEAU__POSITION@@@Z 0x141bfeea0 ; prop
// MS2-PIN: ?GetNext@?$CAtlMap@IUUnk_WsV848@@V?$CElementTraits@I@ATL@@V?$CElementTraits@UUnk_WsV848@@@3@@ATL@@QEAAPEAVCPair@12@AEAPEAU__POSITION@@@Z 0x141bfee50 ; slot 2 (m_848, member order)
// MS2-PIN: ?FreePlexes@?$CAtlMap@HV?$MS2Ptr@VCRegionSkillObject@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VCRegionSkillObject@@@@@3@@ATL@@AEAAXXZ 0x141bfe450 ; slot 5 (m_3a0, member order)
// MS2-PIN: ?FreePlexes@?$CAtlMap@W4Unk_FieldPropertyType@@V?$MS2Ptr@VFieldProperty@@@@V?$CElementTraits@W4Unk_FieldPropertyType@@@ATL@@V?$CElementTraits@V?$MS2Ptr@VFieldProperty@@@@@4@@ATL@@AEAAXXZ 0x141bfe4a0 ; slot 6 (m_780, member order)
// MS2-PIN: ?GetNextKey@?$CRBTree@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@UUnk_WsV7c8@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@V?$CElementTraits@UUnk_WsV7c8@@@2@@ATL@@QEBAAEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@2@AEAPEAU__POSITION@@@Z 0x141bff170 ; order
// MS2-PIN: ?FreePlexes@?$CAtlMap@_KV?$SmartPointer@VCSkillMagicControlGuide@@@efd@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$SmartPointer@VCSkillMagicControlGuide@@@efd@@@4@@ATL@@AEAAXXZ 0x141bfe4f0 ; slot 7 (m_5a0, member order)
// MS2-PIN: ?GetNode@?$CAtlMap@IUUnk_WsV208@@V?$CElementTraits@I@ATL@@V?$CElementTraits@UUnk_WsV208@@@3@@ATL@@AEBAPEAVCNode@12@IAEAI0AEAPEAV312@@Z 0x141bff660 ; prop
// MS2-PIN: ?FreePlexes@?$CAtlMap@_KV?$MS2Ptr@VCBoxCollision@@@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$MS2Ptr@VCBoxCollision@@@@@3@@ATL@@AEAAXXZ 0x141bfe540 ; slot 8 (m_420, member order)
// MS2-PIN: ?GetNode@?$CAtlMap@IUUnk_WsV848@@V?$CElementTraits@I@ATL@@V?$CElementTraits@UUnk_WsV848@@@3@@ATL@@AEBAPEAVCNode@12@IAEAI0AEAPEAV312@@Z 0x141bff570 ; slot 2 (m_848, member order)
// MS2-PIN: ?FreePlexes@?$CAtlMap@_KV?$MS2Ptr@VUnk_GoField@@@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$MS2Ptr@VUnk_GoField@@@@@3@@ATL@@AEAAXXZ 0x141bfe590 ; slot 9 (m_2f8, member order)
// MS2-PIN: ?FreePlexes@?$CAtlMap@_JV?$MS2Ptr@VUnk_WsB_Vibrator@@@@V?$CElementTraits@_J@ATL@@V?$CElementTraits@V?$MS2Ptr@VUnk_WsB_Vibrator@@@@@3@@ATL@@AEAAXXZ 0x141bfe5e0 ; slot 10 (m_468, member order)
// MS2-PIN: ?GetHash@CNode@?$CAtlMap@HV?$MS2Ptr@VCPortal@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VCPortal@@@@@3@@ATL@@QEBAIXZ 0x141bfea30 ; slot 0 (m_350, member order)
// MS2-PIN: ?GetModuleInstance@CAtlBaseModule@ATL@@QEAAPEAUHINSTANCE__@@XZ 0x141bffe10 ; order
// MS2-PINS-END tplpin
// tplpin --simulate accepted pins (w533)
// MS2-PIN: ??_GUnk_WsVa00@@QEAAPEAXI@Z 0x141bf9e10
// MS2-PIN: ??_G?$pair@$$CBHV?$set@_KU?$less@_K@std@@V?$allocator@_K@2@@std@@@std@@QEAAPEAXI@Z 0x141bf9ed0
// MS2-PIN: ??_GCNode@?$CAtlList@V?$SmartPointer@VEntityActorData@egfPhysX@@@efd@@V?$CElementTraits@V?$SmartPointer@VEntityActorData@egfPhysX@@@efd@@@ATL@@@ATL@@QEAAPEAXI@Z 0x141bfa230 ; C3: was the Unk_WsV058/Unk_WsPropRef stand-in
// MS2-PIN: ?GetHash@CNode@?$CAtlMap@HV?$SmartPointer@VUnk_WsEntity738@@@efd@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$SmartPointer@VUnk_WsEntity738@@@efd@@@4@@ATL@@QEBAIXZ 0x141bfea40 ; slot 1 (m_738, member order)
// MS2-PIN: ?GetHash@CNode@?$CAtlMap@IUUnk_WsV848@@V?$CElementTraits@I@ATL@@V?$CElementTraits@UUnk_WsV848@@@3@@ATL@@QEBAIXZ 0x141bfea50 ; slot 2 (m_848, member order)
// MS2-PIN: ?GetHash@CNode@?$CAtlMap@IUUnk_WsV208@@V?$CElementTraits@I@ATL@@V?$CElementTraits@UUnk_WsV208@@@3@@ATL@@QEBAIXZ 0x141bfea60 ; slot 3 (m_208, member order)
// MS2-PIN: ?GetHash@CNode@?$CAtlMap@HV?$MS2Ptr@VCRegionSkillObject@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VCRegionSkillObject@@@@@3@@ATL@@QEBAIXZ 0x141bfea70 ; slot 5 (m_3a0, member order)
// MS2-PIN: ?GetHash@CNode@?$CAtlMap@W4Unk_FieldPropertyType@@V?$MS2Ptr@VFieldProperty@@@@V?$CElementTraits@W4Unk_FieldPropertyType@@@ATL@@V?$CElementTraits@V?$MS2Ptr@VFieldProperty@@@@@4@@ATL@@QEBAIXZ 0x141bfea80 ; slot 6 (m_780, member order)
// MS2-PIN: ??_GCNode@?$CRBTree@HUUnk_WsV540@@V?$CElementTraits@H@ATL@@V?$CElementTraits@UUnk_WsV540@@@3@@ATL@@QEAAPEAXI@Z 0x141bfa530
// MS2-PIN: ??_GCNode@?$CRBTree@HUUnk_WsV570@@V?$CElementTraits@H@ATL@@V?$CElementTraits@UUnk_WsV570@@@3@@ATL@@QEAAPEAXI@Z 0x141bfa570
// MS2-PIN: ??_GCNode@?$CRBTree@IUUnk_WsV1a8@@V?$CElementTraits@I@ATL@@V?$CElementTraits@UUnk_WsV1a8@@@3@@ATL@@QEAAPEAXI@Z 0x141bfa5b0
// MS2-PIN: ??_GCNode@?$CRBTree@IUUnk_WsV118@@V?$CElementTraits@I@ATL@@V?$CElementTraits@UUnk_WsV118@@@3@@ATL@@QEAAPEAXI@Z 0x141bfa630
// MS2-PIN: ??_GCNode@?$CRBTree@IUUnk_WsV148@@V?$CElementTraits@I@ATL@@V?$CElementTraits@UUnk_WsV148@@@3@@ATL@@QEAAPEAXI@Z 0x141bfa670
// MS2-PIN: ??_GCNode@?$CRBTree@IUUnk_WsV708@@V?$CElementTraits@I@ATL@@V?$CElementTraits@UUnk_WsV708@@@3@@ATL@@QEAAPEAXI@Z 0x141bfa6b0
// MS2-PIN: ??_GCNode@?$CRBTree@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@UUnk_WsV4b0@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@V?$CElementTraits@UUnk_WsV4b0@@@2@@ATL@@QEAAPEAXI@Z 0x141bfa730
// MS2-PIN: ??_GCNode@?$CRBTree@_KUUnk_WsV0b8@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@UUnk_WsV0b8@@@3@@ATL@@QEAAPEAXI@Z 0x141bfa7b0
// MS2-PIN: ??_GCNode@?$CRBTree@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@UUnk_WsV510@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@V?$CElementTraits@UUnk_WsV510@@@2@@ATL@@QEAAPEAXI@Z 0x141bfa7f0
// MS2-PIN: ??_GCNode@?$CRBTree@_KUUnk_WsV4e0@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@UUnk_WsV4e0@@@3@@ATL@@QEAAPEAXI@Z 0x141bfa870
// MS2-PIN: ??_GCNode@?$CRBTree@_KUUnk_WsV6a8@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@UUnk_WsV6a8@@@3@@ATL@@QEAAPEAXI@Z 0x141bfa8b0
// MS2-PIN: ?GetHash@CNode@?$CAtlMap@_KV?$SmartPointer@VCSkillMagicControlGuide@@@efd@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$SmartPointer@VCSkillMagicControlGuide@@@efd@@@4@@ATL@@QEBAIXZ 0x141bfea90 ; slot 7 (m_5a0, member order)
// MS2-PIN: ?GetHash@CNode@?$CAtlMap@_KV?$MS2Ptr@VCBoxCollision@@@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$MS2Ptr@VCBoxCollision@@@@@3@@ATL@@QEBAIXZ 0x141bfeaa0 ; slot 8 (m_420, member order)
// MS2-PIN: ?GetHash@CNode@?$CAtlMap@_KV?$MS2Ptr@VUnk_GoField@@@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$MS2Ptr@VUnk_GoField@@@@@3@@ATL@@QEBAIXZ 0x141bfeab0 ; slot 9 (m_2f8, member order)
// MS2-PIN: ?GetHash@CNode@?$CAtlMap@_JV?$MS2Ptr@VUnk_WsB_Vibrator@@@@V?$CElementTraits@_J@ATL@@V?$CElementTraits@V?$MS2Ptr@VUnk_WsB_Vibrator@@@@@3@@ATL@@QEBAIXZ 0x141bfeac0 ; slot 10 (m_468, member order)
// MS2-PIN: ?GetNext@?$CAtlMap@HV?$MS2Ptr@VCPortal@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VCPortal@@@@@3@@ATL@@QEAAPEAVCPair@12@AEAPEAU__POSITION@@@Z 0x141bfedb0 ; slot 0 (m_350, member order)
// MS2-PIN: ?GetNext@?$CAtlMap@HV?$SmartPointer@VUnk_WsEntity738@@@efd@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$SmartPointer@VUnk_WsEntity738@@@efd@@@4@@ATL@@QEAAPEAVCPair@12@AEAPEAU__POSITION@@@Z 0x141bfee00 ; slot 1 (m_738, member order)
// MS2-PIN: ?GetNext@?$CAtlMap@HV?$MS2Ptr@VCRegionSkillObject@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VCRegionSkillObject@@@@@3@@ATL@@QEAAPEAVCPair@12@AEAPEAU__POSITION@@@Z 0x141bfeef0 ; slot 5 (m_3a0, member order)
// MS2-PIN: ?GetNext@?$CAtlMap@W4Unk_FieldPropertyType@@V?$MS2Ptr@VFieldProperty@@@@V?$CElementTraits@W4Unk_FieldPropertyType@@@ATL@@V?$CElementTraits@V?$MS2Ptr@VFieldProperty@@@@@4@@ATL@@QEAAPEAVCPair@12@AEAPEAU__POSITION@@@Z 0x141bfef40 ; slot 6 (m_780, member order)
// MS2-PIN: ?GetNext@?$CAtlMap@_KV?$MS2Ptr@VCBoxCollision@@@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$MS2Ptr@VCBoxCollision@@@@@3@@ATL@@QEAAPEAVCPair@12@AEAPEAU__POSITION@@@Z 0x141bfef90 ; slot 8 (m_420, member order)
// MS2-PIN: ?GetNext@?$CAtlMap@_KV?$MS2Ptr@VUnk_GoField@@@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$MS2Ptr@VUnk_GoField@@@@@3@@ATL@@QEAAPEAVCPair@12@AEAPEAU__POSITION@@@Z 0x141bfefe0 ; slot 9 (m_2f8, member order)
// MS2-PIN: ?DisableAutoRehash@?$CAtlMap@IUUnk_WsV208@@V?$CElementTraits@I@ATL@@V?$CElementTraits@UUnk_WsV208@@@3@@ATL@@QEAAXXZ 0x141bfb6c0 ; slot 3 (m_208, member order)
// MS2-PIN: ?DisableAutoRehash@?$CAtlMap@IUUnk_WsV848@@V?$CElementTraits@I@ATL@@V?$CElementTraits@UUnk_WsV848@@@3@@ATL@@QEAAXXZ 0x141bfb6a0 ; slot 2 (m_848, member order)
// MS2-PIN: ?GetNode@?$CAtlMap@HV?$MS2Ptr@VCPortal@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VCPortal@@@@@3@@ATL@@AEBAPEAVCNode@12@HAEAI0AEAPEAV312@@Z 0x141bff390 ; slot 0 (m_350, member order)
// MS2-PIN: ?GetNode@?$CAtlMap@HV?$SmartPointer@VUnk_WsEntity738@@@efd@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$SmartPointer@VUnk_WsEntity738@@@efd@@@4@@ATL@@AEBAPEAVCNode@12@HAEAI0AEAPEAV312@@Z 0x141bff480 ; slot 1 (m_738, member order)
// MS2-PIN: ?GetNode@?$CAtlMap@IV?$MS2Ptr@VCProxyGameObject@@@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$MS2Ptr@VCProxyGameObject@@@@@3@@ATL@@AEBAPEAVCNode@12@IAEAI0AEAPEAV312@@Z 0x141bff750 ; slot 4 (m_930, member order)
// MS2-PIN: ?GetNode@?$CAtlMap@HV?$MS2Ptr@VCRegionSkillObject@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VCRegionSkillObject@@@@@3@@ATL@@AEBAPEAVCNode@12@HAEAI0AEAPEAV312@@Z 0x141bff840 ; slot 5 (m_3a0, member order)
// MS2-PIN: ?GetNode@?$CAtlMap@W4Unk_FieldPropertyType@@V?$MS2Ptr@VFieldProperty@@@@V?$CElementTraits@W4Unk_FieldPropertyType@@@ATL@@V?$CElementTraits@V?$MS2Ptr@VFieldProperty@@@@@4@@ATL@@AEBAPEAVCNode@12@AEBW4Unk_FieldPropertyType@@AEAI1AEAPEAV312@@Z 0x141bff930 ; slot 6 (m_780, member order)
// MS2-PIN: ?GetNode@?$CAtlMap@_KV?$SmartPointer@VCSkillMagicControlGuide@@@efd@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$SmartPointer@VCSkillMagicControlGuide@@@efd@@@4@@ATL@@AEBAPEAVCNode@12@_KAEAI1AEAPEAV312@@Z 0x141bffa20 ; slot 7 (m_5a0, member order)
// MS2-PIN: ?GetNode@?$CAtlMap@_KV?$MS2Ptr@VCBoxCollision@@@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$MS2Ptr@VCBoxCollision@@@@@3@@ATL@@AEBAPEAVCNode@12@_KAEAI1AEAPEAV312@@Z 0x141bffb10 ; slot 8 (m_420, member order)
// MS2-PIN: ?GetNode@?$CAtlMap@_KV?$MS2Ptr@VUnk_GoField@@@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$MS2Ptr@VUnk_GoField@@@@@3@@ATL@@AEBAPEAVCNode@12@_KAEAI1AEAPEAV312@@Z 0x141bffc00 ; slot 9 (m_2f8, member order)
// MS2-PIN: ?GetNode@?$CAtlMap@_JV?$MS2Ptr@VUnk_WsB_Vibrator@@@@V?$CElementTraits@_J@ATL@@V?$CElementTraits@V?$MS2Ptr@VUnk_WsB_Vibrator@@@@@3@@ATL@@AEBAPEAVCNode@12@_JAEAI1AEAPEAV312@@Z 0x141bffcf0 ; slot 10 (m_468, member order)
// MS2-PIN: ?EnableAutoRehash@?$CAtlMap@IUUnk_WsV208@@V?$CElementTraits@I@ATL@@V?$CElementTraits@UUnk_WsV208@@@3@@ATL@@QEAAXXZ 0x141bfb8c0 ; slot 3 (m_208, member order)
// MS2-PIN: ??_GCNode@?$CAtlMap@HV?$MS2Ptr@VUnk_WsEffect848@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VUnk_WsEffect848@@@@@3@@ATL@@QEAAPEAXI@Z 0x141bfa2f0 ; slot 2 (m_848, member order)
// MS2-PIN: ??_GCNode@?$CAtlMap@HV?$TPtrValue@V?$CAtlList@V?$SmartPointer@VEntity@egf@@@efd@@V?$CElementTraits@V?$SmartPointer@VEntity@egf@@@efd@@@ATL@@@ATL@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$TPtrValue@V?$CAtlList@V?$SmartPointer@VEntity@egf@@@efd@@V?$CElementTraits@V?$SmartPointer@VEntity@egf@@@efd@@@ATL@@@ATL@@@@@3@@ATL@@QEAAPEAXI@Z 0x141bfa330 ; slot 3 (m_208, member order)
// (stale stand-in CAtlMap pin removed: slot re-keyed by member order, see the note above Unk_WsInst6)
// (stale stand-in CAtlMap pin removed: slot re-keyed by member order, see the note above Unk_WsInst6)
// (stale stand-in CAtlMap pin removed: slot re-keyed by member order, see the note above Unk_WsInst6)
// MS2-PIN: ?Find@?$CRBTree@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@UUnk_WsV5e8@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@V?$CElementTraits@UUnk_WsV5e8@@@2@@ATL@@IEBAPEAVCNode@12@AEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@2@@Z 0x141bfbe70
// MS2-PIN: ?Find@?$CRBTree@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@UUnk_WsV4b0@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@V?$CElementTraits@UUnk_WsV4b0@@@2@@ATL@@IEBAPEAVCNode@12@AEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@2@@Z 0x141bfc050
// MS2-PIN: ?Find@?$CRBTree@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@UUnk_WsV678@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@V?$CElementTraits@UUnk_WsV678@@@2@@ATL@@IEBAPEAVCNode@12@AEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@2@@Z 0x141bfc230
// (stale stand-in CAtlMap pin removed: slot re-keyed by member order, see the note above Unk_WsInst6)
// (stale stand-in CAtlMap pin removed: slot re-keyed by member order, see the note above Unk_WsInst6)
// (stale stand-in CAtlMap pin removed: slot re-keyed by member order, see the note above Unk_WsInst6)
// (stale stand-in CAtlMap pin removed: slot re-keyed by member order, see the note above Unk_WsInst6)
// (stale stand-in CAtlMap pin removed: slot re-keyed by member order, see the note above Unk_WsInst6)
// MS2-PIN: ?FreeNode@?$CRBTree@HUUnk_WsV540@@V?$CElementTraits@H@ATL@@V?$CElementTraits@UUnk_WsV540@@@3@@ATL@@AEAAXPEAVCNode@12@@Z 0x141bfd820
// MS2-PIN: ?FreeNode@?$CRBTree@HUUnk_WsV570@@V?$CElementTraits@H@ATL@@V?$CElementTraits@UUnk_WsV570@@@3@@ATL@@AEAAXPEAVCNode@12@@Z 0x141bfd8c0
// MS2-PIN: ?FreeNode@?$CRBTree@IUUnk_WsV1a8@@V?$CElementTraits@I@ATL@@V?$CElementTraits@UUnk_WsV1a8@@@3@@ATL@@AEAAXPEAVCNode@12@@Z 0x141bfd960
// MS2-PIN: ?FreeNode@?$CRBTree@IUUnk_WsV0e8@@V?$CElementTraits@I@ATL@@V?$CElementTraits@UUnk_WsV0e8@@@3@@ATL@@AEAAXPEAVCNode@12@@Z 0x141bfda00
// MS2-PIN: ?FreeNode@?$CRBTree@IUUnk_WsV148@@V?$CElementTraits@I@ATL@@V?$CElementTraits@UUnk_WsV148@@@3@@ATL@@AEAAXPEAVCNode@12@@Z 0x141bfdb40
// MS2-PIN: ?FreeNode@?$CRBTree@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@UUnk_WsV5e8@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@V?$CElementTraits@UUnk_WsV5e8@@@2@@ATL@@AEAAXPEAVCNode@12@@Z 0x141bfdc80
// MS2-PIN: ?FreeNode@?$CRBTree@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@UUnk_WsV4b0@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@V?$CElementTraits@UUnk_WsV4b0@@@2@@ATL@@AEAAXPEAVCNode@12@@Z 0x141bfdd20
// MS2-PIN: ?FreeNode@?$CRBTree@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@UUnk_WsV7c8@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@V?$CElementTraits@UUnk_WsV7c8@@@2@@ATL@@AEAAXPEAVCNode@12@@Z 0x141bfddc0
// MS2-PIN: ?FreeNode@?$CRBTree@_KUUnk_WsV0b8@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@UUnk_WsV0b8@@@3@@ATL@@AEAAXPEAVCNode@12@@Z 0x141bfde60
// MS2-PIN: ?FreeNode@?$CRBTree@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@UUnk_WsV510@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@V?$CElementTraits@UUnk_WsV510@@@2@@ATL@@AEAAXPEAVCNode@12@@Z 0x141bfdf00
// MS2-PIN: ?FreeNode@?$CRBTree@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@UUnk_WsV678@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@V?$CElementTraits@UUnk_WsV678@@@2@@ATL@@AEAAXPEAVCNode@12@@Z 0x141bfdfa0
// MS2-PIN: ?FreeNode@?$CRBTree@_KUUnk_WsV4e0@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@UUnk_WsV4e0@@@3@@ATL@@AEAAXPEAVCNode@12@@Z 0x141bfe040
// MS2-PIN: ?FreeNode@?$CRBTree@_KUUnk_WsV6a8@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@UUnk_WsV6a8@@@3@@ATL@@AEAAXPEAVCNode@12@@Z 0x141bfe0e0
// (stale stand-in CAtlMap pin removed: slot re-keyed by member order, see the note above Unk_WsInst6)
// (stale stand-in CAtlMap pin removed: slot re-keyed by member order, see the note above Unk_WsInst6)
// (stale stand-in CAtlMap pin removed: slot re-keyed by member order, see the note above Unk_WsInst6)
// (stale stand-in CAtlMap pin removed: slot re-keyed by member order, see the note above Unk_WsInst6)
// (stale stand-in CAtlMap pin removed: slot re-keyed by member order, see the note above Unk_WsInst6)
// MS2-PIN: ?GetClassDesc@WorldService@@UEBAPEBVClassInfo@efd@@XZ 0x141bfe670
// MS2-PIN: ?GetHeadPosition@?$CRBTree@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@UUnk_WsV4b0@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@V?$CElementTraits@UUnk_WsV4b0@@@2@@ATL@@QEBAPEAU__POSITION@@XZ 0x141bfeb50
// (mispaired GetTailPosition<int, Unk_WsV540> pin at 0x141bfebb0 replaced by the m_5e8 GetHeadPosition pin above)
// (stale stand-in CAtlMap pin removed: slot re-keyed by member order, see the note above Unk_WsInst6)
// (stale stand-in CAtlMap pin removed: slot re-keyed by member order, see the note above Unk_WsInst6)
// MS2-PIN: ?GetNext@?$CAtlMap@IUUnk_WsV208@@V?$CElementTraits@I@ATL@@V?$CElementTraits@UUnk_WsV208@@@3@@ATL@@QEAAPEAVCPair@12@AEAPEAU__POSITION@@@Z 0x141bfeea0
// MS2-PIN: ?GetNext@?$CAtlMap@IUUnk_WsV848@@V?$CElementTraits@I@ATL@@V?$CElementTraits@UUnk_WsV848@@@3@@ATL@@QEAAPEAVCPair@12@AEAPEAU__POSITION@@@Z 0x141bfee50 ; slot 2 (m_848, member order)
// (stale stand-in CAtlMap pin removed: slot re-keyed by member order, see the note above Unk_WsInst6)
// (stale stand-in CAtlMap pin removed: slot re-keyed by member order, see the note above Unk_WsInst6)
// MS2-PIN: ?GetNextKey@?$CRBTree@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@UUnk_WsV7c8@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@V?$CElementTraits@UUnk_WsV7c8@@@2@@ATL@@QEBAAEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@2@AEAPEAU__POSITION@@@Z 0x141bff170
// (stale stand-in CAtlMap pin removed: slot re-keyed by member order, see the note above Unk_WsInst6)
// (stale stand-in CAtlMap pin removed: slot re-keyed by member order, see the note above Unk_WsInst6)
// MS2-PIN: ?GetNode@?$CAtlMap@IUUnk_WsV208@@V?$CElementTraits@I@ATL@@V?$CElementTraits@UUnk_WsV208@@@3@@ATL@@AEBAPEAVCNode@12@IAEAI0AEAPEAV312@@Z 0x141bff660
// (stale stand-in CAtlMap pin removed: slot re-keyed by member order, see the note above Unk_WsInst6)
// (stale stand-in CAtlMap pin removed: slot re-keyed by member order, see the note above Unk_WsInst6)
// (stale stand-in CAtlMap pin removed: slot re-keyed by member order, see the note above Unk_WsInst6)
// MS2-PIN: ??_GUnk_WsVa18@@QEAAPEAXI@Z 0x141bf99d0
// MS2-PIN: ??_G?$MessageHandlerImpl@VWorldService@@VActorAddedMessage@egmAnimation@@@efd@@UEAAPEAXI@Z 0x141bf9a50
// MS2-PIN: ??_G?$MessageHandlerImpl@VWorldService@@VActorRemovedMessage@egmAnimation@@@efd@@UEAAPEAXI@Z 0x141bf9a90
// MS2-PIN: ??_G?$MessageHandlerImpl@VWorldService@@VAssetLoadResponse@efd@@@efd@@UEAAPEAXI@Z 0x141bf9ad0
// MS2-PIN: ??_G?$MessageHandlerImpl@VWorldService@@VEntityChangeMessage@egf@@@efd@@UEAAPEAXI@Z 0x141bf9b10
// MS2-PIN: ??_G?$MessageHandlerImpl@VWorldService@@VEntityLoadResult@egf@@@efd@@UEAAPEAXI@Z 0x141bf9b50
// MS2-PIN: ??_G?$MessageHandlerImpl@VWorldService@@VPhysXPropMessage@ecrPhysX@@@efd@@UEAAPEAXI@Z 0x141bf9b90
// MS2-PIN: ??_G?$MessageHandlerImpl@VWorldService@@VSceneGraphAddedMessage@ecr@@@efd@@UEAAPEAXI@Z 0x141bf9bd0
// MS2-PIN: ??_G?$MessageHandlerImpl@VWorldService@@VSceneGraphRemovedMessage@ecr@@@efd@@UEAAPEAXI@Z 0x141bf9c10
// MS2-PIN: ??_G?$MessageSubclassHandler@VWorldService@@VAssetLoadResponse@efd@@VFlatModelFactoryResponse@egf@@@efd@@UEAAPEAXI@Z 0x141bf9c50
// MS2-PIN: ??_G?$MessageSubclassHandler@VWorldService@@VEntityChangeMessage@egf@@V23@@efd@@UEAAPEAXI@Z 0x141bf9c90
// MS2-PIN: ??_G?$MessageSubclassHandler@VWorldService@@VPhysXPropMessage@ecrPhysX@@V23@@efd@@UEAAPEAXI@Z 0x141bf9cd0
// MS2-PIN: ??_G?$MessageWrapperSubclassHandler@VWorldService@@VEntityChangeMessage@egf@@V23@$0CAAE@@efd@@UEAAPEAXI@Z 0x141bf9d10
// MS2-PIN: ??_G?$MessageWrapperSubclassHandler@VWorldService@@VEntityChangeMessage@egf@@V23@$0CADN@@efd@@UEAAPEAXI@Z 0x141bf9d50
// MS2-PIN: ??_G?$MessageWrapperSubclassHandler@VWorldService@@VEntityChangeMessage@egf@@V23@$0CADO@@efd@@UEAAPEAXI@Z 0x141bf9d90
// MS2-PIN: ??_G?$MessageWrapperSubclassHandler@VWorldService@@VPhysXPropMessage@ecrPhysX@@V23@$0DAAL@@efd@@UEAAPEAXI@Z 0x141bf9dd0
// (stale stand-in CAtlMap pin removed: slot re-keyed by member order, see the note above Unk_WsInst6)
// (stale stand-in CAtlMap pin removed: slot re-keyed by member order, see the note above Unk_WsInst6)
// (stale stand-in CAtlMap pin removed: slot re-keyed by member order, see the note above Unk_WsInst6)
// (stale stand-in CAtlMap pin removed: slot re-keyed by member order, see the note above Unk_WsInst6)
// MS2-PIN: ?EnableAutoRehash@?$CAtlMap@IUUnk_WsV848@@V?$CElementTraits@I@ATL@@V?$CElementTraits@UUnk_WsV848@@@3@@ATL@@QEAAXXZ 0x141bfb8a0 ; slot 2 (m_848, member order)
// MS2-PIN: ?Find@?$CRBTree@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@UUnk_WsV7c8@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@V?$CElementTraits@UUnk_WsV7c8@@@2@@ATL@@IEBAPEAVCNode@12@AEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@2@@Z 0x141bfbf60
// MS2-PIN: ?Find@?$CRBTree@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@UUnk_WsV510@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@V?$CElementTraits@UUnk_WsV510@@@2@@ATL@@IEBAPEAVCNode@12@AEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@2@@Z 0x141bfc140
// (stale stand-in CAtlMap pin removed: slot re-keyed by member order, see the note above Unk_WsInst6)
// (stale stand-in CAtlMap pin removed: slot re-keyed by member order, see the note above Unk_WsInst6)
// MS2-PIN: ?FindNextNode@?$CAtlMap@IUUnk_WsV208@@V?$CElementTraits@I@ATL@@V?$CElementTraits@UUnk_WsV208@@@3@@ATL@@AEBAPEAVCNode@12@PEAV312@@Z 0x141bfc830
// MS2-PIN: ?FindNextNode@?$CAtlMap@IUUnk_WsV848@@V?$CElementTraits@I@ATL@@V?$CElementTraits@UUnk_WsV848@@@3@@ATL@@AEBAPEAVCNode@12@PEAV312@@Z 0x141bfc770 ; slot 2 (m_848, member order)
// (stale stand-in CAtlMap pin removed: slot re-keyed by member order, see the note above Unk_WsInst6)
// (stale stand-in CAtlMap pin removed: slot re-keyed by member order, see the note above Unk_WsInst6)
// (stale stand-in CAtlMap pin removed: slot re-keyed by member order, see the note above Unk_WsInst6)
// (stale stand-in CAtlMap pin removed: slot re-keyed by member order, see the note above Unk_WsInst6)
// (stale stand-in CAtlMap pin removed: slot re-keyed by member order, see the note above Unk_WsInst6)
// (stale stand-in CAtlMap pin removed: slot re-keyed by member order, see the note above Unk_WsInst6)
// MS2-PIN: ?FreeNode@?$CRBTree@IUUnk_WsV118@@V?$CElementTraits@I@ATL@@V?$CElementTraits@UUnk_WsV118@@@3@@ATL@@AEAAXPEAVCNode@12@@Z 0x141bfdaa0
// MS2-PIN: ?FreeNode@?$CRBTree@IUUnk_WsV708@@V?$CElementTraits@I@ATL@@V?$CElementTraits@UUnk_WsV708@@@3@@ATL@@AEAAXPEAVCNode@12@@Z 0x141bfdbe0
// MS2-PIN: ?FreeNode@?$CRBTree@_KUUnk_WsV6d8@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@UUnk_WsV6d8@@@3@@ATL@@AEAAXPEAVCNode@12@@Z 0x141bfe220
// (stale stand-in CAtlMap pin removed: slot re-keyed by member order, see the note above Unk_WsInst6)
// (stale stand-in CAtlMap pin removed: slot re-keyed by member order, see the note above Unk_WsInst6)
// (stale stand-in CAtlMap pin removed: slot re-keyed by member order, see the note above Unk_WsInst6)
// (stale stand-in CAtlMap pin removed: slot re-keyed by member order, see the note above Unk_WsInst6)
// MS2-PIN: ?GetNode@?$CAtlMap@IUUnk_WsV848@@V?$CElementTraits@I@ATL@@V?$CElementTraits@UUnk_WsV848@@@3@@ATL@@AEBAPEAVCNode@12@IAEAI0AEAPEAV312@@Z 0x141bff570 ; slot 2 (m_848, member order)
// (stale stand-in CAtlMap pin removed: slot re-keyed by member order, see the note above Unk_WsInst6)
// MS2-PIN: ?CreateInstance@?$TSingleton@VCDebugHelper@@@@SAPEAVCDebugHelper@@XZ 0x141bfaf70
// MS2-PIN: ?DecRefCount@WorldService@@UEBAXXZ 0x141bfb570
// MS2-PIN: ?DestroyInstance@?$TSingleton@VCDebugHelper@@@@SAXXZ 0x141bfb600
// (stale stand-in CAtlMap pin removed: slot re-keyed by member order, see the note above Unk_WsInst6)
// MS2-PIN: ?GetLastScaledTime@NiControllerSequence@@QEBAMXZ 0x141bfeda0
// (stale stand-in CAtlMap pin removed: slot re-keyed by member order, see the note above Unk_WsInst6)
// (stale stand-in CAtlMap pin removed: slot re-keyed by member order, see the note above Unk_WsInst6)
// (stale stand-in CAtlMap pin removed: slot re-keyed by member order, see the note above Unk_WsInst6)
// MS2-PIN: ??_GCNode@?$CAtlMap@IV?$MS2Ptr@VCProxyGameObject@@@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$MS2Ptr@VCProxyGameObject@@@@@3@@ATL@@QEAAPEAXI@Z 0x141bfa370
// MS2-PIN: ?AddTail@?$CAtlList@V?$SmartPointer@VUnk_WsProp058@@@efd@@V?$CElementTraits@V?$SmartPointer@VUnk_WsProp058@@@efd@@@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBV?$SmartPointer@VUnk_WsProp058@@@efd@@@Z 0x141bfad40 ; m_058 (NewNode 0x141c08030)
// MS2-PIN: ?AddTail@?$CAtlList@V?$SmartPointer@VGameObject@@@efd@@V?$CElementTraits@V?$SmartPointer@VGameObject@@@efd@@@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBV?$SmartPointer@VGameObject@@@efd@@@Z 0x141bfadc0 ; m_178 (NewNode 0x141c080f0)
// MS2-PIN: ?AddTail@?$CAtlList@V?$SmartPointer@VPC@@@efd@@V?$CElementTraits@V?$SmartPointer@VPC@@@efd@@@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBV?$SmartPointer@VPC@@@efd@@@Z 0x141bfae40 ; PC list (NewNode 0x141c081b0)
// MS2-PIN: ?FreePlexes@?$CAtlMap@IUUnk_WsV208@@V?$CElementTraits@I@ATL@@V?$CElementTraits@UUnk_WsV208@@@3@@ATL@@AEAAXXZ 0x141bfe3b0 ; slot 3 (m_208, member order)
// MS2-PIN: ?GetFreeNode@?$CAtlList@V?$SmartPointer@VUnk_WsProp058@@@efd@@V?$CElementTraits@V?$SmartPointer@VUnk_WsProp058@@@efd@@@ATL@@@ATL@@AEAAXXZ 0x141bfe790 ; m_058 (NewNode 0x141c08030)
// MS2-PIN: ?GetFreeNode@?$CAtlList@V?$SmartPointer@VGameObject@@@efd@@V?$CElementTraits@V?$SmartPointer@VGameObject@@@efd@@@ATL@@@ATL@@AEAAXXZ 0x141bfe870 ; m_178 (NewNode 0x141c080f0)
// MS2-PIN: ?GetFreeNode@?$CAtlList@V?$SmartPointer@VPC@@@efd@@V?$CElementTraits@V?$SmartPointer@VPC@@@efd@@@ATL@@@ATL@@AEAAXXZ 0x141bfe950 ; PC list (NewNode 0x141c081b0)
// MS2-PIN: ??_G?$pair@$$CBVEntityID@egf@@V?$SmartPointer@VCEntityShower@@@efd@@@std@@QEAAPEAXI@Z 0x141bf9f90
// MS2-PIN: ??_G?$pair@$$CBVEntityID@egf@@V?$SmartPointer@VEntity@egf@@@efd@@@std@@QEAAPEAXI@Z 0x141bf9fd0
// MS2-PIN: ?GetModuleInstance@CAtlBaseModule@ATL@@QEAAPEAUHINSTANCE__@@XZ 0x141bffe10
// MS2-PIN: ??_G?$pair@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V12@@std@@QEAAPEAXI@Z 0x141bfa050
// MS2-PIN: ??_G?$pair@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@2@@std@@QEAAPEAXI@Z 0x141bfa090
// MS2-PIN: ??_G?$pair@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$TPtrValue@UCGameRankingData@@@@@std@@QEAAPEAXI@Z 0x141bfa0d0
// MS2-PIN: ??_G?$pair@$$CBVEntityID@egf@@V?$SmartPointer@VCEntityHider@@@efd@@@std@@QEAAPEAXI@Z 0x141bf9f50
// MS2-PIN: ??_G?$pair@$$CB_JV?$MS2Ptr@VUIDebugTooltip@@@@@std@@QEAAPEAXI@Z 0x141bfa010
// MS2-PIN: ??_GNotifyCreateMyPC@@UEAAPEAXI@Z 0x141bfa9b0
// MS2-PIN: ?Clone@?$ClassFunHandler@V?$TFunctor@XVEmptyParam@@@@PEAVCOptimizer@@P82@EAAXXZ@@UEBAPEAV1@XZ 0x141bfb7c0
// MS2-PIN: ?Clone@?$ClassFunHandler@V?$TFunctor@XVEmptyParam@@@@PEAVWorldService@@P82@EAAXXZ@@UEBAPEAV1@XZ 0x141bfb810
#define NOMINMAX                                // worldservice_tail.h -> interactobject.h -> NxPhysics.h
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\worldservice.cpp"
#include "ms2/placeholder/ms2stdafx.h"

#ifdef MS2_GMS2
#include <efd/utf8string.h>
// The destructors of utf8string and AssetLoadResponse call it.
// MS2_GMS2_LIB noinline std::basic_string<char, std::char_traits<char>, efd::CustomAllocator<char> >::_Tidy_deallocate
#endif  // MS2_GMS2
#include "ms2/client/ms2/worldservice.h"
#include "ms2/client/ms2/worldservice_tail.h"
#include "ms2/client/ms2/alphaanimation.h"
#include "ms2/client/ms2/ms2actorupdater.h"
#include "ms2/client/ms2/camera.h"
#include "ms2/client/ms2/textureanimationdata.h"
#include "ms2/client/ms2/uidebugtooltip.h"
#include "ms2/placeholder/cinteractwebobject.h"
#include "ms2/placeholder/cdebughelper.h"
#include "ms2/placeholder/notifyworld.h"
#include <NiControllerManager.h>
#include <NiControllerSequence.h>
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/placeholder/tfunctor.h"
#include "ms2/placeholder/notifyobject.h"
#include "ms2/placeholder/coptimizer.h"
#include <efd/MessageService.h>
#include <efd/AssetLoadResponse.h>
#include <egf/EntityChangeMessage.h>
#include <egf/EntityLoaderMessages.h>
#include <egf/FlatModelFactoryResponse.h>
#include <ecr/CoreRuntimeMessages.h>
#include "ms2/placeholder/physxpropmessage.h"
#include <egmAnimation/ActorMessages.h>
#include "ms2/placeholder/tptreddummy.h"
#include "ms2/placeholder/tptrvalue.h"
#include "ms2/client/ms2/gamerankingcli.h"        // CGameRankingData (m_a18 = pair<CStringA, TPtrValue<CGameRankingData> >)

#ifdef MS2_GMS2
#include "ms2/placeholder/global_delete_gms2.h"
#endif  // MS2_GMS2
// The container drivers of worldservice_inst.inl, copied: the CAtlMap value types whose destructors are not trivial in the exe
// (CAtlMap::FreeNode then calls the CNode scalar deleting dtor) are unit-local stand-ins with an out-of-line dtor.
template <class K> static K WsKey(int n) { return (K)n; }
template <> static CString WsKey<CString>(int) { return CString(); }
template <class T> static void WsConstruct(T& m) { new (&m) T(); }
template <class T> static void WsDestroy(T& m) { m.~T(); }
template <class K, class V, class KT, class VT> static void WsDriveAtl(ATL::CAtlMap<K, V, KT, VT>& m, int n)
{
    K k = WsKey<K>(n);
    V v = V();
    m.SetAt(k, v);
    m.Lookup(k, v);
    m.RemoveKey(k);
    m.RemoveAll();
    POSITION pos = m.GetStartPosition();
    while (pos)
        m.GetNextAssoc(pos, k, v);
    pos = m.GetStartPosition();
    m.GetNext(pos);
    m.GetNextKey(pos);
    m.GetNextValue(pos);
    m.GetAt(pos);
    m.GetKeyAt(pos);
    m.GetValueAt(pos);
    m.Lookup(k);
    m.GetCount();
    m.IsEmpty();
    m.RemoveAtPos(pos);
}
template <class K, class V, class KT, class VT> static void WsDriveRB(ATL::CRBMap<K, V, KT, VT>& m, int n)
{
    K k = WsKey<K>(n);
    V v = V();
    m.SetAt(k, v);
    m.Lookup(k, v);
    m.RemoveKey(k);
    m.RemoveAll();
    POSITION pos = m.GetHeadPosition();
    while (pos)
        m.GetNextAssoc(pos, k, v);
    pos = m.GetHeadPosition();
    m.GetNext(pos);
    m.GetPrev(pos);
    m.GetNextKey(pos);
    m.GetNextValue(pos);
    m.GetAt(pos);
    m.GetKeyAt(pos);
    m.GetValueAt(pos);
    m.GetTailPosition();
    m.Lookup(k);
    m.GetCount();
    m.IsEmpty();
    m.RemoveAt(pos);
    m.FindFirstKeyAfter(k);
}
template <class M> static void WsDriveStd(M& m, typename M::key_type k)
{
    typename M::mapped_type v = typename M::mapped_type();
    m[k] = v;
    m.insert(std::make_pair(k, v));
    typename M::iterator it = m.find(k);
    if (it != m.end())
        m.erase(it);
    m.erase(k);
    m.clear();
    for (it = m.begin(); it != m.end(); ++it) {}
}
#include "ms2/client/ms2/worldservice_real.h"     // List058 (m_058) FreeNode 0x141bfccb0
class CRegionSkillObject : public CPtred {};     // m_3a0 value (MS2Ptr dtor 0x141746770). The 8 maps below are worldservice_4's real types
class CBoxCollision : public CPtred {};          // m_420 value (MS2Ptr dtor 0x140a00490)
class Unk_GoField : public CPtred {};            // m_2f8 value (MS2Ptr dtor 0x14123ebe0)
class Unk_WsB_Vibrator : public CPtred {};       // m_468 value (MS2Ptr dtor 0x1410b4290)
class Unk_WsEntity738 : public efd::IBase {}; class Unk_WsEffect848 : public CPtred {};   // m_738 value (SmartPointer dtor 0x141bf54a0); m_848 value
enum Unk_FieldPropertyType {};                   // m_780 key (value MS2Ptr<FieldProperty>, dtor 0x141bf5630)
#include "ms2/client/ms2/cubecraft_1.h"          // m_5a0 value CSkillMagicControlGuide (dtor 0x1410a6c00); m_350 value CPortal (portal.h, dtor 0x140964a70)
// The CNode / CPair families of all 11 maps sit in member order 350 738 848 208 930 3a0 780 5a0 420 2f8 468 (RemoveAll 0x141c16230..).
struct Unk_W6Access : WorldService { Unk_W6Access(); static void Del(WorldService* w) { static_cast<Unk_W6Access*>(w)->WorldService::DeleteThis(); } };   // reaches the protected DeleteThis
void Unk_WsInst6(WorldService* w)
{
    WsDriveAtl(w->m_208, 1); { ATL::CAtlMap<int, TPtrValue<ATL::CAtlList<efd::SmartPointer<egf::Entity> > > > m; WsDriveAtl(m, 1); }   // real m_208: its ??_GCNode / FreeNode
    WsDriveAtl(w->m_848, 1); { ATL::CAtlMap<int, MS2Ptr<Unk_WsEffect848> > m; WsDriveAtl(m, 1); }   // real m_848: its ??_GCNode / FreeNode
    WsDriveAtl(w->m_930, 1);
    ATL::CAtlMap<int, MS2Ptr<CPortal> > m350; WsDriveAtl(m350, 1);
    ATL::CAtlMap<int, efd::SmartPointer<Unk_WsEntity738> > m738; WsDriveAtl(m738, 1);
    ATL::CAtlMap<int, MS2Ptr<CRegionSkillObject> > m3a0; WsDriveAtl(m3a0, 1);
    ATL::CAtlMap<Unk_FieldPropertyType, MS2Ptr<FieldProperty> > m780; WsDriveAtl(m780, 1);
    ATL::CAtlMap<unsigned __int64, efd::SmartPointer<CSkillMagicControlGuide> > m5a0; WsDriveAtl(m5a0, 1);
    ATL::CAtlMap<unsigned __int64, MS2Ptr<CBoxCollision> > m420; WsDriveAtl(m420, 1);
    ATL::CAtlMap<unsigned __int64, MS2Ptr<Unk_GoField> > m2f8; WsDriveAtl(m2f8, 1);
    ATL::CAtlMap<__int64, MS2Ptr<Unk_WsB_Vibrator> > m468; WsDriveAtl(m468, 1);
    WsDriveStd(w->m_1d8, 1);
    WsDriveStd(w->m_2e8, 1);
    WsDriveStd(w->m_ac0, 1);
    WsDriveStd(w->m_ad0, 1);
    WsDriveStd(w->m_1f8, 1);
    WsDriveStd(w->m_980, 1);
    WsDriveStd(w->m_990, 1);
    WsDriveStd(w->m_ab0, 1);
    WsDriveRB(w->m_0b8, 1);
    WsDriveRB(w->m_0e8, 1);
    WsDriveRB(w->m_118, 1);
    WsDriveRB(w->m_148, 1);
    WsDriveRB(w->m_1a8, 1);
    WsDriveRB(w->m_4e0, 1);
    WsDriveRB(w->m_540, 1);
    WsDriveRB(w->m_570, 1);
    WsDriveRB(w->m_6a8, 1);
    WsDriveRB(w->m_6d8, 1);
    WsDriveRB(w->m_708, 1);
    WsDriveRB(w->m_4b0, 1);
    WsDriveRB(w->m_510, 1);
    WsDriveRB(w->m_678, 1);
    WsDriveRB(w->m_5e8, 1);
    WsDriveRB(w->m_618, 1);
    WsDriveRB(w->m_7c8, 1);
    w->m_1e8[1].insert(2);
    TFunctor<void, EmptyParam> fnWs(w, reinterpret_cast<void (WorldService::*)()>(&WorldService::FUN_141bc1640));
    COptimizer* pOptimizer = 0;
    TFunctor<void, EmptyParam> fnOpt(pOptimizer, reinterpret_cast<void (COptimizer::*)()>(&COptimizer::FUN_1414a5a30));
    delete new NotifyChangeServer;
    delete new NotifyCreateMyPC;
    delete new NotifyGameStart;
    delete new NotifyRemoveGameObject(0);
    // inline virtuals of the class macros, emitted here as COMDATs
    w->WorldService::DecRefCount();
    Unk_W6Access::Del(w);
    w->WorldService::GetClassDesc();
    w->WorldService::GetRefCount();
    WsConstruct(w->m_1d8);
    WsDestroy(w->m_1d8);
    WsConstruct(w->m_2e8);
    WsDestroy(w->m_2e8);
    WsConstruct(w->m_ac0);
    WsDestroy(w->m_ac0);
    WsConstruct(w->m_ad0);
    WsDestroy(w->m_ad0);
    WsConstruct(w->m_1f8);
    WsDestroy(w->m_1f8);
    WsConstruct(w->m_980);
    WsDestroy(w->m_980);
    WsConstruct(w->m_990);
    WsDestroy(w->m_990);
    WsConstruct(w->m_ab0);
    WsDestroy(w->m_ab0);
    WsConstruct(w->m_208);
    WsDestroy(w->m_208);
    WsConstruct(w->m_848);
    WsDestroy(w->m_848);
    WsConstruct(w->m_930);
    WsDestroy(w->m_930);
    WsConstruct(m738);
    WsDestroy(m738);
    WsConstruct(m2f8);
    WsDestroy(m2f8);
    WsConstruct(m420);
    WsDestroy(m420);
    WsConstruct(m468);
    WsDestroy(m468);
    WsConstruct(m5a0);
    WsDestroy(m5a0);
    WsConstruct(w->m_0b8);
    WsDestroy(w->m_0b8);
    WsConstruct(w->m_0e8);
    WsDestroy(w->m_0e8);
    WsConstruct(w->m_118);
    WsDestroy(w->m_118);
    WsConstruct(w->m_148);
    WsDestroy(w->m_148);
    WsConstruct(w->m_1a8);
    WsDestroy(w->m_1a8);
    WsConstruct(w->m_4e0);
    WsDestroy(w->m_4e0);
    WsConstruct(w->m_540);
    WsDestroy(w->m_540);
    WsConstruct(w->m_570);
    WsDestroy(w->m_570);
    WsConstruct(w->m_6a8);
    WsDestroy(w->m_6a8);
    WsConstruct(w->m_6d8);
    WsDestroy(w->m_6d8);
    WsConstruct(w->m_708);
    WsDestroy(w->m_708);
    WsConstruct(w->m_4b0);
    WsDestroy(w->m_4b0);
    WsConstruct(w->m_510);
    WsDestroy(w->m_510);
    WsConstruct(w->m_678);
    WsDestroy(w->m_678);
    WsConstruct(w->m_5e8);
    WsDestroy(w->m_5e8);
    WsConstruct(w->m_618);
    WsDestroy(w->m_618);
    WsConstruct(w->m_7c8);
    WsDestroy(w->m_7c8);
    WsConstruct(w->m_1e8);
    WsDestroy(w->m_1e8);
    WsConstruct(w->m_058);
    WsDestroy(w->m_058);
    WsConstruct(w->m_9a0);
    WsDestroy(w->m_9a0);
    WsConstruct(w->m_a00);
    WsDestroy(w->m_a00);
    WsConstruct(w->m_a18);
    WsDestroy(w->m_a18);
}

// The compiler-generated WorldService scalar deleting dtor and its TSingleton<WorldService> thunk. MSVC emits them with
// WorldService's vftables in the TU that defines its ctor (worldservice_1.cpp), so they are written out here.
// @0x141bfaad0
// MS2-FUNCTIONAL: ??_GWorldService (efd::MemObject sized delete unless bit 4 asks for the global one)
void* Unk_WsScalarDeletingDtor(WorldService* pService, unsigned int nFlags)
{
    pService->WorldService::~WorldService();
    if (nFlags & 1)
    {
        if ((nFlags & 4) == 0)
            efd::MemObject::operator delete(pService, sizeof(WorldService));
        else
            ::operator /*GMS2 */ delete /*GMS2 __global_delete*/(pService, sizeof(WorldService));
    }
    return pService;
}
// Likewise ??_GTextureLayerManager: its vftable now goes with the out-of-line ctor in worldservice_4.cpp.
// MS2-FUNCTIONAL: ??_GTextureLayerManager (efd::MemObject sized delete unless bit 4 asks for the global one)
// @0x141bfaa70
void* Unk_WsTextureLayerManagerDeletingDtor(TextureLayerManager* pManager, unsigned int nFlags)
{
    pManager->TextureLayerManager::~TextureLayerManager();
    if (nFlags & 1)
    {
        if ((nFlags & 4) == 0)
            efd::MemObject::operator delete(pManager, sizeof(TextureLayerManager));
        else
            ::operator /*GMS2 */ delete /*GMS2 __global_delete*/(pManager, sizeof(TextureLayerManager));
    }
    return pManager;
}
// @0x141bf99b8
// MS2-FUNCTIONAL: the vftable 0x142ffec20 thunk (this - 0x18) into ??_GWorldService
void* Unk_WsSingletonDeletingDtor(TSingleton<WorldService>* pSingleton, unsigned int nFlags)
{
    return Unk_WsScalarDeletingDtor(static_cast<WorldService*>(pSingleton), nFlags);
}

// The camera's entity id value. Inline in the original, its COMDAT reads the including TU's copy of the header static
// egf::kENTITY_INVALID (worldservice.cpp's is 0x143af8278, defined in worldservice_1 as g_worldNullHandle).
// g_worldNullHandle is that egf::EntityID (ctor 0x1401cd100).
extern egf::EntityID g_worldNullHandle;
// @0x141bfe700
unsigned __int64 Camera::GetEntityIDValue()
{
    return m_10 != NULL ? m_10->GetEntityIDValue() : g_worldNullHandle.GetValue();
}

// The rest of the tail over the recovered types (worldservice_tail.h, the std members, the classes WorldService creates).
void Unk_WsInst6Tail(PC& pc, CEntityShower& shower, MS2ActorUpdater& updater, CameraMgr& camera, NiControllerManager& manager,
    NiControllerSequence& sequence, const NiFixedString& name)
{
    // std::pair<const K, V> scalar deleting dtors (node / element destruction)
    { std::map<int, efd::SmartPointer<egf::Entity> > m; m.clear(); }                       // m_ac0
    { std::map<egf::EntityID, efd::SmartPointer<CEntityHider> > m; m.clear(); }            // m_990
    { std::map<egf::EntityID, efd::SmartPointer<CEntityShower> > m; m.clear(); }           // m_980
    { std::map<egf::EntityID, efd::SmartPointer<egf::Entity> > m; m.clear(); }             // m_2e8
    { std::map<__int64, MS2Ptr<UIDebugTooltip> > m; m.clear(); }                           // m_ad0
    { std::vector<std::pair<CStringA, CStringA> > v; v.clear(); }                          // FUN_141bdb1b0's local
    { std::vector<std::pair<CStringA, CStringW> > v; v.clear(); }                          // m_a00
    { std::vector<std::pair<CStringA, TPtrValue<CGameRankingData> > > v; v.clear(); }             // m_a18
    // classes WorldService creates: their implicit ctors emit the vftables and the scalar deleting dtors
    { egmAnimation::ActorRemovedMessage msg; }
    delete new CInteractWebObject();
    delete new CLiftableTargetBox();
    delete new CLiftableTargetGuide();
    NiNew TextureLayerManager();
    delete new TSingleton<WorldService>();
    delete new TPtredDummy<ATL::CAtlList<efd::SmartPointer<egf::Entity> > >();   // ??_G 0x141bf9e50 (dtor 0x141bf56c0)
    // CAtlMap: FreeNode -> CNode scalar deleting dtor; CreateNode / GetNode of the enum-keyed map
    { Unk_WsM5 m; m.RemoveKey(0); m.SetAt(0, MS2Ptr<CProxyGameObject>()); }
    // (Unk_WsM10 = m_2f8, Unk_WsM11 = m_468, Unk_WsM7 = m_780: now driven over their real types in Unk_WsInst6)
    // CreateNode<__int64, MS2Ptr<Unk_WsB_Vibrator>> 0x141bfb4f0 is m468.SetAt there
    // the enum-keyed GetNode 0x141bff930 / CreateNode 0x141bfb2f0 are m780.Lookup / SetAt there
    // CRBTree: Find, FreeNode -> CNode scalar deleting dtor
    { Unk_WsF8 m; m.Lookup(0); m.RemoveKey(0); } { Unk_WsF3 a; a.Lookup(0u); } { Unk_WsF7 b; b.Lookup(0u); } { Unk_WsF17 c; c.Lookup(0ull); }
    { Unk_WsF9 m; m.Lookup(0); m.RemoveKey(0); }
    { Unk_WsF10 m; m.Lookup(CStringA()); m.RemoveKey(CStringA()); }
    { Unk_WsF13 m; m.Lookup(CStringA()); m.RemoveKey(CStringA()); }
    { Unk_WsF15 m; m.Lookup(egf::EntityID()); m.RemoveKey(egf::EntityID()); }
    { Unk_WsF16 m; m.Lookup(Unk_WsKindKey()); m.RemoveKey(Unk_WsKindKey()); POSITION p = m.GetHeadPosition(); m.GetNext(p); }
    // CAtlArray::Add, CAtlList::AddTail (-> NewNode -> GetFreeNode), CAtlArray<void*>::CallDestructors
    { ATL::CAtlArray<GameObject*> a; a.Add(0); }
    { ATL::CAtlArray<MS2Ptr<CInteractObject> > a; a.Add(MS2Ptr<CInteractObject>()); }
    { ATL::CAtlArray<MS2Ptr<CPortal> > a; a.Add(MS2Ptr<CPortal>()); }
    { Unk_WsL1 l; l.AddTail(NiPointer<Unk_WsProp058>()); } { WsReal::List058 l; l.RemoveHeadNoReturn(); }
    { Unk_WsL2 l; l.AddTail(efd::SmartPointer<GameObject>()); }
    { Unk_WsL3 l; l.AddTail(efd::SmartPointer<PC>()); }
    { ATL::CAtlArray<void*> a; }
    // the debug helper singleton (created / destroyed by WorldService 0x141bcb370 / 0x141bcd5a0)
    TSingleton<CDebugHelper>::CreateInstance();
    TSingleton<CDebugHelper>::DestroyInstance();
    // inline getters
    pc.SetFaded(true);
    pc.GetFadeDelay();
    shower.GetAlpha();
    shower.GetEntityID();
    updater.FUN_141bfe6d0();
    camera.GetEntityIDValue();
    manager.GetSequenceByName(name);
    sequence.GetLastScaledTime();
}

// The handler classes (and their scalar deleting dtors) have their COMDATs in this tail. worldservice_1.cpp owns the
// auto-registering statics; instantiate the classes here without a second registration (every handler ran twice).
template class efd::MessageWrapperSubclassHandler<WorldService, ecrPhysX::PhysXPropMessage, ecrPhysX::PhysXPropMessage, 12299>;
template class efd::MessageWrapperSubclassHandler<WorldService, egf::EntityChangeMessage, egf::EntityChangeMessage, 8253>;
template class efd::MessageWrapperSubclassHandler<WorldService, egf::EntityChangeMessage, egf::EntityChangeMessage, 8254>;
template class efd::MessageWrapperSubclassHandler<WorldService, egf::EntityChangeMessage, egf::EntityChangeMessage, 8196>;
template class efd::MessageHandlerImpl<WorldService, efd::AssetLoadResponse>;
template class efd::MessageSubclassHandler<WorldService, efd::AssetLoadResponse, egf::FlatModelFactoryResponse>;
template class efd::MessageHandlerImpl<WorldService, egmAnimation::ActorAddedMessage>;
template class efd::MessageHandlerImpl<WorldService, egmAnimation::ActorRemovedMessage>;
template class efd::MessageHandlerImpl<WorldService, egf::EntityLoadResult>;
template class efd::MessageHandlerImpl<WorldService, ecr::SceneGraphAddedMessage>;
template class efd::MessageHandlerImpl<WorldService, ecr::SceneGraphRemovedMessage>;

// Scalar deleting dtors told apart by their exe users (fx24): the CNode ones are called by the M10 / M11 FreeNode
// 0x141bfd620 / 0x141bfd720; the ClassFunHandler one calls FunctorImpl's dtor 0x141bf5210, TPtredDummy's its dtor 0x141bf56c0.
// (stale stand-in CAtlMap pin removed: slot re-keyed by member order, see the note above Unk_WsInst6)
// (stale stand-in CAtlMap pin removed: slot re-keyed by member order, see the note above Unk_WsInst6)
// MS2-PIN: ??_G?$ClassFunHandler@V?$TFunctor@XVEmptyParam@@@@PEAVWorldService@@P82@EAAXXZ@@UEAAPEAXI@Z 0x141bf9a10
// MS2-PIN: ??_G?$TPtredDummy@V?$CAtlList@V?$SmartPointer@VEntity@egf@@@efd@@V?$CElementTraits@V?$SmartPointer@VEntity@egf@@@efd@@@ATL@@@ATL@@@@UEAAPEAXI@Z 0x141bf9e50
// MS2-PIN: ??_GCNode@?$CRBTree@W4Unk_WsKindKey@@HV?$CElementTraits@W4Unk_WsKindKey@@@ATL@@V?$CElementTraits@H@3@@ATL@@QEAAPEAXI@Z 0x141bfa8f0

// fx25: the pair<const int, SmartPointer<Entity>> node's scalar deleting dtor (dtor 0x141bf5dd0, delete 0x10)
// MS2-PIN: ??_G?$pair@$$CBHV?$SmartPointer@VEntity@egf@@@efd@@@std@@QEAAPEAXI@Z 0x141bf9f10

// ---- the typed entry points worldservice_1.cpp declares for these COMDATs ----
// The exe bodies are the ATL members of the WorldService maps; these entry points run the same members of a
// stand-in map whose node layout matches (a 16- or 24-byte pair ahead of the tree links).

// The map members worldservice_1.cpp iterates, over their real key / value types (worldservice_tail.h). It calls them
// through reinterpret_cast views of the stand-in WorldService members; the instances land on the exe VAs (pins at the end).
void Unk_WsInstIter()
{
    { Unk_WsF1 m; POSITION p = m.GetHeadPosition(); m.GetNext(p); }       // m_540: 0x141bfead0 / 0x141bff030
    { Unk_WsF2 m; POSITION p = m.GetHeadPosition(); m.GetNext(p); }       // m_570: 0x141bfeaf0 / 0x141bff070
    { Unk_WsF5 m; POSITION p = m.GetHeadPosition(); m.GetNext(p); }       // m_0e8: 0x141bfeb30 / 0x141bff0b0
    { Unk_WsF7 m; POSITION p = NULL; m.GetNext(p); }                      // m_708: 0x141bff0f0
    { Unk_WsF8 m; POSITION p = m.GetHeadPosition(); m.GetNext(p); }       // m_6d8: 0x141bfeb70 / 0x141bff130
    { Unk_WsF10 m; m.GetHeadPosition(); }                                 // m_7c8: 0x141bfeb90
    { Unk_WsF11 m; POSITION p = m.GetHeadPosition(); m.GetNext(p); }      // m_5e8: 0x141bfebb0 / 0x141bff1b0
    { Unk_WsF13 m; POSITION p = m.GetHeadPosition(); m.GetNext(p); }      // m_4b0: 0x141bfebd0 / 0x141bff1f0
    { Unk_WsF14 m; POSITION p = m.GetHeadPosition(); m.GetNext(p); }      // m_678: 0x141bfebf0 / 0x141bff230
    { Unk_WsF12 m; POSITION p = m.GetHeadPosition(); m.GetNext(p); }      // m_510: 0x141bfec10 / 0x141bff270
    { Unk_WsM1 m; m.GetStartPosition(); }                                 // m_350: 0x141bffee0
    { ATL::CAtlMap<int, efd::SmartPointer<Unk_WsEntity738> > m; m.GetStartPosition(); }   // m_738: 0x141bfff50
    { ATL::CAtlMap<unsigned, Unk_WsV848> m; m.GetStartPosition(); }      // m_848: 0x141bfffc0
}



























































































































// The Lookup(key, value&) entries worldservice_1 declares for the WorldService maps (exe 0x141c06b80 / 0x141c072e0).
struct Unk_WsC_TagPtr;
class Unk_WsB_Lift;

// CAtlMap<unsigned, Unk_WsV208>::Lookup(key, value&): the value is a TPtrValue to the entity list inside its TPtredDummy
// box (count 0x18 bytes before the list), assigned through TPtrValue::operator= (0x141bf6c70). An MS2Ptr<CPtred>
// assignment counts at the list itself and bumps its m_pTail.
// MS2-FUNCTIONAL: Lookup(key) plus a TPtrValue assignment instead of the member Lookup(key, value&)
bool FUN_141c06b80(void* map, unsigned key, Unk_WsC_TagPtr* out)
{
    typedef TPtrValue<ATL::CAtlList<efd::SmartPointer<egf::Entity> > > EntityListPtr;
    ATL::CAtlMap<unsigned, Unk_WsV208>::CPair* p = static_cast<ATL::CAtlMap<unsigned, Unk_WsV208>*>(map)->Lookup(key);
    if (!p)
        return false;
    *(EntityListPtr*)out = *(const EntityListPtr*)&p->m_value;
    return true;
}

// CRBMap<CString, Unk_WsV678>::Lookup(key, value&) for the lift map.
// MS2-FUNCTIONAL: Lookup(key) plus an MS2Ptr<CPtred> assignment instead of the member Lookup(key, value&)
bool FUN_141c072e0(void* map, CString& key, MS2Ptr<Unk_WsB_Lift>& out)
{
    ATL::CRBMap<CString, Unk_WsV678>::CPair* p = static_cast<ATL::CRBMap<CString, Unk_WsV678>*>(map)->Lookup(key);
    if (!p)
        return false;
    *(MS2Ptr<CPtred>*)&out = *(MS2Ptr<CPtred>*)&p->m_value;
    return true;
}

// ---- the rest of the worldservice_1 map entry points ----
// Each one runs the member of the WorldService map it is called on (or of a stand-in map Unk_WsInst6 already
// drives with the same node layout), so no new template instances come from here.


// GetKeyAt: ATLENSURE(pos), then the node's key (at +0).
// MS2-FUNCTIONAL: ATL GetKeyAt written over the node layout (m_148); the exe is the member instance
unsigned* GetKeyAt(void* map, void* pos)
{
    ATLENSURE(pos != NULL);
    return (unsigned*)pos;
}

// MS2-FUNCTIONAL: ATL GetKeyAt written over the node layout (m_5e8); the exe is the member instance
CString* FUN_141bfed20(void* map, void* pos)
{
    ATLENSURE(pos != NULL);
    return (CString*)pos;
}


// Lookup(key, value&): the exe assigns the 16-byte value through the map's MS2Ptr::operator=.
static bool WsLookupOut(void* value, void* out)
{
    if (!value)
        return false;
    *(MS2Ptr<CPtred>*)out = *(MS2Ptr<CPtred>*)value;
    return true;
}

// Lookup(key): the pair, or null (m_350).
// MS2-FUNCTIONAL: the member of the real m_350 map
void* FUN_141c06a60(void* map, unsigned key) { return static_cast<ATL::CAtlMap<int, MS2Ptr<CPortal> >*>(map)->Lookup(key); }

struct Unk_WsA_FieldRef;
struct Unk_WsA_Val16;
struct Unk_WsA_RegRef;
struct Unk_WsE_TagPtr;
class Unk_WsB_Marker;
class Unk_WsB_Spawn;
class CInteractObject;

// MS2-FUNCTIONAL: Lookup(key) of the real m_350 map plus an MS2Ptr<CPtred> assignment (m_350)
bool FUN_141c06aa0(void* map, unsigned key, Unk_WsA_FieldRef* out)
{
    ATL::CAtlMap<int, MS2Ptr<CPortal> >::CPair* p = static_cast<ATL::CAtlMap<int, MS2Ptr<CPortal> >*>(map)->Lookup(key);
    return WsLookupOut(p ? &p->m_value : 0, out);
}

// MS2-FUNCTIONAL: Lookup(key) of the header m_848 map plus an MS2Ptr<CPtred> assignment (m_848)
bool FUN_141c06b10(void* map, unsigned key, Unk_WsA_Val16* out)
{
    ATL::CAtlMap<unsigned, Unk_WsV848>::CPair* p = static_cast<ATL::CAtlMap<unsigned, Unk_WsV848>*>(map)->Lookup(key);
    return WsLookupOut(p ? &p->m_value : 0, out);
}

// MS2-FUNCTIONAL: the m_208 Lookup above under the other value spellings worldservice_1 uses
bool FUN_141c06b80(void* map, unsigned key, Unk_WsE_TagPtr* out) { return FUN_141c06b80(map, key, (Unk_WsC_TagPtr*)out); }

// MS2-FUNCTIONAL: the m_208 Lookup above under the other value spellings worldservice_1 uses
bool FUN_141c06b80(void* map, unsigned key, Unk_WsP16* out) { return FUN_141c06b80(map, key, (Unk_WsC_TagPtr*)out); }

// Lookup(key): the pair, or null (m_3a0; the exe folds it with m_848's map type).
// MS2-FUNCTIONAL: the member of a map with the same node layout
void* FUN_141c06c60(void* map, unsigned key) { return static_cast<ATL::CAtlMap<unsigned, Unk_WsV848>*>(map)->Lookup(key); }

// MS2-FUNCTIONAL: Lookup(key) of a map with the same node layout plus an MS2Ptr<CPtred> assignment (m_3a0)
bool FUN_141c06ca0(void* map, unsigned key, Unk_WsA_RegRef* out)
{
    ATL::CAtlMap<unsigned, Unk_WsV848>::CPair* p = static_cast<ATL::CAtlMap<unsigned, Unk_WsV848>*>(map)->Lookup(key);
    return WsLookupOut(p ? &p->m_value : 0, out);
}

// The CRBMap ones: Find(key), then the value at +8.
// MS2-FUNCTIONAL: Lookup(key) of the map worldservice_1 passes plus an MS2Ptr<CPtred> assignment (m_4e0)
bool FUN_141c070c0(void* map, unsigned __int64* key, MS2Ptr<Unk_WsB_Marker>& out)
{
    ATL::CRBMap<unsigned __int64, Unk_WsV4e0>::CPair* p = static_cast<ATL::CRBMap<unsigned __int64, Unk_WsV4e0>*>(map)->Lookup(*key);
    return WsLookupOut(p ? &p->m_value : 0, &out);
}

// The value is an 8-byte efd::SmartPointer; assigned through efd::IBase's refcount virtuals.
// MS2-FUNCTIONAL: Lookup(key) of the map worldservice_1 passes plus a SmartPointer<IBase> assignment (m_7c8)
bool FUN_141c07140(void* map, const CString& key, efd::SmartPointer<Unk_WsB_Spawn>& out)
{
    ATL::CRBMap<CString, Unk_WsV7c8>::CPair* p = static_cast<ATL::CRBMap<CString, Unk_WsV7c8>*>(map)->Lookup(key);
    if (!p)
        return false;
    *(efd::SmartPointer<efd::IBase>*)&out = *(efd::SmartPointer<efd::IBase>*)&p->m_value;
    return true;
}

// MS2-FUNCTIONAL: Lookup(key) of the map worldservice_1 passes plus an MS2Ptr<CPtred> assignment (m_678)
bool FUN_141c07290(void* map, const CString& key, MS2Ptr<CInteractObject>& out)
{
    ATL::CRBMap<CString, Unk_WsV678>::CPair* p = static_cast<ATL::CRBMap<CString, Unk_WsV678>*>(map)->Lookup(key);
    return WsLookupOut(p ? &p->m_value : 0, &out);
}

// MS2-FUNCTIONAL: Lookup(key) of the map worldservice_1 passes plus an MS2Ptr<CPtred> assignment (m_6a8)
bool FUN_141c07360(void* map, const unsigned __int64* key, Unk_WsA_Val16* out)
{
    ATL::CRBMap<unsigned __int64, Unk_WsV6a8>::CPair* p = static_cast<ATL::CRBMap<unsigned __int64, Unk_WsV6a8>*>(map)->Lookup(*key);
    return WsLookupOut(p ? &p->m_value : 0, out);
}
// MS2-PIN: ?FreeNode@?$CAtlList@V?$SmartPointer@VEntityActorData@egfPhysX@@@efd@@V?$CElementTraits@V?$SmartPointer@VEntityActorData@egfPhysX@@@efd@@@ATL@@@ATL@@AEAAXPEAVCNode@12@@Z 0x141bfccb0 ; C3: was the Unk_WsV058/Unk_WsPropRef stand-in

// The WorldService map iteration members over their real key / value types (Unk_WsInstIter; worldservice_1 calls them).
// MS2-PIN: ?GetHeadPosition@?$CRBTree@HV?$MS2Ptr@VCLiftableTargetBox@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VCLiftableTargetBox@@@@@3@@ATL@@QEBAPEAU__POSITION@@XZ 0x141bfead0
// MS2-PIN: ?GetHeadPosition@?$CRBTree@IV?$SmartPointer@VGameObject@@@efd@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$SmartPointer@VGameObject@@@efd@@@4@@ATL@@QEBAPEAU__POSITION@@XZ 0x141bfeb30
// MS2-PIN: ?GetHeadPosition@?$CRBTree@PEAVEntity@egf@@PEAV12@V?$CElementTraits@PEAVEntity@egf@@@ATL@@V34@@ATL@@QEBAPEAU__POSITION@@XZ 0x141bfeb70
// MS2-PIN: ?GetHeadPosition@?$CRBTree@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$SmartPointer@VCReactor@@@efd@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@V?$CElementTraits@V?$SmartPointer@VCReactor@@@efd@@@2@@ATL@@QEBAPEAU__POSITION@@XZ 0x141bfeb90
// MS2-PIN: ?GetHeadPosition@?$CRBTree@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$MS2Ptr@VCInteractObject@@@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@V?$CElementTraits@V?$MS2Ptr@VCInteractObject@@@@@2@@ATL@@QEBAPEAU__POSITION@@XZ 0x141bfebd0
// MS2-PIN: ?GetHeadPosition@?$CRBTree@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$MS2Ptr@VCLiftableObject@@@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@V?$CElementTraits@V?$MS2Ptr@VCLiftableObject@@@@@2@@ATL@@QEBAPEAU__POSITION@@XZ 0x141bfebf0
// MS2-PIN: ?GetHeadPosition@?$CRBTree@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$MS2Ptr@VUnk_WsMarker@@@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@V?$CElementTraits@V?$MS2Ptr@VUnk_WsMarker@@@@@2@@ATL@@QEBAPEAU__POSITION@@XZ 0x141bfec10
// MS2-PIN: ?GetNext@?$CRBTree@HV?$MS2Ptr@VCLiftableTargetBox@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VCLiftableTargetBox@@@@@3@@ATL@@QEAAPEAVCPair@12@AEAPEAU__POSITION@@@Z 0x141bff030
// MS2-PIN: ?GetNext@?$CRBTree@HV?$MS2Ptr@VCLiftableTargetGuide@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VCLiftableTargetGuide@@@@@3@@ATL@@QEAAPEAVCPair@12@AEAPEAU__POSITION@@@Z 0x141bff070
// MS2-PIN: ?GetNext@?$CRBTree@IV?$SmartPointer@VGameObject@@@efd@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$SmartPointer@VGameObject@@@efd@@@4@@ATL@@QEAAPEAVCPair@12@AEAPEAU__POSITION@@@Z 0x141bff0b0
// MS2-PIN: ?GetNext@?$CRBTree@IV?$MS2Ptr@VUnk_WsTargetF7@@@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$MS2Ptr@VUnk_WsTargetF7@@@@@3@@ATL@@QEAAPEAVCPair@12@AEAPEAU__POSITION@@@Z 0x141bff0f0
// MS2-PIN: ?GetNext@?$CRBTree@PEAVEntity@egf@@PEAV12@V?$CElementTraits@PEAVEntity@egf@@@ATL@@V34@@ATL@@QEAAPEAVCPair@12@AEAPEAU__POSITION@@@Z 0x141bff130
// MS2-PIN: ?GetNext@?$CRBTree@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$SmartPointer@VEntity@egf@@@efd@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@V?$CElementTraits@V?$SmartPointer@VEntity@egf@@@efd@@@2@@ATL@@QEAAPEAVCPair@12@AEAPEAU__POSITION@@@Z 0x141bff1b0
// MS2-PIN: ?GetNext@?$CRBTree@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$MS2Ptr@VCInteractObject@@@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@V?$CElementTraits@V?$MS2Ptr@VCInteractObject@@@@@2@@ATL@@QEAAPEAVCPair@12@AEAPEAU__POSITION@@@Z 0x141bff1f0
// MS2-PIN: ?GetNext@?$CRBTree@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$MS2Ptr@VCLiftableObject@@@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@V?$CElementTraits@V?$MS2Ptr@VCLiftableObject@@@@@2@@ATL@@QEAAPEAVCPair@12@AEAPEAU__POSITION@@@Z 0x141bff230
// MS2-PIN: ?GetNext@?$CRBTree@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$MS2Ptr@VUnk_WsMarker@@@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@V?$CElementTraits@V?$MS2Ptr@VUnk_WsMarker@@@@@2@@ATL@@QEAAPEAVCPair@12@AEAPEAU__POSITION@@@Z 0x141bff270
// MS2-PIN: ?GetStartPosition@?$CAtlMap@HV?$MS2Ptr@VCPortal@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VCPortal@@@@@3@@ATL@@QEBAPEAU__POSITION@@XZ 0x141bffee0
// MS2-PIN: ?GetStartPosition@?$CAtlMap@HV?$SmartPointer@VUnk_WsEntity738@@@efd@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$SmartPointer@VUnk_WsEntity738@@@efd@@@4@@ATL@@QEBAPEAU__POSITION@@XZ 0x141bfff50
// MS2-PIN: ?GetStartPosition@?$CAtlMap@IUUnk_WsV848@@V?$CElementTraits@I@ATL@@V?$CElementTraits@UUnk_WsV848@@@3@@ATL@@QEBAPEAU__POSITION@@XZ 0x141bfffc0
