// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). CInputKeyHandler (the debug-mode / key-binding gate in front of the
// input service) with its NotifyDebugMode notice and the TSingleton<CInputKeyHandler> glue. See ms2/placeholder/cinputkeyhandler.h.
// MS2-UNIT: unit_14116d540
// MS2-RANGE: 0x14116d540-0x14116e3f0 .text$mn
// MS2-PIN: ??1NotifyDebugMode@@UEAA@XZ 0x14116df30
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"

#include <new>

#include <NiAVObject.h>
#include <NiTexture.h>
#include <NiSourceTexture.h>
#include <NiTexturingProperty.h>
#include <NiStringExtraData.h>
#include "ms2/placeholder/cinputkeyhandler.h"
#include "ms2/placeholder/notifyobject.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/client/ms2/ms2inputservice.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/placeholder/ckeytable.h"
#include "ms2/placeholder/notifysystem.h"
#include "ms2/client/ms2/nifeffectparam.h"
#include "ms2/client/ms2/uiservice.h"
#include "ms2/placeholder/cgameoption.h"
#include "ms2/client/ms2/instrumentmanager.h"

// return types of the getters this unit calls
struct Unk_PmFixedItem;

// The notice posted when the debug mode toggles (the name virtual GetTypeName lives in another unit).
class NotifyDebugMode : public NotifyObject
{
public:
    NotifyDebugMode(bool bOn);                              // 0x14116ded0
    virtual ~NotifyDebugMode() = default;                   // 0x14116df30
    virtual CStringW GetTypeName();                             // 0x140db4c70
    bool m_bOn;                                             // +0x18
};
MS2_CHECK_SIZE(NotifyDebugMode, 0x20);

// ---- unit-local views of the exe objects and unrecovered callees --------------------------------------------------------

class Unk_KhUI : public CUIService { };   // CUIService (C3: FUN_141adbd10 is CUIService's)
class Unk_KhCamera : public CInstrumentManager { };
struct Unk_PmFixedItem* GetInstrumentManager();   // C3: was GetInstrumentManager
// FUN_1409331f0 (the CKeyTable instance) is declared in ckeytable.h
class Unk_140166410* FUN_140166410();   // C3: was FUN_140166410
struct Unk_GpState* GetGamepadState(class Unk_GpSettings*);   // C3: the real function (0x140a58500, gameoptiongamepad.cpp)
class Unk_SingletonObj* FUN_140939a10();   // C3: was FUN_140939a10
MS2InputService* FUN_140a58540();                           // TSingleton<MS2InputService>::GetInstance
void FUN_1412751b0(const CStringW& text, int nType);        // chat/system line

class Unk_ResourceMgr* GetNifLoadingService();   // C3: was GetNifLoadingService
#ifndef MS2_GMS2
class NiMaterialInstance { public: void ClearCachedShader(void); }; class Unk_KhSkinView : public NiMaterialInstance {};
class NiRenderObject   // C3: member view for the former free stand-ins
{
public:
    class NiMaterialInstance const* GetActiveMaterialInstance() const;
};
#else   // MS2_GMS2
#include <NiRenderObject.h>
#endif  // !MS2_GMS2

extern int DAT_143ab2914;                                   // the GM level
extern int g_bAppActive;                                   // input enabled

int FUN_14116e010(int nLevel);                               // 1 when 1 <= nLevel <= 100

// ---- CInputKeyHandler -----------------------------------------------------------------------------------------------------

// @0x14116d540
CInputKeyHandler::CInputKeyHandler()
{
    m_bDebugMode = false;
    m_bModifier1 = false;
    m_bModifier2 = false;
    m_b0b = false;
    m_b0c = false;
}

// @0x14116d5a0
CInputKeyHandler::~CInputKeyHandler()
{
}

// @0x14116d5d0
void CInputKeyHandler::SetDebugMode(bool bOn)
{
    if (bOn == true && DAT_143ab2914 < 50)
        return;
    {
        m_bDebugMode = bOn;
        CStringW strMsg;
        const wchar_t* pszState;
        if (IsDebugMode())
            pszState = L"On !! (command '/?' - help)";
        else
            pszState = L"Off";
        strMsg.Format(L"Debug Mode: %s", pszState);
        FUN_1412751b0(strMsg, 20);
        ((class NotifySystem*)FUN_140939a10())->Post(MS2Ptr<NotifyObject>(new NotifyDebugMode(m_bDebugMode)));
    }
}
MS2_REPLACE_METHOD(0x14116D5D0, CInputKeyHandler, SetDebugMode, 317, 0x97A7D3E9);

// @0x14116d720
bool CInputKeyHandler::IsDebugMode()
{
    if (FUN_14116e010(DAT_143ab2914) != 0 && DAT_143ab2914 < 50)
        return false;
    return m_bDebugMode;
}
MS2_REPLACE_METHOD(0x14116D720, CInputKeyHandler, IsDebugMode, 51, 0xE6F88370);

// @0x14116d760
void CInputKeyHandler::SetModifier1(bool b)
{
    m_bModifier1 = b;
}
MS2_REPLACE_METHOD(0x14116D760, CInputKeyHandler, SetModifier1, 23, 0xF9F55C0C);

// @0x14116d780
void CInputKeyHandler::SetModifier2(bool b)
{
    m_bModifier2 = b;
}
MS2_REPLACE_METHOD(0x14116D780, CInputKeyHandler, SetModifier2, 23, 0x21F96C9B);

// @0x14116d7a0
bool CInputKeyHandler::FUN_14116d7a0(unsigned nMask)
{
    if (reinterpret_cast<Unk_KhUI*>(TSingleton<CUIService>::GetInstance())->IsTextFieldFocused() != 0 && (nMask & 2) != 0)
        return true;
    if (reinterpret_cast<Unk_KhCamera*>(((class Unk_KhCamera*)GetInstrumentManager()))->IsEnsemble() != 0 && (nMask & 4) != 0)
        return true;
    if (m_bModifier1 != false && (nMask & 1) != 0)
        return true;
    if (m_bModifier2 != false && (nMask & 8) != 0)
        return true;
    return false;
}
MS2_REPLACE_METHOD(0x14116D7A0, CInputKeyHandler, FUN_14116d7a0, 143, 0x00EC7853);

// @0x14116d840
bool CInputKeyHandler::IsEscapePressed()
{
    if (FUN_140a58540()->WasKeyPressedGated(1))
        return true;
    if (GetKeyTable()->IsActionKeyPressed(0x49409) != 0)
        return true;
    return false;
}
MS2_REPLACE_METHOD(0x14116D840, CInputKeyHandler, IsEscapePressed, 71, 0x5C1438AB);

// @0x14116d890
bool CInputKeyHandler::IsEnterPressed(bool bAlt)
{
    if (FUN_140a58540()->WasKeyPressedGated(0x1c))
        return true;
    if (GetKeyTable()->IsActionKeyPressed(0x49408) != 0)
        return true;
#ifndef MS2_GMS2
    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0xb5) == true)
    {
        if (*reinterpret_cast<unsigned char*>(GetGamepadState(reinterpret_cast<Unk_GpSettings*>(TSingleton<CGameOption>::GetInstance()))) != 0)
        {
            if (reinterpret_cast<Unk_KhUI*>(TSingleton<CUIService>::GetInstance())->IsTextFieldFocused() != 0)
                return false;
        }
    }
    if (bAlt != false)
    {
        if (GetKeyTable()->IsActionKeyPressed(0x493e2) != 0)
            return true;
    }
#else   // MS2_GMS2
    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0xc9) == true
        && *reinterpret_cast<unsigned char*>(GetGamepadState(reinterpret_cast<Unk_GpSettings*>(TSingleton<CGameOption>::GetInstance()))) != 0
        && reinterpret_cast<Unk_KhUI*>(TSingleton<CUIService>::GetInstance())->IsTextFieldFocused() == 0
        && GetKeyTable()->IsActionKeyPressed(0x493e2) != 0)
        return true;
#endif  // !MS2_GMS2
    return false;
}
MS2_REPLACE_METHOD(0x14116D890, CInputKeyHandler, IsEnterPressed, 180, 0x2308ADB8);

#ifdef MS2_GMS2
// The released counterparts of the two tests above. No caller is left in the image.
// @gms 0x140954620 ?IsEscapeReleased@CInputKeyHandler@@QEAA_NXZ
bool CInputKeyHandler::IsEscapeReleased()
{
    if (FUN_140a58540()->WasKeyReleasedGated(1))
        return true;
    if (GetKeyTable()->IsActionKeyReleased(0x49409) != 0)
        return true;
    return false;
}

// @gms 0x1409546f0 ?IsEnterReleased@CInputKeyHandler@@QEAA_NXZ
bool CInputKeyHandler::IsEnterReleased()
{
    if (FUN_140a58540()->WasKeyReleasedGated(0x1c))
        return true;
    if (GetKeyTable()->IsActionKeyReleased(0x49408) != 0)
        return true;
    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0xc9) == true
        && *reinterpret_cast<unsigned char*>(GetGamepadState(reinterpret_cast<Unk_GpSettings*>(TSingleton<CGameOption>::GetInstance()))) != 0
        && reinterpret_cast<Unk_KhUI*>(TSingleton<CUIService>::GetInstance())->IsTextFieldFocused() == 0
        && GetKeyTable()->IsActionKeyPressed(0x493e2) != 0)
        return true;
    return false;
}
#endif  // MS2_GMS2

// @0x14116d950
bool CInputKeyHandler::IsKeyDown(int nKey, bool bDebugOnly, int nLevel)
{
    if (bDebugOnly != false && IsDebugMode() == false)
        return false;
    if (DAT_143ab2914 < nLevel)
        return false;
    return FUN_140a58540()->IsKeyDownGated(nKey, 0);
}
MS2_REPLACE_METHOD(0x14116D950, CInputKeyHandler, IsKeyDown, 94, 0x1516CB0C);

// @0x14116d9c0
bool CInputKeyHandler::WasKeyPressed(int nKey, bool bDebugOnly, int nLevel)
{
    if (bDebugOnly != false && IsDebugMode() == false)
        return false;
    if (DAT_143ab2914 < nLevel)
        return false;
    return FUN_140a58540()->WasKeyPressedGated(nKey);
}
MS2_REPLACE_METHOD(0x14116D9C0, CInputKeyHandler, WasKeyPressed, 91, 0xDA608B14);

// @0x14116da30
bool CInputKeyHandler::WasKeyReleased(int nKey, bool bDebugOnly, int nLevel)
{
    if (bDebugOnly != false && IsDebugMode() == false)
        return false;
    if (DAT_143ab2914 < nLevel)
        return false;
    return FUN_140a58540()->WasKeyReleasedGated(nKey);
}
MS2_REPLACE_METHOD(0x14116DA30, CInputKeyHandler, WasKeyReleased, 91, 0x411CF2AC);

// @0x14116daa0
bool CInputKeyHandler::IsMouseButtonDown(int nKey, bool bDebugOnly, int nLevel)
{
    if (bDebugOnly != false && IsDebugMode() == false)
        return false;
    if (DAT_143ab2914 < nLevel)
        return false;
    return FUN_140a58540()->IsMouseButtonDown(nKey);
}
MS2_REPLACE_METHOD(0x14116DAA0, CInputKeyHandler, IsMouseButtonDown, 91, 0x73C0F6D9);

// @0x14116db10
bool CInputKeyHandler::WasMouseButtonPressed(int nKey, bool bDebugOnly, int nLevel)
{
    if (bDebugOnly != false && IsDebugMode() == false)
        return false;
    if (DAT_143ab2914 < nLevel)
        return false;
    return FUN_140a58540()->WasMouseButtonPressed(nKey);
}
MS2_REPLACE_METHOD(0x14116DB10, CInputKeyHandler, WasMouseButtonPressed, 91, 0x03E62CD8);

// @0x14116db80
bool CInputKeyHandler::WasMouseButtonReleased(int nKey, bool bDebugOnly, int nLevel)
{
    if (bDebugOnly != false && IsDebugMode() == false)
        return false;
    if (DAT_143ab2914 < nLevel)
        return false;
    return FUN_140a58540()->WasMouseButtonReleased(nKey);
}
MS2_REPLACE_METHOD(0x14116DB80, CInputKeyHandler, WasMouseButtonReleased, 91, 0x69171645);

// @0x14116dbf0
bool CInputKeyHandler::GetMouseDelta(int* pnX, int* pnY, int* pnZ, bool bDebugOnly, int nLevel)
{
    if (bDebugOnly != false && IsDebugMode() == false)
        return false;
    if (DAT_143ab2914 < nLevel)
        return false;
    if (g_bAppActive == 0)
        return false;
    if (reinterpret_cast<Unk_KhUI*>(TSingleton<CUIService>::GetInstance())->FUN_141adbd10() != 0)
    {
        FUN_140a58540()->GetMouseDelta(pnX, pnY, pnZ);
        *pnZ = 0;
        return false;
    }
    return FUN_140a58540()->GetMouseDelta(pnX, pnY, pnZ);
}
MS2_REPLACE_METHOD(0x14116DBF0, CInputKeyHandler, GetMouseDelta, 176, 0x7EBD267F);

// @0x14116dcb0
bool CInputKeyHandler::IsActionKeyDown(int nSetting, bool bDebugOnly, int nLevel)
{
    if (bDebugOnly != false && IsDebugMode() == false)
        return false;
    if (DAT_143ab2914 < nLevel)
        return false;
    if (g_bAppActive == 0)
        return false;
    if (GetKeyTable()->IsActionKeyDown(nSetting) != 0)
        return true;
    return false;
}
MS2_REPLACE_METHOD(0x14116DCB0, CInputKeyHandler, IsActionKeyDown, 114, 0x384BBBA6);

// @0x14116dd30
bool CInputKeyHandler::IsActionKeyPressed(int nSetting, bool bDebugOnly, int nLevel)
{
    if (bDebugOnly != false && IsDebugMode() == false)
        return false;
    if (DAT_143ab2914 < nLevel)
        return false;
    if (g_bAppActive == 0)
        return false;
    if (GetKeyTable()->IsActionKeyPressed(nSetting) != 0)
        return true;
    return false;
}
MS2_REPLACE_METHOD(0x14116DD30, CInputKeyHandler, IsActionKeyPressed, 114, 0x662885F5);

// @0x14116ddb0
bool CInputKeyHandler::IsActionKeyReleased(int nSetting, bool bDebugOnly, int nLevel)
{
    if (bDebugOnly != false && IsDebugMode() == false)
        return false;
    if (DAT_143ab2914 < nLevel)
        return false;
    if (g_bAppActive == 0)
        return false;
    if (GetKeyTable()->IsActionKeyReleased(nSetting) != 0)
        return true;
    return false;
}
MS2_REPLACE_METHOD(0x14116DDB0, CInputKeyHandler, IsActionKeyReleased, 114, 0xFBF30D0E);

// @0x14116de30
bool CInputKeyHandler::InjectKeyPress(int nKey)
{
    if (g_bAppActive == 0)
        return false;
    FUN_140a58540()->InjectKeyPress(nKey);
    return true;
}
MS2_REPLACE_METHOD(0x14116DE30, CInputKeyHandler, InjectKeyPress, 50, 0xF94EB644);

// @0x14116de70
bool CInputKeyHandler::InjectKeyRelease(int nKey)
{
    FUN_140a58540()->InjectKeyRelease(nKey);
    return true;
}
MS2_REPLACE_METHOD(0x14116DE70, CInputKeyHandler, InjectKeyRelease, 37, 0x37431F25);

// ---- NotifyDebugMode ----------------------------------------------------------------------------------------------------

// @0x14116ded0
NotifyDebugMode::NotifyDebugMode(bool bOn)
{
    m_bOn = bOn;
}

// ---- helpers ----------------------------------------------------------------------------------------------------------------

// @0x14116e010
int FUN_14116e010(int nLevel)
{
    if (nLevel >= 1 && nLevel <= 100)
        return 1;
    return 0;
}

// @0x14116e030
CStringA FUN_14116e030(void* pUnused)
{
    return "FA_Skin";
}

// @0x14116e080
// Reloads the original base / control textures that the skin replacement stored as string extra data on the object
// (extra data "OriginalBaseTexturePath" / "OriginalControlTexturePath"), puts them back into the texturing property
// and drops the extra data.
bool RestoreOriginalTextures(NiAVObject* pObject)
{
    NiTexturingProperty* pTexturing = NiDynamicCast(NiTexturingProperty, pObject->GetProperty(NiProperty::TEXTURING));
    if (pTexturing == 0)
        return false;
    NiStringExtraData* pBase;
    NiStringExtraData* pBaseDead = pBase = NiDynamicCast(NiStringExtraData, pObject->GetExtraData("OriginalBaseTexturePath"));
    if (pBase != 0)
    {
        NiTexturePtr spBase = ((class CNifLoadingService*)GetNifLoadingService())->GetTexture(CString((const char*)pBase->GetValue()), 5);
        pTexturing->SetBaseTexture(spBase);
        pObject->RemoveExtraData("OriginalBaseTexturePath");
    }
    NiStringExtraData* pControl;
    NiStringExtraData* pControlDead = pControl = NiDynamicCast(NiStringExtraData, pObject->GetExtraData("OriginalControlTexturePath"));
    if (pControl != 0)
    {
        NiTexturePtr spControl = ((class CNifLoadingService*)GetNifLoadingService())->GetTexture(CString((const char*)pControl->GetValue()), 5);
        NiTexturingProperty::ShaderMap* pMap = new (efd::MemHint(efd::MemHint::NONE))
            NiTexturingProperty::ShaderMap(spControl, 0, (NiTexturingProperty::ClampMode)3, (NiTexturingProperty::FilterMode)2, 0);
        pTexturing->SetShaderMap(0, pMap);
        pObject->RemoveExtraData("OriginalControlTexturePath");
    }
    pTexturing->SetShaderMap(1, 0);
    pTexturing->SetShaderMap(2, 0);
    pObject->UpdateProperties();
#ifndef MS2_GMS2
    ((class Unk_KhSkinView*)((class NiRenderObject*)(class NiAVObject*)(pObject))->GetActiveMaterialInstance())->ClearCachedShader();
#else   // MS2_GMS2
    const_cast<NiMaterialInstance*>(static_cast<NiRenderObject*>(pObject)->GetActiveMaterialInstance())->ClearCachedShader();
#endif  // !MS2_GMS2
    return true;
}
