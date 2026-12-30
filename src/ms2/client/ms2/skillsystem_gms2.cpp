// skillsystem_gms2.cpp - the parts of CSkillSystem the GMS2 client has in another form: every check works on a CSkill (one use of a skill),
// see skill_gms2.h. The rest of the class is in skillslot.cpp. The `@gms` tags are the addresses in the GMS2 client. The file name is
// invented.
// MS2-UNIT: ?\skillsystem_gms2.cpp
#ifdef MS2_GMS2
// Called in the image; a body in sight changes what the compiler knows about the call.
#define MS2_GMS2_SKIP_SkillDataTable__GetSkillData
#define MS2_GMS2_SKIP_SkillData__GetLevelData
#define MS2_GMS2_SKIP_WorldService__GetFieldData
#define MS2_GMS2_SKIP_WorldService__GetLocalPlayer
#define MS2_GMS2_SKIP_WorldService__GetFieldId
#define MS2_GMS2_SKIP_GetServerTick
#define MS2_GMS2_SKIP_CItem__GetData
#define MS2_GMS2_SKIP_FUN_141275260
#define MS2_GMS2_SKIP_IsNearlyEqual
#define MS2_GMS2_SKIP_PCBase__FUN_141670a00
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/client/ms2/skillslot.h"
#include <efd/ServiceManager.h>
#include "ms2/client/ms2/skill_gms2.h"
#include "ms2/ms2recover.h"
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/fittingdollpc.h"
#include "ms2/commonfiles/skilloverlapcompare.h"
#include "ms2/client/ms2/mypc.h"
#include "ms2/client/ms2/pcbase.h"
#include "ms2/client/ms2/inventory.h"
#include "ms2/client/ms2/skillrecord.h"
#include "ms2/placeholder/cmainsystem.h"
#include "ms2/placeholder/cspecialeffectctx.h"
#include "ms2/ms2format.h"
#include "ms2/commonfiles/fielddata.h"
#include "ms2/client/ms2/fielddatacli.h"
#include "ms2/client/ms2/weaponactiontable.h"
#include "ms2/client/ms2/ridee.h"
#include "ms2/client/ms2/gameobjectcontroller.h"

#include "ms2/placeholder/clientconstants.h"
#include "ms2/placeholder/ckeytable.h"
#include "ms2/placeholder/cpetmanager.h"
#include "ms2/commonfiles/additionalactionadditional.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/commonfiles/achievedata.h"
#include "ms2/commonfiles/questdatatable.h"
#include "ms2/commonfiles/skillconfig.h"
#include "ms2/placeholder/cquestmanagercommon.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/client/ms2/additionalclilist.h"
#include "ms2/client/ms2/skilldatatablecli.h"
#include "ms2/client/ms2/physxhelper.h"
#include "ms2/client/ms2/achievemanager.h"
#include "ms2/client/ms2/jobsystemcli.h"
#include "ms2/client/ms2/stateskill.h"
#include "ms2/client/ms2/questmanager_2.h"

// MS2_GMS2_LIB forceinline ATL::CAtlList<unsigned>::AddTailList

int GetServerTick();
unsigned long GetTickCountMs2();
class Unk_AvPhysicsSvc* GetPhysXHelper();
class Unk_140166410* FUN_140166410();                    // the feature manager
__int64 GenerateUniqueId();
void FUN_141275260(int nNotice, int a, int b);            // a system notice by id

void ShowSystemNotice(const CStringW& strText, int a, int b);
int PlaySystemSound(const CString& strSound, const CString& strArg);
CStringW GetStringCommonByKey(const CStringW& strKey);
CStringW BlockFormat(int nId);                            // a text by id
CStringW Name_140218ed0(int value);                       // the name of a dungeon group type
int FUN_14025a620(class Unk_ConstVal* slot);
const int& GetAtOrDefault(const ATL::CAtlArray<int>& arr, int nIndex, const int& nDefault);

extern __int64 DAT_143ab2898;                             // the mesos
extern int DAT_143ab2888;                                 // the dungeon group type of the room
extern int DAT_143ab2914;                                 // the level of the character
extern Unk_Inventory g_143ab2a90;
extern CString DAT_143aea1c0;                             // sound: not enough spirit
extern CString DAT_143aea1c8;                             // sound: not enough stamina
extern CString DAT_143aea1d0;                             // sound: not at this place
extern CString DAT_143aea1d8;                             // sound: wrong weapon
extern CString DAT_143aea1e0;                             // sound: not at this time

// The constants the cast checks read, see skillslot.cpp.
class Unk_SkConst
{
public:
    unsigned char m_pad0[0xbfb0];
    int m_kFlyCast;                                       // +0xbfb0
    unsigned char m_pad1[0xc008 - 0xbfb4];
    float m_kCastReuse;                                   // +0xc008
    unsigned char m_pad2[0xc060 - 0xc00c];
    int m_kCastRepeat;                                    // +0xc060
};

// The movement component of the character, see skillslot.cpp.
class Unk_PCMove
{
public:
    bool IsActionKeyDown(int);
};

class Unk_ItemEquipData : public CItemData { };            // the record CItem::GetData returns
class Unk_PCBaseComp_b18 : public CPtred { };             // the record handed out by PCBase::vfunc_103 (a CSkillRecord)
static CSkillRecord* AsSkillRecord(const MS2Ptr<Unk_PCBaseComp_b18>& sp)
{
    return static_cast<CSkillRecord*>(static_cast<CPtred*>(sp.get()));
}

// Keeps a new object of a skill with its level; 0 when the skill data has no such skill or level.
// @gms 0x140c3da40 ?AddSkill@CSkillSystem@@QEAAHIG@Z
int CSkillSystem::AddSkill(unsigned nSkillId, unsigned short nLevel)
{
    MS2Ptr<CSkill> spNew(new CSkill);
    if (spNew->Init(nSkillId, nLevel) == 0)
        return 0;
    m_mapSkill.SetAt(nSkillId, spNew);
    return 1;
}

// @gms 0x140c3db20 ?GetCastSkillId@CSkillSystem@@QEAAHV?$MS2Ptr@VCSkill@@@@@Z
int CSkillSystem::GetCastSkillId(MS2Ptr<CSkill> spUse)
{
    GameObjectController* pBody = reinterpret_cast<GameObjectController*>(m_pOwner->GetPhysicsBody());
    efd::SmartPointer<Ridee> spRidee(m_pOwner->GetRidee());
    if (spRidee != 0)
    {
        GameObjectController* pRideeBody = reinterpret_cast<GameObjectController*>(spRidee->GetPhysicsBody());
        if (pRideeBody != 0)
            pBody = pRideeBody;
    }
    if ((pBody != 0 && pBody->IsJumping() != 0 && pBody->IsRising() != 0) || m_pOwner->vfunc_99(0) != 0)
        return spUse->m_spSkill->m_basic.m_kinds.m_nJump;
    return spUse->GetSkillId();
}

// @gms 0x140c3dc70 ?GetOutputSkillId@CSkillSystem@@QEAAHV?$MS2Ptr@VCSkill@@@@@Z
int CSkillSystem::GetOutputSkillId(MS2Ptr<CSkill> spUse)
{
    {
        MS2Ptr<Unk_PCBaseComp_b18> spCast = m_pOwner->vfunc_103();
        if (spCast != 0)
            return AsSkillRecord(spCast)->m_spLevel->m_combo.GetOutputSkill(spUse->GetSkillId());
    }
    return spUse->GetSkillId();
}

// @gms 0x140c3dd90 ?GetSkill@CSkillSystem@@QEAA?AV?$MS2Ptr@VCSkill@@@@I@Z
MS2Ptr<CSkill> CSkillSystem::GetSkill(unsigned nSkillId)
{
    unsigned short nLevel = m_pOwner->GetSkillLevel(nSkillId);
    MS2Ptr<CSkill> spUse;
    if (m_mapSkill.Lookup(nSkillId, spUse) || (AddSkill(nSkillId, nLevel) && m_mapSkill.Lookup(nSkillId, spUse)))
    {
        if (spUse != 0 && spUse->GetLevel() != nLevel && spUse->SetLevel(nLevel) == 0)
            return MS2Ptr<CSkill>(nullptr);
    }
    return spUse;
}

// A new use object: with nRemap the running combo and the jump may turn the skill into another one.
// @gms 0x140c3df90 ?MakeSkillUse@CSkillSystem@@QEAA?AV?$MS2Ptr@VCSkill@@@@HGHH_N@Z
MS2Ptr<CSkill> CSkillSystem::MakeSkillUse(int nSkillId, unsigned short nLevel, int nRemap, int nKey, bool bItemSkill)
{
    MS2Ptr<CSkill> spUse = GetSkill(nSkillId);
    if (spUse == 0)
        return MS2Ptr<CSkill>(nullptr);
    MS2Ptr<CSkill> spNew(new CSkill);
    if (nRemap == 0)
    {
        if (nLevel == 0)
            nLevel = m_pOwner->GetSkillLevel(nSkillId);
        if (spNew->Init(nSkillId, nLevel, bItemSkill) == 0)
            return MS2Ptr<CSkill>(nullptr);
    }
    else
    {
        if (nLevel == 0)
            nLevel = spUse->GetLevel();
        if (spNew->Init(GetOutputSkillId(spUse), nLevel, bItemSkill) == 0)
            return MS2Ptr<CSkill>(nullptr);
        if (spNew->Init(GetCastSkillId(spNew), nLevel, bItemSkill) == 0)
            return MS2Ptr<CSkill>(nullptr);
    }
    int nError;
    int nNotice = 0;
    if (CheckUse(spNew, nRemap, nKey, &nError, &nNotice) != 0)
        return spNew;
    if (m_nShowError != 0 && nNotice != 0)
        FUN_141275260(nNotice, 1, 1);
    return MS2Ptr<CSkill>(nullptr);
}

// @gms 0x140c3e1f0 ?CreateSkillRecord@CSkillSystem@@QEAA?AV?$MS2Ptr@VCSkillRecord@@@@HGHHH@Z
MS2Ptr<CSkillRecord> CSkillSystem::CreateSkillRecord(int nSkillId, unsigned short nLevel, int nRemap, int nShow, int nKey)
{
    {
        MS2Ptr<CSkill> spUse = MakeSkillUse(nSkillId, nLevel, nRemap, nKey, false);
        if (spUse != 0)
        {
            MS2Ptr<CSkillRecord> spRecord(new CSkillRecord);
            if (spRecord->Init(GetServerTick(), GenerateUniqueId(), spUse->GetSkillId(), spUse->GetLevel(), 0,
                    efd::Point3::ZERO, efd::Point3::ZERO, efd::Point3::ZERO) != 0)
            {
                if (nShow != 0)
                    m_pOwner->vfunc_100(spRecord, 1);
                spRecord->m_nA4 = nKey;
                return spRecord;
            }
        }
    }
    return MS2Ptr<CSkillRecord>(nullptr);
}

// @gms 0x140c3e450 ?CreateSkillRecord@CSkillSystem@@QEAA?AV?$MS2Ptr@VCSkillRecord@@@@HGHHH_N@Z
MS2Ptr<CSkillRecord> CSkillSystem::CreateSkillRecord(int nSkillId, unsigned short nLevel, int nRemap, int nShow, int nKey, bool bItemSkill)
{
    {
        MS2Ptr<CSkill> spUse = MakeSkillUse(nSkillId, nLevel, nRemap, nKey, bItemSkill);
        if (spUse != 0)
        {
            MS2Ptr<CSkillRecord> spRecord(new CSkillRecord);
            if (spRecord->Init(GetServerTick(), GenerateUniqueId(), spUse->GetSkillId(), spUse->GetLevel(), 0,
                    efd::Point3::ZERO, efd::Point3::ZERO, efd::Point3::ZERO, bItemSkill) != 0)
            {
                if (nShow != 0)
                    m_pOwner->vfunc_100(spRecord, 1);
                spRecord->m_nA4 = nKey;
                return spRecord;
            }
        }
    }
    return MS2Ptr<CSkillRecord>(nullptr);
}

// @gms 0x140c3e6d0 ?FUN_141765a70@CSkillSystem@@QEAAHHPEAH@Z
int CSkillSystem::FUN_141765a70(int nSkillId, int* pError)
{
    MS2Ptr<CSkill> spUse = GetSkill(nSkillId);
    if (spUse == 0)
        return 0;
    return CheckRemapped(spUse, pError);
}

// @gms 0x140c3e760 ?CheckRemapped@CSkillSystem@@QEAAHV?$MS2Ptr@VCSkill@@@@PEAH@Z
int CSkillSystem::CheckRemapped(MS2Ptr<CSkill> spUse, int* pError)
{
    int nOutput = GetOutputSkillId(spUse);
    if (nOutput != 0 && nOutput != spUse->GetSkillId())
    {
        MS2Ptr<CSkill> spOutput = GetSkill(nOutput);
        if (spOutput != 0)
        {
            spOutput->SetLevel(spUse->GetLevel());
            spUse = spOutput;
        }
    }
    if (CheckConditions(spUse) == 0)
        return 0;
    if (CheckCost(spUse, pError) == 0)
        return 0;
    return 1;
}

// @gms 0x140c3e930 ?FUN_141765b80@CSkillSystem@@QEAAHH@Z
int CSkillSystem::FUN_141765b80(int nSkillId)
{
    MS2Ptr<CSkill> spUse = GetSkill(nSkillId);
    if (spUse == 0)
        return 0;
    int nOutput = GetOutputSkillId(spUse);
    if (nOutput != 0 && nOutput != spUse->GetSkillId())
    {
        MS2Ptr<CSkill> spOutput = GetSkill(nOutput);
        if (spOutput != 0)
        {
            spOutput->SetLevel(spUse->GetLevel());
            spUse = spOutput;
        }
    }
    if (CheckConditions(spUse) == 0)
        return 0;
    return 1;
}

// May the use be cast now: the sequence, the reuse time, the cooldown, an item of the quick slot, then the skill it turns into.
// @gms 0x140c3eaa0 ?CheckUse@CSkillSystem@@QEAAHV?$MS2Ptr@VCSkill@@@@HHPEAH1@Z
int CSkillSystem::CheckUse(MS2Ptr<CSkill> spUse, int nRemap, int nKey, int* pError, int* pNotice)
{
    if (nRemap == 0 && spUse->m_spLevel->HasSequenceName() != 0)
        return 0;
    if (nRemap == 1 && spUse->m_spLevel->HasSequenceName() == 0)
        return 0;
    if (spUse->m_spLevel->HasSequenceName() != 0)
    {
        GameObjectController* pBody = reinterpret_cast<GameObjectController*>(m_pOwner->GetPhysicsBody());
        efd::SmartPointer<Ridee> spRidee(m_pOwner->GetRidee());
        if (spRidee != 0)
        {
            GameObjectController* pRideeBody = reinterpret_cast<GameObjectController*>(spRidee->GetPhysicsBody());
            if (pRideeBody != 0)
                pBody = pRideeBody;
        }
        int bInAir = 0;
        if (pBody != 0)
        {
            bInAir = pBody->IsJumping() != 0 && pBody->IsRising() != 0;
            static int s_nFlyCast = FUN_14025a620(reinterpret_cast<Unk_ConstVal*>(&((class Unk_SkConst*)GetClientConstants())->m_kFlyCast));
            if (s_nFlyCast != 0)
                bInAir = pBody->IsJumping();
        }
        if (bInAir == 0 && m_pOwner->vfunc_99(0) != 0 && spUse->m_spSkill->GetState() != 0x1e && spUse->m_spSkill->GetState() != 0x1d
            && spUse->m_spSkill->GetState() != 0x20)
            return 0;
    }
    else
    {
        static float s_fCastReuse = reinterpret_cast<Common::Constants::Value<float>*>(&((class Unk_SkConst*)GetClientConstants())->m_kCastReuse)->Read();
        double dLimit = (double)(m_fLastCastTime + s_fCastReuse);
        if (dLimit >= TSingleton<CMainSystem>::GetInstance()->GetGameTime())
        {
            static int s_nCastRepeat = FUN_14025a620(reinterpret_cast<Unk_ConstVal*>(&((class Unk_SkConst*)GetClientConstants())->m_kCastRepeat));
            if (s_nCastRepeat == 0)
                return 0;
            if (m_nLastCastSkill == spUse->GetSkillId())
                return 0;
        }
    }
    if (spUse->m_spSkill->m_basic.m_kinds.m_nSubType == 4)
    {
        if (m_pOwner->FUN_14165f150() == 0)
            return 0;
        CItem* pHeld = reinterpret_cast<CItem*>(m_pOwner->GetHeldItem());
        if (pHeld == 0)
            return 0;
        if (pHeld->GetData()->objectWeaponSkill.skillId != spUse->GetSkillId())
            return 0;
    }
    if (spUse->m_spSkill->m_basic.m_kinds.m_nSubType == 5 && WorldService::GetInstance()->FUN_141bdb660(4) != 0)
    {
        *pNotice = 0x53b;
        return 0;
    }
    float fCool = FUN_141765fe0(spUse->GetSkillId(), 0);
    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0xae) && spUse->GetSkillId() == 0x4c4b4e3)
    {
        if (static_cast<PC*>(WorldService::GetInstance()->GetLocalPlayer())->GetRidee() != 0)
            fCool = 0.0f;
    }
    int bRecharge = spUse->m_spSkill->GetRechargeMaxCount() != 0;
    if ((bRecharge == 0 && fCool > 0.0f) || (bRecharge != 0 && GetRechargeRemainCount(spUse->m_spSkill) == 0))
    {
        if (spUse->m_spLevel->m_beginCondition.m_nUseCoolDownShowUI != 0)
        {
            if (FUN_141765fe0(spUse->GetSkillId(), 1) > 0.0f)
                *pNotice = 0x54;
            return 0;
        }
        if (m_nCastAllowed == 0)
            return 0;
    }
    if (spUse->IsMainType3() != 0)
    {
        if (nKey != 0)
        {
            int nItemId = TSingleton<CKeyTable>::GetInstance()->GetQuickSlotItemIdByKey(nKey);
            if (g_143ab2a90.HasItemCount(nItemId, 1) == 0)
                return 0;
        }
        MS2Ptr<AdditionalLevelData> spEffect = SkillDataTableCli::FUN_140aafef0(spUse->GetSkillId(), spUse->GetLevel());
        if (spEffect != 0 && spEffect->m_prop.m_recovery.HasValue())
        {
            int nNotice = 0;
            if (spEffect->m_prop.m_recovery.m_nHpValue != 0 || spEffect->m_prop.m_recovery.m_fHpRate != 0.0f)
            {
                if (m_pOwner->FUN_141670a30(4) <= m_pOwner->FUN_141670a00(4))
                {
                    *pError = 4;
                    nNotice = 0x53c;
                }
            }
            else if (spEffect->m_prop.m_recovery.m_nSpValue != 0 || spEffect->m_prop.m_recovery.m_fSpRate != 0.0f)
            {
                if (m_pOwner->FUN_141670a30(7) <= m_pOwner->FUN_141670a00(7))
                {
                    *pError = 7;
                    nNotice = 0x53d;
                }
            }
            else if (spEffect->m_prop.m_recovery.m_nEpValue != 0 || spEffect->m_prop.m_recovery.m_fEpRate != 0.0f)
            {
                if (m_pOwner->FUN_141670a30(10) <= m_pOwner->FUN_141670a00(10))
                {
                    *pError = 10;
                    nNotice = 0x53e;
                }
            }
            if (nNotice != 0)
            {
                *pNotice = nNotice;
                return 0;
            }
        }
    }
    if (CheckRemapped(spUse, pError) == 0)
        return 0;
    return 1;
}

// The next skill of the rotation (0: none). It does not run on survival fields. Here and not in skillslot.cpp: the compiler has to see
// that GetSkill does not keep the pointer it gets.
// @gms 0x140c40870 ?FUN_1417674a0@CSkillSystem@@QEAAHH@Z
int CSkillSystem::FUN_1417674a0(int bAny)
{
    if (!((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x1c))
        return 0;
    if (WorldService::GetInstance()->GetFieldData()->IsSurvivalField())
        return 0;
    if (m_nLapenTick > GetTickCountMs2())
        return 0;
    if (m_spCompact == 0)
        return 0;
    if (!((class Unk_PCMove*)(void*)(m_pOwner->FUN_14166d240()))->IsActionKeyDown((int)m_spCompact->m_30))
    {
        m_nLapenDirty = 1;
        return 0;
    }
    if (((CKeyTable*)GetKeyTable())->IsShortKey(((CKeyTable*)GetKeyTable())->FindKeyByActionAndPriority(m_spCompact->m_30, 0)) != 0)
        return 0;
    ATL::CAtlList<unsigned> lstAll(10);
    lstAll.AddTailList(&m_lstLapenSkills);
    lstAll.AddTailList(&m_lstLapenChains);
    for (POSITION pos = lstAll.GetHeadPosition(); pos != 0; lstAll.GetNext(pos))
    {
        unsigned nSkillId = lstAll.GetAt(pos);
        MS2Ptr<CSkill> spUse = GetSkill(nSkillId);
        if (spUse.IsNull())
            continue;
        if (bAny == 0)
        {
            float fCool = FUN_141765fe0(spUse->GetSkillId(), 0);
            int bRecharge = spUse->m_spSkill->GetRechargeMaxCount() != 0;
            if ((bRecharge == 0 && fCool > 0.0f) || (bRecharge != 0 && GetRechargeRemainCount(spUse->m_spSkill) == 0))
            {
                if (spUse->m_spLevel->m_beginCondition.m_nUseCoolDownShowUI != 0)
                    continue;
                else
                {
                    if (m_nCastAllowed == 0)
                        continue;
                }
            }
        }
        // Only the first failure after the key went down is shown.
        int nShow;
        if (m_nLapenDirty != 0)
            nShow = SetShowError(1);
        else
            nShow = SetShowError(0);
        int nId = spUse->GetSkillId();
        unsigned short nLevel = spUse->GetLevel();
        m_pOwner->FUN_141526c80(nId, nLevel);
        if (spUse->GetSkillId() != nId || spUse->GetLevel() != nLevel)
        {
            spUse = GetSkill(nId);
            if (spUse.IsNull())
                continue;
        }
        int nError;
        if (CheckRemapped(spUse, &nError) != 0)
        {
            SetShowError(nShow);
            return nSkillId;
        }
        if (m_nLapenDirty != 0)
            m_nLapenDirty = 0;
        SetShowError(nShow);
    }
    return 0;
}

// The cooldown and everything the skill takes; pError gets the stat that is too low.
// @gms 0x140c42680 ?CheckCost@CSkillSystem@@QEAAHV?$MS2Ptr@VCSkill@@@@PEAH@Z
int CSkillSystem::CheckCost(MS2Ptr<CSkill> spUse, int* pError)
{
    *pError = 0;
    float fCool = FUN_141765fe0(spUse->GetSkillId(), 0);
    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0xae) && spUse->GetSkillId() == 0x4c4b4e3)
    {
        if (static_cast<PC*>(WorldService::GetInstance()->GetLocalPlayer())->GetRidee() != 0)
            fCool = 0.0f;
    }
    int bRecharge = spUse->m_spSkill->GetRechargeMaxCount() != 0;
    if ((bRecharge == 0 && fCool > 0.0f) || (bRecharge != 0 && GetRechargeRemainCount(spUse->m_spSkill) == 0))
    {
        if (m_nShowError != 0 && spUse->m_spLevel->m_beginCondition.m_nUseCoolDownShowUI != 0)
        {
            if (FUN_141765fe0(spUse->GetSkillId(), 1) > 0.0f)
                FUN_141275260(0x54, 1, 1);
            return 0;
        }
    }
    if (spUse->m_spLevel->m_consume.m_arrStat[10] != 0)
    {
        if (WorldService::GetInstance()->GetFieldData()->m_nUseEPSkill == 0)
        {
            if (m_nShowError != 0)
                FUN_141275260(0x52, 1, 1);
            return 0;
        }
    }
    if (spUse->m_spLevel->m_consume.m_nMoney > DAT_143ab2898)
    {
        if (m_nShowError != 0)
            FUN_141275260(0x34, 1, 1);
        return 0;
    }
    float fRate = reinterpret_cast<AdditionalCliList*>(m_pOwner->FUN_1416749a0())->GetSpConsumeChangeHpRate();
    for (int i = 0; i < 0x23; i++)
    {
        __int64 nCost = spUse->m_spLevel->m_consume.m_arrStat[i];
        if (!IsNearlyEqual(fRate, 0.0f))
        {
            if (i == 4)
            {
                __int64 nSp = CSkill::GetReducedSp(m_pOwner, spUse->m_spLevel->m_nSkillId, spUse->m_spLevel->m_consume.m_arrStat[7]);
                nCost += (__int64)((float)m_pOwner->FUN_141670a30(4) * ((float)nSp * fRate) * 0.01f) + 1;
            }
            else if (i == 7)
                continue;
        }
        if (i == 7)
            nCost = CSkill::GetReducedSp(m_pOwner, spUse->m_spLevel->m_nSkillId, nCost);
        else
            nCost = reinterpret_cast<AdditionalCliList*>(m_pOwner->FUN_1416749a0())->ApplyConsumeRate(i, nCost);
        if (m_pOwner->FUN_141670a00(i) < nCost)
        {
            if (i == 7)
            {
                if (m_nShowError != 0)
                {
                    FUN_141275260(0x47, 1, 0);
                    PlaySystemSound(DAT_143aea1c0, "");
                }
            }
            else if (i == 10)
            {
                if (m_nShowError != 0)
                {
                    FUN_141275260(0x48, 1, 0);
                    PlaySystemSound(DAT_143aea1c8, "");
                }
            }
            *pError = i;
            return 0;
        }
    }
    ATL::CRBMap<unsigned, int>& rItems = spUse->m_spLevel->m_targetItem.m_mapItem;
    for (POSITION pos = rItems.GetHeadPosition(); pos != 0; rItems.GetNext(pos))
    {
        unsigned nItemId = rItems.GetKeyAt(pos);
        int nCount = rItems.GetValueAt(pos);
        int nRank = GetItemRank(nItemId);
        if (spUse->m_bItem)
        {
            if (m_pOwner->FUN_141676a10() == 0)
                return 0;
            if (TSingleton<CPetManager>::GetInstance()->GetInventory()->FUN_140c877e0(nItemId, nRank, nCount) == 0
                && g_143ab2a90.FUN_140a5ed40(nItemId, nRank, nCount) == 0)
                return 0;
        }
        else if (g_143ab2a90.FUN_140a5ed40(nItemId, nRank, nCount) == 0)
            return 0;
    }
    return 1;
}

// MS2_GMS2_LIB noinline ATL::CRBTree<unsigned, skill::NeedItem, ATL::CElementTraits<unsigned>, ATL::CElementTraits<skill::NeedItem> >::GetNext/mutable
// The begin conditions of the skill level. Nothing is changed; with m_nShowError the first failed test says why.
// @gms 0x140c42c60 ?CheckConditions@CSkillSystem@@QEAAHV?$MS2Ptr@VCSkill@@@@@Z
static __forceinline bool HasJobOf(const CSkillSystem& system, const ATL::CAtlArray<unsigned>& arrJob)
{
    if (arrJob.IsEmpty())
        return true;
    for (unsigned i = 0; i < arrJob.GetCount(); i++)
    {
        if (system.m_pOwner->GetJobSystem()->FindJobClass(arrJob[i]) != 0)
            return true;
    }
    return false;
}
static __forceinline bool HasEffectsOf(const CSkillSystem& system, const ATL::CAtlArray<unsigned>& arrEffect)
{
    if (arrEffect.IsEmpty())
        return true;
    for (unsigned i = 0; i < arrEffect.GetCount(); i++)
    {
        if (reinterpret_cast<AdditionalCliList*>(system.m_pOwner->FUN_1416749a0())->HasEnabledWithId(arrEffect[i]) == 0)
            return false;
    }
    return true;
}
static __forceinline bool HasWeaponOf(const CSkillSystem& system, const MS2Ptr<CWeaponAction>& spHeld, ATL::CAtlArray<skill::Weapon>& arrWeapon, int& nBlocked)
{
    for (unsigned i = 0; i < arrWeapon.GetCount(); i++)
    {
        skill::Weapon* pWeapon = &arrWeapon[i];
        if (spHeld != 0 && (spHeld->m_nRightHand == pWeapon->m_nRightHand || pWeapon->m_nRightHand == 0)
            && (spHeld->m_nLeftHand == pWeapon->m_nLeftHand || pWeapon->m_nLeftHand == 0))
        {
            if (pWeapon->m_nRightHand != 0)
            {
                if (reinterpret_cast<AdditionalCliList*>(system.m_pOwner->FUN_1416749a0())->IsItemSlotDisabled(5))
                {
                    nBlocked = 1;
                    continue;
                }
            }
            if (pWeapon->m_nLeftHand != 0)
            {
                if (reinterpret_cast<AdditionalCliList*>(system.m_pOwner->FUN_1416749a0())->IsItemSlotDisabled(4))
                {
                    nBlocked = 1;
                    continue;
                }
            }
            return true;
        }
    }
    return false;
}
static __forceinline int CheckMapCodes(CSkillSystem& system, skill::BeginCondition& rCond)
{
    if (!rCond.m_arrRequireMapCodes.IsEmpty())
    {
        int nMapId = WorldService::GetInstance()->GetFieldId();
        int bFound = 0;
        for (unsigned i = 0; i < rCond.m_arrRequireMapCodes.GetCount(); i++)
        {
            int nCode = rCond.m_arrRequireMapCodes[i];
            if (nCode == 0)
                continue;
            if (nMapId == nCode)
            {
                bFound = 1;
                break;
            }
        }
        if (bFound == 0)
        {
            if (system.m_nShowError != 0)
            {
                FUN_141275260(0x52, 1, 1);
                PlaySystemSound(DAT_143aea1d0, "");
            }
            return 0;
        }
    }
    return 1;
}
static __forceinline int CheckEffectGroups(CSkillSystem& system, skill::BeginCondition& rCond)
{
    if (!rCond.m_arrHasNotAdditionalEffectGroup.IsEmpty())
    {
        for (unsigned i = 0; i < rCond.m_arrHasNotAdditionalEffectGroup.GetCount(); i++)
        {
            int nGroup = rCond.m_arrHasNotAdditionalEffectGroup[i];
            if (reinterpret_cast<AdditionalCliList*>(system.m_pOwner->FUN_1416749a0())->HasEnabledInGroup(nGroup) != 0)
            {
                if (system.m_nShowError != 0)
                    FUN_141275260(0x58, 1, 1);
                return 0;
            }
        }
    }
    return 1;
}
int CSkillSystem::CheckConditions(MS2Ptr<CSkill> spUse)
{
    if (m_nShowError != 0 && (m_pOwner->IsDeadState() != 0 || m_pOwner->FUN_140bac4d0() != 0))
    {
        FUN_141275260(0x53, 1, 1);
        return 0;
    }
    SkillData* pSkill = spUse->m_spSkill.get();
    SkillLevelData* pLevel = spUse->m_spLevel.get();
    skill::BeginCondition& rCond = pLevel->m_beginCondition;
    if (pSkill->GetState() == 0x1e)
    {
        int nFieldId = WorldService::GetInstance()->GetFieldId();
        MS2Ptr<CFieldData> spField = CFieldData::FindField(nFieldId, 0);
        if (DAT_143ab2914 < 0x32 || spUse->GetSkillId() != 0x12fa66b)
        {
            if (CFieldData::FUN_140374410(nFieldId) && WorldService::GetInstance()->FUN_141bdb660(6) != 0 && m_nShowError != 0)
            {
                FUN_141275260(0x52, 1, 1);
                PlaySystemSound(DAT_143aea1d0, "");
                return 0;
            }
            if (spField != 0 && spField->m_nCheckFly == 0)
            {
                if (m_nShowError != 0)
                {
                    FUN_141275260(0x52, 1, 1);
                    PlaySystemSound(DAT_143aea1d0, "");
                }
                return 0;
            }
        }
    }
    else if (pSkill->GetState() == 0x1d)
    {
        MS2Ptr<CFieldData> spField = CFieldData::FindField(WorldService::GetInstance()->GetFieldId(), 0);
        if (spField != 0 && spField->m_nCheckClimb == 0)
        {
            if (m_nShowError != 0)
            {
                FUN_141275260(0x52, 1, 1);
                PlaySystemSound(DAT_143aea1d0, "");
            }
            return 0;
        }
        if (WorldService::GetInstance()->FUN_141bdb660(1) != 0)
        {
            if (m_nShowError != 0)
            {
                ShowSystemNotice(BlockFormat(0x5e), 1, 1);
                PlaySystemSound(DAT_143aea1d0, "");
            }
            return 0;
        }
    }
    if (!pSkill->m_basic.m_kinds.IsFree() && !pSkill->m_basic.m_kinds.HasEmotion() && WorldService::GetInstance()->FUN_141bdb660(2) != 0
        && pSkill->GetState() != 0x1d)
    {
        if (m_nShowError != 0)
        {
            ShowSystemNotice(BlockFormat(0x60), 1, 1);
            PlaySystemSound(DAT_143aea1d0, "");
        }
        return 0;
    }
    if (rCond.m_nLevel > m_pOwner->vfunc_78())
    {
        if (m_nShowError != 0)
            FUN_141275260(0xe2, 1, 1);
        return 0;
    }
    int nGender = rCond.m_nGender;
    if (nGender != 2 && nGender != m_pOwner->GetGender())
    {
        if (m_nShowError != 0)
            FUN_141275260(0x2d, 1, 1);
        return 0;
    }
    if (!HasJobOf(*this, rCond.m_arrJob))
    {
        if (m_nShowError != 0)
            FUN_141275260(0x2f, 1, 1);
        return 0;
    }
    if (!HasEffectsOf(*this, rCond.m_arrRequireEffect))
    {
        if (m_nShowError != 0)
            FUN_141275260(0x56, 1, 1);
        return 0;
    }
    if (rCond.m_nMoney > DAT_143ab2898)
    {
        if (m_nShowError != 0)
            FUN_141275260(0x34, 1, 1);
        return 0;
    }
    if (rCond.m_nOnlyShadowWorld != 0)
    {
        if (WorldService::GetInstance()->GetFieldData()->GetShadowContinent() == 0)
        {
            if (m_nShowError != 0)
                FUN_141275260(0x55, 1, 1);
            return 0;
        }
    }
    if (rCond.m_nOnlyFlyableMap != 0)
    {
        if (WorldService::GetInstance()->GetFieldData()->m_nCheckFly == 0)
        {
            if (m_nShowError != 0)
                FUN_141275260(0x52, 1, 1);
            return 0;
        }
    }
    if (CheckMapCodes(*this, rCond) == 0)
        return 0;
    if (!rCond.m_arrRequireMapContinentCodes.IsEmpty())
    {
        int bFound = 0;
        int nMapId = WorldService::GetInstance()->GetFieldId();
        MS2Ptr<CFieldData> spField = CFieldData::FindField(nMapId, 0);
        if (spField != 0)
        {
            for (unsigned i = 0; i < rCond.m_arrRequireMapContinentCodes.GetCount(); i++)
            {
                int nCode = rCond.m_arrRequireMapContinentCodes[i];
                if (nCode == 0)
                    continue;
                if (spField->m_nContinentCode == nCode)
                {
                    bFound = 1;
                    break;
                }
            }
        }
        if (bFound == 0)
        {
            if (m_nShowError != 0)
            {
                FUN_141275260(0x52, 1, 1);
                PlaySystemSound(DAT_143aea1d0, "");
            }
            return 0;
        }
    }
    if (!rCond.m_arrRequireDungeonRoomGroupTypes.IsEmpty())
    {
        int bFound = 0;
        CStringW strName = Name_140218ed0(DAT_143ab2888);
        for (unsigned i = 0; i < rCond.m_arrRequireDungeonRoomGroupTypes.GetCount(); i++)
        {
            CStringW strType = rCond.m_arrRequireDungeonRoomGroupTypes[i];
            if (strType.IsEmpty())
                continue;
            if (strName.CompareNoCase(strType) == 0)
            {
                bFound = 1;
                break;
            }
        }
        if (bFound == 0)
        {
            if (m_nShowError != 0)
            {
                FUN_141275260(0x52, 1, 1);
                PlaySystemSound(DAT_143aea1d0, "");
            }
            return 0;
        }
    }
    if (rCond.m_nAllowMapleSurvival == 0)
    {
        if (WorldService::GetInstance()->GetFieldData()->IsSurvivalField())
        {
            if (m_nShowError != 0)
            {
                FUN_141275260(0x52, 1, 1);
                PlaySystemSound(DAT_143aea1d0, "");
            }
            return 0;
        }
    }
    if (rCond.m_nRequireFieldMissionAllComplete != 0)
    {
        int nFieldId = WorldService::GetInstance()->GetFieldId();
        ATL::CAtlArray<unsigned> arrQuest;
        TSingleton<QuestDataTable>::GetInstance()->GetQuestIdsByMap(nFieldId, arrQuest);
        if (arrQuest.GetCount() == 0)
        {
            if (m_nShowError != 0)
                FUN_141275260(0x58, 1, 1);
            return 0;
        }
        for (unsigned i = 0; i < arrQuest.GetCount(); i++)
        {
            if (m_pOwner->GetQuestManager()->IsQuestRewarded(arrQuest[i]) == 0)
            {
                if (m_nShowError != 0)
                    FUN_141275260(0x58, 1, 1);
                return 0;
            }
        }
    }
    if (CheckEffectGroups(*this, rCond) == 0)
        return 0;
    if (!rCond.m_arrRequireAchieveCodes.IsEmpty())
    {
        for (unsigned i = 0; i < rCond.m_arrRequireAchieveCodes.GetCount(); i++)
        {
            int nCode = rCond.m_arrRequireAchieveCodes[i];
            if (nCode == 0)
                continue;
            MS2Ptr<CAchieveData> spAchieve = GetAchieveData(nCode);
            if (spAchieve == 0)
                return 0;
            int nGrade = GetAtOrDefault(rCond.m_arrRequireAchieveGrades, i, spAchieve->m_nMaxGrade);
            if (TSingleton<CAchieveManager>::GetInstance()->IsGradeCleared(nCode, nGrade) == 0)
            {
                if (m_nShowError != 0)
                    FUN_141275260(0x59, 1, 1);
                return 0;
            }
        }
    }
    if (m_pOwner->IsBattleRiding() != 0 && rCond.m_nAllowBattleRidingState == 0)
    {
        if (m_nShowError != 0)
            FUN_141275260(0x58, 1, 1);
        return 0;
    }
    if (m_pOwner->IsBattleRiding() == 0 && rCond.m_nOnlyBattleRidingState != 0)
    {
        if (m_nShowError != 0)
            FUN_141275260(0x58, 1, 1);
        return 0;
    }
    if (!rCond.m_arrRequireMapCategoryCodes.IsEmpty())
    {
        MS2Ptr<CFieldData> spField = CFieldData::FindField(WorldService::GetInstance()->GetFieldId(), 0);
        if (spField == 0)
            return 0;
        int bFound = 0;
        for (unsigned i = 0; i < rCond.m_arrRequireMapCategoryCodes.GetCount(); i++)
        {
            int nCode = rCond.m_arrRequireMapCategoryCodes[i];
            if (nCode == 0)
                continue;
            if (spField->m_nMapCategoryCode == nCode)
            {
                bFound = 1;
                break;
            }
        }
        if (bFound == 0)
        {
            if (m_nShowError != 0)
            {
                FUN_141275260(0x52, 1, 1);
                PlaySystemSound(DAT_143aea1d0, "");
            }
            return 0;
        }
    }
    if (spUse->m_spLevel->m_glide.m_bOnGroundDisable)
    {
        int bBlocked = 0;
        if (m_pOwner->FUN_141671a30() != 0)
            bBlocked = 1;
        NiPoint3 kPos = m_pOwner->vfunc_18();
        float fDist = 0.0f;
        if (((class CPhysXHelper*)GetPhysXHelper())->GetGroundDistance(reinterpret_cast<const efd::Point3&>(kPos), &fDist, 200.0f) != 0 && fDist < 100.0f)
            bBlocked = 1;
        if (bBlocked != 0)
        {
            if (m_nShowError != 0)
                FUN_141275260(0x58, 1, 1);
            return 0;
        }
    }
    for (POSITION pos = rCond.m_mapItem.GetHeadPosition(); pos != 0; rCond.m_mapItem.GetNext(pos))
    {
        unsigned nItemId = rCond.m_mapItem.GetKeyAt(pos);
        skill::NeedItem kNeed = rCond.m_mapItem.GetValueAt(pos);
        if (g_143ab2a90.FUN_140a5ed40(nItemId, kNeed.m_nRank, kNeed.m_nCount) == 0)
            return 0;
    }
    for (int i = 0; i < 0x23; i++)
    {
        __int64 nNeed = rCond.m_arrStat[i];
        __int64 nHave = m_pOwner->FUN_141670a00(i);
        if (i == 7)
            nNeed = CSkill::GetReducedSp(m_pOwner, spUse->m_spLevel->m_nSkillId, nNeed);
        else
            nNeed = reinterpret_cast<AdditionalCliList*>(m_pOwner->FUN_1416749a0())->ApplyConsumeRate(i, nNeed);
        if (nNeed > 0 && nNeed > nHave)
        {
            if (m_nShowError != 0)
            {
                if (i == 7)
                {
                    FUN_141275260(0x47, 1, 0);
                    PlaySystemSound(DAT_143aea1c0, "");
                }
                else
                    FUN_141275260(0x30, 1, 1);
            }
            return 0;
        }
    }
    if (rCond.m_nTarget != 0)
    {
        if (StateSkill::FUN_1417e93a0(m_pOwner, spUse->m_spSkill, spUse->m_spLevel, 1, 0) == 0)
        {
            if (m_nShowError != 0)
                FUN_141275260(0x2e, 1, 1);
            return 0;
        }
    }
    if (m_pOwner->GetLapenshardSkillLevel(spUse->GetSkillId()) != 0)
    {
        if (CFieldData::FUN_1403744a0(WorldService::GetInstance()->GetFieldId()))
        {
            if (m_nShowError != 0)
            {
                FUN_141275260(0x52, 1, 1);
                PlaySystemSound(DAT_143aea1d0, "");
            }
            return 0;
        }
    }
    if (!rCond.m_arrWeapon.IsEmpty())
    {
        int bBlocked = 0;
        MS2Ptr<CWeaponAction> spHeld = m_pOwner->GetWeaponAction();
        if (!HasWeaponOf(*this, spHeld, rCond.m_arrWeapon, bBlocked))
        {
            if (m_nShowError != 0 && bBlocked == 0)
            {
                FUN_141275260(0x470, 1, 1);
                PlaySystemSound(DAT_143aea1d8, "");
            }
            return 0;
        }
    }
    if (pSkill->m_basic.m_kinds.m_nSubType == 8)
    {
        if (WorldService::GetInstance()->FindPetByKind(reinterpret_cast<const Vector3&>(static_cast<const NiPoint3&>(m_pOwner->vfunc_18())), m_pOwner->GetObjectId()) != 0)
        {
            if (m_nShowError != 0)
            {
                ShowSystemNotice(GetStringCommonByKey(L"s_err_cannot_use_here_pet_trap"), 1, 1);
                PlaySystemSound(DAT_143aea1d0, "");
            }
            return 0;
        }
    }
    unsigned nMask = m_pOwner->GetSkillUseDisableMask();
    if (nMask != 0 && (nMask & (1 << pSkill->m_basic.m_kinds.m_nSubType)) != 0)
    {
        if (m_nShowError != 0)
        {
            FUN_141275260(0x58, 1, 1);
            PlaySystemSound(DAT_143aea1e0, "");
        }
        return 0;
    }
    if (reinterpret_cast<AdditionalCliList*>(m_pOwner->FUN_1416749a0())->IsSkillUseDisabled(spUse->m_spSkill->m_nId) != 0)
    {
        if (m_nShowError != 0)
        {
            FUN_141275260(0x58, 1, 1);
            PlaySystemSound(DAT_143aea1e0, "");
        }
        return 0;
    }
    if (pSkill->m_basic.m_kinds.m_nSubType == 4)
    {
        if (m_pOwner->FUN_14165f150() == 0)
            return 0;
        CItem* pHeld = reinterpret_cast<CItem*>(m_pOwner->GetHeldItem());
        if (pHeld == 0)
            return 0;
        if (pHeld->GetData()->objectWeaponSkill.skillId != spUse->GetSkillId())
            return 0;
    }
    return 1;
}
#endif  // MS2_GMS2
