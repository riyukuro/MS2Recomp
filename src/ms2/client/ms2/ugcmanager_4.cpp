// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). Fourth translation unit of the client UGC code (the queue
// entry client\ms2\ugcmanager.cpp spans four TUs; see ugcmanager.h): CUploadFile, a local image the player can
// upload, and CUgcManager, which drives the uploads (one CUgcUploadCtrl at a time, previewed by its dialog) and places
// the downloaded UGC images on the field objects.
// MS2-UNIT: client\ms2\ugcmanager.cpp#4
// MS2-RANGE: 0x14187e3d0-0x14189cd00 .text$mn
// MS2-RANGE: 0x14010f2d0-0x14010f440 .text$di
// MS2-RANGE: 0x142cbc530-0x142cbc5c0 .text$yd
// The CRBMap<int, int> walk (FUN_141883400) has its own copies here; the identical ones at 0x140ef0b00 / 0x140ef0b90 are another unit's.
// MS2-PIN: ?GetHeadPosition@?$CRBTree@HHV?$CElementTraits@H@ATL@@V12@@ATL@@QEBAPEAU__POSITION@@XZ 0x1418958c0
// MS2-PIN: ?GetNext@?$CRBTree@HHV?$CElementTraits@H@ATL@@V12@@ATL@@QEAAPEAVCPair@12@AEAPEAU__POSITION@@@Z 0x141895a40
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??$GetPropertyValue@Vutf8string@efd@@@Entity@egf@@QEBA?AW4PropertyResult@1@AEBVutf8string@efd@@AEAV34@@Z 0x141890b60 ; unique
// MS2-PIN: ?Allocate@?$Unk_UgcBoxPtr@V?$CRBMap@_KUReserveBannerInfo@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@UReserveBannerInfo@@@3@@ATL@@@@CAPEAV?$TPtredDummy@V?$CRBMap@_KUReserveBannerInfo@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@UReserveBannerInfo@@@3@@ATL@@@@PEAX@Z 0x141890bc0 ; unique
// MS2-PIN: ??$addressof@PEAU?$_Tree_node@U?$pair@$$CBV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V12@@std@@PEAX@std@@@std@@YAPEAPEAU?$_Tree_node@U?$pair@$$CBV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V12@@std@@PEAX@0@AEAPEAU10@@Z 0x141891e10 ; prop
// MS2-PIN: ?Value@?$Unk_UgcBoxPtr@V?$CRBMap@_KUReserveBannerInfo@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@UReserveBannerInfo@@@3@@ATL@@@@CAPEAV?$CRBMap@_KUReserveBannerInfo@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@UReserveBannerInfo@@@3@@ATL@@PEAV?$TPtredDummy@V?$CRBMap@_KUReserveBannerInfo@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@UReserveBannerInfo@@@3@@ATL@@@@@Z 0x141894050 ; unique
// MS2-PIN: ??B_bstr_t@@QEBAPEBDXZ 0x141894090 ; unique
// MS2-PIN: ?Find@?$CRBTree@HHV?$CElementTraits@H@ATL@@V12@@ATL@@IEBAPEAVCNode@12@H@Z 0x141894e70 ; unique
// MS2-PIN: ?GetKeyAt@?$CRBTree@HHV?$CElementTraits@H@ATL@@V12@@ATL@@QEBAAEBHPEAU__POSITION@@@Z 0x141895920 ; unique
// MS2-PIN: ?Maximum@?$CRBTree@HHV?$CElementTraits@H@ATL@@V12@@ATL@@IEBAPEAVCNode@12@PEAV312@@Z 0x141896fa0 ; unique
// MS2-PIN: ?Minimum@?$CRBTree@HHV?$CElementTraits@H@ATL@@V12@@ATL@@IEBAPEAVCNode@12@PEAV312@@Z 0x141897240 ; unique
// MS2-PIN: ?Predecessor@?$CRBTree@HHV?$CElementTraits@H@ATL@@V12@@ATL@@IEBAPEAVCNode@12@PEAV312@@Z 0x1418983f0 ; unique
// MS2-PIN: ?Successor@?$CRBTree@HHV?$CElementTraits@H@ATL@@V12@@ATL@@IEBAPEAVCNode@12@PEAV312@@Z 0x14189bcb0 ; unique
// MS2-PINS-END tplpin
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\ugcmanager.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/placeholder/header_statics_a.h"

#include <io.h>
#include <comutil.h>
#pragma comment(lib, "comsuppw.lib")   // _bstr_t (ResetDownloadDirectories)
#include <egf/Entity.h>
#include <NiImageConverter.h>
#include <NiDevImageConverter.h>
#include <NiRect.h>
#include <NiSourceTexture.h>
#include <NiTexturingProperty.h>

#include "ugcmanager.h"
#include "blockmanager.h"
#include "guildmanager.h"
#include "uiservice.h"
#include "uidialog.h"
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/clientconstants.h"
#include "statemanager.h"
#include "ridee.h"
#include "ms2/placeholder/cube.h"
#include "itemugcmesh.h"
#include "ms2/placeholder/cequipitem.h"
#include "ms2/placeholder/cugcdownloaddown.h"
#include "ms2/placeholder/cugcgetcosttable.h"
#include "ms2/placeholder/cinpacket.h"
#include "ms2/placeholder/clockcriticalsection.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/cugcmanager.h"
#include "ms2/placeholder/cugcuploadctrl.h"
#include "ms2/placeholder/delegate.h"
#include "ms2/placeholder/asobj.h"
#include "ms2/ms2format.h"
#include "ms2/placeholder/exception.h"
#include "ms2/commonfiles/filesystem.h"
#include "ms2/unnamed/unit_1401b6d10.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/client/ms2/inventory.h"
#include "ms2/client/ms2/bigdatalogsystem.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/placeholder/csoapclient.h"
#include "ms2/client/ms2/guildmanager.h"
#include "ms2/client/ms2/uiservice.h"
#include "ms2/client/ms2/statemanager.h"
#include "ms2/placeholder/fittingdollpc.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/client/ms2/camera.h"
#include "ms2/placeholder/blindmanager.h"
#include "ms2/placeholder/formatstringid.h"

#ifdef MS2_GMS2
#include "ms2/client/ms2/ugcasrow_gms2.h"
#endif  // MS2_GMS2

// ---- callees ------------------------------------------------------------------------------------------------------

void FUN_141275260(int nStringId, int nA, int nB);          // system message
#include "ms2/placeholder/blockformat.h"   // BlockFormat<...> over FUN_14028dee0 (commonutil.cpp)
//

// Block checks (blockmanager.cpp).
void FUN_140a30ad0(const BlockPtr& rec, int action, unsigned long long cb);
class Unk_InventoryStateManager* GetBlockManager();   // C3: was GetBlockManager

// The event log: "upload_exception" reports.
template <class A, class B> CString Unk_SocketFormat(const char* szFormat, const A& a, const B& b);   // C3: was FUN_140741200

// UGC paths.
CStringW FUN_141026b20(const CStringW& strTitle);           // the thumbnail dir of a file title
CStringW GetThumbnailFilePath(const CStringW& strTitle);           // the thumbnail file of a file title
CString FUN_14016a600(const wchar_t* psz, int nCodePage);   // wide to multi-byte
void FUN_1418fe1c0(const CString& strUrl);                  // open a web page

// The world service: the current map.
class Unk_UgcWearer;
class Unk_UgcWorld
{
public:
    PCBase* GetLocalPlayer();                                // the player
};
struct Unk_WsC_TagPtr : Unk_UgcBoxPtr<CAtlList<efd::SmartPointer<egf::Entity> > > {};   // WorldService::FUN_141bd0420's result (worldservice_1.cpp)

// The game settings; FUN_14036d570 tests a content switch.
class Unk_140166410* FUN_140166410();   // C3: was FUN_140166410

// A client config singleton; +0xb0 is the default UGC image.
class Unk_UgcClientPaths
{
public:
    void* m_pad[0xb0 / 8];
    CString m_strDefaultImage;                              // +0xb0
};
class Unk_SingletonObj* GetCommonResource();   // C3: was GetCommonResource
NiImageConverter* GetImageConverter();
extern NiTexture::FormatPrefs DAT_1439fc800;                // NiSourceTexture's default format preferences

extern unsigned DAT_143ab2830;                              // my character's job/type
extern __int64 DAT_143ab2820;                               // my account id
extern __int64 DAT_143ab2828;                               // my character id
extern int DAT_143ab2914;                                   // my level

// The player and its effect points (the profile shot).
Unk_UgcFileResult SaveUgcThumbnailImage(NiRect<unsigned int> kRect, int nTarget);   // ugcmanager.cpp#1
CStringW GetThumbnailDirectory();                                   // ".\Custom\Thumbnail"
CStringW FUN_141026920(int nType);                          // the upload directory of an upload kind

// C3: the character list entry is UICharacterListDialog::CCharacterInfo (cugcmanager.h includes uicharacterlistdialog.h);
// class Unk_CharListEntry : public CPtred
// {
// };

// Messages and strings.
class IMessageListener;
void ShowMessageBox(CStringW strMessage, int nType, void* pListener, CStringW strArg);   // message box
void FUN_140d73bc0(int nStringId, int nType, void* pListener, CStringW strArg);         // message box
CStringW GetStringCommonByKey(const CStringW& strKey);             // a string table entry by key
CStringW GetStringCommon(int nId);                            // a string table entry
FMT_VARIADIC_W(CStringW, FUN_14028dee0, int)                 // the string table formatter (formatstringid.h)
void FUN_140841420(CStringW& str);                         // lower case
CString FUN_1410272e0(CString strName);                     // the cache key of a downloaded file
int GetRandomRange(int nCount, int nUnused);                 // random index in [0, count)
CStringW FUN_140a2fcd0(__int64 tFrom, __int64 tTo);         // a remaining time text
void FUN_1412751b0(const CStringW& strText, int nType);     // chat notice
CStringW FUN_141b6e360(const CStringW& strDir, const wchar_t* szFilter, const CStringW& strFile);   // open-file dialog
int SplitPath(const CStringW& strPath, CAtlArray<CStringW>& parts);   // split a path (2: title, 3: extension)

// The upload kinds sent through the web server (0: through the game server).
int FUN_14088db30(int nType);

// The upload dialogs (vfunc_55: the dialog is closed).
class UIUGCImageUploadDialog : public UIDialog
{
public:
    void OnUploadResult(int nResult);
};
class UIUGCItemEditDialog : public UIDialog
{
public:
    void OnMakeResult(int nResult);
    void ClearItemName();                                   // drop the edited item
    void ShowRenameBox(MS2Ptr<CItem> spItem);               // the look of the edited item changed
};
class UIUGCBannerDialog : public UIDialog
{
public:
    void OnUploadResult(int nResult);
    int FUN_141b35540(MS2Ptr<CUgcPreReserve> spReserve);    // the reservations of the banner (0 = ok)
};
UIUGCItemEditDialog* GetUGCItemEditDialog(int nId);                // uiugccubepalettedialog.cpp


// The kinds whose upload is answered by the game server (0: the file goes through the web server first).
int FUN_14088db90(int nType);

// The character select dialog (0x4ef1): a character's new profile image.
// class UICharacterListDialog   // C3: member view (uicharacterlistdialog.h)
// {
// public:
//     class CCharacterInfo { public: unsigned __int64 FUN_1418e9cb0(); };   // the character id
//     void FUN_1418ed4e0(unsigned __int64 nId, CString str);
//     void FUN_1418ed5a0(unsigned __int64 nId, CString str);
// };
template <class T> T* Unk_MMDialog(int nId);   // C3: was FUN_140b72de0 (<UICharacterListDialog>, mentoringmanager.cpp)

// The download paths of the uploaded kinds 0xc9 / 0xd1.
#ifndef MS2_GMS2
CString FUN_141027880(const CString& strPath);
CString FUN_141027a20(const CString& strPath);
#else   // MS2_GMS2
CString FUN_141027880(CString strPath);
CString FUN_141027a20(CString strPath);
#endif  // !MS2_GMS2

// ---- the item records the download requests read ----

class Unk_ItemEquipData : public CItemData { };             // CItem::FUN_140527840's record (item.cpp)
#ifndef MS2_GMS2
int GetUgcKind(MS2Ptr<CItemData> spData);                // the UGC kind of an item record (1 equip, 2 cube, 7 mount, 9 blueprint)
#else   // MS2_GMS2
int GetUgcKind(int nItemId);                              // the UGC kind of an item id
#endif  // !MS2_GMS2
CString GetDownloadFilePath(int nKind, CString strUrl);           // the local file of a downloaded UGC url

// A cube item (cubeiteminfo.h; spelled here because that header has its own CUgcItemLook).
class CubeItemInfo : public CPtred
{
public:
    int FUN_1408b3860() const;                              // the cube has a UGC look
    int itemId;                                             // +0x18
    __int64 instanceId;                                     // +0x20
    int count;                                              // +0x28
    MS2Ptr<CUgcItemLook> look;                              // +0x30
};
MS2_CHECK_OFFSET(CubeItemInfo, look, 0x30);

// ---- Delegate<CString(const CString&)>: the url of a download kind ----

// The empty-delegate error.
// The implicit default ctor (0x14056be40): `throw InvalidCallException()` value-initialises (zero fill, then the ctor).
class InvalidCallException : public std::exception
{
};

template <class R>
R ThrowInvalidCall()
{
    throw InvalidCallException();
}

typedef Delegate<CString(const CString&)> Unk_UgcUrlFn;

#ifdef MS2_GMS2
// The url functions take the string by value here.
// @gms 0x140ce4e90 ??_G?$DelegateImpl@P6A?AV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V12@@Z@?$Delegate@$$A6A?AV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@AEBV12@@Z@@UEAAPEAXI@Z
#endif  // MS2_GMS2

template <> inline Unk_UgcUrlFn::DelegateImplBase::DelegateImplBase()
{
}
template <> inline Unk_UgcUrlFn::DelegateImplBase::~DelegateImplBase()
{
}
#ifndef MS2_GMS2
template <> template <> inline CString Unk_UgcUrlFn::DelegateImpl<CString (*)(const CString&)>::vfunc_2(const CString& a1)
#else   // MS2_GMS2
template <> template <> inline CString Unk_UgcUrlFn::DelegateImpl<CString (*)(CString)>::vfunc_2(const CString& a1)
#endif  // !MS2_GMS2
{
    return m_f(a1);
}
template <> inline Unk_UgcUrlFn::Delegate(const Delegate& o)
{
    if (o.m_pImpl == 0)
        m_pImpl = 0;
    else
        m_pImpl = o.m_pImpl->vfunc_1();
}
template <> inline Unk_UgcUrlFn::~Delegate()
{
    if (m_pImpl)
        delete m_pImpl;
}
template <> inline CString Unk_UgcUrlFn::operator()(const CString& a1) const
{
    if (m_pImpl == 0)
        ThrowInvalidCall<CString>();
    return m_pImpl->vfunc_2(a1);
}

// The day picked in the banner dialog.
struct Unk_BannerDay
{
    int m_0;                                                // +0x00
    int m_4;                                                // +0x04
    int m_nDate;                                            // +0x08
};

// The broken-down time (0x30 bytes, unit_14088dbf0) built by FUN_14088dfa0(out, time, hourOffset).
struct Unk_DateParts
{
    void* m_00;
    int m_date;                                             // +0x08
    int m_hour;                                             // +0x0c
    void* m_time;
    int m_year;
    int m_month;
    int m_day;
    int m_dow;
    int m_hour2;
    int m_minute;
};
MS2_CHECK_SIZE(Unk_DateParts, 0x30);
Unk_DateParts* FUN_14088dfa0(Unk_DateParts* out, __int64 t, int nHourOffset);
__int64 GetServerTime();                                    // the current time

// The scene-graph texture cache (ugcmanager.cpp#1 keeps the same declaration).
class Unk_UgcTextureCache
{
public:
    NiTexturePtr FUN_141553eb0(CString strPath, NiTexture* pkSelf);
};
class Unk_ResourceMgr* GetNifLoadingService();   // C3: was GetNifLoadingService
// A player in the field (Unk_UgcWorld::FUN_141bd1290 finds it by object id).
class Unk_UgcWearer : public PC
{
};
MS2Ptr<CItemData> FUN_14053f870(int nItemId);               // the table data of an item id
NiAVObject* FUN_141b6ef70(egf::EntityID id);                // the scene node of an entity
NiAVObjectPtr FindMeshByName(NiAVObjectPtr spRoot, const CString& strName);
int FUN_1414232f0(NiAVObjectPtr spMesh, NiTexturePtr spTexture);

NiAVObject* FUN_141b6efc0(egf::Entity* pEntity);            // the scene node of an entity
// Ridee::FUN_141707440 (ridee.h / pcbase.h) returns the mount's RideeItemInfo under this placeholder name.
class Unk_PCBaseComp_b18 : public RideeItemInfo
{
};

CStringW FUN_14016a730(const char* psz, int nCodePage);      // multi-byte to wide
CString FUN_1401d4330(const wchar_t* psz, int nCodePage);   // wide to multi-byte
// Hidden (reported) content.
class Unk_MeratBlindManager* GetBlindManager();   // C3: was GetBlindManager

unsigned __int64 FUN_14088dbf0(int nDate, int nHour);       // the reservation key of an hour
// The platform services: vfunc_54 sets a character's profile image (1 = changed).
class Unk_UgcPlatform
{
public:
    virtual void vfunc_0(); virtual void vfunc_1(); virtual void vfunc_2(); virtual void vfunc_3();
    virtual void vfunc_4(); virtual void vfunc_5(); virtual void vfunc_6(); virtual void vfunc_7();
    virtual void vfunc_8(); virtual void vfunc_9(); virtual void vfunc_10(); virtual void vfunc_11();
    virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14(); virtual void vfunc_15();
    virtual void vfunc_16(); virtual void vfunc_17(); virtual void vfunc_18(); virtual void vfunc_19();
    virtual void vfunc_20(); virtual void vfunc_21(); virtual void vfunc_22(); virtual void vfunc_23();
    virtual void vfunc_24(); virtual void vfunc_25(); virtual void vfunc_26(); virtual void vfunc_27();
    virtual void vfunc_28(); virtual void vfunc_29(); virtual void vfunc_30(); virtual void vfunc_31();
    virtual void vfunc_32(); virtual void vfunc_33(); virtual void vfunc_34(); virtual void vfunc_35();
    virtual void vfunc_36(); virtual void vfunc_37(); virtual void vfunc_38(); virtual void vfunc_39();
    virtual void vfunc_40(); virtual void vfunc_41(); virtual void vfunc_42(); virtual void vfunc_43();
    virtual void vfunc_44(); virtual void vfunc_45(); virtual void vfunc_46(); virtual void vfunc_47();
    virtual void vfunc_48(); virtual void vfunc_49(); virtual void vfunc_50(); virtual void vfunc_51();
    virtual void vfunc_52(); virtual void vfunc_53();
    virtual int vfunc_54(CStringW strPath, CStringW strArg, int nKind, CStringW strUrl);
};
class IClientPlatform* GetClientPlatform();   // C3: was void* FUN_140d86260()

void FUN_1410268a0(CString strA, CString strB);

// The UGC part of an item (commonfiles\item.cpp; CItem::FUN_1405278d0 returns its Unk_ItemUgcInfo prefix view): only the
// blueprint setter is used here.
class CItemUgc : public CPtred
{
public:
    void SetBlueprint(CBlueprintItemData* pBlueprint);     // copy the blueprint data
};

// The item containers: the bag and the cube fallback inventory (unit_14092f420.cpp / uicommon.cpp).
extern Unk_Inventory g_143ab2a90;
#include "ms2/client/ms2/warehouseitem.h"     // DAT_143ab2e20, the warehouse item table
#include "ms2/placeholder/uiugceventdispatcher.h"

// The blueprint create dialog (0x4f7b; uiitemblueprintcreatedialog.cpp).
class Unk_BpItem;
class UIItemBlueprintCreateDialog : public UIDialog
{
public:
    void OnItemEditComplete(Unk_BpItem*);   // 0x140c36b40 (uiitemblueprintcreatedialog.h's signature)
};
template <class T> T* GetItemUseDialog(int nId);   // C3: was FUN_140d27260 (<UIItemBlueprintCreateDialog>)

#ifdef MS2_GMS2
// The same lookup, expanded in the image.
template <class T> MS2_GMS2_FIND_UI(T*, FindItemUseDialog, T, int)
#endif  // MS2_GMS2

// The UGC events (vfunc_1: a character's profile image changed).
class Unk_UgcEventHub
{
public:
    virtual void vfunc_0();
    virtual void vfunc_1(__int64 characterId, CString strUrl);
};

CString FUN_141028be0(__int64 characterId, const CString& strUrl, int nSize, CString strExt);   // the profile image file
CStringW BlockFormat(int nId);
void ShowSystemNotice(const CStringW& strText, int nA, int nB);

// The open dialog of a UI id (0 when it is not created).
template <class T>
T* UgcFindDialog(eUIClassID nId)
{
    if (TSingleton<CUIService>::GetInstance() != 0)
    {
        MS2Ptr<UIObject> spObject = TSingleton<CUIService>::GetInstance()->FindObject(nId);
        if (spObject.get() != 0)
            return dynamic_cast<T*>((UIObject*)spObject);
    }
    return 0;
}

// ---- CUploadFile ----------------------------------------------------------------------------------------------------

// @0x14187e3d0
static HRESULT FUN_14187e3d0(unsigned uA, unsigned uB, unsigned* puOut)
{
    unsigned long long ull64Result = (unsigned long long)uA * uB;
    if (ull64Result <= 0xffffffffull)
    {
        *puOut = (unsigned)ull64Result;
        return 0;
    }
    return 0x80070216;
}

// @0x14187e420
CUploadFile::CUploadFile()
{
    m_strPath = "";
    m_strName = "";
    m_strThumbDir = "";
    m_tWrite = 0;
    m_tCreate = 0;
}

// @0x14187e540
void CUploadFile::Set(const CStringW& strPath, const CStringW& strName, __int64 tWrite, __int64 tCreate, int bThumbnail)
{
    m_strPath = strPath;
    m_strName = strName;
    m_tWrite = tWrite;
    m_tCreate = tCreate;
    if (m_strPath.GetLength() > 0)
        SplitPath(bThumbnail);
}
MS2_REPLACE_METHOD(0x14187e540, CUploadFile, Set, 139, 0x7EDB6D2E);

// @0x14187e5e0
void CUploadFile::SetInDir(const CStringW& strFile, const CStringW& strDir, __int64 tWrite, __int64 tCreate, int bThumbnail)
{
    CStringW strPath;
    strPath.Format(L"%s\\%s", (const wchar_t*)strDir, (const wchar_t*)strFile);
    wchar_t szDir[0x100] = {0};
    wchar_t szDrive[3] = {0};
    wchar_t szFname[0x100] = {0};
    wchar_t szExt[0x100] = {0};
    wchar_t szFullPath[0x104] = {0};
    _wfullpath(szFullPath, strPath, 0x104);
    _wsplitpath_s(szFullPath, szDrive, 3, szDir, 0x100, szFname, 0x100, szExt, 0x100);
    CStringW strName;
    strName.Format(L"%s%s", szFname, szExt);
    CStringW strFullPath(szFullPath);
    Set(strFullPath, strName, tWrite, tCreate, bThumbnail);
}
MS2_REPLACE_METHOD(0x14187e5e0, CUploadFile, SetInDir, 528, 0x863F1F56);

// @0x14187e800
void CUploadFile::SplitPath(int bThumbnail)
{
    wchar_t szDir[0x100] = {0};
    wchar_t szDrive[3] = {0};
    wchar_t szFname[0x100] = {0};
    wchar_t szExt[0x100] = {0};
    _wsplitpath_s(m_strPath, szDrive, 3, szDir, 0x100, szFname, 0x100, szExt, 0x100);
    m_strTitle = szFname;
    m_strExt = szExt;
    if (bThumbnail)
    {
        m_strThumbDir = FUN_141026b20(m_strTitle);
        m_strThumbPath = GetThumbnailFilePath(m_strTitle);
    }
}
MS2_REPLACE_METHOD(0x14187e800, CUploadFile, SplitPath, 485, 0xDC987C7C);

// @0x14187e9f0
CStringW CUploadFile::GetPath()
{
    return m_strPath;
}
MS2_REPLACE_METHOD(0x14187e9f0, CUploadFile, GetPath, 66, 0x37CE10B6);

// @0x14187ea40
CStringW CUploadFile::GetName()
{
    return m_strName;
}
MS2_REPLACE_METHOD(0x14187ea40, CUploadFile, GetName, 66, 0x08C01E6E);

// @0x14187ea90
__int64 CUploadFile::GetCreateTime()
{
    return m_tCreate;
}
MS2_REPLACE_METHOD(0x14187ea90, CUploadFile, GetCreateTime, 15, 0xAC153A31);

// @0x14187eab0
__int64 CUploadFile::GetWriteTime()
{
    return m_tWrite;
}
MS2_REPLACE_METHOD(0x14187eab0, CUploadFile, GetWriteTime, 15, 0x9BD8F6D9);

// @0x14187ead0
void CUploadFile::SetWriteTime(__int64 t)
{
    m_tWrite = t;
}
MS2_REPLACE_METHOD(0x14187ead0, CUploadFile, SetWriteTime, 25, 0x8BB2CE0B);

// @0x14187eaf0
CStringW CUploadFile::GetTitle()
{
    return m_strTitle;
}
MS2_REPLACE_METHOD(0x14187eaf0, CUploadFile, GetTitle, 66, 0x2AAFA1AF);

// @0x14187eb40
CStringW CUploadFile::GetExt()
{
    return m_strExt;
}
MS2_REPLACE_METHOD(0x14187eb40, CUploadFile, GetExt, 66, 0xD06E5437);

// @0x14187eb90
CStringW CUploadFile::GetThumbnailDir()
{
    return m_strThumbDir;
}
MS2_REPLACE_METHOD(0x14187eb90, CUploadFile, GetThumbnailDir, 66, 0x2179929F);

// @0x14187ebe0
CStringW CUploadFile::GetThumbnailPath()
{
    return m_strThumbPath;
}
MS2_REPLACE_METHOD(0x14187ebe0, CUploadFile, GetThumbnailPath, 66, 0x8E9033F0);

// @0x14187ec30
// Picks up a newer write time of the file (1 when it changed). The changed path returns without closing the find
// handle.
int CUploadFile::Refresh()
{
    WIN32_FIND_DATAW fd;
    CStringW strPath = GetPath();
    HANDLE hFind = FindFirstFileW(strPath, &fd);
    if (hFind != INVALID_HANDLE_VALUE)
    {
        CFileTime ft(fd.ftLastWriteTime);
        __int64 tWrite = ft.GetTime();
        if (tWrite != GetWriteTime())
        {
            SetWriteTime(tWrite);
            return 1;
        }
        FindClose(hFind);
    }
    return 0;
}
MS2_REPLACE_METHOD(0x14187ec30, CUploadFile, Refresh, 247, 0x0356DFCE);

// ---- CUgcManager ----------------------------------------------------------------------------------------------------

// @0x14187ed30
CUgcManager::CUgcManager()
    : m_bReserveChanged(false)
{
    FUN_14188aae0();
    CreateCustomDirectories();
    InitExtensions();
    ExtractBundledImages();
    CFieldBannerData::LoadTable();
    m_bLocked = 0;
    m_n1a0 = 0;
    m_str1a8 = "";
    m_nMode = 0;
    {
        NiPixelDataPtr spPixelData = NiDynamicCast(NiDevImageConverter, GetImageConverter())->ReadImageFile((const char*)((class Unk_UgcClientPaths*)GetCommonResource())->m_strDefaultImage, NULL);
        m_spDefaultTexture = NiSourceTexture::Create(spPixelData, DAT_1439fc800, true);
    }
    m_str1b0 = "";
    m_str1b8 = "";
}

// @0x14187eff0
CUgcManager::~CUgcManager()
{
    m_files.RemoveAll();
    m_extensions.RemoveAll();
    m_mapBanner.RemoveAll();
    m_mapReserve.RemoveAll();
    DeleteThumbnails();
    ResetDownloadDirectories();
    DeleteMappedFiles();
}

// @0x14187f1c0
void CUgcManager::Update()
{
    FUN_14188bbb0();
    FUN_14188bce0();
}
MS2_REPLACE_METHOD(0x14187f1c0, CUgcManager, Update, 34, 0x49B3FE8B);

// @0x14187f1f0
void CUgcManager::SetInitialized()
{
    m_bInit = 1;
}
MS2_REPLACE_METHOD(0x14187f1f0, CUgcManager, SetInitialized, 18, 0x5C8C4550);

// @0x14187f210
// The message of an upload result (0 and 0x7a have none).
CStringW CUgcManager::GetUploadResultMessage(int nResult)
{
    if (nResult == 0)
        return L"";
    if (nResult == 0x7a)
        return L"";
    CStringW str = BlockFormat<int>(0x461, nResult);
    return str;
}
MS2_REPLACE_METHOD(0x14187f210, CUgcManager, GetUploadResultMessage, 191, 0x9CA67996);

// @0x14187f2e0
CStringW CUgcManager::GetUploadResultText(int nResult)
{
    if (nResult == 0)
        return L"";
    CStringW str = BlockFormat<int>(0x461, nResult);
    return str;
}
MS2_REPLACE_METHOD(0x14187f2e0, CUgcManager, GetUploadResultText, 148, 0xF1F496B5);

// @0x14187f380
void CUgcManager::SetMode(int nMode)
{
    if (m_nMode == nMode)
        return;
    m_nMode = nMode;
}
MS2_REPLACE_METHOD(0x14187f380, CUgcManager, SetMode, 38, 0xAD7901CA);

// @0x14187f3b0
int CUgcManager::GetMode()
{
    return m_nMode;
}
MS2_REPLACE_METHOD(0x14187f3b0, CUgcManager, GetMode, 14, 0xCAA08B3B);

// @0x14187f3d0
bool CUgcManager::OpenEquipUpload()
{
    if (OpenExclusiveUploadDialog(0x4e69) == 0)
        return false;
    return BeginUpload();
}
MS2_REPLACE_METHOD(0x14187f3d0, CUgcManager, OpenEquipUpload, 47, 0x4A711FC7);

// @0x14187f410
// Starts an equip upload (dialog 0x4e69).
bool /*GMS2 __forceinline bool*/ CUgcManager::BeginUpload()
{
    {
        int nAction = 3 /*GMS2 4*/;
        BlockPtr blocked = ((class CBlockManager*)GetBlockManager())->FindBlockedAction(nAction);
        if (blocked.get() != 0)
        {
            FUN_140a30ad0(blocked, nAction, 0);
            return false;
        }
    }
    if (GetMode() == 1)
    {
        FUN_141275260(0x2e7, 1, 1);
        return false;
    }
    int nType = 0;
    MS2Ptr<CUgcUploadCtrl> spCtrl(new CUgcUploadCtrl());
    spCtrl->SetKind(nType);
    SetCurrentUpload(spCtrl);
    spCtrl->SetDialog(0x4e69);
    return true;
}
MS2_REPLACE_METHOD(0x14187f410, CUgcManager, BeginUpload, 373, 0x37EF1166);

// @0x14187f590
// Starts the banner upload of a banner object (the entity's banner id); a rolling banner or an ad banner with a web
// page opens the page instead.
void CUgcManager::OpenBannerUpload(efd::SmartPointer<egf::Entity> spEntity)
{
    if (GetMode() == 1)
    {
        FUN_141275260(0x2e7, 1, 1);
        return;
    }
    if (spEntity == (egf::Entity*)NULL)
        return;
    int nProperty = 0;
    spEntity->GetPropertyValue(0x819a96c0, nProperty);
    unsigned nMapId = WorldService::GetInstance()->GetFieldId();
    int nBannerId = nProperty;
    Unk_BannerPtr spBanner = CFieldBannerData::GetBanner(nBannerId);
    if (spBanner == NULL)
        return;
    if (spBanner->m_nField != nMapId)
        return;
    MS2Ptr<CUgcBannerRollingImage> spRolling = FindRollingImageByBanner(nBannerId);
    if (spRolling.get() != 0 && !spRolling->m_str50.IsEmpty())
    {
        CStringW strUrl = spRolling->m_str50;
        FUN_1418fe1c0(FUN_14016a600(strUrl, 0));
        return;
    }
    if (spBanner->m_bAdmin == true && DAT_143ab2914 < 0x32)
    {
        FUN_141275260(0x2e6, 1, 0);
        return;
    }
    {
        BlockPtr blocked = ((class CBlockManager*)GetBlockManager())->FindBlockedAction(5);
        if (blocked.get() != 0)
        {
            FUN_140a30ad0(blocked, 5, 0);
            return;
        }
    }
    if (spBanner->m_nAd == 2 && !spBanner->m_strWebOpenURL.IsEmpty())
    {
        FUN_1418fe1c0(spBanner->m_strWebOpenURL);
        return;
    }
    int nType = 3;
    int nDialog = 0;
#ifndef MS2_GMS2
    if (spBanner->m_nAd == 1)
        nDialog = 0x4e70;
    else if (spBanner->m_nAd == 0)
        nDialog = 0x4e56;
#else   // MS2_GMS2
    if (spBanner->m_nAd == 1)
        nDialog = 0x4e71;
    else
        nDialog = spBanner->m_nAd == 0 ? 0x4e56 : 0;
#endif  // !MS2_GMS2
    if (OpenExclusiveUploadDialog(nDialog) == 0)
        return;
    MS2Ptr<CUgcViewerBanner> spViewer(new CUgcViewerBanner());
    spViewer->FUN_1418a0f90(nBannerId);
    MS2Ptr<CUgcUploadCtrl> spCtrl(new CUgcUploadCtrl());
    spCtrl->SetKind(nType);
#ifndef MS2_GMS2
    spCtrl->m_spViewer = spViewer;
#else   // MS2_GMS2
    spCtrl->m_spViewer.AssignRaw((IUgcViewer*)spViewer.get());
#endif  // !MS2_GMS2
    SetCurrentUpload(spCtrl);
    spCtrl->SetDialog(nDialog);
    TSingleton<CUIService>::GetInstance()->ToggleDialog((eUIClassID)nDialog);
}
MS2_REPLACE_METHOD(0x14187f590, CUgcManager, OpenBannerUpload, 1434, 0x6D889E75);

// @0x14187fb30
// Starts the profile image upload.
void CUgcManager::OpenProfileUpload()
{
    if (GetMode() == 1)
    {
        FUN_141275260(0x2e7, 1, 1);
        return;
    }
    {
        BlockPtr blocked = ((class CBlockManager*)GetBlockManager())->FindBlockedAction(3);
        if (blocked.get() != 0)
        {
            FUN_140a30ad0(blocked, 3, 0);
            return;
        }
    }
    if (OpenExclusiveUploadDialog(0x4e56) == 0)
        return;
    MS2Ptr<CUgcViewerProfile> spViewer(new CUgcViewerProfile());
    spViewer->m_user.m_nType = DAT_143ab2830;
    spViewer->m_user.m_accountId = DAT_143ab2820;
    spViewer->m_user.m_characterId = DAT_143ab2828;
    MS2Ptr<CUgcUploadCtrl> spCtrl(new CUgcUploadCtrl());
    spCtrl->SetKind(5);
#ifndef MS2_GMS2
    spCtrl->m_spViewer = spViewer;
#else   // MS2_GMS2
    spCtrl->m_spViewer.AssignRaw((IUgcViewer*)spViewer.get());
#endif  // !MS2_GMS2
    SetCurrentUpload(spCtrl);
    spCtrl->SetDialog(0x4e56);
    TSingleton<CUIService>::GetInstance()->ToggleDialog(eUI_4e56);
}
MS2_REPLACE_METHOD(0x14187fb30, CUgcManager, OpenProfileUpload, 576, 0x62F8DDA3);

bool IsWeddingEnabled();                                       // the wedding profile can be changed

// @0x14187fd80
// Starts the wedding profile image upload.
void CUgcManager::OpenWeddingProfileUpload()
{
    if (GetMode() == 1)
    {
        FUN_141275260(0x2e7, 1, 1);
        return;
    }
    {
        BlockPtr blocked = ((class CBlockManager*)GetBlockManager())->FindBlockedAction(3);
        if (blocked.get() != 0)
        {
            FUN_140a30ad0(blocked, 3, 0);
            return;
        }
    }
    if (!IsWeddingEnabled())
        return;
    if (OpenExclusiveUploadDialog(0x4e56) == 0)
        return;
    MS2Ptr<CUgcViewerWeddingProfile> spViewer(new CUgcViewerWeddingProfile());
    spViewer->m_user.m_nType = DAT_143ab2830;
    spViewer->m_user.m_accountId = DAT_143ab2820;
    spViewer->m_user.m_characterId = DAT_143ab2828;
    MS2Ptr<CUgcUploadCtrl> spCtrl(new CUgcUploadCtrl());
    spCtrl->SetKind(10);
#ifndef MS2_GMS2
    spCtrl->m_spViewer = spViewer;
#else   // MS2_GMS2
    spCtrl->m_spViewer.AssignRaw((IUgcViewer*)spViewer.get());
#endif  // !MS2_GMS2
    SetCurrentUpload(spCtrl);
    spCtrl->SetDialog(0x4e56);
    TSingleton<CUIService>::GetInstance()->ToggleDialog(eUI_4e56);
}
MS2_REPLACE_METHOD(0x14187fd80, CUgcManager, OpenWeddingProfileUpload, 593, 0x14D4A975);

// @0x14187ffe0
// Starts the guild mark upload.
void CUgcManager::OpenGuildMarkUpload()
{
    if (GetMode() == 1)
    {
        FUN_141275260(0x2e7, 1, 1);
        return;
    }
    {
        BlockPtr blocked = ((class CBlockManager*)GetBlockManager())->FindBlockedAction(8);
        if (blocked.get() != 0)
        {
            FUN_140a30ad0(blocked, 8, 0);
            return;
        }
    }
    if (OpenExclusiveUploadDialog(0x4e56) == 0)
        return;
    __int64 nGuildId = TSingleton<CGuildManager>::GetInstance()->GetGuildId();
    if (nGuildId == 0)
        return;
    MS2Ptr<CUgcViewerGuildMark> spViewer(new CUgcViewerGuildMark());
    spViewer->m_mark.m_nGuildId = nGuildId;
    MS2Ptr<CUgcUploadCtrl> spCtrl(new CUgcUploadCtrl());
    spCtrl->SetKind(6);
#ifndef MS2_GMS2
    spCtrl->m_spViewer = spViewer;
#else   // MS2_GMS2
    spCtrl->m_spViewer.AssignRaw((IUgcViewer*)spViewer.get());
#endif  // !MS2_GMS2
    SetCurrentUpload(spCtrl);
    spCtrl->SetDialog(0x4e56);
    TSingleton<CUIService>::GetInstance()->ToggleDialog(eUI_4e56);
}
MS2_REPLACE_METHOD(0x14187ffe0, CUgcManager, OpenGuildMarkUpload, 575, 0xFFED958F);

// @0x141880230
// Starts the guild poster upload of a poster slot.
void CUgcManager::OpenGuildPosterUpload(CString strName, int nIndex)
{
    if (GetMode() == 1)
    {
        FUN_141275260(0x2e7, 1, 1);
        return;
    }
    if (OpenExclusiveUploadDialog(0x4e56) == 0)
        return;
    __int64 nGuildId = TSingleton<CGuildManager>::GetInstance()->GetGuildId();
    if (nGuildId == 0)
        return;
    MS2Ptr<CUgcViewerGuildPoster> spViewer(new CUgcViewerGuildPoster());
    spViewer->m_poster.m_nGuildId = nGuildId;
    spViewer->m_poster.m_strName = strName;
    spViewer->m_poster.m_nIndex = nIndex;
    MS2Ptr<CUgcUploadCtrl> spCtrl(new CUgcUploadCtrl());
    spCtrl->SetKind(8);
#ifndef MS2_GMS2
    spCtrl->m_spViewer = spViewer;
#else   // MS2_GMS2
    spCtrl->m_spViewer.AssignRaw((IUgcViewer*)spViewer.get());
#endif  // !MS2_GMS2
    SetCurrentUpload(spCtrl);
    spCtrl->SetDialog(0x4e56);
    TSingleton<CUIService>::GetInstance()->ToggleDialog(eUI_4e56);
}
MS2_REPLACE_METHOD(0x141880230, CUgcManager, OpenGuildPosterUpload, 598, 0x8F015935);

// @0x141880490
// Shows a prepared upload in the upload dialog.
bool CUgcManager::ShowUploadInDialog(MS2Ptr<CUgcUploadCtrl> spCtrl)
{
    if (spCtrl == 0)
        return false;
    if (GetMode() == 1)
    {
        FUN_141275260(0x2e7, 1, 1);
        return false;
    }
    if (!((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0xe9))
        return false;
    TSingleton<CUIService>::GetInstance()->RequestCloseDialog(eUI_4e56);
    if (OpenExclusiveUploadDialog(0x4e56) == 0)
        return false;
    SetCurrentUpload(spCtrl);
    spCtrl->SetDialog(0x4e56);
    TSingleton<CUIService>::GetInstance()->ToggleDialog(eUI_4e56);
    return true;
}
MS2_REPLACE_METHOD(0x141880490, CUgcManager, ShowUploadInDialog, 348, 0xE6E12340);

// @0x141880600
// Uploads a shot of a character as its profile image: the screen rect between the "Eff_UI" and "Eff_Body" points of
// the player, saved as a thumbnail image (the character list dialog asks for it).
void CUgcManager::FUN_141880600(MS2Ptr<UICharacterListDialog::CCharacterInfo> spEntry)
{
    if (spEntry == 0)
        return;
    efd::Point3 kA;
    efd::Point3 kB;
    if (WorldService::GetInstance()->FUN_141bd0dd0(reinterpret_cast<Vector3*>(&kB), reinterpret_cast<Vector3*>(&kA)) == 0)
        return;
    PCBase* pPlayer = ((PCBase*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return;
    NiAVObject* pUI = ((class PCBase*)(class PCBase*)(pPlayer))->FUN_141675150("Eff_UI");
    if (pUI == 0)
        return;
    NiAVObject* pBody = ((class PCBase*)(class PCBase*)(pPlayer))->FUN_141675150("Eff_Body");
    if (pBody == 0)
        return;
    efd::Point3 kTop;
    efd::Point3 kBottom;
    NiRect<unsigned int> kRect;
    if (!TSingleton<CameraMgr>::GetInstance()->FUN_140af0700(reinterpret_cast<const efd::Point3&>(pUI->GetWorldTranslate()), reinterpret_cast<NiPoint3&>(kTop)) || !TSingleton<CameraMgr>::GetInstance()->FUN_140af0700(reinterpret_cast<const efd::Point3&>(pBody->GetWorldTranslate()), reinterpret_cast<NiPoint3&>(kBottom)))
        return;
    int n = (int)(kBottom.y - kTop.y);
    int nMargin = (int)(n * 0.2f);
    kRect.m_top = (unsigned int)(kTop.y + nMargin);
    kRect.m_bottom = (unsigned int)(kBottom.y - nMargin * 0.5f);
    n = kRect.m_bottom - kRect.m_top;
    n = (int)(n * 0.5);
    kRect.m_left = (unsigned int)(kTop.x - n);
    kRect.m_right = (unsigned int)(kTop.x + n);
    Unk_UgcFileResult result = SaveUgcThumbnailImage(kRect, 1);
    if (result.m_nResult != 0)
        return;
    MS2Ptr<CUgcViewerProfile> spViewer(new CUgcViewerProfile());
    spViewer->m_user.m_nType = DAT_143ab2830;
    spViewer->m_user.m_accountId = DAT_143ab2820;
    spViewer->m_user.m_characterId = spEntry->FUN_1418e9cb0();
    MS2Ptr<CUploadFile> spFile(new CUploadFile());
    spFile->SetInDir(result.m_strPath, GetThumbnailDirectory(), 0, 0, 1);
    MS2Ptr<CUgcUploadCtrl> spCtrl(new CUgcUploadCtrl());
    spCtrl->SetKind(5);
#ifndef MS2_GMS2
    CUgcUserProxy* pUser = &spCtrl->m_user;
    pUser->CopyFrom(&spViewer->m_user);
    spCtrl->m_spViewer = spViewer;
#else   // MS2_GMS2
    spCtrl->m_user.CopyFrom(&spViewer->m_user);
    spCtrl->m_spViewer.AssignRaw((IUgcViewer*)spViewer.get());
#endif  // !MS2_GMS2
    spCtrl->m_spFile = spFile;
    SetCurrentUpload(spCtrl);
    FUN_141882020();
}
MS2_REPLACE_METHOD(0x141880600, CUgcManager, FUN_141880600, 1671, 0xC6FE0D7E);

// @0x141880c90
// Uploads a local image file as the player's profile image.
void CUgcManager::FUN_141880c90(MS2Ptr<CUploadFile> spFile)
{
    if (spFile == 0)
        return;
    PCBase* pPlayer = ((PCBase*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return;
    MS2Ptr<CUgcViewerProfile> spViewer(new CUgcViewerProfile());
    spViewer->m_user.m_nType = DAT_143ab2830;
    spViewer->m_user.m_accountId = DAT_143ab2820;
    spViewer->m_user.m_characterId = ((class PCBase*)(class PCBase*)(pPlayer))->FUN_141656a80();
    MS2Ptr<CUgcUploadCtrl> spCtrl(new CUgcUploadCtrl());
    spCtrl->SetKind(5);
#ifndef MS2_GMS2
    spCtrl->m_spViewer = spViewer;
#else   // MS2_GMS2
    spCtrl->m_spViewer.AssignRaw((IUgcViewer*)spViewer.get());
#endif  // !MS2_GMS2
    spCtrl->m_spFile = spFile;
    SetCurrentUpload(spCtrl);
    FUN_141882020();
}
MS2_REPLACE_METHOD(0x141880c90, CUgcManager, FUN_141880c90, 541, 0x9E8226C4);

// @0x141880ec0
// The server answered the current upload; a finished upload unlocks the manager and is dropped.
void CUgcManager::OnUploadResult(int nResult)
{
    int bDone = 0;
    if (Unk_LockGuard guard = m_lock)
    {
        __assume(0);
    }
    else
    {
        if (m_spUpload == 0)
            return;
        m_spUpload->FUN_1418a3af0(nResult);
        if (m_spUpload->m_upload.m_nType == 0)
            bDone = 1;
    }
    if (bDone)
    {
        UnlockUpload();
        SetCurrentUpload(MS2Ptr<CUgcUploadCtrl>(0));
    }
}
MS2_REPLACE_METHOD(0x141880ec0, CUgcManager, OnUploadResult, 247, 0xFBC31B7B);

// @0x141880fc0
// 1 when the viewer of the current upload has content to send.
int CUgcManager::HasViewerContent()
{
    MS2Ptr<CUgcUploadCtrl> spCtrl = GetCurrentUpload();
    if (spCtrl == 0)
        return 0;
    if (spCtrl->m_spViewer == 0)
        return 0;
    int bContent = spCtrl->m_spViewer->vfunc_2();
    if (bContent == 0)
        return 0;
    return 1;
}
MS2_REPLACE_METHOD(0x141880fc0, CUgcManager, HasViewerContent, 244, 0xF93135EB);

// @0x1418810c0
// Lets the player pick a design image (at most UGCImgUploadSizeLimit pixels wide and high) and copies it into the
// upload directory of the current upload kind.
int CUgcManager::FUN_1418810c0(const CStringW& strDir, const wchar_t* szFilter)
{
    MS2Ptr<CUgcUploadCtrl> spCtrl = GetCurrentUpload();
    if (spCtrl == 0)
        return 0;
    int nType = spCtrl->m_nKind;
    if (nType == 0)
    {
        ShowMessageBox(GetStringCommonByKey(L"s_msg_ugc_fail_select_design"), 0, 0, L"");
        return 0;
    }
    CStringW strFile = FUN_141b6e360(strDir, szFilter, L"");
    if (strFile.IsEmpty())
        return 0;
    if (_waccess(strFile, 0) != 0)
        return 0;
    D3DXIMAGE_INFO info;
    if (!GetImageFileInfo(strFile, &info))
        return 0;
    int nLimit = GetClientConstants()->UGCImgUploadSizeLimit.Read();
    if ((int)info.Width > nLimit || (int)info.Height > nLimit)
    {
        ShowMessageBox(FormatStringId(0x2ea, nLimit, nLimit), 0, 0, L"");
        return 0;
    }
    CAtlArray<CStringW> parts;
    int nError = SplitPath(strFile, parts);
    if (nError != 0)
        return 0;
    CStringW strDst;
    strDst.Format(L"%s\\%s%s", (const wchar_t*)FUN_141026920(nType), (const wchar_t*)parts[2], (const wchar_t*)parts[3]);
    BOOL bCopied = CopyFileW(strFile, strDst, 1);
    if (bCopied == 0)
    {
        FUN_140d73bc0(0x2e9, 0, 0, L"");
        return 0;
    }
    return 1;
}
MS2_REPLACE_METHOD(0x1418810c0, CUgcManager, FUN_1418810c0, 1418, 0xBBFAF862);

// @0x141881650
// Previews a local file in the viewer of the current upload (when it is an upload of kind nType).
int CUgcManager::FUN_141881650(int nType, MS2Ptr<CUploadFile> spFile)
{
    if (spFile == 0)
        return 0;
    MS2Ptr<CUgcUploadCtrl> spCtrl = GetCurrentUpload();
    if (spCtrl == 0)
        return 0;
    if (spCtrl->m_nKind != nType)
        return 0;
    if (spCtrl->m_spViewer == 0)
        return 0;
    return spCtrl->m_spViewer->vfunc_3(spFile);
}
MS2_REPLACE_METHOD(0x141881650, CUgcManager, FUN_141881650, 418, 0x7DE8E60B);

// @0x141881800
int CUgcManager::FUN_141881800(int nType, int nIndex)
{
    MS2Ptr<CUploadFile> spFile = GetUploadFile(nIndex);
    return FUN_141881650(nType, spFile);
}
MS2_REPLACE_METHOD(0x141881800, CUgcManager, FUN_141881800, 123, 0x1BFB888D);

// @0x141881890
// 1 when the file at nIndex exists and is the file of the current upload.
int CUgcManager::IsCurrentUploadFile(int nIndex)
{
    MS2Ptr<CUploadFile> spFile = GetUploadFile(nIndex);
    if (spFile == 0)
        return 0;
    CStringW strPath = spFile->GetPath();
    if (_waccess(strPath, 0) != 0)
        return 0;
    MS2Ptr<CUgcUploadCtrl> spCtrl = GetCurrentUpload();
    if (spCtrl == 0)
        return 0;
    if (spCtrl->m_spFile.get() != spFile.get())
        return 0;
    return 1;
}
MS2_REPLACE_METHOD(0x141881890, CUgcManager, IsCurrentUploadFile, 418, 0x4E294EFD);

// @0x141881a40
int CUgcManager::DoesFileExistByIndex(int nIndex)
{
    MS2Ptr<CUploadFile> spFile = GetUploadFile(nIndex);
    return DoesFileExist(spFile);
}
MS2_REPLACE_METHOD(0x141881a40, CUgcManager, DoesFileExistByIndex, 111, 0x9805BA7C);

// @0x141881ac0
// 1 when the file still exists on disk.
int CUgcManager::DoesFileExist(MS2Ptr<CUploadFile> spFile)
{
    if (spFile == 0)
        return 0;
    CStringW strPath = spFile->GetPath();
    if (_waccess(strPath, 0) != 0)
        return 0;
    return 1;
}
MS2_REPLACE_METHOD(0x141881ac0, CUgcManager, DoesFileExist, 190, 0xA7CE1C16);

// @0x141881b90
// Sends the current item upload (equip, cube or mount): fills the item proxy of its viewer and starts the upload.
int CUgcManager::SendItemUpload(int nType, int nCount, CStringW strName, __int64 uid, int nFlags)
{
    if (nType != 1 && nType != 2 && nType != 7)
        return 0;
    MS2Ptr<CUgcUploadCtrl> spCtrl = GetCurrentUpload();
    if (spCtrl == 0 || spCtrl->m_spViewer == 0)
        return 0;
    if (spCtrl->m_nKind != nType)
        return 0;
    MS2Ptr<IUgcViewer> spViewer = spCtrl->m_spViewer;
    CUgcItemProxy* pItem = 0;
    if (nType == 1)
    {
        MS2Ptr<CUgcViewerEquip> spEquip(dynamic_cast<CUgcViewerEquip*>((IUgcViewer*)spViewer));
        if (spEquip == 0)
            return 0;
        pItem = &spEquip->m_item;
    }
    else if (nType == 2)
    {
        MS2Ptr<CUgcViewerCube> spCube(dynamic_cast<CUgcViewerCube*>((IUgcViewer*)spViewer));
        if (spCube == 0)
            return 0;
        pItem = &spCube->m_item;
    }
    else if (nType == 7)
    {
        MS2Ptr<CUgcViewerRidee> spRidee(dynamic_cast<CUgcViewerRidee*>((IUgcViewer*)spViewer));
        if (spRidee == 0)
            return 0;
        pItem = &spRidee->m_item;
    }
    if (pItem != 0)
    {
        pItem->m_nCount = nCount;
        pItem->m_strName = strName;
        pItem->m_nRarity = 1;
        pItem->m_uid = uid;
        pItem->m_nFlags = nFlags;
    }
    int nResult = FUN_141882020();
    if (nResult != 0)
    {
        ShowUploadResult(nResult);
        return 0;
    }
    return 1;
}
MS2_REPLACE_METHOD(0x141881b90, CUgcManager, SendItemUpload, 1156, 0xB3822850);

// @0x141882020
// Starts sending the current upload (0 = started, else an upload result code).
int CUgcManager::FUN_141882020()
{
    MS2Ptr<CUgcUploadCtrl> spCtrl = GetCurrentUpload();
    if (spCtrl == 0)
        return 0xd;
    if (spCtrl->m_spFile == 0)
        return 0xb;
    PCBase* pPlayer = ((PCBase*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return 0xc;
    int nResult = LockForUpload();
    if (nResult != 0)
        return nResult;
    int bDirect = FUN_14088db30(spCtrl->m_nKind);
    if (bDirect != 0)
    {
        {
            BlockPtr blocked = ((class CBlockManager*)GetBlockManager())->FindBlockedAction(3);
            if (blocked.get() != 0)
                return 0x7a;
        }
        SendUGCMode1();
        nResult = 0;
    }
    else
    {
        try
        {
            spCtrl->m_upload.m_uid = 0;
            spCtrl->m_upload.m_strName = "";
            spCtrl->m_upload.m_nType = 1;
            BlockPtr blocked = ((class CBlockManager*)GetBlockManager())->FindBlockedAction(3);
            if (blocked.get() != 0)
            {
                nResult = 0x7a;
            }
            else
            {
                int nError = spCtrl->PrepareUpload(0);
                if (nError != 0)
                    throw Exception(CString("error PreUpload"), nError);
                TSingleton<CSoapClient>::GetInstance()->UploadPendingUgc();
                nError = 0;
            }
        }
        catch (Exception& e)
        {
            nResult = e.GetCode();
        }
        ShowUploadResult(nResult);
    }
    return nResult;
}
MS2_REPLACE_METHOD(0x141882020, CUgcManager, FUN_141882020, 835, 0x646957D2);

// @0x141882370
// Locks the manager for an upload (4 when an upload is being sent already).
int CUgcManager::LockForUpload()
{
    if (Unk_LockGuard guard = m_lock)
    {
        __assume(0);
    }
    else
    {
        if (m_bLocked == 1)
            return 4;
        m_bLocked = 1;
    }
    return 0;
}
MS2_REPLACE_METHOD(0x141882370, CUgcManager, LockForUpload, 121, 0x20203620);

// @0x1418823f0
int CUgcManager::UnlockUpload()
{
    if (Unk_LockGuard guard = m_lock)
    {
        __assume(0);
    }
    else
    {
        m_bLocked = 0;
    }
    return 0;
}
MS2_REPLACE_METHOD(0x1418823f0, CUgcManager, UnlockUpload, 86, 0xADEBC948);

// @0x141882450
// Makes spCtrl the current upload; asserts that no upload is being sent.
void CUgcManager::SetCurrentUpload(MS2Ptr<CUgcUploadCtrl> spCtrl)
{
    int bReport = 0;
    CString strPrev;
    CString strNext;
    if (Unk_LockGuard guard = m_lock)
    {
        __assume(0);
    }
    else
    {
#ifndef MS2_GMS2
        if (m_bLocked != 0)
        {
            MS2_ASSERT_AT(0x6ac, 0);
            throw Exception(CString("err: UgcManager is locked"));
        }
#else   // MS2_GMS2
        if (m_bLocked != 0)
        {
            if (m_spUpload.get() != 0)
                strPrev = m_spUpload->FUN_1418a41e0();
            if (spCtrl.get() != 0)
                strNext = spCtrl->FUN_1418a41e0();
            m_bLocked = 0;
            bReport = 1;
        }
#endif  // !MS2_GMS2
        m_spUpload = spCtrl;
    }
    if (bReport)
    {
        static bool s_bReport = true;
        if (s_bReport)
        {
            s_bReport = false;
            if (TSingleton<CBigDataLogSystem>::GetInstance())
            {
                CString strMessage = Unk_SocketFormat<CString, CString>("prevCtrl {0}, nextCtrl {1}", strPrev, strNext);
                TSingleton<CBigDataLogSystem>::GetInstance()->SendLog("upload_exception", strMessage);
            }
        }
    }
}

// @0x141882610
// The current upload (taken under the lock).
MS2Ptr<CUgcUploadCtrl> CUgcManager::GetCurrentUpload()
{
    if (Unk_LockGuard guard = m_lock)
    {
        __assume(0);
    }
    else
    {
        return m_spUpload;
    }
}
MS2_REPLACE_METHOD(0x141882610, CUgcManager, GetCurrentUpload, 136, 0xAD713B41);

// @0x1418826a0
// Shows an upload result in the dialog of the current upload; a failed upload is dropped (and unlocks the manager).
void CUgcManager::ShowUploadResult(int nResult)
{
    MS2Ptr<CUgcUploadCtrl> spCtrl = GetCurrentUpload();
    if (spCtrl == 0)
        return;
    if (spCtrl->GetDialog() == 0x4e56)
    {
        UIUGCImageUploadDialog* pDialog = UgcFindDialog<UIUGCImageUploadDialog>(eUI_4e56);
        if (pDialog != 0 && pDialog->vfunc_55() == 0)
            pDialog->OnUploadResult(nResult);
    }
    else if (spCtrl->GetDialog() == 0x4e69)
    {
        UIUGCItemEditDialog* pDialog = GetUGCItemEditDialog(0x4e69);
        if (pDialog != 0 && pDialog->vfunc_55() == 0)
            pDialog->OnMakeResult(nResult);
    }
    else if (spCtrl->GetDialog() == 0x4e70)
    {
        UIUGCBannerDialog* pDialog = UgcFindDialog<UIUGCBannerDialog>(eUI_4e70);
        if (pDialog != 0 && pDialog->vfunc_55() == 0)
            pDialog->OnUploadResult(nResult);
    }
    if (nResult != 0)
    {
        if (spCtrl->m_spViewer.get() != 0)
            spCtrl->m_spViewer->vfunc_4();
        UnlockUpload();
        SetCurrentUpload(MS2Ptr<CUgcUploadCtrl>(0));
    }
    if (nResult == 0x7a)
    {
        BlockPtr blocked = ((class CBlockManager*)GetBlockManager())->FindBlockedAction(3);
        if (blocked.get() != 0)
        {
            CStringW strTitle = GetStringCommon(0x446);
            CStringW strTime = FUN_140a2fcd0((__int64)blocked->m_38, blocked->expiry);
            FUN_1412751b0(strTitle + strTime, 0x14);
        }
    }
}
MS2_REPLACE_METHOD(0x1418826a0, CUgcManager, ShowUploadResult, 764, 0x4689D3AD);

// @0x1418829b0
// Opens the upload directory of an upload kind in the explorer.
void CUgcManager::OpenUploadFolder(int nType)
{
    CStringW strDir = FUN_141026920(nType);
    wchar_t szFullPath[0x104] = {0};
    _wfullpath(szFullPath, strDir, 0x104);
    ShellExecuteW(0, L"open", L"explorer", szFullPath, 0, 1);
}
MS2_REPLACE_METHOD(0x1418829b0, CUgcManager, OpenUploadFolder, 180, 0x30A7459D);

// @0x141882a70
// Opens the file at nIndex in Paint (with bImageOnly, only a .png or .jpg file).
int CUgcManager::OpenFileInPaint(int nIndex, int bImageOnly)
{
    MS2Ptr<CUploadFile> spFile = GetUploadFile(nIndex);
    if (spFile == 0)
        return 0;
    if (bImageOnly != 0 && spFile->GetExt().CompareNoCase(L".png") != 0 && spFile->GetExt().CompareNoCase(L".jpg") != 0)
    {
        FUN_141275260(0x2de, 1, 1);
        return 0;
    }
    CStringW strCommand;
    strCommand.Format(L"mspaint \"%s\"", (const wchar_t*)spFile->GetPath());
    STARTUPINFOW si;
    memset(&si, 0, sizeof(si));
    si.cb = sizeof(si);
    PROCESS_INFORMATION pi;
    memset(&pi, 0, sizeof(pi));
    if (CreateProcessW(0, strCommand.GetBuffer(), 0, 0, 0, 0, 0, 0, &si, &pi))
    {
        CloseHandle(pi.hProcess);
        CloseHandle(pi.hThread);
    }
    return 1;
}
MS2_REPLACE_METHOD(0x141882a70, CUgcManager, OpenFileInPaint, 772, 0x2226032D);

// @0x141882d80
// The file of an upload was sent (nResult 0: ok): the profile kinds are applied at once, the others are sent to the game
// server.
void CUgcManager::FUN_141882d80(MS2Ptr<CUgcUploadCtrl> spCtrl, int nResult, const CString& strPath)
{
    MS2Ptr<CUgcUploadCtrl> spCurrent = GetCurrentUpload();
    if (spCtrl == 0 || spCtrl.get() != spCurrent.get())
        return;
    if (spCtrl->m_spViewer == 0)
        return;
#ifndef MS2_GMS2
    spCtrl->m_upload.m_strPath = strPath;
#endif  // !MS2_GMS2
    ShowUploadResult(nResult);
    if (nResult == 0)
    {
        int nKind = spCtrl->m_nKind;
        if (nKind == 5)
        {
            int nState = TSingleton<CStateService>::GetInstance()->GetCurrentSceneId();
            if (nState == 0x620000c)
            {
                PCBase* pPlayer = ((PCBase*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
                if (pPlayer != 0)
                {
                    SendUGCMode11(strPath);
                    UnlockUpload();
                    SetCurrentUpload(MS2Ptr<CUgcUploadCtrl>(0));
                }
            }
            else
            {
                UICharacterListDialog* pDialog = Unk_MMDialog<UICharacterListDialog>(0x4ef1);
                if (pDialog != 0)
                    pDialog->FUN_1418ed4e0(spCurrent->m_user.m_characterId, strPath);
                UnlockUpload();
                SetCurrentUpload(MS2Ptr<CUgcUploadCtrl>(0));
            }
        }
        else if (nKind == 10)
        {
            SendUGCMode12(strPath);
            UnlockUpload();
            SetCurrentUpload(MS2Ptr<CUgcUploadCtrl>(0));
        }
        else
        {
            int bGameServer = FUN_14088db90(nKind);
            if (bGameServer != 0)
                SendUGCMode3();
            else
                FUN_141883860(strPath);
        }
    }
    else
    {
        SendUGCMode0();
    }
    return;
}
MS2_REPLACE_METHOD(0x141882d80, CUgcManager, FUN_141882d80, 986, 0x812354B2);

// @0x141883170
void CUgcManager::SendUGCMode1()
{
    MS2Ptr<CUgcUploadCtrl> spCtrl = GetCurrentUpload();
    if (spCtrl == 0)
        return;
    if (spCtrl->m_spViewer == 0)
        return;
    COutPacket packet(static_cast<int>(SendOp::Ugc), 0);
    packet.Encode1(1);
    packet.Encode8(spCtrl->m_itemUid);
    spCtrl->Write(packet);
    spCtrl->m_spViewer->vfunc_6(packet);
    FUN_140710590(packet);
}
MS2_REPLACE_METHOD(0x141883170, CUgcManager, SendUGCMode1, 293, 0x0FF0EC21);

// @0x1418832a0
void CUgcManager::SendUGCMode3()
{
    MS2Ptr<CUgcUploadCtrl> spCtrl = GetCurrentUpload();
    if (spCtrl == 0)
        return;
    if (spCtrl->m_spViewer == 0)
        return;
    COutPacket packet(static_cast<int>(SendOp::Ugc), 0);
    packet.Encode1(3);
    spCtrl->Write(packet);
    FUN_140710590(packet);
}
MS2_REPLACE_METHOD(0x1418832a0, CUgcManager, SendUGCMode3, 207, 0x1CDD710B);

// @0x141883380
void CUgcManager::SendUGCMode11(CString strPath)
{
    COutPacket packet(static_cast<int>(SendOp::Ugc), 0);
    packet.Encode1(0xb);
    packet.WriteUnicodeStringA(strPath);
    FUN_140710590(packet);
}
MS2_REPLACE_METHOD(0x141883380, CUgcManager, SendUGCMode11, 107, 0x8ABFA234);

// @0x141883400
// Reserves the picked hours of a day for the banner of the current upload.
void CUgcManager::FUN_141883400(CRBMap<int, int>& hours, const Unk_BannerDay& day)
{
    MS2Ptr<CUgcUploadCtrl> spCtrl = TSingleton<CUgcManager>::GetInstance()->GetCurrentUpload();
    if (spCtrl == 0)
        return;
    if (spCtrl->m_nKind != 3)
        return;
    CUgcViewerBanner* pViewer = (CUgcViewerBanner*)spCtrl->m_spViewer.get();
    if (pViewer == 0)
        return;
    int nBannerId = pViewer->m_post.m_nBannerId;
    Unk_BannerPtr spBanner = CFieldBannerData::GetBanner(nBannerId);
    if (spBanner == NULL)
        return;
    if (spBanner->m_nAd == 0)
        return;
    MS2Ptr<CUgcPreReserve> spReserve(new CUgcPreReserve);
    spReserve->m_nCount = nBannerId;
    for (POSITION pos = hours.GetHeadPosition(); pos != 0; hours.GetNext(pos))
    {
        int nHour = hours.GetKeyAt(pos);
        CUgcBannerReservePtr spHour(new CUgcBannerReserve);
        spHour->m_nBannerUid = 0;
        spHour->m_n20 = DAT_143ab2830;
        spHour->m_n24 = nBannerId;
        spHour->m_nDate = day.m_nDate;
        spHour->m_nHour = nHour;
        spReserve->m_reserves.SetAt(spHour->GetKey(), spHour);
    }
    COutPacket packet(static_cast<int>(SendOp::Ugc), 0);
    packet.Encode1(0x13);
    spReserve->Write(packet);
    FUN_140710590(packet);
}
MS2_REPLACE_METHOD(0x141883400, CUgcManager, FUN_141883400, 876, 0x8060E659);

// @0x141883780
void CUgcManager::SendUGCMode12(CString strPath)
{
    COutPacket packet(static_cast<int>(SendOp::Ugc), 0);
    packet.Encode1(0xc);
    packet.WriteUnicodeStringA(strPath);
    FUN_140710590(packet);
}
MS2_REPLACE_METHOD(0x141883780, CUgcManager, SendUGCMode12, 107, 0x41562117);

// @0x141883800
void CUgcManager::SendUGCMode0()
{
    COutPacket packet(static_cast<int>(SendOp::Ugc), 0);
    packet.Encode1(0);
    FUN_140710590(packet);
}
MS2_REPLACE_METHOD(0x141883800, CUgcManager, SendUGCMode0, 75, 0x3BDB0EA6);

// @0x141883860
// The upload is done: the viewers of the upload (and of its chained upload) download the stored content.
void CUgcManager::FUN_141883860(CString strPath)
{
    MS2Ptr<CUgcUploadCtrl> spCtrl = GetCurrentUpload();
    if (spCtrl == 0)
        return;
    PCBase* pPlayer = ((PCBase*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == 0)
        return;
    int nKind = spCtrl->m_nKind;
    if (nKind == 3)
    {
        UnlockUpload();
        SetCurrentUpload(MS2Ptr<CUgcUploadCtrl>(0));
        return;
    }
    if (nKind == 5)
    {
        DownloadProfileImage(&spCtrl->m_user, strPath);
    }
    else
    {
        CAtlArray<MS2Ptr<CUgcUploadCtrl> > ctrls;
        ctrls.Add(spCtrl);
        CUgcUploadCtrl* pChained = spCtrl->GetImage().get();
        if (pChained != 0)
            ctrls.Add(spCtrl->GetImage());
        for (size_t i = 0; i < ctrls.GetCount(); i++)
        {
            MS2Ptr<CUgcUploadCtrl> spItem = ctrls[i];
            if (spItem == 0)
                continue;
            MS2Ptr<IUgcProxy> spProxy = FUN_141886340(spItem->m_nKind);
            if (spItem->m_spViewer->vfunc_8(spProxy, spItem->m_nKind) == 0)
                continue;
            CUgcDownloadParam param;
            param.m_nType = spItem->m_nKind;
            if (spItem->m_nKind == 0xc9)
                param.m_strUrl = FUN_141027880(strPath);
            else if (spItem->m_nKind == 0xd1)
                param.m_strUrl = FUN_141027a20(strPath);
            else
                param.m_strUrl = strPath;
            param.m_user.CopyFrom(&spItem->m_user);
            param.m_upload.CopyFrom(&spItem->m_upload);
            PushDownload(&param, spProxy.get());
        }
    }
    UnlockUpload();
    SetCurrentUpload(MS2Ptr<CUgcUploadCtrl>(0));
}
MS2_REPLACE_METHOD(0x141883860, CUgcManager, FUN_141883860, 1409, 0x1FFDD70D);

// @0x141883df0
// Downloads the UGC look of an item (and its icon) unless the url is empty.
void CUgcManager::DownloadItemLook(MS2Ptr<CItem> spItem, egf::EntityID id)
{
    if (spItem == 0)
        return;
#ifndef MS2_GMS2
    int nKind = GetUgcKind(MS2Ptr<CItemData>(((CItem*)spItem)->GetData()));
#else   // MS2_GMS2
    int nKind = GetUgcKind(((CItem*)spItem)->GetItemId());
#endif  // !MS2_GMS2
    CUgcItemLook* pLook = ((CItem*)spItem)->GetUgcLook();
    if (pLook == 0)
        return;
    CString strLocal = GetDownloadFilePath(nKind, pLook->m_strUrl);
    int bLocal = 0;
    if (_access(strLocal, 0) == 0)
        bLocal = 1;
    CUgcDownloadParam param;
    param.m_nType = nKind;
    param.m_strUrl = pLook->m_strUrl;
    param.m_bLocal = bLocal;
    param.m_user.m_nType = DAT_143ab2830;
    param.m_user.m_characterId = ((CItem*)spItem)->GetCharacterId();
    param.m_upload.m_uid = pLook->m_n18;
    param.m_upload.m_strName = pLook->m_str20;
    param.m_upload.m_nType = 3;
    if (param.m_strUrl.GetLength() == 0)
        return;
    if (nKind == 1)
    {
        CUgcItemPC item(spItem.get(), ((CItem*)spItem)->GetObjectId());
        PushDownload(&param, &item);
    }
    else if (nKind == 2)
    {
        CUgcItemCube item(spItem.get(), id);
        PushDownload(&param, &item);
    }
    else if (nKind == 7)
    {
        CUgcItemRidee item(spItem.get(), id);
        PushDownload(&param, &item);
    }
    FUN_1418841f0(pLook, spItem, 0);
}
MS2_REPLACE_METHOD(0x141883df0, CUgcManager, DownloadItemLook, 1004, 0x977A4A63);

// @0x1418841f0
int CUgcManager::FUN_1418841f0(CUgcItemLook* pLook, MS2Ptr<CItem> spItem, const UgcItemIcon::CallBackData* pCallBack)
{
    Unk_UgcUrlFn fnUrl(FUN_141027880);
    int nObjectId = 0;
    return DownloadItemIcon(pLook, 0xc9, nObjectId, fnUrl, spItem, pCallBack);
}
MS2_REPLACE_METHOD(0x1418841f0, CUgcManager, FUN_1418841f0, 256, 0xE53A358C);

// @0x141884300
void CUgcManager::FUN_141884300(MS2Ptr<CItem> spItem, int nObjectId)
{
    if (spItem == 0)
        return;
#ifndef MS2_GMS2
    int nKind = GetUgcKind(MS2Ptr<CItemData>(((CItem*)spItem)->GetData()));
#else   // MS2_GMS2
    int nKind = GetUgcKind(((CItem*)spItem)->GetItemId());
#endif  // !MS2_GMS2
    if (nKind != 1)
        return;
    CUgcItemLook* pLook = ((CItem*)spItem)->GetUgcLook();
    if (pLook == 0)
        return;
    CUgcItemPC item(spItem.get(), nObjectId);
    CString strLocal = GetDownloadFilePath(nKind, pLook->m_strUrl);
    int bLocal = 0;
    if (_access(strLocal, 0) == 0)
        bLocal = 1;
    CUgcDownloadParam param;
    param.m_nType = nKind;
    param.m_strUrl = pLook->m_strUrl;
    param.m_bLocal = bLocal;
    param.m_user.m_nType = DAT_143ab2830;
    param.m_user.m_characterId = ((CItem*)spItem)->GetCharacterId();
    param.m_upload.m_uid = pLook->m_n18;
    param.m_upload.m_strName = pLook->m_str20;
    param.m_upload.m_nType = 3;
    if (param.m_strUrl.GetLength() == 0)
        return;
    PushDownload(&param, &item);
}
MS2_REPLACE_METHOD(0x141884300, CUgcManager, FUN_141884300, 662, 0xCB43B451);

// @0x1418845a0
void CUgcManager::DownloadCubeLook(CubeItemInfo* pInfo, egf::EntityID id)
{
    if (pInfo == 0)
        return;
    if (pInfo->FUN_1408b3860() == 0)
        return;
    CUgcItemCube item;
    item.m_itemUid = pInfo->instanceId;
    item.m_nItemId = pInfo->itemId;
    item.m_nCount = 1;
    item.m_strName = pInfo->look->m_str28;
    item.m_nRarity = pInfo->look->m_n30;
    item.m_entityId = id;
#ifndef MS2_GMS2
    CString strLocal = GetDownloadFilePath(2, pInfo->look->m_strUrl);
#else   // MS2_GMS2
    CString strLocal;
    strLocal = GetDownloadFilePath(2, pInfo->look->m_strUrl);
#endif  // !MS2_GMS2
    int bLocal = 0;
    if (_access(strLocal, 0) == 0)
        bLocal = 1;
    CUgcDownloadParam param;
    param.m_nType = 2;
    param.m_strUrl = pInfo->look->m_strUrl;
    param.m_bLocal = bLocal;
    param.m_user.m_nType = DAT_143ab2830;
    param.m_user.m_characterId = 0;
    param.m_upload.m_uid = pInfo->look->m_n18;
    param.m_upload.m_strName = pInfo->look->m_str20;
    param.m_upload.m_nType = 3;
    if (param.m_strUrl.GetLength() == 0)
        return;
    PushDownload(&param, &item);
}
MS2_REPLACE_METHOD(0x1418845a0, CUgcManager, DownloadCubeLook, 638, 0x94E61867);

// @0x141884830
void CUgcManager::DownloadRideeLook(MS2Ptr<Unk_PCBaseComp_b18> spInfo, egf::EntityID id)
{
    if (spInfo == 0)
        return;
    if (spInfo->IsValid() == 0)
        return;
    CUgcItemRidee item;
    item.m_itemUid = spInfo->m_nUid;
    item.m_nItemId = spInfo->m_nId;
    item.m_nCount = 1;
    item.m_strName = spInfo->m_look.m_str28;
    item.m_nRarity = spInfo->m_look.m_n30;
    item.m_entityId = id;
    CString strLocal = GetDownloadFilePath(7, spInfo->m_look.m_strUrl);
    int bLocal = 0;
    if (_access(strLocal, 0) == 0)
        bLocal = 1;
    CUgcDownloadParam param;
    param.m_nType = 7;
    param.m_strUrl = spInfo->m_look.m_strUrl;
    param.m_bLocal = bLocal;
    param.m_user.m_nType = DAT_143ab2830;
    param.m_user.m_characterId = 0;
    param.m_upload.m_uid = spInfo->m_look.m_n18;
    param.m_upload.m_strName = spInfo->m_look.m_str20;
    param.m_upload.m_nType = 3;
    if (param.m_strUrl.GetLength() == 0)
        return;
    PushDownload(&param, &item);
}
MS2_REPLACE_METHOD(0x141884830, CUgcManager, DownloadRideeLook, 683, 0x2E80906F);

// @0x141884af0
void CUgcManager::DownloadBannerImage(MS2Ptr<CUgcRegistBanner> spBanner)
{
    if (spBanner == 0)
        return;
    CString strLocal = GetDownloadFilePath(3, spBanner->m_strUrl);
    int bLocal = 0;
    if (_access(strLocal, 0) == 0)
        bLocal = 1;
    CUgcDownloadParam param;
    param.m_nType = spBanner->m_nType;
    param.m_strUrl = spBanner->m_strUrl;
    param.m_bLocal = bLocal;
    param.m_user.CopyFrom(&spBanner->m_user);
    param.m_upload.CopyFrom(&spBanner->m_upload);
    if (param.m_strUrl.GetLength() == 0)
        return;
    MS2Ptr<CUgcBannerPost> spPost(new CUgcBannerPost);
    spPost->CopyFrom(&spBanner->m_post);
    PushDownload(&param, spPost.get());
}
MS2_REPLACE_METHOD(0x141884af0, CUgcManager, DownloadBannerImage, 623, 0x752A3726);

// @0x141884d70
void CUgcManager::DownloadProfileImage(CUgcUserProxy* pUser, CString strPath)
{
    if (pUser == 0)
        return;
    CUgcDownloadParam param;
    param.m_nType = 5;
    param.m_user.CopyFrom(pUser);
    param.m_strUrl = strPath;
    PushDownload(&param, pUser);
}
MS2_REPLACE_METHOD(0x141884d70, CUgcManager, DownloadProfileImage, 177, 0x0C85E59C);

// @0x141884e30
void CUgcManager::FUN_141884e30(int nType, __int64 accountId, __int64 characterId, CString strPath, CString strObjectName)
{
    CUgcUserProxy user;
    user.m_nType = nType;
    user.m_accountId = accountId;
    user.m_characterId = characterId;
    user.m_strObjectName = strObjectName;
    DownloadProfileImage(&user, strPath);
}
MS2_REPLACE_METHOD(0x141884e30, CUgcManager, FUN_141884e30, 208, 0x5A3E5CD8);

// @0x141884f10
void CUgcManager::DownloadWeddingProfileImage(CUgcUserProxy* pUser, CString strPath)
{
    if (pUser == 0)
        return;
    CUgcDownloadParam param;
    param.m_nType = 10;
    param.m_user.CopyFrom(pUser);
    param.m_strUrl = strPath;
    PushDownload(&param, pUser);
}
MS2_REPLACE_METHOD(0x141884f10, CUgcManager, DownloadWeddingProfileImage, 177, 0x00E5A2FF);

// @0x141884fd0
void CUgcManager::FUN_141884fd0(int nType, __int64 accountId, __int64 characterId, CString strPath)
{
    CUgcUserProxy user;
    user.m_nType = nType;
    user.m_accountId = accountId;
    user.m_characterId = characterId;
    DownloadWeddingProfileImage(&user, strPath);
}
MS2_REPLACE_METHOD(0x141884fd0, CUgcManager, FUN_141884fd0, 174, 0xDC924BB3);

// @0x141885090
void CUgcManager::DownloadGuildMark(__int64 guildId, CString strUrl, CString strName)
{
    MS2Ptr<CUgcGuildMarkProxy> spMark(new CUgcGuildMarkProxy);
    spMark->m_nGuildId = guildId;
    spMark->m_strName = strName;
    CUgcDownloadParam param;
    param.m_nType = 6;
    param.m_strUrl = strUrl;
    param.m_user.Clear();
    param.m_upload.Clear();
    PushDownload(&param, spMark.get());
}
MS2_REPLACE_METHOD(0x141885090, CUgcManager, DownloadGuildMark, 319, 0x65AC29E4);

// @0x1418851e0
void CUgcManager::DownloadGuildPoster(__int64 guildId, CString strUrl, int nIndex, CString strName)
{
    MS2Ptr<CUgcGuildPosterProxy> spPoster(new CUgcGuildPosterProxy);
    spPoster->m_nGuildId = guildId;
    spPoster->m_strName = strName;
    spPoster->m_nIndex = nIndex;
    CUgcDownloadParam param;
    param.m_nType = 8;
    param.m_strUrl = strUrl;
    param.m_user.Clear();
    param.m_upload.Clear();
    PushDownload(&param, spPoster.get());
}
MS2_REPLACE_METHOD(0x1418851e0, CUgcManager, DownloadGuildPoster, 339, 0x6B04F5B7);

// @0x141885340
void CUgcManager::DownloadEmptyBanner(CString strUrl)
{
    MS2Ptr<CUgcBannerEmptyProxy> spProxy(new CUgcBannerEmptyProxy);
    CUgcDownloadParam param;
    param.m_nType = 0xca;
    param.m_strUrl = strUrl;
    param.m_user.Clear();
    param.m_upload.Clear();
    PushDownload(&param, spProxy.get());
}
MS2_REPLACE_METHOD(0x141885340, CUgcManager, DownloadEmptyBanner, 241, 0xBA057102);

// @0x141885440
void CUgcManager::DownloadShopBanner(int nKind, CString strKey, CString strUrl)
{
    MS2Ptr<CUgcShopBannerProxy> spProxy(new CUgcShopBannerProxy);
    spProxy->m_strKey = strKey;
    DownloadShopBannerWithProxy(spProxy, nKind, strUrl);
}
MS2_REPLACE_METHOD(0x141885440, CUgcManager, DownloadShopBanner, 298, 0xA9317D9E);

// @0x141885570
void CUgcManager::DownloadShopBannerWithProxy(MS2Ptr<CUgcShopBannerProxy> spProxy, int nKind, CString strUrl)
{
    if (spProxy == 0)
        return;
    CUgcDownloadParam param;
    param.m_nType = nKind;
    param.m_strUrl = strUrl;
    param.m_user.Clear();
    param.m_upload.Clear();
    PushDownload(&param, spProxy.get());
}
MS2_REPLACE_METHOD(0x141885570, CUgcManager, DownloadShopBannerWithProxy, 240, 0x182DD636);

// @0x141885670
void CUgcManager::DownloadBannerByKind(int nKind, CString strUrl)
{
    MS2Ptr<CUgcBannerEmptyProxy> spProxy(new CUgcBannerEmptyProxy);
    CUgcDownloadParam param;
    param.m_nType = nKind;
    param.m_strUrl = strUrl;
    param.m_user.Clear();
    param.m_upload.Clear();
    PushDownload(&param, spProxy.get());
}
MS2_REPLACE_METHOD(0x141885670, CUgcManager, DownloadBannerByKind, 248, 0xA9A077D7);

// @0x141885770
void CUgcManager::DownloadRollingBanner(const CString& strUrl, const std::vector<unsigned int>& images)
{
    MS2Ptr<CUgcBannerRollingImageProxy> spProxy(new CUgcBannerRollingImageProxy);
    spProxy->m_images = images;
    CUgcDownloadParam param;
    param.m_nType = 0xce;
    param.m_strUrl = strUrl;
    param.m_user.Clear();
    param.m_upload.Clear();
    PushDownload(&param, spProxy.get());
}
MS2_REPLACE_METHOD(0x141885770, CUgcManager, DownloadRollingBanner, 261, 0x933CEB38);

// @0x141885880
void CUgcManager::FUN_141885880(MS2Ptr<CItem> spItem)
{
    if (spItem == 0)
        return;
#ifndef MS2_GMS2
    int nKind = GetUgcKind(MS2Ptr<CItemData>(((CItem*)spItem)->GetData()));
#else   // MS2_GMS2
    int nKind = GetUgcKind(((CItem*)spItem)->GetItemId());
#endif  // !MS2_GMS2
    if (nKind != 9)
        return;
    CUgcItemLook* pLook = ((CItem*)spItem)->GetUgcLook();
    if (pLook == 0)
        return;
    CBlueprintItemData* pBlueprint = ((CItem*)spItem)->GetBlueprintData();
    if (pBlueprint == 0)
        return;
    FUN_141885d20(pLook, 0, spItem, 0);
}
MS2_REPLACE_METHOD(0x141885880, CUgcManager, FUN_141885880, 358, 0x31A30B81);

// @0x1418859f0
// Downloads the image of a blueprint (false: no url, or the file is already there).
bool CUgcManager::FUN_1418859f0(const CUgcItemLook* pLook, const CBlueprintItemData* pBlueprint, MS2Ptr<CItem> spItem)
{
    if (pBlueprint == 0)
        return false;
    int nKind = 9;
    CUgcBlueprintImageProxy image;
    image.m_n18 = pBlueprint->m_n18;
    image.m_n20 = spItem.get() != 0 ? ((CItem*)spItem)->GetItemUid() : 0;
    image.m_n28 = spItem.get() != 0 ? ((CItem*)spItem)->GetItemId() : 0;
    image.m_strName = pLook->m_str28;
    CString strLocal = GetDownloadFilePath(nKind, pLook->m_strUrl);
    int bLocal = 0;
    if (_access(strLocal, 0) == 0)
        return false;
    if (pLook->m_strUrl.GetLength() == 0)
        return false;
    CUgcDownloadParam param;
    param.m_nType = nKind;
    param.m_strUrl = pLook->m_strUrl;
    param.m_bLocal = bLocal;
    param.m_user.m_nType = DAT_143ab2830;
    param.m_user.m_characterId = spItem.get() != 0 ? ((CItem*)spItem)->GetCharacterId() : 0;
    param.m_upload.m_uid = pLook->m_n18;
    param.m_upload.m_strName = pLook->m_str20;
    param.m_upload.m_nType = 3;
    PushDownload(&param, &image);
    return true;
}
MS2_REPLACE_METHOD(0x1418859f0, CUgcManager, FUN_1418859f0, 800, 0x982B7862);

// @0x141885d20
int CUgcManager::FUN_141885d20(CUgcItemLook* pLook, const int& nObjectId, MS2Ptr<CItem> spItem, const UgcItemIcon::CallBackData* pCallBack)
{
    Unk_UgcUrlFn fnUrl(FUN_141027a20);
    return DownloadItemIcon(pLook, 0xd1, nObjectId, fnUrl, spItem, pCallBack);
}
MS2_REPLACE_METHOD(0x141885d20, CUgcManager, FUN_141885d20, 248, 0x0635A62A);

// @0x141885e20
// Downloads the icon of a look (fnUrl maps the look's url to the icon url); 0 when it is on disk already.
int CUgcManager::DownloadItemIcon(CUgcItemLook* pLook, const int& nKind, const int& nObjectId, Unk_UgcUrlFn fnUrl,
                               MS2Ptr<CItem> spItem, const UgcItemIcon::CallBackData* pCallBack)
{
    if (pLook->m_n30 == 1)
    {
        CString strLocal = GetDownloadFilePath(nKind, pLook->m_strUrl);
        int bLocal = 0;
        if (_access(strLocal, 0) == 0)
            return 0;
        CString strUrl = fnUrl(pLook->m_strUrl);
        if (!strUrl.IsEmpty())
        {
            CUgcDownloadParam param;
            param.m_nType = nKind;
            param.m_strUrl = strUrl;
            param.m_bLocal = bLocal;
            param.m_user.m_nType = DAT_143ab2830;
            param.m_user.m_characterId = spItem.get() != 0 ? ((CItem*)spItem)->GetCharacterId() : 0;
            param.m_upload.m_uid = pLook->m_n18;
            param.m_upload.m_strName = pLook->m_str20;
            param.m_upload.m_nType = 3;
            CUgcItemIconPC icon(spItem.get(), spItem.get() != 0 ? ((CItem*)spItem)->GetObjectId() : 0);
            if (pCallBack != 0)
                icon.SetCallBack(*pCallBack);
            if (nObjectId != 0)
                icon.m_nKind = nObjectId;
            PushDownload(&param, &icon);
            return 1;
        }
    }
    return 0;
}
MS2_REPLACE_METHOD(0x141885e20, CUgcManager, DownloadItemIcon, 802, 0x47FBD40F);

// @0x141886150
void CUgcManager::PushDownload(CUgcDownloadParam* pParam, IUgcProxy* pProxy)
{
    TSingleton<CUgcDownloadDown>::GetInstance()->Push(pParam, pProxy);
}
MS2_REPLACE_METHOD(0x141886150, CUgcManager, PushDownload, 47, 0x48A95CC3);

// @0x141886190
// A download finished: keeps its control under its name with the result.
void CUgcManager::OnDownloadFinished(CString strName, MS2Ptr<CUgcDownloadCtrl> spCtrl, int nResult)
{
    if (spCtrl == 0)
        return;
    if (Unk_LockGuard guard = m_lock)
    {
        __assume(0);
    }
    else
    {
        spCtrl->SetResult(nResult);
        m_mapDownload.SetAt(strName, spCtrl);
    }
}
MS2_REPLACE_METHOD(0x141886190, CUgcManager, OnDownloadFinished, 215, 0x8A55253C);

// @0x141886270
void CUgcManager::SetDownloadResult(CString strName, int nResult)
{
    if (Unk_LockGuard guard = m_lock)
    {
        __assume(0);
    }
    else
    {
        MS2Ptr<CUgcDownloadCtrl> spCtrl(0);
        m_mapDownload.Lookup(strName, spCtrl);
        if (spCtrl.get() != 0)
            spCtrl->SetResult(nResult);
    }
}
MS2_REPLACE_METHOD(0x141886270, CUgcManager, SetDownloadResult, 192, 0xC14D4FA7);

// @0x141886340
MS2Ptr<IUgcProxy> CUgcManager::FUN_141886340(int nKind)
{
    MS2Ptr<IUgcProxy> spProxy(0);
    switch (nKind)
    {
    case 1:
        spProxy.AssignRaw(new CUgcItemPC);
        break;
    case 2:
        spProxy.AssignRaw(new CUgcItemCube);
        break;
    case 0xc9:
        spProxy.AssignRaw(new CUgcItemIconPC);
        break;
    case 3:
        spProxy.AssignRaw(new CUgcBannerPost);
        break;
    case 5:
        spProxy.AssignRaw(new CUgcUserProxy);
        break;
    case 10:
        spProxy.AssignRaw(new CUgcUserProxy);
        break;
    case 6:
        spProxy.AssignRaw(new CUgcGuildMarkProxy);
        break;
    case 8:
        spProxy.AssignRaw(new CUgcGuildPosterProxy);
        break;
    case 7:
        spProxy.AssignRaw(new CUgcItemRidee);
        break;
    case 9:
        spProxy.AssignRaw(new CUgcBlueprintImageProxy);
        break;
    case 0xd1:
        spProxy.AssignRaw(new CUgcItemIconPC);
        break;
    default:
        spProxy.AssignRaw(new CUgcBannerEmptyProxy);
        break;
    }
    return spProxy;
}
MS2_REPLACE_METHOD(0x141886340, CUgcManager, FUN_141886340, 1333, 0x8BADF89A);

// @0x141886980
// Puts a downloaded image on the worn item of a player.
int CUgcManager::ApplyImageToPlayerItem(CUgcItemPC* pItem, CString strPath)
{
    if (pItem == 0)
        return 0;
    NiTexturePtr spTexture = ((class Unk_UgcTextureCache*)GetNifLoadingService())->FUN_141553eb0(strPath, 0);
    if (spTexture == 0)
        return 0;
    return FUN_141886a90(pItem, spTexture);
}
MS2_REPLACE_METHOD(0x141886980, CUgcManager, ApplyImageToPlayerItem, 263, 0x00839D96);

// @0x141886a90
int CUgcManager::FUN_141886a90(CUgcItemPC* pItem, NiTexture* pTexture)
{
    if (pItem == 0)
        return 0;
    if (pTexture == 0)
        return 0;
    Unk_UgcWearer* pWearer = reinterpret_cast<Unk_UgcWearer*>(WorldService::GetInstance()->FindPCById(pItem->m_nObjectId));
    if (pWearer == 0)
        return 0;
    MS2Ptr<CItemData> spData = FUN_14053f870(pItem->m_nItemId);
    if (spData == 0)
        return 0;
    CString strMesh = spData->cubeTextureName.mesh;
    if (strMesh.GetLength() == 0)
        return 0;
    MS2Ptr<CEquipItem> spEquip = pWearer->GetEquipByUid(pItem->m_itemUid);
    if (spEquip == 0)
        return 0;
    MS2Ptr<CItemUgcMeshContainer> spMeshes = spEquip->GetUgcMeshes();
    if (spMeshes == 0)
        return 0;
    spMeshes->SetTextureOnMeshes(pTexture);
    return 1;
}
MS2_REPLACE_METHOD(0x141886a90, CUgcManager, FUN_141886a90, 552, 0xC1C155EB);

// @0x141886cc0
// Puts a downloaded image on a placed cube.
int CUgcManager::ApplyImageToCube(CUgcItemCube* pItem, CString strPath, unsigned __int64 uid)
{
    if (pItem == 0)
        return 0;
    NiTexturePtr spTexture = ((class Unk_UgcTextureCache*)GetNifLoadingService())->FUN_141553eb0(strPath, 0);
    if (spTexture == 0)
        return 0;
    return ApplyTextureToCube(pItem, spTexture);
}
MS2_REPLACE_METHOD(0x141886cc0, CUgcManager, ApplyImageToCube, 268, 0x17CB7E24);

// @0x141886de0
int CUgcManager::ApplyTextureToCube(CUgcItemCube* pItem, NiTexture* pTexture)
{
    if (pItem == 0)
        return 0;
    if (pTexture == 0)
        return 0;
    MS2Ptr<CItemData> spData = FUN_14053f870(pItem->m_nItemId);
    if (spData == 0)
        return 0;
    CString strMesh = spData->cubeTextureName.mesh;
    if (strMesh.GetLength() == 0)
        return 0;
    NiAVObjectPtr spRoot = FUN_141b6ef70(pItem->m_entityId);
    if (spRoot == 0)
        return 0;
    NiAVObjectPtr spMesh = FindMeshByName(spRoot, strMesh);
    if (spMesh)
        FUN_1414232f0(spMesh, pTexture);
    return 1;
}
MS2_REPLACE_METHOD(0x141886de0, CUgcManager, ApplyTextureToCube, 597, 0x642A61D4);

// @0x141887040
// Puts a downloaded image on a mount.
int CUgcManager::ApplyImageToRidee(CUgcItemRidee* pItem, CString strPath, unsigned __int64 uid)
{
    if (pItem == 0)
        return 0;
    NiTexturePtr spTexture = ((class Unk_UgcTextureCache*)GetNifLoadingService())->FUN_141553eb0(strPath, 0);
    if (spTexture == 0)
        return 0;
    return ApplyTextureToRidee(pItem, spTexture);
}
MS2_REPLACE_METHOD(0x141887040, CUgcManager, ApplyImageToRidee, 268, 0x66AA9309);

// @0x141887160
int CUgcManager::ApplyTextureToRidee(CUgcItemRidee* pItem, NiTexture* pTexture)
{
    if (pItem == 0)
        return 0;
    if (pTexture == 0)
        return 0;
    MS2Ptr<CItemData> spData = FUN_14053f870(pItem->m_nItemId);
    if (spData == 0)
        return 0;
    CString strMesh = spData->cubeTextureName.mesh;
    if (strMesh.GetLength() == 0)
        return 0;
    NiAVObjectPtr spRoot = FUN_141b6ef70(pItem->m_entityId);
    if (spRoot == 0)
        return 0;
    NiAVObjectPtr spMesh = FindMeshByName(spRoot, strMesh);
    if (spMesh)
        FUN_1414232f0(spMesh, pTexture);
    return 1;
}
MS2_REPLACE_METHOD(0x141887160, CUgcManager, ApplyTextureToRidee, 597, 0xD7009B35);

// @0x1418873c0
// Puts the downloaded image on a placed cube, or requests it.
int CUgcManager::FUN_1418873c0(Cube* pCube)
{
    if (pCube == 0)
        return 0;
    if (pCube->entity == 0)
        return 0;
    MS2Ptr<CItemData> spData = FUN_14053f870(pCube->GetItemId());
    if (spData == 0)
        return 0;
    CUgcItemLook* pLook = pCube->GetLook();
    if (pLook == 0)
        return 0;
    CString strPath = GetDownloadFilePath(2, pLook->m_strUrl);
    NiTexture* pTexture = ((class Unk_UgcTextureCache*)GetNifLoadingService())->FUN_141553eb0(strPath, 0);
    if (pTexture == 0)
    {
        DownloadCubeLook(pCube->item, pCube->entity->GetEntityID());
        return 0;
    }
    CString strMesh = spData->cubeTextureName.mesh;
    if (strMesh.GetLength() == 0)
        return 0;
    NiAVObjectPtr spRoot = FUN_141b6efc0(pCube->entity);
    if (spRoot == 0)
        return 0;
    NiAVObjectPtr spMesh = FindMeshByName(spRoot, strMesh);
    if (spMesh)
        FUN_1414232f0(spMesh, pTexture);
    return 1;
}
MS2_REPLACE_METHOD(0x1418873c0, CUgcManager, FUN_1418873c0, 1090, 0xB9E48E61);

// @0x141887810
// Puts the downloaded image on a mount, or requests it.
int CUgcManager::FUN_141887810(Ridee* pRidee)
{
    if (pRidee == 0)
        return 0;
    MS2Ptr<Unk_PCBaseComp_b18> spInfo = pRidee->FUN_141707440();
    if (spInfo == 0)
        return 0;
    if (spInfo->IsValid() == 0)
        return 0;
    MS2Ptr<CItemData> spData = FUN_14053f870(spInfo->m_nId);
    if (spData == 0)
        return 0;
    CString strPath = GetDownloadFilePath(7, spInfo->m_look.m_strUrl);
    NiTexturePtr spTexture = ((class Unk_UgcTextureCache*)GetNifLoadingService())->FUN_141553eb0(strPath, 0);
    if (spTexture == 0)
    {
        if (pRidee->GetEntity() != 0)
            DownloadRideeLook(spInfo, pRidee->GetEntity()->GetEntityID());
        return 0;
    }
    CString strMesh = spData->cubeTextureName.mesh;
    if (strMesh.GetLength() == 0)
        return 0;
    NiAVObjectPtr spRoot = FUN_141b6efc0(pRidee->GetEntity());
    if (spRoot == 0)
        return 0;
    NiAVObjectPtr spMesh = FindMeshByName(spRoot, strMesh);
    if (spMesh)
        FUN_1414232f0(spMesh, spTexture);
    return 1;
}
MS2_REPLACE_METHOD(0x141887810, CUgcManager, FUN_141887810, 1211, 0x2CF88DD0);

// @0x141887ce0
MS2Ptr<CUgcRegistBanner> CUgcManager::GetRegistBanner(int nBannerId)
{
    MS2Ptr<CUgcRegistBanner> spBanner(0);
    if (Unk_LockGuard guard = m_lock)
    {
        __assume(0);
    }
    else
    {
        CRBMap<unsigned int, MS2Ptr<CUgcRegistBanner> >::CPair* pPair = m_mapBanner.Lookup(nBannerId);
        if (pPair != 0)
            spBanner = pPair->m_value;
    }
    return spBanner;
}
MS2_REPLACE_METHOD(0x141887ce0, CUgcManager, GetRegistBanner, 203, 0xE107EDC8);

// @0x141887dc0
// The registration of a banner arrived: shows its image (or downloads it); none or a blinded one shows the default.
void CUgcManager::FUN_141887dc0(int nBannerId, MS2Ptr<CUgcRegistBanner> spBanner)
{
    if (GetRegistBanner(nBannerId) == spBanner.get())
        return;
    if (spBanner == 0)
    {
        if (Unk_LockGuard guard = m_lock)
        {
            __assume(0);
        }
        else
        {
            m_mapBanner.RemoveKey(nBannerId);
        }
        efd::SmartPointer<egf::Entity> spEntity = WorldService::GetInstance()->GetBannerEntity(nBannerId);
        if (spEntity != 0)
        {
            NiTexturePtr spTexture = GetObjectTexture(nBannerId);
            if (spTexture != 0)
                FUN_141888770(spEntity, spTexture);
        }
    }
    else if (reinterpret_cast<BlindManager*>(GetBlindManager())->IsBlockedId(2, spBanner->m_upload.m_uid))
    {
        FUN_1418885b0(nBannerId);
    }
    else
    {
        CString strPath = GetDownloadFilePath(3, spBanner->m_strUrl);
        if (_access(strPath, 0) == 0)
        {
            int bShown = FUN_1418881e0(nBannerId, strPath, spBanner);
            if (bShown != 0)
            {
                if (Unk_LockGuard guard = m_lock)
                {
                    __assume(0);
                }
                else
                {
                    m_mapBanner.RemoveKey(nBannerId);
                    m_mapBanner.SetAt(nBannerId, spBanner);
                }
            }
        }
        else
        {
            DownloadBannerImage(spBanner);
        }
    }
}
MS2_REPLACE_METHOD(0x141887dc0, CUgcManager, FUN_141887dc0, 1038, 0x7D70760D);

// @0x1418881e0
int CUgcManager::FUN_1418881e0(int nBannerId, CString strPath, MS2Ptr<CUgcRegistBanner> spBanner)
{
    if (spBanner == 0)
        return 0;
    efd::SmartPointer<egf::Entity> spEntity = WorldService::GetInstance()->GetBannerEntity(nBannerId);
    if (spEntity == 0)
        return 0;
    NiTexturePtr spTexture = ((class Unk_UgcTextureCache*)GetNifLoadingService())->FUN_141553eb0(strPath, 0);
    if (spTexture == 0)
    {
        DownloadBannerImage(spBanner);
        return 1;
    }
    return FUN_141888770(spEntity, spTexture);
}
MS2_REPLACE_METHOD(0x1418881e0, CUgcManager, FUN_1418881e0, 569, 0xBC422A61);

// @0x141888420
int CUgcManager::ApplyBannerTexture(int nBannerId, CString strPath)
{
#ifndef MS2_GMS2
    efd::SmartPointer<egf::Entity> spEntity = WorldService::GetInstance()->GetBannerEntity(nBannerId);
#else   // MS2_GMS2
    WorldService* pWorld = WorldService::GetInstance();
    efd::SmartPointer<egf::Entity> spEntity = pWorld->GetBannerEntity(nBannerId);
#endif  // !MS2_GMS2
    if (spEntity == 0)
        return 0;
    NiTexture* pTexture = LoadCachedTexture(FUN_14016a730(strPath, 0));
    if (pTexture == 0)
        return 0;
    return FUN_141888770(spEntity, pTexture);
}
MS2_REPLACE_METHOD(0x141888420, CUgcManager, ApplyBannerTexture, 384, 0xD509F5DF);

// @0x1418885b0
void CUgcManager::FUN_1418885b0(int nBannerId)
{
    if (Unk_LockGuard guard = m_lock)
    {
        __assume(0);
    }
    else
    {
        m_mapBanner.RemoveKey(nBannerId);
    }
    efd::SmartPointer<egf::Entity> spEntity = WorldService::GetInstance()->GetBannerEntity(nBannerId);
    if (spEntity != 0)
    {
        if (m_spDefaultTexture != 0)
        {
            FUN_141888770(spEntity, m_spDefaultTexture);
        }
        else
        {
            NiTexturePtr spTexture = GetObjectTexture(nBannerId);
            if (spTexture != 0)
                FUN_141888770(spEntity, spTexture);
        }
    }
}
MS2_REPLACE_METHOD(0x1418885b0, CUgcManager, FUN_1418885b0, 430, 0x33BEC29F);

// @0x141888770
// Puts pTexture as the decal of the banner object's "Index00MeshName" mesh.
int CUgcManager::FUN_141888770(efd::SmartPointer<egf::Entity> spEntity, NiTexture* pTexture)
{
    if (spEntity == 0)
        return 0;
    NiAVObject* pRoot = FUN_141b6efc0(spEntity);
    if (pRoot != 0)
    {
        efd::utf8string strMeshName;
        spEntity->GetPropertyValue("Index00MeshName", strMeshName);
        if (!strMeshName.empty())
        {
            if (NiAVObject* pMesh = pRoot->GetObjectByName(strMeshName.c_str()))
            {
                NiTexturingProperty* pTexturing = NiDynamicCast(NiTexturingProperty, pMesh->GetProperty(NiProperty::TEXTURING));
                if (pTexturing != 0)
                {
                    NiTexturingProperty::Map* pMap = NiNew NiTexturingProperty::Map();
                    pMap->SetTexture(pTexture);
                    pTexturing->SetDecalMap(0, pMap);
                    pMesh->UpdateProperties();
                }
            }
        }
    }
    return 1;
}
MS2_REPLACE_METHOD(0x141888770, CUgcManager, FUN_141888770, 588, 0xE231D2C2);

// @0x1418889d0
void CUgcManager::AddReserveBanner(int nBannerId, unsigned __int64 key, const ReserveBannerInfo& info)
{
    Unk_UgcBoxPtr<CReserveMap> spMap(0);
    if (Unk_LockGuard guard = m_lock)
    {
        __assume(0);
    }
    else
    {
        m_mapReserve.Lookup(nBannerId, spMap);
        if (spMap == 0)
        {
            spMap = Unk_UgcNewTag(0);
            m_mapReserve.SetAt(nBannerId, spMap);
        }
        if (spMap->Lookup(key) == 0)
            spMap->SetAt(key, info);
    }
}
MS2_REPLACE_METHOD(0x1418889d0, CUgcManager, AddReserveBanner, 270, 0x14D62EED);

// @0x141888af0
void CUgcManager::SetReserveBannerState(int nBannerId, unsigned __int64 key, int nState)
{
    Unk_UgcBoxPtr<CReserveMap> spMap(0);
    if (Unk_LockGuard guard = m_lock)
    {
        __assume(0);
    }
    else
    {
        if (m_mapReserve.Lookup(nBannerId, spMap) == true)
        {
            ReserveBannerInfo info;
            CReserveMap::CPair* pPair = spMap->Lookup(key);
            if (pPair != 0)
                pPair->m_value.m_nState = nState;
            SetReserveChanged(1);
        }
    }
}
MS2_REPLACE_METHOD(0x141888af0, CUgcManager, SetReserveBannerState, 235, 0x97B21DDC);

// @0x141888bf0
void CUgcManager::GetReserveBannerHours(int nBannerId, int nDate, CRBMap<int, ReserveBannerInfo>& hours)
{
    hours.RemoveAll();
    Unk_UgcBoxPtr<CReserveMap> spMap(0);
    if (Unk_LockGuard guard = m_lock)
    {
        __assume(0);
    }
    else
    {
        m_mapReserve.Lookup(nBannerId, spMap);
        if (spMap == 0)
            return;
        for (int nHour = 0; nHour < 24; nHour++)
        {
            unsigned __int64 key = FUN_14088dbf0(nDate, nHour);
            CReserveMap::CPair* pPair = spMap->Lookup(key);
            if (pPair != 0)
                hours.SetAt(nHour, pPair->m_value);
        }
    }
}
MS2_REPLACE_METHOD(0x141888bf0, CUgcManager, GetReserveBannerHours, 314, 0xF811B2F2);

// @0x141888d30
void CUgcManager::RemoveReserveBanner(int nBannerId)
{
    if (Unk_LockGuard guard = m_lock)
    {
        __assume(0);
    }
    else
    {
        m_mapReserve.RemoveKey(nBannerId);
    }
}
MS2_REPLACE_METHOD(0x141888d30, CUgcManager, RemoveReserveBanner, 100, 0x379982FC);

// @0x141888da0
void CUgcManager::SetReserveChanged(bool bChanged)
{
    m_bReserveChanged = bChanged;
}
MS2_REPLACE_METHOD(0x141888da0, CUgcManager, SetReserveChanged, 23, 0x2A7F450D);

// @0x141888dc0
bool CUgcManager::IsReserveChanged()
{
    return m_bReserveChanged;
}
MS2_REPLACE_METHOD(0x141888dc0, CUgcManager, IsReserveChanged, 15, 0x43A40A0D);


#ifdef MS2_GMS2
// FillUploadSlotRow as the loop over the hours has it, with the setters in it.
static inline int FillUploadSlotRowHere(ASObj& obj, int nState, CStringW strName, int bSelected)
{
    UgcAsRow& row = static_cast<UgcAsRow&>(obj);
    row.SetIntMemberHere("state", nState);
    row.SetIntMemberHere("selected", bSelected);
    row.SetWStringMemberHere("name", strName);
    return 1;
}
#endif  // MS2_GMS2
// @0x141888de0
// The AS rows of the 24 hours of a banner's day: reserved (by state), past, or free (selected when picked).
void CUgcManager::FUN_141888de0(int nBannerId, const Unk_BannerDay& day, CRBMap<int, int>& selected, ASArray* pArray)
{
    PCBase* pPlayer = ((PCBase*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer == NULL)
        return;
    static int s_nCheckTime = GetClientConstants()->UgcBannerCheckTime.Read();
    Unk_DateParts now;
    FUN_14088dfa0(&now, GetServerTime(), s_nCheckTime);
    CRBMap<int, ReserveBannerInfo> hours(10);
    GetReserveBannerHours(nBannerId, day.m_nDate, hours);
    for (int nHour = 0; nHour < 24; nHour++)
    {
        int nState = 0;
        CStringW strName;
        int bSelected = 0;
        CRBMap<int, ReserveBannerInfo>::CPair* pPair = hours.Lookup(nHour);
        if (pPair != NULL)
        {
            ReserveBannerInfo& info = pPair->m_value;
            switch (info.m_nState)
            {
            case 0:
                nState = 4;
                break;
            case 1:
                nState = 2;
                break;
            default:
                MS2_ASSERT_AT(0xb87, FALSE);
            }
            strName = info.m_strName;
        }
        else
        {
            nState = 0;
            if (now.m_date == day.m_nDate)
            {
                if (nHour < now.m_hour)
                    nState = 3;
            }
            else if (now.m_date > day.m_nDate)
            {
                nState = 3;
            }
            if (nState == 0 && selected.Lookup(nHour))
                bSelected = 1;
            strName = pPlayer->vfunc_77();
        }
        ASObj obj(2);
        if (FillUploadSlotRow /*GMS2 FillUploadSlotRowHere*/(obj, nState, strName, bSelected))
            pArray->PushValue(obj.GetValue());
    }
}

// @0x141889150
// Keeps the decal image of every banner object that has none in the map yet.
void CUgcManager::CacheBannerObjectTextures()
{
    Unk_WsC_TagPtr spList = WorldService::GetInstance()->FUN_141bd0420(0xc7f9dd65);
    if (spList == 0)
        return;
    POSITION pos = spList->GetHeadPosition();
    while (pos != 0)
    {
        efd::SmartPointer<egf::Entity> spEntity = spList->GetNext(pos);
        if ((egf::Entity*)spEntity != 0)
        {
            int nId;
            spEntity->GetPropertyValue(0x819a96c0, nId);
            int nObjectId = nId;
            bool bNone = GetObjectTexture(nObjectId) == 0;
            if (bNone)
            {
                NiAVObject* pRoot = FUN_141b6efc0(spEntity);
                if (pRoot != 0)
                {
                    efd::utf8string strMeshName;
                    spEntity->GetPropertyValue("Index00MeshName", strMeshName);
                    efd::utf8string strTexturePath;
                    spEntity->GetPropertyValue("Index00TexturePath", strTexturePath);
                    if (!strMeshName.empty())
                    {
                        if (NiAVObject* pMesh = pRoot->GetObjectByName(strMeshName.c_str()))
                        {
                            NiTexturingProperty* pTexturing = NiDynamicCast(NiTexturingProperty, pMesh->GetProperty(NiProperty::TEXTURING));
                            if (pTexturing != 0)
                            {
                                NiTexturingProperty::Map* pMap = pTexturing->GetDecalMap(0);
                                NiTexturePtr spDecal = pMap->GetTexture();
                                CacheObjectTexture(nObjectId, spDecal);
                            }
                        }
                    }
                }
            }
        }
    }
}
MS2_REPLACE_METHOD(0x141889150, CUgcManager, CacheBannerObjectTextures, 879, 0x863C8866);

// @0x1418894d0
void CUgcManager::FUN_1418894d0()
{
    Unk_WsC_TagPtr spList = WorldService::GetInstance()->FUN_141bd0420(0xc7f9dd65);
    if (spList == 0)
        return;
    POSITION pos = spList->GetHeadPosition();
    while (pos != 0)
    {
        efd::SmartPointer<egf::Entity> spEntity = spList->GetNext(pos);
        if ((egf::Entity*)spEntity != 0)
        {
            int nId;
            spEntity->GetPropertyValue(0x819a96c0, nId);
            int nObjectId = nId;
            RemoveObjectTexture(nObjectId);
        }
    }
}
MS2_REPLACE_METHOD(0x1418894d0, CUgcManager, FUN_1418894d0, 238, 0xC29941C5);

// @0x1418895d0
void CUgcManager::CacheObjectTexture(int nObjectId, NiTexturePtr spTexture)
{
    if (Unk_LockGuard guard = m_lock)
    {
        __assume(0);
    }
    else
    {
        if (m_mapTexture.Lookup(nObjectId) == 0)
            m_mapTexture.SetAt(nObjectId, spTexture);
    }
}
MS2_REPLACE_METHOD(0x1418895d0, CUgcManager, CacheObjectTexture, 149, 0x5055A16B);

// @0x141889670
void CUgcManager::RemoveObjectTexture(int nObjectId)
{
    if (Unk_LockGuard guard = m_lock)
    {
        __assume(0);
    }
    else
    {
        m_mapTexture.RemoveKey(nObjectId);
    }
}
MS2_REPLACE_METHOD(0x141889670, CUgcManager, RemoveObjectTexture, 100, 0xA3ACFDBD);

// @0x1418896e0
NiTexturePtr CUgcManager::GetObjectTexture(int nObjectId)
{
    NiTexturePtr spTexture(0);
    if (Unk_LockGuard guard = m_lock)
    {
        __assume(0);
    }
    else
    {
        m_mapTexture.Lookup(nObjectId, spTexture);
    }
    return spTexture;
}
MS2_REPLACE_METHOD(0x1418896e0, CUgcManager, GetObjectTexture, 173, 0x12A96D24);

// @0x1418897a0
NiTexturePtr CUgcManager::GetDefaultTexture()
{
    return m_spDefaultTexture;
}
MS2_REPLACE_METHOD(0x1418897a0, CUgcManager, GetDefaultTexture, 67, 0x94B9AF46);

// @0x1418897f0
void CUgcManager::OnUgc(CInPacket& packet)
{
    int nType = packet.ReadUInt8();
    if (nType == 2)
    {
        int nResult = OnUploadAccepted(packet);
        if (nResult != 0)
            ShowUploadResult(nResult);
        else
            FUN_14188fbd0();
    }
    else if (nType == 4)
    {
        int nResult = CheckUploadResponse(packet);
        CString strPath = packet.ReadUnicodeStringA();
        if (nResult != 0)
            ShowUploadResult(nResult);
        else
            FUN_141883860(strPath);
    }
    else if (nType == 0x14)
    {
        int nResult = FUN_14188da70(packet);
        if (nResult != 0)
            ShowUploadResult(nResult);
    }
    else if (nType == 0xb)
    {
        OnCharacterProfileImage(packet);
    }
    else if (nType == 0xd || nType == 0xe || nType == 0xf)
    {
        OnItemLookChanged(packet, nType);
    }
    else if (nType == 0x10)
    {
        OnBlueprintLookChanged(packet);
    }
    else if (nType == 0x11)
    {
        CString strUrl = packet.ReadUnicodeStringA();
        CString strA = packet.ReadUnicodeStringA();
        CString strB = packet.ReadUnicodeStringA();
        int nResult = packet.ReadUInt8();
        TSingleton<CSoapClient>::GetInstance()->FUN_14176fcf0(strUrl, nResult);
        FUN_1410268a0(strA, strB);
    }
    else if (nType == 0x12)
    {
        FUN_14188eb30(packet);
    }
    else if (nType == 7)
    {
        OnBannerRegistration(packet);
    }
    else if (nType == 8)
    {
        OnReserveBannerList(packet);
    }
    else if (nType == 6)
    {
        OnReserveBannersConfirmed(packet);
    }
    else if (nType == 0x15)
    {
        CUgcGetCostTable::GetInstance()->Read(packet);
    }
    else if (nType == 0x16)
    {
        int nMode = packet.ReadInt32();
        SetMode(nMode);
    }
    else if (nType == 0)
    {
        FUN_14188f450(packet);
    }
}
MS2_REPLACE_METHOD(0x1418897f0, CUgcManager, OnUgc, 1246, 0x53436E6E);

// @0x141889ce0
// Re-read the local files of an upload kind (warns when the directory holds too many); a changed list replaces the cached
// one and the thumbnails are made again.
void CUgcManager::RefreshLocalFiles(int nType)
{
    CAtlArray<MS2Ptr<CUploadFile> > files;
    FUN_14188d380(nType, files);
    if (files.GetCount() >= *GetClientConstants()->UGCImgFileCountCheck.Get())
        FUN_140d73bc0(0x2e3, 0, 0, L"");
    if (FUN_14188c020(files) == 0)
    {
        DeleteThumbnails();
        if (Unk_LockGuard guard = m_lock)
        {
            __assume(0);
        }
        else
        {
            m_files.RemoveAll();
            m_files.Append(files);
        }
    }
}
MS2_REPLACE_METHOD(0x141889ce0, CUgcManager, RefreshLocalFiles, 306, 0x97AABA87);

// @0x141889e20
// Rows of nCount local files from nStart for the AS list (a missing thumbnail is made first).
void CUgcManager::FUN_141889e20(unsigned int nCount, int nStart, ASArray* pArray)
{
    int nEnd = nCount + nStart;
    if (nEnd < 0)
        return;
    CAtlArray<MS2Ptr<CUploadFile> > files;
    if (Unk_LockGuard guard = m_lock)
    {
        __assume(0);
    }
    else
    {
        int nFirst = nStart;
        unsigned int nNum = nCount;
        for (unsigned int i = 0; i < nNum; i++)
        {
            unsigned int nIndex = nFirst + i;
            if (m_files.GetCount() > nIndex)
                files.Add(m_files[nIndex]);
        }
    }
    for (unsigned int i = 0; i < files.GetCount(); i++)
    {
        MS2Ptr<CUploadFile> spFile = files[i];
        if (spFile == NULL)
        {
            MS2_ASSERT_AT(0x2b1, 0);
            continue;
        }
        if (_waccess(spFile->GetThumbnailDir(), 0) != 0)
            ConvertIconFile(spFile->GetPath());
        ASObj obj(2);
        if (FUN_14188d8c0(obj, spFile.get()))
            pArray->PushValue(obj.GetValue());
    }
}
MS2_REPLACE_METHOD(0x141889e20, CUgcManager, FUN_141889e20, 785, 0x44BE99D6);

// @0x14188a140
// Same, for a page of the list (nothing when there are no files).
void CUgcManager::FUN_14188a140(unsigned int nCount, unsigned int nStart, ASArray* pArray)
{
    if (m_files.IsEmpty())
        return;
    size_t nTotal = m_files.GetCount();
    CAtlArray<MS2Ptr<CUploadFile> > files;
    if (Unk_LockGuard guard = m_lock)
    {
        __assume(0);
    }
    else
    {
        for (size_t i = 0; i < nCount; i++)
        {
            size_t nIndex = nStart + i;
            if (nTotal > nIndex)
                files.Add(m_files[nIndex]);
        }
    }
    nCount = min(nCount, files.GetCount());
    for (size_t i = 0; i < nCount; i++)
    {
        MS2Ptr<CUploadFile> spFile = files[i];
        if (spFile == NULL)
            continue;
        if (_waccess(spFile->GetThumbnailDir(), 0) != 0)
            ConvertIconFile(spFile->GetPath());
        ASObj obj(2);
        if (FUN_14188d8c0(obj, spFile.get()))
            pArray->PushValue(obj.GetValue());
    }
}
MS2_REPLACE_METHOD(0x14188a140, CUgcManager, FUN_14188a140, 815, 0x6BD4FDF8);

// @0x14188a480
// The number of local files.
int CUgcManager::GetUploadFileCount()
{
    return m_files.GetCount();
}
MS2_REPLACE_METHOD(0x14188a480, CUgcManager, GetUploadFileCount, 31, 0xD24AABD6);

// @0x14188a4b0
MS2Ptr<CUploadFile> CUgcManager::GetUploadFile(int nIndex)
{
    if (nIndex < 0 || nIndex >= GetUploadFileCount())
        return MS2Ptr<CUploadFile>(0);
    MS2Ptr<CUploadFile> spFile(0);
    if (Unk_LockGuard guard = m_lock)
    {
        __assume(0);
    }
    else
    {
        spFile = m_files[nIndex];
    }
    return spFile;
}
MS2_REPLACE_METHOD(0x14188a4b0, CUgcManager, GetUploadFile, 236, 0xDAC443AD);

// @0x14188a5b0
// The index of the local file with this path (-1: none).
int CUgcManager::FindUploadFileIndex(const CStringW& strPath)
{
    int nIndex = -1;
    if (Unk_LockGuard guard = m_lock)
    {
        __assume(0);
    }
    else
    {
        for (size_t i = 0; i < m_files.GetCount(); i++)
        {
            MS2Ptr<CUploadFile> spFile = m_files[i];
            if (spFile == NULL)
                continue;
            if (spFile->GetPath() == strPath)
            {
                nIndex = (int)i;
                break;
            }
        }
    }
    return nIndex;
}
MS2_REPLACE_METHOD(0x14188a5b0, CUgcManager, FindUploadFileIndex, 313, 0xBDCC23CC);

// @0x14188a6f0
// Clear the read-only attribute of a file.
void CUgcManager::ClearReadOnlyAttribute(const CStringW& strPath)
{
    DWORD dwAttributes = GetFileAttributesW(strPath);
    if (dwAttributes == INVALID_FILE_ATTRIBUTES)
        return;
    if ((dwAttributes & FILE_ATTRIBUTE_READONLY) != 0)
        SetFileAttributesW(strPath, dwAttributes & ~FILE_ATTRIBUTE_READONLY);
}
MS2_REPLACE_METHOD(0x14188a6f0, CUgcManager, ClearReadOnlyAttribute, 100, 0x4361D3D1);

// @0x14188a760
void CUgcManager::DeleteDirectoryFiles(const CStringW& strDir, int bRemoveDir)
{
    std::set<CStringW> exclude;
    FUN_14188a7c0(strDir, bRemoveDir, exclude);
}
MS2_REPLACE_METHOD(0x14188a760, CUgcManager, DeleteDirectoryFiles, 80, 0x8F5B44D5);

// @0x14188a7c0
// Delete the files of a directory tree except the excluded directories; bRemoveDir also removes the directory itself.
void CUgcManager::FUN_14188a7c0(const CStringW& strDir, int bRemoveDir, std::set<CStringW>& exclude)
{
    if (exclude.find(strDir) != exclude.end())
        return;
    CStringW strFind;
    strFind.Format(L"%s\\*.*", (const wchar_t*)strDir);
    WIN32_FIND_DATAW fd;
    HANDLE hFind = FindFirstFileW(strFind, &fd);
    if (hFind != INVALID_HANDLE_VALUE)
    {
        do
        {
            CStringW strName(fd.cFileName);
            CStringW strPath = StringFormat(L"{0}\\{1}", strDir, strName);
            if (strName == L"." || strName == L"..")
                continue;
            BOOL bDir = (fd.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY) ? TRUE : FALSE;
            if (bDir == TRUE)
            {
                FUN_14188a7c0(strPath, 1, exclude);
            }
            else
            {
                ClearReadOnlyAttribute(strPath);
                DeleteFileW(strPath);
            }
        } while (FindNextFileW(hFind, &fd));
        FindClose(hFind);
    }
    if (bRemoveDir)
        RemoveDirectoryW(strDir);
}
MS2_REPLACE_METHOD(0x14188a7c0, CUgcManager, FUN_14188a7c0, 591, 0xD415BDD3);

// @0x14188aa20
// 1 when the file was downloaded in this session.
int CUgcManager::WasDownloadedThisSession(const CString& strName)
{
    if (Unk_LockGuard guard = m_lock)
    {
        __assume(0);
    }
    else
    {
        return m_setC8.find(strName) != m_setC8.end();
    }
}
MS2_REPLACE_METHOD(0x14188aa20, CUgcManager, WasDownloadedThisSession, 173, 0x7313E220);

// @0x14188aae0
// Clear the merat market downloads of the market kind that is not in use.
void CUgcManager::FUN_14188aae0()
{
    DeleteDirectoryFiles(FUN_14016a730(".\\Custom\\Download\\MeratMarketBanner", 0), 1);
    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x108))
    {
        DeleteDirectoryFiles(FUN_14016a730(".\\Custom\\Download\\MeratMarket\\Banner", 0), 1);
        DeleteDirectoryFiles(FUN_14016a730(".\\Custom\\Download\\MeratMarket\\Limited", 0), 1);
    }
    else
    {
        DeleteDirectoryFiles(FUN_14016a730(".\\Custom\\Download\\MeratMarket\\HomeProduct", 0), 0);
        DeleteDirectoryFiles(FUN_14016a730(".\\Custom\\Download\\MeratMarket\\Special", 0), 0);
    }
}
MS2_REPLACE_METHOD(0x14188aae0, CUgcManager, FUN_14188aae0, 433, 0x30C16434);

// @0x14188aca0
void CUgcManager::CreateCustomDirectories()
{
    CreateDirectoryW(FUN_14016a730(".\\Custom", 0), NULL);
    CreateDirectoryW(FUN_14016a730(".\\Custom\\Download", 0), NULL);
    CreateDirectoryW(FUN_14016a730(".\\Custom\\Download\\Icon", 0), NULL);
    CreateDirectoryW(FUN_14016a730(".\\Custom\\Download\\Profile", 0), NULL);
    CreateDirectoryW(FUN_14016a730(".\\Custom\\Download\\WeddingProfile", 0), NULL);
    CreateDirectoryW(FUN_14016a730(".\\Custom\\Download\\Item", 0), NULL);
    CreateDirectoryW(FUN_14016a730(".\\Custom\\Download\\Guild", 0), NULL);
    CreateDirectoryW(FUN_14016a730(".\\Custom\\Download\\Guild\\Poster", 0), NULL);
    CreateDirectoryW(FUN_14016a730(".\\Custom\\Download\\BannderAd", 0), NULL);
    CreateDirectoryW(FUN_14016a730(".\\Custom\\Download\\CashshopBanner", 0), NULL);
    CreateDirectoryW(FUN_14016a730(".\\Custom\\Download\\Blueprint", 0), NULL);
    CreateDirectoryW(FUN_14016a730(".\\Custom\\Download\\MeratMarket", 0), NULL);
    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x108))
    {
        CreateDirectoryW(FUN_14016a730(".\\Custom\\Download\\MeratMarket\\HomeProduct", 0), NULL);
        CreateDirectoryW(FUN_14016a730(".\\Custom\\Download\\MeratMarket\\Special", 0), NULL);
    }
    else
    {
        CreateDirectoryW(FUN_14016a730(".\\Custom\\Download\\MeratMarket\\Banner", 0), NULL);
        CreateDirectoryW(FUN_14016a730(".\\Custom\\Download\\MeratMarket\\Limited", 0), NULL);
    }
    CreateDirectoryW(FUN_14016a730(".\\Custom\\Image", 0), NULL);
    CreateDirectoryW(FUN_14016a730(".\\Custom\\WeddingProfile", 0), NULL);
    CreateDirectoryW(FUN_14016a730(".\\Custom\\Equip", 0), NULL);
    CreateDirectoryW(FUN_14016a730(".\\Custom\\Image", 0), NULL);
    CreateDirectoryW(FUN_14016a730(".\\Custom\\Cube", 0), NULL);
    CreateDirectoryW(FUN_14016a730(".\\Custom\\Guild", 0), NULL);
    CreateDirectoryW(FUN_14016a730(".\\Custom\\Guild\\Poster", 0), NULL);
    CreateDirectoryW(FUN_14016a730(".\\Custom\\Ridee", 0), NULL);
    CreateDirectoryW(FUN_14016a730(".\\Custom\\Image", 0), NULL);
    CreateDirectoryW(FUN_14016a730(".\\Custom\\Convert", 0), NULL);
    CStringW hidden[] = { FUN_14016a730(".\\Custom\\Thumbnail", 0) };
    for (int i = 0; i < _countof(hidden); i++)
    {
        CStringW strDir = hidden[i];
        CreateDirectoryW(strDir, NULL);
        SetFileAttributesW(strDir, FILE_ATTRIBUTE_HIDDEN);
    }
}
MS2_REPLACE_METHOD(0x14188aca0, CUgcManager, CreateCustomDirectories, 1996, 0x56EA1AB1);

// @0x14188b480
// Delete the thumbnails (they are made again from the files).
void CUgcManager::DeleteThumbnails()
{
    DeleteDirectoryFiles(FUN_14016a730(".\\Custom\\Thumbnail", 0), 0);
}
MS2_REPLACE_METHOD(0x14188b480, CUgcManager, DeleteThumbnails, 88, 0x81D22A9B);

// @0x14188b4e0
// Clear the download cache (the banner directories are kept), create its directories again and delete the converted
// images.
void CUgcManager::ResetDownloadDirectories()
{
    std::set<CStringW> exclude;
    exclude.insert(FUN_14016a730(".\\Custom\\Download\\BannderAd", 0));
    exclude.insert(FUN_14016a730(".\\Custom\\Download\\CashshopBanner", 0));
    exclude.insert(FUN_14016a730(".\\Custom\\Download\\MeratMarket", 0));
    FUN_14188a7c0(FUN_14016a730(".\\Custom\\Download", 0), 0, exclude);
    CreateDirectoryW(FUN_14016a730(".\\Custom\\Download\\Icon", 0), NULL);
    CreateDirectoryW(FUN_14016a730(".\\Custom\\Download\\Profile", 0), NULL);
    CreateDirectoryW(FUN_14016a730(".\\Custom\\Download\\Item", 0), NULL);
    CreateDirectoryW(FUN_14016a730(".\\Custom\\Download\\Guild", 0), NULL);
    CreateDirectoryW(FUN_14016a730(".\\Custom\\Download\\Guild\\Poster", 0), NULL);
    CreateDirectoryW(FUN_14016a730(".\\Custom\\Download\\BannderAd", 0), NULL);
    CreateDirectoryW(FUN_14016a730(".\\Custom\\Download\\CashshopBanner", 0), NULL);
    CreateDirectoryW(FUN_14016a730(".\\Custom\\Download\\MeratMarket", 0), NULL);
    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x108))
    {
        CreateDirectoryW(FUN_14016a730(".\\Custom\\Download\\MeratMarket\\HomeProduct", 0), NULL);
        CreateDirectoryW(FUN_14016a730(".\\Custom\\Download\\MeratMarket\\Special", 0), NULL);
    }
    else
    {
        CreateDirectoryW(FUN_14016a730(".\\Custom\\Download\\MeratMarket\\Banner", 0), NULL);
        CreateDirectoryW(FUN_14016a730(".\\Custom\\Download\\MeratMarket\\Limited", 0), NULL);
    }
    CStringW strConvert = FUN_14016a730(".\\Custom\\Convert", 0);
    CStringW strFind = strConvert + L"\\.dds";
    WIN32_FIND_DATAW fd;
    HANDLE hFind = FindFirstFileW(strFind, &fd);
    do
    {
        CString strPath = (const char*)operator+((const wchar_t*)strConvert, "\\");
        strPath += fd.cFileName;
        DeleteFileA(strPath);
    } while (FindNextFileW(hFind, &fd));
}
MS2_REPLACE_METHOD(0x14188b4e0, CUgcManager, ResetDownloadDirectories, 1591, 0xB3B38B8A);

// @0x14188bb20
// Delete the files of m_map190.
void CUgcManager::DeleteMappedFiles()
{
    for (std::map<CStringW, CStringW>::iterator it = m_map190.begin(); it != m_map190.end(); ++it)
        DeleteFileW(it->first);
}
MS2_REPLACE_METHOD(0x14188bb20, CUgcManager, DeleteMappedFiles, 124, 0xFD52AD13);

// @0x14188bbb0
// Stop the current upload and close its dialog.
void CUgcManager::FUN_14188bbb0()
{
    m_bInit = 0;
    if (Unk_LockGuard guard = m_lock)
    {
        __assume(0);
    }
    else if (m_spUpload.get())
    {
        m_spUpload->RefreshPreview();
    }
    if (m_bInit)
    {
        MS2Ptr<CUgcUploadCtrl> spCtrl = GetCurrentUpload();
        if (spCtrl == NULL)
            return;
        if (TSingleton<CUIService>::GetInstance()->IsDialogOpen((eUIClassID)spCtrl->GetDialog()))
            TSingleton<CUIService>::GetInstance()->CloseDialog((eUIClassID)spCtrl->GetDialog());
    }
}
MS2_REPLACE_METHOD(0x14188bbb0, CUgcManager, FUN_14188bbb0, 291, 0x207117CD);

// @0x14188bce0
// Finish the ended downloads: a successful one is remembered and its proxies get the file; ended ones are dropped.
void CUgcManager::FUN_14188bce0()
{
    if (Unk_LockGuard guard = m_lock)
    {
        __assume(0);
    }
    else
    {
        CAtlArray<CString> done;
        for (POSITION pos = m_mapDownload.GetHeadPosition(); pos != NULL; m_mapDownload.GetNext(pos))
        {
            CString strName = m_mapDownload.GetKeyAt(pos);
            MS2Ptr<CUgcDownloadCtrl> spCtrl = m_mapDownload.GetValueAt(pos);
            if (spCtrl == NULL)
            {
                done.Add(strName);
                continue;
            }
            if (spCtrl->GetResult() != 1)
            {
                if (spCtrl->GetResult() == 0)
                    m_setC8.insert(FUN_1410272e0(strName));
                spCtrl->ProcessResult();
                done.Add(strName);
                continue;
            }
        }
        for (size_t i = 0; i < done.GetCount(); i++)
        {
            CString strName = done[i];
            m_mapDownload.RemoveKey(strName);
        }
        done.RemoveAll();
    }
}
MS2_REPLACE_METHOD(0x14188bce0, CUgcManager, FUN_14188bce0, 738, 0x8BAC990C);

// @0x14188bfd0
int CUgcManager::GetImageFileInfo(const CStringW& strPath, D3DXIMAGE_INFO* pInfo)
{
    HRESULT hr = D3DXGetImageInfoFromFileW(strPath, pInfo);
    if (FAILED(hr))
        return 0;
    return 1;
}
MS2_REPLACE_METHOD(0x14188bfd0, CUgcManager, GetImageFileInfo, 68, 0x578BDC1D);

static int __cdecl FUN_141890240(const void* p1, const void* p2);

// @0x14188c020
// 1 when the files are the cached ones (same names and write times, in the same order).
int CUgcManager::FUN_14188c020(CAtlArray<MS2Ptr<CUploadFile> >& files)
{
    if (Unk_LockGuard guard = m_lock)
    {
        __assume(0);
    }
    else
    {
        if (m_files.GetCount() != files.GetCount())
            return 0;
        for (unsigned int i = 0; i < files.GetCount(); i++)
        {
            if (files[i]->GetName() != m_files[i]->GetName())
                return 0;
            if (files[i]->GetWriteTime() != m_files[i]->GetWriteTime())
                return 0;
        }
    }
    return 1;
}
MS2_REPLACE_METHOD(0x14188c020, CUgcManager, FUN_14188c020, 544, 0xE6BCBB8A);

// @0x14188c250
// The AS row of an upload slot.
int CUgcManager::FillUploadSlotRow(ASObj& obj, int nState, CStringW strName, int bSelected)
{
    obj.SetIntMember("state", nState);
    obj.SetIntMember("selected", bSelected);
    obj.SetWStringMember("name", strName);
    return 1;
}
MS2_REPLACE_METHOD(0x14188c250, CUgcManager, FillUploadSlotRow, 161, 0xC4210352);

// @0x14188c300
// The registered rolling image (m_n20 == 1) that shows on a banner.
MS2Ptr<CUgcBannerRollingImage> CUgcManager::FindRollingImageByBanner(int nBannerId)
{
    if (Unk_LockGuard guard = m_lock)
    {
        __assume(0);
    }
    else
    {
        unsigned int nCount = m_rollingImages.GetCount();
        for (unsigned int i = 0; i < nCount; i++)
        {
            MS2Ptr<CUgcBannerRollingImage>& spImage = m_rollingImages[i];
            if (spImage->HasBannerId(nBannerId) && spImage->m_n20 == 1)
                return spImage;
        }
    }
    return MS2Ptr<CUgcBannerRollingImage>(0);
}
MS2_REPLACE_METHOD(0x14188c300, CUgcManager, FindRollingImageByBanner, 292, 0x0E2F0F0A);

// @0x14188c430
// A random one of the default rolling images (m_n20 == 0).
MS2Ptr<CUgcBannerRollingImage> CUgcManager::GetRandomRollingImage()
{
    CAtlArray<MS2Ptr<CUgcBannerRollingImage> > images;
    if (Unk_LockGuard guard = m_lock)
    {
        __assume(0);
    }
    else
    {
        unsigned int nCount = m_rollingImages.GetCount();
        for (unsigned int i = 0; i < nCount; i++)
        {
            MS2Ptr<CUgcBannerRollingImage>& spImage = m_rollingImages[i];
            if (spImage->m_n20 == 0)
                images.Add(spImage);
        }
    }
    if (images.IsEmpty())
        return MS2Ptr<CUgcBannerRollingImage>(0);
    unsigned int nIndex = GetRandomRange(images.GetCount(), 0);
    return images[nIndex];
}
MS2_REPLACE_METHOD(0x14188c430, CUgcManager, GetRandomRollingImage, 366, 0xF62438B0);

// @0x14188c5b0
// Shows a rolling image on its banners, downloading it first when it is not cached.
// MS2-FUNCTIONAL: the exe spills the discarded ApplyBannerTexture result to an unnamed slot next to i; no declaration found that places it there
void CUgcManager::ApplyOrDownloadRollingBanner(const CString& strUrl, const std::vector<unsigned int>& banners)
{
    CString strLocal = GetDownloadFilePath(0xce, strUrl);
    if (_access(strLocal, 0) == 0)
    {
        for (unsigned int i = 0; i < banners.size(); i++)
            ApplyBannerTexture(banners[i], strLocal);
    }
    else
    {
        DownloadRollingBanner(strUrl, banners);
    }
}
MS2_REPLACE_METHOD(0x14188c5b0, CUgcManager, ApplyOrDownloadRollingBanner, 309, 0xFE58047D);

// @0x14188c6f0
// Shows the rolling images on the banners of the current field that nobody registered.
void CUgcManager::FUN_14188c6f0()
{
    CRBMap<unsigned int, Unk_BannerPtr> banners(10);
    CFieldBannerData::GetBannersOfField(WorldService::GetInstance()->GetFieldId(), banners);
    CRBMap<CString, std::vector<unsigned int> > urls(10);
    for (POSITION pos = banners.GetHeadPosition(); pos != 0; banners.GetNext(pos))
    {
        Unk_BannerPtr spBanner = banners.GetValueAt(pos);
        if (spBanner.get())
        {
            unsigned int nBannerId = spBanner->m_nId;
            MS2Ptr<CUgcRegistBanner> spRegist = GetRegistBanner(nBannerId);
            if (spRegist == 0)
            {
                MS2Ptr<CUgcBannerRollingImage> spImage = FindRollingImageByBanner(nBannerId);
                if (spImage == 0)
                    spImage = GetRandomRollingImage();
                if (spImage.get())
                {
                    CRBMap<CString, std::vector<unsigned int> >::CPair* pPair = urls.Lookup(spImage->m_str48);
                    if (pPair != 0)
                    {
                        pPair->m_value.push_back(nBannerId);
                    }
                    else
                    {
                        std::vector<unsigned int> ids;
                        ids.push_back(nBannerId);
                        urls.SetAt(spImage->m_str48, ids);
                    }
                }
            }
        }
    }
    for (POSITION pos = urls.GetHeadPosition(); pos != 0; urls.GetNext(pos))
    {
        const CString& strUrl = urls.GetKeyAt(pos);
        std::vector<unsigned int>& ids = urls.GetValueAt(pos);
        ApplyOrDownloadRollingBanner(strUrl, ids);
    }
}
MS2_REPLACE_METHOD(0x14188c6f0, CUgcManager, FUN_14188c6f0, 732, 0x3888425A);

// @0x14188c9e0
void CUgcManager::InitExtensions()
{
    m_extensions.RemoveAll();
    m_extensions.Add(L".dds");
    m_extensions.Add(L".png");
    m_extensions.Add(L".jpg");
}
MS2_REPLACE_METHOD(0x14188c9e0, CUgcManager, InitExtensions, 199, 0xA52EDD00);

// @0x14188cab0
// Extracts the bundled images of the profile and banner upload kinds.
void CUgcManager::ExtractBundledImages()
{
    int types[] = {1, 2};
    for (int i = 0; i < _countof(types); i++)
    {
        int nType = types[i];
        ExtractBundledImagesOfType(nType);
    }
}
MS2_REPLACE_METHOD(0x14188cab0, CUgcManager, ExtractBundledImages, 90, 0x5A108F46);

// @0x14189c5b0
inline CStringW FUN_14189c5b0(const CStringW& str)
{
    CStringW strLower(str);
    FUN_140841420(strLower);
    return strLower;
}

// @0x14188cb10
// Copies the bundled images of an upload kind (Data\Resource\Image\<kind>\<language>\*.png) into its upload directory.
void CUgcManager::ExtractBundledImagesOfType(int nType)
{
    wchar_t szDir[0x100] = {0};
    wchar_t szDrive[3] = {0};
    wchar_t szName[0x100] = {0};
    wchar_t szExt[0x100] = {0};
    CStringW strDir = FUN_141026920(nType);
    CStringW strKind = strDir.Mid(2);
    CStringW strLanguage = FUN_14189c5b0(((class CFeatureManager*)FUN_140166410())->GetLocaleNameW());
    CStringW strPath = StringFormat(L".\\Data\\Resource\\Image\\{0}\\{1}", strKind, strLanguage);
    strPath.Replace(L"\\", L"/");
    CString strPathA = FUN_1401d4330(strPath, 0);
    CAtlArray<CString> files;
    GetFileSystem();
    FindFiles("*.png", strPathA, files, "");
    if (files.GetCount() <= 0)
        return;
    for (size_t i = 0; i < files.GetCount(); i++)
    {
        CStringW strFile = FUN_14016a730(files[i], 0);
        _wsplitpath_s(strFile, szDrive, 3, szDir, 0x100, szName, 0x100, szExt, 0x100);
        CStringW strFileName = StringFormat(L"{0}{1}", szName, szExt);
        CStringW strExt(szExt);
        FUN_140841420(strExt);
        CFileSystem::BufferPtr spBuffer = GetFileSystem()->GetFileBuffer(FUN_1401d4330(strFile, 0), 0, 0);
        if (spBuffer.get())
        {
            CStringW strTarget = StringFormat(L"{0}\\{1}", strDir, strFileName);
            if (_waccess(strTarget, 0) != 0)
            {
                DWORD dwWritten = 0;
                HANDLE hFile = CreateFileW(strTarget, GENERIC_READ | GENERIC_WRITE, 0, NULL, CREATE_ALWAYS, FILE_ATTRIBUTE_NORMAL, NULL);
                if (hFile != INVALID_HANDLE_VALUE)
                {
                    BOOL bWritten = WriteFile(hFile, spBuffer->GetBuffer(), spBuffer->GetSize(), &dwWritten, NULL);
                    CloseHandle(hFile);
                    if (bWritten == TRUE)
                    {
                        std::map<CStringW, CStringW>::const_iterator it = m_map190.find(strTarget);
                        if (it == m_map190.end())
                            m_map190.insert(std::make_pair(strTarget, strFile));
                    }
                }
            }
        }
    }
}
MS2_REPLACE_METHOD(0x14188cb10, CUgcManager, ExtractBundledImagesOfType, 1737, 0xBE4487E4);

// @0x14188d1e0
// Re-creates the thumbnails of the files.
void CUgcManager::RecreateThumbnails(CAtlArray<MS2Ptr<CUploadFile> >& files)
{
    DeleteThumbnails();
    for (size_t i = 0; i < files.GetCount(); i++)
    {
        MS2Ptr<CUploadFile> pUploadFile = files[i];
        MS2_ASSERT_AT(0x35e, pUploadFile);
        if (_waccess(pUploadFile->GetThumbnailDir(), 0) == 0)
            DeleteFileW(pUploadFile->GetThumbnailDir());
        ConvertIconFile(pUploadFile->GetPath());
    }
}
MS2_REPLACE_METHOD(0x14188d1e0, CUgcManager, RecreateThumbnails, 408, 0xCCBE5498);

// @0x14188d380
// The image files of an upload kind's directory with an allowed extension and size, the newest first.
void CUgcManager::FUN_14188d380(int nType, CAtlArray<MS2Ptr<CUploadFile> >& files)
{
    files.RemoveAll();
    wchar_t szDir[0x100] = {0};
    wchar_t szDrive[3] = {0};
    wchar_t szFname[0x100] = {0};
    wchar_t szExt[0x100] = {0};
    CStringW strDir = FUN_141026920(nType);
    CStringW strFind = StringFormat(L"{0}\\*.*", strDir);
    WIN32_FIND_DATAW fd;
    HANDLE hFind = FindFirstFileW(strFind, &fd);
    if (hFind != INVALID_HANDLE_VALUE)
    {
        do
        {
            DWORD bDir = fd.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY;
            CStringW strName(fd.cFileName);
            CStringW strPath = StringFormat(L"{0}\\{1}", strDir, strName);
            if (strName == L"." || strName == L"..")
                continue;
            if (bDir != 0)
                continue;
            _wsplitpath_s(strPath, szDrive, 3, szDir, 0x100, szFname, 0x100, szExt, 0x100);
            CStringW strExt(szExt);
            FUN_140841420(strExt);
            for (size_t i = 0; i < m_extensions.GetCount(); i++)
            {
                CStringW strAllowed = m_extensions[i];
                if (strAllowed == strExt)
                {
                    D3DXIMAGE_INFO info;
                    if (GetImageFileInfo(strPath, &info) == 0)
                        continue;
                    if ((int)info.Width > *GetClientConstants()->UGCImgUploadSizeLimit.Get()
                        || (int)info.Height > *GetClientConstants()->UGCImgUploadSizeLimit.Get())
                        continue;
                    CFileTime tWrite(fd.ftLastWriteTime);
                    CFileTime tCreate(fd.ftCreationTime);
                    MS2Ptr<CUploadFile> spFile(new CUploadFile());
                    spFile->Set(strPath, strName, tWrite.GetTime(), tCreate.GetTime(), 1);
                    files.Add(spFile);
                }
            }
        } while (FindNextFileW(hFind, &fd));
        FindClose(hFind);
    }
    qsort(files.GetData(), files.GetCount(), sizeof(MS2Ptr<CUploadFile>), FUN_141890240);
}
MS2_REPLACE_METHOD(0x14188d380, CUgcManager, FUN_14188d380, 1295, 0x2BDAFCD9);

// @0x14188d8c0
// The AS row of a local file: its name, the tooltip and the thumbnail.
int CUgcManager::FUN_14188d8c0(ASObj& obj, CUploadFile* pFile)
{
    if (pFile == NULL)
        return 0;
    obj.SetWStringMember("fileName", pFile->GetName());
    CStringW strTooltip = FormatStringId(0x2ec, pFile->GetName());
    obj.SetWStringMember("tooltip", strTooltip);
    CStringW strImage = GetThumbnailFilePath(pFile->GetTitle());
    obj.SetWStringMember("imgPath", strImage);
    return 1;
}
MS2_REPLACE_METHOD(0x14188d8c0, CUgcManager, FUN_14188d8c0, 417, 0xA93B0FBB);

// @0x14188da70
// The reservations of the banner being uploaded.
int CUgcManager::FUN_14188da70(CInPacket& packet)
{
    MS2Ptr<CUgcUploadCtrl> spCtrl = GetCurrentUpload();
    if (spCtrl == 0)
        return 0xd;
    int nResult = 1;
    try
    {
        MS2Ptr<CUgcPreReserve> spReserve(new CUgcPreReserve);
        spReserve->Read(packet);
        if (spCtrl->m_nKind != 3)
            throw Exception(CString("invaild ugcType"), 0x5b);
        UIUGCBannerDialog* pDialog = UgcFindDialog<UIUGCBannerDialog>(eUI_4e70);
        if (pDialog == 0 || pDialog->vfunc_55() == 1)
            throw Exception(CString("error dialog"), 0x29);
        nResult = pDialog->FUN_141b35540(spReserve);
        if (nResult != 0)
            throw Exception(CString("error reserve result"), nResult);
    }
    catch (Exception& e)
    {
        nResult = e.GetCode();
    }
    return nResult;
}
MS2_REPLACE_METHOD(0x14188da70, CUgcManager, FUN_14188da70, 747, 0xBD2084D4);

// @0x14188dd70
// The upload was accepted by the game server: register it and send the file to the web server.
int CUgcManager::OnUploadAccepted(CInPacket& packet)
{
    MS2Ptr<CUgcUploadCtrl> spCtrl = GetCurrentUpload();
    if (spCtrl == 0)
        return 0xd;
    int nResult = 1;
    try
    {
        int nKind = packet.ReadUInt8();
        if (spCtrl->m_nKind != nKind)
            throw Exception(CString("invaild ugcType"), 0x5b);
        __int64 uid = packet.ReadInt64();
        spCtrl->m_upload.m_uid = uid;
        spCtrl->m_upload.m_strName = packet.ReadUnicodeStringA();
        spCtrl->m_upload.m_nType = 1;
        nResult = spCtrl->PrepareUpload(uid);
        if (nResult != 0)
            throw Exception(CString("error PreUpload"), nResult);
        nResult = TSingleton<CSoapClient>::GetInstance()->UploadPendingUgc();
        if (nResult != 0)
            throw Exception(CString("error soap upload"), nResult);
    }
    catch (Exception& e)
    {
        nResult = e.GetCode();
    }
    return nResult;
}
MS2_REPLACE_METHOD(0x14188dd70, CUgcManager, OnUploadAccepted, 852, 0x052D5A1A);

// @0x14188e0d0
int CUgcManager::CheckUploadResponse(CInPacket& packet)
{
    int nKind = packet.ReadUInt8();
    __int64 uid = packet.ReadInt64();
    MS2Ptr<CUgcUploadCtrl> spCtrl = GetCurrentUpload();
    if (spCtrl == 0)
        return 0xd;
    if (spCtrl->m_nKind != nKind)
        return 0x5b;
    if (spCtrl->m_upload.m_uid != uid)
        return 0x5c;
    return 0;
}
MS2_REPLACE_METHOD(0x14188e0d0, CUgcManager, CheckUploadResponse, 292, 0xA176ADE8);

// @0x14188e200
// A character's profile image: the character select dialog or the player in the field shows it.
void CUgcManager::OnCharacterProfileImage(CInPacket& packet)
{
    int nObjectId = packet.ReadInt32();
    __int64 characterId = packet.ReadInt64();
    CString strUrl = packet.ReadUnicodeStringA();
    if (GetMode() == 1)
        strUrl = "";
    if (nObjectId == 0)
    {
        int nState = TSingleton<CStateService>::GetInstance()->GetCurrentSceneId();
        if (nState == 0x620000d)
        {
            UICharacterListDialog* pDialog = Unk_MMDialog<UICharacterListDialog>(0x4ef1);
            if (pDialog != 0)
            {
                pDialog->SetCharacterText(characterId, strUrl);
                CString strPath = GetDownloadFilePath(5, strUrl);
                if (_access(strPath, 0) != 0)
                    FUN_141884e30(DAT_143ab2830, 0, characterId, strUrl, "");
            }
        }
    }
    else
    {
        Unk_UgcWearer* pPlayer = reinterpret_cast<Unk_UgcWearer*>(WorldService::GetInstance()->FindPCById(nObjectId));
        if (pPlayer == 0)
            return;
        CString strPath = FUN_141028be0(((class PCBase*)(class PCBase*)(pPlayer))->FUN_141656a80(), strUrl, 0, "");
        if (!strPath.IsEmpty())
        {
            reinterpret_cast<Unk_UgcEventHub*>(TSingleton<UIUGCEventDispatcher>::GetInstance())->vfunc_1(((class PCBase*)(class PCBase*)(pPlayer))->FUN_141656a80(), strUrl);
        }
    }
}
MS2_REPLACE_METHOD(0x14188e200, CUgcManager, OnCharacterProfileImage, 938, 0xC12C1044);

// @0x14188e5b0
// The look of one of my items was changed (0xe: an item of the cube inventory).
void CUgcManager::OnItemLookChanged(CInPacket& packet, int nType)
{
    int nObjectId = packet.ReadInt32();
    CUgcItemProxy proxy;
    proxy.Read(packet);
    CUgcItemLook look;
    look.Read(packet);
    Unk_UgcWearer* pWearer = reinterpret_cast<Unk_UgcWearer*>(WorldService::GetInstance()->FindPCById(nObjectId));
    if (pWearer == 0)
        return;
    PCBase* pPlayer = ((PCBase*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer != pWearer)
        return;
    __int64 itemUid = proxy.m_itemUid;
    MS2Ptr<CItem> spItem(0);
    if (nType == 0xe)
        spItem = DAT_143ab2e20.FindItemByUid(itemUid);
    else
        spItem = g_143ab2a90.FindItemByUid(itemUid);
    if (spItem == 0)
        return;
    spItem->SetUgcLook(&look);
    MS2Ptr<CUgcUploadCtrl> spCtrl = GetCurrentUpload();
    if ((spCtrl.get() ? true : false) && (spCtrl->m_spViewer.get() ? true : false))
        spCtrl->m_spViewer->vfunc_12(itemUid);
    UIUGCItemEditDialog* pDialog = GetUGCItemEditDialog(0x4e69);
    if (pDialog != 0 && pDialog->vfunc_55() == 0)
        pDialog->ShowRenameBox(spItem);
}
MS2_REPLACE_METHOD(0x14188e5b0, CUgcManager, OnItemLookChanged, 886, 0x2C8D105A);

// @0x14188e930
// The look of one of my blueprints was changed.
void CUgcManager::OnBlueprintLookChanged(CInPacket& packet)
{
    int nObjectId = packet.ReadInt32();
    CUgcBlueprintImageProxy proxy;
    proxy.Read(packet);
    CUgcItemLook look;
    look.Read(packet);
    __int64 itemUid = proxy.m_n20;
    Unk_UgcWearer* pWearer = reinterpret_cast<Unk_UgcWearer*>(WorldService::GetInstance()->FindPCById(nObjectId));
    if (pWearer == 0)
        return;
    PCBase* pPlayer = ((PCBase*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPlayer != pWearer)
        return;
    CItem* pItem = g_143ab2a90.FindItemByUid(itemUid).get();
    if (pItem == 0)
        return;
    pItem->SetUgcLook(&look);
    UIItemBlueprintCreateDialog* pDialog = GetItemUseDialog /*GMS2 FindItemUseDialog*/<UIItemBlueprintCreateDialog>(0x4f7b);
    if (pDialog != 0 && pDialog->vfunc_55() == 0)
        pDialog->OnItemEditComplete(reinterpret_cast<Unk_BpItem*>(pItem));
}
MS2_REPLACE_METHOD(0x14188e930, CUgcManager, OnBlueprintLookChanged, 498, 0xB307819A);

// @0x14188eb30
// The banners of the field: the rolling images, the registrations and the reservations.
void CUgcManager::FUN_14188eb30(CInPacket& packet)
{
    CAtlArray<MS2Ptr<CUgcBannerRollingImage> > images;
    int nImages = packet.ReadInt32();
    for (int i = 0; i < nImages; i++)
    {
        int bHas = packet.ReadUInt8();
        if (bHas != 0)
        {
            MS2Ptr<CUgcBannerRollingImage> spImage(new CUgcBannerRollingImage);
            spImage->Read(packet);
            spImage->ParseIds();
            images.Add(spImage);
        }
    }
    if (Unk_LockGuard guard = m_lock)
    {
        __assume(0);
    }
    else
    {
        m_rollingImages.RemoveAll();
        m_rollingImages.Copy(images);
    }
    int nBanners = packet.ReadInt32();
    for (int i = 0; i < nBanners; i++)
    {
        int nBannerId = packet.ReadInt64();
        int bRegistered = packet.ReadUInt8();
        MS2Ptr<CUgcRegistBanner> spBanner(0);
        if (bRegistered != 0)
        {
            spBanner.AssignRaw(new CUgcRegistBanner);
            spBanner->Read(packet);
        }
        if (GetRegistBanner(nBannerId).get() != spBanner.get())
            FUN_141887dc0(nBannerId, spBanner);
    }
    int nReserves = packet.ReadInt32();
    for (int i = 0; i < nReserves; i++)
    {
        int nBannerId = packet.ReadInt64();
        int nHours = packet.ReadInt32();
        RemoveReserveBanner(nBannerId);
        for (int j = 0; j < nHours; j++)
        {
            ReserveBannerInfo info;
            unsigned __int64 key = packet.ReadInt64();
            info.Read(packet);
            AddReserveBanner(nBannerId, key, info);
        }
    }
    FUN_14188c6f0();
}
MS2_REPLACE_METHOD(0x14188eb30, CUgcManager, FUN_14188eb30, 1450, 0x27F030F3);

// @0x14188f0e0
// The registration of one banner changed.
void CUgcManager::OnBannerRegistration(CInPacket& packet)
{
    int nBannerId = packet.ReadInt64();
    int bRegistered = packet.ReadUInt8();
    MS2Ptr<CUgcRegistBanner> spBanner(0);
    if (bRegistered == 1)
    {
        spBanner.AssignRaw(new CUgcRegistBanner);
        spBanner->Read(packet);
    }
    FUN_141887dc0(nBannerId, spBanner);
}
MS2_REPLACE_METHOD(0x14188f0e0, CUgcManager, OnBannerRegistration, 308, 0xA0DDDBEA);

// @0x14188f220
// The reservations of one banner.
void CUgcManager::OnReserveBannerList(CInPacket& packet)
{
    int nBannerId = packet.ReadInt64();
    int nHours = packet.ReadInt32();
    RemoveReserveBanner(nBannerId);
    for (int i = 0; i < nHours; i++)
    {
        ReserveBannerInfo info;
        unsigned __int64 key = packet.ReadInt64();
        info.Read(packet);
        AddReserveBanner(nBannerId, key, info);
    }
}
MS2_REPLACE_METHOD(0x14188f220, CUgcManager, OnReserveBannerList, 287, 0x3ECBE976);

// @0x14188f350
// Reservations of a banner were confirmed.
void CUgcManager::OnReserveBannersConfirmed(CInPacket& packet)
{
    int nBannerId = packet.ReadInt64();
    int nHours = packet.ReadInt32();
    for (int i = 0; i < nHours; i++)
    {
        ReserveBannerInfo info;
        unsigned __int64 key = packet.ReadInt64();
        SetReserveBannerState(nBannerId, key, 1);
    }
}
MS2_REPLACE_METHOD(0x14188f350, CUgcManager, OnReserveBannersConfirmed, 243, 0x74B9EAE4);

// @0x14188f450
// An upload error of the game server; the manager is unlocked.
void CUgcManager::FUN_14188f450(CInPacket& packet)
{
    int nType = packet.ReadUInt8();
    int nError = packet.ReadUInt8();
    switch (nError)
    {
    case 0x13:
        FUN_140d73bc0(0x34, 0, 0, L"");
        break;
    case 0x79:
        FUN_140d73bc0(0x443, 0, 0, L"");
        break;
    case 0x7a:
        FUN_140d73bc0(0x446, 0, 0, L"");
        break;
    case 0x7b:
        FUN_140d73bc0(0x8b5, 0, 0, L"");
        break;
    case 0x7c:
    {
        UIUGCItemEditDialog* pDialog = GetUGCItemEditDialog(0x4e69);
        if (pDialog != 0)
            pDialog->ClearItemName();
        FUN_140d73bc0(0x8ba, 0, 0, L"");
        break;
    }
    case 0x7d:
        FUN_140d73bc0(0x8b7, 0, 0, L"");
        break;
    case 0x81:
        FUN_140d73bc0(0x43, 0, 0, L"");
        break;
    case 0x82:
        ShowMessageBox(GetStringCommonByKey(L"s_err_lack_price"), 0, 0, L"");
        break;
    case 0x83:
        TSingleton<CUIService>::GetInstance()->FUN_141add1f0();
        break;
    case 0x84:
        ShowMessageBox(GetStringCommonByKey(L"s_err_warehouse"), 0, 0, L"");
        break;
    case 0x85:
        ShowMessageBox(GetStringCommonByKey(L"s_ugc_itemedit_error_change_price"), 0, 0, L"");
        break;
    case 0x87:
        ShowSystemNotice(FUN_14028dee0(0x688, *TSingleton<Client::Constants>::GetInstance()->PropertyProtectionTime.Get(), BlockFormat(0x5a8)), 1, 1);
        break;
    case 0x8a:
        break;
    case 0x8b:
        TSingleton<CUIService>::GetInstance()->CloseDialog(eUI_4e69);
        TSingleton<CUIService>::GetInstance()->CloseDialog(eUI_4e70);
        TSingleton<CUIService>::GetInstance()->CloseDialog(eUI_4f7b);
        break;
#ifndef MS2_GMS2
    case 0x8e:
        ShowMessageBox(GetStringCommonByKey(L"s_ugc_uic_error"), 0, 0, L"");
        break;
#endif  // !MS2_GMS2
    default:
        TSingleton<CUIService>::GetInstance()->CloseDialog(eUI_4e69);
        TSingleton<CUIService>::GetInstance()->CloseDialog(eUI_4e70);
        TSingleton<CUIService>::GetInstance()->CloseDialog(eUI_4f7b);
        FUN_141275260(0x6d7, 1, 1);
        break;
    }
    UnlockUpload();
}
MS2_REPLACE_METHOD(0x14188f450, CUgcManager, FUN_14188f450, 1719, 0x9E2852AF);

// @0x14188fbd0
// The upload went through the game server: a profile image is set on the platform too.
void CUgcManager::FUN_14188fbd0()
{
    {
        MS2Ptr<CUgcUploadCtrl> spCtrl = GetCurrentUpload();
        if (spCtrl.get() != 0 && !m_str1b0.IsEmpty() && !m_str1b8.IsEmpty())
        {
            if (((class Unk_UgcPlatform*)((void*)GetClientPlatform()))->vfunc_54(m_str1b0, L"", spCtrl->m_nKind, m_str1b8) == 1)
                FUN_141275260(0x465, 1, 1);
        }
    }
    m_str1b0 = "";
    m_str1b8 = "";
}
MS2_REPLACE_METHOD(0x14188fbd0, CUgcManager, FUN_14188fbd0, 468, 0xAD2EE11D);

// @0x14188fdb0
// Only one of the upload dialogs is open: opening nDialog closes the other two (0 when it cannot open).
int CUgcManager::OpenExclusiveUploadDialog(int nDialog)
{
    if (nDialog == 0x4e56)
    {
        if (TSingleton<CUIService>::GetInstance()->IsDialogClosed(eUI_4e56) == 0)
            return 0;
        TSingleton<CUIService>::GetInstance()->CloseDialog(eUI_4e69);
        TSingleton<CUIService>::GetInstance()->CloseDialog(eUI_4e70);
    }
    else if (nDialog == 0x4e69)
    {
        if (TSingleton<CUIService>::GetInstance()->IsDialogClosed(eUI_4e69) == 0)
            return 0;
        TSingleton<CUIService>::GetInstance()->CloseDialog(eUI_4e56);
        TSingleton<CUIService>::GetInstance()->CloseDialog(eUI_4e70);
    }
    else if (nDialog == 0x4e70)
    {
        if (TSingleton<CUIService>::GetInstance()->IsDialogClosed(eUI_4e70) == 0)
            return 0;
        TSingleton<CUIService>::GetInstance()->CloseDialog(eUI_4e56);
        TSingleton<CUIService>::GetInstance()->CloseDialog(eUI_4e69);
    }
    return 1;
}
MS2_REPLACE_METHOD(0x14188fdb0, CUgcManager, OpenExclusiveUploadDialog, 249, 0xC11F5A8F);

// @0x14188feb0
// Asks the server for the blueprint upload (opcode 0x37, 0x3f).
void CUgcManager::SendRequestCube()
{
    COutPacket packet(static_cast<int>(SendOp::RequestCube), 0);
    packet.Encode1(0x3f);
    FUN_140710590(packet);
}
MS2_REPLACE_METHOD(0x14188feb0, CUgcManager, SendRequestCube, 75, 0xCF1E4AB9);

// @0x14188ff10
// The blueprint upload was accepted: set the blueprint of the item, fill the image viewer and send the image.
void CUgcManager::FUN_14188ff10(CInPacket& packet)
{
    try
    {
        int bOk = packet.ReadUInt8();
        if (bOk == 0)
            throw Exception(1);
        __int64 itemUid = packet.ReadInt64();
        MS2Ptr<CItem> spItem = g_143ab2a90.FindItemByUid(itemUid);
        if (spItem == 0)
            throw Exception(2);
        if (m_spUpload == 0)
            throw Exception(3);
        CUgcViewerBlueprintImage* pViewer = static_cast<CUgcViewerBlueprintImage*>(m_spUpload->m_spViewer.get());
        if (pViewer == 0)
            throw Exception(4);
        Unk_ItemUgcInfo* pUgc = spItem->GetUgcInfo();
        if (pUgc == 0)
            throw Exception(5);
        CBlueprintItemData blueprint;
        blueprint.Read(packet);
        reinterpret_cast<CItemUgc*>(pUgc)->SetBlueprint(&blueprint);
        pViewer->m_proxy.m_n18 = blueprint.m_n18;
        pViewer->m_proxy.m_n20 = itemUid;
        pViewer->m_proxy.m_n28 = spItem->GetItemId();
        m_spUpload->m_itemUid = itemUid;
        FUN_141882020();
    }
    catch (Exception& e)
    {
        int nCode = e.GetCode();
        TSingleton<CUIService>::GetInstance()->CloseDialog(eUI_4f7b);
        CStringW strError(L"error add blueprint");
        ShowSystemNotice(strError, 1, 1);
    }
}

// @0x141890240
// qsort order of the local files: the newest first, the same time by name.
static int __cdecl FUN_141890240(const void* p1, const void* p2)
{
    MS2Ptr<CUploadFile> spFile1 = *static_cast<const MS2Ptr<CUploadFile>*>(p1);
    MS2Ptr<CUploadFile> spFile2 = *static_cast<const MS2Ptr<CUploadFile>*>(p2);
    if (spFile1->GetCreateTime() == spFile2->GetCreateTime())
        return spFile1->GetName().Compare(spFile2->GetName());
    return (unsigned __int64)spFile1->GetCreateTime() < (unsigned __int64)spFile2->GetCreateTime() ? 1 : -1;
}
