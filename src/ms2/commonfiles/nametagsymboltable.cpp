// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). CNametagSymbolTable: the name tag symbol table
// (Table/nametagSymbol.xml) held in an ATL::CRBMap<unsigned short, MS2Ptr<CNametagSymbolData>>, and the rules that pick
// the symbol icon of a player.
// MS2-UNIT: ?\nametagsymboltable.cpp
// MS2-RANGE: 0x1400bb6a0-0x1400bb810 .text$di
// MS2-RANGE: 0x1406c53d0-0x1406c8680 .text$mn
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??__Es_strSkill@@YAXXZ 0x1400bb760 ; probe
// MS2-PIN: ??__Es_strStun@@YAXXZ 0x1400bb790 ; probe
// MS2-PIN: ?get@?$MS2Ptr@VCNametagSymbolData@@@@QEBAPEAVCNametagSymbolData@@XZ 0x1406c71a0 ; unique
// MS2-PIN: ??C?$MS2Ptr@VCNametagSymbolData@@@@QEBAPEAVCNametagSymbolData@@XZ 0x1406c71c0 ; unique
// MS2-PIN: ?get@?$MS2Ptr@VUnk_NametagChar@@@@QEBAPEAVUnk_NametagChar@@XZ 0x1406c71d0 ; order
// MS2-PIN: ?CompareElementsOrdered@?$CDefaultCompareTraits@G@ATL@@SAHAEBG0@Z 0x1406c73e0 ; unique
// MS2-PIN: ?SetAt@?$CRBMap@GV?$MS2Ptr@VCNametagSymbolData@@@@V?$CElementTraits@G@ATL@@V?$CElementTraits@V?$MS2Ptr@VCNametagSymbolData@@@@@3@@ATL@@QEAAPEAU__POSITION@@GAEBV?$MS2Ptr@VCNametagSymbolData@@@@@Z 0x1406c81e0 ; unique
// MS2-PINS-END tplpin
// MS2-PIN: ??_7CNametagSymbolTable@@6B?$TSingleton@VCNametagSymbolTable@@@@@ 0x142d79fe0
// MS2-PIN: ??_7CNametagSymbolTable@@6B?$CValidData@VCNametagSymbolTable@@@@@ 0x142d79ff0
// Full-executable aliases for the existing CNametagSymbolTable helpers.
// MS2-PIN: ?Load@CNametagSymbolTable@@QEAAHXZ 0x1406c54d0
// MS2-PIN: ?Exists@CNametagSymbolTable@@QEAAHG@Z 0x1406c5a70
// MS2-PIN: ?IsType@CNametagSymbolTable@@QEAAHGH@Z 0x1406c5b00
// MS2-PIN: ?IsShown@CNametagSymbolTable@@QEAAHG@Z 0x1406c5c80
// MS2-PIN: ?CheckCondition@CNametagSymbolTable@@QEAAIG@Z 0x1406c5d60
// MS2-PIN: ?GetIconRanked@CNametagSymbolTable@@QEAA?AV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@GPEAVUnk_NametagActor@@@Z 0x1406c61a0
// MS2-PIN: ?GetIcon@CNametagSymbolTable@@QEAA?AV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@GPEAVUnk_NametagActor@@@Z 0x1406c6360
// MS2-PIN: ?FUN_1406c54d0@@YAXPEAVCNametagSymbolTable@@@Z 0x1406c54d0
// MS2-PIN: ?FUN_1406c5a70@Unk_NtMgr@@QEAAHF@Z 0x1406c5a70
// MS2-PIN: ?FUN_1406c5b00@Unk_NtItemMgr@@QEAAHGH@Z 0x1406c5b00
// MS2-PIN: ?FUN_1406c5c80@Unk_NtMgr@@QEAAHF@Z 0x1406c5c80
// MS2-PIN: ?FUN_1406c5d60@Unk_MiNtMgr@@QEAAHF@Z 0x1406c5d60
// MS2-PIN: ?FUN_1406c5d60@Unk_MyPCChannelTable@@QEAAHG@Z 0x1406c5d60
// MS2-PIN: ?FUN_1406c5d60@Unk_NtMgr@@QEAAHF@Z 0x1406c5d60
// MS2-PIN: ?FUN_1406c61a0@Unk_NtMgr@@QEAA?AV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@FPEAUUnk_NtPlayer@@@Z 0x1406c61a0
// MS2-PIN: ?FUN_1406c61a0@Unk_MiNtMgr@@QEAA?AV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@FPEAVMyPC@@@Z 0x1406c61a0
// MS2-PIN: ?FUN_1406c6360@Unk_NtItemMgr@@QEAA?AV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@GPEAVPC@@H@Z 0x1406c6360
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\commonfiles\\nametagsymboltable.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "nametagsymboltable.h"
#include "ms2/placeholder/tixmldocument.h"
#include "ms2/placeholder/xmlattr.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2format.h"
#include "ms2/ms2recover.h"
#include <vector>
#include "hook/ms2hook.h"

// The statics of the common header (the sort names, "skill", "stun" and the condition map).
#include "ms2/placeholder/header_statics_a.h"
#include "ms2/commonfiles/filesystem.h"
int XmlGetAttr(class TiXmlElement*, char const*, unsigned short&);   // C3: was FUN_1408731a0
int XmlGetAttr(class TiXmlElement*, char const*, int&);   // C3: was FUN_1408731e0
int XmlGetAttr(class TiXmlElement*, char const*, unsigned int&);   // C3: was FUN_140873220
int XmlGetAttr(class TiXmlElement*, char const*, CStringW&);   // C3: was FUN_140873420

// ---- unrecovered helpers (the tinyxml wrappers and the singletons the other table units share) ----

class CLogString* GetLogString();
template <class T> void Unk_AchieveLog(class CLogString*, int, int, const wchar_t*, const T&);
CString GetXmlPath(const CString& strDir, const CString& strFile);        // Table/<file>
CString ToCString(const char* pszName, int nFlags);     // undecorated class name
void FUN_14028faa0(struct Unk_XmlElement*, char const*, char const*, std::vector<struct Unk_XmlElement*>&);   // C3: retyped to the commonutil def
class WorldService   // C3: member view for the former free stand-ins
{
public:
    void* GetLocalPlayer();  MS2Ptr<class CProxyGameObject> FindProxyObject(unsigned id);   // 0x141bc9be0
    static class WorldService* GetInstance();
};
class GameObject   // C3: member view for the former free stand-ins
{
public:
    int GetObjectId();
};
class PC   // C3: member view for the Unk_NametagActor condition getters
{
public:
    int FUN_141661e40(int* pA, int* pB);
    unsigned int IsVip();
    int FUN_141663080();
    int FUN_1416630c0();
    int FUN_14165ffe0();
    int FUN_141660030();
    short FUN_141663b50();
};
class MyPC { public: bool FUN_1415275b0(short nKind); };   // C3: member view (the burning event is active for nKind)
class Unk_XmlNode { public: Unk_XmlNode* FirstChild(const char*); };   // C3: member view

template <class T> int Unk_ArrayFind(const ATL::CAtlArray<T>& rArray, const T& rValue);   // index of the value, -1 if absent (0x140408410)
extern ATL::CAtlArray<unsigned int> DAT_143ab3268;   // the owned titles (scenestategame.cpp)
class Unk_IntTriple { public: int Sum(); };
class Unk_NametagScore : public Unk_IntTriple {};    // the trophy points
class Unk_NametagTrophy;   // = CAchieveManager: GetAchieveManager returns its singleton (l.446)
class CAchieveManager { public: struct Unk_AchieveTab* GetTally(); };   // C3: member view (achievemanager.h, 0x140938ad0), the trophy points
struct Unk_NametagFlags { char m_pad[0x30]; unsigned char m_bEnabled; };
class MentoringDataTable;
Unk_NametagTrophy* GetAchieveManager();
Unk_NametagFlags* FUN_1406c7610();

// The character record of a character id (the trophy points sit at +0xd0).
class Unk_NametagChar : public CPtred
{
public:
    char m_pad[0xd0 - 0x18];
    Unk_NametagScore m_score;
};
struct Unk_NtPlayer;   // its FUN_141bc9be0 was WorldService::FindProxyObject (0x141bc9be0)

// The unit's init flag and singleton are exe globals (symbols-manual.tsv); the hook DLL binds the exe's.
#ifndef MS2_HOOK_DLL
CNametagSymbolTable* TSingleton<CNametagSymbolTable>::s_instance;
bool CNametagSymbolTable::s_bInit;
#endif

static NametagConditionType FUN_1406c67a0(const CStringA& str);

#ifdef MS2_GMS2
// The image keeps the attribute reader of this enum as a function of its own.
// @gms 0x1403fbec0 ?ReadConditionType@@YAHPEAVTiXmlElement@@PEBDAEAW4NametagConditionType@@@Z
static __declspec(noinline) int ReadConditionType(TiXmlElement* pElem, const char* pszName, NametagConditionType& eOut)
{
    CStringA str;
    int nResult = XmlGetAttr(pElem, pszName, str);
    if (nResult != 0)
        return nResult;
    eOut = FUN_1406c67a0(str);
    return nResult;
}
#endif  // MS2_GMS2
static CStringW GetAdventureLevelIcon(const CStringW& strIcon, unsigned short nValue);
static CStringW GetSurvivalLevelIcon(const CStringW& strIcon, unsigned short nValue);

// ---- CNametagSymbolTable ----

// @0x1406c53d0
CNametagSymbolTable::CNametagSymbolTable()
    : m_map(10)
{
}

// @0x1406c5460
CNametagSymbolTable::~CNametagSymbolTable()
{
}

// @0x1406c54d0
int CNametagSymbolTable::Load()
{
    CString strPath = GetXmlPath("Table", "nametagSymbol.xml");
    TiXmlDocument doc;
    if (GetFileSystem()->LoadXmlFile(&doc, strPath, 0, true, false) == 0)
        return 0;
    TiXmlElement* pRoot = (TiXmlElement*)reinterpret_cast<Unk_XmlNode*>(&doc)->FirstChild("ms2");
    if (pRoot == 0)
    {
        Unk_AchieveLog<CString>(GetLogString(), 1, 0x13, L"xml 형식이 잘못 되었습니다[<ms2> {0}]", strPath);
        return 0;
    }
    std::vector<TiXmlElement*> nodes;
    FUN_14028faa0((struct Unk_XmlElement*)(pRoot), "symbol", "id", *reinterpret_cast<std::vector<struct Unk_XmlElement*>*>(&nodes));
    for (size_t i = 0; i < nodes.size(); ++i)
    {
        TiXmlElement* pNode = nodes[i];
        if (pNode == 0)
            continue;
        CNametagSymbolDataPtr spData(new CNametagSymbolData);
        XmlGetAttr((class TiXmlElement*)(pNode), "id", reinterpret_cast<unsigned short&>(spData->m_nId));
        XmlGetAttr((class TiXmlElement*)(pNode), "icon", spData->m_strIcon);
#ifndef MS2_GMS2
        XmlEnumName<NametagConditionType, FUN_1406c67a0>(pNode, "conditionType", spData->m_eCondition);
#else   // MS2_GMS2
        ReadConditionType(pNode, "conditionType", spData->m_eCondition);
#endif  // !MS2_GMS2
        XmlGetAttr((class TiXmlElement*)(pNode), "code", reinterpret_cast<unsigned int&>(spData->m_nCode));
        XmlGetAttr((class TiXmlElement*)(pNode), "hideSymbol", reinterpret_cast<int&>(spData->m_nHideSymbol));
        XmlGetAttr((class TiXmlElement*)(pNode), "buffID", reinterpret_cast<unsigned int&>(spData->m_nBuffId));
        XmlGetAttr((class TiXmlElement*)(pNode), "buffLv", reinterpret_cast<unsigned short&>(spData->m_nBuffLv));
        XmlGetAttr((class TiXmlElement*)(pNode), "pushSymbol", reinterpret_cast<int&>(spData->m_nPushSymbol));
        m_map.SetAt(spData->m_nId, spData);
        m_arrIds.Add(spData->m_nId);
    }
    SetInit(true);
    return 1;
}

// @0x1406c58c0
CNametagSymbolDataPtr CNametagSymbolTable::GetData(unsigned short nId)
{
    CheckInit();
    CNametagSymbolDataPtr spData(0);
    m_map.Lookup(nId, spData);
    return spData;
}

// @0x1406c5950
CNametagSymbolDataPtr CNametagSymbolTable::FindByTitle(int nTitleId)
{
    CheckInit();
    for (POSITION pos = m_map.GetHeadPosition(); pos != 0; m_map.GetNext(pos))
    {
        CNametagSymbolDataPtr spData = m_map.GetValueAt(pos);
        if (spData->m_eCondition != NAMETAG_CONDITION_TITLE)
            continue;
        if ((int)spData->m_nCode != nTitleId)
            continue;
        return spData;
    }
    return CNametagSymbolDataPtr(0);
}

// @0x1406c5a70
int CNametagSymbolTable::Exists(unsigned short nId)
{
    CheckInit();
    CNametagSymbolDataPtr spData(0);
    m_map.Lookup(nId, spData);
    return spData.get() != 0;
}

// @0x1406c5b00
int CNametagSymbolTable::IsType(unsigned short nId, int nType)
{
    CheckInit();
    CNametagSymbolDataPtr spData(0);
    if (m_map.Lookup(nId, spData))
        return spData->m_eCondition == nType;
    return 0;
}

// @0x1406c5bb0
unsigned short CNametagSymbolTable::FindIdByType(int nType)
{
    CheckInit();
    for (POSITION pos = m_map.GetHeadPosition(); pos != 0; m_map.GetNext(pos))
    {
        CNametagSymbolDataPtr spData = m_map.GetValueAt(pos);
        if (spData->m_eCondition == nType)
            return spData->m_nId;
    }
    return 0;
}

// @0x1406c5c80
int CNametagSymbolTable::IsShown(unsigned short nId)
{
    CheckInit();
    CNametagSymbolDataPtr spData(0);
    if (!m_map.Lookup(nId, spData))
        return false;
    if (spData->m_nHideSymbol == 0)
        return false;
    return CheckCondition(nId) == 0;
}

// @0x1406c5d60
unsigned int CNametagSymbolTable::CheckCondition(unsigned short nId)
{
    CheckInit();
    Unk_NametagActor* pActor = ((class Unk_NametagActor*)((class WorldService*)(void*)(((void*)WorldService::GetInstance())))->GetLocalPlayer());
    if (pActor == 0)
        return 0;
    CNametagSymbolDataPtr spData(0);
    if (m_map.Lookup(nId, spData))
    {
        switch (spData->m_eCondition)
        {
        case NAMETAG_CONDITION_LEVEL:
            return pActor->vfunc_78() >= 50;
        case NAMETAG_CONDITION_TROPHY_POINT:
            return reinterpret_cast<Unk_NametagScore*>(reinterpret_cast<CAchieveManager*>(GetAchieveManager())->GetTally())->Sum() >= 1000;
        case NAMETAG_CONDITION_TITLE:
            return Unk_ArrayFind<unsigned>(DAT_143ab3268, reinterpret_cast<const unsigned&>(spData->m_nCode)) != -1;
        case NAMETAG_CONDITION_ENCHANT:
        {
            int nA;
            int nB;
            return reinterpret_cast<PC*>(pActor)->FUN_141661e40(&nA, &nB);
        }
        case NAMETAG_CONDITION_VIP:
            return reinterpret_cast<PC*>(pActor)->IsVip();
        case NAMETAG_CONDITION_TENCENTVIP:
            return reinterpret_cast<PC*>(pActor)->FUN_141663080() != 0;
        case NAMETAG_CONDITION_TGP:
            return reinterpret_cast<PC*>(pActor)->FUN_1416630c0();
        case NAMETAG_CONDITION_GM:
            return pActor->GetGmGrade() >= 50;
        case NAMETAG_CONDITION_RETURN_USER:
            if (!FUN_1406c7610()->m_bEnabled)
                return 0;
            return reinterpret_cast<PC*>(pActor)->FUN_14165ffe0() == 2;
        case NAMETAG_CONDITION_BIRTHDAY:
            return reinterpret_cast<PC*>(pActor)->FUN_141660030();
        case NAMETAG_CONDITION_ADVENTURE_LEVEL:
            return pActor->vfunc_141() >= 100;
        case NAMETAG_CONDITION_BURNING:
            return reinterpret_cast<MyPC*>(pActor)->FUN_1415275b0(nId);
        case NAMETAG_CONDITION_SURVIVAL_LEVEL:
            return (unsigned short)reinterpret_cast<PC*>(pActor)->FUN_141663b50() >= 5;
        }
    }
    return 0;
}

// @0x1406c61a0
CStringW CNametagSymbolTable::GetIconRanked(unsigned short nId, Unk_NametagActor* pActor)
{
    CheckInit();
    CNametagSymbolDataPtr spData(0);
    if (!m_map.Lookup(nId, spData))
        return CStringW(L"");
    CStringW strIcon(spData->m_strIcon);
    switch (spData->m_eCondition)
    {
    case NAMETAG_CONDITION_ADVENTURE_LEVEL:
        return GetAdventureLevelIcon(strIcon, (unsigned short)pActor->vfunc_141());
    case NAMETAG_CONDITION_SURVIVAL_LEVEL:
        return GetSurvivalLevelIcon(strIcon, reinterpret_cast<PC*>(pActor)->FUN_141663b50());
    default:
        return strIcon;
    }
}

// @0x1406c6360
CStringW CNametagSymbolTable::GetIcon(unsigned short nId, Unk_NametagActor* pActor /*GMS2 pActor, int nUnused*/)
{
    CheckInit();
    CNametagSymbolDataPtr spData(0);
    if (!m_map.Lookup(nId, spData))
        return CStringW(L"");
    switch (spData->m_eCondition)
    {
#ifndef MS2_GMS2
    case NAMETAG_CONDITION_TROPHY_POINT:
    {
        CStringW strIcon(spData->m_strIcon);
        MS2Ptr<class CProxyGameObject> spChar = WorldService::GetInstance()->FindProxyObject(((class GameObject*)(class Unk_NametagActor*)(pActor))->GetObjectId());
        if (reinterpret_cast<MS2Ptr<Unk_NametagChar>&>(spChar).get() != 0)
        {
            if (reinterpret_cast<MS2Ptr<Unk_NametagChar>&>(spChar)->m_score.Sum() < 2000)
                strIcon += L"1000";
            else if (reinterpret_cast<MS2Ptr<Unk_NametagChar>&>(spChar)->m_score.Sum() < 3000)
                strIcon += L"2000";
            else
                strIcon += L"3000";
        }
        return strIcon;
    }
    case NAMETAG_CONDITION_LEVEL:
    {
        unsigned short nLevel = pActor->vfunc_78();
        for (unsigned __int64 nBase = 0x32; nBase <= 0x5a; nBase += 10)
        {
            if (nLevel >= nBase && nLevel < nBase + 10)
                return StringFormat(L"level{0}", nBase);
        }
        return CStringW(L"");
    }
#else   // MS2_GMS2
    case NAMETAG_CONDITION_LEVEL:
    {
        unsigned short nLevel = pActor->vfunc_78();
        for (unsigned __int64 nBase = 0x32; nBase <= 0x5a; nBase += 10)
        {
            if (nLevel >= nBase && nLevel < nBase + 10)
                return StringFormat(L"level{0}", nBase);
        }
        return CStringW(L"");
    }
    case NAMETAG_CONDITION_TROPHY_POINT:
    {
        CStringW strIcon(spData->m_strIcon);
        MS2Ptr<class CProxyGameObject> spChar = WorldService::GetInstance()->FindProxyObject(((class GameObject*)(class Unk_NametagActor*)(pActor))->GetObjectId());
        if (reinterpret_cast<MS2Ptr<Unk_NametagChar>&>(spChar).get() != 0)
        {
            if (reinterpret_cast<MS2Ptr<Unk_NametagChar>&>(spChar)->m_score.Sum() < 2000)
                strIcon += L"1000";
            else if (reinterpret_cast<MS2Ptr<Unk_NametagChar>&>(spChar)->m_score.Sum() < 3000)
                strIcon += L"2000";
            else
                strIcon += L"3000";
        }
        return strIcon;
    }
#endif  // !MS2_GMS2
    case NAMETAG_CONDITION_TENCENTVIP:
    {
        int nGrade = reinterpret_cast<PC*>(pActor)->FUN_141663080();
        return StringFormat(L"{0}{1}", spData->m_strIcon, nGrade);
    }
    default:
        return GetIconRanked(nId, pActor);
    }
}

// @0x1406c66d0
CStringW CNametagSymbolTable::GetIconName(unsigned short nId, void* pUnused)
{
    CheckInit();
    CNametagSymbolDataPtr spData(0);
    if (m_map.Lookup(nId, spData))
        return CStringW(spData->m_strIcon);
    return CStringW(L"");
}

// @0x1406c67a0
static NametagConditionType FUN_1406c67a0(const CStringA& str)
{
    if (str.IsEmpty())
        return NAMETAG_CONDITION_NONE;
    if (str.CompareNoCase("level") == 0)
        return NAMETAG_CONDITION_LEVEL;
    else if (str.CompareNoCase("enchant") == 0)
        return NAMETAG_CONDITION_ENCHANT;
    else if (str.CompareNoCase("title") == 0)
        return NAMETAG_CONDITION_TITLE;
    else if (str.CompareNoCase("trophy_point") == 0)
        return NAMETAG_CONDITION_TROPHY_POINT;
    else if (str.CompareNoCase("vip") == 0)
        return NAMETAG_CONDITION_VIP;
    else if (str.CompareNoCase("tencentvip") == 0)
        return NAMETAG_CONDITION_TENCENTVIP;
    else if (str.CompareNoCase("tgp") == 0)
        return NAMETAG_CONDITION_TGP;
    else if (str.CompareNoCase("gm") == 0)
        return NAMETAG_CONDITION_GM;
    else if (str.CompareNoCase("return_user") == 0)
        return NAMETAG_CONDITION_RETURN_USER;
    else if (str.CompareNoCase("birthday") == 0)
        return NAMETAG_CONDITION_BIRTHDAY;
    else if (str.CompareNoCase("adventure_level") == 0)
        return NAMETAG_CONDITION_ADVENTURE_LEVEL;
    else if (str.CompareNoCase("burning") == 0)
        return NAMETAG_CONDITION_BURNING;
    else if (str.CompareNoCase("survivallevel") == 0)
        return NAMETAG_CONDITION_SURVIVAL_LEVEL;
    return NAMETAG_CONDITION_NONE;
}

// The adventure level icon: the icon name plus the highest level step reached.
// @0x1406c6990
static CStringW GetAdventureLevelIcon(const CStringW& strIcon, unsigned short nValue)
{
    unsigned short arrStep[5] = { 1000, 700, 500, 300, 100 };
    for (int i = 0; i < _countof(arrStep); ++i)
    {
        if (nValue >= arrStep[i])
            return StringFormat(L"{0}_{1}", strIcon, arrStep[i]);
    }
    int nLast = 100;
    return StringFormat(L"{0}_{1}", strIcon, nLast);
}

// The survival level icon.
// @0x1406c6ab0
static CStringW GetSurvivalLevelIcon(const CStringW& strIcon, unsigned short nValue)
{
    unsigned short arrStep[7] = { 0x3c, 0x37, 0x2d, 0x23, 0x19, 0xf, 5 };
    for (int i = 0; i < _countof(arrStep); ++i)
    {
        if (nValue >= arrStep[i])
            return StringFormat(L"{0}_{1}", strIcon, arrStep[i]);
    }
    int nLast = 5;
    return StringFormat(L"{0}_{1}", strIcon, nLast);
}

// @0x1406c6ed0
CNametagSymbolData::CNametagSymbolData()
    : m_nId(0), m_eCondition(NAMETAG_CONDITION_NONE), m_nCode(0), m_nHideSymbol(0), m_nBuffId(0), m_nBuffLv(0), m_nPushSymbol(0)
{
}


#ifndef MS2_GMS2
// @0x1406c7330
void CNametagSymbolTable::CheckInit()
{
    if (!s_bInit)
    {
        CString msg;
        msg.Format("%s is not initialized", (const char*)ToCString(typeid(CNametagSymbolTable).name(), 0));
        MessageBoxA(0, msg, "Error", 0);
    }
}
#endif  // !MS2_GMS2

// @0x1406c75c0
int Unk_NametagActor::GetGmGrade()
{
    return m_nGmGrade;
}

// @0x1406c7600
Unk_NametagTrophy* GetAchieveManager()
{
    return reinterpret_cast<Unk_NametagTrophy*>(TSingleton<CAchieveManager>::s_instance);
}

// @0x1406c7610
Unk_NametagFlags* FUN_1406c7610()
{
    return reinterpret_cast<Unk_NametagFlags*>(TSingleton<MentoringDataTable>::s_instance);
}

// @0x1406c82c0
void CNametagSymbolTable::SetInit(bool b)
{
    s_bInit = b;
}
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142c9b750-0x142c9b7e0 .text$yd

// MS2-FUNCTIONAL: full-exe entry forwards to the recovered symbol-table loader; its legacy ABI discards the status.
void FUN_1406c54d0(CNametagSymbolTable* table) { table->Load(); }

class MyPC;
class Unk_NtMgr
{
public:
    int FUN_1406c5a70(short id);
    int FUN_1406c5c80(short id);
    int FUN_1406c5d60(short id);
    CStringW FUN_1406c61a0(short id, Unk_NtPlayer* player);
};
class Unk_MiNtMgr
{
public:
    int FUN_1406c5d60(short id);
    CStringW FUN_1406c61a0(short id, MyPC* player);
};
class Unk_MyPCChannelTable
{
public:
    int FUN_1406c5d60(unsigned short id);
};

// MS2-FUNCTIONAL: full-exe entry forwards to the recovered Exists lookup.
int Unk_NtMgr::FUN_1406c5a70(short id)
{ return reinterpret_cast<CNametagSymbolTable*>(this)->Exists(static_cast<unsigned short>(id)); }
// MS2-FUNCTIONAL: full-exe entry forwards to the recovered visibility lookup.
int Unk_NtMgr::FUN_1406c5c80(short id)
{ return reinterpret_cast<CNametagSymbolTable*>(this)->IsShown(static_cast<unsigned short>(id)); }
// MS2-FUNCTIONAL: legacy manager spelling forwards to the same condition lookup.
int Unk_NtMgr::FUN_1406c5d60(short id)
{ return static_cast<int>(reinterpret_cast<CNametagSymbolTable*>(this)->CheckCondition(static_cast<unsigned short>(id))); }
// MS2-FUNCTIONAL: legacy manager spelling forwards to the same condition lookup.
int Unk_MiNtMgr::FUN_1406c5d60(short id)
{ return static_cast<int>(reinterpret_cast<CNametagSymbolTable*>(this)->CheckCondition(static_cast<unsigned short>(id))); }
// MS2-FUNCTIONAL: channel-table spelling forwards to the same condition lookup.
int Unk_MyPCChannelTable::FUN_1406c5d60(unsigned short id)
{ return static_cast<int>(reinterpret_cast<CNametagSymbolTable*>(this)->CheckCondition(id)); }

// MS2-FUNCTIONAL: legacy player spellings forward to the recovered ranked-icon lookup.
CStringW Unk_NtMgr::FUN_1406c61a0(short id, Unk_NtPlayer* player)
{ return reinterpret_cast<CNametagSymbolTable*>(this)->GetIconRanked(static_cast<unsigned short>(id), reinterpret_cast<Unk_NametagActor*>(player)); }
// MS2-FUNCTIONAL: legacy player spellings forward to the recovered ranked-icon lookup.
CStringW Unk_MiNtMgr::FUN_1406c61a0(short id, MyPC* player)
{ return reinterpret_cast<CNametagSymbolTable*>(this)->GetIconRanked(static_cast<unsigned short>(id), reinterpret_cast<Unk_NametagActor*>(player)); }

class PC;
class Unk_NtItemMgr
{
public:
    int FUN_1406c5b00(unsigned short nId, int nKind);
    CStringW FUN_1406c6360(unsigned short nId, PC* pPc, int n);
};

// MS2-FUNCTIONAL: the recovered call sites pass the nametag id and PC pointer to these legacy manager spellings;
// the ids are 16-bit as in the exe (it homes them as words); GetIcon consumes the common actor interface.
int Unk_NtItemMgr::FUN_1406c5b00(unsigned short nId, int nKind)
{
    return reinterpret_cast<CNametagSymbolTable*>(this)->IsType(nId, nKind);
}

// MS2-FUNCTIONAL: the final legacy integer is unused by the observed callers and the recovered GetIcon implementation.
CStringW Unk_NtItemMgr::FUN_1406c6360(unsigned short nId, PC* pPc, int n)
{
    (void)n;
    return reinterpret_cast<CNametagSymbolTable*>(this)->GetIcon(nId,
        reinterpret_cast<Unk_NametagActor*>(pPc /*GMS2 pPc), (n*/));
}
