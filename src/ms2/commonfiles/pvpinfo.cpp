// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). CPvPInfo (the pvp state of a player), the pvp record block
// codecs and the two CQuestCommon field checks that follow them in the object.
// MS2-UNIT: ?\pvpinfo.cpp
// MS2-RANGE: 0x140743430-0x140744670 .text$mn
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\commonfiles\\pvpinfo.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "pvpinfo.h"
#include "ms2/placeholder/cinpacket.h"
#include "ms2/commonfiles/stream.h"
#include "ms2/client/ms2/questmanager_1.h"
#include "ms2/placeholder/clientconstants.h"
#include "ms2/commonfiles/dungeonroom.h"
#include "ms2/commonfiles/fieldmetatable.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include <algorithm>

unsigned long GetTickCountMs2();   // C3: was FUN_140869420
int GetRandomRange(int nRange, int nBase);                               // random number in [nBase, nBase + nRange)
template <class T> int Unk_ArrayFind(const ATL::CAtlArray<T>& rArray, const T& rValue);   // index of the value, -1 if absent (0x140408410); C3: was FUN_140408410

// @0x140743430
CPvPInfo::CPvPInfo()
{
    m_nPoint = 0;
    m_nTeam = 0;
    m_nUnk20 = -1;
    m_nKill = 0;
    m_nWin = 0;
    m_nLose = 0;
    m_nMode = 0;
    m_nUnk34 = 0;
#ifndef MS2_GMS2
    m_nStartTime = 0;
#endif  // !MS2_GMS2
}

// @0x1407434d0
CPvPInfo::~CPvPInfo()
{
}

// @0x140743550
bool CPvPInfo::HasPoint()
{
    return 0 < m_nPoint;
}

// @0x140743590
bool CPvPInfo::IsMode1()
{
    return m_nMode == 1;
}

// @0x1407435d0
bool CPvPInfo::IsMode2()
{
    return m_nMode == 2;
}

// @0x140743610
bool CPvPInfo::IsMode3()
{
    return m_nMode == 3;
}

// @0x140743650
bool CPvPInfo::IsMode4()
{
    return m_nMode == 4;
}

// @0x140743690
bool CPvPInfo::IsMode10()
{
    return m_nMode == 10;
}

// @0x1407436d0
bool CPvPInfo::IsOnePunchMode()
{
    return m_nMode == 5;
}

// @0x140743710
int CPvPInfo::GetPoint()
{
    return m_nPoint;
}

// @0x140743730
void CPvPInfo::Reset()
{
    m_nPoint = 0;
    m_nTeam = 0;
    m_nUnk20 = -1;
    m_nKill = 0;
    m_nWin = 0;
    m_nLose = 0;
    m_nUnk34 = 0;
    m_nMode = 0;
#ifndef MS2_GMS2
    m_nStartTime = 0;
#endif  // !MS2_GMS2
}

// @0x1407437b0
void CPvPInfo::AddKill(int nDelta)
{
    m_nKill += nDelta;
    m_nKill = (std::max)(m_nKill, 0);
}

// @0x140743810
void CPvPInfo::FUN_140743810(__int64 nDelta)
{
    m_nUnk34 += nDelta;
}

// @0x140743840
void CPvPInfo::AddWinAndStart(int nDelta)
{
    m_nWin += nDelta;
    m_nWin = (std::max)(m_nWin, 0);
#ifndef MS2_GMS2
    if (m_nStartTime == 0)
        m_nStartTime = GetTickCountMs2();
#endif  // !MS2_GMS2
}

// @0x1407438b0
void CPvPInfo::AddLose(int nDelta)
{
    m_nLose += nDelta;
    m_nLose = (std::max)(m_nLose, 0);
}

// @0x140743910
void CPvPInfo::RandomizeTeam()
{
    m_nTeam = GetRandomRange(2, 0);
}

// @0x140743940
int CPvPInfo::GetRewardItemId()
{
    if (IsOnePunchMode())
        return *Client::Constants::GetInstance()->PvpOnePunchRewardItem.Get();
    else
        return *Client::Constants::GetInstance()->PvpFFARewardItem.Get();
}

// @0x1407439a0
void CPvPInfo::WritePointTeamMode(COutputStream* pOut)
{
    pOut->WriteInt32(m_nPoint);
    pOut->WriteUInt8((unsigned char)m_nTeam);
    pOut->WriteUInt8((unsigned char)m_nMode);
}

// @0x140743a10
void CPvPInfo::ReadPointTeamMode(CInPacket& packet)
{
    m_nPoint = packet.ReadInt32();
    m_nTeam = packet.ReadUInt8();
    m_nMode = packet.ReadUInt8();
}

// @0x140743ab0
void CPvPInfo::WriteRecordToStream(COutputStream* pOut)
{
    pOut->WriteInt32(m_nWin);
    pOut->WriteInt32(m_nLose);
    pOut->WriteInt32(m_nKill);
}

// @0x140743b20
void CPvPInfo::ReadRecordFromPacket(CInPacket& packet)
{
    m_nWin = packet.ReadInt32();
    m_nLose = packet.ReadInt32();
    m_nKill = packet.ReadInt32();
}

// @0x140743bc0
void FUN_140743bc0(Unk_TrigPvpA* pBlock, COutputStream* pOut)
{
    pOut->WriteInt64(pBlock->m_0);
    pOut->WriteInt32((int)pBlock->m_8);
    pOut->WriteInt32((int)pBlock->m_10);
    pOut->WriteUInt8((unsigned char)pBlock->m_18);
    pOut->WriteInt64(pBlock->m_20);
    pOut->WriteInt32((int)pBlock->m_28);
    pOut->WriteInt32((int)pBlock->m_30);
    pOut->WriteUInt8((unsigned char)pBlock->m_38);
}

// @0x140743ca0
void FUN_140743ca0(Unk_TrigPvpA* pBlock, CInPacket* pPacket)
{
    pBlock->m_0 = pPacket->ReadInt64();
    pBlock->m_8 = (unsigned)pPacket->ReadInt32();
    pBlock->m_10 = (unsigned)pPacket->ReadInt32();
    pBlock->m_18 = pPacket->ReadUInt8();
    pBlock->m_20 = pPacket->ReadInt64();
    pBlock->m_28 = (unsigned)pPacket->ReadInt32();
    pBlock->m_30 = (unsigned)pPacket->ReadInt32();
    pBlock->m_38 = pPacket->ReadUInt8();
}

// @0x140743e20
void FUN_140743e20(Unk_TrigPvpB* pBlock, COutputStream* pOut)
{
    pOut->WriteInt64(pBlock->m_0);
    pOut->WriteInt32((int)pBlock->m_8);
    pOut->WriteInt32((int)pBlock->m_10);
    pOut->WriteUInt8((unsigned char)pBlock->m_18);
    pOut->WriteInt32(pBlock->m_1c);
    pOut->WriteInt64(pBlock->m_20);
    pOut->WriteInt32((int)pBlock->m_28);
    pOut->WriteInt32((int)pBlock->m_30);
    pOut->WriteUInt8((unsigned char)pBlock->m_38);
    pOut->WriteInt32(pBlock->m_3c);
#ifndef MS2_GMS2
    pOut->WriteInt32(pBlock->m_40);
#endif  // !MS2_GMS2
}

// @0x140743f50
void FUN_140743f50(Unk_TrigPvpB* pBlock, CInPacket* pPacket)
{
    pBlock->m_0 = pPacket->ReadInt64();
    pBlock->m_8 = (unsigned)pPacket->ReadInt32();
    pBlock->m_10 = (unsigned)pPacket->ReadInt32();
    pBlock->m_18 = pPacket->ReadUInt8();
    pBlock->m_1c = pPacket->ReadInt32();
    pBlock->m_20 = pPacket->ReadInt64();
    pBlock->m_28 = (unsigned)pPacket->ReadInt32();
    pBlock->m_30 = (unsigned)pPacket->ReadInt32();
    pBlock->m_38 = pPacket->ReadUInt8();
    pBlock->m_3c = pPacket->ReadInt32();
#ifndef MS2_GMS2
    pBlock->m_40 = pPacket->ReadInt32();
#endif  // !MS2_GMS2
}

// @0x1407441f0
int CQuestCommon::FUN_1407441f0(int field)
{
    if (!FUN_140744cd0(field))
        return 0;
    MS2Ptr<CQuestData> data = GetData();
    if (!data)
        return 0;
    if (data->m_300.m_0 == 0)
        return 0;
    if (!IsComplete())
        return 0;
    int nTarget = data->m_300.m_4;
    if (nTarget == 0)
        return 0;
    Unk_FieldIdList fields(10);
    CFieldMetaTable::GetInstance()->FUN_1406fb520(data->m_2ec, fields);
    if (fields.Find(field, 0) != 0)
        return 0;
    if (nTarget == field)
        return 0;
    return 1;
}

// @0x1407443e0
int CQuestCommon::FUN_1407443e0(int field)
{
    if (!FUN_140744cd0(field))
        return 0;
    MS2Ptr<CQuestData> data = GetData();
    if (!data)
        return 0;
    int nKind = data->m_30c.m_0;
    int nRoomId = data->m_30c.m_roomId;
    int nFieldId = data->m_30c.m_fieldId;
    if (nRoomId == 0 && nFieldId == 0)
        return 0;
    if (nRoomId != 0)
    {
        DungeonRoomPtr spRoom = DungeonRoomTable::GetInstance()->GetRoom((unsigned)nRoomId);
        if (spRoom.operator==(0))
            return 0;
        if (Unk_ArrayFind<int>(reinterpret_cast<const ATL::CAtlArray<int>&>(spRoom->m_fieldIDs), field) != -1)
            return 0;
    }
    if (nKind == 1)
    {
        if (IsActive() && !IsComplete())
            return 1;
    }
    else if (nKind == 2)
    {
        if (IsComplete())
            return 1;
    }
    else if (nKind == 3 && IsActive())
        return 1;
    return 0;
}
