// npcrefdata_gms2.cpp - the npc reference table of the GMS2 client, see npcrefdata_gms2.h.
// The `@gms` tags are the addresses in the GMS2 client. The file name is invented.
// MS2-UNIT: ?\npcrefdata_gms2.cpp
#ifdef MS2_GMS2
#define MS2_THIS_FILE ""
#define MS2_GMS2_SKIP_CCacheData__dtor 1                   // called in the image
#include "ms2/placeholder/ms2stdafx.h"
#include <atlcoll.h>
#include "ms2/placeholder/clockcriticalsection.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/tixmldocument.h"
#include "ms2/placeholder/tixmlelement.h"
#include "ms2/commonfiles/filesystem.h"
#include "ms2/commonfiles/npcrefdata_gms2.h"
#include "ms2/ms2recover.h"
class Unk_XmlNode
{
public:
    class Unk_XmlNode* FirstChild(char const*);
    class Unk_XmlNode* NextSibling(char const*);
};
CString GetXmlPath(const CString& strDir, const CString& strFile);
class CLogString* GetLogString();
template <class T> void Unk_AchieveLog(class CLogString*, int, int, const wchar_t*, const T&);
unsigned char FUN_1401d1320(CCacheData* pData);     // the state of a cached file: 0 = current
extern int DAT_1439ed00c;                           // 0x142037f50 the row caches are on

CLockCriticalSection CNpcRefDataTable::s_lock;
ATL::CAtlMap<unsigned short, MS2Ptr<CNpcRefData> > CNpcRefDataTable::s_mapData;

// @gms 0x140404540 ?Get@CNpcRefDataTable@@SA?AV?$MS2Ptr@VCNpcRefData@@@@G@Z
MS2Ptr<CNpcRefData> CNpcRefDataTable::Get(unsigned short nLevel)
{
    MS2Ptr<CNpcRefData> spData;
    if (Unk_LockGuard guard = s_lock) {} else
    {
        if (DAT_1439ed00c != 0 && s_mapData.Lookup(nLevel, spData) && FUN_1401d1320(spData) == 0)
            return spData;
    }
    Load();
    if (Unk_LockGuard guard = s_lock) {} else
    {
        if (DAT_1439ed00c != 0 && s_mapData.Lookup(nLevel, spData))
            return spData;
    }
    return 0;
}

// @gms 0x140404740 ?Set@CNpcRefDataTable@@SAXV?$MS2Ptr@VCNpcRefData@@@@@Z
void CNpcRefDataTable::Set(MS2Ptr<CNpcRefData> spData)
{
    if (Unk_LockGuard guard = s_lock) {} else
        s_mapData.SetAt(spData->m_nLevel, spData);
}

// @gms 0x1404047f0 ?Load@CNpcRefDataTable@@SAXXZ
void CNpcRefDataTable::Load()
{
    CString strPath = GetXmlPath("Table", "NpcRefData.xml");
    TiXmlDocument doc;
    if (GetFileSystem()->LoadXmlFile(&doc, strPath, 0, false) == 0)
        return;
    TiXmlElement* pRoot = (TiXmlElement*)((Unk_XmlNode*)&doc)->FirstChild("ms2");
    if (pRoot == 0)
    {
        Unk_AchieveLog<CString>(GetLogString(), 1, 0x13, L"xml \xd615\xc2dd\xc774 \xc798\xbabb \xb418\xc5c8\xc2b5\xb2c8\xb2e4[<ms2> {0}]", strPath);
        return;
    }
    if (Unk_LockGuard guard = s_lock) {} else
    {
        for (TiXmlElement* pRow = (TiXmlElement*)((Unk_XmlNode*)pRoot)->FirstChild("refData"); pRow != 0; pRow = pRow->NextSiblingElement())
        {
            MS2Ptr<CNpcRefData> spData(new CNpcRefData);
            spData->m_nLevel = atoi(pRow->Attribute("level"));
            spData->m_nNdd = atoi(pRow->Attribute("ndd"));
            s_mapData.SetAt(spData->m_nLevel, spData);
        }
    }
}
#endif  // MS2_GMS2
