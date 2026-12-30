// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). Locale-aware text helpers shared by the UI: date and
// date-time formatters (separator and field order depend on the client language), thousands/percent number text,
// a <tag> stripper, the localized-attribute lookup of "<ms2>" xml strings and the clipboard setters.
// MS2-UNIT: unit_14083bab0
// MS2-RANGE: 0x14083bab0-0x14083f3d0 .text$mn
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??0?$CAtlArray@HV?$CElementTraits@H@ATL@@@ATL@@QEAA@XZ 0x14083f200 ; unique
// MS2-PIN: ??1?$CAtlArray@HV?$CElementTraits@H@ATL@@@ATL@@QEAA@XZ 0x14083f240 ; unique
// MS2-PIN: ??A?$CAtlArray@HV?$CElementTraits@H@ATL@@@ATL@@QEAAAEAH_K@Z 0x14083f2e0 ; unique
// MS2-PINS-END tplpin
// MS2-PIN: ?GetCount@?$CAtlArray@HV?$CElementTraits@H@ATL@@@ATL@@QEBA_KXZ 0x14083f320
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/ms2format.h"
#include "ms2/ms2recover.h"
#include "ms2/placeholder/mstime.h"
#include "ms2/placeholder/tixmldocument.h"
#include "ms2/commonfiles/filesystem.h"
#include <atlcoll.h>

// return types of the getters this unit calls
class CFileSystem;

int GetLanguage();                                                    // client language (localepath.cpp)
int GetFallbackLanguages(int nCountry, ATL::CAtlArray<int, ATL::CDefaultElementTraits<int>>& rLanguages);     // fallback language list of a country
CStringA FUN_1406522f0 /*GMS2 FUN_140652030*/(int nLanguage);                                  // language code text
CStringA ToCString(const char* psz, int n);
class Unk_Be790Xml;
class TiXmlElement;
TiXmlElement* GetFirstChildElement(TiXmlDocument* pDoc);   // C3: dungeonroomshutdowncontext.cpp's definition (0x140345b40), the first child element
void FUN_140873420(Unk_Be790Xml* pElem, const char* pszName, CStringW& rOut);   // string attribute
class Unk_Be790Loader : public CFileSystem { };
CFileSystem* GetFileSystem();
double ParseDoubleW(const CStringW& str);                              // text -> number
long long ParseInt64W(const CStringW& str);
CStringW FUN_140719a00(long long n);                                    // integer text
#include "ms2/commonfiles/commonutil.h"
#include "ms2/placeholder/wcformat.h"  // C3: FUN_14028dfa0 wrappers
int XmlGetAttr(class TiXmlElement*, char const*, CStringW&);   // C3: was FUN_140873420

extern int DAT_143ab0240;                                               // client language
extern int DAT_143ab0248;                                               // client country
extern CStringA DAT_143ab0250;                                          // xml attribute name of the localized text

CStringW GetDateSeparator(int nLang);
CStringW GetThousandsSeparator(int nLang);
CStringW GetDecimalSeparator(int nLang);
bool IsSingleChar(const CStringW& str, wchar_t ch);
bool StartsWith(const CStringW& str, const CStringW& strPrefix);

// @0x14083bab0
// Date text "<d1><sep><d2><sep><d3>"; the field order follows the language.
CStringW FUN_14083bab0(const CMsTime& time, CStringW strSep)
{
    int nLang = GetLanguage();
    CStringW strOut;
#ifndef MS2_GMS2
    if (operator==(strSep, L"/"))
        strSep = GetDateSeparator(nLang);
#else   // MS2_GMS2
    strSep = GetDateSeparator(nLang);
#endif  // !MS2_GMS2
    switch (nLang)
    {
    case 2:
    {
        int nYear = time.GetYear();
        int nDay = time.GetDay();
        int nMonth = time.GetMonth();
        strOut = StringFormat(L"{1:02d}{0}{2:02d}{0}{3:04d}", strSep, nMonth, nDay, nYear);
    }
        break;
    case 4:
    case 5:
    case 6:
    case 7:
    {
        int nYear = time.GetYear();
        int nMonth = time.GetMonth();
        int nDay = time.GetDay();
        strOut = StringFormat(L"{1:02d}{0}{2:02d}{0}{3:04d}", strSep, nDay, nMonth, nYear);
    }
        break;
    default:
    {
        int nDay = time.GetDay();
        int nMonth = time.GetMonth();
        int nYear = time.GetYear();
        strOut = StringFormat(L"{1:04d}{0}{2:02d}{0}{3:02d}", strSep, nYear, nMonth, nDay);
    }
        break;
    }
    return strOut;
}

// @0x14083bdc0
// Date and time text; bShort24 selects the 24-hour clock (no AM/PM suffix).
CStringW FUN_14083bdc0(const CMsTime& time, bool bShort24, CStringW strDateSep, CStringW strTimeSep)
{
    int nLang = GetLanguage();
    CStringW strOut;
    int nHour = 0;
    CStringW strAmPm;
    strDateSep = GetDateSeparator(nLang);
    if (bShort24 == 0)
    {
        if (time.GetHour() > 12)
        {
            nHour = time.GetHour() - 12;
            strAmPm = L"PM";
        }
        else
        {
            nHour = time.GetHour();
            strAmPm = L"AM";
        }
    }
    else
    {
        nHour = time.GetHour();
    }
    switch (nLang)
    {
    case 2:
    {
        int nSecond = time.GetSecond();
        int nMinute = time.GetMinute();
        int nYear = time.GetYear();
        int nDay = time.GetDay();
        int nMonth = time.GetMonth();
        strOut = StringFormat(L"{2:02d}{0}{3:02d}{0}{4:04d} {5:02d}{1}{6:02d}{1}{7:02d} {8}", strDateSep, strTimeSep, nMonth, nDay, nYear, nHour, nMinute, nSecond, strAmPm);
        break;
    }
    case 7:
    {
        int nSecond = time.GetSecond();
        int nMinute = time.GetMinute();
        int nYear = time.GetYear();
        int nMonth = time.GetMonth();
        int nDay = time.GetDay();
        strOut = StringFormat(L"{2:02d}{0}{3:02d}{0}{4:04d} {5:02d}{1}{6:02d}{1}{7:02d} {8}", strDateSep, strTimeSep, nDay, nMonth, nYear, nHour, nMinute, nSecond, strAmPm);
        break;
    }
    case 4:
    case 5:
    case 6:
    {
        int nSecond = time.GetSecond();
        int nMinute = time.GetMinute();
        int nHour24 = time.GetHour();
        int nYear = time.GetYear();
        int nMonth = time.GetMonth();
        int nDay = time.GetDay();
        strOut = StringFormat(L"{2:02d}{0}{3:02d}{0}{4:04d} {5:02d}{1}{6:02d}{1}{7:02d}", strDateSep, strTimeSep, nDay, nMonth, nYear, nHour24, nMinute, nSecond);
        break;
    }
    default:
    {
        int nSecond = time.GetSecond();
        int nMinute = time.GetMinute();
        int nHour24 = time.GetHour();
        int nDay = time.GetDay();
        int nMonth = time.GetMonth();
        int nYear = time.GetYear();
        strOut = StringFormat(L"{2:04d}{0}{3:02d}{0}{4:02d} {5:02d}{1}{6:02d}{1}{7:02d}", strDateSep, strTimeSep, nYear, nMonth, nDay, nHour24, nMinute, nSecond);
    }
    }
    return strOut;
}

// @0x14083c410
// Date and time text with a 12-hour clock whose hour is formatted separately.
CStringW FUN_14083c410(const CMsTime& time, CStringW strDateSep, CStringW strTimeSep)
{
    bool b24 = false;
    int nLang = GetLanguage();
    CStringW strOut;
    CStringW strHour;
    CStringW strAmPm;
    strDateSep = GetDateSeparator(nLang);
    if (!b24)
    {
        if (time.GetHour() > 12)
        {
            strHour = StringFormat<int>(L"{0}", time.GetHour() - 12);
            strAmPm = L"PM";
        }
        else
        {
            strHour = StringFormat<int>(L"{0}", time.GetHour());
            strAmPm = L"AM";
        }
    }
    switch (nLang)
    {
    case 2:
    {
        int nSecond = time.GetSecond();
        int nMinute = time.GetMinute();
        int nYear = time.GetYear();
        int nDay = time.GetDay();
        int nMonth = time.GetMonth();
        strOut = StringFormat(L"{2:02d}{0}{3:02d}{0}{4:04d} {5:02d}{1}{6:02d}{1}{7:02d} {8}", strDateSep, strTimeSep, nMonth, nDay, nYear, strHour, nMinute, nSecond, strAmPm);
        break;
    }
    case 7:
    {
        int nSecond = time.GetSecond();
        int nMinute = time.GetMinute();
        int nYear = time.GetYear();
        int nMonth = time.GetMonth();
        int nDay = time.GetDay();
        strOut = StringFormat(L"{2:02d}{0}{3:02d}{0}{4:04d} {5:02d}{1}{6:02d}{1}{7:02d} {8}", strDateSep, strTimeSep, nDay, nMonth, nYear, strHour, nMinute, nSecond, strAmPm);
        break;
    }
    case 4:
    case 5:
    case 6:
    {
        int nSecond = time.GetSecond();
        int nMinute = time.GetMinute();
        int nHour24 = time.GetHour();
        int nYear = time.GetYear();
        int nMonth = time.GetMonth();
        int nDay = time.GetDay();
        strOut = StringFormat(L"{2:02d}{0}{3:02d}{0}{4:04d} {5:02d}{1}{6:02d}{1}{7:02d}", strDateSep, strTimeSep, nDay, nMonth, nYear, nHour24, nMinute, nSecond);
        break;
    }
    default:
    {
        int nSecond = time.GetSecond();
        int nMinute = time.GetMinute();
        int nHour24 = time.GetHour();
        int nDay = time.GetDay();
        int nMonth = time.GetMonth();
        int nYear = time.GetYear();
        strOut = StringFormat(L"{2:04d}{0}{3:02d}{0}{4:02d} {5:02d}{1}{6:02d}{1}{7:02d}", strDateSep, strTimeSep, nYear, nMonth, nDay, nHour24, nMinute, nSecond);
    }
    }
    return strOut;
}

// @0x14083cb20
// Inserts the thousands separator into a number text (the decimal point becomes the language's decimal separator).
CStringW FUN_14083cb20(const CStringW& str)
{
    int nLen = str.GetLength();
    int nInt = str.Find(L".", 0);
    nInt = (nInt >= 0) ? nInt : nLen;
    if (nInt <= 3 && nLen == nInt)
        return str;
    CStringW strOut(str);
    if (nInt < nLen)
        strOut.SetAt(nInt, GetDecimalSeparator(DAT_143ab0240)[0]);
    strOut.Preallocate(nLen + nLen / 3);
    CStringW strSep = GetThousandsSeparator(DAT_143ab0240);
    for (int nPos = nInt - 3; nPos > 0; nPos -= 3)
        strOut.Insert(nPos, strSep.GetString());
    return strOut;
}

// @0x14083ccf0
// Re-renders a typed number text: strips the thousands separators and formats it again.
CStringW FUN_14083ccf0(const CStringW& str)
{
    CStringW strDigits;
    CStringW strSep = GetDecimalSeparator(DAT_143ab0240);
    bool bFraction = false;
    for (int i = 0; i < str.GetLength(); ++i)
    {
        char ch = (char)str.GetAt(i);
        if (ch < '0' || '9' < ch)
        {
            if (ch == '-' && i == 0)
                strDigits.AppendChar(ch);
            else if (IsSingleChar(strSep, ch))
            {
                strDigits.AppendChar(ch);
                bFraction = true;
            }
            continue;
        }
        strDigits.AppendChar(ch);
    }
    CStringW strOut;
    if (!bFraction)
    {
        strOut = FUN_140719a00(ParseInt64W(strDigits));
    }
    else
    {
        double d = ParseDoubleW(strDigits);
        strOut = StringFormat<double>(L"{0}", d);
    }
    return strOut;
}

// @0x14083cf10
CStringW FUN_14083cf10(const CStringW& str)
{
    return FUN_14083ccf0(str);
}

// @0x14083cf50
// Percent text of a value in hundredths ("12.5%"); bLocalized wraps it in the s_common_percent string.
CStringW FormatPercent(int nValue, bool bLocalized)
{
    int nFrac = nValue % 100;
    int nInt = nValue / 100;
    if (nFrac > 0)
    {
        CStringW strNumber = StringFormat(L"{0}.{1}", nInt, nFrac);
        double d = ParseDoubleW(strNumber);
        CStringW strFixed = StringFormat<double>(L"{0:.2f}", d);
        return bLocalized ? FUN_14028dfa0<CStringW>(L"s_common_percent", strFixed) : CStringW(strFixed);
    }
    CStringW strFormat = bLocalized ? GetStringCommonByKey(L"s_common_percent") : CStringW(L"{0}");
    return StringFormat<int>(strFormat, nInt);
}

// @0x14083d2b0
// Removes every <...> tag from the text.
void StripTags(CStringW& str)
{
    int nOpen = 0;
    while ((nOpen = str.Find(L"<", 0)) != -1)
    {
        int nClose = str.Find(L">", nOpen + 1);
        if (nClose == -1)
            break;
        str.Delete(nOpen, nClose - nOpen + 1);
    }
}

// @0x14083d340
// For "<ms2>" xml text: the first child element's localized attribute (the client language, then its fallbacks).
CStringW GetLocalizedText(CStringW str)
{
    if (!StartsWith(str, L"<ms2>"))
        return str;
    TiXmlDocument doc;
    if (reinterpret_cast<Unk_Be790Loader*>(GetFileSystem())->LoadXmlFromString(&doc, str) == 0)
        return str;
    Unk_Be790Xml* pRoot = reinterpret_cast<Unk_Be790Xml*>(GetFirstChildElement(&doc));
    if (pRoot == NULL)
        return str;
    Unk_Be790Xml* pElem = reinterpret_cast<Unk_Be790Xml*>(GetFirstChildElement(reinterpret_cast<TiXmlDocument*>(pRoot)));
    if (pElem == NULL)
        return str;
    CStringW strText;
    XmlGetAttr((class TiXmlElement*)(pElem), ToCString(DAT_143ab0250, 0), strText);
    if (!strText.IsEmpty())
        return strText;
    ATL::CAtlArray<int> arrLang;
    GetFallbackLanguages(DAT_143ab0248, reinterpret_cast<ATL::CAtlArray<int, ATL::CDefaultElementTraits<int>>&>(arrLang));
    for (unsigned i = 0; i < arrLang.GetCount(); ++i)
    {
        int nLang = arrLang[i];
        CStringA strName = FUN_1406522f0 /*GMS2 FUN_140652030*/(nLang);
        XmlGetAttr((class TiXmlElement*)(pElem), ToCString(strName, 0), strText);
        if (!strText.IsEmpty())
            return strText;
    }
    return str;
}

// @0x14083d7e0
// str starts with strPrefix.
bool StartsWith(const CStringW& str, const CStringW& strPrefix)
{
    if (str.GetLength() < strPrefix.GetLength())
        return false;
    for (int i = 0; i < strPrefix.GetLength(); ++i)
    {
        if (str[i] != strPrefix[i])
            return false;
    }
    return true;
}

// @0x14083d890
bool FUN_14083d890(CStringW str)
{
    if (!OpenClipboard(NULL))
        return false;
    if (!EmptyClipboard())
        return false;
    SIZE_T nSize = (SIZE_T)(str.GetLength() + 1) << 1;
    HGLOBAL hMem = GlobalAlloc(0, nSize);
    LPCWSTR psz = str.GetString();
    lstrcpyW((LPWSTR)hMem, psz);
    if (SetClipboardData(CF_UNICODETEXT, hMem) == NULL)
    {
        CloseClipboard();
        GlobalFree(hMem);
        return false;
    }
    CloseClipboard();
    return true;
}

// @0x14083d990
bool SetClipboardTextA(CStringA str)
{
    if (!OpenClipboard(NULL))
        return false;
    if (!EmptyClipboard())
        return false;
    SIZE_T nSize = (SIZE_T)(str.GetLength() + 1);
    HGLOBAL hMem = GlobalAlloc(0, nSize);
    LPCSTR psz = str.GetString();
    lstrcpyA((LPSTR)hMem, psz);
    if (SetClipboardData(CF_TEXT, hMem) == NULL)
    {
        CloseClipboard();
        GlobalFree(hMem);
        return false;
    }
    CloseClipboard();
    return true;
}

// @0x14083da90
// Date separator of a language.
CStringW GetDateSeparator(int nLang)
{
    switch (nLang)
    {
    case 5:
        return CStringW(L".");
    default:
        return CStringW(L"/");
    }
}

// @0x14083db10
// Thousands separator of a language.
CStringW GetThousandsSeparator(int nLang)
{
    switch (nLang)
    {
    case 5:
    case 6:
        return CStringW(L".");
    case 4:
        return CStringW(L" ");
    default:
        return CStringW(L",");
    }
}

// @0x14083dbc0
// Decimal separator of a language.
CStringW GetDecimalSeparator(int nLang)
{
    switch (nLang)
    {
    case 5:
    case 6:
        return CStringW(L",");
    default:
        return CStringW(L".");
    }
}

// @0x14083f280
bool IsSingleChar(const CStringW& str, wchar_t ch)
{
    return str.GetLength() == 1 && str[0] == ch;
}

// @0x14083f330
// The text between the first ch1 and the next ch2.
CStringW GetTextBetween(const CStringW& str, wchar_t ch1, wchar_t ch2)
{
    int nFirst = str.Find(ch1, 0);
    int nSecond = str.Find(ch2, nFirst);
    return str.Mid(nFirst + 1, nSecond - nFirst - 1);
}
