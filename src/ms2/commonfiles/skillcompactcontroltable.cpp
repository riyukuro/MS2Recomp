// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). CSkillCompactControlTable: data/xml/table/SkillCompactControl.xml.
// MS2-UNIT: ?\skillcompactcontroltable.cpp
// MS2-RANGE: 0x1400d58e0-0x1400d5a30 .text$di
// MS2-RANGE: 0x142ca5b30-0x142ca5bd0 .text$yd
// MS2-RANGE: 0x140dca750-0x140dcf0c0 .text$mn
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??0?$Unk_SocketPtr@VCCompactControlSkill@@@@QEAA@$$QEAV0@@Z 0x140dcb2d0 ; unique
// MS2-PIN: ??0?$Unk_SocketPtr@VCCompactControlSkill@@@@QEAA@H@Z 0x140dcb340 ; unique
// MS2-PIN: ??0?$Unk_SocketPtr@VCCompactControlSkill@@@@QEAA@PEAVCCompactControlSkill@@@Z 0x140dcb360 ; unique
// MS2-PIN: ??0?$Unk_SocketPtr@V?$CAtlList@V?$Unk_SocketPtr@VCCompactControlSkill@@@@V?$CElementTraits@V?$Unk_SocketPtr@VCCompactControlSkill@@@@@ATL@@@ATL@@@@QEAA@$$QEAV0@@Z 0x140dcb3b0 ; unique
// MS2-PIN: ??0?$Unk_SocketPtr@V?$CAtlList@V?$Unk_SocketPtr@VCCompactControlSkill@@@@V?$CElementTraits@V?$Unk_SocketPtr@VCCompactControlSkill@@@@@ATL@@@ATL@@@@QEAA@H@Z 0x140dcb3e0 ; unique
// MS2-PIN: ??1CNode@?$CAtlMap@IV?$Unk_SocketPtr@VCCompactControlSkill@@@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$Unk_SocketPtr@VCCompactControlSkill@@@@@3@@ATL@@QEAA@XZ 0x140dcb840 ; unique
// MS2-PIN: ??1CNode@?$CAtlMap@W4Unk_CcJob@@V?$Unk_SocketPtr@V?$CAtlList@V?$Unk_SocketPtr@VCCompactControlSkill@@@@V?$CElementTraits@V?$Unk_SocketPtr@VCCompactControlSkill@@@@@ATL@@@ATL@@@@V?$CElementTraits@W4Unk_CcJob@@@ATL@@V?$CElementTraits@V?$Unk_SocketPtr@V?$CAtlList@V?$Unk_SocketPtr@VCCompactControlSkill@@@@V?$CElementTraits@V?$Unk_SocketPtr@VCCompactControlSkill@@@@@ATL@@@ATL@@@@@4@@ATL@@QEAA@XZ 0x140dcb860 ; unique
// MS2-PIN: ??1CPair@?$CAtlMap@IV?$Unk_SocketPtr@VCCompactControlSkill@@@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$Unk_SocketPtr@VCCompactControlSkill@@@@@3@@ATL@@QEAA@XZ 0x140dcb880 ; unique
// MS2-PIN: ?Reference@?$Unk_SocketPtr@VCCompactControlSkill@@@@CAXPEAVCPtred@@@Z 0x140dced80 ; prop
// MS2-PINS-END tplpin
// MS2-PIN: ?AddRefImpl@?$Unk_SocketPtr@VCCompactControlSkill@@@@AEBAXPEAX@Z 0x140dcedc0
// MS2-PIN: ?ReleaseImpl@?$Unk_SocketPtr@VCCompactControlSkill@@@@AEAAXPEAX@Z 0x140dcef00
// MS2-PIN: ??_7CSkillCompactControlTable@@6B?$TSingleton@VCSkillCompactControlTable@@@@@ 0x142e38ee8
// MS2-PIN: ??_7CSkillCompactControlTable@@6B?$CValidData@VCSkillCompactControlTable@@@@@ 0x142e38ef8
// MS2-PIN: ??_7?$TPtredDummy@V?$CAtlList@V?$Unk_SocketPtr@VCCompactControlSkill@@@@V?$CElementTraits@V?$Unk_SocketPtr@VCCompactControlSkill@@@@@ATL@@@ATL@@@@6B@ 0x142e38f08
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\commonfiles\\skillcompactcontroltable.cpp"    // assumed
#include "ms2/placeholder/ms2stdafx.h"
#include "skillcompactcontroltable.h"
#include "ms2/placeholder/tixmldocument.h"
#include "ms2/placeholder/clockcriticalsection.h"
#include "ms2/placeholder/ccachedata.h"
#include "ms2/ms2recover.h"
#include <typeinfo>
#include "hook/ms2hook.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/commonfiles/filesystem.h"
class Unk_XmlNode   // C3: member view for the former element stand-ins
{
public:
    class Unk_XmlNode* FirstChild(char const*);
    class Unk_XmlNode* NextSibling(char const*);
};

// The UCRT header-inline memmove_s (corecrt_memcpy_s.h) closes the CAtlMap instantiations.
#pragma function(memmove)
#define MS2_VALIDATE_RETURN_ERRCODE(expr, errorcode) \
    { int _Expr_val = !!(expr); if (!(_Expr_val)) { errno = errorcode; _invalid_parameter_noinfo(); return errorcode; } }
// @0x140dcefa0
errno_t MemmoveS(void* const dst, rsize_t const dstSize, void const* const src, rsize_t const srcSize)
{
    if (srcSize == 0) return 0;
    MS2_VALIDATE_RETURN_ERRCODE(dst != NULL, EINVAL);
    MS2_VALIDATE_RETURN_ERRCODE(src != NULL, EINVAL);
    MS2_VALIDATE_RETURN_ERRCODE(dstSize >= srcSize, ERANGE);
    memmove(dst, src, srcSize);
    return 0;
}

// Unrecovered helpers (the same xml loader helpers the other table units use).
#include "ms2/placeholder/tixmlelement.h"   // C3 #12: was a local TiXml view
      // the content switches
class CLogString* GetLogString();
template <class T> void Unk_AchieveLog(class CLogString*, int, int, const wchar_t*, const T&);
CString ToCString(const char* psz, int n);
bool IsElementAvailable(struct Unk_XmlElement*);   // C3: was IsElementAvailable
enum Unk_JobGroupID { Unk_JobGroupID_None = 0 }; template <class E> int XmlValue(TiXmlElement*, const char*, E&);
int XmlGetAttr(class TiXmlElement*, char const*, __int64&);   // C3: was FUN_1408732e0
int XmlGetAttr(class TiXmlElement*, char const*, unsigned int&);   // C3: was FUN_140873220

#ifdef MS2_GMS2
// The job a row is for; the default when the attribute cannot be read.
inline Unk_JobGroupID GetJobAttr(TiXmlElement* pElem, const char* pszName, Unk_JobGroupID nDefault)
{
    Unk_JobGroupID nValue = nDefault;
    return XmlValue(pElem, pszName, nValue) == 0 ? nValue : nDefault;
}
#endif  // MS2_GMS2
unsigned char FUN_1401d1320(CCacheData*);                                 // the file changed since it was loaded

#ifndef MS2_HOOK_DLL   // the hook DLL binds the exe's flag (symbols.tsv); a local copy stays false -> "is not initialized" box
bool CSkillCompactControlTable::s_bInit;
#endif

// Function-level statics (.text$di): the three maps, the cache stamp of the file and the lock.
static ATL::CAtlMap<Unk_CcJob, Unk_CcSkillListPtr> s_jobSkills;
static ATL::CAtlMap<Unk_CcJob, __int64> s_baseSP;
static CCacheData s_cache;
static ATL::CAtlMap<unsigned, Unk_CcSkillPtr> s_skills;
static CLockCriticalSection s_lock;

// @0x140dca750
CSkillCompactControlTable::CSkillCompactControlTable()
{
}

// @0x140dca7b0
CSkillCompactControlTable::~CSkillCompactControlTable()
{
}

// @0x140dca800
int CSkillCompactControlTable::Load()
{
    if (!TSingleton<CFeatureManager>::GetInstance()->IsFeatureEnabled(0x10))
        return 1;
    if (Unk_LockGuard guard = s_lock) { __assume(0); } else
    {
        s_skills.RemoveAll();
        s_jobSkills.RemoveAll();
        s_baseSP.RemoveAll();
    }
    CString strPath;
    strPath.Format("./data/xml/table/SkillCompactControl.xml");
    TiXmlDocument doc;
    if (GetFileSystem()->LoadXmlFile(&doc, strPath, 0, true, false) == 0)
    {
        Unk_AchieveLog<CString>(GetLogString(), 1, 0x13, L"파일을 읽을 수 없습니다[{0}]", strPath);
        return 0;
    }
    s_cache.SetPath(strPath);
    TiXmlElement* pRoot = ((class TiXmlElement*)((class Unk_XmlNode*)(reinterpret_cast<TiXmlElement*>(&doc)))->FirstChild("ms2"));
    if (pRoot == 0)
    {
        Unk_AchieveLog<CString>(GetLogString(), 1, 0x13, L"xml 형식이 잘못 되었습니다[<ms2> {0}]", strPath);
        return 0;
    }
    for (TiXmlElement* pJob = ((class TiXmlElement*)((class Unk_XmlNode*)(pRoot))->FirstChild("job")); pJob != 0; pJob = ((class TiXmlElement*)((class Unk_XmlNode*)(pJob))->NextSibling("job")))
    {
        Unk_CcSkillListPtr spList;
        spList = Unk_SocketNew(0);
#ifndef MS2_GMS2
        Unk_CcJob nCode = Unk_CcJob_None;
        XmlValue(pJob, "code", *(Unk_JobGroupID*)&nCode);
#else   // MS2_GMS2
        Unk_CcJob nCode = (Unk_CcJob)GetJobAttr(pJob, "code", Unk_JobGroupID_None);
#endif  // !MS2_GMS2
        __int64 nBaseSP = 50;
        XmlGetAttr((class TiXmlElement*)(pJob), "baseSP", nBaseSP);
        for (TiXmlElement* pSkill = ((class TiXmlElement*)((class Unk_XmlNode*)(pJob))->FirstChild("skill")); pSkill != 0; pSkill = ((class TiXmlElement*)((class Unk_XmlNode*)(pSkill))->NextSibling("skill")))
        {
            if (!IsElementAvailable((struct Unk_XmlElement*)(pSkill)))
                continue;
            Unk_CcSkillPtr spSkill(new CCompactControlSkill);
            XmlGetAttr((class TiXmlElement*)(pSkill), "id", spSkill->m_nSkillId);
            XmlGetAttr((class TiXmlElement*)(pSkill), "repeatCount", spSkill->m_nRepeatCount);
            spList->AddTail(spSkill);
            if (Unk_LockGuard guard = s_lock) { __assume(0); } else
            {
                s_skills.SetAt(spSkill->m_nSkillId, spSkill);
            }
        }
        if (Unk_LockGuard guard = s_lock) { __assume(0); } else
        {
            s_jobSkills.SetAt(nCode, spList);
            s_baseSP.SetAt(nCode, nBaseSP);
        }
    }
    SetInit(true);
    return 1;
}

// @0x140dcacd0
Unk_CcSkillPtr CSkillCompactControlTable::GetSkill(unsigned nSkillId)
{
    CheckInit();
    if (Unk_LockGuard guard = s_lock) { __assume(0); } else
    {
        if (FUN_1401d1320(&s_cache))
            Load();
        Unk_CcSkillPtr spSkill(0);
        s_skills.Lookup(nSkillId, spSkill);
        return spSkill;
    }
}

// @0x140dcada0
Unk_CcSkillListPtr CSkillCompactControlTable::GetJobSkills(Unk_CcJob nJob)
{
    CheckInit();
    if (Unk_LockGuard guard = s_lock) { __assume(0); } else
    {
        if (FUN_1401d1320(&s_cache))
            Load();
        Unk_CcSkillListPtr spList(0);
        s_jobSkills.Lookup(nJob, spList);
        return spList;
    }
}

// @0x140dcae70
__int64 CSkillCompactControlTable::GetBaseSP(Unk_CcJob nJob)
{
    CheckInit();
    if (Unk_LockGuard guard = s_lock) { __assume(0); } else
    {
        if (FUN_1401d1320(&s_cache))
            Load();
        __int64 nBaseSP = 50;
        s_baseSP.Lookup(nJob, nBaseSP);
        return nBaseSP;
    }
}

// @0x140dcb4a0
CCompactControlSkill::CCompactControlSkill()
    : m_nSkillId(0), m_nRepeatCount(0)
{
}

// MS2-PIN: ??1CCompactControlSkill@@UEAA@XZ 0x140dcb800 ; implicit dtor (no vftable store)

#ifndef MS2_GMS2
// @0x140dcbc60
void CSkillCompactControlTable::CheckInit()
{
    if (!s_bInit)
    {
        CString msg;
        msg.Format("%s is not initialized", (const char*)ToCString(typeid(CSkillCompactControlTable).name(), 0));
        MessageBoxA(0, msg, "Error", 0);
    }
}
#endif  // !MS2_GMS2

// @0x140dcea70
void CSkillCompactControlTable::SetInit(bool b)
{
    s_bInit = b;
}

CPtred* InitRefCount(CPtred* p);   // 0x1401ba820 lives in unit_1401b6d10.cpp (a second definition breaks the DLL link)
