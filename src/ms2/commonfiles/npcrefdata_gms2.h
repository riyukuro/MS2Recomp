// npcrefdata_gms2.h - the npc reference table of the GMS2 client (Table/NpcRefData.xml): one 64-bit value per level.
// The KMS client has no such table. In the GMS2 client nothing reads it. The file name is invented.
#pragma once
#ifdef MS2_GMS2
#include "ms2/ms2layout.h"
#include "ms2/placeholder/ccachedata.h"

// A row <refData level= ndd=>.
class CNpcRefData : public CCacheData
{
public:
    CNpcRefData() : m_nLevel(0), m_nNdd(0) {}

    unsigned short m_nLevel;    // +0x28
    __int64 m_nNdd;             // +0x30 read as an int; its meaning is not known, no code uses it
};
MS2_GMS2_CHECK_SIZE(CNpcRefData, 0x38);
MS2_GMS2_CHECK_OFFSET(CNpcRefData, m_nLevel, 0x28);
MS2_GMS2_CHECK_OFFSET(CNpcRefData, m_nNdd, 0x30);

// The rows by level, read when a level is asked for that is not there (or whose file has changed).
class CNpcRefDataTable
{
public:
    static MS2Ptr<CNpcRefData> Get(unsigned short nLevel);
    static void Set(MS2Ptr<CNpcRefData> spData);
    static void Load();

private:
    static CLockCriticalSection s_lock;                                 // 0x142040218
    static ATL::CAtlMap<unsigned short, MS2Ptr<CNpcRefData> > s_mapData;// 0x142040250
};
#endif  // MS2_GMS2
