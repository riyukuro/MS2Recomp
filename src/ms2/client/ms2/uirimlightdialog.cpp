// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). See uirimlightdialog.h.
// MS2-UNIT: client\ms2\uirimlightdialog.cpp
// MS2-RANGE: 0x141709320-0x141709970 .text$mn
// MS2-RANGE: 0x1400ff540-0x1400ff6b0 .text$di
// MS2-RANGE: 0x142cb5eb0-0x142cb5f40 .text$yd
// One of the six objs inside the units.tsv range of client\ms2\scenestategame.cpp (see scenestatebase.cpp).
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uirimlightdialog.cpp"
#include "ms2/placeholder/ms2stdafx.h"

#include "uirimlightdialog.h"

#include "ms2/placeholder/header_statics_a.h"

#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/asobj.h"

#ifdef MS2_GMS2
#include "ms2/placeholder/ms2ptr_impl.h"
#endif  // MS2_GMS2

// ---- unit-local placeholders ----

// The SSS colour is a NiPoint3 (r, g, b in x, y, z; NiPoint3() 0x1405522f0).
#include <NiPoint3.h>
//
//
//
//

// The character rim light / SSS settings (statics; the setters live in another unit, the getters are inline COMDATs
// of this obj).
class Unk_RimLight
{
public:
    static void FUN_14107b2a0(float fYaw, float fPitch);                 // s_fYaw = fYaw, s_fPitch = fPitch
    static void FUN_14107b320(const NiPoint3& color, float fPower);      // s_sssColor = color, s_fSSSPower = fPower
    // @0x141709920
    static float GetLightPitch() { return s_fPitch; }
    // @0x141709930
    static float GetLightYaw() { return s_fYaw; }
    // @0x141709940
    static const NiPoint3* GetSssColor() { return &s_sssColor; }
    // @0x141709950
    static float GetSssPower() { return s_fSSSPower; }

    static float s_fPitch;              // 0x1439f6fec
    static float s_fYaw;                // 0x143acd4b0
    static NiPoint3 s_sssColor;         // 0x143acd550
    static float s_fSSSPower;           // 0x1439f6ff0
};

// Shadow parameters set by "onChangeSliderShadow" (four consecutive floats).
extern float g_1439f81f4, g_1439f81f8, g_1439f81fc, g_1439f8200;

/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

// @0x141709320
UIRimLightDialog::UIRimLightDialog()
{
    m_40 = 1;
}

// @0x141709370
UIRimLightDialog::~UIRimLightDialog()
{
}

// @0x1417093b0
CString UIRimLightDialog::GetTypeName()
{
    return "RimLightDialog";
}

// @0x141709400
void UIRimLightDialog::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
    ASObj obj(2);
    obj.SetMemberFloat("lightYaw", Unk_RimLight::GetLightYaw() + 90.0f);
    obj.SetMemberFloat("lightPitch", Unk_RimLight::GetLightPitch());
    ((class AScript&)(obj)).SetIntMember("shadowMaxHeight", 400);
    obj.FUN_140e06d60("shadowMinScale", 0.5);
    ((class AScript&)(obj)).SetIntMember("shadowDefaultSize", 100);
    ((class AScript&)(obj)).SetIntMember("shadowDefaultBias", 3);
    const NiPoint3* pColor = Unk_RimLight::GetSssColor();
    obj.SetMemberFloat("sssRed", pColor->x);
    obj.SetMemberFloat("sssGreen", pColor->y);
    obj.SetMemberFloat("sssBlue", pColor->z);
    obj.SetMemberFloat("sssPower", Unk_RimLight::GetSssPower());
    m_30->Invoke("initData", obj.GetValue());
}
MS2_REPLACE_METHOD(0x141709400, UIRimLightDialog, OnLoadComplete, 452, 0x6611AC2D);

// @0x1417095d0
int UIRimLightDialog::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UIDialog::vfunc_28(szMethod, pArgs, nArgs))
        return 1;
    if (_stricmp("onChangeSliderLightAngle", szMethod) == 0) {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
            OnChangeSliderLightAngle(data);
        return 1;
    }
    else if (_stricmp("onChangeSliderShadow", szMethod) == 0) {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
            OnChangeSliderShadow(data);
        return 1;
    }
    else if (_stricmp("onChangeSliderSSS", szMethod) == 0) {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs))
            OnChangeSliderSSS(data);
        return 1;
    }
    return 0;
}
MS2_REPLACE_METHOD(0x1417095d0, UIRimLightDialog, vfunc_28, 445, 0x2FB16BBD);

// @0x1417097a0
void UIRimLightDialog::OnChangeSliderLightAngle(ASData& data)
{
    float fYaw = data.PopFloat() - 90.0f;
    float fPitch = data.PopFloat();
    Unk_RimLight::FUN_14107b2a0(fYaw, fPitch);
}
MS2_REPLACE_METHOD(0x1417097a0, UIRimLightDialog, OnChangeSliderLightAngle, 76, 0x1E22E413);

// @0x141709800
void UIRimLightDialog::OnChangeSliderShadow(ASData& data)
{
    g_1439f81f4 = data.PopFloat();
    g_1439f81f8 = data.PopFloat();
    g_1439f81fc = data.PopFloat();
    g_1439f8200 = data.PopFloat();
}
MS2_REPLACE_METHOD(0x141709800, UIRimLightDialog, OnChangeSliderShadow, 91, 0x28CBBBB8);

// @0x141709870
void UIRimLightDialog::OnChangeSliderSSS(ASData& data)
{
    NiPoint3 color;
    color.x = data.PopFloat();
    color.y = data.PopFloat();
    color.z = data.PopFloat();
    float fPower = data.PopFloat();
    Unk_RimLight::FUN_14107b320(color, fPower);
}
MS2_REPLACE_METHOD(0x141709870, UIRimLightDialog, OnChangeSliderSSS, 109, 0xE8BFE176);

// hk1 2026-10-20: hooks for the remaining recovered functions (work/hk1/report.md)

