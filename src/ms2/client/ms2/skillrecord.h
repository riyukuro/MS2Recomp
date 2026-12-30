// skillrecord.h - the skill cast records of ?\skillrecord.cpp (RTTI names: SkillTargetRecord, CSkillRecord,
// CDamageRecord, CDotDamageRecord, CSplashDamageRecord). Layouts from the ctors/dtors and the member functions of the
// unit (CSkillRecord cross-checked against the v2525 decomp, work/ext/v2525/x/ms2decomp/include/ms2/client/CSkillRecord.h).
// SkillTargetRecord is the "Unk_MagicTag" of scenestategame.cpp / magicdata.cpp (its ctor 0x141746440 and dtor 0x141746cb0
// are emitted by scenestategame.cpp).
#pragma once

#include <afx.h>
#include <atlcoll.h>
#include <set>
#include "ms2/ms2layout.h"
#include "ms2/placeholder/cptred.h"
#include "ms2/placeholder/nipoint3.h"
#include "ms2/placeholder/socketptr.h"
#include "ms2/commonfiles/ugccubecategorytable.h"   // Unk_CubeBoxPtr, Unk_CubeNewTag
#include "ms2/commonfiles/skilloverlapcompare.h"    // SkillData, SkillLevelData

class CMagicModel;

// The skill request a cast record is built from (the 3rd argument of CSkillRecord::Init).
// The request's point fields are a 12-byte float triple with no default ctor in the exe: the request ctor copy-
// initialises them (implicit copy ctor, rep movsb) and constructs nothing. The user-declared ctor keeps the request a
// non-POD (no /GS cookie in functions with a request local); the efd::Point3 operations go through Vector3 casts.
struct Unk_IsrPoint
{
    Unk_IsrPoint(float fX, float fY, float fZ);             // declared only
    float x, y, z;
};

struct Unk_InventorySkillRequest
{
    Unk_InventorySkillRequest(int nSkillId, unsigned short nLevel);   // 0x141763fa0 (?\skillslot.cpp)
    int m_nSkillId;                                         // +0x00
    unsigned short m_nLevel;                                // +0x04
    __int64 m_nCastId;                                      // +0x08
    int m_nTick;                                            // +0x10
    int m_nMotion;                                          // +0x14
    Unk_IsrPoint m_ptPos;                                   // +0x18
    Unk_IsrPoint m_ptDir;                                   // +0x24
    float m_fRotZ;                                          // +0x30
    int m_n34;                                              // +0x34
    bool m_b38;                                             // +0x38
    bool m_b39;                                             // +0x39
    bool m_b3a;                                             // +0x3a
    __int64 m_n40;                                          // +0x40
};
MS2_CHECK_OFFSET(Unk_InventorySkillRequest, m_ptPos, 0x18);
MS2_CHECK_OFFSET(Unk_InventorySkillRequest, m_b3a, 0x3a);
MS2_CHECK_OFFSET(Unk_InventorySkillRequest, m_n40, 0x40);

// The record of one skill hit on the field (new(0xd8)).
class SkillTargetRecord : public CPtred
{
public:
    bool Init(unsigned long long nTagId, unsigned long long nTagSub, int nOwnerId, int nCasterId, int nSkillId,
        short nLevel, int nMotion, Vector3 ptDir, int n80, int n84, int nAttack, int n8c);   // fill in
    SkillMotionData* GetMotionData();                       // the motion
    SkillAttackData* GetAttackData();                       // the attack
    int FUN_141759090();                                    // whether the attack exists
#ifndef MS2_GMS2
    const CString& GetArrowEffect();                         // the arrow effect of an arrow attack
#else   // MS2_GMS2
    CString GetArrowEffect();                                // 0x140c356c0 the arrow effect of the attack
#endif  // !MS2_GMS2
#ifndef MS2_GMS2
    unsigned GetSkillId();                               // the skill id
    unsigned short FUN_141758fe0();                         // the skill level
#else   // MS2_GMS2
    unsigned GetSkillId() { return m_nSkillId; }            // the skill id
    unsigned short FUN_141758fe0() { return m_nSkillLevel; }    // the skill level
#endif  // !MS2_GMS2
    int GetStartTick();                                    // the start tick
    void FUN_1417591b0();                                   // hands the record to the attack state of the own player

    unsigned long long m_nTagId;                            // +0x18
    unsigned long long m_nTagSub;                           // +0x20
    int m_nCasterId;                                        // +0x28
    int m_nOwnerId;                                         // +0x2c
    int m_nTimeMode;                                        // +0x30
#ifndef MS2_GMS2
    MS2Ptr<SkillData> m_spSkill;                            // +0x38
    MS2Ptr<SkillLevelData> m_spLevel;                       // +0x48
    int m_nMotion;                                        // +0x58
    int m_nAttack;                                        // +0x5c
    Vector3 m_ptDir;                                // +0x60
    Unk_SocketPtr<SkillTargetRecord> m_spLinked;            // +0x70 the cast this one continues into
    int m_n80;                                              // +0x80
    int m_n84;                                              // +0x84
    int m_nStartTick;                                       // +0x88
    int m_n8c;                                              // +0x8c
#else   // MS2_GMS2
    int m_nSkillId;                                         // +0x34
    unsigned short m_nSkillLevel;                           // +0x38
    MS2Ptr<SkillData> m_spSkill;                            // +0x40
    MS2Ptr<SkillLevelData> m_spLevel;                       // +0x50
    int m_nMotion;                                          // +0x60
    Vector3 m_ptDir;                                        // +0x64
    int m_n80;                                              // +0x70
    Unk_SocketPtr<SkillTargetRecord> m_spLinked;            // +0x78 the cast this one continues into
    int m_nStartTick;                                       // +0x88
    int m_n84;                                              // +0x8c
    int m_nAttack;                                          // +0x90
    int m_n8c;                                              // +0x94
#endif  // !MS2_GMS2
    ATL::CAtlMap<__int64, int> m_mapHit;                    // +0x90
};
MS2_CHECK_OFFSET(SkillTargetRecord, m_spSkill, 0x38);
MS2_CHECK_OFFSET(SkillTargetRecord, m_spLinked, 0x70);
MS2_CHECK_OFFSET(SkillTargetRecord, m_mapHit, 0x90);
MS2_CHECK_SIZE(SkillTargetRecord, 0xd8);

// The record of one skill cast of a player (new(0x1c0)).
class CSkillRecord : public CPtred
{
public:
    typedef Unk_CubeBoxPtr<std::set<unsigned> > TargetSetPtr;

    CSkillRecord();                                         // 0x141759260
    virtual ~CSkillRecord();                                // 0x141759520
    bool Init(Unk_InventorySkillRequest& kReq);             // 0x1417595d0

#ifdef MS2_GMS2
    int Init(int nTick, __int64 nCastId, int nSkillId, unsigned short nLevel, int nMotion, Vector3 ptPos,
        Vector3 ptDir, Vector3 ptRot);
    int Init(int nTick, __int64 nCastId, int nSkillId, unsigned short nLevel, int nMotion, Vector3 ptPos,
        Vector3 ptDir, Vector3 ptRot, bool b);
    void Reset();                                           // no cast
#endif  // MS2_GMS2
    SkillMotionData* GetMotionData();                       // the motion
#ifndef MS2_GMS2
    const CString& FUN_1417598a0();                         // the motion effects (kind 2, 3, 4)
    const CString& FUN_1417598e0();
    const CString& FUN_141759920();
#else   // MS2_GMS2
    CString FUN_1417598a0();                                // the motion effects (kind 3, 4, 5)
    CString FUN_1417598e0();
    CString FUN_141759920();
#endif  // !MS2_GMS2
    unsigned GetSkillId();                                  // 0x141759960
    unsigned short GetLevel();                              // 0x141759990
    __int64 FUN_1417599c0();                                // the request's +0x40
    __int64 GetCooldownKey();                                // the cooldown key of the motion
    bool FUN_141759a50();                                   // the motion's flag +0xa0

#ifdef MS2_GMS2
    bool IgnoresOptimalHideEndEffect();                     // the same of the end effect
#endif  // MS2_GMS2
    float FUN_141759ad0();                                  // the default cooldown of a plain cast
    float FUN_141759b60(double dDelta);                     // the share of the cooldown of the elapsed duration
    float FUN_141759d20(double dDelta, float fRate);        // the share of fRate % of the elapsed duration
    int FUN_141759e40();                                    // the attacks are over
    int IsEndedOrLastMotion();                                    // the last motion is running
    int IsLastMotion();                                    // the motion is the last one
    int FUN_141759f70();                                    // whether the attack exists
    void FUN_141759fc0();                                   // the attack has started
    void FUN_141759fe0();                                   // the cast is over
    SkillAttackData* GetCurrentAttackData();                       // the attack
    SkillAttackData* GetAttackDataAt(int nAttack);            // one attack of the motion
    SkillAttackData* GetAttackDataByName(CString strName);        // one attack of the motion by name
    int GetBrokenOffence();                                    // the attack's broken offence
    float GetBrokenForce();                                  // the attack's broken force
    float GetRemainingDuration();                                  // the duration left
    int GetSuperArmor();                                    // the super armor of the skill (0 if not allowed)
    void AddTarget(unsigned nKey, unsigned nTarget);        // 0x14175a280
    int HasTarget(unsigned nKey, unsigned nTarget);         // 0x14175a360
    void SendSkill();                                   // sends the cast again

#ifndef MS2_GMS2
    int m_nTick;                                            // +0x18
    int m_nSendTick;                                        // +0x1c
    int m_nSendCount;                                       // +0x20
    __int64 m_nCastId;                                      // +0x28
    MS2Ptr<SkillData> m_spSkill;                            // +0x30
    MS2Ptr<SkillLevelData> m_spLevel;                       // +0x40
    Vector3 m_ptPos;                                // +0x50
    Vector3 m_ptDir;                                // +0x5c
    Vector3 m_ptRot;                                // +0x68
    float m_fCooldown;                                      // +0x74 (0: the motion's)
    float m_fDuration;                                      // +0x78
    float m_fElapsed;                                       // +0x7c
    float m_f80;                                            // +0x80
    int m_n84;                                              // +0x84
    int m_n88;                                              // +0x88
    int m_nMotion;                                          // +0x8c
    int m_nAttack;                                          // +0x90
    int m_nAttackIndex;                                     // +0x94
    int m_n98;                                              // +0x98
    int m_n9c;                                              // +0x9c
    int m_nA0;                                              // +0xa0
    int m_nA4;                                              // +0xa4
    int m_nA8;                                              // +0xa8
    bool m_bAC;                                             // +0xac
    bool m_bAD;                                             // +0xad
    bool m_bAE;                                             // +0xae
    int m_nB0;                                              // +0xb0
    CString m_strB8;                                        // +0xb8
    ATL::CAtlMap<int, int> m_mapC0;                         // +0xc0
    ATL::CAtlList<Unk_SocketPtr<CMagicModel> > m_magics;    // +0x108
    ATL::CRBMap<CString, unsigned int> m_map138;            // +0x138
    ATL::CAtlMap<unsigned, TargetSetPtr> m_targets;         // +0x168
    bool m_bEnd;                                            // +0x1b0
    __int64 m_n1b8;                                         // +0x1b8
};
MS2_CHECK_OFFSET(CSkillRecord, m_spLevel, 0x40);
MS2_CHECK_OFFSET(CSkillRecord, m_ptRot, 0x68);
MS2_CHECK_OFFSET(CSkillRecord, m_nB0, 0xb0);
MS2_CHECK_OFFSET(CSkillRecord, m_mapC0, 0xc0);
MS2_CHECK_OFFSET(CSkillRecord, m_magics, 0x108);
MS2_CHECK_OFFSET(CSkillRecord, m_map138, 0x138);
MS2_CHECK_OFFSET(CSkillRecord, m_targets, 0x168);
MS2_CHECK_OFFSET(CSkillRecord, m_bEnd, 0x1b0);
MS2_CHECK_SIZE(CSkillRecord, 0x1c0);
#else   // MS2_GMS2
    int m_nTick;                                            // +0x18
    int m_nSendTick;                                        // +0x1c
    int m_nSendCount;                                       // +0x20
    __int64 m_nCastId;                                      // +0x28
    int m_nSkillId;                                         // +0x30 the ids the rows were looked up with
    unsigned short m_nLevel;                                // +0x34
    MS2Ptr<SkillData> m_spSkill;                            // +0x38
    MS2Ptr<SkillLevelData> m_spLevel;                       // +0x48
    int m_nMotion;                                          // +0x58
    Vector3 m_ptPos;                                        // +0x5c
    Vector3 m_ptDir;                                        // +0x68
    Vector3 m_ptRot;                                        // +0x74
    float m_fCooldown;                                      // +0x80 (0: the motion's)
    float m_fDuration;                                      // +0x84
    float m_fElapsed;                                       // +0x88
    float m_f80;                                            // +0x8c
    int m_n84;                                              // +0x90
    int m_n88;                                              // +0x94
    int m_nAttack;                                          // +0x98
    int m_nAttackIndex;                                     // +0x9c
    int m_bEnd;                                             // +0xa0
    int m_n98;                                              // +0xa4
    int m_n9c;                                              // +0xa8
    ATL::CAtlMap<int, int> m_mapC0;                         // +0xb0
    int m_nA0;                                              // +0xf8
    int m_nA4;                                              // +0xfc
    int m_nA8;                                              // +0x100 the skill a default skill was cast for
    unsigned short m_n104;                                  // +0x104
    __int64 m_n1b8;                                         // +0x108 the item of an item skill
    int m_bAC;                                              // +0x110 cast by the message box: no bind question
    bool m_bAE;                                             // +0x114
    int m_nB0;                                              // +0x118 the object the cast is attached to
    CString m_strB8;                                        // +0x120 its node
    ATL::CAtlList<Unk_SocketPtr<CMagicModel> > m_magics;    // +0x128
    ATL::CRBMap<CString, unsigned int> m_map138;            // +0x158
    ATL::CAtlMap<unsigned, TargetSetPtr> m_targets;         // +0x188
};
MS2_CHECK_OFFSET(CSkillRecord, m_spLevel, 0x48);
MS2_CHECK_OFFSET(CSkillRecord, m_ptRot, 0x74);
MS2_CHECK_OFFSET(CSkillRecord, m_nB0, 0x118);
MS2_CHECK_OFFSET(CSkillRecord, m_mapC0, 0xb0);
MS2_CHECK_OFFSET(CSkillRecord, m_magics, 0x128);
MS2_CHECK_OFFSET(CSkillRecord, m_map138, 0x158);
MS2_CHECK_OFFSET(CSkillRecord, m_targets, 0x188);
MS2_CHECK_OFFSET(CSkillRecord, m_bEnd, 0xa0);
MS2_CHECK_SIZE(CSkillRecord, 0x1d0);
#endif  // !MS2_GMS2

// The record of the damage of one skill hit (new(0xd8)).
class CDamageRecord : public CPtred
{
public:
    CDamageRecord();                                        // 0x14175a4e0 (the implicit dtor is 0x14175b530)
#ifndef MS2_GMS2
    virtual int vfunc_1();                                  // 0x14175af50
#else   // MS2_GMS2
    virtual SkillMotionData* GetMotionData();
    virtual CString GetEffectHit();
    virtual CString GetEffectRemain();
    virtual bool IsIgnoreOptimalHideHitEffect();
    virtual bool IsIgnoreOptimalHideRemainEffect();
    virtual SkillAttackData* GetAttackData();
    virtual void AddDamage(int nType, __int64 nDamage);
    virtual __int64 GetTotalDamage();
    virtual int FUN_14175acc0();
    virtual int gms_vfunc_10();                             // 1
    virtual int GetAttackMaterial();
    virtual int vfunc_1();
    virtual unsigned int GetDamageCount();
    virtual int GetDamageType(int nIndex, int& nType);
#endif  // !MS2_GMS2
    int Init(unsigned long long nTagId, unsigned long long nTagSub, int nOwnerId, int nCasterId, int nSkillId,
        short nLevel, int nMotion, int nAttack, Vector3 ptPos, Vector3 ptDir,
        Vector3 ptHit);                             // 0x14175a610
    SkillData* GetSkillData();                             // the skill
#ifndef MS2_GMS2
    SkillMotionData* GetMotionData();                       // the motion
    SkillAttackData* GetAttackData();                       // the attack
#endif  // !MS2_GMS2
    int GetNameIndex();                                    // the attack's name index
#ifndef MS2_GMS2
    CString GetEffectHit();                                // the attack's hit effect
    CString GetEffectRemain();                                // the attack's remain effect
    bool IsIgnoreOptimalHideHitEffect();                                   // the attack ignores the optimal hide of the hit effect
    bool IsIgnoreOptimalHideRemainEffect();                                   // ... of the remain effect
    void AddDamage(int nType, __int64 nDamage);         // adds one damage (type 8 is kept as 3)
    int FUN_14175acc0();                                    // whether the attack exists
    __int64 GetTotalDamage();                                // the total damage
    unsigned __int64 GetDamageCount();                       // the damage count
    int GetAttackMaterial();                                    // the attack material (the weapon's, for a player)
    int GetDamageType(int nIndex, int& nType);              // the type of one damage
#endif  // !MS2_GMS2

    unsigned long long m_nTagId;                            // +0x18
    unsigned long long m_nTagSub;                           // +0x20
    int m_nCasterId;                                        // +0x28
    int m_nOwnerId;                                         // +0x2c
    int m_nSkillId;                                         // +0x30
    short m_nLevel;                                         // +0x34
    MS2Ptr<SkillData> m_spSkill;                            // +0x38
    MS2Ptr<SkillLevelData> m_spLevel;                       // +0x48
    int m_nMotion;                                        // +0x58
    int m_nAttack;                                        // +0x5c
    Vector3 m_ptPos;                                // +0x60
    Vector3 m_ptDir;                                // +0x6c
    Vector3 m_pt78;                                 // +0x78
    Vector3 m_ptHit;                                // +0x84
    ATL::CAtlArray<int> m_types;                            // +0x90
    ATL::CAtlArray<__int64> m_damages;                      // +0xb0
    int m_nD0;                                              // +0xd0
};
MS2_CHECK_OFFSET(CDamageRecord, m_spSkill, 0x38);
MS2_CHECK_OFFSET(CDamageRecord, m_ptHit, 0x84);
MS2_CHECK_OFFSET(CDamageRecord, m_types, 0x90);
MS2_CHECK_OFFSET(CDamageRecord, m_nD0, 0xd0);
MS2_CHECK_SIZE(CDamageRecord, 0xd8);

// The damage of a damage-over-time effect (new(0xe0)).
class CDotDamageRecord : public CDamageRecord
{
public:
    CDotDamageRecord();                                     // 0x14175af90 (the implicit dtor is 0x14175b590)
    virtual int vfunc_1();                                  // 0x14175b070

#ifdef MS2_GMS2
    virtual int GetFirstType();
#endif  // MS2_GMS2
    int Init(int nOwnerId, int nCasterId, int nEffectLevel, int nType, __int64 /*GMS2 int*/ nDamage);   // 0x14175aff0
#ifndef MS2_GMS2
    int GetFirstType();                                    // the type of the first damage
#endif  // !MS2_GMS2

    int m_nEffectLevel;                                     // +0xd8
};
MS2_CHECK_OFFSET(CDotDamageRecord, m_nEffectLevel, 0xd8);
MS2_CHECK_SIZE(CDotDamageRecord, 0xe0);

// The damage of a splash (new(0xd8)).
class CSplashDamageRecord : public CDamageRecord
{
public:
    CSplashDamageRecord();                                  // 0x14175b180 (the implicit dtor is 0x14175b5f0)
    int Init(int nCasterId, int nOwnerId, unsigned long long nTagId, int nSkillId, short nLevel, int nMotion,
        int nAttack, Vector3 ptPos, Vector3 ptDir);                 // 0x14175b1c0
};
MS2_CHECK_SIZE(CSplashDamageRecord, 0xd8);

#ifdef MS2_GMS2
// GMS2 build (/O2): the image has these inlined in other units. A unit that defines one itself gets the SKIP macro (gmatch.py).
#ifndef MS2_GMS2_SKIP_CSkillRecord__GetSkillId
inline unsigned CSkillRecord::GetSkillId()
{
    return m_nSkillId;
}
#endif
#ifndef MS2_GMS2_SKIP_CSkillRecord__GetLevel
inline unsigned short CSkillRecord::GetLevel()
{
    return m_nLevel;
}
#endif
#endif  // MS2_GMS2
