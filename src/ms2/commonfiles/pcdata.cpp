// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). CPCData (the persisted player record) and CPCDataPack (the
// three byte buffers it travels in), with the ATL array / CByteBuffer glue instantiated here. See pcdata.h.
// MS2-UNIT: ?\pcdata.cpp
// MS2-RANGE: 0x14071e2f0-0x140721000 .text$mn
// MS2-GUESS-LOOKALIKES
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ?GetAt@?$CAtlArray@V?$MS2Ptr@VCItem@@@@V?$CElementTraits@V?$MS2Ptr@VCItem@@@@@ATL@@@ATL@@QEBAAEBV?$MS2Ptr@VCItem@@@@_K@Z 0x140720ac0 ; unique
// MS2-PINS-END tplpin
// MS2-PIN: ??1CPCData@@UEAA@XZ 0x1407209c0
// MS2-PIN: ??_GCPCData@@UEAAPEAXI@Z 0x140720b00
// MS2-PIN: ??_GCPCDataPack@@UEAAPEAXI@Z 0x140720b40
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"
#include <atlcoll.h>
#include "ms2/commonfiles/pcdata.h"
#include "ms2/placeholder/exception.h"
#include "cryptopp562/cryptlib.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"

// ---- unit-local views of exe objects --------------------------------------------------------------------------------------

__int64 GetServerTime();                                    // the server time

// The Crypto++ CRC32 hash object: ctor 0x142351b30 (in the library), implicit dtor 0x140720aa0 (here).
#include "cryptopp562/crc.h"
MS2_CHECK_SIZE(CryptoPP::CRC32, 0x10);
//
//
//
//
//
//
//
//

// ---- CPCData ---------------------------------------------------------------------------------------------------------------

// @0x14071e2f0
CPCData::CPCData()
    : m_n18(0), m_n20(0), m_n30(1), m_n34(1), m_n38(10), m_n3c(3), m_n40(0), m_n44(0),
      m_n3c8(0), m_n3cc(0), m_n3d0(0), m_n3d4(0), m_n3f8(0), m_n3fc(0), m_n400(0), m_n408(0), m_n40c(0), m_n418(0),
      m_n430(0), m_n438(0)
{
    memset(m_a48, 0, sizeof(m_a48));
    memset(m_a160, 0, sizeof(m_a160));
    memset(m_a278, 0, sizeof(m_a278));

#ifdef MS2_GMS2
    memset(&m_map390, 0, sizeof(m_map390));
#endif  // MS2_GMS2
    memset(m_an410, 0, sizeof(m_an410));
}

// @0x14071e570
void CPCData::Write(COutputStream& out)
{
    out.WriteInt64(m_n18);
    out.WriteInt64(m_n20);
    out.WriteUnicodeString(m_str28);
    out.WriteInt16(m_n30);
    out.WriteInt32(m_n34);
    out.WriteInt32(m_n38);
    out.WriteInt32(m_n3c);
    out.WriteInt32(m_n40);
    out.WriteUInt8(m_n44);
    out.WriteBytes(m_a48, 0x118);
    out.WriteBytes(m_a160, 0x118);
    out.WriteBytes(m_a278, 0x118);
#ifndef MS2_GMS2
    out.WriteInt32((int)m_map390.size());
    for (std::pair<const Unk_PcMapKey, int> entry : m_map390) {
        out.WriteInt16((short)entry.first);
        out.WriteInt32(entry.second);
    }
#else   // MS2_GMS2
    out.WriteBytes(m_map390.m_statRate, sizeof(m_map390.m_statRate));
    out.WriteBytes(m_map390.m_sa[0], sizeof(m_map390.m_sa[0]));
    out.WriteBytes(m_map390.m_sa[1], sizeof(m_map390.m_sa[1]));
#endif  // !MS2_GMS2
    out.WriteUnicodeStringA(m_str3a0);
    out.WriteUnicodeString(m_str3a8);
    out.WriteUnicodeString(m_str3b0);
    out.WriteUnicodeString(m_str3b8);
    out.WriteUnicodeString(m_str3c0);
    out.WriteInt32(m_n3c8);
    out.WriteInt32(m_n3cc);
    out.WriteInt32(m_n3d0);
    out.WriteInt32(m_n3d4);
    int nCount = (int)m_arr3d8.GetCount();
    out.WriteInt32(nCount);
    for (int i = 0; i < nCount; i++) {
        out.WriteInt32(m_arr3d8[i]);
    }
    out.WriteInt32(m_n3f8);
    out.WriteInt32(m_n3fc);
    out.WriteInt64(m_n400);
    out.WriteInt32(m_n408);
    out.WriteInt32(m_n40c);
    out.WriteInt32(m_an410[0]);
    out.WriteInt32(m_an410[1]);
    out.WriteInt16(m_n418);
    out.WriteUnicodeString(m_str420);
    out.WriteUnicodeString(m_str428);
    out.WriteInt64(m_n430);
    out.WriteInt64(m_n438);
}

// @0x14071ec80
void CPCData::Read(CInputStream& in)
{
    m_n18 = in.ReadInt64();
    m_n20 = in.ReadInt64();
    m_str28 = in.ReadUnicodeString();
    m_n30 = in.ReadInt16();
    m_n34 = in.ReadInt32();
    m_n38 = in.ReadInt32();
    m_n3c = in.ReadInt32();
    m_n40 = in.ReadInt32();
    m_n44 = in.ReadUInt8();
    in.ReadBytes(m_a48, 0x118);
    in.ReadBytes(m_a160, 0x118);
    in.ReadBytes(m_a278, 0x118);
#ifndef MS2_GMS2
    int nPairs = in.ReadInt32();
    for (int i = 0; i < nPairs; i++) {
        Unk_PcMapKey nKey = (Unk_PcMapKey)(unsigned short)in.ReadInt16();
        int nValue = in.ReadInt32();
        m_map390[nKey] = nValue;
    }
#else   // MS2_GMS2
    in.ReadBytes(m_map390.m_statRate, sizeof(m_map390.m_statRate));
    in.ReadBytes(m_map390.m_sa[0], sizeof(m_map390.m_sa[0]));
    in.ReadBytes(m_map390.m_sa[1], sizeof(m_map390.m_sa[1]));
#endif  // !MS2_GMS2
    m_str3a0 = in.ReadUnicodeStringA();
    m_str3a8 = in.ReadUnicodeString();
    m_str3b0 = in.ReadUnicodeString();
    m_str3b8 = in.ReadUnicodeString();
    m_str3c0 = in.ReadUnicodeString();
    m_n3c8 = in.ReadInt32();
    m_n3cc = in.ReadInt32();
    m_n3d0 = in.ReadInt32();
    m_n3d4 = in.ReadInt32();
    m_arr3d8.RemoveAll();
    int nCount = in.ReadInt32();
    for (int j = 0; j < nCount; j++) {
        m_arr3d8.Add(in.ReadInt32());
    }
    m_n3f8 = in.ReadInt32();
    m_n3fc = in.ReadInt32();
    m_n400 = in.ReadInt64();
    m_n408 = in.ReadInt32();
    m_n40c = in.ReadInt32();
    m_an410[0] = in.ReadInt32();
    m_an410[1] = in.ReadInt32();
    m_n418 = (unsigned short)in.ReadInt16();
    m_str420 = in.ReadUnicodeString();
    m_str428 = in.ReadUnicodeString();
    m_n430 = in.ReadInt64();
    m_n438 = in.ReadInt64();
}

// ---- CPCDataPack -----------------------------------------------------------------------------------------------------------

// @0x14071f480
CPCDataPack::CPCDataPack()
    : m_n20(0), m_n28(0)
{
}

// @0x14071f510
CPCDataPack::~CPCDataPack()
{
}

// @0x14071f580
void CPCDataPack::Write(COutputStream& out)
{
    out.WriteInt64(m_n18);
    out.WriteInt64(m_n20);
    out.WriteInt64(m_n28);
    unsigned nSize = 0;
    nSize = m_bufRecord.GetLength();
    out.WriteInt32(nSize);
    out.WriteBytes(m_bufRecord.GetData(), nSize);
    nSize = m_bufItems.GetLength();
    out.WriteInt32(nSize);
    out.WriteBytes(m_bufItems.GetData(), nSize);
    nSize = m_bufExtra.GetLength();
    out.WriteInt32(nSize);
    out.WriteBytes(m_bufExtra.GetData(), nSize);
}

// @0x14071f710
void CPCDataPack::Read(CInputStream& in)
{
    m_n18 = in.ReadInt64();
    m_n20 = in.ReadInt64();
    m_n28 = in.ReadInt64();
    int nSize = 0;
    nSize = in.ReadInt32();
    m_bufRecord.FUN_140204670(nSize);
    in.ReadBytes(m_bufRecord.GetBuffer(), nSize);
    nSize = in.ReadInt32();
    m_bufItems.FUN_140204670(nSize);
    in.ReadBytes(m_bufItems.GetBuffer(), nSize);
    nSize = in.ReadInt32();
    m_bufExtra.FUN_140204670(nSize);
    in.ReadBytes(m_bufExtra.GetBuffer(), nSize);
}

// @0x14071f8a0
void CPCDataPack::ReadRecord(CPCData* pData)
{
    CByteBuffer buf /*GMS2 buf(CByteBuffer::kInPlace)*/;
    m_bufRecord.AppendRemainingTo(buf);
    buf.SetOffset(0);
    pData->Read(buf);
}

// @0x14071f920
void CPCDataPack::WriteRecord(CPCData* pData)
{
    pData->Write(m_bufRecord);
}


#ifdef MS2_GMS2
static __forceinline bool IsAfterZero(const CMsTime& tm)
{
    CMsTime tmNull(0);
    return tm > tmNull;
}

static __forceinline bool IsZeroTime(const CMsTime& tm)
{
    CMsTime tmNull(0);
    return tm == tmNull;
}
#endif  // MS2_GMS2
// @0x14071f950
void CPCDataPack::WriteItems(const ItemArray& aEquip, const ItemArray& aExtra, const CMsTime& tmBegin, const CMsTime& tmEnd,
                                const ItemArray& aMore)
{
    int nEquip = (int)aEquip.GetCount();
    m_bufItems.WriteUInt8((unsigned char)nEquip);
    for (int i = 0; i < nEquip; i++) {
        const MS2Ptr<CItem>& spItem = aEquip.GetAt(i);
        m_bufItems.WriteInt32(spItem->GetItemId());
        m_bufItems.WriteInt64(spItem->GetItemUid());
#ifndef MS2_GMS2
        m_bufItems.WriteUInt8(spItem->FUN_140526c30());
#else   // MS2_GMS2
        m_bufItems.WriteUnicodeStringA(spItem->GetEquipSlotName());
#endif  // !MS2_GMS2
        m_bufItems.WriteInt32(spItem->GetRarity());
        spItem->WriteToStream(m_bufItems);
    }
#ifndef MS2_GMS2
    bool bTimed = false;
    CMsTime tmNull(0);
    if (tmBegin > tmNull) {
        CMsTime tmNull2(0);
        bTimed = tmEnd == tmNull2 || GetServerTime() < tmEnd.Get();
    }
#else   // MS2_GMS2
    bool bTimed = false;
    if (IsAfterZero(tmBegin))
        bTimed = IsZeroTime(tmEnd) || GetServerTime() < tmEnd.Get();
#endif  // !MS2_GMS2
    m_bufItems.WriteBool(bTimed);
    m_bufItems.WriteInt64(tmBegin.Get());
    m_bufItems.WriteInt64(tmEnd.Get());
    int nMore = (int)aMore.GetCount();
    m_bufItems.WriteUInt8((unsigned char)nMore);
    for (int j = 0; j < nMore; j++) {
        const MS2Ptr<CItem>& spItem = aMore.GetAt(j);
        m_bufItems.WriteInt32(spItem->GetItemId());
        m_bufItems.WriteInt64(spItem->GetItemUid());
#ifndef MS2_GMS2
        m_bufItems.WriteUInt8(spItem->FUN_140526c30());
#else   // MS2_GMS2
        m_bufItems.WriteUnicodeStringA(spItem->GetEquipSlotName());
#endif  // !MS2_GMS2
        m_bufItems.WriteInt32(spItem->GetRarity());
        spItem->WriteToStream(m_bufItems);
    }
    int nExtra = (int)aExtra.GetCount();
    m_bufExtra.WriteUInt8((unsigned char)nExtra);
    for (int k = 0; k < nExtra; k++) {
        const MS2Ptr<CItem>& spItem = aExtra.GetAt(k);
        m_bufExtra.WriteUInt8(spItem->GetSlot());
        m_bufExtra.WriteInt32(spItem->GetItemId());
        m_bufExtra.WriteInt64(spItem->GetItemUid());
        m_bufExtra.WriteInt32(spItem->GetRarity());
        spItem->WriteToStream(m_bufExtra);
    }
}

// @0x140720030
void CPCDataPack::ReadItems(ItemArray& aEquip, ItemArray& aExtra, bool& bTimed, CMsTime& tmBegin, CMsTime& tmEnd,
                                ItemArray& aMore)
{
    unsigned nEquip = m_bufItems.ReadUInt8();
    for (int i = 0; i < (int)nEquip; i++) {
        int nId = m_bufItems.ReadInt32();
        __int64 nUid = m_bufItems.ReadInt64();
#ifndef MS2_GMS2
        unsigned nRarity = m_bufItems.ReadUInt8();
#else   // MS2_GMS2
        CString strSlot = m_bufItems.ReadUnicodeStringA();
#endif  // !MS2_GMS2
        int nAmount = m_bufItems.ReadInt32();
        MS2Ptr<CItem> spItem(new CItem);
        if (!spItem->FUN_140523c40(nId, nAmount, 0)) {
            break;
        }
#ifndef MS2_GMS2
        spItem->FUN_140526c10(nRarity);
#else   // MS2_GMS2
        spItem->SetEquipSlotName(strSlot);
#endif  // !MS2_GMS2
        spItem->ReadFromStream(static_cast<CInputStream&>(m_bufItems));
        spItem->SetItemUid(nUid);
        spItem->SetObjectId(0);
        aEquip.Add(spItem);
    }
    bTimed = m_bufItems.ReadBool();
    tmBegin = m_bufItems.ReadInt64();
    tmEnd = m_bufItems.ReadInt64();
    unsigned nMore = m_bufItems.ReadUInt8();
    for (int j = 0; j < (int)nMore; j++) {
        int nId = m_bufItems.ReadInt32();
        __int64 nUid = m_bufItems.ReadInt64();
#ifndef MS2_GMS2
        unsigned nRarity = m_bufItems.ReadUInt8();
#else   // MS2_GMS2
        CString strSlot = m_bufItems.ReadUnicodeStringA();
#endif  // !MS2_GMS2
        int nAmount = m_bufItems.ReadInt32();
        MS2Ptr<CItem> spItem(new CItem);
        if (!spItem->FUN_140523c40(nId, nAmount, 0)) {
            break;
        }
#ifndef MS2_GMS2
        spItem->FUN_140526c10(nRarity);
#else   // MS2_GMS2
        spItem->SetEquipSlotName(strSlot);
#endif  // !MS2_GMS2
        spItem->ReadFromStream(static_cast<CInputStream&>(m_bufItems));
        spItem->SetItemUid(nUid);
        spItem->SetObjectId(0);
        spItem->SetVariant(2);
        aMore.Add(spItem);
    }
    unsigned nExtra = m_bufExtra.ReadUInt8();
    for (int k = 0; k < (int)nExtra; k++) {
        unsigned char nUnused = m_bufExtra.ReadUInt8();
        int nId = m_bufExtra.ReadInt32();
        __int64 nUid = m_bufExtra.ReadInt64();
        int nAmount = m_bufExtra.ReadInt32();
        MS2Ptr<CItem> spItem(new CItem);
        if (!spItem->FUN_140523c40(nId, nAmount, 0)) {
            return;
        }
        spItem->ReadFromStream(static_cast<CInputStream&>(m_bufExtra));
        spItem->SetItemUid(nUid);
        spItem->SetObjectId(0);
        aExtra.Add(spItem);
    }
}

// @0x140720850
int CPCDataPack::FUN_140720850()
{
    int nCrcRecord = 0;
    int nCrcItems = 0;
    int nCrcExtra = 0;
    try {
        CryptoPP::CRC32 crc;
        int nOut;
        crc.CryptoPP::HashTransformation::CalculateDigest(reinterpret_cast<unsigned char*>(&nOut), m_bufRecord.GetData(), m_bufRecord.GetLength());
        nCrcRecord = nOut;
        crc.CryptoPP::HashTransformation::CalculateDigest(reinterpret_cast<unsigned char*>(&nOut), m_bufItems.GetData(), m_bufItems.GetLength());
        nCrcItems = nOut;
        crc.CryptoPP::HashTransformation::CalculateDigest(reinterpret_cast<unsigned char*>(&nOut), m_bufExtra.GetData(), m_bufExtra.GetLength());
        nCrcExtra = nOut;
    } catch (CryptoPP::Exception&) {
        return 0;
    }
    return nCrcRecord + nCrcItems + nCrcExtra;
}

// 0x140720aa0 is the implicit CryptoPP::CRC32::~CRC32 (emitted by the local above)
//
//
//
//

// ---- CByteBuffer members defined here ------------------------------------------------------------------------------------

// @0x140720c30 The exe calls the const CAtlArray::operator[] (0x140517f50) on this+0x18 directly, and the
// count is computed inline in the args (a named count local routes this+0x18 through rax).
void CByteBuffer::AppendRemainingTo(CByteBuffer& dest)
{
    dest.WriteBytes(&static_cast<const ATL::CAtlArray<unsigned char>&>(m_aByteBuff)[0] + m_uOffset,
        m_uLength - m_uOffset);
}

// @0x140720e90
void CByteBuffer::SetOffset(unsigned uOffset)
{
    if (uOffset <= m_uLength) {
        m_uOffset = uOffset;
        return;
    }
    CString text;
    FormatDecodeError(text, CString("SetOffset"));
    throw Exception(text, 0x26);
}
