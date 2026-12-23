// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). The loading screen tips: CLoadingDescription rows,
// CLoadingDescriptionCache and the CLoadingDescriptionTable methods that load Table/loadingDescription.xml
// (<tip id startTime endTime text/>) and pick a tip valid right now, plus the template glue of the row array.
// MS2-UNIT: ?\loadingdescription.cpp
// MS2-RANGE: 0x14144e400-0x14144fd30 .text$mn
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??C?$Unk_LdRowPtr@VCLoadingDescription@@@@QEBAPEAVCLoadingDescription@@XZ 0x14144f330 ; unique
// MS2-PIN: ??C?$MS2Ptr@VCLoadingDescriptionCache@@@@QEBAPEAVCLoadingDescriptionCache@@XZ 0x14144f340 ; unique
// MS2-PIN: ?AddRef@?$MS2Ptr@VCLoadingDescriptionCache@@@@AEBAXXZ 0x14144fb40 ; unique
// MS2-PIN: ?Reference@?$MS2Ptr@VCLoadingDescriptionCache@@@@CAXPEAVCLoadingDescriptionCache@@@Z 0x14144fb90 ; prop
// MS2-PIN: ?AddRefImpl@?$Unk_LdRowPtr@VCLoadingDescription@@@@AEBAXPEAX@Z 0x14144fbb0 ; unique
// MS2-PIN: ?AddRefImpl@?$MS2Ptr@VCLoadingDescriptionCache@@@@AEBAXPEAX@Z 0x14144fbe0 ; prop
// MS2-PIN: ?Release@?$Unk_LdRowPtr@VCLoadingDescription@@@@AEAAXXZ 0x14144fc10 ; unique
// MS2-PIN: ?Release@?$MS2Ptr@VCLoadingDescriptionCache@@@@AEAAXXZ 0x14144fc50 ; unique
// MS2-PIN: ?ReleaseImpl@?$Unk_LdRowPtr@VCLoadingDescription@@@@AEAAXPEAX@Z 0x14144fc90 ; prop
// MS2-PIN: ?ReleaseImpl@?$MS2Ptr@VCLoadingDescriptionCache@@@@AEAAXPEAX@Z 0x14144fce0 ; prop
// MS2-PINS-END tplpin
// MS2-PIN: ??1CLoadingDescription@@UEAA@XZ 0x14144f220
// MS2-PIN: ??1CLoadingDescriptionCache@@UEAA@XZ 0x14144f280
// MS2-GUESS-LOOKALIKES
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\loadingdescription.cpp"    // assumed
#include "ms2/placeholder/ms2stdafx.h"

#include "ms2/placeholder/cloadingdescriptiontable.h"

#include <typeinfo>
#include <vector>

#include "ms2/commonfiles/logstring.h"
#include "ms2/placeholder/mstime.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/tixmldocument.h"
#include "ms2/placeholder/xmlattr.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/placeholder/creservedwordtable.h"
#include "ms2/commonfiles/filesystem.h"
class TiXmlElement;
#include "ms2/placeholder/tixmlelement.h"   // C3: was a local TiXml view; the shared reduced view has the same names
//
//
//
//

// ---- unit-local views of callees emitted in other units ----

CLogString* GetLogString();
template <class T> void Unk_AchieveLog(class CLogString*, int, int, const wchar_t*, const T&);
CString FUN_14071ae20(const CString& strFile);                              // path of a table file
CString ToCString(const char* psz, int nCodePage);                      // narrows a string (the RTTI name in CheckInit)
struct Unk_XmlElement;
void FUN_14028faa0(Unk_XmlElement* pParent, const char* pszName, const char* pszAttr, std::vector<Unk_XmlElement*>& arrOut);   // C3: the definition's signature (commonutil.cpp)
CStringW FUN_1401bf530(TiXmlElement* pNode, const char* pszName, CStringW strDefault);   // wide attribute with default
class CReservedWordTable;
unsigned char FUN_1401d1320(CCacheData* pCache);                            // file changed since load

#ifndef MS2_HOOK_DLL   // the hook DLL binds the exe's init flag (symbols-manual.tsv)
bool CLoadingDescriptionTable::s_bInit;
#endif

class Unk_XmlNode   // C3: member view for the former element stand-ins
{
public:
    class Unk_XmlNode* FirstChild(char const*);
};

// @0x14144fa40
static CMsTime MakeMsTimeFromArray(ATL::CAtlArray<int>& aTime)
{
    int nYear = aTime[0];
    int nMonth = aTime[1];
    int nDay = aTime[2];
    int nHour = aTime[3];
    int nMin = aTime[4];
    int nSec = aTime[5];
    return CMsTime(nYear, nMonth, nDay, nHour, nMin, nSec);
}

// @0x14144e400
int CLoadingDescriptionTable::LoadLoadingDescription()
{
    m_spData.AssignRaw(new CLoadingDescriptionCache);
    CString strPath = FUN_14071ae20("loadingDescription.xml");
    int bOk = LoadXml(CString(strPath));
    if (bOk != 0)
        SetInit(true);
    return bOk;
}

// @0x14144e500
int CLoadingDescriptionTable::FUN_14144e500(CString strUnused)
{
    return 1;
}

// @0x14144e530
void CLoadingDescriptionTable::Clear()
{
    Unk_LockGuard guard(m_spData->m_lock);
    if (guard != 0)
    {
    }
    else
        m_spData->m_descs.RemoveAll();
}

// @0x14144e5b0
void CLoadingDescriptionTable::Add(CLoadingDescriptionCache::DescPtr spDesc)
{
    Unk_LockGuard guard(m_spData->m_lock);
    if (guard != 0)
    {
    }
    else
        m_spData->m_descs.Add(spDesc);
}

// @0x14144e640
CStringW CLoadingDescriptionTable::GetRandomTip()
{
    CheckInit();
    {
    Unk_LockGuard guard(m_spData->m_lock);
    if (guard != 0)
    {
    }
    else
    {
        if (FUN_1401d1320(m_spData) != 0)
        {
#ifndef MS2_GMS2
            if (LoadXml(CString(*m_spData->GetPath())) == 0)
#else   // MS2_GMS2
            if (LoadXml(m_spData->GetPath()) == 0)
#endif  // !MS2_GMS2
                return CStringW(L"");
        }
        CMsTime now(_time64(0));
        ATL::CAtlArray<CStringW> aTexts;
        for (unsigned i = 0; i < m_spData->m_descs.GetCount(); i++)
        {
            CLoadingDescriptionCache::DescPtr spDesc(m_spData->m_descs.GetAt(i));
            ATL::CAtlArray<int> aStart;
            XmlSplit(spDesc->m_strStart, reinterpret_cast<ATL::CAtlArray<unsigned>&>(aStart), "-");   // C3: was FUN_140177e10 (xmlattr.h, CAtlArray<unsigned>)
            ATL::CAtlArray<int> aEnd;
            XmlSplit(spDesc->m_strEnd, reinterpret_cast<ATL::CAtlArray<unsigned>&>(aEnd), "-");   // C3: was FUN_140177e10 (xmlattr.h, CAtlArray<unsigned>)
            if (aStart.GetCount() != 6 || aEnd.GetCount() != 6)
                continue;
            CMsTime tStart = MakeMsTimeFromArray(aStart);
            CMsTime tEnd = MakeMsTimeFromArray(aEnd);
            if (tStart.Get() != 0 && now < tStart)
                continue;
            if (tEnd.Get() != 0 && now > tEnd)
                continue;
            aTexts.Add(spDesc->m_strText);
        }
        if (aTexts.GetCount() != 0)
            return CStringW(aTexts.GetAt(rand() % aTexts.GetCount()));
    }
    }
    return CStringW(L"");
}

// @0x14144eab0
int CLoadingDescriptionTable::LoadXml(CString strPath)
{
    Unk_LockGuard guard(m_spData->m_lock);
    if (guard != 0)
    {
        __assume(0);
    }
    else
    {
        m_spData->m_descs.RemoveAll();
        TiXmlDocument doc;
        if (GetFileSystem()->LoadXmlFile(&doc, strPath, 0, true, false) == 0)
            return 0;
        m_spData->SetPath(CString(strPath));
        TiXmlElement* pRoot = ((class TiXmlElement*)reinterpret_cast<Unk_XmlNode*>(&doc)->FirstChild("ms2"));
        if (pRoot == 0)
        {
            Unk_AchieveLog<CString>(GetLogString(), 1, 0x13, L"xml 형식이 잘못 되었습니다[<ms2> {0}]", strPath);
            return 0;
        }
        std::vector<TiXmlElement*> nodes;
        FUN_14028faa0(reinterpret_cast<Unk_XmlElement*>(pRoot), "tip", "id", reinterpret_cast<std::vector<Unk_XmlElement*>&>(nodes));
        for (size_t i = 0; i < nodes.size(); i++)
        {
            TiXmlElement* pNode = nodes[i];
            CLoadingDescriptionCache::DescPtr spDesc(new CLoadingDescription);
            spDesc->m_strId = ((class TiXmlElement*)(class TiXmlElement*)(pNode))->Attribute("id");
            spDesc->m_strStart = ((class TiXmlElement*)(class TiXmlElement*)(pNode))->Attribute("startTime");
            spDesc->m_strEnd = ((class TiXmlElement*)(class TiXmlElement*)(pNode))->Attribute("endTime");
            spDesc->m_strText = FUN_1401bf530(pNode, "text", CStringW(L""));
            spDesc->m_strText.Replace(L"\\n", L"\n");
            TSingleton<CReservedWordTable>::GetInstance()->ReplaceObjectWords(spDesc->m_strText);
            m_spData->m_descs.Add(spDesc);
        }
        return 1;
    }
}

// @0x14144f0a0
CLoadingDescription::CLoadingDescription()
{
}

// @0x14144f120
CLoadingDescriptionCache::CLoadingDescriptionCache()
{
}

#ifndef MS2_GMS2
// @0x14144f5a0
void CLoadingDescriptionTable::CheckInit()
{
    if (!s_bInit)
    {
        CString msg;
        msg.Format("%s is not initialized", (const char*)ToCString(typeid(CLoadingDescriptionTable).name(), 0));
        MessageBoxA(0, msg, "Error", 0);
    }
}
#endif  // !MS2_GMS2
