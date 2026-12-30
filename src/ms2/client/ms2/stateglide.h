// stateglide.h - StateGlide (type 0x1e): the actor state of a player gliding (a move skill that falls with a
// glide animation, drifts forward along the skill row's curves and plays a looping effect). Recovered from
// MapleStory2.exe KMS2_DEV x64 (2022-04-13); the unit is `?\stateglide.cpp` (0x1417c8900-0x1417ca270 .text$mn,
// dir client\ms2). Header name assumed; member names invented from their use.
// Derives StateMoveSkill (statemanager.h): the ctor sets its fallback state to 5 and its m_n44 to 0x1e.
#pragma once
#include "ms2/ms2layout.h"
#include "ms2/client/ms2/statemanager.h"
#include "ms2/placeholder/ascript.h"

class StateGlideData;

class SkillGlideData;   // the glide skill row (commonfiles/skilloverlapcompare.h)

#ifdef MS2_GMS2
// The glide movement of the global client: the values of the skill level row (or of the client constants when the level has no
// glide part), already scaled, and the way travelled so far. 0x90.
class Unk_GlideMove
{
public:
    Unk_GlideMove(PCBase* pOwner)
        : m_pOwner(pOwner), m_n08(0), m_fTime(0.0f), m_fStartZ(0.0f), m_fHeightLimit(0.0f), m_fVerticalAccelerate(0.0f)
        , m_fHorizontalAccelerate(0.0f), m_fVerticalAccelerateLimit(0.0f), m_fHorizontalAccelerateLimit(0.0f), m_fVerticalVelocity(0.0f)
        , m_fHorizontalVelocity(0.0f), m_fVibrateAmplitude(0.0f), m_fVibrateFrequency(0.0f), m_fGravity(0.0f), m_bEffect(0)
        , m_strEffectRun(""), m_strEffectIdle(""), m_bIgnoreHideCastEffect(false), m_strAniIdle(""), m_strAniLeft("")
        , m_strAniRight(""), m_strAniRun(""), m_bOnGroundDisable(0), m_bHeightErr(0), m_bTooHigh(0)
    {
    }

    void Reset();                                           // the values of the client constants
    void Set(StateData* pData);                             // the values of the skill level of an enter request
    void Update(float fTime);                               // move the owner
    efd::Point3 GetVerticalMove();
    float GetHorizontalSpeed();
    efd::Point3 GetVelocity(float fSpeed);
    efd::Point3 GetHorizontalMove();
    int CheckHeight();                                      // the owner may still go up
    CString GetEffectRun() { if (m_bEffect) return m_strEffectRun; return ""; }
    CString GetEffectIdle() { if (m_bEffect) return m_strEffectIdle; return ""; }
    CString GetMotionEffect();
    CString GetAniIdle() { return m_strAniIdle; }
    CString GetAniLeft();
    CString GetAniRight();
    CString GetAniRun() { return m_strAniRun; }
    float GetSway();                                        // the up and down of the vibration at the time
    float GetVerticalSpeed();                               // with the bonus of the additional effects
    efd::Point3 GetDirection();                             // the direction the owner moves to

    PCBase* m_pOwner;                                       // +0x00
    int m_n08;                                              // +0x08 only cleared
    float m_fTime;                                          // +0x0c
    float m_fStartZ;                                        // +0x10 height at the start of the glide
    float m_fHeightLimit;                                   // +0x14
    float m_fVerticalAccelerate;                            // +0x18
    float m_fHorizontalAccelerate;                          // +0x1c
    float m_fVerticalAccelerateLimit;                       // +0x20
    float m_fHorizontalAccelerateLimit;                     // +0x24
    float m_fVerticalVelocity;                              // +0x28
    float m_fHorizontalVelocity;                            // +0x2c
    float m_fVibrateAmplitude;                              // +0x30
    float m_fVibrateFrequency;                              // +0x34
    float m_fGravity;                                       // +0x38
    int m_bEffect;                                          // +0x3c
    CString m_strEffectRun;                                 // +0x40
    CString m_strEffectIdle;                                // +0x48
    CString m_strMotionEffect;                              // +0x50
    bool m_bIgnoreHideCastEffect;                           // +0x58
    CString m_strAniIdle;                                   // +0x60
    CString m_strAniLeft;                                   // +0x68
    CString m_strAniRight;                                  // +0x70
    CString m_strAniRun;                                    // +0x78
    int m_bOnGroundDisable;                                 // +0x80
    int m_bHeightErr;                                       // +0x84
    int m_bTooHigh;                                         // +0x88
};
MS2_GMS2_CHECK_SIZE(Unk_GlideMove, 0x90);
#endif  // MS2_GMS2

// 0xa0.
class StateGlide : public StateMoveSkill
{
public:
    StateGlide(PCBase* pOwner);                             // 0x1417c8900
    virtual ~StateGlide();                                  // 0x1417c89e0 (??_G 0x1417ca1a0)
    virtual int vfunc_1();                                  // 1  0x1417ca260: 0x1e
    virtual void vfunc_3(double fTime);                     // 3  0x1417c8f60
    virtual void vfunc_4(StateData* pData);                 // 4  0x1417c8a60 (enter)
    virtual void vfunc_5(int n);                            // 5  0x1417c9110 (leave)
    virtual void vfunc_7(int n);                            // 7  0x1417c9250
    virtual void vfunc_8(double fTime);                     // 8  0x1417c92a0
    virtual void vfunc_9(double fTime);                     // 9  0x1417c9360 (switch between the two animations)
#ifndef MS2_GMS2
    virtual int vfunc_22(MS2Ptr<StateSyncObject> p);         // 22 0x1417c9710
    virtual MS2Ptr<StateData> vfunc_27();                   // 27 0x1417ca1e0
#endif  // !MS2_GMS2
    virtual bool vfunc_28(MS2Ptr<StateSyncObject> p);        // 28 0x1417c9660
#ifndef MS2_GMS2
    virtual bool vfunc_38(StateData* pData);                // 38 0x1417c9790

    void UpdateGlide(float fTime);                        // advance the glide and move the actor
    float FUN_1417c99f0();                                  // sway
    float GetVerticalVelocity();
    float GetHorizontalVelocity();                                  // row +0x28
    efd::Point3 FUN_1417c9ba0();                            // owner facing as world direction
    efd::Point3 GetVerticalMove();                            // the move of this frame (height)
    efd::Point3 FUN_1417c9ee0();                            // the move of this frame (forward)
    int FUN_1417c9740();                                    // 0x1417c9740
    int FUN_1417ca000();                                    // the actor is low enough to land
#endif  // !MS2_GMS2

    int m_nAnim;                                            // +0x78 the animation set playing (99 or 100)
    int m_nEffect;                                          // +0x7c effect id (0 = none)
#ifndef MS2_GMS2
    MS2Ptr<SkillGlideData> m_spRow;                         // +0x80
    float m_fTime;                                          // +0x90
    float m_fStartZ;                                        // +0x94
    bool m_bHeightErr;                                      // +0x98
    bool m_bTooHigh;                                        // +0x99
    char m_pad_9a[6];
#else   // MS2_GMS2
    Unk_GlideMove m_move;                                   // +0x80
#endif  // !MS2_GMS2
};
MS2_CHECK_SIZE(StateGlide, 0xa0);
MS2_CHECK_OFFSET(StateGlide, m_spRow, 0x80);
MS2_CHECK_OFFSET(StateGlide, m_fTime, 0x90);

#ifdef MS2_GMS2
MS2_GMS2_CHECK_SIZE(StateGlide, 0x110);
#endif  // MS2_GMS2
