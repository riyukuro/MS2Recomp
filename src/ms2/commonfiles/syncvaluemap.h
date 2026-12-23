// syncvaluemap.h - small values kept in step between the server and the clients (GMS2 only): a number for the kind and
// the value as text, every access under a lock. The player keeps the skins of the survival maps in one (PC +0x27b8).
// All names are invented.
#pragma once
#ifdef MS2_GMS2
#include <atlcoll.h>
#include "ms2/ms2layout.h"
#include "ms2/placeholder/clockcriticalsection.h"
#include "ms2/placeholder/cptred.h"

class CInputStream;
class COutputStream;
class CInPacket;

// The kinds in the map of a player: the skins worn in survival maps.
enum SurvivalSkinKind
{
    SURVIVAL_SKIN_TAIL = 0,                             // tail effect id
    SURVIVAL_SKIN_RIDE = 1,                             // item id of the mount
    SURVIVAL_SKIN_GLIDER = 2,                           // item id of the glider
    SURVIVAL_SKIN_KINDS = 3
};

class CSyncValueMap
{
public:
    void Set(SurvivalSkinKind eKind, CString strValue);
    void SetInt(SurvivalSkinKind eKind, const int& nValue);
    void SetUInt(SurvivalSkinKind eKind, const unsigned& nValue);
    void SetInt64(SurvivalSkinKind eKind, const __int64& nValue);
    void SetFloat(SurvivalSkinKind eKind, const float& fValue);
    void SetBool(SurvivalSkinKind eKind, const bool& bValue);
    // The getters leave the out value alone when the kind is not there.
    bool Get(SurvivalSkinKind eKind, CString& strValue);
    bool GetInt(SurvivalSkinKind eKind, int& nValue);
    bool GetUInt(SurvivalSkinKind eKind, unsigned& nValue);
    bool GetInt64(SurvivalSkinKind eKind, __int64& nValue);
    bool GetFloat(SurvivalSkinKind eKind, float& fValue);
    bool GetBool(SurvivalSkinKind eKind, bool& bValue);
    void Write(COutputStream& stream);                  // i32 count, then i32 kind and text for each
    void Read(CInputStream& stream);                    // the same, replaces everything
    bool WriteOne(SurvivalSkinKind eKind, COutputStream& stream);
    bool ReadOne(CInputStream& stream, SurvivalSkinKind& eKind);    // eKind: the kind that was read

    ATL::CAtlMap<SurvivalSkinKind, CString> m_map;      // +0x00
    CLockCriticalSection m_lock;                        // +0x48
};
MS2_CHECK_SIZE(CSyncValueMap, 0x78);
MS2_CHECK_OFFSET(CSyncValueMap, m_lock, 0x48);

// The items the skins stand in for.
enum { SURVIVAL_RIDE_ITEM = 50600212, SURVIVAL_GLIDER_ITEM = 40400067 };

// How many parts the tail of a player has (the last value of the player's part of the add-user packet).
class CPcTailCount : public CPtred
{
public:
    CPcTailCount();
    void Read(CInPacket& in);

    int m_nCount;                                       // +0x18
};
MS2_CHECK_SIZE(CPcTailCount, 0x20);
#endif  // MS2_GMS2
