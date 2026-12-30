// packet.h - inline parts of COutPacket (header-defined in the original; emitted as COMDATs in the first unit that
// needs them: commonfiles\clientreconnectionstructs.cpp). Include only from clientreconnectionstructs.cpp / packet.cpp.
// Helper names (FUN_xxx) are invented; the bodies are proven from the exe. The free helpers keep the names/signatures
// that commonfiles/stream.cpp already declares for them.
#pragma once
#include <string.h>
#include "ms2/placeholder/coutpacket.h"

CStringW FUN_14016a730(const char*, int);

#ifdef MS2_GMS2
#ifndef MS2_GMS2_PACKET_WSTR
#define MS2_GMS2_PACKET_WSTR __declspec(noinline)      // __forceinline in the units whose image expands WriteUnicodeString (unitdefs)
#endif
#endif  // MS2_GMS2

// Encoded size of a value (the argument is only used for strings).
inline int FUN_14020abc0(const unsigned char&) { return 1; }                          // @0x14020abc0
inline int GetInt16Size(const short&) { return 2; }                                  // @0x14020abd0
inline int GetInt32Size(const int&) { return 4; }                                    // @0x14020abe0
inline int GetInt64Size(const __int64&) { return 8; }                                // @0x14020abf0
inline __int64 GetStringSize(const CString& s) { return (__int64)s.GetLength() + 2; }              // @0x14020ac00
inline __int64 GetUnicodeStringSize(const CStringW& s) { return (__int64)s.GetLength() * 2 + 2; }         // @0x14020ac20
// Store a value at dst and return its size.
inline int FUN_14020ac40(unsigned char v, unsigned char* dst) { *dst = v; return FUN_14020abc0(v); }        // @0x14020ac40
inline int StoreInt16(short v, unsigned char* dst) { *(short*)dst = v; return GetInt16Size(v); }        // @0x14020ace0
inline int StoreInt32(int v, unsigned char* dst) { *(int*)dst = v; return GetInt32Size(v); }            // @0x14020ad80
inline int StoreInt64(__int64 v, unsigned char* dst) { *(__int64*)dst = v; return GetInt64Size(v); }    // @0x14020ae20
inline int StoreBytes(const void* data, unsigned count, unsigned char* dst) { memcpy(dst, data, count); return count; }  // @0x14020aec0
inline int StoreString(const CString& s, unsigned char* dst)                                              // @0x14020b020
{ *(unsigned short*)dst = (unsigned short)s.GetLength(); memcpy(dst + 2, (const char*)s, (size_t)s.GetLength()); return GetStringSize(s); }
inline int /*GMS2 unsigned*/ StoreUnicodeString(const CStringW& s, unsigned char* dst)                                             // @0x14020b170
{ *(unsigned short*)dst = (unsigned short)s.GetLength(); memcpy(dst + 2, (const wchar_t*)s, (size_t)s.GetLength() * 2); return GetUnicodeStringSize(s); }
inline int StoreFloat(float v, unsigned char* dst) { *(float*)dst = v; int n = (int)(__int64)v; return GetInt32Size(n); }  // @0x14020b410
// Writes the three floats of a point through the virtual float encoder (slot 5).
inline void EncodeVector3(COutPacket* out, const Vector3* p)                                        // @0x14020af60
{ out->WriteFloat(p->x); out->WriteFloat(p->y); out->WriteFloat(p->z); }

#define MS2_PKT_FILE L"e:\\build\\kr\\22_04\\ms2code\\commonfiles\\packet.h"
#ifndef MS2_GMS2
// @0x14020b630
inline void COutPacket::EnsureBufferCapacity(unsigned n)
{
    unsigned neededBufferSize = m_nLength + n;
    (void)((neededBufferSize <= 0xffffffffu) || (_wassert(L"neededBufferSize <= MAX_LEN_PACKET", MS2_PKT_FILE, 0x340), 0));
    if (neededBufferSize > m_aBuffer.GetCount()) {
        size_t newSize = m_aBuffer.GetCount();
        do { newSize <<= 1; } while (neededBufferSize > newSize);
        m_aBuffer.SetCount(newSize, -1);
    }
}
#else   // MS2_GMS2
// The packet's byte buffer has a growth rule of its own: an eighth of its size, 4 to 1024 bytes, unless the array names a step.
struct Unk_PacketBuffer {
    char* bytes;
    size_t used, room;
    int step;
    __declspec(noinline) bool SetCount(size_t want, int growBy) { return Resize(want, growBy); }
    __forceinline bool Resize(size_t want, int growBy)
    {
        if (growBy != -1) step = growBy;
        if (want == 0) {
            if (bytes) { free(bytes); bytes = 0; }
            used = 0;
            room = 0;
        } else if (want <= room) {
            used = want;
        } else {
            if (!Grow(want)) return false;
            used = want;
        }
        return true;
    }
    __forceinline bool Grow(size_t want)
    {
        if (want > room) {
            if (!bytes) {
                size_t total = (size_t)step > want ? (size_t)step : want;
                bytes = static_cast<char*>(calloc(total, 1));
                if (!bytes) return false;
                room = total;
            } else {
                size_t extra = step;
                if (extra == 0) {
                    extra = used / 8;
                    extra = extra < 4 ? 4 : (extra > 1024 ? 1024 : extra);
                }
                size_t total;
                if (want < room + extra) total = room + extra;
                else total = want;
                char* moved = static_cast<char*>(calloc(total, 1));
                if (!moved) return false;
                ATL::CDefaultElementTraits<char>::RelocateElements(moved, bytes, used);
                free(bytes);
                bytes = moved;
                room = total;
            }
        }
        return true;
    }
};
// @0x14020b630. The GMS2 image calls it everywhere, 1,923 times.
inline __declspec(noinline) void COutPacket::EnsureBufferCapacity(unsigned n)
{
    unsigned neededBufferSize = m_nLength + n;
    (void)((neededBufferSize <= 0xffffffffu) || (_wassert(L"neededBufferSize <= MAX_LEN_PACKET", MS2_PKT_FILE, 0x340), 0));
    if (neededBufferSize > m_aBuffer.GetCount()) {
        size_t newSize = m_aBuffer.GetCount();
        do { newSize <<= 1; } while (neededBufferSize > newSize);
        reinterpret_cast<Unk_PacketBuffer&>(m_aBuffer).Resize(newSize, -1);
    }
}
#endif  // !MS2_GMS2
#define MS2_PKT_PUT(Size, Put, value) \
    do { EnsureBufferCapacity(Size(value)); m_nLength += Put(value, (unsigned char*)&m_aBuffer[0] + m_nLength); } while (0)

// @0x14020a630
inline /*GMS2 __forceinline*/ COutPacket::~COutPacket() {}
// @0x14020aa30
inline void COutPacket::AppendPayload(const COutPacket& src, int offset)
{
    WriteBytes(src.m_aBuffer.GetData() + offset, src.GetLength() - offset);
}
// @0x14020ac70
inline /*GMS2 __forceinline*/ void COutPacket::WriteUInt8(unsigned char value) { EnsureBufferCapacity(FUN_14020abc0(value)); m_nLength += FUN_14020ac40(value, (unsigned char*)&m_aBuffer[0] + m_nLength); }
// @0x14020ad10
inline /*GMS2 __forceinline*/ void COutPacket::WriteInt16(short value) { EnsureBufferCapacity(GetInt16Size(value)); m_nLength += StoreInt16(value, (unsigned char*)&m_aBuffer[0] + m_nLength); }
// @0x14020adb0
inline /*GMS2 __forceinline*/ void COutPacket::WriteInt32(int value) { EnsureBufferCapacity(GetInt32Size(value)); m_nLength += StoreInt32(value, (unsigned char*)&m_aBuffer[0] + m_nLength); }
// @0x14020ae50
inline /*GMS2 __forceinline*/ void COutPacket::WriteInt64(__int64 value) { EnsureBufferCapacity(GetInt64Size(value)); m_nLength += StoreInt64(value, (unsigned char*)&m_aBuffer[0] + m_nLength); }
// @0x14020aef0
inline /*GMS2 __forceinline*/ void COutPacket::WriteBytes(const void* data, int count) { EnsureBufferCapacity(count); m_nLength += StoreBytes(data, count, (unsigned char*)&m_aBuffer[0] + m_nLength); }
// @0x14020afc0
inline void COutPacket::WriteUnicodeStringA(const CString& value) { CStringW text = FUN_14016a730(value, 0); WriteUnicodeString(text); }
// @0x14020b090
inline void COutPacket::WriteString(const CString& value)
{
    CString text = value;
    if (text.GetLength() > 0xffff) text = text.Left(0xffff);
    EnsureBufferCapacity(GetStringSize(text));
    m_nLength += StoreString(text, (unsigned char*)&m_aBuffer[0] + m_nLength);
}
// @0x14020b1e0
inline /*GMS2 inline MS2_GMS2_PACKET_WSTR*/ void COutPacket::WriteUnicodeString(const CStringW& value)
{
    CStringW text = value;
    if (text.GetLength() > 0xffff) text = text.Left(0xffff);
    EnsureBufferCapacity(GetUnicodeStringSize(text));
    m_nLength += StoreUnicodeString(text, (unsigned char*)&m_aBuffer[0] + m_nLength);
}
// @0x14020b2c0
inline void COutPacket::WriteVector3(const Vector3& value) { EncodeVector3(this, &value); }
// @0x14020b2f0
inline void COutPacket::WriteVector3Short(const Vector3& value)
{
    float x = value.x;
    if (x < 0.0f) x -= 0.001f; else x += 0.001f;
    float y = value.y;
    if (y < 0.0f) y -= 0.001f; else y += 0.001f;
    WriteInt16((unsigned short)(int)x);
    WriteInt16((unsigned short)(int)y);
    WriteInt16((unsigned short)(int)(value.z + 0.001f));
}
// @0x14020b450
inline void COutPacket::WriteFloat(float value)
{
    int n = (int)(__int64)value;
    EnsureBufferCapacity(GetInt32Size(n));
    m_nLength += StoreFloat(value, (unsigned char*)&m_aBuffer[0] + m_nLength);
}
// @0x14020b4d0
inline void COutPacket::WriteShortX100(float value) { short n = (short)(value / 100.0f); WriteInt16(n); }
// @0x14020b510
inline void COutPacket::WriteShortX10(float value) { short n = (short)(value / 10.0f); WriteInt16(n); }
// @0x14020b550
inline void COutPacket::WriteShortScaled(float value, int scale) { short n = (short)(value / (float)scale); WriteInt16(n); }
// @0x14020b5a0
inline void COutPacket::WriteShortDiv10(float value) { short n = (short)(value * 10.0f); WriteInt16(n); }
// @0x14020b5e0
inline void COutPacket::WriteShortDivScaled(float value, int scale) { short n = (short)(value * (float)scale); WriteInt16(n); }
