// uiscenegamemaker.h - UISceneGameMaker ("SceneGameMaker", scene id 0x6200086, 0xa8 bytes): the scene of the Design Lab's map
// maker. Only the GMS2 client has the class; header name assumed.
#pragma once
#ifdef MS2_GMS2
#include "ms2/gfxui/uisceneentity.h"

class UISceneGameMaker : public UISceneEntity
{
public:
    UISceneGameMaker();
    virtual CString GetTypeName();                              //  1 "SceneGameMaker"
    virtual int vfunc_13();
    virtual int vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs);
    virtual int vfunc_48(int nPrevSceneId);                     // 48 shown
    virtual int vfunc_49(int nNextSceneId);                     // 49 hidden
    virtual void vfunc_57();
};
MS2_CHECK_SIZE(UISceneGameMaker, 0xa8);
#endif  // MS2_GMS2
