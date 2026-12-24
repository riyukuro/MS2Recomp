// uiworldshareinfoeventlistener.cpp - UIWorldShareInfoEventListener (the 8-byte interface the world-share widgets
// implement) and the UIWorldShareInfoEventDispatcher singleton that fans the events out to the registered listeners
// (CAtlArray<UIWorldShareInfoEventListener*> at +8). The rest of the range is that CAtlArray block the link took from
// this file and the "you got N experience / tokens" chat-message builders (named by VA) that follow it.
// MS2-UNIT: ?\uiworldshareinfoeventlistener.cpp
// MS2-RANGE: 0x14135fc40-0x141361c50 .text$mn
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??0?$CAtlArray@PEAVUIWorldShareInfoEventListener@@V?$CElementTraits@PEAVUIWorldShareInfoEventListener@@@ATL@@@ATL@@QEAA@XZ 0x14135fee0 ; unique
// MS2-PIN: ??1?$CAtlArray@PEAVUIWorldShareInfoEventListener@@V?$CElementTraits@PEAVUIWorldShareInfoEventListener@@@ATL@@@ATL@@QEAA@XZ 0x14135ff50 ; unique
// MS2-PIN: ?CallConstructors@?$CAtlArray@PEAVUIWorldShareInfoEventListener@@V?$CElementTraits@PEAVUIWorldShareInfoEventListener@@@ATL@@@ATL@@CAXPEAPEAVUIWorldShareInfoEventListener@@_K@Z 0x141360120 ; unique
// MS2-PIN: ?CallDestructors@?$CAtlArray@PEAVUIWorldShareInfoEventListener@@V?$CElementTraits@PEAVUIWorldShareInfoEventListener@@@ATL@@@ATL@@CAXPEAPEAVUIWorldShareInfoEventListener@@_K@Z 0x141360190 ; unique
// MS2-PIN: ??A?$CAtlArray@PEAVUIWorldShareInfoEventListener@@V?$CElementTraits@PEAVUIWorldShareInfoEventListener@@@ATL@@@ATL@@QEAAAEAPEAVUIWorldShareInfoEventListener@@_K@Z 0x1413601d0 ; unique
// MS2-PIN: ?GrowBuffer@?$CAtlArray@PEAVUIWorldShareInfoEventListener@@V?$CElementTraits@PEAVUIWorldShareInfoEventListener@@@ATL@@@ATL@@AEAA_N_K@Z 0x141360220 ; unique
// MS2-PIN: ?RelocateElements@?$CElementTraitsBase@PEAVUIWorldShareInfoEventListener@@@ATL@@SAXPEAPEAVUIWorldShareInfoEventListener@@0_K@Z 0x1413603e0 ; unique
// MS2-PIN: ?RemoveAll@?$CAtlArray@PEAVUIWorldShareInfoEventListener@@V?$CElementTraits@PEAVUIWorldShareInfoEventListener@@@ATL@@@ATL@@QEAAXXZ 0x141360420 ; unique
// MS2-PIN: ?RemoveAt@?$CAtlArray@PEAVUIWorldShareInfoEventListener@@V?$CElementTraits@PEAVUIWorldShareInfoEventListener@@@ATL@@@ATL@@QEAAX_K0@Z 0x141360440 ; unique
// MS2-PIN: ?SetCount@?$CAtlArray@PEAVUIWorldShareInfoEventListener@@V?$CElementTraits@PEAVUIWorldShareInfoEventListener@@@ATL@@@ATL@@QEAA_N_KH@Z 0x141360530 ; unique
// MS2-PINS-END tplpin
// MS2-PIN: ?GetCount@?$CAtlArray@PEAVUIWorldShareInfoEventListener@@V?$CElementTraits@PEAVUIWorldShareInfoEventListener@@@ATL@@@ATL@@QEBA_KXZ 0x141360210
// MS2-PIN: ?Add@?$CAtlArray@PEAVUIWorldShareInfoEventListener@@V?$CElementTraits@PEAVUIWorldShareInfoEventListener@@@ATL@@@ATL@@QEAA_KAEBQEAVUIWorldShareInfoEventListener@@@Z 0x141360070
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uiworldshareinfoeventlistener.cpp"    // assumed
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/placeholder/uiworldshareinfoeventdispatcher.h"
#include "ms2/client/ms2/uirewardnotify.h"
#include "ms2/ms2recover.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/placeholder/wcformat.h"  // C3: FUN_14028dfa0 wrappers
#include "ms2/placeholder/clientconstants.h"  // C3: Common::Constants::Value<unsigned int>::Get

#ifdef MS2_GMS2
#include "ms2/placeholder/ms2ptr_impl.h"
#endif  // MS2_GMS2

MS2_EMIT_CRT_MEMMOVE_S();

// ---- unit-local views of exe types / functions ----

class PCBase;
struct Unk_WsWorld;
struct Unk_WsConstUInt;
struct Unk_WsConstants
{
    unsigned char m_unrecovered[0x5910];
    Unk_WsConstUInt* m_unused;                       // placeholder, the two fields below are at +0x5910 / +0x5968
};

class PC   // C3: member view for the former free stand-ins
{
public:
    unsigned char FUN_141658fa0();
};
void* GetGameRule();
int FUN_140475e80(int nType);
class CGameRule   // C3: member view for the former free stand-ins
{
public:
    unsigned int GetAdventureLevelBonusExpRate();
};
// C3: was FUN_1401d3200 (= TSingleton<Client::Constants>::GetInstance, GetClientConstants())
CStringW FUN_1409404f0(__int64 n);                                          // the number as text
template <class A> CStringW FormatStringId(int nId, const A& a);
template <class A, class B> CStringW FormatStringId(int nId, const A& a, const B& b);
CStringW GetStringByKey(CStringW strKey);
CStringW GetStringCommon(int nId);
CStringW BlockFormat(int nId);
void FUN_1412751b0(const CStringW& strText, int nColor);                    // add a chat message
UIRewardNotify* FindRewardNotify(int nId);

#ifdef MS2_GMS2
#include "ms2/client/ms2/uiservice.h"
MS2_GMS2_FIND_UI(UIRewardNotify*, FindRewardNotify, UIRewardNotify, int)
#endif  // MS2_GMS2
bool FUN_1406a5720();
class Unk_140166410* FUN_140166410();   // C3: was FUN_140166410
class CFeatureManager { public: bool IsFeatureEnabled(int nFeature); };   // C3: unit-local view

// @0x14135fc40
UIWorldShareInfoEventListener::UIWorldShareInfoEventListener()
{
}

// @0x14135fc60
UIWorldShareInfoEventListener::~UIWorldShareInfoEventListener()
{
}

// @0x14135fc80
UIWorldShareInfoEventDispatcher::UIWorldShareInfoEventDispatcher() : m_listeners()
{
}

// @0x14135fcd0
UIWorldShareInfoEventDispatcher::~UIWorldShareInfoEventDispatcher()
{
    m_listeners.RemoveAll();
}

// @0x14135fd20
void UIWorldShareInfoEventDispatcher::AddListener(UIWorldShareInfoEventListener* pListener)
{
    for (size_t i = 0; i < m_listeners.GetCount(); i++)
    {
        if (pListener == m_listeners[i])
            return;
    }
    m_listeners.Add(pListener);
}

// @0x14135fdb0
void UIWorldShareInfoEventDispatcher::RemoveListener(UIWorldShareInfoEventListener* pListener)
{
    for (size_t i = 0; i < m_listeners.GetCount(); i++)
    {
        if (pListener == m_listeners[i])
        {
            m_listeners.RemoveAt(i, 1);
            return;
        }
    }
}

// @0x14135fe40
void UIWorldShareInfoEventDispatcher::vfunc_1(__int64 n, int a, int b)
{
    for (size_t i = 0; i < m_listeners.GetCount(); i++)
    {
        UIWorldShareInfoEventListener* p = m_listeners[i];
        if (p != 0)
            p->vfunc_1(n, a, b);
    }
}

// @0x1413603c0
void UIWorldShareInfoEventListener::vfunc_1(__int64, int, int)
{
}

// ---- the "you got N experience" chat messages ----

// @0x1413606c0
void FUN_1413606c0(__int64 nAmount, int nType, int nRest, bool bAdditional)
{
    int bNotify = 0;
    CStringW strB;
    CStringW strA;
    CStringW strNum = FUN_1409404f0(nAmount);
    unsigned nLevel = ((class WorldService*)(struct Unk_WsWorld*)(reinterpret_cast<Unk_WsWorld*>(WorldService::GetInstance())))->GetFieldId();
    switch (nType)
    {
    case 0xea62:
        strA = FormatStringId<CStringW>(0x2be, strNum);
        strB = FormatStringId<CStringW>(0x2bf, strNum);
        break;
    case 3001:
    case 3002:
        strA = FormatStringId<CStringW, CStringW>(0x2c0, TSingleton<CStringTable>::GetInstance()->FUN_141811980(3, nLevel), strNum);
        bNotify = 1;
        break;
    case 3000:
        strA = FormatStringId<CStringW, CStringW>(0x2c1, TSingleton<CStringTable>::GetInstance()->FUN_141811980(3, nLevel), strNum);
        bNotify = 1;
        break;
    case 3003:
        strA = FormatStringId<CStringW, CStringW>(0x2c2, TSingleton<CStringTable>::GetInstance()->FUN_141811980(3, nLevel), strNum);
        break;
    case 0x427:
        strA = FUN_14028dfa0<CStringW>(L"s_msg_take_play_instrument_exp", strNum);
        break;
    case 0x423:
        strA = FUN_14028dfa0<CStringW>(L"s_msg_take_fishing_exp", strNum);
        break;
    case 0x42f:
        strA = FUN_14028dfa0<CStringW>(L"s_msg_take_arcade_exp", strNum);
        break;
    case 0x443:
        strA = FUN_14028dfa0<CStringW>(L"s_msg_take_normal_chest_exp", strNum);
        break;
    case 0x444:
        strA = FUN_14028dfa0<CStringW>(L"s_msg_take_normal_rare_exp", strNum);
        break;
    case 0x445:
        strA = FUN_14028dfa0<CStringW>(L"s_msg_take_normal_rare_first_exp", strNum);
        break;
    case 3004:
    case 3007:
        strA = FormatStringId<CStringW>(0x2bd, strNum);
        bNotify = 1;
        break;
    default:
        strA = FormatStringId<CStringW>(0x2bd, strNum);
        break;
    }
    if (bAdditional)
        strA += GetStringByKey(L"s_msg_take_event_additional");
    GetGameRule();
    if (FUN_140475e80(nType) != 0)
    {
        PCBase* pPC = ((class PCBase*)((class WorldService*)(struct Unk_WsWorld*)(reinterpret_cast<Unk_WsWorld*>(WorldService::GetInstance())))->GetLocalPlayer());
        if (pPC != 0)
        {
            if ((((class PC*)(class PCBase*)(pPC))->FUN_141658fa0() & *reinterpret_cast<Common::Constants::Value<unsigned int>*>(((unsigned char*)GetClientConstants()) + 0x5910 /*GMS2 0x5fc8*/)->Get()) != 0 && (nType == 0x15 || nType == 0xea61))
                strA += GetStringCommon(0x2c5);
        }
    }
    if (nRest != 0)
        strA += GetStringByKey(L"s_msg_take_rest_exp");
    UIRewardNotify* pNotify;
    if (bNotify != 0 && (pNotify = FindRewardNotify(0x4e5d)) != 0)
        pNotify->FUN_141abf230(nAmount, 0);
    FUN_1412751b0(strA, 8);
    FUN_1412751b0(strB, 0x14);
}

// @0x1413610f0
void FUN_1413610f0(__int64 nAmount)
{
    CStringW strText = FUN_14028dfa0<CStringW>(L"s_msg_take_adventure_level_exp", FUN_1409404f0(nAmount));
    if (((class CGameRule*)(void*)(GetGameRule()))->GetAdventureLevelBonusExpRate() != 0)
        strText += GetStringByKey(L"s_msg_take_event_additional");
    FUN_1412751b0(strText, 8);
}

// @0x141361210
void FUN_141361210(__int64 nAmount)
{
    if (nAmount == 0)
        return;
    CStringW strText = FUN_14028dfa0<CStringW>(L"s_msg_take_survival_level_exp", FUN_1409404f0(nAmount));
    FUN_1412751b0(strText, 8);
}

// @0x1413612c0
void FUN_1413612c0(__int64 nAmount, int nType)
{
    if (nAmount == 0)
        return;
    if (nAmount > 0)
    {
        CStringW strNum = FUN_1409404f0(nAmount);
        CStringW strText = FormatStringId<CStringW>(0x2c3, strNum);
        PCBase* pPC = ((class PCBase*)((class WorldService*)(struct Unk_WsWorld*)(reinterpret_cast<Unk_WsWorld*>(WorldService::GetInstance())))->GetLocalPlayer());
        if (pPC != 0)
        {
            if ((((class PC*)(class PCBase*)(pPC))->FUN_141658fa0() & *reinterpret_cast<Common::Constants::Value<unsigned int>*>(((unsigned char*)GetClientConstants()) + 0x5968 /*GMS2 0x6020*/)->Get()) != 0 && (nType == 0x15 || nType == 0xea61))
                strText += FormatStringId<CStringW>(0x2c5, strNum);
        }
        FUN_1412751b0(strText, 5);
    }
    else if (nAmount < 0)
    {
        CStringW strNum = FUN_1409404f0(-nAmount);
        CStringW strText = FormatStringId<CStringW>(0x2c4, strNum);
        FUN_1412751b0(strText, 5);
    }
}

// @0x141361460
void FUN_141361460(unsigned nType, __int64 nAmount, int)
{
    if (nAmount <= 0)
        return;
    {
        CStringW strText;
        switch (nType)
        {
        case 6:
            strText = FUN_14028dfa0<__int64>(L"s_msg_take_habi_token", nAmount);
            break;
        case 5:
            strText = FUN_14028dfa0<__int64>(L"s_msg_take_lu_token", nAmount);
            break;
        case 3:
            strText = FUN_14028dfa0<__int64>(L"s_msg_take_honor_token", nAmount);
            break;
        case 4:
            strText = FUN_14028dfa0<__int64>(L"s_msg_take_karma_token", nAmount);
            break;
        case 9:
            strText = FUN_14028dfa0<__int64>(L"s_msg_take_reverse_coin", nAmount);
            break;
        case 10:
            strText = FUN_14028dfa0<__int64>(L"s_msg_take_mentor_token", nAmount);
            break;
        case 11:
            strText = FUN_14028dfa0<__int64>(L"s_msg_take_mentee_token", nAmount);
            break;
        case 12:
            strText = FUN_14028dfa0<__int64>(L"s_msg_take_star_point", nAmount);
            break;
        case 13:
            strText = FormatStringId<__int64>(0x2ce, nAmount);
            break;
        }
        FUN_1412751b0(strText, 7);
    }
}

// @0x141361990
void FUN_141361990(__int64 nAmount, int nUnused)
{
    if (nAmount == 0 || !FUN_1406a5720())
        return;
    CStringW strText;
    if (nAmount > 0)
    {
        CStringW strNum = FUN_1409404f0(nAmount);
        strText = FormatStringId<CStringW>(0x2c8, strNum);
    }
    else if (nAmount < 0)
    {
        CStringW strNum = FUN_1409404f0(-nAmount);
        strText = FormatStringId<CStringW>(0x2da, strNum);
        if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0xba) != 0)
            FUN_1412751b0(BlockFormat(0x2db), 6);
    }
    FUN_1412751b0(strText, 6);
}
