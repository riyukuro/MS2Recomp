// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). CGodModeInfo: the debug "god mode" marker the client
// cube code (cubecraft_1/2.cpp) pokes from the key handler. It creates a UIDebugTooltip ("Consturction Group") at a
// position + 150 up, writes the mode index into it, and mirrors every index change to the server (packet 0x37,
// sub-op 0x13). Also holds this unit's MS2Ptr<UIDebugTooltip> instantiation copies (the exe emits them in the first
// obj that used them) and the unit's unreferenced CRT memmove_s copy.
// MS2-UNIT: ?\godmodeinfo.cpp
// MS2-RANGE: 0x141374a90-0x141375250 .text$mn
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\godmodeinfo.cpp"
// The exe's 12-byte point copies are plain rep movsb (no /Oi expansion); the pragma must precede the inline copies.
#pragma function(memcpy, memset)
#include "ms2/placeholder/ms2stdafx.h"
#include <new>
#include <string.h>
#include <efd/Point3.h>
#include "ms2/client/ms2/godmodeinfo.h"
#include "ms2/client/ms2/uidebugtooltip.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"

// ---- callees outside this unit ----

// The "debug layer enabled" flag (written by the debug key handler).
extern int DAT_143ae0fb4;                                   // 0x143ae0fb4
// Is `nKey` (a VK code) currently held in the input state of `pInput`?
class Unk_PCMove   // C3: member view for the former free stand-ins
{
public:
    bool WasKeyPressed(int);
};
// Clamps the mode index to the table range.
int Max(int nValue, int nMin);                    // 0x140ad02c0

// ---- CGodModeInfo ----

// @0x141374a90
CGodModeInfo::CGodModeInfo() : m_n18(0), m_spTooltip(0)
{
}

// Drops the tooltip: unregister it from the manager, then release the reference.
// @0x141374af0
CGodModeInfo::~CGodModeInfo()
{
    if (m_spTooltip.get() != 0)
    {
        m_spTooltip->FUN_14191aa70();
        m_spTooltip = 0;
    }
}

// Creates the tooltip at `kPos`, anchors it there and fills in the current index.
// @0x141374b80
void CGodModeInfo::FUN_141374b80(Vector3 kPos)
{
    m_spTooltip.AssignRaw(new UIDebugTooltip(CString("Consturction Group")));
    // The anchor is materialised in a local: the exe's call site copies the 12 bytes before the pass.
    // (the by-value pass copies the 12 bytes)
    m_spTooltip->FUN_14191aae0(kPos);
    CStringW strText;
    strText.Format(L"%d", m_n18);
    m_spTooltip->SetText(strText);
    m_spTooltip->Show();
}

// @0x141374d10
void CGodModeInfo::SetIndex(int n)
{
    m_n18 = n;
#ifndef MS2_GMS2
    SendRequestCube();
#endif  // !MS2_GMS2
}

// C3: FUN_14191aae0 takes the point by value (uidebugtooltip.h); the call site copies the operator+ result into the
// outgoing argument slot.
//
//
//
//
//

// Moves the tooltip 150 units above `kPos`.
// @0x141374d40
void CGodModeInfo::SetTooltipPosition(Vector3 kPos)
{
    if (m_spTooltip.get() != 0)
        m_spTooltip->FUN_14191aae0(reinterpret_cast<const Vector3&>(static_cast<const efd::Point3&>(reinterpret_cast<const efd::Point3&>(kPos) + reinterpret_cast<const efd::Point3&>(static_cast<const Vector3&>(Vector3(0.0f, 0.0f, 150.0f))))));
}

// '-' steps the index down, 'x' steps it up; a change is clamped and pushed.
// @0x141374dd0
void CGodModeInfo::FUN_141374dd0(void* pInput)
{
#ifndef MS2_GMS2
    if (DAT_143ae0fb4 != 0 && (bool)m_spTooltip.get())
    {
        int nValue = m_n18;
        if (((class Unk_PCMove*)(void*)(pInput))->WasKeyPressed(0x7d))
            nValue--;
        if (((class Unk_PCMove*)(void*)(pInput))->WasKeyPressed(0x78))
            nValue++;
        if (nValue != m_n18)
        {
            m_n18 = Max(nValue, 0);
            SendRequestCube();
        }
    }
#endif  // !MS2_GMS2
}

// Pushes the index: the tooltip text, then the 0x37/0x13 packet.
// @0x141374ea0
void CGodModeInfo::SendRequestCube()
{
    if (DAT_143ae0fb4 != 0)
    {
        if (m_spTooltip.get() != 0)
        {
            CStringW strText;
            strText.Format(L"%d", m_n18);
            m_spTooltip->SetText(strText);
        }
        COutPacket packet(static_cast<int>(SendOp::RequestCube), 0);
        packet.WriteUInt8(0x13);
        packet.WriteInt32(m_n18);
        FUN_140710590(packet);
    }
}
