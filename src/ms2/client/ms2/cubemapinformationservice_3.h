// cubemapinformationservice_3.h - CubeMapInformationService (RTTI) and FittingDollData. The service is an efd system
// service (TSingleton at +0x18, atomic refcount at +0x20) that owns the cube/UGC map state of the client: cube
// owners and houses, the cube/function-cube/NPC containers, the PhysX bodies generated for the cube floors and the
// per-tick housekeeping timers. Owning unit: client\ms2\cubemapinformationservice.cpp#3 (0x1410b68a0-0x1410d5bc0).
// sizeof 0x4a8 (operator new size at the creation site in scenestategame/ms2.c).
//
// Most members are std::map/std::set-like trees (0x10 bytes) whose key/value types are not recovered: each family is
// a unit-local stand-in Unk_CMISTree<ctor VA of the family>. The tree glue lives in the 0x14111xxxx / 0x14112xxxx
// template zones owned by other units, so the stand-ins only carry the ctor/dtor the exe calls.
#pragma once
#include <atlcoll.h>
#include <atlstr.h>
#include <efd/ISystemService.h>
#include <efd/Point3.h>
#include "ms2/ms2layout.h"
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/ascript.h"
#include "ms2/placeholder/timer.h"
#include "ms2/placeholder/cubeheightindex.h"
#include "ms2/commonfiles/ugcbuildvalidator.h"
#include "ms2/unnamed/payloadptr_1401f9eb0.h"
#include "ms2/commonfiles/ugcmapdata.h"
#include "ms2/commonfiles/fielddata.h"
#include "ms2/placeholder/nipoint3.h"
#include "ms2/client/ms2/cubespawnobject.h"
namespace egf { class Entity; class EntityChangeMessage; }

// RTTI name; layout from 1410b68a0, storage size 0x70.
class FittingDollData : public CPtred {
public:
    FittingDollData();
    virtual ~FittingDollData();
    int kind;
    unsigned __int64 instanceId;
    int field28;
    efd::Point3 position;
    efd::Point3 rotation;
    int field44,field48;
    ATL::CAtlArray<MS2Ptr<CItem>> items;
};
MS2_CHECK_SIZE(FittingDollData,0x70);
MS2_CHECK_OFFSET(FittingDollData,instanceId,0x20);
MS2_CHECK_OFFSET(FittingDollData,position,0x2c);
MS2_CHECK_OFFSET(FittingDollData,rotation,0x38);
MS2_CHECK_OFFSET(FittingDollData,items,0x50);

struct Unk_CMISPt2; struct Unk_CMISPt3;
class CubeMapInformationService;
template <class T> class TSingleton;
template <> class TSingleton<CubeMapInformationService>
{
public:
    TSingleton();                                   // 0x14111eb40 (cubemapinformationservice_tail6)
    virtual ~TSingleton() { s_instance = 0; }       // 0x14112d060
    static CubeMapInformationService* s_instance;
};

// Tree-shaped container (head pointer + count, 0x10 bytes) of one unrecovered key/value family. N is the VA of the
// exe's default-constructor wrapper of the family (its dtor wrapper is the 0x141125xxx twin).
template <unsigned __int64 N> struct Unk_CMISTree
{
    Unk_CMISTree();
    ~Unk_CMISTree();
    void* head;
    unsigned __int64 count;
};

// Three-flag record (+0x418), ctor 0x140b68e60 (same bytes as scenestategame's Unk_SSGHouseRule).
struct Unk_CMISFlags3
{
    Unk_CMISFlags3();
    bool a, b, c;
};

// The null entity id of the header statics (DAT_143acf820, g_cubeMapNone) is an egf::EntityID: ctor 0x1401cd100 is
// EntityID(efd::UInt64), and every use compares it with EntityID::operator==.
// C3: the entity id handle copied from the none id is egf::EntityID (copy ctor 0x1408b6b20).
typedef egf::EntityID Unk_CMISEntityRef;
//
//
//
//
//

class CFieldDataCli; class CItemData; struct Unk_CMISObj480; class SaleStateData; class SalesInfo; class UICubeUGCHead; class SetItemEffectInfo; class CFunctionCubeObject; struct Unk_CMISCubeTimer; struct Unk_CMISMarkRec; struct Unk_CMISCell; enum Unk_CMISKindA : int; enum Unk_CMISKindB : int; namespace egfPhysX { class EntityActorData; }

struct Unk_CMISElem388;
struct Unk_CMISHandle388; struct Unk_CMISHandle3a8;
struct Unk_CMISElem3a8;
struct Unk_CMISElem458;
// a388 / a3a8 hold 16-byte design / blueprint handles. Their CallDestructors (0x14112dcd0 / 0x14112dc70, in tail14)
// release each handle. Without these specializations ~CAtlArray (0x141123490 / 0x141123450) ran the pointer
// flavour and freed the buffer without releasing the designs and blueprints.
struct Unk_CMISHandle16;
#ifndef MS2_GMS2
void FUN_14112dc70(Unk_CMISHandle16* pElements, unsigned __int64 nElements);
void FUN_14112dcd0(Unk_CMISHandle16* pElements, unsigned __int64 nElements);
#else   // MS2_GMS2
// they throw nothing, as every CallDestructors
__declspec(nothrow) void FUN_14112dc70(Unk_CMISHandle16* pElements, unsigned __int64 nElements);
__declspec(nothrow) void FUN_14112dcd0(Unk_CMISHandle16* pElements, unsigned __int64 nElements);
#endif  // !MS2_GMS2
template <> inline void ATL::CAtlArray<Unk_CMISElem388*>::CallDestructors(Unk_CMISElem388** pElements, size_t nElements) throw()
{
    FUN_14112dcd0(reinterpret_cast<Unk_CMISHandle16*>(pElements), nElements);
}
template <> inline void ATL::CAtlArray<Unk_CMISElem3a8*>::CallDestructors(Unk_CMISElem3a8** pElements, size_t nElements) throw()
{
    FUN_14112dc70(reinterpret_cast<Unk_CMISHandle16*>(pElements), nElements);
}
class CubeMapInformationService : public efd::ISystemService, public TSingleton<CubeMapInformationService>
{
    EE_DECLARE_CLASS1(CubeMapInformationService, 0x06100017, efd::ISystemService);
    EE_DECLARE_CONCRETE_ATOMIC_REFCOUNT;
public:
    CubeMapInformationService();                    // 0x1410b69e0
    virtual ~CubeMapInformationService();           // 0x1410b7240
    virtual const char* GetDisplayName() const;     // 0x1410b7680
    virtual efd::SyncResult OnPreInit(efd::IDependencyRegistrar* pRegistrar);   // 0x1410ce800
    virtual efd::AsyncResult OnInit();              // 0x1410ce850
    virtual efd::AsyncResult OnTick();              // 0x1410ce8a0
    virtual efd::AsyncResult OnShutdown();          // 0x1410cef40

    int FUN_1410b76a0();
    void FUN_1410b76d0();
    Vector3 GetCellPosition(Vector3 pt, Vector3* pOut);
    Vector3 GetCellInFrontOfActor(PCBase* pActor, float fDist, Vector3* pOut, int bSnap);
    Vector3 FUN_1410b7ba0(Vector3 ptFrom, Vector3 ptTo, float fDist, Vector3* pOut, int bSnap);
    bool FUN_1410b7d50();
    bool FUN_1410b7da0(Vector3 pt);
    bool HasCubeAtPoint(Vector3 pt);
    bool HasCubeAtKey(int nKey);
    bool HasCubeAtCell(Unk_Int3 cell);
    Unk_CMISTree<287>* GetColumn(int nKey);
    Cube* FUN_1410b80d0(MS2Ptr<Cube> spCube, int nZ);
    bool FUN_1410b82c0(MS2Ptr<Cube> spCube);
    bool FUN_1410b8420(MS2Ptr<Cube> spCube, int nZ);
    void ComputeCellBounds(Unk_Int3* pMin, Unk_Int3* pMax);
    Cube* FUN_1410b8790(Unk_Int3 pt);
    Cube* FUN_1410b8980(Unk_Int3 pt);
    Cube* GetCubeAtCell(Unk_Int3 pt);
    Cube* GetCubeAtPoint(Vector3 pt);
    Cube* GetCubeByKey(int nKey);
    Cube* FindCubeByEntityRef(egf::EntityID ref);
    Cube* FUN_1410b8c90(egf::EntityID kId);
    Cube* FUN_1410b8d90(Cube* pBase, int nOffset, int nField44);
    Cube* GetCubeByEntity(egf::Entity* pEntity);
    Cube* GetCubeByRaycast(Vector3 ptFrom, Vector3* pHit, float fRange);
    Vector3 FUN_1410b9150(Vector3 ptIn);
    int FUN_1410b9330(void* pArg, Vector3 pt, float fStep, Vector3* pOutPos, Vector3* pOutRot, int* pnResult, void** ppHit);
    int FUN_1410d1320(void* pArg, Vector3 pt, float fStep, Vector3* pOut);
    int FUN_1410d1820(void* pArg, int nDir, Vector3 pt, Vector3 ptCur, void** ppFound);
    Cube* FindCubeByItemId(int nItemId);
    int HasCubeWithIconCode(int nCategory);
    int CountCubes();
    int CountCubesByItemId(int nItemId);
    int FUN_1410b9d80(__int64 nId);
    Unk_CubeHeightIndex* GetHeightIndex();
    int CountCubesByItemIdAndOwner(int nItemId, __int64 nOwnerId);
    float DirectionToAngle(int nDir);
    int VectorToDirection(Vector3 ptDir);
    Unk_Int3 StepCellInDirection(Unk_Int3 pt, int nDir);
    Unk_Int3 FUN_1410bac00(Vector3 ptDir);
    int FUN_1410bb950(Unk_Int3 pt);
    void /*GMS2 int*/ FUN_1410bba60(int nKey);
    int FUN_1410bbab0(int nKey);
    void FUN_1410bbc00(int nKey, int nUnused);
    void FUN_1410bbcd0(int nKey, int nFlag);
    void FUN_1410bc1c0();
    void FUN_1410bc320();
    Cube* FUN_1410b9080(Cube* pBase, int nOffset);
    int FUN_1410d2f40(int nKey);
    bool ClearCubes();
    void FUN_1410d0310();
    void IncrementKeyCount(const CString* pKey);
    void DecrementKeyCount(const CString* pKey);
    int GetKeyCount(const CString* pKey);
    unsigned char FUN_1410c3e00(int nKey);
    void FUN_1410c3e40(int nKey, unsigned char v);
    int FUN_1410c3e80(int nKey);
    void FUN_1410c3f10(int nKey, int v);
    void FUN_1410c3f50(int n);
    int FUN_1410c3fa0();
    void GenerateFloorPhysX();
    void FUN_1410c2fe0(void*);
    bool FUN_1410cb900();
    Unk_CMISTree<260>* FUN_1410ce7e0();
    void FUN_1410cf130(void*, void* p);
    Unk_CubeOwners* FUN_1410d3360();
    Unk_CMISTree<269>* FUN_1410d3380();
    ATL::CAtlArray<MS2Ptr<class UGCMapDesignInfo>>* FUN_1410d4660();      // a388
    ATL::CAtlArray<MS2Ptr<class UGCMapBlueprintInfo>>* FUN_1410d4920();   // a3a8
    bool FUN_1410d5530();
    void FUN_1410d5700(unsigned __int64 v);
    unsigned __int64 FUN_1410d5730();
    void FUN_1410d5750(unsigned __int64 v);
    unsigned __int64 FUN_1410d5780();
    void FUN_1410d5ab0();
    void FUN_1410d5ae0(int v);
    int FUN_1410d5b00();
    CStringW GetMessageText(int nMessage);   // the message's string-table text (cubemapinformationservice_head.cpp)
    void SetTimerEnabled(bool b);
    bool HasTimerExpired(int n);
    int FUN_1410d2ee0();
    int FUN_1410d2f10();
    void FUN_1410d54f0(bool b);
    int FUN_1410d5550(int nKey);
    bool FUN_1410d55d0(int a, int b);   // the player owns the block (FUN_1408a06a0 on the current or the given map)
    bool FUN_1410d5640();
    bool FUN_1410d56a0();
    void FUN_1410d57a0(unsigned __int64 key);
    void FUN_1410d5830(unsigned __int64 key);
    bool FUN_1410d58c0(unsigned __int64 key);
    void FUN_1410d5930(Unk_CMISTree<286>* pOut);
    void* FindPhysXActor(egf::EntityID key);
    int ContainsEntityRef(Unk_CMISEntityRef ref);
    int IsCellInBounds(Unk_Int3 pt);
    int FUN_1410d4340(Unk_CubePoint* pOut);
    void FUN_1410c4d80(const Vector3& pt, float fDist);
    bool FUN_1410c2840(Vector3 pt, float fDist);
    int ArePointsWithinRange2D(const Unk_CMISPt2* a, const Unk_CMISPt2* b, float fLimX, float fLimY);
    void FUN_1410caa60(const CString* pKey, int v);
    void SetOwnerName(int nA, int nB, CStringW strName);
    __int64 GetOwnerId(int nA, int nB);
    void FUN_1410c4240(int nGroup, int nBlock, const CStringW& strName, __int64 nUnused, __int64 nOwnerId);
    void FUN_1410c44b0(int nGroup, int nBlock, int bFlag);
    void FUN_1410ccc00(int nGroup, int nA, int nB);
    void FUN_1410cd440();
    void FUN_1410c3670();
    void FUN_1410c9710();
    void FUN_1410ca170();
    void FUN_1410cc160(int nKind);
    int FUN_1410c8670(int nGroup, int* pnFlag);
    CStringW FUN_1410c7ce0(int nA, int nB);
    void FUN_1410ce020(MS2Ptr<Cube> spCube);
    void FUN_1410ce1e0(int nNotify, const int* pCount);
    void FUN_1410cef70(const egf::EntityChangeMessage* pMsg, efd::Category cat);
    void FUN_1410cf160(egf::Entity* pEntity);
    void FUN_1410cf5c0(egf::Entity* pEntity);
    int FUN_1410cdd80(Vector3 ptFrom, Vector3 ptTo, float fDist, Unk_Int3 kOffset);
    int FUN_1410ca900(int nGroup);
    int FUN_1410c88b0(PCBase* pActor);
    int FUN_1410c81c0(int nGroup, int* pnWidth, int* pnHeight, int* pnDepth);
    void SetSaleState(int nA, int nB, int nState, __int64 nValue);
    int FUN_1410c6980(class Cube* pCube, int nKind, MS2Ptr<CItemData> spItem, __int64 nOwner, int nMode);
    int FUN_1410cba80(int nDir, int nField50, Unk_Int3* pCell, Unk_CMISPt3* pPos);
    void AddOwner(Unk_CubeOwnerPtr spOwner);
    void RemoveOwner(Unk_CubeOwnerPtr spOwner);
    void FUN_1410c5280(int nKey);
    void RemovePhysXActor(Unk_CMISEntityRef ref);
    void DestroyFloorPhysX();
    void RemovePhysActor(int nIdx);
    void GenerateAreaPhysX(int n);                  // 0x1410c6100
    int FUN_1410c6b90(unsigned nMask, int* pOutGroup, int nMode, Unk_CMISEntityRef* pOutEnt);
    int FUN_1410d27c0(__int64 nOwner, int nMode, int* pCount, int* pLimit);
    void FUN_1410cbb40(struct Unk_CMISXformVec* pOut, int nMode, int nGroup, Vector3 ptPlayer, Unk_Int3 cell, bool bRot, int nMs);
    Vector3 FUN_1410c54a0(egf::EntityPtr spEnt);
    void FUN_1410ce560();
    bool FUN_1410c1910(const Unk_Int3& pt, int bDefer);
    bool FUN_1410c06b0(MS2Ptr<Cube> spCube);
    int ExportUGCMap(CString strName);
    bool FUN_1410c2610(Unk_Int3 pt);
    void FUN_1410c2a90(int nGroup);
    void FUN_1410c3fc0(PCBase* pActor, float* pOutLo, float* pOutHi);
    int FUN_1410d2da0(int nKey, Unk_Int3 pt);
    int FUN_1410d23f0(int nGroup, int nBlock);
    int FUN_1410d2130(Cube* pCube, int nDir, float fSize, float* pOutXY, Vector3* pOutPt);
    int FUN_1410d2590(Unk_Int3 pt, int nGroup, int nBlock);
    void FUN_1410d4450(__int64 nId, int nIdx, CStringA strName, __int64 nValue);
    void FUN_1410d4710(__int64 nId, int nIdx, CStringA strName, __int64 nValue);
    unsigned __int64 FUN_1410d4fa0();
    unsigned __int64 FUN_1410d50c0();
    void FUN_1410d5190(unsigned __int64* pCubes, unsigned __int64* pOthers);
    void SendRequestCubeMode31();
    int FUN_1410c8470(int nA, int nB, int* pState, __int64* pValue);
    bool IsGroupSalableAndUnowned(int nGroup);
    int FUN_1410c8580(int nGroup);
    Unk_CubeOwnerMap* GetGroupOwners(int nGroup);
    bool FUN_1410c3cd0(int nKey);
    void FUN_1410c2ce0(egf::Entity* pEntity);
    bool FUN_1410be0c0(Unk_Int3 pt, int nGroup, int nFloor, struct Unk_CMISCell* pVal);
    int FUN_1410ce310();
    int TryGetHouseMarkPosition(int nKey, Vector3* pOut);

#ifdef MS2_GMS2
    int TryGetSalesInfo(int nKey, MS2Ptr<SalesInfo>& out);
    void GetSalesInfos(int nSellType, std::vector<MS2Ptr<class SalesInfo> >& out);
#endif  // MS2_GMS2
    CStringW GetOwnerName(int nA, int nB);
    void SendRequestCubeMode68(__int64 nId);
    int FUN_1410c3000();
    void FUN_1410c3020(int v);
    int FUN_1410c3100();
    void FUN_1410c3120(int v);
    int FUN_1410c3140();
    void FUN_1410c3160(int v);
    __int64 FUN_1410c3180();
    void FUN_1410c31a0(__int64 v);
    CStringW FUN_1410c31d0();
    void FUN_1410c3220(const CStringW& s);
    CStringW FUN_1410c3260();
    void FUN_1410c32b0(const CStringW& s);
    int FUN_1410c32f0();
    void FUN_1410c3310(int v);
    int FUN_1410c33f0();
    void FUN_1410c3410(int v);
    int FUN_1410c3430();
    void FUN_1410c3450(int v);
    int FUN_1410c3470();
    void FUN_1410c3490(int v);
    int FUN_1410c34b0();
    void FUN_1410c34d0(int v);
    Unk_CMISFlags3 FUN_1410c34f0();
    void FUN_1410c3530(Unk_CMISFlags3 v);
    void FUN_1410c3560(bool v);
    void FUN_1410c3580(bool v);
    void FUN_1410c35a0(bool v);
    bool FUN_1410c35c0();
    void FUN_1410bb170(struct Unk_CMISPawn* pPawn, int nDx, int nDy, int nDz, struct Unk_CMISNearMap* pMap);
    void FUN_1410c8e40();
    void FUN_1410d0e30(egf::Entity* pEntity, MS2Ptr<Cube> spCube);
    Cube* FUN_1410badf0(int nGroup, struct Unk_CMISPawn* pPawn);
    void FUN_1410c9db0();
    void FUN_1410cb4c0(MS2Ptr<FittingDollData> rec);
    void FUN_1410c8a90();
    int FUN_1410d2fb0(__int64 nOwnerId, int nCategory, int* pnCount);
    unsigned __int64 FUN_1410d4940();
    int FUN_1410c7110(int* pCell);
    int FUN_1410c7500(CString* pOut);
    void FUN_1410c93c0();
    void FUN_1410d0000(void* pCtx, MS2Ptr<Cube> spCube);
    void FUN_1410bb610(unsigned nMask, PCBase* pPawn, float fDist, std::vector<egf::EntityPtr>* pOut);
    void FUN_1410caf20(Cube* pCube, int nTime);
    void FUN_1410bbf20(int nGroup, egf::EntityID id);
    void FUN_1410bf470();
#ifndef MS2_GMS2
    void FUN_1410ce600(int nItemId, Unk_Int3 pt, int nZ);
#else   // MS2_GMS2
    void FUN_1410ce600(int nItemId, Unk_Int3 pt, int nZ, const std::string& strId, const std::set<std::string>& tags);
#endif  // !MS2_GMS2
    Unk_CMISEntityRef FUN_1410cb1b0();
    void FUN_1410bf610(struct Unk_CMISCubeList* pPlaced, MS2SvrPtr<class CUGCMapSetItemData> rSet, struct Unk_CMISCubeList* pOthers);
    void FUN_1410c4850(__int64 nOwner, Unk_Int3 pt, class CubeItemInfo* pInfo, float fRot, int nField50, int nField54,
        unsigned char bField4c, int nUnused, int nFieldD8, Unk_PayloadPtr<class NoticeCubeInfo> spNotice);
    void FUN_1410c4b50(Unk_Int3 pt, bool bKeep);
    void FUN_1410c4e20(__int64 nOwner, Unk_Int3 pt, class CubeItemInfo* pInfo, float fRot, unsigned char bField4c, int nUnused, int nFieldD8);
    bool FUN_1410bca70(__int64 nOwner, Unk_Int3 pt, float fRot, int nField50, int nField54, int nUnused, int nFieldD8);
    void FUN_1410bec60(MS2Ptr<Cube> spCube);
    void FUN_1410d4cb0(int nItemId, bool bFlag);
    bool CreateCube(__int64 nOwner, Unk_Int3 pt, float fRot, class CubeItemInfo* pInfo, const efd::utf8string& strName,
        int nField50, int nField54, unsigned char bField4c, int nUnused, int nFieldD8, Unk_PayloadPtr<class NoticeCubeInfo> spNotice);
    egf::EntityPtr FUN_1410bc3d0(MS2Ptr<FittingDollData> rec);
    egf::EntityPtr FUN_1410bc7f0(Vector3 ptPos, Vector3 ptRot, unsigned nIdx, int nItemId);
    bool FUN_1410c3600(int v);
    void FUN_1410c3630(int v);
    int FUN_1410c3650();

    void FUN_1410cab10(Cube* pCube);
    int FUN_1410ba5f0(Unk_Int3 pt, Vector3 ptRef);
    void FUN_1410be6e0(MS2Ptr<Cube> spCube);
    int FUN_1410b9e90(__int64 nOwnerId, struct Unk_CMISCubePtrSet* pOut);
    MS2Ptr<Cube> FUN_1410c1330(Vector3 ptWorld, float fUnused, class CubeItemInfo* pInfo, int nKind, egf::EntityPtr spEnt, bool bUnused, int nField50);

    // w138
    int FUN_1410b77e0(int nItemId, struct Unk_CMISStr* pOut);
    int FUN_1410cb980(int nItemId);
    void GeneratePhysX(egf::EntityPtr spEnt, Vector3 pt);
    void FUN_1410c5570(egf::EntityPtr spEnt);
    void FUN_1410c3330(CStringW* pOut);
    void FUN_1410c79a0(int nA, int nB);
    void* FUN_1410c7c20(int nA, int nB);
    int FUN_1410cdf60(Unk_Int3 kFrom, Unk_Int3 kDir);   // C3: by value (the exe callers copy the cells)
    void RemoveFunctionCubeObject(int nId);
    void AddEntityRef(Unk_Int3 pt, Unk_CMISEntityRef ref);
    void FUN_1410d4680(ATL::CAtlArray<Unk_CMISHandle3a8>* pSrc);
    void FUN_1410d43c0(ATL::CAtlArray<Unk_CMISHandle388>* pSrc);
    void FUN_1410d59c0(ATL::CAtlArray<MS2Ptr<Cube>>* pOut);

    __int64 f28;                                    // not touched by the ctor
    efd::set<egf::EntityID> f30;
    void* f40 = 0;
    efd::map<egf::EntityID, __int64> f48;   // C3: was Unk_CMISTree<257>
    efd::map<egf::EntityID, efd::SmartPointer<egfPhysX::EntityActorData> > f58;   // C3: was Unk_CMISTree<258>
    efd::set<egf::EntityID> f68;
    efd::map<egf::EntityID, MS2Ptr<Cube> > f78;   // C3: was Unk_CMISTree<259>
    efd::map<int, MS2Ptr<Cube> > f88;   // C3: was Unk_CMISTree<260>
    efd::map<int, MS2Ptr<Cube> > f98;   // C3: was Unk_CMISTree<260>
    efd::map<egf::EntityID, MS2Ptr<Cube> > fa8;   // C3: was Unk_CMISTree<259>
    efd::map<int, MS2Ptr<Cube> > fb8;   // C3: was Unk_CMISTree<260>
    efd::map<int, efd::map<__int64, MS2Ptr<Cube> > > fc8;   // C3: was Unk_CMISTree<261>
    efd::map<int, efd::set<int> > fd8;   // C3: was Unk_CMISTree<262>
    efd::map<std::pair<int, int>, MS2Ptr<SaleStateData> > fe8;   // C3: was Unk_CMISTree<263>
    efd::map<int, efd::SmartPointer<egf::Entity> > ff8;   // C3: was Unk_CMISTree<264>
    efd::map<int, egf::EntityID> f108;   // C3: was Unk_CMISTree<265>
    efd::map<int, MS2Ptr<FittingDollData> > f118;   // C3: was Unk_CMISTree<266>
    efd::set<int> f128;   // C3: was Unk_CMISTree<267>
    std::map<int, std::map<int, Unk_PayloadPtr<CubeOwner> > > f138;   // C3: was Unk_CMISTree<268>
#ifndef MS2_GMS2
    std::map<__int64, Unk_PayloadPtr<CubeOwner> > f148;   // C3: was Unk_CMISTree<269>
#else   // MS2_GMS2
    std::map<unsigned __int64, Unk_PayloadPtr<CubeOwner> > f148;
#endif  // !MS2_GMS2
    egf::EntityPtr f158;
    bool f160;                                      // cleared by FUN_1410b76d0
    Timer t168;
    efd::map<ATL::CStringT<char, StrTraitMFC_DLL<char, ATL::ChTraitsCRT<char> > >, int> f1a0;   // C3: was Unk_CMISTree<270>
    int f1b0 = 0, f1b4 = 0, f1b8 = 0;
    __int64 f1c0 = 0;
    CStringW s1c8;
    CStringW s1d0;
    int f1d8 = 0, f1dc = 0, f1e0 = 1;
    efd::map<int, efd::vector<egf::EntityID> > f1e8;   // C3: was Unk_CMISTree<271>
    efd::map<int, Unk_CMISCubeTimer> f1f8;   // C3: was Unk_CMISTree<272>
    MS2Ptr<CFieldDataCli> f208;   // C3: the current field data (WorldService::FUN_141bd30a0); was Unk_PayloadPtr<Unk_CMISObj208>
    Unk_UGCMapPtr f218;
    std::map<int, MS2Ptr<UICubeUGCHead> > f228;   // C3: was Unk_CMISTree<273>
    std::map<int, MS2Ptr<SalesInfo> > f238;   // C3: was Unk_CMISTree<274>
    bool f248 = false;
    int f24c = 0;
    Timer t250;
    efd::map<int, Unk_CMISMarkRec> f288;   // C3: was Unk_CMISTree<275>
    efd::map<int, Unk_CMISKindA> f298;   // C3: was Unk_CMISTree<276>
    Unk_CubeHeightIndex f2a8;   // C3: was Unk_CMISTree<277>
    efd::map<int, Unk_CMISCell> f2b8;   // C3: was Unk_CMISTree<278>
    efd::map<int, egf::EntityID> f2c8;   // C3: was Unk_CMISTree<265>
    Unk_CMISEntityRef f2d8;
    efd::map<int, egf::EntityID> f2e0;   // C3: was Unk_CMISTree<265>
    int f2f0 = 0, f2f4 = 0, f2f8 = 0, f2fc = 0;
    Unk_CubePoint p300;
    Unk_CubePoint p30c;
    void* f318[3];
    int f330 = 0;
    efd::map<int, unsigned> f338;   // C3: was Unk_CMISTree<285>
    efd::map<int, MS2Ptr<SetItemEffectInfo> > f348;   // C3: was Unk_CMISTree<279>
    efd::map<ATL::CStringT<char, StrTraitMFC_DLL<char, ATL::ChTraitsCRT<char> > >, int> f358;   // C3: was Unk_CMISTree<270>
    efd::map<Unk_CMISKindB, bool> f368;   // C3: was Unk_CMISTree<280>
    efd::map<Unk_CMISKindB, int> f378;   // C3: was Unk_CMISTree<281>
    ATL::CAtlArray<Unk_CMISElem388*> a388;
    ATL::CAtlArray<Unk_CMISElem3a8*> a3a8;
    efd::map<Unk_CMISKindA, int> f3c8;   // C3: was Unk_CMISTree<282>
    int f3d8 = 0x12;
    bool f3dc = false;
    Timer t3e0;
    Unk_CMISFlags3 f418;
    unsigned __int64 f420, f428;
    std::set<unsigned __int64> f430;   // C3: was Unk_CMISTree<286>
    std::map<int, std::map<unsigned, std::set<int> > > f440;   // C3: was Unk_CMISTree<283>
    int f450 = 1;
    ATL::CAtlArray<Unk_CMISElem458*> a458;
    __int64 f478 = 0;
    Unk_PayloadPtr<Unk_CMISObj480> f480;
    int f490 = 0, f494 = 0;
    std::set<MS2Ptr<CFunctionCubeObject> > f498;   // C3: was Unk_CMISTree<284>
};
MS2_CHECK_OFFSET(CubeMapInformationService,f30,0x30);
MS2_CHECK_OFFSET(CubeMapInformationService,f40,0x40);
MS2_CHECK_OFFSET(CubeMapInformationService,f48,0x48);
MS2_CHECK_OFFSET(CubeMapInformationService,f58,0x58);
MS2_CHECK_OFFSET(CubeMapInformationService,f68,0x68);
MS2_CHECK_OFFSET(CubeMapInformationService,f78,0x78);
MS2_CHECK_OFFSET(CubeMapInformationService,f88,0x88);
MS2_CHECK_OFFSET(CubeMapInformationService,f98,0x98);
MS2_CHECK_OFFSET(CubeMapInformationService,fa8,0xa8);
MS2_CHECK_OFFSET(CubeMapInformationService,fb8,0xb8);
MS2_CHECK_OFFSET(CubeMapInformationService,fc8,0xc8);
MS2_CHECK_OFFSET(CubeMapInformationService,fd8,0xd8);
MS2_CHECK_OFFSET(CubeMapInformationService,fe8,0xe8);
MS2_CHECK_OFFSET(CubeMapInformationService,ff8,0xf8);
MS2_CHECK_OFFSET(CubeMapInformationService,f108,0x108);
MS2_CHECK_OFFSET(CubeMapInformationService,f118,0x118);
MS2_CHECK_OFFSET(CubeMapInformationService,f128,0x128);
MS2_CHECK_OFFSET(CubeMapInformationService,f138,0x138);
MS2_CHECK_OFFSET(CubeMapInformationService,f148,0x148);
MS2_CHECK_OFFSET(CubeMapInformationService,f158,0x158);
MS2_CHECK_OFFSET(CubeMapInformationService,f160,0x160);
MS2_CHECK_OFFSET(CubeMapInformationService,t168,0x168);
MS2_CHECK_OFFSET(CubeMapInformationService,f1a0,0x1a0);
MS2_CHECK_OFFSET(CubeMapInformationService,f1b0,0x1b0);
MS2_CHECK_OFFSET(CubeMapInformationService,f1c0,0x1c0);
MS2_CHECK_OFFSET(CubeMapInformationService,s1c8,0x1c8);
MS2_CHECK_OFFSET(CubeMapInformationService,s1d0,0x1d0);
MS2_CHECK_OFFSET(CubeMapInformationService,f1d8,0x1d8);
MS2_CHECK_OFFSET(CubeMapInformationService,f1e8,0x1e8);
MS2_CHECK_OFFSET(CubeMapInformationService,f1f8,0x1f8);
MS2_CHECK_OFFSET(CubeMapInformationService,f208,0x208);
MS2_CHECK_OFFSET(CubeMapInformationService,f218,0x218);
MS2_CHECK_OFFSET(CubeMapInformationService,f228,0x228);
MS2_CHECK_OFFSET(CubeMapInformationService,f238,0x238);
MS2_CHECK_OFFSET(CubeMapInformationService,f248,0x248);
MS2_CHECK_OFFSET(CubeMapInformationService,f24c,0x24c);
MS2_CHECK_OFFSET(CubeMapInformationService,t250,0x250);
MS2_CHECK_OFFSET(CubeMapInformationService,f288,0x288);
MS2_CHECK_OFFSET(CubeMapInformationService,f298,0x298);
MS2_CHECK_OFFSET(CubeMapInformationService,f2a8,0x2a8);
MS2_CHECK_OFFSET(CubeMapInformationService,f2b8,0x2b8);
MS2_CHECK_OFFSET(CubeMapInformationService,f2c8,0x2c8);
MS2_CHECK_OFFSET(CubeMapInformationService,f2d8,0x2d8);
MS2_CHECK_OFFSET(CubeMapInformationService,f2e0,0x2e0);
MS2_CHECK_OFFSET(CubeMapInformationService,f2f0,0x2f0);
MS2_CHECK_OFFSET(CubeMapInformationService,p300,0x300);
MS2_CHECK_OFFSET(CubeMapInformationService,p30c,0x30c);
MS2_CHECK_OFFSET(CubeMapInformationService,f318,0x318);
MS2_CHECK_OFFSET(CubeMapInformationService,f330,0x330);
MS2_CHECK_OFFSET(CubeMapInformationService,f338,0x338);
MS2_CHECK_OFFSET(CubeMapInformationService,f348,0x348);
MS2_CHECK_OFFSET(CubeMapInformationService,f358,0x358);
MS2_CHECK_OFFSET(CubeMapInformationService,f368,0x368);
MS2_CHECK_OFFSET(CubeMapInformationService,f378,0x378);
MS2_CHECK_OFFSET(CubeMapInformationService,a388,0x388);
MS2_CHECK_OFFSET(CubeMapInformationService,a3a8,0x3a8);
MS2_CHECK_OFFSET(CubeMapInformationService,f3c8,0x3c8);
MS2_CHECK_OFFSET(CubeMapInformationService,f3d8,0x3d8);
MS2_CHECK_OFFSET(CubeMapInformationService,f3dc,0x3dc);
MS2_CHECK_OFFSET(CubeMapInformationService,t3e0,0x3e0);
MS2_CHECK_OFFSET(CubeMapInformationService,f418,0x418);
MS2_CHECK_OFFSET(CubeMapInformationService,f420,0x420);
MS2_CHECK_OFFSET(CubeMapInformationService,f430,0x430);
MS2_CHECK_OFFSET(CubeMapInformationService,f440,0x440);
MS2_CHECK_OFFSET(CubeMapInformationService,f450,0x450);
MS2_CHECK_OFFSET(CubeMapInformationService,a458,0x458);
MS2_CHECK_OFFSET(CubeMapInformationService,f478,0x478);
MS2_CHECK_OFFSET(CubeMapInformationService,f480,0x480);
MS2_CHECK_OFFSET(CubeMapInformationService,f490,0x490);
MS2_CHECK_OFFSET(CubeMapInformationService,f498,0x498);
MS2_CHECK_SIZE(CubeMapInformationService,0x4a8);

#ifdef MS2_GMS2
// GMS2 build (/O2): the image has these inlined in other units. A unit that defines one itself gets the SKIP macro (gmatch.py).
#ifndef MS2_GMS2_SKIP_CubeMapInformationService__FUN_1410c3470
inline int CubeMapInformationService::FUN_1410c3470() { return f2f8; }
#endif
#ifndef MS2_GMS2_SKIP_CubeMapInformationService__FUN_1410c34b0
inline int CubeMapInformationService::FUN_1410c34b0() { return f2fc; }
#endif
#endif  // MS2_GMS2
