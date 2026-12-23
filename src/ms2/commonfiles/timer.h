// timer.h - Timer (CPtred-derived poll timer, 0x38 bytes) and TimeRange (two CMsTime, 0x20 bytes). Owning unit:
// ?\timer.cpp (0x1408686b0-0x1408691c0). Header name assumed from the unit path; class names Timer (decompiler/RTTI of the
// vftable symbol) and TimeRange (invented). Method names are FUN_ addresses because other units already call them so.
#pragma once
#include <afx.h>
#include <atltime.h>
#include "ms2/ms2layout.h"
#include "ms2/placeholder/cptred.h"
#include "ms2/placeholder/mstime.h"
// stream.h pulls in ms2recover.h (needs MS2_THIS_FILE), so includers of this header get forward declarations only
class COutputStream;
class CInPacket;

namespace efd { class IClock; }

class Timer : public CPtred
{
public:
    Timer();                                    // 0x1408686b0
    virtual ~Timer();                           // 0x140868720 (scalar deleting 0x140868c90)
    void Start(unsigned int ms);        // arm: expires ms from now
    void StartInfinite();                       // arm with 0x3fffffff ms
    void Reset();                       // reset (period = 0, pause cleared)
    void SetExpired();                       // start = now - period (already elapsed)
    void Pause();                       // pause (remember now)
    void Resume();                       // resume (shift start/end by the paused span)
    __int64 FUN_1408688e0();                    // now in milliseconds (cached IClock 0xe001001b)
    float GetRatio();                      // elapsed / period, 1.0 once expired
    float GetEasedRatio();                      // eased ratio (x + 2x capped at 1.0)
    int GetStart() const;                  // start time
    int GetElapsed();                        // elapsed milliseconds
    int GetRemaining();                        // remaining milliseconds
    int GetPeriod() const;                  // period (1 if unset)
    float GetRatioDelta();                      // ratio delta since the last call
    int IsArmed() const;                 // armed
    int IsRunning();                       // armed and not expired
    int IsExpired();                       // expired
    int HasPauseTime() const;                 // paused

    int m_nPeriod;                  // +0x18
    int m_nStart;                   // +0x1c
    int m_nEnd;                     // +0x20
    int m_nPauseTime;               // +0x24
    float m_fLastRatio;             // +0x28
    efd::IClock* m_pClock;          // +0x30
};
MS2_CHECK_SIZE(Timer, 0x38);
MS2_CHECK_OFFSET(Timer, m_nPeriod, 0x18);
MS2_CHECK_OFFSET(Timer, m_nStart, 0x1c);
MS2_CHECK_OFFSET(Timer, m_nEnd, 0x20);
MS2_CHECK_OFFSET(Timer, m_nPauseTime, 0x24);
MS2_CHECK_OFFSET(Timer, m_fLastRatio, 0x28);
MS2_CHECK_OFFSET(Timer, m_pClock, 0x30);

class TiXmlElement;     // game TinyXML element

class TimeRange
{
public:
    TimeRange();                                                            // 0x140868cd0
    TimeRange(const CMsTime& start, const CMsTime& end);                    // 0x140868d10
    void FUN_140868d60(TiXmlElement* pNode);                               // load "startTime"/"endTime"
    void Write(COutputStream& out) const;                           // write
    void Read(CInPacket& in);                                      // read
    CMsTime& GetStart();                                               // start
    CMsTime& GetEnd();                                               // end
    bool IsInRange(const CMsTime& t) const;                             // start <= t < end
    bool IsInRangeWithMargin(const CMsTime& t, ATL::CTimeSpan before, ATL::CTimeSpan after) const;
    bool IsValid() const;                                             // start <= end

    CMsTime m_start;                // +0x00
    CMsTime m_end;                  // +0x10
};
MS2_CHECK_SIZE(TimeRange, 0x20);

#ifdef MS2_GMS2
// GMS2 build (/O2): the image has these inlined in other units. A unit that defines one itself gets the SKIP macro (gmatch.py).
#ifndef MS2_GMS2_SKIP_Timer__Start
inline void Timer::Start(unsigned int ms)
{
    m_nPeriod = ms;
    m_nPauseTime = 0;
    m_fLastRatio = 0.0f;
    m_nStart = (int)FUN_1408688e0();
    m_nEnd = m_nStart + ms;
}
#endif
#ifndef MS2_GMS2_SKIP_Timer__FUN_1408688e0
class Unk_ServiceManager* GetServiceManager();
__forceinline __int64 Timer::FUN_1408688e0()
{
    if (m_pClock == 0)
        m_pClock = ((efd::ServiceManager*)GetServiceManager())->GetClock(0xe001001b);
    return (__int64)(m_pClock->GetCurrentTime() * 1000.0);
}
#endif
#ifndef MS2_GMS2_SKIP_Timer__IsExpired
inline int Timer::IsExpired()
{
    if (m_nPeriod == 0)
        return false;
    return GetElapsed() >= GetPeriod();
}
#endif
#endif  // MS2_GMS2
