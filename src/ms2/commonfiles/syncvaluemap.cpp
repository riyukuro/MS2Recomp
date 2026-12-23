// syncvaluemap.cpp - the kind -> text map of a player's survival skins, see syncvaluemap.h. Only the GMS2 client has it;
// the file name is invented.
// MS2-UNIT: ?\syncvaluemap.cpp
#ifdef MS2_GMS2
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/placeholder/cinpacket.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/ms2format.h"
#include "ms2/commonfiles/syncvaluemap.h"

int FUN_140718170(const CString& s);                    // text -> int
unsigned int ParseUInt(const CString& s);
__int64 FUN_1407182f0(const CString& s);                // text -> __int64
bool FUN_140718390(const CString& s);                   // text -> bool
float FUN_140718450(const CString& s);                  // text -> float

// @gms 0x14048da90 ?Set@CSyncValueMap@@QEAAXW4SurvivalSkinKind@@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@Z
void CSyncValueMap::Set(SurvivalSkinKind eKind, CString strValue)
{
    Unk_LockGuard guard(m_lock);
    m_map.SetAt(eKind, strValue);
}

// @gms 0x14048db00 ?SetInt@CSyncValueMap@@QEAAXW4SurvivalSkinKind@@AEBH@Z
void CSyncValueMap::SetInt(SurvivalSkinKind eKind, const int& nValue)
{
    CString strValue = Unk_SocketFormat("{0}", nValue);
    Set(eKind, strValue);
}

// @gms 0x14048dbd0 ?SetUInt@CSyncValueMap@@QEAAXW4SurvivalSkinKind@@AEBI@Z
void CSyncValueMap::SetUInt(SurvivalSkinKind eKind, const unsigned& nValue)
{
    CString strValue = Unk_SocketFormat("{0}", nValue);
    Set(eKind, strValue);
}

// @gms 0x14048dca0 ?SetInt64@CSyncValueMap@@QEAAXW4SurvivalSkinKind@@AEB_J@Z
void CSyncValueMap::SetInt64(SurvivalSkinKind eKind, const __int64& nValue)
{
    CString strValue = Unk_SocketFormat("{0}", nValue);
    Set(eKind, strValue);
}

// @gms 0x14048dd70 ?SetFloat@CSyncValueMap@@QEAAXW4SurvivalSkinKind@@AEBM@Z
void CSyncValueMap::SetFloat(SurvivalSkinKind eKind, const float& fValue)
{
    CString strValue = Unk_SocketFormat("{0}", fValue);
    Set(eKind, strValue);
}

// @gms 0x14048de40 ?SetBool@CSyncValueMap@@QEAAXW4SurvivalSkinKind@@AEB_N@Z
void CSyncValueMap::SetBool(SurvivalSkinKind eKind, const bool& bValue)
{
    CString strValue = Unk_SocketFormat("{0}", (int)bValue);
    Set(eKind, strValue);
}

// @gms 0x14048df10 ?Get@CSyncValueMap@@QEAA_NW4SurvivalSkinKind@@AEAV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@Z
bool CSyncValueMap::Get(SurvivalSkinKind eKind, CString& strValue)
{
    Unk_LockGuard guard(m_lock);
    if (m_map.Lookup(eKind, strValue))
        return true;
    return false;
}

// @gms 0x14048dfb0 ?GetInt@CSyncValueMap@@QEAA_NW4SurvivalSkinKind@@AEAH@Z
bool CSyncValueMap::GetInt(SurvivalSkinKind eKind, int& nValue)
{
    CString strValue;
    if (!Get(eKind, strValue))
        return false;
    nValue = FUN_140718170(strValue);
    return true;
}

// @gms 0x14048e070 ?GetUInt@CSyncValueMap@@QEAA_NW4SurvivalSkinKind@@AEAI@Z
bool CSyncValueMap::GetUInt(SurvivalSkinKind eKind, unsigned& nValue)
{
    CString strValue;
    if (!Get(eKind, strValue))
        return false;
    nValue = ParseUInt(strValue);
    return true;
}

// @gms 0x14048e130 ?GetInt64@CSyncValueMap@@QEAA_NW4SurvivalSkinKind@@AEA_J@Z
bool CSyncValueMap::GetInt64(SurvivalSkinKind eKind, __int64& nValue)
{
    CString strValue;
    if (!Get(eKind, strValue))
        return false;
    nValue = FUN_1407182f0(strValue);
    return true;
}

// @gms 0x14048e1f0 ?GetFloat@CSyncValueMap@@QEAA_NW4SurvivalSkinKind@@AEAM@Z
bool CSyncValueMap::GetFloat(SurvivalSkinKind eKind, float& fValue)
{
    CString strValue;
    if (!Get(eKind, strValue))
        return false;
    fValue = FUN_140718450(strValue);
    return true;
}

// @gms 0x14048e2b0 ?GetBool@CSyncValueMap@@QEAA_NW4SurvivalSkinKind@@AEA_N@Z
bool CSyncValueMap::GetBool(SurvivalSkinKind eKind, bool& bValue)
{
    CString strValue;
    if (!Get(eKind, strValue))
        return false;
    bValue = FUN_140718390(strValue);
    return true;
}

// @gms 0x14048e370 ?Write@CSyncValueMap@@QEAAXAEAVCOutputStream@@@Z
void CSyncValueMap::Write(COutputStream& stream)
{
    Unk_LockGuard guard(m_lock);
    stream.WriteInt32((int)m_map.GetCount());
    for (POSITION pos = m_map.GetStartPosition(); pos != 0; m_map.GetNext(pos))
    {
        stream.WriteInt32(m_map.GetKeyAt(pos));
        stream.WriteString(m_map.GetValueAt(pos));
    }
}

// @gms 0x14048e470 ?Read@CSyncValueMap@@QEAAXAEAVCInputStream@@@Z
void CSyncValueMap::Read(CInputStream& stream)
{
    Unk_LockGuard guard(m_lock);
    m_map.RemoveAll();
    int nCount = stream.ReadInt32();
    for (int i = 0; i < nCount; ++i)
    {
        SurvivalSkinKind eKind = (SurvivalSkinKind)stream.ReadInt32();
        CString strValue = stream.ReadString();
        m_map.SetAt(eKind, strValue);
    }
}

// @gms 0x14048e630 ?WriteOne@CSyncValueMap@@QEAA_NW4SurvivalSkinKind@@AEAVCOutputStream@@@Z
bool CSyncValueMap::WriteOne(SurvivalSkinKind eKind, COutputStream& stream)
{
    Unk_LockGuard guard(m_lock);
    CString strValue;
    if (!m_map.Lookup(eKind, strValue))
        return false;
    stream.WriteInt32(eKind);
    stream.WriteString(strValue);
    return true;
}

// @gms 0x14048e6f0 ?ReadOne@CSyncValueMap@@QEAA_NAEAVCInputStream@@AEAW4SurvivalSkinKind@@@Z
bool CSyncValueMap::ReadOne(CInputStream& stream, SurvivalSkinKind& eKind)
{
    Unk_LockGuard guard(m_lock);
    SurvivalSkinKind eRead = (SurvivalSkinKind)stream.ReadInt32();
    CString strValue = stream.ReadString();
    m_map.SetAt(eRead, strValue);
    eKind = eRead;
    return true;
}
#endif  // MS2_GMS2
