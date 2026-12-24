// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). UIHomeInsideOptionDialog: see uihomeinsideoptiondialog.h.
// MS2-UNIT: ?\uihomeinsideoptiondialog.cpp
// MS2-RANGE: 0x140c27340-0x140c29160 .text$mn
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??8?$MS2Ptr@VUgcHomeBgData@@@@QEBA_NPEAVUgcHomeBgData@@@Z 0x140c28720 ; order
// MS2-PIN: ??8?$MS2Ptr@VUgcHomeCameraData@@@@QEBA_NPEAVUgcHomeCameraData@@@Z 0x140c28760 ; order
// MS2-PIN: ??8?$MS2Ptr@VUgcHomeLightData@@@@QEBA_NPEAVUgcHomeLightData@@@Z 0x140c287a0 ; order
// MS2-PIN: ?GetValueAt@?$CRBTree@IV?$MS2Ptr@VUgcHomeBgData@@@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$MS2Ptr@VUgcHomeBgData@@@@@3@@ATL@@QEAAAEAV?$MS2Ptr@VUgcHomeBgData@@@@PEAU__POSITION@@@Z 0x140c28990 ; order
// MS2-PIN: ?GetValueAt@?$CRBTree@IV?$MS2Ptr@VUgcHomeCameraData@@@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$MS2Ptr@VUgcHomeCameraData@@@@@3@@ATL@@QEAAAEAV?$MS2Ptr@VUgcHomeCameraData@@@@PEAU__POSITION@@@Z 0x140c289f0 ; order
// MS2-PIN: ?GetValueAt@?$CRBTree@IV?$MS2Ptr@VUgcHomeLightData@@@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$MS2Ptr@VUgcHomeLightData@@@@@3@@ATL@@QEAAAEAV?$MS2Ptr@VUgcHomeLightData@@@@PEAU__POSITION@@@Z 0x140c28a50 ; order
// MS2-PIN: ?IsEmpty@?$CRBTree@IV?$MS2Ptr@VUgcHomeBgData@@@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$MS2Ptr@VUgcHomeBgData@@@@@3@@ATL@@QEBA_NXZ 0x140c28ab0 ; unique
// MS2-PIN: ?IsEmpty@?$CRBTree@IV?$MS2Ptr@VUgcHomeCameraData@@@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$MS2Ptr@VUgcHomeCameraData@@@@@3@@ATL@@QEBA_NXZ 0x140c28ae0 ; order
// MS2-PIN: ?IsEmpty@?$CRBTree@IV?$MS2Ptr@VUgcHomeLightData@@@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$MS2Ptr@VUgcHomeLightData@@@@@3@@ATL@@QEBA_NXZ 0x140c28b10 ; order
// MS2-PINS-END tplpin
//
// File name assumed (the class name; the exe has no assert path for it).
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uihomeinsideoptiondialog.cpp"    // assumed

#include "ms2/placeholder/ms2stdafx.h"
#include "uihomeinsideoptiondialog.h"
#include "ugchomebgdata.h"
#include "uimessageboxdata.h"
#include "ms2/placeholder/asbutton.h"
#include "ms2/placeholder/asdisplayobject.h"
#include "ms2/placeholder/asdropdownmenu.h"   // C3: ASDropdownMenu::SetSelectedIndex
#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/asobj.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/delegate.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"

#ifdef MS2_GMS2
#include "ms2/placeholder/wcformat.h"
#endif  // MS2_GMS2

MS2_EMIT_CRT_MEMMOVE_S();

// ---- unit-local views of exe objects ----

// The combo box (its slot 24 is the "enable" setter; slots 6..23 are declared so the slot number is right).
class Unk_HioCombo : public ASDisplayObject
{
public:
    virtual void vfunc_6();
    virtual void vfunc_7();
    virtual void vfunc_8();
    virtual void vfunc_9();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24(bool bEnable);                        // 24
    void FUN_1422dfc10();                                       // clear the items
    void FUN_1422dfc70(const ASObj& item);                    // add an item
};
// The "m_apply" button.
template <> MS2Ptr<ASButton> UISwfEntity::GetChild<ASButton>(const CString& strName);   // 0x140bb4b10, owned by uiinventorydialog

// The selected row of each table (3 bytes), as the exe copies it out of the home setting.
struct Unk_CMISFlags3
{
    Unk_CMISFlags3();
    unsigned char m_nBg;
    unsigned char m_nLight;
    unsigned char m_nCamera;
};
class CubeMapInformationService { public: Unk_CMISFlags3 FUN_1410c34f0(); };   // C3: member view (the real header brings dynamic initializers)
class Unk_AkoHouseSvc   // C3: member view for the former free stand-in
{
public:
    static Unk_AkoHouseSvc* GetInstance();                              // the cube service singleton
};

typedef Delegate<bool(int, const CMsgBoxData&)> HioAnswerDelegate;
CStringW GetStringByKey(CStringW strKey);
MS2Ptr<CMsgBoxData> CreateMessageBox(int nType, CStringW text, void* pListener, CStringW tag);
void FUN_140d73c60(MS2Ptr<CMsgBoxData> box);
void FUN_140710590(COutPacket& packet);                         // send the packet

// @0x140c27340
UIHomeInsideOptionDialog::UIHomeInsideOptionDialog()
{
    m_80 = 0;
    SetTweenEnabled(1);
}

// @0x140c273b0
UIHomeInsideOptionDialog::~UIHomeInsideOptionDialog()
{
}

// @0x140c273f0
CString UIHomeInsideOptionDialog::GetTypeName()
{
    return "HomeInsideOptionDialog";
}

// @0x140c27440
void UIHomeInsideOptionDialog::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
    Unk_CMISFlags3 setting = ((CubeMapInformationService*)Unk_AkoHouseSvc::GetInstance())->FUN_1410c34f0();
    ATL::CRBMap<unsigned, MS2Ptr<UgcHomeBgData> >* pBgs = &UgcHomeOptionData::GetInstance()->m_mapBg;
    if (!pBgs->IsEmpty())
    {
        if (MS2Ptr<ASDropdownMenu> spCombo = FUN_140c28560<ASDropdownMenu>("m_background"))
        {
            spCombo.operator->()->ClearItems();
            for (POSITION pos = pBgs->GetHeadPosition(); pos != 0; pBgs->GetNext(pos))
            {
                MS2Ptr<UgcHomeBgData> spRow = pBgs->GetValueAt(pos);
                if (spRow == 0)
                    continue;
                ASObj item(2);
                item.SetWStringMember("label", spRow->m_strName);
                spCombo.operator->()->AddItemRow(item);
            }
            spCombo.operator->()->SetSelectedIndex(static_cast<unsigned int>(setting.m_nBg));
            Unk_HioCombo* pCombo = reinterpret_cast<Unk_HioCombo*>(spCombo.operator->());
            pCombo->vfunc_24(true);
        }
    }
    ATL::CRBMap<unsigned, MS2Ptr<UgcHomeLightData> >* pLights = &UgcHomeOptionData::GetInstance()->m_mapLight;
    if (!pLights->IsEmpty())
    {
        if (MS2Ptr<ASDropdownMenu> spCombo = FUN_140c28560<ASDropdownMenu>("m_light"))
        {
            spCombo.operator->()->ClearItems();
            for (POSITION pos = pLights->GetHeadPosition(); pos != 0; pLights->GetNext(pos))
            {
                MS2Ptr<UgcHomeLightData> spRow = pLights->GetValueAt(pos);
                if (spRow == 0)
                    continue;
                ASObj item(2);
                item.SetWStringMember("label", spRow->m_strName);
                spCombo.operator->()->AddItemRow(item);
            }
            spCombo.operator->()->SetSelectedIndex(static_cast<unsigned int>(setting.m_nLight));
            Unk_HioCombo* pCombo = reinterpret_cast<Unk_HioCombo*>(spCombo.operator->());
            pCombo->vfunc_24(true);
        }
    }
    ATL::CRBMap<unsigned, MS2Ptr<UgcHomeCameraData> >* pCameras = &UgcHomeOptionData::GetInstance()->m_mapCamera;
    if (!pCameras->IsEmpty())
    {
        if (MS2Ptr<ASDropdownMenu> spCombo = FUN_140c28560<ASDropdownMenu>("m_camera"))
        {
            spCombo.operator->()->ClearItems();
            for (POSITION pos = pCameras->GetHeadPosition(); pos != 0; pCameras->GetNext(pos))
            {
                MS2Ptr<UgcHomeCameraData> spRow = pCameras->GetValueAt(pos);
                if (spRow == 0)
                    continue;
                ASObj item(2);
                item.SetWStringMember /*GMS2 item.PutWString*/("label", spRow->m_strName);
                spCombo.operator->()->AddItemRow(item);
            }
            spCombo.operator->()->SetSelectedIndex(static_cast<unsigned int>(setting.m_nCamera));
            Unk_HioCombo* pCombo = reinterpret_cast<Unk_HioCombo*>(spCombo.operator->());
            pCombo->vfunc_24(true);
        }
    }
}

// @0x140c27af0
int UIHomeInsideOptionDialog::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    UIDialog::vfunc_28(szMethod, pArgs, nArgs);
    if (_stricmp("OnApply", szMethod) == 0)
    {
        MS2Ptr<CMsgBoxData> box = CreateMessageBox(1, GetStringByKey /*GMS2 FUN_14028dfa0*/(CStringW(L"s_home_option_msg_confirm")), 0, CStringW(L""));
        if (box.get() != 0)
        {
            box.operator->()->SetCallback(HioAnswerDelegate(this, &UIHomeInsideOptionDialog::FUN_140c27fd0));
            FUN_140d73c60(box);
        }
    }
    else if (_stricmp("OnConfirm", szMethod) == 0)
    {
        if (MS2Ptr<ASButton> spApply = GetChild<ASButton>("m_apply"))
        {
            if (spApply.operator->()->IsEnabled() != 0)
            {
                MS2Ptr<CMsgBoxData> box = CreateMessageBox(1, GetStringByKey /*GMS2 FUN_14028dfa0*/(CStringW(L"s_home_option_msg_confirm")), 0, CStringW(L""));
                if (box.get() != 0)
                {
                    box.operator->()->SetCallback(HioAnswerDelegate(this, &UIHomeInsideOptionDialog::FUN_140c28000));
                    FUN_140d73c60(box);
                }
            }
            else
            {
                vfunc_67();
            }
        }
    }
    return 1;
}

// @0x140c27fd0
bool UIHomeInsideOptionDialog::FUN_140c27fd0(int nResult, const CMsgBoxData& box)
{
    if (nResult == 0)
        FUN_140c280d0();
    return true;
}

// @0x140c28000
bool UIHomeInsideOptionDialog::FUN_140c28000(int nResult, const CMsgBoxData& box)
{
    if (nResult == 0)
    {
        if (MS2Ptr<ASButton> spApply = GetChild<ASButton>("m_apply"))
        {
            if (spApply.operator->()->IsEnabled() != 0)
                FUN_140c280d0();
            vfunc_67();
        }
    }
    return true;
}

// @0x140c280d0
void UIHomeInsideOptionDialog::FUN_140c280d0()
{
    if (MS2Ptr<ASDropdownMenu> spBg = FUN_140c28560<ASDropdownMenu>("m_background"))
    {
        unsigned char nSelected = (unsigned char)spBg->GetSelectedIndex();
        COutPacket packet(static_cast<int>(SendOp::RequestCube), 0);
        packet.WriteUInt8(0x33);
        packet.WriteUInt8(nSelected);
        FUN_140710590(packet);
    }
    if (MS2Ptr<ASDropdownMenu> spLight = FUN_140c28560<ASDropdownMenu>("m_light"))
    {
        unsigned char nSelected = (unsigned char)spLight->GetSelectedIndex();
        COutPacket packet(static_cast<int>(SendOp::RequestCube), 0);
        packet.WriteUInt8(0x34);
        packet.WriteUInt8(nSelected);
        FUN_140710590(packet);
    }
    if (MS2Ptr<ASDropdownMenu> spCamera = FUN_140c28560<ASDropdownMenu>("m_camera"))
    {
        unsigned char nSelected = (unsigned char)spCamera->GetSelectedIndex();
        COutPacket packet(static_cast<int>(SendOp::RequestCube), 0);
        packet.WriteUInt8(0x36);
        packet.WriteUInt8(nSelected);
        FUN_140710590(packet);
    }
    if (MS2Ptr<ASButton> spApply = GetChild<ASButton>("m_apply"))
        spApply.operator->()->SetEnabled(0);
}

// @0x140c28560
template <class T> MS2Ptr<T> UIHomeInsideOptionDialog::FUN_140c28560(const CString& strName)
{
    if ((*(const MS2Ptr<AScript>*)(&m_30) == 0))
    {
        return MS2Ptr<T>(0);
    }
    return m_30.operator->()->GetDropdownMenu(strName);
}
