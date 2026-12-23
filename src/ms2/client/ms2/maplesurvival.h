// maplesurvival.h - the Maple Survival manager of the GMS2 client (class names from its RTTI). Only the GMS2 client has
// it; the KMS client keeps the notify classes alone. Names and logic first restored from the 2019 32-bit client, then
// corrected against the 64-bit image. Member and function names are invented from the use.
#pragma once
#ifdef MS2_GMS2
#include <afx.h>
#include <atlcoll.h>
#include <utility>
#include <vector>
#include "ms2/ms2layout.h"
#include "ms2/commonfiles/os.h"
#include "ms2/commonfiles/stream.h"

class CInPacket;
class CMsgBoxData;

enum { MS2_SENDOP_MAPLESURVIVAL = 0xac };

// The skins of one kind (parachute, weapon, trail...) and the one worn.
class SurvivalSkinSlot
{
public:
    SurvivalSkinSlot() : m_nEquipped(0) { m_nEquipped = 0; }

    void Load(CInputStream& stream);
    void Add(CInputStream& stream);

    int m_nEquipped;                          // +0
    ATL::CAtlMap<int, __int64> m_skins;       // +8 skin id -> end time
};
MS2_CHECK_SIZE(SurvivalSkinSlot, 0x50);

class CMapleSurvivalManager : public TSingleton<CMapleSurvivalManager>
{
public:
    enum { STATE_NONE = 0, STATE_MATCHING = 1, STATE_MATCHED = 2 };
    enum { SKIN_SLOT_COUNT = 3 };

    CMapleSurvivalManager();
    virtual ~CMapleSurvivalManager();

    void SetState(int nState);
    int GetState();
    int GetSeasonId();
    int GetSeasonValue();
    __int64 GetExp();
    unsigned short GetLevel();
    unsigned short GetRewardedLevel();
    bool HasGoldPass();
    unsigned short GetFreeClaimed();
    unsigned short GetPaidClaimed();
    void OnPacket(CInPacket& packet);

    // requests: one mode byte first
    bool RequestMatch();                      // mode 0
    bool CancelMatch();                       // mode 1
    bool AcceptMatch();                       // mode 2
    bool RefuseMatch(unsigned char nReason);  // mode 3
    bool RequestSquadMatch();                 // mode 4
    bool CancelSquadMatch();                  // mode 5
    bool AcceptSquadMatch();                  // mode 6

    const std::vector<__int64>& GetWinners();
    CStringW GetWinnerNames();
    void ShowMatchBox(int nSeconds, CStringW strText);
    bool OnMatchBox(int nResult, const CMsgBoxData& box);
    bool OnSquadMatchBox(int nResult, const CMsgBoxData& box);
    void OnGameStart();
    void OnGameFinish(CInPacket& packet);
    int IsJoining();
    int IsInLobbyField();
    int GetEquippedSkin(int nSlot);
    __int64 GetSkinEndTime(int nSlot, int nId);
    void GetSkins(int nSlot, std::vector<std::pair<int, __int64> >& rOut);
    void RefreshSkins();
    void ObserveWinner();
    void UsePassItem();

    int m_nState;                             // +0x08
    unsigned m_nSeasonId;                     // +0x0c
    unsigned m_nSeasonValue;                  // +0x10
    __int64 m_nExp;                           // +0x18
    unsigned short m_nLevel;                  // +0x20
    unsigned short m_nRewardedLevel;          // +0x22
    bool m_bGoldPass;                         // +0x24
    unsigned short m_nFreeClaimed;            // +0x26
    unsigned short m_nPaidClaimed;            // +0x28
    std::vector<__int64> m_winners;           // +0x30 character ids
    SurvivalSkinSlot m_skinSlots[SKIN_SLOT_COUNT];   // +0x48
    int m_138;                                // +0x138
};
MS2_CHECK_SIZE(CMapleSurvivalManager, 0x140);
#endif  // MS2_GMS2
