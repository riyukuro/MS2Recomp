// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). UIAdventureLevelExpBar.
// MS2-UNIT: unit_140ba6b20
// MS2-RANGE: 0x140ba6b20-0x140ba7d90 .text$mn
// MS2-RANGE: 0x1400c9a30-0x1400c9ba0 .text$di
// MS2-FUNCTIONAL: 6cf0 is behaviour-equivalent; the exe loads nLevel into ecx for the setPoint max-level compare (cmp ecx,eax vs our cmp [mem],eax).
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ?vfunc_48@UIAdventureLevelExpBar@@UEAAHXZ 0x140ba7c70 ; unique
// MS2-PINS-END tplpin
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"
#include "unit_140ba6b20.h"
#include "ms2/placeholder/header_statics_a.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/asgameentity.h"
#include "ms2/placeholder/asobj.h"
#include "ms2/placeholder/fittingdollpc.h"
#include "ms2/ms2format.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/placeholder/uistatuseventdispatcher.h"
#include "ms2/placeholder/creservedwordtable.h"
#include "ms2/placeholder/gfxmanager.h"
#include "ms2/client/ms2/uiservice.h"
#include "ms2/placeholder/cgameoption.h"
#include "ms2/client/ms2/worldservice.h"
#include <string.h>
#include "ms2/placeholder/wcformat.h"  // C3: FUN_14028dfa0 wrappers
#include "ms2/placeholder/clientconstants.h"  // C3: Common::Constants::Value<unsigned int>::Get
#include "ms2/placeholder/crideedata.h"

// return types of the getters this unit calls
class CReservedWordTable;
class UIStatusEventDispatcher;
class Unk_SingletonObj1;

// ---- unit-local views of exe objects ----

// The settings singleton (FUN_1401d3200): the exp-per-level value at +0x91e8 and the level cap at +0x9298.
class Unk_AdvCfgExp
{
public:
    __int64 FUN_140ba77c0();                                        // the value, widened
};
class Unk_AdvCfgLevel
{
};
unsigned short FUN_140ba4b30(class Unk_ALConstU16* p);   // C3: was a Unk_AdvCfgLevel member view (uiadventureleveldialog.cpp)
class Unk_AdvGlobals
{
public:
    char m_pad_0000[0x91e8 /*GMS2 0x99d8*/];
    Unk_AdvCfgExp m_91e8;
    char m_pad_91e9[0x9298 /*GMS2 0x9a88*/ - 0x91e9 /*GMS2 0x99d9*/];
    Unk_AdvCfgLevel m_9298;
};
// C3: was FUN_1401d3200 (= TSingleton<Client::Constants>::GetInstance, GetClientConstants())

class Unk_140166410* FUN_140166410();   // C3: was FUN_140166410
struct Unk_AdvCfgData { char m_pad_00[8]; unsigned char m_bShowPoint; };
// FUN_14025e7a0 (the GFxManager singleton, 0x14025e7a0) is declared in gfxmanager.h
int FUN_1412755a0();
int FUN_1418dd0c0();                                                // height of the exp bar
CStringW FUN_1409404f0(__int64 n);                                  // the number as text
void FUN_1422bcd70(Scaleform::GFx::Value* pValue, float f);
void FUN_1422bcea0(Scaleform::GFx::Value* pValue, const wchar_t* psz);
void SetBoolean(Scaleform::GFx::Value* pValue, bool b);

extern __int64 DAT_143ab2958;                                       // current exp
extern unsigned int DAT_143ab2960;                                  // adventure level threshold
extern __int64 DAT_143ab2968;
extern unsigned int DAT_143af62d4;                                  // base height of the bar

// The mount of the player: m_basic.m_nHidePCInfo of its riding row is nonzero while riding.
class Ridee : public PCBase { public: MS2SvrPtr<CRideeData> GetData(); };   // C3: member view (held through efd::SmartPointer<Ridee>)
class Unk_AdvActor : public PC { };
class Unk_AdvWorld { };

// The bar clip: ASGameEntity declares only slots 0..5; slot 25 is "validateNow".
class Unk_AdvEntity : public ASGameEntity
{
public:
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24();
    virtual void vfunc_25();
    Scaleform::GFx::Value FUN_140ba79c0(const char* szMethod, float a1, float a2, CStringW a3, bool a4);
};

// The null tests of m_30 / the holder come from other units.
#ifndef MS2_GMS2
template <> bool MS2Ptr<AScript>::operator==(AScript* p) const;
template <> MS2Ptr<ASMovieClip> UISwfEntity::GetChild<ASMovieClip>(const CString& strName);
#endif  // !MS2_GMS2
MS2Ptr<ASGameEntity> CreateGameEntity(int nUiId, const Scaleform::GFx::Value& root);
struct Unk_AdvPtrView { void* m_pad_00; void* m_p; };

// @0x140ba6b20
UIAdventureLevelExpBar::UIAdventureLevelExpBar()
{
    m_2c = 0x10;
}

// @0x140ba6ba0
UIAdventureLevelExpBar::~UIAdventureLevelExpBar()
{
}

// @0x140ba6c00
CString UIAdventureLevelExpBar::GetTypeName()
{
    return "AdventureLevelExpBar";
}

// @0x140ba6c50
void UIAdventureLevelExpBar::vfunc_2()
{
    if (FUN_1412755a0())
        return;
    LoadSwf(0x10, 0, 0);
}

// @0x140ba6c90
void UIAdventureLevelExpBar::vfunc_3()
{
    if (FUN_1412755a0())
        return;
    FUN_1422dc080();
    TSingleton<UIStatusEventDispatcher>::GetInstance()->FUN_141b0cd90(static_cast<UIStatusEventListener*>(this));
}

// @0x140ba6cf0
void UIAdventureLevelExpBar::SetPoint(__int64 nGain)
{
    MS2Ptr<ASGameEntity> pEntity(dynamic_cast<ASGameEntity*>((AScript*)m_30));
    if (pEntity == 0)
        return;
    Unk_AdvActor* pPlayer = ((class Unk_AdvActor*)((class WorldService*)(class Unk_AdvWorld*)(reinterpret_cast<Unk_AdvWorld*>(WorldService::GetInstance())))->GetLocalPlayer());
    if (pPlayer == 0)
        return;
    float fCur = (float)(GetCurrentExp() * 100) / (float)GetExpPerLevel();
    float fNext = (float)(GetDisplayedExp() * 100) / (float)GetExpPerLevel();
    if (nGain < 0)
        nGain = 0;
    if (nGain > GetExpPerLevel() - GetCurrentExp())
        nGain = GetExpPerLevel() - GetCurrentExp();
    static_cast<Unk_AdvEntity*>(pEntity.operator->())->FUN_140ba79c0("setPoint", fCur, fNext, StringFormat(L"0", nGain), pPlayer->vfunc_78() >= FUN_140ba4b30(reinterpret_cast<class Unk_ALConstU16*>(&reinterpret_cast<Unk_AdvGlobals*>(((class Unk_AdvGlobals*)GetClientConstants()))->m_9298)));
}

// @0x140ba6fa0
__int64 UIAdventureLevelExpBar::GetCurrentExp()
{
    return DAT_143ab2958;
}

// @0x140ba6fc0
__int64 UIAdventureLevelExpBar::GetExpPerLevel()
{
    return reinterpret_cast<Unk_AdvGlobals*>(((class Unk_AdvGlobals*)GetClientConstants()))->m_91e8.FUN_140ba77c0();
}

// @0x140ba6ff0
__int64 UIAdventureLevelExpBar::GetDisplayedExp()
{
    Unk_AdvActor* pPlayer = ((class Unk_AdvActor*)((class WorldService*)(class Unk_AdvWorld*)(reinterpret_cast<Unk_AdvWorld*>(WorldService::GetInstance())))->GetLocalPlayer());
    if (pPlayer == 0)
        return 0;
    if ((unsigned int)pPlayer->vfunc_141() <= DAT_143ab2960)
        return GetExpPerLevel();
    if (pPlayer->vfunc_141() == (int)(DAT_143ab2960 + 1))
        return DAT_143ab2968;
    return 0;
}

// @0x140ba7080
void UIAdventureLevelExpBar::SetPointVisible(int nVisible)
{
    if (MS2Ptr<ASMovieClip> spPoint = GetChild<ASMovieClip>("m_point"))
        spPoint->vfunc_3(nVisible);
}

// @0x140ba7130
void UIAdventureLevelExpBar::FUN_140ba7130()
{
    int nVisible = 1;
    Unk_AdvActor* pPlayer = ((class Unk_AdvActor*)((class WorldService*)(class Unk_AdvWorld*)(reinterpret_cast<Unk_AdvWorld*>(WorldService::GetInstance())))->GetLocalPlayer());
    if (pPlayer == 0)
        return;
    efd::SmartPointer<Ridee> spHolder(pPlayer->GetRidee());
    if (spHolder != 0)
    {
        bool bMounted = spHolder->GetData()->m_basic.m_nHidePCInfo != 0 ? 1 : 0;
        if (bMounted)
            nVisible = 0;
    }
    MS2Ptr<ASGameEntity> pEntity(dynamic_cast<ASGameEntity*>((AScript*)m_30));
    if (pEntity.get())
        pEntity->vfunc_3(nVisible);
}

// @0x140ba72b0
void UIAdventureLevelExpBar::OnLoadComplete()
{
    UIObject::OnLoadComplete();
    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0xbd) == false)
    {
        vfunc_3();
    }
    else
    {
        SetPoint(0);
        SetPointVisible(reinterpret_cast<Unk_AdvCfgData*>(TSingleton<CGameOption>::GetInstance()->GetStatus())->m_bShowPoint);
        TSingleton<UIStatusEventDispatcher>::GetInstance()->FUN_141b0cd00(static_cast<UIStatusEventListener*>(this));
        FUN_140ba7130();
    }
}

// @0x140ba7360
void UIAdventureLevelExpBar::vfunc_43()
{
    MS2Ptr<ASGameEntity> pEntity(dynamic_cast<ASGameEntity*>((AScript*)m_30));
    if (pEntity.get())
    {
        reinterpret_cast<ASDisplayObject*>(pEntity.operator->())->SetWidthFloat((float)DAT_143af62d4 * GetGFxManager()->GetMovieScale(m_28));
        pEntity->Invoke("setExpBarHeight", (unsigned int)FUN_1418dd0c0());
        static_cast<Unk_AdvEntity*>(pEntity.operator->())->vfunc_25();
    }
}

// @0x140ba74a0
void UIAdventureLevelExpBar::vfunc_45(Scaleform::GFx::Value* pRetVal, const CString& strMethod, ASData* pArgs)
{
    if ((strMethod == "getExp"))
    {
        CStringW strText = FUN_14028dfa0<CStringW, CStringW>(L"s_tooltip_adventure_exp", FUN_1409404f0(GetCurrentExp()), FUN_1409404f0(GetExpPerLevel()));
        TSingleton<CReservedWordTable>::GetInstance()->ReplaceValueWords(strText);
        ASObj obj(2);
        obj.SetWStringMember("text", CStringW(strText));
        *pRetVal = obj.GetValue();
    }
}

// @0x140ba7630
void UIAdventureLevelExpBar::vfunc_oa0_20(int a1)
{
    FUN_140ba7130();
}

// @0x140ba7660
int UIAdventureLevelExpBar::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UISwfEntity::vfunc_28(szMethod, pArgs, nArgs) != 0)
        return 1;
    if (_stricmp("OnClickBar", szMethod) == 0)
    {
        if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0xfb))
            (((CUIService*)(TSingleton<CUIService>::GetInstance()))->ToggleDialog((eUIClassID)(0x4f67)));
        else
            (((CUIService*)(TSingleton<CUIService>::GetInstance()))->ToggleDialog((eUIClassID)(0x4f87)));
        return 1;
    }
    return 0;
}

// @0x140ba7710
void UIAdventureLevelExpBar::vfunc_41(const Scaleform::GFx::Value& root)
{
    m_30 = CreateGameEntity(m_28, root);
}

// @0x140ba77c0
__int64 Unk_AdvCfgExp::FUN_140ba77c0()
{
    return *reinterpret_cast<Common::Constants::Value<unsigned int>*>(this)->Get();
}

// @0x140ba77e0
MS2Ptr<ASGameEntity> CreateGameEntity(int nUiId, const Scaleform::GFx::Value& root)
{
    MS2Ptr<ASGameEntity> pEntity(new ASGameEntity(root, nUiId));
    return pEntity;
}

// @0x140ba7ae0
MS2Ptr<ASGameEntity>& MovePtr(MS2Ptr<ASGameEntity>& kDst, MS2Ptr<ASGameEntity>& kSrc)
{
    reinterpret_cast<Unk_AdvPtrView&>(kDst).m_p = reinterpret_cast<Unk_AdvPtrView&>(kSrc).m_p;
    reinterpret_cast<Unk_AdvPtrView&>(kSrc).m_p = 0;
    return kDst;
}

// @0x140ba7930
#ifndef MS2_GMS2
template <> MS2Ptr<ASMovieClip> UISwfEntity::GetChild<ASMovieClip>(const CString& strName)
{
    if (m_30 == 0)
        return MS2Ptr<ASMovieClip>(0);
    return m_30->FUN_1409b4560(strName);
}
#endif  // !MS2_GMS2

// @0x140ba79c0
Scaleform::GFx::Value Unk_AdvEntity::FUN_140ba79c0(const char* szMethod, float a1, float a2, CStringW a3, bool a4)
{
    ASArgList args;
    args.resize(4);
    FUN_1422bcd70(&args[0], a1);
    FUN_1422bcd70(&args[1], a2);
    FUN_1422bcea0(&args[2], (const wchar_t*)a3);
    SetBoolean(&args[3], a4);
    return FUN_1422bb8f0(szMethod, args);
}

MS2_EMIT_CRT_MEMMOVE_S();

// ---- hooks ----
MS2_REPLACE_METHOD(0x140BA6C00, UIAdventureLevelExpBar, GetTypeName, 61, 0x03DBAB78);
MS2_REPLACE_METHOD(0x140BA6C50, UIAdventureLevelExpBar, vfunc_2, 46, 0x50B56EF6);
MS2_REPLACE_METHOD(0x140BA6C90, UIAdventureLevelExpBar, vfunc_3, 86, 0x5CC41CD8);
MS2_REPLACE_METHOD(0x140BA6CF0, UIAdventureLevelExpBar, SetPoint, 667, 0x4F7A655A);
MS2_REPLACE_METHOD(0x140BA6FA0, UIAdventureLevelExpBar, GetCurrentExp, 13, 0x31C12830);
MS2_REPLACE_METHOD(0x140BA6FC0, UIAdventureLevelExpBar, GetExpPerLevel, 33, 0xD9472748);
MS2_REPLACE_METHOD(0x140BA6FF0, UIAdventureLevelExpBar, GetDisplayedExp, 125, 0x8CB7B8DE);
MS2_REPLACE_METHOD(0x140BA7080, UIAdventureLevelExpBar, SetPointVisible, 163, 0x8CCBB6DC);
MS2_REPLACE_METHOD(0x140BA7130, UIAdventureLevelExpBar, FUN_140ba7130, 363, 0xBB4BD534);
MS2_REPLACE_METHOD(0x140BA72B0, UIAdventureLevelExpBar, OnLoadComplete, 169, 0x23076E24);
MS2_REPLACE_METHOD(0x140BA7360, UIAdventureLevelExpBar, vfunc_43, 302, 0x59D7B96F);
MS2_REPLACE_METHOD(0x140BA74A0, UIAdventureLevelExpBar, vfunc_45, 393, 0xC541FAD8);
MS2_REPLACE_METHOD(0x140BA7660, UIAdventureLevelExpBar, vfunc_28, 158, 0x9E0791F5);
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142ca1560-0x142ca15f0 .text$yd
