// meratproductkey.h - the key of a merat market product (Unk_MeratProductKey), split out of meratmarketbasketinfo.h so
// headers that only keep products by key (placeholder/cmeratmarketman.h) need not pull in the product records and
// ugcdef.h. NOT an original header.
#pragma once
#include <afx.h>
#include "ms2/ms2layout.h"
#include "ms2/commonfiles/stream.h"
#include "ms2/placeholder/cinpacket.h"

// The key of a market product: a premium product id, or a UGC product serial (asitemslot.cpp: Unk_MeratOid).
struct Unk_MeratProductKey
{
    // @0x1402038a0
    Unk_MeratProductKey() { Reset(); }
    // @0x1406a8510
    Unk_MeratProductKey(int nPremiumId, __int64 nUgcId) : m_nPremiumId(nPremiumId), m_nUgcId(nUgcId) {}

#ifdef MS2_GMS2
    explicit Unk_MeratProductKey(const CStringW& strText) { ParseOid(strText); }      // the text sets both ids
#endif  // MS2_GMS2
    // @0x140207730
    void Reset() { m_nPremiumId = 0; m_nUgcId = 0; }
    // @0x1406ad6b0
    void Set(int nPremiumId, __int64 nUgcId) { m_nPremiumId = nPremiumId; m_nUgcId = nUgcId; }
    // @0x1406a9c70
    void Write(COutputStream& stream) const { stream.WriteInt32(m_nPremiumId); stream.WriteInt64(m_nUgcId); }
    // @0x1406a9b40
    void Read(CInPacket& packet) { m_nPremiumId = packet.ReadInt32(); m_nUgcId = packet.ReadInt64(); }

    void ParseOid(CStringW strText);                   // 0x1409c1640 parse the key from its text (body in another unit)
    CStringW GetKeyString() const;                         // 0x1409b0470 the key as text ("P<n>" / "U<n>")
    bool FUN_140899ce0(const Unk_MeratProductKey& other) const;   // 0x140899ce0 same key (body in another unit)
    bool operator==(const Unk_MeratProductKey& other) const;     // 0x140899ce0 (CRBMap key compare; body in ugcdef.cpp)
#ifndef MS2_GMS2
    bool operator<(const Unk_MeratProductKey& other) const;      // 0x140899d90 (body in ugcdef.cpp)
#else   // MS2_GMS2
    bool operator<(const Unk_MeratProductKey& other) const
    {
        if (m_nPremiumId != other.m_nPremiumId)
            return m_nPremiumId < other.m_nPremiumId;
        else
            return m_nUgcId < other.m_nUgcId;
    }
#endif  // !MS2_GMS2

    int m_nPremiumId;                                       // +0x00
    unsigned __int64 m_nUgcId;                              // +0x08 (unsigned: the key text formats it as ULONG_LONG, 0x1409b0470)
};
MS2_CHECK_SIZE(Unk_MeratProductKey, 0x10);
