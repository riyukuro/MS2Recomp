// partybits.h - Unk_PartyBits, a one-byte bitset (commonfiles\bitset.inl: operator[] line 152, Set 243, Test 404). NOT an
// original header; the class names are invented. Used for the party permissions (partymanager.h), the dungeon room
// day-of-week limits (dungeonroom.h) and the GameEvent flags (gameevent.h). The members are defined in
// commonfiles\gameeventbase.cpp, the first unit that instantiated them.
#pragma once
#include "ms2/ms2layout.h"

extern "C" _ACRTIMP void __cdecl _wassert(wchar_t const* _Message, wchar_t const* _File, unsigned _Line);

#define MS2_PARTYBITS_ASSERT(line, expression)                                                                    \
    (void)((!!(expression)) ||                                                                                     \
           (_wassert(_CRT_WIDE(#expression), L"e:\\build\\kr\\22_04\\ms2code\\commonfiles\\bitset.inl", line), 0))

struct Unk_Bitset8;

// What operator[] returns: the bitset and the bit index.
struct Unk_PartyBitRef {
    // @0x1402e4c00
    Unk_PartyBitRef(Unk_Bitset8* pBits, int nPos);
    Unk_PartyBitRef& operator=(bool bValue);     // 0x1402e4dc0
    operator bool() const;                      // 0x140837280 (statesyncobject.cpp)
    Unk_Bitset8* m_pBits;
    int m_nPos;
};

struct Unk_Bitset8 {
    unsigned char m_bits[1];
    void Fill(bool bFill);                  // 0x1402e6bb0
    void ClearUnusedBits();                 // 0x1402e6c10
    Unk_PartyBitRef operator[](int nPos);        // 0x1402e4e80
    Unk_Bitset8& Set(unsigned nPos, bool bValue);   // 0x1402e69d0
    bool Test(unsigned nPos) const;         // 0x1402e6b10
};
MS2_CHECK_SIZE(Unk_Bitset8, 1);

struct Unk_PartyBits : Unk_Bitset8 {
    Unk_PartyBits(); // 1402e49d0
    bool HasBit(int);
    bool HasAny();
    bool IsNone();                   // none(): !HasAny() (uipcbangdialog.cpp)
    unsigned GetSize();               // size(): 8 (unit_140b8e760)
    Unk_PartyBits& Reset();         // reset (statesyncobject.cpp)
    void FUN_1402e69d0(unsigned nBit, bool bSet);
};
MS2_CHECK_SIZE(Unk_PartyBits, 1);

#ifdef MS2_GMS2
// GMS2 build (/O2): the image has these inlined in other units. A unit that defines one itself gets the SKIP macro (gmatch.py).
#ifndef MS2_GMS2_SKIP_Unk_PartyBits__ctor
inline Unk_PartyBits::Unk_PartyBits()
{
    Fill(false);
}
#endif
#ifndef MS2_GMS2_SKIP_Unk_Bitset8__ClearUnusedBits
inline void Unk_Bitset8::ClearUnusedBits()
{
    if (8 % 8 != 0)
        return;
    m_bits[(8 - 1) / 8] &= (1 << (8 % 8)) - 1;
}
#endif
#ifndef MS2_GMS2_SKIP_Unk_Bitset8__Fill
inline void Unk_Bitset8::Fill(bool bFill)
{
    for (int i = 0; i >= 0; i--)
        m_bits[i] = bFill;
    if (bFill)
        ClearUnusedBits();
}
#endif
#ifndef MS2_GMS2_SKIP_Unk_Bitset8__Set
inline Unk_Bitset8& Unk_Bitset8::Set(unsigned nPos, bool bValue)
{
    if (bValue)
        m_bits[(int)nPos / 8] |= 1 << ((int)nPos % 8);
    else
        m_bits[(int)nPos / 8] &= ~(1 << ((int)nPos % 8));
    return *this;
}
#endif
#ifndef MS2_GMS2_SKIP_Unk_Bitset8__Test
inline bool Unk_Bitset8::Test(unsigned nPos) const
{
    if (nPos >= 8)
        return false;
    return (m_bits[(int)nPos / 8] & (1 << ((int)nPos % 8))) != 0;
}
#endif
#ifndef MS2_GMS2_SKIP_Unk_PartyBitRef__ctor
inline Unk_PartyBitRef::Unk_PartyBitRef(Unk_Bitset8* pBits, int nPos) : m_pBits(pBits), m_nPos(nPos)
{
}
#endif
#ifndef MS2_GMS2_SKIP_Unk_PartyBitRef__op_assign
inline Unk_PartyBitRef& Unk_PartyBitRef::operator=(bool bValue)
{
    m_pBits->Set(m_nPos, bValue);
    return *this;
}
#endif
#ifndef MS2_GMS2_SKIP_Unk_PartyBitRef__op_bool
inline Unk_PartyBitRef::operator bool() const
{
    return m_pBits->Test(m_nPos);
}
#endif
#ifndef MS2_GMS2_SKIP_Unk_Bitset8__op_index
inline Unk_PartyBitRef Unk_Bitset8::operator[](int nPos)
{
    return Unk_PartyBitRef(this, nPos);
}
#endif
#ifndef MS2_GMS2_SKIP_Unk_PartyBits__HasBit
inline bool Unk_PartyBits::HasBit(int nPos)
{
    return Test(nPos);
}
#endif
#ifndef MS2_GMS2_SKIP_Unk_PartyBits__HasAny
inline bool Unk_PartyBits::HasAny()
{
    for (int i = 0; i >= 0; --i) {
        if (m_bits[i] != 0)
            return true;
    }
    return false;
}
#endif
#ifndef MS2_GMS2_SKIP_Unk_PartyBits__IsNone
inline bool Unk_PartyBits::IsNone()
{
    return !HasAny();
}
#endif
#ifndef MS2_GMS2_SKIP_Unk_PartyBits__GetSize
inline unsigned Unk_PartyBits::GetSize()
{
    return 8;
}
#endif
#ifndef MS2_GMS2_SKIP_Unk_PartyBits__Reset
inline Unk_PartyBits& Unk_PartyBits::Reset()
{
    Fill(false);
    return *this;
}
#endif
#endif  // MS2_GMS2
