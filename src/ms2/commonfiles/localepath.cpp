// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13).
// MS2-UNIT: commonfiles\localepath.cpp
// MS2-RANGE: 0x14064ead0-0x1406525e0 .text$mn
// MS2-RANGE: 0x1400baec0-0x1400bafe0 .text$di
// MS2-PIN: memmove_s 0x140650680
// MS2-PIN: ?AddRefImpl@?$MS2SvrPtr@VCLocaleLanguageData@@@@AEBAXPEAX@Z 0x1406505c0
// MS2-PIN: ?Add@?$CAtlArray@V?$MS2SvrPtr@VCLocaleLanguageData@@@@V?$CElementTraits@V?$MS2SvrPtr@VCLocaleLanguageData@@@@@ATL@@@ATL@@QEAA_KAEBV?$MS2SvrPtr@VCLocaleLanguageData@@@@@Z 0x14064fa50
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\commonfiles\\localepath.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "localepath.h"
#include "ms2/placeholder/tixmldocument.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/commonfiles/filesystem.h"
#include <locale.h>
class Unk_XmlNode   // C3: member view for the former element stand-ins
{
public:
    class Unk_XmlNode* FirstChild(char const*);
    class Unk_XmlNode* NextSibling(char const*);
};

// Unrecovered helpers.
#include "ms2/placeholder/tixmlelement.h"   // C3 #12: was a local TiXml view
// C3 #8: the cast-only Unk_140168650 view removed
class CLogString* GetLogString();
template <class T> void Unk_AchieveLog(class CLogString*, int, int, const wchar_t*, const T&);
CString GetXmlPath(const CString& strDir, const CString& strFile);
int XmlGetAttr(class TiXmlElement *, char const *, class ATL::CStringT<char, class StrTraitMFC_DLL<char, class ATL::ChTraitsCRT<char>>> &);
void Unk_SplitA(CStringA&, ATL::CAtlArray<CStringA>*, const char*);   // C3: the achievedata def at 0x14015f050
CString FUN_140188f50(const char*, int);
class Unk_14025e7c0 { };
void* FUN_14025e7c0();   // C3: was FUN_14025e7c0
class CInputKeyHandler { public: bool IsDebugMode(void); };

extern int DAT_1439f4840;
extern _locale_t DAT_143aad168;
extern int g_nLocaleMode;
extern std::string g_strLocaleDir2;
extern std::string g_strLocaleDir;

CString FUN_140651c00(int nLanguage);                 // language enum -> "KR"/"JP"/...
int GetLanguageId(CString strCode);                   // language code -> enum
CString FUN_1406504c0(CString& s);
CString FUN_140650500(CString& s);
void FUN_140650090(CString& s);
bool TryMakeUpper(CString& s);
CString GetLanguageCode();
CString FUN_140651390();
CString FUN_1406522f0(int);

#ifdef MS2_GMS2
CString FUN_140652030(int);
// The image calls the assignment from a C string in this file.
// MS2_GMS2_LIB noinline std::basic_string<char, std::char_traits<char>, std::allocator<char> >::assign/1:_Ptr
#endif  // MS2_GMS2
CString FUN_140652330(int);
void SetVoice(int);
int GetVoice();
void SetLanguage(int);
void FUN_1406509e0(int);
void SetCodePage(int);

static CString s_sortNames[] = {"None","Buy","Like","PriceLow","PriceHigh","Create","EnumEnd"};

#ifdef MS2_GMS2
static CString s_strSortTypeName[7] = { "None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd" };
#endif  // MS2_GMS2
int DAT_143ab0240 /*GMS2 DAT_143ab0240 = 2*/;
int DAT_143ab0244 /*GMS2 DAT_143ab0244 = 2*/;
int DAT_143ab0248 /*GMS2 DAT_143ab0248 = 2*/;
CString DAT_143ab0250("KR" /*GMS2 "EN"*/);
CString DAT_143ab0258("KR" /*GMS2 "NA"*/);

// @0x14064ead0
CLocaleLanguageData::CLocaleLanguageData()
{
    Clear();
}

// @0x14064eb60
CLocaleLanguageData::~CLocaleLanguageData()
{
    Clear();
}

// @0x14064ebf0
int CLocaleLanguageData::HasLanguageId(int nLanguage)
{
    CString strCode = FUN_140651c00(nLanguage);
    return HasLanguageCode(strCode);
}

// @0x14064ec70
int CLocaleLanguageData::HasLanguageCode(CString strCode)
{
    int result = 0;
    int nCount = (int)m_languages.GetCount();
    for (int i = 0; i < nCount; ++i)
    {
        CString s = m_languages[i];
        if (s.CompareNoCase(strCode) == 0)
        {
            result = 1;
            break;
        }
    }
    return result;
}

// @0x14064ed50
int CLocaleLanguageData::GetDefaultLanguage()
{
    if (m_languages.GetCount() <= 0)
        return 0;
    CString s = m_languages[0];
    return GetLanguageId(s);
}

// @0x14064edf0
void CLocaleLanguageData::GetLanguages(ATL::CAtlArray<int, ATL::CDefaultElementTraits<int>>& out)
{
    out.RemoveAll();
    for (unsigned __int64 i = 0; i < m_languages.GetCount(); ++i)
    {
        CString s = m_languages[i];
        int e = GetLanguageId(s);
        out.Add(e);
    }
}

// @0x14064eec0
void CLocaleLanguageData::GetLanguageCodes(ATL::CAtlArray<CString>& out)
{
    ((ATL::CAtlArray<ATL::CStringT<char, StrTraitMFC_DLL<char, ATL::ChTraitsCRT<char>>>, ATL::CElementTraits<ATL::CStringT<char, StrTraitMFC_DLL<char, ATL::ChTraitsCRT<char>>>>>*)&static_cast<class ATL::CAtlArray<class ATL::CStringT<char, class StrTraitMFC_DLL<char, class ATL::ChTraitsCRT<char>>>, class ATL::CElementTraits<class ATL::CStringT<char, class StrTraitMFC_DLL<char, class ATL::ChTraitsCRT<char>>>>>&>(out))->RemoveAll();
    for (unsigned __int64 i = 0; i < m_languages.GetCount(); ++i)
    {
        CString s = FUN_1406504c0(m_languages[i]);
        out.Add(s);
    }
}

// @0x14064ef60
void CLocaleLanguageData::Clear()
{
    m_strLocale.Empty();
    ((ATL::CAtlArray<ATL::CStringT<char, StrTraitMFC_DLL<char, ATL::ChTraitsCRT<char>>>, ATL::CElementTraits<ATL::CStringT<char, StrTraitMFC_DLL<char, ATL::ChTraitsCRT<char>>>>>*)&static_cast<class ATL::CAtlArray<class ATL::CStringT<char, class StrTraitMFC_DLL<char, class ATL::ChTraitsCRT<char>>>, class ATL::CElementTraits<class ATL::CStringT<char, class StrTraitMFC_DLL<char, class ATL::ChTraitsCRT<char>>>>>&>(m_languages))->RemoveAll();
    ((ATL::CAtlArray<ATL::CStringT<char, StrTraitMFC_DLL<char, ATL::ChTraitsCRT<char>>>, ATL::CElementTraits<ATL::CStringT<char, StrTraitMFC_DLL<char, ATL::ChTraitsCRT<char>>>>>*)&static_cast<class ATL::CAtlArray<class ATL::CStringT<char, class StrTraitMFC_DLL<char, class ATL::ChTraitsCRT<char>>>, class ATL::CElementTraits<class ATL::CStringT<char, class StrTraitMFC_DLL<char, class ATL::ChTraitsCRT<char>>>>>&>(m_regions))->RemoveAll();
    ((ATL::CAtlArray<ATL::CStringT<char, StrTraitMFC_DLL<char, ATL::ChTraitsCRT<char>>>, ATL::CElementTraits<ATL::CStringT<char, StrTraitMFC_DLL<char, ATL::ChTraitsCRT<char>>>>>*)&static_cast<class ATL::CAtlArray<class ATL::CStringT<char, class StrTraitMFC_DLL<char, class ATL::ChTraitsCRT<char>>>, class ATL::CElementTraits<class ATL::CStringT<char, class StrTraitMFC_DLL<char, class ATL::ChTraitsCRT<char>>>>>&>(m_voices))->RemoveAll();
}

// @0x14064efc0
CLocaleLanguage::CLocaleLanguage()
{
    LoadGameOptionLocale();
}

// @0x14064f020
CLocaleLanguage::~CLocaleLanguage()
{
    m_rows.RemoveAll();
}

// @0x14064f070
LocaleLanguageDataPtr CLocaleLanguage::GetLocaleData(unsigned int nLocale)
{
    unsigned int nSel = 0;
    nSel = reinterpret_cast<CInputKeyHandler*>((Unk_14025e7c0 *)(((class Unk_14025e7c0*)FUN_14025e7c0())))->IsDebugMode();
    if (nLocale != 0)
        nSel = nLocale;
    int nIdx = -1;
    int nLast = (int)m_rows.GetCount() - 1;
    if (nSel != 0)
        nIdx = nLast;
    else
        nIdx = DAT_143ab0248;
    if (nIdx == -1)
        return LocaleLanguageDataPtr(0);
    if (nIdx > nLast)
        return LocaleLanguageDataPtr(0);
    return static_cast<const LocaleLanguageDataPtr&>(m_rows[nIdx]);
}

// @0x14064f180
int CLocaleLanguage::HasLanguageId(int nLanguage)
{
    LocaleLanguageDataPtr p = GetLocaleData(0);
    if (p == 0)
        return 0;
    return p->HasLanguageId(nLanguage);
}

// @0x14064f210
int CLocaleLanguage::GetDefaultLanguage()
{
    LocaleLanguageDataPtr p = GetLocaleData(0);
    if (p == 0)
        return 0;
    return p->GetDefaultLanguage();
}

// @0x14064f290
void CLocaleLanguage::GetLanguages(ATL::CAtlArray<int, ATL::CDefaultElementTraits<int>>& out)
{
    LocaleLanguageDataPtr p = GetLocaleData(0);
    if (p == 0)
        return;
    p->GetLanguages(out);
}

// @0x14064f310
void CLocaleLanguage::GetLanguageCodes(ATL::CAtlArray<CString>& out)
{
    LocaleLanguageDataPtr p = GetLocaleData(0);
    if (p == 0)
        return;
    p->GetLanguageCodes(out);
}

// @0x14064f390
int CLocaleLanguage::LoadGameOptionLocale()
{
    CString strPath = GetXmlPath("Table", "gameOptionLocale.xml");
    TiXmlDocument doc;
    if (GetFileSystem()->LoadXmlFile(&doc, strPath, 0, true, false) == 0)
        return 0;
    TiXmlElement* pRoot = reinterpret_cast<TiXmlElement*>((class TiXmlElement *)((class Unk_XmlNode*)((&doc)))->FirstChild("ms2"));
    if (pRoot == 0)
    {
        Unk_AchieveLog<CString>(GetLogString(), 1, 0x13, L"xml 형식이 잘못 되었습니다[<ms2> {0}]", strPath);
        return 0;
    }
    for (TiXmlElement* pNode = ((class TiXmlElement *)((class Unk_XmlNode*)(pRoot))->FirstChild("gameoptionlocale")); pNode != 0;
         pNode = ((class TiXmlElement*)((class Unk_XmlNode*)(pNode))->NextSibling("gameoptionlocale")))
    {
        LocaleLanguageDataPtr data(new CLocaleLanguageData);
        CString strLanguage;
        CString strRegion;
        CString strVoice;
        XmlGetAttr((class TiXmlElement *)(pNode), "locale", data->m_strLocale);
        XmlGetAttr((class TiXmlElement *)(pNode), "language", strLanguage);
        XmlGetAttr((class TiXmlElement *)(pNode), "region", strRegion);
        XmlGetAttr((class TiXmlElement *)(pNode), "voice", strVoice);
        Unk_SplitA(strLanguage, (ATL::CAtlArray<CStringA>*)&(data->m_languages), ",");
        Unk_SplitA(strRegion, (ATL::CAtlArray<CStringA>*)&(data->m_regions), ",");
        Unk_SplitA(strVoice, (ATL::CAtlArray<CStringA>*)&(data->m_voices), ",");
        m_rows.Add(data);
    }
    return 1;
}

// @0x1406504c0
CString FUN_1406504c0(CString& s)
{
    return FUN_140650500(s);
}

// @0x140650500
CString FUN_140650500(CString& s)
{
    CString t(s);
    FUN_140650090(t);
    return t;
}

// @0x140650b30
void SetVoice(int n)
{
    DAT_143ab0244 = n;
}

// @0x140650b50
void SetVoiceByCode(CString strCode)
{
    strCode.MakeUpper();
    if (FUN_1406522f0(GetVoice()) == strCode) return;
    if (strCode == FUN_1406522f0(0)) SetVoice(0);
    else if (strCode == FUN_1406522f0(1)) SetVoice(1);
    else if (strCode == FUN_1406522f0(2)) SetVoice(2);
    else if (strCode == FUN_1406522f0(3)) SetVoice(3);
    else if (strCode == FUN_1406522f0(4)) SetVoice(4);
    else if (strCode == FUN_1406522f0(5)) SetVoice(5);
    else if (strCode == FUN_1406522f0(6)) SetVoice(6);
    else if (strCode == FUN_1406522f0(7)) SetVoice(7);
}

// @0x140650e70
void SetLanguageByCode(CString strCode)
{
    strCode.MakeUpper();
    if (GetLanguageCode() == strCode) return;
    if (strCode == FUN_1406522f0(0)) SetLanguage(0);
    else if (strCode == FUN_1406522f0(1)) SetLanguage(1);
    else if (strCode == FUN_1406522f0(2)) SetLanguage(2);
    else if (strCode == FUN_1406522f0(3)) SetLanguage(3);
    else if (strCode == FUN_1406522f0(4)) SetLanguage(4);
    else if (strCode == FUN_1406522f0(5)) SetLanguage(5);
    else if (strCode == FUN_1406522f0(6)) SetLanguage(6);
    else if (strCode == FUN_1406522f0(7)) SetLanguage(7);
}

// @0x140651190
void SetRegionByCode(CString strCode)
{
    strCode.MakeUpper();
    if (FUN_140651390() == strCode) return;
    if (strCode == FUN_140652330(0)) FUN_1406509e0(0);
    else if (strCode == FUN_140652330(1)) FUN_1406509e0(1);
    else if (strCode == FUN_140652330(2)) FUN_1406509e0(2);
    else if (strCode == FUN_140652330(3)) FUN_1406509e0(3);
}

// @0x140651350
CString GetLanguageCode()
{
    return DAT_143ab0250;
}

// @0x140651390
CString FUN_140651390()
{
    return DAT_143ab0258;
}

// @0x1406513d0
CString GetServerConfigPath(CString strFile)
{
    CString strPath = "./ServerConfig/" + strFile;
    CString strSuffix = "_" + FUN_140188f50(DAT_143ab0258, 0);
    strPath.Insert(strPath.Find(".xml", 0), strSuffix);
    return strPath;
}

// @0x1406514e0
int GetFallbackLanguages(int nRegion, ATL::CAtlArray<int, ATL::CDefaultElementTraits<int>>& out)
{
    switch (nRegion)
    {
    case 0:
    {
        int a = 0;
        return (int)out.Add(a);
    }
    case 1:
    {
        int a = 1;
        return (int)out.Add(a);
    }
    case 2:
    {
        int a = 2;
        out.Add(a);
        int b = 5;
        out.Add(b);
        int c = 6;
        return (int)out.Add(c);
    }
    case 3:
    {
        int a = 3;
        return (int)out.Add(a);
    }
    default:
        MS2_ASSERT_AT(0x17b, FALSE);
        break;
    }
}

// @0x1406515e0
bool IsLanguageInRegion(unsigned int nRegion, int nLanguage)
{
    switch (nRegion)
    {
    case 0:
        if (nLanguage == 0)
            return true;
        break;
    case 1:
        if (nLanguage == 1)
            return true;
        break;
    case 2:
        if (nLanguage == 2 || nLanguage == 4 || nLanguage == 5 || nLanguage == 6 || nLanguage == 7)
            return true;
        break;
    case 3:
        if (nLanguage == 3)
            return true;
        break;
    default:
        MS2_ASSERT_AT(0x199, FALSE);
        break;
    }
    return false;
}

// @0x1406516a0
int GetLanguage()
{
    return DAT_143ab0240;
}

// @0x1406516b0
int GetRegion()
{
    return DAT_143ab0248;
}

// @0x1406516c0
int GetVoice()
{
    return DAT_143ab0244;
}

// @0x1406516d0
int GetDigitGroupSize(int n)
{
    switch (n)
    {
    case 0: case 1: case 3: return 4;
    default: return 3;
    }
}

// @0x140651710
CString FUN_140651710(int n)
{
    switch (n)
    {
    case 0: return CString("kor");
    case 1: return CString("jpn");
    case 2: return CString("en");
    case 3: return CString("chi");
    case 4: return CString("fra");
    case 5: return CString("deu");
    case 6: return CString("por");
    case 7: return CString("spa");
    default: return CString("");
    }
}

// @0x1406518d0
int GetLanguageFromLangId(short langid)
{
    int id = (unsigned short)langid;
    switch (id)
    {
    case 0x407: return 5;
    case 0x416: return 6;
    default: return 2;
    }
}

// @0x140651920
int GetLanguageId(CString strCode)
{
    if (strCode.CompareNoCase("KR") == 0) return 0;
    else if (strCode.CompareNoCase("JP") == 0) return 1;
    else if (strCode.CompareNoCase("EN") == 0) return 2;
    else if (strCode.CompareNoCase("CN") == 0) return 3;
    else if (strCode.CompareNoCase("FR)") == 0) return 4;
    else if (strCode.CompareNoCase("DE") == 0) return 5;
    else if (strCode.CompareNoCase("PT") == 0) return 6;
    else if (strCode.CompareNoCase("ES") == 0) return 7;
    return 0;
}

// @0x140651b00
int FUN_140651b00(CString strCode)
{
    if (strCode.CompareNoCase("KR") == 0) return 0;
    else if (strCode.CompareNoCase("JP") == 0) return 1;
    else if (strCode.CompareNoCase("NA") == 0) return 2;
    else if (strCode.CompareNoCase("CN") == 0) return 3;
    return 0;
}

// @0x140651c00
CString FUN_140651c00(int n)
{
    CString s("");
    switch (n)
    {
    case 0: s = "KR"; break;
    case 1: s = "JP"; break;
    case 2: s = "EN"; break;
    case 3: s = "CN"; break;
    case 4: s = "FR"; break;
    case 5: s = "DE"; break;
    case 6: s = "PT"; break;
    case 7: s = "ES"; break;
    default: s = "KR"; break;
    }
    return s;
}

// @0x140651d70
CStringW GetLanguageCodeW(int n)
{
    switch (n)
    {
    case 0: return CStringW(L"KR");
    case 1: return CStringW(L"JP");
    case 2: return CStringW(L"EN");
    case 3: return CStringW(L"CN");
    case 4: return CStringW(L"FR");
    case 5: return CStringW(L"DE");
    case 6: return CStringW(L"PT");
    case 7: return CStringW(L"ES");
    default: return CStringW(L"");
    }
}

// @0x140651f30
CStringW GetRegionCodeW(int n)
{
    switch (n)
    {
    case 0: return CStringW(L"KR");
    case 1: return CStringW(L"JP");
    case 2: return CStringW(L"NA");
    case 3: return CStringW(L"CN");
    default: return CStringW(L"");
    }
}

// @0x140652030
CString FUN_140652030(int n)
{
    switch (n)
    {
    case 0: return CString("KR");
    case 1: return CString("JP");
    case 2: return CString("EN");
    case 3: return CString("CN");
    case 4: return CString("FR");
    case 5: return CString("DE");
    case 6: return CString("PT");
    case 7: return CString("ES");
    default: return CString("");
    }
}

// @0x1406521f0
CString GetRegionCode(int n)
{
    switch (n)
    {
    case 0: return CString("KR");
    case 1: return CString("JP");
    case 2: return CString("NA");
    case 3: return CString("CN");
    default: return CString("");
    }
}

// @0x1406522f0
CString FUN_1406522f0(int n)
{
#ifndef MS2_GMS2
    return FUN_140652030(n);
#else   // MS2_GMS2
    switch (n)
    {
    case 0: return CString("KR");
    case 1: return CString("JP");
    case 2: return CString("EN");
    case 3: return CString("CN");
    case 4: return CString("FR");
    case 5: return CString("DE");
    case 6: return CString("PT");
    case 7: return CString("ES");
    default: return CString("");
    }
#endif  // !MS2_GMS2
}

// @0x140652330
CString FUN_140652330(int n)
{
    return GetRegionCode(n);
}

// @0x140650090
void FUN_140650090(CString& s)
{
    TryMakeUpper(s);
}

// @0x1406500b0
bool TryMakeUpper(CString& s)
{
    try {
        s.MakeUpper();
    } catch (CException* e) {
        (void)((!!(0)) || (_wassert(L"FALSE", L"e:\\build\\kr\\22_04\\ms2code\\commonfiles\\stringutil.h", 445), 0));
        return false;
    }
    return true;
}

// @0x1406507a0
void SetLanguage(int n)
{
    DAT_143ab0240 = n;
    DAT_143ab0250 = FUN_1406522f0(n);
    SetCodePage(n);
    switch (n)
    {
    case 1: g_strLocaleDir2 = "jp/"; DAT_143aad168 = _create_locale(4, "japanese"); break;
    case 2: g_strLocaleDir2 = "en/"; DAT_143aad168 = _create_locale(4, "english"); break;
    case 3: g_strLocaleDir2 = "cn/"; DAT_143aad168 = _create_locale(4, "chinese"); break;
    case 4: g_strLocaleDir2 = "fr/"; DAT_143aad168 = _create_locale(4, "french"); break;
    case 5: g_strLocaleDir2 = "de/"; DAT_143aad168 = _create_locale(4, "german"); break;
    case 6: g_strLocaleDir2 = "pt/"; DAT_143aad168 = _create_locale(4, "portuguese"); break;
    case 7: g_strLocaleDir2 = "es/"; DAT_143aad168 = _create_locale(4, "spanish"); break;
    default: g_strLocaleDir2 = "kr/"; DAT_143aad168 = _create_locale(4, "korean");
    }
}

// @0x1406509e0
void FUN_1406509e0(int n)
{
#ifndef MS2_GMS2
    DAT_143ab0248 = n;
    DAT_143ab0258 = FUN_140652330(n);
    g_nLocaleMode = n;
    switch (n)
    {
    case 1: g_strLocaleDir = "jp/"; break;
    case 2: g_strLocaleDir = "na/"; break;
    case 3: g_strLocaleDir = "cn/"; break;
    default: g_strLocaleDir = "kr/";
    }
#else   // MS2_GMS2
    // the region of a global client is fixed by the build ("NA")
#endif  // !MS2_GMS2
}

// @0x140650ac0
void SetCodePage(int n)
{
    switch (n)
    {
    case 1:
        DAT_1439f4840 = 0x3a4;
        break;
    case 3:
        DAT_1439f4840 = 0x3a8;
        break;
    case 2:
    case 4:
    case 5:
    case 6:
    case 7:
        DAT_1439f4840 = 0x4e4;
        break;
    default:
        DAT_1439f4840 = 0x3b5;
        break;
    }
}

MS2_EMIT_CRT_MEMMOVE_S();

// The UCRT's `static __inline memcpy_s` of this TU (unreferenced copy, like memmove_s).
// memcpy/memset are calls in the exe, not intrinsics.
#pragma function(memcpy, memset)
// @0x140652370
static __inline errno_t ms2_memcpy_s_copy(void* const d, size_t const dsz, void const* const s, size_t const ssz)
{
    if (ssz == 0) { return 0; }
    { int e = !!(d != NULL); if (!e) { errno = EINVAL; _invalid_parameter_noinfo(); return EINVAL; } }
    if (s == NULL || dsz < ssz)
    {
        memset(d, 0, dsz);
        { int e = !!(s != NULL); if (!e) { errno = EINVAL; _invalid_parameter_noinfo(); return EINVAL; } }
        { int e = !!(dsz >= ssz); if (!e) { errno = ERANGE; _invalid_parameter_noinfo(); return ERANGE; } }
        return EINVAL;
    }
    memcpy(d, s, ssz);
    return 0;
}
__declspec(selectany) extern errno_t(__cdecl* const ms2_pfnMemcpySCopy)(void*, size_t, const void*, size_t) = &ms2_memcpy_s_copy;

// @0x1406524c0
MS2_EMIT_CRT_MEMMOVE_S_COPY(2);
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142c9b4b0-0x142c9b520 .text$yd
