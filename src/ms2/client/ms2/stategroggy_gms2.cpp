// stategroggy_gms2.cpp - the groggy states of GMS2, see stategroggy_gms2.h. The `@gms` tags are the addresses in the GMS2 client. The file
// name is invented.
// MS2-UNIT: ?\stategroggy_gms2.cpp
#ifdef MS2_GMS2
#define MS2_THIS_FILE ""
#define EE_MS2_UTF8_CHAR_CTOR_CALL 1                       // the image calls utf8string(const char*) in this unit
#define MS2_GMS2_SKIP_NoticeMessage__ctor 1                          // and these helpers
#define MS2_GMS2_SKIP_NoticeMessage__SetActor 1
#define MS2_GMS2_SKIP_GameObject__GetObjectId 1
#define MS2_GMS2_SKIP_WorldService__GetFieldId 1
#include "ms2/placeholder/ms2stdafx.h"
#include <efd/Point3.h>
#include <efd/utf8string.h>
#include "ms2/client/ms2/stategroggy_gms2.h"
#include "ms2/client/ms2/pcbase.h"
#include "ms2/client/ms2/mypc.h"
#include "ms2/client/ms2/effectservice.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/commonfiles/groggydata_gms2.h"
#include "ms2/placeholder/clientconstants.h"
#include "ms2/placeholder/commonresource.h"
#include "ms2/placeholder/effectquery.h"
#include "ms2/placeholder/pushcontrol.h"
#include "ms2/placeholder/nipoint3.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"

#define ZERO_VECTOR (*(Vector3*)&efd::Point3::ZERO)

// The state-sync record (slots 1/2 of StateData, slot 22 of State).
class Unk_StateDataArg
{
public:
    char m_pad_00[0x90];
    CString m_str90;                                        // +0x90 the payload as text
    char m_pad_98[0x50];
};

CString FUN_1407194b0(__int64 n);                           // number -> text
__int64 GetServerTime();
void FUN_140ef4330();
class Unk_SingletonObj* GetCommonResource();

// ---- StateDataGroggy ----

// @gms 0x14059a020 ??0StateDataGroggy@@QEAA@XZ
StateDataGroggy::StateDataGroggy() : m_nEndTime(0)
{
}

// The result is read from its slot, not from the returned pointer.
inline CString EndTimeText(__int64 n)
{
    return FUN_1407194b0(n);
}

// @gms 0x14059a050 ?vfunc_1@StateDataGroggy@@UEAAXPEAVUnk_StateDataArg@@@Z
void StateDataGroggy::vfunc_1(Unk_StateDataArg* p)
{
    StateData::vfunc_1(p);
    p->m_str90 = EndTimeText(m_nEndTime);
}

// @gms 0x14059a0b0 ?vfunc_2@StateDataGroggy@@UEAAXPEAVUnk_StateDataArg@@@Z
void StateDataGroggy::vfunc_2(Unk_StateDataArg* p)
{
    StateData::vfunc_2(p);
    m_nEndTime = FUN_1407182f0(p->m_str90);
}

// ---- StateGroggy ----

// @gms 0x14059a0f0 ??0StateGroggy@@QEAA@PEAVPCBase@@@Z
StateGroggy::StateGroggy(PCBase* pOwner) : State(pOwner)
{
    m_n14 = 0;
}

// @gms 0x14059a120 ??1StateGroggy@@UEAA@XZ
StateGroggy::~StateGroggy()
{
}

// @gms 0x14059aac0 ?vfunc_1@StateGroggy@@UEAAHXZ
int StateGroggy::vfunc_1()
{
    return 0x42;
}

// @gms 0x14059a190 ?vfunc_4@StateGroggy@@UEAAXPEAVStateData@@@Z
void StateGroggy::vfunc_4(StateData* pData)
{
    State::vfunc_4(pData);
    m_spGroggy.AssignRaw(dynamic_cast<StateDataGroggy*>(pData));
    if (m_spGroggy == 0)
        m_spGroggy.AssignRaw(new StateDataGroggy);
    m_pOwner->vfunc_23(1);
    m_pOwner->PlayAnimation(m_pOwner->vfunc_123(0x34), 1.0f, false, false);
    m_pOwner->vfunc_31(false);
    PCBase* pPC = FUN_1417b8370();
    if (pPC != 0)
    {
        ((PC*)pPC)->m_nFF4 = 1;
        ((PC*)pPC)->FUN_14165cac0();
    }
    MyPC* pMyPC = FUN_1417b84b0();
    if (pMyPC != 0)
    {
        pMyPC->SendRequestCube();
        NoticeMessage msg;
        msg.m_strName = ((CommonResource*)GetCommonResource())->m_strDeadStartMyPC;
        msg.m_nObject = 1;
        msg.SetActor(m_pOwner->GetObjectId());
        TSingleton<CEffectService>::GetInstance()->InsertEffect((Unk_EffectTarget&)msg);
        m_spGroggy->m_nEndTime = GetServerTime();
        ((CPushControl*)pMyPC->GetPushControl())->Reset();
        MS2Ptr<CGroggyData> spData = GetGroggyData(WorldService::GetInstance()->GetFieldId());
        if (spData)
            m_spGroggy->m_nEndTime = GetServerTime() + (int)(spData->m_nInterval * 0.001f);
    }
}

// @gms 0x14059a4c0 ?vfunc_5@StateGroggy@@UEAAXH@Z
void StateGroggy::vfunc_5(int n)
{
    m_pOwner->vfunc_23(0);
    m_pOwner->vfunc_31(true);
    FUN_140ef4330();
    State::vfunc_5(n);
}

// @gms 0x14059a510 ?vfunc_3@StateGroggy@@UEAAXN@Z
void StateGroggy::vfunc_3(double fTime)
{
    State::vfunc_3(fTime);
    Vector3 kZero = ZERO_VECTOR;
    m_pOwner->vfunc_68(&kZero, fTime, 0, 0, 0);
}

// @gms 0x14059a580 ?vfunc_23@StateGroggy@@UEAAXXZ
void StateGroggy::vfunc_23()
{
    m_pOwner->vfunc_23(1);
    m_pOwner->vfunc_31(false);
    m_pOwner->vfunc_32(true);
}

// @gms 0x14059a5d0 ?vfunc_22@StateGroggy@@UEAAHV?$MS2Ptr@VStateSyncObject@@@@@Z
int StateGroggy::vfunc_22(MS2Ptr<StateSyncObject> p)
{
    if (m_spGroggy == 0)
        return 0;
    if (p == 0)
        return 0;
    __int64 nEndTime = FUN_1407182f0(((Unk_StateDataArg*)p.get())->m_str90);
    if (m_spGroggy->m_nEndTime == nEndTime)
        return 0;
    return 1;
}

// @gms 0x14059a6e0 ?vfunc_25@StateGroggy@@UEAA_NHPEAX@Z
bool StateGroggy::vfunc_25(int n, void* p)
{
    if (State::vfunc_25(n, p))
    {
        StateDataGroggy* pData = dynamic_cast<StateDataGroggy*>((StateData*)p);
        if (pData != 0 && m_spGroggy != 0)
        {
            m_spGroggy->m_nEndTime = pData->m_nEndTime;
            return true;
        }
    }
    return false;
}

// @gms 0x14059aa50 ?vfunc_27@StateGroggy@@UEAA?AV?$MS2Ptr@VStateData@@@@XZ
MS2Ptr<StateData> StateGroggy::vfunc_27()
{
    return new StateDataGroggy;
}

// @gms 0x14059a750 ?GetEndTime@StateGroggy@@QEAA_JXZ
__int64 StateGroggy::GetEndTime()
{
    if (m_spGroggy == 0)
        return 0;
    return m_spGroggy->m_nEndTime;
}

// @gms 0x14059a770 ?SetEndTime@StateGroggy@@QEAAX_J@Z
void StateGroggy::SetEndTime(__int64 nTime)
{
    if (m_spGroggy)
        m_spGroggy->m_nEndTime = nTime;
}

// ---- StateRescuee ----

// @gms 0x14059a790 ??0StateRescuee@@QEAA@PEAVPCBase@@@Z
StateRescuee::StateRescuee(PCBase* pOwner) : State(pOwner)
{
    m_n14 = 0;
}

// @gms 0x14059aad0 ?vfunc_1@StateRescuee@@UEAAHXZ
int StateRescuee::vfunc_1()
{
    return 0x43;
}

// @gms 0x14059a7e0 ?vfunc_4@StateRescuee@@UEAAXPEAVStateData@@@Z
void StateRescuee::vfunc_4(StateData* pData)
{
    State::vfunc_4(pData);
    m_pOwner->PlayAnimation(m_pOwner->vfunc_123(0x33), 1.0f, false, false);
}

// @gms 0x14059a890 ?vfunc_3@StateRescuee@@UEAAXN@Z
void StateRescuee::vfunc_3(double fTime)
{
    State::vfunc_3(fTime);
    Vector3 kZero = ZERO_VECTOR;
    m_pOwner->vfunc_68(&kZero, fTime, 0, 0, 0);
}

// @gms 0x14059a900 ?EndOfSequence@StateRescuee@@UEAAXPEAVNiActorManager@@IPEAVNiControllerSequence@@M@Z
void StateRescuee::EndOfSequence(NiActorManager*, unsigned int eSequenceID, NiControllerSequence*, float)
{
    if (m_pOwner->FUN_14166de90(0x33, eSequenceID))
        m_pOwner->vfunc_59(1, 0, 0, 0);
}
#endif  // MS2_GMS2
