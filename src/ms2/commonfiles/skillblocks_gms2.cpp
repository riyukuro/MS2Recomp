// skillblocks_gms2.cpp - the parts of a skill level in GMS2 (push, target items, cost, combo, auto targeting, change of the skill, magic
// control) and the skill an attack or a level triggers, see skilldata_gms2.h. The `@gms` tags are the addresses in the GMS2 client. The
// file name is invented.
// MS2-UNIT: ?\skillblocks_gms2.cpp
#ifdef MS2_GMS2
#define MS2_THIS_FILE ""
#include "ms2/commonfiles/skillxml_gms2.h"
#include "ms2/commonfiles/skilloverlapcompare.h"

float FromPercent(float fValue);
#include "ms2/fmt/format.h"
class CLogString;
class CLogString* GetLogString();
void gms2_WriteLog(void* log, int level, int category, const wchar_t* format, const fmt::ArgList& args);
const CString& GetStatName(unsigned nStat);
// MS2_GMS2_LIB noinline ATL::CAtlArray<int>::GrowBuffer

// @gms 0x140464f30 ??0Push@skill@@QEAA@XZ
skill::Push::Push()
{
    m_fUp = 0;
    m_fBack = 0;
}

// @gms 0x140464f50 ?vfunc_0@Push@skill@@UEAAHXZ
int skill::Push::vfunc_0()
{
    return 1;
}

// @gms 0x140464f60 ?LoadPush@Push@skill@@QEAAHPEAVTiXmlElement@@@Z
int skill::Push::LoadPush(TiXmlElement* pElem)
{
    TiXmlElement* p = SkillXmlChild(pElem, "push");
    if (p != 0)
    {
        XmlGetAttr(p, "up", m_fUp);
        XmlGetAttr(p, "back", m_fBack);
    }
    return 1;
}

// @gms 0x140464fe0 ??0TargetItem@skill@@QEAA@XZ
skill::TargetItem::TargetItem()
{
    m_bConsumeByPetTrap = 0;
    m_mapItem.RemoveAll();
}

// @gms 0x140465030 ?vfunc_0@TargetItem@skill@@UEAAHXZ
int skill::TargetItem::vfunc_0()
{
    return 1;
}

// @gms 0x140465040 ?Load@TargetItem@skill@@QEAAHPEAVTiXmlElement@@@Z
int skill::TargetItem::Load(TiXmlElement* pElem)
{
    TiXmlElement* p = SkillXmlChild(pElem, "targetItem");
    if (p != 0)
    {
        for (TiXmlElement* pItem = SkillXmlChild(p, "item"); pItem != 0; pItem = SkillXmlNext(pItem, "item"))
        {
            unsigned nId = 0;
            int nCount = 0;
            XmlGetAttr(pItem, "id", nId);
            XmlGetAttr(pItem, "count", nCount);
            m_mapItem.SetAt(nId, nCount);
        }
        XmlGetBool(p, "consumeByPetTrap", m_bConsumeByPetTrap);
    }
    return 1;
}

// @gms 0x140465200 ??0Consume@skill@@QEAA@XZ
skill::Consume::Consume()
    : m_nMoney(0)
{
    m_bUseItem = 0;
    m_fHpRate = 0;
    m_arrStat.SetAtGrow(0x22, 0);                   // 0x23 entries: one per stat
}

// @gms 0x140465260 ?vfunc_0@Consume@skill@@UEAAHXZ
int skill::Consume::vfunc_0()
{
    return 1;
}

// @gms 0x140465270 ?Load@Consume@skill@@QEAAHPEAVTiXmlElement@@@Z
int skill::Consume::Load(TiXmlElement* pElem)
{
    TiXmlElement* p = SkillXmlChild(pElem, "consume");
    if (p != 0)
    {
        XmlGetAttr(p, "money", m_nMoney);
        XmlGetBool(p, "useItem", m_bUseItem);
        XmlGetAttr(p, "hpRate", m_fHpRate);
        TiXmlElement* pStat = SkillXmlChild(p, "stat");
        if (pStat != 0)
        {
            for (unsigned i = 0; i < m_arrStat.GetCount(); i++)
            {
                CString strName = GetStatName(i);
                XmlGetAttr(pStat, strName, m_arrStat[i]);
            }
        }
    }
    return 1;
}

// @gms 0x1404653a0 ??0SkillActionSkill@@QEAA@XZ
SkillActionSkill::SkillActionSkill()
    : m_nSplash(0), m_nOverlapCount(1), m_nSkillTarget(0), m_nSkillOwner(0), m_nDelay(0), m_nInterval(0), m_nRemoveDelay(0), m_nImmediateActive(0), m_nFireCount(1), m_nNonTargetActive(0), m_nUseDirection(0), m_nOnlySensingActive(0), m_nActiveByIntervalTick(0), m_nRandomCast(0), m_nDependOnCasterState(0), m_nDependOnDamageCount(0), m_nIndependent(0), m_nChain(0), m_fChainDistance(150.0f)
{
}

// @gms 0x140465480 ?vfunc_0@SkillActionSkill@@UEAAHXZ
int SkillActionSkill::vfunc_0()
{
    return 1;
}

// @gms 0x140465490 ?Load@SkillActionSkill@@QEAAHPEAVTiXmlElement@@@Z
int SkillActionSkill::Load(TiXmlElement* pElem)
{
    XmlGetAttr(pElem, "splash", m_nSplash);
    XmlGetAttr(pElem, "randomCast", m_nRandomCast);
    XmlSplitImpl(Unk_ReadString((class Unk_XmlNode*)pElem, "level", CString("")), m_arrLevel, ",");
    XmlSplit(Unk_ReadString((class Unk_XmlNode*)pElem, "skillID", CString("")), m_arrSkillID, ",");
    XmlSplit(Unk_ReadString((class Unk_XmlNode*)pElem, "linkSkillID", CString("")), m_arrLinkSkillID, ",");
    XmlGetAttr(pElem, "overlapCount", m_nOverlapCount);
    XmlGetAttr(pElem, "skillTarget", m_nSkillTarget);
    XmlGetAttr(pElem, "skillOwner", m_nSkillOwner);
    if (m_nSkillOwner == 0)
        m_nSkillOwner = 1;
    XmlGetAttr(pElem, "delay", (unsigned long&)m_nDelay);
    XmlGetAttr(pElem, "removeDelay", (unsigned long&)m_nRemoveDelay);
    XmlGetAttr(pElem, "interval", (unsigned long&)m_nInterval);
    XmlGetAttr(pElem, "immediateActive", m_nImmediateActive);
    XmlGetAttr(pElem, "fireCount", m_nFireCount);
    XmlGetAttr(pElem, "nonTargetActive", m_nNonTargetActive);
    XmlGetAttr(pElem, "useDirection", m_nUseDirection);
    XmlGetAttr(pElem, "onlySensingActive", m_nOnlySensingActive);
    XmlGetAttr(pElem, "dependOnCasterState", m_nDependOnCasterState);
    XmlGetAttr(pElem, "activeByIntervalTick", m_nActiveByIntervalTick);
    XmlGetAttr(pElem, "dependOnDamageCount", m_nDependOnDamageCount);
    XmlGetAttr(pElem, "independent", m_nIndependent);
    m_nChain = GetIntAttr(pElem, "chain", 0);
    m_fChainDistance = GetFloatAttr(pElem, "chainDistance", 150.0f);
    return m_beginCondition.Load(pElem) != 0;
}

// @gms 0x140465840 ??0Combo@skill@@QEAA@XZ
skill::Combo::Combo()
{
    m_bDisableChargingAttackSkipFrame = 0;
    m_bComboSkill = 0;
    m_bChargingSkill = 0;
    m_nComboOriginSkill = 0;
    m_mapSkill.RemoveAll();
    m_nNpcComboSkillID = 0;
    m_nNpcComboSkillLevel = 1;
}

// @gms 0x140465940 ?vfunc_0@Combo@skill@@UEAAHXZ
int skill::Combo::vfunc_0()
{
    return 1;
}

// @gms 0x140465950 ?Load@Combo@skill@@QEAAHPEAVTiXmlElement@@@Z
int skill::Combo::Load(TiXmlElement* pElem)
{
    TiXmlElement* p = SkillXmlChild(pElem, "combo");
    if (p != 0)
    {
        XmlGetAttr(p, "comboSkill", m_bComboSkill);
        XmlGetAttr(p, "chargingSkill", m_bChargingSkill);
        XmlGetAttr(p, "comboOriginSkill", m_nComboOriginSkill);
        XmlGetAttr(p, "npcComboSkillID", m_nNpcComboSkillID);
        XmlGetAttr(p, "npcComboSkillLevel", m_nNpcComboSkillLevel);
        XmlGetBool(p, "disableChargingAttackSkipFrame", m_bDisableChargingAttackSkipFrame);
        ATL::CAtlArray<CString> arrInput;
        ATL::CAtlArray<CString> arrOutput;
        Unk_SplitA(Unk_ReadString((class Unk_XmlNode*)p, "inputSkill", CString("")), &arrInput, ",");
        Unk_SplitA(Unk_ReadString((class Unk_XmlNode*)p, "outputSkill", CString("")), &arrOutput, ",");
        if (arrInput.GetCount() != arrOutput.GetCount())
        {
            // "the numbers of inputs and outputs differ"
            gms2_WriteLog(GetLogString(), 1, 0x13, L"skill::Combo::m_table inputs/outputs\xc758 \xac2f\xc218\xac00 \xb2e4\xb984", fmt::ArgList());
            return 0;
        }
        for (unsigned i = 0; i < arrInput.GetCount(); i++)
            m_mapSkill.SetAt(atoi(arrInput[i]), atoi(arrOutput[i]));
    }
    return 1;
}

// @gms 0x140465cf0 ?GetOutputSkill@Combo@skill@@QEAAII@Z
unsigned skill::Combo::GetOutputSkill(unsigned nSkill)
{
    unsigned nOutput;
    if (m_mapSkill.Lookup(nSkill, nOutput))
        return nOutput;
    return nSkill;
}

// @gms 0x140465d30 ?IsOutputSkill@Combo@skill@@QEAAHI@Z
int skill::Combo::IsOutputSkill(unsigned nSkill)
{
    if (m_mapSkill.GetCount() == 0)
        return 0;
    for (POSITION pos = m_mapSkill.GetStartPosition(); pos != 0; m_mapSkill.GetNext(pos))
    {
        if (m_mapSkill.GetValueAt(pos) == nSkill)
            return 1;
    }
    return 0;
}

// @gms 0x140465de0 ?GetOutputSkills@Combo@skill@@QEAAHAEAV?$CAtlArray@HV?$CElementTraits@H@ATL@@@ATL@@@Z
int skill::Combo::GetOutputSkills(ATL::CAtlArray<int>& arr)
{
    if (m_mapSkill.GetCount() == 0)
        return 0;
    for (POSITION pos = m_mapSkill.GetStartPosition(); pos != 0; m_mapSkill.GetNext(pos))
        arr.Add(m_mapSkill.GetValueAt(pos));
    return 1;
}

// @gms 0x140465ef0 ??0AutoTargeting@skill@@QEAA@XZ
skill::AutoTargeting::AutoTargeting()
{
    m_fMaxDegree = 210.0f;
    m_fMaxDistance = 0;
    m_fMaxHeight = 0;
    m_nUseMove = 0;
}

// @gms 0x140465f20 ?vfunc_0@AutoTargeting@skill@@UEAAHXZ
int skill::AutoTargeting::vfunc_0()
{
    return 1;
}

// @gms 0x140465f30 ?Load@AutoTargeting@skill@@QEAAHPEAVTiXmlElement@@@Z
int skill::AutoTargeting::Load(TiXmlElement* pElem)
{
    TiXmlElement* p = SkillXmlChild(pElem, "autoTargeting");
    if (p != 0)
    {
        XmlGetAttr(p, "autoTargetingMaxDegree", m_fMaxDegree);
        XmlGetAttr(p, "autoTargetingMaxDistance", m_fMaxDistance);
        XmlGetAttr(p, "autoTargetingMaxHeight", m_fMaxHeight);
        XmlGetAttr(p, "autoTargetUseMove", m_nUseMove);
    }
    return 1;
}

// @gms 0x140465fc0 ?Save@AutoTargeting@skill@@QEAAHPEAX@Z
int skill::AutoTargeting::Save(void* pParent)
{
    return 1;
}

// @gms 0x140465fd0 ??0ChangeSkill@skill@@QEAA@XZ
skill::ChangeSkill::ChangeSkill()
{
    m_nOriginSkillID = 0;
    m_nOriginSkillLevel = 1;
    m_eAutoChange = (SkillAutoChange)0;
}

// @gms 0x140466060 ?vfunc_0@ChangeSkill@skill@@UEAAHXZ
int skill::ChangeSkill::vfunc_0()
{
    return 1;
}

// @gms 0x140466070 ?Load@ChangeSkill@skill@@QEAAHPEAVTiXmlElement@@@Z
int skill::ChangeSkill::Load(TiXmlElement* pElem)
{
    TiXmlElement* p = SkillXmlChild(pElem, "changeSkill");
    if (p != 0)
    {
        XmlSplit(Unk_ReadString((class Unk_XmlNode*)p, "changeSkillCheckEffectID", CString("")), m_arrCheckEffectID, ",");
        XmlSplitImpl(Unk_ReadString((class Unk_XmlNode*)p, "changeSkillCheckEffectLevel", CString("")), m_arrCheckEffectLevel, ",");
        XmlSplit(Unk_ReadString((class Unk_XmlNode*)p, "changeSkillCheckEffectOverlapCount", CString("")), m_arrCheckEffectOverlapCount, ",");
        XmlSplit(Unk_ReadString((class Unk_XmlNode*)p, "changeSkillID", CString("")), m_arrChangeSkillID, ",");
        XmlSplitImpl(Unk_ReadString((class Unk_XmlNode*)p, "changeSkillLevel", CString("")), m_arrChangeSkillLevel, ",");
        XmlGetAttr(p, "originSkillID", m_nOriginSkillID);
        XmlGetAttr(p, "originSkillLevel", m_nOriginSkillLevel);
        XmlValue(p, "autoChange", m_eAutoChange);
    }
    return 1;
}

// @gms 0x1404663b0 ??0MagicControl@skill@@QEAA@XZ
skill::MagicControl::MagicControl()
{
    m_bEnable = 0;
    m_fMoveSpeed = 0;
    m_fDuration = 0;
    m_fMaxDistance = 0;
}

// @gms 0x1404663d0 ?vfunc_0@MagicControl@skill@@UEAAHXZ
int skill::MagicControl::vfunc_0()
{
    return 1;
}

// @gms 0x1404663e0 ?Load@MagicControl@skill@@QEAAHPEAVTiXmlElement@@@Z
int skill::MagicControl::Load(TiXmlElement* pElem)
{
    TiXmlElement* p = SkillXmlChild(pElem, "magicControl");
    if (p != 0)
    {
        XmlGetBool(p, "enable", m_bEnable);
        XmlGetAttr(p, "moveSpeed", m_fMoveSpeed);
        m_fMoveSpeed = FromPercent(m_fMoveSpeed);
        XmlGetAttr(p, "duration", m_fDuration);
        XmlGetAttr(p, "maxDistance", m_fMaxDistance);
    }
    return 1;
}
#endif  // MS2_GMS2
