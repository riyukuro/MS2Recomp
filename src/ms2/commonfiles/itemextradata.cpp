// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). CItemExtraData and its decal / hair / cap subclasses: the
// per-item colouring state (EquipColorInfo slots, the cycling of multi-colour items, the random decal / hair / cap
// customisations picked from the item model), plus the std::vector<Unk_SocketPtr<EquipColorInfo>> glue.
// MS2-UNIT: ?\itemextradata.cpp
// MS2-RANGE: 0x140598b80-0x14059dcd0 .text$mn
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ?New@?$Unk_SocketRef@VEquipColorInfo@@@@SAPEAVEquipColorInfo@@PEAX@Z 0x14059c0e0 ; unique
// MS2-PIN: ??$_Uninitialized_move@PEAV?$Unk_SocketPtr@VEquipColorInfo@@@@PEAV1@V?$allocator@V?$Unk_SocketPtr@VEquipColorInfo@@@@@std@@@std@@YAPEAV?$Unk_SocketPtr@VEquipColorInfo@@@@QEAV1@0PEAV1@AEAV?$allocator@V?$Unk_SocketPtr@VEquipColorInfo@@@@@0@@Z 0x14059c830 ; unique
// MS2-PIN: ??A?$CAtlArray@HV?$CElementTraits@H@ATL@@@ATL@@QEAAAEAH_K@Z 0x14059ce00 ; unique
// MS2-PIN: ??4?$Unk_SocketPtr@VEquipColorInfo@@@@QEAAAEAV0@AEBUUnk_SocketNew@@@Z 0x14059d0b0 ; unique
// MS2-PIN: ?GetCount@?$CAtlArray@HV?$CElementTraits@H@ATL@@@ATL@@QEBA_KXZ 0x14059d0e0 ; unique
// MS2-PINS-END tplpin
// MS2-PIN: ?AddRefImpl@?$Unk_SocketPtr@VEquipColorInfo@@@@AEBAXPEAX@Z 0x14059d250
// MS2-PIN: ?ReleaseImpl@?$Unk_SocketPtr@VEquipColorInfo@@@@AEAAXPEAX@Z 0x14059d710
// MS2-PIN: ?Create@?$Unk_SocketRef@VEquipColorInfo@@@@SAPEAVEquipColorInfo@@PEAX@Z 0x14059d2b0
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\commonfiles\\itemextradata.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/placeholder/citemextradata.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/characterdecaldata.h"
#include "ms2/placeholder/itemcustom.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "itemdata.h"
#include "itemdatatable.h"
#include "ms2/ms2recover.h"
#include <math.h>
#include <float.h>
#include <stdlib.h>
#include "hook/ms2hook.h"
#include "ms2/commonfiles/itemdatatable.h"

#ifndef MS2_GMS2
template<> EquipColorInfo* Unk_SocketRef<EquipColorInfo>::Create(void*) { return static_cast<EquipColorInfo*>(InitRefCount(New(NULL))); }
#endif  // !MS2_GMS2

// ---- out-of-unit callees ----
unsigned long GetTickCountMs2();   // C3: was FUN_140869420
int FUN_14059d150(float* p);
void FUN_140159b70(long hr);                                    // ATL throw
float Abs(float f);                                   // fabs
extern float DAT_1439f4838;                                     // 0.01f: FUN_14059bfe0's tolerance (a .data global in the exe)
extern float DAT_1439f483c;                                     // 0.01f: FUN_14059c020's tolerance
CStringW GetStringCommon(int nId, void* a, void* b, int nFlag);   // string table text with two arguments
CStringW GetStringCommon(int nId);

static int FUN_14059d190(Vector3* p);

// ---- the float helpers of the unit ----

// @0x14059d930
float FUN_14059d930(float f) { return Abs(f); }

// @0x14059bfe0
static int FUN_14059bfe0(float a, float b)
{
    if (FUN_14059d930(a - b) > DAT_1439f4838)
        return 1;
    return 0;
}

// @0x14059c020
static int FUN_14059c020(Vector3 a, Vector3 b)
{
    if (FUN_14059d930(a.x - b.x) > DAT_1439f483c)
        return 1;
    if (FUN_14059d930(a.y - b.y) > DAT_1439f483c)
        return 1;
    if (FUN_14059d930(a.z - b.z) > DAT_1439f483c)
        return 1;
    return 0;
}

#ifndef MS2_GMS2
// ---- EquipColorInfo ----

// @0x140598b80
EquipColorInfo::EquipColorInfo()
{
    m_n24 = -1;
    m_n28 = 0;
    m_n2c = 0;
    memset(m_aRgb, 0, sizeof(m_aRgb));
}

// @0x140598bf0
void EquipColorInfo::WriteToStream(COutputStream& os)
{
    for (int i = 0; i < 3; i++)
        os.WriteInt32(m_aRgb[i]);
    os.WriteInt32(m_n24);
    os.WriteInt32(m_n28);
}
MS2_REPLACE_METHOD(0x140598BF0, EquipColorInfo, WriteToStream, 136, 0x0DAE7468);

// @0x140598c80
void EquipColorInfo::ReadFromStream(CInputStream& is)
{
    for (int i = 0; i < 3; i++)
        m_aRgb[i] = is.ReadInt32();
    m_n24 = is.ReadInt32();
    m_n28 = is.ReadInt32();
}
MS2_REPLACE_METHOD(0x140598C80, EquipColorInfo, ReadFromStream, 126, 0x19A61ADF);

// @0x140598d10
void EquipColorInfo::CopyFrom(Unk_SocketPtr<EquipColorInfo> spSrc)
{
    if (spSrc == 0)
        return;
    for (unsigned i = 0; i < 3; i++)
        m_aRgb[i] = spSrc->m_aRgb[i];
    m_n24 = spSrc->m_n24;
    m_n28 = spSrc->m_n28;
    m_n2c = spSrc->m_n2c;
}
MS2_REPLACE_METHOD(0x140598D10, EquipColorInfo, CopyFrom, 196, 0xB205876E);

// @0x140598de0
void EquipColorInfo::SetFromColor(const ItemColorEx& kColor, int nDelay)
{
    for (unsigned i = 0; i < 3; i++)
        m_aRgb[i] = kColor.m_aValues[i];
    m_n24 = kColor.m_nColor;
    m_n28 = kColor.m_nId;
    m_n2c = nDelay;
}
MS2_REPLACE_METHOD(0x140598DE0, EquipColorInfo, SetFromColor, 118, 0xE7C7D198);

// ---- CItemExtraData ----

// @0x140598e60
CItemExtraData::CItemExtraData()
    : m_nIndex(0), m_nPick(-1), m_bMulti(false), m_nNextTick(GetTickCountMs2()), m_nKind(0)
{
    m_spColor = Unk_SocketNew(0);
}

// @0x140598f20
CItemExtraData::~CItemExtraData()
{
}

// @0x140598f70
int CItemExtraData::vfunc_1(const CItemExtraData* pOther)
{
    if (FUN_14059d140() != pOther->FUN_14059d140())
        return 0;
    if (!HasSameKindAndRgb(pOther))
        return 0;
    if (!vfunc_2(pOther))
        return 0;
    return 1;
}
MS2_REPLACE_METHOD(0x140598F70, CItemExtraData, vfunc_1, 112, 0x51C8CF20);

// @0x140598ff0
int CItemExtraData::vfunc_2(const CItemExtraData* pOther)
{
    if (FUN_14059d140() != pOther->FUN_14059d140())
        return 0;
    if (m_nPick != pOther->m_nPick)
        return 0;
    return 1;
}
MS2_REPLACE_METHOD(0x140598FF0, CItemExtraData, vfunc_2, 82, 0x373D0EFF);

// @0x140599050
void CItemExtraData::vfunc_4(CItemData* pData)
{
    if (pData->FUN_14053e370())
    {
        m_bMulti = true;
        AllocColors(pData->GetMultiColorCount());
    }
    InitColorsFromPalette(pData);
    m_nPick = -1;
}
MS2_REPLACE_METHOD(0x140599050, CItemExtraData, vfunc_4, 94, 0xAE5B03FD);

// @0x1405990c0
void CItemExtraData::vfunc_3(const CItemExtraData* pOther)
{
    if (pOther != 0)
    {
        unsigned nCount = 1;
        if (pOther->m_bMulti)
            nCount = (unsigned)pOther->m_colors.size();
        for (unsigned i = 0; i < nCount; i++)
            GetSlotColor(i)->CopyFrom(pOther->GetSlotColor(i));
    }
    m_nPick = pOther->m_nPick;
}
MS2_REPLACE_METHOD(0x1405990C0, CItemExtraData, vfunc_3, 275, 0x665E5687);

// @0x1405991e0
void CItemExtraData::vfunc_5(COutputStream& os)
{
    GetSlotColor(0)->WriteToStream(os);
}
MS2_REPLACE_METHOD(0x1405991E0, CItemExtraData, vfunc_5, 95, 0x1F21C654);

// @0x140599250
void CItemExtraData::vfunc_6(CInputStream& is)
{
    m_nPick = -1;
    GetSlotColor(0)->ReadFromStream(is);
}
MS2_REPLACE_METHOD(0x140599250, CItemExtraData, vfunc_6, 107, 0x28DE9ABA);

// @0x1405992d0
void CItemExtraData::vfunc_7(COutputStream& os)
{
    GetSlotColor(0)->WriteToStream(os);
}
MS2_REPLACE_METHOD(0x1405992D0, CItemExtraData, vfunc_7, 95, 0x21DC447E);

// @0x140599340
void CItemExtraData::vfunc_8(CInputStream& is)
{
    GetSlotColor(0)->ReadFromStream(is);
}
MS2_REPLACE_METHOD(0x140599340, CItemExtraData, vfunc_8, 95, 0xB13713E5);

// @0x1405993b0
void CItemExtraData::AllocColors(unsigned nCount)
{
    m_colors.clear();
    for (unsigned i = 0; i < nCount; i++)
    {
        ColorPtr spColor(new EquipColorInfo);
        m_colors.push_back(spColor);
    }
}
MS2_REPLACE_METHOD(0x1405993B0, CItemExtraData, AllocColors, 187, 0xD8265443);

// @0x140599480
bool CItemExtraData::IsSameColor(const ItemColorEx& kColor, MS2Ptr<CItemData> spData)
{
    return MatchesColor(kColor, spData) == 1;
}
MS2_REPLACE_METHOD(0x140599480, CItemExtraData, IsSameColor, 130, 0x05239006);

// @0x140599510
int CItemExtraData::MatchesColor(const ItemColorEx& kColor, MS2Ptr<CItemData> spData)
{
    int nResult = 1;
    for (unsigned i = 0; i < 3; i++)
    {
        bool bDiff = GetSlotColor(0)->m_aRgb[i] != kColor.m_aValues[i];
        if (bDiff)
        {
            nResult = 0;
            break;
        }
    }
    if (nResult == 0 && kColor.m_nId == 100000000)
    {
        if (spData == 0 || ((spData.get() != 0 ? true : false) && spData->FUN_14053d020()))
        {
            bool bSame = GetSlotColor(0)->m_aRgb[0] == kColor.m_n30 && GetSlotColor(0)->m_aRgb[1] == kColor.m_aValues[1]
                && GetSlotColor(0)->m_aRgb[2] == kColor.m_n34;
            if (bSame)
                nResult = 1;
        }
    }
    return nResult;
}
MS2_REPLACE_METHOD(0x140599510, CItemExtraData, MatchesColor, 789, 0xBFB0C7A2);

// @0x140599830
int CItemExtraData::HasSameKindAndRgb(const CItemExtraData* pOther)
{
    if (FUN_14059d140() != pOther->FUN_14059d140())
        return 0;
    int* pOtherRgb = pOther->GetSlotColor(0)->m_aRgb;
    for (unsigned i = 0; i < 3; i++)
    {
        if (GetSlotColor(0)->m_aRgb[i] != pOtherRgb[i])
            return 0;
    }
    return 1;
}
MS2_REPLACE_METHOD(0x140599830, CItemExtraData, HasSameKindAndRgb, 300, 0x11708C7C);

// @0x140599970
int CItemExtraData::FUN_140599970(const CItemExtraData* pOther)
{
    if (GetKind() != pOther->GetKind())
        return 0;
    int* pOtherRgb = pOther->GetSlotColor(0)->m_aRgb;
    for (unsigned i = 0; i < 3; i++)
    {
        if (GetSlotColor(0)->m_aRgb[i] != pOtherRgb[i])
            return 0;
    }
    return 1;
}
MS2_REPLACE_METHOD(0x140599970, CItemExtraData, FUN_140599970, 300, 0xF1923389);


// @0x140599ab0
void CItemExtraData::InitColorsFromPalette(CItemData* pData)
{
    if (pData == 0 || pData->FUN_14053e260() == 0)
        return;
    for (unsigned i = 0; i < (unsigned)pData->FUN_14053ec70()->GetIdCount(); i++)
    {
        MS2Ptr<ItemColorEx> spColor = TSingleton<CItemDataTable>::GetInstance()->GetPaletteColorOrRandom(pData->FUN_14053e260(), pData->FUN_14053e2b0(i));
        if (spColor.get() != 0)
            SetSlotColor(spColor.operator->(), 0, pData->FUN_14053e310(i), i);
    }
}
MS2_REPLACE_METHOD(0x140599AB0, CItemExtraData, InitColorsFromPalette, 258, 0x31D11ED4);

// @0x140599bc0
void CItemExtraData::SetSlotColor(const ItemColorEx* pColor, bool bExtra, int nDelay, unsigned nSlot)
{
    GetSlotColor(nSlot)->SetFromColor(*pColor, nDelay);
    if (bExtra)
    {
        GetSlotColor(nSlot)->m_aRgb[0] = pColor->m_n30;
        GetSlotColor(nSlot)->m_aRgb[2] = pColor->m_n34;
    }
}
MS2_REPLACE_METHOD(0x140599BC0, CItemExtraData, SetSlotColor, 316, 0x47C410E4);

// @0x140599d10
void CItemExtraData::SetSlotRgbFromArray(ATL::CAtlArray<int>& aValues, unsigned nSlot)
{
    size_t nCount = aValues.GetCount() < 3 ? aValues.GetCount() : 3;
    for (size_t i = 0; i < nCount; i++)
        GetSlotColor(nSlot)->m_aRgb[i] = aValues[i];
    GetSlotColor(nSlot)->m_n24 = -1;
    GetSlotColor(nSlot)->m_n28 = 0;
}
MS2_REPLACE_METHOD(0x140599D10, CItemExtraData, SetSlotRgbFromArray, 383, 0x5601278D);

// @0x140599ea0
void CItemExtraData::SetSlotRgbComponent(int nIndex, const int& nValue, unsigned nSlot)
{
    if (nIndex < 0 || nIndex >= 3)
        return;
    GetSlotColor(nSlot)->m_aRgb[nIndex] = nValue;
    GetSlotColor(nSlot)->m_n24 = -1;
    GetSlotColor(nSlot)->m_n28 = 0;
}
MS2_REPLACE_METHOD(0x140599EA0, CItemExtraData, SetSlotRgbComponent, 287, 0x2890776D);

// @0x140599fd0
int CItemExtraData::GetCurrentRgbComponent(unsigned nIndex)
{
    if (nIndex >= 3)
        return 0;
    return GetCurrentColor()->m_aRgb[nIndex];
}
MS2_REPLACE_METHOD(0x140599FD0, CItemExtraData, GetCurrentRgbComponent, 104, 0x96D99435);

// @0x14059a040
int CItemExtraData::GetSlotColorId(unsigned nSlot)
{
    return GetSlotColor(nSlot)->m_n24;
}
MS2_REPLACE_METHOD(0x14059A040, CItemExtraData, GetSlotColorId, 93, 0x09AAFA23);

// @0x14059a0b0
int CItemExtraData::GetSlotPaletteId(unsigned nSlot)
{
    return GetSlotColor(nSlot)->m_n28;
}
MS2_REPLACE_METHOD(0x14059A0B0, CItemExtraData, GetSlotPaletteId, 93, 0x45D820B0);

// @0x14059a120
int CItemExtraData::GetCurrentDelay()
{
    return GetCurrentColor()->m_n2c;
}
MS2_REPLACE_METHOD(0x14059A120, CItemExtraData, GetCurrentDelay, 84, 0xF34D474C);

// @0x14059a180
int* CItemExtraData::GetSlotRgb(unsigned nSlot)
{
    return GetSlotColor(nSlot)->m_aRgb;
}
MS2_REPLACE_METHOD(0x14059A180, CItemExtraData, GetSlotRgb, 96, 0x21C9BAD5);

// @0x14059a1f0
void CItemExtraData::SetPick(int n)
{
    m_nPick = n;
}
MS2_REPLACE_METHOD(0x14059A1F0, CItemExtraData, SetPick, 22, 0x6E748507);

// @0x14059a210
int CItemExtraData::GetPick()
{
    return m_nPick;
}
MS2_REPLACE_METHOD(0x14059A210, CItemExtraData, GetPick, 14, 0x8AEE455B);

// @0x14059a230
CItemExtraData::ColorPtr CItemExtraData::GetSlotColor(unsigned nSlot) const
{
    if (m_bMulti)
        return m_colors[nSlot];
    else
        return m_spColor;
}
MS2_REPLACE_METHOD(0x14059A230, CItemExtraData, GetSlotColor, 134, 0xCF0149B8);

// @0x14059a2c0
CItemExtraData::ColorPtr CItemExtraData::GetCurrentColor()
{
    if (m_bMulti)
        return m_colors[m_nIndex];
    else
        return m_spColor;
}
MS2_REPLACE_METHOD(0x14059A2C0, CItemExtraData, GetCurrentColor, 135, 0x5AAF8249);

// @0x14059a350
bool CItemExtraData::AdvanceCycle()
{
    if (!m_bMulti)
        return false;
    if (m_nNextTick < GetTickCountMs2())
    {
        m_nNextTick = GetTickCountMs2() + GetCurrentDelay();
        int nCount = (int)m_colors.size();
        if (++m_nIndex >= nCount)
            m_nIndex = 0;
        return true;
    }
    return false;
}
MS2_REPLACE_METHOD(0x14059A350, CItemExtraData, AdvanceCycle, 156, 0x2C345355);

// @0x14059d130
int CItemExtraData::GetKind() const
{
    return m_nKind;
}
MS2_REPLACE_METHOD(0x14059D130, CItemExtraData, GetKind, 14, 0xD26D6807);

// @0x14059d140
int CItemExtraData::FUN_14059d140() const
{
    return m_nKind;
}
MS2_REPLACE_METHOD(0x14059D140, CItemExtraData, FUN_14059d140, 14, 0xD26D6807);
#else   // MS2_GMS2
// ---- CItemExtraData ----

// @gms 0x140364d30 ??0CItemExtraData@@QEAA@XZ
CItemExtraData::CItemExtraData()
    : m_n24(-1), m_n28(0), m_nPick(-1), m_nKind(0)
{
    memset(m_aRgb, 0, sizeof(m_aRgb));
}

// @gms 0x140364d70 ??1CItemExtraData@@UEAA@XZ
CItemExtraData::~CItemExtraData()
{
}

// @gms 0x140364d90 ?vfunc_1@CItemExtraData@@UEAAHPEBV1@@Z
int CItemExtraData::vfunc_1(const CItemExtraData* pOther)
{
    if (!HasSameKindAndRgb(pOther))
        return 0;
    if (!vfunc_2(pOther))
        return 0;
    return 1;
}

// @gms 0x140364df0 ?vfunc_2@CItemExtraData@@UEAAHPEBV1@@Z
int CItemExtraData::vfunc_2(const CItemExtraData* pOther)
{
    if (m_nKind != pOther->m_nKind)
        return 0;
    if (m_nPick != pOther->m_nPick)
        return 0;
    return 1;
}

// @gms 0x140364e10 ?vfunc_4@CItemExtraData@@UEAAXPEAVCItemData@@@Z
void CItemExtraData::vfunc_4(CItemData* pData)
{
    InitColorsFromPalette(pData);
    m_nPick = -1;
}

// @gms 0x140364eb0 ?vfunc_3@CItemExtraData@@UEAAXPEBV1@@Z
void CItemExtraData::vfunc_3(const CItemExtraData* pOther)
{
    if (pOther != 0)
    {
        for (int i = 0; i < 3; i++)
            m_aRgb[i] = pOther->m_aRgb[i];
        m_n24 = pOther->m_n24;
        m_n28 = pOther->m_n28;
    }
    m_nPick = pOther->m_nPick;
}

// @gms 0x140364ee0 ?vfunc_5@CItemExtraData@@UEAAXAEAVCOutputStream@@@Z
void CItemExtraData::vfunc_5(COutputStream& os)
{
    for (int i = 0; i < 3; i++)
        os.WriteInt32(m_aRgb[i]);
    os.WriteInt32(m_n24);
    os.WriteInt32(m_n28);
}

// @gms 0x140364f50 ?vfunc_6@CItemExtraData@@UEAAXAEAVCInputStream@@@Z
void CItemExtraData::vfunc_6(CInputStream& is)
{
    m_nPick = -1;
    for (int i = 0; i < 3; i++)
        m_aRgb[i] = is.ReadInt32();
    m_n24 = is.ReadInt32();
    m_n28 = is.ReadInt32();
}

// @gms 0x140364fd0 ?vfunc_7@CItemExtraData@@UEAAXAEAVCOutputStream@@@Z
void CItemExtraData::vfunc_7(COutputStream& os)
{
    for (int i = 0; i < 3; i++)
        os.WriteInt32(m_aRgb[i]);
    os.WriteInt32(m_n24);
    os.WriteInt32(m_n28);
}

// @gms 0x140365040 ?vfunc_8@CItemExtraData@@UEAAXAEAVCInputStream@@@Z
void CItemExtraData::vfunc_8(CInputStream& is)
{
    for (int i = 0; i < 3; i++)
        m_aRgb[i] = is.ReadInt32();
    m_n24 = is.ReadInt32();
    m_n28 = is.ReadInt32();
}

// @gms 0x1403650b0 ?IsSameColor@CItemExtraData@@QEAA_NAEBVItemColorEx@@V?$MS2Ptr@VCItemData@@@@@Z
bool CItemExtraData::IsSameColor(const ItemColorEx& kColor, MS2Ptr<CItemData> spData)
{
    return MatchesColor(kColor, spData) == 1;
}

// @gms 0x1403651f0 ?MatchesColor@CItemExtraData@@QEAAHAEBVItemColorEx@@V?$MS2Ptr@VCItemData@@@@@Z
int CItemExtraData::MatchesColor(const ItemColorEx& kColor, MS2Ptr<CItemData> spData)
{
    int nResult = 1;
    for (unsigned i = 0; i < 3; i++)
    {
        if (m_aRgb[i] != kColor.m_aValues[i])
        {
            nResult = 0;
            break;
        }
    }
    if (nResult == 0 && kColor.m_nId == 100000000)
    {
        if (spData == 0 || spData->IsFaceModel())
        {
            if (m_aRgb[0] == kColor.m_n30 && m_aRgb[1] == kColor.m_aValues[1] && m_aRgb[2] == kColor.m_n34)
                nResult = 1;
        }
    }
    return nResult;
}

// @gms 0x1403652e0 ?HasSameKindAndRgb@CItemExtraData@@QEAAHPEBV1@@Z
int CItemExtraData::HasSameKindAndRgb(const CItemExtraData* pOther)
{
    if (m_nKind != pOther->m_nKind)
        return 0;
    const int* aOther = pOther->m_aRgb;
    for (unsigned i = 0; i < 3; i++)
    {
        if (m_aRgb[i] != aOther[i])
            return 0;
    }
    return 1;
}

// @gms 0x140365320 ?FUN_140599970@CItemExtraData@@QEAAHPEBV1@@Z
int CItemExtraData::FUN_140599970(const CItemExtraData* pOther)
{
    if (m_nKind != pOther->m_nKind)
        return 0;
    const int* aOther = pOther->m_aRgb;
    for (unsigned i = 0; i < 3; i++)
    {
        if (m_aRgb[i] != aOther[i])
            return 0;
    }
    return 1;
}

// @gms 0x140365360 ?InitColorsFromPalette@CItemExtraData@@QEAAXPEAVCItemData@@@Z
void CItemExtraData::InitColorsFromPalette(CItemData* pData)
{
    if (pData == 0 || pData->customize.colorPalette == 0)
        return;
    MS2Ptr<ItemColorEx> spColor = CItemDataTable::GetPaletteColorOrRandom(pData->customize.colorPalette, pData->customize.defaultColorIndex);
    if (spColor)
        SetSlotColor(spColor.get(), false);
}

// @gms 0x1403653f0 ?SetSlotColor@CItemExtraData@@QEAAXPEBVItemColorEx@@_N@Z
void CItemExtraData::SetSlotColor(const ItemColorEx* pColor, bool bExtra)
{
    for (int i = 0; i < 3; i++)
        m_aRgb[i] = pColor->m_aValues[i];
    m_n24 = pColor->m_nColor;
    m_n28 = pColor->m_nId;
    if (bExtra)
    {
        m_aRgb[0] = pColor->m_n30;
        m_aRgb[2] = pColor->m_n34;
    }
}

// @gms 0x140365430 ?SetSlotRgbFromArray@CItemExtraData@@QEAAXAEAV?$CAtlArray@HV?$CElementTraits@H@ATL@@@ATL@@@Z
void CItemExtraData::SetSlotRgbFromArray(ATL::CAtlArray<int>& aValues)
{
    size_t nCount = aValues.GetCount() < 3 ? aValues.GetCount() : 3;
    for (size_t i = 0; i < nCount; i++)
        m_aRgb[i] = aValues[i];
    m_n24 = -1;
    m_n28 = 0;
}

// @gms 0x140365490 ?SetSlotRgbComponent@CItemExtraData@@QEAAXHAEBH@Z
void CItemExtraData::SetSlotRgbComponent(int nIndex, const int& nValue)
{
    if (nIndex < 0 || nIndex >= 3)
        return;
    m_aRgb[nIndex] = nValue;
    m_n24 = -1;
    m_n28 = 0;
}

// @gms 0x1403654c0 ?GetCurrentRgbComponent@CItemExtraData@@QEAAHI@Z
int CItemExtraData::GetCurrentRgbComponent(unsigned nIndex)
{
    if (nIndex >= 3)
        return 0;
    return m_aRgb[nIndex];
}

// @gms 0x1403654e0 ?GetSlotColorId@CItemExtraData@@QEAAHXZ
int CItemExtraData::GetSlotColorId()
{
    return m_n24;
}

// @gms 0x1403654f0 ?GetSlotPaletteId@CItemExtraData@@QEAAHXZ
int CItemExtraData::GetSlotPaletteId()
{
    return m_n28;
}

// @gms 0x140365500 ?SetPick@CItemExtraData@@QEAAXH@Z
void CItemExtraData::SetPick(int n)
{
    m_nPick = n;
}

// @gms 0x140365510 ?GetPick@CItemExtraData@@QEAAHXZ
int CItemExtraData::GetPick()
{
    return m_nPick;
}
#endif  // !MS2_GMS2

// ---- CDecalExtraData ----


#ifdef MS2_GMS2
// @gms 0x140365520 ??0CDecalExtraData@@QEAA@XZ
#endif  // MS2_GMS2
// @0x14059a400
CDecalExtraData::CDecalExtraData()
{
    m_nKind = 1;
    m_f64 = 0;
    m_f60 = 0;
    m_f5c = 0;
    m_f58 = 0;
}

// The decal block's values (inline accessors of CharacterDecalData).
// @0x14059d0f0
static float FUN_14059d0f0(CharacterDecalData* p) { return p->unknown28; }
// @0x14059d100
static float FUN_14059d100(CharacterDecalData* p) { return p->unknown2c; }
// @0x14059d110
static float FUN_14059d110(CharacterDecalData* p) { return p->unknown20; }
// @0x14059d120
static float FUN_14059d120(CharacterDecalData* p) { return p->unknown24; }

#ifndef MS2_GMS2
// @0x14059a480
void CDecalExtraData::vfunc_4(CItemData* pData)
{
    CItemExtraData::vfunc_4(pData);
    CharacterDecalData* pDecal = pData->GetModelOrEmpty()->GetDecalData();
    if (pDecal != 0)
    {
        m_f58 = FUN_14059d110(pDecal);
        m_f5c = FUN_14059d120(pDecal);
        m_f64 = FUN_14059d0f0(pDecal);
        m_f60 = FUN_14059d100(pDecal);
        if (!pDecal->GetCustoms()->empty())
        {
            int nCount = (int)pDecal->GetCustoms()->size();
            int r = rand() % nCount;
            m_nPick = r;
            MS2Ptr<ItemCustom>& spCustom = (*pDecal->GetCustoms())[r];
            m_f58 = spCustom->unknown18.x;
            m_f5c = spCustom->unknown18.y;
            m_f64 = spCustom->unknown24.z;
        }
        if (pData->GetModelOrEmpty()->GetGroupCount() > 0)
            m_f60 = pData->GetModelOrEmpty()->GetGroup(0)->GetRandomScale(0);
    }
}
#else   // MS2_GMS2
// @gms 0x140365570 ?vfunc_4@CDecalExtraData@@UEAAXPEAVCItemData@@@Z
void CDecalExtraData::vfunc_4(CItemData* pData)
{
    CItemExtraData::vfunc_4(pData);
    MS2Ptr<CharacterDecalData> spDecal = GetItemDecalData(pData->model.id);
    if (spDecal)
    {
        m_f58 = spDecal->GetX();
        m_f5c = spDecal->GetY();
        m_f64 = spDecal->GetAngle();
        m_f60 = spDecal->GetScale();
        if (!spDecal->customs.IsEmpty())
        {
            int nCount = (int)spDecal->customs.GetCount();
            int r = rand() % nCount;
            m_nPick = r;
            const ModelDecalCustom& kCustom = spDecal->customs[r];
            m_f58 = kCustom.position.x;
            m_f5c = kCustom.position.y;
            m_f64 = kCustom.rotation.z;
        }
        if (pData->model.GetGroupCount() > 0)
            m_f60 = pData->model.GetGroup(0)->GetRandomScale(0);
    }
}
#endif  // !MS2_GMS2
MS2_REPLACE_METHOD(0x14059A480, CDecalExtraData, vfunc_4, 408, 0x409B00C4);

// @0x14059a620
void CDecalExtraData::vfunc_3(const CItemExtraData* p)
{
    CItemExtraData::vfunc_3(p);
    const CDecalExtraData* pOther = (const CDecalExtraData*)p;
    if (pOther != 0)
    {
        m_f58 = pOther->m_f58;
        m_f5c = pOther->m_f5c;
        m_f60 = pOther->m_f60;
        m_f64 = pOther->m_f64;
    }
}
MS2_REPLACE_METHOD(0x14059A620, CDecalExtraData, vfunc_3, 132, 0x0AD8B5F4);

// @0x14059a6b0
void CDecalExtraData::vfunc_5(COutputStream& os)
{
    CItemExtraData::vfunc_5(os);
    os.WriteFloat(m_f58);
    os.WriteFloat(m_f5c);
    os.WriteFloat(m_f60);
    os.WriteFloat(m_f64);
}
MS2_REPLACE_METHOD(0x14059A6B0, CDecalExtraData, vfunc_5, 138, 0x6ECA11DA);

// @0x14059a740
void CDecalExtraData::vfunc_6(CInputStream& is)
{
    CItemExtraData::vfunc_6(is);
    m_f58 = is.ReadFloat();
    m_f5c = is.ReadFloat();
    m_f60 = is.ReadFloat();
    m_f64 = is.ReadFloat();
}
MS2_REPLACE_METHOD(0x14059A740, CDecalExtraData, vfunc_6, 138, 0x8D92BBDB);

// @0x14059a7d0
int CDecalExtraData::vfunc_2(const CItemExtraData* p)
{
    if (!CItemExtraData::vfunc_2(p))
        return 0;
    const CDecalExtraData* pOther = (const CDecalExtraData*)p;
    if (FUN_14059bfe0(m_f58, pOther->m_f58))
        return 0;
    if (FUN_14059bfe0(m_f5c, pOther->m_f5c))
        return 0;
    if (FUN_14059bfe0(m_f60, pOther->m_f60))
        return 0;
    if (FUN_14059bfe0(m_f64, pOther->m_f64))
        return 0;
    return 1;
}
MS2_REPLACE_METHOD(0x14059A7D0, CDecalExtraData, vfunc_2, 192, 0x5E8EF508);

// ---- CHairExtraData ----


#ifdef MS2_GMS2
// @gms 0x140365880 ??0CHairExtraData@@QEAA@XZ
#endif  // MS2_GMS2
// @0x14059a8a0
CHairExtraData::CHairExtraData()
{
    m_nKind = 2;
    for (int i = 0; i < 2; i++)
    {
        m_fScale[i] = 0;
        m_aPt1[i].z = 0;
        m_aPt1[i].y = 0;
        m_aPt1[i].x = 0;
        m_aPt2[i].z = 0;
        m_aPt2[i].y = 0;
        m_aPt2[i].x = 0;
    }
    m_bUseScale = 0;
    m_bUsePt2 = 0;
    m_bUsePt1 = 0;
}

// @0x14059aa20
void CHairExtraData::ClampScales()
{
    for (int i = 0; i < 2; i++)
    {
        float f;
        if (m_fScale[i] < 0.0f)
            f = 0;
        else
            f = m_fScale[i];
        m_fScale[i] = f;
    }
}
MS2_REPLACE_METHOD(0x14059AA20, CHairExtraData, ClampScales, 111, 0x557560E6);

#ifndef MS2_GMS2
// @0x14059aaa0
void CHairExtraData::vfunc_4(CItemData* pData)
{
    CItemExtraData::vfunc_4(pData);
    if (pData->GetModelOrEmpty()->GetGroupCount() == 0)
        return;
    const ModelGroup* pGroup = pData->GetModelOrEmpty()->GetGroup(0);
    int nPick = -1;
    int nSlot = 0;
    for (size_t i = 0; i < pGroup->GetPartCount() && nSlot < 2; i++)
    {
        const ModelPart* pPart = pGroup->GetPart(i);
        if (pPart->pony != 0 && !pPart->customs.empty())
        {
            size_t nCount = pPart->customs.size();
            if (nPick == -1)
                nPick = (int)(rand() % nCount);
            m_nPick = nPick;
            ItemCustom* pCustom = pPart->customs[nPick].get();
            m_aPt1[nSlot] = *(const Vector3*)&pCustom->unknown18;
            m_aPt2[nSlot] = *(const Vector3*)&pCustom->unknown24;
            nSlot++;
        }
    }
    for (int i = 0; i < 2; i++)
        m_fScale[i] = pGroup->GetFloatList(i)->GetRandomValue();
    ClampScales();
    m_bUseScale = 1;
    m_bUsePt2 = 1;
    m_bUsePt1 = 1;
    m_bUseScale = pData->FUN_14053ec70()->FUN_140547130 /*GMS2 HasScale*/();
    m_bUsePt1 = pData->FUN_14053ec70()->FUN_140547170 /*GMS2 HasTranslation*/();
    m_bUsePt2 = m_bUsePt1;
}
#else   // MS2_GMS2
// @gms 0x140365920 ?vfunc_4@CHairExtraData@@UEAAXPEAVCItemData@@@Z
void CHairExtraData::vfunc_4(CItemData* pData)
{
    CItemExtraData::vfunc_4(pData);
    if (pData->model.groups.IsEmpty())
        return;
    const ModelGroup* pGroup = pData->model.GetGroup(0);
    int nPick = -1;
    int nSlot = 0;
    for (unsigned i = 0; i < pGroup->parts.GetCount() && nSlot < 2; i++)
    {
        const ModelPart* pPart = &pGroup->parts[i];
        if (pPart->pony != 0 && !pPart->customs.IsEmpty())
        {
            size_t nCount = pPart->customs.GetCount();
            if (nPick == -1)
                nPick = (int)(rand() % nCount);
            m_nPick = nPick;
            const ModelDecalCustom& kCustom = pPart->customs[nPick];
            m_aPt1[nSlot] = *(const Vector3*)&kCustom.position;
            m_aPt2[nSlot] = *(const Vector3*)&kCustom.rotation;
            nSlot++;
        }
    }
    for (int i = 0; i < 2; i++)
        m_fScale[i] = pGroup->GetFloatList(i)->GetRandomValue();
    ClampScales();
    m_bUseScale = 1;
    m_bUsePt2 = 1;
    m_bUsePt1 = 1;
    m_bUseScale = pData->customize.HasScale();
    m_bUsePt1 = pData->customize.HasTranslation();
    m_bUsePt2 = m_bUsePt1;
}
#endif  // !MS2_GMS2
MS2_REPLACE_METHOD(0x14059AAA0, CHairExtraData, vfunc_4, 619, 0x92D8C0B2);

// @0x14059ad20
void CHairExtraData::vfunc_3(const CItemExtraData* p)
{
    CItemExtraData::vfunc_3(p);
    const CHairExtraData* pOther = (const CHairExtraData*)p;
    if (pOther != 0)
    {
        for (unsigned i = 0; i < 2; i++)
        {
            m_fScale[i] = pOther->m_fScale[i];
            m_aPt1[i] = pOther->m_aPt1[i];
            m_aPt2[i] = pOther->m_aPt2[i];
        }
        m_bUseScale = pOther->m_bUseScale;
        m_bUsePt2 = pOther->m_bUsePt2;
        m_bUsePt1 = pOther->m_bUsePt1;
    }
    ClampScales();
}
MS2_REPLACE_METHOD(0x14059AD20, CHairExtraData, vfunc_3, 283, 0xE6629404);

// @0x14059ae50
void CHairExtraData::vfunc_5(COutputStream& os)
{
    CItemExtraData::vfunc_5(os);
    for (int i = 0; i < 2; i++)
    {
        os.WriteFloat(m_fScale[i]);
        os.WriteVector3(m_aPt1[i]);
        os.WriteVector3(m_aPt2[i]);
    }
}
MS2_REPLACE_METHOD(0x14059AE50, CHairExtraData, vfunc_5, 208, 0x03EF954E);

// @0x14059af30
void CHairExtraData::vfunc_6(CInputStream& is)
{
    CItemExtraData::vfunc_6(is);
    CHairExtraData kTemp;
    for (int i = 0; i < 2; i++)
    {
        kTemp.m_fScale[i] = is.ReadFloat();
        kTemp.m_aPt1[i] = is.ReadVector3();
        kTemp.m_aPt2[i] = is.ReadVector3();
    }
    for (int i = 0; i < 2; i++)
    {
        if (!FUN_14059d190(&kTemp.m_aPt1[i]))
            return;
        if (!FUN_14059d190(&kTemp.m_aPt2[i]))
            return;
        if (!FUN_14059d150(&kTemp.m_fScale[i]))
            return;
    }
    for (int i = 0; i < 2; i++)
    {
        if (m_bUseScale != 0)
            m_fScale[i] = kTemp.m_fScale[i];
        if (m_bUsePt1 != 0)
            m_aPt1[i] = kTemp.m_aPt1[i];
        if (m_bUsePt2 != 0)
            m_aPt2[i] = kTemp.m_aPt2[i];
    }
    ClampScales();
}
MS2_REPLACE_METHOD(0x14059AF30, CHairExtraData, vfunc_6, 678, 0x0721B862);

// @0x14059b1e0
int CHairExtraData::vfunc_2(const CItemExtraData* p)
{
    if (!CItemExtraData::vfunc_2(p))
        return 0;
    const CHairExtraData* pOther = (const CHairExtraData*)p;
    for (int i = 0; i < 2; i++)
    {
        if (FUN_14059bfe0(m_fScale[i], pOther->m_fScale[i]))
            return 0;
        if (FUN_14059c020(m_aPt1[i], pOther->m_aPt1[i]))
            return 0;
        if (FUN_14059c020(m_aPt2[i], pOther->m_aPt2[i]))
            return 0;
    }
    return 1;
}
MS2_REPLACE_METHOD(0x14059B1E0, CHairExtraData, vfunc_2, 348, 0xD1770D42);

// ---- CCapExtraData ----


#ifdef MS2_GMS2
// @gms 0x140366080 ??0CCapExtraData@@QEAA@XZ
#endif  // MS2_GMS2
// @0x14059b350
CCapExtraData::CCapExtraData()
{
    m_nKind = 3;
    for (int i = 0; i < 1; i++)
    {
        m_aPt0[i].z = 0;
        m_aPt0[i].y = 0;
        m_aPt0[i].x = 0;
        m_aPt1[i].z = 0;
        m_aPt1[i].y = 0;
        m_aPt1[i].x = 0;
        m_aPt2[i].z = 0;
        m_aPt2[i].y = 0;
        m_aPt2[i].x = 0;
        m_aPt3[i].z = 0;
        m_aPt3[i].y = 0;
        m_aPt3[i].x = 0;
    }
    m_f58 = 0;
}

#ifndef MS2_GMS2
// @0x14059b580
void CCapExtraData::vfunc_4(CItemData* pData)
{
    CItemExtraData::vfunc_4(pData);
    if (pData->GetModelOrEmpty()->GetGroupCount() == 0)
        return;
    const ModelGroup* pGroup = pData->GetModelOrEmpty()->GetGroup(0);
    for (unsigned int i = 0; i < 1; i++)
    {
        if (i >= pGroup->GetPartCount())
            continue;
        const ModelPart* pPart = pGroup->GetPart(i);
        if (!pPart->customs.empty())
        {
            int nIdx = rand() % (int)pPart->customs.size();
            ItemCustom* pCustom = pPart->customs[nIdx].get();
            m_aPt0[i] = *(const Vector3*)&pCustom->unknown18;
            m_aPt1[i] = *(const Vector3*)&pCustom->unknown24;
            m_nPick = nIdx;
        }
        if (!pPart->points.empty())
        {
            int nIdx = rand() % (int)pPart->points.size();
            m_aPt3[i] = *(const Vector3*)&pPart->points[nIdx];
        }
    }
    m_f58 = pGroup->GetFloatList(0)->GetRandomValue();
}
#else   // MS2_GMS2
// @gms 0x1403660e0 ?vfunc_4@CCapExtraData@@UEAAXPEAVCItemData@@@Z
void CCapExtraData::vfunc_4(CItemData* pData)
{
    CItemExtraData::vfunc_4(pData);
    if (pData->model.groups.IsEmpty())
        return;
    const ModelGroup* pGroup = pData->model.GetGroup(0);
    for (unsigned int i = 0; i < 1; i++)
    {
        if (i >= pGroup->parts.GetCount())
            continue;
        const ModelPart* pPart = &pGroup->parts[i];
        if (!pPart->customs.IsEmpty())
        {
            int nIdx = (int)(rand() % pPart->customs.GetCount());
            const ModelDecalCustom& kCustom = pPart->customs[nIdx];
            m_aPt0[i] = *(const Vector3*)&kCustom.position;
            m_aPt1[i] = *(const Vector3*)&kCustom.rotation;
            m_nPick = nIdx;
        }
        if (!pPart->points.IsEmpty())
        {
            int nIdx = (int)(rand() % pPart->points.GetCount());
            m_aPt3[i] = *(const Vector3*)&pPart->points[nIdx];
        }
    }
    m_f58 = pGroup->GetFloatList(0)->GetRandomValue();
}
#endif  // !MS2_GMS2
MS2_REPLACE_METHOD(0x14059B580, CCapExtraData, vfunc_4, 558, 0x209EDBB1);

// @0x14059b7c0
void CCapExtraData::vfunc_3(const CItemExtraData* p)
{
    CItemExtraData::vfunc_3(p);
    const CCapExtraData* pOther = (const CCapExtraData*)p;
    if (pOther != 0)
    {
        for (unsigned int i = 0; i < 1; i++)
        {
            m_aPt0[i] = pOther->m_aPt0[i];
            m_aPt1[i] = pOther->m_aPt1[i];
            m_aPt2[i] = pOther->m_aPt2[i];
            m_aPt3[i] = pOther->m_aPt3[i];
        }
        m_f58 = pOther->m_f58;
    }
}
MS2_REPLACE_METHOD(0x14059B7C0, CCapExtraData, vfunc_3, 294, 0x015D4E75);

// @0x14059b8f0
void CCapExtraData::vfunc_5(COutputStream& os)
{
    CItemExtraData::vfunc_5(os);
    for (int i = 0; i < 1; i++)
    {
        os.WriteVector3(m_aPt0[i]);
        os.WriteVector3(m_aPt1[i]);
        os.WriteVector3(m_aPt2[i]);
        os.WriteVector3(m_aPt3[i]);
    }
    os.WriteFloat(m_f58);
}
MS2_REPLACE_METHOD(0x14059B8F0, CCapExtraData, vfunc_5, 291, 0x1817F2EB);

// @0x14059ba20
void CCapExtraData::vfunc_6(CInputStream& is)
{
    CItemExtraData::vfunc_6(is);
    CCapExtraData kTemp;
    for (int i = 0; i < 1; i++)
    {
        kTemp.m_aPt0[i] = is.ReadVector3();
        kTemp.m_aPt1[i] = is.ReadVector3();
        kTemp.m_aPt2[i] = is.ReadVector3();
        kTemp.m_aPt3[i] = is.ReadVector3();
    }
    kTemp.m_f58 = is.ReadFloat();
    for (int i = 0; i < 1; i++)
    {
        if (!FUN_14059d190(&kTemp.m_aPt0[i]))
            return;
        if (!FUN_14059d190(&kTemp.m_aPt1[i]))
            return;
        if (!FUN_14059d190(&kTemp.m_aPt2[i]))
            return;
        if (!FUN_14059d190(&kTemp.m_aPt3[i]))
            return;
    }
    if (!FUN_14059d150(&kTemp.m_f58))
        return;
    for (int i = 0; i < 1; i++)
    {
        m_aPt0[i] = kTemp.m_aPt0[i];
        m_aPt1[i] = kTemp.m_aPt1[i];
        m_aPt2[i] = kTemp.m_aPt2[i];
        m_aPt3[i] = kTemp.m_aPt3[i];
    }
    m_f58 = kTemp.m_f58;
}
MS2_REPLACE_METHOD(0x14059BA20, CCapExtraData, vfunc_6, 878, 0x7C8BC079);

// @0x14059bda0
int CCapExtraData::vfunc_2(const CItemExtraData* p)
{
    if (!CItemExtraData::vfunc_2(p))
        return 0;
    const CCapExtraData* pOther = (const CCapExtraData*)p;
    if (FUN_14059bfe0(m_f58, pOther->m_f58))
        return 0;
    for (int i = 0; i < 1; i++)
    {
        if (FUN_14059c020(m_aPt0[i], pOther->m_aPt0[i]))
            return 0;
        if (FUN_14059c020(m_aPt1[i], pOther->m_aPt1[i]))
            return 0;
        if (FUN_14059c020(m_aPt2[i], pOther->m_aPt2[i]))
            return 0;
        if (FUN_14059c020(m_aPt3[i], pOther->m_aPt3[i]))
            return 0;
    }
    return 1;
}
MS2_REPLACE_METHOD(0x14059BDA0, CCapExtraData, vfunc_2, 560, 0xFEDE7F42);

// ---- finite checks and the bounds-checked / small glue (inline COMDATs of the original) ----

// @0x14059d150
int FUN_14059d150(float* p)
{
    if (_fpclass((double)*p) & 0x207)
        return 0;
    else
        return 1;
}

// @0x14059d190
static int FUN_14059d190(Vector3* p)
{
    if ((_fpclass((double)p->x) & 0x207) != 0 || (_fpclass((double)p->y) & 0x207) != 0 || (_fpclass((double)p->z) & 0x207) != 0)
        return 0;
    else
        return 1;
}

// The colour hint text of a palette group (no caller in the unit).
// @0x14059dbe0
CStringW FUN_14059dbe0(int nGroup)
{
    switch (nGroup)
    {
    case 1:
        return GetStringCommon(0xd52);
    case 2:
        return GetStringCommon(0xd53);
    case 3:
        return GetStringCommon(0xd54);
    case 4:
        return GetStringCommon(0xd55);
    default:
        return GetStringCommon(0xd52);
    }
}

#ifndef MS2_GMS2
template class std::vector<Unk_SocketPtr<EquipColorInfo> >;
#endif  // !MS2_GMS2
