// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). See cfieldmaidmanager.h, cusermaidmanager.h.
// MS2-UNIT: ?\maidmanager.cpp
// MS2-RANGE: 0x14127e190-0x141280b40 .text$mn
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\maidmanager.cpp"
#define NOMINMAX
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/placeholder/cfieldmaidmanager.h"
#include "ms2/placeholder/cusermaidmanager.h"
#include "ms2/placeholder/uiobject.h"
#include "ms2/placeholder/cinpacket.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/client/ms2/pcbase.h"
#include "ms2/client/ms2/uihudentity.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"

// The comp pointer's members live in another unit (the pointee is only declared): bind them there.
template<> MS2Ptr<Unk_PCBaseComp_a78>::~MS2Ptr();          // 0x1405a89b0
template<> Unk_PCBaseComp_a78* MS2Ptr<Unk_PCBaseComp_a78>::get() const;     // 0x1405a8ec0
template<> Unk_PCBaseComp_a78* MS2Ptr<Unk_PCBaseComp_a78>::operator->() const;  // 0x1405a8f50
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/client/ms2/worldservice.h"  // C3: was a local member view
#include "ms2/client/ms2/uimanufacturedialog.h"  // C3: was a local member view
#include "ms2/client/ms2/uiservice.h"  // C3: CUIService::FUN_141adc890

class UIMaidDialog : public UIObject {public:
    void UpdateStatus();   // C3: was free UpdateStatus
public:
    void UpdateProperty();   // C3: was free UpdateProperty
};

// ---- out-of-unit callees ----
void* FUN_14025e7c0();                                  // the client's text-hook object
class CInputKeyHandler { public: bool IsDebugMode(void); };
void FUN_140710590(COutPacket& packet);                 // send
class CManufactureManager   // C3: member view for the former free stand-ins
{
public:
    static class UIManufactureDialog* GetManufactureDialog(int);
    static class UIManufactureStatus* GetManufactureStatus(int);
};
void FUN_1412dc3c0(class UIManufactureStatus*);   // C3: was FUN_1412dc3c0

#ifdef MS2_GMS2
class UIManufactureStatus : public UIObject {};

// The image looks the maid map up by calls.
// MS2_GMS2_LIB noinline ATL::CRBTree<unsigned __int64, MS2Ptr<CMaid> >::Find

MS2_GMS2_FIND_UI(UIManufactureDialog*, FindManufactureDialog, UIManufactureDialog, int)
MS2_GMS2_FIND_UI(UIManufactureStatus*, FindManufactureStatus, UIManufactureStatus, int)
#endif  // MS2_GMS2

// @0x14127e190
CFieldMaidManager::CFieldMaidManager()
    : m_mapMaid(10)
{
}

// @0x14127e1e0
CFieldMaidManager::~CFieldMaidManager()
{
}

// @0x14127e220
void CFieldMaidManager::RemoveAllMaids()
{
    m_mapMaid.RemoveAll();
}

// @0x14127e250
void CFieldMaidManager::OnPacket(CInPacket* pPacket)
{
    int cMode = pPacket->ReadUInt8();
    if (cMode == 0)
    {
        MS2Ptr<CMaid> spMaid(new CMaid);
        spMaid->SetMode(pPacket->ReadUInt8());
        spMaid->ReadFromPacket(pPacket);
        m_mapMaid.SetAt(spMaid->m_nId, spMaid);
    }
    else if (cMode == 1)
    {
        unsigned __int64 nId = pPacket->ReadInt64();
        if (m_mapMaid.Lookup(nId) != 0)
            m_mapMaid.RemoveKey(nId);
    }
}

// @0x14127e400
MS2Ptr<CMaid> CFieldMaidManager::GetMaid(unsigned __int64 nId)
{
    MS2Ptr<CMaid> spMaid;
    if (!m_mapMaid.Lookup(nId, spMaid))
        return MS2Ptr<CMaid>(0);
    return spMaid;
}

// @0x14127e4b0
CUserMaidManager::CUserMaidManager()
    : m_mapMaid(10)
{
}

// @0x14127e500
CUserMaidManager::~CUserMaidManager()
{
    m_mapMaid.RemoveAll();
}

// @0x14127e550
void CUserMaidManager::OnPacket(CInPacket* pPacket)
{
    int cMode = pPacket->ReadUInt8();
    if (cMode == 0)
    {
        m_mapMaid.RemoveAll();
        unsigned int nCount = pPacket->ReadInt32();
        for (unsigned int i = 0; i < nCount; i++)
        {
            MS2Ptr<CMaid> spMaid(new CMaid);
            spMaid->SetMode(pPacket->ReadUInt8());
            spMaid->ReadFromPacket(pPacket);
            m_mapMaid.SetAt(spMaid->m_nId, spMaid);
        }
    }
    else if (cMode == 1)
    {
        MS2Ptr<CMaid> spMaid(new CMaid);
        spMaid->SetMode(pPacket->ReadUInt8());
        spMaid->ReadFromPacket(pPacket);
        m_mapMaid.SetAt(spMaid->m_nId, spMaid);
    }
    else if (cMode == 3)
    {
        MS2Ptr<CMaid> spMaid(new CMaid);
        spMaid->SetMode(pPacket->ReadUInt8());
        spMaid->ReadFromPacket(pPacket);
        int bNewer = 0;
        {
            MS2Ptr<CMaid> spOld = GetMaid(spMaid->m_nId);
            if (spOld.get() != 0)
            {
                if (spOld->m_nOrder < spMaid->m_nOrder)
                    bNewer = 1;
            }
        }
        m_mapMaid.SetAt(spMaid->m_nId, spMaid);
        if ((((CUIService*)(TSingleton<CUIService>::GetInstance()))->IsDialogOpen((eUIClassID)(0x4e9d))) != 0)
        {
            UIMaidDialog* pDlg = GetMaidDialog(0x4e9d);
            if (pDlg != 0)
                ((class UIMaidDialog*)(class UIMaidDialog*)(pDlg))->UpdateStatus();
        }
        if ((((CUIService*)(TSingleton<CUIService>::GetInstance()))->IsDialogOpen((eUIClassID)(0x4ec0))) != 0)
        {
#ifndef MS2_GMS2
            void* pDlg = ((void*)CManufactureManager::GetManufactureDialog(0x4ec0));
#else   // MS2_GMS2
            UIManufactureDialog* pDlg = FindManufactureDialog(0x4ec1);
#endif  // !MS2_GMS2
            if (pDlg != 0)
            {
                ((class UIManufactureDialog*)(void*)(pDlg))->SetTitle();
                if (bNewer)
                    ((class UIManufactureDialog*)(void*)(pDlg))->FillRecipeList(0);
            }
        }
    }
    else if (cMode == 2)
    {
        unsigned __int64 nId = pPacket->ReadInt64();
        if (m_mapMaid.Lookup(nId) != 0)
            m_mapMaid.RemoveKey(nId);
    }
    else if (cMode == 4)
    {
        int nActorId = pPacket->ReadInt32();
        if ((((CUIService*)(TSingleton<CUIService>::GetInstance()))->IsDialogOpen((eUIClassID)(0x4e9d))) != 0)
        {
            UIMaidDialog* pDlg = GetMaidDialog(0x4e9d);
            if (pDlg != 0)
                ((class UIMaidDialog*)(class UIMaidDialog*)(pDlg))->UpdateProperty();
        }
        PCBase* pPC = ((class PCBase*)((class WorldService*)(void*)(((void*)WorldService::GetInstance())))->FindNpcById(nActorId));
        if (pPC != 0)
        {
            MS2Ptr<Unk_PCBaseComp_a78> spComp = pPC->vfunc_82();
            if (spComp.get() != 0)
                ((UIHudEntity::Entity*)(void*)spComp.operator->())->FUN_140f48d80();
        }
    }
    if (cMode == 1 || cMode == 2 || cMode == 3)
    {
        if ((((CUIService*)(TSingleton<CUIService>::GetInstance()))->IsDialogOpen((eUIClassID)(0x4ec9))) != 0)
        {
#ifndef MS2_GMS2
            void* pDlg = ((void*)CManufactureManager::GetManufactureStatus(0x4ec9));
#else   // MS2_GMS2
            UIManufactureStatus* pDlg = FindManufactureStatus(0x4eca);
#endif  // !MS2_GMS2
            if (pDlg != 0)
                FUN_1412dc3c0((class UIManufactureStatus*)(pDlg));
        }
    }
}

// @0x14127ec10
MS2Ptr<CMaid> CUserMaidManager::GetMaid(unsigned __int64 nId)
{
    MS2Ptr<CMaid> spMaid;
    if (!m_mapMaid.Lookup(nId, spMaid))
        return MS2Ptr<CMaid>(0);
    return spMaid;
}

// @0x14127ecc0
void CUserMaidManager::SendRequest5(unsigned __int64 nId)
{
    if (reinterpret_cast<CInputKeyHandler*>(FUN_14025e7c0())->IsDebugMode() == 0)
        return;
    COutPacket packet(static_cast<int>(SendOp::Maid), 0);
    packet.WriteUInt8(5);
    packet.WriteInt64(nId);
    FUN_140710590(packet);
}

// @0x14127ed40
void CUserMaidManager::SendRequest6(unsigned __int64 nId)
{
    if (reinterpret_cast<CInputKeyHandler*>(FUN_14025e7c0())->IsDebugMode() == 0)
        return;
    COutPacket packet(static_cast<int>(SendOp::Maid), 0);
    packet.WriteUInt8(6);
    packet.WriteInt64(nId);
    FUN_140710590(packet);
}

// @0x14127edc0
void CUserMaidManager::SendRequest7(unsigned __int64 nId)
{
    if (reinterpret_cast<CInputKeyHandler*>(FUN_14025e7c0())->IsDebugMode() == 0)
        return;
    COutPacket packet(static_cast<int>(SendOp::Maid), 0);
    packet.WriteUInt8(7);
    packet.WriteInt64(nId);
    FUN_140710590(packet);
}

// @0x14127ee40
void CUserMaidManager::SendRequest8(unsigned __int64 nId)
{
    if (reinterpret_cast<CInputKeyHandler*>(FUN_14025e7c0())->IsDebugMode() == 0)
        return;
    COutPacket packet(static_cast<int>(SendOp::Maid), 0);
    packet.WriteUInt8(8);
    packet.WriteInt64(nId);
    FUN_140710590(packet);
}

// @0x14127eec0
void CUserMaidManager::SendRequest9(unsigned __int64 nId)
{
    if (reinterpret_cast<CInputKeyHandler*>(FUN_14025e7c0())->IsDebugMode() == 0)
        return;
    COutPacket packet(static_cast<int>(SendOp::Maid), 0);
    packet.WriteUInt8(9);
    packet.WriteInt64(nId);
    FUN_140710590(packet);
}

// @0x14127ef40
void CUserMaidManager::SendRequest10(unsigned __int64 nId, unsigned __int64 nValue, int cFlag)
{
    if (reinterpret_cast<CInputKeyHandler*>(FUN_14025e7c0())->IsDebugMode() == 0)
        return;
    COutPacket packet(static_cast<int>(SendOp::Maid), 0);
    packet.WriteUInt8(10);
    packet.WriteInt64(nId);
    packet.WriteUInt8(cFlag);
    packet.WriteInt64(nValue);
    FUN_140710590(packet);
}

// @0x14127eff0
CUserMaidManager::MaidMap* CUserMaidManager::GetMaidMap()
{
    return &m_mapMaid;
}

// @0x14127f000
UIMaidDialog* CUserMaidManager::GetMaidDialog(int nUiId)
{
    if (TSingleton<CUIService>::GetInstance() != 0)
    {
        MS2Ptr<UIObject> spUI = TSingleton<CUIService>::GetInstance()->FindObject((enum eUIClassID)(nUiId));
        if (spUI.get() != 0)
            return dynamic_cast<UIMaidDialog*>((UIObject*)spUI);
    }
    return 0;
}

// @0x141280a20
MS2_EMIT_CRT_MEMMOVE_S_COPY(1);
