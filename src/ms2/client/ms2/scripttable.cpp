// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). CScriptTable: the NPC script strings (String\script*.xml,
// <key id name/>) in one id -> text map.
// MS2-UNIT: ?\scripttable.cpp
// MS2-RANGE: 0x141020bd0-0x1410229d0 .text$mn
// MS2-PIN: ??_7CScriptTable@@6B?$TSingleton@VCScriptTable@@@@@ 0x142e9da10
// MS2-PIN: ??_7CScriptTable@@6B?$CValidData@VCScriptTable@@@@@ 0x142e9da20
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\scripttable.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/placeholder/cscripttable.h"
#include "ms2/placeholder/xmlattr.h"
#include "ms2/placeholder/tixmldocument.h"
#include "ms2/commonfiles/logstring.h"
#include "ms2/commonfiles/filesystem.h"
#include "ms2/ms2format.h"
#include "ms2/ms2recover.h"
#include <typeinfo>
#include "hook/ms2hook.h"
int XmlGetAttr(class TiXmlElement*, char const*, CStringW&);   // C3: was FUN_140873420
class Unk_XmlNode   // C3: member view for the former element stand-ins
{
public:
    class Unk_XmlNode* FirstChild(char const*);
    class Unk_XmlNode* NextSibling(char const*);
};

// Unrecovered helpers (the xml loader helpers the other table units use).
CLogString* GetLogString();
template <class T> void Unk_AchieveLog(class CLogString*, int, int, const wchar_t*, const T&);   // C3: was FUN_14015eb90
CString FUN_14071ae20(const CString& strFile);                           // the localised string table path
CString GetLanguageCode();                                                 // the locale folder name
CString ToCString(const char* psz, int n);
CString FUN_14028d3c0(CString strPath);                                  // the directory part of a path
void ToLower(CString& str);                                        // normalises the case
bool IsElementAvailable(struct Unk_XmlElement*);   // C3: was IsElementAvailable
int XmlGetAttr(class TiXmlElement*, char const*, unsigned __int64&);   // C3: was FUN_140873320

// The unit's two-argument log call (FMT_VARIADIC wrapper over CLogString::FUN_1406530d0).
template <class T, class U>
inline void Unk_ScriptLog(CLogString* log, int level, int category, const wchar_t* format, const T& first, const U& second)
{
    const fmt::internal::ArgArray<2>::Type args = {fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(first),
                                                   fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(second)};
    log->FUN_1406530d0(level, category, format, fmt::ArgList(fmt::internal::make_type(first, second), args));
}

#ifndef MS2_HOOK_DLL   // the hook DLL binds the exe's flag (symbols-manual.tsv); a local copy stays false -> "is not initialized" box
bool CScriptTable::s_bInit;
#endif

// @0x141020bd0
CScriptTable::CScriptTable() : m_mapScripts(17, 0.75f, 0.25f, 2.25f, 10)
{
    Load();
}

// @0x141020c80
CScriptTable::~CScriptTable()
{
}

// @0x141020ce0
void CScriptTable::Load()
{
    ATL::CAtlArray<CString> files;
    FindFiles(CString("*.xml"), FUN_14071ae20(GetLanguageCode()), files, CString(""), false);
    for (size_t i = 0; i < files.GetCount(); i++)
    {
        CString strDir = FUN_14028d3c0(files[i]);
        ToLower(strDir);
        if (strDir.Find("script", 0) == 0)
        {
            TiXmlDocument doc;
            if (GetFileSystem()->LoadXmlFile(&doc, files[i], 0, true, false) == 0)
                return;
            TiXmlElement* pRoot = ((class TiXmlElement*)reinterpret_cast<Unk_XmlNode*>(&doc)->FirstChild("ms2"));
            if (pRoot == 0)
            {
                Unk_AchieveLog<CString>(GetLogString(), 1, 0x13, L"xml 형식이 잘못 되었습니다[<ms2> {0}]", files[i]);
                return;
            }
            for (TiXmlElement* pKey = ((class TiXmlElement*)((class Unk_XmlNode*)(pRoot))->FirstChild("key")); pKey != 0; pKey = ((class TiXmlElement*)((class Unk_XmlNode*)(pKey))->NextSibling("key")))
            {
                if (!IsElementAvailable((struct Unk_XmlElement*)(pKey)))
                    continue;
                unsigned __int64 nId = 0;
                CStringW strName;
                XmlGetAttr((class TiXmlElement*)(pKey), "id", nId);
                XmlGetAttr((class TiXmlElement*)(pKey), "name", strName);
                if (m_mapScripts.Lookup(nId) != 0)
                {
                    const CString& rFile = files[i];
                    Unk_ScriptLog(GetLogString(), 1, 0x13, L"중복된 키 값이 존재 합니다.[<ms2> {0}] {1}", rFile, nId);
                    continue;
                }
                m_mapScripts.SetAt(nId, strName);
            }
        }
    }
    SetInit(true);
}

// @0x141021140
void CScriptTable::Reload()
{
    m_mapScripts.RemoveAll();
    Load();
}

// @0x141021170
CStringW CScriptTable::GetScript(unsigned __int64 nId)
{
    CheckInit();
    CStringW strScript;
    if (m_mapScripts.Lookup(nId, strScript))
        return strScript;
    return CStringW(L"");
}

#ifndef MS2_GMS2
// @0x1410218b0
void CScriptTable::CheckInit()
{
    if (!s_bInit)
    {
        CString msg;
        msg.Format("%s is not initialized", (const char*)ToCString(typeid(CScriptTable).name(), 0));
        MessageBoxA(0, msg, "Error", 0);
    }
}
#endif  // !MS2_GMS2

// @0x1410227c0
void CScriptTable::SetInit(bool b)
{
    s_bInit = b;
}

MS2_EMIT_CRT_MEMMOVE_S();
