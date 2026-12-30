// Small free functions that the sources only declare and the GMS2 image has in place at the call (KMS: a function of its own).
// The offsets are the ones of the image. A unit that defines one itself gets the SKIP macro (gmatch.py).
#pragma once
class CQuestData;
class NiFixedString;
class Unk_GpSettings;
struct Unk_GpState;
struct Unk_MiActionState;
struct Unk_MiPlayer;
namespace ecr { class SceneGraphService; }
extern "C" void* gms2_g_143ab9508;
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
// the rank of an item is asked from the option table of the items, not from the item row; the first one is 1 for an item without a rank
struct Unk_GmsItemRankTable { int GetRankOrOne(int nItemId); int GetRank(int nItemId); };
extern "C" void* gms2_g_143aab4f8;
// a helper of the compiler (constructor calls over an array) without a KMS name
// @gms 0x1415f5b4c ??_L@YAXPEAX_K1P6AX0@Z2@Z
#ifndef MS2_GMS2_SKIP_GetItemRank
__forceinline int GetItemRank(int nItemId) { return ((Unk_GmsItemRankTable*)gms2_g_143aab4f8)->GetRankOrOne(nItemId); }
#endif
// as an argument of a call the table is asked in place: with a function around it the other arguments are read earlier
#define gms2_GetItemRankRaw(nItemId) (((Unk_GmsItemRankTable*)gms2_g_143aab4f8)->GetRank(nItemId))
#define gms2_GetItemRankOrOne(nItemId) (((Unk_GmsItemRankTable*)gms2_g_143aab4f8)->GetRankOrOne(nItemId))
#ifndef MS2_GMS2_SKIP_GetGamepadState
__forceinline Unk_GpState* GetGamepadState(Unk_GpSettings* p) { return (Unk_GpState*)((char*)p + 0x1a0); }
#endif
#ifndef MS2_GMS2_SKIP_FUN_14074b030
__forceinline int FUN_14074b030(CQuestData* p) { return *(int*)((char*)p + 0x3c); }
#endif
#ifndef MS2_GMS2_SKIP_FUN_14074b050
__forceinline int FUN_14074b050(CQuestData* p) { return *(int*)((char*)p + 0x30); }
#endif
#ifndef MS2_GMS2_SKIP_Unk_PlayerActionState
__forceinline Unk_MiActionState* Unk_PlayerActionState(Unk_MiPlayer* p) { return (Unk_MiActionState*)((char*)p + 0x2ba8); }
#endif
#ifndef MS2_GMS2_SKIP_FUN_14029d220
__forceinline float FUN_14029d220(float f) { return (float)fabs(f); }
#endif
#ifndef MS2_GMS2_SKIP_Abs
__forceinline float Abs(float f) { return (float)fabs(f); }
#endif
#ifndef MS2_GMS2_SKIP_FUN_140bd09c0
__forceinline int FUN_140bd09c0(void* p) { return (int)(__int64)p; }
#endif
#ifndef MS2_GMS2_SKIP_GetSceneGraphService
__forceinline ecr::SceneGraphService* GetSceneGraphService() { return (ecr::SceneGraphService*)gms2_g_143ab9508; }
#endif
bool gms2_UpdateGlobalShaderConstant(const NiFixedString& kName, unsigned int uiBytes, const void* pData);
#ifndef MS2_GMS2_SKIP_UpdateGlobalShaderConstantFloats
__forceinline bool UpdateGlobalShaderConstantFloats(NiFixedString& kName, const float* pf, int n) { return gms2_UpdateGlobalShaderConstant(kName, n * 4, pf); }
#endif
// CItemData: the item belongs to a set (the row holds a pointer to it; KMS asks the set table by id)
class CItemData;
class Unk_GmsItemData
{
public:
// @gms 0x1403440e0 ?HasSetItem@Unk_GmsItemData@@QEBAHXZ
    int HasSetItem() const;
};
__forceinline int gms2_HasSetItem(const CItemData* p) { return ((const Unk_GmsItemData*)p)->HasSetItem(); }
class CItem;
class Unk_GmsItemSet
{
public:
// @gms 0x140338680 ?HasSetItem@Unk_GmsItemSet@@QEAAHXZ
    int HasSetItem();
};
__forceinline int gms2_HasSetItem(CItem* p) { return ((Unk_GmsItemSet*)p)->HasSetItem(); }
