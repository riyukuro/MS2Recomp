// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). Bingo event dialog (the magic pencil bingo board).
// MS2-UNIT: client\ms2\uibingoeventdialog.cpp
// MS2-RANGE: 0x140bad0a0-0x140bb9770 .text$mn
// MS2-RANGE: 0x1400c9ed0-0x1400ca1bc .text$di
// MS2-RANGE: 0x142ca1730-0x142ca1865 .text$yd
// MS2-PIN: ??_7?$TPtredDummy@V?$CAtlArray@V?$MS2Ptr@VASItemSlot@@@@V?$CElementTraits@V?$MS2Ptr@VASItemSlot@@@@@ATL@@@ATL@@@@6B@ 0x142dee6b0
// MS2-PIN: ??$?0VUIBingoEventDialog@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@QEAA@AEBQEAVUIBingoEventDialog@@AEBQ81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@Z 0x140bb4800
// MS2-PIN: ??$?0VUIBingoEventDialog@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@QEAA@AEBQEAVUIBingoEventDialog@@AEBQ81@EAA_NHAEBVCMsgBoxData@@@Z@Z 0x140bb48d0
// MS2-PIN: ??0?$DelegateImpl@U?$pair@PEAVUIBingoEventDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@QEAA@AEBU?$pair@PEAVUIBingoEventDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@Z 0x140bb5490
// MS2-PIN: ??0?$DelegateImpl@U?$pair@PEAVUIBingoEventDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@QEAA@AEBU?$pair@PEAVUIBingoEventDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@Z 0x140bb5530
// MS2-PIN: ??CUnk_BingoSlots@@QEBAPEAV?$CAtlArray@V?$MS2Ptr@VASItemSlot@@@@V?$CElementTraits@V?$MS2Ptr@VASItemSlot@@@@@ATL@@@ATL@@XZ 0x140bb6130
// MS2-PIN: ?get@Unk_BingoSlots@@QEBAPEAV?$CAtlArray@V?$MS2Ptr@VASItemSlot@@@@V?$CElementTraits@V?$MS2Ptr@VASItemSlot@@@@@ATL@@@ATL@@XZ 0x140bb60d0
// MS2-PIN: ?get@?$MS2Ptr@VASItemSlot@@@@QEBAPEAVASItemSlot@@XZ 0x140bb60e0
// MS2-PIN: ??C?$MS2Ptr@VASItemSlot@@@@QEBAPEAVASItemSlot@@XZ 0x140bb6140
// MS2-PIN: ?GetCount@?$CAtlArray@_NV?$CElementTraits@_N@ATL@@@ATL@@QEBA_KXZ 0x140bb6c50
// MS2-PIN: ?IsNull@?$MS2Ptr@VASButton@@@@QEBA_NXZ 0x140bb5fa0
// MS2-PIN: ?IsNull@?$MS2Ptr@VASItemSlot@@@@QEBA_NXZ 0x140bb5fd0
// MS2-PIN: ??8?$MS2Ptr@VASButton@@@@QEBA_NPEAVASButton@@@Z 0x140bb6090
// MS2-PIN: ??4?$MS2Ptr@VASButton@@@@QEAAAEAV0@AEBV0@@Z 0x140bb5e90
// MS2-PIN: ??0?$MS2Ptr@VASItemSlot@@@@QEAA@$$QEAV0@@Z 0x140bb55f0
// MS2-PIN: ??0?$MS2Ptr@VASItemSlot@@@@QEAA@H@Z 0x140bb5660
// MS2-PIN: ??C?$MS2Ptr@VASMovieClip@@@@QEBAPEAVASMovieClip@@XZ 0x1409b4c60
// MS2-PIN: ?GetCount@?$CAtlArray@HV?$CElementTraits@H@ATL@@@ATL@@QEBA_KXZ 0x140186260
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??$?0PEAVUIBingoEventDialog@@P80@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z$0A@@?$pair@PEAVUIBingoEventDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@QEAA@AEBQEAVUIBingoEventDialog@@AEBQ82@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@Z 0x140bb47c0 ; order
// MS2-PIN: ??$?0PEAVUIBingoEventDialog@@P80@EAA_NHAEBVCMsgBoxData@@@Z$0A@@?$pair@PEAVUIBingoEventDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@QEAA@AEBQEAVUIBingoEventDialog@@AEBQ82@EAA_NHAEBVCMsgBoxData@@@Z@Z 0x140bb4890 ; order
// MS2-PIN: ??$?8PEAVUIBingoEventDialog@@P80@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@YA_NAEBU?$pair@PEAVUIBingoEventDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@0@0@Z 0x140bb4980 ; prop
// MS2-PIN: ??$?8PEAVUIBingoEventDialog@@P80@EAA_NHAEBVCMsgBoxData@@@Z@std@@YA_NAEBU?$pair@PEAVUIBingoEventDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@0@0@Z 0x140bb49f0 ; prop
// MS2-PIN: ?Allocate@Unk_BingoSlots@@CAPEAV?$TPtredDummy@V?$CAtlArray@V?$MS2Ptr@VASItemSlot@@@@V?$CElementTraits@V?$MS2Ptr@VASItemSlot@@@@@ATL@@@ATL@@@@PEAX@Z 0x140bb4d80 ; unique
// MS2-PIN: ??$forward@AEBQ8UIBingoEventDialog@@EAA_NHAEBVCMsgBoxData@@@Z@std@@YAAEBQ8UIBingoEventDialog@@EAA_NHAEBVCMsgBoxData@@@ZAEBQ81@EAA_NH0@Z@Z 0x140bb5220 ; order
// MS2-PIN: ??$forward@AEBQEAVUIBingoEventDialog@@@std@@YAAEBQEAVUIBingoEventDialog@@AEBQEAV1@@Z 0x140bb5230 ; prop
// MS2-PIN: ??$make_pair@AEBQEAVUIBingoEventDialog@@AEBQ81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@YA?AU?$pair@PEAVUIBingoEventDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@0@AEBQEAVUIBingoEventDialog@@AEBQ82@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@Z 0x140bb5250 ; order
// MS2-PIN: ??$make_pair@AEBQEAVUIBingoEventDialog@@AEBQ81@EAA_NHAEBVCMsgBoxData@@@Z@std@@YA?AU?$pair@PEAVUIBingoEventDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@0@AEBQEAVUIBingoEventDialog@@AEBQ82@EAA_NHAEBVCMsgBoxData@@@Z@Z 0x140bb52a0 ; order
// MS2-PIN: ??0Unk_BingoSlots@@QEAA@AEBUUnk_SocketNew@@@Z 0x140bb5580 ; unique
// MS2-PIN: ??4Unk_BingoSlots@@QEAAAEAV0@AEBV0@@Z 0x140bb5e50 ; prop
// MS2-PIN: ??4?$MS2Ptr@VASItemSlot@@@@QEAAAEAV0@AEBV0@@Z 0x140bb5f00 ; prop
// MS2-PIN: ?IsNull@?$MS2Ptr@VASTextField@@@@QEBA_NXZ 0x140bb6030 ; order
// MS2-PIN: ?IsNull@?$MS2Ptr@VCMsgBoxData@@@@QEBA_NXZ 0x140bb6060 ; order
// MS2-PIN: ?Value@Unk_BingoSlots@@CAPEAV?$CAtlArray@V?$MS2Ptr@VASItemSlot@@@@V?$CElementTraits@V?$MS2Ptr@VASItemSlot@@@@@ATL@@@ATL@@PEAV?$TPtredDummy@V?$CAtlArray@V?$MS2Ptr@VASItemSlot@@@@V?$CElementTraits@V?$MS2Ptr@VASItemSlot@@@@@ATL@@@ATL@@@@@Z 0x140bb60f0 ; unique
// MS2-PIN: ??_G?$MS2Ptr@VASItemSlot@@@@QEAAPEAXI@Z 0x140bb62d0 ; unique
// MS2-PIN: ??_GUIBingoEventDialog@@UEAAPEAXI@Z 0x140bb63d0 ; unique
// MS2-PIN: ?Add@?$CAtlArray@V?$MS2Ptr@VASItemSlot@@@@V?$CElementTraits@V?$MS2Ptr@VASItemSlot@@@@@ATL@@@ATL@@QEAA_KAEBV?$MS2Ptr@VASItemSlot@@@@@Z 0x140bb6410 ; prop
// MS2-PIN: ?Add@?$CAtlArray@V?$MS2Ptr@VASMovieClip@@@@V?$CElementTraits@V?$MS2Ptr@VASMovieClip@@@@@ATL@@@ATL@@QEAA_KAEBV?$MS2Ptr@VASMovieClip@@@@@Z 0x140bb64c0 ; prop
// MS2-PIN: ?CallConstructors@?$CAtlArray@VUnk_BingoSlots@@V?$CElementTraits@VUnk_BingoSlots@@@ATL@@@ATL@@CAXPEAVUnk_BingoSlots@@_K@Z 0x140bb6570 ; prop
// MS2-PIN: ?CallConstructors@?$CAtlArray@V?$MS2Ptr@VASButton@@@@V?$CElementTraits@V?$MS2Ptr@VASButton@@@@@ATL@@@ATL@@CAXPEAV?$MS2Ptr@VASButton@@@@_K@Z 0x140bb65f0 ; prop
// MS2-PIN: ?CallConstructors@?$CAtlArray@V?$MS2Ptr@VASItemSlot@@@@V?$CElementTraits@V?$MS2Ptr@VASItemSlot@@@@@ATL@@@ATL@@CAXPEAV?$MS2Ptr@VASItemSlot@@@@_K@Z 0x140bb6670 ; prop
// MS2-PIN: ?CallConstructors@?$CAtlArray@V?$MS2Ptr@VASMovieClip@@@@V?$CElementTraits@V?$MS2Ptr@VASMovieClip@@@@@ATL@@@ATL@@CAXPEAV?$MS2Ptr@VASMovieClip@@@@_K@Z 0x140bb66f0 ; prop
// MS2-PIN: ?CallDestructors@?$CAtlArray@V?$MS2Ptr@VASItemSlot@@@@V?$CElementTraits@V?$MS2Ptr@VASItemSlot@@@@@ATL@@@ATL@@CAXPEAV?$MS2Ptr@VASItemSlot@@@@_K@Z 0x140bb68a0 ; unique
// MS2-PIN: ??A?$CAtlArray@VUnk_BingoSlots@@V?$CElementTraits@VUnk_BingoSlots@@@ATL@@@ATL@@QEAAAEAVUnk_BingoSlots@@_K@Z 0x140bb6b70 ; unique
// MS2-PIN: ?GetCount@?$CAtlArray@VUnk_BingoSlots@@V?$CElementTraits@VUnk_BingoSlots@@@ATL@@@ATL@@QEBA_KXZ 0x140bb6c30 ; unique
// MS2-PIN: ?GrowBuffer@?$CAtlArray@VUnk_BingoSlots@@V?$CElementTraits@VUnk_BingoSlots@@@ATL@@@ATL@@AEAA_N_K@Z 0x140bb6c70 ; prop
// MS2-PIN: ?GrowBuffer@?$CAtlArray@V?$MS2Ptr@VASButton@@@@V?$CElementTraits@V?$MS2Ptr@VASButton@@@@@ATL@@@ATL@@AEAA_N_K@Z 0x140bb6e10 ; prop
// MS2-PIN: ?GrowBuffer@?$CAtlArray@V?$MS2Ptr@VASItemSlot@@@@V?$CElementTraits@V?$MS2Ptr@VASItemSlot@@@@@ATL@@@ATL@@AEAA_N_K@Z 0x140bb6fb0 ; prop
// MS2-PIN: ?GrowBuffer@?$CAtlArray@V?$MS2Ptr@VASMovieClip@@@@V?$CElementTraits@V?$MS2Ptr@VASMovieClip@@@@@ATL@@@ATL@@AEAA_N_K@Z 0x140bb7150 ; prop
// MS2-PIN: ?GrowBuffer@?$CAtlArray@_NV?$CElementTraits@_N@ATL@@@ATL@@AEAA_N_K@Z 0x140bb72f0 ; unique
// MS2-PIN: ?RelocateElements@?$CElementTraitsBase@VUnk_BingoSlots@@@ATL@@SAXPEAVUnk_BingoSlots@@0_K@Z 0x140bb7490 ; prop
// MS2-PIN: ?RelocateElements@?$CElementTraitsBase@V?$MS2Ptr@VASButton@@@@@ATL@@SAXPEAV?$MS2Ptr@VASButton@@@@0_K@Z 0x140bb74d0 ; prop
// MS2-PIN: ?RelocateElements@?$CElementTraitsBase@V?$MS2Ptr@VASItemSlot@@@@@ATL@@SAXPEAV?$MS2Ptr@VASItemSlot@@@@0_K@Z 0x140bb7510 ; prop
// MS2-PIN: ?RelocateElements@?$CElementTraitsBase@V?$MS2Ptr@VASMovieClip@@@@@ATL@@SAXPEAV?$MS2Ptr@VASMovieClip@@@@0_K@Z 0x140bb7550 ; prop
// MS2-PIN: ?RelocateElements@?$CElementTraitsBase@_N@ATL@@SAXPEA_N0_K@Z 0x140bb7590 ; unique
// MS2-PIN: ?RemoveAll@?$CAtlArray@VUnk_BingoSlots@@V?$CElementTraits@VUnk_BingoSlots@@@ATL@@@ATL@@QEAAXXZ 0x140bb75d0 ; unique
// MS2-PIN: ?RemoveAll@?$CAtlArray@V?$MS2Ptr@VASButton@@@@V?$CElementTraits@V?$MS2Ptr@VASButton@@@@@ATL@@@ATL@@QEAAXXZ 0x140bb75f0 ; unique
// MS2-PIN: ?RemoveAll@?$CAtlArray@V?$MS2Ptr@VASItemSlot@@@@V?$CElementTraits@V?$MS2Ptr@VASItemSlot@@@@@ATL@@@ATL@@QEAAXXZ 0x140bb7610 ; unique
// MS2-PIN: ?RemoveAll@?$CAtlArray@_NV?$CElementTraits@_N@ATL@@@ATL@@QEAAXXZ 0x140bb7650 ; unique
// MS2-PIN: ?SetAt@?$CAtlArray@HV?$CElementTraits@H@ATL@@@ATL@@QEAAX_KH@Z 0x140bb7670 ; unique
// MS2-PIN: ?SetAt@?$CAtlArray@_NV?$CElementTraits@_N@ATL@@@ATL@@QEAAX_K_N@Z 0x140bb77b0 ; unique
// MS2-PIN: ?SetCount@?$CAtlArray@VUnk_BingoSlots@@V?$CElementTraits@VUnk_BingoSlots@@@ATL@@@ATL@@QEAA_N_KH@Z 0x140bb7800 ; prop
// MS2-PIN: ?SetCount@?$CAtlArray@V?$MS2Ptr@VASButton@@@@V?$CElementTraits@V?$MS2Ptr@VASButton@@@@@ATL@@@ATL@@QEAA_N_KH@Z 0x140bb7990 ; prop
// MS2-PIN: ?SetCount@?$CAtlArray@V?$MS2Ptr@VASItemSlot@@@@V?$CElementTraits@V?$MS2Ptr@VASItemSlot@@@@@ATL@@@ATL@@QEAA_N_KH@Z 0x140bb7b20 ; prop
// MS2-PIN: ?SetCount@?$CAtlArray@V?$MS2Ptr@VASMovieClip@@@@V?$CElementTraits@V?$MS2Ptr@VASMovieClip@@@@@ATL@@@ATL@@QEAA_N_KH@Z 0x140bb7cb0 ; prop
// MS2-PIN: ?AddRefImpl@Unk_BingoSlots@@AEBAXPEAX@Z 0x140bb82d0 ; unique
// MS2-PIN: ?Make@Unk_BingoSlots@@AEAAXXZ 0x140bb8330 ; unique
// MS2-PIN: ?Create@Unk_BingoSlots@@CAPEAV?$CAtlArray@V?$MS2Ptr@VASItemSlot@@@@V?$CElementTraits@V?$MS2Ptr@VASItemSlot@@@@@ATL@@@ATL@@PEAX@Z 0x140bb8360 ; unique
// MS2-PIN: ?GetTypeName@?$DelegateImpl@U?$pair@PEAVUIBingoEventDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x140bb8e30 ; unique
// MS2-PIN: ?GetTypeName@?$DelegateImpl@U?$pair@PEAVUIBingoEventDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x140bb8e90 ; unique
// MS2-PIN: ?vfunc_2@?$DelegateImpl@U?$pair@PEAVUIBingoEventDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z 0x140bb9030 ; unique
// MS2-PIN: ?Invoke@?$DelegateImpl@U?$pair@PEAVUIBingoEventDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEAA_NHAEBVCMsgBoxData@@@Z 0x140bb9060 ; unique
// MS2-PIN: ??$Call@VUIBingoEventDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@?$DelegateImpl@U?$pair@PEAVUIBingoEventDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@CAXAEAU?$pair@PEAVUIBingoEventDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@AEBUParams@FunctionHandler@GFx@Scaleform@@@Z 0x140bb90a0 ; unique
// MS2-PIN: ??$Call@VUIBingoEventDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@?$DelegateImpl@U?$pair@PEAVUIBingoEventDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@CA_NAEAU?$pair@PEAVUIBingoEventDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@HAEBVCMsgBoxData@@@Z 0x140bb90e0 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVUIBingoEventDialog@@P81@EAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@std@@@?$Delegate@$$A6AXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x140bb9120 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVUIBingoEventDialog@@P81@EAA_NHAEBVCMsgBoxData@@@Z@std@@@?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x140bb9180 ; unique
// MS2-PIN: ?push@?$queue@UUnk_BingoStep@@V?$deque@UUnk_BingoStep@@V?$allocator@UUnk_BingoStep@@@std@@@std@@@std@@QEAAX$$QEAUUnk_BingoStep@@@Z 0x140bb9400 ; unique
// MS2-PIN: ?push_back@?$deque@UUnk_BingoStep@@V?$allocator@UUnk_BingoStep@@@std@@@std@@QEAAX$$QEAUUnk_BingoStep@@@Z 0x140bb9430 ; unique
// MS2-PINS-END tplpin
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uibingoeventdialog.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "uibingoeventdialog.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/asobj.h"
#include "ms2/placeholder/asdisplayobject.h"
#include "ms2/placeholder/astextfield.h"
#include "ms2/placeholder/asitemslot.h"
#include "ms2/placeholder/cinpacket.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/imessagelistener.h"
#include "ms2/commonfiles/commonstruct_wa.h"
#include "ms2/commonfiles/itemgift.h"
#include "ms2/client/ms2/uimessageboxdata.h"
#include "ms2/client/ms2/inventory.h"
#include "ms2/placeholder/inventoryitemkey.h"
#include "ms2/ms2format.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include <algorithm>
#include <errno.h>
#include <string.h>

// Sort names of the item list (header static of this unit; the header_statics_a.h copy follows the sounds).
static CString s_bingoSortNames[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static CString s_sndLineComplete = "System_Bingo_LineComplete_01";
static CString s_sndRegPopUp = "System_Bingo_RegPopUp_01";
static CString s_sndSpecialPopUp = "System_Bingo_SpecialPopUp_01";
static CString s_sndSuccess = "System_Bingo_Success_01";
#include "ms2/placeholder/header_statics_a.h"
#include "ms2/placeholder/gfxmanager.h"
#include "ms2/placeholder/creservedwordtable.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/placeholder/asbutton.h"
#include "ms2/placeholder/cgameeventvaluemanager.h"
#include "ms2/commonfiles/gameeventvalue.h"

// ---- local stand-ins for classes whose units are not recovered yet ----
// C3: Unk_140acd6e0 (the button view) is ASButton itself: 0x140acce30 builds an ASButton (ctor 0x1422cdde0)
// and every MS2Ptr<Unk_140acd6e0> COMDAT VA is shared only with MS2Ptr<ASButton>.

class Unk_BingoText : public ASTextField
{
};
class Unk_BingoSlot : public ASItemSlot
{
};
class Unk_BingoClip : public ASMovieClip
{
public:
    MS2Ptr<ASItemSlot> GetItemSlot(const CString&);
};
class UIMessageBox { public: void /*GMS2 int*/ FUN_1419f8120(); };
UIMessageBox* GetMessageBoxLayer();
MS2Ptr<CMsgBoxData> CreateMessageBox(int, CStringW, void*, CStringW);
void FUN_14151f150(MS2Ptr<CMsgBoxData>);
class ASDialog : public ASDisplayObject {};
namespace Common { template <class T> int FindElement(const ATL::CAtlArray<T>& arr, const T& v); }

#ifdef MS2_GMS2
namespace Common
{
template <class T> __forceinline int FindElementHere(const ATL::CAtlArray<T>& arr, const T& v)   // FindElement where it is expanded
{
    for (int i = 0; i < (int)arr.GetCount(); i++)
        if (arr[i] == v)
            return i;
    return -1;
}
}
#endif  // MS2_GMS2
MS2Ptr<CMsgBoxData> FUN_140d73f20(CStringW, int);
void ShowSystemNotice(const CStringW&, int, int);
void ShuffleWithSeed(ATL::CAtlArray<int>*, int);
extern Unk_Inventory g_143ab2a90;
// FUN_14025e7a0 (the GFxManager singleton, 0x14025e7a0) is declared in gfxmanager.h

// Client globals: the account's bingo event record (singleton 0x140302b00 -> member +0xd78).
class Unk_BingoMgr;
class CGameEventValueManager;
int GetItemRank(int);
CStringW StringFormat(const wchar_t*);

void ParseIntArray(CStringW&, ATL::CAtlArray<int>&, const wchar_t*);

#ifdef MS2_GMS2
#include "ms2/placeholder/parseintarray_gms2.h"
#include "ms2/client/ms2/randomeffectparam.h"

// Exchanges two values of the same size without copying them as objects.
template <class T> static __forceinline void SwapBits(T& a, T& b)
{
    char aHeld[sizeof(T)];
    memcpy(aHeld, &a, sizeof(T));
    memcpy(&a, &b, sizeof(T));
    memcpy(&b, aHeld, sizeof(T));
}

// ShuffleWithSeed (buffercryptmanager.cpp), expanded in its only caller here.
static __forceinline void ShuffleBoardNumbers(ATL::CAtlArray<int>* pValues, Unk_Random* pRandom)
{
    int nCount = (int)pValues->GetCount();
    for (int i = nCount - 1; i >= 1; --i)
    {
        int j = pRandom->FUN_1407684c0() % (i + 1);
        if (i != j)
        {
            SwapBits((*pValues)[i], (*pValues)[j]);
        }
    }
}

static __forceinline void ShuffleBoard(ATL::CAtlArray<int>* pValues, int nSeed)
{
    Unk_Random kRandom(nSeed);
    ShuffleBoardNumbers(pValues, &kRandom);
}
#endif  // MS2_GMS2
__int64 GetServerTime();
unsigned long GetTickCountMs2();   // C3: was FUN_140869420
bool IsEarlierDay(CMsTime, CMsTime, int);   // C3: was FUN_14086ab70 (commonfiles/timeutil.cpp)
int PlaySystemSound(const CString&, const CString&);

// ---- the scalar / index codecs of the delegate user data (the exe keeps the index in the data pointer) ----
// @0x140bb9630
inline void* IntToUserData(int n) { return (void*)(__int64)n; }
// @0x140bb9640
inline int UserDataToInt(void* n) { return (int)(__int64)n; }

// ---- GetChild specializations (one COMDAT per wrapper class) ----
// @0x140bb4b10 (owner: this unit; uiinventorydialog only declares it)
template <> MS2Ptr<ASButton> UISwfEntity::GetChild<ASButton>(const CString& strName)
{
    if (m_30 == 0)
        return MS2Ptr<ASButton>(0);
    return reinterpret_cast<AScript*>(m_30.operator->())->FUN_140acce30<ASButton>(strName);
}
template <class T> MS2Ptr<T> Unk_ASCreate(int nMovieId, const Scaleform::GFx::Value& v);   // C3: was FUN_140bb4a60 (T = ASItemSlot)
// @0x140bb4a60
template <> MS2Ptr<ASItemSlot> Unk_ASCreate<ASItemSlot>(int nMovieId, const Scaleform::GFx::Value& v)
{
    MS2Ptr<ASItemSlot> sp(new ASItemSlot(v, nMovieId));
    return sp;
}

// @0x140bb4ba0
MS2Ptr<ASItemSlot> Unk_BingoClip::GetItemSlot(const CString& strName)
{
    Scaleform::GFx::Value v = GetMember(strName);
    if (v.IsObject())
        return Unk_ASCreate<ASItemSlot>(m_nMovieId, v);
    return MS2Ptr<ASItemSlot>(0);
}


#ifdef MS2_GMS2
// The clip and the text lookup are called everywhere in this file.
inline __declspec(noinline) MS2Ptr<ASMovieClip> AScript::FUN_1409b4560(const CString& strName)
{
    Scaleform::GFx::Value v = GetMember(strName);
    if (v.IsObject())
        return MS2AsMaker<ASMovieClip>::Own(v, m_nMovieId);
    return 0;
}
inline __declspec(noinline) MS2Ptr<ASTextField> AScript::FUN_1409b4620(const CString& strName)
{
    Scaleform::GFx::Value v = GetMember(strName);
    if (v.IsObject())
        return MS2AsMaker<ASTextField>::Own(v, m_nMovieId);
    return 0;
}
#endif  // MS2_GMS2
// @0x140bb4c60
template <> MS2Ptr<ASItemSlot> UISwfEntity::GetChild<ASItemSlot>(const CString& strName)
{
    if (m_30 == 0)
        return MS2Ptr<ASItemSlot>(0);
    return static_cast<Unk_BingoClip*>(m_30.operator->())->GetItemSlot(strName);
}

// @0x140bb4cf0
template <> MS2Ptr<ASTextField> UISwfEntity::GetChild<ASTextField>(const CString& strName)
{
    if (m_30 == 0)
        return MS2Ptr<ASTextField>(0);
    return m_30->FUN_1409b4620(strName);
}

#ifndef MS2_GMS2
template <> MS2Ptr<ASMovieClip> UISwfEntity::GetChild<ASMovieClip>(const CString& strName);
#else   // MS2_GMS2
// the child clips come from the clip's own lookup here
template <> inline MS2Ptr<ASMovieClip> UISwfEntity::GetChild<ASMovieClip>(const CString& strName)
{
    if (m_30 == 0)
        return MS2Ptr<ASMovieClip>(0);
    return reinterpret_cast<AScript*>(m_30.operator->())->FUN_1409b4560(strName);
}
#endif  // !MS2_GMS2

#define BINGO_CLIP(p) static_cast<Unk_BingoClip*>((p).operator->())
#define BINGO_TEXT(p) static_cast<Unk_BingoText*>((p).operator->())
#define BINGO_SLOT(p) static_cast<Unk_BingoSlot*>((p).operator->())

// @0x140bad0a0
UIBingoEventDialog::UIBingoEventDialog()
    : m_state(0), m_stage(0), m_time((__time64_t)0), m_msgOpen(false), m_tick(0)
{
}

// @0x140bad290
UIBingoEventDialog::~UIBingoEventDialog()
{
}

// @0x140bad410
CString UIBingoEventDialog::GetTypeName()
{
    return CString("BingoEventDialog");
}

// @0x140bad460
int UIBingoEventDialog::vfunc_65()
{
    COutPacket pkt(static_cast<int>(SendOp::EventReward), 0);
    pkt.WriteUInt8(0x14);
    FUN_140710590(pkt);
    m_state = 0;
    m_time = CMsTime(GetServerTime());
    m_msgOpen = false;
    m_tick = GetTickCountMs2();
    return UIDialog::vfunc_65();
}


typedef Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)> BingoParamsDelegate;

// @0x140bad530
void UIBingoEventDialog::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
    MS2Ptr<ASMovieClip> board = GetChild<ASMovieClip>("m_board");
    if (board.IsNull())
        return;
    m_board5 = BINGO_CLIP(board)->FUN_1409b4560("m_board5");
    MS2Ptr<ASMovieClip> board4 = BINGO_CLIP(board)->FUN_1409b4560("m_board4");
    if (m_board5.IsNull() || board4.IsNull())
        return;
    board4->vfunc_4(false);
    m_cells.RemoveAll();
    m_cells.SetCount(25, -1);
    m_lines.RemoveAll();
    for (int i = 0; i < (size_t)25; i++)
    {
        MS2Ptr<ASMovieClip> cell = m_board5->FUN_1409b4560(StringFormat<int>("m_cell{0}", i));
        if (cell.IsNull())
            return;
        MS2Ptr<ASMovieClip> check = m_board5->FUN_1409b4560(StringFormat<int>("m_check{0}", i));
        if (check.IsNull())
            return;
        check->vfunc_4(false);
        m_cells.SetAt(i, cell);
        MS2Ptr<ASMovieClip> blind = cell->FUN_1409b4560("m_blind");
        if (blind.IsNull())
            return;
        blind->vfunc_4(false);
    }
    for (int i = 0; i < (size_t)12; i++)
    {
        MS2Ptr<ASMovieClip> line = m_board5->FUN_1409b4560(StringFormat<int>("m_line{0}", i));
        if (line.IsNull())
            return;
        line->vfunc_4(false);
        m_lines.Add(line);
    }
    MS2Ptr<ASMovieClip> firework = GetChild<ASMovieClip>("m_fireworkEffect");
    if (firework.get() != 0)
        firework->vfunc_4(false);
    m_receive.RemoveAll();
    m_receive.SetCount(8, -1);
    m_rewardLists.RemoveAll();
    m_rewardLists.SetCount(8, -1);
    m_rewardSlots.RemoveAll();
    m_rewardSlots.SetCount(8, -1);
    MS2Ptr<BingoContext> ref = reinterpret_cast<CGameEventValueBingo*>(reinterpret_cast<CGameEventValueManager*>(reinterpret_cast<Unk_BingoMgr*>(TSingleton<CGameEventValueManager>::GetInstance()))->GetBingoEvent())->Get();
    if (!ref)
        return;
    ATL::CAtlArray<BingoContext::RewardPtr>* rewards = &ref->m_rewards;
    for (unsigned i = 0; i < (size_t)8; i++)
    {
        MS2Ptr<ASMovieClip> list = GetChild<ASMovieClip>(StringFormat<unsigned int>("m_rewardsList{0}", i));
        if (list.IsNull())
            continue;
        m_rewardLists.SetAt(i, list);
        MS2Ptr<ASTextField> text = BINGO_CLIP(list)->FUN_1409b4620("m_textField");
        if (text.IsNull())
            continue;
        if ((size_t)i != 7)
        {
            unsigned n = i + 1;
            text->SetTextW(StringFormat<unsigned int>(GetGFxManager()->Localize("$s_bingo_event_dialog_reward_condition"), n));
        }
        else
            text->SetTextW(StringFormat(GetGFxManager()->Localize("$s_bingo_event_dialog_reward_condition_last")));
        MS2Ptr<ASButton> receive = reinterpret_cast<AScript*>(list.operator->())->FUN_140acce30<ASButton>("m_receiveButton");
        if (receive.IsNull())
            continue;
        reinterpret_cast<ASButton*>(receive.operator->())->AddClickHandler(BingoParamsDelegate(this, &UIBingoEventDialog::SendEventRewardMode23), IntToUserData(i));
        m_receive.SetAt(i, receive);
        Unk_BingoSlots slots(Unk_BingoNewTag(0));
        for (unsigned long long j = 0; j < 2; j++)
        {
            MS2Ptr<ASMovieClip> group = BINGO_CLIP(list)->FUN_1409b4560(StringFormat<unsigned __int64>("m_slots{0}", j));
            if (group.IsNull())
                continue;
            if (j + 1 != rewards->GetAt(i)->GetCount())
            {
                group->vfunc_4(false);
                continue;
            }
            {
                for (unsigned long long k = 0; k <= j; k++)
                {
                    MS2Ptr<ASItemSlot> slot = BINGO_CLIP(group)->GetItemSlot(StringFormat<unsigned __int64>("m_slot{0}", k));
                    if (slot.IsNull())
                        break;
                    slots->Add(slot);
                    ItemEntity item(rewards->GetAt(i)->GetAt(k));
                    BINGO_SLOT(slot)->SetItem(item.m_itemId, item.vfunc_o18_1 /*GMS2 item.FieldRank*/(), item.m_count);
                    BINGO_SLOT(slot)->FUN_1409ba6d0();
                }
            }
        }
        m_rewardSlots.SetAt(i, slots);
    }
    MS2Ptr<ASButton> freeUse = GetChild<ASButton>("m_useFreeItem");
    if (freeUse.IsNull())
        return;
    m_free.m_use = freeUse;
    static_cast<ASMovieClip*>((ASDisplayObject*)freeUse.operator->())->FUN_1422c2a70(BingoParamsDelegate(this, &UIBingoEventDialog::OnClickUseItem), IntToUserData(0));
    MS2Ptr<ASButton> cashUse = GetChild<ASButton>("m_useCashItem");
    if (cashUse.IsNull())
        return;
    m_cash.m_use = cashUse;
    static_cast<ASMovieClip*>((ASDisplayObject*)cashUse.operator->())->FUN_1422c2a70(BingoParamsDelegate(this, &UIBingoEventDialog::OnClickUseItem), IntToUserData(1));
    m_free.m_cancel = GetChild<ASButton>("m_cancelFreeItem");
    if (m_free.m_cancel == 0)
        return;
    static_cast<ASMovieClip*>((ASDisplayObject*)m_free.m_cancel.operator->())->FUN_1422c2a70(BingoParamsDelegate(this, &UIBingoEventDialog::OnClickCancelItem), IntToUserData(0));
    m_cash.m_cancel = GetChild<ASButton>("m_cancelCashItem");
    if (m_cash.m_cancel == 0)
        return;
    static_cast<ASMovieClip*>((ASDisplayObject*)m_cash.m_cancel.operator->())->FUN_1422c2a70(BingoParamsDelegate(this, &UIBingoEventDialog::OnClickCancelItem), IntToUserData(1));
    m_free.m_text = GetChild<ASTextField>("m_freeItemText");
    m_cash.m_text = GetChild<ASTextField>("m_cashItemText");
    m_free.m_icon = GetChild<ASMovieClip>("m_freeItemIcon");
    m_cash.m_icon = GetChild<ASMovieClip>("m_cashItemIcon");
    m_free.m_effect = GetChild<ASMovieClip>("m_freeItemEffect");
    m_cash.m_effect = GetChild<ASMovieClip>("m_cashItemEffect");
    m_free.m_slot = GetChild<ASItemSlot>("m_freeItemSlot");
    if (m_free.m_slot.get() != 0)
    {
        int id = ref->m_freeItemId;
        BINGO_SLOT(m_free.m_slot)->SetItem(id, GetItemRank /*GMS2 gms2_GetItemRankRaw*/(id), 1);
        BINGO_SLOT(m_free.m_slot)->FUN_1409ba6d0();
    }
    m_cash.m_slot = GetChild<ASItemSlot>("m_cashItemSlot");
    if (m_cash.m_slot.get() != 0)
    {
        int id = ref->m_cashItemId;
        BINGO_SLOT(m_cash.m_slot)->SetItem(id, GetItemRank /*GMS2 gms2_GetItemRankRaw*/(id), 1);
        BINGO_SLOT(m_cash.m_slot)->FUN_1409ba6d0();
    }
    m_free.FUN_140bb7fd0();
    m_cash.FUN_140bb7fd0();
    MS2Ptr<ASTextField> desc = GetChild<ASTextField>("m_description");
    if (desc.get() != 0)
    {
        MS2Ptr<BingoContext> ref2 = reinterpret_cast<CGameEventValueBingo*>(reinterpret_cast<CGameEventValueManager*>(reinterpret_cast<Unk_BingoMgr*>(TSingleton<CGameEventValueManager>::GetInstance()))->GetBingoEvent())->Get();
        if (!ref2)
            return;
        CStringW str = GetGFxManager()->Localize("$s_bingo_event_description");
        str = StringFormat<CStringW, CStringW>((const wchar_t*)str, TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, ref2->m_freeItemId), TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, ref2->m_cashItemId));
        desc->SetTextW(str);
    }
    FUN_140bb14d0();
}


// @0x140baf3a0
void UIBingoEventDialog::vfunc_79(void* pData)
{
    if (((CInPacket*)pData)->GetOpcode() != 0xf7)
        return;
    unsigned char cmd = ((CInPacket*)pData)->ReadUInt8();
    if (cmd == 0x14)
    {
        m_time = CMsTime(GetServerTime());
        m_stage = ((CInPacket*)pData)->ReadInt32();
        CStringW strChecked = ((CInPacket*)pData)->ReadUnicodeString();
        m_checked.RemoveAll();
        ParseIntArray /*GMS2 ParseIntArrayHere*/(strChecked, m_checked, L",");
        CStringW strReceived = ((CInPacket*)pData)->ReadUnicodeString();
        m_received.RemoveAll();
        ParseIntArray /*GMS2 ParseIntArrayHere*/(strReceived, m_received, L",");
        unsigned count = ((CInPacket*)pData)->ReadInt32();
        m_called.RemoveAll();
        for (unsigned i = 0; i < count; i++)
            m_called.Add(((CInPacket*)pData)->ReadInt32());
        if (FUN_1422dc430() != 0)
            FUN_140bb14d0();
    }
    else if (cmd == 0x15)
    {
        CStringW strChecked = ((CInPacket*)pData)->ReadUnicodeString();
        m_checked.RemoveAll();
        ParseIntArray /*GMS2 ParseIntArrayHere*/(strChecked, m_checked, L",");
        CStringW strReceived = ((CInPacket*)pData)->ReadUnicodeString();
        m_received.RemoveAll();
        ParseIntArray /*GMS2 ParseIntArrayHere*/(strReceived, m_received, L",");
        UpdateItemCounts();
        FUN_140bb2720();
    }
}

// @0x140baf740
void UIBingoEventDialog::vfunc_26()
{
    UIDialog::vfunc_26();
    m_stage = 0;
    m_cells.RemoveAll();
    m_lines.RemoveAll();
    m_board5 = 0;
    m_board.RemoveAll();
    m_checked.RemoveAll();
    m_received.RemoveAll();
    m_called.RemoveAll();
    for (size_t i = 0; i < m_rewardSlots.GetCount(); i++)
    {
        if (m_rewardSlots[i].get() != 0)
            m_rewardSlots[i]->RemoveAll();
    }
    m_rewardSlots.RemoveAll();
    m_rewardLists.RemoveAll();
    m_receive.RemoveAll();
    m_free.Clear();
    m_cash.Clear();
    while (!m_steps.empty())
        m_steps.pop();
    m_state = 0;
    m_msgOpen = false;
    m_time = (__time64_t)0;
    m_firework = 0;
    m_tick = 0;
    m_lineDone.RemoveAll();
    m_lineShown.RemoveAll();
    m_checkedCopy.RemoveAll();
}

// @0x140baf990
int UIBingoEventDialog::OnMessage(UISwfEntity* pSender, UIMsg* pMsg)
{
    m_msgOpen = false;
    int nResult = pMsg->PopInt();
    int nIndex = StrToIntW(pMsg->FUN_1422b8f40());
    if (nResult != 0)
        return 0;
    if (m_state == 0)
        return 0;
    if (Common::FindElement<int>(m_checked, m_board[nIndex]) != -1)
        return 0;
    MS2Ptr<BingoContext> ref = reinterpret_cast<CGameEventValueBingo*>(reinterpret_cast<CGameEventValueManager*>(reinterpret_cast<Unk_BingoMgr*>(TSingleton<CGameEventValueManager>::GetInstance()))->GetBingoEvent())->Get();
    if (!ref)
        return 0;
    COutPacket pkt(static_cast<int>(SendOp::EventReward), 0);
    pkt.WriteUInt8(0x16);
    if (m_state == 1)
        pkt.WriteInt32(ref->m_freeItemId);
    else
        pkt.WriteInt32(ref->m_cashItemId);
    pkt.WriteInt32(m_board[nIndex]);
    FUN_140710590(pkt);
    BINGO_CLIP(m_cells[nIndex])->SetEnabled(0);
    FUN_140bb3050(nIndex);
    return 0;
}

// @0x140bafbc0
void UIBingoEventDialog::vfunc_72()
{
    if (IsEarlierDay(CMsTime(m_time), CMsTime(GetServerTime()), 0))
    {
        m_time = CMsTime(GetServerTime());
        MS2Ptr<CMsgBoxData> box = CreateMessageBox(0, GetGFxManager()->Localize("$s_bingo_event_change_day"), 0, CStringW(L""));
        if (box.get() != 0)
        {
            if (m_msgOpen == true)
            {
                GetMessageBoxLayer()->FUN_1419f8120();
                m_msgOpen = false;
            }
            box->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(this, &UIBingoEventDialog::FUN_140bb1460));
            FUN_14151f150(box);
        }
    }
    if (m_steps.empty())
        return;
    if (GetTickCountMs2() - m_tick < 100)
        return;
    Unk_BingoStep& step = m_steps.front();
    MS2Ptr<ASMovieClip> clip = step.m_clip;
    if (clip == 0)
    {
        m_steps.pop();
        return;
    }
    if (step.m_kind == 0)
    {
        if (!clip->GetVisible())
        {
            clip->vfunc_4(true);
            clip->vfunc_13("appear");
            MS2Ptr<ASMovieClip> pen = step.m_clip->FUN_1409b4560("m_penIcon");
            if (pen == 0)
            {
                m_steps.pop();
                return;
            }
            if (step.m_flag)
                pen->vfunc_15("magicpencil_plus");
            else
                pen->vfunc_15("magicpencil");
        }
        else
        {
            bool done = BINGO_CLIP(clip)->GetCurrentLabel() == "end" && step.m_index != -1;
            if (done)
            {
                clip->vfunc_4(false);
                m_cells[step.m_index]->vfunc_15("checked");
                m_steps.pop();
            }
        }
    }
    else if (step.m_kind == 2)
    {
        if (BINGO_CLIP(clip)->GetCurrentLabel() == "checked")
        {
            clip->vfunc_13("flip");
            m_tick = GetTickCountMs2();
        }
        m_steps.pop();
    }
    else if (step.m_kind == 1)
    {
        if (!clip->GetVisible())
        {
            clip->vfunc_4(true);
            clip->vfunc_13("appear");
            MS2Ptr<ASMovieClip> pen = clip->FUN_1409b4560("m_penIcon");
            if (pen == 0)
            {
                m_steps.pop();
                return;
            }
            if (step.m_flag)
                pen->vfunc_15("magicpencil_plus");
            else
                pen->vfunc_15("magicpencil");
        }
        else if (BINGO_CLIP(clip)->GetCurrentLabel() == "checked")
            m_steps.pop();
    }
    if (m_steps.empty())
    {
        FUN_140bb3bd0();
        PlaySystemSound(s_sndLineComplete, "");
        if ((size_t)GetCompletedLineCount() == 12)
            PlayFireworkEffect();
    }
}

// @0x140bb0660
void UIBingoEventDialog::vfunc_43()
{
    UIDialog::vfunc_43();
    ASDialog* dialog = dynamic_cast<ASDialog*>((AScript*)m_30);
    if (dialog)
        dialog->vfunc_2(0, 0, 0);
}

// @0x140bb06e0
void UIBingoEventDialog::OnClickCell(const Scaleform::GFx::FunctionHandler::Params& params)
{
    int nIndex = UserDataToInt(params.pUserData);
    MS2Ptr<BingoContext> ref = reinterpret_cast<CGameEventValueBingo*>(reinterpret_cast<CGameEventValueManager*>(reinterpret_cast<Unk_BingoMgr*>(TSingleton<CGameEventValueManager>::GetInstance()))->GetBingoEvent())->Get();
    if (!ref)
        return;
    CStringW strMsg = GetGFxManager()->Localize("$s_bingo_event_check");
    if (m_state == 1)
    {
        if (Common::FindElement<int>(m_called, m_board[nIndex]) == -1)
            return;
        int nItemId = ref->m_freeItemId;
        Unk_InventoryItemKey key;
        key.m_id = nItemId;
        key.m_rarity = GetItemRank /*GMS2 gms2_GetItemRankRaw*/(nItemId);
        int nCount = g_143ab2a90.GetItemCountByFilter(&key.m_id);
        if (nCount <= 0)
            return;
        CStringW strTag = StringFormat<int>(L"{0}", nIndex);
        strMsg = StringFormat<CStringW, int>((const wchar_t*)strMsg, TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, key.m_id), m_board[nIndex]);
        TSingleton<CReservedWordTable>::GetInstance()->ReplaceObjectAndValueWords(strMsg);
        MS2Ptr<CMsgBoxData> box = CreateMessageBox(1, strMsg, static_cast<IMessageListener*>(this), strTag);
        if (box.IsNull())
            return;
        box->SetSound(s_sndSpecialPopUp);
        FUN_14151f150(box);
        m_msgOpen = true;
    }
    else if (m_state == 2)
    {
        int nItemId = ref->m_cashItemId;
        Unk_InventoryItemKey key;
        key.m_id = nItemId;
        key.m_rarity = GetItemRank /*GMS2 gms2_GetItemRankRaw*/(nItemId);
        int nCount = g_143ab2a90.GetItemCountByFilter(&key.m_id);
        if (nCount <= 0)
            return;
        CStringW strTag = StringFormat<int>(L"{0}", nIndex);
        strMsg = StringFormat<CStringW, int>((const wchar_t*)strMsg, TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, key.m_id), m_board[nIndex]);
        TSingleton<CReservedWordTable>::GetInstance()->ReplaceObjectAndValueWords(strMsg);
        MS2Ptr<CMsgBoxData> box = CreateMessageBox(1, strMsg, static_cast<IMessageListener*>(this), strTag);
        if (box.IsNull())
            return;
        box->SetSound(s_sndSpecialPopUp);
        FUN_14151f150(box);
        m_msgOpen = true;
    }
}

// @0x140bb0e20
void UIBingoEventDialog::SendEventRewardMode23(const Scaleform::GFx::FunctionHandler::Params& params)
{
    int nIndex = UserDataToInt(params.pUserData);
    COutPacket pkt(static_cast<int>(SendOp::EventReward), 0);
    pkt.WriteUInt8(0x17);
    pkt.WriteInt32(nIndex);
    FUN_140710590(pkt);
}

// @0x140bb0ea0
void UIBingoEventDialog::OnClickUseItem(const Scaleform::GFx::FunctionHandler::Params& params)
{
    int nType = UserDataToInt(params.pUserData);
    m_state = nType + 1;
    if (m_state == 1)
    {
        MS2Ptr<CMsgBoxData> box = FUN_140d73f20(GetGFxManager()->Localize("$s_bingo_event_click_normal"), 0);
        if (box.IsNull())
            return;
        box->SetSound(s_sndRegPopUp);
        box->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(this, &UIBingoEventDialog::OnMsgBoxClosed));
        FUN_14151f150(box);
        m_msgOpen = true;
        m_cash.FUN_140bb7fd0();
        m_free.FUN_140bb8100();
    }
    else
    {
        MS2Ptr<BingoContext> ref = reinterpret_cast<CGameEventValueBingo*>(reinterpret_cast<CGameEventValueManager*>(reinterpret_cast<Unk_BingoMgr*>(TSingleton<CGameEventValueManager>::GetInstance()))->GetBingoEvent())->Get();
        if (!ref)
            return;
        CStringW strMsg = StringFormat<CStringW>(GetGFxManager()->Localize("$s_bingo_event_click_rare"), TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, ref->m_cashItemId));
        TSingleton<CReservedWordTable>::GetInstance()->ReplaceObjectAndValueWords(strMsg);
        MS2Ptr<CMsgBoxData> box = FUN_140d73f20(strMsg, 0);
        if (box.IsNull())
            return;
        box->SetSound(s_sndRegPopUp);
        box->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(this, &UIBingoEventDialog::OnMsgBoxClosed));
        FUN_14151f150(box);
        m_msgOpen = true;
        m_cash.FUN_140bb8100();
        m_free.FUN_140bb7fd0();
    }
    FUN_140bb46e0();
    FUN_140bb1580();
}

// @0x140bb13e0
void UIBingoEventDialog::OnClickCancelItem(const Scaleform::GFx::FunctionHandler::Params& params)
{
    int nIndex = UserDataToInt(params.pUserData);
    if (nIndex == 0)
        m_free.FUN_140bb7fd0();
    else
        m_cash.FUN_140bb7fd0();
    m_state = 0;
    FUN_140bb46e0();
    FUN_140bb1580();
}

// @0x140bb1460
bool UIBingoEventDialog::FUN_140bb1460(int, const CMsgBoxData&)
{
    vfunc_67();
    return true;
}

// @0x140bb14a0
bool UIBingoEventDialog::OnMsgBoxClosed(int, const CMsgBoxData&)
{
    m_msgOpen = false;
    return true;
}

// @0x140bb14d0
void UIBingoEventDialog::FUN_140bb14d0()
{
    if (m_30 == 0)
        return;
    FUN_140bb1580();
    UpdateItemCounts();
    UpdateDailyNumbers();
    FUN_140bb2720();
    if ((size_t)GetCompletedLineCount() == 12)
    {
        reinterpret_cast<ASMovieClip*>(m_free.m_use.operator->())->SetEnabled(0);
        reinterpret_cast<ASMovieClip*>(m_cash.m_use.operator->())->SetEnabled(0);
    }
}

// @0x140bb1580
void UIBingoEventDialog::FUN_140bb1580()
{
    if (m_30 == 0)
        return;
    if (m_stage == 0)
        return;
    if (m_cells.GetCount() != 25)
        return;
    m_board.RemoveAll();
    m_board.SetCount(25, -1);
    for (int i = 0; i < (size_t)25; i++)
        m_board.SetAt(i, i + 1);
    ShuffleWithSeed /*GMS2 ShuffleBoard*/(&m_board, m_stage);
    for (unsigned i = 0; i < m_board.GetCount(); i++)
    {
        int nValue = m_board[i];
        MS2Ptr<ASMovieClip> clip = m_cells[i];
        if (clip == 0)
            continue;
        MS2Ptr<ASMovieClip> shown(0);
        MS2Ptr<ASMovieClip> hidden(0);
        if (Common::FindElement /*GMS2 FindElementHere*/<int>(m_called, nValue) != -1)
        {
            shown = clip->FUN_1409b4560("m_textFieldToday");
            hidden = clip->FUN_1409b4560("m_textField");
        }
        else
        {
            shown = clip->FUN_1409b4560("m_textField");
            hidden = clip->FUN_1409b4560("m_textFieldToday");
        }
        if (shown.IsNull() || hidden.IsNull())
            return;
        hidden->vfunc_4(false);
        shown->vfunc_4(true);
        MS2Ptr<ASTextField> text = shown->FUN_1409b4620("textField");
        if (text.get() != 0)
            BINGO_TEXT(text)->SetTextA(StringFormat<int>("{0}", nValue));
        if (Common::FindElement /*GMS2 FindElementHere*/<int>(m_checked, nValue) == -1)
        {
            clip->vfunc_15("nor");
            BINGO_CLIP(clip)->FUN_1422c2a70(BingoParamsDelegate(this, &UIBingoEventDialog::OnClickCell), IntToUserData(i));
        }
        else
        {
            clip->vfunc_15("checked");
            BINGO_CLIP(clip)->FUN_1422c2af0(BingoParamsDelegate(this, &UIBingoEventDialog::OnClickCell));
        }
    }
    UpdateCompletedLines();
    FUN_140bb3bd0();
}

// @0x140bb1d60
void UIBingoEventDialog::UpdateItemCounts()
{
    if (m_30 == 0)
        return;
    MS2Ptr<BingoContext> ref = reinterpret_cast<CGameEventValueBingo*>(reinterpret_cast<CGameEventValueManager*>(reinterpret_cast<Unk_BingoMgr*>(TSingleton<CGameEventValueManager>::GetInstance()))->GetBingoEvent())->Get();
    if (!ref)
        return;
    int nFreeId = ref->m_freeItemId;
    int nCashId = ref->m_cashItemId;
    Unk_InventoryItemKey freeKey;
    freeKey.m_id = nFreeId;
    freeKey.m_rarity = GetItemRank /*GMS2 gms2_GetItemRankRaw*/(nFreeId);
    Unk_InventoryItemKey cashKey;
    cashKey.m_id = nCashId;
    cashKey.m_rarity = GetItemRank /*GMS2 gms2_GetItemRankRaw*/(nCashId);
    int nFree = g_143ab2a90.GetItemCountByFilter(&freeKey.m_id);
    int nCash = g_143ab2a90.GetItemCountByFilter(&cashKey.m_id);
    if (m_free.m_text.get() != 0)
        BINGO_TEXT(m_free.m_text)->SetTextA(StringFormat<int>("X {0}", nFree));
    if (m_cash.m_text.get() != 0)
        BINGO_TEXT(m_cash.m_text)->SetTextA(StringFormat<int>("X {0}", nCash));
    if (m_free.m_use == 0)
        return;
    if (nFree > 0)
    {
        reinterpret_cast<ASMovieClip*>(m_free.m_use.operator->())->SetEnabled(1);
        if ((size_t)GetCompletedLineCount() == 12)
        {
            m_free.FUN_140bb7fd0();
            reinterpret_cast<ASMovieClip*>(m_free.m_use.operator->())->SetEnabled(0);
        }
    }
    else
    {
        reinterpret_cast<ASMovieClip*>(m_free.m_use.operator->())->SetEnabled(0);
        if (m_state == 1)
        {
            m_free.FUN_140bb7fd0();
            m_state = 0;
            for (size_t i = 0; i < m_cells.GetCount(); i++)
            {
                MS2Ptr<ASMovieClip> clip = m_cells[i];
                if (clip == 0)
                    continue;
                if (BINGO_CLIP(clip)->IsEnabled() != 0)
                    BINGO_CLIP(clip)->SetEnabled(0);
            }
        }
    }
    if (m_cash.m_use == 0)
        return;
    if (nCash > 0)
    {
        reinterpret_cast<ASMovieClip*>(m_cash.m_use.operator->())->SetEnabled(1);
        if ((size_t)GetCompletedLineCount() == 12)
        {
            m_cash.FUN_140bb7fd0();
            reinterpret_cast<ASMovieClip*>(m_cash.m_use.operator->())->SetEnabled(0);
        }
    }
    else
    {
        reinterpret_cast<ASMovieClip*>(m_cash.m_use.operator->())->SetEnabled(0);
        if (m_state == 2)
        {
            m_cash.FUN_140bb7fd0();
            m_state = 0;
            for (size_t i = 0; i < m_cells.GetCount(); i++)
            {
                MS2Ptr<ASMovieClip> clip = m_cells[i];
                if (clip == 0)
                    continue;
                if (BINGO_CLIP(clip)->IsEnabled() != 0)
                    BINGO_CLIP(clip)->SetEnabled(0);
            }
        }
    }
}

// @0x140bb2310
void UIBingoEventDialog::UpdateDailyNumbers()
{
    if (m_30 == 0)
        return;
    MS2Ptr<ASMovieClip> daily = GetChild<ASMovieClip>("m_dailyNumber");
    if (daily.IsNull())
        return;
    size_t nCalled = m_called.GetCount();
    if (nCalled > 5)
        return;
    MS2Ptr<ASMovieClip> current(0);
    for (unsigned long long i = 0; i < 5; i++)
    {
        MS2Ptr<ASMovieClip> list = daily->FUN_1409b4560(StringFormat<unsigned __int64>("m_dailyList{0}", i));
        if (list.IsNull())
            continue;
        if (i + 1 == nCalled)
        {
            current = list;
            list->vfunc_4(true);
            continue;
        }
        list->vfunc_4(false);
    }
    if (current.IsNull())
        return;
    for (unsigned long long i = 0; i < m_called.GetCount(); i++)
    {
        MS2Ptr<ASMovieClip> card = current->FUN_1409b4560(StringFormat<unsigned __int64>("m_numberCard{0}", i));
        if (card.IsNull())
            break;
        MS2Ptr<ASTextField> text = card->FUN_1409b4620("textField");
        if (text.IsNull())
            break;
        text->SetTextW(StringFormat<int>(L"{0}", m_called[i]));
    }
}

// @0x140bb2720
void UIBingoEventDialog::FUN_140bb2720()
{
    if (m_30 == 0)
        return;
    unsigned nLines = GetCompletedLineCount();
    MS2Ptr<BingoContext> ref = reinterpret_cast<CGameEventValueBingo*>(reinterpret_cast<CGameEventValueManager*>(reinterpret_cast<Unk_BingoMgr*>(TSingleton<CGameEventValueManager>::GetInstance()))->GetBingoEvent())->Get();
    if (!ref)
        return;
    for (unsigned i = 0; i < (size_t)8; i++)
    {
        if (ref->m_rewards.GetCount() != 8)
            continue;
        MS2Ptr<ASMovieClip> panel = m_rewardLists[i];
        if (panel == 0)
            continue;
        MS2Ptr<ASButton> button = reinterpret_cast<AScript*>(panel.operator->())->FUN_140acce30<ASButton>("m_receiveButton");
        if (button == 0)
            continue;
        int nIndex = i;
        if (Common::FindElement /*GMS2 FindElementHere*/<int>(m_received, nIndex) != -1)
            panel->vfunc_15("received");
        else if (nLines < i + 1)
        {
            panel->vfunc_15("normal");
            reinterpret_cast<ASMovieClip*>(button.operator->())->SetEnabled(0);
        }
        else if ((size_t)i == 7 && nLines != 12)
        {
            panel->vfunc_15("normal");
            reinterpret_cast<ASMovieClip*>(button.operator->())->SetEnabled(0);
        }
        else
        {
            panel->vfunc_15("complete");
            reinterpret_cast<ASMovieClip*>(button.operator->())->SetEnabled(1);
            for (unsigned long long j = 0; j < 2; j++)
            {
                MS2Ptr<ASMovieClip> effect = m_rewardLists[i]->FUN_1409b4560(StringFormat<unsigned __int64>("m_effect{0}", j));
                if (effect.IsNull())
                    continue;
                if (j != ref->m_rewards[i]->GetCount() - 1)
                    effect->vfunc_4(false);
                else
                {
                    effect->vfunc_4(true);
                    BINGO_CLIP(effect)->SetMouseChildren(0);
                    BINGO_CLIP(effect)->SetMouseEnabled(0);
                }
            }
        }
    }
}

// @0x140bb2c40
void UIBingoEventDialog::UpdateCompletedLines()
{
    CalcCompletedLines(m_lineDone, m_checked);
    for (size_t i = 0; i < m_lineDone.GetCount(); i++)
    {
        bool bDone = m_lineDone[i];
        if (!bDone)
            continue;
        MS2Ptr<ASMovieClip> line = m_lines[i];
        line->vfunc_4(true);
        line->vfunc_15("checked");
        if (i < 5)
        {
            for (size_t k = 0; k < 5; k++)
                m_cells[i + k * 5]->vfunc_15("bingo");
        }
        else if (i < 10)
        {
            for (size_t k = 0; k < 5; k++)
                m_cells[(i - 5) * 5 + k]->vfunc_15("bingo");
        }
        else if (i == 10)
        {
            for (size_t k = 0; k < 5; k++)
                m_cells[k * 5 + k]->vfunc_15("bingo");
        }
        else if (i == 11)
        {
            for (size_t k = 0; k < 5; k++)
                m_cells[(k + 1) * 5 - (k + 1)]->vfunc_15("bingo");
        }
    }
}


#ifdef MS2_GMS2
// Queues the step that turns a covered cell and hides its cover.
__forceinline void UIBingoEventDialog::OpenCell(const MS2Ptr<ASMovieClip>& cell, const MS2Ptr<ASMovieClip>& blind, bool bPlus)
{
    m_steps.push(Unk_BingoStep(2, cell, bPlus));
    blind->vfunc_4(false);
}

#endif  // MS2_GMS2
// @0x140bb3050
void UIBingoEventDialog::FUN_140bb3050(int nIndex)
{
    MS2Ptr<ASMovieClip> check = m_board5->FUN_1409b4560(StringFormat<int>("m_check{0}", nIndex));
    if (check.IsNull())
        return;
    bool bPlus = false;
    if (m_state == 2)
        bPlus = true;
    m_steps.push(Unk_BingoStep(0, check, nIndex, bPlus));
    m_checkedCopy.Copy(m_checked);
    m_checkedCopy.Add(m_board[nIndex]);
    CalcCompletedLines(m_lineShown, m_checkedCopy);
    int nBefore = GetCompletedLineCount();
    int nChanged = 0;
    for (size_t i = 0; i < m_lineDone.GetCount(); i++)
    {
        if (m_lineDone[i] == m_lineShown[i])
            continue;
        nChanged++;
        if (i < 5)
        {
            for (size_t k = 0; k < 5; k++)
            {
                MS2Ptr<ASMovieClip> cell = m_cells[i + k * 5];
                if (cell == 0)
                    continue;
                MS2Ptr<ASMovieClip> blind = cell->FUN_1409b4560("m_blind");
                if (blind == 0)
                    continue;
#ifndef MS2_GMS2
                m_steps.push(Unk_BingoStep(2, cell, bPlus));
                blind->vfunc_4(false);
#else   // MS2_GMS2
                OpenCell(cell, blind, bPlus);
#endif  // !MS2_GMS2
            }
        }
        else if (i < 10)
        {
            for (size_t k = 0; k < 5; k++)
            {
                MS2Ptr<ASMovieClip> cell = m_cells[(i - 5) * 5 + k];
                if (cell == 0)
                    continue;
                MS2Ptr<ASMovieClip> blind = cell->FUN_1409b4560("m_blind");
                if (blind == 0)
                    continue;
#ifndef MS2_GMS2
                m_steps.push(Unk_BingoStep(2, cell, bPlus));
                blind->vfunc_4(false);
#else   // MS2_GMS2
                OpenCell(cell, blind, bPlus);
#endif  // !MS2_GMS2
            }
        }
        else if (i == 10)
        {
            for (size_t k = 0; k < 5; k++)
            {
                MS2Ptr<ASMovieClip> cell = m_cells[k * 5 + k];
                if (cell == 0)
                    continue;
                MS2Ptr<ASMovieClip> blind = cell->FUN_1409b4560("m_blind");
                if (blind == 0)
                    continue;
#ifndef MS2_GMS2
                m_steps.push(Unk_BingoStep(2, cell, bPlus));
                blind->vfunc_4(false);
#else   // MS2_GMS2
                OpenCell(cell, blind, bPlus);
#endif  // !MS2_GMS2
            }
        }
        else if (i == 11)
        {
            for (size_t k = 0; k < 5; k++)
            {
                MS2Ptr<ASMovieClip> cell = m_cells[(k + 1) * 5 - (k + 1)];
                if (cell == 0)
                    continue;
                MS2Ptr<ASMovieClip> blind = cell->FUN_1409b4560("m_blind");
                if (blind == 0)
                    continue;
#ifndef MS2_GMS2
                m_steps.push(Unk_BingoStep(2, cell, bPlus));
                blind->vfunc_4(false);
#else   // MS2_GMS2
                OpenCell(cell, blind, bPlus);
#endif  // !MS2_GMS2
            }
        }
        m_steps.push(Unk_BingoStep(1, m_lines[i], bPlus));
        FUN_140bb4150(nBefore + nChanged);
    }
    m_checked.Copy(m_checkedCopy);
    m_lineDone.Copy(m_lineShown);
}

// @0x140bb3bd0
void UIBingoEventDialog::FUN_140bb3bd0()
{
    if (m_30 == 0)
        return;
    if (m_board.GetCount() != m_cells.GetCount())
        return;
    for (size_t i = 0; i < m_board.GetCount(); i++)
    {
        int nValue = m_board[i];
        MS2Ptr<ASMovieClip> clip = m_cells[i];
        if (clip == 0)
            continue;
        MS2Ptr<ASMovieClip> blind = clip->FUN_1409b4560("m_blind");
        if (blind == 0)
            continue;
        if (m_state == 0)
        {
            BINGO_CLIP(clip)->SetEnabled(0);
            blind->vfunc_4(false);
        }
        else if (m_state == 1)
        {
            if (Common::FindElement /*GMS2 FindElementHere*/<int>(m_called, nValue) == -1)
            {
                BINGO_CLIP(clip)->SetEnabled(0);
                blind->vfunc_4(true);
            }
            else if (Common::FindElement /*GMS2 FindElementHere*/<int>(m_checked, nValue) != -1)
            {
                BINGO_CLIP(clip)->SetEnabled(0);
                blind->vfunc_4(true);
            }
            else
            {
                BINGO_CLIP(clip)->SetEnabled(1);
                blind->vfunc_4(false);
            }
        }
        else if (m_state == 2)
        {
            if (Common::FindElement /*GMS2 FindElementHere*/<int>(m_checked, nValue) != -1)
            {
                BINGO_CLIP(clip)->SetEnabled(0);
                blind->vfunc_4(true);
            }
            else
            {
                BINGO_CLIP(clip)->SetEnabled(1);
                blind->vfunc_4(false);
            }
        }
    }
}

// @0x140bb3f80
unsigned UIBingoEventDialog::GetCompletedLineCount()
{
    MS2Ptr<BingoContext> ref = reinterpret_cast<CGameEventValueBingo*>(reinterpret_cast<CGameEventValueManager*>(reinterpret_cast<Unk_BingoMgr*>(TSingleton<CGameEventValueManager>::GetInstance()))->GetBingoEvent())->Get();
    if (!ref)
        return 0;
    return ref->CountLines(m_stage, m_checked);
}

// @0x140bb4040
void UIBingoEventDialog::PlayFireworkEffect()
{
    if (m_30 == 0)
        return;
    MS2Ptr<ASMovieClip> firework = GetChild<ASMovieClip>("m_fireworkEffect");
    if (firework.IsNull())
        return;
    firework->vfunc_4(true);
    firework->vfunc_12(0);
    PlaySystemSound(s_sndSuccess, "");
}

// @0x140bb4150
void UIBingoEventDialog::FUN_140bb4150(unsigned nLines)
{
    if ((size_t)nLines == 12)
    {
        ShowSystemNotice(StringFormat(GetGFxManager()->Localize("$s_bingo_event_complete_all_bingo")), 3, 1);
#ifndef MS2_GMS2
        return;
    }
#else   // MS2_GMS2
    }
    else
    {
#endif  // !MS2_GMS2
    MS2Ptr<BingoContext> ref = reinterpret_cast<CGameEventValueBingo*>(reinterpret_cast<CGameEventValueManager*>(reinterpret_cast<Unk_BingoMgr*>(TSingleton<CGameEventValueManager>::GetInstance()))->GetBingoEvent())->Get();
    if (!ref)
        return;
    ATL::CAtlArray<BingoContext::RewardPtr>* rewards = &ref->m_rewards;
    for (size_t i = 0; i < rewards->GetCount(); i++)
    {
        if (i == nLines)
        {
            ShowSystemNotice(StringFormat<unsigned int>(GetGFxManager()->Localize("$s_bingo_event_complete_bingo"), nLines), 3, 1);
            return;
        }
    }

#ifdef MS2_GMS2
    }
#endif  // MS2_GMS2
}

// @0x140bb43a0
void UIBingoEventDialog::CalcCompletedLines(ATL::CAtlArray<bool>& lines, ATL::CAtlArray<int>& checked)
{
    lines.RemoveAll();
    lines.SetCount(12, -1);
    bool grid[5][5];
    size_t nLine = 0;
    for (size_t i = 0; i < m_board.GetCount(); i++)
    {
        if (Common::FindElement /*GMS2 FindElementHere*/<int>(checked, m_board[i]) == -1)
            grid[i / 5][i % 5] = false;
        else
            grid[i / 5][i % 5] = true;
    }
    for (int r = 0; r < _countof(grid); r++)
    {
        for (int c = 0; c < _countof(grid); c++)
        {
            if (!grid[c][r])
                break;
            if (c == _countof(grid) - 1)
                lines.SetAt(nLine, true);
        }
        nLine++;
    }
    for (int r = 0; r < _countof(grid); r++)
    {
        for (int c = 0; c < _countof(grid); c++)
        {
            if (!grid[r][c])
                break;
            if (c == 4)
                lines.SetAt(nLine, true);
        }
        nLine++;
    }
    for (int d = 0; d < _countof(grid); d++)
    {
        if (!grid[d][d])
            break;
        if (d == _countof(grid) - 1)
            lines.SetAt(nLine, true);
    }
    nLine++;
    for (int e = 0; e < _countof(grid); e++)
    {
        if (!grid[e][_countof(grid) - 1 - e])
            break;
        if (e == _countof(grid) - 1)
            lines.SetAt(nLine, true);
    }
}

// @0x140bb46e0
void UIBingoEventDialog::FUN_140bb46e0()
{
    while (!m_steps.empty())
    {
        Unk_BingoStep& step = m_steps.front();
        if (step.m_kind == 0)
            step.m_clip->vfunc_4(false);
        m_steps.pop();
    }
    if ((size_t)GetCompletedLineCount() == 12)
        PlayFireworkEffect();
}

// @0x140bb69a0
void Unk_BingoPanel::Clear()
{
    m_icon = 0;
    m_text = 0;
    m_use = 0;
    m_cancel = 0;
    m_effect = 0;
    m_slot = 0;
}

// @0x140bb7fd0
void Unk_BingoPanel::FUN_140bb7fd0()
{
    if (m_icon.get() != 0)
    {
        CString strLabel("nor");
        m_icon->vfunc_13(strLabel);
    }
    if (m_use.get() != 0)
        m_use->vfunc_4(true);
    if (m_cancel.get() != 0)
        m_cancel->vfunc_4(false);
    if (m_effect.get() != 0)
        m_effect->vfunc_4(false);
}

// @0x140bb8100
void Unk_BingoPanel::FUN_140bb8100()
{
    if (m_icon.get() != 0)
    {
        CString strLabel("selected");
        m_icon->vfunc_13(strLabel);
    }
    if (m_use.get() != 0)
        m_use->vfunc_4(false);
    if (m_cancel.get() != 0)
        m_cancel->vfunc_4(true);
    if (m_effect.get() != 0)
        m_effect->vfunc_4(true);
}


// ---- hooks ----
MS2_REPLACE_METHOD(0x140BAD410, UIBingoEventDialog, GetTypeName, 61, 0xF19E5FDD);
MS2_REPLACE_METHOD(0x140BAD460, UIBingoEventDialog, vfunc_65, 194, 0xB8401979);
MS2_REPLACE_METHOD(0x140BAD530, UIBingoEventDialog, OnLoadComplete, 7777, 0xDEF42ED3);
MS2_REPLACE_METHOD(0x140BAF3A0, UIBingoEventDialog, vfunc_79, 921, 0xD440CE58);
MS2_REPLACE_METHOD(0x140BAF740, UIBingoEventDialog, vfunc_26, 586, 0x3FB4D0D5);
MS2_REPLACE_METHOD_VIA(0x140BAF990, UIBingoEventDialog, IMessageListener, OnMessage, 550, 0x6080E95C);
MS2_REPLACE_METHOD(0x140BAFBC0, UIBingoEventDialog, vfunc_72, 2704, 0xD97805CE);
MS2_REPLACE_METHOD(0x140BB0660, UIBingoEventDialog, vfunc_43, 110, 0xCD09A3C9);
MS2_REPLACE_METHOD(0x140BB0E20, UIBingoEventDialog, SendEventRewardMode23, 115, 0xC9AB93BE);
MS2_REPLACE_METHOD(0x140BB13E0, UIBingoEventDialog, OnClickCancelItem, 119, 0xBD64CF06);
MS2_REPLACE_METHOD(0x140BB1460, UIBingoEventDialog, FUN_140bb1460, 44, 0x5B0A3F82);
MS2_REPLACE_METHOD(0x140BB14D0, UIBingoEventDialog, FUN_140bb14d0, 158, 0x5D5E2DE1);
MS2_REPLACE_METHOD(0x140BB1580, UIBingoEventDialog, FUN_140bb1580, 2001, 0x145B4613);
MS2_REPLACE_METHOD(0x140BB1D60, UIBingoEventDialog, UpdateItemCounts, 1439, 0xB5799AF2);
MS2_REPLACE_METHOD(0x140BB2310, UIBingoEventDialog, UpdateDailyNumbers, 1031, 0x7AF628CE);
MS2_REPLACE_METHOD(0x140BB2720, UIBingoEventDialog, FUN_140bb2720, 1304, 0x9630E841);
MS2_REPLACE_METHOD(0x140BB2C40, UIBingoEventDialog, UpdateCompletedLines, 1028, 0x8B850411);
MS2_REPLACE_METHOD(0x140BB3050, UIBingoEventDialog, FUN_140bb3050, 2923, 0xBCEF99A8);
MS2_REPLACE_METHOD(0x140BB3BD0, UIBingoEventDialog, FUN_140bb3bd0, 937, 0xA5C210EF);
MS2_REPLACE_METHOD(0x140BB3F80, UIBingoEventDialog, GetCompletedLineCount, 175, 0x5FCF2704);
MS2_REPLACE_METHOD(0x140BB4150, UIBingoEventDialog, FUN_140bb4150, 577, 0x731DDFCE);
MS2_REPLACE_METHOD(0x140BB43A0, UIBingoEventDialog, CalcCompletedLines, 819, 0x3C30635D);
MS2_REPLACE_METHOD(0x140BB46E0, UIBingoEventDialog, FUN_140bb46e0, 163, 0xFB4F9A6C);
