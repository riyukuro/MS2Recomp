// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). CItemUgcMesh / CItemUgcMeshContainer and the item-model
// helpers of the customize / UGC texture code (name builders, customize values, model pose, decal maps, colour slots).
// MS2-UNIT: ?\itemugcmesh.cpp
// MS2-RANGE: 0x141421ab0-0x1414286a0 .text$mn
// MS2-RANGE: 0x1400f6bf0-0x1400f6ce0 .text$di
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ?_Lmost@?$_Tree_val@U?$_Tree_simple_types@V?$SmartPointer@VNiAVObject@@@efd@@@std@@@std@@QEBAAEAPEAU?$_Tree_node@V?$SmartPointer@VNiAVObject@@@efd@@PEAX@2@XZ 0x141427760 ; order
// MS2-PIN: ?Invoke@?$DelegateImpl@U?$pair@PEAVCItemExtraData@@P81@EAA_NAEBVItemColorEx@@V?$MS2Ptr@VCItemData@@@@@Z@std@@@?$Delegate@$$A6A_NAEBVItemColorEx@@V?$MS2Ptr@VCItemData@@@@@Z@@UEAA_NAEBVItemColorEx@@V?$MS2Ptr@VCItemData@@@@@Z 0x1414283c0 ; unique
// MS2-PIN: ??$Call@VCItemExtraData@@P81@EAA_NAEBVItemColorEx@@V?$MS2Ptr@VCItemData@@@@@Z@?$DelegateImpl@U?$pair@PEAVCItemExtraData@@P81@EAA_NAEBVItemColorEx@@V?$MS2Ptr@VCItemData@@@@@Z@std@@@?$Delegate@$$A6A_NAEBVItemColorEx@@V?$MS2Ptr@VCItemData@@@@@Z@@CA_NAEAU?$pair@PEAVCItemExtraData@@P81@EAA_NAEBVItemColorEx@@V?$MS2Ptr@VCItemData@@@@@Z@std@@AEBVItemColorEx@@V?$MS2Ptr@VCItemData@@@@@Z 0x141428430 ; unique
// MS2-PIN: ??0?$SmartPointer@VNiTexture@@@efd@@QEAA@PEAVNiTexture@@@Z 0x141427330 ; manual
// MS2-PIN: ??1?$SmartPointer@VNiTexture@@@efd@@QEAA@XZ 0x1414275c0 ; manual
// MS2-PIN: ??8?$MS2Ptr@VCItem@@@@QEBA_NPEAVCItem@@@Z 0x1414276c0 ; manual
// MS2-PIN: ??B?$SmartPointer@VNiTexture@@@efd@@QEBAPEAVNiTexture@@XZ 0x141427740 ; manual
// MS2-PIN: ??C?$MS2Ptr@VCItem@@@@QEBAPEAVCItem@@XZ 0x141427750 ; manual
// MS2-PIN: ?GetCount@?$CAtlArray@V?$MS2Ptr@VCEquipModel@@@@V?$CElementTraits@V?$MS2Ptr@VCEquipModel@@@@@ATL@@@ATL@@QEBA_KXZ 0x141427770 ; manual
// MS2-PIN: ??A?$CAtlArray@V?$MS2Ptr@VCItemUgcMesh@@@@V?$CElementTraits@V?$MS2Ptr@VCItemUgcMesh@@@@@ATL@@@ATL@@QEAAAEAV?$MS2Ptr@VCItemUgcMesh@@@@_K@Z 0x141427a10 ; manual
// MS2-PIN: ??_GCItemUgcMesh@@UEAAPEAXI@Z 0x141427800 ; manual
// MS2-PIN: ?AddRefImpl@?$MS2Ptr@VCItemUgcMesh@@@@AEBAXPEAX@Z 0x1414280a0 ; manual
// MS2-PIN: ?IsNull@?$MS2Ptr@VCItem@@@@QEBA_NXZ 0x141427d30 ; manual
// MS2-PIN: ??_G?$DelegateImpl@U?$pair@PEAVCItemExtraData@@P81@EAA_NAEBVItemColorEx@@V?$MS2Ptr@VCItemData@@@@@Z@std@@@?$Delegate@$$A6A_NAEBVItemColorEx@@V?$MS2Ptr@VCItemData@@@@@Z@@UEAAPEAXI@Z 0x1414277c0 ; manual
// MS2-PIN: ??_GDelegateImplBase@?$Delegate@$$A6A_NAEBVItemColorEx@@V?$MS2Ptr@VCItemData@@@@@Z@@UEAAPEAXI@Z 0x141427840 ; manual
// MS2-PIN: ??_7DelegateImplBase@?$Delegate@$$A6A_NAEBVItemColorEx@@V?$MS2Ptr@VCItemData@@@@@Z@@6B@ 0x142F11A08 ; manual
// MS2-PIN: ??_7?$DelegateImpl@U?$pair@PEAVCItemExtraData@@P81@EAA_NAEBVItemColorEx@@V?$MS2Ptr@VCItemData@@@@@Z@std@@@?$Delegate@$$A6A_NAEBVItemColorEx@@V?$MS2Ptr@VCItemData@@@@@Z@@6B@ 0x142f11a30 ; manual
// MS2-PIN: ??1?$vector@V?$MS2Ptr@VCItemData@@@@V?$allocator@V?$MS2Ptr@VCItemData@@@@@std@@@std@@QEAA@XZ 0x1414275f0 ; manual
// MS2-PIN: ?_Tidy@?$vector@V?$MS2Ptr@VCItemData@@@@V?$allocator@V?$MS2Ptr@VCItemData@@@@@std@@@std@@AEAAXXZ 0x141428110 ; manual
// MS2-PINS-END tplpin
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\itemugcmesh.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "itemugcmesh.h"
#include "itempickinghelper.h"
#include "equipmodel.h"   // C3: the picking target is a CEquipModel (was Unk_PickTarget)
#include <map>
#include <vector>
#include <set>
#include <NiNode.h>
#include <NiInterpolator.h>
#include <NiMorphWeightsController.h>
#include <NiMesh.h>
#include <NiSkinningMeshModifier.h>
#include <NiTexturingProperty.h>
#include <NiSourceTexture.h>
#include <NiSPWorkflowManager.h>
#include <NiCollisionTraversals.h>
#include <NiPick.h>
#include <NiFixedString.h>
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/citemextradata.h"
#include "ms2/placeholder/delegate.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/nipoint3.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/client/ms2/inventory.h"
#include "ms2/commonfiles/itemdata.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/commonfiles/itemdatatable.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/client/ms2/effectservice.h"
#include "ms2/placeholder/fittingdollpc.h"
#include "ms2/placeholder/cpetdatatable.h"
#include "ms2/placeholder/formatstringid.h"

#ifdef MS2_GMS2
#include "ms2/commonfiles/itemgachaboxtable.h"
#include "ms2/placeholder/wcformat.h"
#endif  // MS2_GMS2

// ---- statics (.text$di) ----

static CString s_strShopItemSell("shop_itemsell");
static CString s_aStrUgcTab[7] = { CString("None"), CString("Buy"), CString("Like"), CString("PriceLow"),
                                   CString("PriceHigh"), CString("Create"), CString("EnumEnd") };

// ---- out-of-unit callees ----

// The item data of an equip item (CItemData-like; only the kind tests this unit calls).
struct Unk_UgcItemData : public CItemData
{
};

// The equipped item of a model part (CPtred, held in MS2Ptr; ?\equipitem.cpp). Only the members this unit calls.
class CEquipItem : public CPtred
{
public:
    struct Unk_EquipItemData* GetItemData();                               // the item's data
    MS2Ptr<CItem> GetItem();                                  // the item object holding the proxy data
    void FUN_1411dd150();
    void FUN_1411dcd00();
    void FUN_1411dca30(int /*GMS2 CString*/ nSlot, CAtlArray<CString>& aParts);      // attach part names of an equip slot
    void GetModels(CAtlArray<MS2Ptr<CEquipModel> >& aOut);  // 0x1411dcc80 the item's model parts (C3: was FUN_1411dcc80)
};

// The proxy data record of an item (CItem::FUN_140527870, a CPtred; ?\\userproxy.cpp). Customize floats are read here.
struct Unk_UgcColorList
{
};
struct Unk_UgcExtra
{
    char m_pad[0x18 /*GMS2 0x28*/];
    int m_nType;                                                    // +0x18
};
struct Unk_UgcPosePt
{
    float x, y, z;
};

struct Unk_UgcProxy : public CItemExtraData
{
    union
    {
        float m_afValue[3];                                         // +0x58 customize values (index 0/1, +0x60 for kind 2)
        struct { float m_f58, m_f5c, m_f60; };                      // the same values read without an index
    };
    char m_pad64[0x74 - 0x64];
    union
    {
        Unk_UgcPosePt m_aPose[4];                                   // +0x74 pose point per part index
        struct
        {
            Unk_UgcPosePt m_kPose74;
            Unk_UgcPosePt m_aEuler[3];                              // +0x80 euler per part index (the point after it)
        };
    };
};

// The facts of a model part: +0x118 renames part-name suffixes, +0x48 the pose slot.
struct Unk_UgcPartInfo
{
    char m_pad[0x48];
    int m_nSlot;                                                    // +0x48
    char m_pad4c[0x118 /*GMS2 0x130*/ - 0x4c];
    std::map<CString, CString> m_names;                             // +0x118
};

CString GetModelVariant(const CString& strName, int* pnFlag);

// Model-root virtual 18 (look a scene node up by name).
struct Unk_UgcRoot
{
    virtual void vfunc_0();   virtual void vfunc_1();   virtual void vfunc_2();   virtual void vfunc_3();
    virtual void vfunc_4();   virtual void vfunc_5();   virtual void vfunc_6();   virtual void vfunc_7();
    virtual void vfunc_8();   virtual void vfunc_9();   virtual void vfunc_10();  virtual void vfunc_11();
    virtual void vfunc_12();  virtual void vfunc_13();  virtual void vfunc_14();  virtual void vfunc_15();
    virtual void vfunc_16();  virtual void vfunc_17();
    virtual NiAVObject* vfunc_18(const char* szName);
};

// Breadth-first queue of scene-graph nodes (0x30 bytes; alphaanimation.cpp defines the members).
#ifndef MS2_GMS2
class Unk_NodeQueue
{
public:
    Unk_NodeQueue(NiAVObject* pkRoot);                              // 0x14098cb80
    ~Unk_NodeQueue();                                               // 0x14098cf00
    NiAVObject* Next(bool bAddChildren);                            // 0x14098e0d0
    void SetRoot(NiAVObject* pkRoot);
    void AddChildren(NiNode* pkNode);

private:
    ATL::CAtlList<NiAVObject*> m_list;
};
MS2_CHECK_SIZE(Unk_NodeQueue, 0x30);
#else   // MS2_GMS2
#include "ms2/placeholder/nodequeue_gms2.h"
#endif  // !MS2_GMS2

void SetItemScale(MS2Ptr<CEquipItem> spItem, int nIndex, float fValue);
int FUN_141424580(MS2Ptr<CEquipItem> spItem, unsigned* pOut, int nIndex);
void FUN_141422b30(CEquipModel* pPart, std::set<NiAVObjectPtr>& kNodes, const Vector3& kPos, const Vector3& kEuler,
                   float fScale);
NiAVObjectPtr FindMeshByName(NiAVObjectPtr spRoot, const CString& strName);
class CEquipModel;                                                  // equipmodel.cpp: the real type of CEquipModel
#ifndef MS2_GMS2
void FUN_1412014f0(CEquipModel* pPart, void* pOffset);              // stores the offset
void FUN_141201620(CEquipModel* pPart, void* pEuler);               // stores the euler
#else   // MS2_GMS2
void FUN_1412014f0(CEquipModel* pPart, efd::Point3 kOffset);        // stores the offset
void FUN_141201620(CEquipModel* pPart, efd::Point3 kEuler);         // stores the euler
#endif  // !MS2_GMS2
void* FUN_141200ab0(CEquipModel* pPart);                            // the part's model facts
std::set<NiAVObjectPtr>* GetRoots(CEquipModel* pPart);         // the part's node set
void FUN_141201cb0(CEquipModel* pPart, std::set<NiAVObjectPtr>& kOut);   // copies the node set of the part
bool FUN_141427d60(NiAVObject* pObj);                               // the object is a mesh-type leaf
int FUN_140f02bc0();
extern char DAT_142f10fe4[];                                        // name tails of the model files
extern char DAT_142f10ff0[];
unsigned GetMaterialCount(void* pMesh);                                // material count of a mesh
void* GetMaterialAt(void* pMesh, unsigned nIndex);                  // material slot

// Rows of the item-colour tables (a 16-byte handle; FUN_14056c2d0 releases it).
MS2Ptr<CItemData> FUN_14053f870(int nItemId);

struct Unk_UgcPlayer;
struct Unk_UgcDesc : public ItemModelData
{
};
class CLogString* GetLogString();   // C3: was FUN_140166440
template <class T, class U>
void Unk_ItemDataLog(CLogString* log, int level, int category, const wchar_t* format, const T& first, const U& second);   // C3: was FUN_14054c030 (itemdatastruct.cpp)
void FUN_140710590(COutPacket& kPacket);
int PlaySystemSound(const CString& strSound, const CString& strArg);
void /*GMS2 int*/ FUN_1412750f0(class CItem* pItem, int nCount, int nA, int nB);
void FUN_1412751b0(const CStringW& strText, int nType);
CStringW GetStringCommonByKey(const CStringW& str);

// The local player (a MyPC) and the world that owns it.
// C3: the colour-table lookup returns a NiColor (util.cpp:245); the 12-byte result is built in the caller's local.
//
//
//
//
//
//
NiColor FUN_141b6dea0(unsigned nArgb);
struct Unk_UtilFloat3;                                              // util.cpp
struct Unk_Colc;                                                    // util.cpp
unsigned Float3ToArgb(const Unk_UtilFloat3* pColor);
NiAVObject* FUN_141b6efc0(egf::Entity* pEntity);
void FUN_141b6f220(NiAVObject* pObj, int nSlot, const Unk_Colc& kColor);
// The avatar-change service; only vtable slot 0xd0 is called.
struct Unk_UgcAvatarService
{
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25();
    virtual void Refresh(unsigned nCharacterId);                    // +0xd0
};
class Unk_InventoryListener* GetItemEventDispatcher();   // C3: was GetItemEventDispatcher
// The local player's vtable up to slot 139 (+0x458), the one this unit calls; the earlier slots are placeholders.
#define UGC_VSLOT(n) virtual void vslot_##n();
#define UGC_VSLOT10(n) UGC_VSLOT(n##0) UGC_VSLOT(n##1) UGC_VSLOT(n##2) UGC_VSLOT(n##3) UGC_VSLOT(n##4) \
                       UGC_VSLOT(n##5) UGC_VSLOT(n##6) UGC_VSLOT(n##7) UGC_VSLOT(n##8) UGC_VSLOT(n##9)
struct Unk_UgcPlayerVtbl
{
    UGC_VSLOT10() UGC_VSLOT10(1) UGC_VSLOT10(2) UGC_VSLOT10(3) UGC_VSLOT10(4) UGC_VSLOT10(5) UGC_VSLOT10(6)
    UGC_VSLOT10(7) UGC_VSLOT10(8) UGC_VSLOT10(9) UGC_VSLOT10(10) UGC_VSLOT10(11) UGC_VSLOT10(12)
    UGC_VSLOT(130) UGC_VSLOT(131) UGC_VSLOT(132) UGC_VSLOT(133) UGC_VSLOT(134) UGC_VSLOT(135) UGC_VSLOT(136)
    UGC_VSLOT(137) UGC_VSLOT(138)
    virtual void RefreshLook();                                     // +0x458 rebuilds the model after a UGC change
};
#undef UGC_VSLOT10
#undef UGC_VSLOT
struct Unk_UgcPlayer : Unk_UgcPlayerVtbl
{
};

// ---- item-name builders ----

// @0x141421ab0
// name of a part model: the first attach-part name with a style suffix swapped in.
CString FUN_141421ab0(MS2Ptr<CEquipItem> spItem, const CString& strSuffix)
{
    if (spItem == 0)
        return "";
    if (strSuffix.GetLength() > 1)
        return "";
    CAtlArray<MS2Ptr<CEquipModel> > aParts;
    spItem->GetModels(aParts);
    if (aParts.IsEmpty())
        return "";
    CAtlArray<CString> aNames;
    spItem->FUN_1411dca30(1 /*GMS2 "HR"*/, aNames);
    if (aNames.IsEmpty())
        return "";
    CString& strFirst = aNames[0];
    int nIndex = 0;
    GetModelVariant(strFirst, &nIndex);
    CString strMapped(strSuffix);
    std::map<CString, CString>::iterator it = ((Unk_UgcPartInfo*)FUN_141200ab0(aParts[0].operator->()))->m_names.find(strSuffix);
    if (it != ((Unk_UgcPartInfo*)FUN_141200ab0(aParts[0].operator->()))->m_names.end())
        strMapped = it->second;
    CString strOut;
    strOut = strFirst.Left(nIndex);
    strOut = strOut + strMapped;
    strOut = strOut + strFirst.Right(strFirst.GetLength() - nIndex - 1);
    return strOut;
}

// @0x141421f30
// re-targets the skin bones of a mesh to the same-named nodes of another model root.
void FUN_141421f30(NiMesh* pMesh, Unk_UgcRoot* pRoot)
{
    NiSkinningMeshModifier* pMod = (NiSkinningMeshModifier*)pMesh->GetModifierByType(&NiSkinningMeshModifier::ms_RTTI);
    if (pMod == 0)
        return;
    pMod->Detach(pMesh);
    NiFixedString kRootName = pMod->GetRootBoneParent()->GetName();
    NiAVObjectPtr spRoot = pRoot->vfunc_18((const char*)kRootName);
    spRoot.operator->();
    pMod->SetRootBoneParent(spRoot);
    NiAVObject** ppBones = pMod->GetBones();
    unsigned nCount = pMod->GetBoneCount();
    for (unsigned i = 0; i < nCount; i++)
    {
        NiFixedString kName = ppBones[i]->GetName();
        NiAVObject* pBone = pRoot->vfunc_18((const char*)kName);
        if (pBone != 0)
            ppBones[i] = pBone;
    }
    pMod->Attach(pMesh);
}

// @0x141422110
// collects the nodes of a model whose name starts with strPrefix into kSet; true when any was found.
unsigned FUN_141422110(NiNode* pRoot, const CString& strPrefix, std::set<NiAVObjectPtr>* pSet)
{
    if (pRoot == 0)
        return 0;
    if (NiAVObject* pFirst = pRoot->GetObjectByName((const char*)strPrefix))
        pSet->insert(pFirst);
    Unk_NodeQueue kQueue(pRoot);
    NiAVObject* pObject;
    while ((pObject = kQueue.Next(false)) != 0)
    {
        CString strName((const char*)pObject->GetName());
        if (strName == strPrefix)
            continue;
        if (strName.Find((const char*)strPrefix, 0) == 0)
        {
            pSet->insert(pObject);
            continue;
        }
        NiNode* pNode = NiDynamicCast(NiNode, pObject);
        if (pNode != 0)
            kQueue.AddChildren(pNode);
    }
    return pSet->empty() ? 0 : 1;
}

// @0x141422340
float GetPartScale(CEquipModel* pPart, int nIndex)
{
    if (pPart == 0)
        return 1.0f;
    MS2Ptr<CEquipItem> spItem = pPart->FUN_141200a40();
    if (spItem.IsNull())
        return 1.0f;
    if (reinterpret_cast<Unk_UgcItemData*>(spItem->GetItemData())->FUN_14053cfd0())
    {
        Unk_UgcProxy* pProxy = (Unk_UgcProxy*)spItem->GetItem()->GetProxy();
        if (pProxy != 0)
            return pProxy->m_afValue[nIndex];
    }
    if (reinterpret_cast<Unk_UgcItemData*>(spItem->GetItemData())->GetEquipSubtype() == 0xd)
    {
        Unk_UgcProxy* pProxy = (Unk_UgcProxy*)spItem->GetItem()->GetProxy();
        if (pProxy != 0)
            return pProxy->m_f58;
    }
    if (reinterpret_cast<Unk_UgcItemData*>(spItem->GetItemData())->FUN_14053d070())
    {
        Unk_UgcProxy* pProxy = (Unk_UgcProxy*)spItem->GetItem()->GetProxy();
        if (pProxy != 0)
            return pProxy->m_f60;
    }
    return 1.0f;
}

// @0x1414225d0
#ifndef MS2_GMS2
void SetPartScale(MS2Ptr<CEquipModel> spPart, int nIndex, float fValue)
{
    if (!spPart)
        return;
    SetItemScale(spPart->FUN_141200a40(), nIndex, fValue);
}
#else   // MS2_GMS2
// @gms 0x140acd0f0 ?SetPartScale@@YAXPEAVCEquipModel@@HM@Z
void SetPartScale(CEquipModel* pPart, int nIndex, float fValue)
{
    if (pPart == 0)
        return;
    SetItemScale(pPart->FUN_141200a40(), nIndex, fValue);
}
#endif  // !MS2_GMS2

// @0x141422660
void SetItemScale(MS2Ptr<CEquipItem> spItem, int nIndex, float fValue)
{
    if (spItem.IsNull())
        return;
    if (reinterpret_cast<Unk_UgcItemData*>(spItem->GetItemData())->FUN_14053cfd0())
    {
        Unk_UgcProxy* pProxy = (Unk_UgcProxy*)spItem->GetItem()->GetProxy();
        if (pProxy != 0)
            pProxy->m_afValue[nIndex] = fValue < 0.0f ? 0.0f : fValue;
    }
    if (reinterpret_cast<Unk_UgcItemData*>(spItem->GetItemData())->GetEquipSubtype() == 0xd)
    {
        Unk_UgcProxy* pProxy = (Unk_UgcProxy*)spItem->GetItem()->GetProxy();
        if (pProxy != 0 && nIndex == 0)
            pProxy->m_f58 = fValue < 0.0f ? 0.0f : fValue;
    }
}

// @0x141422840
#ifndef MS2_GMS2
void SetPartTransform(CEquipModel* pPart, const Vector3& kPos, const Vector3& kEuler, float fScale)
{
    if (pPart == 0)
        return;
    SetPartScale(MS2Ptr<CEquipModel>(pPart), 0, fScale);
    SetPartScale(MS2Ptr<CEquipModel>(pPart), 1, fScale);
    FUN_1412014f0(pPart, const_cast<Vector3*>(&kPos));
    FUN_141201620(pPart, const_cast<Vector3*>(&kEuler));
    FUN_141422b30(pPart, *GetRoots(pPart), kPos, kEuler, fScale);
}
#else   // MS2_GMS2
void SetPartTransform(CEquipModel* pPart, const Vector3& kPos, const Vector3& kEuler, float fScale)
{
    if (pPart == 0)
        return;
    SetPartScale(pPart, 0, fScale);
    SetPartScale(pPart, 1, fScale);
    FUN_1412014f0(pPart, kPos);
    FUN_141201620(pPart, kEuler);
    FUN_141422b30(pPart, *GetRoots(pPart), kPos, kEuler, fScale);
}
#endif  // !MS2_GMS2

// @0x141422950 - transform -> euler angles in degrees
void FUN_141422950(const NiMatrix3& kRot, Vector3* pEuler)
{
    kRot.ToEulerAnglesXYZ(pEuler->x, pEuler->y, pEuler->z);
    pEuler->x = (pEuler->x * 180.0f) / 3.1415927f;
    pEuler->y = (pEuler->y * 180.0f) / 3.1415927f;
    pEuler->z = (pEuler->z * 180.0f) / 3.1415927f;
}

// @0x141422a00
#ifndef MS2_GMS2
void SetPartTransformFromMatrix(CEquipModel* pPart, Vector3 kPos, const NiMatrix3& kRot, float fScale)
{
    if (pPart == 0)
        return;
    Vector3 kEuler;
    FUN_141422950(kRot, &kEuler);
    SetPartScale(MS2Ptr<CEquipModel>(pPart), 0, fScale);
    SetPartScale(MS2Ptr<CEquipModel>(pPart), 1, fScale);
    FUN_1412014f0(pPart, &kPos);
    FUN_141201620(pPart, &kEuler);
    FUN_141422b30(pPart, *GetRoots(pPart), kPos, kEuler, fScale);
}
#else   // MS2_GMS2
void SetPartTransformFromMatrix(CEquipModel* pPart, Vector3 kPos, const NiMatrix3& kRot, float fScale)
{
    if (pPart == 0)
        return;
    Vector3 kEuler;
    FUN_141422950(kRot, &kEuler);
    SetPartScale(pPart, 0, fScale);
    SetPartScale(pPart, 1, fScale);
    FUN_1412014f0(pPart, kPos);
    FUN_141201620(pPart, kEuler);
    FUN_141422b30(pPart, *GetRoots(pPart), kPos, kEuler, fScale);
}
#endif  // !MS2_GMS2


// @0x141422b30 - applies a pose to every node of the part's node set
void FUN_141422b30(CEquipModel* pPart, std::set<NiAVObjectPtr>& kNodes, const Vector3& kPos, const Vector3& kEuler,
                   float fScale)
{
    if (pPart == 0)
        return;
    MS2Ptr<CEquipItem> spItem = pPart->FUN_141200a40();
    if (spItem.IsNull())
        return;
    Unk_UgcPartInfo* pInfo = (Unk_UgcPartInfo*)FUN_141200ab0(pPart);
    if (pInfo == 0)
        return;
    efd::Point3 kShift = (const efd::Point3&)kPos;
    efd::Matrix3 kRot;
    kRot.FromEulerAnglesXYZ((kEuler.x * 3.1415927f) / 180.0f, (kEuler.y * 3.1415927f) / 180.0f,
                            (kEuler.z * 3.1415927f) / 180.0f);
    if (reinterpret_cast<Unk_UgcItemData*>(spItem->GetItemData())->GetEquipSubtype() == 0xd)
    {
        Unk_UgcProxy* pProxy = (Unk_UgcProxy*)spItem->GetItem()->GetProxy();
        if (pProxy != 0)
        {
            NiMatrix3 kBase;
            kBase.FromEulerAnglesXYZ((pProxy->m_aEuler[pInfo->m_nSlot].x * 3.1415927f) / 180.0f,
                                     (pProxy->m_aEuler[pInfo->m_nSlot].y * 3.1415927f) / 180.0f,
                                     (pProxy->m_aEuler[pInfo->m_nSlot].z * 3.1415927f) / 180.0f);
            kRot = kRot * kBase;
            kShift = kShift + (const efd::Point3&)pProxy->m_aPose[pInfo->m_nSlot];
        }
    }
    const std::set<NiAVObjectPtr>& kRange = kNodes;
    std::set<NiAVObjectPtr>::iterator itEnd = kRange.end();
    for (std::set<NiAVObjectPtr>::iterator it = kRange.begin(); it != itEnd; ++it)
    {
        NiAVObjectPtr spNode = *it;
        NiPoint3 kTranslate(kShift);
        spNode->SetTranslate(kTranslate);
        NiMatrix3 kRotate(kRot);
        spNode->SetRotate(kRotate);
        spNode->SetScale(fScale);
    }
}

// @0x141422f30 - true when a mesh of the model has a non-skin-material texture
int FUN_141422f30(NiAVObject* pRoot)
{
    if (pRoot == 0)
        return 0;
    Unk_NodeQueue kQueue(pRoot);
    NiAVObject* pObject;
    while ((pObject = kQueue.Next(true)) != 0)
    {
        int bSkin = 0;
        NiRenderObject* pMesh = NiDynamicCast(NiRenderObject, pObject);
        if (pMesh != 0)
        {
            unsigned nCount = GetMaterialCount(pMesh);
            for (unsigned i = 0; i < nCount; i++)
            {
                void* pSlot = GetMaterialAt(pMesh, i);
                NiMaterial* pMaterial = ((NiMaterialInstance*)pSlot)->GetMaterial();
                if (pMaterial->GetName() == "MS2CharacterSkinMaterial")
                    bSkin = 1;
            }
        }
        if (bSkin == 0)
        {
            NiTexturingProperty* pTex = NiDynamicCast(NiTexturingProperty, pObject->GetProperty(8));
            if (pTex != 0 && pTex->GetShaderMapCount() > 0)
            {
                NiTexturingProperty::Map* pMap = pTex->GetShaderMap(0);
                if (pMap != 0)
                {
                    NiSourceTexture* pSrc = NiDynamicCast(NiSourceTexture, pMap->GetTexture());
                    if (pSrc != 0)
                    {
                        NiFixedString kName = pSrc->GetFilename();
                        return 1;
                    }
                }
            }
        }
    }
    return 0;
}

// @0x141423120
int FUN_141423120(const CString& strName, NiAVObjectPtr spRoot, NiAVObjectPtr* pspMesh, NiTexturePtr* pspTexture)
{
    if (spRoot == 0)
        return 0;
    NiAVObjectPtr spFound = FindMeshByName(spRoot, strName);
    if (spFound == 0)
        return 0;
    NiTexturingProperty* pTex = NiDynamicCast(NiTexturingProperty, spFound->GetProperty(8));
    if (pTex != 0)
    {
        NiTexturingProperty::Map* pMap = pTex->GetDecalMap(0);
        NiTexturePtr spTexture = pMap != 0 ? pMap->GetTexture() : 0;
        *pspMesh = spFound;
        *pspTexture = spTexture;
        return 1;
    }
    return 0;
}

// @0x1414232f0 - sets the UGC texture as the decal map of a mesh
int FUN_1414232f0(NiAVObjectPtr spMesh, NiTexturePtr spTexture)
{
    if (spMesh)
    {
        NiTexturingProperty* pTex = NiDynamicCast(NiTexturingProperty, spMesh->GetProperty(8));
        if (pTex != 0)
        {
            NiTexturingProperty::Map* pMap = NiNew NiTexturingProperty::Map;
            if (spTexture)
            {
                pMap->SetFilterMode(pTex->GetBaseMap()->GetFilterMode());
                pMap->SetTexture(spTexture);
            }
            pTex->SetDecalMap(0, pMap);
            spMesh->UpdateProperties();
            return 1;
        }
    }
    return 0;
}

// @0x141423480 - finds the named child of a model; a node without a mesh is resolved to its first child
//   NiAVObjectPtr ctor's return through three stack slots (+0x48/+0x50/+0x60, a reference-binding chain) not reproduced
NiAVObjectPtr FindMeshByName(NiAVObjectPtr spRoot, const CString& strName)
{
    if (spRoot)
    {
        if (NiAVObjectPtr spObj = spRoot->GetObjectByName((const char*)strName))
        {
            if (!FUN_141427d60(spObj.operator->()))
            {
                NiNodePtr spNode = NiDynamicCast(NiNode, spObj);
                if (spNode)
                    spObj = spNode->GetAt(0);
            }
            return spObj;
        }
    }
    return 0;
}

// @0x141423650
int FUN_141423650(unsigned* pArgb, int nSlot, Unk_UgcPlayer* pPlayer)
{
    if (nSlot >= 2 || nSlot < 0)
        return 0;
    if (pPlayer == 0)
    {
        pPlayer = (Unk_UgcPlayer*)WorldService::GetInstance()->GetLocalPlayer();
        if (pPlayer == 0)
            return 0;
    }
    NiColor kColor = FUN_141b6dea0(*pArgb);
    //
    ((PC*)pPlayer)->FUN_1416591e0(nSlot == 0 ? 0 : 1, *(const NiColor*)&kColor);
    FUN_141b6f220(FUN_141b6efc0(((PC*)pPlayer)->GetEntity()), nSlot == 0 ? 0 : 2, *(const Unk_Colc*)&kColor);
    Unk_UgcAvatarService* pService = (Unk_UgcAvatarService*)GetItemEventDispatcher();
    pService->Refresh(((PC*)pPlayer)->GetGender());
    return 1;
}

// A saved look record; only the two colour words are read.
struct Unk_UgcLook
{
    char m_pad[0x3c /*GMS2 0x1c*/];
    unsigned m_aColor[2];                                           // +0x3c
};

// @0x141423760
int FUN_141423760(const ItemColorEx& kLook, PC* pPlayer)
{
    if (pPlayer == 0)
    {
        pPlayer = (PC*)WorldService::GetInstance()->GetLocalPlayer();
        if (pPlayer == 0)
            return 0;
    }
    unsigned __int64 nCount = 2;
    for (unsigned __int64 i = 0; i < nCount; i++)
    {
        NiColor kColor = FUN_141b6dea0(reinterpret_cast<const Unk_UgcLook&>(kLook).m_aColor[i]);
        //
        pPlayer->FUN_1416591e0((int)i, *(const NiColor*)&kColor);
        FUN_141b6f220(FUN_141b6efc0(pPlayer->GetEntity()), i == 0 ? 0 : 2, *(const Unk_Colc*)&kColor);
    }
    Unk_UgcAvatarService* pService = (Unk_UgcAvatarService*)GetItemEventDispatcher();
    pService->Refresh(pPlayer->GetGender());
    return 1;
}

// @0x141423880
int FUN_141423880(const Unk_UgcColorList& kColors, Unk_UgcPlayer* pPlayer)
{
    if (reinterpret_cast<const CAtlArray<int>&>(kColors).IsEmpty())
        return 0;
    if (pPlayer == 0)
    {
        pPlayer = (Unk_UgcPlayer*)WorldService::GetInstance()->GetLocalPlayer();
        if (pPlayer == 0)
            return 0;
    }
    unsigned __int64 nCount = reinterpret_cast<const CAtlArray<int>&>(kColors).GetCount() < 2 ? reinterpret_cast<const CAtlArray<int>&>(kColors).GetCount() : 2;
    for (unsigned __int64 i = 0; i < nCount; i++)
    {
        NiColor kColor = FUN_141b6dea0((*(CAtlArray<unsigned>*)&kColors)[i]);
        //
        ((PC*)pPlayer)->FUN_1416591e0((int)i, *(const NiColor*)&kColor);
        FUN_141b6f220(FUN_141b6efc0(((PC*)pPlayer)->GetEntity()), i == 0 ? 0 : 2, *(const Unk_Colc*)&kColor);
    }
    Unk_UgcAvatarService* pService = (Unk_UgcAvatarService*)GetItemEventDispatcher();
    pService->Refresh(((PC*)pPlayer)->GetGender());
    return 1;
}

// @0x1414239e0
int FUN_1414239e0(unsigned* pOut, int nSlot, Unk_UgcPlayer* pPlayer)
{
    if (!(nSlot < 3))
        return 0;
    if (pPlayer == 0)
    {
        pPlayer = (Unk_UgcPlayer*)WorldService::GetInstance()->GetLocalPlayer();
        if (pPlayer == 0)
            return 0;
    }
    int bSlot;
    if (nSlot == 0)
        bSlot = 0;
    else
        bSlot = 1;
    *pOut = Float3ToArgb((const Unk_UtilFloat3*)&((PC*)pPlayer)->FUN_141659220(nSlot));
    return 1;
}

// @0x141423a70
int FUN_141423a70(__int64 nUid, const Unk_UgcColorList& kColors, Unk_UgcPlayer* pPlayer, int nIndex)
{
    if (nUid == 0 || reinterpret_cast<const CAtlArray<int>&>(kColors).IsEmpty())
        return 0;
    if (pPlayer == 0)
    {
        pPlayer = (Unk_UgcPlayer*)WorldService::GetInstance()->GetLocalPlayer();
        if (pPlayer == 0)
            return 0;
    }
    MS2Ptr<CEquipItem> spItem = ((PC*)pPlayer)->GetEquipByUid(nUid);
    if (spItem == 0 || spItem->GetItem() == 0)
        return 0;
    MS2Ptr<Unk_UgcProxy> spProxy((Unk_UgcProxy*)spItem->GetItem()->GetProxy());
    if (spProxy == 0)
        return 0;
    spProxy->SetSlotRgbFromArray(*(CAtlArray<int>*)&kColors, nIndex);
    spItem->FUN_1411dd150();
    spItem->FUN_1411dcd00();
    pPlayer->RefreshLook();
    return 1;
}

// @0x141423cf0
#ifndef MS2_GMS2
int FUN_141423cf0(__int64 nUid, const Unk_UgcExtra& kExtra, Unk_UgcPlayer* pPlayer, int nIndex)
#else   // MS2_GMS2
int FUN_141423cf0(__int64 nUid, const Unk_UgcExtra& kExtra, Unk_UgcPlayer* pPlayer)
#endif  // !MS2_GMS2
{
    if (nUid == 0)
        return 0;
    if (pPlayer == 0)
    {
        pPlayer = (Unk_UgcPlayer*)WorldService::GetInstance()->GetLocalPlayer();
        if (pPlayer == 0)
            return 0;
    }
    MS2Ptr<CEquipItem> spItem = ((PC*)pPlayer)->GetEquipByUid(nUid);
    if (spItem == 0 || spItem->GetItem() == 0)
        return 0;
    Unk_UgcProxy* pProxy = (Unk_UgcProxy*)spItem->GetItem()->GetProxy();
    if (pProxy == 0)
        return 0;
    bool bFlag = false;
    if (kExtra.m_nType == FUN_140f02bc0())
        bFlag = reinterpret_cast<Unk_UgcItemData*>(spItem->GetItemData())->FUN_14053d020 /*GMS2 IsFaceModel*/() == 1;
#ifndef MS2_GMS2
    pProxy->SetSlotColor((const ItemColorEx*)&kExtra, bFlag, reinterpret_cast<Unk_UgcItemData*>(spItem->GetItemData())->FUN_14053e310(nIndex), nIndex);
#else   // MS2_GMS2
    pProxy->SetSlotColor((const ItemColorEx*)&kExtra, bFlag);
#endif  // !MS2_GMS2
    spItem->FUN_1411dd150();
    spItem->FUN_1411dcd00();
    pPlayer->RefreshLook();
    return 1;
}

// @0x141423fb0
#ifndef MS2_GMS2
int FUN_141423fb0(__int64 nUid, void* pColor, int nIndex, Unk_UgcPlayer* pPlayer, int nValue)
#else   // MS2_GMS2
int FUN_141423fb0(__int64 nUid, void* pColor, int nIndex, Unk_UgcPlayer* pPlayer)
#endif  // !MS2_GMS2
{
    if (nIndex >= 3 || nIndex < 0)
        return 0;
    if (pPlayer == 0)
    {
        pPlayer = (Unk_UgcPlayer*)WorldService::GetInstance()->GetLocalPlayer();
        if (pPlayer == 0)
            return 0;
    }
    MS2Ptr<CEquipItem> spItem = ((PC*)pPlayer)->GetEquipByUid(nUid);
    if (spItem == 0 || spItem->GetItem() == 0)
        return 0;
    MS2Ptr<Unk_UgcProxy> spProxy((Unk_UgcProxy*)spItem->GetItem()->GetProxy());
    if (spProxy == 0)
        return 0;
#ifndef MS2_GMS2
    spProxy->SetSlotRgbComponent(nIndex, *(const int*)pColor, nValue);
#else   // MS2_GMS2
    spProxy->SetSlotRgbComponent(nIndex, *(const int*)pColor);
#endif  // !MS2_GMS2
    spItem->FUN_1411dd150();
    spItem->FUN_1411dcd00();
    pPlayer->RefreshLook();
    return 1;
}

// @0x141424230
int FUN_141424230(__int64 nUid, Unk_UgcPlayer* pPlayer)
{
    if (nUid == 0)
        return 0;
    if (pPlayer == 0)
    {
        pPlayer = (Unk_UgcPlayer*)WorldService::GetInstance()->GetLocalPlayer();
        if (pPlayer == 0)
            return 0;
    }
    MS2Ptr<CEquipItem> spItem = ((PC*)pPlayer)->GetEquipByUid(nUid);
    if (spItem.IsNull() || spItem->GetItem().IsNull() || spItem->GetItem()->GetProxy() == 0)
        return 0;
    ((Unk_UgcProxy*)spItem->GetItem()->GetProxy())->InitColorsFromPalette(reinterpret_cast<Unk_UgcItemData*>(spItem->GetItemData()));
    spItem->FUN_1411dd150();
    spItem->FUN_1411dcd00();
    pPlayer->RefreshLook();
    return 1;
}

// @0x1414244b0
int FUN_1414244b0(__int64 nUid, unsigned* pOut, int nIndex, Unk_UgcPlayer* pPlayer)
{
    if (!(nIndex < 3))
        return 0;
    if (pPlayer == 0)
    {
        pPlayer = (Unk_UgcPlayer*)WorldService::GetInstance()->GetLocalPlayer();
        if (pPlayer == 0)
            return 0;
    }
    MS2Ptr<CEquipItem> spItem = ((PC*)pPlayer)->GetEquipByUid(nUid);
    return FUN_141424580(spItem, pOut, nIndex);
}

// @0x141424580
int FUN_141424580(MS2Ptr<CEquipItem> spItem, unsigned* pOut, int nIndex)
{
    if (spItem == 0 || spItem->GetItem() == 0 || spItem->GetItem()->GetProxy() == 0)
        return 0;
    *pOut = ((Unk_UgcProxy*)spItem->GetItem()->GetProxy())->GetCurrentRgbComponent(nIndex);
    return 1;
}

// @0x141424760
int FUN_141424760(MS2Ptr<CItem> spItem, unsigned* pOut, int nIndex, Unk_UgcPlayer* pPlayer)
{
    if (spItem.IsNull() || spItem->GetData() == 0)
        return 0;
    if (((Unk_UgcItemData*)spItem->GetData())->IsAvatarColorItem())
    {
        if (pPlayer == 0)
        {
            pPlayer = (Unk_UgcPlayer*)WorldService::GetInstance()->GetLocalPlayer();
            if (pPlayer == 0)
                return 0;
        }
        FUN_1414239e0(pOut, nIndex, pPlayer);
    }
    else
    {
        *pOut = ((Unk_UgcProxy*)spItem->GetProxy())->GetCurrentRgbComponent(nIndex);
        return 1;
    }
    return 0;
}

// @0x1414248a0
#ifndef MS2_GMS2
int FUN_1414248a0(Unk_UgcItemData* pData, __int64 nKey, int* pOut)
{
    if (pData == 0)
        return 0;
    int nItemId = pData->FUN_14053e260();
    if (nItemId == 0)
        return 0;
    MS2Ptr<ItemColorEx> kRow = TSingleton<CItemDataTable>::GetInstance()->FindPaletteColor(nItemId, *(const int*)nKey);
    if (kRow == 0)
        return 0;
    *pOut = kRow->m_n38;
    return 1;
}
#else   // MS2_GMS2
// @gms 0x140acf1c0 ?FUN_1414248a0@@YAHV?$MS2Ptr@VCItemData@@@@AEBHPEAH@Z
int FUN_1414248a0(MS2Ptr<CItemData> spData, const int& nKey, int* pOut)
{
    if (spData == 0)
        return 0;
    int nItemId = spData->FUN_14053e260();
    if (nItemId == 0)
        return 0;
    MS2Ptr<ItemColorEx> kRow = TSingleton<CItemDataTable>::GetInstance()->FindPaletteColor(nItemId, nKey);
    if (kRow == 0)
        return 0;
    *pOut = kRow->m_n38;
    return 1;
}
#endif  // !MS2_GMS2

#ifdef MS2_GMS2
// the row test is handed on by value
template <> inline Delegate<bool(const ItemColorEx&, MS2Ptr<CItemData>)>::Delegate(const Delegate& o)
{
    m_pImpl = o.m_pImpl != 0 ? o.m_pImpl->vfunc_1() : 0;
}
#endif  // MS2_GMS2

// @0x141424970 - true when the item has a colour table row for the colours of the equipped item
int FUN_141424970(MS2Ptr<CItem> spItem, Unk_UgcPlayer* pPlayer)
{
    if (spItem == 0)
        return 0;
    MS2Ptr<CItemData> spData = FUN_14053f870(spItem->GetItemId());
    if (spData == 0)
        return 0;
    if (((Unk_UgcItemData*)spData.operator->())->IsAvatarColorItem())
    {
        unsigned aColor[4];                                         // 16-byte buffer in the exe (/GS cookie), two used
        FUN_1414239e0(&aColor[0], 0, pPlayer);
        FUN_1414239e0(&aColor[1], 1, pPlayer);
        unsigned nItemId = ((Unk_UgcItemData*)spData.operator->())->FUN_14053e260();
        if (nItemId > 0)
        {
            MS2Ptr<ItemColorEx> kRow = TSingleton<CItemDataTable>::GetInstance()->FindPaletteColor(nItemId, *(const int*)&aColor[0], *(const int*)&aColor[1]);
            if (kRow.get() != 0)
                return 1;
        }
    }
    else
    {
        unsigned nItemId = ((Unk_UgcItemData*)spData.operator->())->FUN_14053e260();
        if (nItemId > 0)
        {
            CItemExtraData* pExtra = (Unk_UgcProxy*)spItem->GetProxy();
#ifndef MS2_GMS2
            MS2Ptr<ItemColorEx> kRow = TSingleton<CItemDataTable>::GetInstance()->FindPaletteColor(
                nItemId, spData, Delegate<bool(const ItemColorEx&, MS2Ptr<CItemData>)>(pExtra, &CItemExtraData::IsSameColor));
#else   // MS2_GMS2
            Delegate<bool(const ItemColorEx&, MS2Ptr<CItemData>)> kMatch(pExtra, &CItemExtraData::IsSameColor);
            MS2Ptr<ItemColorEx> kRow = TSingleton<CItemDataTable>::GetInstance()->FindPaletteColor(nItemId, spData, kMatch);
#endif  // !MS2_GMS2
            if (kRow.get() != 0)
                return 1;
        }
    }
    return 0;
}

// @0x141424d00 - ray-picks the item's mesh parts; *pbEmpty is set to 0 when any mesh was tested
int FUN_141424d00(MS2Ptr<CEquipItem> spItem, NiPoint3* pOrigin, NiPoint3* pDir, NiPick* pPick, int* pbEmpty)
{
    pPick->SetFrontOnly(true);
    pPick->SetCoordinateType(NiPick::COORDINATES_WORLD);
    pPick->SetIntersectType(NiPick::INTERSECT_TRIANGLE);
    CAtlArray<MS2Ptr<CEquipModel> > aParts;
    spItem->GetModels(aParts);
    *pbEmpty = 1;
    for (size_t i = 0; i < aParts.GetCount(); i++)
    {
        std::set<NiAVObjectPtr>& kSet = *GetRoots(aParts[i].operator->());
        const std::set<NiAVObjectPtr>& rSet = kSet;
        std::set<NiAVObjectPtr>::iterator itEnd = rSet.end();
        for (std::set<NiAVObjectPtr>::iterator it = rSet.begin(); it != itEnd; ++it)
        {
            NiAVObjectPtr spRoot = *it;
            Unk_NodeQueue kQueue(spRoot);
            NiAVObject* pObject;
            while ((pObject = kQueue.Next(true)) != 0)
            {
                NiMesh* pMesh = NiDynamicCast(NiMesh, pObject);
                if (pMesh != 0)
                {
                    *pbEmpty = 0;
                    NiSPWorkflowManagerPtr spWorkflow = NiNew NiSPWorkflowManager(0x40, NiStreamProcessor::MEDIUM, 3);
                    NiSyncArgs kComplete;
                    kComplete.m_uiSubmitPoint = 0x8000;
                    kComplete.m_uiCompletePoint = 0x8000;
                    pMesh->CompleteModifiers(&kComplete);
                    for (unsigned j = 0; j < pMesh->GetModifierCount(); j++)
                    {
                        NiMeshModifier* pModifier = pMesh->GetModifierAt(j);
                        if (pModifier->SupportsSubmitSyncPoint(0x8030))
                        {
                            NiSyncArgs kSubmit;
                            kSubmit.m_uiSubmitPoint = 0x8030;
                            kSubmit.m_uiCompletePoint = 0x8040;
                            pModifier->SubmitTasks(pMesh, &kSubmit, spWorkflow);
                        }
                    }
                    unsigned uiGroup = NiSyncArgs::GetTaskGroupID(0x8030, 0x8040);
                    spWorkflow->FlushTaskGroup(uiGroup, uiGroup);
                    NiCollisionTraversals::FindIntersections(*pOrigin, *pDir, *pPick, pMesh);
                }
            }
        }
    }
    if (pPick->GetResults().GetSize() > 0)
        return 1;
    return 0;
}

// @0x141425130 - true when a mesh of the model has an animation controller of the UGC type
int HasMorphWeightsController(NiAVObject* pRoot)
{
    Unk_NodeQueue kQueue(pRoot);
    NiAVObject* pObject;
    while ((pObject = kQueue.Next(true)) != 0)
    {
        NiMesh* pMesh = NiDynamicCast(NiMesh, pObject);
        if (pMesh != 0)
        {
            NiTimeController* pCtrl = pMesh->GetControllers();
            while (pCtrl != 0)
            {
                NiObject* pUgc = NiObject::DynamicCast(&NiMorphWeightsController::ms_RTTI, pCtrl);
                if (pUgc != 0)
                    return 1;
                pCtrl = pCtrl->GetNext();
            }
        }
    }
    return 0;
}

// ---- model file names ----

// @0x141425220 - strips the extension of a model path, adds the suffix and the ".nif"-style tail
CString FUN_141425220(const CString& strPath, int bDiffuse)
{
    CString strName(strPath);
    CString strSuffix(bDiffuse != 0 ? "_D" : "");
    int nDot = strName.ReverseFind('.');
    strName = strName.Left(nDot);
    strName = strName + strSuffix + DAT_142f10fe4;
    return strName;
}

// @0x1414253b0
CString FUN_1414253b0(const CString& strPath, int bDiffuse)
{
    CString strName(strPath);
    CString strSuffix(bDiffuse != 0 ? "_D" : "");
    int nDot = strName.ReverseFind('.');
    strName = strName.Left(nDot);
    strName = strName + strSuffix + DAT_142f10ff0;
    return strName;
}

// @0x141425540 - effect file of the swim tube (nGender 1 = female, nAction 0x30 = idle)
CString GetSwimEffectPath(int nGender, int nAction)
{
    if (0x30 == nAction)
    {
        if (1 == nGender)
            return CString("CH/Common/Eff_Tube_F_SwimIdle_A.xml");
        else
        {
            return CString("CH/Common/Eff_Tube_M_SwimIdle_A.xml");
        }
    }
    else if (1 == nGender)
        return CString("CH/Common/Eff_Tube_F_SwimRun_A.xml");
    else
    {
        return CString("CH/Common/Eff_Tube_M_SwimRun_A.xml");
    }
}

// @0x141425610 - preloads the four swim tube effects
void FUN_141425610()
{
    void* pScene = TSingleton<CEffectService>::GetInstance();
    if (pScene != 0)
    {
        FUN_1411a4800(GetSwimEffectPath(1, 0x30), 5);
        FUN_1411a4800(GetSwimEffectPath(1, 0x31), 5);
        FUN_1411a4800(GetSwimEffectPath(0, 0x30), 5);
        FUN_1411a4800(GetSwimEffectPath(0, 0x31), 5);
    }
}

// ---- item lookup ----

extern Unk_Inventory g_143ab2a90;

// @0x141425750 - an item by uid: from the inventory, else the one the player wears (*pbEquipped = true)
MS2Ptr<CItem> FUN_141425750(__int64 nUid, bool* pbEquipped)
{
    if (pbEquipped != 0)
        *pbEquipped = false;
    MS2Ptr<CItem> spItem = g_143ab2a90.FindItemByUid(nUid);
    if (spItem.get() != 0)
        return spItem;
    Unk_UgcPlayer* pPlayer = (Unk_UgcPlayer*)WorldService::GetInstance()->GetLocalPlayer();
    if (pPlayer == 0)
        return MS2Ptr<CItem>(0);
    MS2Ptr<CEquipItem> spEquip = ((PC*)pPlayer)->GetEquipByUid(nUid);
    if (spEquip.get() != 0)
    {
        if (pbEquipped != 0)
            *pbEquipped = true;
        return spEquip->GetItem();
    }
    return MS2Ptr<CItem>(0);
}

// @0x1414258e0 - the inventory has the item
bool FUN_1414258e0(__int64 nUid)
{
    MS2Ptr<CItem> spItem = g_143ab2a90.FindItemByUid(nUid);
    return spItem.get() != 0;
}

// ---- item names ----

// @0x141425950 - display name of an item; a linked item (kind 0xb) is shown through its link-kind string
#ifndef MS2_GMS2
CStringW GetItemDisplayName(unsigned nItemId)
{
    CStringW strName = TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, nItemId);
    MS2Ptr<CItemData> spData = FUN_14053f870(nItemId);
    if (spData == 0)
        return TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, nItemId);
    if (((Unk_UgcItemData*)spData.operator->())->GetType() == 0xb)
    {
        CStringW strLinked = TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, ((Unk_UgcItemData*)spData.operator->())->GetPetId());
        MS2Ptr<CPetData> kRow = TSingleton<CPetDataTable>::GetInstance()->Find(((Unk_UgcItemData*)spData.operator->())->GetPetId());
        if (kRow.get())
        {
            if (kRow->m_nType == 1)
                return FormatStringId(0xcd6, strLinked);
            else
                return FormatStringId(0xcd5, strLinked);
        }
        return strLinked;
    }
    return strName;
}
#else   // MS2_GMS2
CStringW GetItemDisplayName(unsigned nItemId)
{
    CStringW strName = TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, nItemId);
    MS2Ptr<CItemData> spData = FUN_14053f870(nItemId);
    if (spData == 0)
        return TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, nItemId);
    if (((Unk_UgcItemData*)spData.operator->())->GetType() == 0xb)
    {
        CStringW strLinked = TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, ((Unk_UgcItemData*)spData.operator->())->GetPetId());
        MS2Ptr<CPetData> kRow = TSingleton<CPetDataTable>::GetInstance()->Find(((Unk_UgcItemData*)spData.operator->())->GetPetId());
        if (kRow.get())
        {
            if (kRow->m_nType == 1)
                return FormatStringId(0xcf2, strLinked);
            else
                return FormatStringId(0xcf1, strLinked);
        }
        return strLinked;
    }
    // A gacha box and the coin item of a box are shown with the season of the box.
    if (spData->HasOpenGachaBoxFunction())
    {
        ItemGachaBoxTable* pTable = TSingleton<ItemGachaBoxTable>::GetInstance();
        if (pTable != 0)
        {
            int nSeason = pTable->GetSeasonByCoinOrBoxItemId(spData->GetOpenGachaBoxParam0());
            if (nSeason != 0)
                return FUN_14028dfa0(CStringW(L"s_common_gacha_item_name"), strName, (unsigned)nSeason);
        }
    }
    else if (spData->IsGachaCoinItem())
    {
        ItemGachaBoxTable* pTable = TSingleton<ItemGachaBoxTable>::GetInstance();
        if (pTable != 0)
        {
            int nSeason = pTable->GetSeasonByCoinOrBoxItemId(nItemId);
            if (nSeason != 0)
                return FUN_14028dfa0(CStringW(L"s_common_gacha_item_name"), strName, (unsigned)nSeason);
        }
    }
    return strName;
}
#endif  // !MS2_GMS2

#ifndef MS2_GMS2
// @0x141425c00 - name of the first item of a category
CStringW FUN_141425c00(int nCategory)
{
    CStringW strName;
    std::vector<MS2Ptr<CItemData> > aItems;
    TSingleton<CItemDataTable>::GetInstance()->GetAllItemData(aItems);
    for (unsigned __int64 i = 0; i < aItems.size(); i++)
    {
        MS2Ptr<CItemData> spData = aItems[i];
        if (spData.get() != 0 && ((Unk_UgcItemData*)spData.operator->())->GetItemPreset() == nCategory)
        {
            strName = TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, ((Unk_UgcItemData*)spData.operator->())->GetItemId());
            if (!strName.IsEmpty())
                return strName;
            else
                return ((Unk_UgcItemData*)spData.operator->())->GetModelOrEmpty()->GetName();
        }
    }
    return CStringW((const wchar_t*)0);
}
#endif  // !MS2_GMS2

// @0x141425e40 - logs the scene graph below pObj, one tab per depth
void LogNodeTree(NiAVObject* pObj, int nDepth)
{
    if (pObj == 0)
        return;
    CString strIndent;
    for (int i = 0; i < nDepth; i++)
        strIndent += "\t";
    CString strName((const char*)pObj->GetName());
    if (GetLogString() != 0)
#ifndef MS2_GMS2
        Unk_ItemDataLog(GetLogString(), 0xb, 0x12d, L"{0}>({1})", strIndent, strName);
#else   // MS2_GMS2
        ;
#endif  // !MS2_GMS2
    if (pObj->IsNode())
    {
        NiNode* pNode = NiDynamicCast(NiNode, pObj);
        if (pNode != 0)
        {
            int nCount = pNode->GetArrayCount();
            for (int i = 0; i < nCount; i++)
            {
                NiAVObject* pChild = pNode->GetAt(i);
                LogNodeTree(pChild, nDepth + 1);
            }
        }
    }
}

// @0x141425fc0 - sells nCount of a stack, unless the item is a summoned pet item
void RequestSellItem(__int64 nUid, int nCount, void* pCallback)
{
    if (nCount <= 0)
        return;
    Unk_UgcPlayer* pPlayer = (Unk_UgcPlayer*)WorldService::GetInstance()->GetLocalPlayer();
    if (pPlayer == 0)
        return;
    if (((PCBase*)pPlayer)->FUN_141676b00(nUid) != 0)
    {
        CStringW strKey(L"s_err_cannot_sell_petitem_summon");
        FUN_1412751b0(GetStringCommonByKey(strKey), 0x14);
        return;
    }
    COutPacket kPacket(static_cast<int>(SendOp::Shop), 0);
    kPacket.WriteUInt8(5);
    kPacket.WriteInt64(nUid);
    kPacket.WriteInt32(nCount);
    FUN_140710590(kPacket);
    {
        CString strEmpty("");
        PlaySystemSound(s_strShopItemSell, strEmpty);   // the exe's 0x143adc208 is this static; the data_bss_game blob of that name is never constructed
    }
    if (pCallback != 0)
        FUN_1412750f0((class CItem*)pCallback, nCount, 0x28b /*GMS2 0x298*/, 0x28a /*GMS2 0x297*/);
}

// @0x141427580
template <> Delegate<bool(const ItemColorEx&, MS2Ptr<CItemData>)>::DelegateImplBase::DelegateImplBase()
{
}

// @0x141427670
template <> Delegate<bool(const ItemColorEx&, MS2Ptr<CItemData>)>::DelegateImplBase::~DelegateImplBase()
{
}

// ---- CItemUgcMesh / CItemUgcMeshContainer ----

extern char DAT_142f11044[];                                        // part-name separator
extern char DAT_142f1106c[];                                        // part-name suffix tested for the ankle part
void Unk_SplitA(CStringA&, ATL::CAtlArray<CStringA>*, const char*);   // C3: the achievedata def at 0x14015f050

// @0x141427500
CItemUgcMesh::CItemUgcMesh()
{
}

// CItemUgcMesh::~CItemUgcMesh @0x141427620 is implicit (no vftable store in the exe); see itemugcmesh.h.

// @0x141426140
void CItemUgcMeshContainer::Clear()
{
    m_meshes.RemoveAll();
}

// @0x141426170
bool CItemUgcMeshContainer::FUN_141426170(MS2Ptr<CEquipItem> spItem)
{
    if (spItem == 0)
        return false;
#ifndef MS2_GMS2
    Unk_UgcItemData* pData = reinterpret_cast<Unk_UgcItemData*>(spItem->GetItemData());
#else   // MS2_GMS2
    MS2Ptr<Unk_UgcItemData> pData = reinterpret_cast<Unk_UgcItemData*>(spItem->GetItemData());
#endif  // !MS2_GMS2
    if (pData == 0)
        return false;
    if (!pData->HasCubeTextureMesh())
        return false;
    m_meshes.RemoveAll();
    CAtlArray<CString> aNames;
    GetPartNames(aNames, pData);
    if (aNames.IsEmpty())
        return false;
    CAtlArray<MS2Ptr<CEquipModel> > aParts;
    spItem->GetModels(aParts);
    for (size_t i = 0; i < aNames.GetCount(); i++)
    {
        CString& strName = aNames[i];
        for (unsigned j = 0; j < aParts.GetCount(); j++)
        {
            MS2Ptr<CEquipModel> spPart = aParts[j];
            std::set<NiAVObjectPtr> kNodes;
            FUN_141201cb0((CEquipModel*)spPart.operator->(), kNodes);
            std::set<NiAVObjectPtr>& rNodes = kNodes;
            std::set<NiAVObjectPtr>::iterator itEnd = rNodes.end();
            for (std::set<NiAVObjectPtr>::iterator it = rNodes.begin(); it != itEnd; ++it)
            {
                NiAVObjectPtr spNode = *it;
                if (spNode == 0)
                    continue;
                MS2Ptr<CItemUgcMesh> spMesh = FUN_141426af0(strName, spNode);
                if (spMesh == 0)
                    continue;
                m_meshes.Add(spMesh);
            }
        }
    }
    return true;
}

// @0x141426540
bool CItemUgcMeshContainer::FUN_141426540(MS2Ptr<CItemData> spData, NiAVObjectPtr spRoot)
{
    if (spData == 0 || spRoot == 0)
        return false;
    m_meshes.RemoveAll();
    CAtlArray<CString> aNames;
    GetPartNames(aNames, spData.get());
    if (aNames.IsEmpty())
        return false;
    for (size_t i = 0; i < aNames.GetCount(); i++)
    {
        MS2Ptr<CItemUgcMesh> spMesh = FUN_141426af0(aNames[i], spRoot);
        if (spMesh == 0)
            continue;
        m_meshes.Add(spMesh);
    }
    return true;
}

// @0x141426750 - the attach-part names of an item (the comma list at +0x208), plus the ankle part of shoes
#ifndef MS2_GMS2
void CItemUgcMeshContainer::GetPartNames(CAtlArray<CString>& aNames, void* pItemData)
{
    aNames.RemoveAll();
    CString strParts(*(CString*)((char*)pItemData + 0x208));
    Unk_SplitA(strParts, &aNames, DAT_142f11044);
    if (strParts == DAT_142f1106c)
        aNames.Add("SH_Ankle");
}
#else   // MS2_GMS2
// @gms 0x140ad1310 ?GetPartNames@CItemUgcMeshContainer@@QEAAXAEAV?$CAtlArray@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V?$CElementTraits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@2@@ATL@@V?$MS2Ptr@VCItemData@@@@@Z
void CItemUgcMeshContainer::GetPartNames(CAtlArray<CString>& aNames, MS2Ptr<CItemData> spItemData)
{
    aNames.RemoveAll();
    CString strParts(*(CString*)((char*)spItemData.get() + 0x5e8));   // cubeTextureName
    {
        int nPos = 0;
        CString strToken = strParts.Tokenize(",", nPos);
        while (!strToken.IsEmpty())
        {
            {
                CString strName(strToken);
                aNames.Add(strName);
            }
            strToken = strParts.Tokenize(",", nPos);
        }
    }
    if (strParts.Compare("SH") == 0)
        aNames.Add("SH_Ankle");
}
#endif  // !MS2_GMS2

// @0x141426810
void CItemUgcMeshContainer::SetTextureOnMeshes(NiTexture* pTexture)
{
    if (m_meshes.IsEmpty())
        return;
    size_t nCount = m_meshes.GetCount();
    for (size_t i = 0; i < nCount; i++)
    {
        MS2Ptr<CItemUgcMesh> spMesh = m_meshes[i];
        if (spMesh == 0 || spMesh->m_spObject == 0)
            continue;
        FUN_1414232f0(spMesh->m_spObject, pTexture);
    }
}

// @0x141426980
void CItemUgcMeshContainer::FUN_141426980()
{
    if (m_meshes.IsEmpty())
        return;
    size_t nCount = m_meshes.GetCount();
    for (size_t i = 0; i < nCount; i++)
    {
        MS2Ptr<CItemUgcMesh> spMesh = m_meshes[i];
        if (spMesh == 0 || spMesh->m_spObject == 0)
            continue;
        FUN_1414232f0(spMesh->m_spObject, spMesh->m_spTexture);
    }
}

// @0x141426af0 - one UGC mesh entry for the named node of a model
MS2Ptr<CItemUgcMesh> CItemUgcMeshContainer::FUN_141426af0(const CString& strName, NiAVObjectPtr spRoot)
{
    if (spRoot == 0)
        return MS2Ptr<CItemUgcMesh>(0);
    NiAVObjectPtr spObject;
    NiTexturePtr spTexture;
    FUN_141423120(strName, spRoot, &spObject, &spTexture);
    if (spObject == 0)
        return MS2Ptr<CItemUgcMesh>(0);
    MS2Ptr<CItemUgcMesh> spMesh(new CItemUgcMesh);
    spMesh->m_str18 = strName;
    spMesh->m_spObject = spObject;
    spMesh->m_spTexture = spTexture;
    m_meshes.Add(spMesh);
    return spMesh;
}

// @0x141426d40
NiTexturePtr CItemUgcMeshContainer::FUN_141426d40()
{
    if (m_meshes.IsEmpty())
        return NiTexturePtr(0);
    MS2Ptr<CItemUgcMesh> spMesh = m_meshes[0];
    if (spMesh.get() != 0)
        return spMesh->m_spTexture;
    return NiTexturePtr(0);
}

// @0x141426e30
NiTexturePtr CItemUgcMeshContainer::FUN_141426e30()
{
    if (m_meshes.IsEmpty())
        return NiTexturePtr(0);
    MS2Ptr<CItemUgcMesh> spMesh = m_meshes[0];
    if ((spMesh.get() ? true : false) && (spMesh->m_spObject ? true : false))
    {
        NiTexturingProperty* pTex = NiDynamicCast(NiTexturingProperty, spMesh->m_spObject->GetProperty(8));
        if (pTex == 0)
            return NiTexturePtr(0);
        NiTexturingProperty::Map* pMap = pTex->GetBaseMap();
        if (pMap == 0)
            return NiTexturePtr(0);
        return NiTexturePtr(pMap->GetTexture());
    }
    return NiTexturePtr(0);
}

// ---- raw glue of the node-set / material-slot / pick-mask helpers (no source-level owner is recovered for these) ----
// (was: void FUN_1414280a0(void* pPtr, void* pOld);)
void FUN_141428560(void* pNode);
void* FUN_141427210(void* pIter);
void* FUN_1412095f0(void* pSet);
void** FUN_140553e80(void* pSet);
// (0x1405408b0 is the _Tree_const_iterator<map<CStringA, CStringA>> (_Nodeptr, const _Mytree*) ctor)
// (was: void* FUN_141427160(void* pSet, void* pKey);)
// (was: void* FUN_141428500(void* pSet, void* pOut, void* pKey);)
// (was: void* FUN_141428280(void* pSet, void* pOut) noexcept;)
// (was: void FUN_141428070(void* pPtr);)
bool FUN_1405411b0(void* pIterA, void* pIterB);
// (was: void* FUN_1405541f0(void* pSet, void* pNode);)
void* FUN_140554040(void* pSet);
bool FUN_140552a70(void* pLess, void* pKey, void* pNode);

// The smart pointer layout these raw helpers touch: the held object pointer is the second field.
struct Unk_UmPtrView { void* m_0; void* m_p; };

// The std::map<CStringA, CStringA> and std::set<NiAVObjectPtr> types of the exe's folded helpers.
typedef std::_Tree_comp_alloc<std::_Tmap_traits<CStringA, CStringA, std::less<CStringA>, std::allocator<std::pair<const CStringA, CStringA>>, 0>> Unk_UmStrMapCA;
typedef std::_Tree_val<std::_Tree_simple_types<std::pair<const CStringA, CStringA>>> Unk_UmStrMapVal;
typedef std::_Tree_const_iterator<Unk_UmStrMapVal> Unk_UmStrMapCIt;
typedef std::_Tree_iterator<Unk_UmStrMapVal> Unk_UmStrMapIt;

// @0x141427370
void* FUN_141427370(void* pDst, void* pSrc)     // raw move of the held pointer (tail of a smart pointer)
{
    ((Unk_UmPtrView*)pDst)->m_p = ((Unk_UmPtrView*)pSrc)->m_p;
    ((Unk_UmPtrView*)pSrc)->m_p = 0;
    return pDst;
}

// @0x1414273e0
void* FUN_1414273e0(void* pDst, int)            // raw reset of the held pointer
{
    ((Unk_UmPtrView*)pDst)->m_p = 0;
    return pDst;
}

// 0x141427400 / 0x141428070 are the real MS2Ptr<CItemUgcMesh>(CItemUgcMesh*) ctor and AddRef (the `spMesh(new CItemUgcMesh)` above); the raw twins are gone
//
//
//
//
//
//

//
//
//
//
//
//

struct Unk_UgcRawHead { char* m_p; };

// @0x1414277a0
char* FUN_1414277a0(void* pNode)                // MS2-FUNCTIONAL: raw payload address of a tree node
{
    return ((Unk_UgcRawHead*)pNode)->m_p + 0x20;
}

// @0x141427780
void FUN_141427780(void* pNode)                 // MS2-FUNCTIONAL: raw node release
{   // exe: _Tree_iterator<map<CStringA, CStringA>>::operator-> = pointer_to(**this); callee 0x141428560 is pointer_to, its callee 0x141427200 addressof
    std::pointer_traits<std::pair<const CStringA, CStringA>*>::pointer_to(*(std::pair<const CStringA, CStringA>*)FUN_1414277a0(pNode));
}

struct Unk_UmU16Array { unsigned short* m_aT; unsigned m_nAllocSize; unsigned m_nSize; };

// @0x1414279b0
int FUN_1414279b0(void* pArray, unsigned short* pValue)    // raw CSimpleArray<unsigned short>::Find
{
    for (unsigned i = 0; i < ((Unk_UmU16Array*)pArray)->m_nSize; ++i)
        if (((Unk_UmU16Array*)pArray)->m_aT[i] == *pValue)
            return (int)i;
    return -1;
}

// @0x141427a50
char* FUN_141427a50(void* pSlots, unsigned nIndex)         // MS2-FUNCTIONAL: raw element address of the 0x50 byte slot array
{
    return ((Unk_UgcRawHead*)pSlots)->m_p + (unsigned long long)nIndex * 0x50;
}

// @0x141427a70
void* FUN_141427a70(void* pObj)                 // raw second pointer field
{
    return ((Unk_UmPtrView*)pObj)->m_p;
}

// @0x141427ab0
unsigned GetMaterialCount(void* pMesh)             // MS2-FUNCTIONAL: raw material count
{
    return ((NiTObjectSet<NiMaterialInstance>*)((char*)pMesh + 0xf8))->GetSize();
}

// @0x141427ae0
void* GetMaterialAt(void* pMesh, unsigned nIndex)          // MS2-FUNCTIONAL: raw material slot
{
    return FUN_141427a50((char*)pMesh + 0xf8, nIndex);
}

// @0x141427d60
bool FUN_141427d60(NiAVObject* pObj)            // MS2-FUNCTIONAL: raw flag test
{
    return !pObj->MS2HasAnyFlag(0x100);
}

// @0x141427fb0
void SetFrontOnly(void* pPick, bool bFront)    // MS2-FUNCTIONAL: raw NiPick::SetFrontOnly
{
    *((bool*)pPick + 0x50) = bFront;
}

// @0x141427fd0
void SetIntersectType(void* pPick, int nType)      // MS2-FUNCTIONAL: raw NiPick::SetIntersectType
{
    *(int*)((char*)pPick + 8) = nType;
}

// @0x141427ff0
bool FUN_141427ff0(void* pFilter, unsigned short nId)      // MS2-FUNCTIONAL: raw id filter test
{
    if (nId == 0x8000)
        return ((NiTPrimitiveSet<unsigned short>*)((char*)pFilter + 0x10))->GetSize() > 0;
    return FUN_1414279b0((char*)pFilter + 0x10, &nId) != -1;
}

// @0x141428240
bool IsEmpty(void* pSet)                  // MS2-FUNCTIONAL: raw emptiness test
{
    return ((std::set<efd::SmartPointer<NiAVObject>>*)pSet)->size() == 0;
}

// 0x141428280 / 0x1414282e0 / 0x141428500 are the real map<CStringA, CStringA> end / find / lower_bound, instantiated below
//
//
//
//
//
//

//
//
//
//
//
//
//
//
//
//
//
//
//
//
//

typedef std::_Tree<std::_Tmap_traits<CStringA, CStringA, std::less<CStringA>, std::allocator<std::pair<const CStringA, CStringA>>, false>> Unk_UmStrTree;
template Unk_UmStrTree::iterator Unk_UmStrTree::find(const CStringA&);   // with lower_bound / end; no more _Lbound / _Key stand-ins
//
//
//
//

// ---- hooks ----
MS2_REPLACE(0x141422340, GetPartScale, 650, 0xACEEF5C4);
MS2_REPLACE(0x1414225D0, SetPartScale, 131, 0xC95C0386);
MS2_REPLACE(0x141422660, SetItemScale, 471, 0xF037BD35);
MS2_REPLACE(0x141422840, SetPartTransform, 259, 0xAF3D108C);
MS2_REPLACE(0x141422950, FUN_141422950, 164, 0x6F768EA3);
MS2_REPLACE(0x141422A00, SetPartTransformFromMatrix, 287, 0x259B91DB);
MS2_REPLACE(0x141422B30, FUN_141422b30, 1011, 0x90C84991);
MS2_REPLACE(0x141422F30, FUN_141422f30, 485, 0xE30684FD);
MS2_REPLACE(0x141423120, FUN_141423120, 456, 0x62ABC47B);
MS2_REPLACE(0x1414232F0, FUN_1414232f0, 393, 0xD9B80474);
MS2_REPLACE(0x141423480, FindMeshByName, 443, 0x16EC5D6F);
MS2_REPLACE(0x141423650, FUN_141423650, 262, 0xE2249C38);
MS2_REPLACE(0x141423760, FUN_141423760, 270, 0xA6E5159E);
MS2_REPLACE(0x141423880, FUN_141423880, 340, 0x3C5229FE);
MS2_REPLACE(0x1414239E0, FUN_1414239e0, 131, 0x0C2F5269);
MS2_REPLACE(0x141423A70, FUN_141423a70, 623, 0x1CB9AF7D);
MS2_REPLACE(0x141423CF0, FUN_141423cf0, 688, 0x3C9238C7);
MS2_REPLACE(0x141423FB0, FUN_141423fb0, 619, 0x7C812A7C);
MS2_REPLACE(0x141424230, FUN_141424230, 622, 0x774A614B);
MS2_REPLACE(0x1414244B0, FUN_1414244b0, 197, 0xCEB3F2BD);
MS2_REPLACE(0x141424580, FUN_141424580, 466, 0xBA5F7F71);
MS2_REPLACE(0x141424760, FUN_141424760, 300, 0x090807C5);
MS2_REPLACE(0x1414248A0, FUN_1414248a0, 187, 0x5E3F8A34);
MS2_REPLACE(0x141424970, FUN_141424970, 892, 0x51F27444);
MS2_REPLACE(0x141424D00, FUN_141424d00, 1051, 0xD7487E34);
MS2_REPLACE(0x141425130, HasMorphWeightsController, 228, 0x045E9E5B);
MS2_REPLACE(0x141425220, FUN_141425220, 383, 0x40E9CB45);
MS2_REPLACE(0x1414253B0, FUN_1414253b0, 383, 0xCD4D1901);
MS2_REPLACE(0x141425540, GetSwimEffectPath, 194, 0xDAD8B5AA);
MS2_REPLACE(0x141425610, FUN_141425610, 301, 0x63D9CFC7);
MS2_REPLACE(0x141425750, FUN_141425750, 385, 0x1489E13A);
MS2_REPLACE(0x1414258E0, FUN_1414258e0, 103, 0xD2DD71BB);
MS2_REPLACE(0x141425950, GetItemDisplayName, 679, 0xA7CF1E8C);
MS2_REPLACE(0x141425C00, FUN_141425c00, 559, 0xC16BED4A);
MS2_REPLACE(0x141425E40, LogNodeTree, 367, 0x07FC4250);
MS2_REPLACE(0x141425FC0, RequestSellItem, 377, 0xA4FE0BD1);
MS2_REPLACE_METHOD(0x141426140, CItemUgcMeshContainer, Clear, 31, 0x3504FA6E);
MS2_REPLACE_METHOD(0x141426540, CItemUgcMeshContainer, FUN_141426540, 517, 0xB00154AD);
MS2_REPLACE_METHOD(0x141426750, CItemUgcMeshContainer, GetPartNames, 173, 0x4E7801C6);
MS2_REPLACE_METHOD(0x141426810, CItemUgcMeshContainer, SetTextureOnMeshes, 351, 0x90AA05A9);
MS2_REPLACE_METHOD(0x141426980, CItemUgcMeshContainer, FUN_141426980, 355, 0x097141C4);
MS2_REPLACE_METHOD(0x141426AF0, CItemUgcMeshContainer, FUN_141426af0, 574, 0x0C2F36BD);
MS2_REPLACE_METHOD(0x141426D40, CItemUgcMeshContainer, FUN_141426d40, 234, 0xA6B44080);
MS2_REPLACE_METHOD(0x141426E30, CItemUgcMeshContainer, FUN_141426e30, 476, 0x58A38968);

// Model path with its variant letter replaced (the letter GetModelVariant finds); sits just before this TU's range start.
// MS2-RANGE: 0x1414218c0-0x141421ab0 .text$mn
CString GetModelVariant(const CString& strPath, int* pnFlag);            // the variant letter of a model path

// @0x1414218c0
CString FUN_1414218c0(const CString& strPath, const CString& strSuffix)
{
    int nIndex = 0;
    GetModelVariant(strPath, &nIndex);
    CString strLetter(strSuffix);
    CString strResult;
    strResult = strPath.Left(nIndex);
    strResult = strResult + strLetter;
    strResult = strResult + strPath.Right(strPath.GetLength() - nIndex - 1);
    return strResult;
}
MS2_REPLACE(0x1414218C0, FUN_1414218c0, 477, 0x1EC93043);
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142cb21e0-0x142cb2230 .text$yd
// Caller-pinned: the exe callers of these 11-byte identity functions reference these names in our obj. Unpinned, the
// names stayed bound to a byte-identical copy elsewhere and a hook helper with the same bytes was paired here.
// MS2-PIN: ??$addressof@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V12@@std@@@std@@@std@@@std@@YAPEAV?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V12@@std@@@std@@@0@AEAV10@@Z 0x141427210
// MS2-PIN: ??$addressof@U?$pair@$$CBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V12@@std@@@std@@YAPEAU?$pair@$$CBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V12@@0@AEAU10@@Z 0x141427200 ; exe caller 0x141428560 pointer_to (11-byte identity; was paired with a hook FnToVoid helper)
// MS2-PIN: ?pointer_to@?$pointer_traits@PEAU?$pair@$$CBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V12@@std@@@std@@SAPEAU?$pair@$$CBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V12@@2@AEAU32@@Z 0x141428560 ; exe caller 0x141427780 = _Tree_iterator::operator-> (pointer_to(**this)), sorts after lower_bound 0x141428500; was auto-paired with the 24-byte _Tree_iterator::operator*
// sfr34: the bound-member DelegateImpl's clone (vfunc_1) and copy ctor replace the FUN_1414281e0 stand-in, which
// copied from its second argument instead of this and called the copy ctor under a FUN_ twin.
// MS2-PIN: ?vfunc_1@?$DelegateImpl@U?$pair@PEAVCItemExtraData@@P81@EAA_NAEBVItemColorEx@@V?$MS2Ptr@VCItemData@@@@@Z@std@@@?$Delegate@$$A6A_NAEBVItemColorEx@@V?$MS2Ptr@VCItemData@@@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x1414281e0
// MS2-PIN: ??0?$DelegateImpl@U?$pair@PEAVCItemExtraData@@P81@EAA_NAEBVItemColorEx@@V?$MS2Ptr@VCItemData@@@@@Z@std@@@?$Delegate@$$A6A_NAEBVItemColorEx@@V?$MS2Ptr@VCItemData@@@@@Z@@QEAA@AEBV01@@Z 0x141427290
