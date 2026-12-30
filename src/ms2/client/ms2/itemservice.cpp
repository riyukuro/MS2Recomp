// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13).
// MS2-UNIT: ?\itemservice.cpp
// MS2-RANGE: 0x1400f6660-0x1400f6bf0 .text$di
// MS2-RANGE: 0x141419df0-0x141420a70 .text$mn
// MS2-RANGE: 0x142cb1fd0-0x142cb21e0 .text$yd
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??$addressof@$$CBV?$_List_val@U?$_List_simple_types@V?$SmartPointer@VNiAVObject@@@efd@@@std@@@std@@@std@@YAPEBV?$_List_val@U?$_List_simple_types@V?$SmartPointer@VNiAVObject@@@efd@@@std@@@0@AEBV10@@Z 0x14141bf00 ; prop
// MS2-PIN: ??0?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$SmartPointer@VNiAVObject@@@efd@@@std@@@std@@@std@@QEAA@PEAU?$_List_node@V?$SmartPointer@VNiAVObject@@@efd@@PEAX@1@PEBV?$_List_val@U?$_List_simple_types@V?$SmartPointer@VNiAVObject@@@efd@@@std@@@1@@Z 0x14141c290 ; prop
// MS2-PIN: ?RegisterMessageFactory@?$MessageHandlerImpl@VCItemService@@VPhysXPropMessage@ecrPhysX@@@efd@@UEAAXPEAV?$GenericFactory@V?$SmartPointer@VIMessage@efd@@@efd@@I@2@@Z 0x14141eae0 ; unique
// MS2-PIN: ?RegisterMessageFactory@?$MessageSubclassHandler@VCItemService@@VPhysXPropMessage@ecrPhysX@@V23@@efd@@UEAAXPEAV?$GenericFactory@V?$SmartPointer@VIMessage@efd@@@efd@@I@2@@Z 0x14141eb20 ; unique
// MS2-PIN: ?TypeCast@PhysXPropMessage@ecrPhysX@@UEBA_NIPEAPEAX@Z 0x14141f340 ; unique
// MS2-PIN: ?TypeCast@PhysXPropMessage@ecrPhysX@@UEBA_NIPEAPEBX@Z 0x14141f390 ; unique
// MS2-PIN: ?_Make_iter@?$list@V?$SmartPointer@VNiAVObject@@@efd@@V?$allocator@V?$SmartPointer@VNiAVObject@@@efd@@@std@@@std@@QEBA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@V?$SmartPointer@VNiAVObject@@@efd@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$SmartPointer@VNiAVObject@@@efd@@@std@@@std@@@2@@Z 0x14141f410 ; unique
// MS2-PIN: ?_Unlinknode@?$list@V?$SmartPointer@VNiAVObject@@@efd@@V?$allocator@V?$SmartPointer@VNiAVObject@@@efd@@@std@@@std@@QEAAPEAU?$_List_node@V?$SmartPointer@VNiAVObject@@@efd@@PEAX@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$SmartPointer@VNiAVObject@@@efd@@@std@@@std@@@2@@Z 0x14141f480 ; unique
// MS2-PIN: ?begin@?$list@V?$SmartPointer@VNiAVObject@@@efd@@V?$allocator@V?$SmartPointer@VNiAVObject@@@efd@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@V?$SmartPointer@VNiAVObject@@@efd@@@std@@@std@@@2@XZ 0x14141f4f0 ; unique
// MS2-PIN: ?empty@?$list@V?$SmartPointer@VNiAVObject@@@efd@@V?$allocator@V?$SmartPointer@VNiAVObject@@@efd@@@std@@@std@@QEBA_NXZ 0x14141f550 ; unique
// MS2-PIN: ?erase@?$list@V?$SmartPointer@VNiAVObject@@@efd@@V?$allocator@V?$SmartPointer@VNiAVObject@@@efd@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@V?$SmartPointer@VNiAVObject@@@efd@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$SmartPointer@VNiAVObject@@@efd@@@std@@@std@@@2@@Z 0x14141f590 ; unique
// MS2-PIN: ??_GCreateParam@ItemSlotBag@@UEAAPEAXI@Z 0x141420530 ; unique
// MS2-PIN: ??_GItemSlotBag@@UEAAPEAXI@Z 0x141420570 ; unique
// MS2-PINS-END tplpin
// CItemService (see citemservice.h) and ItemSlotBag (iteminfoslot.h): the bag of ItemInfoSlots the gacha / reward
// dialogs show, whose items come from a caller-owned array through CreateParam::m_pfnGetItem. The .text$di statics
// show two objs fused in this range (the ItemSlotBag ClassInfo starts the second one); both are written here.
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\itemservice.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include <atlcoll.h>
#include <list>
#include <map>
#include <string>
#include <efd/MessageService.h>
#include <efd/ServiceManager.h>
#include <efd/AssetLoadResponse.h>
#include <efd/MemHint.h>
#include <egf/Entity.h>
#include <egf/FlatModelManager.h>
#include <ecr/ShaderService.h>
#include <egmAnimation/ActorMessages.h>
#include <NiAVObject.h>
#include "ms2/placeholder/physxpropmessage.h"
#include "ms2/placeholder/citemservice.h"
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/fittingdollpc.h"
#include "ms2/placeholder/unk_1402a9d70.h"
#include "ms2/commonfiles/itemdata.h"
#include "equipitem.h"
#include "equipment.h"
#include "equipmodel.h"
#include "kfmmodel.h"
#include "nifmodel.h"
#include "nifeffectparam.h"
#include "iteminfoslot.h"

#ifdef MS2_GMS2
#include "ms2/client/ms2/itemslotbag_gms2.h"
#endif  // MS2_GMS2
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/client/ms2/equipmodel.h"
#include "ms2/gfxui/notifyhandler.h"   // C3: Unk_NotifyContext::FUN_1422c8e90/f10/f70
#include <egf/EntityManager.h>

// ---- out-of-unit callees ----
class CLogString;
CLogString* GetLogString();
template <class T> void Unk_FileLog(CLogString* pLog, int nLevel, int nCategory, const wchar_t* pszFormat,
                                    const T& first);                // 0x1403a1280 for T = const char*

#ifndef MS2_GMS2
class Unk_FcAnimSvc { public: efd::Category GetCatAnim(); };   // C3: functioncubeobject.cpp's view (0x141235eb0)
#else   // MS2_GMS2
class Unk_FcAnimSvc                                              // the getter is in the header there
{
public:
    efd::Category GetCatAnim() { return m_catAnim; }

private:
    char m_pad00[0x120];
    efd::Category m_catAnim;                                     // +0x120 the animation channel
};
#endif  // !MS2_GMS2
namespace egmAnimation { class AnimationService; }
egmAnimation::AnimationService* FUN_141b6f910();


void* GetOwnerPC(CEquipModel* self);                             // the owner PC (0 when none; equipmodel.cpp)
#define IsModel(p) static_cast<CEquipModel*>(p)
int FUN_141565a20(CNifModel* pModel, CString strPath, NiAVObjectPtr spRoot);   // attach an already loaded root

typedef std::map<std::string, std::list<NiAVObjectPtr> > Unk_NifRootCache;

// The registry of named bags (GFx bind data).
ItemSlotBag* GetItemSlotBag(NotifyContext::BindData* p);             // BindData -> ItemSlotBag (TypeCast)
ItemInfoSlot*CastToItemInfoSlot(NotifyContext::BindData*);                           // DragSlot -> ItemInfoSlot (TypeCast)
class AvatarPC;
int FUN_141420b30(CItemData* pData, AvatarPC* pAvatar);             // unit_141420a70.cpp
unsigned FUN_141420a30(unsigned nType, CItem* pItem, AvatarPC* pAvatar);

#ifdef MS2_GMS2
// The slot as an ItemInfoSlot, 0 when it is another kind of slot.
__forceinline ItemInfoSlot* CastSlotHere(NotifyContext::BindData* p)
{
    void* pSlot = 0;
    if (p != 0 && p->TypeCast(0x620002f, &pSlot))
        return static_cast<ItemInfoSlot*>(pSlot);
    return 0;
}
#endif  // MS2_GMS2

// ---- static initializers (.text$di, in this order) ----
// @0x1400f6660
EE_IMPLEMENT_CONCRETE_CLASS_INFO(CItemService);
#ifndef MS2_HOOK_DLL
// @0x1400f6680
EE_HANDLER(CItemService, OnAssetLoadResponse, efd::AssetLoadResponse);
// @0x1400f66e0
EE_HANDLER_WRAP(CItemService, OnPhysXPropCreated, ecrPhysX::PhysXPropMessage, 12299);
// @0x1400f6740
EE_HANDLER(CItemService, OnActorAdded, egmAnimation::ActorAddedMessage);
#endif
// @0x1400f67a0
static CString s_aSortNames[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
// @0x1400f6860
static CString s_strSkill = "skill";
// @0x1400f6890
static CString s_strStun = "stun";
// @0x1400f68c0
static const efd::Category s_catInvalid(0ull);
// @0x1400f68f0
static const efd::Category s_catEntityChannel(efd::UniversalID::ECU_Any, 0xfff, 0x07f00004);
// @0x1400f6920
static const efd::Category s_catAnimationChannel(efd::UniversalID::ECU_Any, 0xfff, 0x07001008);
// @0x1400f6950
static Unk_1402a9d70 s_unk1402a9d70(17, 0.75f, 0.25f, 2.25f, 10);
// second obj (ItemSlotBag)
// @0x1400f69a0
EE_IMPLEMENT_CONCRETE_CLASS_INFO(ItemSlotBag);
// @0x1400f69c0
static CString s_aSortNames2[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
// @0x1400f6a80
static CString s_aSortNames3[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
// @0x1400f6b40
static CString s_strSkill2 = "skill";
// @0x1400f6b70
static CString s_strStun2 = "stun";
// @0x1400f6ba0
static Unk_1402a9d70 s_unk1402a9d70_2(17, 0.75f, 0.25f, 2.25f, 10);

// Not in the hook DLL: MS2::RegisterServices (hooked) must build the exe object (exe vtable; unhooked virtuals stay exe).
#ifndef MS2_HOOK_DLL
// @0x141419df0
CItemService::CItemService() : m_spMessages(0), m_mapModels(10)
{
}
#endif

// @0x141419ea0
CItemService::~CItemService()
{
}

// @0x141419f30
const char* CItemService::GetDisplayName() const
{
    return "ItemService";
}

// @0x141419f50
int CItemService::RegisterModel(CKfmModel* pModel)
{
    if (pModel == 0)
        return 0;
    if (m_mapModels.Lookup(pModel->GetEntityID().GetValue()) != 0)
        return 0;
    {
        MS2Ptr<CKfmModel> spModel(pModel);
        m_mapModels.SetAt(pModel->GetEntityID().GetValue(), spModel);
    }
    return 1;
}

// @0x14141a000
int CItemService::UnregisterModel(CKfmModel* pModel)
{
    if (pModel == 0)
        return 0;
    m_mapModels.RemoveKey(pModel->GetEntityID().GetValue());
    return 1;
}

// @0x14141a060
MS2Ptr<CEquipItem> CItemService::CreateEquipItem(CItem* pItem, PC* pPC, __int64 nCache)
{
    if (pPC != 0 && pPC->GetClassID() == 0x6200016 && pItem != 0)
    {
        switch (pItem->FUN_140526c30())
        {
        case 4:
        case 5:
        case 0x13:
            return MS2Ptr<CEquipItem>(0);
        }
    }
    MS2Ptr<CEquipItem> spEquip(new CEquipItem(pPC, pItem));
    if (FUN_14141b000(pItem, pPC))
    {
        CollectLinkedEquipItems(pItem, pPC, &spEquip->m_linkedItems);
        reinterpret_cast<CEquipment*>(pPC->GetEquipment())->FUN_1411e3d20(spEquip->m_linkedItems, 1);
    }
    else
    {
        CollectLinkedEquipItems(pItem, pPC, &spEquip->m_linkedItems);
        reinterpret_cast<CEquipment*>(pPC->GetEquipment())->FUN_1411e3d20(spEquip->m_linkedItems, 0);
        spEquip->m_linkedItems.RemoveAll();
    }
    bool bSecond = pItem->FUN_14052a170() == 2;
    int nWeapon = pPC->vfunc_133(pItem, bSecond);
#ifndef MS2_GMS2
    bool bHair = reinterpret_cast<CItemData *>(pItem->GetData())->GetModelOrEmpty()->GetFirstGroupType() == 0xe ? true : false;
    int nGender = pPC->GetGender();
    if (!reinterpret_cast<CItemData *>(pItem->GetData())->FUN_14053cae0(nGender, nWeapon))
#else   // MS2_GMS2
    bool bHair = reinterpret_cast<CItemData *>(pItem->GetData())->GetModelOrEmpty()->GetFirstGroupName() == "EA";
    int nGender = pPC->GetGender();
    if (!pItem->HasModelFor(nGender, nWeapon))
#endif  // !MS2_GMS2
        return spEquip;
    MS2Ptr<CItemData> spData(reinterpret_cast<CItemData *>(pItem->GetData()));
    for (size_t /*GMS2 int*/ i = 0; i < spData->GetModelOrEmpty()->GetGroupCount(); i++)
    {
        const ModelGroup* pGroup = spData->GetModelOrEmpty()->GetGroup(i);
        for (size_t /*GMS2 int*/ j = 0; j < pGroup /*GMS2 (int)pGroup*/->GetPartCount(); j++)
        {
            const ModelPart* pPart = pGroup->GetPart(j);
            if (!pPart->IsWornBy(nGender, nWeapon))
                continue;
            CString strPath(pPart->name0);
            if (bHair)
                strPath = reinterpret_cast<CEquipment*>(pPC->GetEquipment())->FUN_1411ea5d0(strPath);
            if (pPart->isNif == 0)
            {
                MS2Ptr<CKfmModel> spModel(new CKfmModel(spEquip,
                                                        const_cast<ModelGroup*>(pGroup), const_cast<ModelPart*>(pPart)));
                if (!spModel->vfunc_4(strPath))
                {
                    Unk_FileLog(GetLogString(), 1, 0x13, L"nif \xd30c\xc77c\xc744 \xc77d\xc744 \xc218 \xc5c6\xc2b5\xb2c8\xb2e4" L"EquipItem1 [{0}]" /*GMS2 "[{0}]"*/,
                        IsModel(spModel.get())->FUN_141201780().c_str());
                    return MS2Ptr<CEquipItem>(0);
                }
            }
            else
            {
                MS2Ptr<CNifModel> spModel(new CNifModel(spEquip,
                                                        const_cast<ModelGroup*>(pGroup), const_cast<ModelPart*>(pPart)));
                NiAVObjectPtr spRoot(0);
                if (nCache != 0)
                {
                    Unk_NifRootCache::iterator it = reinterpret_cast<Unk_NifRootCache*>(nCache)->find((const char*)strPath);
                    if (it != reinterpret_cast<Unk_NifRootCache*>(nCache)->end())
                    {
                        std::list<NiAVObjectPtr>& rList = it->second;
                        if (!rList.empty())
                        {
                            spRoot = *rList.begin();
                            rList.erase(rList.begin());
                        }
                    }
                }
                if (spRoot)
                {
                    if (!FUN_141565a20(spModel.get(), strPath, spRoot))
                    {
                        Unk_FileLog(GetLogString(), 1, 0x13, L"nif \xd30c\xc77c\xc744 \xc77d\xc744 \xc218 \xc5c6\xc2b5\xb2c8\xb2e4" L"EquipItem2 [{0}]" /*GMS2 "[{0}]"*/,
                            IsModel(spModel.get())->FUN_141201780().c_str());
                        return MS2Ptr<CEquipItem>(0);
                    }
                }
                else if (!spModel->vfunc_4(strPath))
                {
                    Unk_FileLog(GetLogString(), 1, 0x13, L"nif \xd30c\xc77c\xc744 \xc77d\xc744 \xc218 \xc5c6\xc2b5\xb2c8\xb2e4" L"EquipItem3 [{0}]" /*GMS2 "[{0}]"*/,
                        IsModel(spModel.get())->FUN_141201780().c_str());
                    return MS2Ptr<CEquipItem>(0);
                }
            }
        }
    }
    return spEquip;
}

// @0x14141ac60
void CItemService::OnAssetLoadResponse(const efd::AssetLoadResponse* pMsg, efd::Category)
{
    efd::AssetLoadResponse::AssetLoadResult eResult = pMsg->GetResult();
    if (eResult != 9)
    {
        return;
    }
}

// The PhysX prop of a loading KFM model was created.
// @0x14141acc0
void CItemService::OnPhysXPropCreated(const ecrPhysX::PhysXPropMessage* pMsg, efd::Category)
{
    egf::EntityID id = pMsg->GetEntityID();
    MS2Ptr<CKfmModel> spModel(0);
    if (m_mapModels.Lookup(id.GetValue(), spModel))
    {
        spModel->vfunc_33();
        reinterpret_cast<CEquipItem*>(static_cast<CEquipModel*>(spModel.get())->FUN_141200a40().operator->())->FUN_1411dc500(spModel);
        PC* pPC = (PC*)GetOwnerPC(IsModel(spModel.get()));
        if (pPC != 0)
            reinterpret_cast<CEquipment*>(pPC->GetEquipment())->FUN_1411e0c00();
    }
}

// The actor of a loading KFM model was added.
// @0x14141ae10
void CItemService::OnActorAdded(const egmAnimation::ActorAddedMessage* pMsg, efd::Category)
{
    egf::EntityID id = pMsg->m_pEntity->GetEntityID();
    MS2Ptr<CKfmModel> spModel(0);
    if (m_mapModels.Lookup(id.GetValue(), spModel))
    {
        reinterpret_cast<CEquipItem*>(static_cast<CEquipModel*>(spModel.get())->FUN_141200a40().operator->())->ReleaseLinkedItems();
        spModel->vfunc_34();
        reinterpret_cast<CEquipItem*>(static_cast<CEquipModel*>(spModel.get())->FUN_141200a40().operator->())->FUN_1411dc530(spModel);
        PC* pPC = (PC*)GetOwnerPC(IsModel(spModel.get()));
        if (pPC != 0)
            reinterpret_cast<CEquipment*>(pPC->GetEquipment())->FUN_1411e0c10();
        if (spModel->vfunc_9() != 0)
            UnregisterModel(spModel);
    }
}

// @0x14141b000
int CItemService::FUN_14141b000(CItem* pItem, PC* pPC)
{
    if (pItem == 0 || pPC == 0)
        return 0;
    int nCount = 0;
    bool bLayer2 = pItem->FUN_14052a170() == 2 ? 1 : 0;
    int nWeapon = pPC->vfunc_133(pItem, bLayer2);
    int nGender = pPC->GetGender();
#ifndef MS2_GMS2
    if (!reinterpret_cast<CItemData *>(pItem->GetData())->FUN_14053cae0(nGender, nWeapon))
        return 0;
#else   // MS2_GMS2
    if (!pItem->HasModelFor(nGender, nWeapon))
        return 0;
#endif  // !MS2_GMS2
    MS2Ptr<CItemData> spData(reinterpret_cast<CItemData *>(pItem->GetData()));
    for (size_t /*GMS2 int*/ i = 0; i < spData->GetModelOrEmpty()->GetGroupCount(); i++)
    {
        const ModelGroup* pGroup = spData->GetModelOrEmpty()->GetGroup(i);
        for (int j = 0; j < (int)pGroup->GetPartCount(); j++)
        {
            const ModelPart* pPart = pGroup->GetPart(j);
            if (pPart->IsWornBy(nGender, nWeapon) == 0)
                continue;
            MS2Ptr<CEquipModel> spModel(0);
            if (pPart->isNif == 0)
                nCount++;
            else
                return 0;
        }
    }
    return nCount > 0;
}

// @0x14141b250
void CItemService::CollectLinkedEquipItems(CItem* pItem, PC* pPC, ATL::CAtlList<MS2Ptr<CEquipItem> >* pList)
{
    int nLayer = pItem->FUN_14052a170();
    for (size_t /*GMS2 int*/ i = 0; i < reinterpret_cast<CItemData *>(pItem->GetData())->GetModelOrEmpty()->GetGroupCount(); i++)
    {
        int nSlot = FUN_141420a30(reinterpret_cast<CItemData *>(pItem->GetData())->GetModelOrEmpty()->GetGroup(i)->GetType(), pItem,
            reinterpret_cast<AvatarPC*>(pPC));
        MS2Ptr<CEquipItem> spItem = reinterpret_cast<CEquipment*>(pPC->GetEquipment())->GetItemAt(nSlot, nLayer);
        if (spItem.get() != 0)
            pList->AddTail(spItem);
    }
}

// @0x14141b360
efd::SyncResult CItemService::OnPreInit(efd::IDependencyRegistrar* pRegistrar)
{
    pRegistrar->AddDependency<egf::FlatModelManager>(1);
    pRegistrar->AddDependency<efd::MessageService>(1);
    pRegistrar->AddDependency<ecr::ShaderService>(1);
    pRegistrar->AddDependency<CNifLoadingService>(1);
    m_spMessages = m_pServiceManager->GetSystemServiceAs<efd::MessageService>();
    return efd::SyncResult_Success;
}

// @0x14141b3e0
efd::AsyncResult CItemService::OnInit()
{
    m_catGlobal = m_spMessages->GetGloballyUniqueCategory();
    m_spMessages->Subscribe(this, s_catEntityChannel, 0, false);
    m_spMessages->Subscribe(this, m_catGlobal, 0, false);
    m_spMessages->Subscribe(this, m_pServiceManager->GetSystemServiceAs<egf::EntityManager>()->GetEntityLoadCategory(), 0, false);
    m_spMessages->Subscribe(this, s_catAnimationChannel, 0, false);
    m_spMessages->Subscribe(this, reinterpret_cast<Unk_FcAnimSvc*>(FUN_141b6f910())->GetCatAnim(), 0, false);
    return efd::AsyncResult_Complete;
}

// @0x14141b660
efd::AsyncResult CItemService::OnTick()
{
    return efd::AsyncResult_Pending;
}

// @0x14141b680
efd::AsyncResult CItemService::OnShutdown()
{
    for (POSITION pos = m_mapModels.GetHeadPosition(); pos != 0; m_mapModels.GetNext(pos))
    {
        MS2Ptr<CKfmModel> spModel = m_mapModels.GetValueAt(pos);
        if ((CKfmModel*)spModel != 0)
            spModel->vfunc_18();
    }
    m_mapModels.RemoveAll();
    if ((efd::MessageService*)m_spMessages != 0)
    {
        m_spMessages->Unsubscribe(this, s_catEntityChannel, 0);
        m_spMessages->Unsubscribe(this, m_catGlobal, 0);
        m_spMessages->Unsubscribe(this, m_pServiceManager->GetSystemServiceAs<egf::EntityManager>()->GetEntityLoadCategory(), 0);
        m_spMessages->Unsubscribe(this, s_catAnimationChannel, 0);
        m_spMessages->Unsubscribe(this, reinterpret_cast<Unk_FcAnimSvc*>(FUN_141b6f910())->GetCatAnim(), 0);
    }
    return efd::AsyncResult_Complete;
}

// ======== ItemSlotBag (second obj) ========

// The slot callbacks are copied with the Delegate copy constructor (its COMDATs are in this obj).
template <> inline ItemInfoSlotSlotFn::Delegate(const Delegate& o)
{
    if (o.m_pImpl == 0)
        m_pImpl = 0;
    else
        m_pImpl = o.m_pImpl->vfunc_1();
}
template <> inline ItemInfoSlotTipFn::Delegate(const Delegate& o)
{
    if (o.m_pImpl == 0)
        m_pImpl = 0;
    else
        m_pImpl = o.m_pImpl->vfunc_1();
}

// @0x14141f6e0
ItemSlotBag::CreateParam::CreateParam()
    : m_pfnGetItem(0), m_nIconType(0), m_nFlags(0), m_bEnabled(false)
{
}

// @0x14141f770
void CreateItemSlotBag(const CString& strName, int nSlots, void* pItems, ItemSlotBag::CreateParam::GetItemFn pfnGetItem,
                   int nIconType, int nFlags)
{
    ItemSlotBag* pBag = new (efd::MemHint(efd::MemHint::NONE)) ItemSlotBag(strName, pItems, pfnGetItem, nIconType, nFlags);
    if (pBag != 0)
    {
        static_cast<DragSlotBag*>(pBag)->vfunc_10(nSlots);
        Unk_NotifyContext::RegisterBinding(strName, pBag);
    }
}

// @0x14141f860
void FUN_14141f860(const CString& strName, int nSlots, void* pItems, MS2Ptr<ItemSlotBag::CreateParam> spParam)
{
    ItemSlotBag* pBag = new (efd::MemHint(efd::MemHint::NONE)) ItemSlotBag(strName, pItems, spParam);
    if (pBag != 0)
    {
        static_cast<DragSlotBag*>(pBag)->vfunc_10(nSlots);
        Unk_NotifyContext::RegisterBinding(strName, pBag);
    }
}

// @0x14141f970
void DestroyItemSlotBag(const CString& strName)
{
    ItemSlotBag* pBag = GetItemSlotBag(Unk_NotifyContext::FindBinding(strName));
    if (pBag != 0)
    {
        pBag->ClearSlots();
        Unk_NotifyContext::UnregisterBinding(strName);
    }
}

// @0x14141f9c0
ItemSlotBag::ItemSlotBag(const CString& strName, void* pItems, CreateParam::GetItemFn pfnGetItem, int nIconType, int nFlags)
    : DragSlotBag(strName), m_pItems(pItems)
{
    m_spParam.AssignRaw(new CreateParam);
    if (m_spParam.get() != 0)
    {
        m_spParam->m_pfnGetItem = pfnGetItem;
        m_spParam->m_nIconType = nIconType;
        m_spParam->m_nFlags = nFlags;
    }
}

// @0x14141faf0
ItemSlotBag::ItemSlotBag(const CString& strName, void* pItems, MS2Ptr<CreateParam> spParam)
    : DragSlotBag(strName), m_pItems(pItems), m_spParam(spParam)
{
}

// @0x14141fb80
ItemSlotBag::~ItemSlotBag()
{
}

// @0x14141fbc0
void ItemSlotBag::vfunc_13(int nIndex)
{
    ItemInfoSlot* pSlot = CastToItemInfoSlot /*GMS2 CastSlotHere*/(reinterpret_cast<NotifyContext::BindData *>(GetSlot(nIndex)));
    if (pSlot != 0)
        pSlot->vfunc_11();
}

// @0x14141fc10
void ItemSlotBag::vfunc_14(int nIndex)
{
    ItemInfoSlot* pSlot = CastToItemInfoSlot /*GMS2 CastSlotHere*/(reinterpret_cast<NotifyContext::BindData *>(GetSlot(nIndex)));
    if (pSlot != 0)
        pSlot->vfunc_10();
}

// @0x14141fc60
DragSlot* ItemSlotBag::vfunc_16(int nIndex)
{
    CString strName = vfunc_15(nIndex);
    int nIconType = 0;
    int nFlags = 0;
    MS2Ptr<CItem> spItem(0);
    if (m_spParam.get() != 0)
    {
        nIconType = m_spParam->m_nIconType;
        nFlags = m_spParam->m_nFlags;
        spItem = m_spParam->m_pfnGetItem(m_pItems, nIndex);
    }
    ItemInfoSlot* pSlot = new (efd::MemHint(efd::MemHint::NONE)) ItemInfoSlot(strName, spItem, nIndex, nIconType, nFlags);
    if (pSlot != 0 && (m_spParam.get() != 0 ? true : false))
    {
        pSlot->SetSlotFn(m_spParam->m_pfnSlot);
        pSlot->SetTipFn(m_spParam->m_pfnTip);
        pSlot->SetEnabled(m_spParam->m_bEnabled);
    }
    return pSlot;
}

// Resize the bag to nCount slots and refill the items.
// @0x14141ff80
void ResizeItemSlotBag(ItemSlotBag* pBag, int nCount)
{
    if (nCount == 0)
    {
        pBag->ClearSlots();
        return;
    }
#ifndef MS2_GMS2
    int nOld = (int)pBag->m_slots.size();
#else   // MS2_GMS2
    int nOld = (int)pBag->m_slots.GetCount();
#endif  // !MS2_GMS2
    if (nCount > nOld)
    {
        int nStart = nOld;
        for (int i = nStart; i < nCount; i++)
            pBag->AddSlot(i);
    }
    else if (nCount < nOld)
    {
        int nLast = nOld - 1;
        if (nLast < 0)
            return;
        for (int i = nLast; i >= nCount; i--)
            pBag->RemoveSlot(i);
    }
#ifndef MS2_GMS2
    if (pBag->m_slots.empty())
        return;
    for (auto kv : pBag->m_slots)
    {
        ItemInfoSlot* pSlot = CastToItemInfoSlot /*GMS2 CastSlotHere*/(reinterpret_cast<NotifyContext::BindData *>(pBag->GetSlotByName(kv.second)));
#else   // MS2_GMS2
    if (pBag->m_slots.IsEmpty())
        return;
    for (POSITION pos = pBag->m_slots.GetHeadPosition(); pos != NULL; pBag->m_slots.GetNext(pos))
    {
        CString strName = pBag->m_slots.GetValueAt(pos);
        ItemInfoSlot* pSlot = CastToItemInfoSlot /*GMS2 CastSlotHere*/(reinterpret_cast<NotifyContext::BindData *>(pBag->GetSlotByName(strName)));
#endif  // !MS2_GMS2
        if (pSlot == 0)
            continue;
        int nIndex = pSlot->GetIndex();
#ifndef MS2_GMS2
        MS2Ptr<CItem> spItem = pBag->m_spParam.get() != 0 ? pBag->m_spParam->m_pfnGetItem(pBag->m_pItems, nIndex)
                                                           : MS2Ptr<CItem>(0);
#else   // MS2_GMS2
        MS2Ptr<CItem> spItem = pBag->m_spParam.get() != 0 ? pBag->m_spParam->m_pfnGetItem(pBag->m_pItems, nIndex)
                                                           : MS2Ptr<CItem>((CItem*)0);
#endif  // !MS2_GMS2
        pSlot->SetItem(spItem);
    }
}

// The default GetItemFn: the nIndex-th item of a CAtlArray<MS2Ptr<CItem> >.
// @0x141420330
MS2Ptr<CItem> GetItemFromArray(void* pItems, int nIndex)
{
    typedef ATL::CAtlArray<MS2Ptr<CItem> > ItemArray;
    if (!static_cast<ItemArray*>(pItems)->IsEmpty() && nIndex < (int)static_cast<ItemArray*>(pItems)->GetCount())
        return static_cast<ItemArray*>(pItems)->GetAt(nIndex);
    return MS2Ptr<CItem>(0);
}

// The slot of an equip item of the given model-group type (0x13 = the item's own slot).
// @0x141420990
int FUN_141420990(int nType, CItem* pItem, AvatarPC* pAvatar)
{
#ifndef MS2_GMS2
    if (pItem == 0 || reinterpret_cast<CItemData *>(pItem->GetData()) == 0 || pAvatar == 0)
        return 0;
    if (nType == 0)
        return 0;
    int nResult = nType;
#else   // MS2_GMS2
    if (pItem == 0 || reinterpret_cast<CItemData *>(pItem->GetData()) == 0 || pAvatar == 0)
        return 0x14;
    if (nType == 0x14)
        return 0x14;
    int nResult = nType;
#endif  // !MS2_GMS2
    if (nResult == 0x13)
    {
#ifndef MS2_GMS2
        if (pItem->FUN_140526c30() == 0)
#else   // MS2_GMS2
        if (pItem->GetEquipSlotName().IsEmpty())
#endif  // !MS2_GMS2
        {
            int nSlot = FUN_141420b30(reinterpret_cast<CItemData *>(pItem->GetData()), pAvatar);
            return nSlot;
        }
        else
        {
            nResult = pItem->FUN_140526c30();
        }
    }
    return nResult;
}

// @0x141420a30
unsigned /*GMS2 __declspec(noinline) unsigned*/ FUN_141420a30(unsigned nType, CItem* pItem, AvatarPC* pAvatar)
{
#ifndef MS2_GMS2
    if (pAvatar == 0)
        return 0;
#else   // MS2_GMS2
    if (pAvatar == 0 || nType == 0x14)
        return 0x14;
#endif  // !MS2_GMS2
    if (nType == 0x13)
        return pItem->FUN_140526c30();
    return nType;
}

// memcpy_s (the CRT's _VALIDATE_RETURN_ERRCODE form, per-TU static __inline copy).
// @0x141420720
#pragma function(memset, memcpy)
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
#pragma intrinsic(memset, memcpy)
MS2_EMIT_CRT_MEMMOVE_S();

MS2_REPLACE_METHOD(0x141419F30, CItemService, GetDisplayName, 13, 0xFE406CA6);
MS2_REPLACE_METHOD(0x141419F50, CItemService, RegisterModel, 166, 0x32862F2B);
MS2_REPLACE_METHOD(0x14141A000, CItemService, UnregisterModel, 76, 0x1DFADF0C);
MS2_REPLACE_METHOD(0x14141A060, CItemService, CreateEquipItem, 3052, 0x097F71D7);
MS2_REPLACE_METHOD(0x14141AC60, CItemService, OnAssetLoadResponse, 76, 0xF9400BDF);
MS2_REPLACE_METHOD(0x14141ACC0, CItemService, OnPhysXPropCreated, 322, 0x5E111DEB);
MS2_REPLACE_METHOD(0x14141AE10, CItemService, OnActorAdded, 477, 0x3F4220C9);
MS2_REPLACE_METHOD(0x14141B000, CItemService, FUN_14141b000, 574, 0x26956EB2);
MS2_REPLACE_METHOD(0x14141B250, CItemService, CollectLinkedEquipItems, 253, 0x9E0E8D7C);
MS2_REPLACE_METHOD(0x14141B360, CItemService, OnPreInit, 115, 0x1B8C8A6F);
MS2_REPLACE_METHOD(0x14141B3E0, CItemService, OnInit, 621, 0x2187FFE3);
MS2_REPLACE_METHOD(0x14141B660, CItemService, OnTick, 11, 0x30025ED0);
MS2_REPLACE_METHOD(0x14141B680, CItemService, OnShutdown, 698, 0x8FB44546);
MS2_REPLACE(0x14141F770, CreateItemSlotBag, 225, 0x511582BC);
MS2_REPLACE(0x14141F860, FUN_14141f860, 253, 0xEEFE7307);
MS2_REPLACE(0x14141F970, DestroyItemSlotBag, 65, 0x553D0D40);
MS2_REPLACE_METHOD(0x14141FBC0, ItemSlotBag, vfunc_13, 69, 0x040F174F);
MS2_REPLACE_METHOD(0x14141FC10, ItemSlotBag, vfunc_14, 69, 0xEBA994A7);
MS2_REPLACE_METHOD(0x14141FC60, ItemSlotBag, vfunc_16, 791, 0xEF0344BF);
MS2_REPLACE(0x14141FF80, ResizeItemSlotBag, 928, 0xAEBFD3E5);
MS2_REPLACE(0x141420330, GetItemFromArray, 142, 0xD685F342);
MS2_REPLACE(0x141420990, FUN_141420990, 149, 0x82E4FA4C);
MS2_REPLACE(0x141420A30, FUN_141420a30, 58, 0x30F01A85);
// MS2-PIN: ??1CreateParam@ItemSlotBag@@UEAA@XZ 0x141420480
// MS2-PIN: ??_7CItemService@@6BISystemService@efd@@@ 0x142f10b58
// MS2-PIN: ??_7CItemService@@6B?$TSingleton@VCItemService@@@@@ 0x142f10be0
// MS2-PIN: ?GetClassDesc@CItemService@@UEBAPEBVClassInfo@efd@@XZ 0x14141ce20
// MS2-PIN: ?TypeCast@CItemService@@UEBA_NIPEAPEAX@Z 0x14141f2a0
// MS2-PIN: ?TypeCast@CItemService@@UEBA_NIPEAPEBX@Z 0x14141f2f0
// MS2-PIN: ?GetClassDesc@ItemSlotBag@@UEBAPEBVClassInfo@efd@@XZ 0x1414205d0
// MS2-PIN: ?TypeCast@ItemSlotBag@@UEBA_NIPEAPEAX@Z 0x141420640
// MS2-PIN: ?TypeCast@ItemSlotBag@@UEBA_NIPEAPEBX@Z 0x141420690
