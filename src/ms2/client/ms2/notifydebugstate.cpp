// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). The CMyCharacter methods (the client's own character state
// singleton: dungeon record manager, room stage state, id -> time table, id -> state map, chat emoticon state, title
// bits), the notices they post (NotifyDebugState, NotifyDungeonEnterState), CChatEmoticonCli's ctor / dtor and the
// container / Delegate / MS2Ptr glue over those members. (The unit was first filed under chatemoticoncli.cpp; the name
// notifydebugstate is the filer's guess.)
// MS2-UNIT: ?\notifydebugstate.cpp
// MS2-RANGE: 0x140d9ee70-0x140da4da0 .text$mn
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??$_Try_emplace@AEBK$$V@?$map@KIU?$less@K@std@@V?$allocator@U?$pair@$$CBKI@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKI@std@@@std@@@std@@@std@@_N@1@AEBK@Z 0x140da1330 ; unique
// MS2-PIN: ??0?$CAtlMap@H_JV?$CElementTraits@H@ATL@@V?$CElementTraits@_J@2@@ATL@@QEAA@IMMMI@Z 0x140da1760 ; unique
// MS2-PIN: ??0?$DelegateImpl@U?$pair@PEAVCMyCharacter@@P81@EAAXAEAVCInPacket@@@Z@std@@@?$Delegate@$$A6AXAEAVCInPacket@@@Z@@QEAA@AEBV01@@Z 0x140da1850 ; unique
// MS2-PIN: ??1?$CAtlMap@H_JV?$CElementTraits@H@ATL@@V?$CElementTraits@_J@2@@ATL@@QEAA@XZ 0x140da1f20 ; unique
// MS2-PIN: ??1NotifyDungeonEnterState@@UEAA@XZ 0x140da21a0 ; order
// MS2-PIN: ??_GNotifyDungeonEnterState@@UEAAPEAXI@Z 0x140da2670 ; order
// MS2-PIN: ?GetNode@?$CAtlMap@H_JV?$CElementTraits@H@ATL@@V?$CElementTraits@_J@2@@ATL@@AEBAPEAVCNode@12@HAEAI0AEAPEAV312@@Z 0x140da28c0 ; unique
// MS2-PIN: ?Lookup@?$CAtlMap@H_JV?$CElementTraits@H@ATL@@V?$CElementTraits@_J@2@@ATL@@QEBA_NHAEA_J@Z 0x140da2b40 ; unique
// MS2-PIN: ?RemoveAll@?$CAtlMap@H_JV?$CElementTraits@H@ATL@@V?$CElementTraits@_J@2@@ATL@@QEAAXXZ 0x140da30d0 ; unique
// MS2-PIN: ?RemoveAtPos@?$CAtlMap@H_JV?$CElementTraits@H@ATL@@V?$CElementTraits@_J@2@@ATL@@QEAAXPEAU__POSITION@@@Z 0x140da31e0 ; unique
// MS2-PIN: ?RemoveNode@?$CAtlMap@H_JV?$CElementTraits@H@ATL@@V?$CElementTraits@_J@2@@ATL@@AEAAXPEAVCNode@12@0@Z 0x140da32d0 ; unique
// MS2-PIN: ?SetAt@?$CAtlMap@H_JV?$CElementTraits@H@ATL@@V?$CElementTraits@_J@2@@ATL@@QEAAPEAU__POSITION@@H_J@Z 0x140da3390 ; unique
// MS2-PIN: ?SetOptimalLoad@?$CAtlMap@H_JV?$CElementTraits@H@ATL@@V?$CElementTraits@_J@2@@ATL@@QEAAXMMM_N@Z 0x140da3430 ; unique
// MS2-PIN: ?_Get_first@?$_Compressed_pair@U?$less@K@std@@V?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBKI@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKI@std@@@std@@@2@$00@2@$00@std@@QEAAAEAU?$less@K@2@XZ 0x140da41e0 ; unique
// MS2-PIN: ?GetTypeName@?$DelegateImpl@U?$pair@PEAVCMyCharacter@@P81@EAAXAEAVCInPacket@@@Z@std@@@?$Delegate@$$A6AXAEAVCInPacket@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x140da4870 ; unique
// MS2-PINS-END tplpin
// MS2-GUESS-LOOKALIKES
// MS2-PIN: ??0CChatEmoticonCli@@QEAA@XZ 0x140da1df0
// MS2-PIN: ??1CChatEmoticonCli@@UEAA@XZ 0x140da2120
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\notifydebugstate.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include <list>
#include <map>
#include "ms2/ms2layout.h"
#include "ms2/ms2recover.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/cinpacket.h"
#include "ms2/placeholder/mstime.h"
#include "ms2/placeholder/notifyobject.h"
#include "ms2/placeholder/dungeonrecordmanagercli.h"
#include "ms2/placeholder/roomstagedungeoncli.h"
#include "ms2/placeholder/cmycharacter.h"
#include "ms2/client/ms2/chatemoticoncli.h"
#include "ms2/client/ms2/uimainplayerinfo.h"
#include "ms2/placeholder/notifysystem.h"

#ifdef MS2_GMS2
#include "ms2/placeholder/iclientplatform.h"
#endif  // MS2_GMS2
#include "ms2/placeholder/packethandlermanager.h"  // C3: PacketHandlerManager::RegisterHandler/UnregisterHandler
#include "ms2/commonfiles/os.h"   // C3: Unk_OSInput::Read6, Read8

// The notices CMyCharacter posts (the name virtual GetTypeName is defined in unit_140db46d0).
class NotifyDebugState : public NotifyObject
{
public:
    NotifyDebugState();                         // 0x140da1ec0
    virtual CStringW GetTypeName();
};
MS2_CHECK_SIZE(NotifyDebugState, 0x18);

class NotifyDungeonEnterState : public NotifyObject
{
public:
    NotifyDungeonEnterState();                  // 0x140da1ef0
    virtual CStringW GetTypeName();
};
MS2_CHECK_SIZE(NotifyDungeonEnterState, 0x18);

// Out-of-unit helpers.
class Unk_McPackets
{
public:
    void FUN_140da5180(int nOp, Delegate<void(CInPacket&)> handler);
    void FUN_140da51e0(int nOp, Delegate<void(CInPacket&)> handler);
};
class Unk_140bccd50* GetPacketHandlerManager();   // C3: was FUN_140bccd50
class Unk_SingletonObj* FUN_140939a10();   // C3: the NotifySystem (calls cast back)
UIMainPlayerInfo* FindMainPlayerInfo(int nUiId);

#ifdef MS2_GMS2
#include "ms2/client/ms2/uiservice.h"
MS2_GMS2_FIND_UI(UIMainPlayerInfo*, FindMainPlayerInfo, UIMainPlayerInfo, int)
#endif  // MS2_GMS2
__int64 GetServerTime();                        // server time
int GetServerTick();                            // tick count

// @0x140da1ec0
NotifyDebugState::NotifyDebugState()
{
}

// @0x140da1ef0
NotifyDungeonEnterState::NotifyDungeonEnterState()
{
}

// @0x140da1df0
CChatEmoticonCli::CChatEmoticonCli()
{
}

// @0x140da2120
CChatEmoticonCli::~CChatEmoticonCli()
{
}

// @0x140d9ee70
CMyCharacter::CMyCharacter()
    : m_spRecord(new DungeonRecordManagerCli), m_spChatEmoticon(new CChatEmoticonCli)
{
    ClearDungeonState();
}

// @0x140d9efd0
CMyCharacter::~CMyCharacter()
{
}

// @0x140d9f040
void CMyCharacter::RegisterPacketHandler()
{
    ((class PacketHandlerManager*)GetPacketHandlerManager())->RegisterHandler(0xd9, Delegate<void(CInPacket&)>(this, &CMyCharacter::OnTitlesPacket));
}

// @0x140d9f0c0
void CMyCharacter::UnregisterPacketHandler()
{
    ((class PacketHandlerManager*)GetPacketHandlerManager())->UnregisterHandler(0xd9, Delegate<void(CInPacket&)>(this, &CMyCharacter::OnTitlesPacket));
}

// @0x140d9f140
void CMyCharacter::ClearDungeonState()
{
    if (m_spRecord != 0)
        m_spRecord->Clear();
    m_nExpire = 0;

#ifdef MS2_GMS2
    m_nGms28 = 0;
#endif  // MS2_GMS2
    m_times.RemoveAll();
    m_states.clear();
    ClearStage();
}

// @0x140d9fc80
CInputStream& FUN_140d9fc80(CInputStream& in, ATL::CAtlMap<int, __int64>& map)
{
    unsigned nCount = in.ReadInt32();
    for (unsigned i = 0; i < nCount; i++)
    {
        int nKey;
        __int64 nValue;
        reinterpret_cast<Unk_OSInput&>(in).Read6(reinterpret_cast<unsigned&>(nKey)).Read8(reinterpret_cast<unsigned __int64&>(nValue));
        map.SetAt(nKey, nValue);
    }
    return in;
}

// @0x140d9f1c0
void CMyCharacter::FUN_140d9f1c0(CInPacket& packet)
{
    FUN_140d9fc80(packet, m_times);
}

// @0x140d9f200
void CMyCharacter::OnTitlesPacket(CInPacket& packet)
{
#ifndef MS2_GMS2
    m_titles.Decode(packet);
    reinterpret_cast<NotifySystem*>(FUN_140939a10())->Post(MS2Ptr<NotifyObject>(new NotifyDebugState));
#endif  // !MS2_GMS2
}

// @0x140d9f2c0
MS2Ptr<DungeonRecordManagerCli> CMyCharacter::GetRecord()
{
    return m_spRecord;
}

// @0x140d9f310
void CMyCharacter::SetExpireAndUpdateTimer(__int64 nExpire)
{
    m_nExpire = nExpire;
    UIMainPlayerInfo* pInfo = FindMainPlayerInfo(0x4e5f);
    if (pInfo != 0)
    {
        __int64 nNow = GetServerTime();
        if (nNow < m_nExpire)
        {
            ATL::CTimeSpan span = CMsTime(m_nExpire) - CMsTime(nNow);
            int nMs = (int)(span.GetTotalSeconds() * 1000);
            int nEnd = GetServerTick() + nMs;
            pInfo->AddCustomBuffEffect(0x5f5e117, nEnd);
        }
        else
            pInfo->RemoveCustomBuffEffect(0x5f5e117);
    }
}

// @0x140d9f400
void CMyCharacter::CreateStage(int nA, int nB, bool bFlag)
{
    m_spStage.AssignRaw(new RoomStageDungeonCli(nA, nB));
    m_spStage->SetFlag(bFlag);

#ifdef MS2_GMS2
    GetClientPlatform()->OnDungeonStart();
#endif  // MS2_GMS2
}

// @0x140d9f4b0
void CMyCharacter::ClearStage()
{

#ifdef MS2_GMS2
    GetClientPlatform()->OnDungeonEnd();
    m_nGms28 = 0;
#endif  // MS2_GMS2
    m_spStage = 0;
}

// @0x140d9f4e0
MS2Ptr<RoomStageDungeonCli> CMyCharacter::GetStage()
{
    return m_spStage;
}

#ifdef MS2_GMS2
// @gms 0x14073e460 ?gms2_SetStage28@CMyCharacter@@QEAAXH@Z
void CMyCharacter::gms2_SetStage28(int n)
{
    m_nGms28 = n;
}
#endif  // MS2_GMS2

// @0x140d9f530
bool CMyCharacter::HasTime(int nId)
{
    return m_times.Lookup(nId) != 0;
}

// @0x140d9f580
__int64 CMyCharacter::GetTime(int nId)
{
    __int64 nTime = 0;
    if (m_times.Lookup(nId, nTime))
        return nTime;
    return 0;
}

// @0x140d9f5d0
bool CMyCharacter::FUN_140d9f5d0(int nIndex)
{
#ifndef MS2_GMS2
    return m_titles[nIndex];
#else   // MS2_GMS2
    return false;
#endif  // !MS2_GMS2
}

// @0x140d9f600
CStringW CMyCharacter::FUN_140d9f600(int nIndex)
{
#ifndef MS2_GMS2
    switch (nIndex)
    {
    case 0:
        return L"InNpc";
    case 1:
        return L"InAll";
    case 2:
        return L"Dp";
    case 3:
        return L"IgDun";
    default:
        return L"";
    }
#else   // MS2_GMS2
    return L"";
#endif  // !MS2_GMS2
}

// @0x140d9f710
void CMyCharacter::OnDungeonEnterStatePacket(CInPacket& packet)
{
    int nCount = packet.ReadInt32();
    for (int i = 0; i < nCount; i++)
    {
        unsigned long nKey = packet.ReadInt32();
        unsigned nState = packet.ReadUInt8();
        m_states[nKey] = nState;
    }
    reinterpret_cast<NotifySystem*>(FUN_140939a10())->Post(MS2Ptr<NotifyObject>(new NotifyDungeonEnterState));
}

// @0x140d9f880
unsigned CMyCharacter::GetDungeonEnterState(unsigned long nId)
{
    std::map<unsigned long, unsigned>::iterator it = m_states.find(nId);
    if (it == m_states.end())
        return 0;
    return it->second;
}

// @0x140d9f8f0
MS2Ptr<CChatEmoticonCli> CMyCharacter::GetChatEmoticon()
{
    return m_spChatEmoticon;
}
