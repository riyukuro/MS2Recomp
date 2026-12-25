// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13).
// MS2-UNIT: ?\ugcmappackageinfo.cpp
// MS2-RANGE: 0x1408b9860-0x1408bb9d0 .text$mn
// MS2-RANGE: 0x1400bdfc0-0x1400be020 .text$di
// MS2-PIN: ?SetAt@?$CRBMap@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$MS2SvrPtr@VCUGCMapPackageData@@@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@V?$CElementTraits@V?$MS2SvrPtr@VCUGCMapPackageData@@@@@2@@ATL@@QEAAPEAU__POSITION@@AEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@2@AEBV?$MS2SvrPtr@VCUGCMapPackageData@@@@@Z 0x1408bb6d0
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\commonfiles\\ugcmappackageinfo.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "ugcmappackageinfo.h"
#include "ms2/placeholder/tixmldocument.h"
#include "ms2/placeholder/clockcriticalsection.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/commonfiles/filesystem.h"
class Unk_XmlNode   // C3: member view for the former element stand-ins
{
public:
    class Unk_XmlNode* FirstChild(char const*);
    class Unk_XmlNode* NextSibling(char const*);
};

// Unrecovered helpers.
//
#include "ms2/placeholder/tixmlelement.h"   // C3 #12: was a local TiXml view
// C3 #8: the cast-only Unk_140168650 view removed
class CLogString* GetLogString();
template <class T> void Unk_AchieveLog(class CLogString*, int, int, const wchar_t*, const T&);
int XmlGetAttr(class TiXmlElement*, char const*, unsigned int&);   // C3: was FUN_140873220
int XmlGetAttr(class TiXmlElement*, char const*, float&);   // C3: was FUN_140873360
int XmlGetAttr(class TiXmlElement*, char const*, bool&);   // C3: was FUN_1408730a0
int XmlGetAttr(class TiXmlElement*, char const*, CStringA&);   // C3: was FUN_1408733e0
int XmlQuery(class TiXmlElement*, char const*, int&);   // C3: was FUN_140873890
#ifndef MS2_GMS2
template <class C> void XmlSplit(const CString& str, C& out, const char* pszDelim);   // C3: was FUN_140177de0 (CAtlArray<int>)
#else   // MS2_GMS2
#include "ms2/placeholder/xmlattr.h"
int XmlGetAttr(class TiXmlElement*, char const*, unsigned char&);
template <> void XmlSplitImpl(const CString& str, ATL::CAtlArray<unsigned>& out, const char* pszDelim);
#endif  // !MS2_GMS2
//
unsigned char FUN_1401d1320(CCacheData*);

typedef ATL::CRBMap<CString, UGCMapPackageDataPtr> UGCMapPackageCache;

static CLockCriticalSection s_lock;
static UGCMapPackageCache s_cache;

// @0x1408b9860
#ifndef MS2_GMS2
UGCMapPackageInfo::UGCMapPackageInfo() : m_nItemId(0), m_nItemCount(1), m_offsetCubePoint(0, 0, 0)
#else   // MS2_GMS2
UGCMapPackageInfo::UGCMapPackageInfo()
#endif  // !MS2_GMS2
{
    //
    //
    //

#ifdef MS2_GMS2
    m_nItemId = 0;
    m_offsetCubePoint = Unk_PackageCubePoint(0, 0, 0);
#endif  // MS2_GMS2
    m_fRotation = 0;
    m_nWallDir = 0;
#ifndef MS2_GMS2
    m_bNotPlace = 0;
#endif  // !MS2_GMS2
}

// @0x1408ba070
#undef MS2_THIS_FILE
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\commonfiles\\tinyxmlhelper.h"
static int FUN_1408ba070(void* pNode, const char* pszName, int* pOut)
{
    if (FALSE)
    {
        MS2_ASSERT_AT(0xe7, FALSE);
        return 2;
    }
    int value = 0;
    int result = XmlQuery((class TiXmlElement*)(pNode), pszName, value);
    if (result != 0)
        return result;
    *pOut = value;
    return result;
}

#undef MS2_THIS_FILE
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\commonfiles\\ugcmappackageinfo.cpp"
// @0x1408ba3b0
#ifndef MS2_GMS2
static Unk_Int3* ParseInt3(Unk_Int3* out, CString& text)
{
    {
    ATL::CAtlArray<int> parts;
    XmlSplit(text, parts, ",");
    if (parts.GetCount() == 3)
    {
        out->x = parts[0];
        out->y = parts[1];
        out->z = parts[2];
    }
    else
    {
        out->z = 0;
        out->y = 0;
        out->x = 0;
    }
    }
    return out;
}
#else   // MS2_GMS2
static __forceinline Unk_PackageCubePoint ParseInt3(const CString& text)
{
    ATL::CAtlArray<unsigned> parts;
    XmlSplitImpl(text, parts, ",");
    Unk_PackageCubePoint point;
    if (parts.GetCount() == 3)
    {
        point.x = parts[0];
        point.y = parts[1];
        point.z = parts[2];
    }
    else
    {
        point.z = 0;
        point.y = 0;
        point.x = 0;
    }
    return point;
}
#endif  // !MS2_GMS2

// @0x1408b98f0
void UGCMapPackageInfo::LoadFromXml(void* pXmlNode)
{
    XmlGetAttr((class TiXmlElement*)(pXmlNode), "itemID", *(unsigned int*)&static_cast<int&>(m_nItemId));
#ifndef MS2_GMS2
    XmlGetAttr((class TiXmlElement*)(pXmlNode), "itemCount", *(unsigned int*)&static_cast<int&>(m_nItemCount));
#endif  // !MS2_GMS2
    CString strPoint;
    XmlGetAttr((class TiXmlElement*)(pXmlNode), "offsetCubePoint3", strPoint);
#ifndef MS2_GMS2
    Unk_Int3 tmp;
    ParseInt3(&tmp, strPoint);
    m_offsetCubePoint = tmp;
#else   // MS2_GMS2
    m_offsetCubePoint = ParseInt3(strPoint);
#endif  // !MS2_GMS2
    XmlGetAttr((class TiXmlElement*)(pXmlNode), "rotation", m_fRotation);
#ifndef MS2_GMS2
    FUN_1408ba070(pXmlNode, "wallDir", &m_nWallDir);
    XmlGetAttr((class TiXmlElement*)(pXmlNode), "isNotPlace", m_bNotPlace);
#else   // MS2_GMS2
    unsigned char bWallDir = 0;
    XmlGetAttr((class TiXmlElement*)(pXmlNode), "wallDir", bWallDir);
    m_nWallDir = bWallDir;
#endif  // !MS2_GMS2
}

// @0x1408b9a00
CUGCMapPackageData::CUGCMapPackageData()
{

#ifdef MS2_GMS2
    m_strIndoorSizeType = "";
    m_cubes.RemoveAll();
#endif  // MS2_GMS2
}

// @0x1408b9a60
CUGCMapPackageData::~CUGCMapPackageData()
{
}

#ifndef MS2_HOOK_DLL
// @0x1408b9ab0
int CUGCMapPackageData::FUN_1408b9ab0(int nItemId)
{
#ifndef MS2_GMS2
    Unk_CriticalSectionLock lock(s_lock, 1);
    int nCount = 0;
#else   // MS2_GMS2
    int nCount = 0;
    Unk_CriticalSectionLock lock(s_lock, 1);
#endif  // !MS2_GMS2
    for (unsigned int i = 0; i < m_cubes.GetCount(); ++i)
    {
        UGCMapPackageInfoPtr p(static_cast<const UGCMapPackageInfoPtr&>(m_cubes[i]));
        if (p->m_nItemId == nItemId)
            nCount = nCount + 1;
    }
    return nCount;
}
#endif

// @0x1408b9b90
UGCMapPackageDataPtr GetUGCMapPackageData(const CString& strName)
{
    UGCMapPackageDataPtr found(0);
    if (Unk_LockGuard guard = s_lock) {}
    else
    {
        if (s_cache.Lookup(strName, found))
        {
            if (FUN_1401d1320(found.operator->()) == 0)
                return found;
        }
    }
    return LoadExportedUGCMap(strName);
}

void ClearCache();
#ifndef MS2_HOOK_DLL
// @0x1408b9c90
void ClearCache()
{
    s_cache.RemoveAll();
}
#endif

// @0x1408b9cb0
UGCMapPackageDataPtr LoadExportedUGCMap(const CString& strName)
{
    CString strPath;
    strPath.Format("./Data/Xml/ExportedUGCMap/%s.xml", (const char*)strName);
    TiXmlDocument doc;
    if (GetFileSystem()->LoadXmlFile(&doc, (const char*)strPath, 0, true, false) == 0)
        return UGCMapPackageDataPtr(0);
    UGCMapPackageDataPtr data(new CUGCMapPackageData);
    ((class CCacheData*)(class CCacheData*)(data.get()))->SetPath(strPath);
    TiXmlElement* pRoot = ((class TiXmlElement*)((class Unk_XmlNode*)(reinterpret_cast<TiXmlElement*>(&doc)))->FirstChild("ugcmap"));
    if (pRoot == 0)
    {
        Unk_AchieveLog<CString>(GetLogString(), 1, 0x13, L"xml 형식이 잘못 되었습니다[<ugcmap> {0}]", strPath);
        return UGCMapPackageDataPtr(0);
    }
    XmlGetAttr((class TiXmlElement*)(pRoot), "indoorSizeType", data->m_strIndoorSizeType);
    for (TiXmlElement* pNode = ((class TiXmlElement*)((class Unk_XmlNode*)(pRoot))->FirstChild("cube")); pNode != 0;
         pNode = ((class TiXmlElement*)((class Unk_XmlNode*)(pNode))->NextSibling("cube")))
    {
        UGCMapPackageInfoPtr info(new UGCMapPackageInfo);
#ifndef MS2_GMS2
        info->LoadFromXml(pNode);
#else   // MS2_GMS2
        XmlGetAttr(pNode, "itemID", *(unsigned int*)&info->m_nItemId);
        CString strPoint;
        XmlGetAttr(pNode, "offsetCubePoint3", strPoint);
        info->m_offsetCubePoint = ParseInt3(strPoint);
        XmlGetAttr(pNode, "rotation", info->m_fRotation);
        unsigned char bWallDir = 0;
        XmlGetAttr(pNode, "wallDir", bWallDir);
        info->m_nWallDir = bWallDir;
#endif  // !MS2_GMS2
        data->m_cubes.Add(info);
    }
    {
#ifndef MS2_GMS2
        Unk_LockGuard guard(s_lock);
        if (static_cast<int>(guard) != 0)
        {
        }
        else
            s_cache.SetAt(strName, data);
#else   // MS2_GMS2
        if (Unk_LockGuard guard = s_lock) {}
        else
            s_cache.SetAt(strName, data);
#endif  // !MS2_GMS2
    }
    return data;
}
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142c9c9b0-0x142c9c9f0 .text$yd
