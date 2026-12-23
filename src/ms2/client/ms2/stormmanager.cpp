// stormmanager.cpp - the storm of a Maple Survival field. Only the GMS2 client has it; the `@gms` tags are its addresses.
// First restored from the 2019 32-bit client, then corrected against the 64-bit image. The class name is the image's.
// MS2-UNIT: ?\stormmanager.cpp
#ifdef MS2_GMS2
#define MS2_THIS_FILE ""

#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/ms2layout.h"
#include "stormmanager.h"
#include "maplesurvivalui.h"
#include "ms2/ms2format.h"
#include "ms2/placeholder/cmainsystem.h"
#include "ms2/placeholder/formatstringid.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/client/ms2/effectservice.h"
#include "ms2/client/ms2/nifeffectparam.h"
#include "ms2/client/ms2/uiminimapentity.h"
#include "ms2/client/ms2/uiservice.h"
#include <NiNode.h>

void ShowSystemNotice(const CStringW& strText, int nType, int nFlag);
UIMinimapDialog* FindMinimapDialog(int nUiId);
void FUN_141851f90(void* pNode, float fTime);

// A function of the effect service only this image has.
class StormEffectService
{
public:
    // @gms 0x14096bdc0 ?DetachFromRoots@StormEffectService@@QEAAXPEAVNiAVObject@@@Z
    void DetachFromRoots(NiAVObject* pNode);
};

// @gms 0x140604e80 ??0CStormManager@@QEAA@XZ
CStormManager::CStormManager()
    : m_fBaseRadius(5000.0f), m_strMark(L"storm"), m_strNextMark(L"storm_preview")
{
}

// @gms 0x1406058d0 ?GetNifPath@CStormManager@@AEAA?AV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@I@Z
CString CStormManager::GetNifPath(unsigned int nId)
{
    if (nId > 2)
        return CString("Data/Resource/Model/Effect/BG/Common/Eff_Survival_Storm_A02.nif");
    return CString("Data/Resource/Model/Effect/BG/Common/Eff_Survival_Storm_A01.nif");
}

// @gms 0x140605910 ?Place@CStormManager@@AEAAXIV?$SmartPointer@VNiAVObject@@@efd@@IAEBVPoint3@3@@Z
void CStormManager::Place(unsigned int nId, NiAVObjectPtr spNode, unsigned int nRadius, const efd::Point3& kPos)
{
    float fBase = nId > 2 ? m_fBaseRadius * 0.5f : m_fBaseRadius;
    NiTransform kTransform = spNode->GetLocalTransform();
    kTransform.m_Translate = NiPoint3(kPos.x, kPos.y, kPos.z);
    kTransform.m_fScale = nRadius / fBase;
    spNode->SetLocalTransform(kTransform);
    if (m_spShrink != 0)
    {
        NiTransform kShrink = m_spShrink->GetLocalTransform();
        kShrink.m_Translate = NiPoint3(kPos.x, kPos.y, kPos.z);
        m_spShrink->SetLocalTransform(kShrink);
    }
}

// @gms 0x140604ff0 ?Add@CStormManager@@QEAAXIIHAEBVPoint3@efd@@I0@Z
void CStormManager::Add(unsigned int nId, unsigned int nRadius, int nStep, const efd::Point3& kPos, unsigned int nNextRadius, const efd::Point3& kNextPos)
{
    NiNode* pRoot = TSingleton<CEffectService>::GetInstance()->GetLeastLoadedRoot();
    if (pRoot == 0)
        return;
    NiAVObjectPtr spNode = TSingleton<CNifLoadingService>::s_instance->Load(GetNifPath(nId), false, 5, 0, 0);
    if (spNode == 0)
        return;
    spNode->UpdateProperties();
    pRoot->AttachChild(spNode, false);
    m_nodes.SetAt(nId, spNode);
    Place(nId, spNode, nRadius, kPos);
    UIMinimapDialog* pMinimap = FindMinimapDialog(0x4e29);
    if (pMinimap != 0)
    {
        pMinimap->AddMark(m_strMark, nRadius, efd::Point3(kPos.x, kPos.y, kPos.z));
        pMinimap->AddMark(m_strNextMark, nNextRadius, efd::Point3(kNextPos.x, kNextPos.y, kNextPos.z));
    }
    UIStormBar* pBar = FindSurvivalDialog<UIStormBar>(UICLASS_SURVIVAL_STORMBAR);
    if (pBar != 0)
    {
        pBar->SetZone(nRadius, efd::Point3(kPos.x, kPos.y, kPos.z), nNextRadius, efd::Point3(kNextPos.x, kNextPos.y, kNextPos.z));
        TSingleton<CUIService>::GetInstance()->FUN_141add040((eUIClassID)UICLASS_SURVIVAL_STORMBAR);
    }
}

// The effect of the zone that shrinks: once, and only when zone 7 is there.
// @gms 0x140605220 ?ShowShrink@CStormManager@@QEAAXXZ
void CStormManager::ShowShrink()
{
    if (m_spShrink != 0 || m_nodes.Lookup(7) == 0)
        return;
    NiNode* pRoot = TSingleton<CEffectService>::GetInstance()->GetLeastLoadedRoot();
    if (pRoot == 0)
        return;
    m_spShrink = TSingleton<CNifLoadingService>::s_instance->Load("Data/Resource/Model/Effect/BG/Common/Eff_Survival_Storm_B01.nif", false, 5, 0, 0);
    if (m_spShrink == 0)
        return;
    float fTime = (float)TSingleton<CMainSystem>::GetInstance()->GetGameTime();
    FUN_141851f90(m_spShrink, 0.0f);
    m_spShrink->UpdateEffects();
    m_spShrink->UpdateProperties();
    m_spShrink->Update(fTime, true);
    pRoot->AttachChild(m_spShrink, false);
}

// @gms 0x1406053b0 ?Remove@CStormManager@@QEAAXI@Z
void CStormManager::Remove(unsigned int nId)
{
    NiAVObjectPtr spNode;
    if (m_nodes.Lookup(nId, spNode))
    {
        reinterpret_cast<StormEffectService*>(TSingleton<CEffectService>::GetInstance())->DetachFromRoots(spNode);
        m_nodes.RemoveKey(nId);
        UIMinimapDialog* pMinimap = FindMinimapDialog(0x4e29);
        if (pMinimap != 0)
        {
            pMinimap->RemoveMark(m_strMark);
            pMinimap->RemoveMark(m_strNextMark);
        }
    }
    TSingleton<CUIService>::GetInstance()->FUN_141add0b0((eUIClassID)UICLASS_SURVIVAL_STORMBAR);
}

// @gms 0x140605500 ?Clear@CStormManager@@QEAAXXZ
void CStormManager::Clear()
{
    if (m_spShrink != 0)
    {
        reinterpret_cast<StormEffectService*>(TSingleton<CEffectService>::GetInstance())->DetachFromRoots(m_spShrink);
        m_spShrink = 0;
    }
    for (POSITION pos = m_nodes.GetStartPosition(); pos != 0; m_nodes.GetNext(pos))
    {
        NiAVObjectPtr spNode = m_nodes.GetValueAt(pos);
        reinterpret_cast<StormEffectService*>(TSingleton<CEffectService>::GetInstance())->DetachFromRoots(spNode);
    }
    m_nodes.RemoveAll();
    UIMinimapDialog* pMinimap = FindMinimapDialog(0x4e29);
    if (pMinimap != 0)
    {
        pMinimap->RemoveMark(m_strMark);
        pMinimap->RemoveMark(m_strNextMark);
    }
    TSingleton<CUIService>::GetInstance()->FUN_141add0b0((eUIClassID)UICLASS_SURVIVAL_STORMBAR);
    m_70.RemoveAll();
}

// @gms 0x1406056a0 ?Update@CStormManager@@QEAAXIIAEBVPoint3@efd@@@Z
void CStormManager::Update(unsigned int nId, unsigned int nRadius, const efd::Point3& kPos)
{
    NiAVObjectPtr spNode;
    if (m_nodes.Lookup(nId, spNode))
    {
        Place(nId, spNode, nRadius, kPos);
        UIMinimapDialog* pMinimap = FindMinimapDialog(0x4e29);
        if (pMinimap != 0)
        {
            pMinimap->MoveMark(m_strMark, nRadius, efd::Point3(kPos.x, kPos.y, kPos.z));
            pMinimap->RefreshMark(m_strNextMark);
        }
        UIStormBar* pBar = FindSurvivalDialog<UIStormBar>(UICLASS_SURVIVAL_STORMBAR);
        if (pBar != 0)
            pBar->SetStorm(nRadius, efd::Point3(kPos.x, kPos.y, kPos.z));
    }
}

// @gms 0x140605820 ?StartCountdown@CStormManager@@QEAAXI@Z
void CStormManager::StartCountdown(unsigned int nSeconds)
{
    UIStormBar* pBar = FindSurvivalDialog<UIStormBar>(UICLASS_SURVIVAL_STORMBAR);
    if (pBar != 0)
        pBar->SetStopWatch(nSeconds);
    ShowSystemNotice(FormatStringId(0xd31, nSeconds), 2, 1);
}

// @gms 0x140605b00 ??$FindSurvivalDialog@VUIStormBar@@@@YAPEAVUIStormBar@@H@Z
// The deleting destructors: the zone and time maps go first, then the marks.
// @gms 0x140605be0 ??_G?$TSingleton@VCStormManager@@@@UEAAPEAXI@Z
// @gms 0x140605c20 ??_GCStormManager@@UEAAPEAXI@Z
#endif  // MS2_GMS2
