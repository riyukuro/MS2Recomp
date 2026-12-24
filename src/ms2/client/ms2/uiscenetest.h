// uiscenetest.h - UISceneTest ("SceneTest", scene id 0x6200021, 0xd8 bytes): the developers' scene for trying out movies.
// Only the GMS2 client has the class; header name assumed.
#pragma once
#ifdef MS2_GMS2
#include "ms2/gfxui/uisceneentity.h"

class UISceneTest : public UISceneEntity
{
public:
    UISceneTest();
    virtual ~UISceneTest();
    virtual CString GetTypeName();                              //  1 "SceneTest"
    virtual int vfunc_13();                                     // keys
    virtual int vfunc_14();
    virtual void OnLoadComplete();
    virtual int vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs);   // "OnLoadSwf"
    virtual int vfunc_48(int nPrevSceneId);                     // 48 shown

public:
    ATL::CAtlList<CString> m_loadedKeys;                        // +0xa8 the movies loaded by the scene
};
MS2_CHECK_OFFSET(UISceneTest, m_loadedKeys, 0xa8);
MS2_CHECK_SIZE(UISceneTest, 0xd8);
#endif  // MS2_GMS2
