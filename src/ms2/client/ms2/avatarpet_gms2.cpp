// The preview object of a pet in the global client: its model, its idle animation and its idle effect.
// The global client has a file of its own for the pet (its file statics exist a second time beside those of the avatar), and
// in it the text constructor of the sequence name is expanded, while the avatar file calls it.
// MS2-UNIT: ?\avatarpet_gms2.cpp
#ifdef MS2_GMS2
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"
#include "avatarpc.h"
#include "ms2/ms2recover.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/nipoint3.h"
#include "ms2/client/ms2/itemugcmesh.h"
#include "ms2/placeholder/effectquery.h"
#include "ms2/placeholder/cpetdatatable.h"
#include "ms2/commonfiles/npcdata.h"
#include "ms2/client/ms2/effectservice.h"
#include "ms2/client/ms2/worldservice.h"
#include <NiActorManager.h>
#include <efd/utf8string.h>
// The play call is expanded; the key comparison of its map is called.
#define MS2_GMS2_UTF8_LESS_CALLED
#include "ms2/placeholder/animsvc_gms2.h"

egmAnimation::AnimationService* FUN_141b6f910();
CString FUN_1409a2360(const char* psz, int n);
MS2Ptr<CNpcData> FindNpcData(int nNpcId);

EE_IMPLEMENT_CONCRETE_CLASS_INFO(AvatarPet);

static CString s_strSortTypeName[7] = { "None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd" };
static CString s_strSkillTag("skill");
static CString s_strStunTag("stun");

// The next free object id of the preview pets.
static unsigned int GetFreePetId()
{
    for (unsigned int nId = 0x426; nId < 0x430; nId++)
    {
        if (WorldService::GetInstance()->FindObjectById(nId) == 0)
            return nId;
    }
    return 0;
}

// @gms 0x140556a70 ?CreateAvatarPet@@YAPEAVAvatarPet@@PEAVCItemData@@@Z
AvatarPet* CreateAvatarPet(CItemData* pData)
{
    AvatarPet* pPet = new (efd::MemHint(efd::MemHint::NONE)) AvatarPet(pData);
    if (pPet != 0)
    {
        int nId = GetFreePetId();
        if (nId == 0)
            return 0;
        pPet->vfunc_57();
        pPet->SetObjectId(nId);
        pPet->vfunc_19(NiPoint3::ZERO);
        pPet->vfunc_21(NiPoint3(0.0f, 0.0f, 60.0f));
        return pPet;
    }
    return 0;
}

// @gms 0x140556c10 ??1AvatarPet@@UEAA@XZ
AvatarPet::~AvatarPet()
{
    FUN_1409f9010();
}

// @gms 0x140556c70 ?vfunc_57@AvatarPet@@UEAA_NXZ
bool AvatarPet::vfunc_57()
{
    if (m_spItemData.get() != 0)
    {
        vfunc_62(MS2Ptr<CItemData>(m_spItemData));
        return true;
    }
    return false;
}

// @gms 0x140556cb0 ?vfunc_62@AvatarPet@@UEAAXV?$MS2Ptr@VCItemData@@@@@Z
// The model path is rebuilt from the npc record of the pet.
void AvatarPet::vfunc_62(MS2Ptr<CItemData> spData)
{
    CString strModel(m_strModel);
    if (spData.get() != 0)
    {
        MS2Ptr<CPetData> kPet = TSingleton<CPetDataTable>::GetInstance()->Find(spData->GetPetId());
        if (kPet == 0)
            return;
        int nNpcId = kPet->GetNpcId();
        MS2Ptr<CNpcData> kNpc = FindNpcData(nNpcId);
        if (kNpc.get() != 0)
        {
            char szDir[256];
            memset(szDir, 0, sizeof(szDir));
            _splitpath(kNpc->m_model.m_strKfm, 0, 0, szDir, 0);
            if (szDir == 0)
            {
                return;
            }
            strModel.Format(m_strModelFormat, szDir);
            if (m_spUgcMesh == 0)
                FUN_1410855b0();
            m_fScaleAC = kNpc->m_model.m_fScale;
        }
    }
    m_spItemData = spData;
    if (strModel == GetModelPath())
    {
        FUN_1409f9010();
        FUN_1409f8e10();
    }
    else if (GetEntity() != 0)
    {
        if (m_spUgcMesh.get() != 0)
            m_spUgcMesh.operator->()->Clear();
        ChangeModel(CString(strModel));
        m_bReloading = true;
        if (m_pListener != 0)
            m_pListener->vfunc_3(this);
    }
    else if (spData.get() != 0)
    {
        if (spData->install.preset.IsEmpty())
            SetModelPath(CString(strModel));
        else
            m_str88 = spData->install.preset;
    }
    else
    {
        SetModelPath(CString(strModel));
    }
}

// @gms 0x140557050 ?vfunc_12@AvatarPet@@UEAAXXZ
void AvatarPet::vfunc_12()
{
    CloneCube::vfunc_12();
    if (m_unk_80 != 0)
    {
        reinterpret_cast<Unk_AnimSvc*>(FUN_141b6f910())->PlayAnimation(GetEntityID(), efd::utf8string((const char*)FUN_1409a2360("Idle_A", 0)), 1.0f, true);
    }
    FUN_1409f9010();
    FUN_1409f8e10();
}

// @gms 0x140557360 ??0AvatarPet@@QEAA@PEAVCItemData@@@Z
AvatarPet::AvatarPet(CItemData* pData)
    : CloneCube(MS2Ptr<CItemData>(pData), "urn:gamebryo-animation:UGC_Design_Jeep_01")
{
    m_str88 = "GameObject";
    m_strModelFormat = "urn:gamebryo-animation:%s";
    m_nEffect = 0;
}

// @gms 0x140557420 ?FUN_1409f8e10@AvatarPet@@QEAAXXZ
void AvatarPet::FUN_1409f8e10()
{
    if ((unsigned)m_nEffect > 0)
        return;
    if (m_spItemData == 0)
        return;
    MS2Ptr<CPetData> kPet = TSingleton<CPetDataTable>::GetInstance()->Find(m_spItemData->GetPetId());
    if (kPet == 0)
        return;
    MS2Ptr<CNpcData> kNpc = FindNpcData(kPet->GetNpcId());
    if (kNpc == 0)
        return;
    if (!kNpc->m_basic.m_strKeepEffect.IsEmpty())
    {
        NoticeMessage kRequest;
        kRequest.m_strName = kNpc->m_basic.m_strKeepEffect;
        kRequest.SetActor(GetObjectId());
        kRequest.m_nObject = kNpc->IsBoss() ? 4 : 3;
        m_nEffect = TSingleton<CEffectService>::GetInstance()->FUN_1411a49c0(*reinterpret_cast<Unk_EffectTarget*>(&kRequest));
    }
}

// @gms 0x1405575e0 ?FUN_1409f9010@AvatarPet@@QEAAXXZ
void AvatarPet::FUN_1409f9010()
{
    if ((unsigned int)m_nEffect > 0)
    {
        TSingleton<CEffectService>::GetInstance()->FUN_1411a6060(m_nEffect);
        m_nEffect = 0;
    }
}
#endif  // MS2_GMS2
