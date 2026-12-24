// uiscenegamematinee.h - UISceneGameMatinee ("SceneGameMatinee", scene id 0x620001e, 0xb0 bytes): the scene in which a
// matinee plays. Only the GMS2 client has the class; header name assumed.
#pragma once
#ifdef MS2_GMS2
#include "ms2/gfxui/uisceneentity.h"

class UIMatinee;

class UISceneGameMatinee : public UISceneEntity
{
public:
    UISceneGameMatinee();
    virtual ~UISceneGameMatinee();
    virtual CString GetTypeName();                              //  1 "SceneGameMatinee"
    virtual void vfunc_15();
    virtual int vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs);
    virtual int vfunc_48(int nPrevSceneId);                     // 48 shown
    virtual int vfunc_49(int nNextSceneId);                     // 49 hidden

public:
    UIMatinee* m_pMatinee;                                      // +0xa8 the scene's movie
};
MS2_CHECK_OFFSET(UISceneGameMatinee, m_pMatinee, 0xa8);
MS2_CHECK_SIZE(UISceneGameMatinee, 0xb0);
#endif  // MS2_GMS2
