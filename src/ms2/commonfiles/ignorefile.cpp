// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). CIgnoreFile: the "except" lists of the ignore-pack-file xml.
// MS2-UNIT: ?\ignorefile.cpp
// MS2-RANGE: 0x14050e140-0x140511030 .text$mn
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\commonfiles\\ignorefile.cpp"    // assumed
#include "ms2/placeholder/ms2stdafx.h"

#include <algorithm>
#include <ctype.h>

#include "ms2/placeholder/cignorefile.h"
#include "ms2/commonfiles/logstring.h"
#include "ms2/placeholder/tixmldocument.h"
#include "ms2/placeholder/xmlattr.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
class TiXmlElement;
#include "ms2/placeholder/tixmlelement.h"   // C3: was a local TiXml view; the shared reduced view has the same names
//
//
//
//
class Unk_XmlNode   // C3: member view for the former element stand-ins
{
public:
    class Unk_XmlNode* FirstChild(char const*);
    class Unk_XmlNode* NextSibling(char const*);
};

// ---- unit-local views of callees emitted in other units ----

CLogString* GetLogString();                                        // the log singleton
void Unk_AdditionalLog(CLogString* pLog, int nLevel, int nCategory, const wchar_t* szFormat);
template<class T> inline void Unk_FileLog(CLogString* log, int level, int category, const wchar_t* format, const T& value) {
    const fmt::internal::ArgArray<1>::Type args = {fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t>>(value)};
    log->FUN_1406530d0(level, category, format, fmt::ArgList(fmt::internal::make_type(value), args));
}

// @0x14050e140
CIgnoreFile::CIgnoreFile()
    : m_nMode(0)
{
}

// @0x14050e1b0
CIgnoreFile::~CIgnoreFile()
{
}

// @0x14050e200
bool CIgnoreFile::Load(std::string strPath, int nMode)
{
    m_nMode = nMode;
    m_setDirs.clear();
    m_setFiles.clear();
    return ParseFile(strPath, nMode);
}

// @0x14050e2a0
bool CIgnoreFile::IsIgnored(std::string strPath)
{
    if (m_setFiles.find(strPath) != m_setFiles.end())
        return true;
    for (std::set<std::string>::iterator it = m_setDirs.begin(); it != m_setDirs.end(); ++it)
    {
        if (strPath.find(*it, 0) != std::string::npos)
        {
            const char* pszDir = it->c_str();
#ifndef MS2_GMS2
            Unk_FileLog(GetLogString(), 0xc, 0x13, L"[Ignore Dir] {0}", pszDir);
#endif  // !MS2_GMS2
            return true;
        }
    }
    return false;
}

// @0x14050e420
bool CIgnoreFile::IsIgnoredDir(std::string strPath)
{
    if (m_setDirs.find(strPath) != m_setDirs.end())
        return true;
    return false;
}

// @0x14050e4c0
bool CIgnoreFile::ParseFile(std::string strPath, int nMode)
{
    TiXmlDocument doc;
    CString strFile;
    strFile = strPath.c_str();
    if (!doc.LoadFile(strFile, TIXML_ENCODING_UNKNOWN))
    {
        const char* pszFile = strFile;
        Unk_FileLog(GetLogString(), 2, 0x13, L"[IgnoreFile] {0} \xd30c\xc77c\xc744 \xc77d\xc744 \xc218 \xc5c6\xc2b5\xb2c8\xb2e4.\r\n", pszFile);
        return false;
    }
    TiXmlElement* pRoot = ((class TiXmlElement*)reinterpret_cast<Unk_XmlNode*>(&doc)->FirstChild("ms2"));
    if (pRoot == 0)
    {
        Unk_AdditionalLog(GetLogString(), 1, 0x13, L"[IgnoreFile] xml \xd615\xc2dd\xc774 \xc798\xbabb \xb418\xc5c8\xc2b5\xb2c8\xb2e4.\r\n");
        return false;
    }
    for (TiXmlElement* pExcept = ((class TiXmlElement*)((class Unk_XmlNode*)(pRoot))->FirstChild("except")); pExcept != 0; pExcept = ((class TiXmlElement*)((class Unk_XmlNode*)(pExcept))->NextSibling("except")))
    {
        std::string strEntry;
        const char* pszTag = ((class TiXmlElement*)(class TiXmlElement*)(pExcept))->Attribute("tag");
        if (pszTag != 0 && atoi(pszTag) <= nMode)
            continue;
        for (TiXmlElement* pDir = ((class TiXmlElement*)((class Unk_XmlNode*)(pExcept))->FirstChild("directory")); pDir != 0; pDir = ((class TiXmlElement*)((class Unk_XmlNode*)(pDir))->NextSibling("directory")))
        {
            const char* pszName = ((class TiXmlElement*)(class TiXmlElement*)(pDir))->Attribute("name");
            if (pszName != 0)
            {
                std::string strName(pszName);
                std::transform(strName.begin(), strName.end(), strName.begin(), tolower);
                for (std::string::iterator it = strName.begin(); it != strName.end(); ++it)
                {
                    if (*it == '\\')
                        *it = '/';
                }
                if (*strName.rbegin() != '/')
                    strName += "/";
                strEntry = strName;
                m_setDirs.insert(strEntry);
            }
        }
        for (TiXmlElement* pFile = ((class TiXmlElement*)((class Unk_XmlNode*)(pExcept))->FirstChild("file")); pFile != 0; pFile = ((class TiXmlElement*)((class Unk_XmlNode*)(pFile))->NextSibling("file")))
        {
            const char* pszName = ((class TiXmlElement*)(class TiXmlElement*)(pFile))->Attribute("name");
            if (pszName != 0)
            {
                std::string strName(pszName);
                std::transform(strName.begin(), strName.end(), strName.begin(), tolower);
                for (std::string::iterator it = strName.begin(); it != strName.end(); ++it)
                {
                    if (*it == '\\')
                        *it = '/';
                }
                strEntry = strName;
                std::transform(strEntry.begin(), strEntry.end(), strEntry.begin(), tolower);
                m_setFiles.insert(strEntry);
            }
        }
    }
    return true;
}

// @0x140510f10
MS2_EMIT_CRT_MEMMOVE_S_COPY(1);
