// additionalclilist.h - the actor's additional effect list (PCBase +0x748, 0x1a0 bytes; no RTTI): the AdditionalCli
// records of an actor keyed by their key, and the state the active records add up to (status, motion, consume, the
// special abilities, the shield record). Recovered with ?\additionalcli.cpp#2 (0x14096ee00-0x140978f40). Header and
// class names assumed (PCBase::m_unk_748 in pcbase.h is one; the exe's members are FUN_<va>).
// SAInvokeEffectStat (RTTI, 0x60): the invoke effect options one skill / effect gets from the active records.
#pragma once
#include <afx.h>
#include <atlcoll.h>
#include "ms2/ms2layout.h"
#include "ms2/placeholder/cptred.h"
#include "ms2/placeholder/ascript.h"
#include "ms2/placeholder/invokeeffectoption.h"
#include "ms2/client/ms2/additionalcli.h"

class PCBase;
class MyPC;
class CInPacket;
class CSpecialEffectCtx;
class SkillAttackData;

// the stat option type key of SAInvokeEffectStat (an enum in the exe: the key is passed by reference)
enum Unk_InvokeOptionType { INVOKE_OPTION_NONE };

class SAInvokeEffectStat : public CPtred
{
public:
    SAInvokeEffectStat();                                   // 0x1409755e0
    virtual ~SAInvokeEffectStat();                          // 0x140975870 (??_G 0x140975d00)

    ATL::CAtlMap<Unk_InvokeOptionType, MS2Ptr<InvokeEffectOption> > m_18;   // +0x18 stat option type -> option
};
MS2_CHECK_SIZE(SAInvokeEffectStat, 0x60);

class AdditionalCliList
{
public:
    typedef ATL::CRBMap<unsigned, MS2Ptr<AdditionalCli> > Map;
    typedef ATL::CAtlMap<unsigned, MS2Ptr<SAInvokeEffectStat> > StatMap;

    AdditionalCliList(PCBase* pOwner);                      // 0x14096ef20
    ~AdditionalCliList();                                   // 0x14096f000

    int Add(MS2Ptr<AdditionalCli> sp);            // add a record (0: invalid or the key is taken)
    void Remove(int nKey, int nCaster);              // remove a record
    MS2Ptr<AdditionalCli> DecodeModifyPacket(const Unk_AdditionalOwner& owner, CInPacket& packet);   // modify packet
    void PlayInvokeEffectsByEvent(int nEvent);                         // drop the records of an invoke event
    void FUN_14096fc00(int nKey);                           // drop a record
    MS2Ptr<AdditionalCli> FUN_14096fc80(int nKey);          // a record by key
    MS2Ptr<AdditionalCli> FindEnabledByEventBuffType(int nType);         // the first active record of an event buff type
#ifndef MS2_GMS2
    MS2Ptr<AdditionalCli> FUN_14096fe60(unsigned nId, unsigned short nLevel, unsigned nCount, bool bAll, int nCompare);
    int FUN_140970020(unsigned nId, unsigned short nLevel, unsigned nCount, int nCompare);
#else   // MS2_GMS2
    MS2Ptr<AdditionalCli> FUN_14096fe60(unsigned nId, unsigned short nLevel, unsigned nCount, bool bAll);
    __forceinline MS2Ptr<AdditionalCli> FUN_14096fe60(unsigned nId, unsigned short nLevel, unsigned nCount, bool bAll, int) { return FUN_14096fe60(nId, nLevel, nCount, bAll); }
    int FUN_140970020(unsigned nId, unsigned short nLevel, unsigned nCount);        // a count must be equal: no compare sign here
    __forceinline int FUN_140970020(unsigned nId, unsigned short nLevel, unsigned nCount, int) { return FUN_140970020(nId, nLevel, nCount); }
#endif  // !MS2_GMS2
    int HasEnabledWithMainType(int nType);                           // an active record of a main type
    int HasEnabledWithEventBuffType(int nType);                           // an active record of an event buff type
    int HasEnabledInGroup(int nGroup);                          // an active record of a group
#ifndef MS2_GMS2
    bool IsItemSlotDisabled(int nSlot);                          // the item slot is disabled
#else   // MS2_GMS2
    int IsItemSlotDisabled(int nSlot);
#endif  // !MS2_GMS2
    void Update(double dTime);                       // per-frame update
    void ClearAll();                                   // clear
    float GetScaleMultiplier();                                  // scale
    float GetAlpha();                                  // the applied alpha
    float ComputeAlphaBlending();                                  // the alpha the records ask for
    __int64 GetTotalShieldValue();                                // shield total
    int IsHidden();                                    // hide
    unsigned FUN_1409709b0();                               // stun kind
    int IsStunned();                                    // stunned
    int FUN_140970a00();                                    // no fly
    bool IsPvpOnOff();                                   // pvp on
    int FUN_140970a40();                                    // confusion move
    int IsSkillUseDisabled(unsigned nSkillId);                   // the skill is disabled
    bool IsDisableRevivalHere();                                   // revival disabled here
    int GetInvincible();                                    // invincible
    int GetForceApplyTarget();                                    // force apply target
    unsigned GetSuperArmor();                               // super armor (the skill's when higher)
    unsigned FUN_140970bf0();                               // skill use disable mask
#ifndef MS2_GMS2
    int FUN_140970c10(SkillAttackData* pAttack, int nPush); // the super armor resists the attack
#else   // MS2_GMS2
    int FUN_140970c10(MS2Ptr<SkillAttackData> pAttack, int nPush);
#endif  // !MS2_GMS2
    bool IsInfinitySP();                                   // infinity sp
    unsigned GetOverlapCount(unsigned nId, unsigned short nLevel);   // overlap count of a record
    int TryGetFixedZRotation(float& fOut);                         // fixed z rotation
    __int64 ApplyConsumeRate(int nType, __int64 nValue);       // consume value scaled by the rates
    float GetSpConsumeChangeHpRate();                                  // sp consume -> hp rate
    float GetSpRate();                                  // sp rate
    void DecodeListPacket(CInPacket& packet);                  // the full list (field enter)
    void ApplyAlphaBlending();                                   // re-apply the alpha
    unsigned GetIgnoreCollisionGroups();                               // ignored collision groups
    int HasEnabledWithId(int nId);                             // an active record of an id
    int HasEnabledWithIdAndCaster(int nId, int nCaster);                // an active record of an id by a caster
    void FUN_1409713b0();                                   // stun state
    CString GetStunAnimation();                                // stun animation
#ifndef MS2_GMS2
    int GetSpecialAbility(SAType eType);                        // special ability value
#else   // MS2_GMS2
    float GetSpecialAbility(SAType eType);                      // special ability value
    float GetSpecialAbilityRate(SAType eType);
    float GetStatRate(int nStat);
    __int64 GetStatValue(int nStat);
#endif  // !MS2_GMS2
    void CollectInvokeEffectStats(StatMap& skills, StatMap& effects);  // invoke effect options per skill / effect
    void FUN_140972380(CSpecialEffectCtx* pCtx);            // run the special effects of a kind
    void SetDirty();                                   // dirty
    void FUN_1409725f0(ATL::CAtlList<MS2Ptr<AdditionalCli> >& list);   // all records
    MS2Ptr<AdditionalCli> GetShield();                  // the shield record
    static int FUN_1409726e0(unsigned nSuperArmor, ApplyFieldType eField);
    void FUN_140972770();                                   // alpha
    void UpdateEffects();                                   // update the records, drop the finished ones
    void FUN_140972a00();                                   // sum the active records
    void UpdateSoundPitch();                                   // sound pitch
    void UpdateSkillUseDisable();                                   // skill use disable changed
    void UpdateInfinitySP();                                   // infinity sp on the main player info
    void ResetSums();                                   // reset the sums
    bool IsOwnerMyPC();                                   // the owner is the local player
    bool IsOwnerPC();                                   // the owner is a PC
    bool IsOwnerPortraitPC();                                   // the owner is a portrait
    bool FUN_140973680(MS2Ptr<AdditionalCli> sp);           // shown on the upper hp bar / duel dialog
    MyPC* GetOwnerMyPC();                                  // the owner as the local player
    void AddBuffUI(MS2Ptr<AdditionalCli> sp);           // added: buff UIs, balloon, shield bar
    void RemoveBuffUI(MS2Ptr<AdditionalCli> sp);           // removed: buff UIs, balloon, shield bar
    void OnPCBangEffectAdded(MS2Ptr<AdditionalCli> sp);           // added: PC bang flags
    void OnPCBangEffectRemoved(MS2Ptr<AdditionalCli> sp);           // removed: PC bang flags
    void FUN_140974130(MS2Ptr<AdditionalCli> sp);           // removed: get off the ridee

    Map m_map;                                              // +0x00 key -> record (block size 10)
    PCBase* m_pOwner;                                       // +0x30
    float m_fAlpha;                                         // +0x38 (1.0)
#ifndef MS2_GMS2
    AdditionalLevelData::StatusProperty m_status;           // +0x40
    AdditionalLevelData::MotionProperty m_motion;           // +0xa0
    AdditionalLevelData::ConsumeProperty m_consume;         // +0x168
    int m_nInvincible;                                      // +0x174
    bool m_bPvpOnOff;                                       // +0x178
    bool m_bDisableRevivalHere;                             // +0x179
    unsigned m_nItemSlotDisable;                            // +0x17c
    int m_nForceApplyTarget;                                // +0x180
    bool m_bInfinitySP;                                     // +0x184
    unsigned m_nSkillUseDisable;                            // +0x188 the last notified mask
#else   // MS2_GMS2
    // the sums of the records: the properties of an AdditionalLevelData (its +0x28 to +0xe88) as one block
    char m_gms40[0x1c];
    int m_bInfinitySP;                                      // +0x5c
    char m_gms60[0x64];
    int m_bPvpOnOff;                                        // +0xc4
    int m_gmsc8[8];
    int m_nForceApplyTarget;                                // +0xe8
    int m_gmsec[9];
    int m_bDisableRevivalHere;                              // +0x110
    int m_gms114[45];
    AdditionalLevelData::StatusProperty m_status;           // +0x1c8
    AdditionalLevelData::FinalStatusProperty m_finalStatus; // +0x9f8
    AdditionalLevelData::MotionProperty m_motion;           // +0xba0
    char m_gmsc80[0x64];
    AdditionalLevelData::ConsumeProperty m_consume;         // +0xce4
    char m_gmscf0[0xdc];
    int m_nInvincible;                                      // +0xdcc
    char m_gmsdd0[0xd0];
    unsigned m_nSkillUseDisable;                            // +0xea0 the last notified mask
    static unsigned m_nItemSlotDisable;   // not a member in GMS2
#endif  // !MS2_GMS2
    int m_bDirty;                                           // +0x18c
    MS2Ptr<AdditionalCli> m_spShield;                       // +0x190
};
MS2_CHECK_SIZE(AdditionalCliList, 0x1a0);

#ifdef MS2_GMS2
MS2_GMS2_CHECK_SIZE(AdditionalCliList, 0xeb8);
#endif  // MS2_GMS2
MS2_CHECK_OFFSET(AdditionalCliList, m_status, 0x40);
MS2_CHECK_OFFSET(AdditionalCliList, m_motion, 0xa0);
MS2_CHECK_OFFSET(AdditionalCliList, m_consume, 0x168);
MS2_CHECK_OFFSET(AdditionalCliList, m_bDirty, 0x18c);
MS2_CHECK_OFFSET(AdditionalCliList, m_spShield, 0x190);
