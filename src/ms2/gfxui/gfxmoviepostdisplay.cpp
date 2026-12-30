// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). GFxMoviePostDisplay, the post-display movie of the GFx
// UI library. See gfxmoviepostdisplay.h.
// MS2-UNIT: ?\gfxmoviepostdisplay.cpp
// MS2-RANGE: 0x1422f3990-0x1422f4270 .text$mn
//
// The unit name and directory are assumed (the GFx UI library 0x1422b0000-0x142304000 has no __FILE__ strings).
#include "ms2/placeholder/ms2stdafx.h"
#include <windowsx.h>

#include "gfxmoviepostdisplay.h"
#include "uiswfentity.h"
#include "ms2/placeholder/uiswfentitymanager.h"
#include "hook/ms2hook.h"
#include "ms2/placeholder/gfxmanager.h"

#ifdef MS2_GMS2
#include "ms2/placeholder/asdisplayobject.h"
#include "ms2/placeholder/asmoviecliploader.h"
#endif  // MS2_GMS2

// The UISwfEntityManager slots the movies call (vftable 0x143112518; the shared placeholder declares no virtuals). Both
// take the swf key and the AS root object by value (the callee destroys them).
class Unk_SwfEntityManagerSlots
{
public:
    virtual void vfunc_0();
    virtual void vfunc_1();
    virtual void vfunc_2();
    virtual void vfunc_3();
    virtual void vfunc_4();
    virtual void vfunc_5();
    virtual void vfunc_6();
    virtual void vfunc_7(CString strKey, Scaleform::GFx::Value vRoot);              // 0x1422d2870 swf "loadInit"
    virtual void vfunc_8(CString strKey, Scaleform::GFx::Value vRoot);              // 0x1422d29a0
    virtual void vfunc_9(CString strKey, Scaleform::GFx::Value vRoot, float fTime); // 0x1422d2a30 swf "loadComplete"
};

// FUN_14025e7a0 (the GFxManager singleton, 0x14025e7a0) is declared in gfxmanager.h

class CLogString* GetLogString();
template<class T, class U> void Unk_FileLog(CLogString* log, int level, int category, const wchar_t* format,
                                            const T& a0, const U& a1);   // filesystem.cpp


// @0x1422f3990
GFxMoviePostDisplay::GFxMoviePostDisplay()
{
    m_18 = 3;
}

// @0x1422f39d0
GFxMoviePostDisplay::~GFxMoviePostDisplay()
{
}

// @0x1422f3a00
void GFxMoviePostDisplay::vfunc_4(void* pMovie, const char* szEvent, const Scaleform::GFx::Value* pArgs, unsigned nArgs)
{
    if (nArgs < 1)
        return;
    GFxMovie::vfunc_4(pMovie, szEvent, pArgs, nArgs);
    if (_stricmp("initializeClass", szEvent) == 0)
    {
        if (nArgs > 1)
        {
            Scaleform::GFx::Value vStage(pArgs[0]);
            Scaleform::GFx::Value vLoader(pArgs[1]);
            SetStage(CreateStage(m_18, vStage));
            SetMovieClipLoader(CreateMovieClipLoader(m_18, vLoader));
            GetGFxManager()->UpdateStageSize(m_18);
            RegisterFormatFunction();
            InvokeCommonCallback();
        }
    }
    else
    {
        const char* szName = pArgs[0].GetString();
        if (_stricmp("loadInit", szName) == 0)
        {
            Scaleform::GFx::Value vRoot(pArgs[1]);
            if (vRoot.IsObject())
                ((Unk_SwfEntityManagerSlots*)GetUISwfEntityManager())->vfunc_7(szEvent, vRoot);
        }
        else if (_stricmp("loadComplete", szName) == 0)
        {
            Scaleform::GFx::Value vRoot(pArgs[1]);
            if (vRoot.IsObject())
                ((Unk_SwfEntityManagerSlots*)GetUISwfEntityManager())->vfunc_9(szEvent, vRoot, 0.0f);
        }
        else if (_stricmp("playSound", szName) == 0)
        {
            MS2Ptr<UISwfEntity> spEntity = GetUISwfEntityManager()->GetUISwfEntity(szEvent);
            if ((spEntity.get() ? true : false) && spEntity->FUN_1422dc390() != 0)
            {
                CString strSound(pArgs[1].GetString());
                spEntity->vfunc_29(&strSound);      // slot 29 takes the sound name (const CString&)
            }
        }
        else
        {
            MS2Ptr<UISwfEntity> spEntity = GetUISwfEntityManager()->GetUISwfEntity(szEvent);
            if (spEntity.get())
            {
                if (_stricmp("OnTopMostLayer", szName) == 0)
                    GetUISwfEntityManager()->FUN_1422d4dd0(szEvent);
                if (spEntity->FUN_1422dc390() != 0)
                    spEntity->vfunc_28(szName, &pArgs[1], nArgs - 1);
                else
                    Unk_FileLog(GetLogString(), 2, 0x1a, L"DispatchEvent Warning[{0}][{1}]", szEvent, szName);
            }
        }
    }
}
MS2_REPLACE_METHOD(0x1422F3A00, GFxMoviePostDisplay, vfunc_4, 1649, 0xE2F61AF7);

// @0x1422f4080
int GFxMoviePostDisplay::vfunc_14(void* hwnd, unsigned msg, unsigned __int64 wParam, __int64 lParam)
{
    switch (msg)
    {
    case WM_MOUSEMOVE:
        {
            float x = (float)GET_X_LPARAM(lParam);
            float y = (float)GET_Y_LPARAM(lParam);
            vfunc_26(hwnd, x, y);
            return 1;
        }
        break;
    case WM_LBUTTONUP:
        {
            float x = (float)GET_X_LPARAM(lParam);
            float y = (float)GET_Y_LPARAM(lParam);
            ReleaseCapture();
            vfunc_31(hwnd, x, y);
            return 1;
        }
        break;
    case WM_LBUTTONDOWN:
        {
            float x = (float)GET_X_LPARAM(lParam);
            float y = (float)GET_Y_LPARAM(lParam);
            SetCapture((HWND)hwnd);
            vfunc_32(hwnd, x, y);
            return 1;
        }
        break;
    }
    return 0;
}
MS2_REPLACE_METHOD(0x1422F4080, GFxMoviePostDisplay, vfunc_14, 371, 0x9A7EF996);

// MS2-PIN: ??_GGFxMoviePostDisplay@@UEAAPEAXI@Z 0x1422f4200
