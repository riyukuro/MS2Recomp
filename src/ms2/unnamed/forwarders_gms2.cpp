// forwarders_gms2.cpp - small functions of the GMS2 client which several units call under a name of their own, because a unit
// declared only what it needed. Each one has one body here, so that the full exe links. The `@gms` tags are the addresses in the
// GMS2 client. The file name is invented.
// MS2-UNIT: ?\forwarders_gms2.cpp
#ifdef MS2_GMS2
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"
#include <math.h>
#include <bitset>
#include <string>
#include <set>
#include "ms2/placeholder/citemdata.h"
#include "ms2/commonfiles/fielddata.h"
#include "ms2/commonfiles/jobtable.h"
#include "ms2/placeholder/parseintarray_gms2.h"
#include "ms2/client/ms2/cubemapinformationservice_3.h"
#include "ms2/client/ms2/uiservice.h"
#include "ms2/client/ms2/uiitemenchantdialog.h"
#include "ms2/placeholder/termtagcontext.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/cguidecondition.h"
#include "ms2/placeholder/iclientplatform.h"
#include "ms2/client/ms2/worldservice.h"

// ---- questions an item passes on to its table row ----

// The part of CItem which is needed here.
struct Unk_FwItem
{
    char m_pad0[0x100];
    CItemData* m_pData;                 // +0x100
};
static __forceinline CItemData* RowOf(const void* pItem) { return static_cast<const Unk_FwItem*>(pItem)->m_pData; }

bool Unk_GmsItem::F_140337c80() { return RowOf(this)->IsSkillItem() != 0; }
int Unk_GmsItem::F_140337ce0() { return RowOf(this)->FUN_14053cbc0(); }
int Unk_GmsItem::F_140337d00() { return RowOf(this)->IsInstallItem(); }
int Unk_GmsItem::F_140337d40() { return RowOf(this)->IsRideItem(); }
int Unk_GmsItem::F_140337da0() { return RowOf(this)->IsScoreItem(); }
int Unk_GmsItem::F_140337dc0() { return RowOf(this)->FUN_14053cd50(); }
int Unk_GmsItem::F_140338070() { return RowOf(this) != 0 && RowOf(this)->IsCashItem() ? 1 : 0; }
int Unk_GmsItem::F_1403384a0() { return RowOf(this) != 0 ? RowOf(this)->IsPetItem() : 0; }
int Unk_GmsItem::F_1403384c0() { return RowOf(this) != 0 ? RowOf(this)->IsRideItem() : 0; }
int Unk_GmsItem::F_1403384e0() { return RowOf(this) != 0 ? RowOf(this)->HasFunction() : 0; }
int Unk_GmsItem::F_140338750() { return RowOf(this) != 0 ? RowOf(this)->HasMaidId() : 0; }
int Unk_GmsItem::F_1403387d0() { return RowOf(this) != 0 && RowOf(this)->FUN_14053e460() ? 1 : 0; }
int Unk_GmsItem::F_140338a30() { return RowOf(this) != 0 ? RowOf(this)->FUN_14053d840() : 0; }
int Unk_GmsItem::F_140338a50() { return RowOf(this) != 0 ? RowOf(this)->GetType() == 0xe : 0; }
int Unk_GmsItem::F_14033aa90() { return RowOf(this) != 0 ? RowOf(this)->GetSkillId() : 0; }

// The same questions under the names the inventory, the pets and the message box use.
class Unk_InventoryItem
{
public:
    int IsSkillItem();
    int FUN_140337ca0();
    int IsRemakeSkillItem();
    int FUN_140337ce0();
    int IsRideItem();
    int GetSkillId();
    unsigned short GetSkillLevel();
};
// @gms 0x140337c80 ?IsSkillItem@Unk_InventoryItem@@QEAAHXZ
int Unk_InventoryItem::IsSkillItem() { return RowOf(this)->IsSkillItem(); }
// @gms 0x140337ca0 ?FUN_140337ca0@Unk_InventoryItem@@QEAAHXZ
int Unk_InventoryItem::FUN_140337ca0() { return RowOf(this)->FUN_140343fa0(); }
// @gms 0x140337cc0 ?IsRemakeSkillItem@Unk_InventoryItem@@QEAAHXZ
int Unk_InventoryItem::IsRemakeSkillItem() { return RowOf(this)->FUN_140343ca0(); }
// @gms 0x140337ce0 ?FUN_140337ce0@Unk_InventoryItem@@QEAAHXZ
int Unk_InventoryItem::FUN_140337ce0() { return RowOf(this)->FUN_14053cbc0(); }
// @gms 0x1403384c0 ?IsRideItem@Unk_InventoryItem@@QEAAHXZ
int Unk_InventoryItem::IsRideItem() { return RowOf(this) != 0 ? RowOf(this)->IsRideItem() : 0; }
// @gms 0x14033aa90 ?GetSkillId@Unk_InventoryItem@@QEAAHXZ
int Unk_InventoryItem::GetSkillId() { return RowOf(this) != 0 ? RowOf(this)->GetSkillId() : 0; }
// @gms 0x14033aab0 ?GetSkillLevel@Unk_InventoryItem@@QEAAGXZ
unsigned short Unk_InventoryItem::GetSkillLevel() { return RowOf(this) != 0 ? RowOf(this)->GetSkillLevel() : 0; }

// ---- one body, a second name ----

int GetSlotType(CString strName);
// The slot of a slot name; the KMS client hands the name over by reference.
int FUN_1405451c0(CString& strName) { return GetSlotType(strName); }

float FUN_140a4e660(float fY, float fX) { return atan2f(fY, fX); }

// std::addressof of the elements of the maps in the cube map service, one function per element type.
char* FUN_14115a580(char* p) { return p; }
char* FUN_14115a5a0(char* p) { return p; }
char* FUN_14115a5c0(char* p) { return p; }
char* FUN_14115a5e0(char* p) { return p; }
char* FUN_14115a600(char* p) { return p; }
char* FUN_14115a620(char* p) { return p; }
char* FUN_14115a640(char* p) { return p; }
char* FUN_14115a660(char* p) { return p; }
char* FUN_14115a680(char* p) { return p; }
char* FUN_14115a6a0(char* p) { return p; }
char* FUN_14115a6c0(char* p) { return p; }
char* FUN_14115a6e0(char* p) { return p; }
char* FUN_14115a700(char* p) { return p; }
char* FUN_14115a720(char* p) { return p; }
char* FUN_14115a740(char* p) { return p; }
char* FUN_14115a760(char* p) { return p; }
char* FUN_14115a780(char* p) { return p; }
char* FUN_14115a7a0(char* p) { return p; }
char* FUN_14115a7c0(char* p) { return p; }
char* FUN_14115a7e0(char* p) { return p; }
char* FUN_14115a800(char* p) { return p; }
char* FUN_14115a820(char* p) { return p; }
char* FUN_14115a840(char* p) { return p; }
char* FUN_14115a860(char* p) { return p; }
// The key of a map element, its first member.
char* FUN_14115a880(char* p) { return p; }

// The loader of a design file puts its cubes into the map service.
class Unk_UgdCubeMap
{
public:
    void PlaceCube(int nItemId, const Unk_Int3& pt, int nRotation, const std::string& strId, const std::set<std::string>& tags);
};
void Unk_UgdCubeMap::PlaceCube(int nItemId, const Unk_Int3& pt, int nRotation, const std::string& strId, const std::set<std::string>& tags)
{
    reinterpret_cast<CubeMapInformationService*>(this)->FUN_1410ce600(nItemId, pt, nRotation, strId, tags);
}

// ---- small ones no other unit has ----

// @gms 0x14023d030 ??0Unk_JobSkipField@@QEAA@XZ
Unk_JobSkipField::Unk_JobSkipField() : m_n0(0), m_n4(0)
{
}

// @gms 0x14023d040 ?Parse@Unk_JobSkipField@@QEAAXV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@Z
void Unk_JobSkipField::Parse(CStringW str)
{
    ATL::CAtlArray<int> values;
    ParseIntArrayCalled(str, values, L",");
    if (values.GetCount() >= 1)
        m_n0 = values[0];
    if (values.GetCount() >= 2)
        m_n4 = values[1];
}

// The tags of a field; the global client has one, NoTombAnimation.
struct Unk_DeadFieldTags { bool HasPropertyTag(size_t nTag); };
bool Unk_DeadFieldTags::HasPropertyTag(size_t nTag)
{
    if ((int)nTag >= 1)
        return false;
    return reinterpret_cast<const std::bitset<1>*>(reinterpret_cast<const char*>(this) + 0x1c8)->test((int)nTag);
}

// @gms 0x140a910d0 ?GetItemEnchantDialog@@YAPEAXI@Z
MS2_GMS2_FIND_UI_AS(, void*, GetItemEnchantDialog, UIItemEnchantDialog, unsigned)

// The value of the home info window.
class Unk_SSGDlg4ed8 { public: void SetHomeValue(int n); };
// @gms 0x140a05af0 ?SetHomeValue@Unk_SSGDlg4ed8@@QEAAXH@Z
void Unk_SSGDlg4ed8::SetHomeValue(int n)
{
    *reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 0x174) = n;
}

// @gms 0x140ea4e90 ?UtilFloat3ToVector3@@YA?AVPoint3@efd@@PEBM@Z
efd::Point3 UtilFloat3ToVector3(const float* pfl)
{
    return efd::Point3(pfl[0], pfl[1], pfl[2]);
}

// A text of the server which the client keeps.
std::wstring g_strServerText;           // 0x14203faa8
// @gms 0x140324be0 ?FUN_140324be0@@YAXAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z
void FUN_140324be0(const std::wstring& strText)
{
    g_strServerText = strText;
}

// ---- questions of the item row which the global client has inlined or does not ask ----

// The rank of an item is in the option table.
int CItemData::GetRank()
{
    return static_cast<Unk_GmsItemRankTable*>(gms2_g_143aab4f8)->GetRank(GetItemId());
}

int CItemData::FUN_14053ccc0()
{
    return IsRideItem() && GetSubtype() == 1;
}

int CItemData::HasQuestStartFunction()
{
    return IsFunctionName(L"QuestStart") && function.parameter.FUN_1408d1fd0(0, 0) != 0;
}

CStringW TermTagContext::GetName()
{
    return m_20;
}

class Unk_MpGmsItem { public: int IsSurvivalItem(); };
// @gms 0x140338800 ?IsSurvivalItem@Unk_MpGmsItem@@QEAAHXZ
int Unk_MpGmsItem::IsSurvivalItem() { return RowOf(this) != 0 ? RowOf(this)->IsSurvivalItem() : 0; }

// ---- the survival mode ----

// The events which switch a part of the mode off: the event value is set while the part is off.
class SurvivalShutdownEvent { public: bool IsShutdown() const; };
class SurvivalSquadShutdownEvent { public: bool IsShutdown() const; };
class SurvivalObserverShutdownEvent { public: bool IsShutdown(int n) const; };
static __forceinline __int64 EventValue(const void* pEvent) { return *reinterpret_cast<const __int64*>(static_cast<const char*>(pEvent) + 0x38); }

// @gms 0x140458b40 ?IsShutdown@SurvivalShutdownEvent@@QEBA_NXZ
bool SurvivalShutdownEvent::IsShutdown() const { return EventValue(this) != 0; }
// @gms 0x140458da0 ?IsShutdown@SurvivalSquadShutdownEvent@@QEBA_NXZ
bool SurvivalSquadShutdownEvent::IsShutdown() const { return EventValue(this) != 0; }
// @gms 0x140458ed0 ?IsShutdown@SurvivalObserverShutdownEvent@@QEBA_NH@Z
bool SurvivalObserverShutdownEvent::IsShutdown(int n) const { return EventValue(this) != 0 && n < 50; }

// The war fog of the field is drawn again.
class SurvivalWorldService { public: void SetFogRefresh(bool b); };
// @gms 0x140ee66c0 ?SetFogRefresh@SurvivalWorldService@@QEAAX_N@Z
void SurvivalWorldService::SetFogRefresh(bool b)
{
    *(reinterpret_cast<bool*>(this) + 0xa00) = b;
    reinterpret_cast<WorldService*>(this)->FUN_141bd6810(1);
}

// ---- the platform: a dungeon stage means nothing to a platform without a report of its own ----

void IClientPlatform::OnDungeonStart() {}
void IClientPlatform::OnDungeonEnd() {}
void IClientPlatform::vfunc_gms57() {}

// ---- the optional values of the guide conditions ----

Unk_GcOptVec3& Unk_GcOptVec3::operator=(const Vector3& pt)
{
    reinterpret_cast<Vector3&>(m_x) = pt;
    m_bSet = true;
    return *this;
}

Unk_GcOptBool& Unk_GcOptBool::operator=(const bool& bValue)
{
    m_bValue = bValue;
    m_bSet = true;
    return *this;
}

void Unk_GcClear0(char* p) { *p = 0; }
void Unk_GcClear1(char* p) { *p = 0; }
bool Unk_GcIntIsNull(const Unk_GcOptInt* pOpt) { return !pOpt->m_bSet; }
bool Unk_GcVec3HasValue(const Unk_GcOptVec3* pOpt) { return pOpt->m_bSet; }
#endif  // MS2_GMS2
