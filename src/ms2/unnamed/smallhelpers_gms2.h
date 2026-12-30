// smallhelpers_gms2.h - the structures which smallhelpers_gms2.cpp and smallcallers_gms2.cpp share; only the members which are
// needed there. Names invented.
#pragma once
#ifdef MS2_GMS2
#include "ms2/placeholder/citemdata.h"

// The parts of the table row which are needed here.
struct Unk_ShItemRow
{
    char m_pad0[0x148];
    unsigned m_nItemId;                 // +0x148
    char m_pad14c[0x11c];
    unsigned m_n268;                    // +0x268
    char m_pad26c[0xec];
    int m_nType;                        // +0x358
    int m_nSubType;                     // +0x35c
    int m_nTag;                         // +0x360
    char m_pad364[0x1ac];
    int m_n510;                         // +0x510
    int m_n514;                         // +0x514

    int Has510Or514();
    int IsSubType19();
    int IsType14();
    int IsType7();
    int IsTag2();
};
// A part of the table row, +0x1c8.
struct Unk_ShItemLimit
{
    char m_pad0[0x60];
    int m_n60;                          // +0x60
    int Is60One();
};

struct Unk_ShItem
{
    char m_pad0[0x100];
    Unk_ShItemRow* m_pRow;              // +0x100

    CItemData* Data() { return reinterpret_cast<CItemData*>(m_pRow); }
    unsigned RowItemId() { return m_pRow != 0 ? m_pRow->m_nItemId : 0; }

    int F_140337d80();
    int F_140337f60();
    int IsRowType1();
    int IsRowType3();
    int IsRowItem90000011();
    int IsRowItem90000004();
    int IsRowItem90000015();
    int IsRowItem90000016();
    int F_1403387b0();
    int F_140338a70();
    int F_140338a90();
    int F_140338ab0();
    int IsRowCoinItem();
    int IsRowGachaCoinItem();
    int HasRowOpenGachaBoxFunction();
    int HasRow510Or514();
};
struct Unk_ShNpcRow                 // npcdata
{
    char m_pad0[0x7c];
    int m_nKind;                        // +0x7c
    char m_pad80[0x28];
    int m_na8;                          // +0xa8
    int GetKindRank();
};
// Kind 1 and the kinds 11 to 29.
int Unk_IsRankedNpcKind(int nKind);

struct Unk_ShNpcActor               // npcactor
{
    char m_pad0[0x1b00];
    Unk_ShNpcRow* m_pRow;               // +0x1b00
    int GetRowA8();
    int IsKind2();
    int IsKind3();
    int IsRankedKind();
    int GetKindRank();
};
#endif  // MS2_GMS2
