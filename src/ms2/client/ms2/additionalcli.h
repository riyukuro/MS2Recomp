// additionalcli.h - AdditionalCli (RTTI .?AVAdditionalCli@@, 0x78 bytes, vftable 0x142db12c8): the client record of one
// additional effect (buff / debuff) on an actor - the table row (AdditionalLevelData), its owner, caster, overlap count,
// timing, shield value and the keep effect it plays - and AdditionalCustomCli (RTTI, 0x78, vftable 0x142db12d8), a
// locally started record. Recovered with ?\additionalcli.cpp#1 (0x14096bae0-0x14096ee00). Header name assumed; member
// and method names are invented from use (the exe has the log text "CAdditionalEffect::DecodeModifyPacket").
// The packet records (Unk_AdditionalOwner / Unk_AdditionalState / Unk_AdditionalValue) are in
// commonfiles/additionalactionadditional.h.
#pragma once
#include <afx.h>
#include "ms2/ms2layout.h"
#include "ms2/placeholder/ascript.h"
#include "ms2/placeholder/cptred.h"
#include "ms2/commonfiles/additionalactionadditional.h"

class PCBase;
class CInPacket;

#ifndef MS2_ADDITIONALCLI_DEFINED   // notifychangebuff.h includes this header (its size-only stand-in is gone)
#define MS2_ADDITIONALCLI_DEFINED
class AdditionalCli : public CPtred
{
public:
    AdditionalCli();                                        // 0x14096bae0
    virtual ~AdditionalCli();                               // 0x14096bbe0 (??_G 0x14096e8e0)

    bool CloneFrom(int nOwner, MS2Ptr<AdditionalCli> spSrc);    // copy spSrc onto this actor (clone)
    void InitLocal(PCBase* pOwner, int nId, unsigned short nLevel, int n44);   // start a local record
    void FUN_14096be10(PCBase* pOwner, const Unk_AdditionalOwner& owner, CInPacket& packet);   // full decode
    void DecodeModifyPacket(PCBase* pOwner, unsigned nFlags, const Unk_AdditionalOwner& owner, CInPacket& packet);   // DecodeModifyPacket
    void SetOwnerInfo(const Unk_AdditionalOwner& owner);  // key and caster
    void ApplyState(const Unk_AdditionalState& state);   // times, id, level, count, enabled
    void SetShieldValue(const Unk_AdditionalValue& value);   // shield value
    void SetShieldMax(const Unk_AdditionalValue& value);   // shield max
    void FUN_14096c3c0(CStringW str, int n);                // empty
    void FUN_14096c3f0();                                   // start the stance bar
    void FUN_14096c4c0();                                   // play the start effect unless active
    void Update();                                   // per-frame update
    void StopEffects(int nCaster);                        // removed: stop effects, play the stop effect
    int IsValid();                                    // has an owner and a row
    void RestartKeepEffect();                                   // (re)play the keep effect
    void PlayKeepEffect();                                   // play the keep effect
    void PlayOverlapStartEffect();                                   // overlap start effect of the current count
    void PlayOverlapEffects();                                   // overlap effects
    void FUN_14096ca80();                                   // overlap keep effect of the current count
    void PlayOverlapEndEffect(int nCount);                         // overlap end effect
    void RemoveKeepEffect();                                   // stop the keep effect
    void PlayInvokeEffect();                                   // play the invoke effect
    int FUN_14096d050();                                    // shown (enabled or time left)
    void UpdateStanceBarTime();                                   // stance bar time
    void UpdateStanceBarLevel();                                   // stance bar step
    int GetKey();                                    // key
    PCBase* GetOwner();                                // owner
    unsigned GetId();                               // effect id
    unsigned short GetLevel();                         // level
    unsigned GetRemainTicks();                               // remaining ms (0 when unlimited or over)
    unsigned FUN_14096d330();                               // total ms
    int GetSortOrder();                                    // sort key of the buff strip
    void UpdateBuffUI();                                   // tell the buff UIs
    void UpdateShieldBar();                                   // shield bar value
    bool FUN_14096d6b0();                                   // has a cooldown-less keep effect of the own caster
    bool IsActive();                                   // shows a timer sweep
    AdditionalLevelData* GetLevelData();                   // the row
    void PlayStartEffect();                                   // play the start effect
    void PlayStopEffect(int nCaster);                        // play the stop effect
    int IsPortraitOwner();                                    // the owner is a portrait (no effects)
    void FUN_14096db40();                                   // drop when the required skill is not running

#ifdef MS2_GMS2
    int IsEffectDisabledByState();                          // the owner is in a state which shows no effect of the row
#endif  // MS2_GMS2

    int m_nCasterId;                                        // +0x18 caster object id
    unsigned m_nStartTick;                                  // +0x1c
    unsigned m_nEndTick;                                    // +0x20 (0: unlimited)
    unsigned m_nOverlapCount;                               // +0x24 (1)
    int m_bEnabled;                                         // +0x28 (1)
    int m_bSuspended;                                       // +0x2c

#ifdef MS2_GMS2
    MS2Ptr<AdditionalLevelData> m_spLevel;                  // +0x68
#endif  // MS2_GMS2
    __int64 m_nShieldValue;                                 // +0x30
    __int64 m_nShieldMax;                                   // +0x38 (not set by the ctor)
    int m_b40;                                              // +0x40 from the field enter list
    int m_b44;                                              // +0x44
    int m_nKey;                                             // +0x48
    PCBase* m_pOwner;                                       // +0x50
    unsigned m_nId;                                         // +0x58
    unsigned short m_nLevel;                                // +0x5c
    unsigned m_nKeepEffect;                                 // +0x60 CEffectService id of the keep effect
#ifndef MS2_GMS2
    MS2Ptr<AdditionalLevelData> m_spLevel;                  // +0x68
#endif  // !MS2_GMS2
};
#endif
MS2_CHECK_SIZE(AdditionalCli, 0x78);
MS2_CHECK_OFFSET(AdditionalCli, m_nShieldValue, 0x30);
MS2_CHECK_OFFSET(AdditionalCli, m_pOwner, 0x50);
MS2_CHECK_OFFSET(AdditionalCli, m_spLevel, 0x68);

class AdditionalCustomCli : public AdditionalCli
{
public:
    AdditionalCustomCli(PCBase* pOwner, int nKey, int nId, unsigned nEndTick, unsigned nCount);   // 0x14096dcb0
};
MS2_CHECK_SIZE(AdditionalCustomCli, 0x78);

#ifdef MS2_GMS2
// GMS2 build (/O2): the image has these inlined in other units. A unit that defines one itself gets the SKIP macro (gmatch.py).
#ifndef MS2_GMS2_SKIP_AdditionalCli__GetLevelData
inline AdditionalLevelData* AdditionalCli::GetLevelData()
{
    return m_spLevel.get();
}
#endif
#endif  // MS2_GMS2
