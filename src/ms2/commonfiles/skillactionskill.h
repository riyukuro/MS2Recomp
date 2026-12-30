// skillactionskill.h - SkillActionSkill (RTTI .?AVSkillActionSkill@@, 0xb0 bytes): one <actionSkill> record of a skill
// attack. Declared by ?\skillattackdata.cpp (the owner unit, 0x1408011f0, defines the members).
#pragma once
#include <atlcoll.h>
#include "ms2/ms2layout.h"
#include "ms2/placeholder/cptred.h"
#ifndef MS2_GMS2
#include "ms2/placeholder/xmlattr.h"
#endif  // !MS2_GMS2

#ifdef MS2_GMS2
#include "ms2/commonfiles/skillbegincondition_gms2.h"
#include "ms2/placeholder/ascript.h"
#endif  // MS2_GMS2

#ifndef MS2_GMS2
class SkillActionSkill : public CPtred
#else   // MS2_GMS2
class SkillActionSkill : public IDataCheck, public CPtred
#endif  // !MS2_GMS2
{
public:
    SkillActionSkill();                                     // 0x1408018d0
    bool operator!=(const SkillActionSkill& o);             // 0x140801a10
    int Load(TiXmlElement* pElem);                         // 0x140801c40
    int Save(void* pParent, CString strName);               // 0x140802050

#ifndef MS2_GMS2
    ATL::CAtlArray<unsigned short> m_arrLevel;              // +0x18 "level"
    ATL::CAtlArray<int> m_arrSkillID;                       // +0x38 "skillID"
    ATL::CAtlArray<int> m_arrLinkSkillID;                   // +0x58 "linkSkillID"
    unsigned m_nOverlapCount;                               // +0x78
    unsigned m_nDelay;                                           // +0x7c
    unsigned m_nInterval;                                        // +0x80
    unsigned m_nRemoveDelay;                                     // +0x84
    int m_nImmediateActive;                                 // +0x88
    int m_nFireCount;                                       // +0x8c
    int m_nNonTargetActive;                                 // +0x90
    int m_nUseDirection;                                    // +0x94
    int m_nOnlySensingActive;                               // +0x98
    int m_nActiveByIntervalTick;                            // +0x9c
    int m_nDependOnCasterState;                             // +0xa0
    int m_nIndependent;                                     // +0xa4
    int m_nChain;                                           // +0xa8
    float m_fChainDistance;                                 // +0xac
#else   // MS2_GMS2
    virtual int vfunc_0();

    int m_nSplash;                                          // +0x20 "splash"
    ATL::CAtlArray<unsigned short> m_arrLevel;              // +0x28
    ATL::CAtlArray<int> m_arrSkillID;                       // +0x48
    ATL::CAtlArray<int> m_arrLinkSkillID;                   // +0x68
    unsigned m_nOverlapCount;                               // +0x88
    int m_nSkillTarget;                                     // +0x8c
    int m_nSkillOwner;                                      // +0x90
    unsigned m_nDelay;                                      // +0x94
    unsigned m_nInterval;                                   // +0x98
    unsigned m_nRemoveDelay;                                // +0x9c
    int m_nImmediateActive;                                 // +0xa0
    int m_nFireCount;                                       // +0xa4
    int m_nNonTargetActive;                                 // +0xa8
    int m_nUseDirection;                                    // +0xac
    int m_nOnlySensingActive;                               // +0xb0
    int m_nActiveByIntervalTick;                            // +0xb4
    int m_nRandomCast;                                      // +0xb8
    int m_nDependOnCasterState;                             // +0xbc
    int m_nDependOnDamageCount;                             // +0xc0
    skill::BeginCondition m_beginCondition;                 // +0xc8
    int m_nIndependent;                                     // +0xa80
    int m_nChain;                                           // +0xa84
    float m_fChainDistance;                                 // +0xa88
#endif  // !MS2_GMS2
};
MS2_CHECK_SIZE(SkillActionSkill, 0xb0);

#ifdef MS2_GMS2
MS2_GMS2_CHECK_SIZE(SkillActionSkill, 0xa90);
#endif  // MS2_GMS2

#ifdef MS2_GMS2
// The pointer is taken through its counted base, which is not at offset 0 here.
template <> inline MS2Ptr<SkillActionSkill>::MS2Ptr(SkillActionSkill* p /*GMS2 p, int bAddRef*/)
{
    m_p = static_cast<SkillActionSkill*>(static_cast<CPtred*>(p));
    AddRef();
}
#endif  // MS2_GMS2
