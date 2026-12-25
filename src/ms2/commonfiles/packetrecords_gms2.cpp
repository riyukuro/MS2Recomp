// packetrecords_gms2.cpp - the small records inside the GMS2 packets which the KMS client does not have: each is written to a stream or read
// from a packet field by field. The `@gms` tags are the addresses in the GMS2 client. The names of the file, the records and their fields
// are invented; a field has the type of the stream call which moves it.
// MS2-UNIT: ?\packetrecords_gms2.cpp
#ifdef MS2_GMS2
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/commonfiles/stream.h"
#include "ms2/placeholder/cinpacket.h"

struct PacketRecord1
{
    __int64 m_l00;
};

// @gms 0x1401d3ed0 ?ReadRecord_1401d3ed0@@YAXPEAUPacketRecord1@@AEAVCInPacket@@@Z
void ReadRecord_1401d3ed0(PacketRecord1* pRecord, CInPacket& in)
{
    CInputStream& stream = in;
    pRecord->m_l00 = stream.ReadInt64();
}

// @gms 0x1401fb350 ?ReadRecord_1401fb350@@YAXPEAUPacketRecord1@@AEAVCInPacket@@@Z
void ReadRecord_1401fb350(PacketRecord1* pRecord, CInPacket& in)
{
    CInputStream& stream = in;
    pRecord->m_l00 = stream.ReadInt64();
}

// @gms 0x1401fb3a0 ?ReadRecord_1401fb3a0@@YAXPEAUPacketRecord1@@AEAVCInPacket@@@Z
void ReadRecord_1401fb3a0(PacketRecord1* pRecord, CInPacket& in)
{
    CInputStream& stream = in;
    pRecord->m_l00 = stream.ReadInt64();
}

// @gms 0x1401fb3f0 ?ReadRecord_1401fb3f0@@YAXPEAUPacketRecord1@@AEAVCInPacket@@@Z
void ReadRecord_1401fb3f0(PacketRecord1* pRecord, CInPacket& in)
{
    CInputStream& stream = in;
    pRecord->m_l00 = stream.ReadInt64();
}

struct PacketRecord2
{
    int m_n00;
    int m_n04;
};

// @gms 0x1401fb420 ?WriteRecord_1401fb420@@YAXPEBUPacketRecord2@@AEAVCOutputStream@@@Z
void WriteRecord_1401fb420(const PacketRecord2* pRecord, COutputStream& out)
{
    out.WriteInt32(pRecord->m_n00);
    out.WriteInt32(pRecord->m_n04);
}

// @gms 0x1401fb460 ?ReadRecord_1401fb460@@YAXPEAUPacketRecord2@@AEAVCInPacket@@@Z
void ReadRecord_1401fb460(PacketRecord2* pRecord, CInPacket& in)
{
    CInputStream& stream = in;
    pRecord->m_n00 = stream.ReadInt32();
    pRecord->m_n04 = stream.ReadInt32();
}

// @gms 0x1401fb4a0 ?WriteRecord_1401fb4a0@@YAXPEBUPacketRecord2@@AEAVCOutputStream@@@Z
void WriteRecord_1401fb4a0(const PacketRecord2* pRecord, COutputStream& out)
{
    out.WriteInt32(pRecord->m_n00);
    out.WriteInt32(pRecord->m_n04);
}

// @gms 0x1401fb4e0 ?ReadRecord_1401fb4e0@@YAXPEAUPacketRecord2@@AEAVCInPacket@@@Z
void ReadRecord_1401fb4e0(PacketRecord2* pRecord, CInPacket& in)
{
    CInputStream& stream = in;
    pRecord->m_n00 = stream.ReadInt32();
    pRecord->m_n04 = stream.ReadInt32();
}

struct PacketRecord3
{
    __int64 m_l00;
    CString m_str08;
    int m_n10;
};

// @gms 0x1401fbfc0 ?ReadRecord_1401fbfc0@@YAXPEAUPacketRecord3@@AEAVCInPacket@@@Z
void ReadRecord_1401fbfc0(PacketRecord3* pRecord, CInPacket& in)
{
    CInputStream& stream = in;
    pRecord->m_l00 = stream.ReadInt64();
    pRecord->m_str08 = stream.ReadUnicodeStringA();
    pRecord->m_n10 = stream.ReadUInt8();
}

struct PacketRecord4
{
    __int64 m_l00;
};

// @gms 0x1401fc0c0 ?ReadRecord_1401fc0c0@@YAXPEAUPacketRecord4@@AEAVCInPacket@@@Z
void ReadRecord_1401fc0c0(PacketRecord4* pRecord, CInPacket& in)
{
    CInputStream& stream = in;
    pRecord->m_l00 = stream.ReadInt64();
}

struct PacketRecord5
{
    __int64 m_l00;
    CString m_str08;
};

// @gms 0x1401fc130 ?ReadRecord_1401fc130@@YAXPEAUPacketRecord5@@AEAVCInPacket@@@Z
void ReadRecord_1401fc130(PacketRecord5* pRecord, CInPacket& in)
{
    CInputStream& stream = in;
    pRecord->m_l00 = stream.ReadInt64();
    pRecord->m_str08 = stream.ReadUnicodeStringA();
}

struct PacketRecord6
{
    __int64 m_l00;
};

// @gms 0x1401fc1b0 ?ReadRecord_1401fc1b0@@YAXPEAUPacketRecord6@@AEAVCInPacket@@@Z
void ReadRecord_1401fc1b0(PacketRecord6* pRecord, CInPacket& in)
{
    CInputStream& stream = in;
    pRecord->m_l00 = stream.ReadInt64();
}

struct PacketRecord7
{
    __int64 m_l00;
    CStringW m_str08;
};

// @gms 0x1401fc2e0 ?ReadRecord_1401fc2e0@@YAXPEAUPacketRecord7@@AEAVCInputStream@@@Z
void ReadRecord_1401fc2e0(PacketRecord7* pRecord, CInputStream& in)
{
    pRecord->m_l00 = in.ReadInt64();
    pRecord->m_str08 = in.ReadUnicodeString();
}

struct PacketRecord8
{
    unsigned char m_uc00;
};

// @gms 0x1401fcb40 ?ReadRecord_1401fcb40@@YAXPEAUPacketRecord8@@AEAVCInPacket@@@Z
void ReadRecord_1401fcb40(PacketRecord8* pRecord, CInPacket& in)
{
    CInputStream& stream = in;
    pRecord->m_uc00 = stream.ReadUInt8();
}

struct PacketRecord9
{
    int m_n00;
    __int64 m_l08;
};

// @gms 0x1401fd120 ?WriteRecord_1401fd120@@YAXPEBUPacketRecord9@@AEAVCOutputStream@@@Z
void WriteRecord_1401fd120(const PacketRecord9* pRecord, COutputStream& out)
{
    out.WriteInt32(pRecord->m_n00);
    out.WriteInt64(pRecord->m_l08);
}

// @gms 0x1401fd160 ?ReadRecord_1401fd160@@YAXPEAUPacketRecord9@@AEAVCInPacket@@@Z
void ReadRecord_1401fd160(PacketRecord9* pRecord, CInPacket& in)
{
    CInputStream& stream = in;
    pRecord->m_n00 = stream.ReadInt32();
    pRecord->m_l08 = stream.ReadInt64();
}

struct PacketRecord10
{
    int m_n00;
};

// @gms 0x1401fd1c0 ?ReadRecord_1401fd1c0@@YAXPEAUPacketRecord10@@AEAVCInPacket@@@Z
void ReadRecord_1401fd1c0(PacketRecord10* pRecord, CInPacket& in)
{
    CInputStream& stream = in;
    pRecord->m_n00 = stream.ReadInt32();
}

struct PacketRecord11
{
    __int64 m_l00;
    unsigned char m_uc08;
};

// @gms 0x1401fd650 ?WriteRecord_1401fd650@@YAXPEBUPacketRecord11@@AEAVCOutputStream@@@Z
void WriteRecord_1401fd650(const PacketRecord11* pRecord, COutputStream& out)
{
    out.WriteInt64(pRecord->m_l00);
    out.WriteUInt8(pRecord->m_uc08);
}

// @gms 0x1401fd690 ?ReadRecord_1401fd690@@YAXPEAUPacketRecord11@@AEAVCInPacket@@@Z
void ReadRecord_1401fd690(PacketRecord11* pRecord, CInPacket& in)
{
    CInputStream& stream = in;
    pRecord->m_l00 = stream.ReadInt64();
    pRecord->m_uc08 = stream.ReadUInt8();
}

struct PacketRecord12
{
    unsigned char m_uc00;
};

// @gms 0x1401fd6f0 ?ReadRecord_1401fd6f0@@YAXPEAUPacketRecord12@@AEAVCInPacket@@@Z
void ReadRecord_1401fd6f0(PacketRecord12* pRecord, CInPacket& in)
{
    CInputStream& stream = in;
    pRecord->m_uc00 = stream.ReadUInt8();
}

struct PacketRecord13
{
    int m_n00;
};

// @gms 0x1401fdbb0 ?ReadRecord_1401fdbb0@@YAXPEAUPacketRecord13@@AEAVCInPacket@@@Z
void ReadRecord_1401fdbb0(PacketRecord13* pRecord, CInPacket& in)
{
    CInputStream& stream = in;
    pRecord->m_n00 = stream.ReadInt32();
}

struct PacketRecord14
{
    int m_n00;
    int m_n04;
};

// @gms 0x1402014d0 ?WriteRecord_1402014d0@@YAXPEBUPacketRecord14@@AEAVCOutputStream@@@Z
void WriteRecord_1402014d0(const PacketRecord14* pRecord, COutputStream& out)
{
    out.WriteInt32(pRecord->m_n00);
    out.WriteInt32(pRecord->m_n04);
}

// @gms 0x140201510 ?ReadRecord_140201510@@YAXPEAUPacketRecord14@@AEAVCInPacket@@@Z
void ReadRecord_140201510(PacketRecord14* pRecord, CInPacket& in)
{
    CInputStream& stream = in;
    pRecord->m_n00 = stream.ReadInt32();
    pRecord->m_n04 = stream.ReadInt32();
}

// @gms 0x140201550 ?WriteRecord_140201550@@YAXPEBUPacketRecord14@@AEAVCOutputStream@@@Z
void WriteRecord_140201550(const PacketRecord14* pRecord, COutputStream& out)
{
    out.WriteInt32(pRecord->m_n00);
    out.WriteInt32(pRecord->m_n04);
}

// @gms 0x140201590 ?ReadRecord_140201590@@YAXPEAUPacketRecord14@@AEAVCInPacket@@@Z
void ReadRecord_140201590(PacketRecord14* pRecord, CInPacket& in)
{
    CInputStream& stream = in;
    pRecord->m_n00 = stream.ReadInt32();
    pRecord->m_n04 = stream.ReadInt32();
}

struct PacketRecord15
{
    int m_n00;
};

// @gms 0x1402015f0 ?ReadRecord_1402015f0@@YAXPEAUPacketRecord15@@AEAVCInPacket@@@Z
void ReadRecord_1402015f0(PacketRecord15* pRecord, CInPacket& in)
{
    CInputStream& stream = in;
    pRecord->m_n00 = stream.ReadInt32();
}

// @gms 0x140201640 ?ReadRecord_140201640@@YAXPEAUPacketRecord15@@AEAVCInPacket@@@Z
void ReadRecord_140201640(PacketRecord15* pRecord, CInPacket& in)
{
    CInputStream& stream = in;
    pRecord->m_n00 = stream.ReadInt32();
}

struct PacketRecord16
{
    int m_n00;
    int m_n04;
};

// @gms 0x140201670 ?WriteRecord_140201670@@YAXPEBUPacketRecord16@@AEAVCOutputStream@@@Z
void WriteRecord_140201670(const PacketRecord16* pRecord, COutputStream& out)
{
    out.WriteInt32(pRecord->m_n00);
    out.WriteInt32(pRecord->m_n04);
}

// @gms 0x1402016b0 ?ReadRecord_1402016b0@@YAXPEAUPacketRecord16@@AEAVCInPacket@@@Z
void ReadRecord_1402016b0(PacketRecord16* pRecord, CInPacket& in)
{
    CInputStream& stream = in;
    pRecord->m_n00 = stream.ReadInt32();
    pRecord->m_n04 = stream.ReadInt32();
}

struct PacketRecord17
{
    char m_pad00[0x18];
    __int64 m_l18;
    __int64 m_l20;
    int m_n28;
};

// @gms 0x140201910 ?WriteRecord_140201910@@YAXPEBUPacketRecord17@@AEAVCOutputStream@@@Z
void WriteRecord_140201910(const PacketRecord17* pRecord, COutputStream& out)
{
    out.WriteInt64(pRecord->m_l18);
    out.WriteInt64(pRecord->m_l20);
    out.WriteInt32(pRecord->m_n28);
}

// @gms 0x140201960 ?ReadRecord_140201960@@YAXPEAUPacketRecord17@@AEAVCInPacket@@@Z
void ReadRecord_140201960(PacketRecord17* pRecord, CInPacket& in)
{
    CInputStream& stream = in;
    pRecord->m_l18 = stream.ReadInt64();
    pRecord->m_l20 = stream.ReadInt64();
    pRecord->m_n28 = stream.ReadInt32();
}

// @gms 0x1402019b0 ?WriteRecord_1402019b0@@YAXPEBUPacketRecord17@@AEAVCOutputStream@@@Z
void WriteRecord_1402019b0(const PacketRecord17* pRecord, COutputStream& out)
{
    out.WriteInt64(pRecord->m_l18);
    out.WriteInt64(pRecord->m_l20);
    out.WriteInt32(pRecord->m_n28);
}

// @gms 0x140201a00 ?ReadRecord_140201a00@@YAXPEAUPacketRecord17@@AEAVCInPacket@@@Z
void ReadRecord_140201a00(PacketRecord17* pRecord, CInPacket& in)
{
    CInputStream& stream = in;
    pRecord->m_l18 = stream.ReadInt64();
    pRecord->m_l20 = stream.ReadInt64();
    pRecord->m_n28 = stream.ReadInt32();
}

struct PacketRecord18
{
    char m_pad00[0x38];
    int m_n38;
};

// @gms 0x140205120 ?ReadRecord_140205120@@YAXPEAUPacketRecord18@@AEAVCInPacket@@@Z
void ReadRecord_140205120(PacketRecord18* pRecord, CInPacket& in)
{
    CInputStream& stream = in;
    pRecord->m_n38 = stream.ReadInt32();
}

struct PacketRecord19
{
    char m_pad00[0x18];
    int m_n18;
    int m_n1c;
};

// @gms 0x14023b440 ?WriteRecord_14023b440@@YAXPEBUPacketRecord19@@AEAVCOutputStream@@@Z
void WriteRecord_14023b440(const PacketRecord19* pRecord, COutputStream& out)
{
    out.WriteInt32(pRecord->m_n18);
    out.WriteInt32(pRecord->m_n1c);
}

// @gms 0x14023b480 ?ReadRecord_14023b480@@YAXPEAUPacketRecord19@@AEAVCInPacket@@@Z
void ReadRecord_14023b480(PacketRecord19* pRecord, CInPacket& in)
{
    CInputStream& stream = in;
    pRecord->m_n18 = stream.ReadInt32();
    pRecord->m_n1c = stream.ReadInt32();
}

struct PacketRecord20
{
    unsigned char m_uc00;
    char m_pad01[0x3];
    unsigned char m_uc04;
    __int64 m_l08;
    __int64 m_l10;
};

// @gms 0x14023c5e0 ?WriteRecord_14023c5e0@@YAXPEBUPacketRecord20@@AEAVCOutputStream@@@Z
void WriteRecord_14023c5e0(const PacketRecord20* pRecord, COutputStream& out)
{
    out.WriteUInt8(pRecord->m_uc00);
    out.WriteUInt8(pRecord->m_uc04);
    out.WriteInt64(pRecord->m_l08);
    out.WriteInt64(pRecord->m_l10);
}

struct PacketRecord21
{
    int m_n00;
    int m_n04;
    __int64 m_l08;
    __int64 m_l10;
};

// @gms 0x14023c640 ?ReadRecord_14023c640@@YAXPEAUPacketRecord21@@AEAVCInputStream@@@Z
void ReadRecord_14023c640(PacketRecord21* pRecord, CInputStream& in)
{
    pRecord->m_n00 = in.ReadUInt8();
    pRecord->m_n04 = in.ReadUInt8();
    pRecord->m_l08 = in.ReadInt64();
    pRecord->m_l10 = in.ReadInt64();
}

struct PacketRecord22
{
    char m_pad00[0x18];
    int m_n18;
    int m_n1c;
    int m_n20;
};

// @gms 0x14023d4d0 ?WriteRecord_14023d4d0@@YAXPEBUPacketRecord22@@AEAVCOutputStream@@@Z
void WriteRecord_14023d4d0(const PacketRecord22* pRecord, COutputStream& out)
{
    out.WriteInt32(pRecord->m_n18);
    out.WriteInt32(pRecord->m_n1c);
    out.WriteInt32(pRecord->m_n20);
}

// @gms 0x14023d520 ?ReadRecord_14023d520@@YAXPEAUPacketRecord22@@AEAVCInPacket@@@Z
void ReadRecord_14023d520(PacketRecord22* pRecord, CInPacket& in)
{
    CInputStream& stream = in;
    pRecord->m_n18 = stream.ReadInt32();
    pRecord->m_n1c = stream.ReadInt32();
    pRecord->m_n20 = stream.ReadInt32();
}

// @gms 0x14023d590 ?WriteRecord_14023d590@@YAXPEBUPacketRecord22@@AEAVCOutputStream@@@Z
void WriteRecord_14023d590(const PacketRecord22* pRecord, COutputStream& out)
{
    out.WriteInt32(pRecord->m_n18);
    out.WriteInt32(pRecord->m_n1c);
    out.WriteInt32(pRecord->m_n20);
}

// @gms 0x14023d5e0 ?ReadRecord_14023d5e0@@YAXPEAUPacketRecord22@@AEAVCInPacket@@@Z
void ReadRecord_14023d5e0(PacketRecord22* pRecord, CInPacket& in)
{
    CInputStream& stream = in;
    pRecord->m_n18 = stream.ReadInt32();
    pRecord->m_n1c = stream.ReadInt32();
    pRecord->m_n20 = stream.ReadInt32();
}

struct PacketRecord23
{
    char m_pad00[0x18];
    int m_n18;
    int m_n1c;
    int m_n20;
    int m_n24;
    short m_s28;
};

// @gms 0x1402b47a0 ?WriteRecord_1402b47a0@@YAXPEBUPacketRecord23@@AEAVCOutputStream@@@Z
void WriteRecord_1402b47a0(const PacketRecord23* pRecord, COutputStream& out)
{
    out.WriteInt32(pRecord->m_n18);
    out.WriteInt32(pRecord->m_n1c);
    out.WriteInt32(pRecord->m_n20);
    out.WriteInt32(pRecord->m_n24);
    out.WriteInt16(pRecord->m_s28);
}

struct PacketRecord24
{
    char m_pad00[0x18];
    int m_n18;
    int m_n1c;
    int m_n20;
    int m_n24;
    int m_n28;
};

// @gms 0x1402b4800 ?ReadRecord_1402b4800@@YAXPEAUPacketRecord24@@AEAVCInPacket@@@Z
void ReadRecord_1402b4800(PacketRecord24* pRecord, CInPacket& in)
{
    CInputStream& stream = in;
    pRecord->m_n18 = stream.ReadInt32();
    pRecord->m_n1c = stream.ReadInt32();
    pRecord->m_n20 = stream.ReadInt32();
    pRecord->m_n24 = stream.ReadInt32();
    pRecord->m_n28 = (unsigned short)stream.ReadInt16();
}

struct PacketRecord25
{
    char m_pad00[0x18];
    int m_n18;
    int m_n1c;
    int m_n20;
    int m_n24;
};

// @gms 0x1402b4890 ?WriteRecord_1402b4890@@YAXPEBUPacketRecord25@@AEAVCOutputStream@@@Z
void WriteRecord_1402b4890(const PacketRecord25* pRecord, COutputStream& out)
{
    out.WriteInt32(pRecord->m_n18);
    out.WriteInt32(pRecord->m_n1c);
    out.WriteInt32(pRecord->m_n20);
    out.WriteInt32(pRecord->m_n24);
}

// @gms 0x1402b48f0 ?ReadRecord_1402b48f0@@YAXPEAUPacketRecord25@@AEAVCInPacket@@@Z
void ReadRecord_1402b48f0(PacketRecord25* pRecord, CInPacket& in)
{
    CInputStream& stream = in;
    pRecord->m_n18 = stream.ReadInt32();
    pRecord->m_n1c = stream.ReadInt32();
    pRecord->m_n20 = stream.ReadInt32();
    pRecord->m_n24 = stream.ReadInt32();
}

struct PacketRecord26
{
    int m_n00;
    int m_n04;
};

// @gms 0x1402e8840 ?WriteRecord_1402e8840@@YAXPEBUPacketRecord26@@AEAVCOutputStream@@@Z
void WriteRecord_1402e8840(const PacketRecord26* pRecord, COutputStream& out)
{
    out.WriteInt32(pRecord->m_n00);
    out.WriteInt32(pRecord->m_n04);
}

// @gms 0x1402e8880 ?ReadRecord_1402e8880@@YAXPEAUPacketRecord26@@AEAVCInPacket@@@Z
void ReadRecord_1402e8880(PacketRecord26* pRecord, CInPacket& in)
{
    CInputStream& stream = in;
    pRecord->m_n00 = stream.ReadInt32();
    pRecord->m_n04 = stream.ReadInt32();
}

struct PacketRecord27
{
    char m_pad00[0x18];
    int m_n18;
    __int64 m_l20;
    __int64 m_l28;
    CStringW m_str30;
    int m_n38;
    int m_n3c;
    int m_n40;
    CString m_str48;
    int m_n50;
    int m_n54;
    int m_n58;
    int m_n5c;
    int m_n60;
    int m_n64;
    int m_n68;
};

// @gms 0x1403188e0 ?WriteRecord_1403188e0@@YAXPEBUPacketRecord27@@AEAVCOutputStream@@@Z
void WriteRecord_1403188e0(const PacketRecord27* pRecord, COutputStream& out)
{
    out.WriteInt32(pRecord->m_n18);
    out.WriteInt64(pRecord->m_l20);
    out.WriteInt64(pRecord->m_l28);
    out.WriteUnicodeString(pRecord->m_str30);
    out.WriteInt32(pRecord->m_n38);
    out.WriteInt32(pRecord->m_n3c);
    out.WriteInt32(pRecord->m_n40);
    out.WriteUnicodeStringA(pRecord->m_str48);
    out.WriteInt32(pRecord->m_n50);
    out.WriteInt32(pRecord->m_n54);
    out.WriteInt32(pRecord->m_n58);
    out.WriteInt32(pRecord->m_n5c);
    out.WriteInt32(pRecord->m_n60);
    out.WriteInt32(pRecord->m_n64);
    out.WriteInt32(pRecord->m_n68);
}

struct PacketRecord28
{
    char m_pad00[0x18];
    int m_n18;
    int m_n1c;
};

// @gms 0x14033ded0 ?WriteRecord_14033ded0@@YAXPEBUPacketRecord28@@AEAVCOutputStream@@@Z
void WriteRecord_14033ded0(const PacketRecord28* pRecord, COutputStream& out)
{
    out.WriteInt32(pRecord->m_n18);
    out.WriteInt32(pRecord->m_n1c);
}

struct PacketRecord29
{
    int m_n00;
};

// @gms 0x140371e70 ?ReadRecord_140371e70@@YAXPEAUPacketRecord29@@AEAVCInPacket@@@Z
void ReadRecord_140371e70(PacketRecord29* pRecord, CInPacket& in)
{
    CInputStream& stream = in;
    pRecord->m_n00 = stream.ReadInt32();
}

struct PacketRecord30
{
    char m_pad00[0x18];
    __int64 m_l18;
    CStringW m_str20;
};

// @gms 0x140395ff0 ?WriteRecord_140395ff0@@YAXPEBUPacketRecord30@@AEAVCOutputStream@@@Z
void WriteRecord_140395ff0(const PacketRecord30* pRecord, COutputStream& out)
{
    out.WriteInt64(pRecord->m_l18);
    out.WriteUnicodeString(pRecord->m_str20);
}

// @gms 0x140396030 ?ReadRecord_140396030@@YAXPEAUPacketRecord30@@AEAVCInputStream@@@Z
void ReadRecord_140396030(PacketRecord30* pRecord, CInputStream& in)
{
    pRecord->m_l18 = in.ReadInt64();
    pRecord->m_str20 = in.ReadUnicodeString();
}

struct PacketRecord31
{
    char m_pad00[0x8];
    __int64 m_l08;
    unsigned char m_uc10;
    __int64 m_l18;
};

// @gms 0x14039dd20 ?WriteRecord_14039dd20@@YAXPEBUPacketRecord31@@AEAVCOutputStream@@@Z
void WriteRecord_14039dd20(const PacketRecord31* pRecord, COutputStream& out)
{
    out.WriteInt64(pRecord->m_l08);
    out.WriteUInt8(pRecord->m_uc10);
    out.WriteInt64(pRecord->m_l18);
}

struct PacketRecord32
{
    char m_pad00[0x8];
    __int64 m_l08;
    int m_n10;
    __int64 m_l18;
};

// @gms 0x14039dd70 ?ReadRecord_14039dd70@@YAXPEAUPacketRecord32@@AEAVCInPacket@@@Z
void ReadRecord_14039dd70(PacketRecord32* pRecord, CInPacket& in)
{
    CInputStream& stream = in;
    pRecord->m_l08 = stream.ReadInt64();
    pRecord->m_n10 = stream.ReadUInt8();
    pRecord->m_l18 = stream.ReadInt64();
}

struct PacketRecord33
{
    char m_pad00[0x18];
    int m_n18;
    int m_n1c;
    unsigned char m_uc20;
    CStringW m_str28;
    int m_n30;
    int m_n34;
};

// @gms 0x1403e2c30 ?WriteRecord_1403e2c30@@YAXPEBUPacketRecord33@@AEAVCOutputStream@@@Z
void WriteRecord_1403e2c30(const PacketRecord33* pRecord, COutputStream& out)
{
    out.WriteInt32(pRecord->m_n18);
    out.WriteInt32(pRecord->m_n1c);
    out.WriteUInt8(pRecord->m_uc20);
    out.WriteUnicodeString(pRecord->m_str28);
    out.WriteInt32(pRecord->m_n30);
    out.WriteInt32(pRecord->m_n34);
}

struct PacketRecord34
{
    char m_pad00[0x18];
    __int64 m_l18;
    int m_n20;
    int m_n24;
    int m_n28;
    CStringW m_str30;
    unsigned char m_uc38;
    int m_n3c;
    int m_n40;
    __int64 m_l48;
    __int64 m_l50;
    CStringW m_str58;
    __int64 m_l60;
};

// @gms 0x1403e30a0 ?WriteRecord_1403e30a0@@YAXPEBUPacketRecord34@@AEAVCOutputStream@@@Z
void WriteRecord_1403e30a0(const PacketRecord34* pRecord, COutputStream& out)
{
    out.WriteInt64(pRecord->m_l18);
    out.WriteInt32(pRecord->m_n20);
    out.WriteInt32(pRecord->m_n24);
    out.WriteInt32(pRecord->m_n28);
    out.WriteUnicodeString(pRecord->m_str30);
    out.WriteUInt8(pRecord->m_uc38);
    out.WriteInt32(pRecord->m_n3c);
    out.WriteInt32(pRecord->m_n40);
    out.WriteInt64(pRecord->m_l48);
    out.WriteInt64(pRecord->m_l50);
    out.WriteUnicodeString(pRecord->m_str58);
    out.WriteInt64(pRecord->m_l60);
}

struct PacketRecord35
{
    char m_pad00[0x18];
    int m_n18;
    int m_n1c;
    int m_n20;
    unsigned char m_uc24;
    int m_n28;
    int m_n2c;
    bool m_b30;
    char m_pad31[0x1f];
    CString m_str50;
    unsigned char m_uc58;
    int m_n5c;
    int m_n60;
    char m_pad64[0x24];
    CString m_str88;
    unsigned char m_uc90;
    int m_n94;
    int m_n98;
};

// @gms 0x14040ab50 ?WriteRecord_14040ab50@@YAXPEBUPacketRecord35@@AEAVCOutputStream@@@Z
void WriteRecord_14040ab50(const PacketRecord35* pRecord, COutputStream& out)
{
    out.WriteInt32(pRecord->m_n18);
    out.WriteInt32(pRecord->m_n1c);
    out.WriteInt32(pRecord->m_n20);
    out.WriteUInt8(pRecord->m_uc24);
    out.WriteInt32(pRecord->m_n28);
    out.WriteInt32(pRecord->m_n2c);
    out.WriteBool(pRecord->m_b30);
    out.WriteUInt8(pRecord->m_uc58);
    out.WriteInt32(pRecord->m_n5c);
    out.WriteInt32(pRecord->m_n60);
    out.WriteString(pRecord->m_str50);
    out.WriteUInt8(pRecord->m_uc90);
    out.WriteInt32(pRecord->m_n94);
    out.WriteInt32(pRecord->m_n98);
    out.WriteString(pRecord->m_str88);
}

struct PacketRecord37
{
    int m_n00;
};

// @gms 0x14044aca0 ?ReadRecord_14044aca0@@YAXPEAUPacketRecord37@@AEAVCInPacket@@@Z
void ReadRecord_14044aca0(PacketRecord37* pRecord, CInPacket& in)
{
    CInputStream& stream = in;
    pRecord->m_n00 = stream.ReadInt32();
}
#endif  // MS2_GMS2
