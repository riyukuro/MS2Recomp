// uiscenetest.cpp - the developers' scene for trying out movies: its own movie names a file to load, Ctrl+R unloads all of
// them again, Ctrl+O opens the game options and Ctrl+G the visual tracker. Only the GMS2 client has it; the `@gms` tags give
// its addresses. The file name follows the class name.
// MS2-UNIT: ?\uiscenetest.cpp
#ifdef MS2_GMS2
#define MS2_THIS_FILE ""

#include "ms2/placeholder/ms2stdafx.h"
#include <efd/SmartPointer.h>
#include "uiscenetest.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/cinputkeyhandler.h"
#include "ms2/placeholder/uiswfentitymanager.h"
#include "ms2/placeholder/cmainsystem.h"
#include "ms2/client/ms2/uiservice.h"

// The engine's service of a class id (slot 5 = cast, slot 14 of the host = service by id).
#define ST_V(n) virtual void vfunc_##n();
class Unk_StService
{
public:
    ST_V(0)
    virtual void IncRefCount();
    virtual void DecRefCount();
    ST_V(3) ST_V(4)
    virtual bool vfunc_5(unsigned int nId, void* ppOut);
    ST_V(6) ST_V(7) ST_V(8) ST_V(9) ST_V(10) ST_V(11) ST_V(12) ST_V(13) ST_V(14) ST_V(15)
    virtual void vfunc_16();                                    // opens the visual tracker
};
class Unk_StHost
{
public:
    ST_V(0) ST_V(1) ST_V(2) ST_V(3) ST_V(4) ST_V(5) ST_V(6) ST_V(7) ST_V(8) ST_V(9) ST_V(10) ST_V(11) ST_V(12) ST_V(13)
    virtual Unk_StService* vfunc_14(unsigned int nId);
};
#undef ST_V
struct Unk_StMain
{
    void* m_00;
    void* m_08;
    Unk_StHost* m_pHost;                                        // +0x10
};

// The visual tracker's service, 0 without one.
__forceinline Unk_StService* CastTracker(Unk_StService* p)
{
    Unk_StService* pOut = 0;
    if (p != 0 && p->vfunc_5(0x7002010, &pOut))
        return pOut;
    return 0;
}
__forceinline Unk_StService* GetTracker(Unk_StHost* pHost)
{
    return CastTracker(pHost->vfunc_14(0x7002010));
}

// @gms 0x140a5d7e0 ??0UISceneTest@@QEAA@XZ
UISceneTest::UISceneTest()
{
    m_6c = 0x6200021;
}

// @gms 0x140a5d850 ??1UISceneTest@@UEAA@XZ
UISceneTest::~UISceneTest()
{
}

// @gms 0x140a5d890 ?GetTypeName@UISceneTest@@UEAA?AV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@XZ
CString UISceneTest::GetTypeName()
{
    return "SceneTest";
}

// @gms 0x140a5d8c0 ?vfunc_48@UISceneTest@@UEAAHH@Z
int UISceneTest::vfunc_48(int nPrevSceneId)
{
    return UISceneEntity::vfunc_48(nPrevSceneId);
}

// @gms 0x140a5d8d0 ?vfunc_13@UISceneTest@@UEAAHXZ
int UISceneTest::vfunc_13()
{
    if (UISceneEntity::vfunc_13() != 0)
        return 1;
    if (TSingleton<CInputKeyHandler>::GetInstance()->IsKeyDown(0x1d, false, 0))
    {
        if (TSingleton<CInputKeyHandler>::GetInstance()->WasKeyPressed(0x22, false, 0))
        {
            efd::SmartPointer<Unk_StService> spTracker(
                GetTracker(reinterpret_cast<Unk_StMain*>(TSingleton<CMainSystem>::GetInstance())->m_pHost));
            if (spTracker != 0)
                spTracker->vfunc_16();
            return 1;
        }
        if (TSingleton<CInputKeyHandler>::GetInstance()->WasKeyPressed(0x18, false, 0))
        {
            TSingleton<CUIService>::GetInstance()->ToggleDialog((eUIClassID)0x4ef5);
            return 1;
        }
        if (TSingleton<CInputKeyHandler>::GetInstance()->WasKeyPressed(0x13, false, 0))
        {
            POSITION pos = m_loadedKeys.GetHeadPosition();
            while (pos != 0)
            {
                CString strKey = m_loadedKeys.GetNext(pos);
                GetUISwfEntityManager()->UnloadSwf(m_28, strKey, 0x1f);
            }
            m_loadedKeys.RemoveAll();
            return 1;
        }
    }
    return 0;
}

// @gms 0x140a5daa0 ?vfunc_14@UISceneTest@@UEAAHXZ
int UISceneTest::vfunc_14()
{
    if (UISceneEntity::vfunc_14() != 0)
        return 1;
    return 0;
}

// @gms 0x140a5dac0 ?vfunc_28@UISceneTest@@UEAAHPEBDPEBVValue@GFx@Scaleform@@I@Z
int UISceneTest::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UISceneEntity::vfunc_28(szMethod, pArgs, nArgs) != 0)
        return 1;
    ASData ret;
    if (_stricmp("OnLoadSwf", szMethod) == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs) != 0)
        {
            CString strPath = data.FUN_1422b8d30();
            CString strKey;
            GetUISwfEntityManager()->LoadSwf(m_28, strKey, strPath, 0x1f, 0, 0, 0);
            m_loadedKeys.AddTail(strKey);
            return 1;
        }
    }
    return 0;
}

// @gms 0x140a5dd30 ?OnLoadComplete@UISceneTest@@UEAAXXZ
void UISceneTest::OnLoadComplete()
{
    UISceneEntity::OnLoadComplete();
}
#endif  // MS2_GMS2
