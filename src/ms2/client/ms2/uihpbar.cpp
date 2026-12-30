// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). Hp bar HUDs over actors (world-anchored, UIHudEntity family):
// UIHpBar, UITombStoneBar (a dead pc's tomb hit counter) and UISlimeEventBar (event arrow gauge).
// MS2-UNIT: ?\uihpbar.cpp
// MS2-RANGE: 0x141991700-0x1419950d0 .text$mn
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uihpbar.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "uihpbar.h"
#include "ms2/client/ms2/pcbase.h"
#include "ms2/placeholder/fittingdollpc.h"
#include "ms2/placeholder/asdisplayobject.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/socketptr.h"
#include "ms2/placeholder/crideedata.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/ms2format.h"
#include "ms2/placeholder/cpet.h"
#include "ms2/client/ms2/uiservice.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/placeholder/cgameoption.h"
#include "ms2/placeholder/clientconstants.h"  // C3: Common::Constants::Value<float>::Read
#include "ms2/placeholder/cnpc.h"  // C3: CNpc (efd::DynamicCast<CNpc, PCBase>)

#ifdef MS2_GMS2
#include "ms2/placeholder/astextfield.h"
#include "ms2/client/ms2/stategroggy_gms2.h"
#include "ms2/client/ms2/statemanager.h"
#include "ms2/commonfiles/groggydata_gms2.h"
CStringW FUN_140719630(int n);
__int64 GetServerTime();
#include <math.h>
#pragma intrinsic(ceilf)
#endif  // MS2_GMS2

// Unit-local declarations; the unidentified names describe uses rather than original class names.
class Unk_HpMovie : public ASMovieClip
{
public:
    virtual void vfunc_6(); virtual void vfunc_7(); virtual void vfunc_8(); virtual void vfunc_9();
    virtual void vfunc_10(); virtual void vfunc_11(); virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14();
    virtual void vfunc_15(const CString& strLabel);     // 15 gotoAndPlay(label)
};
void SetUInt(Scaleform::GFx::Value* pValue, unsigned int n);
void FUN_1422bccb0(Scaleform::GFx::Value* pValue, int n);
void FUN_1422bcdd0(Scaleform::GFx::Value* pValue, __int64 n);
class Unk_HpClip : public ASGameEntity
{
public:
    Scaleform::GFx::Value FUN_141994b30(const char* szMethod, unsigned int a1, unsigned int a2, int a3);               // "setArrow"
    Scaleform::GFx::Value FUN_141994c00(const char* szMethod, __int64 a1, __int64 a2, unsigned short a3, int a4);    // "open"
};
class Unk_BannerClip   // C3: unit-local view (defs in uibanner); the entity clip's create / update calls
{
public:
    Scaleform::GFx::Value CreateEntity(const char* szMethod, int a1, CString a2, bool a3);      // "createEntity"
    Scaleform::GFx::Value UpdateEntity(const char* szMethod, Scaleform::GFx::Value a1, bool a2); // "updateEntity"
};
struct Unk_HpCfgFloat { char m_pad[0x58]; };
struct Unk_HpCfg
{
    char m_pad_0000[0x2c8];
    Unk_HpCfgFloat m_2c8;
};
// C3: was FUN_1401d3200 (= TSingleton<Client::Constants>::GetInstance, GetClientConstants())
class Unk_HpUIScale;
class Unk_AltStringMgr* GetGFxManager();   // C3: was GetGFxManager
class GFxManager   // C3: member view for the former free stand-ins
{
public:
    float GetMovieScale(int);
};
float FUN_1412762d0(const NiPoint3& pt);
extern template CString StringFormat<int>(const char*, const int&);
float Ceil(float f);                                               // ceilf
bool IsUpperTargetId(int nActorId);
class Unk_HpNpc : public PCBase
{
public:
};
class Unk_HpPet : public CPet { };
class CBreakableObject { public: efd::Point3 GetPtPos(); };           // C3: the seat position 0x140adf8e0 (was an Unk_HpSeat view)
class Ridee : public PCBase { public: MS2SvrPtr<CRideeData> GetData(); };   // C3: member view
// An actor (pc, npc, pet) with the non-virtual accessors this unit calls.
class MyPC { public: int FUN_1415278d0(void* p); };   // C3: member view (mypc.h needs CHomePrivilege)
class Unk_HpActor : public PC
{
public:
};
struct Unk_HpCfgData { char m_pad[0xa]; bool m_a; char m_b; bool m_c; char m_d; bool m_e; };
class Unk_HpWorld;
class Unk_HpUIMgr { public: };
template <class T> T* Unk_SSGGetDialog(int nUiId);
template <> bool MS2Ptr<ASGameEntity>::operator!() const;                   // 0x140ede6c0
UITombStoneBar* GetTombStoneBar(int nUiId);
UISlimeEventBar* GetSlimeEventBar(int nUiId);

// @0x141991700
UIHpBar::Entity::Entity(int nLayer, const Scaleform::GFx::Value& clip, int nActorId)
    : TimerEntity(nLayer, clip, nActorId)
{
    m_a0 = 0;
    m_a8 = 0;
    m_b0 = 0;
    m_b4 = -1;
    m_b8 = 0;
    m_bc = 0;
    m_c0 = 0;
    m_c4 = 100;
    m_54 = reinterpret_cast<Common::Constants::Value<float>*>(&((struct Unk_HpCfg*)GetClientConstants())->m_2c8)->Read();
    FUN_141992680();
    FUN_141992580();
}

// @0x141991810
UIHpBar::Entity::~Entity()
{
}

// @0x141991840
void UIHpBar::Entity::vfunc_3()
{
    TimerEntity::vfunc_3();
    vfunc_7();
}

// @0x141991870
void UIHpBar::Entity::vfunc_4()
{
    UIHudEntity::Entity::vfunc_4();
    m_a0 = 0;
    m_a8 = 0;
    m_b0 = 0;
    m_b4 = -1;
    m_b8 = 0;
    m_bc = 0;
    m_c0 = 0;
}

// @0x141991900
void UIHpBar::Entity::vfunc_5()
{
    UIHudEntity::Entity::vfunc_5();
    FUN_141992680();
    FUN_141992580();
    if (m_38.get())
    {
        ((Unk_HpClip*)m_38.operator->())->FUN_141994c00("open", m_a0, m_a8, m_b0, m_b4);
        if (MS2Ptr<ASMovieClip> guide = m_38->FUN_1409b4560("m_guideHp"))
            m_c0 = guide->GetWidthCeil();
    }
}

// @0x141991a80
void UIHpBar::Entity::vfunc_6(NiPoint3* pPos)
{
    if (m_38.get())
    {
        MS2Ptr<ASMovieClip> render = m_38->FUN_1409b4560("m_renderHp");
        if (render.get())
        {
            if (m_bc != 0)
            {
                if (0 < m_64)
                    m_68.Start(m_64);
                float fRate = (float)m_a0 / (float)m_a8;
                ((Unk_HpMovie*)render.operator->())->SetWidthInt((int)(fRate * (float)m_c0));
                m_bc = 0;
            }
            if (FUN_141992580() != 0)
            {
#ifndef MS2_GMS2
                const char* szLabel;
                if (m_b4 == 1)
                    szLabel = "friendly";
                else
                    szLabel = "hostile";
#else   // MS2_GMS2
                const char* szLabel = m_b4 == 1 ? "friendly" : "hostile";
#endif  // !MS2_GMS2
                ((Unk_HpMovie*)render.operator->())->vfunc_15(szLabel);
            }
            *pPos *= ((class GFxManager*)(class Unk_HpUIScale*)(((class Unk_HpUIScale*)GetGFxManager())))->GetMovieScale(m_18);
            pPos->y = pPos->y + vfunc_9();
            pPos->y = pPos->y + FUN_1412762d0(vfunc_10());
            ((Unk_HpClip*)m_38.operator->())->SetPositionFloat(pPos->x, pPos->y);
        }
    }
}

// @0x141991d40
void UIHpBar::Entity::vfunc_7()
{
    if (m_38.get())
        m_38->vfunc_3(0);
}

// @0x141991da0
int UIHpBar::Entity::vfunc_8(int n)
{
    if (FUN_1419923f0() == 0)
        return 1;
    Unk_HpActor* pActor = (Unk_HpActor*)FUN_140f49330();
    if (pActor == 0)
        return 1;
    if (m_b8 == 0)
        return 1;
    int nDead = pActor->IsDead();
    if (nDead != 0)
        return 1;
    Unk_HpPet* pPet = reinterpret_cast<Unk_HpPet*>(efd::DynamicCast<CPet, PCBase>(pActor));
    if (pPet != 0 && pPet->GetKind() != 0)
        return 1;
    Unk_HpActor* pPc = reinterpret_cast<Unk_HpActor*>(efd::DynamicCast<PC, PCBase>(pActor));
    if (pPc != 0)
    {
        Unk_HpActor* pLocal = ((class Unk_HpActor*)((class WorldService*)(class Unk_HpWorld*)(reinterpret_cast<Unk_HpWorld*>(WorldService::GetInstance())))->GetLocalPlayer());
        if (pLocal != 0 && pLocal->vfunc_122(pPc) == 1 && pPc->FUN_141674bc0() != 0)
            return 1;

#ifdef MS2_GMS2
        // survival field: only who is hidden has no bar
        MS2Ptr<CFieldDataCli> spField = WorldService::GetInstance()->GetFieldData();
        if (spField.get() && spField->IsSurvivalField())
            return pActor->IsHidden();
#endif  // MS2_GMS2
        Ridee* pHolder = reinterpret_cast<Ridee*>(pActor->GetRidee());
        if (pHolder != 0)
        {
            MS2SvrPtr<CRideeData> spMount = pHolder->GetData();
            bool bMounted = (bool)(CRideeData*)spMount && spMount->GetDefaultRider()->m_nNameTagHide != 0;
            if (bMounted)
                return 1;
        }
        if (pPc->HasPvPPoint() == 1)
        {
            if (pPc->FUN_141674bc0() == 0)
                return 0;
            else
                return 1;
        }
        if (pActor->vfunc_65() != 0)
            return 0;
        if (pActor->FUN_141670a30(4) != pActor->FUN_141670a00(4))
            return 0;
    }
    else
    {
        Unk_HpNpc* pNpc = reinterpret_cast<Unk_HpNpc*>(efd::DynamicCast<CNpc, PCBase>(pActor));
        if (pNpc != 0)
        {
            if (reinterpret_cast<CNpc*>(pNpc)->GetNpcData()->HasPropertyTag(2))
                return 0;
        }
    }
    return TimerEntity::vfunc_8(nDead);
}

// @0x141992100
float UIHpBar::Entity::vfunc_9()
{
    Unk_HpActor* pActor = (Unk_HpActor*)FUN_140f49330();
    if (pActor == 0)
        return 0.0f;
#ifndef MS2_GMS2
    return pActor->FUN_141670390();
#else   // MS2_GMS2
    float fAdd = 0.0f;
    MS2Ptr<CFieldDataCli> spField = WorldService::GetInstance()->GetFieldData();
    if (spField.get() && spField->IsSurvivalField())
        fAdd = 15.0f;       // higher above the head in a survival field
    return pActor->FUN_141670390() + fAdd;
#endif  // !MS2_GMS2
}

// @0x141992140
void UIHpBar::Entity::FUN_141992140(int n)
{
    m_b8 = n;
}

// @0x141992160
int UIHpBar::Entity::FUN_141992160()
{
    return m_b8;
}

// @0x141992180
void UIHpBar::Entity::FUN_141992180(__int64 nCur, __int64 nMax)
{
    int bChanged;
    if (m_bc == 0 && m_a0 == nCur && m_a8 == nMax)
        bChanged = 0;
    else
        bChanged = 1;
    m_bc = bChanged;
    m_a0 = nCur;
    m_a8 = nMax;
    FUN_140f49470();
    vfunc_2();
}

// @0x141992230
void UIHpBar::Entity::FUN_141992230(__int64 nCur, __int64 nMax)
{
    int bChanged = (m_bc == 0 && m_a0 == nCur && m_a8 == nMax) ? 0 : 1;
    m_a0 = nCur;
    m_a8 = nMax;
    if (m_4c != 0 && bChanged)
        m_bc = 1;
    if (bChanged)
    {
        const efd::ClassInfo* pInfo;
        if (FUN_140f49330() != 0)
            pInfo = FUN_140f49330()->GetClassDesc();
        else
            pInfo = 0;
        if (efd::ClassInfo::IsKindOf(pInfo, 0x6200003))
        {
            m_bc = 1;
            FUN_141992140(1);
            if (nCur == nMax)
            {
                m_68.SetExpired();
                m_64 = 2000;
            }
            else
            {
                m_68.SetExpired();
                m_64 = 0;
            }
        }
    }
}

// @0x1419923b0
void UIHpBar::Entity::FUN_1419923b0()
{
#ifndef MS2_GMS2
    ((Unk_HpClip*)m_38.operator->())->SetScaleFloat(100.0f, 100.0f);
#else   // MS2_GMS2
    // survival field: larger bars, the largest without a mount
    MS2Ptr<CFieldDataCli> spField = WorldService::GetInstance()->GetFieldData();
    if (spField.get() && spField->IsSurvivalField())
    {
        PCBase* pActor = FUN_140f49330();
        Ridee* pRidee = 0;
        if (pActor != 0 && pActor->TypeCast(0x6200045, (void**)&pRidee) && pRidee != 0)
        {
            ((Unk_HpClip*)m_38.operator->())->SetScaleFloat(100.0f, 200.0f);
        }
        else
        {
            ((Unk_HpClip*)m_38.operator->())->SetScaleFloat(150.0f, 300.0f);
        }
    }
    else
    {
        ((Unk_HpClip*)m_38.operator->())->SetScaleFloat(100.0f, 100.0f);
    }
#endif  // !MS2_GMS2
}

// @0x1419923f0
int UIHpBar::Entity::FUN_1419923f0()
{
    Unk_HpActor* pLocal = ((class Unk_HpActor*)((class WorldService*)(class Unk_HpWorld*)(reinterpret_cast<Unk_HpWorld*>(WorldService::GetInstance())))->GetLocalPlayer());
    if (pLocal == 0)
        return 0;
    Unk_HpActor* pActor = (Unk_HpActor*)FUN_140f49330();
    if (pActor == 0)
        return 0;
    const efd::ClassInfo* pInfo;
    if (pActor != 0)
        pInfo = pActor->GetClassDesc();
    else
        pInfo = 0;
    if (efd::ClassInfo::IsKindOf(pInfo, 0x6200004))
    {
        return reinterpret_cast<Unk_HpCfgData*>(TSingleton<CGameOption>::GetInstance()->GetStatus())->m_a;
    }
    else
    {
        Unk_HpActor* pPc = reinterpret_cast<Unk_HpActor*>(efd::DynamicCast<PC, PCBase>(pActor));
        if (pPc != 0)
        {
            if (pLocal->vfunc_122(pPc) != 0)
                return reinterpret_cast<Unk_HpCfgData*>(TSingleton<CGameOption>::GetInstance()->GetStatus())->m_e;
            if (reinterpret_cast<MyPC*>(pLocal)->FUN_1415278d0((void*)pPc->FUN_141656a80()) == 0)
                return 0;
            return reinterpret_cast<Unk_HpCfgData*>(TSingleton<CGameOption>::GetInstance()->GetStatus())->m_c;
        }
        else
        {
            Unk_HpNpc* pNpc = reinterpret_cast<Unk_HpNpc*>(efd::DynamicCast<CNpc, PCBase>(pActor));
            if (pNpc != 0)
            {
                if (pNpc->vfunc_116() == 2)
                    return reinterpret_cast<Unk_HpCfgData*>(TSingleton<CGameOption>::GetInstance()->GetStatus())->m_c;
                return reinterpret_cast<Unk_HpCfgData*>(TSingleton<CGameOption>::GetInstance()->GetStatus())->m_e;
            }
        }
    }
    return 1;
}

// @0x141992580
int UIHpBar::Entity::FUN_141992580()
{
    Unk_HpActor* pActor = (Unk_HpActor*)FUN_140f49330();
    if (pActor == 0)
        return 0;
    int nOld = m_b4;
    if (pActor != 0)
    {
        Unk_HpActor* pLocal = ((class Unk_HpActor*)((class WorldService*)(class Unk_HpWorld*)(reinterpret_cast<Unk_HpWorld*>(WorldService::GetInstance())))->GetLocalPlayer());
        if (pLocal != 0)
        {
            if (pLocal->GetObjectId() == pActor->GetObjectId())
                m_b4 = 1;
            else
                m_b4 = pLocal->vfunc_122(pActor) != 0 ? 0 : 1;
            if (nOld != m_b4)
                return 1;
        }
    }
    return 0;
}

// @0x141992680
void UIHpBar::Entity::FUN_141992680()
{
    Unk_HpActor* pPc = reinterpret_cast<Unk_HpActor*>(efd::DynamicCast<PC, PCBase>(FUN_140f49330()));
    if (pPc != 0)
    {
        if (pPc->HasPvPPoint() != 0)
            m_b0 = (unsigned short)m_c4;
        else
            m_b0 = 1;
    }
    else
    {
        Unk_HpNpc* pNpc = reinterpret_cast<Unk_HpNpc*>(efd::DynamicCast<CNpc, PCBase>(FUN_140f49330()));
        if (pNpc != 0)
        {
            NpcDataCli* pData = reinterpret_cast<CNpc*>(pNpc)->GetNpcData().get();
            if (pData != 0)
            {
                m_b0 = pData->GetClass();
                if (reinterpret_cast<CNpc*>(pNpc)->GetNpcData()->HasPropertyTag(1 /*GMS2 0*/))
                    m_b0 = 10;
            }
        }
    }
}

// @0x1419927f0
UIHpBar::UIHpBar()
{
    m_70 = "hpbar_entity_HPBar";
}

// @0x141992860
UIHpBar::~UIHpBar()
{
}

// @0x1419928a0
CString UIHpBar::GetTypeName()
{
    return CString("HpBar");
}

// @0x1419928f0
void UIHpBar::OnLoadComplete()
{
    UIObject::OnLoadComplete();
    CreateEntityCache(m_68);
}

// @0x141992920
MS2Ptr<UIHpBar::Entity> GetHpBarEntity(int nActorId)
{
    UIHpBar* pBar = Unk_SSGGetDialog<UIHpBar>(0x4e36);
    if (pBar != 0)
    {
        MS2Ptr<UIHpBar::Entity> pEntity(pBar->FUN_141993d30(nActorId));
        if (pEntity.get())
            pEntity->FUN_1419923b0();
        return pEntity;
    }
    return MS2Ptr<UIHpBar::Entity>(0);
}

// @0x1419929f0
void RefreshHpBar(int nActorId)
{
    UIHpBar* pBar = Unk_SSGGetDialog<UIHpBar>(0x4e36);
    if (pBar)
        pBar->ReleaseEntity(nActorId);
}

// @0x141992a30
UITombStoneBar::Entity::Entity(int nLayer, const Scaleform::GFx::Value& clip, int nActorId)
    : UIHpBar::Entity(nLayer, clip, nActorId)
{
    m_c8 = 5;
    m_cc = 5;
}

// @0x141992aa0
UITombStoneBar::Entity::~Entity()
{
}

// @0x141992ad0
void UITombStoneBar::Entity::vfunc_5()
{
    UIHpBar::Entity::vfunc_5();
    if (m_38.get())
        m_38->GetValue().GotoAndPlay("start");
}

// @0x141992b30
void UITombStoneBar::Entity::vfunc_6(NiPoint3* pPos)
{
#ifndef MS2_GMS2
    if (!m_38)
#else   // MS2_GMS2
    if (m_38.get() == 0)
#endif  // !MS2_GMS2
        return;
    *pPos *= ((class GFxManager*)(class Unk_HpUIScale*)(((class Unk_HpUIScale*)GetGFxManager())))->GetMovieScale(m_18);
    pPos->y = pPos->y + vfunc_9();
    pPos->y = pPos->y + FUN_1412762d0(vfunc_10());
    ((Unk_HpClip*)m_38.operator->())->SetPositionFloat(pPos->x, pPos->y - 35.0f);

#ifdef MS2_GMS2
    UpdateGroggyTime();
#endif  // MS2_GMS2
}

#ifdef MS2_GMS2
// A groggy player's tomb stone counts down the seconds until the player dies: the smaller one of the time left on the server clock and the
// interval of the map's row in the groggy table.
// @gms 0x140d7e060 ?UpdateGroggyTime@Entity@UITombStoneBar@@QEAAXXZ
void UITombStoneBar::Entity::UpdateGroggyTime()
{
    if (WorldService::GetInstance() == 0)
        return;
    int nMapId = WorldService::GetInstance()->GetFieldId();
    PC* pPc = dynamic_cast<PC*>(FUN_140f49330());
    if (pPc == 0 || pPc->FUN_140bac4d0() == 0)
        return;
#ifndef MS2_GMS2
    if (MS2Ptr<CGroggyData> spData = GetGroggyData(nMapId))
    {
        if (MS2Ptr<CStateManager> spMgr = pPc->GetStateMgr())
        {
#else   // MS2_GMS2
    MS2Ptr<CGroggyData> spData = GetGroggyData(nMapId);
    if (!spData)
        return;
    MS2Ptr<CStateManager> spMgr = pPc->GetStateMgr();
    if (!spMgr)
        return;
#endif  // !MS2_GMS2
            StateGroggy* pState = (StateGroggy*)spMgr->FindState(0x42);
            if (pState != 0)
            {
                __int64 tNow = GetServerTime();
                __int64 tEnd = pState->GetEndTime();
                if (tEnd > 0)
                {
                    int nMax = spData->m_nInterval / 1000;
                    int nLeft = (int)_difftime64(tEnd, tNow);
                    if (nLeft <= 0)
                        nLeft = 0;
                    if (nLeft < nMax)
                        nMax = nLeft;
                    if (nMax > 0)
                    {
#ifndef MS2_GMS2
                        if (MS2Ptr<ASTextField> spText = m_38->FUN_1409b4620("m_remainTime"))
#else   // MS2_GMS2
                        MS2Ptr<ASTextField> spText = m_38->FUN_1409b4620("m_remainTime");
                        if (spText)
#endif  // !MS2_GMS2
                            spText->SetTextW(FUN_140719630(nMax));
                    }
                }
            }
#ifndef MS2_GMS2
        }
    }
#endif  // !MS2_GMS2
}
#endif  // MS2_GMS2

// @0x141992c30
int UITombStoneBar::Entity::vfunc_8(int n)
{
    Unk_HpActor* pPc = reinterpret_cast<Unk_HpActor*>(efd::DynamicCast<PC, PCBase>(FUN_140f49330()));
    if (pPc == 0)
        return 1;
    if (m_50 != 0)
        return 0;
#ifndef MS2_GMS2
    if (pPc->IsDead() == 0)
#else   // MS2_GMS2
    if (reinterpret_cast<PCBase*>(pPc)->IsDeadState() == 0 && reinterpret_cast<PCBase*>(pPc)->FUN_140bac4d0() == 0)
#endif  // !MS2_GMS2
        return 1;
    Unk_HpActor* pLocal = ((class Unk_HpActor*)((class WorldService*)(class Unk_HpWorld*)(reinterpret_cast<Unk_HpWorld*>(WorldService::GetInstance())))->GetLocalPlayer());
#ifndef MS2_GMS2
    if (pLocal != 0 && pLocal->vfunc_122(pPc) != 0)
#else   // MS2_GMS2
    if (pLocal != 0 && pLocal->vfunc_122(pPc) != 0 && reinterpret_cast<PCBase*>(pPc)->FUN_140bac4d0() == 0)
#endif  // !MS2_GMS2
        return 1;
    if (pPc->IsRevivalBlocked() != 0 || pPc->FUN_14165ca20() == 0)
        return 1;
    if (m_60 == 0 && m_68.IsRunning() == 0)
        return 1;
    if (FUN_140f48e20() > m_54)
        return 1;
    return 0;
}

// @0x141992d50
NiPoint3 UITombStoneBar::Entity::vfunc_10()
{
    PC* pPc = dynamic_cast<PC*>(FUN_140f49330());
    if (pPc != 0)
    {
        CBreakableObject* pSeat = reinterpret_cast<CBreakableObject*>(((Unk_HpActor*)pPc)->FUN_14165ca20());
        if (pSeat != 0)
        {
            NiPoint3 base = UIHudEntity::Entity::vfunc_10();
            NiPoint3 pos(pSeat->GetPtPos());
            pos.z = base.z;
            return pos;
        }
    }
    return UIHudEntity::Entity::vfunc_10();
}

// @0x141992e40
void UITombStoneBar::Entity::FUN_141992e40()
{
    m_cc = 5;
    m_c8 = 5;
    FUN_141992140(1);
    FUN_140f49470();
    vfunc_2();
}

// @0x141992ea0
void UITombStoneBar::Entity::FUN_141992ea0(int nHit, int nMax)
{
    if (m_38.get())
    {
        m_c8 = nHit;
        m_cc = nMax;
#ifndef MS2_GMS2
        const int nStages = 5;
        int nMaxHits = m_cc;
        int nOne = 1;
        float fStep = 5.0f / (float)std::max<int>(nOne, nMaxHits);
        int nStage = (int)Ceil(fStep * (float)m_c8);
        if (nStage >= nStages)
            return;
#else   // MS2_GMS2
        int nOne = 1;
        float fStep = 5.0f / (float)(nMax <= nOne ? nOne : nMax);
        int nStage = (int)ceilf(fStep * (float)nHit);
        if (nStage >= 5)
            return;
#endif  // !MS2_GMS2
        CString strLabel = StringFormat /*GMS2 Unk_SocketFormat*/("hit{0}", nStage);
        m_38.operator->()->GetValue().GotoAndPlay(strLabel);
    }
}

// @0x141992fd0
UITombStoneBar::UITombStoneBar()
{
    m_70 = "tombGaugeBar";
}

// @0x141993040
UITombStoneBar::~UITombStoneBar()
{
}

// @0x141993080
CString UITombStoneBar::GetTypeName()
{
    return CString("TombGaugeBar");
}

// @0x1419930d0
void UITombStoneBar::OnLoadComplete()
{
    UIHpBar::OnLoadComplete();
    CreateEntityCache(m_68);
}

// @0x141993100
MS2Ptr<UITombStoneBar::Entity> GetTombStoneBarEntity(int nActorId)
{
    UITombStoneBar* pBar = GetTombStoneBar(0x4e64);
    if (pBar != 0)
        return MS2Ptr<UITombStoneBar::Entity>(pBar->FUN_1419945b0(nActorId));
    return MS2Ptr<UITombStoneBar::Entity>(0);
}

// @0x141993180
void FUN_141993180(int nActorId)
{
    UITombStoneBar* pBar = GetTombStoneBar(0x4e64);
    if (pBar)
        pBar->ReleaseEntity(nActorId);
}

// @0x1419931c0
UISlimeEventBar::Entity::Entity(int nLayer, const Scaleform::GFx::Value& clip, int nActorId)
    : UIHpBar::Entity(nLayer, clip, nActorId), m_c8(0), m_cc(0), m_d0(efd::Point3::ZERO)
{
}

// @0x141993260
UISlimeEventBar::Entity::~Entity()
{
}

// @0x141993290
void UISlimeEventBar::Entity::vfunc_5()
{
    UIHpBar::Entity::vfunc_5();
}

// @0x1419932b0
void UISlimeEventBar::Entity::vfunc_6(NiPoint3* pPos)
{
    if (m_38.get())
    {
        *pPos *= ((class GFxManager*)(class Unk_HpUIScale*)(((class Unk_HpUIScale*)GetGFxManager())))->GetMovieScale(m_18);
        pPos->y = pPos->y + vfunc_9();
        pPos->y = pPos->y + FUN_1412762d0(vfunc_10());
        ((Unk_HpClip*)m_38.operator->())->SetPositionFloat(pPos->x, pPos->y - 35.0f);
    }
}

// @0x1419933b0
int UISlimeEventBar::Entity::vfunc_8(int n)
{
    return UIHpBar::Entity::vfunc_8(n);
}

// @0x1419933e0
void UISlimeEventBar::Entity::FUN_1419933e0()
{
    FUN_141992140(1);
    FUN_140f49470();
    vfunc_2();
}

// @0x141993420
void UISlimeEventBar::Entity::FUN_141993420(unsigned int nX, unsigned int nY, int nCur, int nMax)
{
    if (m_38.get())
    {
        m_cc = nMax;
        m_c8 = nCur < nMax ? nCur : nMax;
        ((Unk_HpClip*)m_38.operator->())->FUN_141994b30("setArrow", nX, nY, m_cc);
        ((Unk_HpClip*)m_38.operator->())->FUN_1409ba0d0("setValue", m_c8, m_cc);
    }
}

// @0x141993560
int UISlimeEventBar::Entity::FUN_141993560()
{
    if (m_cc == 0)
        return 0;
    if (m_c8 == m_cc)
        return 1;
    return 0;
}

// @0x1419935a0
UISlimeEventBar::UISlimeEventBar()
{
    m_70 = "slimeEventBar";
}

// @0x141993610
UISlimeEventBar::~UISlimeEventBar()
{
}

// @0x141993650
CString UISlimeEventBar::GetTypeName()
{
    return CString("SlimeEventBar");
}

// @0x1419936a0
void UISlimeEventBar::OnLoadComplete()
{
    UIHpBar::OnLoadComplete();
    CreateEntityCache(m_68);
}

// @0x1419936d0
MS2Ptr<UISlimeEventBar::Entity> GetSlimeEventBarEntity(int nActorId)
{
    UISlimeEventBar* pBar = GetSlimeEventBar(0x4e65);
    if (pBar != 0)
        return MS2Ptr<UISlimeEventBar::Entity>(pBar->FUN_141994170(nActorId));
    return MS2Ptr<UISlimeEventBar::Entity>(0);
}

// @0x141993750
void FUN_141993750(int nActorId)
{
    UISlimeEventBar* pBar = GetSlimeEventBar(0x4e65);
    if (pBar)
        pBar->ReleaseEntity(nActorId);
}

// @0x141993790
void UIHpBar::CreateEntityCache(unsigned int nCount)
{
    MS2Ptr<ASGameEntity> pClip(dynamic_cast<ASGameEntity*>((AScript*)m_30));
    if (pClip.get())
    {
        for (unsigned int i = 0; i < nCount; i++)
        {
            Scaleform::GFx::Value v = pClip->Invoke("createCache", m_70);
            if (((Scaleform::GFx::Value*)(void*)(&v))->IsUndefined() == 0)
            {
                UIHpBar::Entity* p = new UIHpBar::Entity(m_28, v, 0);
                if (p)
                {
                    MS2Ptr<UIHudEntity::Entity> sp(p);
                    m_78.AddTail(sp);
                }
            }
        }
    }
}

// @0x141993970
void UISlimeEventBar::CreateEntityCache(unsigned int nCount)
{
    MS2Ptr<ASGameEntity> pClip(dynamic_cast<ASGameEntity*>((AScript*)m_30));
    if (pClip.get())
    {
        for (unsigned int i = 0; i < nCount; i++)
        {
            Scaleform::GFx::Value v = pClip->Invoke("createCache", m_70);
            if (((Scaleform::GFx::Value*)(void*)(&v))->IsUndefined() == 0)
            {
                UISlimeEventBar::Entity* p = new UISlimeEventBar::Entity(m_28, v, 0);
                if (p)
                {
                    MS2Ptr<UIHudEntity::Entity> sp(p);
                    m_78.AddTail(sp);
                }
            }
        }
    }
}

// @0x141993b50
void UITombStoneBar::CreateEntityCache(unsigned int nCount)
{
    MS2Ptr<ASGameEntity> pClip(dynamic_cast<ASGameEntity*>((AScript*)m_30));
    if (pClip.get())
    {
        for (unsigned int i = 0; i < nCount; i++)
        {
            Scaleform::GFx::Value v = pClip->Invoke("createCache", m_70);
            if (((Scaleform::GFx::Value*)(void*)(&v))->IsUndefined() == 0)
            {
                UITombStoneBar::Entity* p = new UITombStoneBar::Entity(m_28, v, 0);
                if (p)
                {
                    MS2Ptr<UIHudEntity::Entity> sp(p);
                    m_78.AddTail(sp);
                }
            }
        }
    }
}

// @0x141993d30
UIHpBar::Entity* UIHpBar::FUN_141993d30(int nActorId)
{
    if (IsActorGone(nActorId) != 0)
        return 0;
    {
    ReleaseEntity(nActorId);
    MS2Ptr<ASGameEntity> pClip(dynamic_cast<ASGameEntity*>((AScript*)m_30));
    if (pClip.get())
    {
        if (m_78.IsEmpty())
        {
            bool bFlag = IsUpperTargetId(nActorId);
            bFlag = false;
            Scaleform::GFx::Value v = ((Unk_BannerClip*)pClip.operator->())->CreateEntity("createEntity", nActorId, m_70, bFlag);
            if (((Scaleform::GFx::Value*)(void*)(&v))->IsUndefined() == 0)
            {
                Entity* p = new Entity(m_28, v, nActorId);
                if (p)
                {
                    {
                        MS2Ptr<UIHudEntity::Entity> sp(p);
                        m_a8.SetAt(nActorId, sp);
                    }
                    return p;
                }
            }
        }
        else
        {
            MS2Ptr<UIHudEntity::Entity> pEntity = m_78.RemoveHead();
            if (pEntity.get())
            {
                int nOld = pEntity->FUN_140f48d20();
                if (nActorId != nOld)
                {
                    bool bNew = IsUpperTargetId(nActorId);
                    if (IsUpperTargetId(nOld) || bNew)
                    {
                        MS2Ptr<ASGameEntity> pOldClip = pEntity->FUN_140f48ed0();
                        if (pOldClip.get())
                            ((Unk_BannerClip*)pClip.operator->())->UpdateEntity("updateEntity", ((Unk_HpClip*)pOldClip.operator->())->GetValue(), bNew);
                    }
                }
                pEntity->FUN_140f48ce0(nActorId);
                m_a8.SetAt(nActorId, pEntity);
                return (UIHpBar::Entity*)pEntity.get();
            }
        }
    }
    }
    return 0;
}

// @0x141994170
UISlimeEventBar::Entity* UISlimeEventBar::FUN_141994170(int nActorId)
{
    if (IsActorGone(nActorId) != 0)
        return 0;
    {
    ReleaseEntity(nActorId);
    MS2Ptr<ASGameEntity> pClip(dynamic_cast<ASGameEntity*>((AScript*)m_30));
    if (pClip.get())
    {
        if (m_78.IsEmpty())
        {
            bool bFlag = IsUpperTargetId(nActorId);
            bFlag = false;
            Scaleform::GFx::Value v = ((Unk_BannerClip*)pClip.operator->())->CreateEntity("createEntity", nActorId, m_70, bFlag);
            if (((Scaleform::GFx::Value*)(void*)(&v))->IsUndefined() == 0)
            {
                Entity* p = new Entity(m_28, v, nActorId);
                if (p)
                {
                    {
                        MS2Ptr<UIHudEntity::Entity> sp(p);
                        m_a8.SetAt(nActorId, sp);
                    }
                    return p;
                }
            }
        }
        else
        {
            MS2Ptr<UIHudEntity::Entity> pEntity = m_78.RemoveHead();
            if (pEntity.get())
            {
                int nOld = pEntity->FUN_140f48d20();
                if (nActorId != nOld)
                {
                    bool bNew = IsUpperTargetId(nActorId);
                    if (IsUpperTargetId(nOld) || bNew)
                    {
                        MS2Ptr<ASGameEntity> pOldClip = pEntity->FUN_140f48ed0();
                        if (pOldClip.get())
                            ((Unk_BannerClip*)pClip.operator->())->UpdateEntity("updateEntity", ((Unk_HpClip*)pOldClip.operator->())->GetValue(), bNew);
                    }
                }
                pEntity->FUN_140f48ce0(nActorId);
                m_a8.SetAt(nActorId, pEntity);
                return (UISlimeEventBar::Entity*)pEntity.get();
            }
        }
    }
    }
    return 0;
}

// @0x1419945b0
UITombStoneBar::Entity* UITombStoneBar::FUN_1419945b0(int nActorId)
{
    if (IsActorGone(nActorId) != 0)
        return 0;
    {
    ReleaseEntity(nActorId);
    MS2Ptr<ASGameEntity> pClip(dynamic_cast<ASGameEntity*>((AScript*)m_30));
    if (pClip.get())
    {
        if (m_78.IsEmpty())
        {
            bool bFlag = IsUpperTargetId(nActorId);
            bFlag = false;
            Scaleform::GFx::Value v = ((Unk_BannerClip*)pClip.operator->())->CreateEntity("createEntity", nActorId, m_70, bFlag);
            if (((Scaleform::GFx::Value*)(void*)(&v))->IsUndefined() == 0)
            {
                Entity* p = new Entity(m_28, v, nActorId);
                if (p)
                {
                    {
                        MS2Ptr<UIHudEntity::Entity> sp(p);
                        m_a8.SetAt(nActorId, sp);
                    }
                    return p;
                }
            }
        }
        else
        {
            MS2Ptr<UIHudEntity::Entity> pEntity = m_78.RemoveHead();
            if (pEntity.get())
            {
                int nOld = pEntity->FUN_140f48d20();
                if (nActorId != nOld)
                {
                    bool bNew = IsUpperTargetId(nActorId);
                    if (IsUpperTargetId(nOld) || bNew)
                    {
                        MS2Ptr<ASGameEntity> pOldClip = pEntity->FUN_140f48ed0();
                        if (pOldClip.get())
                            ((Unk_BannerClip*)pClip.operator->())->UpdateEntity("updateEntity", ((Unk_HpClip*)pOldClip.operator->())->GetValue(), bNew);
                    }
                }
                pEntity->FUN_140f48ce0(nActorId);
                m_a8.SetAt(nActorId, pEntity);
                return (UITombStoneBar::Entity*)pEntity.get();
            }
        }
    }
    }
    return 0;
}

// @0x1419949f0
UISlimeEventBar* GetSlimeEventBar(int nUiId)
{
    if (reinterpret_cast<Unk_HpUIMgr*>(TSingleton<CUIService>::GetInstance()))
    {
        MS2Ptr<UIObject> p = TSingleton<CUIService>::GetInstance()->FindObject((eUIClassID)nUiId);
        if (p.get())
            return dynamic_cast<UISlimeEventBar*>((UIObject*)p);
    }
    return 0;
}

// @0x141994a90
UITombStoneBar* GetTombStoneBar(int nUiId)
{
    if (reinterpret_cast<Unk_HpUIMgr*>(TSingleton<CUIService>::GetInstance()))
    {
        MS2Ptr<UIObject> p = TSingleton<CUIService>::GetInstance()->FindObject((eUIClassID)nUiId);
        if (p.get())
            return dynamic_cast<UITombStoneBar*>((UIObject*)p);
    }
    return 0;
}

// @0x141994b30
Scaleform::GFx::Value Unk_HpClip::FUN_141994b30(const char* szMethod, unsigned int a1, unsigned int a2, int a3)
{
    ASArgList args;
    args.resize(3);
    SetUInt(&args[0], a1);
    SetUInt(&args[1], a2);
    FUN_1422bccb0(&args[2], a3);
    return FUN_1422bb8f0(szMethod, args);
}

// @0x141994c00
Scaleform::GFx::Value Unk_HpClip::FUN_141994c00(const char* szMethod, __int64 a1, __int64 a2, unsigned short a3, int a4)
{
    ASArgList args;
    args.resize(4);
    FUN_1422bcdd0(&args[0], a1);
    FUN_1422bcdd0(&args[1], a2);
    FUN_1422bccb0(&args[2], a3);
    FUN_1422bccb0(&args[3], a4);
    return FUN_1422bb8f0(szMethod, args);
}

// MS2-PIN: ?vfunc_48@UIHpBar@@UEAAHXZ 0x141994f40
// MS2-PIN: ?vfunc_48@UISlimeEventBar@@UEAAHXZ 0x141994f50
// MS2-PIN: ?vfunc_48@UITombStoneBar@@UEAAHXZ 0x141994f60
// MS2-PIN: ?GotoAndPlay@Value@GFx@Scaleform@@QEAA_NPEBD@Z 0x141994f70

MS2_EMIT_CRT_MEMMOVE_S();
