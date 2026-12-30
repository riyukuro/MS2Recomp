// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). Equipment icon container (slot -> ASEquipIcon map and the
// "equipItem" / "changeEquipItem" / "unEquipItem" calls into its movie clip). See uiequipiconcontainer.h.
// MS2-UNIT: client\ms2\uiequipiconcontainer.cpp
// MS2-RANGE: 0x140e29f60-0x140e2cc90 .text$mn
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??8?$MS2Ptr@VASEquipIcon@@@@QEBA_NPEAVASEquipIcon@@@Z 0x140e2b8e0 ; unique
// MS2-PIN: ??C?$MS2Ptr@VASEquipIcon@@@@QEBAPEAVASEquipIcon@@XZ 0x140e2b970 ; unique
// MS2-PIN: ?GetNode@?$CAtlMap@HV?$MS2Ptr@VASEquipIcon@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VASEquipIcon@@@@@3@@ATL@@AEBAPEAVCNode@12@HAEAI0AEAPEAV312@@Z 0x140e2bc30 ; unique
// MS2-PINS-END tplpin
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uiequipiconcontainer.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include <new>
#include "uiequipiconcontainer.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/asuicomponent.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/placeholder/citemdata.h"
class CItemData;   // C3: MS2Ptr<CItemData>::operator->

void SetUInt(Scaleform::GFx::Value* pValue, unsigned int n);          // Value = n (UInt)
void SetValue(Scaleform::GFx::Value* pValue, Scaleform::GFx::Value v);   // Value = v (callee destroys)
void SetString(Scaleform::GFx::Value* pValue, const char* sz);           // Value = string
CString FUN_140719210(long n);

// Unit-local declarations; the unidentified names describe uses rather than original class names.
class Unk_ItemEquipData : public CItemData
{
};
#include "ms2/client/ms2/customize.h"
// C3: Unk_EquipOutfit was Customize; its FUN_140cd3750 is Customize::GetAddedItems (0x140cd3750),
// which fills a uid-keyed ItemMap (the CAtlMap<int, ...> COMDATs folded with the unsigned __int64 ones).
//
//

// @0x140e29f60
UIEquipIconContainer::UIEquipIconContainer()
    : m_28(17, 0.75f, 0.25f, 2.25f, 10), m_70(0 /*GMS2 0x14*/)
{
}

// @0x140e2a000
UIEquipIconContainer::~UIEquipIconContainer()
{
    m_18 = 0;
    m_28.RemoveAll();
}

#ifndef MS2_GMS2
// @0x140e2a090
MS2Ptr<ASEquipIcon> UIEquipIconContainer::EquipItem(int nSlot, MS2Ptr<CItem> pItem, MS2Ptr<AScript> pSrc, MS2Ptr<Customize> pOutfit)
{
    MS2Ptr<ASEquipIcon> pIcon = GetEquipIcon(nSlot);
    if (pIcon == 0)
        pIcon = CreateEquipIcon(nSlot, pItem, pSrc);
    else
        pIcon = ChangeEquipIcon(pIcon, nSlot, pItem, pSrc);
    if (nSlot == 8 || nSlot == 9 || nSlot == 4 || nSlot == 5)
    {
        if (pOutfit == 0)
            return pIcon;
        int nOther = 0;
        if (nSlot == 8)
            nOther = 9;
        else if (nSlot == 9)
            nOther = 8;
        else if (nSlot == 4)
            nOther = 5;
        else if (nSlot == 5)
            nOther = 4;
        MS2Ptr<ASEquipIcon> pOther = GetEquipIcon(nOther);
        if (pOther.get() != 0)
        {
            Customize::ItemMap mapItems(17, 0.75f, 0.25f, 2.25f, 10);
            pOutfit->GetAddedItems(mapItems);
            bool bRemove = true;
            for (POSITION pos = mapItems.GetStartPosition(); pos != 0; mapItems.GetNext(pos))
            {
                MS2Ptr<CItem> pOne = mapItems.GetValueAt(pos);
                if (pOne == 0)
                    continue;
                if (((CItem*)pOne)->GetItemId() == pOther->GetItemId())
                    bRemove = false;
            }
            if (bRemove)
            {
                UnEquipItem(nOther);
                pOther = 0;
            }
        }
        if ((bool)pItem.get() && ((CItem*)pItem)->GetData() && ((CItem*)pItem)->GetData()->FUN_14053d510())
            m_70 = nSlot;
    }
    return pIcon;
}

#else   // MS2_GMS2
int GetSlotType(CString strName);                                           // the number of a slot name
// @gms 0x140785340 ?EquipItem@UIEquipIconContainer@@QEAA?AV?$MS2Ptr@VASEquipIcon@@@@AEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$MS2Ptr@VCItem@@@@V?$MS2Ptr@VAScript@@@@V?$MS2Ptr@VCustomize@@@@@Z
MS2Ptr<ASEquipIcon> UIEquipIconContainer::EquipItem(const CStringA& nSlot, MS2Ptr<CItem> pItem, MS2Ptr<AScript> pSrc, MS2Ptr<Customize> pOutfit)
{
    MS2Ptr<ASEquipIcon> pIcon = GetEquipIcon(nSlot);
    if (pIcon == 0)
        pIcon = CreateEquipIcon(nSlot, pItem, pSrc);
    else
        pIcon = ChangeEquipIcon(pIcon, nSlot, pItem, pSrc);
    if (nSlot == "CL" || nSlot == "PA" || nSlot == "LH" || nSlot == "RH")
    {
        if (pOutfit == 0)
            return pIcon;
        CStringA nOther;
        if (nSlot == "CL")
            nOther = "PA";
        else if (nSlot == "PA")
            nOther = "CL";
        else if (nSlot == "LH")
            nOther = "RH";
        else if (nSlot == "RH")
            nOther = "LH";
        MS2Ptr<ASEquipIcon> pOther = GetEquipIcon(nOther);
        if (pOther.get() != 0)
        {
            Customize::ItemMap mapItems(17, 0.75f, 0.25f, 2.25f, 10);
            pOutfit->GetAddedItems(mapItems);
            bool bRemove = true;
            for (POSITION pos = mapItems.GetStartPosition(); pos != 0; mapItems.GetNext(pos))
            {
                MS2Ptr<CItem> pOne = mapItems.GetValueAt(pos);
                if (pOne == 0)
                    continue;
                ASEquipIcon* pOtherIcon = pOther.get();
                int nItem = pOne->GetItemId();
                if (nItem == pOtherIcon->GetItemId())
                    bRemove = false;
            }
            if (bRemove)
            {
                UnEquipItem(nOther);
                pOther = 0;
            }
        }
        if ((bool)pItem.get() && ((CItem*)pItem)->GetData() && ((CItem*)pItem)->GetData()->IsAnyHandModel())
            m_70 = GetSlotType(nSlot);
    }
    return pIcon;
}

#endif  // !MS2_GMS2
MS2_REPLACE_METHOD(0x140E2A090, UIEquipIconContainer, EquipItem, 1436, 0xC34A9A15);
// @0x140e2a640
void UIEquipIconContainer::FUN_140e2a640(int /*GMS2 const CStringA&*/ nSlot)
{
    UnEquipItem(nSlot);
}

MS2_REPLACE_METHOD(0x140E2A640, UIEquipIconContainer, FUN_140e2a640, 32, 0x531E2C2D);
// @0x140e2a670
void UIEquipIconContainer::UnEquipAll()
{
    m_28.RemoveAll();
    if (m_18.get() != 0)
        m_18->Invoke("unEquipAll");
}

MS2_REPLACE_METHOD(0x140E2A670, UIEquipIconContainer, UnEquipAll, 100, 0x7661BBFA);
// @0x140e2a6e0
void UIEquipIconContainer::SetVisible(int nVisible)
{
    if (m_18.get() != 0)
        m_18->vfunc_3(nVisible);
}

MS2_REPLACE_METHOD(0x140E2A6E0, UIEquipIconContainer, SetVisible, 82, 0xF786E9B1);
// @0x140e2a740
MS2Ptr<ASEquipIcon> UIEquipIconContainer::GetEquipIcon(int /*GMS2 const CStringA&*/ nSlot)
{
    MS2Ptr<ASEquipIcon> pIcon(0);
    if (!m_28.IsEmpty())
        m_28.Lookup(nSlot, pIcon);
    return pIcon;
}

MS2_REPLACE_METHOD(0x140E2A740, UIEquipIconContainer, GetEquipIcon, 145, 0xCB8B754A);
// @0x140e2a7e0
int UIEquipIconContainer::GetHandSlot(MS2Ptr<CItemData> pItem)
{
    if (!reinterpret_cast<Unk_ItemEquipData*>(pItem.operator->())->FUN_14053d510 /*GMS2 IsAnyHandModel*/())
        return 0 /*GMS2 0x14*/;
    MS2Ptr<ASEquipIcon> pA = GetEquipIcon(4 /*GMS2 "LH"*/);
    MS2Ptr<ASEquipIcon> pB = GetEquipIcon(5 /*GMS2 "RH"*/);
    if (pA == 0 && pB == 0)
        return 5;
    if (pA == 0)
        return 4;
    if (pB == 0)
        return 5;
    return (m_70 == 4) ? 5 : 4;
}

// @0x140e2a990
MS2Ptr<ASEquipIcon> UIEquipIconContainer::CreateEquipIcon(int /*GMS2 const CStringA&*/ nSlot, MS2Ptr<CItem> pItem, MS2Ptr<AScript> pSrc)
{
    if (pSrc == 0)
        return MS2Ptr<ASEquipIcon>(0);
    MS2Ptr<ASEquipIcon> pIcon(new ASEquipIcon(2));
    if (pIcon == 0)
        return MS2Ptr<ASEquipIcon>(0);
    pIcon->FUN_1409b9150(pSrc);
    pIcon->SetItem(pItem);
    m_28.SetAt(nSlot, pIcon);
    if (m_18.get() != 0)
    {
#ifndef MS2_GMS2
        Scaleform::GFx::Value vInfo = m_18->Invoke("equipItem", (unsigned int)nSlot, Scaleform::GFx::Value(pSrc->GetValue()));
#else   // MS2_GMS2
        Scaleform::GFx::Value vInfo = m_18->Invoke("equipItem", nSlot, Scaleform::GFx::Value(pSrc->GetValue()));
#endif  // !MS2_GMS2
        MS2Ptr<ASUIComponent> pComp(new ASUIComponent(vInfo, 2));
        pIcon->FUN_1409b91a0(pComp);
    }
    return pIcon;
}

MS2_REPLACE_METHOD(0x140E2A990, UIEquipIconContainer, CreateEquipIcon, 976, 0x1FEF0C2F);
// @0x140e2ad70
MS2Ptr<ASEquipIcon> UIEquipIconContainer::ChangeEquipIcon(MS2Ptr<ASEquipIcon> pIcon, int /*GMS2 const CStringA&*/ nSlot, MS2Ptr<CItem> pItem, MS2Ptr<AScript> pSrc)
{
    if (pIcon == 0)
        return MS2Ptr<ASEquipIcon>(0);
    pIcon->FUN_1409b9150(pSrc);
    pIcon->SetItem(pItem);
    if ((bool)m_18.get() && (bool)pIcon->FUN_1409b92e0().get())
    {
#ifndef MS2_GMS2
        m_18->Invoke("changeEquipItem", Scaleform::GFx::Value(pIcon->FUN_1409b92e0()->GetValue()), FUN_140719210(nSlot), Scaleform::GFx::Value(pSrc->GetValue()));
#else   // MS2_GMS2
        m_18->Invoke("changeEquipItem", Scaleform::GFx::Value(pIcon->FUN_1409b92e0()->GetValue()), nSlot, Scaleform::GFx::Value(pSrc->GetValue()));
#endif  // !MS2_GMS2
    }
    return pIcon;
}

MS2_REPLACE_METHOD(0x140E2AD70, UIEquipIconContainer, ChangeEquipIcon, 962, 0x0958F663);
// @0x140e2b140
void UIEquipIconContainer::UnEquipItem(int /*GMS2 const CStringA&*/ nSlot)
{
    if (m_28.IsEmpty())
        return;
    MS2Ptr<ASEquipIcon> pIcon(0);
    if (m_28.Lookup(nSlot, pIcon))
    {
        MS2Ptr<ASUIComponent> pComp = pIcon->FUN_1409b92e0();
        if ((bool)m_18.get() && (bool)pComp.get())
            m_18->Invoke("unEquipItem", Scaleform::GFx::Value(pComp->GetValue()));
        m_28.RemoveKey(nSlot);
    }
}

MS2_REPLACE_METHOD(0x140E2B140, UIEquipIconContainer, UnEquipItem, 395, 0x38131CDE);
#ifndef MS2_GMS2
// @0x140e2b2d0
// MS2-FUNCTIONAL: frame is 0x10 larger (the exe's ASArgList is 0x18 bytes; the shared asdata.h placeholder says 0x20)
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, unsigned int a1, Scaleform::GFx::Value a2)
{
    ASArgList args;
    args.resize(2);
    SetUInt(&args[0], a1);
    SetValue(&args[1], a2);
    return FUN_1422bb8f0(szMethod, args);
}
#else   // MS2_GMS2
// @gms 0x140786790 ?Invoke@AScript@@QEAA?AVValue@GFx@Scaleform@@PEBDV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V234@@Z
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, CString a1, Scaleform::GFx::Value a2)
{
    ASArgList args;
    args.resize(2);
    SetString(&args[0], a1);
    SetValue(&args[1], a2);
    return FUN_1422bb8f0(szMethod, args);
}
#endif  // !MS2_GMS2

// @0x140e2b3d0
// MS2-FUNCTIONAL: frame is 0x10 larger (the exe's ASArgList is 0x18 bytes; the shared asdata.h placeholder says 0x20)
inline Scaleform::GFx::Value AScript::Invoke(const char* szMethod, Scaleform::GFx::Value a1, CString a2, Scaleform::GFx::Value a3)
{
    ASArgList args;
    args.resize(3);
    SetValue(&args[0], a1);
    SetString(&args[1], a2);
    SetValue(&args[2], a3);
    return FUN_1422bb8f0(szMethod, args);
}

MS2_EMIT_CRT_MEMMOVE_S();
