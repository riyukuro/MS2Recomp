// cugcmanager.h - PLACEHOLDER for CUgcManager (RTTI .?AVCUgcManager@@, 0x1c0 bytes, vftable 0x142f8dd68). NOT an
// original header. Bases: TSingleton<CUgcManager> at +0x0.
// A TSingleton that CGameApp::InitInstance (?\ms2.cpp) creates; recovered in client\ms2\ugcmanager.cpp#4
// (src/ms2/client/ms2/ugcmanager_4.cpp). It drives the UGC uploads (one CUgcUploadCtrl at a time, previewed by the
// upload dialogs), keeps the local upload files, and places the downloaded UGC images (banners, rolling banners, cube /
// mount / profile images) on the field objects. The download code (ugcmanager.cpp#2) reports back through
// OnDownloadFinished and the image setters.
#pragma once

#include <afx.h>
#include <atlcoll.h>
#include <set>
#include <map>
#include <vector>

#include <efd/SmartPointer.h>

#include "ms2/ms2layout.h"
#include "ms2/commonfiles/os.h"
#include "ms2/placeholder/ascript.h"
#include "ms2/placeholder/clockcriticalsection.h"
#include "ms2/placeholder/delegate.h"
#include "ms2/placeholder/tptreddummy.h"

namespace egf { class Entity; class EntityID; }
namespace UgcItemIcon { class CallBackData; }

class CUgcDownloadCtrl;
struct ReserveBannerInfo;                                  // ugcdef.h (not included: ms2.cpp has other copies of its classes)
#include "ms2/client/ms2/uicharacterlistdialog.h"   // C3: UICharacterListDialog::CCharacterInfo (was the Unk_CharListEntry stand-in)
struct Unk_BannerDay;
class IUgcProxy;
class CUgcUserProxy;
class CUgcDownloadParam;
class CItem;
class CUgcItemLook;
class CBlueprintItemData;
class CubeItemInfo;
class RideeItemInfo;
class Unk_PCBaseComp_b18;                                  // ridee.h: the mount's RideeItemInfo
class Cube;
class CInPacket;
class Ridee;
class CUgcShopBannerProxy;
class CUgcItemPC;
class CUgcItemCube;
class CUgcItemRidee;
class CUgcRegistBanner;
class CUgcBannerRollingImage;
class CUgcUploadCtrl;
class CUploadFile;
class AScript; typedef AScript ASObj;
class ASArray;
class NiTexture;

CPtred* InitRefCount(CPtred* p);                           // sets the count of a new box to 1

// The creating-constructor tag of the boxed pointer below (`Unk_UgcBoxPtr<T> p(Unk_UgcNewTag(0))`).
#include "ms2/placeholder/socketptr.h"   // C3: Unk_UgcNewTag = Unk_SocketNew (one tag type; its ctor 0x1401b7b90 is shared)
typedef Unk_SocketNew Unk_UgcNewTag;



// TPtr<T> over a TPtredDummy<T> box (16 bytes, the pointer at +8 points at the boxed value). Name invented; the same
// template as Unk_BmBoxPtr (blackmarketitemoption.h).
template <class T>
class Unk_UgcBoxPtr
{
public:
    Unk_UgcBoxPtr();
    Unk_UgcBoxPtr(int);
    Unk_UgcBoxPtr(const Unk_UgcNewTag&);
    Unk_UgcBoxPtr(const Unk_UgcBoxPtr& o);
    ~Unk_UgcBoxPtr();
    Unk_UgcBoxPtr& operator=(const Unk_UgcBoxPtr& o);
    Unk_UgcBoxPtr& operator=(const Unk_UgcNewTag&);
    T* get() const;
    T* operator->() const;
    bool operator==(T* p) const;

private:
    void AddRef() const;
    void Make();
    void Release();
    static TPtredDummy<T>* Allocate(void*);
    static T* Value(TPtredDummy<T>* p);
    static TPtredDummy<T>* Owner(T* p);
    static void Ref(CPtred* p);
    static T* Create(void*);
    void AddRefImpl(void*) const;
    void ReleaseImpl(void*);
    void* m_00;
    T* m_p;
};

template <class T> Unk_UgcBoxPtr /*GMS2 inline Unk_UgcBoxPtr*/<T>::Unk_UgcBoxPtr() { m_p = 0; }
template <class T> Unk_UgcBoxPtr /*GMS2 inline Unk_UgcBoxPtr*/<T>::Unk_UgcBoxPtr(int) { m_p = 0; }
template <class T> Unk_UgcBoxPtr /*GMS2 inline Unk_UgcBoxPtr*/<T>::Unk_UgcBoxPtr(const Unk_UgcNewTag&) { m_p = 0; Make(); }
template <class T> Unk_UgcBoxPtr /*GMS2 inline Unk_UgcBoxPtr*/<T>::Unk_UgcBoxPtr(const Unk_UgcBoxPtr& o) { m_p = o.m_p; AddRef(); }
template <class T> Unk_UgcBoxPtr /*GMS2 inline Unk_UgcBoxPtr*/<T>::~Unk_UgcBoxPtr() { Release(); }
template <class T> Unk_UgcBoxPtr /*GMS2 inline Unk_UgcBoxPtr*/<T>& Unk_UgcBoxPtr<T>::operator=(const Unk_UgcBoxPtr& o)
{
    o.AddRef();
    Release();
    m_p = o.m_p;
    return *this;
}
template <class T> Unk_UgcBoxPtr /*GMS2 inline Unk_UgcBoxPtr*/<T>& Unk_UgcBoxPtr<T>::operator=(const Unk_UgcNewTag&) { Make(); return *this; }
template <class T> T /*GMS2 inline T*/* Unk_UgcBoxPtr<T>::get() const { return m_p; }
template <class T> T /*GMS2 inline T*/* Unk_UgcBoxPtr<T>::operator->() const { return m_p; }
template <class T> bool /*GMS2 inline bool*/ Unk_UgcBoxPtr<T>::operator==(T* p) const { return m_p == p; }
template <class T> void /*GMS2 inline void*/ Unk_UgcBoxPtr<T>::AddRef() const { if (m_p) AddRefImpl(0); }
template <class T> void /*GMS2 inline void*/ Unk_UgcBoxPtr<T>::Make() { Release(); m_p = Create(0); }
template <class T> void /*GMS2 inline void*/ Unk_UgcBoxPtr<T>::Release() { if (m_p) { ReleaseImpl(0); m_p = 0; } }
template <class T> TPtredDummy /*GMS2 inline TPtredDummy*/<T>* Unk_UgcBoxPtr<T>::Allocate(void*) { return new TPtredDummy<T>(); }
template <class T> T /*GMS2 inline T*/* Unk_UgcBoxPtr<T>::Value(TPtredDummy<T>* p) { return p == NULL ? NULL : &p->value; }
template <class T> TPtredDummy /*GMS2 inline TPtredDummy*/<T>* Unk_UgcBoxPtr<T>::Owner(T* p)
{
    return p == NULL ? NULL : reinterpret_cast<TPtredDummy<T>*>(reinterpret_cast<char*>(p) - offsetof(TPtredDummy<T>, value));
}
template <class T> void /*GMS2 inline void*/ Unk_UgcBoxPtr<T>::Ref(CPtred* p) { CPtred::AddRefPtred(p); }
template <class T> T /*GMS2 inline T*/* Unk_UgcBoxPtr<T>::Create(void*) { return Value(static_cast<TPtredDummy<T>*>(InitRefCount(Allocate(0)))); }
template <class T> void /*GMS2 inline void*/ Unk_UgcBoxPtr<T>::AddRefImpl(void*) const { Ref(Owner(m_p)); }
template <class T> void /*GMS2 inline void*/ Unk_UgcBoxPtr<T>::ReleaseImpl(void*)
{
    CPtred* owner = Owner(m_p);
    if (CPtred::ReleasePtred(owner) == 0) { Ref(owner); CPtred::DeletePtred(owner); }
}

class CUgcManager : public TSingleton<CUgcManager>
{
public:
    typedef CRBMap<CString, MS2Ptr<CUgcDownloadCtrl>, CStringElementTraitsI<CString> > CCtrlMap;
    typedef CRBMap<unsigned __int64, ReserveBannerInfo> CReserveMap;       // hour -> reservation

    CUgcManager();                                          // 0x14187ed30
    virtual ~CUgcManager();                                 // 0x14187eff0

    void OnDownloadFinished(CString strName, MS2Ptr<CUgcDownloadCtrl> spCtrl, int nResult);   // a download finished
    int ApplyImageToCube(CUgcItemCube* pItem, CString strPath, unsigned __int64 uid);         // a cube image (0: not placed yet)
    int ApplyImageToRidee(CUgcItemRidee* pItem, CString strPath, unsigned __int64 uid);        // a mount image (0: not spawned yet)
    void FUN_141887dc0(int nBannerId, MS2Ptr<CUgcRegistBanner> spBanner);                  // a banner image arrived
    int ApplyBannerTexture(int nBannerId, CString strPath);                                     // a rolling banner image arrived

    void Update();                                   // per-frame update
    void SetInitialized();                                   // initialized
    CStringW GetUploadResultMessage(int nResult);                    // upload result message
    CStringW GetUploadResultText(int nResult);
    void SetMode(int nMode);
    int GetMode();                                    // mode (1: uploads disabled)
    bool OpenEquipUpload();                                    // open the equip upload
    bool BeginUpload();
    void OpenBannerUpload(efd::SmartPointer<egf::Entity> spEntity);   // open the banner upload of a banner object
    void OpenProfileUpload();                                   // open the profile upload
    void OpenWeddingProfileUpload();                                   // open the wedding profile upload
    void OpenGuildMarkUpload();                                   // open the guild mark upload
    void OpenGuildPosterUpload(CString strName, int nIndex);        // open a guild poster upload
    bool ShowUploadInDialog(MS2Ptr<CUgcUploadCtrl> spCtrl);
    void FUN_141880600(MS2Ptr<UICharacterListDialog::CCharacterInfo> spEntry);  // upload a shot of a character as its profile image
    void FUN_141880c90(MS2Ptr<CUploadFile> spFile);         // upload a file as the profile image
    void OnUploadResult(int nResult);                        // the server answered the upload
    int HasViewerContent();                                    // the current upload has content
    int FUN_1418810c0(const CStringW& strDir, const wchar_t* szFilter);   // copy a picked design image
    int FUN_141881650(int nType, MS2Ptr<CUploadFile> spFile);   // preview a file
    int FUN_141881800(int nType, int nIndex);
    int IsCurrentUploadFile(int nIndex);                          // the file is the one of the current upload
    int DoesFileExistByIndex(int nIndex);
    int DoesFileExist(MS2Ptr<CUploadFile> spFile);          // the file exists
    int SendItemUpload(int nType, int nCount, CStringW strName, __int64 uid, int nFlags);   // send an item upload
    int FUN_141882020();                                    // start sending the current upload
    int LockForUpload();                                    // lock (4: locked already)
    int UnlockUpload();                                    // unlock
    void SetCurrentUpload(MS2Ptr<CUgcUploadCtrl> spCtrl);      // set the current upload
    MS2Ptr<CUgcUploadCtrl> GetCurrentUpload();                 // the current upload
    void ShowUploadResult(int nResult);                        // show an upload result
    void OpenUploadFolder(int nType);                          // open the upload directory in the explorer
    int OpenFileInPaint(int nIndex, int bImageOnly);          // open a file in Paint
    void FUN_141882d80(MS2Ptr<CUgcUploadCtrl> spCtrl, int nResult, const CString& strPath);   // the file of an upload was sent
    void SendUGCMode1();                                   // send an item upload
    void SendUGCMode3();                                   // send the current upload
    void SendUGCMode11(CString strPath);                    // a profile image was uploaded
    void FUN_141883400(CRBMap<int, int>& hours, const Unk_BannerDay& day);   // reserve banner hours
    void SendUGCMode12(CString strPath);                    // a wedding profile image was uploaded
    void SendUGCMode0();                                   // the upload failed
    void FUN_141883860(CString strPath);                    // the upload is done: download it for the viewers
    void DownloadItemLook(MS2Ptr<CItem> spItem, egf::EntityID id);  // download the UGC look of an item
    int FUN_1418841f0(CUgcItemLook* pLook, MS2Ptr<CItem> spItem, const UgcItemIcon::CallBackData* pCallBack);   // download the icon of a look
    void FUN_141884300(MS2Ptr<CItem> spItem, int nObjectId);           // download the look of an equipped item
    void DownloadCubeLook(CubeItemInfo* pInfo, egf::EntityID id);         // download the look of a placed cube
    void DownloadRideeLook(MS2Ptr<Unk_PCBaseComp_b18> spInfo, egf::EntityID id);   // download the look of a mount
    void DownloadBannerImage(MS2Ptr<CUgcRegistBanner> spBanner);  // download a banner image
    void DownloadProfileImage(CUgcUserProxy* pUser, CString strPath);         // download a profile image
    void FUN_141884e30(int nType, __int64 accountId, __int64 characterId, CString strPath, CString strObjectName);
    void DownloadWeddingProfileImage(CUgcUserProxy* pUser, CString strPath);         // download a wedding profile image
    void FUN_141884fd0(int nType, __int64 accountId, __int64 characterId, CString strPath);
    void DownloadGuildMark(__int64 guildId, CString strUrl, CString strName);   // download a guild mark
    void DownloadGuildPoster(__int64 guildId, CString strUrl, int nIndex, CString strName);   // download a guild poster
    void DownloadEmptyBanner(CString strUrl);                     // download an empty banner image
    void DownloadShopBanner(int nKind, CString strKey, CString strUrl);     // download a shop banner
    void DownloadShopBannerWithProxy(MS2Ptr<CUgcShopBannerProxy> spProxy, int nKind, CString strUrl);
    void DownloadBannerByKind(int nKind, CString strUrl);
    void DownloadRollingBanner(const CString& strUrl, const std::vector<unsigned int>& images);   // download a rolling banner
    void FUN_141885880(MS2Ptr<CItem> spItem);               // download the image of a blueprint item
    bool FUN_1418859f0(const CUgcItemLook* pLook, const CBlueprintItemData* pBlueprint, MS2Ptr<CItem> spItem);
    int FUN_141885d20(CUgcItemLook* pLook, const int& nObjectId, MS2Ptr<CItem> spItem, const UgcItemIcon::CallBackData* pCallBack);
    int DownloadItemIcon(CUgcItemLook* pLook, const int& nKind, const int& nObjectId, Delegate<CString(const CString&)> fnUrl,
                      MS2Ptr<CItem> spItem, const UgcItemIcon::CallBackData* pCallBack);   // download an item icon
    void PushDownload(CUgcDownloadParam* pParam, IUgcProxy* pProxy);  // queue a download
    MS2Ptr<IUgcProxy> FUN_141886340(int nKind);             // a new proxy of a content kind
    int FUN_1418873c0(Cube* pCube);                         // a cube image (0: not downloaded yet)
    int FUN_141887810(Ridee* pRidee);                       // a mount image (0: not downloaded yet)
    MS2Ptr<CUgcRegistBanner> GetRegistBanner(int nBannerId); // the registration of a banner
    int FUN_1418881e0(int nBannerId, CString strPath, MS2Ptr<CUgcRegistBanner> spBanner);
    void FUN_1418885b0(int nBannerId);                      // drop the registration, show the default image
    int FUN_141888770(efd::SmartPointer<egf::Entity> spEntity, NiTexture* pTexture);   // the decal of a banner object
    efd::SmartPointer<NiTexture> GetObjectTexture(int nObjectId);   // the image of an object
    efd::SmartPointer<NiTexture> GetDefaultTexture();       // the default banner image
    void AddReserveBanner(int nBannerId, unsigned __int64 key, const ReserveBannerInfo& info);   // add a reservation
    void SetReserveBannerState(int nBannerId, unsigned __int64 key, int nState);  // the state of a reservation
    void GetReserveBannerHours(int nBannerId, int nDate, CRBMap<int, ReserveBannerInfo>& hours);   // the reservations of a day
    void FUN_141888de0(int nBannerId, const Unk_BannerDay& day, CRBMap<int, int>& selected, ASArray* pArray);   // the AS rows of a day
    void RemoveReserveBanner(int nBannerId);                      // drop the reservations of a banner
    void SetReserveChanged(bool bChanged);
    bool IsReserveChanged();                                   // the reservations changed
    void CacheBannerObjectTextures();                                   // keep the images of the banner objects
    void FUN_1418894d0();                                   // drop the images of the banner objects
    void CacheObjectTexture(int nObjectId, efd::SmartPointer<NiTexture> spTexture);
    void RemoveObjectTexture(int nObjectId);
    void OnUgc(CInPacket& packet);                  // the UGC packet (opcode byte first)
    int FUN_14188da70(CInPacket& packet);                   // a banner reservation answer
    int OnUploadAccepted(CInPacket& packet);                   // the upload was accepted: send the file
    int CheckUploadResponse(CInPacket& packet);                   // the upload was registered
    void OnCharacterProfileImage(CInPacket& packet);                  // a character profile image
    void OnItemLookChanged(CInPacket& packet, int nType);       // an item look was changed (0xd / 0xe / 0xf)
    void OnBlueprintLookChanged(CInPacket& packet);
    void FUN_14188eb30(CInPacket& packet);
    void OnBannerRegistration(CInPacket& packet);
    void OnReserveBannerList(CInPacket& packet);
    void OnReserveBannersConfirmed(CInPacket& packet);
    void FUN_14188f450(CInPacket& packet);
    void FUN_14188fbd0();                                   // the upload went through the game server
    void FUN_14188c6f0();                                   // refresh the rolling images of the banners in the field
    void SetDownloadResult(CString strName, int nResult);       // the result of a running download
    int ApplyImageToPlayerItem(CUgcItemPC* pItem, CString strPath);  // an equip image (0: not worn)
    int FUN_141886a90(CUgcItemPC* pItem, NiTexture* pTexture);
    int ApplyTextureToCube(CUgcItemCube* pItem, NiTexture* pTexture);
    int ApplyTextureToRidee(CUgcItemRidee* pItem, NiTexture* pTexture);
    void RefreshLocalFiles(int nType);                          // re-read the local files of an upload kind
    void FUN_141889e20(unsigned int nCount, int nStart, ASArray* pArray);   // AS rows of the local files
    void FUN_14188a140(unsigned int nCount, unsigned int nStart, ASArray* pArray);
    int GetUploadFileCount();                                    // the number of local files
    MS2Ptr<CUploadFile> GetUploadFile(int nIndex);          // the local file at nIndex
    int FindUploadFileIndex(const CStringW& strPath);             // the index of a local file (-1: none)
    void ClearReadOnlyAttribute(const CStringW& strPath);            // clear the read-only attribute
    void DeleteDirectoryFiles(const CStringW& strDir, int bRemoveDir);   // delete a directory tree
    void FUN_14188a7c0(const CStringW& strDir, int bRemoveDir, std::set<CStringW>& exclude);
    int GetImageFileInfo(const CStringW& strPath, struct _D3DXIMAGE_INFO* pInfo);   // the image size of a file
    int WasDownloadedThisSession(const CString& strName);              // 1: the file was downloaded in this session
    void FUN_14188aae0();
    void CreateCustomDirectories();                                   // create the Custom directories
    void DeleteThumbnails();
    void ResetDownloadDirectories();
    void DeleteMappedFiles();
    void FUN_14188bbb0();
    void FUN_14188bce0();
    MS2Ptr<CUgcBannerRollingImage> FindRollingImageByBanner(int nBannerId);  // the active rolling image of a banner
    int FUN_14188c020(CAtlArray<MS2Ptr<CUploadFile> >& files);   // 1: the cached files are the same
    void InitExtensions();                                   // the upload file types
    void FUN_14188d380(int nType, CAtlArray<MS2Ptr<CUploadFile> >& files);   // list the image files of an upload kind
    int FUN_14188d8c0(ASObj& obj, CUploadFile* pFile);      // the AS row of a local file
    void ExtractBundledImages();
    int FillUploadSlotRow(ASObj& obj, int nState, CStringW strName, int bSelected);   // the AS row of an upload slot
    MS2Ptr<CUgcBannerRollingImage> GetRandomRollingImage();         // a random default rolling image
    void ApplyOrDownloadRollingBanner(const CString& strUrl, const std::vector<unsigned int>& banners);   // show (or download) a rolling image
    void ExtractBundledImagesOfType(int nType);                          // extract the bundled images of an upload kind
    void RecreateThumbnails(CAtlArray<MS2Ptr<CUploadFile> >& files);   // re-create the thumbnails
    int OpenExclusiveUploadDialog(int nDialog);                         // open one upload dialog, close the others
    void SendRequestCube();                                   // request a blueprint upload
    void FUN_14188ff10(CInPacket& packet);                  // the blueprint upload was accepted

private:
    MS2_LAYOUT_FRIEND;
    friend class UIUGCItemEditDialog;                       // clears m_str1b0 / m_str1b8 on open and close
    CLockCriticalSection m_lock;                            // +0x08
    int m_bInit;                                            // +0x38
    int m_nMode;                                            // +0x3c 1: uploads are disabled
    bool m_bReserveChanged;                                 // +0x40
    int m_bLocked;                                          // +0x44 an upload is being sent
    MS2Ptr<CUgcUploadCtrl> m_spUpload;                      // +0x48 the current upload
    CAtlArray<MS2Ptr<CUploadFile> > m_files;                // +0x58
    CAtlArray<CStringW> m_extensions;                       // +0x78 the file types an upload may use
    CCtrlMap m_mapDownload;                                 // +0x98
    std::set<CString> m_setC8;                              // +0xc8
    CRBMap<unsigned int, MS2Ptr<CUgcRegistBanner> > m_mapBanner;    // +0xd8 banner id -> registration
    CRBMap<unsigned int, Unk_UgcBoxPtr<CReserveMap> > m_mapReserve; // +0x108 banner id -> reservations
    CRBMap<unsigned int, efd::SmartPointer<NiTexture> > m_mapTexture; // +0x138 object id -> image
    efd::SmartPointer<NiTexture> m_spDefaultTexture;        // +0x168
    CAtlArray<MS2Ptr<CUgcBannerRollingImage> > m_rollingImages;   // +0x170
    std::map<CStringW, CStringW> m_map190;                  // +0x190
    __int64 m_n1a0;                                         // +0x1a0
    CString m_str1a8;                                       // +0x1a8
    CStringW m_str1b0;                                      // +0x1b0
    CStringW m_str1b8;                                      // +0x1b8
};
MS2_CHECK_SIZE(CUgcManager, 0x1c0);
MS2_CHECK_OFFSET(CUgcManager, m_spUpload, 0x48);
MS2_CHECK_OFFSET(CUgcManager, m_mapDownload, 0x98);
MS2_CHECK_OFFSET(CUgcManager, m_mapReserve, 0x108);
MS2_CHECK_OFFSET(CUgcManager, m_spDefaultTexture, 0x168);
MS2_CHECK_OFFSET(CUgcManager, m_map190, 0x190);
