// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). CPet (RTTI "CPet", class id 0x06200074; derives CNpc): the
// summoned / tamed pet actor. Its constructor registers the pet states, the per-frame update keeps the taming auras,
// the owner's drop pick-up skill (pet skills picked by hp percentage) and the idle animation going; the taming bar
// (UITamingBar::Entity) hangs off +0x1090. The dynamic initializers are the header statics of the market / condition
// tables (sort names, "skill", "stun", condition object) and the CPet::ms_ClassInfo registration. See placeholder/cpet.h.
// MS2-UNIT: unit_140b0f4c0
// MS2-RANGE: 0x1400c73d0-0x1400c7620 .text$di
// MS2-RANGE: 0x140b0f4c0-0x140b12780 .text$mn
// MS2-RANGE: 0x142ca08a0-0x142ca0960 .text$yd
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??8?$MS2Ptr@VEntity@UITamingBar@@@@QEBA_NPEAVEntity@UITamingBar@@@Z 0x140b12270 ; unique
// MS2-PINS-END tplpin
// MS2-PIN: ?GetClassDesc@CPet@@UEBAPEBVClassInfo@efd@@XZ 0x140b12370
// MS2-PIN: ?TypeCast@CPet@@UEBA_NIPEAPEAX@Z 0x140b124b0
// MS2-PIN: ?TypeCast@CPet@@UEBA_NIPEAPEBX@Z 0x140b12500
// MS2-PIN: ??_7CPet@@6BIBase@efd@@@ 0x142dd98e0
// MS2-PIN: ??_7CPet@@6BCallbackObject@NiActorManager@@@ 0x142dd9cf8
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/commonfiles/skillactionadditional.h"

#include <new>
#include <ctype.h>
#include <egf/Entity.h>
#include <NiActorManager.h>

#include "ms2/placeholder/cpet.h"
#include "ms2/placeholder/clientconstants.h"
#include "ms2/placeholder/unk_1402a9d70.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/coptimizer.h"
#include "ms2/placeholder/chomeprivilege.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/commonfiles/itemgem.h"
#include "ms2/commonfiles/npcdata.h"
#include "ms2/client/ms2/stateidle.h"
#include "ms2/client/ms2/statesummon.h"
#include "ms2/client/ms2/statemanager.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/client/ms2/effectservice.h"
#include "ms2/client/ms2/effectparam.h"
#include "ms2/client/ms2/uichatballoon.h"
#include "ms2/client/ms2/mypc.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/placeholder/notifysystem.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/client/ms2/skilldatatablecli.h"
#include "ms2/placeholder/cgameoption.h"
#include "ms2/commonfiles/scriptptr.h"   // C3: Unk_TalkContentPtr (CAtlArray::GetAt 0x140a4ffc0)
class CScriptContent;
#include "ms2/placeholder/fittingdollpc.h"
#include "ms2/commonfiles/skilloverlapcompare.h"
#include "ms2/commonfiles/contentshutdown.h"  // C3: CContentShutdown::Get
#include "ms2/ms2format.h"   // C3: StringFormat<CStringW, CStringW> (was FUN_140656190)
#include "ms2/placeholder/cpetmanager.h"   // C3: CPetManager::GetInfo / UseItemById / FindItemById
#ifndef MS2_GMS2
class NoticeMessage   // C3: unit-local view (ctor 0x140a52ef0, dtor 0x1405a89e0, 0x70 bytes)
{
public:
    NoticeMessage();
    ~NoticeMessage();
    void SetActor(int nActor);                              // 0x140a53190
    void* m_storage[14];
};
#else   // MS2_GMS2
#include "ms2/placeholder/effectquery.h"
#endif  // !MS2_GMS2
class CUserMail { public: static __int64 GetGFxSceneService(); };  // C3: member view (0x1408e57f0, the scene-service global)

// return types of the getters this unit calls
class Unk_BmPriceMgr;
class Unk_BreakSelected;

// ---- unit-local views of the exe objects and unrecovered callees --------------------------------------------------------

// The world objects the owner / local player lookups hand out (worldservice.h only forward-declares the type).
class Unk_WsC_GameObj : public GameObject { };

// The singletons.

// The game options: the status flags at +0x34 (m_bDisplayShowOnlyMyPet +0x12, m_bDisplayHideMyPet +0x13).
// @0x140b123b0
#ifndef MS2_GMS2
Unk_StatusState* CGameOption::GetStatus() { return &m_status; }
#endif  // !MS2_GMS2

// The game-mode flags of the client config (a blocked-action set at +8).
struct Unk_PetBanFlags { int FUN_1402c4c90(int nFlag); };
struct Unk_PetConfig { char m_pad_00[8]; Unk_PetBanFlags m_8; };
struct Unk_BanConfig* FUN_14025e7b0();   // C3: was FUN_14025e7b0

// The buffs of an actor.
#include "ms2/client/ms2/additionalclilist.h"   // C3: AdditionalCliList (the local member view is gone)
class Unk_PCBaseBuffs : public AdditionalCliList { };

// The pet owner as a player: the equipped pet skin gem.
class Unk_OwnerPC : public PC { };

// The pet-skill service (skill table, skill service, pet food table).
class Unk_PetSkillLevel : public CPtred { public: char m_pad_18[0x98 - sizeof(CPtred)]; std::vector<MS2Ptr<SkillActionAdditional> > m_vElems; };
SkillActionAdditional* Get(MS2Ptr<SkillActionAdditional>* p);   // .get() (in-unit copy, defined below)
struct Unk_PetFoodRule { int m_nKey; float m_fRate; int m_nItemId; };       // key +0, rate +4, item +8
// The pet food book: its rule map sits at +0 (stateidle.cpp's Unk_SiPetBook).
struct Unk_PetFoodBook { CAtlMap<int, Unk_PetFoodRule> m_map; };
class Unk_BreakSelected* GetPetManager();   // C3: was GetPetManager
MS2Ptr<CItemData> FUN_14053f870(int nItemId);

// The pet animation table.
class Unk_PetAnimLine : public CPtred { public: CStringW m_strText; CString m_strEffect; };
#include "ms2/commonfiles/talkscript.h"   // C3: CTalkScript (FUN_140856fa0 returns Unk_ScriptPtr<CTalkScript>; was the Unk_PetAnimRow view)
//
//
//
//
//
//
Unk_ScriptPtr<CTalkScript> FUN_140856fa0(int nNpcId, int nAnimId);

// The lua state / grade tables, the string table, the notices.
class Unk_LuaState;
class Unk_BmPriceMgr* GetLuaClient();   // C3: was GetLuaClient
class CLua   // C3: member view for the former free stand-ins
{
public:
    int CalcTamingPetRank(unsigned short);
};
float FUN_140291d10(int);   // C3: was FUN_140291d10
CString FUN_140291c10(int nFxId);
__int64 FUN_14028d260(float fTime);
CStringW GetStringCommonByKey(const CStringW& strKey);
void ShowSystemNotice(const CStringW& str, int a, int b);
bool IsNearlyEqual(float a, float b);

// Pet-related helpers of other units.
class Unk_AvModeSvc* GetOptimizer();   // C3: was GetOptimizer
int FUN_140b11c20(Unk_PetFoodBook* pBook, PCBase* pPC);
int FUN_140b118f0(int nItemId, PCBase* pPC);
unsigned HasAdditionalSkill(int nItemId, PCBase* pPC);

class GFxSceneService   // C3: member view for the former free stand-ins
{
public:
    int FUN_1422b9ea0();
};
unsigned FUN_140a35ca0(MS2Tick* p);
// C3: the string getter 0x140298f80 is Common::Constants::Value<CString>::Get() (clientconstants.h)
class GameObjectController   // C3: member view for the former free stand-ins
{
public:
    void SetCollisionGroup(unsigned short);
};
class CDropItem   // C3: member view for the former free stand-ins
{
public:
    void FUN_141190900(int);
    void FUN_141191330(int);
    class CItem* GetItem();
};
class Unk_AkoMyPC;
template <> Unk_AkoMyPC* efd::DynamicCast<Unk_AkoMyPC, PCBase>(PCBase* Source);   // C3: was FUN_1409613d0

// The field object of an actor keeps an item pointer at +0x1a0.
struct Unk_PetFieldObj { char m_pad_00[0x1a0 /*GMS2 0x198*/]; MS2Ptr<CItem> m_spItem; };
// @0x140b12380
inline CItem* CDropItem::GetItem() { return reinterpret_cast<Unk_PetFieldObj*>(this)->m_spItem.get(); }

#ifdef MS2_GMS2
MS2Ptr<CNpcData> FindNpcData(int nNpcId);
#endif  // MS2_GMS2

// @0x140b120b0 the efd cast of a world object to a player
inline PCBase* FUN_140b120b0(GameObject* p)
{
    PCBase* pResult = 0;
    if (p != 0 && p->TypeCast(0x6200003, (void**)&pResult))
        return pResult;
    else
        return 0;
}
MS2Ptr<UITamingBar::Entity> GetTamingBarEntity(int nActorId);
void RemoveTamingBarEntity(int nActorId);
// The npc-removed notice (?\notifychangebuff.cpp) posted when the pet leaves the world; the npc stand-in matches
// scenestategame.cpp's, whose SmartPointer(T*) / notice ctor instances the exe shares.
class Unk_SSGNpc;
class NotifyRemoveNpc : public NotifyObject
{
public:
    NotifyRemoveNpc(efd::SmartPointer<Unk_SSGNpc> spNpc);   // 0x140db4930
    efd::SmartPointer<Unk_SSGNpc> m_spNpc;                  // +0x18
};
MS2_CHECK_SIZE(NotifyRemoveNpc, 0x20);
#ifndef MS2_GMS2
template <> efd::SmartPointer<Unk_SSGNpc>::SmartPointer(Unk_SSGNpc* pObject);   // 0x140aabff0
#else   // MS2_GMS2
struct Unk_SSGNpcRef { virtual void vfunc_0(); virtual void AddRef(); };
template <> __forceinline efd::SmartPointer<Unk_SSGNpc>::SmartPointer(Unk_SSGNpc* pObject)
{
    m_pObject = pObject;
    if (pObject)
        reinterpret_cast<Unk_SSGNpcRef*>(pObject)->AddRef();
}
#endif  // !MS2_GMS2
template <> efd::SmartPointer<Unk_SSGNpc>::~SmartPointer();                          // 0x140a7b530
class Unk_SingletonObj* FUN_140939a10();   // C3: was FUN_140939a10

// The chat balloon component the actor owns (+0xaa8 of PCBase).
class Unk_PCBaseComp_aa8 : public UIChatBalloon::Entity { };

// ---- header statics ------------------------------------------------------------------------------------------------

EE_IMPLEMENT_CONCRETE_CLASS_INFO(CPet);

static CString s_strSortTypeNames1[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static CString s_strSkill1 = "skill";
static CString s_strStun1 = "stun";
static Unk_1402a9d70 s_condition1(17, 0.75f, 0.25f, 2.25f, 10);
static CString s_strSortTypeNames2[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};

// ---- the actor ----------------------------------------------------------------------------------------------------------

// @0x140b0f4c0
// MS2-FUNCTIONAL: the new[] of the states and the member initialisation order are source-level guesses
CPet::CPet()
    : CNpc()
    , m_nPetId(0)
    , m_nF44(1)
    , m_spRow(0)
    , m_info()
    , m_timer1030()
    , m_tm1068()
    , m_nKind(0)
    , m_nTamingPoint(0)
    , m_nGrade(0)
    , m_nGradeFx(1)
    , m_nFxOther(0)
    , m_nFxMax(0)
    , m_spBar(0)
{
    m_nTargetId = 0;
    if (m_spStateMgr.get() != 0)
    {
        m_spStateMgr->RegisterState(1, new StateIdlePet(this));
        m_spStateMgr->RegisterState(0x30, new StateSummonRevive(this));
        m_spStateMgr->RegisterState(0x31, new StateSummonExpire(this));
        m_spStateMgr->RegisterState(0x32, new StateSummonItemPick(this));
    }
    m_timer1030.Start(1000);
}

// @0x140b0f840
CPet::~CPet()
{
    if (m_nFxOther != 0)
        TSingleton<CEffectService>::GetInstance()->FUN_1411a6060(m_nFxOther);
    if (m_nFxMax != 0)
        TSingleton<CEffectService>::GetInstance()->FUN_1411a6060(m_nFxMax);
}

// @0x140b0f930
int CPet::vfunc_124(int nNpcId)
{
#ifndef MS2_GMS2
    if (CNpc::vfunc_124(nNpcId) == 0)
        return 0;
    return 1;
#else   // MS2_GMS2
    if (CNpc::vfunc_124(nNpcId) != 0)
    {
        reinterpret_cast<MS2Ptr<CNpcData>&>(m_spNpcData) = FindNpcData(nNpcId);  // the row is read again: the pet may change its npc
        if (m_spNpcData.get() != 0)
            return 1;
    }
    return 0;
#endif  // !MS2_GMS2
}

// @0x140b0f970
void CPet::vfunc_126(int a, int b)
{
    ((class GameObjectController*)(class Unk_PCBaseBody*)(m_unk_150))->SetCollisionGroup(5);
}

#ifdef MS2_GMS2
// @gms 0x1405c8350 ?gms_vfunc_136@CPet@@UEAAHXZ
int CPet::gms_vfunc_136() { return 1; }
#endif  // MS2_GMS2

// @0x140b0f9b0
int CPet::vfunc_116()
{
    return 1;
}

// The size ratio of the pet to its npc row decides the animation speed scale.
// @0x140b0f9d0
float CPet::vfunc_97()
{
    float fResult = 1.0f;
    float fBase = 1.0f;
    if (m_spNpcData.get() != 0)
        fBase = m_spNpcData->m_model.m_fScale;
    float fCur = m_fScaleAC;
    if (!IsNearlyEqual(m_fScaleA8, 1.0f))
        fCur = m_fScaleA8;
    if (fCur != fBase)
    {
        if (fCur < fBase / 2.0f)
            fResult = 1.5f;
        else if (fCur >= fBase / 2.0f && fCur < fBase)
            fResult = 2.0f - fCur / fBase;
        else if (fCur > fBase && fCur <= fBase * 2.0f)
            fResult = 1.0f - (fCur - fBase) / (fBase * 2.0f);
        else if (fCur > fBase * 2.0f)
            fResult = 0.5f;
    }
    return fResult;
}

// @0x140b0fb90
void CPet::vfunc_53(float f)
{
    CNpc::vfunc_53(f);
    if (m_timer1030.IsExpired() != 0)
    {
        m_timer1030.Start(1000);
        if (FUN_14123c660() != FUN_140b10150())
        {
            vfunc_23(FUN_140b10150());
            bool bShow = FUN_140b10150() == 0;
            SetShadowVisible(bShow);
        }
    }
    FUN_140b11180();
    UpdateIdleTime(f);
    FUN_140b10400();
    UpdateTamingEffects();
}

// @0x140b0fca0
float CPet::vfunc_89()
{
    float fRow = 0.0f;
    if (m_spRow.get() != 0)
        fRow = m_spRow->m_fNameTagOffsetY;
    do
    {
        Unk_OwnerPC* pOwner = static_cast<Unk_OwnerPC*>(GetOwner());
        if (pOwner == 0)
            break;
        CGemPetSkin* pGem = pOwner->GetPetSkinGem().get();
        if (pGem == 0)
            break;
        MS2Ptr<CPetData> spRow = TSingleton<CPetDataTable>::GetInstance()->Find(pGem->m_nPetId);
        if (spRow.IsNull())
            break;
        fRow = spRow->m_fNameTagOffsetY;
    } while (0);
    return m_f16c + m_f170 + fRow;
}

// @0x140b0fdf0
void CPet::vfunc_16()
{
    PCBase::vfunc_16();
    m_spBar = 0;
    RemoveTamingBarEntity(m_unk_70);
}

// @0x140b0fe30
void CPet::vfunc_125(int n)
{
    m_unk_15c = 1;
    FUN_1410932c0(0);
    WorldService::GetInstance()->FUN_141bbbcf0(GetObjectId(), 1);
    ((class NotifySystem*)FUN_140939a10())->Post(MS2Ptr<NotifyObject>(new NotifyRemoveNpc(efd::SmartPointer<Unk_SSGNpc>((Unk_SSGNpc*)this))));
}

// @0x140b0ff40
void CPet::vfunc_52(double fTime)
{
    float fScale = reinterpret_cast<AdditionalCliList*>(&m_unk_748)->GetScaleMultiplier();
    if (GetKind() != 0)
        fScale = fScale * 2.0f;
    FUN_14123c330(fScale);
    float fRatio = GetScale() / GetScaleAC();
#ifndef MS2_GMS2
    if (fRatio != m_fScaleA8)
#else   // MS2_GMS2
    if (m_fScaleA8 != fRatio)
#endif  // !MS2_GMS2
    {
        int bDown = m_fScaleA8 - fRatio > 0.0f ? 0 : 1;
        float fStep = 3.0f * (float)fTime;
        if (bDown)
            fStep = -fStep;
        fRatio = fRatio + fStep;
        if (bDown)
        {
            if (fRatio < m_fScaleA8)
                fRatio = m_fScaleA8;
        }
        else
        {
            if (fRatio > m_fScaleA8)
                fRatio = m_fScaleA8;
        }
        SetScale(fRatio * GetScaleAC());
    }
}

// @0x140b100f0
int CPet::vfunc_58()
{
#ifndef MS2_GMS2
    PCBase* pOwner = GetOwner();
    if (pOwner != 0 && pOwner->GetClassID() == 0x6200004)
        return 2;
    return 4;
#else   // MS2_GMS2
    return 1;   // there are no own kinds for pets: every pet counts as the local player
#endif  // !MS2_GMS2
}

// @0x140b10140
int CPet::vfunc_128()
{
    return 0;
}

// @0x140b10150
int CPet::FUN_140b10150()
{
    PCBase* pOwner = GetOwner();
    if (pOwner == 0)
        return 0;
    if (TSingleton<CGameOption>::GetInstance()->GetStatus()->m_bDisplayHideMyPet != 0 && pOwner->GetClassID() == 0x6200004)
        return 1;
    else if (TSingleton<CGameOption>::GetInstance()->GetStatus()->m_bDisplayShowOnlyMyPet /*GMS2 m_bDisplayHideOtherPet*/ != 0 && pOwner->GetClassID() != 0x6200004)
        return 1;
    if (IsHidden())
        return 1;
    return 0;
}

// @0x140b10210
void CPet::SetPetId(int nPetId)
{
    m_nPetId = nPetId;
    m_spRow = TSingleton<CPetDataTable>::GetInstance()->Find(nPetId);
}

// @0x140b10290
int CPet::GetPetId()
{
    return m_nPetId;
}

// @0x140b102b0
MS2Ptr<CPetData> CPet::GetRow()
{
    return m_spRow;
}

// @0x140b10300
int CPet::FUN_140b10300()
{
    return m_nF44;
}

// @0x140b10320
PCBase* CPet::GetOwnerPC()
{
    return FUN_140b120b0(WorldService::GetInstance()->FindPCById(m_nOwnerId));
}

// @0x140b10360
PCBase* CPet::FUN_140b10360()
{
    return (PCBase*)efd::DynamicCast<Unk_AkoMyPC, PCBase>((PCBase*)WorldService::GetInstance()->FindPCById(m_nOwnerId));
}

// @0x140b103a0
CCPetInfoPacket::Info* CPet::GetInfo()
{
    return &m_info;
}

// @0x140b103c0
void CPet::SetInfo(void* p)
{
    m_info.FUN_1401ffd00(p);
}

// @0x140b10400
void CPet::FUN_140b10400()
{
    PCBase* pOwner = GetOwner();
    if (pOwner == 0)
        return;
    if (pOwner->GetClassID() != 0x6200004)
        return;
    if (m_spRow == 0)
        return;
    if (m_tm1068.Check(100) == 0)
        return;
    if (vfunc_65() == 0)
        return;
    Unk_WsC_GameObj* pField = WorldService::GetInstance()->FUN_141bd1a50(static_cast<Unk_WsC_GameObj*>(static_cast<GameObject*>(this)));
    if (pField == 0)
        return;
    void* pItem = reinterpret_cast<CDropItem*>(pField)->GetItem();
    if (pItem == 0)
        return;
    ((class CDropItem*)(class Unk_WsC_GameObj*)(pField))->FUN_141191330(GetObjectId());
    ((class CDropItem*)(class Unk_WsC_GameObj*)(pField))->FUN_141190900(GetObjectId());
}

// @0x140b10510
// MS2-FUNCTIONAL: the Unk_EffectTarget locals are destroyed through the shared COMDAT 0x1405a89e0
void CPet::UpdateTamingEffects()
{
    if (IsTamingPointMax() != 0)
    {
        if (m_nFxMax == 0)
        {
            void* pLocal = WorldService::GetInstance()->GetLocalPlayer();
            if (pLocal != 0)
            {
                if (static_cast<PCBase*>(pLocal)->GetObjectId() == GetKind())
                {
                    NoticeMessage kTarget;   // C3: was Unk_EffectTarget
                    ((Unk_EffectTarget&)(kTarget)).m_strName = *Client::Constants::GetInstance()->PetTamingMaxPointEffect.Get();
                    ((Unk_EffectTarget&)(kTarget)).m_nKind = 0;
                    kTarget.SetActor(GetObjectId());
                    m_nFxMax = TSingleton<CEffectService>::GetInstance()->FUN_1411a49c0(((Unk_EffectTarget&)(kTarget)));
                }
            }
        }
    }
    else if (m_nFxMax != 0)
    {
        TSingleton<CEffectService>::GetInstance()->FUN_1411a6060(m_nFxMax);
        m_nFxMax = 0;
    }
    if (GetOwnerId() != 0 || GetKind() == 0)
    {
        if (m_nFxOther != 0)
        {
            TSingleton<CEffectService>::GetInstance()->FUN_1411a6060(m_nFxOther);
            m_nFxOther = 0;
        }
    }
    else if (m_nFxOther == 0)
    {
        void* pLocal = WorldService::GetInstance()->GetLocalPlayer();
        if (pLocal != 0)
        {
            NoticeMessage kTarget;   // C3: was Unk_EffectTarget
            if (GetKind() == static_cast<PCBase*>(pLocal)->GetObjectId())
                ((Unk_EffectTarget&)(kTarget)).m_strName = FUN_140291c10(m_nGradeFx);
            else
                ((Unk_EffectTarget&)(kTarget)).m_strName = *Client::Constants::GetInstance()->PetTrapAreaEffectOtherUser.Get();
            ((Unk_EffectTarget&)(kTarget)).m_nKind = 0;
            kTarget.SetActor(GetObjectId());
            m_nFxOther = TSingleton<CEffectService>::GetInstance()->FUN_1411a49c0(((Unk_EffectTarget&)(kTarget)));
        }
    }
}

// @0x140b107f0
void CPet::SetKind(int nKind)
{
    m_nKind = nKind;
    void* pLocal = WorldService::GetInstance()->GetLocalPlayer();
    if (pLocal != 0)
    {
        if (static_cast<PCBase*>(pLocal)->GetObjectId() == m_nKind)
        {
            bool bShow = IsDead() == 0 && (vfunc_129().get() != 0 ? true : false);
            if (bShow)
            {
                vfunc_129()->FUN_140e97ca0(1);
                vfunc_129()->FUN_140e97ce0(GetTamingPoint());
            }
        }
    }
}

// @0x140b109f0
int CPet::GetKind()
{
    return m_nKind;
}

// @0x140b10a10
void CPet::SetTamingPoint(unsigned __int64 nPoint)
{
    int bRename = 0;
    if (m_nTamingPoint != nPoint)
    {
        if (nPoint == *Client::Constants::GetInstance()->TamingPetMaxPoint.Get())
        {
            void* pLocal = WorldService::GetInstance()->GetLocalPlayer();
            if (pLocal != 0 && static_cast<PCBase*>(pLocal)->GetObjectId() == GetKind())
                ShowSystemNotice(GetStringCommonByKey(L"s_pet_msg_taming_max_point"), 1, 1);
            bRename = 1;
            goto Store;
        }
    }
    if (IsTamingPointMax() != 0)
    {
        if (nPoint != *Client::Constants::GetInstance()->TamingPetMaxPoint.Get())
            bRename = 1;
    }
Store:
    m_nTamingPoint = nPoint;
    if (bRename)
        FUN_140b10c80(CStringW(L""));
    if (m_spBar.get() != 0)
        m_spBar->FUN_140e97d70(m_nTamingPoint);
}

// @0x140b10c00
unsigned __int64 CPet::GetTamingPoint()
{
    return m_nTamingPoint;
}

// @0x140b10c20
int CPet::IsTamingPointMax()
{
    return *Client::Constants::GetInstance()->TamingPetMaxPoint.Get() == GetTamingPoint();
}

// @0x140b10c80
void CPet::FUN_140b10c80(CStringW str)
{
    CStringW strName(str);
    if (strName.IsEmpty())
        strName = TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x3b, m_nPetId);
    if (!strName.IsEmpty())
    {
        if (((class NpcDataCli*)(class CNpcData*)(m_spNpcData.get()))->GetNametag() != 0)
        {
            if (GetOwnerId() == 0)
            {
                CStringW strPrefix;
                if (IsTamingPointMax() != 0)
                    strPrefix = GetStringCommonByKey(L"s_pet_tamingnpc_max_perfix_name");
                else
                    strPrefix = GetStringCommonByKey(L"s_pet_tamingnpc_default_perfix_name");
                strName = StringFormat<CStringW, CStringW>(GetStringCommonByKey(L"s_pet_tamingnpc_name"), strPrefix, strName);
            }
            vfunc_76(strName);
        }
    }
}

// @0x140b10f90
void CPet::SetGrade(unsigned short nGrade)
{
    m_nGrade = nGrade;
    m_nGradeFx = ((class CLua*)(class Unk_LuaState*)(reinterpret_cast<Unk_LuaState*>(((class Unk_LuaState*)GetLuaClient()))))->CalcTamingPetRank(m_nGrade);
}

// @0x140b10fe0
unsigned short CPet::GetGrade()
{
    return m_nGrade;
}

// @0x140b11000
int CPet::GetGradeFx()
{
    return m_nGradeFx;
}

// @0x140b11020
float CPet::FUN_140b11020()
{
    return FUN_140291d10(m_nGradeFx);
}

// @0x140b11050
MS2Ptr<UITamingBar::Entity> CPet::vfunc_129()
{
    if (((class COptimizer*)GetOptimizer())->FUN_1409f7ea0() != 0 && FUN_14123dbd0() == 0)
        return MS2Ptr<UITamingBar::Entity>(0);
    if (m_spBar == 0)
    {
        if ((m_spBar = GetTamingBarEntity(m_unk_70)).get())
            m_spBar->FUN_140e97ca0(0);
    }
    return m_spBar;
}

// @0x140b11180
int CPet::FUN_140b11180()
{
    PCBase* pOwner = FUN_140b10360();
    if (pOwner == 0)
        return 0;
    if (pOwner->IsDead() != 0)
        return 0;
    if (reinterpret_cast<CContentShutdown&>(((struct Unk_PetConfig*)FUN_14025e7b0())->m_8).Get((CContentShutdown::Content)(3)) == 1)
        return 0;
    if (m_tm10a8.Check(1000) != 0)
    {
        int nItemId = FUN_140b11c20(reinterpret_cast<Unk_PetFoodBook*>(&((class CPetManager*)GetPetManager())->GetInfo()->options), pOwner);
        if (nItemId == 0)
            return 0;
        MS2Ptr<CItemData> spData = FUN_14053f870(nItemId);
        if (spData == 0)
            return 0;
#ifndef MS2_GMS2
        if (CanUseSkill(pOwner->GetCurStateId(), spData->GetSkillId(), spData->GetSkillLevel()) != 0)
#else   // MS2_GMS2
        if (CanUseSkill(pOwner->GetCurStateId(), spData->skill.skillId, spData->skill.skillLevel) != 0)
#endif  // !MS2_GMS2
        {
            if (reinterpret_cast<CPetManager*>(((class CPetManager*)GetPetManager())->FUN_140c8b430())->UseItemById(nItemId) != 0)
                return 1;
        }
    }
    return 0;
}

// @0x140b11320
void CPet::UpdateIdleTime(float fTime)
{
    if (((class GFxSceneService*)(void*)(((void*)CUserMail::GetGFxSceneService())))->FUN_1422b9ea0() != 0)
        return;
    MS2Ptr<Unk_PCBaseComp_aa8> spBalloon = vfunc_85();
    if (spBalloon.IsNull())
        return;
    if (spBalloon->FUN_1418fb6b0())
        return;
    m_nIdleMs += (int)FUN_14028d260(fTime);
    if (spBalloon->FUN_140f48d40() != 0)
    {
        if ((unsigned)m_nIdleMs >= FUN_140a35ca0(Client::Constants::GetInstance()->MonologueShowTime.Get()))
        {
            spBalloon->vfunc_3();
            m_nTargetId = 0;
            m_nIdleMs = 0;
        }
    }
}

// @0x140b11460
int CPet::vfunc_127()
{
    if (FUN_140b10150() != 0)
        return 0;
    PCBase* pOwner = GetOwner();
    if (pOwner == 0)
        return 0;
    if (TSingleton<CGameOption>::GetInstance()->GetStatus()->m_bDisplayShowOnlyMyPet != 0 && pOwner->GetClassID() != 0x6200004)
        return 0;
    return 1;
}

// @0x140b114e0
void CPet::FUN_140b114e0(int nAnimId)
{
    if (m_nTargetId == nAnimId)
        return;
    if (vfunc_127() == 0)
        return;
    Unk_ScriptPtr<CTalkScript> spRow = FUN_140856fa0(GetNpcId(), nAnimId);
    if (spRow == 0)
        return;
    if (spRow->m_contents.IsEmpty())   // 0x140b123c0
        return;
    MS2Ptr<Unk_PetAnimLine> spLine = reinterpret_cast<const MS2Ptr<Unk_PetAnimLine>&>(static_cast<const ATL::CAtlArray<Unk_TalkContentPtr<CScriptContent> >&>(spRow->m_contents).GetAt(0));   // C3: 0x140a4ffc0
    if (spLine == 0)
        return;
    CStringW strText(spLine->m_strText);
    if (strText.GetLength() > 0)
    {
        ShowChatBalloon(CStringW(strText));
        m_nTargetId = nAnimId;
        m_nIdleMs = 0;
    }
    if (spLine->m_strEffect.GetLength() > 0)
        TSingleton<CEffectService>::GetInstance()->PlayVoiceAt(CString(reinterpret_cast<MS2Ptr<Unk_PetAnimLine>&>(spRow->m_contents[0])->m_strEffect), vfunc_18());
}

// @0x140b11760
void CPet::PlayEffect(CString strEffect)
{
    NoticeMessage kTarget;   // C3: was Unk_EffectTarget
    ((Unk_EffectTarget&)(kTarget)).m_strName = strEffect;
#ifndef MS2_GMS2
    ((Unk_EffectTarget&)(kTarget)).m_nKind = vfunc_58();
#else   // MS2_GMS2
    ((Unk_EffectTarget&)(kTarget)).m_nKind = 1;
#endif  // !MS2_GMS2
    kTarget.SetActor(GetObjectId());
    TSingleton<CEffectService>::GetInstance()->FUN_1411a49c0(((Unk_EffectTarget&)(kTarget)));
}

// @0x140b11810
int CPet::CanUseSkill(int nSkillType, unsigned nSkillId, unsigned short nLevel)
{
    if (nSkillType == 5)
        return 0;
    if (nSkillType == 0x1f)
        return 0;
    if (nSkillType == 0x12)
    {
        MS2Ptr<SkillLevelData> spLevel = TSingleton<SkillDataTableCli>::GetInstance()->GetSkillLevelData(nSkillId, nLevel);
        if (spLevel.get() != 0 ? true : false)
        {
            if (spLevel.operator->()->HasSequenceName() != 0)
                return 0;
        }
    }
    return 1;
}

// @0x140b118f0
int FUN_140b118f0(int nItemId, PCBase* pPC)
{
    MS2Ptr<CItemData> spData = FUN_14053f870(nItemId);
    if (spData == 0)
        return 0;
#ifndef MS2_GMS2
    if (static_cast<MyPC*>(pPC)->GetSkillSystem()->FUN_141765fe0(spData->GetSkillId(), 0) > 0.0f)
#else   // MS2_GMS2
    if (static_cast<MyPC*>(pPC)->GetSkillSystem()->FUN_141765fe0(spData->skill.skillId, 0) > 0.0f)
#endif  // !MS2_GMS2
        return 1;
    return 0;
}

// @0x140b119c0
unsigned HasAdditionalSkill(int nItemId, PCBase* pPC)
{
    MS2Ptr<CItemData> spData = FUN_14053f870(nItemId);
    if (spData == 0)
        return 0;
#ifndef MS2_GMS2
    MS2Ptr<SkillLevelData> spLevel = TSingleton<SkillDataTableCli>::GetInstance()->GetSkillLevelData(spData->GetSkillId(), spData->GetSkillLevel());
#else   // MS2_GMS2
    MS2Ptr<SkillLevelData> spLevel = TSingleton<SkillDataTableCli>::GetInstance()->GetSkillLevelData(spData->skill.skillId, spData->skill.skillLevel);
#endif  // !MS2_GMS2
    if (spLevel == 0)
        return 0;
#ifndef MS2_GMS2
    std::vector<MS2Ptr<SkillActionAdditional> >& vElems = spLevel->m_vAdditional;
    for (MS2Ptr<SkillActionAdditional>* it = vElems._Unchecked_begin(), *itEnd = vElems._Unchecked_end(); it != itEnd; ++it)
    {
        MS2Ptr<SkillActionAdditional>& e = *it;
        if (Get(&e) != 0)
        {
            if (!pPC->FUN_1416749a0()->FUN_140970020(e->m_nAdditionalID, e->m_nLevel, 0, 1))
                return 0;
            return e->m_nAdditionalID != 0 ? 1 : 0;
        }
    }
#else   // MS2_GMS2
    // one conditionSkill record holds a list of effects: all of them must be active
    const auto& vCondition = spLevel->m_vConditionSkill;
    for (unsigned i = 0; i < vCondition.GetCount(); i++)
    {
        MS2Ptr<SkillActionSkill> spSkill = vCondition[i];
        if (spSkill == 0)
            continue;
        for (unsigned j = 0; j < spSkill->m_arrSkillID.GetCount(); j++)
        {
            const unsigned short& nLevel = spSkill->m_arrLevel[j];
            const auto& nSkillId = spSkill->m_arrSkillID[j];
            if (!pPC->FUN_1416749a0()->FUN_140970020(nSkillId, nLevel, 0))
                return 0;
        }
        return spSkill->m_arrSkillID.GetCount() != 0;
    }
#endif  // !MS2_GMS2
    return 0;
}

// @0x140b11c20
int FUN_140b11c20(Unk_PetFoodBook* pBook, PCBase* pPC)
{
    void* pObj = pPC->FUN_141676a10();
    if (pObj == 0)
        return 0;
    __int64 nMax = pPC->FUN_141670a30(4);
    __int64 nCur = pPC->FUN_141670a00(4);
    if (nCur == 0 || nMax == 0)
        return 0;
    float fPercent = (float)(((double)nCur / (double)nMax) * 100.0);
    int nBest = 0;
    float fBest = 100.0f;
    for (POSITION pos = pBook->m_map.GetStartPosition(); pos != 0; pBook->m_map.GetNext(pos))
    {
        const Unk_PetFoodRule& kRule = pBook->m_map.GetValueAt(pos);
        if (kRule.m_nItemId == 0)
            continue;
        if (kRule.m_fRate < 1.0f)
            continue;
        MS2Ptr<CItem> spData = reinterpret_cast<CPetManager*>(((class CPetManager*)GetPetManager())->FUN_140c8b430())->FindItemById(kRule.m_nItemId);
        if (spData == 0)
            continue;
        if (spData->CanUseAtLevel(pPC->vfunc_78()) == 0)
            continue;
        if (FUN_140b118f0(kRule.m_nItemId, pPC) != 0)
            continue;
        if (HasAdditionalSkill(kRule.m_nItemId, pPC) != 0)
            continue;
#ifndef MS2_GMS2
        if (fPercent <= kRule.m_fRate && kRule.m_fRate < fBest)
#else   // MS2_GMS2
        if (fPercent <= kRule.m_fRate && fBest > kRule.m_fRate)
#endif  // !MS2_GMS2
        {
            nBest = kRule.m_nItemId;
            fBest = kRule.m_fRate;
        }
    }
    return nBest;
}

// @0x140b11e90
int FindPetFoodItem(Unk_PetFoodBook* pBook, PCBase* pPC)
{
    void* pObj = pPC->FUN_141676a10();
    if (pObj == 0)
        return 0;
    __int64 nMax = pPC->FUN_141670a30(4);
    __int64 nCur = pPC->FUN_141670a00(4);
    if (nCur == 0 || nMax == 0)
        return 0;
    float fPercent = ((float)nCur / (float)nMax) * 100.0f;
    int nBest = 0;
    float fBest = 100.0f;
    for (POSITION pos = pBook->m_map.GetStartPosition(); pos != 0; pBook->m_map.GetNext(pos))
    {
        const Unk_PetFoodRule& kRule = pBook->m_map.GetValueAt(pos);
        if (kRule.m_nItemId == 0)
            continue;
        if (kRule.m_fRate < 1.0f)
            continue;
        MS2Ptr<CItem> spData = reinterpret_cast<CPetManager*>(((class CPetManager*)GetPetManager())->FUN_140c8b430())->FindItemById(kRule.m_nItemId);
        if (spData.get() != 0 ? true : false)
        {
            if (spData->CanUseAtLevel(pPC->vfunc_78()) == 0)
                continue;
        }
#ifndef MS2_GMS2
        if (fPercent <= kRule.m_fRate && kRule.m_fRate < fBest)
#else   // MS2_GMS2
        if (fPercent <= kRule.m_fRate && fBest > kRule.m_fRate)
#endif  // !MS2_GMS2
        {
            nBest = kRule.m_nItemId;
            fBest = kRule.m_fRate;
        }
    }
    return nBest;
}

MS2_EMIT_CRT_MEMMOVE_S();

// @0x140b122e0
// The element's .get(), as the exe's in-unit MS2Ptr look-alike copy (the smart pointer's object at +8).
SkillActionAdditional* Get(MS2Ptr<SkillActionAdditional>* p)
{
    return *(SkillActionAdditional**)((char*)p + 8);
}
