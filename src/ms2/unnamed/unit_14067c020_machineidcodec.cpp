// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). The 16-byte machine id (CMachineIDManager::m_id): zero init, copy,
// compare, wire (de)serialisation, copy to/from a byte buffer and the dashed hex text, plus this TU's UCRT memmove_s copy.
// Class and member names are invented (the range is unnamed in the exe).
// MS2-UNIT: unit_14067c020
// MS2-RANGE: 0x14067c020-0x14067c600 .text$mn
// MS2-PINS-BEGIN tplpin
// MS2-PINS-END tplpin
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"
#include <errno.h>
#include <string.h>
#include "ms2/commonfiles/stream.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"

// (0x140203bf0 is ATL::CAtlArray<unsigned char>::operator[](size_t); the exe passes &buf as its this)

class Unk_MachineId
{
public:
    Unk_MachineId();                                                // 0x14067c020, zero-inits
    Unk_MachineId* CopyFrom(const Unk_MachineId* pOther);      // copy
    Unk_MachineId* Assign(const Unk_MachineId* pOther);      // assignment
    Unk_MachineId* SetFromBuffer(const CByteBuffer& buf);           // from a buffer of up to 16 bytes
    bool IsEqual(const Unk_MachineId* pOther) const;          // equal
    bool IsNotEqual(const Unk_MachineId* pOther) const;          // not equal
    bool FUN_14067c260(const Unk_MachineId* pOther) const;          // bytes 6..9 equal
    void Write(COutputStream* pOut) const;
    void Read(CInputStream* pIn);
    void CopyToBuffer(CByteBuffer& buf) const;
    void Clear();                                           // clear
    CStringW ToString() const;                                 // "AA-BB-..." hex text

    unsigned char m_data[16];
};
MS2_CHECK_SIZE(Unk_MachineId, 0x10);

// @0x14067c020
Unk_MachineId::Unk_MachineId()
{
    Clear();
}
MS2_REPLACE_CTOR(0x14067C020, Unk_MachineId, 29, 0xAC794091);

// @0x14067c050
Unk_MachineId* Unk_MachineId::CopyFrom(const Unk_MachineId* pOther)
{
    memcpy(m_data, pOther->m_data, 16);
    return this;
}
MS2_REPLACE_METHOD(0x14067C050, Unk_MachineId, CopyFrom, 37, 0x65761C45);

// @0x14067c080
Unk_MachineId* Unk_MachineId::Assign(const Unk_MachineId* pOther)
{
    if (this != pOther)
        memcpy(m_data, pOther->m_data, 16);
    return this;
}
MS2_REPLACE_METHOD(0x14067C080, Unk_MachineId, Assign, 49, 0xD3408B84);

// The length is read inside the memcpy call.
// @0x14067c0c0
Unk_MachineId* Unk_MachineId::SetFromBuffer(const CByteBuffer& buf)
{
#ifndef MS2_GMS2
    if (!(buf.GetLength() > 0x10))
    {
        memcpy(m_data, buf.GetData(), buf.GetLength());

    }
#else   // MS2_GMS2
    memcpy(m_data, const_cast<CByteBuffer&>(buf).GetBuffer(), buf.GetLength());   // the global client does not check that the length fits (its own defect)
#endif  // !MS2_GMS2
    return this;
}
MS2_REPLACE_METHOD(0x14067C0C0, Unk_MachineId, SetFromBuffer, 93, 0x9EA9E230);

// @0x14067c130
bool Unk_MachineId::IsEqual(const Unk_MachineId* pOther) const
{
    return memcmp(m_data, pOther->m_data, 16) == 0;
}
MS2_REPLACE_METHOD(0x14067C130, Unk_MachineId, IsEqual, 70, 0xA068BA25);

// @0x14067c180
bool Unk_MachineId::IsNotEqual(const Unk_MachineId* pOther) const
{
    return !IsEqual(pOther);
}
MS2_REPLACE_METHOD(0x14067C180, Unk_MachineId, IsNotEqual, 64, 0xAA03750C);

// @0x14067c1d0
void /*GMS2 bool*/ FUN_14067c1d0(const Unk_MachineId* pId)
{
    static Unk_MachineId s_zero;
#ifndef MS2_GMS2
    pId->IsEqual(&s_zero);
#else   // MS2_GMS2
    return pId->IsEqual(&s_zero);
#endif  // !MS2_GMS2
}
MS2_REPLACE(0x14067C1D0, FUN_14067c1d0, 123, 0xDDF60160);

// @0x14067c260
bool Unk_MachineId::FUN_14067c260(const Unk_MachineId* pOther) const
{
    for (int i = 6; i < 10; i++)
    {
        if ((char)m_data[i] != (char)pOther->m_data[i])
            return false;
    }
    return true;
}
MS2_REPLACE_METHOD(0x14067C260, Unk_MachineId, FUN_14067c260, 80, 0x7B8B5145);

// @0x14067c2c0
void Unk_MachineId::Write(COutputStream* pOut) const
{
    pOut->WriteBytes((void*)m_data, 16);
}
MS2_REPLACE_METHOD(0x14067C2C0, Unk_MachineId, Write, 59, 0x9FBAB988);

// @0x14067c310
void Unk_MachineId::Read(CInputStream* pIn)
{
    pIn->ReadBytes(m_data, 16);
}
MS2_REPLACE_METHOD(0x14067C310, Unk_MachineId, Read, 59, 0x9FBAB988);

// @0x14067c360
void Unk_MachineId::CopyToBuffer(CByteBuffer& buf) const
{
    for (int i = 0; i < 16; i++)
        reinterpret_cast<ATL::CAtlArray<unsigned char>&>(buf)[i] = m_data[i];
}
MS2_REPLACE_METHOD(0x14067C360, Unk_MachineId, CopyToBuffer, 92, 0xFCBAB457);

// @0x14067c3d0
void Unk_MachineId::Clear()
{
    memset(m_data, 0, 16);
}
MS2_REPLACE_METHOD(0x14067C3D0, Unk_MachineId, Clear, 27, 0xD024C07A);

// @0x14067c400
CStringW Unk_MachineId::ToString() const
{
    CStringW str;
    for (unsigned i = 0; i < 16; i++)
    {
        str.AppendFormat(L"%02X", (unsigned __int64)m_data[i]);
        if (i < 15)
            str.Append(L"-");
    }
    return str;
}
MS2_REPLACE_METHOD(0x14067C400, Unk_MachineId, ToString, 179, 0xD390DB2E);

// @0x14067c4c0
const unsigned char* CByteBuffer::GetData() const
{
    return &m_aByteBuff[0];
}
MS2_REPLACE_METHOD(0x14067C4C0, CByteBuffer, GetData, 33, 0x8714DA35);

// @0x14067c4f0
MS2_EMIT_CRT_MEMMOVE_S_COPY(1);
