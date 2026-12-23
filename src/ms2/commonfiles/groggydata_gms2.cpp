// groggydata_gms2.cpp - the groggy table of GMS2, see groggydata_gms2.h. The `@gms` tags are the addresses in the GMS2 client. The file name
// is invented.
// MS2-UNIT: ?\groggydata_gms2.cpp
#ifdef MS2_GMS2
#define MS2_THIS_FILE ""
#define MS2_GMS2_SKIP_CCacheData__ctor 1                   // called in the image
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/placeholder/tixmldocument.h"
#include "ms2/placeholder/tixmlelement.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/cugcmanager.h"
#include "ms2/placeholder/ccachedata.h"
#include "ms2/ms2recover.h"
#include "ms2/commonfiles/filesystem.h"
#include "ms2/commonfiles/groggydata_gms2.h"
#include <vector>

int XmlGetAttr(class TiXmlElement*, char const*, bool&);
int XmlGetAttr(class TiXmlElement*, char const*, short&);
int XmlGetAttr(class TiXmlElement*, char const*, int&);
int XmlGetAttr(class TiXmlElement*, char const*, unsigned int&);
int XmlGetAttr(class TiXmlElement*, char const*, unsigned long&);
void FUN_14028faa0(struct Unk_XmlElement*, char const*, char const*, std::vector<struct Unk_XmlElement*>&);
unsigned char FUN_1401d1320(CCacheData*);

static Unk_UgcBoxPtr<GroggyDataMap> s_spGroggyData;
static MS2Ptr<CCacheData> s_spGroggyCache;

// @gms 0x14029d450 ?LoadGroggyData@@YAXXZ
void LoadGroggyData()
{
    CString strPath;
    strPath.Format("./data/xml/table/groggy.xml");
    TiXmlDocument doc;
    if (TSingleton<CFileSystem>::GetInstance()->LoadXmlFile(&doc, strPath, 0, false) == 0)
        return;
    s_spGroggyCache.AssignRaw(new CCacheData);
    s_spGroggyCache->SetPath(strPath);
    TiXmlElement* pRoot = (TiXmlElement*)((TiXmlElement*)&doc)->FirstChildElement("ms2");
    if (pRoot == 0)
        return;
    Unk_UgcBoxPtr<GroggyDataMap> spMap(Unk_UgcNewTag(0));
    std::vector<TiXmlElement*> nodes;
    FUN_14028faa0((struct Unk_XmlElement*)pRoot, "groggy", "mapCode", (std::vector<struct Unk_XmlElement*>&)nodes);
    for (size_t i = 0; i < nodes.size(); ++i)
    {
        TiXmlElement* pNode = nodes[i];
        MS2Ptr<CGroggyData> spData(new CGroggyData);
        unsigned int nMapId = 0;
        XmlGetAttr(pNode, "mapCode", nMapId);
        XmlGetAttr(pNode, "hp", spData->m_nHp);
        XmlGetAttr(pNode, "count", spData->m_nCount);
        XmlGetAttr(pNode, "interval", spData->m_nInterval);
        XmlGetAttr(pNode, "enermyRescuable", spData->m_bEnemyRescuable);
        int nPercent = 0;
        XmlGetAttr(pNode, "rescueeFillHpPercent", nPercent);
        spData->m_fRescueeFillHp = nPercent * 0.01f;
        spMap->SetAt(nMapId, spData);
    }
    s_spGroggyData = spMap;
}

// @gms 0x14029d8c0 ?GetGroggyData@@YA?AV?$MS2Ptr@VCGroggyData@@@@H@Z
MS2Ptr<CGroggyData> GetGroggyData(int nMapId)
{
    MS2Ptr<CCacheData> spCache = s_spGroggyCache;
    if (spCache == 0)
        return 0;
    if (FUN_1401d1320(spCache.get()))
        LoadGroggyData();
    Unk_UgcBoxPtr<GroggyDataMap> spMap = s_spGroggyData;
    if (spMap == 0)
        return 0;
    MS2Ptr<CGroggyData> spData;
    if (!spMap->Lookup(nMapId, spData))
        return 0;
    return spData;
}
#endif  // MS2_GMS2
