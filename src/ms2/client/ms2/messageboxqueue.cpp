// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). The message box queue: boxes that cannot be shown yet
// wait in a locked list until the UIMessageBox layer (UI id 0x4e48) is free.
// MS2-UNIT: ?\messageboxqueue.cpp
// MS2-RANGE: 0x14151f150-0x141520680 .text$mn
// MS2-RANGE: 0x1400f9ac0-0x1400f9b20 .text$di
// MS2-RANGE: 0x142cb3400-0x142cb3440 .text$yd
// The first obj inside the units.tsv range of client\ms2\mypc.cpp (its own COMDAT tail ends with memmove_s at
// 0x141520560, MyPC::MyPC starts the next obj at 0x141520680). CU name assumed; function names are the exe VAs.
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\messageboxqueue.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include <atlcoll.h>
#include "ms2/placeholder/clockcriticalsection.h"
#include "ms2/client/ms2/uimessagebox.h"
#include "ms2/client/ms2/uimessageboxdata.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"

#include "ms2/client/ms2/uiservice.h"  // C3: CUIService::FUN_141adcea0
// Scoped lock (ctor 0x1401b4ec0, dtor 0x1401b5120).
//

UIMessageBox* GetMessageBoxLayer();
int FUN_14151fad0(MS2Ptr<CMsgBoxData> spData);
MS2Ptr<CMsgBoxData> FUN_14151f820();
void ReplaceQueuedByTag(CStringW strTag, MS2Ptr<CMsgBoxData> spData);
#ifndef MS2_GMS2
UIMessageBox* FindMessageBox(int nId);
#else   // MS2_GMS2
__forceinline UIMessageBox* FindMessageBox(int nId);   // in place in GetMessageBoxLayer
#endif  // !MS2_GMS2

static CLockCriticalSection s_lock;                                         // @0x1400f9ac0
static ATL::CAtlList<MS2Ptr<CMsgBoxData> > s_queue(10);                     // @0x1400f9af0

// Show spData now; a box it replaces goes back to the queue.
// @0x14151f150
void FUN_14151f150(MS2Ptr<CMsgBoxData> spData)
{
    Unk_CriticalSectionLock lock(s_lock, 1);
    MS2Ptr<CMsgBoxData> spCur = FUN_14151f820();
    if (FUN_14151fad0(spData) != 0)
    {
        if (spCur.get() != 0)
            s_queue.AddTail(spCur);
    }
}

// Show the newest queued box whose countdown is still running; close the layer when none is left.
// @0x14151f200
void FUN_14151f200()
{
    Unk_CriticalSectionLock lock(s_lock, 1);
    if (s_queue.IsEmpty())
    {
        UIMessageBox* pBox = GetMessageBoxLayer();
        if (pBox != 0)
            pBox->FUN_1419f8120();
        return;
    }
    MS2Ptr<CMsgBoxData> spData = s_queue.RemoveTail();
    while (spData.get() != 0)
    {
        if (spData->FUN_141a04900() != 0)
        {
            if (FUN_14151fad0(spData) != 0)
                return;
        }
        else if (spData->HasTimer() != 0)
        {
            spData->FUN_141a04a30();
        }
        spData = s_queue.IsEmpty() ? MS2Ptr<CMsgBoxData>(0) : s_queue.RemoveTail();
    }
    if (spData.IsNull())
    {
        UIMessageBox* pBox = GetMessageBoxLayer();
        if (pBox != 0)
            pBox->FUN_1419f8120();
    }
}

// Drop the queue and close every box with nResult.
// @0x14151f460
void FUN_14151f460(int nResult)
{
    Unk_CriticalSectionLock lock(s_lock, 1);
    s_queue.RemoveAll();
    UIMessageBox* pBox = GetMessageBoxLayer();
    if (pBox != 0)
    {
        if (pBox->FUN_1419f8270() == 0)
            pBox->CloseAll(nResult);
    }
}

// Show spData when the layer is idle, or replace the queued box with the same tag.
// @0x14151f4e0
void ShowOrReplaceByTag(CStringW strTag, MS2Ptr<CMsgBoxData> spData)
{
    UIMessageBox* pBox = GetMessageBoxLayer();
    if (pBox == 0)
        return;
    MS2Ptr<CMsgBoxData> spCur = pBox->GetCurrentBox();
    if (spCur == 0 || spCur->FUN_141a02b90() != strTag)
    {
        ReplaceQueuedByTag(strTag, spData);
        return;
    }
    pBox->ShowIfIdle(spData);
}

// No box is shown.
// @0x14151f6e0
int FUN_14151f6e0()
{
    UIMessageBox* pBox = GetMessageBoxLayer();
    if (pBox != 0)
        return pBox->FUN_1419f8270();
    return 1;
}
MS2_REPLACE(0x14151F6E0, FUN_14151f6e0, 44, 0xD5CDF260);

// Remove spData from the queue.
// @0x14151f720
void RemoveFromQueue(MS2Ptr<CMsgBoxData> spData)
{
    Unk_CriticalSectionLock lock(s_lock, 1);
    for (POSITION pos = s_queue.GetHeadPosition(); pos != 0; s_queue.GetNext(pos))
    {
        MS2Ptr<CMsgBoxData> spItem = s_queue.GetAt(pos);
        if (spItem == spData.get())
        {
            s_queue.RemoveAt(pos);
            return;
        }
    }
}

// The box currently shown (null without the layer).
// @0x14151f820
MS2Ptr<CMsgBoxData> FUN_14151f820()
{
    UIMessageBox* pBox = GetMessageBoxLayer();
    if (pBox != 0)
        return pBox->GetCurrentBox();
    return MS2Ptr<CMsgBoxData>(0);
}
MS2_REPLACE(0x14151F820, FUN_14151f820, 101, 0x20BC56CE);

// The message box layer.
// @0x14151f890
UIMessageBox* GetMessageBoxLayer()
{
    return FindMessageBox(0x4e48);
}
MS2_REPLACE(0x14151F890, GetMessageBoxLayer, 19, 0x2C2012DD);

// Every queued box passes FUN_141a03050.
// @0x14151f8b0
int FUN_14151f8b0()
{
    Unk_CriticalSectionLock lock(s_lock, 1);
    if (!s_queue.IsEmpty())
    {
        for (POSITION pos = s_queue.GetHeadPosition(); pos != 0; s_queue.GetNext(pos))
        {
            MS2Ptr<CMsgBoxData> spItem = s_queue.GetAt(pos);
            if (spItem.get() != 0)
            {
                if (!spItem->FUN_141a03050())
                    return 0;
            }
        }
    }
    return 1;
}

// Every queued box passes FUN_141a03070.
// @0x14151f9c0
int FUN_14151f9c0()
{
    Unk_CriticalSectionLock lock(s_lock, 1);
    if (!s_queue.IsEmpty())
    {
        for (POSITION pos = s_queue.GetHeadPosition(); pos != 0; s_queue.GetNext(pos))
        {
            MS2Ptr<CMsgBoxData> spItem = s_queue.GetAt(pos);
            if (spItem.get() != 0)
            {
                if (!spItem->IsModaless())
                    return 0;
            }
        }
    }
    return 1;
}

// Show spData now (0 without the layer).
// @0x14151fad0
int FUN_14151fad0(MS2Ptr<CMsgBoxData> spData)
{
    UIMessageBox* pBox = GetMessageBoxLayer();
    if (pBox != 0)
        return pBox->ShowMessage(spData);
    return 0;
}
MS2_REPLACE(0x14151FAD0, FUN_14151fad0, 128, 0x35EF421F);

// Replace the queued box tagged strTag with spData.
// @0x14151fb60
void ReplaceQueuedByTag(CStringW strTag, MS2Ptr<CMsgBoxData> spData)
{
    Unk_CriticalSectionLock lock(s_lock, 1);
    for (POSITION pos = s_queue.GetHeadPosition(); pos != 0; s_queue.GetNext(pos))
    {
        MS2Ptr<CMsgBoxData> spItem = s_queue.GetAt(pos);
        if (spItem.get() != 0)
        {
            if (spItem->FUN_141a02b90() == strTag)
            {
                s_queue.SetAt(pos, spData);
                return;
            }
        }
    }
}

// A dialog by UI id, as a message box layer.
// @0x14151fcb0
UIMessageBox* FindMessageBox(int nId)
{
    if (TSingleton<CUIService>::GetInstance() != 0)
    {
        MS2Ptr<UIObject> p = TSingleton<CUIService>::GetInstance()->FindObject((eUIClassID)nId);
        if (p.get() != 0)
            return dynamic_cast<UIMessageBox*>((UIObject*)p);
    }
    return 0;
}
MS2_REPLACE(0x14151FCB0, FindMessageBox, 147, 0xF40E6F7E);

MS2_EMIT_CRT_MEMMOVE_S();
