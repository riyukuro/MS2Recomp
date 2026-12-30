// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). CLoadingImageTable and its rows LoadingImage / LoadingMovie:
// the loading screen backgrounds and movies (Table/loadingImage.xml), plus the template glue of their containers
// (CAtlArray / CRBMultiMap of the row pointer, CAtlMap of the movie pointer, std::map<int, CString>).
// MS2-UNIT: ?\loadingimagetable.cpp
// MS2-RANGE: 0x140d43fe0-0x140d4a310 .text$mn
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??_ECLoadingImageTable@@W7EAAPEAXI@Z 0x140d47690 ; unique
// MS2-PIN: ??_G?$CValidData@VCLoadingImageTable@@@@UEAAPEAXI@Z 0x140d476a0 ; prop
// MS2-PIN: ??_G?$TSingleton@VCLoadingImageTable@@@@UEAAPEAXI@Z 0x140d47720 ; prop
// MS2-PIN: ?GetNode@?$CAtlMap@HV?$Unk_LiRowPtr@VLoadingMovie@CLoadingImageTable@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$Unk_LiRowPtr@VLoadingMovie@CLoadingImageTable@@@@@3@@ATL@@AEBAPEAVCNode@12@HAEAI0AEAPEAV312@@Z 0x140d480a0 ; unique
// MS2-PINS-END tplpin
// MS2-GUESS-LOOKALIKES
// MS2-PIN: ?GetCount@?$CAtlArray@HV?$CElementTraits@H@ATL@@@ATL@@QEBA_KXZ 0x140d47680
// MS2-PIN: ?NewNode@?$CRBTree@IV?$Unk_LiRowPtr@VLoadingImage@CLoadingImageTable@@@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$Unk_LiRowPtr@VLoadingImage@CLoadingImageTable@@@@@3@@ATL@@AEAAPEAVCNode@12@IAEBV?$Unk_LiRowPtr@VLoadingImage@CLoadingImageTable@@@@@Z 0x140d48c00
// MS2-PIN: ?InitHashTable@?$CAtlMap@HV?$Unk_LiRowPtr@VLoadingMovie@CLoadingImageTable@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$Unk_LiRowPtr@VLoadingMovie@CLoadingImageTable@@@@@3@@ATL@@QEAA_NI_N@Z 0x140d484d0
// MS2-PIN: ?Rehash@?$CAtlMap@HV?$Unk_LiRowPtr@VLoadingMovie@CLoadingImageTable@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$Unk_LiRowPtr@VLoadingMovie@CLoadingImageTable@@@@@3@@ATL@@QEAAXI@Z 0x140d492a0
// MS2-PIN: ?ms2_lit_memcpy_s@@YAHQEAX_KQEBX1@Z 0x140d4a1c0
// MS2-PIN: ??1LoadingImage@CLoadingImageTable@@UEAA@XZ 0x140d474f0
// MS2-PIN: ??1LoadingMovie@CLoadingImageTable@@UEAA@XZ 0x140d47530
// MS2-PIN: ??_7CLoadingImageTable@@6B?$TSingleton@VCLoadingImageTable@@@@@ 0x142e2bef8
// MS2-PIN: ??_7CLoadingImageTable@@6B?$CValidData@VCLoadingImageTable@@@@@ 0x142e2bf08
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\loadingimagetable.cpp"
#include <vcruntime_string.h>
#pragma function(memcpy, memset)
#include "ms2/placeholder/ms2stdafx.h"
#include <errno.h>
#include <string.h>
#include "ms2/client/ms2/loadingimagetable.h"
#include "ms2/commonfiles/logstring.h"
#include "ms2/placeholder/tixmldocument.h"
#include "ms2/placeholder/xmlattr.h"
#include "ms2/ms2recover.h"
#include <typeinfo>
#include <vector>
#include "hook/ms2hook.h"
#include "ms2/commonfiles/filesystem.h"
void Unk_SplitA(CStringA&, ATL::CAtlArray<CStringA>*, const char*);   // C3: the achievedata def at 0x14015f050
class Unk_XmlNode   // C3: member view for the former element stand-ins
{
public:
    class Unk_XmlNode* FirstChild(char const*);
    class Unk_XmlNode* NextSibling(char const*);
};
int XmlGetAttr(class TiXmlElement*, char const*, int&);   // C3: was FUN_1408731e0
int XmlGetAttr(class TiXmlElement*, char const*, unsigned int&);   // C3: was FUN_140873220
int XmlGetAttr(class TiXmlElement*, char const*, CStringA&);   // C3: was FUN_1408733e0

// Unrecovered helpers (the xml loader helpers the other table units use).
CLogString* GetLogString();
template <class T> void Unk_AchieveLog(class CLogString*, int, int, const wchar_t*, const T&);
CString GetXmlPath(const CString& strDir, const CString& strFile);    // Table/<file>
CString JoinResourcePath(const CString& strDir, const CString& strFile);    // <dir>/<file>
CString ToCString(const char* psz, int nCodePage);                   // narrows a string (the RTTI name in CheckInit)
bool IsElementAvailable(struct Unk_XmlElement*);   // C3: was IsElementAvailable
int XmlGetAttr(class TiXmlElement*, char const*, class CMsTime&);   // C3: was FUN_140873600
__int64 GetServerTime();                                                 // the server time
int GetRandomRange(int nMax, int nMin);                                   // random index
unsigned int ParseUInt(const CString& str);                                        // string to int

void FUN_140275080(CString& str, void* pOut, const char* pszDelim);   // C3: the exe's void* signature (was Unk_StrVec*)   // splits into a std::vector<CString>

#ifdef MS2_GMS2
#include "ms2/placeholder/splitvector_gms2.h"
#endif  // MS2_GMS2

// The maps whose movie has already played (playOneTime).
extern ATL::CAtlArray<unsigned int> DAT_143ab3058;
template <class T> int Unk_ArrayFind(const ATL::CAtlArray<T>& rArray, const T& rValue);   // index of the value, -1 if absent (0x140408410)
extern int DAT_143ab2874;                                                // the current map code

#ifndef MS2_HOOK_DLL   // the hook DLL binds the exe's init flag (symbols-manual.tsv)
bool CLoadingImageTable::s_bInit;
#endif

// @0x140d43fe0
CLoadingImageTable::LoadingImage::LoadingImage()
    : m_nCode(0)
{
}

// @0x140d44070
bool CLoadingImageTable::LoadingImage::IsSameCondition(const LoadingImage& o) const
{
    if (m_startTime != o.m_startTime)
        return false;
    if (m_endTime != o.m_endTime)
        return false;
    if (m_strFile != o.m_strFile)
        return false;
    return true;
}

// @0x140d44100
int CLoadingImageTable::LoadingImage::Load(TiXmlElement* pElem)
{
    XmlGetAttr((class TiXmlElement*)(pElem), "code", reinterpret_cast<unsigned int&>(m_nCode));
    XmlGetAttr((class TiXmlElement*)(pElem), "startTime", m_startTime);
    XmlGetAttr((class TiXmlElement*)(pElem), "endTime", m_endTime);
    ParseExceptMap(pElem, "exceptMap", m_exceptMaps);
    CString strBg;
    XmlGetAttr((class TiXmlElement*)(pElem), "bgLoading", strBg);
    if (strBg.GetLength() != 0)
    {
        if (strBg.Find(".dds", 0) == -1)
            strBg.AppendFormat(".dds");
        CString strDir("LoadingImage");
        m_strFile = JoinResourcePath(strDir, strBg);
    }
    return 1;
}

// @0x140d44280
int CLoadingImageTable::LoadingImage::IsCommon() const
{
    return m_nCode == 0;
}

// @0x140d442c0
int CLoadingImageTable::LoadingImage::IsInPeriod() const
{
    if (m_strFile.GetLength() == 0)
        return 0;
    CMsTime now(GetServerTime());
    if (m_startTime.Get() != 0)
    {
        if (now.Get() < m_startTime.Get())
            return 0;
    }
    if (m_endTime.Get() != 0)
    {
        if (now.Get() > m_endTime.Get())
            return 0;
    }
    return 1;
}

// The interval test at 0x1403b4ef0 (defined in fishsimultedata.cpp).
#ifndef MS2_GMS2
struct Unk_FishRange { bool IsInRange(unsigned n) const; };   // C3: was CLoadingImageTable::Unk_MapRange::IsInRange
#else   // MS2_GMS2
struct Unk_FishRange
{
    unsigned m_nMin;
    unsigned m_nMax;
    bool IsInRange(unsigned n) const { return m_nMin <= n && m_nMax >= n; }
};
#endif  // !MS2_GMS2

// @0x140d44390
int CLoadingImageTable::LoadingImage::IsExceptMap(int nMapCode) const
{
    for (size_t i = 0; i < m_exceptMaps.GetCount(); i++)
    {
        if (reinterpret_cast<const Unk_FishRange&>(m_exceptMaps[i]).IsInRange(nMapCode))
            return 1;
    }
    return 0;
}

// @0x140d44410
CLoadingImageTable::CLoadingImageTable()
    : m_mapImages(10)
{
}

// @0x140d444e0
CLoadingImageTable::~CLoadingImageTable()
{
    m_images.RemoveAll();
    m_mapImages.RemoveAll();
}

// @0x140d44590
int CLoadingImageTable::Load()
{
    SetInit(true);
    CString strPath = GetXmlPath("Table", "loadingImage.xml");
    TiXmlDocument doc;
    if (GetFileSystem()->LoadXmlFile(&doc, strPath, 0, true, false) == 0)
        return 0;
    TiXmlElement* pRoot = ((class TiXmlElement*)reinterpret_cast<Unk_XmlNode*>(&doc)->FirstChild("ms2"));
    if (pRoot == 0)
    {
        Unk_AchieveLog<CString>(GetLogString(), 1, 0x13, L"xml 형식이 잘못 되었습니다[<ms2> {0}]", strPath);
        return 0;
    }
    for (TiXmlElement* pNode = ((class TiXmlElement*)((class Unk_XmlNode*)(pRoot))->FirstChild("image")); pNode != 0; pNode = ((class TiXmlElement*)((class Unk_XmlNode*)(pNode))->NextSibling("image")))
    {
        if (!IsElementAvailable((struct Unk_XmlElement*)(pNode)))
            continue;
        ImagePtr spImage(new LoadingImage);
        if (spImage.get()->Load(pNode) != 0)
        {
            if (spImage.get()->IsCommon() != 0)
                m_images.Add(spImage);
            else
                m_mapImages.Insert(spImage.get()->m_nCode, spImage);
        }
        CString strMovie;
        XmlGetAttr((class TiXmlElement*)(pNode), "movieFileName", strMovie);
        if (strMovie.GetLength() != 0)
        {
            MoviePtr spMovie(new LoadingMovie);
            std::vector<CString> tokens;   // C3: was Unk_StrVec
            FUN_140275080 /*GMS2 VectorSplit*/(strMovie, &tokens, ",");
            for (size_t i = 0; i < tokens.size(); i++)
            {
                tokens[i].Trim();
                std::vector<CString> parts;   // C3: was Unk_StrVec
                FUN_140275080 /*GMS2 VectorSplit*/(tokens[i], &parts, ":");
                if (parts.size() == 2)
                {
                    int nIndex = ParseUInt(parts[0]);
                    CString strFile(parts[1].Trim());
                    spMovie.get()->m_files.insert(std::make_pair(nIndex, strFile));
                }
                else if (parts.size() == 1)
                {
                    CString strFile(parts[0].Trim());
                    spMovie.get()->m_files.insert(std::make_pair(0u, strFile));
                }
            }
            XmlGetAttr((class TiXmlElement*)(pNode), "playOneTime", reinterpret_cast<int&>(spMovie.get()->m_nPlayOneTime));
            m_movies.SetAt(spImage.get()->m_nCode, spMovie);
        }
    }
    return 1;
}

// @0x140d44bd0
int CLoadingImageTable::HasImage(int nMapCode)
{
    ATL::CAtlArray<ImagePtr> aImages;
    CollectImages(nMapCode, aImages, 1);
    return aImages.GetCount() != 0;
}

// @0x140d44c50
int CLoadingImageTable::IsSameImages(int nMapCode, int nOtherCode)
{
    ATL::CAtlArray<ImagePtr> aImages;
    ATL::CAtlArray<ImagePtr> aOthers;
    CollectImages(nMapCode, aImages, 0);
    CollectImages(nOtherCode, aOthers, 0);
    if (aImages.GetCount() != aOthers.GetCount())
        return 0;
    for (size_t i = 0; i < aImages.GetCount(); i++)
    {
        ImagePtr spImage(aImages[i]);
        int bFound = 0;
        for (size_t j = 0; j < aOthers.GetCount(); j++)
        {
            ImagePtr spOther(aOthers[j]);
            if (spImage.get()->IsSameCondition(*spOther.get()))
            {
                bFound = 1;
                break;
            }
        }
        if (!bFound)
            return 0;
    }
    return 1;
}

// @0x140d44e80
CString CLoadingImageTable::GetImageFile(int nMapCode, int bCommon)
{
    ATL::CAtlArray<ImagePtr> aImages;
    CollectImages(nMapCode, aImages, bCommon);
    if (aImages.GetCount() == 0)
        return CString("");
    ImagePtr spImage(aImages.GetAt((unsigned)GetRandomRange(aImages.GetCount(), 0)));
    return CString(spImage.get()->m_strFile);
}

// @0x140d44f90
CString CLoadingImageTable::GetMovieFile(int nMapCode, unsigned nIndex)
{
    CString strEmpty("");
    MoviePtr spMovie(0);
    if (!m_movies.Lookup(nMapCode, spMovie))
        return strEmpty;
    if (spMovie.get()->m_nPlayOneTime != 0 && Unk_ArrayFind<unsigned int>(DAT_143ab3058, reinterpret_cast<const unsigned int&>(nMapCode)) != -1)
        return strEmpty;
    if (spMovie.get()->m_files.empty())
        return strEmpty;
    if (spMovie.get()->m_files.find(nIndex) != spMovie.get()->m_files.end())
        return spMovie.get()->m_files[nIndex];
    else if (spMovie.get()->m_files.find(0) != spMovie.get()->m_files.end())
        return spMovie.get()->m_files[0];
    return strEmpty;
}

// @0x140d452d0
void CLoadingImageTable::CollectImages(int nMapCode, ATL::CAtlArray<ImagePtr>& aOut, int bCommon)
{
    CheckInit();
    if (bCommon != 0)
    {
        for (size_t i = 0; i < m_images.GetCount(); i++)
        {
            ImagePtr spImage = m_images[i];
            if (nMapCode == DAT_143ab2874)
                continue;
            if (spImage.get()->IsExceptMap(nMapCode) != 0)
                continue;
            if (spImage.get()->IsInPeriod() != 0)
                aOut.Add(spImage);
        }
    }
    POSITION pos = m_mapImages.FindFirstWithKey(nMapCode);
    while (pos != 0)
    {
        ImagePtr spImage = m_mapImages.GetNextValueWithKey(pos, nMapCode);
        if (spImage.get()->IsInPeriod() == 0)
            continue;
        aOut.Add(spImage);
    }
}

// @0x140d45660
int CLoadingImageTable::ParseExceptMap(TiXmlElement* pElem, const char* pszName, ATL::CAtlArray<Unk_MapRange>& aOut)
{
    CString str;
    int nRet = XmlGetAttr((class TiXmlElement*)(pElem), pszName, str);
    if (nRet == 0)
    {
        ATL::CAtlArray<CString> tokens;
        Unk_SplitA(const_cast<CStringA&>(str), (ATL::CAtlArray<CStringA>*)&(tokens), ",");
        for (size_t i = 0; i < tokens.GetCount(); i++)
        {
            ATL::CAtlArray<int> parts;
            XmlSplit(tokens[i], reinterpret_cast<ATL::CAtlArray<unsigned>&>(parts), "-");   // C3: was FUN_140177e10
            if (parts.GetCount() == 1)
            {
                int* pFrom = &parts[0];
                aOut.Add(Unk_MapRange(parts[0], *pFrom));
            }
            else if (parts.GetCount() == 2)
            {
                int* pTo = &parts[1];
                aOut.Add(Unk_MapRange(parts[0], *pTo));
            }
            else
            {
                return 2;
            }
        }
    }
    return nRet;
}

// @0x140d47280
CLoadingImageTable::LoadingMovie::LoadingMovie()
    : m_n18(0), m_nPlayOneTime(0)
{
}

#ifndef MS2_GMS2
// @0x140d47ae0
void CLoadingImageTable::CheckInit()
{
    if (!s_bInit)
    {
        CString msg;
        msg.Format("%s is not initialized", (const char*)ToCString(typeid(CLoadingImageTable).name(), 0));
        MessageBoxA(0, msg, "Error", 0);
    }
}
#endif  // !MS2_GMS2

// The UCRT's `static __inline memcpy_s` copy of this TU (kept alive by the pointer below).
static __inline errno_t ms2_lit_memcpy_s(void* const d, size_t const dsz, void const* const s, size_t const ssz)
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
__declspec(selectany) extern errno_t(__cdecl* const ms2_pfnLitMemcpyS)(void*, size_t, const void*, size_t) = &ms2_lit_memcpy_s;

// The exe's ATL container code (CAtlMap::InitHashTable / Rehash, CRBTree::NewNode) clears with the memset intrinsic.
#pragma intrinsic(memset)
