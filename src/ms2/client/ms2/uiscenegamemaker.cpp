// uiscenegamemaker.cpp - the scene of the Design Lab's map maker: shows the system cursor and the maker's tools while it is
// shown. Only the GMS2 client has it; the `@gms` tags give its addresses. The file name follows the class name.
// MS2-UNIT: ?\uiscenegamemaker.cpp
#ifdef MS2_GMS2
#define MS2_THIS_FILE ""

#include "ms2/placeholder/ms2stdafx.h"
#include "uiscenegamemaker.h"
#include "ms2/client/ms2/ugdmanager.h"
#include "ms2/client/ms2/uiservice.h"

// @gms 0x1407c25e0 ??0UISceneGameMaker@@QEAA@XZ
UISceneGameMaker::UISceneGameMaker()
{
    m_6c = 0x6200086;
}

// @gms 0x1407c2620 ?GetTypeName@UISceneGameMaker@@UEAA?AV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@XZ
CString UISceneGameMaker::GetTypeName()
{
    return "SceneGameMaker";
}

// @gms 0x1407c2650 ?vfunc_48@UISceneGameMaker@@UEAAHH@Z
int UISceneGameMaker::vfunc_48(int nPrevSceneId)
{
    UISceneEntity::vfunc_48(nPrevSceneId);
    ShowCursor(TRUE);
    TSingleton<CUIService>::GetInstance()->FUN_141ada6f0(m_6c);
    if (TSingleton<UGDManager>::s_instance == 0)
        new UGDManager;
    TSingleton<UGDManager>::s_instance->Show();
    return GetSceneId();
}

// @gms 0x1407c26d0 ?vfunc_49@UISceneGameMaker@@UEAAHH@Z
int UISceneGameMaker::vfunc_49(int nNextSceneId)
{
    UISceneEntity::vfunc_49(nNextSceneId);
    ShowCursor(FALSE);
    TSingleton<UGDManager>::s_instance->Hide();
    return GetSceneId();
}

// @gms 0x1407c2710 ?vfunc_57@UISceneGameMaker@@UEAAXXZ
void UISceneGameMaker::vfunc_57()
{
    UISceneEntity::vfunc_57();
}

// @gms 0x1407c2720 ?vfunc_13@UISceneGameMaker@@UEAAHXZ
int UISceneGameMaker::vfunc_13()
{
    if (UISceneEntity::vfunc_13() != 0)
        return 1;
    return 0;
}

// @gms 0x1407c2740 ?vfunc_28@UISceneGameMaker@@UEAAHPEBDPEBVValue@GFx@Scaleform@@I@Z
int UISceneGameMaker::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UISceneEntity::vfunc_28(szMethod, pArgs, nArgs) != 0)
        return 1;
    return 0;
}
#endif  // MS2_GMS2
