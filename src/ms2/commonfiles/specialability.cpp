// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). Special abilities (socket "SA" stats): the 0xcf-row table
// (specialAbilityStringTable.xml + stringSpecialAbilityName.xml), name -> type lookup and the ability groups.
// MS2-UNIT: commonfiles\specialability.cpp
// MS2-RANGE: 0x1400bd070-0x1400bd140 .text$di
// MS2-RANGE: 0x14081c780-0x1408273f0 .text$mn
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??1?$pair@$$CBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@W4SAType@@@std@@QEAA@XZ 0x140821a50 ; unique
// MS2-PIN: ??1?$pair@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@W4SAType@@@std@@QEAA@XZ 0x140821a70 ; unique
// MS2-PIN: ??_G?$pair@$$CBHV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@std@@QEAAPEAXI@Z 0x140822350 ; unique
// MS2-PIN: ??4?$Unk_BmBoxPtr@V?$CAtlList@W4eSpecialAbility@@V?$CElementTraits@W4eSpecialAbility@@@ATL@@@ATL@@@@QEAAAEAV0@AEBUUnk_SocketNew@@@Z 0x140822510 ; unique
// MS2-PIN: ?_Get_first@?$_Compressed_pair@U?$less@H@std@@V?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBHV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@std@@@std@@@2@$00@2@$00@std@@QEAAAEAU?$less@H@2@XZ 0x140825c10 ; unique
// MS2-PIN: ?_Get_first@?$_Compressed_pair@U?$less@H@std@@V?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBHV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@std@@@std@@@2@$00@2@$00@std@@QEBAAEBU?$less@H@2@XZ 0x140825c20 ; unique
// MS2-PIN: ?_Get_first@?$_Compressed_pair@V?$allocator@USpecialAbilityInfo@@@std@@V?$_Vector_val@U?$_Simple_types@USpecialAbilityInfo@@@std@@@2@$00@std@@QEAAAEAV?$allocator@USpecialAbilityInfo@@@2@XZ 0x140825c90 ; unique
// MS2-PIN: ?_Get_first@?$_Compressed_pair@V?$allocator@USpecialAbilityInfo@@@std@@V?$_Vector_val@U?$_Simple_types@USpecialAbilityInfo@@@std@@@2@$00@std@@QEBAAEBV?$allocator@USpecialAbilityInfo@@@2@XZ 0x140825ca0 ; unique
// MS2-PIN: ?_Get_second@?$_Compressed_pair@U?$less@H@std@@V?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBHV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@std@@@std@@@2@$00@2@$00@std@@QEAAAEAV?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBHV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@std@@@std@@@2@$00@2@XZ 0x140825cb0 ; unique
// MS2-PIN: ?_Get_second@?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBHV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@std@@@std@@@2@$00@std@@QEAAAEAV?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@std@@@std@@@2@XZ 0x140825cf0 ; unique
// MS2-PIN: ?_Lrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBHV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@std@@PEAX@2@@Z 0x140825f80 ; unique
// MS2-PIN: ?_Lrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@W4SAType@@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@W4SAType@@@std@@PEAX@2@@Z 0x140826060 ; unique
// MS2-PIN: ?_Rrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBHV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@std@@PEAX@2@@Z 0x140826400 ; unique
// MS2-PIN: ?_Rrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@W4SAType@@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@W4SAType@@@std@@PEAX@2@@Z 0x1408264e0 ; unique
// MS2-PIN: ?deallocate@?$allocator@U?$_Tree_node@U?$pair@$$CBHV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@std@@PEAX@std@@@std@@QEAAXQEAU?$_Tree_node@U?$pair@$$CBHV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@std@@PEAX@2@_K@Z 0x140826c20 ; order
// MS2-PIN: ?deallocate@?$allocator@U?$_Tree_node@U?$pair@$$CBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@W4SAType@@@std@@PEAX@std@@@std@@QEAAXQEAU?$_Tree_node@U?$pair@$$CBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@W4SAType@@@std@@PEAX@2@_K@Z 0x140826c50 ; order
// MS2-PINS-END tplpin
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\commonfiles\\specialability.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "specialability.h"
#include "ms2/placeholder/tixmldocument.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"
#include "ms2/commonfiles/filesystem.h"
#include <map>
#include <vector>
#include <new>
int XmlGetAttr(class TiXmlElement*, char const*, CStringW&);   // C3: was FUN_140873420

#define MS2_ASSERT_MSG_AT(line, msg, cond) (void)((!!(cond)) || (_wassert(msg, _CRT_WIDE(MS2_THIS_FILE), (unsigned)(line)), 0))

class TiXmlElement;     // game TinyXML element

// Unrecovered helpers (the xml loader helpers the other table units use).
class Unk_XmlNode   // C3: member view for the former free stand-ins
{
public:
    class Unk_XmlNode* FirstChild(char const*);
    class Unk_XmlNode* NextSibling(char const*);
};
CStringA GetXmlPath(const CStringA& strDir, const CStringA& strFile);         // Table/<file>
CStringA FUN_14071ae20(const CStringA& strFile);                                 // the localised string table path
int XmlGetAttr(class TiXmlElement*, char const*, int&);   // C3: was FUN_1408731e0
int XmlGetAttr(class TiXmlElement*, char const*, CStringA&);   // C3: was FUN_1408733e0
int FUN_140873420(TiXmlElement* pElem, const char* pszName, CStringW& strOut);

// The row table (DAT_143ab1a40, constructed by skilltieroptionmanager.cpp's static init range); m_specialTo in the source.
extern std::vector<SpecialAbilityInfo> DAT_143ab1a40;

#ifndef MS2_GMS2
// The name table key order: case insensitive (FUN_1408222c0).
struct Unk_SANameLess
{
    bool operator()(const CStringA& strA, const CStringA& strB) const;
};

// @0x1408222c0
bool Unk_SANameLess::operator()(const CStringA& strA, const CStringA& strB) const
{
    return strA.CompareNoCase(strB) < 0;
}
#endif  // !MS2_GMS2

// The row vector is constructed and destroyed by other units' static init ranges; its ctor/dtor COMDATs
// (0x140821660 ... 0x140821a90) live in this range, so instantiate them here.
void Unk_SpecialToAnchor(void* pMem)
{
    std::vector<SpecialAbilityInfo>* p = new (pMem) std::vector<SpecialAbilityInfo>();
    p->std::vector<SpecialAbilityInfo>::~vector();
}

#ifndef MS2_HOOK_DLL   // the hook DLL binds the exe's globals (symbols-manual.tsv)
#ifndef MS2_GMS2
// @0x1400bd070
std::map<CStringA, SAType, Unk_SANameLess> g_mapSANameToType;
#endif  // !MS2_GMS2
// @0x1400bd0a0
Unk_SpecialAbilityMap g_kSpecialAbilityMap;
// @0x1400bd0f0
ATL::CAtlMap<eSpecialAbility, Unk_SAListPtr> g_mapSAAbilityList;
#else
#ifndef MS2_GMS2
extern std::map<CStringA, SAType, Unk_SANameLess> g_mapSANameToType;
#endif  // !MS2_GMS2
extern Unk_SpecialAbilityMap g_kSpecialAbilityMap;
extern ATL::CAtlMap<eSpecialAbility, Unk_SAListPtr> g_mapSAAbilityList;
#endif

#ifndef MS2_GMS2
// @0x14081c780
SpecialAbilityInfo::SpecialAbilityInfo()
    : m_nValueType(0)
{
}

// @0x14081c7e0
SpecialAbilityInfo::SpecialAbilityInfo(const CStringA& strKey, CStringW strFormat, CStringW strName, int nValueType)
    : m_strKey(strKey), m_nValueType(nValueType), m_strFormat(strFormat), m_strName(strName)
{
}

// @0x14081c880
int FUN_14081c880()
{
    if (LoadSpecialAbilityStringTable() == 0)
        return 0;
    // The two fixed special stats (g_kSpecialAbilityMap: stat -> string id).
    g_kSpecialAbilityMap.SetAt((Unk_SocketSpecialStat)0x75, 0x5a995cc);
    g_kSpecialAbilityMap.SetAt((Unk_SocketSpecialStat)0x76, 0x5a995ce);
    for (int i = 1; i < 0xcf; i++)
    {
        SAType nType = (SAType)i;
        g_mapSANameToType.insert(std::make_pair(DAT_143ab1a40[i].m_strKey, nType));
    }
    {
        Unk_SAListPtr spList;
        spList = Unk_BmNewTag(0);
        eSpecialAbility e1 = (eSpecialAbility)0x18;
        spList->AddTail(e1);
        eSpecialAbility e2 = (eSpecialAbility)0x19;
        spList->AddTail(e2);
        eSpecialAbility e3 = (eSpecialAbility)0x12;
        spList->AddTail(e3);
        eSpecialAbility e4 = (eSpecialAbility)0x13;
        spList->AddTail(e4);
        eSpecialAbility e5 = (eSpecialAbility)0x14;
        spList->AddTail(e5);
        eSpecialAbility e6 = (eSpecialAbility)0x15;
        spList->AddTail(e6);
        eSpecialAbility e7 = (eSpecialAbility)0x16;
        spList->AddTail(e7);
        eSpecialAbility e8 = (eSpecialAbility)0x17;
        spList->AddTail(e8);
        eSpecialAbility e9 = (eSpecialAbility)7;
        spList->AddTail(e9);
        eSpecialAbility e10 = (eSpecialAbility)9;
        spList->AddTail(e10);
        eSpecialAbility e11 = (eSpecialAbility)0xb;
        spList->AddTail(e11);
        eSpecialAbility e12 = (eSpecialAbility)0xc;
        spList->AddTail(e12);
        eSpecialAbility k1 = (eSpecialAbility)0x18;
        g_mapSAAbilityList.SetAt(k1, spList);
        eSpecialAbility k2 = (eSpecialAbility)0x19;
        g_mapSAAbilityList.SetAt(k2, spList);
        eSpecialAbility k3 = (eSpecialAbility)0x12;
        g_mapSAAbilityList.SetAt(k3, spList);
        eSpecialAbility k4 = (eSpecialAbility)0x13;
        g_mapSAAbilityList.SetAt(k4, spList);
        eSpecialAbility k5 = (eSpecialAbility)0x14;
        g_mapSAAbilityList.SetAt(k5, spList);
        eSpecialAbility k6 = (eSpecialAbility)0x15;
        g_mapSAAbilityList.SetAt(k6, spList);
        eSpecialAbility k7 = (eSpecialAbility)0x16;
        g_mapSAAbilityList.SetAt(k7, spList);
        eSpecialAbility k8 = (eSpecialAbility)0x17;
        g_mapSAAbilityList.SetAt(k8, spList);
        eSpecialAbility k9 = (eSpecialAbility)7;
        g_mapSAAbilityList.SetAt(k9, spList);
        eSpecialAbility k10 = (eSpecialAbility)9;
        g_mapSAAbilityList.SetAt(k10, spList);
        eSpecialAbility k11 = (eSpecialAbility)0xb;
        g_mapSAAbilityList.SetAt(k11, spList);
        eSpecialAbility k12 = (eSpecialAbility)0xc;
        g_mapSAAbilityList.SetAt(k12, spList);
    }
    return 1;
}

// @0x14081ccd0
int LoadSpecialAbilityStringTable()
{
    DAT_143ab1a40.clear();
    DAT_143ab1a40.resize(0xcf);
    std::map<int, CStringW> mapNames;
    LoadStringSpecialAbilityName(mapNames);
    CStringA strPath = GetXmlPath("Table", "specialAbilityStringTable.xml");
    TiXmlDocument doc;
    if (GetFileSystem()->LoadXmlFile(&doc, strPath, 0, true, false) == 0)
        return 0;
    TiXmlElement* pRoot = ((class TiXmlElement*)((class Unk_XmlNode*)(class TiXmlElement*)(reinterpret_cast<TiXmlElement*>(&doc)))->FirstChild("ms2"));
    if (pRoot == 0)
        return 0;
    for (TiXmlElement* pElem = ((class TiXmlElement*)((class Unk_XmlNode*)(class TiXmlElement*)(pRoot))->FirstChild("key")); pElem != 0; pElem = ((class TiXmlElement*)((class Unk_XmlNode*)(class TiXmlElement*)(pElem))->NextSibling("key")))
    {
        CStringA strOption;
        int nId;
        int nValueType;
        int nCommonId;
        int nValueId;
        XmlGetAttr((class TiXmlElement*)(pElem), "id", nId);
        XmlGetAttr((class TiXmlElement*)(pElem), "option", strOption);
        XmlGetAttr((class TiXmlElement*)(pElem), "valueType", nValueType);
        XmlGetAttr((class TiXmlElement*)(pElem), "commonStringID", nCommonId);
        XmlGetAttr((class TiXmlElement*)(pElem), "valueStringID", nValueId);
        DAT_143ab1a40[nId] = SpecialAbilityInfo(strOption, mapNames[nValueId], mapNames[nCommonId], nValueType);
    }
    mapNames.clear();
    return 1;
}

// @0x14081d060
int LoadStringSpecialAbilityName(std::map<int, CStringW>& mapNames)
{
    CStringA strPath = FUN_14071ae20("stringSpecialAbilityName.xml");
    TiXmlDocument doc;
    if (GetFileSystem()->LoadXmlFile(&doc, strPath, 0, true, false) == 0)
        return 0;
    TiXmlElement* pRoot = ((class TiXmlElement*)((class Unk_XmlNode*)(class TiXmlElement*)(reinterpret_cast<TiXmlElement*>(&doc)))->FirstChild("ms2"));
    if (pRoot == 0)
        return 0;
    for (TiXmlElement* pElem = ((class TiXmlElement*)((class Unk_XmlNode*)(class TiXmlElement*)(pRoot))->FirstChild("key")); pElem != 0; pElem = ((class TiXmlElement*)((class Unk_XmlNode*)(class TiXmlElement*)(pElem))->NextSibling("key")))
    {
        CStringW strName;
        CStringW strUnused;
        int nId;
        XmlGetAttr((class TiXmlElement*)(pElem), "id", nId);
        XmlGetAttr((class TiXmlElement*)(pElem), "name", strName);
        mapNames[nId] = strName;
    }
    return 1;
}
#else   // MS2_GMS2
bool FUN_1401d3720(CStringA& str);     // to lower case

// @gms 0x14046fe30 ??0SpecialAbilityInfo@@QEAA@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@Z
SpecialAbilityInfo::SpecialAbilityInfo(CStringA strKey)
    : m_strKey(strKey)
{
    FUN_1401d3720(m_strKey);
    m_strTarget = m_strKey + "_target";
    m_strRateBase = m_strKey + "_rate_base";
    m_strValueBase = m_strKey + "_value_base";
    m_strValue = m_strKey + "value";
    m_strRate = m_strKey + "rate";
}

// @gms 0x140470190 ?FUN_14081c880@@YAHXZ
int FUN_14081c880()
{
    DAT_143ab1a40.clear();
    DAT_143ab1a40.resize(0xb4);
#if __has_include("names/special_abilities.inl")   // the key names of the global client, not part of the public tree
#include "names/special_abilities.inl"
#endif
    // The special abilities that have a string of their own (g_kSpecialAbilityMap: ability -> string id).
    g_kSpecialAbilityMap.SetAt((Unk_SocketSpecialStat)0x74, 0x5a995d2);
    g_kSpecialAbilityMap.SetAt((Unk_SocketSpecialStat)0x75, 0x5a995cc);
    g_kSpecialAbilityMap.SetAt((Unk_SocketSpecialStat)0x76, 0x5a995ce);
    g_kSpecialAbilityMap.SetAt((Unk_SocketSpecialStat)0x77, 0x5a995d4);
    g_kSpecialAbilityMap.SetAt((Unk_SocketSpecialStat)0x78, 0x5a995d5);
    g_kSpecialAbilityMap.SetAt((Unk_SocketSpecialStat)0x79, 0x5a995d6);
    g_kSpecialAbilityMap.SetAt((Unk_SocketSpecialStat)0x7a, 0x5a995d7);
    g_kSpecialAbilityMap.SetAt((Unk_SocketSpecialStat)0x7b, 0x5a995d8);
    g_kSpecialAbilityMap.SetAt((Unk_SocketSpecialStat)0x7c, 0x5a995d9);
    g_kSpecialAbilityMap.SetAt((Unk_SocketSpecialStat)0x7d, 0x5a995da);
    g_kSpecialAbilityMap.SetAt((Unk_SocketSpecialStat)0x7e, 0x5a995db);
    g_kSpecialAbilityMap.SetAt((Unk_SocketSpecialStat)0x7f, 0x5a995dc);
    g_kSpecialAbilityMap.SetAt((Unk_SocketSpecialStat)0x80, 0x5a995dd);
    g_kSpecialAbilityMap.SetAt((Unk_SocketSpecialStat)0x9b, 0x5a995d0);
    {
        Unk_SAListPtr spList;
        spList = Unk_BmNewTag(0);
        spList->AddTail((eSpecialAbility)0x18);
        spList->AddTail((eSpecialAbility)0x19);
        spList->AddTail((eSpecialAbility)0x12);
        spList->AddTail((eSpecialAbility)0x13);
        spList->AddTail((eSpecialAbility)0x14);
        spList->AddTail((eSpecialAbility)0x15);
        spList->AddTail((eSpecialAbility)0x16);
        spList->AddTail((eSpecialAbility)0x17);
        spList->AddTail((eSpecialAbility)0x7);
        spList->AddTail((eSpecialAbility)0x9);
        spList->AddTail((eSpecialAbility)0xa);
        spList->AddTail((eSpecialAbility)0xb);
        spList->AddTail((eSpecialAbility)0xc);
        g_mapSAAbilityList.SetAt((eSpecialAbility)0x18, spList);
        g_mapSAAbilityList.SetAt((eSpecialAbility)0x19, spList);
        g_mapSAAbilityList.SetAt((eSpecialAbility)0x12, spList);
        g_mapSAAbilityList.SetAt((eSpecialAbility)0x13, spList);
        g_mapSAAbilityList.SetAt((eSpecialAbility)0x14, spList);
        g_mapSAAbilityList.SetAt((eSpecialAbility)0x15, spList);
        g_mapSAAbilityList.SetAt((eSpecialAbility)0x16, spList);
        g_mapSAAbilityList.SetAt((eSpecialAbility)0x17, spList);
        g_mapSAAbilityList.SetAt((eSpecialAbility)0x7, spList);
        g_mapSAAbilityList.SetAt((eSpecialAbility)0x9, spList);
        g_mapSAAbilityList.SetAt((eSpecialAbility)0xa, spList);
        g_mapSAAbilityList.SetAt((eSpecialAbility)0xb, spList);
        g_mapSAAbilityList.SetAt((eSpecialAbility)0xc, spList);
    }
    return 1;
}
#endif  // !MS2_GMS2

#ifndef MS2_GMS2
// @0x14081d260 the row index of a name (case insensitive), 0 if there is none
unsigned FUN_14081d260(const CStringA& strName)
{
    for (unsigned i = 0; i < DAT_143ab1a40.size(); i++)
    {
        if (DAT_143ab1a40[i].m_strKey.CompareNoCase(strName) == 0)
            return i;
    }
    return 0;
}

// @0x14081d2f0
SAType GetSATypeByName(const CStringA& strName)
{
    std::map<CStringA, SAType, Unk_SANameLess>::iterator it = g_mapSANameToType.find(strName);
    if (it != g_mapSANameToType.end())
        return it->second;
    MS2_ASSERT_AT(0xa6, 0);
    return SAType_None;
}
#else   // MS2_GMS2
// @gms 0x1404764c0 ?FUN_14081d260@@YAIAEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@Z
unsigned FUN_14081d260(const CStringA& strName)     // the row index of a name (case insensitive), 0xb4 if there is none
{
    const char* pszName = strName;
    CStringA strKey(pszName);
    for (unsigned i = 0; i < DAT_143ab1a40.size(); i++)
    {
        const SpecialAbilityInfo& kInfo = DAT_143ab1a40[i];
        if (kInfo.m_strKey.CompareNoCase(strKey) == 0)
            return i;
    }
    return 0xb4;
}
#endif  // !MS2_GMS2

// @0x14081d380 the option key of a row
const CStringA& FUN_14081d380(int nIndex)
{
    static CStringA s_strEmpty;
    unsigned saIdx = nIndex;
    if (nIndex >= 0xcf /*GMS2 0xb4*/)
        return s_strEmpty;
    return DAT_143ab1a40[saIdx].m_strKey;
}

// @0x14081d420
bool FUN_14081d420(int nIndex)
{
    if (nIndex >= 0xcf /*GMS2 0xb4*/)
        return false;
    return !DAT_143ab1a40[nIndex].m_strKey.IsEmpty();
}

// @0x14081d480
int FUN_14081d480(int nType)
#ifndef MS2_GMS2
{
    switch (nType)
    {
    case 0: return 0x98;
    case 1: return 0x99;
    case 2: return 0x9a;
    case 3: return 0x9b;
    case 4: return 0xb4;
    case 5: return 0xb5;
    case 7: return 0xb6;
    case 8: return 0xb7;
    case 10: return 0xb8;
    case 0xc: return 0xb9;
    case 0xd: return 0xba;
    case 0xe: return 0xbb;
    case 0xf: return 0xbc;
    case 0x10: return 0xbd;
    case 0x11: return 0xbe;
    case 0x12: return 0xbf;
    case 0x13: return 0xc0;
    case 0x14: return 0xc1;
    case 0x15: return 0xc2;
    case 0x17: return 0xc3;
    case 0x18: return 0xc4;
    case 0x19: return 0xc5;
    case 0x1a: return 0xc6;
    case 0x1c: return 0x82;
    case 0x1d: return 0xc9;
    case 0x1f: return 199;
    case 0x20: return 200;
    default:
        MS2_ASSERT_AT(0xdd, 0);
        return 0;
    }
}
#else   // MS2_GMS2
{
    if (nType >= 0 && nType <= 0x1c)
        return nType + 7;
    if (nType == 0x1f || nType == 0x20)
        return nType + 5;
    return 0;
}
#endif  // !MS2_GMS2

// @0x14081d650 the option has one of the abilities of the group
int HasSpecialAbility(MS2Ptr<CItemOption> spOption, int nGroup, unsigned nType)
{
    Unk_SAListPtr spList = GetSpecialAbilityList((eSpecialAbility)nType);
    if (spList.get() != 0)
    {
        POSITION pos = spList->GetHeadPosition();
        while (pos != 0)
        {
            eSpecialAbility nStat = spList->GetNext(pos);
            bool bFound = spOption->GetSpecialOption(nGroup, nStat).get() != 0;
            if (bFound)
                return 1;
        }
    }
    return 0;
}

// @0x14081d7b0 the ability list of a group
Unk_SAListPtr GetSpecialAbilityList(eSpecialAbility nType)
{
    Unk_SAListPtr spList(0);
    g_mapSAAbilityList.Lookup(nType, spList);
    return spList;
}

// @0x14081d830
int FUN_14081d830(int nType)
{
    return GetSpecialAbilityList((eSpecialAbility)nType).get() != 0;
}

// @0x14081d8a0
int FUN_14081d8a0(int nType)
#ifndef MS2_GMS2
{
    switch (nType)
    {
    case 0x3e9:
    case 0x3ea:
    case 0x3eb:
    case 0x3ec:
        return 1;
    default:
        return 0;
    }
}
#else   // MS2_GMS2
{
    switch (nType)
    {
    case 1:
    case 2:
    case 0x38:
    case 0x39:
        return 1;
    default:
        return 0;
    }
}
#endif  // !MS2_GMS2

// @0x14081d8e0
int FUN_14081d8e0(int nType)
#ifndef MS2_GMS2
{
    switch (nType)
    {
    case 3:
    case 4:
    case 5:
    case 0x17:
    case 0x1a:
    case 0x26:
    case 0x28:
    case 0x3a:
        return 1;
    default:
        return 0;
    }
}
#else   // MS2_GMS2
{
    if (nType >= 3 && nType <= 0x37 || nType == 0x3a)
        return 1;
    return 0;
}
#endif  // !MS2_GMS2

// @0x14081d980
int FUN_14081d980(int nValue)
#ifndef MS2_GMS2
{
    switch (nValue)
    {
    case 0xb1:
        return 0x26;
    case 0xb2:
        return 0x28;
    case 0xbd:
        return 0x17;
    case 0xbe:
        return 0x1a;
    default:
        return 0;
    }
}
#else   // MS2_GMS2
{
    if (nValue >= 0x12 && nValue <= 0x17)
        return nValue + 0x1a;
    if (nValue >= 0x1c && nValue <= 0x21)
        return nValue + 0x16;
    switch (nValue)
    {
    case 0x25:
        return 0x2a;
    case 0x26:
        return 0x2b;
    default:
        return 0;
    }
}
#endif  // !MS2_GMS2

// @0x14081d9e0 the ability is a skill level up tier (0x4d - 0x5a)
int IsSkillLevelUpTier(int nType)
{
    switch (nType)
    {
    case 0x4d:
    case 0x4e:
    case 0x4f:
    case 0x50:
    case 0x51:
    case 0x52:
    case 0x53:
    case 0x54:
    case 0x55:
    case 0x56:
    case 0x57:
    case 0x58:
    case 0x59:
    case 0x5a:
        return 1;
    default:
        return 0;
    }
}

// @0x14081da20 the tier of it
int GetSkillTier(int nType)
{
    switch (nType)
    {
    case 0x4d:
    case 0x4e:
    case 0x4f:
    case 0x50:
    case 0x51:
    case 0x52:
    case 0x53:
    case 0x54:
    case 0x55:
    case 0x56:
    case 0x57:
    case 0x58:
    case 0x59:
    case 0x5a:
        return nType - 0x4c;
    default:
        return 0;
    }
}

// @0x14081da60
int FUN_14081da60(int nType, int nItemId)
{
    switch (nType)
    {
    case 0x62:
        return nItemId == 0x3a2c943;
    case 99:
        return nItemId == 0x3a2c941;
    case 100:
        return nItemId == 0x3a2c942;
    case 0x65:
        return nItemId == 0x3a2c946;
    case 0xa2:
        return nItemId == 0x3a2c94a;
    case 0x66:
        return nItemId == 0x3a2c944;
    case 0x67:
        return nItemId == 0x3a2c947;
    case 0x68:
        return nItemId == 0x3a2c948 || nItemId == 0x3f221c1;
    }
    return 1;
}

#ifndef MS2_GMS2
// @0x14081dc50 the value is a plain number
bool FUN_14081dc50(int nIndex)
{
        MS2_ASSERT_MSG_AT(0x175, L"m_specialTo[saIdx].m_valueType != eOptionValue::kNone", DAT_143ab1a40[nIndex].m_nValueType != 0);
    return DAT_143ab1a40[nIndex].m_nValueType == 1;
}

// @0x14081dcd0 the value is a percent
bool FUN_14081dcd0(int nIndex)
{
        MS2_ASSERT_MSG_AT(0x17b, L"m_specialTo[saIdx].m_valueType != eOptionValue::kNone", DAT_143ab1a40[nIndex].m_nValueType != 0);
    return DAT_143ab1a40[nIndex].m_nValueType == 2;
}

// @0x14081dd50
int FUN_14081dd50(int nIndex)
{
    return DAT_143ab1a40[nIndex].m_nValueType;
}

// @0x14081dd80
SAType FindSpecialAbilityByName(const CStringA& strName)
{
    return GetSATypeByName(strName);
}
#endif  // !MS2_GMS2

#ifdef MS2_GMS2
// An id with a row of its own (62, 63 and 76 have none).
// @gms 0x140476650 ?gms2_IsSpecialAbilityId@@YA_NH@Z
bool gms2_IsSpecialAbilityId(int nId)
{
    if (nId >= 0xb4)
        return false;
    return !DAT_143ab1a40[nId].m_strKey.IsEmpty();
}

// The templates of the table.
// @gms 0x140476c40 ??$_Destroy_range1@V?$allocator@USpecialAbilityInfo@@@std@@@std@@YAXPEAUSpecialAbilityInfo@@0AEAV?$allocator@USpecialAbilityInfo@@@0@U?$integral_constant@_N$0A@@0@@Z
// @gms 0x140476cb0 ??$_Resize@V<lambda_1b166745bb68486c70e76729b2a49b21>@@@?$vector@USpecialAbilityInfo@@V?$allocator@USpecialAbilityInfo@@@std@@@std@@AEAAX_KV<lambda_1b166745bb68486c70e76729b2a49b21>@@@Z
// @gms 0x140476fc0 ??1SpecialAbilityInfo@@QEAA@XZ
// @gms 0x140477010 ??4SpecialAbilityInfo@@QEAAAEAU0@$$QEAU0@@Z
// @gms 0x140477080 ??R<lambda_1b166745bb68486c70e76729b2a49b21>@@QEBAPEAUSpecialAbilityInfo@@PEAU1@_K@Z
#endif  // MS2_GMS2
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142c9c330-0x142c9c3b0 .text$yd
