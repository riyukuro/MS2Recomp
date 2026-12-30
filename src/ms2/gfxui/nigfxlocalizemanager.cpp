// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). NiGFxLocalizeManager, the GFx UI's font configs and
// localized string table.
// MS2-UNIT: ?\nigfxlocalizemanager.cpp
// MS2-RANGE: 0x1422eb480-0x1422ec360 .text$mn
//
// The unit name and directory are assumed (the GFx UI library has no __FILE__ strings). Tail: the inline FontConfigSet /
// ConfigParser members and the Scaleform Array<Ptr<FontConfig>> / Ptr<FontConfig> glue of `delete m_pConfigSet`.
#include "ms2/placeholder/ms2stdafx.h"
#include "nigfxlocalizemanager.h"

#include "ms2/scaleform/include/gfx/gfx_fontlib.h"

#include "ms2/commonfiles/logstring.h"
#include "ms2/placeholder/xmlattr.h"

#include "hook/ms2hook.h"

#pragma function(strcmp)     // the exe calls the CRT strcmp (0x14280f2b8)

template<class T> void Unk_FileLog(CLogString* log, int level, int category, const wchar_t* format, const T& value);   // filesystem.cpp
CLogString* GetLogString();
class Unk_XmlNode   // C3: member view for the former FUN_ stand-ins
{
public:
    Unk_XmlNode* FirstChild(const char* pszName);       // 0x140165cf0 FirstChildElement
    Unk_XmlNode* NextSibling(const char* pszName);      // 0x140168650 NextSiblingElement
};
CString Unk_ReadString(Unk_XmlNode* pNode, const char* pszName, CString strDefault);  // 0x14015f710 (achievedata.cpp)
int XmlGetAttr(class TiXmlElement* pElem, const char* pszName, CString& strOut);      // 0x1408733e0
int XmlGetAttr(class TiXmlElement* pElem, const char* pszName, CStringW& strOut);     // 0x140873420

#ifdef MS2_GMS2
// The loaders are called in place.
template <>
__forceinline bool Delegate<bool(TiXmlDocument&)>::operator()(TiXmlDocument& doc) const
{
    return m_pImpl->vfunc_2(doc);
}
#endif  // MS2_GMS2

// @0x1422eb480
NiGFxLocalizeManager::NiGFxLocalizeManager()
    : m_pConfig(0), m_pConfigSet(0)
{
}

// @0x1422eb510
NiGFxLocalizeManager::~NiGFxLocalizeManager()
{
    ReleaseConfigAndStrings();
}

// @0x1422eb570
bool NiGFxLocalizeManager::LoadFontConfig(Scaleform::GFx::Loader* pLoader, const char* szPath, const CString& strConfig)
{
    // The exe asks for state 9 (State_FileOpener). The font lib (state 17) is not set before Apply, so testing it here
    // returned false in the hook DLL and the translator was never set up ($s_* keys showed in the UI).
    Scaleform::Ptr<Scaleform::GFx::FileOpenerBase> spOpener = pLoader->GetFileOpener();
    if (spOpener.GetPtr() == 0)
        return false;
    if (szPath == 0)
        return false;

    ConfigParser parser(szPath);
    if (!parser.IsValid())
    {
        Unk_FileLog(GetLogString(), 2, 0x1a, L"Unable to load font config:{0}", szPath);
        return false;
    }

    ReleaseConfigAndStrings();
    m_pConfigSet = new FontConfigSet;
    if (m_pConfigSet == 0)
        return false;
    m_pConfigSet->Parse(&parser);
    if (m_pConfigSet->GetSize() > 0)
    {
        SelectFontConfig(pLoader, strConfig);
        return true;
    }
    return false;
}
MS2_REPLACE_METHOD(0x1422EB570, NiGFxLocalizeManager, LoadFontConfig, 534, 0x3DE349A6);

// @0x1422eb790
void NiGFxLocalizeManager::AddString(const CString& strKey, const CStringW& strText)
{
    if (m_pConfigSet != 0)
    {
        Scaleform::String strKeyUtf8(strKey);
        m_pConfigSet->AddMapping(strKeyUtf8, Scaleform::String(strText));
    }
    m_strings.SetAt(strKey, strText);
}
MS2_REPLACE_METHOD(0x1422EB790, NiGFxLocalizeManager, AddString, 188, 0x3EEA964A);

#ifdef MS2_GMS2
// @gms 0x1412e99c0 ?HasString@NiGFxLocalizeManager@@QEAA_NAEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@Z
bool NiGFxLocalizeManager::HasString(const CString& strKey)
{
    if (m_strings.Lookup(strKey))
        return true;
    return false;
}
#endif  // MS2_GMS2

// @0x1422eb860
CStringW NiGFxLocalizeManager::GetString(const CString& strKey)
{
    CStringW strText;
#ifndef MS2_GMS2
    if (!m_strings.Lookup(strKey, strText))
        return L"";
#else   // MS2_GMS2
    if (!m_strings.Lookup(strKey, strText))
        Unk_FileLog<const char*>(GetLogString(), 2, 0x1a, L"NiGFxLocalizeManager::GetMappingValue invalid Key! key={0}", (const char*)strKey);
#endif  // !MS2_GMS2
    return strText;
}
MS2_REPLACE_METHOD(0x1422EB860, NiGFxLocalizeManager, GetString, 183, 0x8BDB7639);

// @0x1422eb920
void NiGFxLocalizeManager::ReloadStringTables()
{
    LoadStringTables();
}
MS2_REPLACE_METHOD(0x1422EB920, NiGFxLocalizeManager, ReloadStringTables, 24, 0x56AAF3CF);

// @0x1422eb940
void NiGFxLocalizeManager::LoadStringTables()
{
    if (!ms_kXmlLoader1.IsNull())
    {
        TiXmlDocument doc;
        if (ms_kXmlLoader1(doc))
            ParseStringXml(&doc, "value");
    }
    if (!ms_kXmlLoader2.IsNull())
    {
        TiXmlDocument doc;
        if (ms_kXmlLoader2(doc))
            ParseStringXml(&doc, "name");
    }
    if (!ms_kXmlLoader3.IsNull())
    {
        TiXmlDocument doc;
        if (ms_kXmlLoader3(doc))
            ParseStringXml(&doc, "name");
    }
    if (!ms_kXmlLoader4.IsNull())
    {
        TiXmlDocument doc;
        if (ms_kXmlLoader4(doc))
            ParseStringXml(&doc, "value");
    }
}
MS2_REPLACE_METHOD(0x1422EB940, NiGFxLocalizeManager, LoadStringTables, 564, 0x9037D653);

// @0x1422ebb80
bool NiGFxLocalizeManager::SelectFontConfig(Scaleform::GFx::Loader* pLoader, const CString& strConfig)
{
    FontConfig* pConfig = FindFontConfig(strConfig);
    if (pConfig != 0)
    {
        LoadStringTables();
        m_pConfig = pConfig;
        m_pConfig->Apply(pLoader);
        return true;
    }
    return false;
}
MS2_REPLACE_METHOD(0x1422EBB80, NiGFxLocalizeManager, SelectFontConfig, 101, 0xB57A75CF);

// @0x1422ebbf0
CString NiGFxLocalizeManager::GetConfigName()
{
    if (m_pConfig != 0)
        return m_pConfig->ConfigName.ToCStr();
    return "Default";
}
MS2_REPLACE_METHOD(0x1422EBBF0, NiGFxLocalizeManager, GetConfigName, 126, 0x0CD82D0D);

// @0x1422ebc80
void NiGFxLocalizeManager::ParseStringXml(TiXmlDocument* pDoc, CString strAttrName)
{
    Unk_XmlNode* pRoot = ((Unk_XmlNode*)pDoc)->FirstChild("ms2");
    if (pRoot == 0)
        return;

    CString strKey;
    CStringW strText;
    for (Unk_XmlNode* pNode = pRoot->FirstChild("key"); pNode != 0; pNode = pNode->NextSibling("key"))
    {
        CString strLocale = Unk_ReadString(pNode, "locale", "");
        if (!strLocale.IsEmpty() && strLocale.CompareNoCase(ms_strLocale) != 0)
            continue;
        XmlGetAttr((TiXmlElement*)pNode, "id", strKey);
        if (XmlGetAttr((TiXmlElement*)pNode, strAttrName, strText) == 1)
        {
            strText = strKey;
        }
        else
        {
            strText.Replace(L"\\n", L"\n");
            strText.Replace(L"\\r", L"\r");
        }

#ifdef MS2_GMS2
        // The Korean locale takes its own text for this one tooltip.
        if (ms_strLocale == "KR" || ms_strLocale == "kr")
        {
            if (strKey == "$s_tooltip_myinfo_stat_1_1")
                continue;
            if (strKey == "$s_tooltip_myinfo_stat_1_1_kr")
                strKey = "$s_tooltip_myinfo_stat_1_1";
        }
#endif  // MS2_GMS2
        AddString(strKey, strText);
    }
}

// @0x1422ebe90
void NiGFxLocalizeManager::ReleaseConfigAndStrings()
{
    delete m_pConfigSet;
    m_pConfig = 0;
    m_pConfigSet = 0;
    m_strings.RemoveAll();
}
MS2_REPLACE_METHOD(0x1422EBE90, NiGFxLocalizeManager, ReleaseConfigAndStrings, 120, 0xA658EE2A);

// @0x1422ebf10
FontConfig* NiGFxLocalizeManager::FindFontConfig(const CString& strConfig)
{
    if (m_pConfigSet == 0)
        return 0;
    for (unsigned int i = 0; i < m_pConfigSet->GetSize(); i++)
    {
        if (strcmp(strConfig, (*m_pConfigSet)[i]->ConfigName.ToCStr()) == 0)
        {
            m_pConfigSet->nCurrent = i;
            return (*m_pConfigSet)[i];
        }
    }
    return 0;
}
MS2_REPLACE_METHOD(0x1422EBF10, NiGFxLocalizeManager, FindFontConfig, 187, 0x7FAD41DA);

// MS2-PIN: ??_GNiGFxLocalizeManager@@UEAAPEAXI@Z 0x1422ec1a0
