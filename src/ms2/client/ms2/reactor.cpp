// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). See reactor.h.
// MS2-UNIT: client\ms2\reactor.cpp
// MS2-RANGE: 0x140b788d0-0x140b7edf0 .text$mn
// MS2-RANGE: 0x1400c8d80-0x1400c90a0 .text$di
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??0?$allocator@UUnk_Int3@@@std@@QEAA@XZ 0x140b7c690 ; prop
// MS2-PIN: ??C?$MS2Ptr@VReactorCondition@@@@QEBAPEAVReactorCondition@@XZ 0x140b7c970 ; unique
// MS2-PIN: ?GetCount@?$CAtlArray@V?$MS2Ptr@VReactorStateData@@@@V?$CElementTraits@V?$MS2Ptr@VReactorStateData@@@@@ATL@@@ATL@@QEBA_KXZ 0x140b7cc40 ; unique
// MS2-PIN: ?_Get_first@?$_Compressed_pair@V?$allocator@UUnk_Int3@@@std@@V?$_Vector_val@U?$_Simple_types@UUnk_Int3@@@std@@@2@$00@std@@QEAAAEAV?$allocator@UUnk_Int3@@@2@XZ 0x140b7e790 ; unique
// MS2-PIN: ?_Get_first@?$_Compressed_pair@V?$allocator@UUnk_Int3@@@std@@V?$_Vector_val@U?$_Simple_types@UUnk_Int3@@@std@@@2@$00@std@@QEBAAEBV?$allocator@UUnk_Int3@@@2@XZ 0x140b7e7a0 ; prop
// MS2-PIN: ?_Getal@?$_Vector_alloc@U?$_Vec_base_types@UUnk_Int3@@V?$allocator@UUnk_Int3@@@std@@@std@@@std@@QEBAAEBV?$allocator@UUnk_Int3@@@2@XZ 0x140b7e7f0 ; unique
// MS2-PIN: ?_Myend@?$_Vector_alloc@U?$_Vec_base_types@UUnk_Int3@@V?$allocator@UUnk_Int3@@@std@@@std@@@std@@QEBAAEBQEAUUnk_Int3@@XZ 0x140b7e880 ; unique
// MS2-PIN: ??8?$MS2Ptr@VCAnimationManager@@@@QEBA_NPEAVCAnimationManager@@@Z 0x140b7c8b0 ; prop
// MS2-PINS-END tplpin
// MS2-PIN: ?GetClassDesc@CReactor@@UEBAPEBVClassInfo@efd@@XZ 0x140b7cc30
// MS2-PIN: ?TypeCast@CReactor@@UEBA_NIPEAPEAX@Z 0x140b7e4d0
// MS2-PIN: ?TypeCast@CReactor@@UEBA_NIPEAPEBX@Z 0x140b7e520
// MS2-PIN: ??_7CReactor@@6BIBase@efd@@@ 0x142de2ea0
// MS2-PIN: ??_7CReactor@@6BCallbackObject@NiActorManager@@@ 0x142de3070
// MS2-PIN: ??_ECReactor@@W7EAAPEAXI@Z 0x140b7c980
// MS2-PIN: ??_GCReactor@@UEAAPEAXI@Z 0x140b7c9d0
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\reactor.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "reactor.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/client/ms2/cubemapinformationservice_3.h"   // C3: CubeMapInformationService (the cube grid)
#include "ms2/commonfiles/gamerule.h"   // C3: CGameRule::GetReactor
#include "ms2/ms2format.h"   // C3: StringFormat<int>
#include "ms2/commonfiles/gameevent.h"   // C3: ReactorContext
#include "ms2/client/ms2/fielddatacli.h"   // CFieldDataCli (WorldService::FUN_141bd30a0)
#include "ms2/client/ms2/animationmanager.h"
#include "ms2/commonfiles/ugcmappackageinfo.h"
#include "ms2/placeholder/nipoint3.h"
#include "ms2/placeholder/cinpacket.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/unk_1402a9d70.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include <algorithm>
#include <vector>
#include <efd/Point3.h>

// The ClassInfo initializer is the first dynamic initializer of the object, ahead of the shared header statics.
EE_IMPLEMENT_CONCRETE_CLASS_INFO(CReactor);

#define MS2_STATICS_A_BEFORE_CONDITION "ms2/client/ms2/reactor_statics.h"
#include "ms2/placeholder/header_statics_a.h"
#include "ms2/client/ms2/effectservice.h"
#include "ms2/commonfiles/usermail.h"  // C3: CUserMail::FUN_1408e57f0 (the scene-service global)
#include <efd/SmartPointer.h>   // C3: efd::SmartPointer<CubeMapInformationService>::operator->
#include <egmAnimation/AnimationService.h>   // C3: AnimationService::AssetData::GetSequenceName
#ifndef MS2_GMS2
class NoticeMessage   // C3: unit-local view (ctor 0x140a52ef0, dtor 0x1405a89e0, 0x70 bytes)
{
public:
    NoticeMessage();
    ~NoticeMessage();
    void* m_storage[14];
};
#else   // MS2_GMS2
#include "ms2/placeholder/effectquery.h"
#endif  // !MS2_GMS2
#undef MS2_STATICS_A_BEFORE_CONDITION

// The object holds two copies of the header's static data (the second without the extra handle).
namespace Unk_ReactorStatics {
static CString sortNames[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static CString skill = "skill";
static CString stun = "stun";
static Unk_1402a9d70 condition(17, 0.75f, 0.25f, 2.25f, 10);
}

// ---- unit-local placeholders and externals ----

// Effect play request (0x70 bytes; ctor 0x140a52ef0, dtor 0x1405a89e0); its transform is a NiTransform (ctor 0x140a332d0).
// Its ctor and dtor are bound in symbols-manual.tsv.
struct Unk_RxFxRequest
{
    Unk_RxFxRequest();                                          // 0x140a52ef0
    ~Unk_RxFxRequest();                                         // 0x1405a89e0 (also releases +0x10 and +0x40)
    CString m_strName;
    int m_nOwnerId;
    int m_pad_0c;
    void* m_pSlot10;
    NiTransform* m_pXform;
    void* m_pad_20[(0x70 - 0x20) / 8];                          // not a char array: that would add a /GS cookie
};
MS2_CHECK_SIZE(Unk_RxFxRequest, 0x70);
class Unk_RxFxMgr
{
public:
};

class Unk_WsB_Spawn { public: virtual void DeleteThis(); virtual void IncRefCount(); virtual void DecRefCount(); };   // spawn point (worldservice_1.cpp)

// Entity / animation service.
struct Unk_RxEntity;
class Unk_RxAnimSvc
{
public:
    efd::utf8string GetCurrentAnimation(const egf::EntityID& id);     // current animation name (in this unit's range)
};
namespace egmAnimation { class AnimationService; }
egmAnimation::AnimationService* FUN_141b6f910();
void SetEntityHighlight(egf::EntityID id, bool bFlag, unsigned int b, bool c);
void SetCachedBoolProperty(class Unk_CachedEntity*, unsigned int, bool const&);   // C3: was FUN_14098c6e0
const char* FUN_1408ac310(efd::utf8string* p);
void FUN_1409989e0(efd::utf8string* p, const char* psz);
void FUN_1408a8900(efd::utf8string* p);
CString FUN_1409a2360(const char* psz, int n);
CStringW GetStringCommonByKey(const CStringW& str);                    // string table lookup
void ShowSystemNotice(const CStringW& str, int a, int b);          // shows a notice

// Network.
void FUN_140710590(COutPacket& pkt);                            // sends the packet

// The local player and the creation checks.
class GFxSceneService   // C3: member view for the former free stand-ins
{
public:
    int GetSubSceneId();
};
bool FUN_140930b10();
bool FUN_140930b70();

// Inventory (0x143ab2a90) and the daily counters (0x143ab2fc0).
class Unk_Inventory { public: int FUN_140a5f180(int nItemId, int nRank); };
extern Unk_Inventory g_143ab2a90;
int GetItemRank(int nItemId);                                 // default rank of an item
class Unk_AttendTable { public: int GetValue(int a, unsigned b, const int& nDefault); };
class GameEventUserValue; extern GameEventUserValue DAT_143ab2fc0;   // userproxy.cpp
#define g_attendTable (*(Unk_AttendTable*)&DAT_143ab2fc0)   // C3: was extern Unk_AttendTable g_attendTable

// Game-event record of the event manager (0x1401c0d90 -> FUN_14047d230).
bool ContainsId(ATL::CAtlArray<unsigned>& rIds, unsigned nId);   // conditionutil.cpp

#ifdef MS2_GMS2
#include "ms2/placeholder/propertycache.h"
#endif  // MS2_GMS2
void* GetGameRule();   // C3: was GetGameRule

// Placement check: field grid (service behind 0x143b059e8), map data of the world, actor helpers.
#include "ms2/placeholder/scriptcontext.h"   // egf::ScriptContext g_bapiContext (was a local framework view)
namespace egf { class ScriptContext; extern ScriptContext g_bapiContext; }
#define DAT_143b059e8 egf::g_bapiContext
class Unk_RxCellInfo
{
public:
    char m_pad_00[0x44 /*GMS2 0x4c*/];
    int m_nState;                                               // +0x44
    char m_pad_48[8];
    int m_nCount;                                               // +0x50
};
//
template <> efd::SmartPointer<CubeMapInformationService>::SmartPointer(CubeMapInformationService* pObject);     // 0x1401cd0b0
template <> efd::SmartPointer<CubeMapInformationService>::~SmartPointer();                               // 0x1401cd150
class Unk_RxMapInfo : public CPtred
{
public:
    char m_pad_18[0xc4 /*GMS2 0x148*/ - 0x18];
    int m_nKind;                                                // +0xc4
};
class Unk_AvPhysicsSvc* GetPhysXHelper();   // C3: was GetPhysXHelper
class CPhysXHelper { public: int GetGroundDistance(const efd::Point3& pPos, float* pOut, float fRange); };
Unk_Int3 FUN_1408a14c0(NiPoint3 pt);   // C3: the definer's signature (0x1408a14c0), cell of a point
int FUN_1408a03c0(Unk_Int3 pt);   // C3: the real signature (ugcmapdata_1)
Unk_Int3 FUN_1408a0400(int nCellId);
efd::Point3 FUN_1408a15b0(Unk_Int3 cell, efd::Point3& ptCenter);   // fills the cell center
class CInteractObject   // C3: member view (real class not in this TU)
{
public:
    Vector3 GetPos();

#ifdef MS2_GMS2
    char m_pad_00[0x4c];
    Vector3 m_vPos;                                             // +0x4c
#endif  // MS2_GMS2
};
struct Unk_RxActorView {  };     // actor position copy (member: this=rcx, hidden return=rdx)
class CNpcData   // C3: member view (real class not in this TU)
{
public:
    int GetFriendly() const;

#ifdef MS2_GMS2
    char m_pad_00[0x70];
    int m_nFriendly;                                            // +0x70
#endif  // MS2_GMS2
};

#ifdef MS2_GMS2
inline int CNpcData::GetFriendly() const
{
    return m_nFriendly;
}
// MS2_GMS2_LIB forceinline ATL::CRBTree<unsigned, Unk_WsV148>::Successor
// MS2_GMS2_LIB forceinline ATL::CAtlArray<MS2Ptr<Unk_WsPtred298> >::CallDestructors
// MS2_GMS2_LIB forceinline ATL::CAtlArray<MS2Ptr<Unk_WsPtred298> >::~CAtlArray
#endif  // MS2_GMS2
class NpcDataCli : public CPtred { };   // C3: view of the real class (the npc table row)
class CNpc { public: MS2Ptr<NpcDataCli> GetNpcData(); };   // C3: view of the real class
class Unk_RxNpcData : public CPtred { public:  };
class Unk_RxNpc : public CPtred { public:  };
static const unsigned DAT_142de2684 = (unsigned)-2060086266;   // rdata constant copied from 0x142de2684
static const unsigned DAT_142de2698 = (unsigned)-939926171;   // rdata constant copied from 0x142de2698
static const unsigned DAT_142de265c = (unsigned)19716277;   // rdata constant copied from 0x142de265c
static const unsigned DAT_142de2674 = (unsigned)52914141;   // rdata constant copied from 0x142de2674
static const unsigned DAT_142de269c = (unsigned)-743420155;   // rdata constant copied from 0x142de269c

// Reactor state information handed to the UI (0x30 bytes).
struct Unk_ReactorInfo
{
    int m_nReactTimeMSec;                                       // +0
    char m_pad_04[0x24];
    CStringW m_strAction;                                       // +0x28
};

/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

// @0x140b788d0
CReactor::CReactor()
    : m_nStateIdx(0), m_strName(""), m_n150(0), m_n158(0), m_listAnims(10), m_mapEffects(10)
{
}

// @0x140b789c0
CReactor::~CReactor()
{
    for (POSITION pos = m_mapEffects.GetHeadPosition(); pos != 0; m_mapEffects.GetNext(pos))
    {
        int nHandle = m_mapEffects.GetValueAt(pos);
        ((CEffectService*)(Unk_RxFxMgr*)(reinterpret_cast<Unk_RxFxMgr*>(TSingleton<CEffectService>::GetInstance())))->FUN_1411a6060(nHandle);
    }
    m_mapEffects.RemoveAll();
}

// @0x140b78af0
CString CReactor::GetName()
{
    return m_strName;
}

// @0x140b78b40
void CReactor::FUN_140b78b40(bool bFlag)
{
    if (m_unk_80 == 0)
        return;
    SetEntityHighlight(egf::EntityID(*((class egf::EntityID const*)&((egf::Entity*)(void const*)(m_unk_80))->GetEntityID())), bFlag, 1, false);
}

// @0x140b78bb0
int CReactor::GetReactorId()
{
    if (m_spData.IsNull())
        return 0;
    return m_spData->m_nId;
}

// @0x140b78c00
MS2Ptr<ReactorStateData> CReactor::GetStateData(int nIdx)
{
    if (m_spData.IsNull())
    {
        MS2_ASSERT_AT(0x7d, 0);
        return MS2Ptr<ReactorStateData>(0);
    }
    if (m_spData->m_states.IsEmpty())
    {
        MS2_ASSERT_AT(0x83, 0);
        return MS2Ptr<ReactorStateData>(0);
    }
    if (nIdx < 0 || nIdx > (int)m_spData->m_states.GetCount() - 1)
        return MS2Ptr<ReactorStateData>(0);
    return m_spData->m_states[nIdx];
}

// @0x140b78d90
void CReactor::GetReactorInfo(Unk_ReactorInfo* pOut)
{
    if (m_spData.IsNull())
    {
        MS2_ASSERT_AT(0x1a7, 0);
        return;
    }
    MS2Ptr<ReactorStateData> spState = GetCurrentStateData();
    if (spState == (ReactorStateData*)0)
        return;
    pOut->m_strAction = GetStringCommonByKey(spState->m_strActionStringKey);
    pOut->m_nReactTimeMSec = m_spData->m_nReactTimeMSec;
}

// @0x140b78ea0
void CReactor::AddAnimation(const CString& strAni)
{
    if (strAni.IsEmpty())
        return;
    m_listAnims.AddTail(strAni);
}

// @0x140b78ef0
bool CReactor::AddEffect(const CString& strEffect)
{
    if (m_mapEffects.Lookup(strEffect))
        return true;
    const NiPoint3& pos = vfunc_18();
    const NiPoint3& rot = vfunc_20();
    NiTransform xf;
    NiPoint3 niTop(reinterpret_cast<const efd::Point3&>(static_cast<const Vector3&>(reinterpret_cast<const Vector3&>(static_cast<const efd::Point3&>(reinterpret_cast<const efd::Point3&>(static_cast<const Vector3&>(reinterpret_cast<const Vector3&>(pos))) + reinterpret_cast<const efd::Point3&>(static_cast<const Vector3&>(Vector3(0.0f, 0.0f, 1.0f))))))));
    xf.m_Translate = static_cast<NiPoint3&&>(niTop);
    ((efd::Matrix3*)&(xf.m_Rotate))->FromEulerAnglesXYZ((rot.x * 3.1415927f) / 180.0f, (rot.y * 3.1415927f) / 180.0f, (rot.z * 3.1415927f) / 180.0f);
    xf.m_fScale = 1.0f;
    NoticeMessage request;   // C3: was Unk_RxFxRequest
    ((Unk_RxFxRequest&)(request)).m_strName = strEffect;
    ((Unk_RxFxRequest&)(request)).m_nOwnerId = 0;
    ((Unk_RxFxRequest&)(request)).m_pXform = &xf;
    int nHandle = ((CEffectService*)(Unk_RxFxMgr*)(reinterpret_cast<Unk_RxFxMgr*>(TSingleton<CEffectService>::GetInstance())))->FUN_1411a49c0(*(Unk_EffectTarget*)(Unk_RxFxRequest*)(&((Unk_RxFxRequest&)(request))));
    m_mapEffects.SetAt(strEffect, nHandle);
    return true;
}

// @0x140b79120
bool CReactor::RemoveEffect(const CString& strEffect)
{
    int nHandle = 0;
    if (!m_mapEffects.Lookup(strEffect, nHandle))
        return true;
    ((CEffectService*)(Unk_RxFxMgr*)(reinterpret_cast<Unk_RxFxMgr*>(TSingleton<CEffectService>::GetInstance())))->FUN_1411a6060(nHandle);
    m_mapEffects.RemoveKey(strEffect);
    return true;
}

// @0x140b791a0
void CReactor::FUN_140b791a0()
{
    if (m_unk_80 == 0)
        return;
    MS2Ptr<CAnimationManager> spAnim = GetAnimMgr();
    if (spAnim == (CAnimationManager*)0)
        return;
    egmAnimation::AnimationService* pAnimSvc = FUN_141b6f910();
    if (pAnimSvc == 0)
        return;
    if (m_listAnims.IsEmpty())
        return;
    const CString& strHead = m_listAnims.GetHead();
    spAnim->PlayAnimation(const_cast<efd::utf8string&>(static_cast<const efd::utf8string&>(efd::utf8string((const char*)FUN_1409a2360(strHead, 0)))), 1.0f, false);
}

// @0x140b79330
void CReactor::UpdateConnectedEffect()
{
    WorldService* pWorld = WorldService::GetInstance();
    if (pWorld == 0)
        return;
    PCBase* pPc = (PCBase*)pWorld->GetLocalPlayer();
    if (pPc == 0)
        return;
    unsigned __int64 nId = ((class PCBase*)(class PCBase*)(pPc))->FUN_141656a80();
#ifndef MS2_GMS2
    bool bFound = m_setPlayers.find(nId) != m_setPlayers.end();
    MS2Ptr<ReactorData> spData = GetData();
    if (spData.IsNull())
    {
        MS2_ASSERT_AT(0x142, 0);
        return;
    }
    if (bFound)
#else   // MS2_GMS2
    bool bFound = m_setPlayers.find(nId) != m_setPlayers.end();
    MS2Ptr<ReactorData> spData = m_spData;
    if (spData.IsNull())
        return;
    if (bFound)
#endif  // !MS2_GMS2
        AddEffect(spData->m_strConnectedEffect);
    else
        RemoveEffect(spData->m_strConnectedEffect);
}

// @0x140b79490
bool CReactor::FUN_140b79490(CInPacket* pPacket)
{
    int nObjId = pPacket->ReadInt32();
    CString strName = pPacket->ReadString();
    int nReactorId = pPacket->ReadInt32();
    Vector3 pos = pPacket->ReadVector3();
    Vector3 rot = pPacket->ReadVector3();
    m_nStateIdx = pPacket->ReadInt32();
    m_n150 = pPacket->ReadInt64();
    m_setPlayers.clear();
    int nCount = pPacket->ReadUInt8();
    for (int i = 0; i < nCount; ++i)
    {
        unsigned __int64 nPlayer = pPacket->ReadInt64();
        m_setPlayers.insert(nPlayer);
    }
    m_n158 = (unsigned __int64)(unsigned)pPacket->ReadInt32();
    m_spData = CReactorDataTable::GetInstance()->GetReactorData(nReactorId);
    if (!m_spData)
        return false;
    MS2Ptr<ReactorStateData> spState = GetStateData(m_nStateIdx);
    if (spState.IsNull())
        return false;
    CString strAnim = "urn:gamebryo-animation:" + spState->m_strKfmName;
    m_str88 = "MS2Actor";
    m_strName = strName;
    SetObjectId(nObjId);
    SetModelPath(CString(strAnim));
    vfunc_19(*(const efd::Point3*)&pos);   // the exe's locals are efd::Point3: trivial by-value copies
    vfunc_21(*(const efd::Point3*)&rot);
    m_listAnims.RemoveAll();
    AddAnimation(spState->m_strIdleAni);
    return true;
}

// @0x140b799a0
void CReactor::SendStateReact()
{
    COutPacket pkt(static_cast<int>(SendOp::StateReact), 0);
    pkt.WriteUInt8(2);
    pkt.WriteInt32(GetObjectId());
    FUN_140710590(pkt);
}

// @0x140b79a10
void CReactor::FUN_140b79a10(CInPacket* pPacket)
{
    m_nStateIdx = pPacket->ReadInt32();
    m_n150 = pPacket->ReadInt64();
    m_setPlayers.clear();
    int nCount = pPacket->ReadUInt8();
    for (int i = 0; i < nCount; ++i)
    {
        unsigned __int64 nPlayer = pPacket->ReadInt64();
        m_setPlayers.insert(nPlayer);
    }
    m_n158 = (unsigned __int64)(unsigned)pPacket->ReadInt32();
    MS2Ptr<ReactorStateData> spState = GetStateData(m_nStateIdx);
    if (spState.IsNull())
        return;
    m_listAnims.RemoveAll();
    AddAnimation(spState->m_strStartAni);
    AddAnimation(spState->m_strIdleAni);
}

// @0x140b79c30
bool CReactor::CanUse()
{
    WorldService* pWorld = WorldService::GetInstance();
    if (pWorld == 0)
        return false;
    PCBase* pPc = (PCBase*)pWorld->GetLocalPlayer();
    if (pPc == 0)
        return false;
    if (FUN_140b7a5e0(pPc) != 0)
        return false;
    if (FUN_140b79cc0(pPc) != 0)
        return false;
    if (FUN_140b79ee0(pPc) != 0)
        return false;
    return true;
}

// @0x140b79cc0
int CReactor::FUN_140b79cc0(PCBase* pPc)
{
    if (pPc == 0)
    {
        MS2_ASSERT_AT(0xa7, 0);
        return 1;
    }
    MS2Ptr<ReactorStateData> spState = GetStateData(m_nStateIdx);
    if (spState.IsNull())
        return 1;
    switch (spState->m_nType)
    {
    case 1:
        if (m_setPlayers.find(((class PCBase*)(class PCBase*)(pPc))->FUN_141656a80()) != m_setPlayers.end())
            return 1;
        break;
    case 3:
        if (m_setPlayers.find(((class PCBase*)(class PCBase*)(pPc))->FUN_141656a80()) == m_setPlayers.end())
            return 1;
        break;
    case 2:
        return 1;
    }
    return 0;
}

// @0x140b79ee0
int CReactor::FUN_140b79ee0(PCBase* pPc)
{
    if (pPc == 0)
    {
        MS2_ASSERT_AT(0xc6, 0);
        return 1;
    }
    MS2Ptr<ReactorStateData> spState = GetStateData(m_nStateIdx);
    if (spState.IsNull())
        return 1;
    ReactorStateData::ConditionList& conds = spState->m_conditions;
    for (POSITION pos = conds.GetHeadPosition(); pos != 0; conds.GetNext(pos))
    {
        MS2Ptr<ReactorCondition> spCond = conds.GetAt(pos);
        if (spCond.IsNull())
            continue;
        switch (spCond->m_nType)
        {
        case 0:
        {
            ReactorConditionItem* pItem = static_cast<ReactorConditionItem*>(spCond.get());
            if (pItem == 0)
                break;
            int nCode = pItem->m_nCode;
            int nConsume = pItem->m_nConsume;
            int nCheck = pItem->m_nCheckCount;
            int nRank = pItem->m_nRank;
            nCheck = (std::max)(nCheck, nConsume);   // the count needed
            if (nCode == 0 || nCheck == 0)
                break;
            if (nRank == 0)
                nRank = GetItemRank(nCode);
            int nHave = g_143ab2a90.FUN_140a5f180(nCode, nRank);
            if (nHave < nCheck)
                return 1;
        }
            break;
        }
    }
    return 0;
}

// @0x140b7a120
void CReactor::vfunc_53(float f)
{
    GameObject::vfunc_53(f);
    FUN_140b791a0();
    UpdateConnectedEffect();
}

// @0x140b7a160
void CReactor::vfunc_9(void* p)
{
    GameObject::vfunc_9(p);
    bool bValue = false;
#ifndef MS2_GMS2
    SetCachedBoolProperty((class Unk_CachedEntity*)((egf::Entity*)p), 0x2a7fd9f4, bValue);
#else   // MS2_GMS2
    ((class Unk_CachedEntity*)((egf::Entity*)p))->SetPropertyValueHere<bool>(0x2a7fd9f4, bValue);
#endif  // !MS2_GMS2
}

// @0x140b7a1b0
void CReactor::EndOfSequence(NiActorManager* pkManager, NiActorManager::SequenceID eSequenceID,
    NiControllerSequence* pkSeq, float fEventTime)
{
    GameObject::EndOfSequence(pkManager, eSequenceID, pkSeq, fEventTime);
    if (m_unk_80 == 0)
        return;
    if (!m_listAnims.IsEmpty() && reinterpret_cast<Unk_RxAnimSvc*>(FUN_141b6f910()) != 0)
    {
        const CString& strHead = m_listAnims.GetHead();
        const egf::EntityID& id = *((class egf::EntityID const*)&((egf::Entity*)(void const*)(m_unk_80))->GetEntityID());
        if (strHead == reinterpret_cast<Unk_RxAnimSvc*>(FUN_141b6f910())->GetCurrentAnimation(id).c_str())
            m_listAnims.RemoveHead();
    }
}

// @0x140b7a330
bool CanCreateReactor(PCBase* pPc, int nReactorId)
{
    if (pPc == 0)
        return false;
    int nError = 1;
    nError = CheckReactorGameEvent(pPc, nReactorId);
    if (nError != 0)
    {
        FUN_140b7b7a0(nError);
        return false;
    }
    nError = FUN_140b7a5e0(pPc);
    if (nError != 0)
    {
        FUN_140b7b7a0(2);
        return false;
    }
    nError = CheckReactorPlacement(pPc);
    if (nError != 0)
    {
        FUN_140b7b7a0(3);
        return false;
    }
    return true;
}

// @0x140b7a3d0
int CheckReactorGameEvent(PCBase* pPc, int nReactorId)
{
    if (pPc == 0)
        return 1;
    MS2Ptr<ReactorData> spData = CReactorDataTable::GetInstance()->GetReactorData(nReactorId);
    if (spData.IsNull())
        return 1;
    int nEvent = spData->m_nGameEventId;
    if (nEvent == 0)
        return 0;
    MS2Ptr<ReactorContext> spRec = ((class CGameRule*)GetGameRule())->GetReactor();
    if (spRec.IsNull())
        return 4;
    if (spRec->m_eventId != nEvent)
        return 4;
    int nField = WorldService::GetInstance()->GetFieldId();
#ifndef MS2_GMS2
    if (!ContainsId(spRec->m_30, nField))
        return 5;
#else   // MS2_GMS2
    struct H {
        static __forceinline bool Contains(const ATL::CAtlArray<unsigned>& ids, unsigned nId)
        {
            if (ids.IsEmpty())
                return false;
            for (unsigned i = 0; i < ids.GetCount(); ++i)
            {
                if (ids[i] == nId)
                    return true;
            }
            return false;
        }
    };
    if (!H::Contains(spRec->m_30, (unsigned)nField))
        return 5;
#endif  // !MS2_GMS2
    int nDummy = 0;
    int nCount = g_attendTable.GetValue(0x76d, nEvent, nDummy);
    if (nCount >= spRec->m_28)
        return 6;
    return 0;
}

// @0x140b7a5e0
int FUN_140b7a5e0(PCBase* pPc)
{
    if (pPc == 0)
        return 1;
    if (((class PCBase*)(class PCBase*)(pPc))->GetCurStateId() != 1)
        return 1;
    if (((class PCBase*)(class PCBase*)(pPc))->FUN_141675ed0() != 0)
        return 1;
    if (((class GFxSceneService*)(void*)(((void*)CUserMail::GetGFxSceneService())))->GetSubSceneId() != 0x620001d)
        return 1;
    return 0;
}

// @0x140b7a650
// MS2-FUNCTIONAL: behaviour-checked against the exe (same calls, conditions, constants and vector lifetimes); the instruction sequence now matches the exe, but some locals sit in other frame slots (15 bytes longer).
int CheckReactorPlacement(PCBase* pPc)
{

#ifdef MS2_GMS2
    // Not exact: base and index of three address operands are swapped.
#endif  // MS2_GMS2
    if (pPc == 0)
        return 1;
    WorldService* pWorld = WorldService::GetInstance();
    if (pWorld == 0)
        return 1;
    if (pWorld->GetFieldData() == (CFieldDataCli*)0)
        return 1;
    // the temp MS2Ptr of the last operand is destroyed under the exe's [rsp+0x60] flag
    bool bBlocked = FUN_140930b10() || !FUN_140930b70()
        || reinterpret_cast<Unk_RxMapInfo*>(pWorld->GetFieldData().operator->())->m_nKind == 1;
    if (bBlocked)
        return 1;




    efd::SmartPointer<CubeMapInformationService> grid(egf::g_bapiContext.GetSystemServiceAs<CubeMapInformationService>());
    if (grid.operator CubeMapInformationService*() == 0)
    {
        MS2_ASSERT_AT(0x21e, 0);
        return 1;
    }
    const float fNear = 230.0f;   // folded into the compares; the exe still stores it
    ATL::CAtlArray<MS2Ptr<Unk_WsPtred298> > arrNear;
    pWorld->GetInteractObjects(&arrNear);
    NiPoint3 posPc = ((GameObject*)pPc)->vfunc_18();
    // the exe copies the sret cell temp into the by-value argument
    int nCellId = FUN_1408a03c0(FUN_1408a14c0(posPc));
    Unk_Int3 cell = FUN_1408a0400(nCellId);
    Vector3 ptCenter;
    FUN_1408a15b0(cell, reinterpret_cast<efd::Point3&>(ptCenter));

    for (size_t i = 0; i < arrNear.GetCount(); ++i)
    {
        MS2Ptr<Unk_WsPtred298> spObj = arrNear[i];
        if (spObj.IsNull())
            continue;
        float fDist = (((CInteractObject*)(Unk_RxActorView*)(reinterpret_cast<Unk_RxActorView*>(spObj.get())))->GetPos() - ptCenter).Length();

        if (fDist < fNear)
            return 1;
    }

    CString strName = StringFormat("Reactor_{0}", nCellId);
    void* pSpawn = pWorld->FindSpawnByName(strName).data();
    if (pSpawn != 0) return 1;
#ifndef MS2_GMS2
    ATL::CAtlArray<MS2Ptr<Unk_WsPtred298> > arrField;
    pWorld->FUN_141bc2c90(reinterpret_cast<NiPoint3&>(ptCenter), reinterpret_cast<ATL::CAtlArray<MS2Ptr<CPortal> >*>(&arrField));
#else   // MS2_GMS2
    ATL::CAtlArray<MS2Ptr<CPortal> > arrField;
    pWorld->FUN_141bc2c90(reinterpret_cast<NiPoint3&>(ptCenter), &arrField);
#endif  // !MS2_GMS2
    if (arrField.GetCount() > 0)
        return 1;

    ATL::CRBMap<unsigned, Unk_WsV148>* pActors = pWorld->GetNpcMap();
    for (POSITION pos = pActors->GetHeadPosition(); pos != 0; pActors->GetNext(pos))
    {
        // m_148 holds efd::SmartPointer<CNpc> (8 bytes, value at node+8, copy 0x140a7b390)
        efd::SmartPointer<PCBase> spActor(*reinterpret_cast<efd::SmartPointer<PCBase>*>(&pActors->GetValueAt(pos)));
        if (spActor == (PCBase*)0)
            continue;
        if (((class PCBase*)(class PCBase*)((PCBase*)spActor.operator->()))->GetCurStateId() == 2)
            continue;
        bool bNotNpcKind = ((CNpcData*)(reinterpret_cast<CNpc*>(spActor.operator->())->GetNpcData()).operator->())->GetFriendly() != 2;
        if (bNotNpcKind)
            continue;
        if (((class PCBase*)(class PCBase*)((PCBase*)spActor.operator->()))->FUN_1416769d0() != 0)
            continue;
        Vector3 pt;
        // the exe copies the vfunc_18 result straight into the by-value arg
        int nActorCell = FUN_1408a03c0(FUN_1408a14c0(((GameObject*)spActor.operator->())->vfunc_18()));
        FUN_1408a15b0(FUN_1408a0400(nActorCell), reinterpret_cast<efd::Point3&>(pt));
        float fDist = (pt - ptCenter).Length();
        if (fDist < fNear)
            return 1;

    }
    bool bCube = reinterpret_cast<CubeMapInformationService*>(grid.operator->())->GetCubeByKey(nCellId) != 0 ? true : false;
    if (bCube) return 1;

    { const Vector3& c = ptCenter; const float fStep = 75.0f;   // the exe reads ptCenter through a ref and stores the step
    std::vector<efd::Point3> samples;   // the exe's glue is vector<efd::Point3> (itemdatastruct's _Umove_if_noexcept etc.)
    samples.push_back(efd::Point3(c.x, c.y, c.z));
    samples.push_back(efd::Point3(c.x + fStep, c.y, c.z));
    samples.push_back(efd::Point3(c.x - fStep, c.y, c.z));
    samples.push_back(efd::Point3(c.x, c.y + fStep, c.z));
    samples.push_back(efd::Point3(c.x, c.y - fStep, c.z));
    for (size_t i = 0; i < samples.size(); ++i)
    {
        efd::Point3* pSample = &samples[i];
        pSample->z = pSample->z + 10.0f;
        float fHit = 0.0f;
        if (((class CPhysXHelper*)GetPhysXHelper())->GetGroundDistance(*pSample, &fHit, 50.0f) == 0)
            return 1;
    }
    }

    Vector3 ptLow = ptCenter;
    ptLow.z = ptLow.z - 150.0f;
    Unk_RxCellInfo* pInfo = reinterpret_cast<Unk_RxCellInfo*>(reinterpret_cast<CubeMapInformationService*>(grid.operator->())->GetCubeAtPoint(ptLow));
    if (pInfo == 0)
        return 1;
    if (pInfo->m_nState != 1)
        return 1;

    {
    std::vector<Unk_Int3> cells;
    cells.reserve(9);
    cells.push_back(Unk_Int3(cell.x, cell.y, cell.z - 1));
    cells.push_back(Unk_Int3(cell.x, cell.y - 1, cell.z - 1));
    cells.push_back(Unk_Int3(cell.x, cell.y + 1, cell.z - 1));
    cells.push_back(Unk_Int3(cell.x - 1, cell.y, cell.z - 1));
    cells.push_back(Unk_Int3(cell.x - 1, cell.y - 1, cell.z - 1));
    cells.push_back(Unk_Int3(cell.x - 1, cell.y + 1, cell.z - 1));
    cells.push_back(Unk_Int3(cell.x + 1, cell.y, cell.z - 1));
    cells.push_back(Unk_Int3(cell.x + 1, cell.y - 1, cell.z - 1));
    cells.push_back(Unk_Int3(cell.x + 1, cell.y + 1, cell.z - 1));
    for (size_t i = 0; i < cells.size(); ++i)
    {
        Unk_RxCellInfo* pCell = reinterpret_cast<Unk_RxCellInfo*>(reinterpret_cast<CubeMapInformationService*>(grid.operator->())->GetCubeAtCell(cells[i]));
        if (pCell == 0)
            continue;
        if (pCell->m_nCount != 0)
            return 1;
    }
    }

    {
    std::vector<unsigned> arrIds;
    arrIds.push_back(DAT_142de2684);
    arrIds.push_back(DAT_142de2698);
    arrIds.push_back(DAT_142de265c);
    arrIds.push_back(DAT_142de2674);
    arrIds.push_back(DAT_142de269c);
    for (size_t i = 0; i < arrIds.size(); ++i)
    {
        egf::Entity* pEnt = pWorld->FUN_141bcfd30(arrIds[i], ptCenter, 230.0f, 0, 0);
        if (pEnt != 0) return 1;
    }
    }
    return 0;
}

// @0x140b7b7a0
void FUN_140b7b7a0(int nError)
{
    switch (nError)
    {
        break;   // dead jmp-end after the exe dispatch
    case 1:
    {
        CStringW strKey(L"s_reactor_failed");
        ShowSystemNotice(GetStringCommonByKey(strKey), 1, 1);
    }
        break;
    case 2:
    {
        CStringW strKey(L"s_reactor_create_failed_invalid_state");
        ShowSystemNotice(GetStringCommonByKey(strKey), 1, 1);
    }
        break;
    case 3:
    {
        CStringW strKey(L"s_reactor_create_failed_invalid_position");
        ShowSystemNotice(GetStringCommonByKey(strKey), 1, 1);
    }
        break;
    case 4:
    {
        CStringW strKey(L"s_reactor_create_failed_game_event_inactive");
        ShowSystemNotice(GetStringCommonByKey(strKey), 1, 1);
    }
        break;
    case 5:
    {
        CStringW strKey(L"s_reactor_create_failed_invalid_field");
        ShowSystemNotice(GetStringCommonByKey(strKey), 1, 1);
    }
        break;
    case 6:
    {
        CStringW strKey(L"s_reactor_create_failed_daily_reward_count");
        ShowSystemNotice(GetStringCommonByKey(strKey), 1, 1);
    }
        break;
    }
}

// ---------------------------------------------------------------------------------------------------------------
// Standard-container glue inside this unit's range (std::vector<Unk_Int3>, std::set<__int64>, std::string pair).
// The exe instantiations are keyed to MSVC internals we do not instantiate byte-exactly; these are plain functional
// stand-ins for each exe function (never hooked: the real instantiations are reached through the std code above).
// ---------------------------------------------------------------------------------------------------------------
struct Unk_GlueVec { Unk_Int3* first; Unk_Int3* last; Unk_Int3* end; };    // std::vector<Unk_Int3> storage
struct Unk_GluePair { void* first; void* second; };
// CAtlRBTree CNode: key +0, value +8, color +0x10, left +0x18, right +0x20, parent +0x28 (nil node at tree +0x28,
// 0x140b7d0c0; 0x140b7d300 walks [node+0x18])
struct Unk_GlueNode { char m_pad_00[0x18]; Unk_GlueNode* left; Unk_GlueNode* right; Unk_GlueNode* parent; };

__declspec(noreturn) void FUN_140159b70(unsigned int hr);
// CRBTree<UINT, Unk_WsV148>::IsNil (0x140b7d0c0, private): the node is the tree's nil node (+0x28)
static bool Rx_IsNil(void* pTree, Unk_GlueNode* pNode) { return pNode == *reinterpret_cast<Unk_GlueNode**>(static_cast<char*>(pTree) + 0x28); }
Unk_GlueNode* FUN_140b7d300(void* pTree, Unk_GlueNode* pNode);
struct Rx_ActorTree : ATL::CRBTree<unsigned, Unk_WsV148> { using ATL::CRBTree<unsigned, Unk_WsV148>::Successor; }; template <class N, class C> N Rx_NodeOf(N (C::*)(N) const);   // access view: Successor (0x140b7e2a0) is protected, CNode private

// @0x140b7c2a0
// the 14.16 std::_Uninitialized_move body over the Unk_Int3 helpers; the move goes to the Point3 general-tag overload (0x140b7c370)
Unk_Int3* UninitializedMove(Unk_Int3* pFirst, Unk_Int3* pLast, Unk_Int3* pDest, void* pAlloc)
{   const auto _UFirst = std::_Get_unwrapped(pFirst); const auto _ULast = std::_Get_unwrapped(pLast); const auto _UDest = std::_Get_unwrapped_n(pDest, std::_Idl_distance<Unk_Int3*>(_UFirst, _ULast));
    std::_Seek_wrapped(pDest, (Unk_Int3*)std::_Uninitialized_move_al_unchecked<efd::Point3*, efd::Point3*, std::allocator<efd::Point3>>((efd::Point3*)_UFirst, (efd::Point3*)_ULast, (efd::Point3*)_UDest, *(std::allocator<efd::Point3>*)pAlloc,
        static_cast<std::_General_ptr_iterator_tag>(std::_Ptr_move_cat(_UFirst, _UDest)), std::true_type()));
    return pDest;
}

// @0x140b7c870
bool FUN_140b7c870(const Unk_GluePair* pIt, void* pOther) { return pIt->first == pOther; }

// @0x140b7c960
void* FUN_140b7c960(const Unk_GluePair* p) { return p->second; }

// Animation-service current-name lookup
// AnimationService::ActorEntry: +0x08 SmartPointer<NiActorManager>, +0x10 SmartPointer<AssetData>
struct Unk_RxAnimRec
{
    void* m_unk_00;
    void* m_spActorManager;
    void* m_spAssetData;
};
// FUN_1409991a0 was AnimationService::ContainsEntity (0x1409991a0), reached through Unk_RxAnimAccess below
// The animation service's protected AssetData (GetSequenceName 0x1409a1940), opened up like equipmodel.cpp's view.
struct Unk_RxAnimAccess : egmAnimation::AnimationService
{
    using AnimationService::AssetData; using AnimationService::ActorEntry; using AnimationService::ContainsEntity;
};
// @0x140b7cc50
// MS2-FUNCTIONAL: animation-service current-name lookup (AnimationService::GetCurrentAnimation: the getters take the ActorEntry smart-pointer members, not the entry)
efd::utf8string Unk_RxAnimSvc::GetCurrentAnimation(const egf::EntityID& id)
{
    Unk_RxAnimRec* pRec;
    if (!reinterpret_cast<Unk_RxAnimAccess*>(this)->ContainsEntity(id, reinterpret_cast<Unk_RxAnimAccess::ActorEntry*&>(pRec)))
        return efd::utf8string::NullString();
    Unk_RxAnimAccess::AssetData* pName = reinterpret_cast<efd::SmartPointer<Unk_RxAnimAccess::AssetData>*>(&pRec->m_spAssetData)->operator Unk_RxAnimAccess::AssetData*();
    if (!pName)
        return efd::utf8string::NullString();
    if (!reinterpret_cast<efd::SmartPointer<NiActorManager>*>(&pRec->m_spActorManager)->operator NiActorManager*())
        return efd::utf8string::NullString();
    unsigned int nIdx = reinterpret_cast<efd::SmartPointer<NiActorManager>*>(&pRec->m_spActorManager)->operator->()->GetCurAnimation();
    if (nIdx == NiActorManager::INVALID_SEQUENCE_ID)
        return efd::utf8string::NullString();
    else
        return pName->GetSequenceName(nIdx);
}

// @0x140b7ce20
void FUN_140b7ce20(Unk_GlueNode** ppRoot) { FUN_140b7d300(ppRoot, *ppRoot); }

// @0x140b7cec0
Unk_GlueNode* FUN_140b7cec0(void* pTree, Unk_GlueNode** ppIt)
{
    Unk_GlueNode* pOld = *ppIt;
    *ppIt = (Unk_GlueNode*)static_cast<const Rx_ActorTree*>(pTree)->Successor((decltype(Rx_NodeOf(&Rx_ActorTree::Successor)))pOld);   // CRBTree::GetNext
    return pOld;
}

// @0x140b7cf00
void* FUN_140b7cf00(void* pTree, Unk_GlueNode* pNode)
{
    ATLENSURE(pNode != NULL);
    return reinterpret_cast<char*>(pNode) + 8;
}

// @0x140b7d300
Unk_GlueNode* FUN_140b7d300(void* pTree, Unk_GlueNode* pNode)
{
    if (pNode == NULL || Rx_IsNil(pTree, pNode))
        return 0;
    Unk_GlueNode* pCur = pNode;
    while (!Rx_IsNil(pTree, pCur->left))
        pCur = pCur->left;
    return pCur;
}

// @0x140b7e710
void DestroyRange(void* pVec, void* pFirst, void* pLast) { std::_Destroy_range((Unk_Int3*)pFirst, (Unk_Int3*)pLast, ((std::_Vector_alloc<std::_Vec_base_types<Unk_Int3, std::allocator<Unk_Int3>>>*)(void*)(pVec))->_Getal()); }

// @0x140b7e8c0
void FUN_140b7e8c0(void* p) { ((void*)&((const std::_Vector_alloc<std::_Vec_base_types<Unk_Int3, std::allocator<Unk_Int3>>>*)(void*)(p))->_Get_data()); }

// @0x140b7e900
void* FUN_140b7e900(void* p) { return static_cast<char*>(((void*)&((const std::_Vector_alloc<std::_Vec_base_types<Unk_Int3, std::allocator<Unk_Int3>>>*)(void*)(p))->_Get_data())) + 8; }

// @0x140b7e920
void OrphanAll(void* p) { ((std::_Container_base0*)(void*)(((void*)&((std::_Vector_alloc<std::_Vec_base_types<Unk_Int3, std::allocator<Unk_Int3>>>*)(void*)(p))->_Get_data())))->_Orphan_all(); }

void Deallocate(void* pAlloc, void* pMem, __int64 nCount);

// @0x140b7ea10
// std::vector<Unk_Int3> _Tidy stand-in
void FUN_140b7ea10(void* pVec)
{
    OrphanAll(pVec);
    if (static_cast<std::vector<Unk_Int3>*>(pVec)->_Myfirst() != 0)
    {
        DestroyRange(pVec, static_cast<std::vector<Unk_Int3>*>(pVec)->_Myfirst(), static_cast<std::vector<Unk_Int3>*>(pVec)->_Mylast());
        Deallocate(((void*)&((std::_Vector_alloc<std::_Vec_base_types<Unk_Int3, std::allocator<Unk_Int3>>>*)(void*)(pVec))->_Getal()), static_cast<std::vector<Unk_Int3>*>(pVec)->_Myfirst(), static_cast<std::vector<Unk_Int3>*>(pVec)->capacity());
        static_cast<std::vector<Unk_Int3>*>(pVec)->_Myfirst() = 0;
        static_cast<std::vector<Unk_Int3>*>(pVec)->_Mylast() = 0;
        static_cast<std::vector<Unk_Int3>*>(pVec)->_Myend() = 0;
    }
}

// @0x140b7eb20
void FUN_140b7eb20(void* pVec, Unk_Int3* pFirst, Unk_Int3* pLast, Unk_Int3* pDest) { UninitializedMove(pFirst, pLast, pDest, ((void*)&((std::_Vector_alloc<std::_Vec_base_types<Unk_Int3, std::allocator<Unk_Int3>>>*)(void*)(pVec))->_Getal())); }

// @0x140b7ec60
void Deallocate(void* pAlloc, void* pMem, __int64 nCount) { std::_Deallocate<16>(pMem, nCount * 0xc); }

// @0x140b7ec90
// std::allocator<Unk_Int3>::max_size stand-in
unsigned __int64 GetMaxSize(void* pAlloc) { return 0x1555555555555555ull; }
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142ca1040-0x142ca1160 .text$yd

// fx24: samples is vector<efd::Point3> (tplpin --simulate pins, hand-applied); the two push_back(T&&) / emplace_back
// pairs are byte-identical look-alikes told apart by their exe callees: 0x140b7ed20 -> 0x140b7c4c0 -> the Point3
// _Emplace_reallocate 0x140b7bf80 (calls itemdatastruct's vector<Point3> glue); 0x140b7ecf0 -> 0x140b7c450 -> the
// in-range vector<Unk_Int3> helpers 0x140b7e810 / 0x140b7e8e0.
// MS2-PIN: ??$_Emplace_back@VPoint3@efd@@@?$_Uninitialized_backout_al@PEAVPoint3@efd@@V?$allocator@VPoint3@efd@@@std@@@std@@QEAAX$$QEAVPoint3@efd@@@Z 0x140b7bb50
// MS2-PIN: ??$_Uninitialized_move_al_unchecked@PEAVPoint3@efd@@PEAV12@V?$allocator@VPoint3@efd@@@std@@@std@@YAPEAVPoint3@efd@@PEAV12@QEAV12@1AEAV?$allocator@VPoint3@efd@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z 0x140b7c370
// MS2-PIN: ??0?$_Uninitialized_backout_al@PEAVPoint3@efd@@V?$allocator@VPoint3@efd@@@std@@@std@@QEAA@PEAVPoint3@efd@@AEAV?$allocator@VPoint3@efd@@@1@@Z 0x140b7c5e0
// MS2-PIN: ??1?$_Uninitialized_backout_al@PEAVPoint3@efd@@V?$allocator@VPoint3@efd@@@std@@@std@@QEAA@XZ 0x140b7c7c0
// MS2-PIN: ?_Release@?$_Uninitialized_backout_al@PEAVPoint3@efd@@V?$allocator@VPoint3@efd@@@std@@@std@@QEAAPEAVPoint3@efd@@XZ 0x140b7e9f0
// MS2-PIN: ?RemoveAll@?$CRBTree@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@HV?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@V?$CElementTraits@H@2@@ATL@@QEAAXXZ 0x140b7de00
// MS2-PIN: ?SetAt@?$CRBMap@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@HV?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@V?$CElementTraits@H@2@@ATL@@QEAAPEAU__POSITION@@AEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@2@H@Z 0x140b7e170
// MS2-PIN: ??1?$CRBTree@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@HV?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@V?$CElementTraits@H@2@@ATL@@QEAA@XZ 0x140b7c780
// MS2-PIN: ?Lookup@?$CRBMap@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@HV?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@V?$CElementTraits@H@2@@ATL@@QEBA_NAEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@2@AEAH@Z 0x140b7d240
// MS2-PIN: ?RBDelete@?$CRBTree@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@HV?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@V?$CElementTraits@H@2@@ATL@@AEAA_NPEAVCNode@12@@Z 0x140b7d6a0
// MS2-PIN: ??__Es_unk1402a9d70@@YAXXZ 0x1400c8ee0
// MS2-PIN: ??__Econdition@Unk_ReactorStatics@@YAXXZ 0x1400c9050
// MS2-PIN: ?push_back@?$vector@VPoint3@efd@@V?$allocator@VPoint3@efd@@@std@@@std@@QEAAX$$QEAVPoint3@efd@@@Z 0x140b7ed20
// MS2-PIN: ?push_back@?$vector@UUnk_Int3@@V?$allocator@UUnk_Int3@@@std@@@std@@QEAAX$$QEAUUnk_Int3@@@Z 0x140b7ecf0
// MS2-PIN: ??$emplace_back@VPoint3@efd@@@?$vector@VPoint3@efd@@V?$allocator@VPoint3@efd@@@std@@@std@@QEAAX$$QEAVPoint3@efd@@@Z 0x140b7c4c0
// MS2-PIN: ??$?0$$V@?$_Compressed_pair@V?$allocator@UUnk_Int3@@@std@@V?$_Vector_val@U?$_Simple_types@UUnk_Int3@@@std@@@2@$00@std@@QEAA@U_Zero_then_variadic_args_t@1@@Z 0x140b7bab0
// MS2-PIN: ??0?$_Vector_alloc@U?$_Vec_base_types@UUnk_Int3@@V?$allocator@UUnk_Int3@@@std@@@std@@@std@@QEAA@XZ 0x140b7c620
// MS2-PIN: ??0?$vector@UUnk_Int3@@V?$allocator@UUnk_Int3@@@std@@@std@@QEAA@XZ 0x140b7c6a0
// MS2-PIN: ??A?$vector@UUnk_Int3@@V?$allocator@UUnk_Int3@@@std@@@std@@QEAAAEAUUnk_Int3@@_K@Z 0x140b7c930
// MS2-PIN: ??$emplace_back@UUnk_Int3@@@?$vector@UUnk_Int3@@V?$allocator@UUnk_Int3@@@std@@@std@@QEAAX$$QEAUUnk_Int3@@@Z 0x140b7c450
// MS2-PIN: ??$_Emplace_reallocate@VPoint3@efd@@@?$vector@VPoint3@efd@@V?$allocator@VPoint3@efd@@@std@@@std@@QEAAPEAVPoint3@efd@@QEAV23@$$QEAV23@@Z 0x140b7bf80
