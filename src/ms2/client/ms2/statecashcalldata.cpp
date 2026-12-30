// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). StateCashCall, the actor state of a player calling an air taxi /
// helicopter / bank with a cash item (casting bar, the vehicle effect at the player, the request when the ride starts), and
// its payload StateCashCallData. See statecashcalldata.h. The MS2Ptr<StateCashCallData> instantiations the exe keeps in this
// unit's tail come out of ms2ptr_impl.h. w276; modelled on statetaxicalldata.cpp (the same state family).
// MS2-UNIT: ?\statecashcalldata.cpp
// MS2-RANGE: 0x1410229d0-0x141024250 .text$mn
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ?get@?$MS2Ptr@VStateCashCallData@@@@QEBAPEAVStateCashCallData@@XZ 0x141024000 ; unique
// MS2-PINS-END tplpin
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\statecashcalldata.cpp"    // assumed
#include "ms2/placeholder/ms2stdafx.h"
#include "statecashcalldata.h"
#include "ms2/client/ms2/pcbase.h"
#include "ms2/client/ms2/mypc.h"
#include "ms2/placeholder/clientconstants.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/uiobject.h"
#include "ms2/placeholder/nipoint3.h"
#include "ms2/placeholder/chomeprivilege.h"
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/effectquery.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2format.h"
#include <efd/utf8string.h>
#include <efd/Point3.h>
#include <efd/Matrix3.h>
#include <NiTransform.h>
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/client/ms2/inventory.h"
#include "ms2/client/ms2/effectservice.h"

// ---- unit-local stand-ins and unrecovered callees ----

class Unk_StateDataArg                                   // the state-sync record (slots 1/2 of StateData)
{
public:
#ifndef MS2_GMS2
    char m_pad_00[0x70];
    CString m_str70;                                     // +0x70 the call type as text
    char m_pad_78[0xb8 - 0x78];
#else   // MS2_GMS2
    char m_pad_00[0x90];
    CString m_str70;   // +0x90
    char m_pad_98[0x50];
#endif  // !MS2_GMS2
};
MS2_CHECK_OFFSET(Unk_StateDataArg, m_str70, 0x70);

CString FUN_1405a7e80(int n);                            // number -> text
int FUN_140718170(const CString& str);                   // text -> number
unsigned long GetTickCountMs2();   // C3: was FUN_140869420
__int64 FUN_14028d260(float f);                              // seconds -> ms  (C3: the definition's __int64 return, read as int)
void FUN_140710590(COutPacket& packet);
CStringW GetStringCommon(int nId);                         // string table text by id
template <class A> CStringW FormatStringId(int nId, const A& a);
void ShowSystemNotice(const CStringW& strText, int a, int b);      // system notice

// The strings singleton (GetCommonResource): the station / effect names per call type.
struct Unk_CcStrings
{
    char m_pad_000[0x3a0];
    CString m_str3a0;                                    // +0x3a0
    CString m_str3a8;                                    // +0x3a8
    CString m_str3b0;                                    // +0x3b0
    CString m_str3b8;                                    // +0x3b8
};
MS2_CHECK_OFFSET(Unk_CcStrings, m_str3b8, 0x3b8);
class Unk_SingletonObj* GetCommonResource();   // C3: was GetCommonResource

// A Constants::Value<int> seen through its Read (the inline COMDAT 0x140ad5c50 lives in another unit).
class Unk_SSGConstValue { public: int GetValue(void); }; class Unk_CcConstValue : public Unk_SSGConstValue {};

#ifdef MS2_GMS2
// The read of a constant, visible here: expanded where the inliner still has room, called elsewhere.
inline int Unk_SSGConstValue::GetValue()
{
    Common::Constants::Value<int>* pValue = reinterpret_cast<Common::Constants::Value<int>*>(this);
    if (!pValue->m_defined)
        pValue->Error("constants is not set");
    return pValue->m_value;
}
#endif  // MS2_GMS2
// C3: the former option-entry member view. 0x140298f40 is Common::Constants::Value<float>::Get()
// (clientconstants.h). Its body is the generic Value<T>::Get() instantiated in
// unit_1402ab440_constantsblocks.cpp, and the callers read the float through the
// pointer it returns.
//

// The casting bar dialog (RTTI UICastingBar, found through GetCastingBar).
class ICastingEventListener;
class UICastingBar : public UIObject
{
public:
    void StartCastingText(class ICastingEventListener* pListener, const CStringW& strText, int nDuration, bool bA, bool bB,
        const CStringW& strLabel);                       // show
    void FUN_1418e1390();                                // cancel
};
UICastingBar* GetCastingBar(int nId);

// The actor's move-key state (PCBase::FUN_14166d240).
class Unk_PCMove { public: Vector3 GetMoveDirection(); };   // C3: view of the real class (unit_141682f80)
class Unk_CcBuffMgr { public: };

// The player inventory (global 0x143ab2a90): item lookup by uid and the item's name.
extern Unk_Inventory g_143ab2a90;

// The effect request.
struct Unk_CcRot { float m_af[9]; };
struct Unk_CcXform
{
    Unk_CcRot m_rotate;
    float m_afTranslate[3];
    float m_fScale;
};
MS2_CHECK_SIZE(Unk_CcXform, 0x34);
// Point3 helpers (out-of-line in the exe).
// C3: was Vector3 FUN_1420834e0(const Vector3& v, const efd::Matrix3& m) = efd::operator*(const Point3&, const Matrix3&) (efd/Matrix3.h), called directly
#define DAT_143a08ce8 (*(Vector3*)&efd::Point3::UNIT_Y) // C3: was extern Vector3 DAT_143a08ce8; the default direction
#define DAT_143b01a60 (*(Vector3*)&efd::Point3::ZERO)          // C3: was extern Vector3 DAT_143b01a60

// ---- StateCashCallData ----

// @0x1410229d0
StateCashCallData::StateCashCallData()
{
    m_nCallType = 0;
    m_nItemUid = 0;
    m_nPrice = 0;
}

// @0x141022a30
StateCashCallData::StateCashCallData(int nCallType, __int64 nItemUid, int nPrice)
{
    m_nCallType = nCallType;
    m_nItemUid = nItemUid;
    m_nPrice = nPrice;
}

#ifdef MS2_GMS2
// The GMS2 image goes through an inlined wrapper here: the result is read from its slot, not from the returned pointer.
inline CString NumberText(int n)
{
    return FUN_1405a7e80(n);
}
#define FUN_1405a7e80(n) NumberText(n)
#endif  // MS2_GMS2

// @0x141022aa0
void StateCashCallData::vfunc_1(Unk_StateDataArg* p)
{
    StateData::vfunc_1(p);
    p->m_str70 = FUN_1405a7e80(m_nCallType);
}

#ifdef MS2_GMS2
#undef FUN_1405a7e80
#endif  // MS2_GMS2
MS2_REPLACE_METHOD(0x141022AA0, StateCashCallData, vfunc_1, 111, 0xD956D9B6);

// @0x141022b20
void StateCashCallData::vfunc_2(Unk_StateDataArg* p)
{
    StateData::vfunc_2(p);
    m_nCallType = FUN_140718170(p->m_str70);
}
MS2_REPLACE_METHOD(0x141022B20, StateCashCallData, vfunc_2, 59, 0xC35DD492);

// @0x141023f00 ~StateCashCallData is implicit (the exe stores no vftable).

// ---- StateCashCall ----

// @0x141022b70
StateCashCall::StateCashCall(PCBase* pOwner)
    : State(pOwner), m_nStart(0), m_nElapsed(0), m_nEnd(0), m_bSent(0)
{
}

// @0x141022c00
StateCashCall::~StateCashCall()
{
    m_bSent = 0;
}

// @0x141022c50
void StateCashCall::vfunc_4(StateData* pData)
{
    State::vfunc_4(pData);
    m_spCash.AssignRaw(dynamic_cast<StateCashCallData*>(pData));
    if (m_spCash == 0)
    {
        m_pOwner->vfunc_59(1, 0, 0, 0);
    }
    else
    {
        m_n10 = 0x6b;
        m_pOwner->PlayAnimation(GetEffectName(), 1.0f, false, false);
        unsigned nNow = GetTickCountMs2();
        int nDuration = GetDuration();
        m_nStart = nNow;
        m_nElapsed = nNow;
        m_nEnd = nNow + nDuration;
        MyPC* pMyPC = FUN_1417b84b0();
        if (pMyPC != 0)
        {
            m_nEnd = m_nEnd + 100;
            if (((void*)(reinterpret_cast<PC*>(pMyPC)->GetHeldItem())) != 0)
                reinterpret_cast<PC*>(pMyPC)->SendRequestCube();
            UICastingBar* pBar = GetCastingBar(0x4e72);
            if (pBar != 0)
            {
                CStringW strLabel(L"");
                pBar->StartCastingText(0, GetCastText(), nDuration, false, true, strLabel);
            }
        }
    }
}
MS2_REPLACE_METHOD(0x141022C50, StateCashCall, vfunc_4, 644, 0xFB5BD6EC);

// @0x141022ee0
void StateCashCall::vfunc_7(int n)
{
    if (FUN_1417b8370() != 0)
    {
        FUN_1417b8370()->vfunc_23(0);
        FUN_1417b8370()->vfunc_59(n, 0, 0, 0);
    }
}
MS2_REPLACE_METHOD(0x141022EE0, StateCashCall, vfunc_7, 121, 0x7C5C2825);

// @0x141022f60
void StateCashCall::vfunc_5(int n)
{
    if (FUN_1417b8560() != 0)
    {
        if (m_bSent == 0)
        {
            if (m_spCash.get() != 0)
            {
                MS2Ptr<CItem> spItem = g_143ab2a90.FindItemByUid(m_spCash->m_nItemUid);
                if (spItem.get() != 0)
                    ShowSystemNotice(FormatStringId<CStringW>(0xa0, spItem->FUN_140527b10()), 1, 1);
            }
        }
        UICastingBar* pBar = GetCastingBar(0x4e72);
        if (pBar != 0)
            pBar->FUN_1418e1390();
    }
    State::vfunc_5(n);
    if (FUN_1417b8370() != 0)
        FUN_1417b8370()->vfunc_23(0);
    m_bSent = 0;
}
MS2_REPLACE_METHOD(0x141022F60, StateCashCall, vfunc_5, 412, 0x78998610);

// @0x141023110
// the exe probably passes the zero point by value (PCBase::vfunc_68 taking an efd::Point3), so its copy sits in a 16-aligned
// slot (0x40, not 0x38); pcbase.h declares the parameter void*, so the local is aligned by hand
void StateCashCall::vfunc_3(double fTime)
{
    State::vfunc_3(fTime);
#ifndef MS2_GMS2
    __declspec(align(16)) Vector3 kPoint = DAT_143b01a60;
    m_pOwner->vfunc_68(&kPoint, fTime, 0, 0, 0);
#else   // MS2_GMS2
    reinterpret_cast<Unk_PCBaseMoveSlot*>(m_pOwner)->Move(efd::Point3::ZERO, fTime, 0, 0, 0);
#endif  // !MS2_GMS2
    m_nElapsed += (int)FUN_14028d260((float)fTime);
    if (m_nElapsed >= m_nEnd)
    {
        switch (m_n10) {
        case 0x6b:
            OnCastEnd(fTime);
            break;
        case 0x6c:
            OnArrived(fTime);
            break;
        case 0x6d:
            OnLeave(fTime);
            break;
        default:
            vfunc_7(1);
            break;
        }
    }
}
MS2_REPLACE_METHOD(0x141023110, StateCashCall, vfunc_3, 277, 0xCDE0070E);

// @0x141023230
void StateCashCall::vfunc_8(double fTime)
{
    if (m_n10 != 0x6b)
        return;
    State::vfunc_8(fTime);
    MyPC* pRider = FUN_1417b84b0();
    if (pRider == 0)
        return;
    Unk_CcBuffMgr* pMgr = ((class Unk_CcBuffMgr*)((class PCBase*)(class PCBase*)(pRider))->FUN_14166d240());
    pRider->vfunc_22(reinterpret_cast<const efd::Point3&>(static_cast<const Vector3&>(reinterpret_cast<Unk_PCMove*>(pMgr)->GetMoveDirection())));
    if (reinterpret_cast<PCBase*>(m_pOwner)->FUN_1416749c0() != 0)
        pRider->vfunc_59(2, 0, 0, 0);
    else
        FUN_1417b9460 /*GMS2 UseNextSkill*/();
}
MS2_REPLACE_METHOD(0x141023230, StateCashCall, vfunc_8, 245, 0x6E288686);

// @0x141023330
void StateCashCall::vfunc_6()
{
    if (FUN_1417b8370() != 0 && m_n10 != 0x69)
        vfunc_7(1);
}
MS2_REPLACE_METHOD(0x141023330, StateCashCall, vfunc_6, 61, 0x06E3DF1C);

// @0x141023380
int StateCashCall::GetCallType()
{
    if (m_spCash.get() != 0)
        return m_spCash->m_nCallType;
    return 0;
}
MS2_REPLACE_METHOD(0x141023380, StateCashCall, GetCallType, 60, 0xB49FCAB5);

// @0x1410233d0
void StateCashCall::OnCastEnd(double fTime)
{
    if (FUN_1417b8560() != 0)
    {
        UICastingBar* pBar = GetCastingBar(0x4e72);
        if (pBar != 0)
            pBar->FUN_1418e1390();
    }
    CString strEffect = GetStationName();
    if (!strEffect.IsEmpty())
    {
        SpawnEffect(strEffect);
        int nWait = 0xc80;
        if (strEffect == ((struct Unk_CcStrings*)GetCommonResource())->m_str3a0)
            nWait = 1000;
        SetPhase(0x6c, nWait);
    }
    else
    {
        SetPhase(0x6d, 100);
    }
    m_pOwner->PlayAnimationById(0);
}
MS2_REPLACE_METHOD(0x1410233D0, StateCashCall, OnCastEnd, 243, 0x173C3302);

// @0x1410234d0
void StateCashCall::OnArrived(double fTime)
{
    int nWait = 100;
    switch (GetCallType()) {
    case 1:
    case 2:
    case 3:
        {
            PCBase* pPC = FUN_1417b8370();
            if (pPC != 0)
                pPC->vfunc_23(1);
            nWait = 1000;
        }
        break;
    }
    SetPhase(0x6d, nWait);
}
MS2_REPLACE_METHOD(0x1410234D0, StateCashCall, OnArrived, 133, 0xCF0259D6);

// @0x141023560
void StateCashCall::OnLeave(double fTime)
{
    int nWait = 100;
    SendRequest();
    switch (GetCallType()) {
    case 1:
    case 2:
    case 3:
    case 4:
        nWait = 3000;
        break;
    case 5:
        nWait = (int)FUN_14028d260(*((Common::Constants::Value<float>*)(void*)(&static_cast<Client::Constants*>(GetClientConstants())->CashCallMedicLeaveDelay))->Get());
        if (FUN_1417b8560() != 0)
            ShowSystemNotice(GetStringCommon(0x98), 1, 1);
        break;
    }
    SetPhase(0x6e, nWait);
}
MS2_REPLACE_METHOD(0x141023560, StateCashCall, OnLeave, 227, 0x9331AA79);

// @0x141023650
void StateCashCall::SendRequest()
{
    if (FUN_1417b8560() == 0)
        return;
    if (m_spCash.IsNull())
        return;
    if (m_spCash->m_nItemUid == 0)
    {
        if (m_spCash->m_nCallType == 2 || m_spCash->m_nCallType == 1)
        {
            COutPacket kPacket(static_cast<int>(SendOp::RequestTaxi), 0);
            kPacket.WriteUInt8(3);
            kPacket.WriteInt32(m_spCash->m_nPrice);
            FUN_140710590(kPacket);
        }
        else if (m_spCash->m_nCallType == 3)
        {
            COutPacket kPacket(static_cast<int>(SendOp::RequestTaxi), 0);
            kPacket.WriteUInt8(4);
            kPacket.WriteInt32(m_spCash->m_nPrice);
            FUN_140710590(kPacket);
        }
    }
    else
    {
        MS2Ptr<CItem> spItem = g_143ab2a90.FindItemByUid(m_spCash->m_nItemUid);
        if (spItem.get() != 0)
            g_143ab2a90.FUN_140a63880(spItem.get(), StringFormat(L"{0}", m_spCash->m_nPrice));
    }
    m_bSent = 1;
}
MS2_REPLACE_METHOD(0x141023650, StateCashCall, SendRequest, 568, 0x7AACEB9C);

// @0x141023890
void StateCashCall::SetPhase(int nPhase, int nAdd)
{
    m_n10 = nPhase;
    m_nEnd += nAdd;
}
MS2_REPLACE_METHOD(0x141023890, StateCashCall, SetPhase, 47, 0xD4E241C4);

// @0x1410238d0
void StateCashCall::SpawnEffect(const CString& strEffect)
{
    Vector3 kPos;
    Vector3 kRot;
    NiTransform xf;
    kRot = reinterpret_cast<const Vector3&>(static_cast<const NiPoint3&>(FUN_1417b8370()->vfunc_20()));
    efd::Matrix3 kMat;
    kMat.MakeZRotation((kRot.z * 3.1415927f) / 180.0f);
    efd::Point3 kDir = efd::operator*(static_cast<const efd::Point3&>(-reinterpret_cast<const efd::Point3&>(DAT_143a08ce8)), kMat);
    xf.MakeIdentity();
    xf.m_Translate = FUN_1417b8370()->vfunc_18() + kDir * 150.0f;
    float fAngle = ((180.0f - kRot.z) * 3.1415927f) / 180.0f;
    fAngle -= 1.5707964f;
    xf.m_Rotate.FromEulerAnglesXYZ(0.0f, 0.0f, fAngle);
    NoticeMessage msg;
    msg.m_strName = strEffect;
    msg.m_nObject = (FUN_1417b8560() != 0) ? 1 : 3 /*GMS2 2*/;
    msg.m_p18 = &xf;
    TSingleton<CEffectService>::GetInstance()->InsertEffect(*reinterpret_cast<Unk_EffectTarget*>(&msg));
}
MS2_REPLACE_METHOD(0x1410238D0, StateCashCall, SpawnEffect, 623, 0x4B23E957);

// @0x141023b50
efd::utf8string StateCashCall::GetEffectName()
{
    switch (GetCallType()) {
    case 4:
        return efd::utf8string("BlackMarketHelicopter_A");
    case 5:
        return efd::utf8string("EmergencyHelicopter_A");
    case 6:
        return efd::utf8string("Object_React_A");
    }
    return efd::utf8string("AirTaxi_A");
}
MS2_REPLACE_METHOD(0x141023B50, StateCashCall, GetEffectName, 202, 0x0E80E190);

// @0x141023c20
int StateCashCall::GetDuration()
{
    int /*GMS2 unsigned*/ nDuration = reinterpret_cast<Unk_CcConstValue*>(&static_cast<Client::Constants*>(GetClientConstants())->TaxiCallDuration)->GetValue();
    switch (GetCallType()) {
    case 2:
    case 3:
        nDuration = reinterpret_cast<Unk_CcConstValue*>(&static_cast<Client::Constants*>(GetClientConstants())->AirTaxiCashCallDuration)->GetValue();
        break;
    case 1:
        nDuration = reinterpret_cast<Unk_CcConstValue*>(&static_cast<Client::Constants*>(GetClientConstants())->AirTaxiMesoCallDuration)->GetValue();
        break;
    case 6:
        nDuration = reinterpret_cast<Unk_CcConstValue*>(&static_cast<Client::Constants*>(GetClientConstants())->BankCallDuration)->GetValue();
        break;
    }
    if (FUN_1417b84b0() == 0)
        nDuration = nDuration - 200;
    return nDuration;
}
MS2_REPLACE_METHOD(0x141023C20, StateCashCall, GetDuration, 186, 0xDC4F1236);

// @0x141023ce0
CStringW StateCashCall::GetCastText()
{
    if (GetCallType() == 6)
        return GetStringCommon(0x65a);
    return GetStringCommon(0x64c);
}
MS2_REPLACE_METHOD(0x141023CE0, StateCashCall, GetCastText, 106, 0x45FDE91C);

// @0x141023d50
CString StateCashCall::GetStationName()
{
    switch (GetCallType()) {
    case 2:
    case 3:
        return ((struct Unk_CcStrings*)GetCommonResource())->m_str3a0;
    case 1:
        return ((struct Unk_CcStrings*)GetCommonResource())->m_str3a8;
    case 4:
        return ((struct Unk_CcStrings*)GetCommonResource())->m_str3b8;
    case 5:
        return ((struct Unk_CcStrings*)GetCommonResource())->m_str3b0;
    }
    return "";
}
MS2_REPLACE_METHOD(0x141023D50, StateCashCall, GetStationName, 298, 0x0867ED29);

// @0x1410240a0
MS2Ptr<StateData> StateCashCall::vfunc_27()
{
    return MS2Ptr<StateData>(new StateCashCallData());
}

// @0x141024120
int StateCashCall::vfunc_20()
{
    return 1;
}

// @0x141024130
int StateCashCall::vfunc_1()
{
    return 0x2a;
}

MS2_EMIT_CRT_MEMMOVE_S();
