// smallhelpers_gms2.cpp - small functions of the GMS2 client which stand between known functions of other units, but which the
// KMS client does not have and which hardly anything calls: the GMS2 client was linked with its unused functions. The names and the
// file name are invented, the `@gms` tags are the addresses in the GMS2 client.
// MS2-UNIT: ?\smallhelpers_gms2.cpp
#ifdef MS2_GMS2
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"
#include <map>
#include "ms2/unnamed/smallhelpers_gms2.h"
#include "ms2/placeholder/citem.h"
#include "ms2/client/ms2/animationmanager.h"

int IsItem90000011(unsigned nItemId);
int IsItem90000004(unsigned nItemId);
int IsItem90000015(unsigned nItemId);
int IsItem90000016(unsigned nItemId);
int GetAllianceByNpc(int nNpcId);
void FUN_141275260(int nStringId, int nA, int nB);          // a center notice by string id

// ---- numbers made of several parts ----

// An item category: ten thousands, thousands, rest.
// @gms 0x1401e3f60 ?Unk_SplitCategory@@YAXHAEAH00@Z
void Unk_SplitCategory(int nCategory, int& nMain, int& nMiddle, int& nSub)
{
    nMain = nCategory / 10000;
    nMiddle = (nCategory - nMain * 10000) / 1000;
    nSub = nCategory % 1000;
}

// @gms 0x14024a370 ?Unk_Thousands@@YAHH@Z
int Unk_Thousands(int n) { return n * 1000; }

// @gms 0x14035c380 ?Unk_JoinHundredThousand@@YAHHH@Z
int Unk_JoinHundredThousand(int nHigh, int nLow) { return nHigh * 100000 + nLow; }

// The other way round.
// @gms 0x1404a9d90 ?Unk_SplitHundredThousand@@YAX_KAEAH1@Z
void Unk_SplitHundredThousand(unsigned __int64 nValue, int& nHigh, int& nLow)
{
    nHigh = (int)(nValue / 100000);
    nLow = (int)(nValue - nHigh * 100000);
}

// The folder numbers of an id: the part above 100000, its hundreds, the rest.
// @gms 0x14041a500 ?Unk_SplitPathId@@YAXIAEAH00@Z
void Unk_SplitPathId(unsigned nId, int& nPart, int& nHundreds, int& nRest)
{
    nPart = nId / 100000;
    nHundreds = nPart / 100;
    nRest = nPart % 100;
}

// ---- time ----

// @gms 0x140496580 ?Unk_AddSeconds@@YAXAEA_JH@Z
void Unk_AddSeconds(__int64& tTime, int nSeconds) { tTime += nSeconds; }
// @gms 0x140497a80 ?Unk_MsToHours@@YAII@Z
unsigned Unk_MsToHours(unsigned ms) { return ms / 3600000; }
// @gms 0x140497aa0 ?Unk_MsToDays@@YAII@Z
unsigned Unk_MsToDays(unsigned ms) { return ms / 86400000; }

// ---- one kind of number to another ----

static inline bool Unk_IsKind3Or7(int nKind) { return nKind == 3 || nKind == 7; }
static inline bool Unk_IsKind4Or6(int nKind) { return nKind == 4 || nKind == 6; }
// @gms 0x140246610 ?Unk_KindToSlot@@YAHH@Z
int Unk_KindToSlot(int nKind)
{
    if (nKind == 1)
        return 9;
    if (nKind == 2)
        return 10;
    if (Unk_IsKind3Or7(nKind))
        return 11;
    if (Unk_IsKind4Or6(nKind))
        return 12;
    return 0;
}

// @gms 0x140246650 ?Unk_KindToText@@YAHHH@Z
int Unk_KindToText(int nKind, int nGroup)
{
    if (nGroup == 0)
    {
        if (nKind == 2)
            return 18;
        if (nKind == 1)
            return 19;
        if (nKind == 4)
            return 21;
        if (nKind == 5)
            return 20;
        if (nKind == 6)
            return 22;
        if (nKind == 3)
            return 23;
    }
    else if (nGroup == 1)
    {
        if (nKind == 2)
            return 28;
        if (nKind == 1)
            return 29;
        if (nKind == 4)
            return 31;
        if (nKind == 5)
            return 30;
        if (nKind == 6)
            return 32;
        if (nKind == 3)
            return 33;
    }
    return 0;
}

// @gms 0x1402466d0 ?Unk_KindToShortText@@YAHHH@Z
int Unk_KindToShortText(int nKind, int nGroup)
{
    if (nGroup == 0)
    {
        if (nKind == 2)
            return 25;
        if (nKind == 1)
            return 24;
    }
    else if (nGroup == 1)
    {
        if (nKind == 2)
            return 38;
        if (nKind == 1)
            return 37;
    }
    return 0;
}

// @gms 0x1404b6090 ?Unk_CubeFlagToKind@@YAHH@Z
int Unk_CubeFlagToKind(int nFlag)
{
    if (nFlag == 1)
        return 3;
    if (nFlag == 2)
        return 4;
    if (nFlag == 4)
        return 5;
    if (nFlag == 0x40)
        return 6;
    return 0;
}

// @gms 0x1405e6e70 ?Unk_RankingTabToKind@@YAHH@Z
int Unk_RankingTabToKind(int nTab)
{
    if (nTab == 4)
        return 10;
    if (nTab == 0)
        return 3;
    if (nTab == 2)
        return 5;
    if (nTab == 1)
        return 4;
    if (nTab == 3)
        return 6;
    if (nTab == 5)
        return 13;
    if (nTab == 6)
        return 14;
    if (nTab == 7)
        return 13;
    if (nTab == 8)
        return 16;
    return 0;
}

// @gms 0x1404769c0 ?Unk_AbilityToText@@YAHH@Z
int Unk_AbilityToText(int nAbility)
{
    if (nAbility < 0)
        return 0;
    if (nAbility > 28)
    {
        if (nAbility < 31 || nAbility > 32)
            return 0;
        return nAbility + 5;
    }
    return nAbility + 7;
}

// The next and the previous step of a scroll; false when there is none.
// @gms 0x1403915f0 ?Unk_NextScrollKind@@YA_NHAEAH@Z
bool Unk_NextScrollKind(int nKind, int& nNext)
{
    nNext = 9;
    if (nKind == 0)
        nNext = 1;
    else if (nKind == 1)
        nNext = 2;
    return (unsigned)nNext < 9;
}

// @gms 0x140391630 ?Unk_PrevScrollKind@@YA_NHAEAH@Z
bool Unk_PrevScrollKind(int nKind, int& nPrev)
{
    nPrev = 2;
    if (nKind == 1)
        nPrev = 0;
    else if (nKind == 2)
        nPrev = 1;
    return (unsigned)nPrev < 2;
}

// The number of variation steps by item level.
// @gms 0x1403b42a0 ?Unk_VariationStepA@@YAHHGHH@Z
int Unk_VariationStepA(int, unsigned short nLevel, int, int nType)
{
    if (nType != 3)
    {
        if (nLevel >= 70)
            return 10;
        if (nLevel >= 50)
            return 2;
    }
    return 0;
}

// @gms 0x1403b42d0 ?Unk_VariationStepB@@YAHHGHH@Z
int Unk_VariationStepB(int, unsigned short nLevel, int nRank, int nType)
{
    if (nType == 3)
    {
        switch (nRank)
        {
        case 1:
        case 2:
            return 4;
        case 3:
        case 4:
        case 5:
        case 6:
            return 9;
        }
    }
    if (nLevel >= 70)
        return 17;
    if (nLevel >= 50)
        return 9;
    return 2;
}

// @gms 0x1403b4320 ?Unk_VariationStepC@@YAHHGH@Z
int Unk_VariationStepC(int, unsigned short nLevel, int nType)
{
    if (nType != 3 && nLevel >= 70)
        return 14;
    return 6;
}

// ---- questions about a number ----

// @gms 0x140266ea0 ?Unk_IsBelowSeven@@YA_NHE@Z
bool Unk_IsBelowSeven(int, unsigned char n) { return n < 7; }
// @gms 0x1402b85b0 ?Unk_IsBelowFourteen@@YA_NH@Z
bool Unk_IsBelowFourteen(int n) { return n < 14; }
// @gms 0x1402b8c70 ?Unk_IsTwo@@YAHH@Z
int Unk_IsTwo(int n) { return n == 2; }
// @gms 0x1404b5ef0 ?Unk_IsOneOrTwo@@YAHH@Z
int Unk_IsOneOrTwo(int n) { return n == 1 || n == 2; }
// @gms 0x140ab6c50 ?Unk_HighHalf@@YA_K_K@Z
unsigned __int64 Unk_HighHalf(unsigned __int64 n) { return n >> 32; }
// @gms 0x14069b320 ?Unk_TabOrLast@@YAHHH@Z
int Unk_TabOrLast(int, int nTab) { return nTab < 0 ? 3 : nTab; }
// @gms 0x14081fd60 ?Unk_NoStyleId@@YAHXZ
int Unk_NoStyleId() { return 99999999; }
// @gms 0x1404218c0 ?Unk_CanSummonInState@@YAHH@Z
int Unk_CanSummonInState(int nState)
{
    switch (nState)
    {
    case 5:
    case 8:
    case 9:
    case 27:
    case 28:
    case 29:
    case 30:
    case 31:
        return 0;
    }
    return 1;
}
// @gms 0x14091a4a0 ?Unk_ClampIndex@@YAHHH@Z
int Unk_ClampIndex(int nIndex, int nCount)
{
    nIndex = nIndex > 0 ? nIndex : 0;
    int nLast = nCount - 1;
    return nIndex < nLast ? nIndex : nLast;
}

// ---- a pair of screen numbers ----

struct Unk_ShVec2 { float x, y; };
// @gms 0x1409dae00 ?Unk_DivideVec2@@YAXMAEBUUnk_ShVec2@@AEAU1@@Z
void Unk_DivideVec2(float f, const Unk_ShVec2& v, Unk_ShVec2& vOut)
{
    float fInv = 1.0f / f;
    vOut.x = fInv * v.x;
    vOut.y = fInv * v.y;
}
// @gms 0x1409dae30 ?Unk_ScaleVec2@@YAXMAEBUUnk_ShVec2@@AEAU1@@Z
void Unk_ScaleVec2(float f, const Unk_ShVec2& v, Unk_ShVec2& vOut)
{
    vOut.x = f * v.x;
    vOut.y = f * v.y;
}

// ---- questions an item passes on to its table row ----

// @gms 0x140343580 ?Has510Or514@Unk_ShItemRow@@QEAAHXZ
int Unk_ShItemRow::Has510Or514() { return m_n510 != 0 || m_n514 != 0; }
// @gms 0x140343fc0 ?IsSubType19@Unk_ShItemRow@@QEAAHXZ
int Unk_ShItemRow::IsSubType19() { return m_nSubType == 19; }
// @gms 0x140344120 ?IsType14@Unk_ShItemRow@@QEAAHXZ
int Unk_ShItemRow::IsType14() { return m_nType == 14; }
// @gms 0x140344210 ?IsType7@Unk_ShItemRow@@QEAAHXZ
int Unk_ShItemRow::IsType7() { return m_nType == 7; }
// @gms 0x140344930 ?IsTag2@Unk_ShItemRow@@QEAAHXZ
int Unk_ShItemRow::IsTag2() { return m_nTag == 2; }

// @gms 0x140337d80 ?F_140337d80@Unk_ShItem@@QEAAHXZ
int Unk_ShItem::F_140337d80() { return Data()->FUN_1403439a0(); }
// @gms 0x140337f60 ?F_140337f60@Unk_ShItem@@QEAAHXZ
int Unk_ShItem::F_140337f60() { return m_pRow->m_n268 > 0; }
// @gms 0x140338140 ?IsRowType1@Unk_ShItem@@QEAAHXZ
int Unk_ShItem::IsRowType1() { return m_pRow != 0 && m_pRow->m_nType == 1 ? 1 : 0; }
// @gms 0x140338170 ?IsRowType3@Unk_ShItem@@QEAAHXZ
int Unk_ShItem::IsRowType3() { return m_pRow != 0 && m_pRow->m_nType == 3 ? 1 : 0; }
// @gms 0x140338280 ?IsRowItem90000011@Unk_ShItem@@QEAAHXZ
int Unk_ShItem::IsRowItem90000011() { return IsItem90000011(RowItemId()); }
// @gms 0x1403382b0 ?IsRowItem90000004@Unk_ShItem@@QEAAHXZ
int Unk_ShItem::IsRowItem90000004() { return IsItem90000004(RowItemId()); }
// @gms 0x1403382e0 ?IsRowItem90000015@Unk_ShItem@@QEAAHXZ
int Unk_ShItem::IsRowItem90000015() { return IsItem90000015(RowItemId()); }
// @gms 0x140338310 ?IsRowItem90000016@Unk_ShItem@@QEAAHXZ
int Unk_ShItem::IsRowItem90000016() { return IsItem90000016(RowItemId()); }
// @gms 0x1403387b0 ?F_1403387b0@Unk_ShItem@@QEAAHXZ
int Unk_ShItem::F_1403387b0()
{
    if (m_pRow == 0)
        return 0;
    return Data()->FUN_140344180();
}
// @gms 0x140338a70 ?F_140338a70@Unk_ShItem@@QEAAHXZ
int Unk_ShItem::F_140338a70()
{
    if (m_pRow == 0)
        return 0;
    return Data()->FUN_140344140();
}
// @gms 0x140338a90 ?F_140338a90@Unk_ShItem@@QEAAHXZ
int Unk_ShItem::F_140338a90()
{
    if (m_pRow == 0)
        return 0;
    return Data()->FUN_140344160();
}
// @gms 0x140338ab0 ?F_140338ab0@Unk_ShItem@@QEAAHXZ
int Unk_ShItem::F_140338ab0()
{
    if (m_pRow == 0)
        return 0;
    return Data()->FUN_1403441a0();
}
// @gms 0x140338c70 ?IsRowGachaCoinItem@Unk_ShItem@@QEAAHXZ
int Unk_ShItem::IsRowGachaCoinItem()
{
    if (m_pRow == 0)
        return 0;
    return Data()->IsGachaCoinItem();
}
// @gms 0x140338c90 ?HasRowOpenGachaBoxFunction@Unk_ShItem@@QEAAHXZ
int Unk_ShItem::HasRowOpenGachaBoxFunction()
{
    if (m_pRow == 0)
        return 0;
    return Data()->HasOpenGachaBoxFunction();
}
// @gms 0x140338ad0 ?IsRowCoinItem@Unk_ShItem@@QEAAHXZ
int Unk_ShItem::IsRowCoinItem()
{
    if (m_pRow == 0)
        return 0;
    return Data()->IsCoinItem();
}

// ---- members of tables and services, named by the unit they stand in ----

struct Unk_ShDropStep               // itemdroptable
{
    char m_pad0[0x10];
    const char* m_p10;                  // +0x10
    char m_pad18[0x38];
    unsigned m_n50;                     // +0x50
    char m_pad54[4];
    unsigned m_nMinLevel;               // +0x58
    unsigned m_nMaxLevel;               // +0x5c

    int IsAllowed(bool bFlag);
    int HasFlag2c();
    bool IsInLevel(unsigned nLevel);
    bool IsReached(unsigned n);
};
// @gms 0x1402734b0 ?IsAllowed@Unk_ShDropStep@@QEAAH_N@Z
int Unk_ShDropStep::IsAllowed(bool bFlag) { return m_p10 != 0 && (m_p10[0x24] == 0 || bFlag) ? 1 : 0; }
// @gms 0x1402736f0 ?HasFlag2c@Unk_ShDropStep@@QEAAHXZ
int Unk_ShDropStep::HasFlag2c()
{
    if (m_p10 == 0)
        return 0;
    return m_p10[0x2c] != 0;
}
// @gms 0x140273a30 ?IsInLevel@Unk_ShDropStep@@QEAA_NI@Z
bool Unk_ShDropStep::IsInLevel(unsigned nLevel) { return m_nMinLevel <= nLevel && m_nMaxLevel >= nLevel; }
// @gms 0x140274e40 ?IsReached@Unk_ShDropStep@@QEAA_NI@Z
bool Unk_ShDropStep::IsReached(unsigned n) { return m_n50 <= n; }

struct Unk_ShRoom                   // dungeonroom
{
    char m_pad0[0x124];
    int m_nGearScore;                   // +0x124
    char m_pad128[4];
    short m_nLevel;                     // +0x12c
    bool CanEnter(unsigned short nLevel, unsigned nGearScore);
};
// @gms 0x140281a30 ?CanEnter@Unk_ShRoom@@QEAA_NGI@Z
bool Unk_ShRoom::CanEnter(unsigned short nLevel, unsigned nGearScore)
{
    return nLevel >= (unsigned short)m_nLevel && nGearScore >= (unsigned)m_nGearScore;
}

struct Unk_ShField                  // fielddata
{
    char m_pad0[0xb4];
    float m_fMaxX, m_fMaxY;             // +0xb4
    char m_padbc[4];
    float m_fMinX, m_fMinY;             // +0xc0
    char m_padc8[0x7c];
    unsigned short m_nMinLevel;         // +0x144, 0 = no limit
    unsigned short m_nMaxLevel;         // +0x146, 0 = no limit
    int Width();
    int Depth();
    int IsInLevel(unsigned short nLevel);
};
// @gms 0x14029fc30 ?Width@Unk_ShField@@QEAAHXZ
int Unk_ShField::Width() { return (int)(m_fMaxX - m_fMinX); }
// @gms 0x14029fc50 ?Depth@Unk_ShField@@QEAAHXZ
int Unk_ShField::Depth() { return (int)(m_fMaxY - m_fMinY); }
// @gms 0x14029fff0 ?IsInLevel@Unk_ShField@@QEAAHG@Z
int Unk_ShField::IsInLevel(unsigned short nLevel)
{
    if (m_nMinLevel != 0 && nLevel < m_nMinLevel)
        return 0;
    if (m_nMaxLevel != 0 && nLevel > m_nMaxLevel)
        return 0;
    return 1;
}

// @gms 0x140906760 ?GetRowA8@Unk_ShNpcActor@@QEAAHXZ
int Unk_ShNpcActor::GetRowA8() { return m_pRow->m_na8; }
// @gms 0x140907410 ?IsKind2@Unk_ShNpcActor@@QEAAHXZ
int Unk_ShNpcActor::IsKind2() { return m_pRow != 0 && m_pRow->m_nKind == 2 ? 1 : 0; }
// @gms 0x140907440 ?IsKind3@Unk_ShNpcActor@@QEAAHXZ
int Unk_ShNpcActor::IsKind3() { return m_pRow != 0 && m_pRow->m_nKind == 3 ? 1 : 0; }

struct Unk_ShStatePart { char m_pad0[0x68]; void* m_p68; int IsIdle(); };
// @gms 0x1400077c0 ?IsIdle@Unk_ShStatePart@@QEAAHXZ
int Unk_ShStatePart::IsIdle() { return m_p68 == 0; }

struct Unk_ShTriple { int m_a[3]; void Set(unsigned nIndex, int nValue); };
// @gms 0x14023a440 ?Set@Unk_ShTriple@@QEAAXIH@Z
void Unk_ShTriple::Set(unsigned nIndex, int nValue)
{
    if (nIndex <= 2)
        m_a[(int)nIndex] = nValue;
}

struct Unk_ShItemStats { int m_a0[3]; int m_ac[10]; int m_a34[10]; void SetC(int i, int n); void Set34(int i, int n); };
// @gms 0x140354100 ?Set34@Unk_ShItemStats@@QEAAXHH@Z
void Unk_ShItemStats::Set34(int i, int n) { m_a34[i] = n; }
// @gms 0x140354120 ?SetC@Unk_ShItemStats@@QEAAXHH@Z
void Unk_ShItemStats::SetC(int i, int n) { m_ac[i] = n; }

struct Unk_ShThreePtr { void* m_p0; void* m_p8; void* m_p10; bool HasAny(); };
// @gms 0x140351680 ?HasAny@Unk_ShThreePtr@@QEAA_NXZ
bool Unk_ShThreePtr::HasAny() { return m_p8 != 0 || m_p0 != 0 || m_p10 != 0; }

struct Unk_ShPvp { char m_pad0[0x18]; int m_n18, m_n1c, m_n20; char m_pad24[0xc]; int m_nState; void Set(int a, int b, int nState, int c); int IsState4(); };
// @gms 0x1404273e0 ?Set@Unk_ShPvp@@QEAAXHHHH@Z
void Unk_ShPvp::Set(int a, int b, int nState, int c)
{
    m_n20 = c;
    m_n18 = a;
    m_n1c = b;
    m_nState = nState;
}
// @gms 0x140427440 ?IsState4@Unk_ShPvp@@QEAAHXZ
int Unk_ShPvp::IsState4() { return m_nState == 4; }

struct Unk_ShStyleRow { char m_pad0[0xae0]; int m_nae0, m_nae4; char m_padae8[0x228]; int m_nd10, m_nd14; int* GetAe0(); int* GetD10(); };
// @gms 0x140466e60 ?GetAe0@Unk_ShStyleRow@@QEAAPEAHXZ
int* Unk_ShStyleRow::GetAe0()
{
    if (m_nae4 == 0)
        return 0;
    return &m_nae0;
}
// @gms 0x140466e80 ?GetD10@Unk_ShStyleRow@@QEAAPEAHXZ
int* Unk_ShStyleRow::GetD10()
{
    if (m_nd14 == 0)
        return 0;
    return &m_nd10;
}

// ---- plain setters and getters ----

struct Unk_ShBuddy { char m_pad0[0xd4]; unsigned m_bits0 : 7; unsigned m_bFlag7 : 1; void SetFlag7(int b); };
// @gms 0x1401ecf80 ?SetFlag7@Unk_ShBuddy@@QEAAXH@Z
void Unk_ShBuddy::SetFlag7(int b) { m_bFlag7 = b; }
struct Unk_ShFileBuffer { char m_pad0[0x2c]; int m_n2c, m_n30; void Set2c(int a, int b); };
// @gms 0x1402a3d20 ?Set2c@Unk_ShFileBuffer@@QEAAXHH@Z
void Unk_ShFileBuffer::Set2c(int a, int b) { m_n2c = a; m_n30 = b; }
struct Unk_ShGuild { char m_pad0[0x350]; int m_n350; bool m_b354; void Set350(int n); void Set354(bool b); };
// @gms 0x140316ef0 ?Set354@Unk_ShGuild@@QEAAX_N@Z
void Unk_ShGuild::Set354(bool b) { m_b354 = b; }
// @gms 0x140316f10 ?Set350@Unk_ShGuild@@QEAAXH@Z
void Unk_ShGuild::Set350(int n) { m_n350 = n; }
struct Unk_ShGift { char m_pad0[0x38]; int m_nStart, m_nEnd; void SetLength(int n); };
// @gms 0x140370280 ?SetLength@Unk_ShGift@@QEAAXH@Z
void Unk_ShGift::SetLength(int n) { m_nEnd = m_nStart + n; }
struct Unk_ShJob { char m_pad0[0x2c8]; int m_n2c8; int Get2c8(); };
// @gms 0x1403bb220 ?Get2c8@Unk_ShJob@@QEAAHXZ
int Unk_ShJob::Get2c8() { return m_n2c8; }
struct Unk_ShLog { char m_pad0[0xc4]; int m_nc4; void SetC4(int n); };
// @gms 0x1403c09d0 ?SetC4@Unk_ShLog@@QEAAXH@Z
void Unk_ShLog::SetC4(int n) { m_nc4 = n; }
struct Unk_ShMailAttach { char m_pad0[0x100]; __int64 m_n100, m_n108; void Set100(__int64 a, __int64 b); };
// @gms 0x1403e13e0 ?Set100@Unk_ShMailAttach@@QEAAX_J0@Z
void Unk_ShMailAttach::Set100(__int64 a, __int64 b) { m_n100 = a; m_n108 = b; }
struct Unk_ShTail { char m_pad0[0x18]; int m_nCount; void Reset(); };
// @gms 0x140427940 ?Reset@Unk_ShTail@@QEAAXXZ
void Unk_ShTail::Reset() { m_nCount = 0; }
struct Unk_ShUserEvent { char m_pad0[0x1c]; int m_n1c; void Set1c(unsigned short n); };
// @gms 0x1404c2e70 ?Set1c@Unk_ShUserEvent@@QEAAXG@Z
void Unk_ShUserEvent::Set1c(unsigned short n) { m_n1c = n; }
struct Unk_ShHttp { char m_pad0[8]; bool m_b8; bool Set8(bool b); };
// @gms 0x1404dd990 ?Set8@Unk_ShHttp@@QEAA_N_N@Z
bool Unk_ShHttp::Set8(bool b) { m_b8 = b; return true; }
struct Unk_ShSlot { char m_pad0[0x94]; bool m_b94; void Set94(bool b); };
// @gms 0x140524870 ?Set94@Unk_ShSlot@@QEAAX_N@Z
void Unk_ShSlot::Set94(bool b) { m_b94 = b; }
struct Unk_ShAvatarPc { char m_pad0[0x29aa]; bool m_b29aa; void Set29aa(bool b); };
// @gms 0x140555e70 ?Set29aa@Unk_ShAvatarPc@@QEAAX_N@Z
void Unk_ShAvatarPc::Set29aa(bool b) { m_b29aa = b; }
struct Unk_ShBone { char m_pad0[0x84]; float m_f84; void Set84(float f); };
// @gms 0x140571080 ?Set84@Unk_ShBone@@QEAAXM@Z
void Unk_ShBone::Set84(float f) { m_f84 = f; }
struct Unk_ShPopup { char m_pad0[0xa4]; float m_fa4; void SetA4(float f); };
// @gms 0x140646520 ?SetA4@Unk_ShPopup@@QEAAXM@Z
void Unk_ShPopup::SetA4(float f) { m_fa4 = f; }
struct Unk_ShEffect { char m_pad0[0x28]; float m_f28; void Set28(float f); };
// @gms 0x140966fa0 ?Set28@Unk_ShEffect@@QEAAXM@Z
void Unk_ShEffect::Set28(float f) { m_f28 = f; }
struct Unk_ShMagicRow { char m_pad0[0x18]; int m_n18; };
struct Unk_ShMagic { char m_pad0[0x20]; Unk_ShMagicRow* m_pRow; int GetRow18(); };
// @gms 0x140af49f0 ?GetRow18@Unk_ShMagic@@QEAAHXZ
int Unk_ShMagic::GetRow18() { return m_pRow->m_n18; }
struct Unk_ShMyPc { char m_pad0[0x2ba4]; int m_n2ba4; void Set2ba4(int n); };
// @gms 0x140b53470 ?Set2ba4@Unk_ShMyPc@@QEAAXH@Z
void Unk_ShMyPc::Set2ba4(int n) { m_n2ba4 = n; }
struct Unk_ShPcBase { char m_pad0[0x15b4]; float m_f15b4; void Set15b4(float f); };
// @gms 0x140bace40 ?Set15b4@Unk_ShPcBase@@QEAAXM@Z
void Unk_ShPcBase::Set15b4(float f) { m_f15b4 = f; }
struct Unk_ShGrid { char m_pad0[0x164]; int m_n164, m_n168; void Set164(int a, int b); };
// @gms 0x140cb9eb0 ?Set164@Unk_ShGrid@@QEAAXHH@Z
void Unk_ShGrid::Set164(int a, int b) { m_n164 = a; m_n168 = b; }
struct Unk_ShUiAvatar { char m_pad0[0xa4]; bool m_ba4; void SetA4(bool b); };
// @gms 0x140cf8890 ?SetA4@Unk_ShUiAvatar@@QEAAX_N@Z
void Unk_ShUiAvatar::SetA4(bool b) { m_ba4 = b; }
struct Unk_ShCameraEdit { char m_pad0[0x1e4]; int m_n1e4, m_n1e8, m_n1ec; void Start(); void Set1e8(int n); void Set1ec(int n); };
// @gms 0x140d12fd0 ?Start@Unk_ShCameraEdit@@QEAAXXZ
void Unk_ShCameraEdit::Start() { m_n1e4 = 1; }
// @gms 0x140d13010 ?Set1e8@Unk_ShCameraEdit@@QEAAXH@Z
void Unk_ShCameraEdit::Set1e8(int n) { m_n1e8 = n; }
// @gms 0x140d13020 ?Set1ec@Unk_ShCameraEdit@@QEAAXH@Z
void Unk_ShCameraEdit::Set1ec(int n) { m_n1ec = n; }
struct Unk_ShDialogA00 { char m_pad0[0x151]; bool m_b151; char m_pad152[0xa6]; int m_nFlags, m_n1fc; char m_pad200[0xc]; int m_n20c; void Set1fc(int n); void Set151(bool b); int Get1fc(); int Get20c(); };
// @gms 0x140dc9db0 ?Set1fc@Unk_ShDialogA00@@QEAAXH@Z
void Unk_ShDialogA00::Set1fc(int n) { m_n1fc = n; }
// @gms 0x140dc9f80 ?Set151@Unk_ShDialogA00@@QEAAX_N@Z
void Unk_ShDialogA00::Set151(bool b) { m_nFlags |= 8; m_b151 = b; }
// @gms 0x140dca790 ?Get1fc@Unk_ShDialogA00@@QEAAHXZ
int Unk_ShDialogA00::Get1fc() { return m_n1fc; }
// @gms 0x140dca7d0 ?Get20c@Unk_ShDialogA00@@QEAAHXZ
int Unk_ShDialogA00::Get20c() { return m_n20c; }
struct Unk_ShMessenger { char m_pad0[0x184]; int m_n184; void Set184(int n); };
// @gms 0x140de03b0 ?Set184@Unk_ShMessenger@@QEAAXH@Z
void Unk_ShMessenger::Set184(int n) { m_n184 = n; }
struct Unk_ShUiService { char m_pad0[0x124]; int m_n124; int Is124Zero(); };
// @gms 0x140e45b80 ?Is124Zero@Unk_ShUiService@@QEAAHXZ
int Unk_ShUiService::Is124Zero() { return m_n124 == 0; }
struct Unk_ShWorld { char m_pad0[0x340]; void* m_p340; char m_pad348[0x48]; int m_n390; char m_pad394[0x4ec]; int m_n880; void* Get340(); void Set390(int n); void Set880(int n); };
// @gms 0x140ecfef0 ?Get340@Unk_ShWorld@@QEAAPEAXXZ
void* Unk_ShWorld::Get340() { return m_p340; }
// @gms 0x140ed1ef0 ?Set390@Unk_ShWorld@@QEAAXH@Z
void Unk_ShWorld::Set390(int n) { m_n390 = n; }
// @gms 0x140ee31b0 ?Set880@Unk_ShWorld@@QEAAXH@Z
void Unk_ShWorld::Set880(int n) { m_n880 = n; }
// ---- npc kinds ----

// @gms 0x140402580 ?Unk_IsRankedNpcKind@@YAHH@Z
int Unk_IsRankedNpcKind(int nKind)
{
    if (nKind == 1 || (nKind >= 11 && nKind <= 29))
        return 1;
    return 0;
}

// @gms 0x1404025d0 ?Unk_NpcKindRank@@YAHH@Z
int Unk_NpcKindRank(int nKind)
{
    if (nKind == 1 || (nKind >= 11 && nKind <= 29))
    {
        nKind -= 10;
        if (nKind > 0)
            return nKind;
    }
    return 0;
}
// @gms 0x1403fd860 ?GetKindRank@Unk_ShNpcRow@@QEAAHXZ
int Unk_ShNpcRow::GetKindRank()
{
    int nKind = m_nKind;
    if (nKind == 1 || (nKind >= 11 && nKind <= 29))
    {
        nKind -= 10;
        if (nKind > 0)
            return nKind;
    }
    return 0;
}

// @gms 0x1404025f0 ?Unk_IsSpecialNpc@@YA_NI@Z
bool Unk_IsSpecialNpc(unsigned nNpcId)
{
    if ((nNpcId >= 23000019 && nNpcId <= 23000021) || (nNpcId >= 23500005 && nNpcId <= 23500006) || nNpcId == 23100021)
        return true;
    return false;
}

// ---- calls through a member ----

struct Unk_ShVirtual
{
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(int n); virtual void V4();
    virtual void V5(); virtual void V6(); virtual void V7(); virtual void V8(); virtual int V9();
    virtual int V10(); virtual const efd::utf8string& V11(); virtual void V12(); virtual void V13(); virtual void V14();
    virtual void V15(); virtual void V16(); virtual void V17(); virtual void V18(); virtual void V19(void* a, void* b, int c);
};
struct Unk_ShAchieve { Unk_ShVirtual* m_p0; void Call19(void* a, void* b); };
// @gms 0x1401613b0 ?Call19@Unk_ShAchieve@@QEAAXPEAX0@Z
void Unk_ShAchieve::Call19(void* a, void* b) { reinterpret_cast<Unk_ShVirtual*>(this)->V19(a, b, 0); }
struct Unk_ShDrag { void Call13(); };
// @gms 0x14017d0a0 ?Call13@Unk_ShDrag@@QEAAXXZ
void Unk_ShDrag::Call13() { reinterpret_cast<Unk_ShVirtual*>(this)->V13(); }
struct Unk_ShProxy { char m_pad0[0x60]; int m_n60; Unk_ShVirtual* m_p68; int Get9(); int Get10(); };
// @gms 0x14017dab0 ?Get9@Unk_ShProxy@@QEAAHXZ
int Unk_ShProxy::Get9() { return m_p68 != 0 ? m_p68->V9() : m_n60; }
// @gms 0x14017dad0 ?Get10@Unk_ShProxy@@QEAAHXZ
int Unk_ShProxy::Get10()
{
    if (m_p68 != 0)
        return m_p68->V10();
    return 0;
}
struct Unk_ShCondition { virtual int IsMet(const Unk_ShDropStep* pStep); };
// @gms 0x1402734e0 ?Unk_IsConditionMet@@YAHPEBUUnk_ShDropStep@@PEAUUnk_ShCondition@@@Z
int Unk_IsConditionMet(const Unk_ShDropStep* pStep, Unk_ShCondition* pCondition)
{
    if (pCondition == 0)
        return 1;
    return pCondition->IsMet(pStep);
}
struct Unk_ShTailCount { char m_pad0[0x18]; int m_nCount; void Write(Unk_ShVirtual* pStream); };
// @gms 0x140427950 ?Write@Unk_ShTailCount@@QEAAXPEAUUnk_ShVirtual@@@Z
void Unk_ShTailCount::Write(Unk_ShVirtual* pStream) { pStream->V3(m_nCount); }
struct Unk_ShAlliance { int GetAlliance(int nNpcId); };
// @gms 0x140649200 ?GetAlliance@Unk_ShAlliance@@QEAAHH@Z
int Unk_ShAlliance::GetAlliance(int nNpcId) { return GetAllianceByNpc(nNpcId); }
struct Unk_ShDropItem { char m_pad0[0x1a0]; CItem* m_pItem; int IsToken(); };
// @gms 0x14095f090 ?IsToken@Unk_ShDropItem@@QEAAHXZ
int Unk_ShDropItem::IsToken() { return m_pItem->IsToken(); }
struct Unk_ShMailSlot { char m_pad0[0x98]; CItem* m_pItem; int GetItemId(); };
// @gms 0x140af6e50 ?GetItemId@Unk_ShMailSlot@@QEAAHXZ
int Unk_ShMailSlot::GetItemId()
{
    if (m_pItem == 0)
        return 0;
    return m_pItem->GetItemId();
}
// @gms 0x140b63270 ?Unk_ShowNotice3107@@YAXXZ
void Unk_ShowNotice3107() { FUN_141275260(3107, 1, 1); }
struct Unk_ShPcAnim { char m_pad0[0x50]; CAnimationManager* m_pAnimation; bool IsAnimationPlaying(const efd::utf8string& kName); };
// @gms 0x140bacfa0 ?IsAnimationPlaying@Unk_ShPcAnim@@QEAA_NAEBVutf8string@efd@@@Z
bool Unk_ShPcAnim::IsAnimationPlaying(const efd::utf8string& kName) { return m_pAnimation->IsAnimationPlaying(kName); }

// ---- more members ----

struct Unk_ShItemFlags { char m_pad0[0x18]; unsigned char m_n18; bool HasAll(); };
// @gms 0x1403529d0 ?HasAll@Unk_ShItemFlags@@QEAA_NXZ
bool Unk_ShItemFlags::HasAll() { return (m_n18 & 7) == 7; }
// @gms 0x140350830 ?Is60One@Unk_ShItemLimit@@QEAAHXZ
int Unk_ShItemLimit::Is60One()
{
    switch (m_n60)
    {
    case 1:
        return 1;
    }
    return 0;
}
struct Unk_ShScroll { int m_nKind; char m_pad4[0xc]; void* m_p10; bool m_b18; Unk_ShScroll(); };
// @gms 0x140392760 ??0Unk_ShScroll@@QEAA@XZ
Unk_ShScroll::Unk_ShScroll() : m_nKind(9), m_p10(0), m_b18(false) {}
// To three digits.
// @gms 0x1403b4270 ?Unk_RoundThousandth@@YAMHM@Z
float Unk_RoundThousandth(int, float f) { return (float)(int)(f * 1000.0f + 0.5f) * 0.001f; }
struct Unk_ShStorm { char m_pad0[8]; float m_f8; float GetSpeed(unsigned nKind); };
// @gms 0x1406058b0 ?GetSpeed@Unk_ShStorm@@QEAAMI@Z
float Unk_ShStorm::GetSpeed(unsigned nKind)
{
    float f = m_f8;
    if (nKind > 2)
        f *= 0.5f;
    return f;
}
struct Unk_ShTip { char m_pad0[0x2c]; int m_n2c; char m_pad30[0x10]; int m_n40; };
// @gms 0x14054f1f0 ?Unk_TipOrderA@@YA_NAEBUUnk_ShTip@@0@Z
bool Unk_TipOrderA(const Unk_ShTip& a, const Unk_ShTip& b)
{
    if (a.m_n2c != b.m_n2c)
        return a.m_n2c > b.m_n2c;
    return (a.m_n40 == 1) > (b.m_n40 == 1);
}
// @gms 0x14054f220 ?Unk_TipOrderB@@YA_NAEBUUnk_ShTip@@0@Z
bool Unk_TipOrderB(const Unk_ShTip& a, const Unk_ShTip& b)
{
    if ((a.m_n40 == 1) != (b.m_n40 == 1))
        return (a.m_n40 == 1) > (b.m_n40 == 1);
    return a.m_n2c < b.m_n2c;
}

// Packets which are not written to the log.
// @gms 0x1404184a0 ?Unk_IsLoggedPacket@@YA_NHH@Z
bool Unk_IsLoggedPacket(int, int nPacket)
{
    switch (nPacket)
    {
    case 0x11:
    case 0x1c:
    case 0x59:
    case 0x80:
    case 0x89:
    case 0xdb:
        return false;
    }
    return true;
}

struct Unk_ShExpTable { char m_pad0[0x10]; std::vector<int> m_vn; int Get(short nIndex); };
// @gms 0x1403e7f40 ?Get@Unk_ShExpTable@@QEAAHF@Z
int Unk_ShExpTable::Get(short nIndex)
{
    if (m_vn.empty())
        return 0;
    short nLast = (short)(m_vn.size() - 1);
    if (nIndex < 0)
        nIndex = 0;
    else if (nIndex > nLast)
        nIndex = nLast;
    return m_vn[nIndex];
}

// ---- lookups ----

struct Unk_ShJobTable { char m_pad0[0x198]; ATL::CAtlMap<unsigned, int> m_map; bool Has(unsigned nKey); };
// @gms 0x1403bae10 ?Has@Unk_ShJobTable@@QEAA_NI@Z
bool Unk_ShJobTable::Has(unsigned nKey) { return m_map.Lookup(nKey) != 0; }
// An empty list allows every key.
struct Unk_ShDropGroup { char m_pad0[0x18]; std::map<unsigned, int> m_map; int Has(unsigned nKey); };
// @gms 0x140273450 ?Has@Unk_ShDropGroup@@QEAAHI@Z
int Unk_ShDropGroup::Has(unsigned nKey)
{
    if (!m_map.empty() && m_map.find(nKey) == m_map.end())
        return 0;
    return 1;
}
struct Unk_ShDropMap { std::map<unsigned, __int64> m_map; __int64* Find(unsigned nKey); };
// @gms 0x140273c30 ?Find@Unk_ShDropMap@@QEAAPEA_JI@Z
__int64* Unk_ShDropMap::Find(unsigned nKey)
{
    std::map<unsigned, __int64>::iterator it = m_map.find(nKey);
    if (it != m_map.end())
        return &it->second;
    return 0;
}
struct Unk_ShCubeCells { std::map<int, int> m_map; int Get(unsigned char nLow, unsigned char nHigh); };
// @gms 0x14091d140 ?Get@Unk_ShCubeCells@@QEAAHEE@Z
int Unk_ShCubeCells::Get(unsigned char nLow, unsigned char nHigh)
{
    std::map<int, int>::iterator it = m_map.find(nLow + (nHigh << 8));
    if (m_map.end() != it)
        return it->second;
    return 0x80000000;
}
struct Unk_ShKeyTable { char m_pad0[0x108]; std::map<int, int> m_map; int Has(int nKey); };
// @gms 0x140ad9190 ?Has@Unk_ShKeyTable@@QEAAHH@Z
int Unk_ShKeyTable::Has(int nKey) { return m_map.find(nKey) != m_map.end(); }
#endif  // MS2_GMS2
