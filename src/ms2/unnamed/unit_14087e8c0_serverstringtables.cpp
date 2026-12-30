// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). CServerString / CServerStringGroup: the server-side string tables
// (stringTrigger.xml, stringNpcAi.xml, stringGameEvent.xml) and the ATL::CAtlMap<CStringW, CStringW> code they instantiate.
// MS2-UNIT: unit_14087e8c0
// MS2-RANGE: 0x14087e8c0-0x1408806b0 .text$mn
// MS2-PIN: ??_7CServerStringGroup@@6B?$CValidData@VCServerStringGroup@@@@@ 0x142d9d7a8
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"

#include "ms2/placeholder/tixmldocument.h"
#include <typeinfo>

#include "ms2/placeholder/cserverstring.h"
#include "ms2/ms2recover.h"
#include "ms2/placeholder/creservedwordtable.h"
#include "ms2/commonfiles/filesystem.h"
#include "ms2/ms2format.h"   // C3: StringFormat<CStringW> (0x1401e8510)
class Unk_XmlNode   // C3: member view for the former element stand-ins
{
public:
    class Unk_XmlNode* FirstChild(char const*);
    class Unk_XmlNode* NextSibling(char const*);
};

// return types of the getters this unit calls
class CFileSystem;
class CLogString;
class CReservedWordTable;

// Unrecovered helpers (the xml loader and logger the other table units use).
#include "ms2/placeholder/tixmlelement.h"   // C3 #12: was a local TiXml view
class Unk_140166420 : public CFileSystem { };
CFileSystem* GetFileSystem();
CLogString* GetLogString();
template <class T> void Unk_AchieveLog(class CLogString*, int, int, const wchar_t*, const T&);   // C3: was FUN_14015eb90
template <class T, class U>
void Unk_ItemDataLog(CLogString* log, int level, int category, const wchar_t* format, const T& first, const U& second);   // C3: was FUN_14054c030; logger with two arguments
CStringA FUN_14071ae20(const CStringA& strFile);                        // the full path of a table file
bool IsElementAvailable(struct Unk_XmlElement*);   // C3: was IsElementAvailable
CStringW FUN_1401bf530(TiXmlElement*, const char* pszName, CStringW strDefault);   // string attribute with default
CStringA FUN_1401d4330(const wchar_t* psz, int nCodePage);              // narrows a string
CString ToCString(const char* psz, int nCodePage);                  // narrows a string (the RTTI name in CheckInit)


bool CServerStringGroup::s_bInit;

// @0x14087e8c0
CServerStringGroup::CServerStringGroup(CStringA strFile)
    : m_strFile(strFile)
{
}

// @0x14087e9c0
CServerStringGroup::~CServerStringGroup()
{
}

// @0x14087ea50
bool CServerStringGroup::Load()
{
    CStringA strPath = FUN_14071ae20(m_strFile);
    TiXmlDocument doc;
    if (reinterpret_cast<Unk_140166420*>(GetFileSystem())->LoadXmlFile(&doc, (const char*)strPath, 0, true, false) == 0)
        return false;
    TiXmlElement* pRoot = ((class TiXmlElement*)((class Unk_XmlNode*)(reinterpret_cast<TiXmlElement*>(&doc)))->FirstChild("ms2"));
    if (pRoot == 0)
    {
        Unk_AchieveLog<CString>((class CLogString*)GetLogString(), 1, 0x13, L"xml 형식이 잘못 되었습니다[<ms2> {0}]", strPath);
        return false;
    }
    m_mapFile.RemoveAll();
    CCacheData::SetPath(CStringA(strPath));
    for (TiXmlElement* pKey = ((class TiXmlElement*)((class Unk_XmlNode*)(pRoot))->FirstChild("key")); pKey != 0; pKey = ((class TiXmlElement*)((class Unk_XmlNode*)(pKey))->NextSibling("key")))
    {
        if (!IsElementAvailable((struct Unk_XmlElement*)(pKey)))
            continue;
        CStringW strId = FUN_1401bf530(pKey, "id", CStringW(L""));
        CStringW strName = FUN_1401bf530(pKey, "name", CStringW(L""));
        strName.Replace(L"\\n", L"\n");
        TSingleton<CReservedWordTable>::GetInstance()->ReplaceObjectWords(strName);
        if (m_mapFile.Lookup(strId) != 0)
            Unk_ItemDataLog<CStringA, CStringA>(GetLogString(), 1, 0x13, L"중복된 키 값이 존재 합니다.[<ms2> {0}] {1}", strPath, FUN_1401d4330(strId, 0));
        m_mapFile.SetAt(strId, strName);
    }
    SetInit(true);
    return true;
}

// @0x14087ede0
CStringW CServerStringGroup::GetString(const CStringW& strKey)
{
#ifndef MS2_GMS2
    CheckInit();
    if (FUN_1401d1320(this))
    {
        m_mapFile.RemoveAll();
        Load();
    }
#endif  // !MS2_GMS2
    bool bMarked = strKey.Left(1) == "$" && strKey.Right(1) == "$";
    if (bMarked)
    {
        CStringW strName(strKey);
        strName.Remove(L'$');
        CStringW strText;
        if (m_mapRuntime.Lookup(strName, strText))
        {
            TSingleton<CReservedWordTable>::GetInstance()->ReplaceValueWords(strText);
            return strText;
        }
        if (m_mapFile.Lookup(strName, strText))
        {
            TSingleton<CReservedWordTable>::GetInstance()->ReplaceValueWords(strText);
            return strText;
        }
#ifndef MS2_GMS2
        return StringFormat<CStringW>(L"NO KEY : {0}", strKey);
#endif  // !MS2_GMS2
    }
    else
        return strKey;

#ifdef MS2_GMS2
    return CStringW(L"");
#endif  // MS2_GMS2
}

// @0x14087f0f0
void CServerStringGroup::SetString(const CStringW& strKey, const CStringW& strText)
{
    m_mapRuntime.SetAt(strKey, strText);
}

// @0x14087f140
#ifndef MS2_GMS2
bool CServerStringGroup::RemoveString(const CStringW& strKey)
{
    return m_mapRuntime.RemoveKey(strKey);
}
#else   // MS2_GMS2
void CServerStringGroup::RemoveString(const CStringW& strKey)
{
    m_mapRuntime.RemoveKey(strKey);
}
#endif  // !MS2_GMS2

// @0x14087f180
CServerString::CServerString()
    : m_trigger("stringTrigger.xml")
    , m_npcAi("stringNpcAi.xml")
    , m_gameEvent("stringGameEvent.xml")
{
}

// @0x14087f280
CServerString::~CServerString()
{
}

// @0x14087f2f0
bool CServerString::Load()
{
    if (!LoadTrigger())
        return false;
    if (!LoadNpcAi())
        return false;
    if (!LoadGameEvent())
        return false;
    return true;
}

// @0x14087f350
bool CServerString::LoadTrigger()
{
    return m_trigger.Load();
}

// @0x14087f380
bool CServerString::LoadNpcAi()
{
    return m_npcAi.Load();
}

// @0x14087f3b0
bool CServerString::LoadGameEvent()
{
    return m_gameEvent.Load();
}

#ifndef MS2_GMS2
// @0x14087f7b0
void CServerStringGroup::CheckInit()
{
    if (!s_bInit)
    {
        CStringA msg;
        msg.Format("%s is not initialized", (const char*)ToCString(typeid(CServerStringGroup).name(), 0));
        MessageBoxA(0, msg, "Error", 0);
    }
}
#endif  // !MS2_GMS2

// @0x1408805c0
void CServerStringGroup::SetInit(bool bInit)
{
    s_bInit = bInit;
}
