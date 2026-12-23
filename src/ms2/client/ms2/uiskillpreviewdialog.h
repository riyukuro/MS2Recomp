// Recovered UISkillPreviewDialog; names except RTTI class names and slots are invented.
#pragma once
#include "ms2/placeholder/uidialog.h"

class IUIAvatarEventListener
{
public:
    IUIAvatarEventListener();
    virtual int vfunc_o178_0(void*);
    virtual int vfunc_o178_1(void*);
    virtual int vfunc_o178_2(void*);
    virtual int vfunc_o178_3(void*);
};
MS2_CHECK_SIZE(IUIAvatarEventListener, 8);
class UIAvatarPC;

class UISkillPreviewDialog : public UIDialog, public IUIAvatarEventListener
{
public:
    UISkillPreviewDialog();
    virtual ~UISkillPreviewDialog();
    virtual CString GetTypeName();
    virtual void vfunc_26();
    virtual void vfunc_67();
    virtual int vfunc_65();
    virtual void OnLoadComplete();
    virtual void vfunc_15();
    virtual int vfunc_28(const char*, const Scaleform::GFx::Value*, unsigned int);
    virtual void vfunc_25(void*, TPtr<Unk_UISwfEntity_25>, void*, void*);
    virtual void vfunc_16();
    virtual bool vfunc_17();
    virtual int vfunc_o178_1(void*);
    virtual int vfunc_o178_0(void*);
    virtual int vfunc_o178_2(void*);
    void FUN_140e93e70(int, unsigned short);
    void CreateAvatar();
    void LoadRenderTarget();
    void UnloadRenderTarget();
    virtual int vfunc_48() { return 20163; }
private:
    MS2_LAYOUT_FRIEND;
    MS2Ptr<UIAvatarPC> m_avatar;
    int m_skill;
    unsigned short m_level;
};
MS2_CHECK_SIZE(UISkillPreviewDialog, 0x198);
MS2_CHECK_OFFSET(UISkillPreviewDialog, m_avatar, 0x180);
MS2_CHECK_OFFSET(UISkillPreviewDialog, m_skill, 0x190);
MS2_CHECK_OFFSET(UISkillPreviewDialog, m_level, 0x194);

#ifdef MS2_GMS2
// GMS2 build (/O2): the image has these inlined in other units. A unit that defines one itself gets the SKIP macro (gmatch.py).
#ifndef MS2_GMS2_SKIP_IUIAvatarEventListener__ctor
inline IUIAvatarEventListener::IUIAvatarEventListener()
{
}
#endif
#endif  // MS2_GMS2
