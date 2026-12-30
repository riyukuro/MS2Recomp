// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). UIActionTooltip: see uiactiontooltip.h.
// MS2-UNIT: ?\uiactiontooltip.cpp
// MS2-RANGE: 0x1418b1520-0x1418b25f0 .text$mn
// MS2-PIN: ??_GUIActionTooltip@@UEAAPEAXI@Z 0x1418b2480
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uiactiontooltip.cpp"    // assumed
#include "ms2/placeholder/ms2stdafx.h"

#include "uiactiontooltip.h"

#include "worldservice.h"
#include "ms2/placeholder/chomeprivilege.h"
#include "mypc.h"
#include "ms2/placeholder/ascript.h"
#include "ms2/placeholder/asgameentity.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"

#include <NiPoint2.h>
#include "ms2/client/ms2/uiservice.h"  // C3: CUIService::FUN_141adc940
#include "ms2/placeholder/ichromamanager.h"  // C3: ChromaSDK::GetChromaManager
#include "ms2/commonfiles/os.h"

#ifdef MS2_GMS2
#include "ms2/placeholder/clientconstants.h"
#endif  // MS2_GMS2

// ---- unit-local placeholders (unrecovered helpers; promote to src/ms2/placeholder/ when shared) ----

#ifndef MS2_GMS2
// This assignment COMDAT belongs to the earlier unit at 0x140ba7780.
template <> template <>
MS2Ptr<AScript>& MS2Ptr<AScript>::operator=<ASGameEntity>(const MS2Ptr<ASGameEntity>&);
#endif  // !MS2_GMS2

MS2Ptr<ASGameEntity> CreateGameEntity(int n, const Scaleform::GFx::Value& v);    // new ASGameEntity(v, n)

// The client's world service and the local player (worldservice.h spells the player as void*).
struct Unk_MiActionState* Unk_PlayerActionState(struct Unk_MiPlayer*);   // C3: was FUN_140a7b810

// The ui manager (FUN_1403ed2b0) and the dialogue singleton.
class Unk_AtUIMgr { public: };           // FUN_1403ed2b0's return type
class CUIService;
void* GetUITalkManager();
class UITalkManager   // C3: member view for the former free stand-ins
{
public:
    int GetTalking();
};


// The key hint table (GetKeyTable) and the options flag behind FUN_1409a8b10.
class CKeyTable { public: CStringW GetActionKeyName(int nAction, int nPriority); };   // ckeytable.h's key table (its GetKeyTable decl is aliased)
class Unk_SoundSink* GetKeyTable();   // C3: the key table (calls cast back)
class CGameOption;
struct Unk_GpState* GetGamepadState(class Unk_GpSettings*);   // C3: was GetGamepadState
int FUN_141277f40();   // C3: was FUN_141277f40

// The client constants singleton: two values at +0xc768 / +0xc7c0 give the screen origin.
class Unk_AtConst { public: void* m_unknown; };
int FUN_14025a620(class Unk_ConstVal*);   // C3: was Unk_AtConst::FUN_14025a620
class Unk_AtConstants
{
public:
    char m_pad_0[0xc768 /*GMS2 0xc958*/];
    Unk_AtConst m_c768;
    char m_pad_c770[0xc7c0 /*GMS2 0xc9b0*/ - 0xc770 /*GMS2 0xc960*/];
    Unk_AtConst m_c7c0;
};
MS2_CHECK_OFFSET(Unk_AtConstants, m_c7c0, 0xc7c0 /*GMS2 0xc9b0*/);
#ifndef MS2_GMS2
namespace Client { class Constants; } template<class T> class TSingleton; template<> class TSingleton<Client::Constants> { public: static Client::Constants* GetInstance(); }; class Unk_SingletonObj1;   // C3: was FUN_1401d3200 (= TSingleton<Client::Constants>::GetInstance)
#else   // MS2_GMS2
#include "ms2/placeholder/clientconstants.h"
#endif  // !MS2_GMS2

// The target point accessors (a "valid" flag then the point, see Unk_AkoTarget).
#ifndef MS2_GMS2
bool Unk_GcVec3HasValue(struct Unk_GcOptVec3 const*);   // C3: was FUN_1413b58d0
bool Unk_GcVec3IsNull(struct Unk_GcOptVec3 const*);   // C3: was FUN_1413b5870
struct Unk_GcOptVec3   // C3: member view for the former free stand-ins
{
public:
    Vector3& GetValue();
    const Vector3& GetValue() const;
};
#else   // MS2_GMS2
struct Unk_GcOptVec3
{
public:
    Vector3& GetValue() { return reinterpret_cast<Vector3&>(m_x); }
    const Vector3& GetValue() const { return reinterpret_cast<const Vector3&>(m_x); }
    bool m_bSet; float m_x; float m_y; float m_z;
};
inline bool Unk_GcVec3HasValue(const Unk_GcOptVec3* p) { return p->m_bSet; }
inline bool Unk_GcVec3IsNull(const Unk_GcOptVec3* p) { return p->m_bSet == false; }
#endif  // !MS2_GMS2
void WorldToScreen(Vector3 ptWorld, efd::Point2* pScreen);        // project a world point to the screen
#ifndef MS2_GMS2
template <class T> T ClampProxyValue(const T& x, T lo, T hi);   // C3: userproxy.cpp
#else   // MS2_GMS2
template <class T> inline T ClampProxyValue(const T& x, T lo, T hi) { return x < lo ? lo : (x > hi ? hi : x); }
#endif  // !MS2_GMS2

/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

// @0x1418b1520
UIActionTooltip::UIActionTooltip()
    : m_pAction(0)
{
    m_58 = 0;
    m_2c = 9;
    m_28 = FUN_141277f40();
}

// @0x1418b15e0
CString UIActionTooltip::GetTypeName()
{
    return "ActionTooltip";
}

// @0x1418b1630
void UIActionTooltip::vfunc_15()
{
    if (FUN_1418b2140() != 0)
        HideAction();
    else if (m_pAction != 0)
        FUN_1418b1ef0();
    else
    {
        if (FUN_1418b23a0() != 0x1e)
            FUN_1418b1ab0();
    }
}

// @0x1418b1690
void UIActionTooltip::vfunc_43()
{
}

// @0x1418b16a0
void UIActionTooltip::vfunc_2()
{
    UIHeadUpDisplay::vfunc_2();
}

// @0x1418b16c0
void UIActionTooltip::vfunc_3()
{
    HideAction();
    UIHeadUpDisplay::vfunc_3();
}

// @0x1418b16f0
void UIActionTooltip::FUN_1418b16f0()
{
#ifndef MS2_GMS2
    if (FUN_1418b23a0() == 0x1e || operator==(FUN_1418b1a20(), L""))
        HideAction();
    else if (FUN_1418b2140() != 0)
        HideAction();
    else
        FUN_1418b1ab0();
#else   // MS2_GMS2
    if (FUN_1418b23a0() == 0x1e || operator==(FUN_1418b1a20(), L"")) {
        HideAction();
        return;
    }
    if (FUN_1418b2140() != 0) {
        HideAction();
        return;
    }
    FUN_1418b1ab0();
#endif  // !MS2_GMS2
}

// @0x1418b17d0
ActionKeyObject* UIActionTooltip::GetAction()
{
    return m_pAction;
}

// @0x1418b17f0
CStringW UIActionTooltip::GetTitle()
{
    return m_strTitle;
}

// @0x1418b1840
CStringW UIActionTooltip::GetText()
{
    return m_strText;
}

// @0x1418b1890
void UIActionTooltip::vfunc_41(const Scaleform::GFx::Value& root)
{
    m_30 = CreateGameEntity(m_28, root);
}

// @0x1418b1900
ActionKeyObject* UIActionTooltip::GetCurrentAction()
{
    MyPC* pPlayer = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pPlayer == 0)
        return 0;
    return ((class Unk_ActionKeyManager*)Unk_PlayerActionState((struct Unk_MiPlayer*)(pPlayer)))->GetCurrentAction();
}

// @0x1418b1950
int UIActionTooltip::FUN_1418b1950()
{
    int nId;
    if (FUN_1418b23a0() == 0x1d)
        nId = 0x493e3;
    else
        nId = 0x493e2;
    return nId;
}

// @0x1418b1990
CStringW UIActionTooltip::GetKeyHintText()
{
    int nFlag = *((unsigned char const*)GetGamepadState((class Unk_GpSettings*)((void*)TSingleton<CGameOption>::GetInstance()))) ? 2 : 0;
    int nId = FUN_1418b1950();
    return reinterpret_cast<CKeyTable*>(GetKeyTable())->GetActionKeyName(nId, nFlag);
}

// @0x1418b1a20
CStringW UIActionTooltip::FUN_1418b1a20()
{
    ActionKeyObject* pAction = GetCurrentAction();
    if (pAction == 0)
        return CStringW(L"");
    return pAction->vfunc_6();
}

// @0x1418b1ab0
void UIActionTooltip::FUN_1418b1ab0()
{
    if (m_30.get() != 0)
    {
        ActionKeyObject* pAction = GetCurrentAction();
        if (pAction != 0 && pAction->vfunc_6() != L"")
        {
            m_pAction = pAction;
            m_strTitle = pAction->vfunc_7();
            m_strText = pAction->vfunc_6();
            m_kTarget = m_pAction->vfunc_12();
            const float fLift = 75.0f;
            if (Unk_GcVec3HasValue((struct Unk_GcOptVec3*)(struct Unk_AkoTarget*)(&m_kTarget)))
                const_cast<Vector3&>(((const struct Unk_GcOptVec3*)(struct Unk_AkoTarget*)(&m_kTarget))->GetValue()).z += fLift;
            FUN_1418b1ef0();
            m_30->FUN_1412e80d0("show", GetKeyHintText(), pAction->vfunc_6(), pAction->vfunc_8());
            ChromaSDK::GetChromaManager()->OnKeySkill(FUN_1418b1950(), 0);
        }
    }
}

// @0x1418b1e60
void UIActionTooltip::HideAction()
{
    if (m_pAction == 0)
        return;
    if (m_30.get() != 0)
    {
        m_pAction = 0;
        m_30->Invoke("hide");
    }
    ChromaSDK::GetChromaManager()->ResetKeys(0);
}

// @0x1418b1ef0
void UIActionTooltip::FUN_1418b1ef0()
{
    MS2Ptr<ASGameEntity> spEntity(dynamic_cast<ASGameEntity*>(m_30.get()));
    if (spEntity.get() != 0)
    {
        if (Unk_GcVec3IsNull((struct Unk_GcOptVec3 const*)(&m_kTarget)))
        {
            int nX = FUN_14025a620((class Unk_ConstVal*)&((class Unk_AtConstants*)reinterpret_cast<Unk_SingletonObj1*>(TSingleton<Client::Constants>::GetInstance()))->m_c768);
            int nY = FUN_14025a620((class Unk_ConstVal*)&((class Unk_AtConstants*)reinterpret_cast<Unk_SingletonObj1*>(TSingleton<Client::Constants>::GetInstance()))->m_c7c0);
            int nCenterX = (int)((float)spEntity->ASDisplayObject::FUN_1422c1500() * 0.5f + (float)nX);
            int nCenterY = (int)((float)spEntity->ASDisplayObject::FUN_1422c1530() * 0.5f + (float)nY);
            spEntity->SetPositionInt(nCenterX, nCenterY);
        }
        else
        {
            efd::Point2 kScreen;
            WorldToScreen(*((Vector3*)&((struct Unk_GcOptVec3*)(struct Unk_AkoTarget*)(&m_kTarget))->GetValue()), &kScreen);
            int nWidth = spEntity->ASDisplayObject::FUN_1422c1500();
            float fX = ClampProxyValue<float>(kScreen.x, 0, (float)(nWidth - spEntity->GetWidthCeil()));
            int nHeight = spEntity->ASDisplayObject::FUN_1422c1530();
            float fY = ClampProxyValue<float>(kScreen.y, 0, (float)(nHeight - spEntity->GetHeightCeil()));
            spEntity->SetPositionFloat(fX, fY);
        }
    }
}

// @0x1418b2140
int UIActionTooltip::FUN_1418b2140()
{
    MyPC* pPlayer = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pPlayer == 0)
        return 1;
    if (((class Unk_ActionKeyManager*)Unk_PlayerActionState((struct Unk_MiPlayer*)(pPlayer)))->IsEnabled() == 0)
        return 1;
    switch (FUN_1418b23a0())
    {
    case 0x14:
    case 0x16:
        return ((class UITalkManager*)(void*)(GetUITalkManager()))->GetTalking();
    case 0x10:
        return TSingleton<CUIService>::GetInstance()->IsDialogClosed((eUIClassID)0x4e56) == 0;
    case 4:
    case 0x11:
    case 0x12:
    {
        MyPC* pMyPC = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
        if (pMyPC == 0)
            return 1;
        return pMyPC->GetCurStateId() == 0x19;
    }
    case 0xe:
        return TSingleton<CUIService>::GetInstance()->IsDialogClosed((eUIClassID)0x4e77) == 0;
    case 0x13:
        return TSingleton<CUIService>::GetInstance()->IsDialogClosed((eUIClassID)0x4ebd) == 0;
    case 0x1a:
    {
        MyPC* pMyPC = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
        if (pMyPC == 0)
            return 1;
        return pMyPC->GetCurStateId() == 0x3d;
    }
    case 0x1c:
    {
        MyPC* pMyPC = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
        if (pMyPC == 0)
            return 1;
        return pMyPC->GetCurStateId() == 0x3e;
    }
    }
    return 0;
}

// @0x1418b23a0
int UIActionTooltip::FUN_1418b23a0()
{
    MyPC* pPlayer = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pPlayer == 0)
        return 0x1e;
    return ((class Unk_ActionKeyManager*)Unk_PlayerActionState((struct Unk_MiPlayer*)(pPlayer)))->GetCur();
}

MS2_EMIT_CRT_MEMMOVE_S();
