// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). Black market data classes (CBlackMarketItemOption,
// CDBBlackMarketProductInfo, CBlackMarketProduct, CBlackMarketSchCond), the client table CBlackMarketTable
// (Table/blackMarketTable.xml) and the item name / category lookup helpers around them.
// MS2-UNIT: ?\blackmarketitemoption.cpp
// MS2-RANGE: 0x1400b4430-0x1400b4660 .text$di
// MS2-RANGE: 0x1401bcbf0-0x1401c9a00 .text$mn
// MS2-RANGE: 0x142c9a140-0x142c9a1f8 .text$yd
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ?Allocate@?$Unk_BmBoxPtr@V?$CRBMap@IV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V?$CElementTraits@I@2@V?$CElementTraits@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@2@@ATL@@@@CAPEAV?$TPtredDummy@V?$CRBMap@IV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V?$CElementTraits@I@2@V?$CElementTraits@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@2@@ATL@@@@PEAX@Z 0x1401bf600 ; unique
// MS2-PIN: ??0?$CRBTree@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$Unk_BmPtr@VTabInfo@CBlackMarketTable@@@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@V?$CElementTraits@V?$Unk_BmPtr@VTabInfo@CBlackMarketTable@@@@@2@@ATL@@IEAA@_K@Z 0x1401bf7a0 ; unique
// MS2-PIN: ??0?$CRBTree@W4Unk_BmLanguage@@V?$Unk_BmBoxPtr@V?$CRBMap@IV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V?$CElementTraits@I@2@V?$CElementTraits@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@2@@ATL@@@@V?$CElementTraits@W4Unk_BmLanguage@@@ATL@@V?$CElementTraits@V?$Unk_BmBoxPtr@V?$CRBMap@IV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V?$CElementTraits@I@2@V?$CElementTraits@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@2@@ATL@@@@@4@@ATL@@IEAA@_K@Z 0x1401bf800 ; unique
// MS2-PIN: ??0?$MS2Ptr@VCItem@@@@QEAA@PEAVCItem@@@Z 0x1401bf920 ; prop
// MS2-PIN: ??0?$TPtredDummy@V?$CRBMap@IV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V?$CElementTraits@I@2@V?$CElementTraits@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@2@@ATL@@@@QEAA@XZ 0x1401bf9a0 ; prop
// MS2-PIN: ??1?$TPtredDummy@V?$CRBMap@IV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V?$CElementTraits@I@2@V?$CElementTraits@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@2@@ATL@@@@UEAA@XZ 0x1401bfe10 ; prop
// MS2-PIN: ??4?$MS2Ptr@VCItem@@@@QEAAAEAV0@H@Z 0x1401bffb0 ; unique
// MS2-PIN: ?AssignRaw@?$MS2Ptr@VCItem@@@@QEAAAEAV1@PEAVCItem@@@Z 0x1401bffe0 ; unique
// MS2-PIN: ?get@?$Unk_BmBoxPtr@V?$CAtlList@V?$Unk_BmPtr@VTabInfo@CBlackMarketTable@@@@V?$CElementTraits@V?$Unk_BmPtr@VTabInfo@CBlackMarketTable@@@@@ATL@@@ATL@@@@QEBAPEAV?$CAtlList@V?$Unk_BmPtr@VTabInfo@CBlackMarketTable@@@@V?$CElementTraits@V?$Unk_BmPtr@VTabInfo@CBlackMarketTable@@@@@ATL@@@ATL@@XZ 0x1401c00f0 ; unique
// MS2-PIN: ?Value@?$Unk_BmBoxPtr@V?$CRBMap@IV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V?$CElementTraits@I@2@V?$CElementTraits@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@2@@ATL@@@@CAPEAV?$CRBMap@IV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V?$CElementTraits@I@2@V?$CElementTraits@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@2@@ATL@@PEAV?$TPtredDummy@V?$CRBMap@IV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V?$CElementTraits@I@2@V?$CElementTraits@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@2@@ATL@@@@@Z 0x1401c0110 ; unique
// MS2-PIN: ??_G?$TPtredDummy@V?$CRBMap@IV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V?$CElementTraits@I@2@V?$CElementTraits@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@2@@ATL@@@@UEAAPEAXI@Z 0x1401c01f0 ; prop
// MS2-PIN: ??_GCBlackMarketItemOption@@UEAAPEAXI@Z 0x1401c0230 ; prop
// MS2-PIN: ??4?$Unk_BmBoxPtr@V?$CRBMap@IV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V?$CElementTraits@I@2@V?$CElementTraits@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@2@@ATL@@@@QEAAAEAV0@AEBUUnk_SocketNew@@@Z 0x1401c03f0 ; unique
// MS2-PIN: ?CompareElementsOrdered@?$CDefaultCompareTraits@W4Unk_BmLanguage@@@ATL@@SAHAEBW4Unk_BmLanguage@@0@Z 0x1401c0690 ; unique
// MS2-PIN: ??A?$CAtlArray@IV?$CElementTraits@I@ATL@@@ATL@@QEAAAEAI_K@Z 0x1401c0c80 ; unique
// MS2-PIN: ??A?$CAtlArray@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@@ATL@@QEAAAEAV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@1@_K@Z 0x1401c0cc0 ; unique
// MS2-PIN: ?GetAt@?$CAtlList@V?$Unk_BmPtr@VTabInfo@CBlackMarketTable@@@@V?$CElementTraits@V?$Unk_BmPtr@VTabInfo@CBlackMarketTable@@@@@ATL@@@ATL@@QEAAAEAV?$Unk_BmPtr@VTabInfo@CBlackMarketTable@@@@PEAU__POSITION@@@Z 0x1401c0d00 ; unique
// MS2-PIN: ?GetHeadPosition@?$CAtlList@V?$Unk_BmPtr@VTabInfo@CBlackMarketTable@@@@V?$CElementTraits@V?$Unk_BmPtr@VTabInfo@CBlackMarketTable@@@@@ATL@@@ATL@@QEBAPEAU__POSITION@@XZ 0x1401c0d70 ; unique
// MS2-PIN: ?GetNext@?$CAtlList@V?$Unk_BmPtr@VTabInfo@CBlackMarketTable@@@@V?$CElementTraits@V?$Unk_BmPtr@VTabInfo@CBlackMarketTable@@@@@ATL@@@ATL@@QEAAAEAV?$Unk_BmPtr@VTabInfo@CBlackMarketTable@@@@AEAPEAU__POSITION@@@Z 0x1401c0dc0 ; unique
// MS2-PIN: ?AddRef@?$MS2Ptr@VCItem@@@@AEBAXXZ 0x1401c3540 ; prop
// MS2-PIN: ?AddRefImpl@?$MS2Ptr@VUnk_BmItemData@@@@AEBAXPEAX@Z 0x1401c36b0 ; unique
// MS2-PIN: ?Allocate@?$Unk_BmBoxPtr@V?$CAtlArray@IV?$CElementTraits@I@ATL@@@ATL@@@@CAPEAV?$TPtredDummy@V?$CAtlArray@IV?$CElementTraits@I@ATL@@@ATL@@@@PEAX@Z 0x1401c4af0 ; unique
// MS2-PIN: ?Allocate@?$Unk_BmBoxPtr@V?$CAtlArray@V?$Unk_BmPtr@VStatInfo@CBlackMarketTable@@@@V?$CElementTraits@V?$Unk_BmPtr@VStatInfo@CBlackMarketTable@@@@@ATL@@@ATL@@@@CAPEAV?$TPtredDummy@V?$CAtlArray@V?$Unk_BmPtr@VStatInfo@CBlackMarketTable@@@@V?$CElementTraits@V?$Unk_BmPtr@VStatInfo@CBlackMarketTable@@@@@ATL@@@ATL@@@@PEAX@Z 0x1401c4b60 ; unique
// MS2-PIN: ?Allocate@?$Unk_BmBoxPtr@V?$CAtlList@V?$Unk_BmPtr@VTabInfo@CBlackMarketTable@@@@V?$CElementTraits@V?$Unk_BmPtr@VTabInfo@CBlackMarketTable@@@@@ATL@@@ATL@@@@CAPEAV?$TPtredDummy@V?$CAtlList@V?$Unk_BmPtr@VTabInfo@CBlackMarketTable@@@@V?$CElementTraits@V?$Unk_BmPtr@VTabInfo@CBlackMarketTable@@@@@ATL@@@ATL@@@@PEAX@Z 0x1401c4bd0 ; unique
// MS2-PIN: ??0?$CAtlArray@V?$Unk_BmPtr@VStatInfo@CBlackMarketTable@@@@V?$CElementTraits@V?$Unk_BmPtr@VStatInfo@CBlackMarketTable@@@@@ATL@@@ATL@@QEAA@XZ 0x1401c4c40 ; prop
// MS2-PIN: ??0?$CAtlList@V?$Unk_BmPtr@VTabInfo@CBlackMarketTable@@@@V?$CElementTraits@V?$Unk_BmPtr@VTabInfo@CBlackMarketTable@@@@@ATL@@@ATL@@QEAA@I@Z 0x1401c4c80 ; unique
// MS2-PIN: ??0?$CAtlMap@IV?$Unk_BmPtr@VTabInfo@CBlackMarketTable@@@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$Unk_BmPtr@VTabInfo@CBlackMarketTable@@@@@3@@ATL@@QEAA@IMMMI@Z 0x1401c4ce0 ; prop
// MS2-PIN: ??0?$CAtlMap@IV?$Unk_BmBoxPtr@V?$CAtlArray@IV?$CElementTraits@I@ATL@@@ATL@@@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$Unk_BmBoxPtr@V?$CAtlArray@IV?$CElementTraits@I@ATL@@@ATL@@@@@3@@ATL@@QEAA@IMMMI@Z 0x1401c4dd0 ; prop
// MS2-PIN: ??0?$CAtlMap@IV?$Unk_BmBoxPtr@V?$CAtlArray@V?$Unk_BmPtr@VStatInfo@CBlackMarketTable@@@@V?$CElementTraits@V?$Unk_BmPtr@VStatInfo@CBlackMarketTable@@@@@ATL@@@ATL@@@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$Unk_BmBoxPtr@V?$CAtlArray@V?$Unk_BmPtr@VStatInfo@CBlackMarketTable@@@@V?$CElementTraits@V?$Unk_BmPtr@VStatInfo@CBlackMarketTable@@@@@ATL@@@ATL@@@@@3@@ATL@@QEAA@IMMMI@Z 0x1401c4ec0 ; prop
// MS2-PIN: ??0?$CValidData@VCBlackMarketTable@@@@QEAA@XZ 0x1401c4fb0 ; unique
// MS2-PIN: ??0?$Unk_BmPtr@VStatInfo@CBlackMarketTable@@@@QEAA@PEAVStatInfo@CBlackMarketTable@@@Z 0x1401c5010 ; prop
// MS2-PIN: ??0?$Unk_BmPtr@VTabInfo@CBlackMarketTable@@@@QEAA@$$QEAV0@@Z 0x1401c5040 ; unique
// MS2-PIN: ??0?$Unk_BmPtr@VTabInfo@CBlackMarketTable@@@@QEAA@PEAVTabInfo@CBlackMarketTable@@@Z 0x1401c5070 ; prop
// MS2-PIN: ??0?$Unk_BmBoxPtr@V?$CAtlList@V?$Unk_BmPtr@VTabInfo@CBlackMarketTable@@@@V?$CElementTraits@V?$Unk_BmPtr@VTabInfo@CBlackMarketTable@@@@@ATL@@@ATL@@@@QEAA@AEBUUnk_SocketNew@@@Z 0x1401c5240 ; unique
// MS2-PIN: ??0?$TPtredDummy@V?$CAtlArray@IV?$CElementTraits@I@ATL@@@ATL@@@@QEAA@XZ 0x1401c5290 ; prop
// MS2-PIN: ??0?$TPtredDummy@V?$CAtlArray@V?$Unk_BmPtr@VStatInfo@CBlackMarketTable@@@@V?$CElementTraits@V?$Unk_BmPtr@VStatInfo@CBlackMarketTable@@@@@ATL@@@ATL@@@@QEAA@XZ 0x1401c52d0 ; prop
// MS2-PIN: ??0?$TPtredDummy@V?$CAtlList@V?$Unk_BmPtr@VTabInfo@CBlackMarketTable@@@@V?$CElementTraits@V?$Unk_BmPtr@VTabInfo@CBlackMarketTable@@@@@ATL@@@ATL@@@@QEAA@XZ 0x1401c5310 ; prop
// MS2-PIN: ??0?$TSingleton@VCBlackMarketTable@@@@QEAA@XZ 0x1401c5360 ; unique
// MS2-PIN: ??0CPair@?$CAtlMap@IV?$Unk_BmPtr@VTabInfo@CBlackMarketTable@@@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$Unk_BmPtr@VTabInfo@CBlackMarketTable@@@@@3@@ATL@@IEAA@I@Z 0x1401c5480 ; unique
// MS2-PIN: ??0CPair@?$CAtlMap@IV?$Unk_BmBoxPtr@V?$CAtlArray@IV?$CElementTraits@I@ATL@@@ATL@@@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$Unk_BmBoxPtr@V?$CAtlArray@IV?$CElementTraits@I@ATL@@@ATL@@@@@3@@ATL@@IEAA@I@Z 0x1401c54c0 ; unique
// MS2-PIN: ??0CPair@?$CAtlMap@IV?$Unk_BmBoxPtr@V?$CAtlArray@V?$Unk_BmPtr@VStatInfo@CBlackMarketTable@@@@V?$CElementTraits@V?$Unk_BmPtr@VStatInfo@CBlackMarketTable@@@@@ATL@@@ATL@@@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$Unk_BmBoxPtr@V?$CAtlArray@V?$Unk_BmPtr@VStatInfo@CBlackMarketTable@@@@V?$CElementTraits@V?$Unk_BmPtr@VStatInfo@CBlackMarketTable@@@@@ATL@@@ATL@@@@@3@@ATL@@IEAA@I@Z 0x1401c5500 ; unique
// MS2-PIN: ??1?$TPtredDummy@V?$CAtlArray@IV?$CElementTraits@I@ATL@@@ATL@@@@UEAA@XZ 0x1401c57f0 ; prop
// MS2-PIN: ??1?$TPtredDummy@V?$CAtlArray@V?$Unk_BmPtr@VStatInfo@CBlackMarketTable@@@@V?$CElementTraits@V?$Unk_BmPtr@VStatInfo@CBlackMarketTable@@@@@ATL@@@ATL@@@@UEAA@XZ 0x1401c5820 ; prop
// MS2-PIN: ??1?$TPtredDummy@V?$CAtlList@V?$Unk_BmPtr@VTabInfo@CBlackMarketTable@@@@V?$CElementTraits@V?$Unk_BmPtr@VTabInfo@CBlackMarketTable@@@@@ATL@@@ATL@@@@UEAA@XZ 0x1401c5850 ; prop
// MS2-PIN: ?Value@?$Unk_BmBoxPtr@V?$CAtlArray@IV?$CElementTraits@I@ATL@@@ATL@@@@CAPEAV?$CAtlArray@IV?$CElementTraits@I@ATL@@@ATL@@PEAV?$TPtredDummy@V?$CAtlArray@IV?$CElementTraits@I@ATL@@@ATL@@@@@Z 0x1401c5b10 ; unique
// MS2-PIN: ?Value@?$Unk_BmBoxPtr@V?$CAtlArray@V?$Unk_BmPtr@VStatInfo@CBlackMarketTable@@@@V?$CElementTraits@V?$Unk_BmPtr@VStatInfo@CBlackMarketTable@@@@@ATL@@@ATL@@@@CAPEAV?$CAtlArray@V?$Unk_BmPtr@VStatInfo@CBlackMarketTable@@@@V?$CElementTraits@V?$Unk_BmPtr@VStatInfo@CBlackMarketTable@@@@@ATL@@@ATL@@PEAV?$TPtredDummy@V?$CAtlArray@V?$Unk_BmPtr@VStatInfo@CBlackMarketTable@@@@V?$CElementTraits@V?$Unk_BmPtr@VStatInfo@CBlackMarketTable@@@@@ATL@@@ATL@@@@@Z 0x1401c5b50 ; unique
// MS2-PIN: ?Value@?$Unk_BmBoxPtr@V?$CAtlList@V?$Unk_BmPtr@VTabInfo@CBlackMarketTable@@@@V?$CElementTraits@V?$Unk_BmPtr@VTabInfo@CBlackMarketTable@@@@@ATL@@@ATL@@@@CAPEAV?$CAtlList@V?$Unk_BmPtr@VTabInfo@CBlackMarketTable@@@@V?$CElementTraits@V?$Unk_BmPtr@VTabInfo@CBlackMarketTable@@@@@ATL@@@ATL@@PEAV?$TPtredDummy@V?$CAtlList@V?$Unk_BmPtr@VTabInfo@CBlackMarketTable@@@@V?$CElementTraits@V?$Unk_BmPtr@VTabInfo@CBlackMarketTable@@@@@ATL@@@ATL@@@@@Z 0x1401c5b90 ; unique
// MS2-PIN: ??_G?$Unk_BmPtr@VStatInfo@CBlackMarketTable@@@@QEAAPEAXI@Z 0x1401c5c60 ; unique
// MS2-PIN: ??_G?$TPtredDummy@V?$CAtlArray@IV?$CElementTraits@I@ATL@@@ATL@@@@UEAAPEAXI@Z 0x1401c5ca0 ; prop
// MS2-PIN: ??_G?$TPtredDummy@V?$CAtlArray@V?$Unk_BmPtr@VStatInfo@CBlackMarketTable@@@@V?$CElementTraits@V?$Unk_BmPtr@VStatInfo@CBlackMarketTable@@@@@ATL@@@ATL@@@@UEAAPEAXI@Z 0x1401c5ce0 ; prop
// MS2-PIN: ??_G?$TPtredDummy@V?$CAtlList@V?$Unk_BmPtr@VTabInfo@CBlackMarketTable@@@@V?$CElementTraits@V?$Unk_BmPtr@VTabInfo@CBlackMarketTable@@@@@ATL@@@ATL@@@@UEAAPEAXI@Z 0x1401c5d20 ; prop
// MS2-PIN: ?GetNode@?$CAtlMap@IV?$Unk_BmPtr@VTabInfo@CBlackMarketTable@@@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$Unk_BmPtr@VTabInfo@CBlackMarketTable@@@@@3@@ATL@@AEBAPEAVCNode@12@IAEAI0AEAPEAV312@@Z 0x1401c69d0 ; unique
// MS2-PIN: ?Lookup@?$CAtlMap@IV?$Unk_BmPtr@VTabInfo@CBlackMarketTable@@@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$Unk_BmPtr@VTabInfo@CBlackMarketTable@@@@@3@@ATL@@QEBA_NIAEAV?$Unk_BmPtr@VTabInfo@CBlackMarketTable@@@@@Z 0x1401c7260 ; unique
// MS2-PIN: ?AddRef@?$Unk_BmPtr@VStatInfo@CBlackMarketTable@@@@AEBAXXZ 0x1401c9430 ; unique
// MS2-PINS-END tplpin
// MS2-PIN: ??1?$CAtlArray@EV?$CElementTraits@E@ATL@@@ATL@@QEAA@XZ 0x1401bfbf0 ; w80 caller evidence (Unk_GuildArray dtor)
// MS2-PIN: ?GetCount@?$CAtlArray@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@2@@ATL@@QEBA_KXZ 0x1401c00e0 ; w80 caller evidence (ReadTabs)
// MS2-PIN: ??_7CBlackMarketTable@@6B?$TSingleton@VCBlackMarketTable@@@@@ 0x142cedee0 ; w80 ctor stores the vftable
// MS2-PIN: ??_7CBlackMarketTable@@6B?$CValidData@VCBlackMarketTable@@@@@ 0x142cedf00 ; w80 ctor stores the vftable
// MS2-PIN: ??_7?$TPtredDummy@V?$CAtlList@V?$Unk_BmPtr@VTabInfo@CBlackMarketTable@@@@V?$CElementTraits@V?$Unk_BmPtr@VTabInfo@CBlackMarketTable@@@@@ATL@@@ATL@@@@6B@ 0x142cedf30 ; w80 ctor stores the vftable
// MS2-PIN: ??_7?$TPtredDummy@V?$CAtlArray@V?$Unk_BmPtr@VStatInfo@CBlackMarketTable@@@@V?$CElementTraits@V?$Unk_BmPtr@VStatInfo@CBlackMarketTable@@@@@ATL@@@ATL@@@@6B@ 0x142cedf20 ; w80 ctor stores the vftable
// MS2-PIN: ??_GCNode@?$CRBTree@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$Unk_BmPtr@VTabInfo@CBlackMarketTable@@@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@V?$CElementTraits@V?$Unk_BmPtr@VTabInfo@CBlackMarketTable@@@@@2@@ATL@@QEAAPEAXI@Z 0x1401c0370 ; w80 caller evidence (FreeNode 0x1401c0ac0)
// MS2-PIN: ??_GCNode@?$CRBTree@W4Unk_BmLanguage@@V?$Unk_BmBoxPtr@V?$CRBMap@IV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V?$CElementTraits@I@2@V?$CElementTraits@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@2@@ATL@@@@V?$CElementTraits@W4Unk_BmLanguage@@@ATL@@V?$CElementTraits@V?$Unk_BmBoxPtr@V?$CRBMap@IV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V?$CElementTraits@I@2@V?$CElementTraits@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@2@@ATL@@@@@4@@ATL@@QEAAPEAXI@Z 0x1401c03b0 ; w80 caller evidence (FreeNode 0x1401c0b60)
// MS2-PIN: ??0?$CAtlArray@EV?$CElementTraits@E@ATL@@@ATL@@QEAA@XZ 0x1401bf670 ; w80 caller evidence (Unk_GuildArray ctor)
// MS2-PIN: ??0?$Unk_BmBoxPtr@V?$CAtlList@V?$Unk_BmPtr@VTabInfo@CBlackMarketTable@@@@V?$CElementTraits@V?$Unk_BmPtr@VTabInfo@CBlackMarketTable@@@@@ATL@@@ATL@@@@QEAA@H@Z 0x1401c5270 ; w80 caller evidence (m_tabs(0) in table ctor)
// MS2-PIN: ??1?$MS2Ptr@VCItem@@@@QEAA@XZ 0x1401bfde0 ; w80 caller evidence (CItem ptr glue / m_tabs at +0x38)
// MS2-PIN: ?Reference@?$MS2Ptr@VCItem@@@@CAXPEAVCItem@@@Z 0x1401c3600 ; w80 caller evidence (CItem ptr glue / m_tabs at +0x38)
// MS2-PIN: ?AddRefImpl@?$MS2Ptr@VCItem@@@@AEBAXPEAX@Z 0x1401c3680 ; w80 caller evidence (CItem ptr glue / m_tabs at +0x38)
// MS2-PIN: ?Release@?$MS2Ptr@VCItem@@@@AEAAXXZ 0x1401c3800 ; w80 caller evidence (CItem ptr glue / m_tabs at +0x38)
// MS2-PIN: ?ReleaseImpl@?$MS2Ptr@VCItem@@@@AEAAXPEAX@Z 0x1401c3930 ; w80 caller evidence (CItem ptr glue / m_tabs at +0x38)
// MS2-PIN: ??4?$Unk_BmBoxPtr@V?$CAtlList@V?$Unk_BmPtr@VTabInfo@CBlackMarketTable@@@@V?$CElementTraits@V?$Unk_BmPtr@VTabInfo@CBlackMarketTable@@@@@ATL@@@ATL@@@@QEAAAEAV0@H@Z 0x1401c5ac0 ; w80 caller evidence (CItem ptr glue / m_tabs at +0x38)
// MS2-PIN: ?Release@?$Unk_BmBoxPtr@V?$CAtlList@V?$Unk_BmPtr@VTabInfo@CBlackMarketTable@@@@V?$CElementTraits@V?$Unk_BmPtr@VTabInfo@CBlackMarketTable@@@@@ATL@@@ATL@@@@AEAAXXZ 0x1401c3780 ; w80 caller evidence (CItem ptr glue / m_tabs at +0x38)
// MS2-PIN: ?ReleaseImpl@?$Unk_BmBoxPtr@V?$CAtlList@V?$Unk_BmPtr@VTabInfo@CBlackMarketTable@@@@V?$CElementTraits@V?$Unk_BmPtr@VTabInfo@CBlackMarketTable@@@@@ATL@@@ATL@@@@AEAAXPEAX@Z 0x1401c3890 ; w80 caller evidence (CItem ptr glue / m_tabs at +0x38)
// MS2-PIN: ??__Fs_strSortNames@@YAXXZ 0x142c9a180 ; w80 caller evidence
// MS2-PIN: ??__Fs_strSortNames2@@YAXXZ 0x142c9a1d0 ; w80 caller evidence
// MS2-PIN: ??__Es_strSortNames@@YAXXZ 0x1400b4490 ; w80 order of declaration
// MS2-PIN: ??__Es_strSortNames2@@YAXXZ 0x1400b4580 ; w80 order of declaration
// MS2-PIN: ?get@?$Unk_BmBoxPtr@V?$CRBMap@IV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V?$CElementTraits@I@2@V?$CElementTraits@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@2@@ATL@@@@QEBAPEAV?$CRBMap@IV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V?$CElementTraits@I@2@V?$CElementTraits@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@2@@ATL@@XZ 0x1401c0100 ; w80 caller evidence
// MS2-PIN: ??C?$Unk_BmBoxPtr@V?$CRBMap@IV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V?$CElementTraits@I@2@V?$CElementTraits@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@2@@ATL@@@@QEBAPEAV?$CRBMap@IV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V?$CElementTraits@I@2@V?$CElementTraits@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@2@@ATL@@XZ 0x1401c0170 ; w80 caller evidence
// MS2-PIN: ??C?$Unk_BmBoxPtr@V?$CAtlList@V?$Unk_BmPtr@VTabInfo@CBlackMarketTable@@@@V?$CElementTraits@V?$Unk_BmPtr@VTabInfo@CBlackMarketTable@@@@@ATL@@@ATL@@@@QEBAPEAV?$CAtlList@V?$Unk_BmPtr@VTabInfo@CBlackMarketTable@@@@V?$CElementTraits@V?$Unk_BmPtr@VTabInfo@CBlackMarketTable@@@@@ATL@@@ATL@@XZ 0x1401c0160 ; w80 caller evidence
// MS2-PIN: ??D?$Unk_BmBoxPtr@V?$CAtlList@V?$Unk_BmPtr@VTabInfo@CBlackMarketTable@@@@V?$CElementTraits@V?$Unk_BmPtr@VTabInfo@CBlackMarketTable@@@@@ATL@@@ATL@@@@QEBAAEAV?$CAtlList@V?$Unk_BmPtr@VTabInfo@CBlackMarketTable@@@@V?$CElementTraits@V?$Unk_BmPtr@VTabInfo@CBlackMarketTable@@@@@ATL@@@ATL@@XZ 0x1401c0190 ; w80 caller evidence
// MS2-PIN: ?get@?$Unk_BmPtr@VStatInfo@CBlackMarketTable@@@@QEBAPEAVStatInfo@CBlackMarketTable@@XZ 0x1401c5af0 ; w80 caller evidence
// MS2-PIN: ?get@?$Unk_BmBoxPtr@V?$CAtlArray@V?$Unk_BmPtr@VStatInfo@CBlackMarketTable@@@@V?$CElementTraits@V?$Unk_BmPtr@VStatInfo@CBlackMarketTable@@@@@ATL@@@ATL@@@@QEBAPEAV?$CAtlArray@V?$Unk_BmPtr@VStatInfo@CBlackMarketTable@@@@V?$CElementTraits@V?$Unk_BmPtr@VStatInfo@CBlackMarketTable@@@@@ATL@@@ATL@@XZ 0x1401c5b00 ; w80 caller evidence
// MS2-PIN: ??C?$Unk_BmPtr@VStatInfo@CBlackMarketTable@@@@QEBAPEAVStatInfo@CBlackMarketTable@@XZ 0x1401c5bd0 ; w80 caller evidence
// MS2-PIN: ??C?$Unk_BmBoxPtr@V?$CAtlArray@V?$Unk_BmPtr@VStatInfo@CBlackMarketTable@@@@V?$CElementTraits@V?$Unk_BmPtr@VStatInfo@CBlackMarketTable@@@@@ATL@@@ATL@@@@QEBAPEAV?$CAtlArray@V?$Unk_BmPtr@VStatInfo@CBlackMarketTable@@@@V?$CElementTraits@V?$Unk_BmPtr@VStatInfo@CBlackMarketTable@@@@@ATL@@@ATL@@XZ 0x1401c5be0 ; w80 caller evidence
// MS2-PIN: ??C?$Unk_BmBoxPtr@V?$CAtlArray@IV?$CElementTraits@I@ATL@@@ATL@@@@QEBAPEAV?$CAtlArray@IV?$CElementTraits@I@ATL@@@ATL@@XZ 0x1401c5bf0 ; w80 caller evidence
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\commonfiles\\blackmarketitemoption.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "blackmarketitemoption.h"
#include "ms2/placeholder/tixmldocument.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/cmypckeyinputcontroller.h"
#include "ms2/commonfiles/localepath.h"
#include "ms2/ms2recover.h"
#include <typeinfo>
#include <errno.h>
#include <string.h>
#include <stdlib.h>
#include "hook/ms2hook.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/commonfiles/filesystem.h"
#include "ms2/commonfiles/luautil.h"

#ifdef MS2_GMS2
// MS2_GMS2_LIB noinline ATL::CAtlArray<unsigned>::GrowBuffer
#endif  // MS2_GMS2
class TiXmlElement;
#include "ms2/placeholder/tixmlelement.h"   // C3 #12: was a local TiXml view




class Unk_XmlNode   // C3: member view for the former element stand-ins
{
public:
    class Unk_XmlNode* FirstChild(char const*);
    class Unk_XmlNode* NextSibling(char const*);
};
CString Unk_ReadString(class Unk_XmlNode*, char const*, CString);   // C3: was FUN_14015f710
int XmlGetAttr(class TiXmlElement*, char const*, CStringW&);   // C3: was FUN_140873420

// Unrecovered helpers (the same xml loader helpers the other table units use).
// C3 #12: was a local TiXml view





// C3 #8: dead FUN_140165cf0 / FUN_140168650 view removed (callers use Unk_XmlNode::FirstChild / NextSibling)
CString GetXmlPath(const CString& strDir, const CString& strFile);   // returns its hidden pointer in rax
CString ToCString(const char* psz, int n);
int XmlGetAttr(class TiXmlElement*, char const*, int&);   // C3: was FUN_1408731e0
int XmlGetAttr(class TiXmlElement*, char const*, unsigned int&);   // C3: was FUN_140873220
int FUN_140873420(TiXmlElement*, const char*, CStringW&);
int XmlQuery(class TiXmlElement*, char const*, bool&);   // C3: was FUN_1408736d0
int XmlGetBool(class TiXmlElement*, char const*, int&);   // C3: was FUN_140873710
int XmlQuery(class TiXmlElement*, char const*, float&);   // C3: was FUN_140873a50
bool IsElementAvailable(struct Unk_XmlElement*);   // C3: was IsElementAvailable
template <class C> void XmlSplit(const CString& str, C& out, const char* pszDelim);   // 0x140177e10 for CAtlArray<unsigned> (xmlattr.h)

#ifdef MS2_GMS2
#include "ms2/placeholder/xmlattr.h"
// XmlSplit, expanded at the call.
template <class T> static __forceinline void SplitList(const CString& str, ATL::CAtlArray<T>& arr, const char* pszDelim)
{
    int nPos = 0;
    CString strToken = str.Tokenize(pszDelim, nPos);
    while (!strToken.IsEmpty())
    {
        arr.Add(XmlConvert<T>(strToken));
        strToken = str.Tokenize(pszDelim, nPos);
    }
}
#endif  // MS2_GMS2
void Unk_SplitA(CStringA&, ATL::CAtlArray<CStringA>*, const char*);   // C3: the achievedata def at 0x14015f050
enum Unk_BmLanguage { Unk_BmLanguage_None = 0 };
int GetLanguageId(CStringA);                                 // language code -> enum
__int64 GetServerTime();                                            // server time
__int64 GetCurrencyAmount(int nCurrency, __int64 nAmount, int nItemId); // random roll
int FindStatByName(const CStringA& strName);                        // stat name -> id (-1 when none)
unsigned int FUN_14081d260(CStringA const&);                         // special option name -> id
CStringW GetSATypeName(int nId);                                    // special option text
CStringW GetStatCommonText(unsigned nId);                           // stat text
#include "ms2/commonfiles/item.h"   // C3: CItemStatus::GetEnchantLevel 0x140630d00 (was the FUN_140630d00 view)
void FUN_140159b70(long hr);                                        // AtlThrow

// The singletons the price helpers talk to (0x143aac4c8 / 0x143aac4d0, the locale one is TSingleton<CLocaleLanguage>).
class Unk_BmPriceMgr : public CLua
{
};
class CGameRule   // C3: member view for the former free stand-ins
{
public:
    int GetBlackMarketFeeDiscountRate();
};
class Unk_SingletonObj;
class CLuaClient;
class CGameRule;
extern Unk_SingletonObj* DAT_143aac4d8;

// An 8-byte handle (the exe ctor 0x1401cd100 stores its argument at +0, as for the other handles).
#include <egf/EntityID.h>   // B22: was class Unk_BuddyHandle (ctor 0x1401cd100 = egf::EntityID(efd::UInt64))
// {
// public:
//     Unk_BuddyHandle(void*);                                           // 0x1401cd100
// private:
//     void* m_p;
// };
// MS2_CHECK_SIZE(Unk_BuddyHandle, 8);

typedef ATL::CRBMap<unsigned int, CStringW> Unk_BmNameMap;
typedef Unk_BmBoxPtr<Unk_BmNameMap> Unk_BmNameMapPtr;
typedef ATL::CRBMap<CStringA, CBlackMarketTable::TabPtr> Unk_BmTabIndex;
typedef ATL::CRBMap<Unk_BmLanguage, Unk_BmNameMapPtr> Unk_BmNameTable;

#ifdef MS2_GMS2
// MS2_GMS2_LIB noinline ATL::CRBMap<Unk_BmLanguage, Unk_BmNameMapPtr, ATL::CElementTraits<Unk_BmLanguage>, ATL::CElementTraits<Unk_BmNameMapPtr>>::Lookup/mutable
#endif  // MS2_GMS2

float GetBlackMarketCostRate();
Unk_BmPriceMgr* GetLuaClient();
void* GetGameRule();
CBlackMarketTable* GetOrCreateBlackMarketTable();
CBlackMarketTable* GetBlackMarketTable();
void FUN_1401bf440(CBlackMarketTable::TabList& rList, Unk_BmTabIndex* pIndex);
CLocaleLanguage* GetLocaleLanguage();
CStringW FUN_1401bf530(TiXmlElement* pElem, const char* pszName, CStringW strDefault);

// The statics of this unit.
static Unk_BmTabIndex s_mapTabByCategory(10);                       // 0x143aac468
static Unk_BmNameTable s_mapItemNames(10);                          // 0x143aac498
static CStringA s_strSortNames[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static UICommon::CMyPCKeyInputController s_keyInput;                // 0x143aac420
static CStringA s_strSortNames2[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static egf::EntityID s_unk520(0);   // @0x1400b4640

bool CBlackMarketUtil::s_bInit;
bool CBlackMarketTable::s_bInit;

// @0x1401bcbf0
long long FUN_1401bcbf0(CItem* pItem, long long nPrice)
{
    if (pItem == 0)
        return 0;
    if (((class CGameRule*)(void*)(GetGameRule()))->GetBlackMarketFeeDiscountRate() >= 0)
    {
        float fRate = GetBlackMarketCostRate();
        return (long long)((float)nPrice * fRate);
    }
    MS2Ptr<Unk_BmItemData> data(reinterpret_cast<Unk_BmItemData*>(pItem->GetData()));
    if (data == 0)
        return 0;
    int nRarity = pItem->GetRarity();
    unsigned nGroup = data->m_nGroup;
#ifndef MS2_GMS2
    unsigned nEnchant = pItem->GetStatus()->GetEnchantLevel();
#else   // MS2_GMS2
    unsigned nEnchant = pItem->GetStatus()->m_spEnchant->GetLevel();
#endif  // !MS2_GMS2
    long long nResult = reinterpret_cast<CLua*>(GetLuaClient())->CalcBlackMarketBuyFeeCost(nPrice, nRarity, nGroup, nEnchant);
    return nResult;
}

// @0x1401bcd30
int FUN_1401bcd30()
{
    int nResult = (int)(GetBlackMarketCostRate() * 10000.0f);
    return nResult;
}

// @0x1401bcd60
float GetBlackMarketCostRate()
{
    int nRate = ((class CGameRule*)(void*)(GetGameRule()))->GetBlackMarketFeeDiscountRate();
    if (nRate >= 0)
        return (float)nRate / 10000.0f;
    return GetLuaClient()->CalcBlackMarketCostRate(1);
}

// @0x1401bcdb0
__int64 FUN_1401bcdb0(long long n)
{
    return GetLuaClient()->CalcBlackMarketRegisterDeposit(n);
}

// @0x1401bcde0
__int64 GetBlackMarketRegisterDepositMax()
{
    return GetLuaClient()->CalcBlackMarketRegisterDepositMax();
}

// @0x1401bce00
int GetBlackMarketRegisterDepositPercent()
{
    return (int)GetLuaClient()->CalcBlackMarketRegisterDepositPercent();
}

// @0x1401bce20
int FUN_1401bce20(unsigned int a, unsigned int b, int c)
{
    CStringA str;
    str.Format("%01d%01d%03d", a, b, c);
    int nResult = atoi(str);
    return nResult;
}

// @0x1401bceb0
int FUN_1401bceb0(unsigned int a, unsigned int b, int c)
{
    CStringA str;
    str.Format("%01d%01d%03d", a, b, c);
    int nResult = atoi(str);
    return nResult;
}

#ifdef MS2_GMS2
// The three parts of a category number: thousands, thousands below ten thousand, the rest.
// @gms 0x1401e3fc0 ?SplitItemCategory@@YAXHAEAH00@Z
void SplitItemCategory(int nCategory, int& nMain, int& nMiddle, int& nSub)
{
    nMain = nCategory / 1000;
    nMiddle = nCategory % 10000 / 1000;
    nSub = nCategory % 1000;
}
#endif  // MS2_GMS2

// @0x1401bd000
unsigned int FUN_1401bd000(unsigned int n)
{
    return n;
}

// @0x1401bd010
int FUN_1401bd010(int n)
{
    int nResult = 99999;
    if (n == 30000)
        return nResult;
    if (n % 100 == 0)
        nResult = n + 99;
    else
        nResult = n;
    return nResult;
}

// @0x1401bd070
unsigned int FUN_1401bd070(CStringA strCategory)
{
    if (strCategory.IsEmpty())
        return 99999;
    unsigned int nResult = 99999;
    CBlackMarketTable::TabPtr tab(0);
    if (s_mapTabByCategory.Lookup(strCategory, tab))
        nResult = tab->m_nId;
    return nResult;
}

// @0x1401bd120
unsigned int FUN_1401bd120(ATL::CAtlArray<unsigned int>* pIds)
{
    if (pIds->GetCount() == 0)
        return 0xfff;
    unsigned int nFlags = 0;
    for (unsigned int i = 0; i < pIds->GetCount(); i++)
    {
        unsigned int nId = (*pIds)[i];
        if (nId == 0)
            return 0xfff;
        switch (nId)
        {
        case 1:
            nFlags |= 1;
            break;
        case 10:
            nFlags |= 2;
            break;
        case 20:
            nFlags |= 4;
            break;
        case 30:
            nFlags |= 8;
            break;
        case 40:
            nFlags |= 0x10;
            break;
        case 50:
            nFlags |= 0x20;
            break;
        case 60:
            nFlags |= 0x40;
            break;
        case 70:
            nFlags |= 0x80;
            break;
        case 80:
            nFlags |= 0x100;
            break;
        case 90:
            nFlags |= 0x200;
            break;
        case 100:
            nFlags |= 0x400;
            break;
        case 110:
            nFlags |= 0x800;
            break;
        }
    }
    return nFlags;
}

// @0x1401bd340
unsigned int FUN_1401bd340(int n)
{
    unsigned int nResult = 0;
    switch (n)
    {
    case 0:
        nResult = 1;
        break;
    case 1:
        nResult = 2;
        break;
    case 2:
        nResult = 3;
        break;
    }
    return nResult;
}

// @0x1401bd3a0
unsigned int FUN_1401bd3a0()
{
    GetOrCreateBlackMarketTable();
    CBlackMarketTable::TabListPtr tabs = GetBlackMarketTable()->GetTabs();
    if ((tabs.get() ? true : false) && !tabs->IsEmpty())
    {
        FUN_1401bf440(*tabs, &s_mapTabByCategory);
        return 1;
    }
    else
    {
        return 0;
    }
}

// @0x1401bd470
unsigned int LoadItemNames()
{
    ATL::CAtlArray<CString> languages;
    GetLocaleLanguage()->GetLanguageCodes(languages);
    if (languages.GetCount() == 0)
        return 0;
    for (size_t i = 0; i < languages.GetCount(); i++)
    {
        CString strLanguage(languages[i]);
        Unk_BmLanguage nLanguage = (Unk_BmLanguage)(GetLanguageId(strLanguage));
        CString strPath;
        strPath.Format("%s%s/%s/%s", "./Data/Xml/", "String", (const char*)strLanguage, "itemName.xml");
        Unk_BmNameMapPtr names(0);
        names = Unk_BmNewTag(0);
        s_mapItemNames.SetAt(nLanguage, names);
        TiXmlDocument doc;
        if (!GetFileSystem()->LoadXmlFile(&doc, strPath, 0, true, false))
            return 0;
        TiXmlElement* pRoot = ((TiXmlElement*)((class Unk_XmlNode*)(&doc))->FirstChild("ms2"));
        if (pRoot == 0)
            return 0;
        for (TiXmlElement* pItem = ((class TiXmlElement*)((class Unk_XmlNode*)(pRoot))->FirstChild("key")); pItem != 0; pItem = ((class TiXmlElement*)((class Unk_XmlNode*)(pItem))->NextSibling("key")))
        {
            if (!IsElementAvailable((struct Unk_XmlElement*)(pItem)))
                continue;
            int nId;
            XmlGetAttr((class TiXmlElement*)(pItem), "id", nId);
            CStringW strName = FUN_1401bf530(pItem, "name", CStringW(L""));
            unsigned int nKey = nId;
            names.operator->()->SetAt(nKey, strName);
        }
    }
    return 1;
}

// @0x1401bd850
CStringW GetBlackMarketItemName(Unk_BmLanguage nLanguage, unsigned int nId)
{
#ifndef MS2_GMS2
    CBlackMarketUtil::CheckInit();
#endif  // !MS2_GMS2
    CStringW strName;
    Unk_BmNameMapPtr names(0);
#ifndef MS2_GMS2
    s_mapItemNames.Lookup(nLanguage, names);
#else   // MS2_GMS2
    Unk_BmNameTable::CPair* pNames = s_mapItemNames.Lookup(nLanguage);
    if (pNames != 0)
        names = pNames->m_value;
#endif  // !MS2_GMS2
    if (names.get() != 0)
        names->Lookup(nId, strName);
    return strName;
}

// @0x1401bd920
CDBBlackMarketProductInfo::CDBBlackMarketProductInfo()
{
    Reset();
}

// @0x1401bd980
CDBBlackMarketProductInfo::~CDBBlackMarketProductInfo()
{
    Reset();
}

// @0x1401bd9e0
void CDBBlackMarketProductInfo::Reset()
{
    m_qw18 = 0;
    m_qw20 = 0;
    m_dw28 = 0;
    m_dw2c = 0;
    m_dw30 = 0;
    m_dw34 = 0;
    m_dw38 = 0;
    m_dw3c = 0;
    m_list.FUN_1401c0580();
    m_qw60 = 0;
    m_qw78 = 0;
    m_qw80 = 0;
    m_qw88 = 0;
    m_qw68 = 0;
    m_qw70 = 0;
    m_dw90 = 0;
    m_dw94 = 0;
}

MS2_REPLACE_METHOD(0x1401BD9E0, CDBBlackMarketProductInfo, Reset, 243, 0x9172EF63);

// @0x1401bdae0
CBlackMarketItemOption::CBlackMarketItemOption()
{
    Reset();
}

// @0x1401bdb30
CBlackMarketItemOption::~CBlackMarketItemOption()
{
    Reset();
}

// @0x1401bdb80
void CBlackMarketItemOption::Reset()
{
    m_qw18 = 0;
    m_qw20 = 0;
    m_dw28 = 0;
    m_dw2c = 0;
    m_dw30 = 0;
}

MS2_REPLACE_METHOD(0x1401BDB80, CBlackMarketItemOption, Reset, 68, 0x56C3D2AF);

// @0x1401bdbd0
CBlackMarketProduct::CBlackMarketProduct()
{
    Reset();
}

// @0x1401bdc30
CBlackMarketProduct::~CBlackMarketProduct()
{
    m_item = 0;
}

// @0x1401bdc90
void CBlackMarketProduct::Reset()
{
    m_qw18 = 0;
    m_qw20 = 0;
    m_qw28 = 0;
    m_nExpire = 0;
    m_item = 0;
    m_nCount = 0;
    m_nBought = 0;
    m_nUnitPrice = 0;
    m_nStateA = 0;
    m_nStateB = 0;
    m_qw58 = 0;
    m_n60 = 0;
    m_n88 = -1;
    m_n8c = 0;
    m_qw78 = 0;
}

MS2_REPLACE_METHOD(0x1401BDC90, CBlackMarketProduct, Reset, 220, 0x37342CAD);

// @0x1401bdd80
void CBlackMarketProduct::Write(COutputStream* pStream)
{
    if (m_item == 0)
        return;
    pStream->WriteInt64(m_qw18);
    pStream->WriteInt64(m_qw20);
    pStream->WriteInt64(m_qw28);
    pStream->WriteInt64(m_nExpire);
    pStream->WriteInt32(m_nCount);
    pStream->WriteInt32(m_nBought);
    pStream->WriteInt64(m_nUnitPrice);
    pStream->WriteUInt8((unsigned char)m_nStateB);
    pStream->WriteInt64(m_item->GetItemUid());
    pStream->WriteInt32(m_item->GetItemId());
    pStream->WriteUInt8((unsigned char)m_item->GetRarity());
    pStream->WriteInt64(m_qw68);
    m_item->WriteToStream(*pStream);
}

MS2_REPLACE_METHOD(0x1401BDD80, CBlackMarketProduct, Write, 467, 0x4E40E47D);

// @0x1401bdf60
void CBlackMarketProduct::Read(CInPacket* pPacket)
{
    m_qw18 = pPacket->ReadInt64();
    m_qw20 = pPacket->ReadInt64();
    m_qw28 = pPacket->ReadInt64();
    m_nExpire = pPacket->ReadInt64();
    m_nCount = pPacket->ReadInt32();
    m_nBought = pPacket->ReadInt32();
    m_nUnitPrice = pPacket->ReadInt64();
    m_nStateB = (unsigned char)pPacket->ReadUInt8();
    __int64 nUid = pPacket->ReadInt64();
    int nId = pPacket->ReadInt32();
    int nRank = pPacket->ReadUInt8();
    m_qw68 = pPacket->ReadInt64();
    m_item.AssignRaw(new CItem);
    if (m_item->FUN_140523c40(nId, nRank, 0))
    {
        m_item->SetItemUid(nUid);
        m_item->ReadFromStream(*pPacket);
    }
}

// @0x1401be2f0
long long CBlackMarketProduct::TotalPrice()
{
    return (long long)m_nCount * m_nUnitPrice;
}

MS2_REPLACE_METHOD(0x1401BE2F0, CBlackMarketProduct, TotalPrice, 25, 0xA3844067);

// @0x1401be310
long long CBlackMarketProduct::PriceFor(int nCount)
{
    return (long long)nCount * m_nUnitPrice;
}

MS2_REPLACE_METHOD(0x1401BE310, CBlackMarketProduct, PriceFor, 25, 0x905B5C13);

// @0x1401be330
int CBlackMarketProduct::GetState(bool bLike)
{
    if (bLike)
    {
        if (m_nStateB != 0)
            return 5;
    }
    else if (m_nStateA != 0)
    {
        return 4;
    }
    long long nNow = GetServerTime();
    if (m_nExpire <= nNow)
        return 3;
    return 2;
}

MS2_REPLACE_METHOD(0x1401BE330, CBlackMarketProduct, GetState, 109, 0x825605D0);

// @0x1401be3b0
int CBlackMarketProduct::GetRemain()
{
    return m_nCount - m_nBought;
}

MS2_REPLACE_METHOD(0x1401BE3B0, CBlackMarketProduct, GetRemain, 24, 0x8E29E8C6);

// @0x1401be3d0
void CBlackMarketProduct::SetQw78(unsigned long long qw)
{
    m_qw78 = qw;
}

MS2_REPLACE_METHOD(0x1401BE3D0, CBlackMarketProduct, SetQw78, 25, 0x6C790EDB);

// @0x1401be3f0
unsigned int CBlackMarketProduct::RollCount()
{
    unsigned int nResult = 1;
    long long nRoll = GetCurrencyAmount(1, 0, 0);
    long long nUnit = PriceFor(1);
    if (nUnit > 0)
#ifndef MS2_GMS2
        nResult = (unsigned int)(nRoll / nUnit < GetRemain() ? nRoll / nUnit : GetRemain());
#else   // MS2_GMS2
        nResult = (unsigned int)(nRoll / nUnit >= GetRemain() ? GetRemain() : nRoll / nUnit);
#endif  // !MS2_GMS2
    return nResult;
}

// @0x1401be4a0
CBlackMarketSchCond::CBlackMarketSchCond()
{
    Reset();
}

// @0x1401be500
CBlackMarketSchCond::CBlackMarketSchCond(CInPacket* pPacket)
{
    Read(pPacket);
}

// @0x1401be570
CBlackMarketSchCond::~CBlackMarketSchCond()
{
    Reset();
}

// @0x1401be5d0
void CBlackMarketSchCond::Reset()
{
    m_dw18 = 0;
    m_dw1c = 0;
    m_dw20 = 0;
    m_dw24 = 0;
    m_dw28 = 0;
    m_dw2c = 0;
    m_dw30 = 0;
    m_dw34 = 15;
    m_dw38 = 0;
    m_dw3c = 3;
    m_strName.Empty();
    m_dw48 = 0;
    m_dw54 = 0;
    m_dw58 = 0;
    m_dw50 = 0;
    m_dw4c = 0;
    m_dw5c = 0;
    m_dw60 = 1;
    for (int i = 0; i < 3; i++)
    {
        m_aMin[i] = 0;
        m_aMax[i] = 0;
    }
}

MS2_REPLACE_METHOD(0x1401BE5D0, CBlackMarketSchCond, Reset, 301, 0x34B611F1);

// @0x1401be710
void CBlackMarketSchCond::CopyFrom(const CBlackMarketSchCond* pOther)
{
    Reset();
    if (pOther == 0)
        return;
    m_dw18 = pOther->m_dw18;
    m_dw1c = pOther->m_dw1c;
    m_dw20 = pOther->m_dw20;
    m_dw24 = pOther->m_dw24;
    m_dw28 = pOther->m_dw28;
    m_dw2c = pOther->m_dw2c;
    m_dw30 = pOther->m_dw30;
    m_dw34 = pOther->m_dw34;
    m_dw38 = pOther->m_dw38;
    m_dw3c = pOther->m_dw3c;
    m_strName = pOther->m_strName;
    m_dw48 = pOther->m_dw48;
    m_dw54 = pOther->m_dw54;
    m_dw58 = pOther->m_dw58;
    m_dw50 = pOther->m_dw50;
    m_dw4c = pOther->m_dw4c;
    m_dw5c = pOther->m_dw5c;
    m_dw60 = pOther->m_dw60;
    for (int i = 0; i < 3; i++)
    {
        m_aMin[i] = pOther->m_aMin[i];
        m_aMax[i] = pOther->m_aMax[i];
    }
}

MS2_REPLACE_METHOD(0x1401BE710, CBlackMarketSchCond, CopyFrom, 428, 0xCEC8FD9F);

// @0x1401be8d0
void CBlackMarketSchCond::Write(COutputStream* pStream)
{
    WriteStream(pStream);
}

MS2_REPLACE_METHOD(0x1401BE8D0, CBlackMarketSchCond, Write, 34, 0x04FC75E7);

// @0x1401be900
void CBlackMarketSchCond::Read(CInPacket* pPacket)
{
    ReadStream(pPacket);
}

MS2_REPLACE_METHOD(0x1401BE900, CBlackMarketSchCond, Read, 67, 0x3F2CE6F7);

// @0x1401be950
void CBlackMarketSchCond::WriteStream(COutputStream* pStream)
{
    pStream->WriteInt32(m_dw18);
    pStream->WriteInt32(m_dw1c);
    pStream->WriteInt32(m_dw20);
    pStream->WriteInt32(m_dw24);
    pStream->WriteInt32(m_dw28);
    pStream->WriteInt32(m_dw2c);
    pStream->WriteInt32(m_dw30);
    pStream->WriteInt32(m_dw34);
    pStream->WriteUInt8((unsigned char)m_dw38);
    pStream->WriteUInt8((unsigned char)m_dw3c);
    pStream->WriteUnicodeString(m_strName);
    pStream->WriteInt32(m_dw48);
    pStream->WriteUInt8((unsigned char)m_dw54);
    pStream->WriteUInt8((unsigned char)m_dw58);
    pStream->WriteInt32(m_dw50);
    pStream->WriteInt32(m_dw4c);
    pStream->WriteUInt8((unsigned char)m_dw5c);
    pStream->WriteUInt8((unsigned char)m_dw60);
    for (int i = 0; i < 3; i++)
    {
        pStream->WriteInt32(m_aMin[i]);
        pStream->WriteInt32(m_aMax[i]);
    }
}

MS2_REPLACE_METHOD(0x1401BE950, CBlackMarketSchCond, WriteStream, 580, 0xA49ACEC9);

// @0x1401beba0
void CBlackMarketSchCond::ReadStream(CInputStream* pStream)
{
    m_dw18 = pStream->ReadInt32();
    m_dw1c = pStream->ReadInt32();
    m_dw20 = pStream->ReadInt32();
    m_dw24 = pStream->ReadInt32();
    m_dw28 = pStream->ReadInt32();
    m_dw2c = pStream->ReadInt32();
    m_dw30 = pStream->ReadInt32();
    m_dw34 = pStream->ReadInt32();
    m_dw38 = pStream->ReadUInt8();
    m_dw3c = pStream->ReadUInt8();
    m_strName = pStream->ReadUnicodeString();
    m_dw48 = pStream->ReadInt32();
    m_dw54 = pStream->ReadUInt8();
    m_dw58 = pStream->ReadUInt8();
    m_dw50 = pStream->ReadInt32();
    m_dw4c = pStream->ReadInt32();
    m_dw5c = pStream->ReadUInt8();
    m_dw60 = pStream->ReadUInt8();
    for (int i = 0; i < 3; i++)
    {
        m_aMin[i] = pStream->ReadInt32();
        m_aMax[i] = pStream->ReadInt32();
    }
}

MS2_REPLACE_METHOD(0x1401BEBA0, CBlackMarketSchCond, ReadStream, 614, 0x076C94BB);

// @0x1401bee10
int CBlackMarketSchCond::GetLevelBand()
{
    if (m_dw48 == 0)
        return -1;
    int nIdx = m_dw48 - 1;
    int nBand = nIdx / 10;
    return nBand;
}

MS2_REPLACE_METHOD(0x1401BEE10, CBlackMarketSchCond, GetLevelBand, 64, 0x4A209CE5);

// @0x1401bee60
int CBlackMarketSchCond::GetBandMin()
{
    int nBand = GetLevelBand();
    if (nBand == -1)
        return 0;
    int nSpan = 70;
    int nResult = nBand * nSpan + 1;
    return nResult;
}

MS2_REPLACE_METHOD(0x1401BEE60, CBlackMarketSchCond, GetBandMin, 66, 0xFCBDC0EE);

// @0x1401beeb0
int CBlackMarketSchCond::GetBandMax()
{
    int nBand = GetLevelBand();
    if (nBand == -1)
        return 0;
    int nSpan = 70;
    int nResult = (nBand + 1) * nSpan;
    return nResult;
}

MS2_REPLACE_METHOD(0x1401BEEB0, CBlackMarketSchCond, GetBandMax, 66, 0x9A64A030);

// @0x1401bef00
int CBlackMarketSchCond::GetLimit()
{
    if (m_dw48 == 0)
        return -1;
    int nIdx = m_dw48 - 1;
    int nStep = nIdx / 50;
    int nSpan = 350;
    int nResult = (nStep + 1) * nSpan;
    return nResult;
}

MS2_REPLACE_METHOD(0x1401BEF00, CBlackMarketSchCond, GetLimit, 87, 0x804CDAFB);

// @0x1401bef60
int CBlackMarketSchCond::IsEqual(const CBlackMarketSchCond* pOther)
{
    if (pOther == 0)
        return 0;
    if (pOther->m_dw18 != m_dw18)
        return 0;
    if (pOther->m_dw1c != m_dw1c)
        return 0;
    if (pOther->m_dw20 != m_dw20)
        return 0;
    if (pOther->m_dw24 != m_dw24)
        return 0;
    if (pOther->m_dw28 != m_dw28)
        return 0;
    if (pOther->m_dw2c != m_dw2c)
        return 0;
    if (pOther->m_dw30 != m_dw30)
        return 0;
    if (pOther->m_dw34 != m_dw34)
        return 0;
    if (pOther->m_dw38 != m_dw38)
        return 0;
    if (pOther->m_dw3c != m_dw3c)
        return 0;
    if (pOther->m_strName != m_strName)
        return 0;
    if (pOther->m_dw54 != m_dw54)
        return 0;
    if (pOther->m_dw58 != m_dw58)
        return 0;
    if (pOther->m_dw50 != m_dw50)
        return 0;
    if (pOther->m_dw4c != m_dw4c)
        return 0;
    if (const_cast<CBlackMarketSchCond*>(pOther)->GetLimit() != GetLimit())
        return 0;
    if (pOther->m_dw5c != m_dw5c)
        return 0;
    if (pOther->m_dw60 != m_dw60)
        return 0;
    for (int i = 0; i < 3; i++)
    {
        if (pOther->m_aMin[i] != m_aMin[i])
            return 0;
        if (pOther->m_aMax[i] != m_aMax[i])
            return 0;
    }
    return 1;
}

MS2_REPLACE_METHOD(0x1401BEF60, CBlackMarketSchCond, IsEqual, 611, 0xB2C3605C);

// @0x1401bf1d0
int CBlackMarketSchCond::Compact()
{
    if (m_dw5c == 0)
        return 1;
    unsigned int aMin[3];
    unsigned int aMax[3];
    for (int i = 0; i < 3; i++)
    {
        aMin[i] = 0;
        aMax[i] = 0;
    }
    int nUsed = 0;
    for (int j = 0; j < 3; j++)
    {
        if (!(m_aMin[j] != 0 || m_aMax[j] != 0))
            continue;
        aMin[nUsed] = m_aMin[j];
        aMax[nUsed] = m_aMax[j];
        nUsed++;
    }
    if (nUsed == 0)
        return 0;
    for (int k = 0; k < 3; k++)
    {
        if (k < nUsed)
        {
            m_aMin[k] = aMin[k];
            m_aMax[k] = aMax[k];
        }
        else
        {
            m_aMin[k] = 0;
            m_aMax[k] = 0;
        }
    }
    return 1;
}

// @0x1401bf350
void FUN_1401bf350(Unk_BmTabIndex* pIndex, CBlackMarketTable::TabPtr tab)
{
    ATL::CAtlArray<CString> categories;
    Unk_SplitA(tab->m_strCategory, &categories, ",");
    for (unsigned int i = 0; i < categories.GetCount(); i++)
    {
        CStringA strCategory(categories[i]);
        if (pIndex->Lookup(strCategory) == 0)
            pIndex->SetAt(strCategory, tab);
    }
}

// @0x1401bf440
void FUN_1401bf440(CBlackMarketTable::TabList& rList, Unk_BmTabIndex* pIndex)
{
    for (POSITION pos = rList.GetHeadPosition(); pos != 0; rList.GetNext(pos))
    {
        CBlackMarketTable::TabPtr tab = rList.GetAt(pos);
        if (tab.get() != 0)
        {
            if (!tab->m_children.IsEmpty())
                FUN_1401bf440(tab->m_children, pIndex);
            else
                FUN_1401bf350(pIndex, tab);
        }
    }
}

// @0x1401bf530
CStringW FUN_1401bf530(TiXmlElement* pElem, const char* pszName, CStringW strDefault)
{
    CStringW strValue;
    if (XmlGetAttr((class TiXmlElement*)(pElem), pszName, strValue) != 0)
    {
        return strDefault;
    }
    return strValue;
}

// @0x1401bfbd0
Unk_GuildArray::Unk_GuildArray()
{
}

// @0x1401bff10
Unk_GuildArray::~Unk_GuildArray()
{
}

// @0x1401c0580
void Unk_GuildArray::FUN_1401c0580()
{
    RemoveAll();
}

#ifndef MS2_GMS2
// @0x1401c04d0
void CBlackMarketUtil::CheckInit()
{
    if (!s_bInit)
    {
        CStringA msg;
        msg.Format("%s is not initialized", (const char*)ToCString(typeid(CBlackMarketUtil).name(), 0));
        MessageBoxA(0, msg, "Error", 0);
    }
}
#endif  // !MS2_GMS2

// @0x1401c06d0
CBlackMarketTable* GetOrCreateBlackMarketTable()
{
    return TSingleton<CBlackMarketTable>::s_instance != 0 ? GetBlackMarketTable() : new CBlackMarketTable;
}

// @0x1401c0d80
CBlackMarketTable* GetBlackMarketTable()
{
    return static_cast<CBlackMarketTable*>(TSingleton<CBlackMarketTable>::s_instance);
}

// @0x1401c0d90
void* GetGameRule()
{
    return reinterpret_cast<void*>(TSingleton<CGameRule>::s_instance);
}

// @0x1401c0da0
CLocaleLanguage* GetLocaleLanguage()
{
    return static_cast<CLocaleLanguage*>(TSingleton<CLocaleLanguage>::s_instance);
}

// @0x1401c0db0
Unk_BmPriceMgr* GetLuaClient()
{
    return reinterpret_cast<Unk_BmPriceMgr*>(reinterpret_cast<Unk_SingletonObj*>(TSingleton<CLuaClient>::s_instance));
}

// @0x1401c3aa0
CBlackMarketTable::CBlackMarketTable()
    : m_tabs(0), m_tabById(17, 0.75f, 0.25f, 2.25f, 10), m_options(17, 0.75f, 0.25f, 2.25f, 10),
      m_statTables(17, 0.75f, 0.25f, 2.25f, 10)
{
    CString strPath = GetXmlPath("Table", "blackMarketTable.xml");
    SetPath(strPath);
    Load();
}

// @0x1401c3cc0
CBlackMarketTable::~CBlackMarketTable()
{
    Clear();
}

// @0x1401c3da0
void CBlackMarketTable::Load()
{
    Clear();
    TiXmlDocument doc;
#ifndef MS2_GMS2
    if (GetFileSystem()->LoadXmlFile(&doc, *GetPath(), 0, true, false))
#else   // MS2_GMS2
    if (GetFileSystem()->LoadXmlFile(&doc, GetPath(), 0, false))
#endif  // !MS2_GMS2
    {
        TiXmlElement* pRoot = ((TiXmlElement*)((class Unk_XmlNode*)(&doc))->FirstChild("ms2"));
        if (pRoot != 0)
        {
            for (TiXmlElement* pCat = ((class TiXmlElement*)((class Unk_XmlNode*)(pRoot))->FirstChild("category")); pCat != 0; pCat = ((class TiXmlElement*)((class Unk_XmlNode*)(pCat))->NextSibling("category")))
            {
                TabListPtr tabs((Unk_BmNewTag(0)));
                if (tabs.get() != 0)
                {
                    ReadTabs(pCat, &*tabs, &m_tabById, 0);
                    m_tabs = tabs;
                }
            }
            for (TiXmlElement* pTable = ((class TiXmlElement*)((class Unk_XmlNode*)(pRoot))->FirstChild("stat_table")); pTable != 0; pTable = ((class TiXmlElement*)((class Unk_XmlNode*)(pTable))->NextSibling("stat_table")))
            {
                unsigned int nId = 0;
                XmlGetAttr((class TiXmlElement*)(pTable), "id", nId);
                StatArrayPtr stats((Unk_BmNewTag(0)));
                if (stats.get() != 0)
                {
                    for (TiXmlElement* pStat = ((class TiXmlElement*)((class Unk_XmlNode*)(pTable))->FirstChild("stat")); pStat != 0; pStat = ((class TiXmlElement*)((class Unk_XmlNode*)(pStat))->NextSibling("stat")))
                    {
                        StatPtr stat(new StatInfo());
                        if (stat.get() != 0)
                        {
                            CStringA strName(((class TiXmlElement*)(class TiXmlElement*)(pStat))->Attribute("name"));
                            CStringW strText;
                            XmlGetBool((class TiXmlElement*)(pStat), "percent", *(int*)(&stat->m_nPercent));
                            XmlQuery((class TiXmlElement*)(pStat), "default", *(float*)(&stat->m_fDefault));
                            int nStat = 0;
                            nStat = FindStatByName(strName);
                            if (nStat == -1)
                            {
                                nStat = FUN_14081d260(strName);
                                stat->m_nKind = 1;
                                strText = GetSATypeName(nStat);
                            }
                            else
                            {
                                stat->m_nKind = 0;
                                strText = GetStatCommonText(nStat);
                            }
                            stat->m_nId = nStat;
                            stat->m_strName = strText;
                            stats->Add(stat);
                        }
                    }
                }
                m_statTables.SetAt(nId, stats);
            }
            for (TiXmlElement* pOption = ((class TiXmlElement*)((class Unk_XmlNode*)(pRoot))->FirstChild("option")); pOption != 0; pOption = ((class TiXmlElement*)((class Unk_XmlNode*)(pOption))->NextSibling("option")))
            {
                unsigned int nId = 0;
                XmlGetAttr((class TiXmlElement*)(pOption), "id", nId);
                IdArrayPtr ids((Unk_BmNewTag(0)));
                CStringA strTables(((class TiXmlElement*)(class TiXmlElement*)(pOption))->Attribute("stat_tables"));
                XmlSplit /*GMS2 SplitList*/(strTables, *ids.operator->(), ",");
                m_options.SetAt(nId, ids);
            }
        }
    }
    SetInit(true);
}

// @0x1401c4390
void CBlackMarketTable::Clear()
{
    m_tabs = 0;
    m_options.RemoveAll();
    m_statTables.RemoveAll();
}

MS2_REPLACE_METHOD(0x1401C4390, CBlackMarketTable, Clear, 69, 0xEF329932);

// @0x1401c43e0
CBlackMarketTable::TabListPtr CBlackMarketTable::GetTabs()
{
    CheckInit();
    return m_tabs;
}

// @0x1401c4430
CBlackMarketTable::IdArrayPtr CBlackMarketTable::GetOptionStats(unsigned int nOption)
{
    CheckInit();
    IdArrayPtr ids;
    if (m_options.Lookup(nOption, ids))
        return ids;
    return IdArrayPtr(0);
}

// @0x1401c44f0
CBlackMarketTable::StatArrayPtr CBlackMarketTable::GetStatTable(unsigned int nId)
{
    CheckInit();
    StatArrayPtr stats;
    if (m_statTables.Lookup(nId, stats))
        return stats;
    return StatArrayPtr(0);
}

// @0x1401c45b0
CBlackMarketTable::TabPtr CBlackMarketTable::GetTab(unsigned int nId)
{
    CheckInit();
    if (m_tabById.IsEmpty())
        return TabPtr(0);
    TabPtr tab(0);
    m_tabById.Lookup(nId, tab);
    return tab;
}

// @0x1401c4670
void CBlackMarketTable::ReadTabs(TiXmlElement* pElem, TabList* pOut, TabMap* pById, CStringA* pCategories)
{
    for (TiXmlElement* pTab = ((class TiXmlElement*)((class Unk_XmlNode*)(pElem))->FirstChild("tab")); pTab != 0; pTab = ((class TiXmlElement*)((class Unk_XmlNode*)(pTab))->NextSibling("tab")))
    {
        int nName = 0;
        XmlGetAttr((class TiXmlElement*)(pTab), "name", nName);
        CStringW strName;
        strName = TSingleton<CStringTable>::GetInstance()->FUN_141811980(13, nName);
        if (nName > 0)
        {
            TabPtr tab(new TabInfo);
            if (tab.get())
            {
                tab->m_strName = strName;
                CStringW strFeature = FUN_1401bf530(pTab, "feature", CStringW(L""));
                if (!TSingleton<CFeatureManager>::GetInstance()->IsFeatureEnabledByName(strFeature))
                    continue;
                tab->m_strCategory = Unk_ReadString((class Unk_XmlNode*)(pTab), "category", CString(""));
                XmlGetAttr((class TiXmlElement*)(pTab), "priority", tab->m_nPriority);
                XmlGetAttr((class TiXmlElement*)(pTab), "id", tab->m_nId);
                XmlGetAttr((class TiXmlElement*)(pTab), "option_id", tab->m_nOptionId);
                XmlQuery((class TiXmlElement*)(pTab), "auto_complete_name", tab->m_bAutoCompleteName);
                XmlQuery((class TiXmlElement*)(pTab), "showIncludeLowTab", tab->m_bShowIncludeLowTab);
                pById->SetAt(tab->m_nId, tab);
                ReadTabs(pTab, &tab->m_children, pById, &tab->m_strCategory);
                if (pCategories != 0 && !tab->m_strCategory.IsEmpty())
                {
                    CStringA strJoin(pCategories->IsEmpty() ? "" : ",");
                    strJoin += tab->m_strCategory;
                    pCategories->Append(strJoin);
                }
                pOut->AddTail(tab);
            }
        }
    }
}

// @0x1401c5540
CBlackMarketTable::StatInfo::StatInfo()
    : m_nId(-1), m_nPercent(0), m_fDefault(0)
{
}

// @0x1401c55b0
CBlackMarketTable::TabInfo::TabInfo()
    : m_nPriority(0), m_nId(-1), m_nOptionId(-1), m_bAutoCompleteName(false),
      m_bShowIncludeLowTab(false), m_children(10)
{
}

// The UCRT's `static __inline memcpy_s` of this TU (unreferenced copy, kept alive by the pointer below).
#pragma function(memcpy)
// @0x1401c3980
static __inline errno_t ms2_bm_memcpy_s(void* const d, size_t const dsz, void const* const s, size_t const ssz)
{
    if (ssz == 0) { return 0; }
    { int e = !!(d != NULL); if (!e) { errno = EINVAL; _invalid_parameter_noinfo(); return EINVAL; } }
    { int e = !!(s != NULL); if (!e) { errno = EINVAL; _invalid_parameter_noinfo(); return EINVAL; } }
    { int e = !!(dsz >= ssz); if (!e) { errno = ERANGE; _invalid_parameter_noinfo(); return ERANGE; } }
    memcpy(d, s, ssz);
    return 0;
}
__declspec(selectany) extern errno_t(__cdecl* const ms2_pfnBmMemcpyS)(void*, size_t, const void*, size_t) = &ms2_bm_memcpy_s;

#ifndef MS2_GMS2
// @0x1401c60f0
void CBlackMarketTable::CheckInit()
{
    if (!s_bInit)
    {
        CStringA msg;
        msg.Format("%s is not initialized", (const char*)ToCString(typeid(CBlackMarketTable).name(), 0));
        MessageBoxA(0, msg, "Error", 0);
    }
}
#endif  // !MS2_GMS2

// @0x1401c9180
void CBlackMarketTable::SetInit(bool b)
{
    s_bInit = b;
}

// soundproperty declares 0x1401c0cc0 as CString& FUN_1401c0cc0(CAtlArray<CString>*, unsigned __int64). The exe copy there
// is this unit's CAtlArray<CStringA>::operator[] (the folded 8-byte-element copy), so the declared name is bound to it here.
