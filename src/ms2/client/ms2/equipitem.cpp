// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). CEquipItem: one worn item of a PC and its models.
// MS2-UNIT: ?\equipitem.cpp
// MS2-RANGE: 0x1411dbc70-0x1411df580 .text$mn
// MS2-RANGE: 0x1400e8040-0x1400e81b0 .text$di
// MS2-RANGE: 0x142cacfa0-0x142cad030 .text$yd
// The queue row's ranges also cover the next TU (0x1411df590-0x1411ff4c0, .text$di 0x1400e81b0-0x1400e8680; the
// Equipment container, CEquipmentSlot, Equipment::SetEffectInfo): memcpy_s 0x1411df320 + memmove_s 0x1411df470 end
// this obj. That TU is ?\equipment.cpp (src/ms2/client/ms2/equipment.cpp).
// MS2-PIN: memcpy_s 0x1411df320
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\equipitem.cpp"
#include <vcruntime_string.h>
#pragma function(memcpy, memset)   // the TU-local memcpy_s calls memcpy/memset out of line
#include "ms2/placeholder/ms2stdafx.h"
#pragma intrinsic(memset, memcpy)
#include "equipitem.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/client/ms2/equipmodel.h"
#include "ms2/client/ms2/nifmodel.h"
#include "ms2/client/ms2/kfmmodel.h"
#include "ms2/client/ms2/itemugcmesh.h"
#include "ms2/placeholder/fittingdollpc.h"
#include "ms2/client/ms2/equipment.h"
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/cugcmanager.h"
#include "ms2/placeholder/cgameoption.h"
class Unk_AeGameOption { public: class Unk_AeGraphicOption* GetGraphicOption(); };   // C3: unit-local view (def in applyeffect)
#include "ms2/client/ms2/gameoptiongraphicdefault.h"
#include "ms2/commonfiles/ugcdef.h"
#include "ms2/commonfiles/itemdata.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"

// Header statics every client obj of this group carries (see uiguideeventarrow.cpp).
static CString s_sortNames[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static CString s_skill("skill");
static CString s_stun("stun");
static ATL::CAtlMap<unsigned int, CString> s_conditions(17, .75f, .25f, 2.25f, 10);

// CItem::FUN_140527840 returns the item's CItemData.
class Unk_ItemEquipData : public CItemData {};
struct Unk_EquipItemData : public Unk_ItemEquipData {};

// The non-virtual CEquipModel members this unit calls (defined in ?\equipmodel.cpp; equipmodel.h does not declare
// them). ModelPart is the model's <asset> record (CEquipModel::m_unk_20).
void* FUN_141200ab0(CEquipModel* self);                            // the <asset> record
int FUN_141200bb0(CEquipModel* self, CString* pTag);               // AddTag (1: changed)
int FUN_141200c10(CEquipModel* self, CString* pTag);               // RemoveTag (1: changed)
int FUN_141200c50(CEquipModel* self, CString* pTag);               // HasTag
void FUN_141200230(CEquipModel* self);                             // ApplyPointEffect
void FUN_141201180(CEquipModel* self, const CString& strName);     // show the meshes named strName
#ifndef MS2_GMS2
int FUN_141202940(CEquipModel* self);                              // the model kind
#else   // MS2_GMS2
#define FUN_141202940(self) (self)->FUN_141202940()
#endif  // !MS2_GMS2
void FUN_141202dc0(CEquipModel* self, int nSlot);                  // RemoveEffect
#define MODEL(sp) ((sp).operator->())

CString GetDownloadFilePath(int nKind, CString strName);                  // the local file of a ugc content kind

// @0x1411dbc70
CEquipItem::CEquipItem()
    : m_pPC(0), m_spItem(0), m_models(10), m_linkedItems(10), m_bUgcPending(0), m_bTagsDirty(0)
{
}

// @0x1411dbd50
CEquipItem::CEquipItem(PC* pPC, CItem* pItem)
    : m_pPC(pPC), m_spItem(pItem), m_models(10), m_linkedItems(10), m_bUgcPending(0), m_bTagsDirty(0)
{
}

// @0x1411dbe30
CEquipItem::~CEquipItem()
{
    ReleaseLinkedItems();
    if (!m_models.IsEmpty())
        FUN_1411dbf80(0);
    m_pPC = 0;
    m_spItem = 0;
    m_models.RemoveAll();
    m_linkedItems.RemoveAll();
    m_spUgcMeshes = 0;
}

// @0x1411dbf60
void CEquipItem::FUN_1411dbf60()
{
    FUN_1411dd150();
}
MS2_REPLACE_METHOD(0x1411DBF60, CEquipItem, FUN_1411dbf60, 24, 0x35F8000E);

// @0x1411dbf80
void CEquipItem::FUN_1411dbf80(int bKeepModels)
{
    if (bKeepModels != 0)
    {
        ReleaseLinkedItems();
    }
    else
    {
        FUN_1411dc560();
        reinterpret_cast<CEquipment*>(m_pPC->GetEquipment())->RefreshModel();
    }
}
MS2_REPLACE_METHOD(0x1411DBF80, CEquipItem, FUN_1411dbf80, 69, 0x7DB620F3);

// @0x1411dbfd0
void CEquipItem::ReleaseLinkedItems()
{
    PC* pPC = GetPC();
    if (pPC != 0)
    {
        reinterpret_cast<CEquipment*>(pPC->GetEquipment())->FUN_1411e3d20(m_linkedItems, 0);
        m_linkedItems.RemoveAll();
    }
}
MS2_REPLACE_METHOD(0x1411DBFD0, CEquipItem, ReleaseLinkedItems, 97, 0x58A50CD3);

// @0x1411dc040
void CEquipItem::UnloadModels()
{
    POSITION pos = m_models.GetHeadPosition();
    while (pos != NULL)
    {
        MS2Ptr<CEquipModel>& spModel = m_models.GetNext(pos);
        if (spModel.get() != 0)
            spModel->vfunc_5();
    }
    m_models.RemoveAll();
}
MS2_REPLACE_METHOD(0x1411DC040, CEquipItem, UnloadModels, 136, 0x9602397C);

// @0x1411dc0d0
int CEquipItem::FUN_1411dc0d0()
{
    for (POSITION pos = m_models.GetHeadPosition(); pos != NULL; m_models.GetNext(pos))
    {
        MS2Ptr<CEquipModel>& spModel = m_models.GetAt(pos);
        if (spModel.get() ? true : false)
        {
            if (spModel->vfunc_9() == 0)
                return 0;
        }
    }
    return 1;
}
MS2_REPLACE_METHOD(0x1411DC0D0, CEquipItem, FUN_1411dc0d0, 180, 0x9F56C642);

// @0x1411dc190
int CEquipItem::FUN_1411dc190(void* p)
{
    if (p)
    {
        ApplyLoadedModels();
        return 1;
    }
    return 0;
}
MS2_REPLACE_METHOD(0x1411DC190, CEquipItem, FUN_1411dc190, 46, 0xE7D895C2);

// @0x1411dc1d0
int /*GMS2 __forceinline int*/ CEquipItem::FUN_1411dc1d0(void* p)
{
    if (p)
    {
        ApplyLoadedModels();
        return 1;
    }
    return 0;
}
MS2_REPLACE_METHOD(0x1411DC1D0, CEquipItem, FUN_1411dc1d0, 46, 0x9F62F582);

// @0x1411dc210
void CEquipItem::ApplyLoadedModels()
{
    if (FUN_1411dc0d0())
    {
        FUN_1411dd090();
        FUN_1411dd0f0();
        FUN_1411dd150();
        FUN_1411dd3b0();
        reinterpret_cast<CEquipment*>(m_pPC->GetEquipment())->FUN_1411e46b0(MS2Ptr<CEquipItem>(this));
        FUN_1411dd4a0(m_pPC->vfunc_65());
        if (GetItemData()->FUN_14053d2f0())
            m_pPC->FUN_141659000(1);
        RequestUgcDownload();
        float fBlend = 1.0f;
        if (m_pPC->GetCurStateId() == 0x2f)
            fBlend = m_pPC->FUN_14165eb80();
        PlayAnimation(m_pPC->FUN_141658d20(), m_pPC->vfunc_60(), m_pPC->FUN_14166e0d0(), fBlend, false);
    }
    else
    {
        if ((m_spItem.get() ? true : false) && m_spItem->HasCubeTextureMesh() && m_spItem->HasUgcId() && FUN_1411ddcb0() == 1)
            m_bUgcPending = 1;
    }
    FUN_1411de030();
}
MS2_REPLACE_METHOD(0x1411DC210, CEquipItem, ApplyLoadedModels, 742, 0x8BA7AED8);

// @0x1411dc500
int CEquipItem::FUN_1411dc500(void* p)
{
    if (p)
        return 1;
    return 0;
}
MS2_REPLACE_METHOD(0x1411DC500, CEquipItem, FUN_1411dc500, 28, 0xF02671A3);

// @0x1411dc530
void CEquipItem::FUN_1411dc530(void* p)
{
#ifndef MS2_GMS2
    FUN_1411dc1d0(p);
#else   // MS2_GMS2
    return FUN_1411dc1d0(p);
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x1411DC530, CEquipItem, FUN_1411dc530, 34, 0x2E3016A5);

// @0x1411dc560
int CEquipItem::FUN_1411dc560()
{
    POSITION pos = m_models.GetHeadPosition();
    while (pos != NULL)
    {
        MS2Ptr<CEquipModel>& spModel = m_models.GetNext(pos);
        if (spModel.get() != 0)
            spModel->vfunc_7();
    }
    m_models.RemoveAll();
    FUN_1411dd0f0();
    FUN_1411dd150();
    reinterpret_cast<CEquipment*>(m_pPC->GetEquipment())->FUN_1411e4b30(MS2Ptr<CEquipItem>(this));
    return 1;
}
MS2_REPLACE_METHOD(0x1411DC560, CEquipItem, FUN_1411dc560, 259, 0xED376193);

// @0x1411dc670
int CEquipItem::FUN_1411dc670()
{
    for (POSITION pos = m_models.GetHeadPosition(); pos != NULL; m_models.GetNext(pos))
    {
        MS2Ptr<CEquipModel>& spModel = m_models.GetAt(pos);
        if (spModel->vfunc_20())
            return 1;
    }
    return 0;
}
MS2_REPLACE_METHOD(0x1411DC670, CEquipItem, FUN_1411dc670, 144, 0x8C4F8E43);

// @0x1411dc710
int CEquipItem::HasEarFold()
{
    for (POSITION pos = m_models.GetHeadPosition(); pos != NULL; m_models.GetNext(pos))
    {
        if (((ModelPart*)FUN_141200ab0(MODEL(m_models.GetAt(pos))))->earfold == 1)
            return 1;
    }
    return 0;
}
MS2_REPLACE_METHOD(0x1411DC710, CEquipItem, HasEarFold, 123, 0xED7EE5A7);

// @0x1411dc7a0
MS2Ptr<CItem> CEquipItem::GetItem()
{
    return m_spItem;
}
MS2_REPLACE_METHOD(0x1411DC7A0, CEquipItem, GetItem, 65, 0xE76D92EE);

// @0x1411dc7f0
Unk_EquipItemData* CEquipItem::GetItemData()
{
    return static_cast<Unk_EquipItemData*>(m_spItem->GetData());
}
MS2_REPLACE_METHOD(0x1411DC7F0, CEquipItem, GetItemData, 39, 0x136456ED);

// @0x1411dc820
int CEquipItem::FUN_1411dc820()
{
    if (m_spItem.get() != 0)
        return m_spItem->GetItemId();
    return 0;
}
MS2_REPLACE_METHOD(0x1411DC820, CEquipItem, FUN_1411dc820, 65, 0xC3F937C3);

#ifdef MS2_GMS2
// @gms 0x14097f470 ?GetOriginId@CEquipItem@@QEAAHXZ
int CEquipItem::GetOriginId()
{
    return m_spItem.get() != 0 ? m_spItem->GetOriginId() : 0;
}
#endif  // MS2_GMS2

// @0x1411dc870
__int64 CEquipItem::GetItemUid()
{
    if (m_spItem.get() != 0)
        return m_spItem->GetItemUid();
    return 0;
}
MS2_REPLACE_METHOD(0x1411DC870, CEquipItem, GetItemUid, 65, 0xC9EF30FC);

// @0x1411dc8c0
PC* CEquipItem::GetPC()
{
    return m_pPC;
}
MS2_REPLACE_METHOD(0x1411DC8C0, CEquipItem, GetPC, 15, 0xBBB219C9);

// @0x1411dc8e0
void CEquipItem::SetPC(PC* pPC)
{
    m_pPC = pPC;
}
MS2_REPLACE_METHOD(0x1411DC8E0, CEquipItem, SetPC, 25, 0xAB8BF0FB);

// @0x1411dc900
void CEquipItem::SetUgcPending(int bPending)
{
    if (!m_spItem->HasCubeTextureMesh())
        return;
    m_bUgcPending = bPending;
}
MS2_REPLACE_METHOD(0x1411DC900, CEquipItem, SetUgcPending, 64, 0xFECDAB85);

// @0x1411dc950
MS2Ptr<CEquipModel> CEquipItem::FindModelByName(const CString& strName)
{
    for (POSITION pos = m_models.GetHeadPosition(); pos != NULL; m_models.GetNext(pos))
    {
        MS2Ptr<CEquipModel>& spModel = m_models.GetAt(pos);
        if (((ModelPart*)FUN_141200ab0(MODEL(spModel)))->name0 == strName)
            return spModel;
    }
    return MS2Ptr<CEquipModel>(0);
}
MS2_REPLACE_METHOD(0x1411DC950, CEquipItem, FindModelByName, 217, 0x8D8D2155);

// @0x1411dca30
void CEquipItem::FUN_1411dca30(int /*GMS2 CString*/ nKind, ATL::CAtlArray<CString>& aOut)
{
    for (POSITION pos = m_models.GetHeadPosition(); pos != NULL; m_models.GetNext(pos))
    {
        MS2Ptr<CEquipModel>& spModel = m_models.GetAt(pos);
#ifndef MS2_GMS2
        if (FUN_141202940(MODEL(spModel)) == nKind)
#else   // MS2_GMS2
        if (nKind == FUN_141202940(MODEL(spModel)))
#endif  // !MS2_GMS2
            aOut.Add(((ModelPart*)FUN_141200ab0(MODEL(spModel)))->name0);
    }
}
MS2_REPLACE_METHOD(0x1411DCA30, CEquipItem, FUN_1411dca30, 161, 0x0761C1C2);

// @0x1411dcae0
void CEquipItem::GetNifModels(ATL::CAtlArray<MS2Ptr<CNifModel> >* pOut)
{
    for (POSITION pos = m_models.GetHeadPosition(); pos != NULL; m_models.GetNext(pos))
    {
        MS2Ptr<CEquipModel>& spModel = m_models.GetAt(pos);
        CNifModel* pNif = efd::DynamicCast<CNifModel>((CEquipModel*)spModel);
        if (pNif != 0)
        {
            MS2Ptr<CNifModel> spNif(pNif);
            pOut->Add(spNif);
        }
    }
}
MS2_REPLACE_METHOD(0x1411DCAE0, CEquipItem, GetNifModels, 187, 0xBE672FA9);

// @0x1411dcbb0
void CEquipItem::GetKfmModels(ATL::CAtlArray<MS2Ptr<CKfmModel> >* pOut)
{
    for (POSITION pos = m_models.GetHeadPosition(); pos != NULL; m_models.GetNext(pos))
    {
        MS2Ptr<CEquipModel>& spModel = m_models.GetAt(pos);
        CKfmModel* pKfm = efd::DynamicCast<CKfmModel>((CEquipModel*)spModel);
        if (pKfm != 0)
        {
            MS2Ptr<CKfmModel> spKfm(pKfm);
            pOut->Add(spKfm);
        }
    }
}
MS2_REPLACE_METHOD(0x1411DCBB0, CEquipItem, GetKfmModels, 187, 0x9BFF8DF1);

// @0x1411dcc80
void CEquipItem::GetModels(ATL::CAtlArray<MS2Ptr<CEquipModel> >& aOut)
{
    for (POSITION pos = m_models.GetHeadPosition(); pos != NULL; m_models.GetNext(pos))
    {
        MS2Ptr<CEquipModel>& spModel = m_models.GetAt(pos);
        aOut.Add(spModel);
    }
}
MS2_REPLACE_METHOD(0x1411DCC80, CEquipItem, GetModels, 117, 0xBD220E42);

// @0x1411dcd00
void CEquipItem::FUN_1411dcd00()
{
    for (POSITION pos = m_models.GetHeadPosition(); pos != NULL; m_models.GetNext(pos))
    {
        MS2Ptr<CEquipModel>& spModel = m_models.GetAt(pos);
        if (spModel.get() != 0)
            spModel->vfunc_11();
    }
}
MS2_REPLACE_METHOD(0x1411DCD00, CEquipItem, FUN_1411dcd00, 143, 0x157D1688);

// @0x1411dcda0
int CEquipItem::FUN_1411dcda0()
{
    for (POSITION pos = m_models.GetHeadPosition(); pos != NULL; m_models.GetNext(pos))
    {
        MS2Ptr<CEquipModel>& spModel = m_models.GetAt(pos);
        if (spModel.get() ? true : false)
        {
            if (spModel->vfunc_15() != 0)
                return 1;
        }
    }
    return 0;
}
MS2_REPLACE_METHOD(0x1411DCDA0, CEquipItem, FUN_1411dcda0, 180, 0x6477AD8D);

// @0x1411dce60
int CEquipItem::AddTag(const CString& strTag)
{
    int bChanged = 0;
    for (POSITION pos = m_models.GetHeadPosition(); pos != NULL; m_models.GetNext(pos))
    {
        MS2Ptr<CEquipModel>& spModel = m_models.GetAt(pos);
        if (FUN_141200bb0(MODEL(spModel), const_cast<CString*>(&strTag)))
        {
            m_bTagsDirty = 1;
            bChanged = 1;
        }
    }
    return bChanged;
}
MS2_REPLACE_METHOD(0x1411DCE60, CEquipItem, AddTag, 164, 0x5DAB8B19);

// @0x1411dcf10
int CEquipItem::RemoveTag(const CString& strTag)
{
    int bChanged = 0;
    for (POSITION pos = m_models.GetHeadPosition(); pos != NULL; m_models.GetNext(pos))
    {
        MS2Ptr<CEquipModel>& spModel = m_models.GetAt(pos);
        if (FUN_141200c10(MODEL(spModel), const_cast<CString*>(&strTag)))
        {
            m_bTagsDirty = 1;
            bChanged = 1;
        }
    }
    return bChanged;
}
MS2_REPLACE_METHOD(0x1411DCF10, CEquipItem, RemoveTag, 164, 0x3E1490C9);

// @0x1411dcfc0
int CEquipItem::HasTag(const CString& strTag)
{
    if (m_models.IsEmpty())
        return 0;
    MS2Ptr<CEquipModel> spModel = m_models.GetAt(m_models.GetHeadPosition());
    if (spModel == 0)
        return 0;
    return FUN_141200c50(MODEL(spModel), const_cast<CString*>(&strTag));
}
MS2_REPLACE_METHOD(0x1411DCFC0, CEquipItem, HasTag, 191, 0xC7A3714C);

// @0x1411dd090
void CEquipItem::FUN_1411dd090()
{
#ifndef MS2_GMS2
    if (GetItemData()->GetEquipSubtype() == 0xd || GetItemData()->FUN_14053cfd0())
#else   // MS2_GMS2
    if (reinterpret_cast<CItemData*>(GetItemData())->model.IsCap() || GetItemData()->FUN_14053cfd0())
#endif  // !MS2_GMS2
        reinterpret_cast<CEquipment*>(m_pPC->GetEquipment())->FUN_1411e5c10();
}
MS2_REPLACE_METHOD(0x1411DD090, CEquipItem, FUN_1411dd090, 84, 0x5F4E7D1F);

// @0x1411dd0f0
void CEquipItem::FUN_1411dd0f0()
{
#ifndef MS2_GMS2
    if (GetItemData()->GetEquipSubtype() == 0xd || GetItemData()->FUN_14053cfd0())
#else   // MS2_GMS2
    if (reinterpret_cast<CItemData*>(GetItemData())->model.IsCap() || GetItemData()->FUN_14053cfd0())
#endif  // !MS2_GMS2
        reinterpret_cast<CEquipment*>(m_pPC->GetEquipment())->FUN_1411e6ab0();
}
MS2_REPLACE_METHOD(0x1411DD0F0, CEquipItem, FUN_1411dd0f0, 84, 0xD926319C);

// @0x1411dd150
void CEquipItem::FUN_1411dd150()
{
    if (GetItemData()->FUN_14053d070() || GetItemData()->FUN_14053d020())
    {
        m_pPC->FUN_141656780();
        m_pPC->FUN_14166f380();
    }
}
MS2_REPLACE_METHOD(0x1411DD150, CEquipItem, FUN_1411dd150, 92, 0x83A3F36C);

// @0x1411dd1c0
void CEquipItem::FUN_1411dd1c0()
{
    for (POSITION pos = m_models.GetHeadPosition(); pos != NULL; m_models.GetNext(pos))
    {
        MS2Ptr<CEquipModel>& spModel = m_models.GetAt(pos);
        if (spModel.get() != 0)
            spModel->vfunc_16();
    }
    FUN_1411dd090();
    FUN_1411dd0f0();
    FUN_1411dd150();
    FUN_1411dcd00();
}
MS2_REPLACE_METHOD(0x1411DD1C0, CEquipItem, FUN_1411dd1c0, 186, 0x48591C55);

// @0x1411dd280
void CEquipItem::FUN_1411dd280()
{
    for (POSITION pos = m_models.GetHeadPosition(); pos != NULL; m_models.GetNext(pos))
    {
        MS2Ptr<CEquipModel>& spModel = m_models.GetAt(pos);
        spModel->vfunc_17();
    }
    if (static_cast<CItemData*>(m_spItem->GetData())->FUN_14053d2f0 /*GMS2 IsWeaponModel*/())
    {
        if (reinterpret_cast<Unk_GraphicState*>(reinterpret_cast<Unk_AeGameOption*>(TSingleton<CGameOption>::GetInstance())->GetGraphicOption())->m_bEnchantEffect)
        {
            for (POSITION posEffect = m_models.GetHeadPosition(); posEffect != NULL; m_models.GetNext(posEffect))
            {
                MS2Ptr<CEquipModel>& spEffect = m_models.GetAt(posEffect);
                FUN_141200230(MODEL(spEffect));
            }
        }
    }
}
MS2_REPLACE_METHOD(0x1411DD280, CEquipItem, FUN_1411dd280, 293, 0x8597AC58);

// @0x1411dd3b0
void CEquipItem::FUN_1411dd3b0()
{
    if (GetItemData()->GetEquipSubtype() == 0x12)
        reinterpret_cast<CEquipment*>(m_pPC->GetEquipment())->ApplyMantleScale();
}
MS2_REPLACE_METHOD(0x1411DD3B0, CEquipItem, FUN_1411dd3b0, 59, 0xFC5D8593);

// @0x1411dd400
void CEquipItem::Update(double fTime)
{
    if (m_bUgcPending != 0)
    {
        if (FUN_1411dc0d0() && FUN_1411ddcb0() == 1)
        {
            ApplyUgcImage();
            m_bUgcPending = 0;
        }
    }
    if (m_bTagsDirty != 0)
    {
        FUN_1411dd0f0();
        m_bTagsDirty = 0;
    }
    UpdateModels(fTime);
}
MS2_REPLACE_METHOD(0x1411DD400, CEquipItem, Update, 143, 0x0FFE1A27);

// @0x1411dd4a0
void CEquipItem::FUN_1411dd4a0(int n)
{
    POSITION pos = m_models.GetHeadPosition();
    while (pos != NULL)
    {
        MS2Ptr<CEquipModel>& spModel = m_models.GetNext(pos);
        spModel->vfunc_32(n);
    }
}
MS2_REPLACE_METHOD(0x1411DD4A0, CEquipItem, FUN_1411dd4a0, 115, 0x34A15B68);

// @0x1411dd520
void CEquipItem::PlayAnimation(const CString& strA, const CString& strB, const efd::utf8string& kDefault, float fBlend,
    bool b)
{
    for (POSITION pos = m_models.GetHeadPosition(); pos != NULL; m_models.GetNext(pos))
    {
        CKfmModel* pKfm = efd::DynamicCast<CKfmModel>(m_models.GetAt(pos).get());
        if (pKfm != 0)
            pKfm->PlayAnimationWithFallback(strA, strB, kDefault, fBlend, b);
    }
}
MS2_REPLACE_METHOD(0x1411DD520, CEquipItem, PlayAnimation, 185, 0xE9AD54D5);

// @0x1411dd5e0
void CEquipItem::HideMeshesByName(const CString& strName)
{
    POSITION pos = m_models.GetHeadPosition();
    while (pos != NULL)
    {
        MS2Ptr<CEquipModel>& spModel = m_models.GetNext(pos);
        FUN_141201180(MODEL(spModel), strName);
    }
}
MS2_REPLACE_METHOD(0x1411DD5E0, CEquipItem, HideMeshesByName, 101, 0x7B61FF3C);

// @0x1411dd650
void CEquipItem::FUN_1411dd650()
{
    for (POSITION pos = m_models.GetHeadPosition(); pos != NULL; m_models.GetNext(pos))
    {
        MS2Ptr<CEquipModel>& spModel = m_models.GetAt(pos);
        FUN_141202dc0(MODEL(spModel), 2);
    }
}
MS2_REPLACE_METHOD(0x1411DD650, CEquipItem, FUN_1411dd650, 120, 0xAA779C63);

// @0x1411dd6d0
void CEquipItem::SetItem(CItem* pItem)
{
    m_spItem.AssignRaw(pItem);
}
MS2_REPLACE_METHOD(0x1411DD6D0, CEquipItem, SetItem, 41, 0xE71DC818);

// @0x1411dd700
NiNodePtr CEquipItem::FindPoint01Node()
{
    for (POSITION pos = m_models.GetHeadPosition(); pos != NULL; m_models.GetNext(pos))
    {
        MS2Ptr<CEquipModel>& spModel = m_models.GetAt(pos);
        NiNodePtr spNode = MODEL(spModel)->FUN_141201bd0("Point01");
        if (spNode)
            return spNode;
    }
    return NiNodePtr(0);
}
MS2_REPLACE_METHOD(0x1411DD700, CEquipItem, FindPoint01Node, 281, 0x1E098B50);

// @0x1411dd820
NiTexturePtr CEquipItem::GetUgcTexture()
{
    return m_spUgcMeshes.get() ? m_spUgcMeshes->FUN_141426d40() : NiTexturePtr(0);
}
MS2_REPLACE_METHOD(0x1411DD820, CEquipItem, GetUgcTexture, 284, 0xE0250037);

// @0x1411dd950
MS2Ptr<CItemUgcMeshContainer> CEquipItem::GetUgcMeshes()
{
    return m_spUgcMeshes;
}
MS2_REPLACE_METHOD(0x1411DD950, CEquipItem, GetUgcMeshes, 67, 0x8A622E97);

// @0x1411dd9a0
void CEquipItem::RequestUgcDownload()
{
    if (m_bUgcPending != 0)
        return;
    if (m_spItem == 0)
        return;
    if (m_spItem->HasCubeTextureMesh() && m_spItem->HasUgcId())
    {
        if (TSingleton<CUgcManager>::GetInstance()->WasDownloadedThisSession(m_spItem->GetUgcInfo()->m_strName) == 0)
            TSingleton<CUgcManager>::GetInstance()->FUN_141884300(m_spItem, m_pPC->GetObjectId());
        SetUgcPending(1);
    }
}
MS2_REPLACE_METHOD(0x1411DD9A0, CEquipItem, RequestUgcDownload, 304, 0x466982C4);

// @0x1411ddae0
void CEquipItem::ApplyUgcImage()
{
    if (!m_spItem->HasCubeTextureMesh())
        return;
    if (!m_spItem->HasUgcId())
        return;
    CString strFile = GetUgcFile();
    if (TSingleton<CUgcManager>::GetInstance()->WasDownloadedThisSession(m_spItem->GetUgcInfo()->m_strName) == 0)
        return;
    CUgcItemPC kItem(m_spItem.get(), m_pPC->GetObjectId());
    if (TSingleton<CUgcManager>::GetInstance()->ApplyImageToPlayerItem(&kItem, strFile) == 0)
        TSingleton<CUgcManager>::GetInstance()->FUN_141884300(m_spItem, m_pPC->GetObjectId());
}
MS2_REPLACE_METHOD(0x1411DDAE0, CEquipItem, ApplyUgcImage, 457, 0xDC1D7EF2);

// @0x1411ddcb0
int CEquipItem::FUN_1411ddcb0()
{
    if (!m_spItem->HasCubeTextureMesh())
        return 1;
    if (!m_spItem->HasUgcId())
        return 1;
    return TSingleton<CUgcManager>::GetInstance()->WasDownloadedThisSession(m_spItem->GetUgcInfo()->m_strName);
}
MS2_REPLACE_METHOD(0x1411DDCB0, CEquipItem, FUN_1411ddcb0, 141, 0x1EE2CF38);

// @0x1411ddd50
CString CEquipItem::GetUgcFile()
{
    if (m_strUgcFile.IsEmpty())
        m_strUgcFile = GetDownloadFilePath(1, m_spItem->GetUgcInfo()->m_strName);
    return m_strUgcFile;
}
MS2_REPLACE_METHOD(0x1411DDD50, CEquipItem, GetUgcFile, 238, 0xBAD18CBE);

// @0x1411dde50
void CEquipItem::AddModel(CEquipModel* pModel)
{
    for (POSITION pos = m_models.GetHeadPosition(); pos != NULL; m_models.GetNext(pos))
    {
        MS2Ptr<CEquipModel>& spModel = m_models.GetAt(pos);
        if (spModel == pModel)
            return;
    }
    MS2Ptr<CEquipModel> spNew(pModel);
    m_models.AddTail(spNew);
}
MS2_REPLACE_METHOD(0x1411DDE50, CEquipItem, AddModel, 184, 0x073EED80);

// @0x1411ddf10
void CEquipItem::RemoveModel(CEquipModel* pModel)
{
    for (POSITION pos = m_models.GetHeadPosition(); pos != NULL; m_models.GetNext(pos))
    {
        MS2Ptr<CEquipModel>& spModel = m_models.GetAt(pos);
        if (spModel == pModel)
        {
            m_models.RemoveAt(pos);
            return;
        }
    }
}
MS2_REPLACE_METHOD(0x1411DDF10, CEquipItem, RemoveModel, 148, 0x00BF91C6);

// @0x1411ddfb0
void CEquipItem::UpdateModels(double fTime)
{
    POSITION pos = m_models.GetHeadPosition();
    while (pos != NULL)
    {
        MS2Ptr<CEquipModel>& spModel = m_models.GetNext(pos);
        spModel->vfunc_19(fTime);
    }
}
MS2_REPLACE_METHOD(0x1411DDFB0, CEquipItem, UpdateModels, 119, 0x2B011AFF);

// @0x1411de030
void CEquipItem::FUN_1411de030()
{
    if (m_spUgcMeshes.get() != 0)
        return;
    if ((m_spItem.get() ? true : false) && m_spItem->HasCubeTextureMesh())
    {
        m_spUgcMeshes.AssignRaw(new CItemUgcMeshContainer());
        m_spUgcMeshes->FUN_141426170(MS2Ptr<CEquipItem>(this));
    }
}
MS2_REPLACE_METHOD(0x1411DE030, CEquipItem, FUN_1411de030, 306, 0xA17A0E80);

// The UCRT's `static __inline memcpy_s` of this TU (kept alive by the pointer below), then its memmove_s.
__declspec(selectany) extern errno_t(__cdecl* const ms2_pfnMemcpyS)(void*, size_t, const void*, size_t) = &memcpy_s;
MS2_EMIT_CRT_MEMMOVE_S();

// Header statics of the following object, included in this mapped unit.
// MS2-RANGE: 0x1400e8680-0x1400e8820 .text$di
// MS2-RANGE: 0x142cad300-0x142cad3b0 .text$yd
static CString s_tailAll("ALL");
static CString s_tailSortNames[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static CString s_tailSkill("skill");
static CString s_tailStun("stun");
static ATL::CAtlMap<unsigned int, CString> s_tailConditions(17, .75f, .25f, 2.25f, 10);
