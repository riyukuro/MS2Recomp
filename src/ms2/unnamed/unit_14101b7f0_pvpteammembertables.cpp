// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). CU name unknown: the team PvP (battlefield) member tables. Two
// tables (teams 0xc9 and 0xca) of player rows (kills / wins / losses / job, sorted online first, then by name) fed by the
// server's team packets (0x6b-0x71); the result (0x4ed2), score (0x4ed3) and flag gauge (0x4ed4) dialogs are refreshed from
// them. Descriptive names are provisional; the layouts are in client\ms2\pvpmanager.h.
// MS2-UNIT: unit_14101b7f0
// MS2-RANGE: 0x14101b7f0-0x141020350 .text$mn
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ?FUN_14101ec80@Unk_PvInfoPtr@@QEBA_NPEBVCPvPInfo@@@Z 0x14101ec80 ; unique
// MS2-PINS-END tplpin
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"

#include <algorithm>
#include <vector>

#include "ms2/client/ms2/pcbase.h"
#include "ms2/client/ms2/pvpmanager.h"
#include "ms2/client/ms2/uipvpteamflaggaguedialog.h"
#include "ms2/client/ms2/uipvpteamresultdialog.h"
#include "ms2/client/ms2/uipvpteamscoredialog.h"
#include "ms2/commonfiles/packet.h"
#include "ms2/commonfiles/pvpinfo.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/mypc.h"
#include "ms2/ms2recover.h"
#include "ms2/client/ms2/uiservice.h"
#include "ms2/client/ms2/worldservice.h"

// ---- unit-local views of the exe objects and unrecovered callees ----

class Unk_PvpWorld                                                  // the world service
{
public:
};

// A view of the player's MS2Ptr<CPvPInfo> (PC method 0x140967420) for its pinned operator== COMDAT.
class Unk_PvInfoPtr
{
public:
    bool FUN_14101ec80(const CPvPInfo* p) const { return m_p == p; }   // operator== (0x14101ec80)
    void* m_pad_00;
    CPvPInfo* m_p;
};

class UIObject;
class Unk_PvpUiService                                              // the UI service
{
public:
    void FUN_141adc530(int nClass);                                 // open a dialog
};

template <class A> CStringW FormatStringId(int nId, const A& a);     // formatted message
template <class A, class B> CStringW FormatStringId(int nId, const A& a, const B& b);   // formatted message, two arguments
CStringW GetStringCommon(int nStringId);                              // string table text
void ShowSystemNotice(const CStringW& strText, int nType, int nFlag);  // post a notice
#ifndef MS2_GMS2
class PC { public: int GetSubJob(); MS2Ptr<CPvPInfo> GetPvPInfo(); };   // C3: member view (pc.cpp / fittingdollpc.h); the job of a player, the PvP info
#else   // MS2_GMS2
class PC                                                            // member view (fittingdollpc.h)
{
public:
    int GetSubJob();
    MS2Ptr<CPvPInfo> GetPvPInfo() { return m_spInteractMode; }
    void ReadTailCount(CInPacket& packet);
private:
    unsigned char m_pad_0000[0x2850];
    MS2Ptr<CPvPInfo> m_spInteractMode;                              // +0x2850 the pvp point / team / mode
};
#endif  // !MS2_GMS2

bool FUN_14101c5b0(Unk_PvpEntryItem* pA, Unk_PvpEntryItem* pB);
UIPvPTeamFlagGagueDialog* FUN_14101c7b0(int nClass);
UIPvPTeamResultDialog* FUN_14101c850(int nClass);
UIPvPTeamScoreDialog* FUN_14101c8f0(int nClass);

// @0x14101b7f0
void Unk_PvpEntryBlock::Clear()
{
    m_a.Clear();
    m_b.Clear();
}

// @0x14101b830
void Unk_PvpEntryBlock::OnMessage(int nMessage, CInPacket& packet)
{
    if (nMessage == 0x6b)
    {
        UIPvPTeamResultDialog* pResult = FUN_14101c850(0x4ed2);
        if (pResult != 0)
        {
            pResult->ResetResult();
            pResult->SetMyTeam();
        }
    }
    else if (nMessage == 0x6c)
    {
        int nA = packet.ReadInt32();
        int nB = packet.ReadInt32();
        SetTeamScores(nA, nB);
        UIPvPTeamScoreDialog* pScore = FUN_14101c8f0(0x4ed3);
        if (pScore != 0)
            FUN_141346960(pScore);
        UIPvPTeamResultDialog* pResult = FUN_14101c850(0x4ed2);
        if (pResult != 0)
            pResult->FUN_1413456a0();
        return;
    }
    else if (nMessage == 0x6e)
    {
        int nTeam = packet.ReadInt32();
        int nCount = packet.ReadInt32();
        TSingleton<CUIService>::GetInstance()->CloseDialog((eUIClassID)0x4ed3);
        TSingleton<CUIService>::GetInstance()->CloseDialog((eUIClassID)0x4e95);
        UIPvPTeamResultDialog* pResult = FUN_14101c850(0x4ed2);
        if (pResult != 0)
            pResult->SetResult(nTeam, nCount);
        if (TSingleton<CUIService>::GetInstance()->IsDialogClosed((eUIClassID)0x4ed2) != 0)
            (((CUIService*)(TSingleton<CUIService>::GetInstance()))->OpenDialog((eUIClassID)(0x4ed2)));
    }
    else if (nMessage == 0x6d)
    {
        __int64 nCharId = packet.ReadInt64();
        PCBase* pPlayer = reinterpret_cast<PCBase*>(WorldService::GetInstance()->FUN_141bd1530(nCharId));
        if (pPlayer != 0)
        {
            MS2Ptr<CPvPInfo> info = reinterpret_cast<PC*>(pPlayer)->GetPvPInfo();
            if (reinterpret_cast<Unk_PvInfoPtr&>(info).FUN_14101ec80(0))
                return;
            info->ReadRecordFromPacket(packet);
            AddOrUpdateEntry(info->m_nPoint, nCharId, info->m_nWin,
                          info->m_nLose, info->m_nKill);
            UIPvPTeamResultDialog* pResult = FUN_14101c850(0x4ed2);
            if (pResult != 0)
                pResult->UpdateTeamMembers();
            return;
        }
    }
    else if (nMessage == 0x70)
    {
        int nKind = packet.ReadInt32();
        int nOutcome = packet.ReadInt32();
        CStringW strKind;
        if (nKind == 1)
            strKind = GetStringCommon(0xb15);
        else if (nKind == 2)
            strKind = GetStringCommon(0xb16);
        else
            return;
        CStringW strOutcome;
        if (nOutcome == 0)
            strOutcome = GetStringCommon(0xb17);
        else if (nOutcome == 1)
            strOutcome = GetStringCommon(0xb18);
        else if (nOutcome == 2)
            strOutcome = GetStringCommon(0xb19);
        else
            return;
        CStringW strMsg = FormatStringId<CStringW, CStringW>(0xb1a, strKind, strOutcome);
        ShowSystemNotice(strMsg, 4, 1);
        return;
    }
    else if (nMessage == 0x6f)
    {
        int nUnused = packet.ReadInt32();
        int nValue = packet.ReadInt32();
        nValue /= 10;
        if (TSingleton<CUIService>::GetInstance()->IsDialogClosed((eUIClassID)0x4ed4) != 0)
            (((CUIService*)(TSingleton<CUIService>::GetInstance()))->OpenDialog((eUIClassID)(0x4ed4)));
        UIPvPTeamFlagGagueDialog* pGauge = FUN_14101c7b0(0x4ed4);
        if (pGauge != 0)
            pGauge->SetRedTeamGaugePercent(nValue);
    }
    else if (nMessage == 0x71)
    {
        CStringW strName = packet.ReadUnicodeString();
        int nKind = packet.ReadUInt8();
        if (nKind == 1)
        {
            CStringW strMsg = FormatStringId<CStringW>(0xb1b, strName);
            ShowSystemNotice(strMsg, 4, 1);
        }
        else if (nKind == 2)
        {
            CStringW strMsg = FormatStringId<CStringW>(0xb1c, strName);
            ShowSystemNotice(strMsg, 4, 1);
        }
    }

#ifdef MS2_GMS2
    else if (nMessage == 0x76)
    {
        __int64 nObjectId = packet.ReadInt64();
        PC* pPlayer = reinterpret_cast<PC*>(WorldService::GetInstance()->FUN_141bd1530(nObjectId));
        if (pPlayer != 0)
            pPlayer->ReadTailCount(packet);
    }
#endif  // MS2_GMS2
}

// @0x14101c0b0
void Unk_PvpEntryBlock::FUN_14101c0b0(void* pArgument)
{
    Unk_PvpEntryTable* pTable = GetTeamTable(0xc9);
    Unk_PvpEntryItem* pItem = pTable->FUN_14101f010((__int64)pArgument);
    if (pItem != 0)
    {
        pItem->m_bOnline = false;
        SortTeamRows(0xc9);
    }
    Unk_PvpEntryTable* pTable2 = GetTeamTable(0xca);
    Unk_PvpEntryItem* pItem2 = pTable2->FUN_14101f010((__int64)pArgument);
    if (pItem2 != 0)
    {
        pItem2->m_bOnline = false;
        SortTeamRows(0xca);
    }
}

// @0x14101c160
std::vector<Unk_PvpEntryItem*>* Unk_PvpEntryBlock::GetTeamRows(int nTeam)
{
    Unk_PvpEntryTable* pTable = GetTeamTable(nTeam);
    if (pTable == 0)
        return 0;
    return &pTable->m_items;
}

// @0x14101c1a0
void Unk_PvpEntryBlock::GetTeamScores(int* pA, int* pB)
{
    Unk_PvpEntryTable* pTableA = GetTeamTable(0xc9);
    if (pTableA != 0)
        *pA = pTableA->m_4;
    Unk_PvpEntryTable* pTableB = GetTeamTable(0xca);
    if (pTableB != 0)
        *pB = pTableB->m_4;
}

// @0x14101c220
void Unk_PvpEntryBlock::AddOrUpdateEntry(int nTeam, __int64 nCharId, int nWin, int nLose, int nKill)
{
    Unk_PvpEntryTable* pTable = GetTeamTable(nTeam);
    if (pTable == 0)
        return;
    bool bAdded = false;
    Unk_PvpEntryItem* pItem = pTable->FUN_14101f010(nCharId);
    if (pItem == 0)
    {
        CStringW strName(L"Unknown");
        int nJob = 0;
        PCBase* pPlayer = reinterpret_cast<PCBase*>(WorldService::GetInstance()->FUN_141bd1530(nCharId));
        if (pPlayer != 0)
        {
            strName = pPlayer->vfunc_77();
            nJob = reinterpret_cast<PC*>(pPlayer)->GetSubJob();
        }
        pItem = new Unk_PvpEntryItem(nCharId, strName, nJob, nKill, nWin, nLose);
        pTable->AddItem(pItem);
        bAdded = true;
    }
    else
    {
        pItem->m_nCharId = nCharId;
        pItem->m_nWin = nWin;
        pItem->m_nLose = nLose;
        pItem->m_nKill = nKill;
    }
    if (bAdded)
        SortTeamRows(nTeam);
}

// @0x14101c470
void Unk_PvpEntryBlock::SetTeamScores(int nA, int nB)
{
    Unk_PvpEntryTable* pTableA = GetTeamTable(0xc9);
    if (pTableA != 0)
        pTableA->m_4 = nA;
    Unk_PvpEntryTable* pTableB = GetTeamTable(0xca);
    if (pTableB != 0)
        pTableB->m_4 = nB;
}

// @0x14101c4e0
void Unk_PvpEntryBlock::SortTeamRows(int nTeam)
{
    Unk_PvpEntryTable* pTable = GetTeamTable(nTeam);
    if (pTable == 0)
        return;
    std::sort(pTable->m_items.begin(), pTable->m_items.end(), FUN_14101c5b0);
}

// @0x14101c560
Unk_PvpEntryTable* Unk_PvpEntryBlock::GetTeamTable(int nTeam)
{
    Unk_PvpEntryTable* pTable = 0;
    if (nTeam == 0xc9)
        pTable = &m_a;
    else if (nTeam == 0xca)
        pTable = &m_b;
    return pTable;
}

// The row order: online rows first, then by name.
// @0x14101c5b0
bool FUN_14101c5b0(Unk_PvpEntryItem* pA, Unk_PvpEntryItem* pB)
{
    if (pA == 0)
        return false;
    if (pB == 0)
        return true;
    if (!pA->m_bOnline)
        return false;
    else if (!pB->m_bOnline)
        return true;
    return pA->m_strName < pB->m_strName;
}

// @0x14101c7b0
UIPvPTeamFlagGagueDialog* FUN_14101c7b0(int nClass)
{
    if (reinterpret_cast<Unk_PvpUiService*>(TSingleton<CUIService>::GetInstance()) != 0)
    {
        MS2Ptr<UIObject> spObject = TSingleton<CUIService>::GetInstance()->FindObject((eUIClassID)nClass);
        if (spObject.get() != 0)
            return dynamic_cast<UIPvPTeamFlagGagueDialog*>((UIObject*)spObject);
    }
    return 0;
}

// @0x14101c850
UIPvPTeamResultDialog* FUN_14101c850(int nClass)
{
    if (reinterpret_cast<Unk_PvpUiService*>(TSingleton<CUIService>::GetInstance()) != 0)
    {
        MS2Ptr<UIObject> spObject = TSingleton<CUIService>::GetInstance()->FindObject((eUIClassID)nClass);
        if (spObject.get() != 0)
            return dynamic_cast<UIPvPTeamResultDialog*>((UIObject*)spObject);
    }
    return 0;
}

// @0x14101c8f0
UIPvPTeamScoreDialog* FUN_14101c8f0(int nClass)
{
    if (reinterpret_cast<Unk_PvpUiService*>(TSingleton<CUIService>::GetInstance()) != 0)
    {
        MS2Ptr<UIObject> spObject = TSingleton<CUIService>::GetInstance()->FindObject((eUIClassID)nClass);
        if (spObject.get() != 0)
            return dynamic_cast<UIPvPTeamScoreDialog*>((UIObject*)spObject);
    }
    return 0;
}

// ---- the row and the table ----

// @0x14101ebb0
Unk_PvpEntryItem::Unk_PvpEntryItem(unsigned __int64 nCharId, CStringW strName, int nJob, int nKill, int nWin, int nLose)
    : m_nCharId(nCharId)
{
    m_nKill = nKill;
    m_nWin = nWin;
    m_nLose = nLose;
    m_nJob = nJob;
    m_bOnline = true;
    m_strName = strName;
}

// @0x14101eea0
void* Unk_PvpEntryItem::FUN_14101eea0(unsigned nFlags)
{
    this->Unk_PvpEntryItem::~Unk_PvpEntryItem();
    if ((nFlags & 1) != 0)
        operator delete(this, sizeof(Unk_PvpEntryItem));
    return this;
}

// @0x14101eee0
void Unk_PvpEntryTable::AddItem(Unk_PvpEntryItem* pItem)
{
    m_items.push_back(pItem);
    m_targets.insert(std::make_pair(pItem->m_nCharId, pItem));
}

// @0x14101ef40
void Unk_PvpEntryTable::Clear()
{
    m_0 = 0;
    m_4 = 0;
    for (size_t i = 0; i < m_items.size(); ++i)
    {
        Unk_PvpEntryItem* pItem = m_items[i];
#ifndef MS2_GMS2
        Unk_PvpEntryItem* pDelete = pItem;
        pDelete ? pDelete->FUN_14101eea0(1) : 0;
#else   // MS2_GMS2
        delete pItem;
#endif  // !MS2_GMS2
    }
    m_items.clear();
    m_targets.clear();
}

// @0x14101f010
Unk_PvpEntryItem* Unk_PvpEntryTable::FUN_14101f010(unsigned __int64 nCharId)
{
    std::map<unsigned __int64, Unk_PvpEntryItem*>::iterator it = m_targets.find(nCharId);
    if (it == m_targets.end())
        return 0;
    return it->second;
}

// The UCRT's header-inline memcpy_s / memmove_s of this TU (0x141020200 / the memmove_s copy), kept alive through ATL::Checked.
// @0x141020200
#pragma function(memset, memcpy)
static __inline errno_t ms2_pvp_memcpy_s(void* const d, size_t const dsz, void const* const s, size_t const ssz)
{
    if (ssz == 0) { return 0; }
    { int e = !!(d != NULL); if (!e) { errno = EINVAL; _invalid_parameter_noinfo(); return EINVAL; } }
    if (s == NULL || dsz < ssz)
    {
        memset(d, 0, dsz);
        { int e = !!(s != NULL); if (!e) { errno = EINVAL; _invalid_parameter_noinfo(); return EINVAL; } }
        { int e = !!(dsz >= ssz); if (!e) { errno = ERANGE; _invalid_parameter_noinfo(); return ERANGE; } }
        return EINVAL;
    }
    memcpy(d, s, ssz);
    return 0;
}
__declspec(selectany) extern errno_t(__cdecl* const ms2_pfnPvpMemcpyS)(void*, size_t, const void*, size_t) = &ms2_pvp_memcpy_s;
MS2_EMIT_CRT_MEMMOVE_S();
