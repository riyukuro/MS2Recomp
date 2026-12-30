// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). UIRangePreviewDialog: see uirangepreviewdialog.h.
// MS2-UNIT: ?\uirangepreviewdialog.cpp
// MS2-RANGE: 0x141346a40-0x141347260 .text$mn
// MS2-PIN: ??1UIRangePreviewDialog@@UEAA@XZ 0x141346a90
// MS2-PIN: ??_GUIRangePreviewDialog@@UEAAPEAXI@Z 0x141347050
//
// File name assumed (the class name; the exe has no assert path for it).
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uirangepreviewdialog.cpp"    // assumed

#include "ms2/placeholder/ms2stdafx.h"

#include "uirangepreviewdialog.h"

#include "ms2/client/ms2/pcbase.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/asobj.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/placeholder/cnpc.h"

// ---- unit-local views of unrecovered callees ------------------------------------------------------------------------

// (0x141347090 / 0x1413470e0 are the const CRBTree<UINT, SmartPointer<CNpc>>::GetNext / GetValueAt,
//  pinned at the end; the loop below calls them through a const view)

// Debug flags (the check boxes' state).
extern bool DAT_143ae95e0;              // skill range, pc
extern bool DAT_143ae95e1;              // skill range, npc
extern char DAT_143ae95e2;              // collision, pc
extern char DAT_143ae95e3;              // collision, npc

// The npc map iterator and the npc size setters.
class Unk_NpcTableCli* GetNpcDataTableCli();   // C3: was GetNpcDataTableCli
void FUN_140a7cbe0(void* p);

#ifdef MS2_GMS2
void ReloadNpcCapsules();
#endif  // MS2_GMS2
// (FUN_140a7b9f0 was the protected CRBTree<UINT, SmartPointer<CNpc>>::Successor; the const GetNext calls it)
class Unk_RpBody;
class GameObjectController   // C3: member view for the former free stand-ins
{
public:
    void SetCapsuleSize(float, float);
};

// @0x141346a40
UIRangePreviewDialog::UIRangePreviewDialog()
{
    m_40 = 1;
}

// @0x141346a90
UIRangePreviewDialog::~UIRangePreviewDialog()
{
}

// @0x141346ad0
CString UIRangePreviewDialog::GetTypeName()
{
    return "RangePreviewDialog";
}
MS2_REPLACE_METHOD(0x141346AD0, UIRangePreviewDialog, GetTypeName, 61, 0xE3FB3AF4);

// @0x141346b20
void UIRangePreviewDialog::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
    ASObj obj(2);
    obj.SetBoolMember("collisionPC", reinterpret_cast<bool&>(DAT_143ae95e2));
    obj.SetBoolMember("collisionNPC", reinterpret_cast<bool&>(DAT_143ae95e3));
    obj.SetBoolMember("skillPC", DAT_143ae95e0);
    obj.SetBoolMember("skillNPC", DAT_143ae95e1);
    m_30->Invoke("initData", obj.GetValue());
}
MS2_REPLACE_METHOD(0x141346B20, UIRangePreviewDialog, OnLoadComplete, 282, 0x7D8BCB79);

// @0x141346c40
int UIRangePreviewDialog::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UIDialog::vfunc_28(szMethod, pArgs, nArgs) != 0)
        return 1;
    if (_stricmp("onCheckCollision", szMethod) == 0) {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs) != 0)
            OnCheckCollision(this, &data);
        return 1;
    }
    else if (_stricmp("onCheckSkillRange", szMethod) == 0) {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs) != 0)
            OnCheckSkillRange(this, &data);
        return 1;
    }
    else if (_stricmp("onClickNpcExtentReload", szMethod) == 0) {
        OnClickNpcExtentReload();
        return 1;
    }
    return 0;
}
MS2_REPLACE_METHOD(0x141346C40, UIRangePreviewDialog, vfunc_28, 370, 0x2E61E272);

// @0x141346dc0
void OnCheckCollision(UIRangePreviewDialog* pDialog, ASData* pArgs)
{
    reinterpret_cast<bool&>(DAT_143ae95e2) = pArgs->PopBool();
    reinterpret_cast<bool&>(DAT_143ae95e3) = pArgs->PopBool();
}

// @0x141346e00
void OnCheckSkillRange(UIRangePreviewDialog* pDialog, ASData* pArgs)
{
    DAT_143ae95e0 = pArgs->PopBool();
    DAT_143ae95e1 = pArgs->PopBool();
}

// @0x141346e40
void UIRangePreviewDialog::OnClickNpcExtentReload()
{
#ifndef MS2_GMS2
    FUN_140a7cbe0(((void*)GetNpcDataTableCli()));
#else   // MS2_GMS2
    ReloadNpcCapsules();
#endif  // !MS2_GMS2
    void* pMap = WorldService::GetInstance()->GetNpcMap();
    for (POSITION pos = reinterpret_cast<ATL::CRBTree<unsigned, efd::SmartPointer<CNpc> >*>(pMap)->GetHeadPosition(); pos != 0; reinterpret_cast<const ATL::CRBTree<unsigned, efd::SmartPointer<CNpc> >*>(pMap)->GetNext(pos))
    {
        PCBase* pNpc = reinterpret_cast<const ATL::CRBTree<unsigned, efd::SmartPointer<CNpc> >*>(pMap)->GetValueAt(pos).operator CNpc*();
        if (pNpc != 0)
        {
#ifndef MS2_GMS2
            MS2Ptr<CNpcData> kData(reinterpret_cast<CNpc*>(pNpc)->GetNpcData());
#else   // MS2_GMS2
            MS2Ptr<NpcDataCli> kData = reinterpret_cast<CNpc*>(pNpc)->GetNpcData();
#endif  // !MS2_GMS2
            if (kData == 0)
                continue;
            pNpc->FUN_141670d50(efd::Point2(*(float*)((char*)kData.operator->() + 0x2d8 /*GMS2 0x4a8*/),
                                            *(float*)((char*)kData.operator->() + 0x2dc /*GMS2 0x4ac*/)));
            ((class GameObjectController*)(class Unk_RpBody*)(((class Unk_RpBody*)((class PCBase*)(class PCBase*)(pNpc))->GetPhysicsBody())))->SetCapsuleSize(*(float*)((char*)kData.operator->() + 0x2d8 /*GMS2 0x4a8*/), *(float*)((char*)kData.operator->() + 0x2dc /*GMS2 0x4ac*/));
            NiPoint3 kPos = pNpc->vfunc_18();
            kPos.z += *(float*)((char*)kData.operator->() + 0x2dc /*GMS2 0x4ac*/);
            pNpc->vfunc_19(*reinterpret_cast<efd::Point3*>(&kPos));
        }
    }
}

// (0x141347090: the FUN_141347090 GetNext stand-in is gone; the ATL const GetNext is pinned at the end)
//
//
//
//
//
//

// @0x1413470d0
int UIRangePreviewDialog::vfunc_48()
{
    return 0x4eb5;
}

// (0x1413470e0: the FUN_1413470e0 GetValueAt stand-in is gone; the ATL const GetValueAt is pinned at the end)
//
//
//
//
//
//
//
//
//
//
//

MS2_EMIT_CRT_MEMMOVE_S();
// MS2-PIN: ?GetNext@?$CRBTree@IV?$SmartPointer@VCNpc@@@efd@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$SmartPointer@VCNpc@@@efd@@@4@@ATL@@QEBAPEBVCPair@12@AEAPEAU__POSITION@@@Z 0x141347090 ; the const GetNext (was the FUN_141347090 stand-in over the FUN_140a7b9f0 Successor wrapper)
// MS2-PIN: ?GetValueAt@?$CRBTree@IV?$SmartPointer@VCNpc@@@efd@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$SmartPointer@VCNpc@@@efd@@@4@@ATL@@QEBAAEBV?$SmartPointer@VCNpc@@@efd@@PEAU__POSITION@@@Z 0x1413470e0 ; the const GetValueAt (was the FUN_1413470e0 stand-in)
