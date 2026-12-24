// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). Taming bar HUD (world-anchored, UIHudEntity family).
// MS2-UNIT: ?\uitamingbar.cpp
// MS2-RANGE: 0x140e97670-0x140e988a0 .text$mn
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uitamingbar.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "uitamingbar.h"
#include "ms2/client/ms2/pcbase.h"
#include "ms2/placeholder/asdisplayobject.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/client/ms2/gameobject.h"
#include "ms2/placeholder/cpet.h"
#include "ms2/client/ms2/uiservice.h"
#include "ms2/placeholder/clientconstants.h"  // C3: Common::Constants::Value<float>::Read
#include "ms2/placeholder/ascript.h"

// Unit-local declarations; the unidentified names describe uses rather than original class names.
class Unk_TamingClip : public ASMovieClip
{
};
class Unk_TamingEntity : public ASGameEntity
{
};
class Unk_BannerClip   // C3: member view (the entity clip's create / update calls)
{
public:
    Scaleform::GFx::Value CreateEntity(const char* szMethod, int a1, CString a2, bool a3);      // "createEntity"
    Scaleform::GFx::Value UpdateEntity(const char* szMethod, Scaleform::GFx::Value a1, bool a2); // "updateEntity"
};
struct Unk_TamingCfgFloat { char m_pad[0x58]; };
struct Unk_AdvCfgExp { __int64 FUN_140ba77c0(); char m_pad[8]; };
struct Unk_TamingCfg
{
    char m_pad_0000[0x2c8];
    Unk_TamingCfgFloat m_2c8;
    char m_pad_0320[0x8468 /*GMS2 0x8af0*/ - 0x2c8 - sizeof(Unk_TamingCfgFloat)];
    Unk_AdvCfgExp m_8468;
};
// C3: was FUN_1401d3200 (= TSingleton<Client::Constants>::GetInstance, GetClientConstants())

#ifdef MS2_GMS2
__forceinline __int64 Unk_AdvCfgExp::FUN_140ba77c0()
{
    return reinterpret_cast<Common::Constants::Value<unsigned int>*>(this)->Read();
}
#endif  // MS2_GMS2
class Unk_TamingUIScale;
class Unk_AltStringMgr* GetGFxManager();   // C3: was GetGFxManager
class GFxManager   // C3: member view for the former free stand-ins
{
public:
    float GetMovieScale(int);
};
float FUN_1412762d0(const NiPoint3& pt);
class Unk_TamingTamed : public CPet { };
class Unk_TamingActor : public PCBase
{
};
#ifndef MS2_GMS2
template <> CPet* efd::DynamicCast<CPet, PCBase>(PCBase* Source);   // C3: was FUN_1409ffc60
#endif  // !MS2_GMS2
class Unk_TamingPlayer : public GameObject { };
class Unk_TamingWorld;
class WorldService   // C3: member view for the former free stand-ins
{
public:
    void* GetLocalPlayer();
    static class WorldService* GetInstance();
};
bool IsUpperTargetId(int nActorId);
class Unk_TamingUIMgr { public: };
void FUN_1422bcdd0(Scaleform::GFx::Value*, __int64);
void FUN_1422bccb0(Scaleform::GFx::Value*, int);

// @0x140e97670
UITamingBar::Entity::Entity(int nLayer, const Scaleform::GFx::Value& clip, int nActorId)
    : TimerEntity(nLayer, clip, nActorId)
{
    m_a0 = 0;
    m_b0 = 1;
    m_b4 = 0;
    m_b8 = 0;
    m_54 = reinterpret_cast<Common::Constants::Value<float>*>(&((struct Unk_TamingCfg*)GetClientConstants())->m_2c8)->Read();
    m_a8 = ((struct Unk_TamingCfg*)GetClientConstants())->m_8468.FUN_140ba77c0();
    FUN_140e97e00();
}

// @0x140e97750
UITamingBar::Entity::~Entity()
{
}

// @0x140e97780
void UITamingBar::Entity::vfunc_3()
{
    TimerEntity::vfunc_3();
    vfunc_7();
}

// @0x140e977b0
void UITamingBar::Entity::vfunc_4()
{
    UIHudEntity::Entity::vfunc_4();
    m_a0 = 0;
    m_a8 = ((struct Unk_TamingCfg*)GetClientConstants())->m_8468.FUN_140ba77c0();
    m_b0 = 1;
    m_b4 = 0;
    m_b8 = 0;
}

// @0x140e97830
void UITamingBar::Entity::vfunc_5()
{
    UIHudEntity::Entity::vfunc_5();
    FUN_140e97e00();
    if (m_38.get())
    {
        m_38->Invoke("open", m_a0, m_a8, m_b0);
        reinterpret_cast<AScript*>(((Unk_TamingEntity*)m_38.operator->()))->TryGetFloat("m_barWidth", &m_bc);
    }
}

// @0x140e97910
void UITamingBar::Entity::vfunc_6(NiPoint3* pPos)
{
    if (m_38.get())
    {
        MS2Ptr<ASMovieClip> bar = m_38->FUN_1409b4560("m_bar");
        if (bar.get())
        {
            if (m_b8 != 0)
            {
                if (0 < m_64)
                    m_68.Start(m_64);
                float fRate = m_bc / (float)m_a8;
                ((Unk_TamingClip*)bar.operator->())->SetWidthInt((int)(fRate * (float)m_a0));
                m_b8 = 0;
            }
            *pPos *= ((class GFxManager*)(class Unk_TamingUIScale*)(((class Unk_TamingUIScale*)GetGFxManager())))->GetMovieScale(m_18);
            pPos->y = pPos->y + vfunc_9();
            pPos->y = pPos->y + FUN_1412762d0(vfunc_10());
            reinterpret_cast<ASDisplayObject*>(((Unk_TamingEntity*)m_38.operator->()))->SetPositionFloat(pPos->x, pPos->y);
        }
    }
}

// @0x140e97b10
void UITamingBar::Entity::vfunc_7()
{
    if (m_38.get())
        m_38->vfunc_3(0);
}

// @0x140e97b70
int UITamingBar::Entity::vfunc_8(int n)
{
    Unk_TamingActor* pActor = (Unk_TamingActor*)FUN_140f49330();
    if (pActor == 0)
        return 1;
    if (m_b4 == 0)
        return 1;
    int nDead = pActor->IsDead();
    if (nDead != 0)
        return 1;
    Unk_TamingTamed* pTamed = static_cast<Unk_TamingTamed*>(efd::DynamicCast<CPet, PCBase>(pActor));
    if (pTamed != 0)
    {
        Unk_TamingPlayer* pPlayer = ((class Unk_TamingPlayer*)((class WorldService*)(class Unk_TamingWorld*)(((class Unk_TamingWorld*)WorldService::GetInstance())))->GetLocalPlayer());
        if (pPlayer != 0)
        {
            if (pPlayer->GetObjectId() != pTamed->GetKind())
                return 1;
        }
    }
    return TimerEntity::vfunc_8(nDead);
}

// @0x140e97c50
float UITamingBar::Entity::vfunc_9()
{
    Unk_TamingActor* pActor = (Unk_TamingActor*)FUN_140f49330();
    if (pActor == 0)
        return 0.0f;
    return pActor->FUN_141670390() + 5.0f;
}

// @0x140e97ca0
void UITamingBar::Entity::FUN_140e97ca0(int n)
{
    m_b4 = n;
}

// @0x140e97cc0
int UITamingBar::Entity::FUN_140e97cc0()
{
    return m_b4;
}

// @0x140e97ce0
void UITamingBar::Entity::FUN_140e97ce0(__int64 nCur)
{
    int bChanged;
    if (m_b8 == 0 && m_a0 == nCur)
        bChanged = 0;
    else
        bChanged = 1;
    m_b8 = bChanged;
    m_a0 = nCur;
    FUN_140f49470();
    vfunc_2();
}

// @0x140e97d70
void UITamingBar::Entity::FUN_140e97d70(__int64 nCur)
{
    int bChanged = (m_b8 == 0 && m_a0 == nCur) ? 0 : 1;
    m_a0 = nCur;
    if (m_4c != 0 && bChanged)
        m_b8 = 1;
}

// @0x140e97e00
void UITamingBar::Entity::FUN_140e97e00()
{
    Unk_TamingTamed* pTamed = static_cast<Unk_TamingTamed*>(efd::DynamicCast<CPet, PCBase>(FUN_140f49330()));
    if (pTamed != 0)
        m_b0 = pTamed->GetGradeFx();
}

// @0x140e97e50
UITamingBar::UITamingBar()
{
    m_70 = "entity_TamingBar";
}

// @0x140e97ec0
UITamingBar::~UITamingBar()
{
}

// @0x140e97f00
CString UITamingBar::GetTypeName()
{
    return CString("TamingBar");
}

// @0x140e97f50
void UITamingBar::OnLoadComplete()
{
    UIObject::OnLoadComplete();
    CreateEntityCache(m_68);
}

// FindTamingBar is defined below; declared here for its callers.
UITamingBar* FindTamingBar(int nUiId);

// @0x140e97f80
MS2Ptr<UITamingBar::Entity> GetTamingBarEntity(int nActorId)
{
    UITamingBar* pBar = FindTamingBar(0x4f3b);
    if (pBar != 0)
        return MS2Ptr<UITamingBar::Entity>(pBar->FUN_140e98220(nActorId));
    return MS2Ptr<UITamingBar::Entity>(0);
}

// @0x140e98000
void RemoveTamingBarEntity(int nActorId)
{
    UITamingBar* pBar = FindTamingBar(0x4f3b);
    if (pBar)
        pBar->ReleaseEntity(nActorId);
}

// @0x140e98040
void UITamingBar::CreateEntityCache(unsigned int nCount)
{
    MS2Ptr<ASGameEntity> pClip(dynamic_cast<ASGameEntity*>((AScript*)m_30));
    if (pClip.get())
    {
        for (unsigned int i = 0; i < nCount; i++)
        {
            Scaleform::GFx::Value v = pClip->Invoke("createCache", m_70);
            if (((Scaleform::GFx::Value*)(void*)(&v))->IsUndefined() == 0)
            {
                Entity* p = new Entity(m_28, v, 0);
                if (p)
                {
                    MS2Ptr<UIHudEntity::Entity> sp(p);
                    m_78.AddTail(sp);
                }
            }
        }
    }
}

// @0x140e98220
UITamingBar::Entity* UITamingBar::FUN_140e98220(int nActorId)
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
                                ((Unk_BannerClip*)pClip.operator->())->UpdateEntity("updateEntity", reinterpret_cast<AScript*>(((Unk_TamingEntity*)pOldClip.operator->()))->GetValue(), bNew);
                        }
                    }
                    pEntity->FUN_140f48ce0(nActorId);
                    m_a8.SetAt(nActorId, pEntity);
                    return (Entity*)pEntity.get();
                }
            }
        }
    }
    return 0;
}

// @0x140e98660
UITamingBar* FindTamingBar(int nUiId)
{
    if (reinterpret_cast<Unk_TamingUIMgr*>(TSingleton<CUIService>::GetInstance()))
    {
        MS2Ptr<UIObject> p = TSingleton<CUIService>::GetInstance()->FindObject((eUIClassID)nUiId);
        if (p.get())
            return dynamic_cast<UITamingBar*>((UIObject*)p);
    }
    return 0;
}

// @0x140e98700
Scaleform::GFx::Value AScript::Invoke(const char* szMethod, __int64 a1, __int64 a2, int a3)
{
    ASArgList args;
    args.resize(3);
    FUN_1422bcdd0(&args[0], a1);
    FUN_1422bcdd0(&args[1], a2);
    FUN_1422bccb0(&args[2], a3);
    return FUN_1422bb8f0(szMethod, args);
}

MS2_REPLACE_METHOD(0x140e97780, UITamingBar::Entity, vfunc_3, 40, 0xBDD3E5C5);
MS2_REPLACE_METHOD(0x140e977b0, UITamingBar::Entity, vfunc_4, 116, 0xF7161E34);
MS2_REPLACE_METHOD(0x140e97830, UITamingBar::Entity, vfunc_5, 204, 0x6FE42C85);
MS2_REPLACE_METHOD(0x140e97910, UITamingBar::Entity, vfunc_6, 495, 0xAC076AD4);
MS2_REPLACE_METHOD(0x140e97b10, UITamingBar::Entity, vfunc_7, 76, 0x6DBCAFA8);
MS2_REPLACE_METHOD(0x140e97b70, UITamingBar::Entity, vfunc_8, 205, 0xE27002D1);
MS2_REPLACE_METHOD(0x140e97c50, UITamingBar::Entity, vfunc_9, 60, 0x3E2188A2);
MS2_REPLACE_METHOD(0x140e97ca0, UITamingBar::Entity, FUN_140e97ca0, 25, 0x999FD793);
MS2_REPLACE_METHOD(0x140e97cc0, UITamingBar::Entity, FUN_140e97cc0, 17, 0xBA29CEEF);
MS2_REPLACE_METHOD(0x140e97ce0, UITamingBar::Entity, FUN_140e97ce0, 128, 0xEDE2E208);
MS2_REPLACE_METHOD(0x140e97d70, UITamingBar::Entity, FUN_140e97d70, 125, 0xEB25A9C5);
MS2_REPLACE_METHOD(0x140e97e00, UITamingBar::Entity, FUN_140e97e00, 66, 0x36E57BCA);
MS2_REPLACE_METHOD(0x140e97f00, UITamingBar, GetTypeName, 61, 0x443B093E);
MS2_REPLACE_METHOD(0x140e97f50, UITamingBar, OnLoadComplete, 42, 0x10016461);
MS2_REPLACE_METHOD(0x140e98040, UITamingBar, CreateEntityCache, 465, 0x70DF7900);
MS2_REPLACE_METHOD(0x140e98220, UITamingBar, FUN_140e98220, 1082, 0xCAA7BFCA);
MS2_REPLACE(0x140e98000, RemoveTamingBarEntity, 50, 0xDB13BBC3);
MS2_REPLACE(0x140e98660, FindTamingBar, 147, 0xB9785146);

MS2_EMIT_CRT_MEMMOVE_S();
