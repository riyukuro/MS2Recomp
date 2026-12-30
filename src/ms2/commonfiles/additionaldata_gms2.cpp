// additionaldata_gms2.cpp - the additional effects of GMS2: one file per effect, read when the effect is asked for and read again
// when the file changed (as the skills, see skilldata_gms2.cpp). The `@gms` tags are the addresses in the GMS2 client. The file name
// is invented.
// MS2-UNIT: ?\additionaldata_gms2.cpp
#ifdef MS2_GMS2
#define MS2_THIS_FILE ""
#define MS2_GMS2_SKIP_CCacheData__ctor 1
#define MS2_GMS2_SKIP_CCacheData__dtor 1
#include <map>
#include <set>
#include <vector>
// MS2_GMS2_LIB noinline std::_Tree<std::_Tset_traits<unsigned int, std::less<unsigned int>, std::allocator<unsigned int>, false> >::clear
// MS2_GMS2_LIB forceinline std::_Tree<std::_Tset_traits<unsigned int, std::less<unsigned int>, std::allocator<unsigned int>, false> >::~_Tree
#include "ms2/commonfiles/skillxml_gms2.h"
#include "ms2/commonfiles/additionalactionadditional.h"
#include "ms2/commonfiles/skilloverlapcompare.h"
#include "ms2/commonfiles/filesystem.h"
#include "ms2/commonfiles/logstring.h"
#include "ms2/commonfiles/stat.h"
#include "ms2/commonfiles/specialability.h"
#include "ms2/client/ms2/filepreload_1.h"
#include "ms2/client/ms2/skilldatatablecli.h"
#include "ms2/fmt/format.h"
#include "ms2/ms2format.h"
#include "ms2/placeholder/clockcriticalsection.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/placeholder/tixmldocument.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/client/ms2/uinametag_gos.h"               // s_gosNames, the names of the actor states in the xml files

// MS2_GMS2_LIB forceinline ATL::CAtlList<int>::GetFreeNode
// MS2_GMS2_LIB forceinline ATL::CAtlList<int>::NewNode/3
// MS2_GMS2_LIB forceinline ATL::CAtlList<int>::AddTail/1
class CLogString* GetLogString();
CFileSystem* GetFileSystem();
void gms2_WriteLog(void* log, int level, int category, const wchar_t* format, const fmt::ArgList& args);
template <class T> void Unk_AdditionalLog(class CLogString* log, int level, int category, const wchar_t* format, const T& arg);
void FUN_140290150(struct Unk_XmlElement* pRoot, const char* pszElem, const char* pszChild, const char* pszAttr,
                   std::vector<struct Unk_XmlElement*>& out);     // the elements of the current features, the name is in a child
const CString& GetStatName(unsigned nStat);
CString ReadXmlString(class Unk_XmlNode* pNode, const char* pszName, CString strDefault);   // Unk_ReadString as a call
bool FUN_1411a4800(const CString& strPath, int nPriority);      // preloads one effect file (false: not found)
extern int DAT_1439ed00c;
extern std::vector<StatDefinition> s_definitions;
extern std::vector<SpecialAbilityInfo> DAT_143ab1a40;

CLockCriticalSection SkillDataTableCli::m_csAdditional;
ATL::CRBMap<unsigned, MS2Ptr<AdditionalData> > SkillDataTableCli::m_additionals;
ATL::CAtlMap<unsigned, TPtrValue<SkillDataTableCli::AdditionalMap> > SkillDataTableCli::m_additionalGroups;

template <class T, class U, class V> inline void Unk_EffectLog(CLogString* log, int level, int category, const wchar_t* format,
                                                               const T& first, const U& second, const V& third)
{
    const fmt::internal::ArgArray<3>::Type args = {fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(first),
                                                   fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(second),
                                                   fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(third)};
    gms2_WriteLog(log, level, category, format, fmt::ArgList(fmt::internal::make_type(first, second, third), args));
}

// @gms 0x1401d4c90 ??0AdditionalData@@QEAA@XZ
__declspec(noinline) AdditionalData::AdditionalData()
{
}

// @gms 0x1401cc920 ??0AdditionalLevelData@@QEAA@XZ
AdditionalLevelData::AdditionalLevelData()
{
    m_bCancelCheckSameCaster = 0;
    m_bCancelPassiveEffect = 0;
}

// @gms 0x1401ccd20 ?HasChainSkill@AdditionalLevelData@@QEAAHXZ
int AdditionalLevelData::HasChainSkill()
{
    for (unsigned i = 0; i < m_vSkill.GetCount(); i++)
    {
        if (m_vSkill[i]->m_nChain != 0)
            return 1;
    }
    return 0;
}

// @gms 0x1401ccd90 ?IsBuff@AdditionalLevelData@@QEAA_NXZ
bool AdditionalLevelData::IsBuff()
{
    return m_prop.m_nBuffType == 1;
}

// @gms 0x1401ccde0 ?GetInfinitySP@AdditionalLevelData@@QEAAHXZ
int AdditionalLevelData::GetInfinitySP()
{
    return m_prop.m_ui.m_bInfinitySP;
}

// @gms 0x1401cce00 ?IsMainType@AdditionalLevelData@@QEAA_NW4BuffMainType@@@Z
bool AdditionalLevelData::IsMainType(BuffMainType eType)
{
    return (m_prop.m_eMainType & eType) != 0;
}

// @gms 0x1401cce10 ?GetCinematicPlay@AdditionalLevelData@@QEAAHXZ
int AdditionalLevelData::GetCinematicPlay()
{
    return m_prop.m_ui.m_bCinematicPlay;
}

// The name shown for the effect.
// @gms 0x1401cce50 ?GetName@AdditionalLevelData@@QEAA?AV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@XZ
CStringW AdditionalLevelData::GetName()
{
    return TSingleton<CStringTable>::s_instance->FUN_141812290(m_prop.m_nID, m_prop.m_nLevel, "name");
}

// @gms 0x1401cceb0 ?GetTooltipDescription@AdditionalLevelData@@QEAA?AV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@XZ
CStringW AdditionalLevelData::GetTooltipDescription()
{
    return TSingleton<CStringTable>::s_instance->FUN_141812290(m_prop.m_nID, m_prop.m_nLevel, "tooltipDescription");
}

// Loads the effect files of a level and of all skills and effects it starts.
void FindFiles(CString strExt, CString strDir, ATL::CAtlArray<CString>& arrFiles, CString strExclude);

// Reads the rows of the additional effects whose file name starts with 1 and has fewer than nine digits.
// @gms 0x1401ccf10 ?PreloadAdditionalEffects@@YAXXZ
void PreloadAdditionalEffects()
{
    ATL::CAtlArray<CString> files;
    FindFiles(".xml", "./data/xml/additionaleffect", files, "");
    size_t nPathLen = CString("./data/xml/additionaleffect/").GetLength();
    for (unsigned i = 0; i < files.GetCount(); i++)
    {
        const char* pszFile = files[i];
        if (pszFile == 0)
            continue;
        const char* pszId = pszFile + nPathLen;
        if (*pszId != '1')
            continue;
        int nId = atoi(pszId);
        if (nId >= 100000000)
            continue;
        SkillDataTableCli::GetAdditional(nId);
    }
}

CStringW FUN_14016a730(const char* sz, int nCodePage);

// Puts every effect that has a file on the list of the files to read ahead. Nothing calls it.
// @gms 0x1401cd090 ?QueueAdditionalEffects@@YAXXZ
void QueueAdditionalEffects()
{
    ATL::CAtlArray<CString> files;
    FindFiles(".xml", "./Data/Xml/AdditionalEffect/", files, "");
    wchar_t szName[0x100] = L"";
    wchar_t szDrive[3] = L"";
    wchar_t szDir[0x104] = L"";
    for (size_t i = 0; i < files.GetCount(); i++)
    {
        _wsplitpath(FUN_14016a730(files[i], 0), szDrive, szDir, szName, 0);
        TSingleton<CFilePreload>::GetInstance()->FUN_141210770(_wtoi(szName));
    }
}

// @gms 0x1401cd270 ?PreloadAdditional@SkillDataTableCli@@SAXIGH@Z
void SkillDataTableCli::PreloadAdditional(unsigned nId, unsigned short nLevel, int nPriority)
{
    MS2Ptr<AdditionalLevelData> spLevel = FUN_140aafef0(nId, nLevel);
    if (spLevel == 0)
        return;
    if (!FUN_1411a4800(spLevel->m_prop.m_motion.m_strStartEffect, nPriority))
        Unk_EffectLog(GetLogString(), 2, 0x13, L"AdditionalEffect Failed PreLoad startEffect: ID:{0} Level:{1} {2}", nId, nLevel,
                      spLevel->m_prop.m_motion.m_strStartEffect);
    if (!FUN_1411a4800(spLevel->m_prop.m_motion.m_strKeepEffect, nPriority))
        Unk_EffectLog(GetLogString(), 2, 0x13, L"AdditionalEffect Failed PreLoad keepEffect: ID:{0} Level:{1} {2}", nId, nLevel,
                      spLevel->m_prop.m_motion.m_strKeepEffect);
    if (!FUN_1411a4800(spLevel->m_prop.m_motion.m_strStopEffect, nPriority))
        Unk_EffectLog(GetLogString(), 2, 0x13, L"AdditionalEffect Failed PreLoad stopEffect: ID:{0} Level:{1} {2}", nId, nLevel,
                      spLevel->m_prop.m_motion.m_strStopEffect);
    if (!FUN_1411a4800(spLevel->m_prop.m_motion.m_strInvokeEffect, nPriority))
        Unk_EffectLog(GetLogString(), 2, 0x13, L"AdditionalEffect Failed PreLoad invokeEffect: ID:{0} Level:{1} {2}", nId, nLevel,
                      spLevel->m_prop.m_motion.m_strInvokeEffect);
    for (unsigned i = 0; i < spLevel->m_vSkill.GetCount(); i++)
    {
        MS2Ptr<SkillActionSkill> spSkill = spLevel->m_vSkill[i];
        if (spSkill == 0)
            continue;
        if (spSkill->m_nSplash == 0)
            continue;
        for (unsigned j = 0; j < spSkill->m_arrSkillID.GetCount(); j++)
            TSingleton<CFilePreload>::GetInstance()->FUN_141210540(spSkill->m_arrSkillID[j], spSkill->m_arrLevel[j], nPriority);
    }
    for (unsigned i = 0; i < spLevel->m_vAdditional.GetCount(); i++)
    {
        MS2Ptr<SkillActionSkill> spAdditional = spLevel->m_vAdditional[i];
        if (spAdditional == 0)
            continue;
        if (spAdditional->m_nSplash != 0)
            continue;
        for (unsigned j = 0; j < spAdditional->m_arrSkillID.GetCount(); j++)
        {
            if (spAdditional->m_arrSkillID[j] != nId)
                PreloadAdditional(spAdditional->m_arrSkillID[j], spAdditional->m_arrLevel[j], nPriority);
        }
    }
}

// The value of an actor state name, 0 for an unknown name.
static Unk_RequireState FindActorState(const CString& strName)
{
    for (int i = 0; i < _countof(s_gosNames); i++)
    {
        if (strName.Compare(s_gosNames[i].first) == 0)
            return s_gosNames[i].second;
    }
    return gosNone;
}

// One of the three parties of the condition waits for an event.
static int HasEvent(const skill::BeginCondition& kCondition)
{
    if (kCondition.m_owner.m_nEventCondition != 0)
        return 1;
    if (kCondition.m_caster.m_nEventCondition != 0)
        return 1;
    if (kCondition.m_targetCondition.m_nEventCondition != 0)
        return 1;
    return 0;
}

// Nobody calls it, the name is invented.
// @gms 0x1401d2ca0 ?Unk_AcceptAdditionalName@@YAHV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@Z
int Unk_AcceptAdditionalName(CStringW)
{
    return 1;
}

// The level or one of the effects it starts waits for an event. Nothing calls it.
// @gms 0x1401d2cd0 ?HasEventCondition@@YAHPEAVAdditionalLevelData@@@Z
int HasEventCondition(AdditionalLevelData* pLevel)
{
    if (pLevel == 0)
        return 0;
    int bResult = HasEvent(pLevel->m_beginCondition);
    if (bResult == 0)
    {
        for (unsigned i = 0; i < pLevel->m_vAdditional.GetCount(); i++)
        {
            MS2Ptr<SkillActionSkill> spAdditional = pLevel->m_vAdditional[i];
            if (spAdditional != 0)
            {
                if (HasEvent(spAdditional->m_beginCondition) != 0)
                {
                    bResult = 1;
                    break;
                }
            }
        }
    }
    return bResult;
}

// All event conditions the level waits for: its own and those of the effects it starts.
// @gms 0x1401d2e20 ?CollectEventConditions@@YAXPEAVAdditionalLevelData@@@Z
void CollectEventConditions(AdditionalLevelData* pLevel)
{
    if (pLevel == 0)
        return;
    pLevel->m_prop.m_setEventConditions.insert(pLevel->m_beginCondition.m_owner.m_nEventCondition);
    pLevel->m_prop.m_setEventConditions.insert(pLevel->m_beginCondition.m_caster.m_nEventCondition);
    pLevel->m_prop.m_setEventConditions.insert(pLevel->m_beginCondition.m_targetCondition.m_nEventCondition);
    for (unsigned i = 0; i < pLevel->m_vAdditional.GetCount(); i++)
    {
        MS2Ptr<SkillActionSkill> spAdditional = pLevel->m_vAdditional[i];
        if (spAdditional == 0)
            continue;
        pLevel->m_prop.m_setEventConditions.insert(spAdditional->m_beginCondition.m_owner.m_nEventCondition);
        std::set<int>& setEvents = pLevel->m_prop.m_setEventConditions;
        setEvents.insert(spAdditional->m_beginCondition.m_caster.m_nEventCondition);
        setEvents.insert(spAdditional->m_beginCondition.m_targetCondition.m_nEventCondition);
    }
    pLevel->m_prop.m_setEventConditions.erase(0);
    // the events 101-103 also listen to the plain event they belong to
    if (pLevel->m_prop.m_setEventConditions.find(0x65) != pLevel->m_prop.m_setEventConditions.end())
        pLevel->m_prop.m_setEventConditions.insert(0x10);
    if (pLevel->m_prop.m_setEventConditions.find(0x66) != pLevel->m_prop.m_setEventConditions.end())
        pLevel->m_prop.m_setEventConditions.insert(0x11);
    if (pLevel->m_prop.m_setEventConditions.find(0x67) != pLevel->m_prop.m_setEventConditions.end())
        pLevel->m_prop.m_setEventConditions.insert(0xa);
}

#if __has_include("names/additional_effect.inl")   // the key names of the global client, not part of the public tree
#include "names/additional_effect.inl"
#endif

// @gms 0x1401cd800 ?Load@AdditionalData@@SAHI@Z
int AdditionalData::Load(unsigned nId)
{
    CString strPath;
    strPath.Format("./data/xml/additionaleffect/%08d.xml", nId);
    TiXmlDocument doc;
    if (GetFileSystem()->LoadXmlFile(&doc, strPath, 0, true, false) == 0)
        return 0;
    TiXmlElement* pRoot = SkillXmlChild(reinterpret_cast<TiXmlElement*>(&doc), "ms2");
    if (pRoot == 0)
    {
        Unk_AdditionalLog(GetLogString(), 1, 0x13, L"xml \ud615\uc2dd\uc774 \uc798\ubabb \ub418\uc5c8\uc2b5\ub2c8\ub2e4[<ms2> {0}]",
                          strPath);
        return 0;
    }
    MS2Ptr<AdditionalData> spData = new AdditionalData;
    spData->SetPath(strPath);
    std::vector<struct Unk_XmlElement*> nodes;
    FUN_140290150(reinterpret_cast<struct Unk_XmlElement*>(pRoot), "level", "BasicProperty", "level", nodes);
    for (size_t i = 0; i < nodes.size(); i++)
    {
        TiXmlElement* pElem = reinterpret_cast<TiXmlElement*>(nodes[i]);
        if (pElem == 0)
            continue;
        MS2Ptr<AdditionalLevelData> spLevel = new AdditionalLevelData;
        if (spLevel->m_beginCondition.Load(pElem) == 0)
        {
            gms2_WriteLog(GetLogString(), 1, 0x13,
                          L"Status \uac2f\uc218\uac00 \ubaa8\uc790\ub78d\ub2c8\ub2e4[<m_beginCondition>]", fmt::ArgList());
            return 0;
        }
#if __has_include("names/additional_effect.inl")
#define EFFECT_LOAD_BODY
#include "names/additional_effect.inl"
#else
        spLevel->m_prop.m_nID = nId;
#endif
        for (TiXmlElement* p = SkillXmlChild(pElem, "conditionSkill"); p != 0; p = SkillXmlNext(p, "conditionSkill"))
        {
            MS2Ptr<SkillActionSkill> spAdditional(new SkillActionSkill);
            if (spAdditional->Load(p) == 0)
                return 0;
            spLevel->m_vAdditional.Add(spAdditional);
        }
        for (TiXmlElement* p = SkillXmlChild(pElem, "splashSkill"); p != 0; p = SkillXmlNext(p, "splashSkill"))
        {
            MS2Ptr<SkillActionSkill> spSkill(new SkillActionSkill);
            if (spSkill->Load(p) == 0)
                return 0;
            spLevel->m_vSkill.Add(spSkill);
        }
        CollectEventConditions(spLevel);
        spData->m_levels.SetAt(spLevel->m_prop.m_nLevel, spLevel);
    }
    if (Unk_LockGuard guard = SkillDataTableCli::m_csAdditional) {} else
    {
        SkillDataTableCli::m_additionals.SetAt(nId, spData);
        if (!spData->m_levels.IsEmpty())
        {
            // Only the groups of the first level count for the group table.
            MS2Ptr<AdditionalLevelData> spLevel = spData->m_levels.GetValueAt(spData->m_levels.GetHeadPosition());
            if (spLevel != 0)
            {
                for (unsigned i = 0; i < spLevel->m_prop.m_arrGroupIDs.GetCount(); i++)
                {
                    unsigned nGroupId = spLevel->m_prop.m_arrGroupIDs[i];
                    TPtrValue<SkillDataTableCli::AdditionalMap> spGroup;
                    if (!SkillDataTableCli::m_additionalGroups.Lookup(nGroupId, spGroup))
                    {
                        spGroup = Unk_GrNewTag(0);
                        SkillDataTableCli::m_additionalGroups.SetAt(nGroupId, spGroup);
                    }
                    spGroup->SetAt(nId, spData);
                }
            }
        }
    }
    return 1;
}

// Adds one level to the effects read so far; false when the level is already there. Nothing calls it.
// @gms 0x1401d31d0 ?AddAdditionalLevel@SkillDataTableCli@@SAHV?$MS2Ptr@VAdditionalLevelData@@@@@Z
int SkillDataTableCli::AddAdditionalLevel(MS2Ptr<AdditionalLevelData> spLevel)
{
    MS2Ptr<AdditionalData> spData;
    if (Unk_LockGuard guard = m_csAdditional) {} else
    {
        auto pPair = m_additionals.Lookup(spLevel->m_prop.m_nID);
        if (pPair != 0)
        {
            spData = pPair->m_value;
        }
        else
        {
            spData.AssignRaw(new AdditionalData);
            m_additionals.SetAt(spLevel->m_prop.m_nID, spData);
        }
        if (spData->m_levels.Lookup(spLevel->m_prop.m_nLevel) != 0)
            return 0;
        spData->m_levels.SetAt(spLevel->m_prop.m_nLevel, spLevel);
    }
    return 1;
}

// Forgets the effects read so far. Nothing calls it.
// @gms 0x1401d3420 ?ClearAdditionals@SkillDataTableCli@@SAXXZ
void SkillDataTableCli::ClearAdditionals()
{
    if (Unk_LockGuard guard = m_csAdditional) {} else
    {
        m_additionals.RemoveAll();
    }
}

// @gms 0x1401d3470 ?GetAdditionalLevel@SkillDataTableCli@@SA?AV?$MS2Ptr@VAdditionalLevelData@@@@_K@Z
MS2Ptr<AdditionalLevelData> SkillDataTableCli::GetAdditionalLevel(unsigned __int64 nKey)
{
    return FUN_140aafef0(static_cast<int>(nKey / 100), static_cast<unsigned short>(nKey % 100));     // id * 100 + level
}

// @gms 0x1401d34c0 ?FUN_140aafef0@SkillDataTableCli@@SA?AV?$MS2Ptr@VAdditionalLevelData@@@@HG@Z
MS2Ptr<AdditionalLevelData> SkillDataTableCli::FUN_140aafef0(int nId, unsigned short nLevel)
{
    if (nId == 0)
        return 0;
    MS2Ptr<AdditionalLevelData> spLevel;
    MS2Ptr<AdditionalData> spData;
    if (Unk_LockGuard guard = m_csAdditional) {} else
    {
        if (DAT_1439ed00c != 0 && m_additionals.Lookup(nId, spData))
        {
            spData->m_levels.Lookup(nLevel, spLevel);
            if (FUN_1401d1320(spData.get()) == 0)
                return spLevel;
            if (spLevel != 0)
            {
                for (unsigned i = 0; i < spLevel->m_prop.m_arrGroupIDs.GetCount(); i++)
                {
                    unsigned nGroupId = spLevel->m_prop.m_arrGroupIDs[i];
                    TPtrValue<AdditionalMap> spGroup;
                    if (m_additionalGroups.Lookup(nGroupId, spGroup))
                        spGroup->RemoveKey(spLevel->m_prop.m_nID);
                }
            }
        }
    }
    if (AdditionalData::Load(nId) == 0)
        return 0;
    if (Unk_LockGuard guard = m_csAdditional) {} else
    {
        if (m_additionals.Lookup(nId, spData))
        {
            if (spData->m_levels.Lookup(nLevel, spLevel))
                return spLevel;
        }
    }
    return spLevel;
}

// @gms 0x1401d38c0 ?GetAdditional@SkillDataTableCli@@SA?AV?$MS2Ptr@VAdditionalData@@@@I@Z
MS2Ptr<AdditionalData> SkillDataTableCli::GetAdditional(unsigned nId)
{
    if (nId == 0)
        return 0;
    MS2Ptr<AdditionalData> spData;
    if (Unk_LockGuard guard = m_csAdditional) {} else
    {
        if (DAT_1439ed00c != 0 && m_additionals.Lookup(nId, spData))
        {
            if (FUN_1401d1320(spData.get()) == 0)
                return spData;
            if (spData->m_levels.GetCount() > 0)
            {
                MS2Ptr<AdditionalLevelData> spLevel = spData->m_levels.GetValueAt(spData->m_levels.GetHeadPosition());
                if (spLevel != 0)
                {
                    for (unsigned i = 0; i < spLevel->m_prop.m_arrGroupIDs.GetCount(); i++)
                    {
                        unsigned nGroupId = spLevel->m_prop.m_arrGroupIDs[i];
                        TPtrValue<AdditionalMap> spGroup;
                        if (m_additionalGroups.Lookup(nGroupId, spGroup))
                            spGroup->RemoveKey(spLevel->m_prop.m_nID);
                    }
                }
            }
        }
    }
    if (AdditionalData::Load(nId) == 0)
        return 0;
    if (Unk_LockGuard guard = m_csAdditional) {} else
    {
        if (m_additionals.Lookup(nId, spData))
            return spData;
    }
    return spData;
}

// @gms 0x1401d3bf0 ?FindAdditionalGroup@SkillDataTableCli@@SA?AV?$TPtrValue@V?$CAtlMap@IV?$MS2Ptr@VAdditionalData@@@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$MS2Ptr@VAdditionalData@@@@@3@@ATL@@@@I@Z
TPtrValue<SkillDataTableCli::AdditionalMap> SkillDataTableCli::FindAdditionalGroup(unsigned nGroupId)
{
    TPtrValue<AdditionalMap> spGroup;
    Unk_LockGuard guard(m_csAdditional);
    m_additionalGroups.Lookup(nGroupId, spGroup);
    return spGroup;
}

// The two marks of the stance effects. The global client has no stance table, so no effect has them.
bool AdditionalLevelData::GetFlag48()
{
    return false;
}

bool AdditionalLevelData::GetFlag49()
{
    return false;
}
#endif  // MS2_GMS2
