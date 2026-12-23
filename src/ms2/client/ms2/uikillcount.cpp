// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). UIKillCount.
// MS2-UNIT: ?\uikillcount.cpp
// MS2-RANGE: 0x1419df070-0x1419df870 .text$mn
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"
#include "uikillcount.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/asgameentity.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/client/ms2/pcbase.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/placeholder/cnpc.h"  // C3: CNpc (efd::DynamicCast<CNpc, PCBase>)

// ---- unit-local views of exe objects ----

// The settings singleton: the minimum shown kill count at +0xc1e0.
class Unk_KcInt { };
int FUN_14025a620(class Unk_ConstVal*);   // Constants::Value<int> read
class Unk_KcGlobals
{
public:
    char m_pad_0000[0xc1e0];
    Unk_KcInt m_c1e0;
};
#ifndef MS2_GMS2
namespace Client { class Constants; } template<class T> class TSingleton; template<> class TSingleton<Client::Constants> { public: static Client::Constants* GetInstance(); }; class Unk_SingletonObj1;   // C3: was FUN_1401d3200 (= TSingleton<Client::Constants>::GetInstance)
#else   // MS2_GMS2
namespace Client { class Constants; } template<class T> class TSingleton; template<> class TSingleton<Client::Constants> { public: static Client::Constants* s_instance; static Client::Constants* GetInstance() { return s_instance; } }; class Unk_SingletonObj1;   // C3: was FUN_1401d3200 (= TSingleton<Client::Constants>::GetInstance)
#endif  // !MS2_GMS2

int FUN_141277f40();                                                // next UI layer (unused here)
unsigned long GetTickCountMs2();   // C3: was FUN_140869420
class Unk_KcWorld { };

#ifdef MS2_GMS2
class WorldService; template <class T> class TSingleton;
template <> class TSingleton<WorldService> { public: static WorldService* s_instance; };
#endif  // MS2_GMS2
class WorldService   // C3: member view for the former free stand-ins
{
public:
    void* GetLocalPlayer();
#ifndef MS2_GMS2
    static class WorldService* GetInstance();
#else   // MS2_GMS2
    static WorldService* GetInstance() { return TSingleton<WorldService>::s_instance; }
#endif  // !MS2_GMS2
};
CStringW GetStringCommonByKey(const CStringW& strKey);                     // string table text
MS2Ptr<ASGameEntity> CreateGameEntity(int nUiId, const Scaleform::GFx::Value& root);
void FUN_1422bccb0(Scaleform::GFx::Value* pValue, int n);
void FUN_1422bcda0(Scaleform::GFx::Value* pValue, double n);

// The movie's root: "show" takes (count, count, bonus).
class Unk_KcScript : public AScript
{
public:
    Scaleform::GFx::Value FUN_1419df740(const char* szMethod, int a1, int a2, double a3);
};

// The root as an ASGameEntity: slot 25 is "validateNow" (ASGameEntity declares only slots 0..5).
class Unk_KcEntity : public ASGameEntity
{
public:
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24();
    virtual void vfunc_25();
};

// @0x1419df070
UIKillCount::UIKillCount()
{
    m_nShown = 0;
    m_nMinShow = 0;
    m_58 = 0;
    m_nMinShow = FUN_14025a620(reinterpret_cast<Unk_ConstVal*>(&((class Unk_KcGlobals*)reinterpret_cast<Unk_SingletonObj1*>(TSingleton<Client::Constants>::GetInstance()))->m_c1e0));
    m_2c = 0x14;
}

// @0x1419df130
UIKillCount::~UIKillCount()
{
}

// @0x1419df180
CString UIKillCount::GetTypeName()
{
    return "KillCount";
}

// @0x1419df1d0
void UIKillCount::vfunc_2()
{
    UIHeadUpDisplay::vfunc_2();
}

// @0x1419df1f0
void UIKillCount::vfunc_3()
{
    m_nShown = 0;
    UIHeadUpDisplay::vfunc_3();
}

// @0x1419df220
void UIKillCount::Hide()
{
    if (m_nShown == 0)
        return;
    if (m_30.get())
        m_30.operator->()->Invoke("hide");
    m_nShown = 0;
}

// @0x1419df2a0
void UIKillCount::OnNpcKilled(void* pKilled)
{
    PCBase* pMob = efd::DynamicCast<CNpc, PCBase>(reinterpret_cast<PCBase*>(pKilled));
    if (pMob != 0)
    {
        __int64 nMax = pMob->FUN_141670a60(4);
        __int64 nCur = pMob->FUN_141670a00(4);
        if (0 < nMax && nCur == 0)
        {
            if (pMob->IsDead() == 0)
            {
                PCBase* pPlayer = ((class PCBase*)((class WorldService*)(class Unk_KcWorld*)(((class Unk_KcWorld*)WorldService::GetInstance())))->GetLocalPlayer());
                if (pPlayer != 0)
                {
                    if (m_kill.RegisterKill(pPlayer->vfunc_78(), pMob->vfunc_78()) != 0)
                        ShowKillCount();
                }
            }
        }
    }
}

// @0x1419df3a0
void UIKillCount::vfunc_43()
{
    MS2Ptr<ASGameEntity> pEntity(dynamic_cast<ASGameEntity*>((AScript*)m_30));
    if (pEntity.get())
        static_cast<Unk_KcEntity*>(pEntity.operator->())->vfunc_25();
}

// @0x1419df440
int UIKillCount::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UISwfEntity::vfunc_28(szMethod, pArgs, nArgs))
        return 1;
    return 0;
}

// @0x1419df490
void UIKillCount::vfunc_15()
{
    if (static_cast<bool>(m_30.get()) && 0 < m_nShown)
    {
        if (m_kill.IsComboAlive(GetTickCountMs2()) == 0)
            Hide();
    }
    UISwfEntity::vfunc_15();
}

// @0x1419df510
void UIKillCount::vfunc_41(const Scaleform::GFx::Value& root)
{
    m_30 = CreateGameEntity(m_28, root);
}

// @0x1419df580
void UIKillCount::ShowKillCount()
{
    if (((MS2Ptr<AScript>*)(void*)(&m_30))->IsNull())
        return;
    int nCount = m_kill.GetCount();
    if (0 < m_nShown && m_nShown > nCount)
    {
        Hide();
        return;
    }
    if (nCount < m_nMinShow)
        return;
    m_nShown = nCount;
    static_cast<Unk_KcScript*>(m_30.operator->())->FUN_1419df740("show", m_kill.GetGrade(), nCount, m_kill.GetBonusExpRate());
    ShowKillCountBalloon();
}

// @0x1419df6a0
void UIKillCount::ShowKillCountBalloon()
{
    CStringW strKey = m_kill.GetKillCountMessage();
    if (!strKey.IsEmpty())
    {
        PCBase* pPlayer = ((class PCBase*)((class WorldService*)(class Unk_KcWorld*)(((class Unk_KcWorld*)WorldService::GetInstance())))->GetLocalPlayer());
        if (pPlayer != 0)
            pPlayer->ShowChatBalloon(GetStringCommonByKey(strKey));
    }
}

// @0x1419df740
Scaleform::GFx::Value Unk_KcScript::FUN_1419df740(const char* szMethod, int a1, int a2, double a3)
{
    ASArgList args;
    args.resize(3);
    FUN_1422bccb0(&args[0], a1);
    FUN_1422bccb0(&args[1], a2);
    FUN_1422bcda0(&args[2], a3);
    return FUN_1422bb8f0(szMethod, args);
}

// ---- hooks ----
MS2_REPLACE_METHOD(0x1419DF180, UIKillCount, GetTypeName, 61, 0xDD8FB31B);
MS2_REPLACE_METHOD(0x1419DF1D0, UIKillCount, vfunc_2, 24, 0xB52C074C);
MS2_REPLACE_METHOD(0x1419DF1F0, UIKillCount, vfunc_3, 39, 0x061EB3D3);
MS2_REPLACE_METHOD(0x1419DF220, UIKillCount, Hide, 114, 0xF6132C6B);
MS2_REPLACE_METHOD(0x1419DF2A0, UIKillCount, OnNpcKilled, 243, 0xBE09A6B2);
MS2_REPLACE_METHOD(0x1419DF3A0, UIKillCount, vfunc_43, 146, 0xFE5648CE);
MS2_REPLACE_METHOD(0x1419DF440, UIKillCount, vfunc_28, 67, 0x50ABE63D);
MS2_REPLACE_METHOD(0x1419DF490, UIKillCount, vfunc_15, 116, 0x0BC74B31);
MS2_REPLACE_METHOD(0x1419DF510, UIKillCount, vfunc_41, 99, 0x18E52093);
MS2_REPLACE_METHOD(0x1419DF580, UIKillCount, ShowKillCount, 272, 0x416394CB);
MS2_REPLACE_METHOD(0x1419DF6A0, UIKillCount, ShowKillCountBalloon, 147, 0x9B449C28);
