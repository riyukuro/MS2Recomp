// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). CItemOption, the option record of an item: five option
// groups of stat and special-stat options (the first object of the itemoptiondata.cpp range).
// MS2-UNIT: commonfiles\itemoptiondata.cpp#1
// MS2-RANGE: 0x1405caed0-0x1405ce250 .text$mn
// MS2-RANGE: 0x1400ba590-0x1400ba650 .text$di
// MS2-RANGE: 0x142c9b1f0-0x142c9b220 .text$yd
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\commonfiles\\itemoptiondata.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "itemoption.h"
#include "stream.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"

#ifdef MS2_GMS2
#include "ms2/commonfiles/stat.h"
#endif  // MS2_GMS2

static CString s_sortNames[]={"None","Buy","Like","PriceLow","PriceHigh","Create","EnumEnd"};

// The option table (CItemOptionTable; GetItemOptionTable returns the singleton).
class Unk_140166430;
class CItemOptionTable { public: int GetDisplayOrder(Unk_SocketSpecialStat nKey) const; };   // C3: member view (citemoptiontable.h)
Unk_140166430* GetItemOptionTable();
int FUN_14081d480(int nStat);                   // the display key of a stat
const CString& GetStatName(unsigned nStat);        // C3: was FUN_14082efb0 (the xml name of a stat)
const CString& FUN_14081d380(int nStat);        // the xml name of a special stat
int FUN_14081d830(int nStat);
extern Unk_SpecialAbilityMap g_kSpecialAbilityMap;  // specialability.cpp

template<class Map> void CopyEnchantMap(Map& to,const Map& from) {
    for (POSITION pos=from.GetStartPosition();pos;from.GetNext(pos)) {
        to.SetAt(from.GetKeyAt(pos),from.GetValueAt(pos));
    }
}

#ifndef MS2_GMS2
// @0x1405caed0
CItemOption::CItemOption(unsigned nItemId) : m_nItemId(nItemId) {
    ClearAll();
}

// @0x1405caf90
MS2Ptr<CItemOption> CItemOption::Clone() {
    MS2Ptr<CItemOption> spCopy(new CItemOption(m_nItemId));
    for (int i=0;i<5;i++) {
        CopyEnchantMap(spCopy->m_aStat[i],m_aStat[i]);
        CopyEnchantMap(spCopy->m_aSpecial[i],m_aSpecial[i]);
    }
    spCopy->m_n2f0=m_n2f0;
    return spCopy;
}

// @0x1405cb110
void CItemOption::ClearAll() {
    for (int i=0;i<5;i++) {
        m_aStat[i].RemoveAll();
        m_aSpecial[i].RemoveAll();
    }
    m_n2f0=0;
}

// @0x1405cb190
void CItemOption::ClearGroup(int nGroup) {
    if (nGroup<0 || nGroup>=5) return;
    m_aStat[nGroup].RemoveAll();
    m_aSpecial[nGroup].RemoveAll();
}

// @0x1405cb200
bool CItemOption::TrySetStatOption(int nGroup, int nStat, MS2Ptr<BaseOption> spOption) {
    if (!spOption->HasValue()) return false;
    m_aStat[nGroup].SetAt(nStat,spOption);
    return true;
}

// @0x1405cb2a0
bool CItemOption::TrySetSpecialOption(int nGroup, unsigned nStat, MS2Ptr<BaseOption> spOption) {
    if (!spOption->HasValue()) return false;
    m_aSpecial[nGroup].SetAt(reinterpret_cast<const Unk_SocketSpecialStat&>(nStat),spOption);
    return true;
}

// @0x1405cb340
unsigned CItemOption::GetItemId() {
    return m_nItemId;
}

// @0x1405cb360
void CItemOption::SetMergeId(int nValue) {
    m_n2f0=nValue;
}

// @0x1405cb380
int CItemOption::GetMergeId() {
    return m_n2f0;
}

// @0x1405cb3a0
int CItemOption::SumStatValue(unsigned nType) {
    int nSum=0;
    for (size_t i=0;i<5;i++) {
        MS2Ptr<BaseOption> spOption=GetStatOption((int)i,nType);
        if (spOption.get()!=0) nSum+=spOption->GetValue();
    }
    return nSum;
}

// @0x1405cb440
int CItemOption::SumSpecialValue(unsigned nType) {
    int nSum=0;
    for (size_t i=0;i<5;i++) {
        MS2Ptr<BaseOption> spOption=GetSpecialOption((int)i,nType);
        if (spOption.get()!=0) nSum+=spOption->GetValue();
    }
    return nSum;
}

// @0x1405cb4e0
std::pair<Unk_StatType, int> CItemOption::GetFirstStat(int nGroup) const {
    if (m_aStat[nGroup].IsEmpty()) return std::make_pair((Unk_StatType)-1,0);
    Unk_StatType eStat=(Unk_StatType)m_aStat[nGroup].GetKeyAt(m_aStat[nGroup].GetStartPosition());
    MS2Ptr<BaseOption> spOption=m_aStat[nGroup].GetValueAt(m_aStat[nGroup].GetStartPosition());
    int nValue=spOption->GetValue();
    return std::make_pair(eStat,nValue);
}

// @0x1405cb620
std::pair<Unk_SocketSpecialStat, int> CItemOption::GetFirstSpecialStat(int nGroup) const {
    if (m_aSpecial[nGroup].IsEmpty()) return std::make_pair((Unk_SocketSpecialStat)0,0);
    Unk_SocketSpecialStat eStat=m_aSpecial[nGroup].GetKeyAt(m_aSpecial[nGroup].GetStartPosition());
    MS2Ptr<BaseOption> spOption=m_aSpecial[nGroup].GetValueAt(m_aSpecial[nGroup].GetStartPosition());
    int nValue=spOption->GetValue();
    return std::make_pair(eStat,nValue);
}

// @0x1405cb760
MS2Ptr<BaseOption> CItemOption::GetStatOption(int nGroup, int nStat) {
    Unk_EnchantMap::CPair* pPair=m_aStat[nGroup].Lookup(nStat);
    if (pPair==NULL) return MS2Ptr<BaseOption>(0);
    return pPair->m_value;
}

// @0x1405cb800
MS2Ptr<BaseOption> CItemOption::GetSpecialOption(int nGroup, unsigned nType) {
    Unk_SocketSpecialMap::CPair* pPair=m_aSpecial[nGroup].Lookup(reinterpret_cast<const Unk_SocketSpecialStat&>(nType));
    if (pPair==NULL) return MS2Ptr<BaseOption>(0);
    return pPair->m_value;
}

// @0x1405cb8a0
Unk_EnchantMap& CItemOption::GetStatMap(int nGroup) {
    return m_aStat[nGroup];
}

// @0x1405cb8d0
Unk_SocketSpecialMap& CItemOption::GetSpecialMap(int nGroup) {
    return m_aSpecial[nGroup];
}

// @0x1405cb900
void CItemOption::FUN_1405cb900(int nGroup, Unk_OptionTextMap& kOut) {
    for (POSITION pos=m_aStat[nGroup].GetStartPosition();pos;m_aStat[nGroup].GetNext(pos)) {
        int nStat=m_aStat[nGroup].GetKeyAt(pos);
        MS2Ptr<BaseOption> spOption=m_aStat[nGroup].GetValueAt(pos);
        int nKey=0;
        if (spOption->HasValue()) nKey=FUN_14081d480(nStat);
        unsigned nOrder=reinterpret_cast<CItemOptionTable*>(GetItemOptionTable())->GetDisplayOrder((Unk_SocketSpecialStat)nKey);
        kOut.SetAt(nOrder,GetStatName((unsigned)nStat));
    }
    for (POSITION pos=m_aSpecial[nGroup].GetStartPosition();pos;m_aSpecial[nGroup].GetNext(pos)) {
        Unk_SocketSpecialStat eStat=m_aSpecial[nGroup].GetKeyAt(pos);
        MS2Ptr<BaseOption> spOption=m_aSpecial[nGroup].GetValueAt(pos);
        CString strName;
        if (spOption->HasValue()) strName=FUN_14081d380(eStat);
        unsigned nOrder=reinterpret_cast<CItemOptionTable*>(GetItemOptionTable())->GetDisplayOrder(eStat);
        kOut.SetAt(nOrder,FUN_14081d380(eStat));
    }
}

// @0x1405cbbb0
int CItemOption::GetGroupOptionCount(int nGroup) {
    return (int)(m_aStat[nGroup].GetCount()+m_aSpecial[nGroup].GetCount());
}

// @0x1405cbc10
BOOL CItemOption::HasAbilitySpecial(int nGroup) const {
    const Unk_SocketSpecialMap& kMap=m_aSpecial[nGroup];
    for (POSITION pos=kMap.GetStartPosition();pos;kMap.GetNext(pos)) {
        if (FUN_14081d830(kMap.GetKeyAt(pos))!=0) return TRUE;
    }
    return FALSE;
}

// @0x1405cbc90
int CItemOption::HasSpecialAbility() {
    const Unk_SpecialAbilityMap& kMap=g_kSpecialAbilityMap;
    for (POSITION pos=kMap.GetStartPosition();pos;kMap.GetNext(pos)) {
        Unk_SocketSpecialStat eStat=kMap.GetKeyAt(pos);
        for (size_t i=0;i<5 /*GMS2 9*/;i++) {
            MS2Ptr<BaseOption> spOption=GetSpecialOption((int)i,eStat);
            if (spOption.get()!=0) return 1;
        }
    }
    return 0;
}

// @0x1405cbd70
void CItemOption::CollectSpecialAbilityValues(ATL::CAtlMap<unsigned, unsigned short>& kOut) {
    const Unk_SpecialAbilityMap& kMap=g_kSpecialAbilityMap;
    for (POSITION pos=kMap.GetStartPosition();pos;kMap.GetNext(pos)) {
        Unk_SocketSpecialStat eStat=kMap.GetKeyAt(pos);
        unsigned nAbility=kMap.GetValueAt(pos);
        for (size_t i=0;i<5 /*GMS2 9*/;i++) {
            MS2Ptr<BaseOption> spOption=GetSpecialOption((int)i,eStat);
            if (spOption.get()!=0) {
                unsigned short nValue=0;
                kOut.Lookup(nAbility,nValue);
                nValue+=(unsigned short)spOption->GetValue();
                kOut.SetAt(nAbility,nValue);
            }
        }
    }
}

// @0x1405cbeb0
void CItemOption::Serialize(COutputStream& kOut) {
    for (unsigned i=0;i<5;i++) {
        kOut.WriteInt16((short)m_aStat[i].GetCount());
        for (POSITION pos=m_aStat[i].GetStartPosition();pos;m_aStat[i].GetNext(pos)) {
            int nStat=m_aStat[i].GetKeyAt(pos);
            MS2Ptr<BaseOption> spOption=m_aStat[i].GetValueAt(pos);
            kOut.WriteInt16((short)nStat);
            spOption->Write(reinterpret_cast<Unk_EnchantWrite&>(kOut));
        }
        kOut.WriteInt16((short)m_aSpecial[i].GetCount());
        for (POSITION pos=m_aSpecial[i].GetStartPosition();pos;m_aSpecial[i].GetNext(pos)) {
            Unk_SocketSpecialStat eStat=m_aSpecial[i].GetKeyAt(pos);
            MS2Ptr<BaseOption> spOption=m_aSpecial[i].GetValueAt(pos);
            kOut.WriteInt16((short)eStat);
            spOption->Write(reinterpret_cast<Unk_EnchantWrite&>(kOut));
        }
    }
    kOut.WriteInt32(m_n2f0);
}

// @0x1405cc190
void CItemOption::Deserialize(CInputStream& kIn) {
    ClearAll();
    for (unsigned i=0;i<5;i++) {
        unsigned nCount=(unsigned short)kIn.ReadInt16();
        for (unsigned j=0;j<nCount;j++) {
            MS2Ptr<BaseOption> spOption(new BaseOption);
            int nStat=(unsigned short)kIn.ReadInt16();
            spOption->Read(reinterpret_cast<Unk_EnchantRead&>(kIn));
            m_aStat[i].SetAt(nStat,spOption);
        }
        unsigned nSpecialCount=(unsigned short)kIn.ReadInt16();
        for (unsigned j=0;j<nSpecialCount;j++) {
            MS2Ptr<BaseOption> spOption(new BaseOption);
            Unk_SocketSpecialStat eStat=(Unk_SocketSpecialStat)(unsigned short)kIn.ReadInt16();
            spOption->Read(reinterpret_cast<Unk_EnchantRead&>(kIn));
            m_aSpecial[i].SetAt(eStat,spOption);
        }
    }
    m_n2f0=kIn.ReadInt32();
}

// @0x1405cc410
bool CItemOption::HasGroup4Options() {
    return m_aStat[4].GetCount()!=0 || m_aSpecial[4].GetCount()!=0;
}

// @0x1405cc480
bool CItemOption::CopyGroup2From(MS2Ptr<CItemOption> spSource) {
    if (spSource==0) return false;
    m_aStat[2].RemoveAll();
    m_aSpecial[2].RemoveAll();
    CopyEnchantMap(m_aStat[2],spSource->m_aStat[2]);
    CopyEnchantMap(m_aSpecial[2],spSource->m_aSpecial[2]);
    return true;
}

// @0x1405cc590
BOOL CItemOption::SetGroup(int nGroup, const Unk_EnchantMap& kStat, const Unk_SocketSpecialMap& kSpecial) {
    m_aStat[nGroup].RemoveAll();
    m_aSpecial[nGroup].RemoveAll();
    CopyEnchantMap(m_aStat[nGroup],kStat);
    CopyEnchantMap(m_aSpecial[nGroup],kSpecial);
    return TRUE;
}

// @0x1405cc640
bool CItemOption::HasSameGroupOptions(int nGroup, CItemOption* pOther) const {
    for (POSITION pos=m_aStat[nGroup].GetStartPosition();pos;m_aStat[nGroup].GetNext(pos)) {
        int nStat=m_aStat[nGroup].GetKeyAt(pos);
        MS2Ptr<BaseOption> spOther=pOther->GetStatOption(nGroup,nStat);
        if (spOther==0) return false;
        MS2Ptr<BaseOption> spOption=m_aStat[nGroup].GetValueAt(pos);
        if (!spOption->IsEqual(spOther)) return false;
    }
    for (POSITION pos=m_aSpecial[nGroup].GetStartPosition();pos;m_aSpecial[nGroup].GetNext(pos)) {
        Unk_SocketSpecialStat eStat=m_aSpecial[nGroup].GetKeyAt(pos);
        MS2Ptr<BaseOption> spOther=pOther->GetSpecialOption(nGroup,eStat);
        if (spOther==0) return false;
        MS2Ptr<BaseOption> spOption=m_aSpecial[nGroup].GetValueAt(pos);
        if (!spOption->IsEqual(spOther)) return false;
    }
    return true;
}
#else   // MS2_GMS2
extern std::vector<StatDefinition> s_definitions;              // stat.cpp
extern std::vector<SpecialAbilityInfo> DAT_143ab1a40;           // specialability.cpp
// The display order of the options by name and kind (a record of the option table).
class Unk_OptionOrder : public CPtred { public: int GetOrder(int nKind, CString strName); };
class Unk_OptionOrderOwner { public: MS2Ptr<Unk_OptionOrder> GetOptionOrder(); };
unsigned short gms2_GetOptionLevel(int nCount, int nIndex);    // the enchant level from which the option of a place counts
int FindStatByName(const CString& strName);
unsigned FUN_14081d260(const CString& strName);     // the special stat of a name

// The copy that Clone expands; the group functions call theirs.
template<class Map> __forceinline void CopyOptionMap(Map& to,const Map& from) {
    for (POSITION pos=from.GetStartPosition();pos;from.GetNext(pos)) {
        to.SetAt(from.GetKeyAt(pos),from.GetValueAt(pos));
    }
}

// @gms 0x14037b010 ??0CItemOption@@QEAA@XZ
CItemOption::CItemOption() {
    ClearAll();
}

// @gms 0x14037b0b0 ?Clone@CItemOption@@QEAA?AV?$MS2Ptr@VCItemOption@@@@XZ
MS2Ptr<CItemOption> CItemOption::Clone() {
    MS2Ptr<CItemOption> spCopy(new CItemOption());
    spCopy->SetGroup3Active(m_bGroup3);
    spCopy->SetItem(m_nItemId,m_nRank);
    for (int i=0;i<9;i++) {
        CopyOptionMap(spCopy->m_aStat[i],m_aStat[i]);
        CopyOptionMap(spCopy->m_aSpecial[i],m_aSpecial[i]);
        spCopy->m_aMergeId[i]=m_aMergeId[i];
    }
    return spCopy;
}

// @gms 0x14037b350 ?ClearAll@CItemOption@@QEAAXXZ
void CItemOption::ClearAll() {
    m_bGroup3=false;
    m_nItemId=0;
    m_nRank=0;
    for (int i=0;i<9;i++) {
        m_aStat[i].RemoveAll();
        m_aSpecial[i].RemoveAll();
        m_aMergeId[i]=0;
    }
}

// @gms 0x14037b3c0 ?ClearGroups@CItemOption@@QEAAXXZ
void CItemOption::ClearGroups() {
    for (int i=0;i<9;i++) {
        m_aStat[i].RemoveAll();
        m_aSpecial[i].RemoveAll();
        m_aMergeId[i]=0;
    }
}

// @gms 0x14037b430 ?ClearGroup@CItemOption@@QEAAXH@Z
void CItemOption::ClearGroup(int nGroup) {
    if (nGroup<0 || nGroup>=9) return;
    m_aStat[nGroup].RemoveAll();
    m_aSpecial[nGroup].RemoveAll();
    m_aMergeId[nGroup]=0;
}

// @gms 0x14037b490 ?SetGroup3Active@CItemOption@@QEAAX_N@Z
void CItemOption::SetGroup3Active(bool bActive) {
    m_bGroup3=bActive;
}

// @gms 0x14037b4a0 ?TrySetStatOption@CItemOption@@QEAAHHHV?$MS2Ptr@VStatOption@@@@@Z
int CItemOption::TrySetStatOption(int nGroup, int nStat, MS2Ptr<StatOption> spOption) {
    if (!spOption->IsSet()) return 0;
    m_aStat[nGroup].SetAt(nStat,spOption);
    return 1;
}

// @gms 0x14037b5a0 ?TrySetSpecialOption@CItemOption@@QEAAHHIV?$MS2Ptr@VSpecialOption@@@@@Z
int CItemOption::TrySetSpecialOption(int nGroup, unsigned nStat, MS2Ptr<SpecialOption> spOption) {
    if (!spOption->IsSet()) return 0;
    m_aSpecial[nGroup].SetAt(reinterpret_cast<const Unk_SocketSpecialStat&>(nStat),spOption);
    return 1;
}

// @gms 0x14037b6a0 ?SetItem@CItemOption@@QEAAXIH@Z
void CItemOption::SetItem(unsigned nItemId, int nRank) {
    m_nItemId=nItemId;
    m_nRank=nRank;
}

// @gms 0x14037b6b0 ?GetItemId@CItemOption@@QEAAIXZ
unsigned CItemOption::GetItemId() {
    return m_nItemId;
}

// @gms 0x14037b6c0 ?GetRank@CItemOption@@QEAAHXZ
int CItemOption::GetRank() {
    return m_nRank;
}

// @gms 0x14037b6d0 ?SetMergeId@CItemOption@@QEAAXHH@Z
void CItemOption::SetMergeId(int nValue, int nGroup) {
    if (nGroup<0 || nGroup>=9) return;
    m_aMergeId[nGroup]=nValue;
}

// @gms 0x14037b6f0 ?GetMergeId@CItemOption@@QEAAHH@Z
int CItemOption::GetMergeId(int nGroup) {
    if (nGroup<0 || nGroup>=9) return 0;
    return m_aMergeId[nGroup];
}

// @gms 0x14037b710 ?SumStatValue@CItemOption@@QEAA?AV?$MS2Ptr@VStatOption@@@@IH@Z
MS2Ptr<StatOption> CItemOption::SumStatValue(unsigned nType, int bActiveOnly) {
    MS2Ptr<StatOption> spSum(new StatOption);
    for (size_t i=0;i<9;i++) {
        MS2Ptr<StatOption> spOption=GetStatOption((int)i,nType);
        if (spOption!=0 && (spOption->m_n18!=0 || !bActiveOnly)) {
            if (spOption->HasValue ()) spSum->m_nValue+=spOption->m_nValue;
            if (spOption->HasRate()) spSum->m_fRate=spOption->m_fRate+spSum->m_fRate;
        }
    }
    return spSum;
}

// @gms 0x14037b890 ?GetStatOption@CItemOption@@QEAA?AV?$MS2Ptr@VStatOption@@@@HH@Z
MS2Ptr<StatOption> CItemOption::GetStatOption(int nGroup, int nStat) {
    if (nGroup==3 && !m_bGroup3) return MS2Ptr<StatOption>(0);
    Unk_EnchantMap::CPair* pPair=m_aStat[nGroup].Lookup(nStat);
    if (pPair==NULL) return MS2Ptr<StatOption>(0);
    return pPair->m_value;
}

// @gms 0x14037b900 ?SumSpecialValue@CItemOption@@QEAA?AV?$MS2Ptr@VSpecialOption@@@@IH@Z
MS2Ptr<SpecialOption> CItemOption::SumSpecialValue(unsigned nType, int bActiveOnly) {
    MS2Ptr<SpecialOption> spSum(new SpecialOption);
    for (size_t i=0;i<9;i++) {
        MS2Ptr<SpecialOption> spOption=GetSpecialOption((int)i,nType);
        if (spOption!=0 && (spOption->m_n18!=0 || !bActiveOnly))
            spSum->Accumulate(spOption);
    }
    return spSum;
}

// @gms 0x14037ba60 ?GetSpecialOption@CItemOption@@QEAA?AV?$MS2Ptr@VSpecialOption@@@@HI@Z
MS2Ptr<SpecialOption> CItemOption::GetSpecialOption(int nGroup, unsigned nType) {
    Unk_SocketSpecialMap::CPair* pPair=m_aSpecial[nGroup].Lookup(reinterpret_cast<const Unk_SocketSpecialStat&>(nType));
    if (pPair==NULL) return MS2Ptr<SpecialOption>(0);
    return pPair->m_value;
}

// @gms 0x14037bad0 ?GetStatMap@CItemOption@@QEAAAEAV?$CAtlMap@HV?$MS2Ptr@VStatOption@@@@UUnk_EnchantKeyTraits@@V?$CElementTraits@V?$MS2Ptr@VStatOption@@@@@ATL@@@ATL@@H@Z
Unk_EnchantMap& CItemOption::GetStatMap(int nGroup) {
    return m_aStat[nGroup];
}

// @gms 0x14037baf0 ?GetSpecialMap@CItemOption@@QEAAAEAV?$CAtlMap@W4Unk_SocketSpecialStat@@V?$MS2Ptr@VSpecialOption@@@@V?$CElementTraits@W4Unk_SocketSpecialStat@@@ATL@@V?$CElementTraits@V?$MS2Ptr@VSpecialOption@@@@@4@@ATL@@H@Z
Unk_SocketSpecialMap& CItemOption::GetSpecialMap(int nGroup) {
    return m_aSpecial[nGroup];
}

// @gms 0x14037bb10 ?FUN_1405cb900@CItemOption@@QEAAXHHAEAV?$CRBMap@IV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$CElementTraits@I@2@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@@ATL@@@Z
void CItemOption::FUN_1405cb900(int nGroup, int nKind, Unk_OptionTextMap& kOut) {
    for (POSITION pos=m_aStat[nGroup].GetStartPosition();pos;m_aStat[nGroup].GetNext(pos)) {
        int nStat=m_aStat[nGroup].GetKeyAt(pos);
        MS2Ptr<StatOption> spOption=m_aStat[nGroup].GetValueAt(pos);
        CString strName;
        if (spOption->HasRate()) strName=s_definitions[nStat].m_strRate;
        else if (spOption->HasValue ()) strName=s_definitions[nStat].m_strValue;
        unsigned nOrder=reinterpret_cast<Unk_OptionOrderOwner*>(GetItemOptionTable())->GetOptionOrder()->GetOrder(nKind,strName);
        CString strKey((const char*)GetStatName((unsigned)nStat));
        kOut.SetAt(nOrder,strKey);
    }
    for (POSITION pos=m_aSpecial[nGroup].GetStartPosition();pos;m_aSpecial[nGroup].GetNext(pos)) {
        Unk_SocketSpecialStat eStat=m_aSpecial[nGroup].GetKeyAt(pos);
        MS2Ptr<SpecialOption> spOption=m_aSpecial[nGroup].GetValueAt(pos);
        CString strName;
        if (spOption->HasRate()) strName=DAT_143ab1a40[eStat].m_strRate;
        else if (spOption->HasValue ()) strName=DAT_143ab1a40[eStat].m_strValue;
        unsigned nOrder=reinterpret_cast<Unk_OptionOrderOwner*>(GetItemOptionTable())->GetOptionOrder()->GetOrder(nKind,strName);
        CString strKey((const char*)FUN_14081d380(eStat));
        kOut.SetAt(nOrder,strKey);
    }
}

// @gms 0x14037bf50 ?UpdateActiveOptions@CItemOption@@QEAAXG@Z
void CItemOption::UpdateActiveOptions(unsigned short nLevel) {
    Unk_OptionTextMap kNames;
    FUN_1405cb900(2,3,kNames);
    int nIndex=0;
    int nCount=(int)kNames.GetCount();
    for (POSITION pos=kNames.GetHeadPosition();pos;kNames.GetNext(pos)) {
        int bActive=nLevel>=gms2_GetOptionLevel(nCount,nIndex);
        const CString& strName=kNames.GetValueAt(pos);
        int nStat=FindStatByName(strName);
        if (nStat!=0x23) {
            MS2Ptr<StatOption> spOption;
            if (m_aStat[2].Lookup(nStat,spOption)) spOption->m_n18=bActive;
            nIndex++;
        }
        else {
            unsigned nSpecial=FUN_14081d260(strName);
            if (nSpecial!=0xb4) {
                MS2Ptr<SpecialOption> spOption;
                if (m_aSpecial[2].Lookup(reinterpret_cast<const Unk_SocketSpecialStat&>(nSpecial),spOption)) spOption->m_n18=bActive;
                nIndex++;
            }
        }
    }
}

// @gms 0x14037c210 ?GetGroupOptionCount@CItemOption@@QEAAHH@Z
int CItemOption::GetGroupOptionCount(int nGroup) {
    return (int)(m_aStat[nGroup].GetCount()+m_aSpecial[nGroup].GetCount());
}

// @gms 0x14037c230 ?HasAbilitySpecial@CItemOption@@QEBAHH@Z
BOOL CItemOption::HasAbilitySpecial(int nGroup) const {
    const Unk_SocketSpecialMap& kMap=m_aSpecial[nGroup];
    for (POSITION pos=kMap.GetStartPosition();pos;kMap.GetNext(pos)) {
        if (FUN_14081d830(kMap.GetKeyAt(pos))!=0) return TRUE;
    }
    return FALSE;
}

// @gms 0x14037c300 ?HasSpecialAbility@CItemOption@@QEAAHXZ
int CItemOption::HasSpecialAbility() {
    const Unk_SpecialAbilityMap& kMap=g_kSpecialAbilityMap;
    for (POSITION pos=kMap.GetStartPosition();pos;kMap.GetNext(pos)) {
        Unk_SocketSpecialStat eStat=kMap.GetKeyAt(pos);
        for (size_t i=0;i<9;i++) {
            MS2Ptr<SpecialOption> spOption=GetSpecialOption((int)i,eStat);
            if (spOption!=0) return 1;
        }
    }
    return 0;
}

// @gms 0x14037c450 ?CollectSpecialAbilityValues@CItemOption@@QEAAXAEAV?$CAtlMap@IGV?$CElementTraits@I@ATL@@V?$CElementTraits@G@2@@ATL@@@Z
void CItemOption::CollectSpecialAbilityValues(ATL::CAtlMap<unsigned, unsigned short>& kOut) {
    const Unk_SpecialAbilityMap& kMap=g_kSpecialAbilityMap;
    for (POSITION pos=kMap.GetStartPosition();pos;kMap.GetNext(pos)) {
        Unk_SocketSpecialStat eStat=kMap.GetKeyAt(pos);
        unsigned nAbility=kMap.GetValueAt(pos);
        for (size_t i=0;i<9;i++) {
            MS2Ptr<SpecialOption> spOption=GetSpecialOption((int)i,eStat);
            if (spOption!=0) {
                unsigned short nValue=0;
                kOut.Lookup(nAbility,nValue);
                nValue+=(unsigned short)(int)spOption->GetValue();
                kOut.SetAt(nAbility,nValue);
            }
        }
    }
}

// @gms 0x14037c660 ?Serialize@CItemOption@@QEAAXAEAVCOutputStream@@@Z
void CItemOption::Serialize(COutputStream& kOut) {
    kOut.WriteUInt8(m_bGroup3);
    for (unsigned i=0;i<9;i++) {
        kOut.WriteInt16((short)m_aStat[i].GetCount());
        for (POSITION pos=m_aStat[i].GetStartPosition();pos;m_aStat[i].GetNext(pos)) {
            int nStat=m_aStat[i].GetKeyAt(pos);
            MS2Ptr<StatOption> spOption=m_aStat[i].GetValueAt(pos);
            kOut.WriteInt16((short)nStat);
            spOption->Write(kOut);
        }
        kOut.WriteInt16((short)m_aSpecial[i].GetCount());
        for (POSITION pos=m_aSpecial[i].GetStartPosition();pos;m_aSpecial[i].GetNext(pos)) {
            Unk_SocketSpecialStat eStat=m_aSpecial[i].GetKeyAt(pos);
            MS2Ptr<SpecialOption> spOption=m_aSpecial[i].GetValueAt(pos);
            kOut.WriteInt16((short)eStat);
            spOption->Write(kOut);
        }
        kOut.WriteInt32(m_aMergeId[i]);
    }
}

// @gms 0x14037c900 ?Deserialize@CItemOption@@QEAAXAEAVCInputStream@@@Z
void CItemOption::Deserialize(CInputStream& kIn) {
    ClearAll();
    m_bGroup3=kIn.ReadUInt8()==1;
    for (unsigned i=0;i<9;i++) {
        unsigned nCount=(unsigned short)kIn.ReadInt16();
        for (unsigned j=0;j<nCount;j++) {
            MS2Ptr<StatOption> spOption(new StatOption);
            int nStat=(unsigned short)kIn.ReadInt16();
            spOption->Read(kIn);
            m_aStat[i].SetAt(nStat,spOption);
        }
        unsigned nSpecialCount=(unsigned short)kIn.ReadInt16();
        for (unsigned j=0;j<nSpecialCount;j++) {
            MS2Ptr<SpecialOption> spOption(new SpecialOption);
            Unk_SocketSpecialStat eStat=(Unk_SocketSpecialStat)(unsigned short)kIn.ReadInt16();
            spOption->Read(kIn);
            m_aSpecial[i].SetAt(eStat,spOption);
        }
        m_aMergeId[i]=kIn.ReadInt32();
    }
}

// @gms 0x14037cb10 ?GetLastMergeStep@CItemOption@@QEAAHXZ
int CItemOption::GetLastMergeStep() {
    if (m_aStat[8].GetCount()!=0 || m_aSpecial[8].GetCount()!=0) return 5;
    if (m_aStat[7].GetCount()!=0 || m_aSpecial[7].GetCount()!=0) return 4;
    if (m_aStat[6].GetCount()!=0 || m_aSpecial[6].GetCount()!=0) return 3;
    if (m_aStat[5].GetCount()!=0 || m_aSpecial[5].GetCount()!=0) return 2;
    if (m_aStat[4].GetCount()!=0 || m_aSpecial[4].GetCount()!=0) return 1;
    return 0;
}

// @gms 0x14037cba0 ?CopyGroupFrom@CItemOption@@QEAAHV?$MS2Ptr@VCItemOption@@@@H@Z
int CItemOption::CopyGroupFrom(MS2Ptr<CItemOption> spSource, int nGroup) {
    if (spSource==0) return 0;
    m_aStat[nGroup].RemoveAll();
    m_aSpecial[nGroup].RemoveAll();
    CopyEnchantMap(m_aStat[nGroup],spSource->m_aStat[nGroup]);
    CopyEnchantMap(m_aSpecial[nGroup],spSource->m_aSpecial[nGroup]);
    return 1;
}

// @gms 0x14037cc90 ?SetGroup@CItemOption@@QEAAHHAEBV?$CAtlMap@HV?$MS2Ptr@VStatOption@@@@UUnk_EnchantKeyTraits@@V?$CElementTraits@V?$MS2Ptr@VStatOption@@@@@ATL@@@ATL@@AEBV?$CAtlMap@W4Unk_SocketSpecialStat@@V?$MS2Ptr@VSpecialOption@@@@V?$CElementTraits@W4Unk_SocketSpecialStat@@@ATL@@V?$CElementTraits@V?$MS2Ptr@VSpecialOption@@@@@4@@3@@Z
BOOL CItemOption::SetGroup(int nGroup, const Unk_EnchantMap& kStat, const Unk_SocketSpecialMap& kSpecial) {
    m_aStat[nGroup].RemoveAll();
    m_aSpecial[nGroup].RemoveAll();
    CopyEnchantMap(m_aStat[nGroup],kStat);
    CopyEnchantMap(m_aSpecial[nGroup],kSpecial);
    return TRUE;
}
#endif  // !MS2_GMS2

MS2_EMIT_CRT_MEMMOVE_S();
