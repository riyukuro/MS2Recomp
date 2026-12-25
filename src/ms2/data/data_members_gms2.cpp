// data_members_gms2.cpp - members of the KMS classes which the GMS2 objects do not have.
// The class views keep them as static members, so the shared source still compiles; the places that use them do not run in the GMS2 client
// or read the empty value. They are defined here only so that the names exist once.
// MS2-UNIT: ?\data_members_gms2.cpp
#ifdef MS2_GMS2
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"
#include <map>
#include <string>
#include <vector>
#include <unordered_map>
#include "ms2/commonfiles/gamerule.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/clientconstants.h"
#include "ms2/placeholder/clockcriticalsection.h"
#include "ms2/placeholder/cptred.h"
#include "ms2/placeholder/mstime.h"
#include "ms2/commonfiles/additionalactionadditional.h"
#include "ms2/commonfiles/meratmarketbasketinfo.h"
#include "ms2/commonfiles/npcshopdata.h"
#include "ms2/client/ms2/worldservice.h"

// --- game rules
CLockCriticalSection CGameRule::m_620;
std::unordered_map<CStringW, MS2Ptr<TermTagContext> > CGameRule::m_650;
CLockCriticalSection CGameRule::m_710;
MS2Ptr<DungeonRoomShutdownContext> CGameRule::m_740;
MS2Ptr<LongTermAttendGiftContext> CGameRule::m_ef8;
CLockCriticalSection CGameRule::m_f08;
Unk_GameRuleRateMap<unsigned long> CGameRule::m_f38;

// --- world service
ATL::CAtlMap<unsigned __int64, Unk_WsV5a0> WorldService::m_5a0;
Unk_ProxyMgr WorldService::m_890;
Unk_WsDeletable* WorldService::m_8c8;
Unk_WsDeletable* WorldService::m_8d0;
std::map<unsigned, Unk_WsVac0> WorldService::m_ac0;

// --- additional effects
// The three bodies behind the empty m_spread; the units that have them are not in the global list or do not emit them.
inline Unk_RangeShape::Unk_RangeShape()
    : m_nType(0), m_str(), m_f10(0.0f), m_f14(0.0f), m_f18(0.0f), m_f1c(0.0f), m_pt20(0.0f, 0.0f, 0.0f), m_pt2c(0.0f, 0.0f, 0.0f), m_f38(0.0f)
{
}
inline Unk_RangeProperty::Unk_RangeProperty()
    : m_n40(0), m_n44(0), m_n48(0), m_n4c(0), m_n50(0), m_n54(0), m_n58(0), m_n5c(0), m_n60(0), m_n64(0), m_n68(0), m_n6c(0), m_n70(0)
{
}
inline void AdditionalProperties::SpreadProperty::Clear()
{
    m_eType = AdditionalSpreadType_None;
    m_nCount = 0;
    m_rangeProperty = Unk_RangeProperty();
}
std::map<SAType, int> AdditionalProperties::StatusProperty::m_mapSA;
AdditionalProperties::OverlapKeepEffectProperty AdditionalProperties::MotionProperty::m_overlapKeepEffect;
AdditionalProperties::SpreadProperty AdditionalLevelData::m_spread;

// --- shops
MS2SvrPtr<CPtred> CNpcShopItem::m_spLife;
int CDBPremiumProduct::m_n1ac;
int CDBPremiumProduct::m_n1b0;
CMsTime CDBPremiumProduct::m_randomSaleDay;
CString CDBPremiumProduct::m_str160;
int CMeratMarketPremiumProduct::m_nHomeSoldCount;

// --- constants of the KMS constants file that the GMS2 file does not have
Common::Constants::Value<unsigned int> Common::Constants::DeleteAccountPendingDay;
Common::Constants::Value<std::vector<unsigned int> > Common::Constants::LapenShardOpenQuestID;
Common::Constants::Value<int> Common::Constants::PvpOnePunchRewardItem;
#endif  // MS2_GMS2
