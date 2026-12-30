// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). StateTaxiCall, the actor state of a player calling a taxi (casting
// bar, the taxi effect at the player, the get-in / drive-away phases, the server request when the ride starts), and its
// payload StateTaxiCallData. See statetaxicalldata.h.
// MS2-UNIT: ?\statetaxicalldata.cpp
// MS2-RANGE: 0x140104af0-0x140104bd1 .text$di
// MS2-RANGE: 0x1417fcf30-0x1417fe410 .text$mn
// MS2-PIN: ??0Unk_TaxiReq@@QEAA@XZ 0x1417fe090
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\statetaxicalldata.cpp"    // assumed
#include "ms2/placeholder/ms2stdafx.h"
#include "statetaxicalldata.h"
#include "ms2/client/ms2/pcbase.h"
#include "ms2/client/ms2/mypc.h"
#include "ms2/placeholder/clientconstants.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/uiobject.h"
#include "ms2/placeholder/nipoint3.h"
#include "ms2/placeholder/chomeprivilege.h"
#include "ms2/placeholder/effectquery.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include <efd/utf8string.h>
#include <efd/Point3.h>
#include <efd/Matrix3.h>
#include <NiTransform.h>
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/client/ms2/effectservice.h"
#include "ms2/client/ms2/worldservice.h"

// ---- statics (dynamic initializers 0x140104af0 / 0x140104b20) ----
static CString s_strTaxiCall = "PC_Taxi_Call";
static CString s_strSortTypeNames[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};

// ---- unit-local stand-ins and unrecovered callees ----

class Unk_StateDataArg                                   // the state-sync record (slots 1/2 of StateData)
{
public:
#ifndef MS2_GMS2
    char m_pad_00[0x70];
    CString m_str70;                                     // +0x70 the taxi id as text
    char m_pad_78[0xb8 - 0x78];
#else   // MS2_GMS2
    char m_pad_00[0x90];
    CString m_str70;   // +0x90
    char m_pad_98[0x50];
#endif  // !MS2_GMS2
};
MS2_CHECK_OFFSET(Unk_StateDataArg, m_str70, 0x70);

CString FUN_1405a7e80(int n);                            // number -> text
float FUN_140768090();                                   // random 0..1
unsigned long GetTickCountMs2();   // C3: was FUN_140869420
__int64 FUN_14028d260(float f);                              // seconds -> ms  (C3: the definition's __int64 return, read as int)
int PlaySystemSound(const CString& strTarget, const CString& str);
int FUN_141b71c00(unsigned short n);

// The strings and constants singletons.
struct Unk_TcStrings
{
    char m_pad_00[0x368];
    CString m_strCall;                                   // +0x368
    CString m_strArrive;                                 // +0x370
    CString m_strLeave;                                  // +0x378
    char m_pad_380[8];
    CString m_strBestCall;                               // +0x388
    CString m_strBestArrive;                             // +0x390
    CString m_strBestLeave;                              // +0x398
};
MS2_CHECK_OFFSET(Unk_TcStrings, m_strBestLeave, 0x398);
class Unk_SingletonObj* GetCommonResource();   // C3: was GetCommonResource

// A Constants::Value<int> seen through its Read (the inline COMDAT 0x140ad5c50 lives in another unit).
class Unk_SSGConstValue { public: int GetValue(void); }; class Unk_TcConstValue : public Unk_SSGConstValue {};

#ifdef MS2_GMS2
// A client constant, expanded in StateTaxiCall::vfunc_4.
template <class T> __forceinline T& ReadConstant(Common::Constants::Value<T>& kValue)
{
    if (!kValue.m_defined)
        kValue.Error("constants is not set");
    return kValue.m_value;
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
CStringW GetStringCommon(int nId);                         // string table text by id

// The actor's move-key state (PCBase::FUN_14166d240).
class Unk_PCMove { public: Vector3 GetMoveDirection(); };   // C3: view of the real class (unit_141682f80)
class Unk_TcBuffMgr { public: };
// vtable-slot view: slot 22 takes the point by value (the exe copies 12 bytes into an arg slot)
class Unk_TcSlots
{
public:
#define MS2_TC_SLOTS(a, b, c, d, e) virtual void vfunc_##a(); virtual void vfunc_##b(); virtual void vfunc_##c(); \
    virtual void vfunc_##d(); virtual void vfunc_##e();
    MS2_TC_SLOTS(0, 1, 2, 3, 4) MS2_TC_SLOTS(5, 6, 7, 8, 9) MS2_TC_SLOTS(10, 11, 12, 13, 14) MS2_TC_SLOTS(15, 16, 17, 18, 19)
#undef MS2_TC_SLOTS
    virtual void vfunc_20(); virtual void vfunc_21();
    virtual void vfunc_22(Vector3 kPos);                                    // 22
};

// The effect request.
struct Unk_TcRot { float m_af[9]; };
struct Unk_TcXform
{
    Unk_TcRot m_rotate;
    float m_afTranslate[3];
    float m_fScale;
};
MS2_CHECK_SIZE(Unk_TcXform, 0x34);

// The world: the taxi stop entity near a position, its properties.
class Unk_TcEntity;

// Point3 helpers (out-of-line in the exe).
// C3: was Vector3 FUN_1420834e0(const Vector3& v, const efd::Matrix3& m) = efd::operator*(const Point3&, const Matrix3&) (efd/Matrix3.h), called directly
#define DAT_143a08ce8 (*(Vector3*)&efd::Point3::UNIT_Y) // C3: was extern Vector3 DAT_143a08ce8; the default direction

void FUN_140710590(COutPacket& packet);
void WriteTaxiRequest(unsigned char* payload, COutputStream& stream);

// ---- StateTaxiCallData ----

// @0x1417fcf30
StateTaxiCallData::StateTaxiCallData()
{
    m_nTaxiId = 0;
}

// @0x1417fcf70
StateTaxiCallData::StateTaxiCallData(int nTaxiId)
{
    m_nTaxiId = nTaxiId;
}

#ifdef MS2_GMS2
// The GMS2 image goes through an inlined wrapper here: the result is read from its slot, not from the returned pointer.
inline CString NumberText(int n)
{
    return FUN_1405a7e80(n);
}
#define FUN_1405a7e80(n) NumberText(n)
#endif  // MS2_GMS2

// @0x1417fcfc0
void StateTaxiCallData::vfunc_1(Unk_StateDataArg* p)
{
    StateData::vfunc_1(p);
    p->m_str70 = FUN_1405a7e80(m_nTaxiId);
}

#ifdef MS2_GMS2
#undef FUN_1405a7e80
#endif  // MS2_GMS2

// @0x1417fd040
void StateTaxiCallData::vfunc_2(Unk_StateDataArg* p)
{
    StateData::vfunc_2(p);
    m_nTaxiId = ParseUInt(p->m_str70);
}

// @0x1417fe0f0 ~StateTaxiCallData is implicit (no vftable store before the base dtor)

// ---- StateTaxiCall ----

// @0x1417fd090
StateTaxiCall::StateTaxiCall(PCBase* pOwner) : State(pOwner)
{
    m_nStart = 0;
    m_nElapsed = 0;
    m_nEnd = 0;
    m_bSurprise = false;
}

// @0x1417fd150
StateTaxiCall::~StateTaxiCall()
{
}

// @0x1417fd1d0
void StateTaxiCall::vfunc_4(StateData* pData)
{
    State::vfunc_4(pData);
    m_spData.AssignRaw(dynamic_cast<StateTaxiCallData*>(pData));
    if (m_spData == 0)
    {
        m_pOwner->vfunc_59(1, 0, 0, 0);
    }
    else
    {
        m_n10 = 0x65;
        MyPC* pMyPC = FUN_1417b84b0();
        if (pMyPC != 0)
        {
            if (((void*)(reinterpret_cast<PC*>(pMyPC)->GetHeldItem())) != 0)
                reinterpret_cast<PC*>(pMyPC)->SendRequestCube();
        }
        unsigned nNow = GetTickCountMs2();
        efd::utf8string kName("Object_React_B");
        m_nStart = nNow;
        m_nElapsed = nNow;
        m_strCall = ((struct Unk_TcStrings*)GetCommonResource())->m_strCall;
        m_strArrive = ((struct Unk_TcStrings*)GetCommonResource())->m_strArrive;
        m_strLeave = ((struct Unk_TcStrings*)GetCommonResource())->m_strLeave;
#ifndef MS2_GMS2
        int nDuration = reinterpret_cast<Unk_TcConstValue*>(&static_cast<Client::Constants*>(GetClientConstants())->TaxiCallDuration)->GetValue();
#else   // MS2_GMS2
        int nDuration = ReadConstant(static_cast<Client::Constants*>(GetClientConstants())->TaxiCallDuration);
#endif  // !MS2_GMS2
        if (FUN_141b71c00((unsigned short)m_pOwner->vfunc_78()) != 0)
        {
#ifndef MS2_GMS2
            nDuration = reinterpret_cast<Unk_TcConstValue*>(&static_cast<Client::Constants*>(GetClientConstants())->TaxiCallBestDriverDuration)->GetValue();
#else   // MS2_GMS2
            nDuration = ReadConstant(static_cast<Client::Constants*>(GetClientConstants())->TaxiCallBestDriverDuration);
#endif  // !MS2_GMS2
            m_strCall = ((struct Unk_TcStrings*)GetCommonResource())->m_strBestCall;
            m_strArrive = ((struct Unk_TcStrings*)GetCommonResource())->m_strBestArrive;
            m_strLeave = ((struct Unk_TcStrings*)GetCommonResource())->m_strBestLeave;
        }
        m_nEnd = nNow + nDuration;
        m_bSurprise = 0.9f < FUN_140768090();
        m_pOwner->PlayAnimation(kName, 1.0f, false, false);
        if (FUN_1417b8560() != 0)
        {
            UICastingBar* pBar = GetCastingBar(0x4e72);
            if (pBar != 0)
            {
                CStringW strLabel(L"");
                pBar->StartCastingText(0, GetStringCommon(0x64b), nDuration, false, true, strLabel);
            }
            CString strEmpty("");
            PlaySystemSound(s_strTaxiCall, strEmpty);
        }
    }
}

// @0x1417fd5b0
void StateTaxiCall::vfunc_7(int)
{
    if (FUN_1417b8370() != 0)
        FUN_1417b8370()->vfunc_23(0);
}

// @0x1417fd600
void StateTaxiCall::vfunc_5(int n)
{
    State::vfunc_5(n);
    if (FUN_1417b8560() != 0)
    {
        UICastingBar* pBar = GetCastingBar(0x4e72);
        if (pBar != 0)
            pBar->FUN_1418e1390();
    }
    if (FUN_1417b8370() != 0)
        FUN_1417b8370()->vfunc_23(0);
}

// @0x1417fd690
void StateTaxiCall::vfunc_3(double fTime)
{
    State::vfunc_3(fTime);
    m_nElapsed += (int)FUN_14028d260((float)fTime);
    if (m_nElapsed >= m_nEnd)
    {
        switch (m_n10)
        {
        case 0x65:
        {
            FUN_1417fdbc0(0x66, (int)FUN_14028d260(1.9f));
            SpawnTaxiEffect(m_strCall);
            m_pOwner->PlayAnimationById(0);
            if (m_bSurprise)
            {
                CString strAnim("suprise_A");
                m_pOwner->FUN_14166ef10(strAnim, 1, 0, false);
            }
            break;
        }
        case 0x66:
        {
            FUN_1417fdbc0(0x67, (int)FUN_14028d260(0.45f));
            SpawnTaxiEffect(m_strArrive);
            break;
        }
        case 0x67:
        {
            FUN_1417fdbc0(0x68, (int)FUN_14028d260(0.45f));
            FUN_1417b8370()->vfunc_23(1);
            break;
        }
        case 0x68:
        {
            FUN_1417fdbc0(0x69, (int)FUN_14028d260(1.0f));
            SpawnTaxiEffect(m_strLeave);
            break;
        }
        case 0x69:
        {
            FUN_1417fdbc0(0x6a, (int)FUN_14028d260(3.0f));
            if (FUN_1417b8560() != 0)
            {
                Unk_TaxiReq kReq;
                kReq.m_nTaxiId = m_spData->m_nTaxiId;
                kReq.m_nCost = 100000000;
                COutPacket kPacket(static_cast<int>(SendOp::RequestTaxi), 0);
                kPacket.WriteUInt8(1);
                WriteTaxiRequest((unsigned char*)&kReq, kPacket);
                FUN_140710590(kPacket);
            }
            break;
        }
        default:
        {
            FUN_1417b8370()->vfunc_23(0);
            FUN_1417b8370()->vfunc_59(1, 0, 0, 0);
            break;
        }
        }
    }
}

// @0x1417fd9e0
void StateTaxiCall::vfunc_8(double fTime)
{
    if (m_n10 != 0x65)
        return;
    State::vfunc_8(fTime);
    MyPC* pRider = FUN_1417b84b0();
    if (pRider == 0)
        return;
    Unk_TcBuffMgr* pBuff = ((class Unk_TcBuffMgr*)((class PCBase*)(class PCBase*)(pRider))->FUN_14166d240());
    reinterpret_cast<Unk_TcSlots*>(pRider)->vfunc_22(reinterpret_cast<Unk_PCMove*>(pBuff)->GetMoveDirection());
    if (reinterpret_cast<PCBase*>(m_pOwner)->FUN_1416749c0())
        pRider->vfunc_59(2, 0, 0, 0);
    else
        FUN_1417b9460 /*GMS2 UseNextSkill*/();
}

// @0x1417fdae0
void StateTaxiCall::vfunc_6()
{
    if (FUN_1417b8370() != 0 && m_n10 != 0x69)
    {
        FUN_1417b8370()->vfunc_59(1, 0, 0, 0);
        FUN_1417b8370()->vfunc_23(0);
    }
}

// @0x1417fdb70
int StateTaxiCall::GetTaxiId()
{
    if (m_spData.get() != 0)
        return m_spData->m_nTaxiId;
    return 0;
}

// @0x1417fdbc0
void StateTaxiCall::FUN_1417fdbc0(int nState, int nAdd)
{
    m_n10 = nState;
    m_nEnd += nAdd;
}

// @0x1417fdc00
void StateTaxiCall::SpawnTaxiEffect(const CString& strEffect)
{
    Vector3 kPos;
    Vector3 kRot;
    NiTransform xf;
    Unk_TcEntity* pStop = reinterpret_cast<Unk_TcEntity*>(WorldService::GetInstance()->FUN_141bcfd30(0x85359406, reinterpret_cast<const Vector3&>(static_cast<const NiPoint3&>(FUN_1417b8370()->vfunc_18())), *((Common::Constants::Value<float>*)(void*)(&static_cast<Client::Constants*>(GetClientConstants())->TaxiStationFindDistance))->Get() + 100.0f, 1, 0));
    if (pStop == 0)
    {
        kRot = reinterpret_cast<const Vector3&>(static_cast<const NiPoint3&>(FUN_1417b8370()->vfunc_20()));
        efd::Matrix3 kMat;
        kMat.MakeZRotation((kRot.z * 3.1415927f) / 180.0f);
        efd::Point3 kDir = efd::operator*(static_cast<const efd::Point3&>(-reinterpret_cast<const efd::Point3&>(DAT_143a08ce8)), kMat);
        xf.MakeIdentity();
        xf.m_Translate = FUN_1417b8370()->vfunc_18() + kDir * 150.0f;
    }
    else
    {
        reinterpret_cast<egf::Entity*>(pStop)->GetPropertyValue<efd::Point3>(0xfd95ca52, (efd::Point3&)(kPos));
        reinterpret_cast<egf::Entity*>(pStop)->GetPropertyValue<efd::Point3>(0x68c7c29d, (efd::Point3&)(kRot));
        efd::Matrix3 kMat;
        kMat.MakeZRotation((kRot.z * 3.1415927f) / 180.0f);
        efd::Point3 kDir = efd::operator*(reinterpret_cast<const efd::Point3&>(DAT_143a08ce8), kMat);
        xf.MakeIdentity();
        xf.m_Translate = reinterpret_cast<efd::Point3&>(kPos) + kDir * 150.0f * 2.0f;
    }
    float fAngle = ((180.0f - kRot.z) * 3.1415927f) / 180.0f;
    if (!m_bSurprise)
        fAngle -= 1.5707964f;
    xf.m_Rotate.FromEulerAnglesXYZ(0.0f, 0.0f, fAngle);
    NoticeMessage msg;
    msg.m_strName = strEffect;
    msg.m_nObject = (FUN_1417b8560() != 0) ? 1 : 3 /*GMS2 2*/;
    msg.m_p18 = &xf;
    TSingleton<CEffectService>::GetInstance()->InsertEffect(*reinterpret_cast<Unk_EffectTarget*>(&msg));
}

// @0x1417fe260
MS2Ptr<StateData> StateTaxiCall::vfunc_27()
{
    return MS2Ptr<StateData>(new StateTaxiCallData());
}

// @0x1417fe2e0
int StateTaxiCall::vfunc_20()
{
    return 1;
}

// @0x1417fe2f0
int StateTaxiCall::vfunc_1()
{
    return 0x25;
}

MS2_EMIT_CRT_MEMMOVE_S();
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142cb8280-0x142cb82a0 .text$yd
