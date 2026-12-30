// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). The item preview of UIItemPreviewDialog: see itempreview.h.
// MS2-UNIT: ?\itempreview.cpp
// MS2-RANGE: 0x1400d2630-0x1400d2900 .text$di
// MS2-RANGE: 0x140d3b9f0-0x140d418e0 .text$mn
// MS2-RANGE: 0x142ca4cd0-0x142ca4de6 .text$yd
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\itempreview.cpp"    // assumed
#include "ms2/placeholder/ms2stdafx.h"
static CString s_sortNames[] = {"None", "Buy", "PriceLow", "PriceHigh", "Create", "ChartOrder", "BuyTotal", "EnumEnd"};
#include "ms2/placeholder/header_statics_a.h"
static CString s_jobCode = "jobCode";
static CString s_sortValue = "sortValue";
static CString s_tabIndex = "tabIndex";

#ifdef MS2_GMS2
#include "ms2/placeholder/marketslotstatics_gms2.h"   // the eight slot names behind them
#endif  // MS2_GMS2

#include "itempreview.h"
#include "ms2/client/ms2/uiavatarbase.h"
#include "ms2/client/ms2/uiitempreviewdialog.h"
#include "ms2/client/ms2/uiservice.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/client/ms2/avatarpc.h"
#include "ms2/client/ms2/avatarcube.h"
#include "ms2/client/ms2/uimodelview.h"
#include "ms2/client/ms2/gameobject.h"
#include "ms2/commonfiles/itemdata.h"
#include "ms2/commonfiles/itemgem.h"
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/asmousecursor.h"
#include "ms2/placeholder/gfxmanager.h"
#include "ms2/placeholder/uimeratmarketweapontype.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/socketptr.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"

#ifdef MS2_GMS2
// MS2_GMS2_LIB forceinline std::_Move_unchecked1<MS2Ptr<CItem>*, MS2Ptr<CItem>*>/4:_General_ptr_iterator_tag
// MS2_GMS2_LIB forceinline std::_Move_unchecked<MS2Ptr<CItem>*, MS2Ptr<CItem>*>
#endif  // MS2_GMS2
// C3: ItemFunctionArgs (citemdata.h) replaces the local member view
using UIMeratMarketCommon::WeaponType;

// ---- unit-local views of unrecovered callees ------------------------------------------------------------------------

// The item list of a package (commonfiles\npcshopdata.cpp): a CAtlArray boxed behind its CPtred (TPtredDummy); the
// pointer to it points at the list, so the reference count is reached through the box.
typedef ATL::CAtlArray<MS2Ptr<CItemData> > Unk_PackageItems;
template<> struct Unk_SocketRef<Unk_PackageItems> {
    static CPtred* Base(Unk_PackageItems* p)
    {
        CPtred* result;
        if (p == NULL) result = NULL;
        else result = CONTAINING_RECORD(p, TPtredDummy<Unk_PackageItems>, value);
        return result;
    }
};
MS2_SOCKETPTR_BOXED(Unk_PackageItems)
Unk_SocketPtr<Unk_PackageItems> FUN_1406e5af0(unsigned nPackageId);    // the items of a package id

// UIAvatarBase slot 28 takes a fourth argument here (the exe passes pUnused on the stack); uiavatarbase.h declares
// three, so the call goes through this slot view.
class Unk_IpAvatarSlots
{
public:
#define IP_V(n) virtual void vfunc_##n();
    IP_V(0) IP_V(1) IP_V(2) IP_V(3) IP_V(4) IP_V(5) IP_V(6) IP_V(7) IP_V(8) IP_V(9) IP_V(10) IP_V(11) IP_V(12) IP_V(13)
    IP_V(14) IP_V(15) IP_V(16) IP_V(17) IP_V(18) IP_V(19) IP_V(20) IP_V(21) IP_V(22) IP_V(23) IP_V(24) IP_V(25) IP_V(26)
    IP_V(27)
#undef IP_V
    virtual void vfunc_28(void* p1, TPtr<Unk_UISwfEntity_25> spTarget, void* pArg, void* pArg2);
};

MS2Ptr<CItemData> FUN_14053f870(int nItemId);                           // the item data row of an id
int GetItemRank(int nItemId);                                         // the default rarity of an item id
__int64 GenerateUniqueId();                                                // the server time
void FUN_141275260(int nStringId, int nA, int nB);                      // system notice
int FUN_1408b5f70(int nItemId);                                         // the cube has a model view
MS2Ptr<CItem> CreateItemFromData(MS2Ptr<CItemData> spData, int nGrade);   // a new item of a data row

// ?\uiugcitemeditdialog.cpp helpers of the preview
float FUN_141b48480(int nSet, int /*GMS2 const CString&*/ nIndex);                              // default angle
float GetPreviewFrameWidth(int nType);                                         // default angle of a lapenshard / accessory type
bool FUN_141b48710(MS2Ptr<CItemData> spData);
bool IsPreviewable(MS2Ptr<CItemData> spData);                           // the item can be previewed
bool FUN_141b48950(MS2Ptr<CItem> spItem);                               // the item goes on the character
bool ResolvePackage(PC* pPC, MS2Ptr<CItemData> spData, MS2Ptr<WeaponType> spFilter, Unk_PackageItems* pItems,
    MS2Ptr<CItemData>* pspData, MS2Ptr<CItemData>* pspPackageData, bool* pbDefault);  // resolve a package
MS2Ptr<CItemData> FUN_141b494f0(MS2Ptr<CItem> spItem);                  // the data row the item looks like
bool IsPackageItem(MS2Ptr<CItemData> spData);                           // the item is a package

// ---- ItemPreview ------------------------------------------------------------------------------------------------------

#ifndef MS2_GMS2
#else   // MS2_GMS2
// MS2_GMS2_LIB forceinline std::vector<MS2Ptr<CItem>, std::allocator<MS2Ptr<CItem> > >::erase/1
#endif  // !MS2_GMS2
// @0x140d3b9f0
ItemPreview::ItemPreview(PC* pPC, IUIAvatarEventListener* pListener, int nMode)
    : m_pPC(pPC), m_spItem(0), m_spPreview(0), m_spAvatar(0), m_pListener(pListener), m_nMode(nMode)
{
}

// @0x140d3baf0
ItemPreview::~ItemPreview()
{
    m_pPC = 0;
    m_spPreview = 0;
    m_spItem = 0;
    m_spAvatar = 0;
    m_pListener = 0;
    m_nMode = 0;
    m_items.clear();
    ClearPackageData();
}

// @0x140d3bc30
int ItemPreview::GetAvatarObjectId()
{
    if (m_spAvatar.get())
        return m_spAvatar->vfunc_25();
    return 0;
}
MS2_REPLACE_METHOD(0x140D3BC30, ItemPreview, GetAvatarObjectId, 81, 0xC9B845CA);

// @0x140d3bc90
int ItemPreview::InitWithItem(MS2Ptr<CItem> spItem)
{
    if (spItem == 0)
        return 0;
    MS2Ptr<CItemData> spItemData = FUN_14053f870(spItem->GetItemId());
    if (spItemData == 0)
        return 0;
    m_items.clear();
    ClearPackageData();
    bool bDefault = false;
    if (IsPackageItem(spItemData))
    {
        if (!ResolvePackage(m_pPC, spItemData, MS2Ptr<WeaponType>(0), &m_packageItems, &m_spData, &m_spPackageData,
                &bDefault))
            ClearPackageData();
    }
    else if (spItem->IsGem())
    {
        m_spData = FUN_141b494f0(spItem);
    }
    if (m_spData == 0)
        m_spData = spItemData;
    MS2Ptr<CItemData> spData = m_spData;
    if (FUN_140d3de80(spData))
        m_spAvatar = FUN_140d3e450(spData, 0, bDefault);
    else if (spData->IsInstallItem())
        m_spAvatar = CreateCubeAvatar(spData, 0);
    else if (spData->IsPetItem())
        m_spAvatar = CreatePetAvatar(spData, 0);
    m_spItem = spItem;
    if ((m_spPreview = CreatePreviewItem(spItem)).get())
    {
        m_spPreview->SetItemUid(GenerateUniqueId());
        m_spPreview->SetObjectId(GetAvatarObjectId());
#ifndef MS2_GMS2
        AddWornItem(m_spPreview);
#else   // MS2_GMS2
        m_items.push_back(m_spPreview);     // an item already shown in the same slot stays in the list
#endif  // !MS2_GMS2
        return 1;
    }
    return 0;
}
MS2_REPLACE_METHOD(0x140D3BC90, ItemPreview, InitWithItem, 1830, 0xAF0C7E00);

// @0x140d3c3c0
int ItemPreview::InitWithItems(std::vector<MS2Ptr<CItem> > items)
{
    if (m_pPC == 0)
        return 0;
    m_spAvatar = CreatePcAvatar();
    m_items.clear();
    int nGender = ((class PC*)(class PC*)(m_pPC))->GetGender();
    for (size_t i = 0; i < items.size(); ++i)
    {
        if (!FUN_141b48950(items[i]))
            continue;
        MS2Ptr<CItem> spShown = CreatePreviewItem(items[i]);
        if (spShown.get())
        {
            if (!((class CItemData*)((class CItem*)(class CItem*)(spShown))->GetData())->IsGenderAllowed(nGender))
                continue;
            spShown->SetItemUid(GenerateUniqueId());
            spShown->SetObjectId(GetAvatarObjectId());
            m_items.push_back(spShown);
            m_spPreview = spShown;
        }
    }
    return 1;
}
MS2_REPLACE_METHOD(0x140D3C3C0, ItemPreview, InitWithItems, 623, 0xB44AB87E);

// @0x140d3c640
MS2Ptr<CItem> ItemPreview::GetPreview()
{
    return m_spPreview;
}
MS2_REPLACE_METHOD(0x140D3C640, ItemPreview, GetPreview, 65, 0x1F75C5E3);

// @0x140d3c690
void ItemPreview::GetItems(std::vector<MS2Ptr<CItem> >& items)
{
    items.clear();
    for (size_t i = 0; i < m_items.size(); ++i)
        items.push_back(m_items[i]);
}
MS2_REPLACE_METHOD(0x140D3C690, ItemPreview, GetItems, 114, 0x76EC6C11);

// @0x140d3c710
MS2Ptr<CItem> ItemPreview::GetItem()
{
    return m_spItem;
}
MS2_REPLACE_METHOD(0x140D3C710, ItemPreview, GetItem, 65, 0xB93845D0);

// @0x140d3c760
// A beauty coupon (function ItemChangeBeauty) shows the first item of its package; a lapenshard-like item gets a copy
// with its gem created; anything else shows a copy of itself.
MS2Ptr<CItem> ItemPreview::CreatePreviewItem(MS2Ptr<CItem> spItem)
{
    if (spItem == 0)
        return 0;
    MS2Ptr<CItemData> spData(((class CItemData*)((class CItem*)(class CItem*)(spItem))->GetData()));
    if (spData == 0)
        return 0;
    ItemFunction* pFunction = &spData->function;
    if (pFunction->name == L"ItemChangeBeauty")
    {
        int nCount = ((ItemFunctionArgs&)(((ItemFunctionArgs&)(pFunction->parameter)))).GetArgCount();
        if (nCount == 0)
            return 0;
        int nPackageId = ((ItemFunctionArgs&)(((ItemFunctionArgs&)(pFunction->parameter)))).FUN_1408d1fd0((unsigned int)((unsigned int)(0)), 0);
        if (nPackageId == 0)
            return 0;
        Unk_SocketPtr<Unk_PackageItems> spPackage = FUN_1406e5af0(nPackageId);
        if (spPackage == 0 || ((ATL::CAtlArray<MS2Ptr<CItemData>, ATL::CElementTraits<MS2Ptr<CItemData>>>*)(void*)(spPackage.operator->()))->IsEmpty())
            return 0;
        size_t nSize = spPackage->GetCount();
        for (size_t i = 0; i < nSize; ++i)
        {
            MS2Ptr<CItemData> spEntry = (*spPackage.operator->())[i];
            if (spEntry == 0)
                continue;
            int nItemId = spEntry->GetItemId();
            int nRarity = GetItemRank(nItemId);
            MS2Ptr<CItem> spNew(new CItem());
            if (spNew->FUN_14052b130(nItemId, nRarity, 0))
                return spNew;
        }
        return 0;
    }
    else if (spData->IsGemItem())
    {
        MS2Ptr<CItem> spCopy = spItem->Clone();
        if (!spCopy)
            return 0;
        CItemGem* pGem = spCopy->GetGem();
        if (pGem && pGem->GetGem().IsNull())
#ifndef MS2_GMS2
            pGem->CreateGem(spData->FUN_14053e900(), spData->GetParam1());
#else   // MS2_GMS2
            pGem->CreateGem(spData->gem);
#endif  // !MS2_GMS2
        return spCopy;
    }
    return spItem->Clone();
}
MS2_REPLACE_METHOD(0x140D3C760, ItemPreview, CreatePreviewItem, 1689, 0xFD61A5FE);

// @0x140d3ce10
MS2Ptr<CItemData> ItemPreview::GetPreviewData()
{
    if (m_spData.get())
        return m_spData;
    MS2Ptr<CItem> spShown = GetPreview();
    if (spShown.get())
        return MS2Ptr<CItemData>(((class CItemData*)((class CItem*)(class CItem*)(spShown))->GetData()));
    return 0;
}
MS2_REPLACE_METHOD(0x140D3CE10, ItemPreview, GetPreviewData, 229, 0x38F6D89B);

// @0x140d3cf00
MS2Ptr<UIAvatarBase> ItemPreview::GetAvatar()
{
    return m_spAvatar;
}
MS2_REPLACE_METHOD(0x140D3CF00, ItemPreview, GetAvatar, 65, 0x7D78CB50);

// @0x140d3cf50
void ItemPreview::ApplyPreviewToCube()
{
    if (m_spPreview == 0)
        return;
    UIAvatarCube* pCube = dynamic_cast<UIAvatarCube*>((UIAvatarBase*)m_spAvatar);
    if (pCube)
    {
        AvatarCube* pObj = pCube->GetAvatarCube();
        if (pObj)
            pObj->FUN_141085530(m_spPreview);
    }
}
MS2_REPLACE_METHOD(0x140D3CF50, ItemPreview, ApplyPreviewToCube, 182, 0x72033574);

// @0x140d3d010
void ItemPreview::AvatarZoomIn()
{
    if (m_spAvatar == 0)
        return;
    m_spAvatar->vfunc_5();
}
MS2_REPLACE_METHOD(0x140D3D010, ItemPreview, AvatarZoomIn, 80, 0x9DA10FC9);

// @0x140d3d070
void ItemPreview::AvatarZoomOut()
{
    if (m_spAvatar == 0)
        return;
    m_spAvatar->vfunc_6();
}
MS2_REPLACE_METHOD(0x140D3D070, ItemPreview, AvatarZoomOut, 80, 0xFE7EB861);

// @0x140d3d0d0
void ItemPreview::FUN_140d3d0d0(void* p1, TPtr<Unk_UISwfEntity_25> spTarget, void* pArg, void* pUnused)
{
    if (m_spAvatar == 0)
        return;
    ((Unk_IpAvatarSlots*)m_spAvatar.operator->())->vfunc_28(p1, spTarget, pArg, pUnused);
    if (m_nMode == 0)
    {
        if (m_spPreview == 0)
            return;
        MS2Ptr<CItemData> spData = FUN_14053f870(m_spPreview->GetItemId());
        if (spData == 0)
            return;
        ApplyItemToAvatar(m_spPreview);
    }
    else if (m_nMode == 1)
    {
        if (m_items.size() == 0)
        {
            FUN_140d3fa30();
            ResetCamera();
        }
        else
        {
            for (size_t i = 0; i < m_items.size(); ++i)
            {
                if (m_items[i] == 0)
                    continue;
                MS2Ptr<CItemData> spData = FUN_14053f870(m_items[i]->GetItemId());
                if (spData == 0)
                    return;
#ifndef MS2_GMS2
                bool bDefault = false;
                if (IsPackageItem(spData))
                {
                    if (!ResolvePackage(m_pPC, spData, MS2Ptr<WeaponType>(0), &m_packageItems, &m_spData,
                            &m_spPackageData, &bDefault))
                        ClearPackageData();
                }
#endif  // !MS2_GMS2
                ApplyItemToAvatar(m_items[i]);
            }
        }
    }
}
MS2_REPLACE_METHOD(0x140D3D0D0, ItemPreview, FUN_140d3d0d0, 1180, 0x54958EE2);

// @0x140d3d580
int ItemPreview::OnAvatarEvent(const char* szEvent, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (m_spAvatar.get())
        return m_spAvatar->vfunc_27(szEvent, pArgs, nArgs);
    return 0;
}
MS2_REPLACE_METHOD(0x140D3D580, ItemPreview, OnAvatarEvent, 111, 0xFC58E31F);

// @0x140d3d600
void ItemPreview::SetupCameraForItem(MS2Ptr<CItem> spItem)
{
    if (spItem == 0)
        return;
    int nItemId = spItem->GetItemId();
    UIRenderView* pView = m_spAvatar->GetView();
    if (pView == 0)
        return;
    GameObject* pObj = m_spAvatar->vfunc_23();
    if (pObj == 0)
        return;
    MS2Ptr<CItemData> spItemData(((class CItemData*)((class CItem*)(class CItem*)(spItem))->GetData()));
    if (spItemData == 0)
        return;
    MS2Ptr<CItemData> spData = spItemData;
    if (IsPackageItem(spItemData))
        spData = m_spData;
#ifndef MS2_GMS2
    if (spData == 0)
        return;

    int nModelType = spData->GetModelOrEmpty()->GetFirstGroupType();
    if (nModelType != 0 && spData->FUN_14053cbc0())
#else   // MS2_GMS2
    CStringA nModelType = spData->GetModelOrEmpty()->GetFirstGroupName();
    if (!nModelType.IsEmpty() && spData->FUN_14053cbc0())
#endif  // !MS2_GMS2
        m_spAvatar->vfunc_19(FUN_141b48480(1, nModelType), 0);
    else if (spData->IsInstallItem())
    {
        if (FUN_1408b5f70(nItemId))
            m_spAvatar->vfunc_19(FUN_141b48480(0xb, 0 /*GMS2 ""*/), 0);
        else
            m_spAvatar->vfunc_19(FUN_141b48480(6, 0 /*GMS2 ""*/), 0);
    }
    else if (spData->IsPetItem())
        m_spAvatar->vfunc_19(FUN_141b48480(0xb, 0 /*GMS2 ""*/), 0);
#ifndef MS2_GMS2
    else if (spData->IsGemItem())
        m_spAvatar->vfunc_19(GetPreviewFrameWidth(spData->FUN_14053e900()), 0);
#else   // MS2_GMS2
    else if (spData->IsGemItem())
    {
        int nGemSystem = spData->FUN_14053e900();
        m_spAvatar->vfunc_19(GetPreviewFrameWidth(nGemSystem), 0);
    }
#endif  // !MS2_GMS2

    Unk_ModelViewCamera kCamera;
    UIAvatarPC* pAvatarPC = dynamic_cast<UIAvatarPC*>((UIAvatarBase*)m_spAvatar);
    if (pAvatarPC)
    {
        kCamera.ApplyCharCamera();
        kCamera.m_fMinDistance = 1000.0f;
        kCamera.m_nSteps = 5;
        kCamera.m_kTarget += pObj->vfunc_18();
        kCamera.m_kPosition += kCamera.m_kTarget;
        if (spData.get())
        {
            if (FUN_141b48710(spData))
                kCamera.m_nStepsDone = 2;
            else if (spData->IsGemItem())
            {
                int nType = spData->FUN_14053e900();
                if (nType == 5 || nType == 6)
                    kCamera.m_nStepsDone = 1;
                else if (nType == 8)
                    kCamera.m_nStepsDone = 2;
            }
        }
    }
    else if (UIAvatarCube* pAvatarCube = dynamic_cast<UIAvatarCube*>((UIAvatarBase*)m_spAvatar))
    {
        kCamera.ApplyCubeCamera();
        kCamera.m_fMinDistance = 300.0f;
        kCamera.m_kTarget += pObj->vfunc_18();
        kCamera.m_kPosition += kCamera.m_kTarget;
    }
    else if (UIAvatarRidee* pAvatarRidee = dynamic_cast<UIAvatarRidee*>((UIAvatarBase*)m_spAvatar))
    {
        kCamera.ApplyRideeCamera();
        float fScale = 1.0f;
        MS2SvrPtr<CRideeData> spRow = GetRideeData(spData->GetRideeId());
        if (spRow)
            fScale = spRow->m_collision.m_fDepth * 0.015f;
        kCamera.m_fMinDistance = 300.0f;
        kCamera.m_kTarget += pObj->vfunc_18();
        kCamera.m_kPosition = kCamera.m_kPosition * fScale;
    }
    else if (UIAvatarPet* pAvatarPet = dynamic_cast<UIAvatarPet*>((UIAvatarBase*)m_spAvatar))
    {
        kCamera.ApplyRideeCamera();
        kCamera.m_fMinDistance = 300.0f;
        kCamera.m_kTarget += pObj->vfunc_18();
        kCamera.m_kPosition = kCamera.m_kPosition;
    }
    pView->vfunc_13(kCamera);
}
MS2_REPLACE_METHOD(0x140D3D600, ItemPreview, SetupCameraForItem, 2170, 0x7C5FBDA4);

// @0x140d3de80
bool ItemPreview::FUN_140d3de80(MS2Ptr<CItemData> spData)
{
    if (spData->FUN_14053cbc0())
        return true;
    if (spData->FUN_14053ce40())
        return true;
    if (spData->IsSkillItem())
        return true;
    if (spData->FUN_14053cd50())
        return true;
    if (spData->IsRideItem())
        return true;
    if (spData->IsGemItem())
    {
        int nType = spData->FUN_14053e900();
        if (nType == 5 || nType == 8 || nType == 6)
            return true;
    }
    ItemFunction* pFunction = &spData->function;
    if (pFunction->name == L"ItemChangeBeauty")
    {
        int nCount = ((ItemFunctionArgs&)(((ItemFunctionArgs&)(pFunction->parameter)))).GetArgCount();
        if (nCount == 0)
            return false;
        int nPackageId = ((ItemFunctionArgs&)(((ItemFunctionArgs&)(pFunction->parameter)))).FUN_1408d1fd0((unsigned int)((unsigned int)(0)), 0);
        if (nPackageId == 0)
            return false;
        Unk_SocketPtr<Unk_PackageItems> spPackage = FUN_1406e5af0(nPackageId);
        if (spPackage == 0 || ((ATL::CAtlArray<MS2Ptr<CItemData>, ATL::CElementTraits<MS2Ptr<CItemData>>>*)(void*)(spPackage.operator->()))->IsEmpty())
            return false;
        return true;
    }
    return false;
}
MS2_REPLACE_METHOD(0x140D3DE80, ItemPreview, FUN_140d3de80, 679, 0xB525CDB5);

// @0x140d3e130
void ItemPreview::ResetCamera()
{
    UIRenderView* pView = m_spAvatar->GetView();
    if (pView == 0)
        return;
    GameObject* pObj = m_spAvatar->vfunc_23();
    if (pObj == 0)
        return;
    m_spAvatar->vfunc_19(FUN_141b48480(1, 0 /*GMS2 ""*/), 0);
    Unk_ModelViewCamera kCamera;
    UIAvatarPC* pAvatarPC = dynamic_cast<UIAvatarPC*>((UIAvatarBase*)m_spAvatar);
    if (pAvatarPC)
    {
        kCamera.ApplyCharCamera();
        kCamera.m_fMinDistance = 1000.0f;
        kCamera.m_nSteps = 5;
        kCamera.m_kTarget += pObj->vfunc_18();
        kCamera.m_kPosition += kCamera.m_kTarget;
    }
    pView->vfunc_13(kCamera);
}
MS2_REPLACE_METHOD(0x140D3E130, ItemPreview, ResetCamera, 431, 0xC0358E39);

// @0x140d3e2f0
MS2Ptr<UIAvatarBase> ItemPreview::CreatePcAvatar()
{
    MS2Ptr<WeaponType> spFilter(new WeaponType(m_pPC));
    UIAvatarPC* pAvatar = new UIAvatarPC(m_pPC, true);
    if (pAvatar)
    {
        pAvatar->vfunc_1(m_pListener);
        AvatarPC* pObj = pAvatar->GetAvatarPC();
        if (pObj)
            pObj->SetEnabled(true);
    }
    return MS2Ptr<UIAvatarBase>(pAvatar);
}
MS2_REPLACE_METHOD(0x140D3E2F0, ItemPreview, CreatePcAvatar, 331, 0xA089AB81);

// @0x140d3e450
MS2Ptr<UIAvatarBase> ItemPreview::FUN_140d3e450(MS2Ptr<CItemData> spData, int nUnused, bool bDefault)
{
    if (spData == 0)
        return 0;
    int nGender = ((class PC*)(class PC*)(m_pPC))->GetGender();
    bool bShowEquip = true;
#ifndef MS2_GMS2
    if (spData->IsGemItem() && spData->FUN_14053e900() == 5)
#else   // MS2_GMS2
    if (spData->IsGemItem() && spData->gem.system == 5)
#endif  // !MS2_GMS2
        bShowEquip = false;
    MS2Ptr<WeaponType> spFilter(new WeaponType(m_pPC));
    UIAvatarPC* pAvatar = 0;
    if (static_cast<bool>(spFilter.get()) && spFilter->FUN_140ebb780(nGender, ((class PC*)(class PC*)(m_pPC))->GetJobGroupId(), spData) && !bDefault)
    {
        pAvatar = new UIAvatarPC(m_pPC, true);
    }
    else
    {
        int nAvatarGender = nGender;
        if (!spData->IsGenderAllowed(nGender))
            nAvatarGender = nGender == 1 ? 0 : 1;
        pAvatar = new UIAvatarPC(nAvatarGender, true);
    }
    if (pAvatar)
    {
        pAvatar->vfunc_1(m_pListener);
        AvatarPC* pObj = pAvatar->GetAvatarPC();
        if (pObj)
            pObj->SetEnabled(bShowEquip);
    }
    return MS2Ptr<UIAvatarBase>(pAvatar);
}
MS2_REPLACE_METHOD(0x140D3E450, ItemPreview, FUN_140d3e450, 889, 0xC41CAF82);

// @0x140d3e7d0
MS2Ptr<UIAvatarBase> ItemPreview::CreateCubeAvatar(MS2Ptr<CItemData> spData, int nUnused)
{
    if (spData == 0)
        return 0;
    UIAvatarCube* pAvatar = new UIAvatarCube(spData);
    pAvatar->vfunc_1(m_pListener);
    return MS2Ptr<UIAvatarBase>(pAvatar);
}
MS2_REPLACE_METHOD(0x140D3E7D0, ItemPreview, CreateCubeAvatar, 256, 0x12448A9A);

// @0x140d3e8e0
MS2Ptr<UIAvatarBase> ItemPreview::CreateRideeAvatar(MS2Ptr<CItemData> spData, int nUnused)
{
    if (spData == 0)
        return 0;
    UIAvatarRidee* pAvatar = new UIAvatarRidee(spData);
    pAvatar->vfunc_1(m_pListener);
    return MS2Ptr<UIAvatarBase>(pAvatar);
}
MS2_REPLACE_METHOD(0x140D3E8E0, ItemPreview, CreateRideeAvatar, 305, 0x92CE75FB);

// @0x140d3ea20
MS2Ptr<UIAvatarBase> ItemPreview::CreatePetAvatar(MS2Ptr<CItemData> spData, int nUnused)
{
    if (spData == 0)
        return 0;
    UIAvatarPet* pAvatar = new UIAvatarPet(spData);
    pAvatar->vfunc_1(m_pListener);
    return MS2Ptr<UIAvatarBase>(pAvatar);
}
MS2_REPLACE_METHOD(0x140D3EA20, ItemPreview, CreatePetAvatar, 256, 0x806EC0D7);

// @0x140d3eb30
void ItemPreview::ApplyItemToAvatar(MS2Ptr<CItem> spItem)
{
    if (spItem == 0 || m_spAvatar == 0)
        return;
    MS2Ptr<CItemData> spData(((class CItemData*)((class CItem*)(class CItem*)(spItem))->GetData()));
    if (spData == 0)
        return;
    UIAvatarPC* pAvatar = dynamic_cast<UIAvatarPC*>((UIAvatarBase*)m_spAvatar);
    if (pAvatar)
    {
        if (spData->IsSkillItem())
#ifndef MS2_GMS2
            pAvatar->FUN_1418bced0(spData);
#else   // MS2_GMS2
            pAvatar->FUN_1418bcf60(spData->GetSkillId(), 1);
#endif  // !MS2_GMS2
        else if (spData->FUN_14053ce40())
            pAvatar->FUN_1418bce80(spData->GetSkillId());
        else if (spData->FUN_14053cd50())
            pAvatar->FUN_1418bcfc0(spData);
        else if (spData->IsRideItem())
            pAvatar->FUN_1418bd050(spData, spItem);
        else if (spData->IsGemItem())
        {
            int nType = spData->FUN_14053e900();
            if (nType == 5 || nType == 8 || nType == 6)
            {
                ((class CItemTransfer*)((class CItem*)(class CItem*)(spItem))->GetTransfer())->ClearBinding();
                pAvatar->FUN_1418bc110(spItem);
            }
        }
        else if (IsPackageItem(spData))
        {
            int nSlot = 0;
            if (!((ATL::CAtlArray<MS2Ptr<CItemData>, ATL::CElementTraits<MS2Ptr<CItemData>>>*)(void*)(&m_packageItems))->IsEmpty())
                pAvatar->FUN_1418bb2a0(spData, nSlot, &m_packageItems);
            if (m_spPackageData.get())
            {
                MS2Ptr<CItem> spPackageItem = CreateItemFromData(m_spPackageData, 1);
                ApplyToPCAvatar(m_spPackageData, spPackageItem);
            }
        }
        else
        {
#ifndef MS2_GMS2
            for (size_t i = 0; i < spData->GetModelOrEmpty()->GetGroupCount(); ++i)
#else   // MS2_GMS2
            for (int i = 0; i < (int)spData->GetModelOrEmpty()->GetGroupCount(); ++i)
#endif  // !MS2_GMS2
            {
                int nType = spData->GetModelOrEmpty()->GetGroup(i)->GetType();
                if (nType == 0x13)
                {
                    spItem->FUN_140526c10(5);
                    pAvatar->UnequipSlot(5);
                }
                else
                {
                    pAvatar->UnequipSlot(nType);
                }
            }
            pAvatar->EquipItem(spItem.get());
        }
    }
    SetupCameraForItem(spItem);
}
MS2_REPLACE_METHOD(0x140D3EB30, ItemPreview, ApplyItemToAvatar, 1569, 0x6E2231A6);

// @0x140d3f160
void ItemPreview::ApplyToPCAvatar(MS2Ptr<CItemData> spData, MS2Ptr<CItem> spItem)
{
    if (spData == 0 || m_spAvatar == 0)
        return;
    UIAvatarPC* pAvatar = dynamic_cast<UIAvatarPC*>((UIAvatarBase*)m_spAvatar);
    if (pAvatar)
    {
        if (spData->IsSkillItem())
#ifndef MS2_GMS2
            pAvatar->FUN_1418bced0(spData);
#else   // MS2_GMS2
            pAvatar->FUN_1418bcf60(spData->GetSkillId(), 1);
#endif  // !MS2_GMS2
        else if (spData->FUN_14053ce40())
            pAvatar->FUN_1418bce80(spData->GetSkillId());
        else if (spData->FUN_14053cd50())
            pAvatar->FUN_1418bcfc0(spData);
        else if (spData->IsRideItem())
            pAvatar->FUN_1418bd050(spData, spItem);
    }
}
MS2_REPLACE_METHOD(0x140D3F160, ItemPreview, ApplyToPCAvatar, 586, 0x1EDE7B85);

// @0x140d3f3b0
void ItemPreview::ClearPackageData()
{
    m_spPackageData = 0;
    m_spData = 0;
    m_packageItems.RemoveAll();
}
MS2_REPLACE_METHOD(0x140D3F3B0, ItemPreview, ClearPackageData, 73, 0xD3320356);


#ifdef MS2_GMS2
// ItemPreview::IsItemWorn, expanded in place.
template <class TItems> static __forceinline bool HasItemOfSameId(const TItems& items, MS2Ptr<CItem> spItem)
{
    for (size_t i = 0; i < items.size(); ++i)
    {
        if (items[i] == 0)
            continue;
        int nItemId = items[i]->GetItemId();
        if (nItemId == spItem->GetItemId())
            return true;
    }
    return false;
}
#endif  // MS2_GMS2
// @0x140d3f400
bool ItemPreview::TryOnItem(MS2Ptr<CItem> spItem)
{
    if (spItem == 0)
        return false;
    MS2Ptr<CItemData> spItemData = FUN_14053f870(spItem->GetItemId());
    if (spItemData == 0)
        return false;
#ifndef MS2_GMS2
    if (IsItemWorn(spItem) == true)
        return false;
#else   // MS2_GMS2
    if (HasItemOfSameId(m_items, spItem) == true)
        return false;
#endif  // !MS2_GMS2
    ClearPackageData();
    bool bDefault = false;
    if (IsPackageItem(spItemData))
    {
        if (!ResolvePackage(m_pPC, spItemData, MS2Ptr<WeaponType>(0), &m_packageItems, &m_spData, &m_spPackageData,
                &bDefault))
            ClearPackageData();
    }
    else if (spItem->IsGem())
    {
        m_spData = FUN_141b494f0(spItem);
    }
    if (m_spData == 0)
        m_spData = spItemData;
    m_spItem = spItem;
    if ((m_spPreview = CreatePreviewItem(spItem)).get())
    {
        m_spPreview->SetItemUid(GenerateUniqueId());
        m_spPreview->SetObjectId(GetAvatarObjectId());
#ifndef MS2_GMS2
        ApplyItemToAvatar(m_spPreview);
        AddWornItem(m_spPreview);
#else   // MS2_GMS2
        m_items.push_back(m_spPreview);
        ApplyItemToAvatar(m_spPreview);
#endif  // !MS2_GMS2
        spItem->SetItemUid(m_spPreview->GetItemUid());
        spItem->SetObjectId(GetAvatarObjectId());
    }
    return true;
}
MS2_REPLACE_METHOD(0x140D3F400, ItemPreview, TryOnItem, 1421, 0x740DDA1A);

// @0x140d3f9a0
void ItemPreview::ResetAvatarOutfit()
{
    UIAvatarPC* pAvatar = dynamic_cast<UIAvatarPC*>((UIAvatarBase*)m_spAvatar);
    if (pAvatar)
    {
        pAvatar->ClearPreview();
        pAvatar->ReapplyPose();
        ResetCamera();
    }
    m_items.clear();
}
MS2_REPLACE_METHOD(0x140D3F9A0, ItemPreview, ResetAvatarOutfit, 123, 0x35E48EEF);

// @0x140d3fa30
void ItemPreview::FUN_140d3fa30()
{
    UIAvatarPC* pAvatar = dynamic_cast<UIAvatarPC*>((UIAvatarBase*)m_spAvatar);
    if (pAvatar)
    {
        pAvatar->vfunc_3();
        pAvatar->ReapplyPose();
        ResetCamera();
    }
    m_items.clear();
}
MS2_REPLACE_METHOD(0x140D3FA30, ItemPreview, FUN_140d3fa30, 129, 0x948C0DCA);

// @0x140d3fac0
// A character item is taken off the avatar; anything else rebuilds the preview without it.
void ItemPreview::FUN_140d3fac0(__int64 nItemUid)
{
    bool bRebuild = false;
    MS2Ptr<CItem> spRemoved(0);
    for (size_t i = 0; i < m_items.size(); ++i)
    {
        MS2Ptr<CItem> spCur = m_items[i];
        if (spCur->GetItemUid() == nItemUid)
        {
            UIAvatarPC* pAvatar = dynamic_cast<UIAvatarPC*>((UIAvatarBase*)m_spAvatar);
            if (pAvatar)
            {
                if (((class CItemData*)((class CItem*)(class CItem*)(spCur))->GetData())->FUN_14053cbc0())
                {
                    pAvatar->FUN_1418bc380(spCur.get());
                    m_items.erase(m_items.begin() + i);
                }
                else
                {
                    spRemoved = spCur;
                    bRebuild = true;
                }
                break;
            }
        }
    }
    if (bRebuild)
    {
        std::vector<MS2Ptr<CItem> > items;
        for (size_t i = 0; i < m_items.size(); ++i)
        {
            if (m_items[i] == spRemoved.get())
                continue;
            items.push_back(m_items[i]);
        }
        InitWithItems(items);
    }
}
MS2_REPLACE_METHOD(0x140D3FAC0, ItemPreview, FUN_140d3fac0, 722, 0x91DD141A);

// @0x140d3fda0
bool ItemPreview::IsItemWorn(MS2Ptr<CItem> spItem)
{
    for (size_t i = 0; i < m_items.size(); ++i)
    {
        if (m_items[i] == 0)
            continue;
        if (m_items[i]->GetItemId() == spItem->GetItemId())
            return true;
    }
    return false;
}
MS2_REPLACE_METHOD(0x140D3FDA0, ItemPreview, IsItemWorn, 236, 0x41E8037B);

// @0x140d3fea0
void ItemPreview::AddWornItem(MS2Ptr<CItem> spItem)
{
    if (spItem == 0)
        return;
    int nSlot = spItem->FUN_140526c30();
    for (std::vector<MS2Ptr<CItem> >::iterator it = m_items.begin(); it != m_items.end(); ++it)
    {
        MS2Ptr<CItem> spCur = *it;
        if (spCur.get() && spCur->FUN_140526c30() == nSlot)
        {
            m_items.erase(it);
            break;
        }
    }
    m_items.push_back(spItem);
}
MS2_REPLACE_METHOD(0x140D3FEA0, ItemPreview, AddWornItem, 325, 0xF500E04F);

// ---- ItemPreviewMgr ---------------------------------------------------------------------------------------------------

// @0x140d3fff0
ItemPreviewMgr::ItemPreviewMgr()
    : m_nArg(0), m_nUnk0c(0), m_bHudOn(0), m_spPreview(0)
{
}

// @0x140d40070
ItemPreviewMgr::~ItemPreviewMgr()
{
    m_spPreview = 0;
}

// @0x140d400d0
int ItemPreviewMgr::GetAvatarObjectId()
{
    if (m_spPreview == 0)
        return 0;
    return m_spPreview->GetAvatarObjectId();
}
MS2_REPLACE_METHOD(0x140D400D0, ItemPreviewMgr, GetAvatarObjectId, 69, 0x3872E652);

// @0x140d40120
int ItemPreviewMgr::OpenPreview(MS2Ptr<CItem> spItem, int nArg)
{
    if (spItem == 0)
        return 0;
    PC* pPC = static_cast<PC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pPC == 0)
        return 0;
    UIItemPreviewDialog* pDialog = FindPreviewDialog(0x4ec2);
    if (pDialog == 0)
        return 0;
    MS2Ptr<CItemData> spData = FUN_14053f870(spItem->GetItemId());
    if (spData == 0)
        return 0;
    if (!IsPreviewable(spData))
    {
        FUN_141275260(0xf9, 1, 1);
        return 0;
    }
    if (spItem->IsExpired())
    {
        FUN_141275260(0xfa, 1, 1);
        return 0;
    }
    m_nArg = nArg;
    CUIService::GetInstance()->OpenDialog((eUIClassID)0x4ec2);
    if (m_spPreview == 0)
        m_spPreview.AssignRaw(new ItemPreview(pPC, pDialog, 0));
    return m_spPreview->InitWithItem(spItem);
}
MS2_REPLACE_METHOD(0x140D40120, ItemPreviewMgr, OpenPreview, 842, 0x26150E8E);

// @0x140d40470
MS2Ptr<CItem> ItemPreviewMgr::GetPreviewItem()
{
    if (m_spPreview.get())
        return m_spPreview->GetPreview();
    return 0;
}
MS2_REPLACE_METHOD(0x140D40470, ItemPreviewMgr, GetPreviewItem, 125, 0x8A1C73D5);

// @0x140d40500
MS2Ptr<CItem> ItemPreviewMgr::GetSourceItem()
{
    if (m_spPreview.get())
        return m_spPreview->GetItem();
    return 0;
}
MS2_REPLACE_METHOD(0x140D40500, ItemPreviewMgr, GetSourceItem, 125, 0xB42171E2);

// @0x140d40590
MS2Ptr<CItemData> ItemPreviewMgr::GetPreviewData()
{
    if (m_spPreview.get())
        return m_spPreview->GetPreviewData();
    return 0;
}
MS2_REPLACE_METHOD(0x140D40590, ItemPreviewMgr, GetPreviewData, 125, 0xEDD763B6);

// @0x140d40620
MS2Ptr<ItemPreview> ItemPreviewMgr::GetPreview()
{
    return m_spPreview;
}
MS2_REPLACE_METHOD(0x140D40620, ItemPreviewMgr, GetPreview, 65, 0x3FDA6E98);

// @0x140d40670
int ItemPreviewMgr::IsHudOn()
{
    return m_bHudOn;
}
MS2_REPLACE_METHOD(0x140D40670, ItemPreviewMgr, IsHudOn, 14, 0xC2D0886F);

// @0x140d40690
void ItemPreviewMgr::ToggleHud()
{
    SetHudMode(m_bHudOn == 0);
}
MS2_REPLACE_METHOD(0x140D40690, ItemPreviewMgr, ToggleHud, 57, 0x628BB16C);

// @0x140d406d0
void ItemPreviewMgr::SetHudMode(int bOn)
{
    if (m_bHudOn == bOn)
        return;
    MS2Ptr<ASMouseCursor> spHud = GetGFxManager()->GetMouseCursor(6);
    if (spHud == 0)
        return;
    m_bHudOn = bOn;
    if (bOn)
    {
        spHud.operator->()->ChangeType((Unk_MouseCursorType)4);
        spHud.operator->()->FUN_1422cedb0();
    }
    else
    {
        spHud.operator->()->Unlock();
        spHud.operator->()->ChangeType((Unk_MouseCursorType)0);
    }
}
MS2_REPLACE_METHOD(0x140D406D0, ItemPreviewMgr, SetHudMode, 213, 0xDBA85ECF);

// @0x140d407d0
void ItemPreviewMgr::ClearPreview()
{
    m_spPreview = 0;
}
MS2_REPLACE_METHOD(0x140D407D0, ItemPreviewMgr, ClearPreview, 33, 0xFE99409C);

// @0x140d40800
void ItemPreviewMgr::ApplyPreviewToCube()
{
    if (m_spPreview == 0)
        return;
    m_spPreview->ApplyPreviewToCube();
}
MS2_REPLACE_METHOD(0x140D40800, ItemPreviewMgr, ApplyPreviewToCube, 67, 0xD5F34919);

// @0x140d40850
int ItemPreviewMgr::GetArg()
{
    return m_nArg;
}
MS2_REPLACE_METHOD(0x140D40850, ItemPreviewMgr, GetArg, 14, 0x92BE4827);

// @0x140d40870
void ItemPreviewMgr::AvatarZoomIn()
{
    if (m_spPreview == 0)
        return;
    m_spPreview->AvatarZoomIn();
}
MS2_REPLACE_METHOD(0x140D40870, ItemPreviewMgr, AvatarZoomIn, 67, 0x18A91909);

// @0x140d408c0
void ItemPreviewMgr::AvatarZoomOut()
{
    if (m_spPreview == 0)
        return;
    m_spPreview->AvatarZoomOut();
}
MS2_REPLACE_METHOD(0x140D408C0, ItemPreviewMgr, AvatarZoomOut, 67, 0x7544A367);

// @0x140d40910
void ItemPreviewMgr::FUN_140d40910(void* p1, TPtr<Unk_UISwfEntity_25> spTarget, void* pArg, void* pUnused)
{
    if (m_spPreview == 0)
        return;
    m_spPreview->FUN_140d3d0d0(p1, spTarget, pArg, pUnused);
}
MS2_REPLACE_METHOD(0x140D40910, ItemPreviewMgr, FUN_140d40910, 193, 0x208C52FF);

// @0x140d409e0
int ItemPreviewMgr::HandleAvatarEvent(const char* szEvent, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    return m_spPreview->OnAvatarEvent(szEvent, pArgs, nArgs);
}
MS2_REPLACE_METHOD(0x140D409E0, ItemPreviewMgr, HandleAvatarEvent, 69, 0xD3764FA6);

// @0x140d40ab0
UIItemPreviewDialog* ItemPreviewMgr::FindPreviewDialog(int nClass)
{
    if (CUIService::GetInstance())
    {
        MS2Ptr<UIObject> spObj = CUIService::GetInstance()->FindObject((eUIClassID)nClass);
        if (spObj.get())
            return dynamic_cast<UIItemPreviewDialog*>((UIObject*)spObj);
    }
    return 0;
}
MS2_REPLACE(0x140D40AB0, ItemPreviewMgr::FindPreviewDialog, 147, 0x8B528740);

// ---- COMDAT emitted here --------------------------------------------------------------------------------------------

// @0x140d41400
MS2Ptr<CGemBase> CItemGem::GetGem()
{
    return m_spGem;
}
