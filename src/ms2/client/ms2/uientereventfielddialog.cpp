// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). UIEnterEventFieldDialog: see uientereventfielddialog.h. w276.
// MS2-UNIT: ?\uientereventfielddialog.cpp
// MS2-RANGE: 0x140f3fb10-0x140f40ce0 .text$mn
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??$?8PEAVUIEnterEventFieldDialog@@P80@EAAXPEAVNotifyObject@@@Z@std@@YA_NAEBU?$pair@PEAVUIEnterEventFieldDialog@@P81@EAAXPEAVNotifyObject@@@Z@0@0@Z 0x140f40670 ; prop
// MS2-PIN: ??$?8PEAVUIEnterEventFieldDialog@@P80@EAA_NHAEBVCMsgBoxData@@@Z@std@@YA_NAEBU?$pair@PEAVUIEnterEventFieldDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@0@0@Z 0x140f406e0 ; prop
// MS2-PIN: ??0?$DelegateImpl@U?$pair@PEAVUIEnterEventFieldDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@QEAA@AEBV01@@Z 0x140f40820 ; unique
// MS2-PIN: ?GetTypeName@?$DelegateImpl@U?$pair@PEAVUIEnterEventFieldDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x140f40a70 ; unique
// MS2-PIN: ?GetTypeName@?$DelegateImpl@U?$pair@PEAVUIEnterEventFieldDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x140f40ad0 ; unique
// MS2-PIN: ?vfunc_2@?$DelegateImpl@U?$pair@PEAVUIEnterEventFieldDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEAAXPEAVNotifyObject@@@Z 0x140f40b30 ; unique
// MS2-PIN: ?Invoke@?$DelegateImpl@U?$pair@PEAVUIEnterEventFieldDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEAA_NHAEBVCMsgBoxData@@@Z 0x140f40b60 ; unique
// MS2-PIN: ??$Call@VUIEnterEventFieldDialog@@P81@EAAXPEAVNotifyObject@@@Z@?$DelegateImpl@U?$pair@PEAVUIEnterEventFieldDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@CAXAEAU?$pair@PEAVUIEnterEventFieldDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@PEAVNotifyObject@@@Z 0x140f40ba0 ; unique
// MS2-PIN: ??$Call@VUIEnterEventFieldDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@?$DelegateImpl@U?$pair@PEAVUIEnterEventFieldDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@CA_NAEAU?$pair@PEAVUIEnterEventFieldDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@HAEBVCMsgBoxData@@@Z 0x140f40be0 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVUIEnterEventFieldDialog@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x140f40c20 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVUIEnterEventFieldDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x140f40c80 ; unique
// MS2-PINS-END tplpin
// MS2-PIN: ??_GUIEnterEventFieldDialog@@UEAAPEAXI@Z 0x140f40a20
// MS2-PIN: ?vfunc_48@UIEnterEventFieldDialog@@UEAAHXZ 0x140f40a60
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uientereventfielddialog.cpp"    // assumed

#include "ms2/placeholder/ms2stdafx.h"

#include "uientereventfielddialog.h"
#include "ms2/placeholder/asdisplayobject.h"
#include "ms2/placeholder/asgameentity.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/notifyobject.h"
#include "ms2/commonfiles/fielddata.h"
#include "ms2/client/ms2/fielddatacli.h"
#include "ms2/client/ms2/uimessageboxdata.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/placeholder/notifysystem.h"
#include "ms2/placeholder/cstringtable.h"

// ---- unit-local views of exe types ----

// The movie root of the dialog (the exe's dynamic_cast target).
class ASDialog : public ASGameEntity
{
};

// WorldService singleton (FUN_1403ed2d0).

#ifdef MS2_GMS2
class WorldService; template <class T> class TSingleton;
template <> class TSingleton<WorldService> { public: static WorldService* s_instance; };
#endif  // MS2_GMS2
class WorldService   // C3: member view for the former free stand-ins
{
public:
#ifndef MS2_GMS2
    static class WorldService* GetInstance();
#else   // MS2_GMS2
    static WorldService* GetInstance() { return TSingleton<WorldService>::s_instance; }
#endif  // !MS2_GMS2
    MS2Ptr<CFieldDataCli> GetFieldData();   // C3: the real member (0x141bd30a0, copy of m_298)
};

// The string table (TSingleton<CStringTable>::GetInstance).

// The notice dispatcher (FUN_140939a10).
class Unk_SingletonObj* FUN_140939a10();   // the NotifySystem instance (0x140939a10, the definer's signature)

template <class A> CStringW FormatStringId(int nId, const A& a);            // formatted system text
MS2Ptr<CMsgBoxData> FUN_140d73f20(CStringW text, int nType);    // create a message box
void FUN_140d73c60(MS2Ptr<CMsgBoxData> box);                    // show it
void FUN_140710590(COutPacket& packet);                         // send the packet
class UIMinimapDialog* FindMinimapDialog(int);   // C3: was FindMinimapDialog

#ifdef MS2_GMS2
#include "ms2/client/ms2/uiservice.h"
#include "ms2/client/ms2/uiminimapentity.h"
MS2_GMS2_FIND_UI(UIMinimapDialog*, FindMinimapDialog, UIMinimapDialog, int)
#endif  // MS2_GMS2

// @0x140f3fb10
UIEnterEventFieldDialog::UIEnterEventFieldDialog()
{
    m_2c = 0x19;
    SetFlag(0, 1);
    m_nFieldId = 0;
}

// @0x140f3fba0
UIEnterEventFieldDialog::~UIEnterEventFieldDialog()
{
}

// @0x140f3fbe0
CString UIEnterEventFieldDialog::GetTypeName()
{
    return "EnterEventFieldDialog";
}
MS2_REPLACE_METHOD(0x140F3FBE0, UIEnterEventFieldDialog, GetTypeName, 61, 0x33340729);

// @0x140f3fc30
void UIEnterEventFieldDialog::vfunc_67()
{
    UIDialog::vfunc_67();
}
MS2_REPLACE_METHOD(0x140F3FC30, UIEnterEventFieldDialog, vfunc_67, 24, 0xA0D210C0);

// @0x140f3fc50
int UIEnterEventFieldDialog::vfunc_65()
{
    if (UIDialog::vfunc_65() == 0)
        return 0;
    return 1;
}
MS2_REPLACE_METHOD(0x140F3FC50, UIEnterEventFieldDialog, vfunc_65, 37, 0xAB784FE8);

// @0x140f3fc80
void UIEnterEventFieldDialog::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
    reinterpret_cast<NotifySystem*>(FUN_140939a10())->RegisterNotify(L"NotifyGameStart", Delegate<void(NotifyObject*)>(this, &UIEnterEventFieldDialog::OnNotifyGameStart));
    m_tick.Init();
    UpdateVisible();
}
MS2_REPLACE_METHOD(0x140F3FC80, UIEnterEventFieldDialog, OnLoadComplete, 255, 0x60BA1C25);

// @0x140f3fd90
// MS2-FUNCTIONAL: branch/temporary layout differs from the exe
int UIEnterEventFieldDialog::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UIDialog::vfunc_28(szMethod, pArgs, nArgs) != 0)
        return 1;
    if (_stricmp("onEnterEventField", szMethod) == 0)
    {
        CStringW strText = FormatStringId<CStringW>(0xc3e, TSingleton<CStringTable>::GetInstance()->FUN_141811980(3, m_nFieldId));
        {
            MS2Ptr<CMsgBoxData> spBox = FUN_140d73f20(strText, 1);
            if (spBox.get() != 0)
            {
                spBox->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(this, &UIEnterEventFieldDialog::OnEnterConfirm));
                FUN_140d73c60(spBox);
            }
        }
        return 1;
    }
    return 0;
}
MS2_REPLACE_METHOD(0x140F3FD90, UIEnterEventFieldDialog, vfunc_28, 533, 0x78B53F59);

// @0x140f3ffb0
void UIEnterEventFieldDialog::vfunc_43()
{
    ASDialog* pDialog = dynamic_cast<ASDialog*>((AScript*)m_30);
    if (pDialog != 0)
    {
        bool bMove = false;
        int nInside = (m_60 == 0 && m_78 != 0 && vfunc_52() != 0) ? 1 : 0;
        if (nInside != 0)
        {
            if ((float)pDialog->FUN_1422c1500() < pDialog->GetX() || (float)static_cast<ASDisplayObject*>(pDialog)->FUN_1422c1530() < pDialog->GetY()
                || pDialog->GetX() < 0.0f || pDialog->GetY() < 0.0f)
                bMove = true;
        }
        else
        {
            bMove = true;
        }
        if (bMove)
        {
            UIObject* pHud = ((class UIObject*)FindMinimapDialog(0x4e29));
            if (pHud != 0)
            {
                if (pHud->FUN_1422dc430() == 0)
                {
                    m_60 = 1;
                }
                else
                {
                    int nX = 0;
                    if (MS2Ptr<ASMovieClip> spClip = dynamic_cast<ASMovieClip*>((AScript*)pHud->GetScript()))
                    {
                        double dX = 0.0;
                        double dY = 0.0;
                        if (((class ASMovieClip*)(class ASMovieClip*)(spClip.operator->()))->LocalToGlobal(&dX, &dY) != 0)
                            nX = (int)((dX - (double)(int)((float)pDialog->GetWidthCeil() * 0.5f)) + 10.0);
                    }
                    pDialog->SetPositionInt(nX > 0 ? nX : 0, 0);
                }
            }
        }
    }
}
MS2_REPLACE_METHOD(0x140F3FFB0, UIEnterEventFieldDialog, vfunc_43, 739, 0xEFA05646);

// @0x140f402a0
void UIEnterEventFieldDialog::vfunc_72()
{
    UIDialog::vfunc_72();
    if (FUN_1422dc2d0() == 0)
        return;
    if ((*(const MS2Ptr<AScript>*)(&m_30) == 0) != 0)
        return;
    if (m_tick.Check(1000) == 0)
        return;
    UpdateVisible();
}
MS2_REPLACE_METHOD(0x140F402A0, UIEnterEventFieldDialog, vfunc_72, 108, 0xC5888A85);

// @0x140f40320
void UIEnterEventFieldDialog::SetFieldId(int nFieldId)
{
    m_nFieldId = nFieldId;
}
MS2_REPLACE_METHOD(0x140F40320, UIEnterEventFieldDialog, SetFieldId, 25, 0x11D24FAE);

// @0x140f40340
bool UIEnterEventFieldDialog::OnEnterConfirm(int nResult, const CMsgBoxData& data)
{
    if (nResult == 0)
    {
        COutPacket packet(static_cast<int>(SendOp::EnterEventField), 0);
        FUN_140710590(packet);
    }
    return true;
}
MS2_REPLACE_METHOD(0x140F40340, UIEnterEventFieldDialog, OnEnterConfirm, 81, 0xA9B4A6D5);

// @0x140f403a0
void UIEnterEventFieldDialog::OnNotifyGameStart(NotifyObject* pNotify)
{
    vfunc_43();
}
MS2_REPLACE_METHOD(0x140F403A0, UIEnterEventFieldDialog, OnNotifyGameStart, 38, 0xBFA0D68B);

// @0x140f403d0
// MS2-FUNCTIONAL: branch/temporary layout differs from the exe
void UIEnterEventFieldDialog::UpdateVisible()
{
    MS2Ptr<CFieldDataCli> spField = WorldService::GetInstance()->GetFieldData();
    if (spField == 0)
        return;
    int nShow = 1;
    if (spField->HasTutorialType() != 0)
    {
        nShow = 0;
    }
    else
    {
        if (spField->m_nFieldID == m_nFieldId)
            nShow = 0;
        else if (spField->FUN_1403752c0() == 0)
            nShow = 0;
    }
    if (nShow != vfunc_9())
        vfunc_8(nShow);
}
MS2_REPLACE_METHOD(0x140F403D0, UIEnterEventFieldDialog, UpdateVisible, 241, 0xF00C4EE7);
