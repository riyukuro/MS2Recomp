// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13).
// MS2-UNIT: client\ms2\scenestatemove.cpp
// MS2-RANGE: 0x14174c9c0-0x14174d380 .text$mn
// MS2-RANGE: 0x140100400-0x140100540 .text$di
// MS2-PIN: ?SetupClassInfo@CSceneStateMove@@SAXPEAVClassInfo@efd@@_K@Z 0x14174d160
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\scenestatemove.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/client/ms2/ms2.h"   // C3: MS2::SetBackgroundColor
#include "scenestatemove.h"
#include "networkservice.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/client/ms2/uiloadingprogress.h"
#include <efd/Helpers.h>
#include <NiColor.h>
#include "ms2/placeholder/wcformat.h"  // C3: FUN_14028dfa0 wrappers
#include "ms2/ms2format.h"   // C3: fmt for BlockFormat<int>

CNetworkService* GetNetworkService();
void* GetMS2();
extern CString DAT_143ab2a48;
extern unsigned short DAT_143ab2848;
template <class A, class B> void Unk_SSGFormatMsg(int nStringId, int nA, int nB, const A& a, const B& b);   // C3: was FUN_141740b00 (scenestategame)
CStringW FUN_14016a730(const char*, int);
CString FUN_14016a600(const wchar_t*, int);
CStringW GetStringByKey(CStringW);
#include "ms2/placeholder/blockformat.h"   // C3: BlockFormat<...> over FUN_14028dee0 by its real name (was BlockFormat(int, const ArgList&))
class UIObject* FindUIObject(int);   // C3: was FindUIObject
int FUN_141b6fcf0(const CStringW&, const CStringW&, unsigned);
extern void (*DAT_143b03490)(short, unsigned char, const char*);
extern unsigned char DAT_1430c3b20;

EE_IMPLEMENT_CONCRETE_CLASS_INFO(CSceneStateMove);

static CString s_sortNames[] = {"None","Buy","Like","PriceLow","PriceHigh","Create","EnumEnd"};
static CString s_skill("skill");
static CString s_stun("stun");

// @0x14174c9c0
CSceneStateMove::CSceneStateMove()
{
    m_bConnecting = 0;
    m_bFailed = 0;
}

// @0x14174ca50
CSceneStateMove::~CSceneStateMove()
{
}

// @0x14174caa0
void CSceneStateMove::OnEnter(int nPrevState)
{
    static_cast<MS2*>(GetMS2())->SetBackgroundColor(efd::ColorA::BLACK);
    m_bConnecting = 0;
    m_bFailed = 0;
    CSceneStateBase::OnEnter(nPrevState);
    m_timer.Reset();
    m_nRetry = 0;
}

// @0x14174cb40
void CSceneStateMove::OnLeave(int nNextState)
{
    CSceneStateBase::OnLeave(nNextState);
}

// @0x14174cb70
void CSceneStateMove::OnUpdate(double fTime)
{
    if (m_bConnecting == 0)
    {
        m_bConnecting = 1;
        GetNetworkService()->ConnectTo(DAT_143ab2a48, DAT_143ab2848, 1, 1, 0);
        m_timer.Start(10000);
#ifndef MS2_GMS2
        CStringW addr = FUN_14016a730(DAT_143ab2a48, 0);
        Unk_SSGFormatMsg<CStringW, unsigned short>(0x2dd, 1, 1, addr, DAT_143ab2848);
#endif  // !MS2_GMS2
    }
    if (m_nRetry < 5)
    {
        if (m_bConnecting != 0 && m_timer.IsExpired() != 0)
        {
            if (GetNetworkService()->IsConnected() == 0)
            {
                m_bConnecting = 0;
                m_nRetry = m_nRetry + 1;
                m_timer.Start(10000);
                CStringW text = FUN_14028dfa0<int>(CStringW(L"s_reconnect_to_server"), m_nRetry);
                void* loading = ((void*)FindUIObject(0x3ed));
                if (loading)
                    reinterpret_cast<UILoadingProgress*>(loading)->SetMoveChannelMessage(text);
            }
        }
    }
    else if (m_nRetry == 5 && m_timer.IsExpired() != 0)
    {
        if (m_bFailed == 0)
        {
            if (GetNetworkService()->RestoreServerAddress())
            {
                CStringW text = GetStringByKey(CStringW(L"s_reconnect_to_server_fail"));
                void* loading = ((void*)FindUIObject(0x3ed));
                if (loading)
                    reinterpret_cast<UILoadingProgress*>(loading)->SetMoveChannelMessage(text);
                m_bFailed = 1;
                m_nRetry = 0;
                m_bConnecting = 0;
                return;
            }
        }
        m_timer.Reset();
        m_nRetry = 6;
        if (DAT_143b03490)
        {
            DAT_143b03490(1, DAT_1430c3b20, efd::LogHelper(FUN_14016a600(BlockFormat<int>(0x20f, 7), 0)));
        }
        FUN_140d86260()->vfunc_58(0x20f /*GMS2 0x21b*/, 7);
        {
            CStringW title(L"MS2");
            FUN_141b6fcf0(BlockFormat<int>(0x20f, 7), title, 0);
        }
        TerminateProcess(GetCurrentProcess(), 2);
    }
}

// @0x14174d0c0
void CSceneStateMove::OnPacket(CInPacket& packet)
{
    CSceneStateBase::OnPacket(packet);
}

// memmove_s 0x14174d260 closes the obj's COMDAT tail.
MS2_EMIT_CRT_MEMMOVE_S();
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142cb6580-0x142cb65f0 .text$yd
