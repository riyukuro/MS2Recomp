// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). Hair physics editor (UIHairPhysxDialog, UI id 0x4e6f): tunes
// the PhysX joints and the pose of the player's two pony-tail hair models and prints them as item xml lines. The range
// ends with the radio GetChild COMDAT, the Delegate glue of its three buttons and the CRBMap<CString, NiPoint4> glue of
// the saved joints.
// MS2-UNIT: ?\uihairphysxdialog.cpp
// MS2-RANGE: 0x141980ed0-0x141986b50 .text$mn
// MS2-RANGE: 0x140114680-0x140114820 .text$di
// MS2-RANGE: 0x142cbe880-0x142cbe930 .text$yd
// MS2-PIN: ??_GUIHairPhysxDialog@@UEAAPEAXI@Z 0x141985a10
// MS2-PIN: ??1UIHairPhysxDialog@@UEAA@XZ 0x141985920
#ifndef NOMINMAX
#define NOMINMAX
#endif
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uihairphysxdialog.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/client/ms2/uihairphysxdialog.h"
#include "ms2/placeholder/header_statics_a.h"
#include "ms2/placeholder/cmypckeyinputcontroller.h"
#include <NiMatrix3.h>
#include <efd/utf8string.h>
#include <egf/EntityID.h>
#include <ecrPhysX/PropService.h>
#include <efdPhysX/PhysXSDKManager.h>
#include <NiPhysXProp.h>
#include <NiPhysXPropDesc.h>
#include <NiPhysXActorDesc.h>
#include <NiPhysXD6JointDesc.h>
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/asuicomponent.h"
#include "ms2/placeholder/astextfield.h"
#include "ms2/placeholder/ecrcameraservice.h"
#include "ms2/placeholder/itemcustom.h"
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/cequipitem.h"
#include "ms2/client/ms2/pcbase.h"
#include "ms2/client/ms2/itempickinghelper.h"
#include "ms2/gfxui/uiswfentity.h"
#include "ms2/commonfiles/item.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/placeholder/asdropdownmenu.h"
#include "ms2/client/ms2/equipment.h"
#include "ms2/client/ms2/uiservice.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/placeholder/asslider.h"
#include "ms2/placeholder/astextinput.h"
#include "ms2/client/ms2/uicameraeditdialog.h"
#include "ms2/client/ms2/uigamerankingdialog.h"
#include <egf/ScriptContext.h>
#include "ms2/placeholder/asradiobutton.h"   // the "m_left" / "m_position" / "m_rotation" radios

template <> MS2Ptr<ASSlider> UISwfEntity::GetChild<ASSlider>(const CString& strName);
template <> MS2Ptr<ASDropdownMenu> UISwfEntity::GetChild<ASDropdownMenu>(const CString& strName);
template <> MS2Ptr<ASTextField> UISwfEntity::GetChild<ASTextField>(const CString& strName);   // owned by uibingoeventdialog (0x140bb4cf0)

// ---- local stand-ins for classes whose units are not recovered yet ----


// The prop snapshot's joint accessors (the joint array is at +0x30), the same calls as
// equipmodelforceapplier.cpp's, whose accessors were first emitted there.
typedef NiPhysXPropDesc Unk_WindPropDesc;   // its joint accessors, GetJointCount 0x14120ac30 and GetJointAt 0x14120abd0
// {
// public:
//     unsigned GetActorCount() const;                             // 0x14120ac30
//     NiPhysXActorDescPtr GetActorAt(unsigned uiIndex);           // 0x14120abd0
// };

// The custom data of the worn hair item (CItem::FUN_140527870): the pose per row of the item model.
class Unk_HpxHairData : public Unk_UserProxyItemData
{
public:
    char m_pad_18[0x40];
    float m_afScale[2];                                         // +0x58
    efd::Point3 m_akPos[2];                                     // +0x60
    efd::Point3 m_akRot[2];                                     // +0x78 euler degrees
};
MS2_CHECK_OFFSET(Unk_HpxHairData, m_afScale, 0x58);
MS2_CHECK_OFFSET(Unk_HpxHairData, m_akPos, 0x60);
MS2_CHECK_OFFSET(Unk_HpxHairData, m_akRot, 0x78);

class Unk_HpxWorld { public: PCBase* GetLocalPlayer(); };       // the player (NULL outside the game)
class Unk_HpxUIMgr
{
public:
    void FUN_141adc530(int nId);                                // open
};
class Unk_HpxEquipSet : public CEquipment { };
class PC   // C3: member view for the former free stand-ins
{
public:
    struct Unk_PCEquipSet* GetEquipment();
};
void FUN_141901390(int bRelease, int nLayer);                   // the player key input layer
class Unk_PonyPlayer;
void GetPartModels(Unk_PonyPlayer* pPlayer, CEquipModel** ppFirst, CEquipModel** ppSecond);   // the two pony parts
void* FUN_141200ab0(CEquipModel* pModel);                       // m_unk_20
void SetLocalTransform(CEquipModel* pModel, void* pXform);          // set the model transform
void GetLocalTransform(CEquipModel* pModel, NiTransform* pXform);   // the model transform
#ifndef MS2_GMS2
UICameraEditDialog* FindCameraEditDialog(eUIClassID nId);
#else   // MS2_GMS2
#include "ms2/client/ms2/uicameraeditdialog.h"
// The camera dialog.
inline UICameraEditDialog* FindCameraEditDialog(eUIClassID nClass)
{
    if (TSingleton<CUIService>::GetInstance())
    {
        MS2Ptr<UIObject> spObject = TSingleton<CUIService>::GetInstance()->FindObject(nClass);
        if (spObject.get())
            return dynamic_cast<UICameraEditDialog*>(spObject.operator->());
    }
    return 0;
}
#endif  // !MS2_GMS2
Unk_ServiceManager* GetServiceManager();                            // the framework's service manager
ecrPhysX::PropService* GetPropService(struct Unk_DvCell* pFramework);
efd::utf8string FUN_1414d7990(const efd::utf8string& strName);  // the scene name of a PhysX scene key
class CPhysXHelper
{
public:
    void FUN_14168a540(int n);                                  // lock the scene
    class Unk_PhysXSceneHandle* GetScene(int nScene);      // the scene
    void Unlock();                                       // unlock
};
class Unk_AvPhysicsSvc* GetPhysXHelper();   // C3: was GetPhysXHelper
CString FUN_14016a600(const wchar_t* psz, int nCodePage);       // narrow a wide string
CStringW FUN_14016a730(const char* psz, int nCodePage);         // widen a narrow string


template <class T> inline T Unk_HpxMin(T a, T b) { return a < b ? a : b; }

// ---- static initializers (.text$di) ----
// (the statics of header_statics_a.h and cmypckeyinputcontroller.h)
#ifndef MS2_HOOK_DLL
static UICommon::CMyPCKeyInputController s_keyInputController;
#endif

// ---- UIHairPhysxDialog ----

// @0x141980ed0
UIHairPhysxDialog::UIHairPhysxDialog()
    : m_1f8(10), m_228(10), m_2c0(0), m_2d0(0), m_2d8(0)
{
    m_40 = 1;
}

// @0x141981010
CString UIHairPhysxDialog::GetTypeName()
{
    return CString("HairPhysxDialog");
}
MS2_REPLACE_METHOD(0x141981010, UIHairPhysxDialog, GetTypeName, 61, 0x89D6505E);

// @0x141981060
void UIHairPhysxDialog::FUN_141981060()
{
    int nMode = GetTransformMode();
    if (nMode == 0)
        return;
    Unk_HpxModel* pLeft = 0;
    Unk_HpxModel* pRight = 0;
    Unk_HpxModel* pModel = 0;
    FUN_141984af0(FUN_1419833e0(), &pLeft, &pRight);
    pModel = pLeft ? pLeft : pRight;
    if (pModel)
    {
        NiTransform kXform;
        GetLocalTransform(pModel, &kXform);
        SetModelTransform(pModel, kXform);
        NiPoint3 kValue(0.0f, 0.0f, 0.0f);
        if (nMode == 1)
            kValue = kXform.m_Translate;
        else if (nMode == 2)
            FUN_141984da0(kXform.m_Rotate, kValue);
        if (MS2Ptr<ASTextInput> sp = reinterpret_cast<UIGameRankingDialog*>(this)->FUN_140e35bd0("m_transformX"))
        {
            CString str;
            str.Format("%f", kValue.x);
            sp->SetTextA(str);
        }
        if (MS2Ptr<ASTextInput> sp = reinterpret_cast<UIGameRankingDialog*>(this)->FUN_140e35bd0("m_transformY"))
        {
            CString str;
            str.Format("%f", kValue.y);
            sp->SetTextA(str);
        }
        if (MS2Ptr<ASTextInput> sp = reinterpret_cast<UIGameRankingDialog*>(this)->FUN_140e35bd0("m_transformZ"))
        {
            CString str;
            str.Format("%f", kValue.z);
            sp->SetTextA(str);
        }
    }
    UpdateTransformText();
}
MS2_REPLACE_METHOD(0x141981060, UIHairPhysxDialog, FUN_141981060, 1000, 0x6D0AE5BC);

// @0x141981450
void UIHairPhysxDialog::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
    BindDragBar("m_dragBar");
    BindCloseButton("m_closeButton");
    FUN_1419264e0("m_reset", Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>(this, &UIHairPhysxDialog::ResetTransforms));
    FUN_1419264e0("m_mirror", Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>(this, &UIHairPhysxDialog::FUN_141982940));
    FUN_1419264e0("m_save", Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>(this, &UIHairPhysxDialog::FUN_141982860));
    PCBase* pPc = ((PCBase*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (!pPc)
        return;
    pPc->FUN_14166d8e0(efd::Point3(0.0f, -1.0f, 0.0f));
    pPc->vfunc_59(0xe, 0, 0, 0);
    FUN_141901390(0, 0x3eb);
    m_2c0.AssignRaw(new Customize(((class GameObject*)(class PCBase*)(pPc))->GetObjectId(), static_cast<IItemCustomizeEventListener*>(this), 0));
    m_2c0->HideSlot(6);
    m_2c0->SelectSlot(1);
    (((CUIService*)(TSingleton<CUIService>::GetInstance()))->OpenDialog((eUIClassID)(0x4ef2)));
    m_2d0 = FindCameraEditDialog((eUIClassID)0x4ef2);
    m_190.MakeIdentity();
    m_1c4.MakeIdentity();
    Unk_HpxModel* pLeft = 0;
    Unk_HpxModel* pRight = 0;
    FUN_141984af0(0, &pLeft, &pRight);
    if (pLeft)
        GetLocalTransform(pLeft, &m_190);
    if (pRight)
        GetLocalTransform(pRight, &m_1c4);
    SaveJoints();
    UpdateTransformInputs();
    FillJointList();
    FUN_141983c60();
    FUN_141983af0();
    UpdateTransformText();
}
MS2_REPLACE_METHOD(0x141981450, UIHairPhysxDialog, OnLoadComplete, 1441, 0xDB01EB2F);

// @0x141981a00
void UIHairPhysxDialog::vfunc_26()
{
    UIDialog::vfunc_26();
    PCBase* pPc = ((PCBase*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPc)
    {
        pPc->FUN_14166d8e0(efd::Point3(0.0f, -1.0f, 0.0f));
        pPc->vfunc_59(1, 0, 0, 0);
        FUN_141901390(1, 0x3eb);
    }
    ecrPhysX::PropService* pService = GetPropService((Unk_DvCell*)&egf::g_bapiContext);
    if (pService)
    {
        efd::utf8string strScene("PhysXItemSceneName");
        strScene = FUN_1414d7990(strScene);
        pService->SetDebugRender(strScene, false);
    }
    if (m_2c0.get() != 0)
    {
        m_2c0->ShowSlot(6);
        m_2c0 = 0;
    }
    m_2d0 = 0;
    TSingleton<CUIService>::GetInstance()->CloseDialog((eUIClassID)0x4ef2);
}
MS2_REPLACE_METHOD(0x141981A00, UIHairPhysxDialog, vfunc_26, 473, 0x9AD1B8E0);

// @0x141981be0
void UIHairPhysxDialog::vfunc_15()
{
    UISwfEntity::vfunc_15();
    if (m_2c0 == 0)
        return;
    m_2c0->UpdateEditItems();
    if (m_2d0)
        m_2d0->SetEnableFlagIfHidden(m_2c0->IsDragging() == 0);
}
MS2_REPLACE_METHOD(0x141981BE0, UIHairPhysxDialog, vfunc_15, 166, 0x55D7B316);

// @0x141981c90
int UIHairPhysxDialog::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UIDialog::vfunc_28(szMethod, pArgs, nArgs))
        return 1;
    ASData data;
    if (_stricmp("eventSelectModel", szMethod) == 0)
    {
        EventSelectModel();
        return 1;
    }
    else if (_stricmp("eventJointsList", szMethod) == 0)
    {
        if (data.SetArgsIfAny(pArgs, nArgs))
            FUN_141982440(data.FUN_1422b8d30());
        return 1;
    }
    else if (_stricmp("eventJointsSoft", szMethod) == 0)
    {
        if (data.SetArgsIfAny(pArgs, nArgs))
        {
            float fSoft = data.PopFloat();
            FUN_141982480(fSoft);
        }
        return 1;
    }
    else if (_stricmp("eventJointsAxis", szMethod) == 0)
    {
        if (data.SetArgsIfAny(pArgs, nArgs))
        {
            float fX = data.PopFloat();
            float fY = data.PopFloat();
            float fZ = data.PopFloat();
            SetPonyTailOffset(fX, fY, fZ);
        }
        return 1;
    }
    else if (_stricmp("eventPhysDebug", szMethod) == 0)
    {
        if (data.SetArgsIfAny(pArgs, nArgs))
            SetPhysXDebugRender(data.PopInt());
        return 1;
    }
    else if (_stricmp("eventOnlyPonytail", szMethod) == 0)
    {
        if (data.SetArgsIfAny(pArgs, nArgs))
            SetOnlyPonytail(data.PopInt());
        return 1;
    }
    else if (_stricmp("eventSelectTransform", szMethod) == 0)
    {
        EventSelectTransform();
        return 1;
    }
    else if (_stricmp("eventTransformValue", szMethod) == 0)
    {
        if (data.SetArgsIfAny(pArgs, nArgs))
        {
            float fX = data.PopFloat();
            float fY = data.PopFloat();
            float fZ = data.PopFloat();
            FUN_1419826e0(fX, fY, fZ);
        }
        return 1;
    }
    return 0;
}
MS2_REPLACE_METHOD(0x141981C90, UIHairPhysxDialog, vfunc_28, 1075, 0xAC3BAF19);

// @0x1419820f0
int UIHairPhysxDialog::vfunc_4(void* p1, void* p2)
{
    UpdateTransformInputs();
    FUN_141983c60();
    FUN_141983af0();
    UpdateTransformText();
    return 1;
}

// @0x141982160
int UIHairPhysxDialog::vfunc_5(void* p1, void* p2)
{
    UpdateTransformInputs();
    FUN_141983c60();
    FUN_141983af0();
    UpdateTransformText();
    return 1;
}

// @0x1419821d0
void UIHairPhysxDialog::SetPhysXDebugRender(int nDebug)
{
    bool bActive = nDebug ? true : false;
    ecrPhysX::PropService* pService = GetPropService((Unk_DvCell*)&egf::g_bapiContext);
    if (pService)
    {
        efd::utf8string strScene("PhysXItemSceneName");
        strScene = FUN_1414d7990(strScene);
        pService->SetDebugRender(strScene, bActive);
        ((class CPhysXHelper*)GetPhysXHelper())->FUN_14168a540(1);
        void* pScene = ((class CPhysXHelper*)GetPhysXHelper())->GetScene(1);
        if (pScene != 0)
        {
            NxPhysicsSDK* pSDK = efdPhysX::PhysXSDKManager::GetManager()->m_pPhysXSDK;
            if (pSDK != 0)
                pSDK->setParameter(NX_VISUALIZATION_SCALE, bActive ? 0.3f : 0.0f);
        }
        ((class CPhysXHelper*)GetPhysXHelper())->Unlock();
    }
}
MS2_REPLACE_METHOD(0x1419821D0, UIHairPhysxDialog, SetPhysXDebugRender, 377, 0x16028B66);

// @0x141982350
void UIHairPhysxDialog::SetOnlyPonytail(int nOnly)
{
    PCBase* pPc = ((PCBase*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (!pPc)
        return;
    if (nOnly)
        ((class Unk_HpxEquipSet*)((class PC*)(class PCBase*)(pPc))->GetEquipment())->FUN_1411e9190(1);
    else
        ((class Unk_HpxEquipSet*)((class PC*)(class PCBase*)(pPc))->GetEquipment())->FUN_1411e9190(0);
}
MS2_REPLACE_METHOD(0x141982350, UIHairPhysxDialog, SetOnlyPonytail, 98, 0xDC50BC62);

// @0x1419823c0
void UIHairPhysxDialog::EventSelectModel()
{
    UpdateTransformInputs();
    FillJointList();
    FUN_141983c60();
    FUN_141983af0();
    UpdateTransformText();
}
MS2_REPLACE_METHOD(0x1419823C0, UIHairPhysxDialog, EventSelectModel, 64, 0x4014818E);

// @0x141982410
void UIHairPhysxDialog::EventSelectTransform()
{
    UpdateTransformInputs();
    UpdateTransformText();
}
MS2_REPLACE_METHOD(0x141982410, UIHairPhysxDialog, EventSelectTransform, 34, 0xF0C7D14D);

// @0x141982440
void UIHairPhysxDialog::FUN_141982440(const CString& strJoint)
{
    FUN_141983c60();
    FUN_141983af0();
    UpdateTransformText();
}
MS2_REPLACE_METHOD(0x141982440, UIHairPhysxDialog, FUN_141982440, 49, 0x902484C5);

// @0x141982480
void UIHairPhysxDialog::FUN_141982480(float fSoft)
{
    Unk_HpxModel* pLeft = 0;
    Unk_HpxModel* pRight = 0;
    FUN_141984af0(FUN_1419833e0(), &pLeft, &pRight);
    if (pLeft)
        pLeft->SetPonyTailDamping(GetSelectedJoint(), fSoft);
    if (pRight)
        pRight->SetPonyTailDamping(GetSelectedJoint(), fSoft);
    UpdateTransformText();
}
MS2_REPLACE_METHOD(0x141982480, UIHairPhysxDialog, FUN_141982480, 252, 0xAC6F6B42);

// @0x141982590
void UIHairPhysxDialog::SetPonyTailOffset(float fX, float fY, float fZ)
{
    Unk_HpxModel* pLeft = 0;
    Unk_HpxModel* pRight = 0;
    FUN_141984af0(FUN_1419833e0(), &pLeft, &pRight);
    if (pLeft)
        pLeft->SetPonyTailOffset(GetSelectedJoint(), fX, fY, fZ);
    if (pRight)
        pRight->SetPonyTailOffset(GetSelectedJoint(), fX, fY, fZ);
    UpdateTransformText();
}
MS2_REPLACE_METHOD(0x141982590, UIHairPhysxDialog, SetPonyTailOffset, 318, 0x2ACD60EE);

// @0x1419826e0
void UIHairPhysxDialog::FUN_1419826e0(float fX, float fY, float fZ)
{
    int nMode = GetTransformMode();
    if (nMode == 0)
        return;
    Unk_HpxModel* pLeft = 0;
    Unk_HpxModel* pRight = 0;
    Unk_HpxModel* pModel = 0;
    FUN_141984af0(FUN_1419833e0(), &pLeft, &pRight);
    pModel = pLeft ? pLeft : pRight;
    if (pModel)
    {
        if (nMode == 1)
            SetModelPosition(pModel, NiPoint3(fX, fY, fZ));
        else if (nMode == 2)
            SetModelRotation(pModel, NiPoint3(fX, fY, fZ));
    }
    UpdateTransformText();
}
MS2_REPLACE_METHOD(0x1419826E0, UIHairPhysxDialog, FUN_1419826e0, 373, 0xC0C45CF2);

// @0x141982860
void UIHairPhysxDialog::FUN_141982860(const Scaleform::GFx::FunctionHandler::Params& params)
{
}

// @0x141982880
void UIHairPhysxDialog::ResetTransforms(const Scaleform::GFx::FunctionHandler::Params& params)
{
    Unk_HpxModel* pLeft = 0;
    Unk_HpxModel* pRight = 0;
    FUN_141984af0(0, &pLeft, &pRight);
    if (pLeft)
        SetModelTransform(pLeft, m_190);
    if (pRight)
        SetModelTransform(pRight, m_1c4);
    RestoreJoints();
    UpdateTransformInputs();
    FUN_141983c60();
    FUN_141983af0();
    UpdateTransformText();
}
MS2_REPLACE_METHOD(0x141982880, UIHairPhysxDialog, ResetTransforms, 183, 0xCBB2EE24);

// @0x141982940
// "m_mirror": copies the joints of the edited side onto the other side, the axes mirrored through the median plane.
void UIHairPhysxDialog::FUN_141982940(const Scaleform::GFx::FunctionHandler::Params& params)
{
    Unk_HpxModel* pSrc = 0;
    Unk_HpxModel* pDst = 0;
    Unk_HpxModel* pLeft = 0;
    Unk_HpxModel* pRight = 0;
    if (!(FUN_141984af0(0, &pLeft, &pRight)))
        return;
    if (FUN_1419833e0() == 2)
    {
        pSrc = pRight;
        pDst = pLeft;
    }
    else
    {
        pSrc = pLeft;
        pDst = pRight;
    }
    NiMatrix3 kMirror;
    kMirror.SetRow(0, 1.0f, 0.0f, 0.0f);
    kMirror.SetRow(1, 0.0f, 1.0f, 0.0f);
    kMirror.SetRow(2, 0.0f, 0.0f, -1.0f);
    for (POSITION pos = m_1f8.GetHeadPosition(); pos; m_1f8.GetNext(pos))
    {
        const CString& strJoint = m_1f8.GetKeyAt(pos);
        float fSoft = 0;
        FUN_141984c30(pSrc, strJoint, &fSoft);
        pDst->SetPonyTailDamping(strJoint, fSoft);
        float fX = 0.0f;
        float fY = 0.0f;
        float fZ = 0.0f;
        GetJointOffset(pSrc, strJoint, &fX, &fY, &fZ);
        NiMatrix3 kRot;
        kRot.FromEulerAnglesXYZ(fX * 3.1415927f / 180.0f, fY * 3.1415927f / 180.0f, fZ * 3.1415927f / 180.0f);
        NiMatrix3 kAxes = kMirror * kRot;
        NiPoint3 kAxisX(efd::Point3::ZERO);
        kAxes.GetCol(0, kAxisX);
        kAxisX.Unitize();
        NiPoint3 kAxisZ(-kAxisX.Cross(efd::Point3::UNIT_Z));
        kAxes.GetCol(2, kAxisZ);
        kAxisZ.Unitize();
        NiPoint3 kAxisY(kAxisX.Cross(kAxisZ));
        kAxes.GetCol(1, kAxisY);
        kAxisY.Unitize();
        kAxes = NiMatrix3(kAxisX, kAxisY, kAxisZ);
        NiPoint3 kEuler(efd::Point3::ZERO);
        FUN_141984da0(kAxes, kEuler);
        pDst->SetPonyTailOffset(strJoint, kEuler.x, kEuler.y, kEuler.z);
    }
    UpdateTransformInputs();
    FUN_141983c60();
    FUN_141983af0();
    UpdateTransformText();
}
MS2_REPLACE_METHOD(0x141982940, UIHairPhysxDialog, FUN_141982940, 1141, 0xDC0B463A);

// @0x141982dc0
void UIHairPhysxDialog::RestoreJoints()
{
    Unk_HpxModel* pLeft = 0;
    Unk_HpxModel* pRight = 0;
    FUN_141984af0(0, &pLeft, &pRight);
    if (pLeft && pRight)
    {
        for (POSITION pos = m_1f8.GetHeadPosition(); pos; m_1f8.GetNext(pos))
        {
            const CString& strJoint = m_1f8.GetKeyAt(pos);
            const NiPoint4& kJoint = m_1f8.GetValueAt(pos);
            pLeft->SetPonyTailDamping(strJoint, kJoint.m_afPt[0]);
            pLeft->SetPonyTailOffset(strJoint, kJoint.m_afPt[1], kJoint.m_afPt[2], kJoint.m_afPt[3]);
        }
        for (POSITION pos2 = m_228.GetHeadPosition(); pos2; m_228.GetNext(pos2))
        {
            const CString& strJoint = m_228.GetKeyAt(pos2);
            const NiPoint4& kJoint = m_228.GetValueAt(pos2);
            pRight->SetPonyTailDamping(strJoint, kJoint.m_afPt[0]);
            pRight->SetPonyTailOffset(strJoint, kJoint.m_afPt[1], kJoint.m_afPt[2], kJoint.m_afPt[3]);
        }
    }
}
MS2_REPLACE_METHOD(0x141982DC0, UIHairPhysxDialog, RestoreJoints, 581, 0x6D16A6F2);

// @0x141983010
void UIHairPhysxDialog::SaveJoints()
{
    Unk_ServiceManager* pServices = GetServiceManager();
    ecrPhysX::PropService* pService;
    if (pServices == 0)
        return;
    if ((pService = pServices->GetSystemServiceAs<ecrPhysX::PropService>()) == 0)
        return;
    CEquipModel* pPart = 0;
    GetPartModels(((Unk_PonyPlayer*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer()), &pPart, 0);
    CKfmModel* pKfm = efd::DynamicCast<CKfmModel>((CEquipModel*)pPart);
    if (pKfm == 0)
        return;
    NiPhysXProp* pProp = pService->GetPropAt(pKfm->GetEntityID(), 0);
    Unk_WindPropDesc* pDesc;
    if (pProp == 0)
        return;
    if ((pDesc = reinterpret_cast<Unk_WindPropDesc*>(pProp->GetSnapshot())) == 0)
        return;
    Unk_HpxModel* pLeft = 0;
    Unk_HpxModel* pRight = 0;
    FUN_141984af0(0, &pLeft, &pRight);
    if (pLeft != 0 && pRight != 0)
    {
        m_1f8.RemoveAll();
        m_228.RemoveAll();
        for (unsigned i = 0; i < pDesc->GetJointCount(); i++)
        {
            NiPhysXD6JointDesc* pJointDesc = NiDynamicCast(NiPhysXD6JointDesc, pDesc->GetJointAt(i));
            NxD6Joint* pJoint;
            if (pJointDesc != 0 && (pJoint = pJointDesc->GetJoint()) != 0)
            {
                const CString& strJoint = CString(pJoint->getName());
                NiPoint4 kLeft;
                FUN_141984c30(pLeft, strJoint, &kLeft.m_afPt[0]);
                GetJointOffset(pLeft, strJoint, &kLeft.m_afPt[1], &kLeft.m_afPt[2], &kLeft.m_afPt[3]);
                m_1f8.SetAt(strJoint, kLeft);
                NiPoint4 kRight;
                FUN_141984c30(pRight, strJoint, &kRight.m_afPt[0]);
                GetJointOffset(pRight, strJoint, &kRight.m_afPt[1], &kRight.m_afPt[2], &kRight.m_afPt[3]);
                m_228.SetAt(strJoint, kRight);
            }
        }
    }
}
MS2_REPLACE_METHOD(0x141983010, UIHairPhysxDialog, SaveJoints, 956, 0x2238A039);

// @0x1419833e0
int UIHairPhysxDialog::FUN_1419833e0()
{
    if (MS2Ptr<ASRadioButton> sp = GetChild<ASRadioButton>("m_left"))
    {
        if (sp->IsSelected())
            return 2;
    }
    return 1;
}
MS2_REPLACE_METHOD(0x1419833E0, UIHairPhysxDialog, FUN_1419833e0, 177, 0x46A0B2A6);

// @0x1419834a0
int UIHairPhysxDialog::GetTransformMode()
{
    if (MS2Ptr<ASRadioButton> sp = GetChild<ASRadioButton>("m_position"))
    {
        if (sp->IsSelected())
            return 1;
    }
    if (MS2Ptr<ASRadioButton> sp = GetChild<ASRadioButton>("m_rotation"))
    {
        if (sp->IsSelected())
            return 2;
    }
    return 0;
}
MS2_REPLACE_METHOD(0x1419834A0, UIHairPhysxDialog, GetTransformMode, 344, 0xEAC2138C);

// @0x141983600
// MS2-FUNCTIONAL: CString returned by value from inside the scope of the combo handle
CString UIHairPhysxDialog::GetSelectedJoint()
{
    if (MS2Ptr<ASDropdownMenu> sp = GetChild<ASDropdownMenu>("m_joints"))
        return FUN_14016a600(sp->GetSelectedLabel(), 0);
    return CString("");
}
MS2_REPLACE_METHOD(0x141983600, UIHairPhysxDialog, GetSelectedJoint, 296, 0xB2F98612);

// @0x141983730
void UIHairPhysxDialog::FillJointList()
{
    Unk_ServiceManager* pServices = GetServiceManager();
    ecrPhysX::PropService* pService;
    if (pServices == 0)
        return;
    if ((pService = pServices->GetSystemServiceAs<ecrPhysX::PropService>()) == 0)
        return;
    CEquipModel* pPart = 0;
    GetPartModels(((Unk_PonyPlayer*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer()), &pPart, 0);
    CKfmModel* pKfm = efd::DynamicCast<CKfmModel>((CEquipModel*)pPart);
    if (pKfm == 0)
        return;
    NiPhysXProp* pProp = pService->GetPropAt(pKfm->GetEntityID(), 0);
    Unk_WindPropDesc* pDesc;
    if (pProp == 0)
        return;
    if ((pDesc = reinterpret_cast<Unk_WindPropDesc*>(pProp->GetSnapshot())) == 0)
        return;
    ATL::CAtlArray<CString> arrJoints;
    for (unsigned i = 0; i < pDesc->GetJointCount(); i++)
    {
        NiPhysXD6JointDesc* pJointDesc = NiDynamicCast(NiPhysXD6JointDesc, pDesc->GetJointAt(i));
        NxD6Joint* pJoint;
        if (pJointDesc != 0 && (pJoint = pJointDesc->GetJoint()) != 0)
        {
            CString strName(pJoint->getName());
            arrJoints.Add(strName);
        }
    }
    if (MS2Ptr<ASDropdownMenu> sp = GetChild<ASDropdownMenu>("m_joints"))
    {
        sp->ClearItems();
        for (unsigned j = 0; j < arrJoints.GetCount(); j++)
            sp->AddItemLabel(FUN_14016a730(arrJoints[j], 0));
        sp->SetMenuRowCount(Unk_HpxMin(sp->GetItemCount(), 4u));
        sp->SetSelectedIndex(0);
        sp->vfunc_24(true);
    }
}
MS2_REPLACE_METHOD(0x141983730, UIHairPhysxDialog, FillJointList, 947, 0xFE2C3C62);

// @0x141983af0
void UIHairPhysxDialog::FUN_141983af0()
{
    Unk_HpxModel* pLeft = 0;
    Unk_HpxModel* pRight = 0;
    Unk_HpxModel* pModel = 0;
    FUN_141984af0(FUN_1419833e0(), &pLeft, &pRight);
    pModel = pLeft ? pLeft : pRight;
    if (pModel)
    {
        float fSoft = 0;
        FUN_141984c30(pModel, GetSelectedJoint(), &fSoft);
        if (MS2Ptr<ASSlider> sp = GetChild<ASSlider>("m_softSlider"))
            sp->SetValue(fSoft);
    }
}
MS2_REPLACE_METHOD(0x141983AF0, UIHairPhysxDialog, FUN_141983af0, 362, 0x950C0FA3);

// @0x141983c60
void UIHairPhysxDialog::FUN_141983c60()
{
    Unk_HpxModel* pLeft = 0;
    Unk_HpxModel* pRight = 0;
    Unk_HpxModel* pModel = 0;
    FUN_141984af0(FUN_1419833e0(), &pLeft, &pRight);
    pModel = pLeft ? pLeft : pRight;
    if (pModel)
    {
        float fX = 0;
        float fY = 0;
        float fZ = 0;
        GetJointOffset(pModel, GetSelectedJoint(), &fX, &fY, &fZ);
        if (MS2Ptr<ASSlider> sp = GetChild<ASSlider>("m_xSlider"))
            sp->SetValue(fX);
        if (MS2Ptr<ASSlider> sp = GetChild<ASSlider>("m_ySlider"))
            sp->SetValue(fY);
        if (MS2Ptr<ASSlider> sp = GetChild<ASSlider>("m_zSlider"))
            sp->SetValue(fZ);
    }
}
MS2_REPLACE_METHOD(0x141983C60, UIHairPhysxDialog, FUN_141983c60, 746, 0x967CAEDD);

// @0x141983f50
void UIHairPhysxDialog::UpdateTransformInputs()
{
    PCBase* pPc = ((PCBase*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    int nSide;
    int nMode;
    if (pPc == 0)
        return;
    if ((nSide = FUN_1419833e0()) == 0)
        return;
    if ((nMode = GetTransformMode()) == 0)
        return;
    NiPoint3 kValue(0.0f, 0.0f, 0.0f);
    Unk_HpxModel* pLeft = 0;
    Unk_HpxModel* pRight = 0;
    Unk_HpxModel* pModel = 0;
    FUN_141984af0(FUN_1419833e0(), &pLeft, &pRight);
    pModel = pLeft ? pLeft : pRight;
    if (pModel)
    {
        NiTransform kXform;
        GetLocalTransform(pModel, &kXform);
        if (nMode == 1)
            kValue = kXform.m_Translate;
        else if (nMode == 2)
            FUN_141984da0(kXform.m_Rotate, kValue);
    }
    if (MS2Ptr<ASTextInput> sp = reinterpret_cast<UIGameRankingDialog*>(this)->FUN_140e35bd0("m_transformX"))
    {
        CString str;
        str.Format("%f", kValue.x);
        sp->SetTextA(str);
    }
    if (MS2Ptr<ASTextInput> sp = reinterpret_cast<UIGameRankingDialog*>(this)->FUN_140e35bd0("m_transformY"))
    {
        CString str;
        str.Format("%f", kValue.y);
        sp->SetTextA(str);
    }
    if (MS2Ptr<ASTextInput> sp = reinterpret_cast<UIGameRankingDialog*>(this)->FUN_140e35bd0("m_transformZ"))
    {
        CString str;
        str.Format("%f", kValue.z);
        sp->SetTextA(str);
    }
}
MS2_REPLACE_METHOD(0x141983F50, UIHairPhysxDialog, UpdateTransformInputs, 1023, 0xF0152227);

// @0x141984360
void UIHairPhysxDialog::UpdateTransformText()
{
    Unk_ServiceManager* pServices = GetServiceManager();
    ecrPhysX::PropService* pService;
    if (pServices == 0)
        return;
    if ((pService = pServices->GetSystemServiceAs<ecrPhysX::PropService>()) == 0)
        return;
    Unk_HpxModel* pModel = 0;
    GetModelForSide(FUN_1419833e0(), &pModel);
    if (pModel == 0)
        return;
    NiPhysXProp* pProp = pService->GetPropAt(pModel->GetEntityID(), 0);
    Unk_WindPropDesc* pDesc;
    if (pProp == 0)
        return;
    if ((pDesc = reinterpret_cast<Unk_WindPropDesc*>(pProp->GetSnapshot())) == 0)
        return;
    if (MS2Ptr<ASTextField> spText = GetChild<ASTextField>("m_transform"))
    {
        spText->SetTextA("");
        for (unsigned i = 0; i < pDesc->GetJointCount(); i++)
        {
            NiPhysXD6JointDesc* pJointDesc = NiDynamicCast(NiPhysXD6JointDesc, pDesc->GetJointAt(i));
            NxD6Joint* pJoint;
            if (pJointDesc != 0 && (pJoint = pJointDesc->GetJoint()) != 0)
            {
                float fSoft = 0.0f;
                float fX = 0.0f;
                float fY = 0.0f;
                float fZ = 0.0f;
                const CString& strJoint = CString(pJoint->getName());
                FUN_141984c30(pModel, strJoint, &fSoft);
                GetJointOffset(pModel, strJoint, &fX, &fY, &fZ);
                CString strLine;
                strLine.Format("<jointangle name=\"%s\" soft=\"%0.2f\" posz=\"%0.2f\" zero=\"%0.2f\" negz=\"%0.2f\"/>",
                    (const char*)strJoint, fSoft, fX, fY, fZ);
                spText->AppendTextA(strLine + "\n");
            }
        }
        if (pModel != 0)
        {
            Unk_HpxHairData* pData = static_cast<Unk_HpxHairData*>(pModel->FUN_141200a40()->GetItem()->GetProxy());
            if (pData != 0)
            {
                int nIndex = ((Unk_HpxModelConfig*)FUN_141200ab0(pModel))->m_nIndex;
                float fScale = pData->m_afScale[nIndex];
                efd::Point3 kPos = pData->m_akPos[nIndex];
                efd::Point3 kRot = pData->m_akRot[nIndex];
                CString strLine;
                strLine.Format("<random position=\"%0.2f,%0.2f,%0.2f\" rotation=\"%0.2f,%0.2f,%0.2f\" scale=\"%0.2f\"/>",
                    kPos.x, kPos.y, kPos.z, kRot.x, kRot.y, kRot.z, fScale);
                spText->AppendTextA(strLine + "\n");
            }
        }
    }
}
MS2_REPLACE_METHOD(0x141984360, UIHairPhysxDialog, UpdateTransformText, 1698, 0x448B5BB9);

// @0x141984a10
int UIHairPhysxDialog::GetModelForSide(int nSide, Unk_HpxModel** ppModel)
{
    PCBase* pPc = ((PCBase*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPc == 0)
        return 0;
    CEquipModel* pFirst = 0;
    CEquipModel* pSecond = 0;
    GetPartModels((Unk_PonyPlayer*)pPc, &pFirst, &pSecond);
    switch (nSide)
    {
    case 0:
    case 1:
        if (ppModel)
            *ppModel = static_cast<Unk_HpxModel*>(efd::DynamicCast<CKfmModel>((CEquipModel*)pFirst));
        if (*ppModel)
            return 1;
        break;
    case 2:
        if (ppModel)
            *ppModel = static_cast<Unk_HpxModel*>(efd::DynamicCast<CKfmModel>((CEquipModel*)pSecond));
        if (*ppModel)
            return 1;
        break;
    }
    return 0;
}
MS2_REPLACE_METHOD(0x141984A10, UIHairPhysxDialog, GetModelForSide, 217, 0xD88E4BED);

// @0x141984af0
int UIHairPhysxDialog::FUN_141984af0(int nSide, Unk_HpxModel** ppLeft, Unk_HpxModel** ppRight)
{
    PCBase* pPc = ((PCBase*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPc == 0)
        return 0;
    CEquipModel* pFirst = 0;
    CEquipModel* pSecond = 0;
    GetPartModels((Unk_PonyPlayer*)pPc, &pFirst, &pSecond);
    switch (nSide)
    {
    case 1:
        if (ppLeft)
            *ppLeft = static_cast<Unk_HpxModel*>(efd::DynamicCast<CKfmModel>((CEquipModel*)pFirst));
        if (*ppLeft)
            return 1;
        break;
    case 2:
        if (ppRight)
            *ppRight = static_cast<Unk_HpxModel*>(efd::DynamicCast<CKfmModel>((CEquipModel*)pSecond));
        if (*ppRight)
            return 1;
        break;
    case 0:
        if (ppLeft)
            *ppLeft = static_cast<Unk_HpxModel*>(efd::DynamicCast<CKfmModel>((CEquipModel*)pFirst));
        if (ppRight)
            *ppRight = static_cast<Unk_HpxModel*>(efd::DynamicCast<CKfmModel>((CEquipModel*)pSecond));
        if (*ppLeft && *ppRight)
            return 1;
        break;
    }
    return 0;
}
MS2_REPLACE_METHOD(0x141984AF0, UIHairPhysxDialog, FUN_141984af0, 311, 0x619DC50A);

// @0x141984c30
void UIHairPhysxDialog::FUN_141984c30(Unk_HpxModel* pModel, const CString& strJoint, float* pSoft)
{
    if (!pModel)
        return;
    for (unsigned i = 0; i < 4; i++)
    {
        Unk_KfmPonyTail* pJoint = &((Unk_HpxModelConfig*)FUN_141200ab0(pModel))->m_aJoints[i];
        if (pJoint->m_strBone == strJoint)
        {
            *pSoft = pJoint->m_fDamping;
            return;
        }
    }
}
MS2_REPLACE_METHOD(0x141984C30, UIHairPhysxDialog, FUN_141984c30, 145, 0xAF64A6AC);

// @0x141984cd0
void UIHairPhysxDialog::GetJointOffset(Unk_HpxModel* pModel, const CString& strJoint, float* pX, float* pY, float* pZ)
{
    if (!pModel)
        return;
    for (unsigned i = 0; i < 4; i++)
    {
        Unk_KfmPonyTail* pJoint = &((Unk_HpxModelConfig*)FUN_141200ab0(pModel))->m_aJoints[i];
        if (pJoint->m_strBone == strJoint)
        {
            *pX = pJoint->m_fX;
            *pY = pJoint->m_fY;
            *pZ = pJoint->m_fZ;
            return;
        }
    }
}
MS2_REPLACE_METHOD(0x141984CD0, UIHairPhysxDialog, GetJointOffset, 189, 0x72DECEFB);

// @0x141984da0
void UIHairPhysxDialog::FUN_141984da0(const NiMatrix3& kRot, efd::Point3& kDeg)
{
    kRot.ToEulerAnglesXYZ(kDeg.x, kDeg.y, kDeg.z);
    kDeg.x = kDeg.x * 180.0f / 3.1415927f;
    kDeg.y = kDeg.y * 180.0f / 3.1415927f;
    kDeg.z = kDeg.z * 180.0f / 3.1415927f;
}
MS2_REPLACE_METHOD(0x141984DA0, UIHairPhysxDialog, FUN_141984da0, 169, 0x94E53925);

// @0x141984e50
void UIHairPhysxDialog::SetModelPosition(Unk_HpxModel* pModel, NiPoint3 kPos)
{
    if (!pModel)
        return;
    Unk_HpxHairData* pData = static_cast<Unk_HpxHairData*>(pModel->FUN_141200a40()->GetItem()->GetProxy());
    if (pData)
    {
        int nIndex = ((Unk_HpxModelConfig*)FUN_141200ab0(pModel))->m_nIndex;
        NiTransform kXform;
        GetLocalTransform(pModel, &kXform);
        pData->m_akPos[nIndex] = kPos;
        kXform.m_Translate = kPos;
        SetLocalTransform(pModel, (void*)&kXform);
        Unk_HpxModelConfig* pConfig = ((Unk_HpxModelConfig*)FUN_141200ab0(pModel));
        if (pConfig)
            const_cast<const std::vector<MS2Ptr<ItemCustom> >&>(pConfig->m_customs)[nIndex]->unknown18 = kPos;
    }
}
MS2_REPLACE_METHOD(0x141984E50, UIHairPhysxDialog, SetModelPosition, 423, 0x0E4E740D);

// @0x141985000
void UIHairPhysxDialog::SetModelRotation(Unk_HpxModel* pModel, NiPoint3 kDeg)
{
    if (!pModel)
        return;
    Unk_HpxHairData* pData = static_cast<Unk_HpxHairData*>(pModel->FUN_141200a40()->GetItem()->GetProxy());
    if (pData)
    {
        int nIndex = ((Unk_HpxModelConfig*)FUN_141200ab0(pModel))->m_nIndex;
        NiTransform kXform;
        GetLocalTransform(pModel, &kXform);
        pData->m_akRot[nIndex] = kDeg;
        kXform.m_Rotate.FromEulerAnglesXYZ(kDeg.x * 3.1415927f / 180.0f, kDeg.y * 3.1415927f / 180.0f, kDeg.z * 3.1415927f / 180.0f);
        SetLocalTransform(pModel, (void*)&kXform);
        Unk_HpxModelConfig* pConfig = ((Unk_HpxModelConfig*)FUN_141200ab0(pModel));
        if (pConfig)
            const_cast<const std::vector<MS2Ptr<ItemCustom> >&>(pConfig->m_customs)[nIndex]->unknown24 = kDeg;
    }
}
MS2_REPLACE_METHOD(0x141985000, UIHairPhysxDialog, SetModelRotation, 522, 0x08D88F3F);

// @0x141985210
void UIHairPhysxDialog::SetModelTransform(Unk_HpxModel* pModel, const NiTransform& kXform)
{
    if (!pModel)
        return;
    Unk_HpxHairData* pData = static_cast<Unk_HpxHairData*>(pModel->FUN_141200a40()->GetItem()->GetProxy());
    if (pData)
    {
        int nIndex = ((Unk_HpxModelConfig*)FUN_141200ab0(pModel))->m_nIndex;
        NiPoint3 kDeg;
        FUN_141984da0(kXform.m_Rotate, kDeg);
        pData->m_akRot[nIndex] = kDeg;
        pData->m_akPos[nIndex] = kXform.m_Translate;
        SetLocalTransform(pModel, (void*)&kXform);
    }
}
MS2_REPLACE_METHOD(0x141985210, UIHairPhysxDialog, SetModelTransform, 333, 0xCBB33673);

// The radio GetChild COMDAT (0x1419854a0; UISwfEntity::GetChild<T>, uiswfentity.inl).
template <class T> MS2Ptr<T> UISwfEntity::GetChild(const CString& strName)
{
    if (m_30 == 0)
        return MS2Ptr<T>(0);
    return m_30->FUN_140e159f0<T>(strName);
}
