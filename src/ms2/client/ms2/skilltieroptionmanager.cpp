// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). CSkillTierOptionManager / CSkillTierOption: the skill tier
// item options (Table/itemOptionSkillTier.xml: <skillTier id skillIDs/>) with the static tier table, plus the template
// glue of the CAtlMaps / CRBMultiMap / CAtlArray they use.
// MS2-UNIT: ?\skilltieroptionmanager.cpp
// MS2-RANGE: 0x1400bcdf0-0x1400bd070 .text$di
// MS2-RANGE: 0x14080b800-0x1408105e0 .text$mn
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??0?$TPtrValue@V?$CRBMultiMap@W4eJobCode@@IV?$CElementTraits@W4eJobCode@@@ATL@@V?$CElementTraits@I@3@@ATL@@@@QEAA@H@Z 0x14080c990 ; unique
// MS2-PIN: ??0?$MS2Ptr@VCSkillTierOption@@@@QEAA@H@Z 0x14080c9d0 ; unique
// MS2-PIN: ??4?$TPtrValue@V?$CRBMultiMap@W4eJobCode@@IV?$CElementTraits@W4eJobCode@@@ATL@@V?$CElementTraits@I@3@@ATL@@@@QEAAAEAV0@AEBV0@@Z 0x14080cec0 ; unique
// MS2-PIN: ??C?$TPtrValue@V?$CRBMultiMap@W4eJobCode@@IV?$CElementTraits@W4eJobCode@@@ATL@@V?$CElementTraits@I@3@@ATL@@@@QEBAPEAV?$CRBMultiMap@W4eJobCode@@IV?$CElementTraits@W4eJobCode@@@ATL@@V?$CElementTraits@I@3@@ATL@@XZ 0x14080d000 ; unique
// MS2-PIN: ?CompareElementsOrdered@?$CDefaultCompareTraits@W4eJobCode@@@ATL@@SAHAEBW4eJobCode@@0@Z 0x14080d2a0 ; unique
// MS2-PIN: ?AddRefImpl@?$TPtrValue@V?$CRBMultiMap@W4eJobCode@@IV?$CElementTraits@W4eJobCode@@@ATL@@V?$CElementTraits@I@3@@ATL@@@@AEBAXPEAX@Z 0x1408102e0 ; unique
// MS2-PINS-END tplpin
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\skilltieroptionmanager.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/client/ms2/skilltieroptionmanager.h"
#include "ms2/commonfiles/jobtable.h"
#include "ms2/commonfiles/logstring.h"
#include "ms2/commonfiles/specialability.h"
#include "ms2/placeholder/ccachedata.h"
#include "ms2/placeholder/tixmldocument.h"
#include "ms2/placeholder/xmlattr.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/commonfiles/filesystem.h"
#include "ms2/placeholder/fittingdollpc.h"

// Unrecovered helpers (the xml loader helpers the other table units use).
class Unk_140166420 : public CFileSystem { };
class CFileSystem * GetFileSystem(void);
CLogString* GetLogString();
template <class T> void Unk_AchieveLog(class CLogString*, int, int, const wchar_t*, const T&);   // C3: was FUN_14015eb90
CString GetXmlPath(const CString& strDir, const CString& strFile);    // Table/<file>
bool IsElementAvailable(struct Unk_XmlElement* pElem);   // the element is enabled (0x14028f710, commonutil.cpp, the definer's signature)
int XmlGetAttr(class TiXmlElement*, char const*, unsigned int&);   // C3: was FUN_140873220
int XmlQuery(class TiXmlElement *, char const *, class ATL::CStringT<char, class StrTraitMFC_DLL<char, class ATL::ChTraitsCRT<char>>> &);
unsigned char FUN_1401d1320(CCacheData*);                                // the file changed since it was loaded
int IsSkillLevelUpTier(int nTier);                                       // the tier id is used
int GetSkillTier(int nTier);                                       // the tier's skill group id
struct Unk_RegMarker {};

typedef MS2Ptr<CSkillTierOption> CSkillTierOptionPtr;
int LoadItemOptionSkillTier();
unsigned GetTierCount();
unsigned FUN_14080c5a0(unsigned nIndex);
int GetTierSkills(unsigned nTier, ATL::CAtlArray<unsigned int>* pOut);
int FUN_14080c370(unsigned nTier, eJobCode eJob, ATL::CAtlArray<unsigned int>* pOut);

// ---- dynamic initializers (.text$di) ----

// @0x1400bcdf0
static MS2Ptr<CCacheData> s_spCache;

// @0x1400bce20
static CLockCriticalSection s_lock;

// @0x1400bce50
static ATL::CAtlMap<unsigned int, CSkillTierOptionPtr> s_options;

// @0x1400bcea0
#ifndef MS2_GMS2
static ATL::CAtlArray<CSkillTierOptionManager::TierId> s_tierIds;
#else   // MS2_GMS2
ATL::CAtlArray<CSkillTierOptionManager::TierId> s_tierIds;
#endif  // !MS2_GMS2

// @0x1400bced0
static CString s_shopSort[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};

// @0x1400bcf90
static CString s_skill("skill");

// @0x1400bcfc0
static CString s_stun("stun");

class Unk_XmlNode   // C3: member view for the former element stand-ins
{
public:
    class Unk_XmlNode* FirstChild(char const*);
    class Unk_XmlNode* NextSibling(char const*);
};
#ifndef MS2_HOOK_DLL
// @0x1400bcff0
#include "ms2/placeholder/unk_1402a9d70.h"
static Unk_1402a9d70 s_marker(17, 0.75f, 0.25f, 2.25f, 10);   // atexit thunk FUN_142c9c2f0
#endif

// @0x1400bd040 (the table is built by specialability.cpp; this unit only initialises its storage)
#ifndef MS2_HOOK_DLL
std::vector<SpecialAbilityInfo> DAT_143ab1a40;           // ctor 0x140821660, atexit thunk 0x142c9c310 (dtor 0x140821a90)
#endif

// ---- .text$mn ----

// @0x14080b800
CSkillTierOptionManager::CSkillTierOptionManager(PC* pOwner)
    : m_pOwner(pOwner)
{
}

// @0x14080b8e0
int CSkillTierOptionManager::Update()
{
    int bChanged = 0;
    for (unsigned i = 0; i < GetTierCount(); i++)
    {
        CSkillTierOptionManager::TierId nTier = (CSkillTierOptionManager::TierId)FUN_14080c5a0(i);
        if (nTier == 0)
            continue;
        unsigned short nLevel = reinterpret_cast<PC*>(m_pOwner)->FUN_141662980(nTier);
        int bTierChanged = 0;
        if (Unk_LockGuard guard = m_lock) { __assume(0); } else
        {
            unsigned short nOld = 0;
            m_tierLevels.Lookup(nTier, nOld);
            if (nOld != nLevel)
                bTierChanged = 1;
            m_tierLevels.SetAt(nTier, nLevel);
        }
        if (!bTierChanged)
            continue;
        bChanged = 1;
        ATL::CAtlArray<unsigned int> aSkills;
        FUN_14080c370(GetSkillTier(nTier), (eJobCode)reinterpret_cast<PC*>(m_pOwner)->GetJobGroupId(), &aSkills);
        for (unsigned j = 0; j < aSkills.GetCount(); j++)
        {
            if (Unk_LockGuard guard = m_lock) { __assume(0); } else
                m_skillLevels.SetAt(aSkills[j], nLevel);
        }
    }
    return bChanged;
}

// @0x14080baf0
unsigned short CSkillTierOptionManager::GetSkillLevel(unsigned int nSkillId)
{
    if (Unk_LockGuard guard = m_lock) { __assume(0); } else
    {
        unsigned short nLevel = 0;
        m_skillLevels.Lookup(nSkillId, nLevel);
        return nLevel;
    }
}

// @0x14080bb80
void CSkillTierOptionManager::Clear()
{
    if (Unk_LockGuard guard = m_lock) { __assume(0); } else
    {
        m_skillLevels.RemoveAll();
        m_tierLevels.RemoveAll();
    }
}

// @0x14080bc00
int LoadItemOptionSkillTier()
{
    CString strPath = GetXmlPath("Table", "itemOptionSkillTier.xml");
    TiXmlDocument doc;
    if (((class CFileSystem*)(((class Unk_140166420 *)GetFileSystem())))->LoadXmlFile(&doc, strPath, 0, true, false) == 0)
        return 0;
    if (Unk_LockGuard guard = s_lock) { __assume(0); } else
    {
        s_options.RemoveAll();
        s_spCache.AssignRaw(new CCacheData);
        s_spCache.get()->SetPath(CString(strPath));
        if (s_tierIds.IsEmpty())
        {
            for (unsigned nTier = 0; nTier < 0xcf /*GMS2 0xb4*/; nTier++)
            {
                if (IsSkillLevelUpTier(nTier) == 0)
                    continue;
                s_tierIds.Add((CSkillTierOptionManager::TierId)nTier);
            }
        }
    }
    TiXmlElement* pRoot = reinterpret_cast<TiXmlElement*>((class TiXmlElement *)((class Unk_XmlNode*)((&doc)))->FirstChild("ms2"));
    if (pRoot == 0)
    {
        Unk_AchieveLog<CString>(GetLogString(), 1, 0x13, L"xml \xd615\xc2dd\xc774 \xc798\xbabb \xb418\xc5c8\xc2b5\xb2c8\xb2e4[<ms2> {0}]", strPath);
        return 0;
    }
    for (TiXmlElement* pNode = ((class TiXmlElement *)((class Unk_XmlNode*)(pRoot))->FirstChild("skillTier")); pNode != 0; pNode = ((class TiXmlElement*)((class Unk_XmlNode*)(pNode))->NextSibling("skillTier")))
    {
        if (!IsElementAvailable(reinterpret_cast<struct Unk_XmlElement*>(pNode)))
            continue;
        unsigned nId = 0;
        CString strSkills;
        XmlGetAttr((class TiXmlElement*)(pNode), "id", nId);
        XmlQuery((class TiXmlElement *)(pNode), "skillIDs", strSkills);
        ATL::CAtlArray<unsigned int> aSkills;
        XmlSplit<ATL::CAtlArray<unsigned> >(strSkills, aSkills, ",");
        if (aSkills.IsEmpty())
            continue;
        TPtrValue<Unk_SkillJobMap> spMap = Unk_GrNewTag(0);
        for (unsigned i = 0; i < aSkills.GetCount(); i++)
        {
            eJobCode eJob = (eJobCode)JobTable::GetInstance()->GetJobGroupBySkill(aSkills[i]);
            spMap->Insert(eJob, aSkills[i]);
        }
        CSkillTierOptionPtr spOption(new CSkillTierOption);
        spOption->m_skills = spMap;
        if (Unk_LockGuard guard = s_lock) { __assume(0); } else
            s_options.SetAt(nId, spOption);
    }
    return 1;
}

// @0x14080c1c0
int GetTierSkills(unsigned nTier, ATL::CAtlArray<unsigned int>* pOut)
{
    TPtrValue<Unk_SkillJobMap> spMap = 0;
    if (Unk_LockGuard guard = s_lock) { __assume(0); } else
    {
        if (FUN_1401d1320(s_spCache.get()))
            LoadItemOptionSkillTier();
        CSkillTierOptionPtr spOption = 0;
        if (!s_options.Lookup(nTier, spOption))
            return 0;
        spMap = spOption->m_skills;
    }
    if (spMap == 0)
        return 0;
    for (POSITION pos = spMap->GetHeadPosition(); pos != 0; spMap->GetNext(pos))
        pOut->Add(spMap->GetValueAt(pos));
    return 1;
}

// @0x14080c370
int FUN_14080c370(unsigned nTier, eJobCode eJob, ATL::CAtlArray<unsigned int>* pOut)
{
    TPtrValue<Unk_SkillJobMap> spMap = 0;
    if (Unk_LockGuard guard = s_lock) { __assume(0); } else
    {
        if (FUN_1401d1320(s_spCache.get()))
            LoadItemOptionSkillTier();
        CSkillTierOptionPtr spOption = 0;
        if (!s_options.Lookup(nTier, spOption))
            return 0;
        spMap = spOption->m_skills;
    }
    if (spMap == 0)
        return 0;
    for (POSITION pos = spMap->FindFirstWithKey(eJob); pos != 0; spMap->GetNextWithKey(pos, eJob))
        pOut->Add(spMap->GetValueAt(pos));
    return 1;
}

// @0x14080c530
unsigned GetTierCount()
{
    if (Unk_LockGuard guard = s_lock) { __assume(0); } else
        return (unsigned)s_tierIds.GetCount();
}

// @0x14080c5a0
unsigned FUN_14080c5a0(unsigned nIndex)
{
    if (Unk_LockGuard guard = s_lock) { __assume(0); } else
    {
        if (s_tierIds.GetCount() <= nIndex)
            return 0;
        return s_tierIds[nIndex];
    }
}

// @0x14080cbf0
CSkillTierOption::CSkillTierOption()
{
}

// MS2-PIN: ??1CSkillTierOption@@UEAA@XZ 0x14080ce40 ; implicit virtual dtor (no vptr reset, like the exe)
// MS2-PIN: ??1CSkillTierOptionManager@@UEAA@XZ 0x14080ce70 ; implicit virtual dtor (no vptr reset, like the exe)
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142c9c200-0x142c9c2f0 .text$yd
// Atexit thunks of this unit's statics (gap2 yd sweep, yd2).
// MS2-RANGE: 0x142c9c2f0-0x142c9c330 .text$yd

// Full-executable aliases for existing skill-tier helpers.
// MS2-PIN: ?Update@CSkillTierOptionManager@@QEAAHXZ 0x14080b8e0
// MS2-PIN: ?FUN_14080b8e0@@YAHPEAVCSkillTierOptionManager@@@Z 0x14080b8e0
// MS2-PIN: ?LoadItemOptionSkillTier@@YAHXZ 0x14080bc00
// MS2-PIN: ?FUN_14080bc00@@YAXXZ 0x14080bc00
// MS2-PIN: ?FUN_14080c370@@YAHIW4eJobCode@@PEAV?$CAtlArray@IV?$CElementTraits@I@ATL@@@ATL@@@Z 0x14080c370
// MS2-PIN: ?FUN_14080c370@@YA_NIIAEAV?$CAtlArray@IV?$CElementTraits@I@ATL@@@ATL@@@Z 0x14080c370
