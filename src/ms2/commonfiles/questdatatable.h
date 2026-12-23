// questdatatable.h - QuestDataTable (RTTI name): the quest table read from Table/QuestData.xml; one CQuestData row per
// quest id plus the lookup indices built while loading. Header name assumed. Member names are invented from use.
// Singleton instance: DAT_143ab0c70 (FUN_1407476c0).
#pragma once
#include <afx.h>
#include <atlcoll.h>
#include "ms2/ms2layout.h"
#include "ms2/commonfiles/os.h"
#include "ms2/placeholder/cvaliddata.h"
#include "ms2/placeholder/questdata.h"
#include "ms2/placeholder/clockcriticalsection.h"
#include "ms2/placeholder/famealliance.h"
#include "ms2/commonfiles/blackmarketitemoption.h"
#include <map>
#include <set>
#include <vector>

class QuestDataTable : public TSingleton<QuestDataTable>, public CValidData<QuestDataTable>
{
public:
    typedef Unk_BmBoxPtr<ATL::CAtlArray<unsigned> > IdsPtr;

    QuestDataTable();                                       // 0x14074bd90
    virtual ~QuestDataTable();                              // 0x14074c130

    // queries used by CQuestManagerCommon (questdata.cpp)
    int GetGroupPickKind(int nGroupId);                        // the group's pick kind (0 none, 1 per-selector, 2 per-day)
    void FUN_14074e6c0(int nGroupId, int nSelector, int nSeed, ATL::CAtlArray<unsigned>& out);   // the group's quest pick
    int GetGroupPickCount(int nGroupId);                        // how many quests a group hands out (1 when unknown)

    static bool s_bInit;
#ifndef MS2_GMS2
    static void CheckInit();
#else   // MS2_GMS2
    static void CheckInit() {}   // the not-initialized message box is not in this image
#endif  // !MS2_GMS2
    static void SetInit(bool bInit) { s_bInit = bInit; }       // 0x14075ebe0
    void LoadQuestData();                                   // loads QuestData.xml and builds the indices                                // 0x14075a3f0 (message box when the table was never created)
    void Clear();                                   // drops every row and index
    MS2Ptr<CQuestData> GetQuestById(int nQuestId);                         // by id (null when missing)
    void CollectQuestsByType(ATL::CAtlArray<MS2Ptr<CQuestData> >& out, int nType);       // rows of the type (11 = all)
    void GetQuestIdsByMap(int nMapId, ATL::CAtlArray<unsigned>& out);
    void CollectType3QuestsByGuideType(ATL::CAtlArray<MS2Ptr<CQuestData> >& out, int nGrade);      // type 3 rows of the grade (0 = all)
    void CollectEventMissionQuests(ATL::CAtlArray<MS2Ptr<CQuestData> >& out, int nFlag);       // type 5 rows with the flag value (0 = all)
    void GetChapterIds(ATL::CAtlArray<int>& out);                                // chapter ids
    void GetQuestIdsByChapter(int nChapter, ATL::CAtlArray<unsigned>& out);
    void GetAutoStartAndMapQuestIds(int nMapId, ATL::CAtlArray<unsigned>& out);
#ifndef MS2_GMS2
    void GetQuestIdsBelowLevelForJob(unsigned short nLevel, int nJob, std::vector<unsigned>& out);
#else   // MS2_GMS2
    void GetQuestIdsBelowLevelForJob(unsigned short nLevel, int nJob, ATL::CAtlArray<unsigned>& out);
#endif  // !MS2_GMS2
    void GetQuestIdsByAlliance(Unk_FameAlliance nAlliance, ATL::CAtlArray<unsigned>& out);
    void FUN_14074d360(unsigned nKey, ATL::CAtlArray<unsigned>& out);
    void GetRemoteAcceptQuestIds(ATL::CAtlArray<unsigned>& out);
    IdsPtr GetQuestIdsByKey(unsigned nKey, int nIndex);
#ifndef MS2_GMS2
    bool HasNpcQuests(unsigned nNpcId);
    std::vector<unsigned>& FUN_14074e0d0();
    std::vector<unsigned>* GetQuestIdsByNpc(int nNpcId);
#else   // MS2_GMS2
    void FUN_14074e0d0(ATL::CAtlArray<unsigned>& out);
    IdsPtr GetQuestIdsByNpc(int nNpcId);
#endif  // !MS2_GMS2
    unsigned GetChapterRegionCode(int nKey);
    unsigned GetChapterContinentCode(int nKey);
    unsigned FUN_14074e2c0(int nKey);
    int FUN_14074e510(int nQuestId);
    int FUN_14074e560(unsigned nFirst, unsigned nLast);         // a quest with an id in the range and m_30 == 0
    void CollectDependentQuests(int nQuestId, ATL::CAtlMap<unsigned, int>& visited);
    void CollectChainQuestIds(int nChain, IdsPtr spIds, MS2Ptr<CQuestData> spData, int nDepth);   // collects the chain of following quests
    void SortQuestChains();                                   // sorts m_378 by level
    void BuildChapterFieldCodes();                                   // chapter -> field values
    void LoadQuestGroupTable();                                   // loads QuestGroupTable.xml
    void FUN_1407503f0();                                   // reverse require links and chapter order
    void SortNpcQuestIds();                                   // sorts the npc quest lists
    void SortQuestIdsByLevel();                                   // sorts m_1d8
    void FUN_140750f30();
    void BuildIndexes();                                   // builds every index from m_quests
    void FUN_14074ee30();                                   // scales every reward by the level rate   // the quest and every quest that requires it

#ifndef MS2_GMS2
    CLockCriticalSection m_lock;                                            // +0x10
    std::map<unsigned, MS2Ptr<CQuestData> > m_quests;                            // +0x40 by quest id
    ATL::CAtlMap<int, IdsPtr> m_chapter;                                    // +0x50 chapter -> quest ids
    ATL::CAtlMap<int, unsigned> m_98;                                           // +0x98 chapter -> value
    ATL::CAtlMap<int, unsigned> m_e0;                                           // +0xe0 chapter -> value
    ATL::CAtlArray<unsigned> m_128;                                         // +0x128 auto-start quests
    ATL::CAtlMap<unsigned, IdsPtr> m_148[2];                                // +0x148 item id -> quest ids (0 accept, 1 complete)
    ATL::CAtlArray<unsigned> m_1d8;                                         // +0x1d8
    ATL::CAtlMap<unsigned, IdsPtr> m_1f8;                                   // +0x1f8
    ATL::CAtlMap<unsigned, IdsPtr> m_240;                                   // +0x240
    ATL::CAtlMap<unsigned, unsigned> m_288;                                 // +0x288
    ATL::CAtlMap<unsigned, int> m_2d0;                                          // +0x2d0 quest id -> 0/1 (finished-dependency cache)
    ATL::CAtlMap<Unk_FameAlliance, IdsPtr> m_318;                           // +0x318 alliance -> quest ids
    std::vector<unsigned> m_360;                                            // +0x360
    std::vector<MS2Ptr<CQuestData> > m_378;                                 // +0x378 sorted by level
    ATL::CAtlMap<int, IdsPtr> m_390;                                        // +0x390 group id -> quest ids
    ATL::CAtlMap<int, Unk_SocketPtr<CQuestData::GroupPickData> > m_3d8;     // +0x3d8 group id -> pick data
    std::map<int, unsigned> m_420;                                              // +0x420
    std::map<unsigned, std::vector<unsigned> > m_430;                              // +0x430 npc id -> quest ids
#else   // MS2_GMS2
    // No object in this image: every row and index is a static of its own.
    static CLockCriticalSection m_lock;                                     // 0x142040560
    static ATL::CRBMap<unsigned, MS2Ptr<CQuestData> > m_quests;             // 0x142040590
    static ATL::CAtlMap<int, IdsPtr> m_chapter;                             // 0x1420405c0
    static ATL::CAtlMap<int, unsigned> m_98;                                // 0x142040610
    static ATL::CAtlMap<int, unsigned> m_e0;                                // 0x142040660
    static ATL::CAtlMap<unsigned, IdsPtr> m_1f8;                            // 0x1420406b0
    static ATL::CAtlMap<unsigned, IdsPtr> m_240;                            // 0x142040700
    static ATL::CAtlMap<unsigned, int> m_2d0;                               // 0x142040750
    static ATL::CAtlMap<Unk_FameAlliance, IdsPtr> m_318;                    // 0x1420407a0
    static ATL::CAtlMap<int, IdsPtr> m_390;                                 // 0x1420407f0
    static ATL::CAtlMap<int, Unk_SocketPtr<CQuestData::GroupPickData> > m_3d8;  // 0x142040840
    static ATL::CAtlMap<unsigned, IdsPtr> m_430;                            // 0x142040890 npc id -> quest ids
    static int s_bLoaded;                                                   // 0x14210d4b0
    static std::map<int, unsigned> m_420;                                   // 0x14210d4f0
    static ATL::CAtlArray<unsigned> m_128;                                  // 0x14210d500
    static ATL::CAtlArray<unsigned> m_1d8;                                  // 0x14210d520
    static ATL::CAtlMap<unsigned, IdsPtr> m_148[2];                         // 0x14210d540
    static ATL::CAtlArray<unsigned> m_360;                                  // 0x14210d5d0
    static ATL::CAtlArray<MS2Ptr<CQuestData> > m_378;                       // 0x14210d5f0
    void IndexQuest(MS2Ptr<CQuestData>& spData);           // the index part of LoadQuestFile
#endif  // !MS2_GMS2
};
#ifndef MS2_GMS2
MS2_CHECK_SIZE(QuestDataTable, 0x440);
#endif  // !MS2_GMS2
