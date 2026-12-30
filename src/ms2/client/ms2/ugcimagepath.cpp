// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). The local file layout of downloaded UGC images (item,
// blueprint, profile, guild, banner ... icons): URL -> cache key -> local path, plus the "Custom\Convert" paths of the
// image upload.
// MS2-UNIT: client\ms2\ugcimagepath.cpp
// MS2-RANGE: 0x1400e4330-0x1400e43f0 .text$di
// MS2-RANGE: 0x141026d10-0x14102b4d0 .text$mn
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\ugcimagepath.cpp"
#include "ms2/placeholder/ms2stdafx.h"

#include <io.h>
#include <atlcoll.h>

#include "ms2/ms2format.h"
#include "ms2/commonfiles/ugcdef.h"
#include "ms2/client/ms2/buddymanager.h"
#include "ms2/placeholder/cugcmanager.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#define MS2_GAMEEVENTVALUE_TYPES   // GetShutdownValue
#include "ms2/placeholder/cgameeventvaluemanager.h"

// ---- callees ------------------------------------------------------------------------------------------------------

// The root of the download cache (set by stringidinterface.cpp) and the "use the simple cache layout" switch.
extern CString DAT_143accfc0;
extern int DAT_1439f6efc;
extern unsigned DAT_143ab2830;                              // my character's job/type

CStringW FUN_14016a730(const char* psz, int nCodePage);     // multi-byte to wide
CString FUN_1401d4330(const wchar_t* psz, int nCodePage);   // wide to multi-byte
CString FUN_14028d990(const CString& strUrl);
#ifndef MS2_GMS2
void Unk_SplitA(CStringA&, ATL::CAtlArray<CStringA>*, const char*);   // C3: the achievedata def at 0x14015f050
#else   // MS2_GMS2
inline void Unk_SplitA(CStringA& str, ATL::CAtlArray<CStringA>* pOut, const char* pszSep) { Unk_SplitImplA(str, pOut, pszSep); }   // the unit had the body: the lists stay in registers across the calls
#endif  // !MS2_GMS2

// The placeholder images of the config singleton (DAT_143aac5c0).
class Unk_SingletonObj
{
public:
    unsigned char m_pad[0x90];
    CString m_strNoProfile;                                 // +0x90
    CString m_strNoGuild;                                   // +0x98
    CString m_strBlocked;                                   // +0xa0 (the +0xa8 is the next one)
    CString m_strBlockedProfile;                            // +0xa8
};
MS2_CHECK_OFFSET(Unk_SingletonObj, m_strNoProfile, 0x90);
MS2_CHECK_OFFSET(Unk_SingletonObj, m_strNoGuild, 0x98);
MS2_CHECK_OFFSET(Unk_SingletonObj, m_strBlockedProfile, 0xa8);
Unk_SingletonObj* GetCommonResource();

// The game rules: content kinds a rule set disables (rule 0xb: UGC).
class Unk_UgcContentRule
{
public:
};
class Unk_UgcGameRules
{
};

// The client feature flags.
class Unk_SettingsHolder;
class Unk_140166410* FUN_140166410();   // C3: was FUN_140166410
class CFeatureManager { public: bool IsFeatureEnabled(int nFeature); };   // C3: unit-local view

CString FUN_141026d10(CString strPath);
CString FUN_141026f00(CString strPath);
CString FUN_141027490(CString strId);
CString FUN_141027600(CString strId);
CString FUN_141027770(CString strId);
int IsItemIconPath(CString strPath);
int IsBlueprintIconPath(CString strPath);
CString FUN_141027d30(int nKind);
CString GetDownloadFilePath(int nKind, CString strName);
CString GetProfileImagePath(CString strId, int bDefault);
CString GetWeddingProfileImagePath(CString strId);
CString GetGuildMarkPath(CString strId, int bDefault);
CString GetGuildPosterPath(CString strId);
int SplitPath(const CStringW& strPath, ATL::CAtlArray<CStringW>& parts);

// ---- the enum names of the sort order (static init, atexit -> .text$yd) ---------------------------------------------

#ifndef MS2_HOOK_DLL
// @0x1400e4330
CString DAT_143accf88[7] = { "None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd" };
#endif

// ---- paths of the downloaded images ---------------------------------------------------------------------------------

// @0x141026d10
CString FUN_141026d10(CString strPath)
{
    CString strKind("");
    if (strPath.Find(".m2u", 0) >= 0)
    {
        strKind = "mxd2_pic";
    }
    else if (strPath.Find(".png", 0) >= 0 || strPath.Find(".jpg", 0) >= 0 || strPath.Find(".dds", 0) >= 0)
    {
        strKind = "mxd2_png";
    }
    else
    {
        MS2_ASSERT_AT(0x69, 0);
        return CString("");
    }
    CString strBase = Unk_SocketFormat("{0}{1}/0", DAT_143accfc0, strKind);
    CString strFile(strPath);
    strFile.Replace('/', '_');
    CString strFull = Unk_SocketFormat("{0}/{1}/0", strBase, strFile);
    return strFull;
}

// @0x141026f00
CString FUN_141026f00(CString strPath)
{
    int nPos = strPath.Find(DAT_143accfc0, 0);
    if (nPos == -1)
        return CString("");
    CString strKind("");
    if (strPath.Find(".m2u", 0) >= 0)
    {
        strKind = "mxd2_pic";
    }
    else if (strPath.Find(".png", 0) >= 0 || strPath.Find(".jpg", 0) >= 0 || strPath.Find(".dds", 0) >= 0)
    {
        strKind = "mxd2_png";
    }
    else
    {
        MS2_ASSERT_AT(0x8a, 0);
        return CString("");
    }
    CString strBase = Unk_SocketFormat("{0}{1}/0", DAT_143accfc0, strKind);
    CString strRest = strPath.Mid(strBase.GetLength() + 1);
    int nLen = strRest.GetLength() - 2;
    strRest = strRest.Mid(0, nLen);
    strRest.Replace('_', '/');
    if (strPath.Find("_icon.png/0", 0) >= 0 && strRest.Find("/icon.png", 0) >= 0)
        strRest.Replace("/icon.png", "_icon.png");
    return strRest;
}

// @0x141027200
CString GetCacheKey(CString strName)
{
    if (DAT_1439f6efc == 0)
        return FUN_141026d10(strName);
    CString strKey = Unk_SocketFormat("{0}/{1}", DAT_143accfc0, strName);
    return strKey;
}

// @0x1410272e0
CString FUN_1410272e0(CString strUrl)
{
    if (DAT_1439f6efc == 0)
        return FUN_141026f00(strUrl);
    int nPos = strUrl.Find(DAT_143accfc0, 0);
    if (nPos == -1)
        return CString("");
    CString strFile = strUrl.Mid(DAT_143accfc0.GetLength() + 1);
    return strFile;
}

// @0x141027420
int FUN_141027420(CString strUrl)
{
    int nPos = strUrl.Find(DAT_143accfc0, 0);
    if (nPos == -1)
        return 0;
    return 1;
}

// @0x141027490
CString FUN_141027490(CString strId)
{
    CString strResult;
    ATL::CAtlArray<CString> parts;
    Unk_SplitA(const_cast<CStringA&>(strId), (ATL::CAtlArray<CStringA>*)&(parts), "/");
    if (parts.GetCount() == 5)
        strResult = Unk_SocketFormat("{0}{1}_{2}_{3}", parts[1], parts[2], parts[3], parts[4]);
    return strResult;
}

// @0x141027600
CString FUN_141027600(CString strId)
{
    CString strResult;
    ATL::CAtlArray<CString> parts;
    Unk_SplitA(const_cast<CStringA&>(strId), (ATL::CAtlArray<CStringA>*)&(parts), "/");
    if (parts.GetCount() == 6)
        strResult = Unk_SocketFormat("{0}{1}_{2}_{3}", parts[1], parts[2], parts[3], parts[5]);
    return strResult;
}

// @0x141027770
CString FUN_141027770(CString strId)
{
    CString strResult;
    ATL::CAtlArray<CString> parts;
    Unk_SplitA(const_cast<CStringA&>(strId), (ATL::CAtlArray<CStringA>*)&(parts), "/");
    if (parts.GetCount() == 3)
        strResult = Unk_SocketFormat("{0}", parts[2]);
    return strResult;
}

// @0x141027880

#ifdef MS2_GMS2
// @gms 0x1408d3320 ?FUN_141027880@@YA?AV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V12@@Z
#endif  // MS2_GMS2
#ifndef MS2_GMS2
CString FUN_141027880(const CString& strPath)
#else   // MS2_GMS2
CString FUN_141027880(CString strPath)
#endif  // !MS2_GMS2
{
    if (strPath.GetLength() == 0)
        return CString("");
    if (IsItemIconPath(strPath) == 1)
        return CString(strPath);
    if (strPath.Find("item/", 0) == -1)
        return CString("");
    if (strPath.Find(".m2u", 0) == -1)
        return CString("");
    CString strIcon(strPath);
    strIcon.Replace("item/", "itemicon/");
    strIcon.Replace(".m2u", ".png");
    return CString(strIcon);
}

// @0x141027a20

#ifdef MS2_GMS2
// @gms 0x1408d3480 ?FUN_141027a20@@YA?AV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V12@@Z
#endif  // MS2_GMS2
#ifndef MS2_GMS2
CString FUN_141027a20(const CString& strPath)
#else   // MS2_GMS2
CString FUN_141027a20(CString strPath)
#endif  // !MS2_GMS2
{
    if (strPath.GetLength() == 0)
        return CString("");
    if (IsBlueprintIconPath(strPath) == 1)
        return CString(strPath);
    if (strPath.Find("blueprint/", 0) == -1)
        return CString("");
    if (strPath.Find(".png", 0) == -1)
        return CString("");
    CString strIcon(strPath);
    strIcon.Replace(".png", "_icon.png");
    return CString(strIcon);
}

// @0x141027bb0
int IsItemIconPath(CString strPath)
{
    if (strPath.GetLength() == 0)
        return 0;
    if (strPath.Find("itemicon/", 0) == -1)
        return 0;
    if (strPath.Find(".png", 0) == -1)
        return 0;
    return 1;
}

// @0x141027c70
int IsBlueprintIconPath(CString strPath)
{
    if (strPath.GetLength() == 0)
        return 0;
    if (strPath.Find("blueprint/", 0) == -1)
        return 0;
    if (strPath.Find("_icon.png", 0) == -1)
        return 0;
    return 1;
}

// @0x141027d30
CString FUN_141027d30(int nKind)
{
    CString strDir;
    switch (nKind)
    {
    case 1:
        strDir = ".\\Custom\\Download\\Item";
        break;
    case 3:
        strDir = ".\\Custom\\Download";
        break;
    case 2:
        strDir = ".\\Custom\\Download\\Item";
        break;
    case 5:
        strDir = ".\\Custom\\Download\\Profile";
        break;
    case 0xc9:
        strDir = ".\\Custom\\Download\\Icon";
        break;
    case 6:
        strDir = ".\\Custom\\Download\\Guild";
        break;
    case 8:
        strDir = ".\\Custom\\Download\\Guild\\Poster";
        break;
    case 7:
        strDir = ".\\Custom\\Download\\Item";
        break;
    case 0xca:
        strDir = ".\\Custom\\Download\\BannderAd";
        break;
    case 0xcb:
        strDir = ".\\Custom\\Download\\CashshopBanner";
        break;
    case 0xcc:
        strDir = ".\\Custom\\Download\\MeratMarket\\Banner";
        break;
    case 0xcf:
        if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x108) != 0)
            strDir = ".\\Custom\\Download\\MeratMarket\\Special";
        else
            strDir = ".\\Custom\\Download\\MeratMarket\\Limited";
        break;
    case 0xd2:
        strDir = ".\\Custom\\Download\\MeratMarket\\HomeProduct";
        break;
    case 0xcd:
        strDir = ".\\Custom\\Download\\BannderAd";
        break;
    case 0xce:
        strDir = ".\\Custom\\Download\\BannderAd";
        break;
    case 9:
        strDir = ".\\Custom\\Download\\Blueprint";
        break;
    case 0xd1:
        strDir = ".\\Custom\\Download\\Blueprint";
        break;
    case 10:
        strDir = ".\\Custom\\Download\\WeddingProfile";
        break;
    default:
        MS2_ASSERT_AT(0x177, 0);
        break;
    }
    return strDir;
}

// @0x1410280d0
CString GetDownloadFilePath(int nKind, CString strName)
{
    if (reinterpret_cast<Unk_UgcGameRules*>(TSingleton<CGameEventValueManager>::GetInstance()) != 0)
    {
        if (TSingleton<CGameEventValueManager>::GetInstance()->GetShutdownValue(0xb)->IsShutdown(nKind))
            return CString("");
    }
    CString strPath;
    if (nKind == 3 || nKind == 1 || nKind == 2 || nKind == 7 || nKind == 5 || nKind == 6 || nKind == 10)
    {
        strPath = Unk_SocketFormat("{0}\\{1}", FUN_141027d30(nKind), FUN_141027490(strName));
    }
    else if (nKind == 8)
    {
        strPath = Unk_SocketFormat("{0}\\{1}", FUN_141027d30(nKind), FUN_141027600(strName));
    }
    else if (nKind == 0xce)
    {
        strPath = Unk_SocketFormat("{0}\\{1}", FUN_141027d30(nKind), FUN_141027770(strName));
    }
    else if (nKind == 0xc9)
    {
        CString strIcon = FUN_141027880(strName);
        strPath = Unk_SocketFormat("{0}\\{1}", FUN_141027d30(nKind), FUN_141027490(strIcon));
    }
    else if (nKind == 9)
    {
        strPath = Unk_SocketFormat("{0}\\{1}", FUN_141027d30(nKind), FUN_141027490(strName));
    }
    else if (nKind == 0xd1)
    {
        CString strIcon = FUN_141027a20(strName);
        strPath = Unk_SocketFormat("{0}\\{1}", FUN_141027d30(nKind), FUN_141027490(strIcon));
    }
    else
    {
        strPath.Format("%s\\%s", (const char*)FUN_141027d30(nKind), (const char*)strName);
    }
    return strPath;
}

// @0x141028910
CStringW FUN_141028910(int nKind)
{
    CString strDir;
    switch (nKind)
    {
    case 1:
        strDir = "./Custom/Equip";
        break;
    case 3:
        strDir = "./Custom/Banner";
        break;
    case 2:
        strDir = "./Custom/Cube";
        break;
    case 5:
        strDir = "./Custom/Profile";
        break;
    case 6:
        strDir = "./Custom/Guild";
        break;
    case 8:
        strDir = "./Custom/Guild/Poster";
        break;
    case 7:
        strDir = "./Custom/Ridee";
        break;
    default:
        MS2_ASSERT_AT(0x1c4, 0);
    }
    return FUN_14016a730(strDir, 0);
}

// @0x141028a90
CString GetProfileImagePath(CString strId, int bDefault)
{
    if (strId.IsEmpty() && bDefault == 1)
        return CString(GetCommonResource()->m_strNoProfile);
    CString strPath;
    strPath.Format("%s/%s", "./Custom/Download/Profile", (const char*)FUN_141027490(strId));
    return CString(strPath);
}

// @0x141028be0
CString FUN_141028be0(__int64 nId, const CString& strName, int bNoDownload, CString strUrl)
{
    {
        CBuddyManager::Ptr spBuddy = TSingleton<CBuddyManager>::GetInstance()->FindByAccount(nId);
        if (spBuddy.get() != 0)
        {
            if (spBuddy->FUN_1401cc5b0() != 0)
                return CString(GetCommonResource()->m_strBlockedProfile);
        }
    }
    if (!strName.IsEmpty())
    {
        CString strFile = GetDownloadFilePath(5, strName);
        CString strResult("");
        if (_waccess(FUN_14016a730(strFile, 0), 4) != 0)
        {
            TSingleton<CUgcManager>::GetInstance()->FUN_141884e30(DAT_143ab2830, 0, nId, strName, strUrl);
            strResult = (bNoDownload != 0) ? CString(GetCommonResource()->m_strNoProfile) : GetProfileImagePath(strName, 0);
        }
        else
        {
            strResult = GetProfileImagePath(strName, 0);
        }
        return CString(strResult);
    }
    return CString(GetCommonResource()->m_strNoProfile);
}

// @0x141029090
CString GetWeddingProfileImagePath(CString strId)
{
    if (strId.IsEmpty())
        return CString(GetCommonResource()->m_strNoProfile);
    CString strPath;
    strPath.Format("%s/%s", "./Custom/Download/WeddingProfile", (const char*)FUN_141027490(strId));
    return CString(strPath);
}

// @0x1410291d0
CString FUN_1410291d0(__int64 nId, const CString& strName)
{
    if (!strName.IsEmpty())
    {
        CString strFile = GetDownloadFilePath(10, strName);
        CString strResult("");
        if (_waccess(FUN_14016a730(strFile, 0), 4) != 0)
        {
            TSingleton<CUgcManager>::GetInstance()->FUN_141884fd0(DAT_143ab2830, 0, nId, strName);
            strResult = GetCommonResource()->m_strNoProfile;
        }
        else
        {
            strResult = GetWeddingProfileImagePath(strName);
        }
        return CString(strResult);
    }
    return CString(GetCommonResource()->m_strNoProfile);
}

// @0x141029440
CString GetGuildMarkPath(CString strId, int bDefault)
{
    if (strId.IsEmpty() && bDefault == 1)
        return CString(GetCommonResource()->m_strNoGuild);
    CString strPath;
    strPath.Format("%s/%s", "./Custom/Download/Guild", (const char*)FUN_141027490(strId));
    return CString(strPath);
}

// @0x141029590
CString FUN_141029590(unsigned __int64 nGuildId, const CString& strName, const CString& strUrl, CString strDefault)
{
    if (!strName.IsEmpty())
    {
        CString strFile = GetDownloadFilePath(6, strName);
        if (_waccess(FUN_14016a730(strFile, 0), 0) != 0)
        {
            TSingleton<CUgcManager>::GetInstance()->DownloadGuildMark(nGuildId, strName, strUrl);
            if (strDefault.GetLength() > 0)
                strFile = strDefault;
            else
                strFile = GetCommonResource()->m_strNoGuild;
        }
        else
        {
            strFile = GetGuildMarkPath(strName, 0);
        }
        return CString(strFile);
    }
    if (strDefault.GetLength() > 0)
        return CString(strDefault);
    return CString(GetCommonResource()->m_strNoGuild);
}

// @0x1410298b0
CString GetGuildPosterPath(CString strId)
{
    if (strId.IsEmpty())
        return CString();
    CString strPath;
    strPath.Format("%s/%s", "./Custom/Download/Guild/Poster", (const char*)FUN_141027600(strId));
    return CString(strPath);
}

// @0x1410299f0
CString FUN_1410299f0(unsigned __int64 nGuildId, const CString& strName, int nIndex, const CString& strUrl, bool bDownload)
{
    if (!strName.IsEmpty())
    {
        CString strFile = GetDownloadFilePath(8, strName);
        if (_waccess(FUN_14016a730(strFile, 0), 0) != 0)
        {
            if (bDownload)
                TSingleton<CUgcManager>::GetInstance()->DownloadGuildPoster(nGuildId, strName, nIndex, strUrl);
            strFile = GetCommonResource()->m_strNoGuild;
        }
        else
        {
            strFile = GetGuildPosterPath(strName);
        }
        return CString(strFile);
    }
    return CString(GetCommonResource()->m_strNoGuild);
}

// @0x141029ca0
CString FUN_141029ca0(const CString& strUrl)
{
    if (strUrl.IsEmpty())
        return CString();
    CString strName = FUN_14028d990(strUrl);
    if (strName.IsEmpty())
        return CString();
    CString strFile = GetDownloadFilePath(0xca, strName);
    if (_waccess(FUN_14016a730(strFile, 0), 0) != 0)
    {
        if (TSingleton<CUgcManager>::GetInstance() != 0)
            TSingleton<CUgcManager>::GetInstance()->DownloadEmptyBanner(strUrl);
    }
    else
    {
        return CString(strFile);
    }
    return CString();
}

// @0x141029ed0
CString FUN_141029ed0(int nKind, const CString& strUrl)
{
    if (strUrl.IsEmpty())
        return CString();
    CString strName = FUN_14028d990(strUrl);
    if (strName.IsEmpty())
        return CString();
    CString strFile = GetDownloadFilePath(nKind, strName);
    if (_waccess(FUN_14016a730(strFile, 0), 0) == 0)
        return CString(strFile);
    return CString();
}

// @0x14102a0b0
CString FUN_14102a0b0(int nKind, const CString& strKey, const CString& strUrl, CString strEntity)
{
    if (strUrl.IsEmpty())
        return CString();
    CString strName = FUN_14028d990(strUrl);
    if (strName.IsEmpty())
        return CString();
    CString strFile = GetDownloadFilePath(nKind, strName);
    if (_waccess(FUN_14016a730(strFile, 0), 0) != 0)
    {
        if (TSingleton<CUgcManager>::GetInstance() != 0)
        {
            MS2Ptr<CUgcShopBannerProxy> spProxy(new CUgcShopBannerProxy);
            spProxy->m_strKey = strKey;
            spProxy->m_strEntity = strEntity;
            TSingleton<CUgcManager>::GetInstance()->DownloadShopBannerWithProxy(spProxy, nKind, strUrl);
        }
    }
    else
    {
        return CString(strFile);
    }
    return CString();
}

// ---- the paths of the image upload ------------------------------------------------------------------------------------

// @0x14102a420
CStringW GetUploadDdsPath(const CStringW& strSrc)
{
    CStringW strPath;
    strPath.Format(L"%s\\upload.dds", (const wchar_t*)FUN_14016a730(".\\Custom\\Convert", 0));
#ifndef MS2_GMS2
    return CStringW(strPath);
#else   // MS2_GMS2
    return strPath;
#endif  // !MS2_GMS2
}

// @0x14102a4d0
CStringW GetUploadIconPath()
{
    CStringW strPath;
    strPath.Format(L"%s\\%s", (const wchar_t*)FUN_14016a730(".\\Custom\\Convert", 0), (const wchar_t*)FUN_14016a730("upload_i.png", 0));
#ifndef MS2_GMS2
    return CStringW(strPath);
#else   // MS2_GMS2
    return strPath;
#endif  // !MS2_GMS2
}

// @0x14102a5d0
CStringW FUN_14102a5d0(const CStringW& strPath)
{
    ATL::CAtlArray<CStringW> parts;
    int nError = SplitPath(strPath, parts);
    if (nError != 0)
        return CStringW(L"");
    CStringW strResult;
    strResult.Format(L"%s\\%s.png", (const wchar_t*)FUN_14016a730(".\\Custom\\Thumbnail", 0), (const wchar_t*)parts[2]);
    return CStringW(strResult);
}

// @0x14102a720
CStringW FUN_14102a720(const CStringW& strPath)
{
    ATL::CAtlArray<CStringW> parts;
    int nError = SplitPath(strPath, parts);
    if (nError != 0)
        return CStringW(L"");
    CStringW strResult;
    strResult.Format(L"%s\\%s.png", (const wchar_t*)FUN_14016a730(".\\Custom\\Convert", 0), (const wchar_t*)parts[2]);
    return CStringW(strResult);
}

// @0x14102a870
CStringW GetUploadM2uPath(const CStringW& strSrc)
{
    CStringW strPath;
    strPath.Format(L"%s\\upload.m2u", (const wchar_t*)FUN_14016a730(".\\Custom\\Convert", 0));
#ifndef MS2_GMS2
    return CStringW(strPath);
#else   // MS2_GMS2
    return strPath;
#endif  // !MS2_GMS2
}

// @0x14102a920
CStringW GetConvertDdsPath(const CStringW& strPath)
{
    ATL::CAtlArray<CStringW> parts;
    SplitPath(strPath, parts);
    if (parts.GetCount() != 4)
        return CStringW(L"");
    CStringW strResult;
    strResult.Format(L"%s\\%s.dds", (const wchar_t*)FUN_14016a730(".\\Custom\\Convert", 0), (const wchar_t*)parts.GetAt(2));
    return CStringW(strResult);
}

// @0x14102aa70
CStringW GetDecompressDdsPath(const CStringW& strSrc)
{
    CStringW strPath;
    strPath.Format(L"%s\\decompress.dds", (const wchar_t*)FUN_14016a730(".\\Custom\\Convert", 0));
    return CStringW(strPath);
}

// @0x14102ab20
int FUN_14102ab20(const CString& strPath, ATL::CAtlArray<CString>& out)
{
    CStringW strWide = FUN_14016a730(strPath, 0);
    ATL::CAtlArray<CStringW> parts;
    int nResult = SplitPath(strWide, parts);
    out.RemoveAll();
    for (unsigned i = 0; i < parts.GetCount(); i++)
        ((ATL::CAtlArray<ATL::CStringT<char, StrTraitMFC_DLL<char, ATL::ChTraitsCRT<char>>>, ATL::CElementTraits<ATL::CStringT<char, StrTraitMFC_DLL<char, ATL::ChTraitsCRT<char>>>>>*)&static_cast<class ATL::CAtlArray<class ATL::CStringT<char, class StrTraitMFC_DLL<char, class ATL::ChTraitsCRT<char>>>, class ATL::CElementTraits<class ATL::CStringT<char, class StrTraitMFC_DLL<char, class ATL::ChTraitsCRT<char>>>>>&>(out))->Add(FUN_1401d4330(parts[i], 0));
    return nResult;
}

// @0x14102ac40
int SplitPath(const CStringW& strPath, ATL::CAtlArray<CStringW>& parts)
{
    parts.RemoveAll();
    wchar_t szDir[256] = { 0 };
    wchar_t szDrive[3] = { 0 };
    wchar_t szName[256] = { 0 };
    wchar_t szExt[256] = { 0 };
    if (_waccess(strPath, 0) != 0)
        return 0x34;
    _wsplitpath_s(strPath, szDrive, 3, szDir, 0x100, szName, 0x100, szExt, 0x100);
    {
        CStringW strDrive(szDrive);
        ((ATL::CAtlArray<ATL::CStringT<wchar_t, StrTraitMFC_DLL<wchar_t, ATL::ChTraitsCRT<wchar_t>>>, ATL::CElementTraits<ATL::CStringT<wchar_t, StrTraitMFC_DLL<wchar_t, ATL::ChTraitsCRT<wchar_t>>>>>*)(void*)(&parts))->Add(strDrive);
    }
    {
        CStringW strDir(szDir);
        ((ATL::CAtlArray<ATL::CStringT<wchar_t, StrTraitMFC_DLL<wchar_t, ATL::ChTraitsCRT<wchar_t>>>, ATL::CElementTraits<ATL::CStringT<wchar_t, StrTraitMFC_DLL<wchar_t, ATL::ChTraitsCRT<wchar_t>>>>>*)(void*)(&parts))->Add(strDir);
    }
    {
        CStringW strName(szName);
        ((ATL::CAtlArray<ATL::CStringT<wchar_t, StrTraitMFC_DLL<wchar_t, ATL::ChTraitsCRT<wchar_t>>>, ATL::CElementTraits<ATL::CStringT<wchar_t, StrTraitMFC_DLL<wchar_t, ATL::ChTraitsCRT<wchar_t>>>>>*)(void*)(&parts))->Add(strName);
    }
    {
        CStringW strExt(szExt);
        ((ATL::CAtlArray<ATL::CStringT<wchar_t, StrTraitMFC_DLL<wchar_t, ATL::ChTraitsCRT<wchar_t>>>, ATL::CElementTraits<ATL::CStringT<wchar_t, StrTraitMFC_DLL<wchar_t, ATL::ChTraitsCRT<wchar_t>>>>>*)(void*)(&parts))->Add(strExt);
    }
    return 0;
}

// the memmove_s the ATL string copies inline
// @0x14102b3b0
MS2_EMIT_CRT_MEMMOVE_S_COPY(1);
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142cab560-0x142cab590 .text$yd
