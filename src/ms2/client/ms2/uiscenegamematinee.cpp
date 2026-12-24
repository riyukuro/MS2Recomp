// uiscenegamematinee.cpp - the scene in which a matinee plays: its movie and the talk window 0x4e62 are open while it is
// shown. Only the GMS2 client has it; the `@gms` tags give its addresses. The file name follows the class name.
// MS2-UNIT: ?\uiscenegamematinee.cpp
#ifdef MS2_GMS2
#define MS2_THIS_FILE ""

#include "ms2/placeholder/ms2stdafx.h"
#include "uiscenegamematinee.h"
#include "ms2/client/ms2/uimatinee.h"
#include "ms2/client/ms2/uiservice.h"

// @gms 0x140e3a480 ??0UISceneGameMatinee@@QEAA@XZ
UISceneGameMatinee::UISceneGameMatinee()
{
    m_6c = 0x620001e;
    m_pMatinee = new UIMatinee;
}

// @gms 0x140e3a4f0 ??1UISceneGameMatinee@@UEAA@XZ
UISceneGameMatinee::~UISceneGameMatinee()
{
    m_pMatinee = 0;
}

// @gms 0x140e3a520 ?GetTypeName@UISceneGameMatinee@@UEAA?AV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@XZ
CString UISceneGameMatinee::GetTypeName()
{
    return "SceneGameMatinee";
}

// @gms 0x140e3a550 ?vfunc_48@UISceneGameMatinee@@UEAAHH@Z
int UISceneGameMatinee::vfunc_48(int nPrevSceneId)
{
    UISceneEntity::vfunc_48(nPrevSceneId);
    m_pMatinee->Load();
    TSingleton<CUIService>::GetInstance()->OpenDialog((eUIClassID)0x4e62);
    return GetSceneId();
}

// @gms 0x140e3a590 ?vfunc_49@UISceneGameMatinee@@UEAAHH@Z
int UISceneGameMatinee::vfunc_49(int nNextSceneId)
{
    UISceneEntity::vfunc_49(nNextSceneId);
    m_pMatinee->Unload();
    TSingleton<CUIService>::GetInstance()->CloseDialog((eUIClassID)0x4e62);
    return GetSceneId();
}

// @gms 0x140e3a5d0 ?vfunc_15@UISceneGameMatinee@@UEAAXXZ
void UISceneGameMatinee::vfunc_15()
{
    UISceneEntity::vfunc_15();
}

// @gms 0x140e3a5e0 ?vfunc_28@UISceneGameMatinee@@UEAAHPEBDPEBVValue@GFx@Scaleform@@I@Z
int UISceneGameMatinee::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UISceneEntity::vfunc_28(szMethod, pArgs, nArgs) != 0)
        return 1;
    return 0;
}
#endif  // MS2_GMS2
