// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). UIUGCModelHouseDialog: see uiugcmodelhousedialog.h.
// MS2-UNIT: ?\uiugcmodelhousedialog.cpp
// MS2-RANGE: 0x140faf390-0x140faf840 .text$mn
// MS2-PIN: ??1UIUGCModelHouseDialog@@UEAA@XZ 0x140faf410
// MS2-PIN: ??_GUIUGCModelHouseDialog@@UEAAPEAXI@Z 0x140faf6d0
//
// File name assumed (the class name; the exe has no assert path for it).
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uiugcmodelhousedialog.cpp"    // assumed

#include "ms2/placeholder/ms2stdafx.h"

#include "uiugcmodelhousedialog.h"

#include "ms2/client/ms2/uiservice.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"

// ---- unit-local views of unrecovered callees ------------------------------------------------------------------------

class Unk_UmPlayer;

#ifdef MS2_GMS2
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/placeholder/aswindow.h"
#include "ms2/placeholder/ms2ptr_impl.h"
class Unk_140166410* FUN_140166410();
#endif  // MS2_GMS2

#ifdef MS2_GMS2
class WorldService; template <class T> class TSingleton;
template <> class TSingleton<WorldService> { public: static WorldService* s_instance; };
#endif  // MS2_GMS2
class WorldService   // C3: member view for the former free stand-ins
{
public:
    void* GetLocalPlayer();
#ifndef MS2_GMS2
    static class WorldService* GetInstance();
#else   // MS2_GMS2
    static WorldService* GetInstance() { return TSingleton<WorldService>::s_instance; }
#endif  // !MS2_GMS2
};
class MyPC   // C3: member view for the former free stand-ins
{
public:
    void SendRequestHome(int);
};
void FUN_140710590(COutPacket& packet);                         // 0x140710590 send the packet

// @0x140faf390
UIUGCModelHouseDialog::UIUGCModelHouseDialog()
{
    m_nPlot = 0;
    m_88 = 1;
    SetTweenEnabled(1);
}

// @0x140faf410
UIUGCModelHouseDialog::~UIUGCModelHouseDialog()
{
}

// @0x140faf450
CString UIUGCModelHouseDialog::GetTypeName()
{
    return "UGCModelHouseDialog";
}
MS2_REPLACE_METHOD(0x140FAF450, UIUGCModelHouseDialog, GetTypeName, 61, 0xBC81B70C);

// @0x140faf4a0
void UIUGCModelHouseDialog::vfunc_67()
{
    UIDialog::vfunc_67();
    SetPlot(this, 0);
}
MS2_REPLACE_METHOD(0x140FAF4A0, UIUGCModelHouseDialog, vfunc_67, 36, 0xC7FB607C);

// @0x140faf4d0
void UIUGCModelHouseDialog::OnLoadComplete()
{
    UIDialog::OnLoadComplete();

#ifdef MS2_GMS2
    if (TSingleton<CFeatureManager>::GetInstance()->IsFeatureEnabled(0xdc))
    {
        ASDialog* pMovie = dynamic_cast<ASDialog*>(m_30.get());
        if (pMovie != 0)
        {
            {
                CString strLabel("empty");
                pMovie->vfunc_13(strLabel);
            }
            pMovie->vfunc_19();
        }
    }
#endif  // MS2_GMS2
}

// @0x140faf4f0
int UIUGCModelHouseDialog::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UIDialog::vfunc_28(szMethod, pArgs, nArgs) != 0)
        return 1;
    ASData data;
    if (_stricmp("OnHomeConcept", szMethod) == 0 && data.SetArgsIfAny(pArgs, nArgs) != 0) {
        Unk_UmPlayer* pPlayer = ((class Unk_UmPlayer*)((class WorldService*)(void*)(((void*)WorldService::GetInstance())))->GetLocalPlayer());
        if (pPlayer == 0)
            return 0;
        int nConcept = data.PopInt();
        if (m_nPlot != 0) {
            COutPacket packet(static_cast<int>(SendOp::RequestCube), 0);
            packet.WriteUInt8(2);
            packet.WriteInt32(m_nPlot);
            packet.WriteInt32(nConcept);
            FUN_140710590(packet);
        } else {
            ((class MyPC*)(class Unk_UmPlayer*)(pPlayer))->SendRequestHome(nConcept);
        }
        CUIService::GetInstance()->CloseDialog((eUIClassID)0x4f3f);
        return 1;
    }
    return 0;
}
MS2_REPLACE_METHOD(0x140FAF4F0, UIUGCModelHouseDialog, vfunc_28, 440, 0x778F4B82);

// @0x140faf6b0
void SetPlot(UIUGCModelHouseDialog* pDialog, int nPlot)
{
    pDialog->m_nPlot = nPlot;
}

// @0x140faf710
int UIUGCModelHouseDialog::vfunc_48()
{
    return 0x4f3f;
}

MS2_EMIT_CRT_MEMMOVE_S();
