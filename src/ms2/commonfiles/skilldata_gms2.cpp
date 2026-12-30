// skilldata_gms2.cpp - a skill with its levels in GMS2 and the table of the skills, see skilldata_gms2.h. The table reads the file of
// a skill when the skill is asked for, not all files at the start. The `@gms` tags are the addresses in the GMS2 client. The file name
// is invented.
// MS2-UNIT: ?\skilldata_gms2.cpp
#ifdef MS2_GMS2
#define MS2_THIS_FILE ""
#define MS2_GMS2_SKIP_CCacheData__ctor 1
#define MS2_GMS2_SKIP_CCacheData__dtor 1
#define MS2_GMS2_SKIP_SkillData__GetLevelData 1
#define MS2_GMS2_SKIP_WorldService__GetLocalPlayer 1
#include <algorithm>
#include <vector>
#include "ms2/commonfiles/skillxml_gms2.h"
#include "ms2/commonfiles/skilloverlapcompare.h"
#include "ms2/commonfiles/jobtable.h"
#include "ms2/commonfiles/filesystem.h"
#include "ms2/commonfiles/logstring.h"
#include "ms2/commonfiles/additionalactionadditional.h"
#include "ms2/client/ms2/filepreload_1.h"
#include "ms2/client/ms2/skilldatatablecli.h"
#include "ms2/fmt/format.h"
#include "ms2/ms2format.h"
#include "ms2/placeholder/clockcriticalsection.h"
#include "ms2/placeholder/fittingdollpc.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/placeholder/tixmldocument.h"
#include "ms2/placeholder/ms2ptr_impl.h"

CFileSystem* GetFileSystem();
void FUN_14028faa0(struct Unk_XmlElement* pRoot, const char* pszElem, const char* pszAttr,
                   std::vector<struct Unk_XmlElement*>& out);     // the child elements of the current features
bool FUN_1411a4800(const CString& strPath, int nPriority);      // preloads one effect file (false: not found)
class CLogString* GetLogString();
void gms2_WriteLog(void* log, int level, int category, const wchar_t* format, const fmt::ArgList& args);
extern int DAT_1439ed00c;

template <class T> inline void Unk_SkillLog(CLogString* log, int level, int category, const wchar_t* format, const T& first)
{
    const fmt::internal::ArgArray<1>::Type args = {fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(first)};
    gms2_WriteLog(log, level, category, format, fmt::ArgList(fmt::internal::make_type(first), args));
}

template <class T, class U> inline void Unk_SkillLog(CLogString* log, int level, int category, const wchar_t* format,
                                                     const T& first, const U& second)
{
    const fmt::internal::ArgArray<2>::Type args = {fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(first),
                                                   fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(second)};
    gms2_WriteLog(log, level, category, format, fmt::ArgList(fmt::internal::make_type(first, second), args));
}

template <class T, class U, class V> inline void Unk_SkillLog(CLogString* log, int level, int category, const wchar_t* format,
                                                              const T& first, const U& second, const V& third)
{
    const fmt::internal::ArgArray<3>::Type args = {fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(first),
                                                   fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(second),
                                                   fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(third)};
    gms2_WriteLog(log, level, category, format, fmt::ArgList(fmt::internal::make_type(first, second, third), args));
}

CLockCriticalSection SkillDataTable::m_cs;
SkillDataTable::SkillMap SkillDataTable::m_skills;
ATL::CAtlMap<unsigned, TPtrValue<SkillDataTable::SkillMap> > SkillDataTable::m_groups;

// @gms 0x140462580 ??0SkillData@@QEAA@XZ
SkillData::SkillData()
    : m_nId(0), m_nMaxLevel(0)
{
}

// @gms 0x140462610 ??1SkillData@@UEAA@XZ
SkillData::~SkillData()
{
}

// @gms 0x140462650 ?GetLevelData@SkillData@@QEAA?AV?$MS2Ptr@VSkillLevelData@@@@G@Z
MS2Ptr<SkillLevelData> SkillData::GetLevelData(unsigned short nLevel)
{
    MS2Ptr<SkillLevelData> spLevel;
    m_levels.Lookup(nLevel, spLevel);
    return spLevel;
}

// @gms 0x1404626a0 ?LoadFile@SkillData@@QEAAHXZ
int SkillData::LoadFile()
{
    CString strPath;
    strPath.Format("./data/xml/skill/%02d/%08u.xml", m_nId / 1000000, m_nId);
    SetPath(strPath);
    TiXmlDocument doc;
    if (GetFileSystem()->LoadXmlFile(&doc, strPath, 0, true, false) == 0)
        return 0;
    TiXmlElement* pRoot = SkillXmlChild(reinterpret_cast<TiXmlElement*>(&doc), "ms2");
    if (pRoot != 0)
    {
        if (m_basic.Load(pRoot) == 0)
            return 0;
        m_basic.m_stateAttr.m_nCooldownKey = (static_cast<unsigned __int64>(m_basic.m_stateAttr.m_nCooldownGroupID) << 32) | m_nId;
        std::vector<struct Unk_XmlElement*> nodes;
        FUN_14028faa0(reinterpret_cast<struct Unk_XmlElement*>(pRoot), "level", "value", nodes);
        for (size_t i = 0; i < nodes.size(); i++)
        {
            TiXmlElement* pLevel = reinterpret_cast<TiXmlElement*>(nodes[i]);
            if (pLevel == 0)
                continue;
            MS2Ptr<SkillLevelData> spLevel = new SkillLevelData;
            spLevel->m_nSkillId = m_nId;
            if (spLevel->Load(pLevel) == 0)
                return 0;
            m_levels.SetAt(spLevel->m_nLevel, spLevel);
            m_nMaxLevel = m_nMaxLevel > spLevel->m_nLevel ? m_nMaxLevel : spLevel->m_nLevel;
        }
    }
    return 1;
}

// Nobody calls it: the name is invented, and it can as well be a method of the class.
// @gms 0x140462a20 ?Unk_LoadSkillText@@YAHPEAVSkillData@@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@Z
int Unk_LoadSkillText(SkillData*, CStringW)
{
    return 0;
}

// @gms 0x140462a40 ?GetSkillData@SkillDataTable@@SA?AV?$MS2Ptr@VSkillData@@@@I@Z
MS2Ptr<SkillData> SkillDataTable::GetSkillData(unsigned nSkillId)
{
    if (nSkillId == 0)
        return 0;
    MS2Ptr<SkillData> spSkill;
    int bReload = 0;
    if (Unk_LockGuard guard = m_cs) {} else
    {
        if (DAT_1439ed00c != 0 && m_skills.Lookup(nSkillId, spSkill))
        {
            if (FUN_1401d1320(spSkill.get()) == 0)
                return spSkill;
            bReload = 1;
            for (unsigned i = 0; i < spSkill->m_basic.m_kinds.m_arrGroupIDs.GetCount(); i++)
            {
                unsigned nGroupId = spSkill->m_basic.m_kinds.m_arrGroupIDs[i];
                TPtrValue<SkillMap> spGroup;
                if (m_groups.Lookup(nGroupId, spGroup))
                    spGroup->RemoveKey(spSkill->m_nId);
            }
        }
    }
    spSkill.AssignRaw(new SkillData);
    spSkill->m_nId = nSkillId;
    if (spSkill->LoadFile() == 0)
        return 0;
    if (Unk_LockGuard guard = m_cs) {} else
    {
        for (unsigned i = 0; i < spSkill->m_basic.m_kinds.m_arrGroupIDs.GetCount(); i++)
        {
            unsigned nGroupId = spSkill->m_basic.m_kinds.m_arrGroupIDs[i];
            TPtrValue<SkillMap> spGroup;
            if (!m_groups.Lookup(nGroupId, spGroup))
            {
                spGroup = Unk_GrNewTag(0);
                m_groups.SetAt(nGroupId, spGroup);
            }
            spGroup->SetAt(spSkill->m_nId, spSkill);
        }
    }
    {
        Unk_LockGuard guard(m_cs);
        MS2Ptr<SkillData> spOther;
        if (m_skills.Lookup(nSkillId, spOther) && bReload == 0)
            return spOther;
        m_skills.SetAt(nSkillId, spSkill);
    }
    return spSkill;
}

// @gms 0x140463100 ?GetSkillLevelData@SkillDataTable@@SA?AV?$MS2Ptr@VSkillLevelData@@@@IG@Z
MS2Ptr<SkillLevelData> SkillDataTable::GetSkillLevelData(unsigned nSkillId, unsigned short nLevel)
{
    MS2Ptr<SkillData> spSkill = GetSkillData(nSkillId);
    if (!spSkill)
        return 0;
    return spSkill->GetLevelData(nLevel);
}

// @gms 0x140463190 ?GetSkillLevelData@SkillDataTable@@SA?AV?$MS2Ptr@VSkillLevelData@@@@AEBUSkillKey@@@Z
MS2Ptr<SkillLevelData> SkillDataTable::GetSkillLevelData(const SkillKey& kKey)
{
    return GetSkillLevelData(kKey.m_nSkillId, kKey.m_nLevel);
}

// @gms 0x1404631c0 ?FindGroup@SkillDataTable@@SA?AV?$TPtrValue@V?$CAtlMap@IV?$MS2Ptr@VSkillData@@@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$MS2Ptr@VSkillData@@@@@3@@ATL@@@@I@Z
TPtrValue<SkillDataTable::SkillMap> SkillDataTable::FindGroup(unsigned nGroupId)
{
    TPtrValue<SkillMap> spGroup;
    Unk_LockGuard guard(m_cs);
    m_groups.Lookup(nGroupId, spGroup);
    return spGroup;
}

// A skill that depends on the weapon stands for the normal attack of the weapon in the hand.
// @gms 0x140463cb0 ?GetWeaponSkillId@SkillDataTable@@SAII@Z
unsigned SkillDataTable::GetWeaponSkillId(unsigned nSkillId)
{
    MS2Ptr<SkillData> spSkill = GetSkillData(nSkillId);
    if (!spSkill || spSkill->m_basic.m_kinds.m_nWeaponDependency == 0)
        return nSkillId;
    PC* pPC = static_cast<PC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pPC != 0)
        return pPC->GetNormalAttackSkillId();
    return nSkillId;
}

// @gms 0x140464d20 ?GetMaxLevel@SkillData@@QEAAGXZ
unsigned short SkillData::GetMaxLevel()
{
    unsigned short nLevel = JobData::GetSkillMaxLevel(m_nId);
    if (nLevel != 0)
        return nLevel;
    return m_nMaxLevel;
}

// @gms 0x140464d50 ?GetFileMaxLevel@SkillData@@QEAAGXZ
unsigned short SkillData::GetFileMaxLevel()
{
    return m_nMaxLevel;
}

// @gms 0x140464d60 ?GetRechargeMaxCount@SkillData@@QEAAIXZ
unsigned SkillData::GetRechargeMaxCount()
{
    if (m_basic.m_stateAttr.m_nRechargeOriginSkillID != 0)
    {
        MS2Ptr<SkillData> spOrigin = SkillDataTable::GetSkillData(m_basic.m_stateAttr.m_nRechargeOriginSkillID);
        if (spOrigin)
            return spOrigin->m_basic.m_stateAttr.m_nRechargeMaxCount;
    }
    return m_basic.m_stateAttr.m_nRechargeMaxCount;
}

// @gms 0x140464dd0 ?GetRechargeId@SkillData@@QEAAIXZ
unsigned SkillData::GetRechargeId()
{
    if (m_basic.m_stateAttr.m_nRechargeOriginSkillID == 0)
        return m_nId;
    MS2Ptr<SkillData> spOrigin = SkillDataTable::GetSkillData(m_basic.m_stateAttr.m_nRechargeOriginSkillID);
    if (!spOrigin)
        return m_nId;
    return spOrigin->m_nId;
}

// Loads the effect files of a skill level and of all skills and additional effects it starts.
// @gms 0x140463270 ?PreloadSkill@SkillDataTableCli@@SAXIGH@Z
void SkillDataTableCli::PreloadSkill(unsigned nSkillId, unsigned short nLevel, int nPriority)
{
    MS2Ptr<SkillData> spSkill = GetSkillData(nSkillId);
    if (spSkill == 0)
        return;
    MS2Ptr<SkillLevelData> spLevel = spSkill->GetLevelData(nLevel);
    if (spLevel == 0)
        return;
    for (int nMotion = 0; nMotion < spLevel->GetMotionCount(); nMotion++)
    {
        SkillMotionData* pMotion = spLevel->GetMotion(nMotion);
        if (!FUN_1411a4800(pMotion->m_property.m_strMotionEffect, nPriority))
            Unk_SkillLog(GetLogString(), 2, 0x134, L"Skill PreLoad Effect Failed (motionEffect) ID:{0}", spSkill->m_nId);
        if (!FUN_1411a4800(pMotion->m_property.m_strSplashInvokeEffect, nPriority))
            Unk_SkillLog(GetLogString(), 2, 0x134, L"Skill PreLoad Effect Failed (splashInvokeEffect) ID:{0}", spSkill->m_nId);
        if (!FUN_1411a4800(pMotion->m_property.m_strLoopEffect, nPriority))
            Unk_SkillLog(GetLogString(), 2, 0x134, L"Skill PreLoad Effect Failed (loopEffect) ID:{0}", spSkill->m_nId);
        if (!FUN_1411a4800(pMotion->m_property.m_strEndEffect, nPriority))
            Unk_SkillLog(GetLogString(), 2, 0x134, L"Skill PreLoad Effect Failed (loopEffect) ID:{0}", spSkill->m_nId);
        if (!FUN_1411a4800(pMotion->m_property.m_strSplashEndEffect, nPriority))
            Unk_SkillLog(GetLogString(), 2, 0x134, L"Skill PreLoad Effect Failed (splashEndEffect) ID:{0}", spSkill->m_nId);
        if (!FUN_1411a4800(pMotion->m_property.m_strSplashDurationCastEffect, nPriority))
            Unk_SkillLog(GetLogString(), 2, 0x134, L"Skill PreLoad Effect Failed (splashDurationCastEffect) ID:{0}", spSkill->m_nId);
        for (POSITION pos = pMotion->m_property.m_mapTagEffects->GetHeadPosition(); pos != NULL;
             pMotion->m_property.m_mapTagEffects->GetNext(pos))
        {
            if (!FUN_1411a4800(pMotion->m_property.m_mapTagEffects->GetValueAt(pos), nPriority))
                Unk_SkillLog(GetLogString(), 2, 0x134, L"Skill PreLoad Effect Failed (tag2Effects) ID:{0} Tag:{1}", spSkill->m_nId,
                             pMotion->m_property.m_mapTagEffects->GetValueAt(pos));
        }
        for (int nAttack = 0; pMotion->GetAttack(nAttack) != 0; nAttack++)
        {
            SkillAttackData* pAttack = pMotion->GetAttack(nAttack);
            if (!FUN_1411a4800(pAttack->m_arrow.m_strEffect, nPriority))
                Unk_SkillLog(GetLogString(), 2, 0x134, L"Skill PreLoad Effect Failed (arrow.effect) ID:{0}", spSkill->m_nId);
            if (!FUN_1411a4800(pAttack->m_arrow.m_strEffectRemain, nPriority))
                Unk_SkillLog(GetLogString(), 2, 0x134, L"Skill PreLoad Effect Failed (arrow.effectRemain) ID:{0}", spSkill->m_nId);
            if (!FUN_1411a4800(pAttack->m_arrow.m_strEffectDestroy, nPriority))
                Unk_SkillLog(GetLogString(), 2, 0x134, L"Skill PreLoad Effect Failed (arrow.effectDestroy) ID:{0}", spSkill->m_nId);
            if (!FUN_1411a4800(pAttack->m_arrow.m_strTargetKeepEffect, nPriority))
                Unk_SkillLog(GetLogString(), 2, 0x134, L"Skill PreLoad Effect Failed (arrow.targetKeepEffect) ID:{0}", spSkill->m_nId);
            if (!FUN_1411a4800(pAttack->m_damage.m_strEffectHit, nPriority))
                Unk_SkillLog(GetLogString(), 2, 0x134, L"Skill PreLoad Effect Failed (damage.effectHit) ID:{0}", spSkill->m_nId);
            if (!FUN_1411a4800(pAttack->m_damage.m_strEffectRemain, nPriority))
                Unk_SkillLog(GetLogString(), 2, 0x134, L"Skill PreLoad Effect Failed (damage.effectRemain) ID:{0}", spSkill->m_nId);
            for (unsigned i = 0; i < pAttack->m_vSkill.GetCount(); i++)
            {
                MS2Ptr<SkillActionSkill> spAction = pAttack->m_vSkill[i];
                if (spAction == 0)
                    continue;
                if (spAction->m_nSplash != 0)
                {
                    for (unsigned j = 0; j < spAction->m_arrSkillID.GetCount(); j++)
                    {
                        if (spAction->m_arrSkillID[j] != nSkillId)
                            TSingleton<CFilePreload>::GetInstance()->FUN_141210540(spAction->m_arrSkillID[j], spAction->m_arrLevel[j],
                                                                                  nPriority);
                    }
                }
                else
                {
                    for (unsigned j = 0; j < spAction->m_arrSkillID.GetCount(); j++)
                        PreloadAdditional(spAction->m_arrSkillID[j], spAction->m_arrLevel[j], nPriority);
                }
            }
        }
    }
    for (unsigned i = 0; i < spLevel->m_vConditionSkill.GetCount(); i++)
    {
        MS2Ptr<SkillActionSkill> spAction = spLevel->m_vConditionSkill[i];
        if (spAction == 0)
            continue;
        if (spAction->m_nSplash != 0)
            continue;
        for (unsigned j = 0; j < spAction->m_arrSkillID.GetCount(); j++)
            PreloadAdditional(spAction->m_arrSkillID[j], spAction->m_arrLevel[j], nPriority);
    }
}

// Looks for skills that start each other without end (0: found one). With a skill all its levels are checked.
// @gms 0x140463d40 ?CheckAdditionalChain@SkillDataTableCli@@SAHV?$MS2Ptr@VSkillData@@@@V?$MS2Ptr@VSkillLevelData@@@@I@Z
int SkillDataTableCli::CheckAdditionalChain(MS2Ptr<SkillData> spSkill, MS2Ptr<SkillLevelData> spLevel, unsigned nDepth)
{
    if (spSkill == 0 && spLevel == 0)
        return 1;
    if (nDepth == 0)
        return 0;
    if (spSkill != 0)
    {
        Unk_SkillLog(GetLogString(), 0xc, 0x13, L"SkillData = {0}, {1}", spSkill->m_nId, nDepth);
        for (POSITION pos = spSkill->m_levels.GetHeadPosition(); pos != NULL; spSkill->m_levels.GetNext(pos))
        {
            MS2Ptr<SkillLevelData> spNext = spSkill->m_levels.GetValueAt(pos);
            if (spNext == 0)
                continue;
            if (CheckAdditionalChain(MS2Ptr<SkillData>(), spNext, nDepth) == 0)
                return 0;
        }
    }
    if (spLevel != 0)
    {
        Unk_SkillLog(GetLogString(), 0xc, 0x13, L"LevelData = {0}, {1}, {2}", spLevel->m_nSkillId, spLevel->m_nLevel, nDepth);
        for (unsigned i = 0; i < spLevel->m_vConditionSkill.GetCount(); i++)
        {
            MS2Ptr<SkillActionSkill> spAction = spLevel->m_vConditionSkill[i];
            if (spAction == 0)
                continue;
            for (unsigned j = 0; j < spAction->m_arrSkillID.GetCount(); j++)
            {
                if (CheckSkillChain(spAction->m_arrSkillID[j], spAction->m_arrLevel[j], spLevel->m_nSkillId, spLevel->m_nLevel,
                                    nDepth) == 0)
                    return 0;
            }
        }
        for (unsigned nMotion = 0; nMotion < spLevel->m_vMotion.GetCount(); nMotion++)
        {
            MS2Ptr<SkillMotionData> spMotion = spLevel->m_vMotion[nMotion];
            if (spMotion == 0)
                continue;
            for (unsigned nAttack = 0; nAttack < spMotion->m_vAttack.GetCount(); nAttack++)
            {
                MS2Ptr<SkillAttackData> spAttack = spMotion->m_vAttack[nAttack];
                if (spAttack == 0)
                    continue;
                for (unsigned i = 0; i < spAttack->m_vSkill.GetCount(); i++)
                {
                    MS2Ptr<SkillActionSkill> spAction = spAttack->m_vSkill[i];
                    if (spAction == 0)
                        continue;
                    if (spAction->m_nSplash != 0)
                    {
                        for (unsigned j = 0; j < spAction->m_arrSkillID.GetCount(); j++)
                        {
                            if (spAction->m_arrSkillID[j] == spLevel->m_nSkillId && spAction->m_arrLevel[j] == spLevel->m_nLevel)
                                return 0;
                            MS2Ptr<SkillLevelData> spNext = GetSkillLevelData(spAction->m_arrSkillID[j], spAction->m_arrLevel[j]);
                            if (spNext == 0)
                                continue;
                            if (CheckAdditionalChain(MS2Ptr<SkillData>(), spNext, nDepth - 1) == 0)
                                return 0;
                        }
                    }
                    else
                    {
                        for (unsigned j = 0; j < spAction->m_arrSkillID.GetCount(); j++)
                        {
                            if (CheckSkillChain(spAction->m_arrSkillID[j], spAction->m_arrLevel[j], spLevel->m_nSkillId,
                                                spLevel->m_nLevel, nDepth) == 0)
                                return 0;
                        }
                    }
                }
            }
        }
    }
    return 1;
}

// The same for an additional effect a skill level starts.
// @gms 0x1404649b0 ?CheckSkillChain@SkillDataTableCli@@SAHIGIGI@Z
int SkillDataTableCli::CheckSkillChain(unsigned nId, unsigned short nLevel, unsigned nSkillId, unsigned short nSkillLevel, unsigned nDepth)
{
    MS2Ptr<AdditionalLevelData> spAdditional = FUN_140aafef0(nId, nLevel);
    if (spAdditional == 0)
        return 1;
    for (unsigned i = 0; i < spAdditional->m_vSkill.GetCount(); i++)
    {
        MS2Ptr<SkillActionSkill> spAction = spAdditional->m_vSkill[i];
        if (spAction == 0)
            continue;
        for (unsigned j = 0; j < spAction->m_arrSkillID.GetCount(); j++)
        {
            if (spAction->m_arrSkillID[j] == nSkillId && spAction->m_arrLevel[j] == nSkillLevel)
                return 0;
            MS2Ptr<SkillLevelData> spNext = GetSkillLevelData(spAction->m_arrSkillID[j], spAction->m_arrLevel[j]);
            if (spNext == 0)
                continue;
            if (CheckAdditionalChain(MS2Ptr<SkillData>(), spNext, nDepth - 1) == 0)
                return 0;
        }
    }
    return 1;
}

// Named by other units; the global client has them inlined.
SkillRangeType SkillData::GetRangeType()
{
    return m_basic.m_kinds.m_eRangeType;
}

ElementType SkillData::GetElement()
{
    return m_basic.m_kinds.m_eElement;
}

bool SkillData::FUN_1407e9de0()
{
    return m_basic.m_kinds.IsPassive() != 0;
}
#endif  // MS2_GMS2
