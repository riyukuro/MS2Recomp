// stategroggy_gms2.h - GMS2 only: StateGroggy (type 0x42: a player who is down and waits for a rescue, on the maps of the groggy table) and
// StateRescuee (type 0x43: the stand-up motion after the rescue), with the payload StateDataGroggy (the time at which the player dies).
// RTTI names; the file name is invented.
#pragma once
#ifdef MS2_GMS2
#include <afx.h>
#include "ms2/ms2layout.h"
#include "ms2/placeholder/state.h"
#include "ms2/placeholder/ascript.h"

// 0x20.
class StateDataGroggy : public StateData
{
public:
    StateDataGroggy();
    virtual void vfunc_1(Unk_StateDataArg* p);              // writes the end time as text
    virtual void vfunc_2(Unk_StateDataArg* p);              // reads it back

    __int64 m_nEndTime;                                     // +0x18 server time
};
MS2_GMS2_CHECK_SIZE(StateDataGroggy, 0x20);

// 0x50.
class StateGroggy : public State
{
public:
    StateGroggy(PCBase* pOwner);
    virtual ~StateGroggy();
    virtual int vfunc_1();                                  // 0x42
    virtual void vfunc_3(double fTime);
    virtual void vfunc_4(StateData* pData);                 // enter
    virtual void vfunc_5(int n);                            // leave
    virtual int vfunc_22(MS2Ptr<StateSyncObject> p);        // the end time differs from the one of the server
    virtual void vfunc_23();
    virtual bool vfunc_25(int n, void* p);                  // takes the end time of a new payload
    virtual MS2Ptr<StateData> vfunc_27();

    __int64 GetEndTime();
    void SetEndTime(__int64 nTime);

    MS2Ptr<StateDataGroggy> m_spGroggy;                     // +0x40
};
MS2_GMS2_CHECK_SIZE(StateGroggy, 0x50);

// 0x40.
class StateRescuee : public State
{
public:
    StateRescuee(PCBase* pOwner);
    virtual ~StateRescuee() { }
    virtual int vfunc_1();                                  // 0x43
    virtual void vfunc_3(double fTime);
    virtual void vfunc_4(StateData* pData);
    virtual void EndOfSequence(NiActorManager* pkManager, unsigned int eSequenceID,
        NiControllerSequence* pkSeq, float fEventTime);     // back to idle
};
MS2_GMS2_CHECK_SIZE(StateRescuee, 0x40);
#endif  // MS2_GMS2
