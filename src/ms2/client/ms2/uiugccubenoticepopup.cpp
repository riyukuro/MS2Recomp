// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). UIUGCCubeNoticePopup: see uiugccubenoticepopup.h.
// MS2-UNIT: unit_140fb49b0
// MS2-RANGE: 0x140fb49b0-0x140fb53d0 .text$mn
// MS2-RANGE: 0x1400e21b0-0x1400e2230 .text$di
// MS2-PIN: ??_GUIUGCCubeNoticePopup@@UEAAPEAXI@Z 0x140fb5260
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uiugccubenoticepopup.cpp"    // assumed
#include "ms2/placeholder/ms2stdafx.h"
#include <efd/Point3.h>

#include "uiugccubenoticepopup.h"

#include "worldservice.h"
#include "ms2/placeholder/ascript.h"
#include "ms2/placeholder/asgameentity.h"
#include "ms2/placeholder/asdisplayobject.h"
#include "ms2/placeholder/uiswfentitymanager.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/commonfiles/os.h"   // C3: TSingleton<CameraMgr>

// ---- header statics (.text$di): a shared header's condition keys and a null pointer holder ----
// @0x1400e21b0
static CString s_skill("skill");
// @0x1400e21e0
static CString s_stun("stun");
#include <egf/EntityID.h>   // B22: was class Unk_BuddyHandle (ctor 0x1401cd100 = egf::EntityID(efd::UInt64))
// @0x1400e2210
static egf::EntityID s_pointer(0);

// ---- unit-local placeholders (unrecovered helpers; promote to src/ms2/placeholder/ when shared) ----

// This assignment COMDAT belongs to the earlier unit at 0x140ba7780.
#ifndef MS2_GMS2
template <> template <>
MS2Ptr<AScript>& MS2Ptr<AScript>::operator=<ASGameEntity>(const MS2Ptr<ASGameEntity>&);
#endif  // !MS2_GMS2

MS2Ptr<ASGameEntity> CreateGameEntity(int n, const Scaleform::GFx::Value& v);    // new ASGameEntity(v, n)

#define DAT_143b01a60 (*(const Vector3*)&efd::Point3::ZERO)          // C3: was extern const Vector3 DAT_143b01a60

// The camera (FUN_1409478c0): projects a world point to the screen.
class NiPoint3;
class CameraMgr { public: bool FUN_140af0700(const efd::Point3& kWorld, NiPoint3& kScreen); };   // C3: world to screen (was a Unk_UnpCamera view)
#ifndef MS2_GMS2
template<> CameraMgr* TSingleton<CameraMgr>::GetInstance();   // C3: the real accessor (0x1409478c0; actioncameramode.cpp defines it)
#else   // MS2_GMS2
#endif  // !MS2_GMS2

// The ui scale service: scale of a layer.
class Unk_UnpScale;
class Unk_AltStringMgr* GetGFxManager();   // C3: was GetGFxManager
class GFxManager   // C3: member view for the former free stand-ins
{
public:
    float GetMovieScale(int);
};

/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

// @0x140fb49b0
UIUGCCubeNoticePopup::UIUGCCubeNoticePopup()
    : m_ptWorld(DAT_143b01a60), m_bShown(0), m_bPending(0), m_bVisible(0)
{
    m_58 = 0;
    LoadSwf(7, 0, 0);
}

// @0x140fb4aa0
UIUGCCubeNoticePopup::~UIUGCCubeNoticePopup()
{
}

// @0x140fb4b10
CString UIUGCCubeNoticePopup::GetTypeName()
{
    return "UGCCubeNoticePopup";
}

// @0x140fb4b60
void UIUGCCubeNoticePopup::OnLoadComplete()
{
    UIObject::OnLoadComplete();
    SetVisible(1);
}

// @0x140fb4b90
int UIUGCCubeNoticePopup::IsShown()
{
    return m_bShown;
}

// @0x140fb4bb0
void UIUGCCubeNoticePopup::StartShowing()
{
    m_bPending = 1;
    m_bShown = 1;
}

// @0x140fb4be0
void UIUGCCubeNoticePopup::StopShowing()
{
    GetUISwfEntityManager()->RemoveEntity(MS2Ptr<UISwfEntity>(this));
    m_bPending = 0;
    m_bShown = 0;
}

// @0x140fb4c50
void UIUGCCubeNoticePopup::SetPtWorld(Vector3 ptWorld)
{
    m_ptWorld = ptWorld;
}

// @0x140fb4c80
void UIUGCCubeNoticePopup::SetIdEntity(const egf::EntityID& id)
{
    m_idEntity = id;
}

// @0x140fb4cc0
void UIUGCCubeNoticePopup::SetText(const CStringW& strTitle, const CStringW& strText)
{
    m_strTitle = strTitle;
    m_strText = strText;
}

// @0x140fb4d10
void UIUGCCubeNoticePopup::vfunc_52()
{
    if (((MS2Ptr<AScript>*)(void*)(&m_30))->IsNull())
        return;
    MS2Ptr<ASMovieClip> spClip(dynamic_cast<ASMovieClip*>((AScript*)m_30));
    if (spClip.get() != 0)
    {
        vfunc_8(0);
        m_bPending = 0;
    }
}

// @0x140fb4dc0
void UIUGCCubeNoticePopup::vfunc_15()
{
    UIObject::vfunc_15();
    if (((MS2Ptr<AScript>*)(void*)(&m_30))->IsNull())
        return;
    void* pPlayer = WorldService::GetInstance()->GetLocalPlayer();
    if (pPlayer == 0)
        return;
    if (m_bPending != 0)
        vfunc_52();
    if (IsShown() != 0)
        UpdateScreenPosition();
    else
        vfunc_8(0);
}

// @0x140fb4e60
int UIUGCCubeNoticePopup::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UIObject::vfunc_28(szMethod, pArgs, nArgs) != 0)
        return 1;
    return 0;
}

// @0x140fb4eb0
void UIUGCCubeNoticePopup::UpdateScreenPosition()
{
    void* pPlayer = WorldService::GetInstance()->GetLocalPlayer();
    if (pPlayer == 0)
        return;
    if (m_bVisible != 0)
    {
        Vector3 ptScreen;
        if (TSingleton<CameraMgr>::GetInstance()->FUN_140af0700(reinterpret_cast<const efd::Point3&>(m_ptWorld), reinterpret_cast<NiPoint3&>(ptScreen)))
        {
            MS2Ptr<ASGameEntity> spEntity(dynamic_cast<ASGameEntity*>((AScript*)m_30));
            if (spEntity.get() != 0)
            {
                vfunc_8(1);
                reinterpret_cast<efd::Point3&>(ptScreen) *= ((class GFxManager*)(class Unk_UnpScale*)(((class Unk_UnpScale*)GetGFxManager())))->GetMovieScale(m_28);
                spEntity->SetPositionFloat(ptScreen.x - (float)(spEntity->GetWidthCeil() / 2), (ptScreen.y - (float)spEntity->GetHeightCeil()) - 15.0f);
            }
        }
        else
            vfunc_8(0);
    }
}

// @0x140fb5080
void UIUGCCubeNoticePopup::SetVisible(int bShow)
{
    if (((MS2Ptr<AScript>*)(void*)(&m_30))->IsNull())
        return;
    if (m_bVisible == bShow)
        return;
    m_bVisible = bShow;
    if (bShow != 0)
        m_30->Invoke("setText", m_strTitle, m_strText);
    m_30->Invoke("setShow", bShow);
}

// @0x140fb51f0
void UIUGCCubeNoticePopup::vfunc_41(const Scaleform::GFx::Value& root)
{
    m_30 = CreateGameEntity(m_28, root);
}

MS2_EMIT_CRT_MEMMOVE_S();
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142caa860-0x142caa8a0 .text$yd
