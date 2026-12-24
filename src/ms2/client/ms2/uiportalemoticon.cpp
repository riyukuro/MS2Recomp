// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). UIPortalEmoticon: see uiportalemoticon.h.
// MS2-UNIT: unit_140f9b9c0
// MS2-RANGE: 0x140f9b9c0-0x140f9c1e0 .text$mn
// MS2-PIN: ??_GUIPortalEmoticon@@UEAAPEAXI@Z 0x140f9c130
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uiportalemoticon.cpp"    // assumed
#include "ms2/placeholder/ms2stdafx.h"
#include <efd/Point3.h>

#include "uiportalemoticon.h"

#include "ms2/placeholder/ascript.h"
#include "ms2/placeholder/asgameentity.h"
#include "ms2/placeholder/asdisplayobject.h"
#include "ms2/placeholder/uiswfentitymanager.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/commonfiles/os.h"   // C3: TSingleton<CameraMgr>

// ---- unit-local placeholders (unrecovered helpers; promote to src/ms2/placeholder/ when shared) ----

// This assignment COMDAT belongs to the earlier unit at 0x140ba7780.
#ifndef MS2_GMS2
template <> template <>
MS2Ptr<AScript>& MS2Ptr<AScript>::operator=<ASGameEntity>(const MS2Ptr<ASGameEntity>&);
#endif  // !MS2_GMS2

MS2Ptr<ASGameEntity> CreateGameEntity(int n, const Scaleform::GFx::Value& v);    // new ASGameEntity(v, n)

// The camera (FUN_1409478c0): projects a world point to the screen.
class NiPoint3;
class CameraMgr { public: bool FUN_140af0700(const efd::Point3& kWorld, NiPoint3& kScreen); };   // C3: world to screen (was a Unk_PeCamera view)
#ifndef MS2_GMS2
template<> CameraMgr* TSingleton<CameraMgr>::GetInstance();   // C3: the real accessor (0x1409478c0; actioncameramode.cpp defines it)
#else   // MS2_GMS2
#endif  // !MS2_GMS2

// The ui scale service: scale of a layer.
class Unk_PeScale;
class Unk_AltStringMgr* GetGFxManager();   // C3: was GetGFxManager
class GFxManager   // C3: member view for the former free stand-ins
{
public:
    float GetMovieScale(int);
};

// ASGameEntity's slots beyond ASDisplayObject's 0-5 (only slot 24, +0xc0, is used here).
class Unk_PeEntity : public ASGameEntity
{
public:
    virtual void Unk_Slot6(); virtual void Unk_Slot7(); virtual void Unk_Slot8(); virtual void Unk_Slot9();
    virtual void Unk_Slot10(); virtual void Unk_Slot11(); virtual void Unk_Slot12(); virtual void Unk_Slot13();
    virtual void Unk_Slot14(); virtual void Unk_Slot15(); virtual void Unk_Slot16(); virtual void Unk_Slot17();
    virtual void Unk_Slot18(); virtual void Unk_Slot19(); virtual void Unk_Slot20(); virtual void Unk_Slot21();
    virtual void Unk_Slot22(); virtual void Unk_Slot23();
    virtual void vfunc_24(bool b);
};

#define DAT_143b01a60 (*(const Vector3*)&efd::Point3::ZERO)          // C3: was extern const Vector3 DAT_143b01a60

/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

// @0x140f9b9c0
UIPortalEmoticon::UIPortalEmoticon()
    : m_ptWorld(DAT_143b01a60), m_bShown(0), m_bPending(0)
{
    m_28 = 0;
    m_2c = 4;
    m_58 = 0;
    LoadSwf(m_2c, m_44, 0);
}

// @0x140f9baa0
UIPortalEmoticon::~UIPortalEmoticon()
{
}

// @0x140f9bb00
CString UIPortalEmoticon::GetTypeName()
{
    return "PortalEmoticon";
}

// @0x140f9bb50
int UIPortalEmoticon::IsShown()
{
    return m_bShown;
}

// @0x140f9bb70
void UIPortalEmoticon::FUN_140f9bb70()
{
    m_bPending = 1;
    m_bShown = 1;
}

// @0x140f9bba0
void UIPortalEmoticon::Hide()
{
    m_bPending = 0;
    m_bShown = 0;
}

// @0x140f9bbd0
void UIPortalEmoticon::Unregister()
{
    GetUISwfEntityManager()->RemoveEntity(MS2Ptr<UISwfEntity>(this));
    m_bPending = 0;
    m_bShown = 0;
}

// @0x140f9bc40
void UIPortalEmoticon::SetWorldPosition(Vector3 ptWorld)
{
    m_ptWorld = ptWorld;
    (m_ptWorld += Vector3(0.0f, 0.0f, 150.0f));
}

// @0x140f9bca0
void UIPortalEmoticon::SetName(const CStringW& strName)
{
    m_strName = strName;
}

// @0x140f9bce0
void UIPortalEmoticon::vfunc_2()
{
    UIObject::vfunc_2();
    LoadSwf(m_2c, m_44, 0);
    FUN_140f9bb70();
}

// @0x140f9bd30
void UIPortalEmoticon::vfunc_3()
{
    UIObject::vfunc_3();
    FUN_1422dc080();
    Hide();
}

// @0x140f9bd70
void UIPortalEmoticon::vfunc_52()
{
    if (((MS2Ptr<AScript>*)(void*)(&m_30))->IsNull())
        return;
    MS2Ptr<ASGameEntity> spEntity(dynamic_cast<ASGameEntity*>((AScript*)m_30));
    if (spEntity.get() != 0)
    {
        spEntity->Invoke("open", m_strName);
        spEntity->vfunc_24(true);   // invalidate + validateNow
        spEntity->SetAlpha(50.0f);
        vfunc_8(1);
        m_bPending = 0;
    }
}

// @0x140f9bee0
void UIPortalEmoticon::vfunc_15()
{
    UIObject::vfunc_15();
    if (((MS2Ptr<AScript>*)(void*)(&m_30))->IsNull())
        return;
    if (m_bPending != 0)
        vfunc_52();
    if (IsShown())
        UpdateScreenPosition();
    else
        vfunc_8(0);
}

// @0x140f9bf70
void UIPortalEmoticon::UpdateScreenPosition()
{
    Vector3 ptScreen;
    if (TSingleton<CameraMgr>::GetInstance()->FUN_140af0700(reinterpret_cast<const efd::Point3&>(m_ptWorld), reinterpret_cast<NiPoint3&>(ptScreen)))
    {
        {
            MS2Ptr<ASGameEntity> spEntity(dynamic_cast<ASGameEntity*>((AScript*)m_30));
            if (spEntity.get() != 0)
            {
                reinterpret_cast<efd::Point3&>(ptScreen) *= ((class GFxManager*)(class Unk_PeScale*)(((class Unk_PeScale*)GetGFxManager())))->GetMovieScale(m_28);
                spEntity->SetPositionFloat(ptScreen.x, ptScreen.y);
            }
        }
        vfunc_8(1);
    }
    else
        vfunc_8(0);
}

// @0x140f9c090
void UIPortalEmoticon::vfunc_41(const Scaleform::GFx::Value& root)
{
    m_30 = CreateGameEntity(m_28, root);
}

MS2_EMIT_CRT_MEMMOVE_S();
