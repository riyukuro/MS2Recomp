// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). Client side of the GameEvent family: see gameeventcli.h.
// MS2-UNIT: client\ms2\gameeventcli.cpp
// MS2-RANGE: 0x1400d0b50-0x1400d1640 .text$di
// MS2-RANGE: 0x140ce27f0-0x140ceaa70 .text$mn
// MS2-GUESS-LOOKALIKES
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??$?8PEAVGameEventBurningLevelupCli@@P80@EAAXAEAVCInPacket@@@Z@std@@YA_NAEBU?$pair@PEAVGameEventBurningLevelupCli@@P81@EAAXAEAVCInPacket@@@Z@0@0@Z 0x140ce7e90 ; prop
// MS2-PIN: ??$?8PEAVGameEventBurningLevelupCli@@P80@EAAXPEAVNotifyObject@@@Z@std@@YA_NAEBU?$pair@PEAVGameEventBurningLevelupCli@@P81@EAAXPEAVNotifyObject@@@Z@0@0@Z 0x140ce7ee0 ; prop
// MS2-PIN: ??$?8PEAVGameEventDTRewardCli@@P80@EAAXPEAVNotifyObject@@@Z@std@@YA_NAEBU?$pair@PEAVGameEventDTRewardCli@@P81@EAAXPEAVNotifyObject@@@Z@0@0@Z 0x140ce7f30 ; prop
// MS2-PIN: ??$?8PEAVGameEventItemBuffCli@@P80@EAAXPEAVNotifyObject@@@Z@std@@YA_NAEBU?$pair@PEAVGameEventItemBuffCli@@P81@EAAXPEAVNotifyObject@@@Z@0@0@Z 0x140ce7f80 ; prop
// MS2-PIN: ??$?8PEAVGameEventSnowmanCli@@P80@EAAXPEAVNotifyObject@@@Z@std@@YA_NAEBU?$pair@PEAVGameEventSnowmanCli@@P81@EAAXPEAVNotifyObject@@@Z@0@0@Z 0x140ce7fd0 ; prop
// MS2-PIN: ??0?$DelegateImpl@U?$pair@PEAVGameEventBurningLevelupCli@@P81@EAAXAEAVCInPacket@@@Z@std@@@?$Delegate@$$A6AXAEAVCInPacket@@@Z@@QEAA@AEBV01@@Z 0x140ce8850 ; prop
// MS2-PIN: ??0?$DelegateImpl@U?$pair@PEAVGameEventSnowmanCli@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@QEAA@AEBV01@@Z 0x140ce8ad0 ; fx13: lea vftable 0x142e20ea8 (Snowman per RTTI); 0x140ce88f0 is BurningLevelup's
// MS2-PIN: ??1?$MS2Ptr@UItemGift@@@@QEAA@XZ 0x140ce93d0 ; prop
// MS2-PIN: ??8?$Unk_AttendPtr@VAttendGiftData@@@@QEBA_NPEAVAttendGiftData@@@Z 0x140ce9880 ; unique
// MS2-PIN: ??A?$CAtlArray@IV?$CElementTraits@I@ATL@@@ATL@@QEAAAEAI_K@Z 0x140ce98c0 ; unique
// MS2-PIN: ??_G?$DelegateImpl@U?$pair@PEAVGameEventBurningLevelupCli@@P81@EAAXAEAVCInPacket@@@Z@std@@@?$Delegate@$$A6AXAEAVCInPacket@@@Z@@UEAAPEAXI@Z 0x140ce9930 ; prop
// MS2-PIN: ??_G?$DelegateImpl@U?$pair@PEAVGameEventBurningLevelupCli@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEAAPEAXI@Z 0x140ce9970 ; order
// MS2-PIN: ??_G?$DelegateImpl@U?$pair@PEAVGameEventDTRewardCli@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEAAPEAXI@Z 0x140ce99b0 ; order
// MS2-PIN: ??_GCWin32Heap@ATL@@UEAAPEAXI@Z 0x140ce9a30 ; order
// MS2-PIN: ?Reference@?$MS2Ptr@VEventIconInfo@@@@CAXPEAVEventIconInfo@@@Z 0x140cea200 ; unique
// MS2-PIN: ?Release@?$MS2Ptr@VDungeonExtraRewardCountCtx@@@@AEAAXXZ 0x140cea2c0 ; prop
// MS2-PIN: ?ReleaseImpl@?$MS2Ptr@VSnowmanContext@@@@AEAAXPEAX@Z 0x140cea300 ; prop
// MS2-PIN: ?GetTypeName@?$DelegateImpl@U?$pair@PEAVGameEventBurningLevelupCli@@P81@EAAXAEAVCInPacket@@@Z@std@@@?$Delegate@$$A6AXAEAVCInPacket@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x140cea3a0 ; unique
// MS2-PIN: ?GetTypeName@?$DelegateImpl@U?$pair@PEAVGameEventBurningLevelupCli@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x140cea400 ; unique
// MS2-PIN: ?GetTypeName@?$DelegateImpl@U?$pair@PEAVGameEventDTRewardCli@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x140cea460 ; unique
// MS2-PIN: ?GetTypeName@?$DelegateImpl@U?$pair@PEAVGameEventItemBuffCli@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x140cea4c0 ; unique
// MS2-PIN: ?GetTypeName@?$DelegateImpl@U?$pair@PEAVGameEventSnowmanCli@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x140cea520 ; unique
// MS2-PIN: ?vfunc_2@?$DelegateImpl@U?$pair@PEAVGameEventBurningLevelupCli@@P81@EAAXAEAVCInPacket@@@Z@std@@@?$Delegate@$$A6AXAEAVCInPacket@@@Z@@UEAAXAEAVCInPacket@@@Z 0x140cea5e0 ; unique
// MS2-PIN: ?vfunc_2@?$DelegateImpl@U?$pair@PEAVGameEventBurningLevelupCli@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEAAXPEAVNotifyObject@@@Z 0x140cea610 ; unique
// MS2-PIN: ?vfunc_2@?$DelegateImpl@U?$pair@PEAVGameEventDTRewardCli@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEAAXPEAVNotifyObject@@@Z 0x140cea640 ; unique
// MS2-PIN: ?vfunc_2@?$DelegateImpl@U?$pair@PEAVGameEventItemBuffCli@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEAAXPEAVNotifyObject@@@Z 0x140cea670 ; unique
// MS2-PIN: ?vfunc_2@?$DelegateImpl@U?$pair@PEAVGameEventSnowmanCli@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEAAXPEAVNotifyObject@@@Z 0x140cea6a0 ; unique
// MS2-PIN: ?vfunc_2@?$DelegateImpl@U?$pair@PEAVUICoupleDanceEventDialog@@P81@EAAXPEAVGameEventVariable@@@Z@std@@@?$Delegate@$$A6AXPEAVGameEventVariable@@@Z@@UEAAXPEAVGameEventVariable@@@Z 0x140cea6d0 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVGameEventBurningLevelupCli@@P81@EAAXAEAVCInPacket@@@Z@std@@@?$Delegate@$$A6AXAEAVCInPacket@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x140cea830 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVGameEventBurningLevelupCli@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x140cea890 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVGameEventDTRewardCli@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x140cea8f0 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVGameEventItemBuffCli@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x140cea950 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVGameEventSnowmanCli@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x140cea9b0 ; unique
// MS2-PIN: ?vfunc_3@?$DelegateImpl@U?$pair@PEAVUICoupleDanceEventDialog@@P81@EAAXPEAVGameEventVariable@@@Z@std@@@?$Delegate@$$A6AXPEAVGameEventVariable@@@Z@@UEBA_NPEBVDelegateImplBase@2@@Z 0x140ceaa10 ; unique
// MS2-PINS-END tplpin
// MS2-PIN: ??__Es_sortNames8A@@YAXXZ 0x1400d11e0
// MS2-PIN: ??__Es_sortNames8B@@YAXXZ 0x1400d14b0
// MS2-PIN: ??0?$MS2Ptr@VEventIconInfo@@@@QEAA@PEAVEventIconInfo@@@Z 0x140ce8c50
// MS2-PIN: ??1GameEventTrafficOptimizerCli@@UEAA@XZ 0x140ce96b0
// MS2-PIN: ??0RpsGameData@@QEAA@XZ 0x140ce9290
// MS2-PIN: ??1RpsGameData@@UEAA@XZ 0x140ce97a0
// MS2-PIN: ??1?$DelegateImpl@U?$pair@PEAVGameEventItemBuffCli@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEAA@XZ 0x140ce9370
// MS2-PIN: ??_G?$DelegateImpl@U?$pair@PEAVGameEventItemBuffCli@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEAAPEAXI@Z 0x140ce99f0
// MS2-PIN: ??1?$DelegateImpl@U?$pair@PEAVGameEventSnowmanCli@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEAA@XZ 0x140ce9390
// MS2-PIN: ??_G?$DelegateImpl@U?$pair@PEAVGameEventSnowmanCli@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEAAPEAXI@Z 0x140ce9a30
// MS2-PIN: ??0Play@RpsGameData@@QEAA@XZ 0x140ce91f0
// MS2-PIN: ??1Play@RpsGameData@@QEAA@XZ 0x140ce9720
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\gameeventcli.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "gameeventcli.h"
#include "ms2/commonfiles/dtrewardeventcontext.h"
#include "uidteventdialog.h"
#include "uisnowmaneventdialog.h"
#include "uirpseventdialog.h"
#include "uicoupledanceeventdialog.h"
#include "ms2/placeholder/cgamerule.h"
#include "uientereventfielddialog.h"
#include "uisystemmailnotifydialog.h"
#include "uigamemenudialog.h"
#include "uiattendgiftdialog.h"
#include "uicashattenddialog.h"
#include "uileveluppackagewidgetdialog.h"
#include "uimessageboxdata.h"
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/notifyobject.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/unk_1402a9d70.h"
#include "uiservice.h"
#include "ms2/placeholder/xmlattr.h"
#include "ms2/placeholder/tixmldocument.h"
#include "ms2/commonfiles/filesystem.h"
#include "ms2/commonfiles/trafficoptimizer.h"
#include "ms2/placeholder/mstime.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/placeholder/notifysystem.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/ms2format.h"
#include "ms2/client/ms2/smartpushmanager.h"
#include "ms2/client/ms2/uidungeonroomdialog.h"
#include "ms2/commonfiles/commonstringtable.h"
#include "ms2/client/ms2/uiattendgiftdialog.h"
#include "ms2/placeholder/cmeratmarketman.h"
#include "ms2/client/ms2/statebannerdata.h"
#include "ms2/placeholder/cserverstring.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/client/ms2/pcbase.h"
#include "ms2/placeholder/classobject.h"     // ClassObjectRegistrar
#include "ms2/commonfiles/gameeventuservalue.h"
#include "ms2/placeholder/cmainsystem.h"
#include "ms2/commonfiles/gameeventuservalue.h"
#include "ms2/placeholder/gameeventuservaluemanager.h"
#include "ms2/guess/worldmapmanager.h"
#include "ms2/client/ms2/uimeratmarketdialog.h"
#include "ms2/placeholder/packethandlermanager.h"  // C3: PacketHandlerManager::RegisterHandler/UnregisterHandler

#ifdef MS2_GMS2
// MS2_GMS2_LIB forceinline ATL::CAtlArray<unsigned int, ATL::CElementTraits<unsigned int> >::GrowBuffer
// MS2_GMS2_LIB forceinline ATL::CRBTree<CStringW, CStringW>::RemoveAll
// MS2_GMS2_LIB forceinline ATL::CRBTree<CStringW, CStringW>::~CRBTree
#endif  // MS2_GMS2
int XmlGetAttr(class TiXmlElement*, char const*, CStringW&);   // C3: was FUN_140873420
class Unk_XmlNode   // C3: member view for the former element stand-ins
{
public:
    class Unk_XmlNode* FirstChild(char const*);
    class Unk_XmlNode* NextSibling(char const*);
};

// Out-of-unit helpers.
class Unk_SingletonObj;
__int64 GetServerTime();                                        // the server time
class UIGameMenuDialog* FindGameMenuDialog(int);   // C3: was FindGameMenuDialog
// The event-key table at 0x143ab2fc0: (kind, id) -> value, read through the typed lookups below.
#ifndef MS2_GMS2
class Unk_AttendTable { public: int GetValue(int nKind, unsigned nId, const int& nDefault); bool FUN_140482280(int nKind, const bool& bDefault); __int64 FUN_140c5af20(int nKind, unsigned nId, const __int64& nDefault); };
#else   // MS2_GMS2
unsigned __int64 ParseUInt64W(const CStringW& str);
__int64 ParseInt64W(const CStringW& str);
class Unk_AttendTable
{
public:
    int GetValue(int nKind, unsigned nId, const int& nDefault);
    bool FUN_140482280(int nKind, const bool& bDefault);
    static __forceinline __int64 ReadUserId(GameEventVariable* pValue, __int64 nDefault)
    {
        CMsTime now(GetServerTime());
        if (pValue->m_time <= now)
            return nDefault;
        return ParseUInt64W(pValue->m_value);
    }
    __declspec(noinline) __int64 FUN_140c5af20(int nKind, unsigned nId, const __int64& nDefault)
    {
        GameEventVariable::Key key(nKind, nId);
        MS2Ptr<GameEventVariable> it;
        if (reinterpret_cast<GameEventUserValue*>(this)->m_variables.Lookup(key, it))
            return ReadUserId(it.operator->(), nDefault);
        return nDefault;
    }
    __forceinline __int64 GetUserIdHere(int nKind, unsigned nId, __int64 nDefault)
    {
        GameEventVariable::Key key(nKind, nId);
        MS2Ptr<GameEventVariable> it;
        if (reinterpret_cast<GameEventUserValue*>(this)->m_variables.Lookup(key, it))
            return ReadUserId(it.operator->(), nDefault);
        return nDefault;
    }
    static __forceinline __int64 ReadInt64(GameEventVariable* pValue, __int64 nDefault)
    {
        CMsTime now(GetServerTime());
        if (pValue->m_time <= now)
            return nDefault;
        return ParseInt64W(pValue->m_value);
    }
    __declspec(noinline) __int64 GetInt64(int nKind, unsigned nId, const __int64& nDefault)
    {
        GameEventVariable::Key key(nKind, nId);
        MS2Ptr<GameEventVariable> it;
        if (reinterpret_cast<GameEventUserValue*>(this)->m_variables.Lookup(key, it))
            return ReadInt64(it.operator->(), nDefault);
        return nDefault;
    }
    __forceinline __int64 GetInt64Here(int nKind, unsigned nId, __int64 nDefault)
    {
        GameEventVariable::Key key(nKind, nId);
        MS2Ptr<GameEventVariable> it;
        if (reinterpret_cast<GameEventUserValue*>(this)->m_variables.Lookup(key, it))
            return ReadInt64(it.operator->(), nDefault);
        return nDefault;
    }
};
#endif  // !MS2_GMS2
#ifndef MS2_GMS2
class Unk_LtaTable { public: int GetIntValue(int nKind, int nId, const int& nDefault); };
#else   // MS2_GMS2
int FUN_140718200(const CStringW& str);
class Unk_LtaTable
{
public:
    static __forceinline int ReadValue(GameEventVariable* pValue, int nDefault)
    {
        CMsTime now(GetServerTime());
        if (pValue->m_time <= now)
            return nDefault;
        return FUN_140718200(pValue->m_value);
    }
    __forceinline int GetIntValue(int nKind, int nId, int nDefault)
    {
        GameEventVariable::Key key(nKind, nId);
        MS2Ptr<GameEventVariable> it;
        if (reinterpret_cast<GameEventUserValue*>(this)->m_variables.Lookup(key, it))
            return ReadValue(it.operator->(), nDefault);
        return nDefault;
    }
};
#endif  // !MS2_GMS2
class Unk_CliEvtKeys {
public:
    int Get(int nKey, unsigned* pOut);                          // 0x140ce8590 (COMDAT wrapper below)
};
extern __int64 DAT_143ab2828;
extern GameEventUserValue DAT_143ab2fc0;
// @0x140ce8590
int Unk_CliEvtKeys::Get(int nKey, unsigned* pOut) { return reinterpret_cast<Unk_AttendTable*>(this)->GetValue(nKey, 0, *(const int*)pOut); }
class CMyCharacter* GetMyCharacter();   // C3: was GetMyCharacter
class CMyCharacter   // C3: member view for the former free stand-ins
{
public:
    __int64 GetTime(int);
};
template <class T> T* FindDTDialog(int nId);                    // the attend gift dialog (<UIAttendGiftDialog> 0x140c053e0)
class Unk_CliCustomStr;
class Unk_PatchTextOwner   // C3: member view for the former free stand-ins
{
public:
    class Unk_PatchTextFilter* FUN_140a87690();
};
      // the dungeon bookmark dialog
template <class T> T* Unk_GetUI(int nUiId);                     // <UIDungeonRoomDialog> 0x140961550
class UIMeratMarketDialog* FindMeratMarketDialog(int);   // C3: was FindMeratMarketDialog
CStringW GetStringCommonByKey(const CStringW& strKey);                 // string table text
void FUN_1412751b0(const CStringW& str, int nType);             // chat / system message
void FUN_140851c40(TiXmlElement* pElem);
TiXmlElement* GetFirstChildElement(TiXmlDocument* pDoc);              // the document's first child element
int XmlGetAttr(class TiXmlElement*, char const*, unsigned int&);   // C3: was FUN_140873220
int XmlGetAttr(class TiXmlElement*, char const*, int&);   // C3: was FUN_1408731e0
int XmlGetAttr(class TiXmlElement*, char const*, float&);   // C3: was FUN_140873360
int FUN_140873420(TiXmlElement* pElem, const char* pszName, CStringW& rOut);
class Unk_PcFieldTable* GetWorldMapManager();   // C3: was GetWorldMapManager
class Unk_BonusBar* GetGameEventUserValueManager();   // C3: was GetGameEventUserValueManager
UICoupleDanceEventDialog* FindCoupleDanceEventDialog(int nUiId);
typedef void (UICoupleDanceEventDialog::*Unk_CliCoupleFn)(GameEventVariable*);
// the attend popup's add / remove entries are UIDTAttendPopup::AddEntry / RemoveEntry (0x140c040c0 / 0x140c041a0)
//
//
//
//

// The dialog lookup behind the five COMDATs at 0x140ce8270..0x140ce84f0 (CUIService object by class id, then a cast).
template <> MS2Ptr<GameEventAttendGiftCli>::MS2Ptr(GameEventAttendGiftCli* p /*GMS2 p, int bAddRef*/);    // 0x140ce8d10 (defined below)

template <class T> T* FindCliDialog(int id)
{
    if (CUIService::GetInstance()) {
        MS2Ptr<UIObject> p = CUIService::GetInstance()->FindObject((eUIClassID)id);
        if (p.get())
            return dynamic_cast<T*>((UIObject*)p);
    }
    return 0;
}


// The DT attend popup (uidtattendpopup.h clashes with uidteventdialog.h, so only its type is stood in here).
class UIDTAttendPopup : public UIDialog { public: void AddEntry(MS2Ptr<GameEventAttendGiftCli>); void RemoveEntry(MS2Ptr<GameEventAttendGiftCli>); };

class Unk_CliStateObj : public StateBanner { };
class Unk_CliPlayer : public PCBase { };   // view of WorldService::FUN_141bd0cc0's local player (slot 78 is the level)
class CUserEventManager   // C3: member view for the former free stand-ins
{
public:
    int HasDTReward(unsigned short);
};
class CSmartPushManager;
// s63 C3: the DT dialog takes the reward as MS2Ptr<DTRewardEventContext> by value: UIDTEventDialog::FUN_140f38430
// (uidteventdialog.h) is called directly. It was the Unk_CliDTOps view taking the Unk_DTCtxArg stand-in;
// that handle is MS2Ptr<T> itself (gameeventdtreward.h), built by its converting ctor 0x14041ba70.
//
//

// ---- GameEventOntimeCli ----------------------------------------------------------------------------------------------

// @0x140ce27f0
GameEvent* FUN_140ce27f0() { return new GameEventOntimeCli; }

// @0x140ce2850
CStringW GameEventOntimeCli::GetTypeName() { return CStringW(L"GameEventOntimeCli"); }

// @0x140ce28a0
void GameEventOntimeCli::OnStart()
{
    unsigned nValue = 0;
    UISystemMailNotifyDialog* pDlg;
    __int64 nHas = reinterpret_cast<Unk_CliEvtKeys&>(DAT_143ab2fc0).Get(400, &nValue);
    if (nHas != 0)
        return;
    pDlg = FindCliDialog<UISystemMailNotifyDialog>(0x4edc);
    if (pDlg != 0) {
        CMsTime now(GetServerTime());
        CMsTime end(m_38);
        ATL::CTimeSpan span = end - now;
        if (pDlg->FUN_141924630())
            pDlg->vfunc_67();
        pDlg->SetOnTime(true);
        pDlg->SetHideTimer((int)(span.GetTotalSeconds() * 1000));
        pDlg->FUN_141924680();
    }
}

// @0x140ce29a0
void GameEventOntimeCli::vfunc_6()
{
    UISystemMailNotifyDialog* pDlg = FindCliDialog<UISystemMailNotifyDialog>(0x4edc);
    if (pDlg) {
        if (pDlg->FUN_141924630())
            pDlg->vfunc_67();
    }
}

// ---- GameEventGameMenuPopupCli ---------------------------------------------------------------------------------------

// @0x140ce29f0
GameEvent* FUN_140ce29f0() { return new GameEventGameMenuPopupCli; }

// @0x140ce2a50
CStringW GameEventGameMenuPopupCli::GetTypeName() { return CStringW(L"GameEventGameMenuPopupCli"); }

// @0x140ce2aa0
void GameEventGameMenuPopupCli::OnStart()
{
    GameEventGameMenuPopup::OnStart();
    UIGameMenuDialog* pDlg = FindGameMenuDialog(0x4e28);
    if (pDlg) {
        pDlg->SetMenuText(m_d0, m_d8);
        if (pDlg->FUN_141924630())
            pDlg->UpdateEventPopups();
    }
}

// @0x140ce2b10
void GameEventGameMenuPopupCli::vfunc_6()
{
    GameEventGameMenuPopup::vfunc_6();
    UIGameMenuDialog* pDlg = FindGameMenuDialog(0x4e28);
    if (pDlg) {
        {
            CStringW strEmpty(L"");
            pDlg->SetMenuText(m_d0, strEmpty);
        }
        if (pDlg->FUN_141924630())
            pDlg->UpdateEventPopups();
    }
}

// ---- GameEventEventFieldPopupCli -------------------------------------------------------------------------------------

// @0x140ce2ba0
GameEvent* FUN_140ce2ba0() { return new GameEventEventFieldPopupCli; }

// @0x140ce2c00
CStringW GameEventEventFieldPopupCli::GetTypeName() { return CStringW(L"GameEventEventFieldPopupCli"); }

// @0x140ce2c50
void GameEventEventFieldPopupCli::OnStart()
{
    GameEventEventFieldPopup::OnStart();
    UIEnterEventFieldDialog* pDlg = FindCliDialog<UIEnterEventFieldDialog>(0x4f00);
    if (pDlg) {
        if (pDlg->FUN_141924630())
            pDlg->vfunc_67();
        pDlg->SetFieldId(m_d0);
        pDlg->FUN_141924680();
    }
}

// @0x140ce2cd0
void GameEventEventFieldPopupCli::vfunc_6()
{
    GameEventEventFieldPopup::vfunc_6();
    UIEnterEventFieldDialog* pDlg = FindCliDialog<UIEnterEventFieldDialog>(0x4f00);
    if (pDlg) {
        if (pDlg->FUN_141924630())
            pDlg->vfunc_67();
    }
}

// ---- GameEventDTRewardCli --------------------------------------------------------------------------------------------

// @0x140ce2d30
GameEvent* FUN_140ce2d30() { return new GameEventDTRewardCli; }

// @0x140ce2d90
CStringW GameEventDTRewardCli::GetTypeName() { return CStringW(L"GameEventDTRewardCli"); }

// @0x140ce2de0
void GameEventDTRewardCli::OnStart()
{
    GameEventDTReward::OnStart();
    UIDTEventDialog* pDlg = FindCliDialog<UIDTEventDialog>(0x4f01);
    if (pDlg) {
        if (pDlg->FUN_141924630() != 0) {
            pDlg->CreateRewardItem(m_spContext);
        } else {
            if (WorldService::GetInstance()->FUN_141bcfbd0() != 0)
                pDlg->FUN_141924680();
            else
                NotifySystem::GetInstance()->RegisterNotify(L"NotifyGameStart",
                    Delegate<void(NotifyObject*)>(this, &GameEventDTRewardCli::OnNotifyGameStart));
        }
    }
}

// @0x140ce2f30
void GameEventDTRewardCli::vfunc_6()
{
    GameEventDTReward::vfunc_6();
    UIDTEventDialog* pDlg = FindCliDialog<UIDTEventDialog>(0x4f01);
    if (pDlg) {
        pDlg->RemoveEvent(GetID());
        if (pDlg->FUN_141924630()) {
            unsigned short nLevel = 0;
            Unk_CliPlayer* pPlayer = (Unk_CliPlayer*)WorldService::GetInstance()->GetLocalPlayer();
            if (pPlayer)
                nLevel = pPlayer->vfunc_78();
            if (((class CUserEventManager*)(void*)(((void*)TSingleton<CUserEventManager>::GetInstance())))->HasDTReward(nLevel) == 0)
                pDlg->vfunc_67();
        }
    }
}

// @0x140ce2ff0
void GameEventDTRewardCli::OnNotifyGameStart(NotifyObject*)
{
    UIDTEventDialog* pDlg = FindCliDialog<UIDTEventDialog>(0x4f01);
    if (pDlg)
        pDlg->FUN_141924680();
}

// ---- GameEventSaleAutoFishingCli / GameEventSaleAutoPlayInstrumentCli ------------------------------------------------

// @0x140ce3030
GameEvent* FUN_140ce3030() { return new GameEventSaleAutoFishingCli; }

// @0x140ce3090
CStringW GameEventSaleAutoFishingCli::GetTypeName() { return CStringW(L"GameEventSaleAutoFishingCli"); }

// @0x140cea070
Unk_SingletonObj* GetSmartPushManager() { return reinterpret_cast<Unk_SingletonObj*>(TSingleton<CSmartPushManager>::s_instance); }

// @0x140ce30e0
void GameEventSaleAutoFishingCli::OnStart()
{
    GameEventSaleAutoFishing::OnStart();
    reinterpret_cast<CSmartPushManager*>(GetSmartPushManager())->FUN_140dd87d0();
}

// @0x140ce3110
void GameEventSaleAutoFishingCli::vfunc_6()
{
    GameEventSaleAutoFishing::vfunc_6();
    reinterpret_cast<CSmartPushManager*>(GetSmartPushManager())->FUN_140dd87d0();
}

// @0x140ce3140
GameEvent* FUN_140ce3140() { return new GameEventSaleAutoPlayInstrumentCli; }

// @0x140ce31a0
CStringW GameEventSaleAutoPlayInstrumentCli::GetTypeName() { return CStringW(L"GameEventSaleAutoPlayInstrumentCli"); }

// @0x140ce31f0
void GameEventSaleAutoPlayInstrumentCli::OnStart()
{
    GameEventSaleAutoPlayInstrument::OnStart();
    reinterpret_cast<CSmartPushManager*>(GetSmartPushManager())->FUN_140dd87d0();
}

// @0x140ce3220
void GameEventSaleAutoPlayInstrumentCli::vfunc_6()
{
    GameEventSaleAutoPlayInstrument::vfunc_6();
    reinterpret_cast<CSmartPushManager*>(GetSmartPushManager())->FUN_140dd87d0();
}

// ---- GameEventAttendGiftCli ------------------------------------------------------------------------------------------

// @0x140ce3250
GameEvent* FUN_140ce3250() { return new GameEventAttendGiftCli; }

// @0x140ce32b0
CStringW GameEventAttendGiftCli::GetTypeName() { return CStringW(L"GameEventAttendGiftCli"); }

// @0x140ce3300
void GameEventAttendGiftCli::OnStart()
{
    GameEventAttendGift::OnStart();
    UIAttendGiftDialog* pDlg = FindDTDialog<UIAttendGiftDialog>(0x4eb8);
    if (pDlg)
        pDlg->AddEvent(MS2Ptr<GameEventAttendGiftCli>(this));
    if ((unsigned)m_i120 > 0) {
        UIDTAttendPopup* pPopup = FindCliDialog<UIDTAttendPopup>(0x4eba);
        if (pPopup)
            pPopup->AddEntry(MS2Ptr<GameEventAttendGiftCli>(this));
    }
}

// @0x140ce33c0
void GameEventAttendGiftCli::vfunc_6()
{
    GameEventAttendGift::vfunc_6();
    UIAttendGiftDialog* pDlg = FindDTDialog<UIAttendGiftDialog>(0x4eb8);
    if (pDlg)
        pDlg->RemoveEvent(MS2Ptr<GameEventAttendGiftCli>(this));
    if ((unsigned)m_i120 > 0) {
        UIDTAttendPopup* pPopup = FindCliDialog<UIDTAttendPopup>(0x4eba);
        if (pPopup)
            pPopup->RemoveEntry(MS2Ptr<GameEventAttendGiftCli>(this));
    }
}

// @0x140ce3480
void GameEventAttendGiftCli::vfunc_10()
{
    m_strName = TSingleton<CServerString>::GetInstance()->GetGameEvent()->GetString(m_strName);
}

// @0x140ce3510
bool GameEventAttendGiftCli::FUN_140ce3510()
{
    if (m_b124)
        return false;
    switch (m_i114) {
    case 1: {
        bool bDefault = false;
        return reinterpret_cast<Unk_AttendTable&>(DAT_143ab2fc0).FUN_140482280(m_i118, bDefault);
    }
    case 3:
        return DAT_143ab2fc0.Has(m_i118) == 0;
    default:
        return true;
    }
}

// @0x140ce35c0
bool GameEventAttendGiftCli::IsCheckedInToday()
{
    CMsTime now(GetServerTime());
    __int64 nDefault = 0;
    __int64 nEnd = DAT_143ab2fc0.GetValue(0x65, GetID(), nDefault);
    if (nEnd == 0)
        return false;
    CMsTime end(nEnd);
    TruncateToDay(*(class CMsTime*)&static_cast<class CMsTime const&>(now));
    TruncateToDay(*(class CMsTime*)&static_cast<class CMsTime const&>(end));
    return now <= end;
}

// @0x140ce3660
unsigned GameEventAttendGiftCli::GetGiftCount() { return (unsigned)m_gifts.GetCount(); }

// @0x140ce3690
unsigned GameEventAttendGiftCli::GetAttendedDays()
{
    int nDefault = 0;
    return reinterpret_cast<Unk_AttendTable&>(DAT_143ab2fc0).GetValue(0x66, GetID(), nDefault);
}

// @0x140ce36d0
int GameEventAttendGiftCli::GetUsablePoints()
{
    int nDefault = 0;
    return reinterpret_cast<Unk_AttendTable&>(DAT_143ab2fc0).GetValue(0x69, GetID(), nDefault);
}

// @0x140ce3710
MS2Ptr<ItemGift> GameEventAttendGiftCli::GetGiftByDay(unsigned nDay)
{
    if (nDay >= GetGiftCount())
        return MS2Ptr<ItemGift>(0);
    return m_gifts.GetAt(nDay);
}

// @0x140ce37a0
CStringW GameEventAttendGiftCli::GetTitleWithPoints()
{
    int nCount;
    if (!m_b125 && (nCount = GetUsablePoints(), 0 < nCount))
        return StringFormat(L"{0}({1})", m_strName, nCount);
    return m_strName;
}

// @0x140ce3850
CStringA GameEventAttendGiftCli::GetDesc() { return m_strDesc; }

// @0x140ce38a0
int GameEventAttendGiftCli::GetPayType() { return m_i100; }

// @0x140ce38c0
unsigned GameEventAttendGiftCli::FUN_140ce38c0() { return m_i104; }

// @0x140ce38e0
__int64 GameEventAttendGiftCli::GetPayCost() { return m_i108; }

// @0x140ce3900
int GameEventAttendGiftCli::GetCouponItemId() { return m_i110; }

// @0x140ce3920
unsigned GameEventAttendGiftCli::FUN_140ce3920()
{
    int nDefault = 0;
    return reinterpret_cast<Unk_LtaTable&>(DAT_143ab2fc0).GetIntValue(0x67, GetID(), nDefault);
}

// @0x140ce3960
int GameEventAttendGiftCli::FUN_140ce3960() { return m_i114; }

// @0x140ce3980
int GameEventAttendGiftCli::FUN_140ce3980() { return m_i118; }

// @0x140ce39a0
int GameEventAttendGiftCli::FUN_140ce39a0()
{
    int nDefault = 0;
    int nTotal = reinterpret_cast<Unk_LtaTable&>(DAT_143ab2fc0).GetIntValue(0x6a, GetID(), nDefault);
#ifndef MS2_GMS2
    nTotal += (int)TSingleton<CMainSystem>::GetInstance()->FUN_141473560();
    return nTotal;
#else   // MS2_GMS2
    return nTotal + (int)TSingleton<CMainSystem>::GetInstance()->FUN_141473560();
#endif  // !MS2_GMS2
}

// @0x140ce3a00
int GameEventAttendGiftCli::FUN_140ce3a00() { return m_i120; }

// @0x140ce3a20
int GameEventAttendGiftCli::FUN_140ce3a20()
{
    unsigned nUsed = FUN_140ce39a0();
    unsigned nMax = FUN_140ce3a00();
    unsigned nLeft;
    if (nUsed < nMax)
        nLeft = nMax - nUsed;
    else
        nLeft = 0;
    return nLeft;
}

// @0x140ce3a80
bool GameEventAttendGiftCli::FUN_140ce3a80() { return m_b125; }

// @0x140ce3aa0
CMsTime GameEventAttendGiftCli::FUN_140ce3aa0() { return m_28; }

// @0x140ce3ae0
CMsTime GameEventAttendGiftCli::GetEndTime()
{
    if (m_i114 == 2) {
        __int64 nTime = ((class CMyCharacter*)(void*)(((void*)GetMyCharacter())))->GetTime(GetID());
        if (nTime != 0)
            return CMsTime(nTime);
    }
    return m_38;
}

// ---- GameEventCashAttendCli ------------------------------------------------------------------------------------------

// @0x140ce3b70
GameEvent* FUN_140ce3b70() { return new GameEventCashAttendCli; }

// @0x140ce3bd0
CStringW GameEventCashAttendCli::GetTypeName() { return CStringW(L"GameEventCashAttendCli"); }

// @0x140ce3c20
void GameEventCashAttendCli::OnStart()
{
    GameEventCashAttend::OnStart();
    UICashAttendDialog* pDlg = FindCliDialog<UICashAttendDialog>(0x4eb9);
    if (pDlg)
        pDlg->AddEvent(MS2Ptr<GameEventCashAttendCli>(this));
}

// @0x140ce3c90
void GameEventCashAttendCli::vfunc_6()
{
    GameEventCashAttend::vfunc_6();
    UICashAttendDialog* pDlg = FindCliDialog<UICashAttendDialog>(0x4eb9);
    if (pDlg)
        pDlg->RemoveEvent(MS2Ptr<GameEventCashAttendCli>(this));
}

// @0x140ce3d00
void GameEventCashAttendCli::vfunc_10()
{
    m_strDesc = TSingleton<CServerString>::GetInstance()->GetGameEvent()->GetString(m_strDesc);
}

// @0x140ce3d90
bool GameEventCashAttendCli::FUN_140ce3d90() { return true; }

// @0x140ce3da0
bool GameEventCashAttendCli::FUN_140ce3da0()
{
    CMsTime now(GetServerTime());
    __int64 nDefault = 0;
    __int64 nEnd = DAT_143ab2fc0.GetValue(0x65, GetID(), nDefault);
    if (nEnd == 0)
        return false;
    CMsTime end(nEnd);
    TruncateToDay(*(class CMsTime*)&static_cast<class CMsTime const&>(now));
    TruncateToDay(*(class CMsTime*)&static_cast<class CMsTime const&>(end));
    return now <= end;
}

// @0x140ce3e40
unsigned GameEventCashAttendCli::GetGroupCount()
{
    if (m_entry == 0)
        return 0;
    return reinterpret_cast<AttendGiftData*>(m_entry.operator->())->GetGroupCount();
}

// @0x140ce3e90
unsigned GameEventCashAttendCli::GetAttendedDays()
{
    int nDefault = 0;
    return reinterpret_cast<Unk_AttendTable&>(DAT_143ab2fc0).GetValue(0x66, GetID(), nDefault);
}

// @0x140ce3ed0
int GameEventCashAttendCli::GetUsablePoints()
{
    int nDefault = 0;
    return reinterpret_cast<Unk_AttendTable&>(DAT_143ab2fc0).GetValue(0x69, GetID(), nDefault);
}

// @0x140ce3f10
CStringW GameEventCashAttendCli::GetEventName()
{
    return TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, m_i4);
}

// @0x140ce3f70
CStringW GameEventCashAttendCli::GetDesc() { return m_strDesc; }

// @0x140ce3fc0
AttendGiftDataGroupPtr GameEventCashAttendCli::GetDayGroup(unsigned nDay)
{
    if (nDay >= GetGroupCount())
        return AttendGiftDataGroupPtr(0);
    return reinterpret_cast<AttendGiftData*>(m_entry.operator->())->GetGroup(nDay);
}

// @0x140ce4050
CMsTime GameEventCashAttendCli::GetBeginTime() { return m_28; }

// @0x140ce4090
CMsTime GameEventCashAttendCli::GetEndTime() { return m_38; }

// ---- GameEventTrafficOptimizerCli ------------------------------------------------------------------------------------

// @0x140ce40d0
GameEvent* FUN_140ce40d0() { return new GameEventTrafficOptimizerCli; }

// @0x140ce4130
CStringW GameEventTrafficOptimizerCli::GetTypeName() { return CStringW(L"GameEventTrafficOptimizerCli"); }

// @0x140ce41d0
void GameEventTrafficOptimizerCli::OnStart()
{
    GameEventTrafficOptimizer::OnStart();
    for (size_t i = 0; i < 7; i++)
        TSingleton<CTrafficOptimizer>::GetInstance()->SetTraffic((unsigned)i, m_values[i]);
}

// @0x140ce4250
void GameEventTrafficOptimizerCli::vfunc_6()
{
    GameEventTrafficOptimizer::vfunc_6();
    for (size_t i = 0; i < 7; i++)
        TSingleton<CTrafficOptimizer>::GetInstance()->SetTraffic((unsigned)i, 0);
}

// @0x140ce42b0
void GameEventTrafficOptimizerCli::vfunc_4(Unk_GEIn* in)
{
    GameEvent::vfunc_4(in);
    for (size_t i = 0; i < 7; i++)
        m_values.Add(MS2_GE_READ_INT(in));
}

// ---- GameEventItemBuffCli --------------------------------------------------------------------------------------------

// @0x140ce4330
GameEvent* FUN_140ce4330() { return new GameEventItemBuffCli; }

// @0x140ce4390
CStringW GameEventItemBuffCli::GetTypeName() { return CStringW(L"GameEventItemBuffCli"); }

// @0x140ce4420
void GameEventItemBuffCli::OnStart()
{
    NotifySystem::GetInstance()->RegisterNotify(L"NotifyGameStart",
        Delegate<void(NotifyObject*)>(this, &GameEventItemBuffCli::ShowReturnUserBuffNotice));
}

// @0x140ce44d0
void GameEventItemBuffCli::vfunc_6()
{
    NotifySystem::GetInstance()->UnregisterNotify(L"NotifyGameStart",
        Delegate<void(NotifyObject*)>(this, &GameEventItemBuffCli::ShowReturnUserBuffNotice));
}

// @0x140ce4580
void GameEventItemBuffCli::ShowReturnUserBuffNotice(NotifyObject*)
{
    if (m_d0 == 0x140) {
        bool bDefault = false;
        if (reinterpret_cast<Unk_AttendTable&>(DAT_143ab2fc0).FUN_140482280(m_d0, bDefault /*GMS2 false*/))
            FUN_1412751b0(GetStringCommonByKey(L"s_event_return_user_item_buff"), 0x14 /*GMS2 0xe*/);
    }
}

// ---- GameEventDungeonExtraRewardCli ----------------------------------------------------------------------------------

// @0x140ce4640
GameEvent* FUN_140ce4640() { return new GameEventDungeonExtraRewardCli; }

// @0x140ce46a0
CStringW GameEventDungeonExtraRewardCli::GetTypeName() { return CStringW(L"GameEventDungeonExtraRewardCli"); }

// @0x140ce46f0
void GameEventDungeonExtraRewardCli::OnStart()
{
    GameEventDungeonExtraReward::OnStart();
    UIDungeonRoomDialog* pDlg = Unk_GetUI<UIDungeonRoomDialog>(0x4ebd);
    if (pDlg)
        pDlg->RefreshReward();
}

// @0x140ce4730
void GameEventDungeonExtraRewardCli::vfunc_6()
{
    GameEventDungeonExtraReward::vfunc_6();
    UIDungeonRoomDialog* pDlg = Unk_GetUI<UIDungeonRoomDialog>(0x4ebd);
    if (pDlg)
        pDlg->RefreshReward();
}

// ---- GameEventMeratMarketNoticeCli -----------------------------------------------------------------------------------

// @0x140ce4770
GameEvent* FUN_140ce4770() { return new GameEventMeratMarketNoticeCli; }

// @0x140ce47d0
CStringW GameEventMeratMarketNoticeCli::GetTypeName() { return CStringW(L"GameEventMeratMarketNoticeCli"); }

// @0x140ce4820
void GameEventMeratMarketNoticeCli::OnStart()
{
    GameEventMeratMarketNotice::OnStart();
    UIMeratMarketDialog* pDlg = FindMeratMarketDialog(0x4ec1);
    if (pDlg) {
        const CStringW* pStr = &m_d0;
        CMeratMarketMan::GetInstance()->SetMarketNotice(*pStr);
        pDlg->UpdateNotice(CMeratMarketMan::GetInstance()->GetMarketNotice());
    }
}

// @0x140ce48c0
void GameEventMeratMarketNoticeCli::vfunc_6()
{
    GameEventMeratMarketNotice::vfunc_6();
    UIMeratMarketDialog* pDlg = FindMeratMarketDialog(0x4ec1);
    if (pDlg) {
        {
            CStringW strEmpty(L"");
            CMeratMarketMan::GetInstance()->SetMarketNotice(strEmpty);
        }
        pDlg->UpdateNotice(CMeratMarketMan::GetInstance()->GetMarketNotice());
    }
}

// ---- GameEventUpdateStringCli ----------------------------------------------------------------------------------------

// @0x140ce4970
GameEvent* FUN_140ce4970() { return new GameEventUpdateStringCli; }

// @0x140ce49d0
CStringW GameEventUpdateStringCli::GetTypeName() { return CStringW(L"GameEventUpdateStringCli"); }

// @0x140ce4a20
void GameEventUpdateStringCli::OnStart()
{
    GameEventUpdateString::OnStart();
    CStringW strXml(m_d0);
    strXml.Trim();
    if (!strXml.IsEmpty()) {
        TiXmlDocument doc;
        if (GetFileSystem()->LoadXmlFromString(&doc, strXml) == 0) {
            MS2_ASSERT_AT(0x271, FALSE);
            return;
        }
        TiXmlElement* pRoot = GetFirstChildElement(&doc);
        if (pRoot == 0) {
            MS2_ASSERT_AT(0x278, FALSE);
            return;
        }
        TiXmlElement* pStringCommon = ((class TiXmlElement*)((class Unk_XmlNode*)(pRoot))->FirstChild("stringCommon"));
        if (pStringCommon != 0)
            FUN_140ce4c60(pStringCommon);
        TiXmlElement* pItemDesc = ((class TiXmlElement*)((class Unk_XmlNode*)(pRoot))->FirstChild("itemDescription"));
        if (pItemDesc != 0)
            FUN_140ce4c90(pItemDesc);
        TiXmlElement* pAddDesc = ((class TiXmlElement*)((class Unk_XmlNode*)(pRoot))->FirstChild("additionalDescription"));
        if (pAddDesc != 0)
            FUN_140ce4cc0(pAddDesc);
        TiXmlElement* pSkillDesc = ((class TiXmlElement*)((class Unk_XmlNode*)(pRoot))->FirstChild("skillDescription"));
        if (pSkillDesc != 0)
            FUN_140ce4cf0(pSkillDesc);
        TiXmlElement* pMailContent = ((class TiXmlElement*)((class Unk_XmlNode*)(pRoot))->FirstChild("systemMailContent"));
        if (pMailContent != 0)
            LoadSystemMailContent(pMailContent);
    }
}

// @0x140ce4c50
void GameEventUpdateStringCli::vfunc_6() {}

// @0x140ce4c60
void GameEventUpdateStringCli::FUN_140ce4c60(TiXmlElement* pElem) { TSingleton<CommonString>::GetInstance()->LoadStrings(pElem); }

// @0x140ce4c90
void GameEventUpdateStringCli::FUN_140ce4c90(TiXmlElement* pElem) { ((CStringTable*)TSingleton<CStringTable>::GetInstance())->LoadItemDescriptions(pElem); }

// @0x140ce4cc0
void GameEventUpdateStringCli::FUN_140ce4cc0(TiXmlElement* pElem) { ((CStringTable*)TSingleton<CStringTable>::GetInstance())->LoadLevelDescriptions(pElem); }

// @0x140ce4cf0
void GameEventUpdateStringCli::FUN_140ce4cf0(TiXmlElement* pElem) { ((CStringTable*)TSingleton<CStringTable>::GetInstance())->LoadSkillDescriptions(pElem); }

// @0x140ce4d20
void GameEventUpdateStringCli::LoadSystemMailContent(TiXmlElement* pElem) { FUN_140851c40(pElem); }

// ---- GameEventWorldmapIconCli ----------------------------------------------------------------------------------------

// @0x140ce4d50
GameEvent* FUN_140ce4d50() { return new GameEventWorldmapIconCli; }

// @0x140ce4db0
CStringW GameEventWorldmapIconCli::GetTypeName() { return CStringW(L"GameEventWorldmapIconCli"); }

// @0x140ce4e00
void GameEventWorldmapIconCli::OnStart()
{
    TiXmlDocument doc;
    if (GetFileSystem()->LoadXmlFromString(&doc, m_d0) == 0) {
        MS2_ASSERT_AT(0x2c1, FALSE);
        return;
    }
    TiXmlElement* pRoot = GetFirstChildElement(&doc);
    if (pRoot == 0) {
        MS2_ASSERT_AT(0x2c8, FALSE);
        return;
    }
    for (TiXmlElement* pIcon = ((class TiXmlElement*)((class Unk_XmlNode*)(pRoot))->FirstChild("v")); pIcon != 0; pIcon = ((class TiXmlElement*)((class Unk_XmlNode*)(pIcon))->NextSibling("v"))) {
        MS2Ptr<EventIconInfo> spInfo(new EventIconInfo);
        if (spInfo->Load(pIcon) == 0)
            continue;
        ((class WorldMapManager*)GetWorldMapManager())->SetEventIconInfo(spInfo->m_nFieldId, spInfo);
    }
}

// @0x140ce5010
void GameEventWorldmapIconCli::vfunc_6()
{
    TiXmlDocument doc;
    if (GetFileSystem()->LoadXmlFromString(&doc, m_d0) == 0) {
        MS2_ASSERT_AT(0x2db, FALSE);
        return;
    }
    TiXmlElement* pRoot = GetFirstChildElement(&doc);
    if (pRoot == 0) {
        MS2_ASSERT_AT(0x2e2, FALSE);
        return;
    }
    for (TiXmlElement* pIcon = ((class TiXmlElement*)((class Unk_XmlNode*)(pRoot))->FirstChild("v")); pIcon != 0; pIcon = ((class TiXmlElement*)((class Unk_XmlNode*)(pIcon))->NextSibling("v"))) {
        MS2Ptr<EventIconInfo> spInfo(new EventIconInfo);
        if (spInfo->Load(pIcon) == 0)
            continue;
        ((class WorldMapManager*)GetWorldMapManager())->RemoveEventIconInfo(spInfo->m_nFieldId);
    }
}

// ---- GameEventStringBoardCli -----------------------------------------------------------------------------------------

// @0x140ce51e0
GameEvent* FUN_140ce51e0() { return new GameEventStringBoardCli; }

// @0x140ce5240
CStringW GameEventStringBoardCli::GetTypeName() { return CStringW(L"GameEventStringBoardCli"); }

// @0x140ce5290
void GameEventStringBoardCli::OnStart()
{
    CStringW strText;
    if (m_nId != 0)
        strText = TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x40, m_nId);
    else
        strText = m_80;
    if (!strText.IsEmpty())
        CGameRule::GetInstance()->FUN_14047d820(GetID(), strText);
}

// @0x140ce5380
void GameEventStringBoardCli::vfunc_6() { CGameRule::GetInstance()->FUN_14047d900(GetID()); }

// ---- GameEventSnowmanCli ---------------------------------------------------------------------------------------------

// @0x140ce53c0
GameEvent* FUN_140ce53c0() { return new GameEventSnowmanCli; }

// @0x140ce5420
CStringW GameEventSnowmanCli::GetTypeName() { return CStringW(L"GameEventSnowmanCli"); }

// @0x140ce5470
void GameEventSnowmanCli::OnStart()
{
    GameEventSnowman::OnStart();
    UISnowmanEventDialog* pDlg = FindCliDialog<UISnowmanEventDialog>(0x4f5d);
    if (pDlg) {
        pDlg->FUN_140e96a90(m_e0);
        if (pDlg->FUN_141924630() == 0) {
            if (WorldService::GetInstance()->FUN_141bcfbd0() != 0)
                pDlg->FUN_141924680();
            else
                NotifySystem::GetInstance()->RegisterNotify(L"NotifyGameStart",
                    Delegate<void(NotifyObject*)>(this, &GameEventSnowmanCli::OnGameStarted));
        }
    }
}

// @0x140ce55a0
void GameEventSnowmanCli::vfunc_6()
{
    GameEventSnowman::vfunc_6();
    UISnowmanEventDialog* pDlg = FindCliDialog<UISnowmanEventDialog>(0x4f5d);
    if (pDlg) {
        if (pDlg->FUN_141924630())
            pDlg->vfunc_67();
    }
    NotifySystem::GetInstance()->UnregisterNotify(L"NotifyGameStart",
        Delegate<void(NotifyObject*)>(this, &GameEventSnowmanCli::OnGameStarted));
}

// @0x140ce56a0
void GameEventSnowmanCli::OnGameStarted(NotifyObject*)
{
    UISnowmanEventDialog* pDlg = FindCliDialog<UISnowmanEventDialog>(0x4f5d);
    if (pDlg)
        pDlg->FUN_141924680();
}

// ---- GameEventRpsCli -------------------------------------------------------------------------------------------------

// @0x140ce56e0
GameEvent* FUN_140ce56e0() { return new GameEventRpsCli; }

// @0x140ce5740
CStringW GameEventRpsCli::GetTypeName() { return CStringW(L"GameEventRpsCli"); }

// @0x140ce5790
void GameEventRpsCli::OnStart()
{
    MS2Ptr<RpsGameData> spData(new RpsGameData());
    TiXmlDocument doc;
    if (GetFileSystem()->LoadXmlFromString(&doc, m_d0->m_strTitle) == 0) {
        MS2_ASSERT_AT(0x33e, 0);
        return;
    }
    TiXmlElement* pRoot = GetFirstChildElement(&doc);
    if (pRoot == 0) {
        MS2_ASSERT_AT(0x345, 0);
        return;
    }
    if (!spData->Load(pRoot)) {
        MS2_ASSERT_AT(0x34b, 0);
        return;
    }
    m_d0->m_spGameData = spData;
    GameEventRps::OnStart();
}

// @0x140ce5990
void GameEventRpsCli::vfunc_6()
{
    GameEventRps::vfunc_6();
    UIRpsEventDialog* pDlg = FindCliDialog<UIRpsEventDialog>(0x4f5f);
    if (pDlg && pDlg->FUN_141924630() != 0)
        pDlg->vfunc_67();
    Unk_CliPlayer* pPlayer = (Unk_CliPlayer*)WorldService::GetInstance()->GetLocalPlayer();
    if (pPlayer == 0)
        return;
    switch (pPlayer->GetCurStateId()) {
    case 0x3c:
        pPlayer->vfunc_59(1, 0, 0, 0);
        break;
    case 0x3b: {
        Unk_CliStateObj* pObj = (Unk_CliStateObj*)pPlayer->FUN_14166ccb0();
        if (pObj && pObj->GetBannerId() == 1)
            pPlayer->vfunc_59(1, 0, 0, 0);
        break;
    }
    }
}

// ---- GameEventCoupleDanceCli -----------------------------------------------------------------------------------------

// @0x140ce5aa0
GameEvent* FUN_140ce5aa0() { return new GameEventCoupleDanceCli; }

// @0x140ce5b00
CStringW GameEventCoupleDanceCli::GetTypeName() { return CStringW(L"GameEventCoupleDanceCli"); }

// @0x140ce5b50
void GameEventCoupleDanceCli::OnStart()
{
    GameEventCoupleDance::OnStart();
    UICoupleDanceEventDialog* pDlg = FindCoupleDanceEventDialog(0x4f71);
    if (pDlg != 0) {
        ((class GameEventUserValueManager*)GetGameEventUserValueManager())->RegisterListener(0x834, Delegate<void(GameEventVariable*)>(pDlg, reinterpret_cast<Unk_CliCoupleFn>(&UICoupleDanceEventDialog::FUN_140bfe1a0)));
        ((class GameEventUserValueManager*)GetGameEventUserValueManager())->RegisterListener(0x835, Delegate<void(GameEventVariable*)>(pDlg, reinterpret_cast<Unk_CliCoupleFn>(&UICoupleDanceEventDialog::FUN_140bfe1a0)));
    }
}

// MS2-FUNCTIONAL: the dialog's member pointer is 16 bytes in the exe (the real dialog has a second base the header lacks)
// @0x140ce5ca0
void GameEventCoupleDanceCli::vfunc_6()
{
    GameEventCoupleDance::vfunc_6();
    UICoupleDanceEventDialog* pDlg = FindCoupleDanceEventDialog(0x4f71);
    if (pDlg != 0) {
        ((class GameEventUserValueManager*)GetGameEventUserValueManager())->UnregisterListener(0x834, Delegate<void(GameEventVariable*)>(pDlg, reinterpret_cast<Unk_CliCoupleFn>(&UICoupleDanceEventDialog::FUN_140bfe1a0)));
        ((class GameEventUserValueManager*)GetGameEventUserValueManager())->UnregisterListener(0x835, Delegate<void(GameEventVariable*)>(pDlg, reinterpret_cast<Unk_CliCoupleFn>(&UICoupleDanceEventDialog::FUN_140bfe1a0)));
        if (pDlg->FUN_141924630() != 0)
            pDlg->vfunc_67();
    }
    Unk_CliPlayer* pPlayer = (Unk_CliPlayer*)WorldService::GetInstance()->GetLocalPlayer();
    if (pPlayer == 0)
        return;
    switch (pPlayer->GetCurStateId()) {
    case 0x45:
        pPlayer->vfunc_59(1, 0, 0, 0);
        break;
    case 0x3b: {
        Unk_CliStateObj* pObj = (Unk_CliStateObj*)pPlayer->FUN_14166ccb0();
        if (pObj && pObj->GetBannerId() == 2)
            pPlayer->vfunc_59(1, 0, 0, 0);
        break;
    }
    }
}

// ---- GameEventCustomTriggerStringCli ---------------------------------------------------------------------------------

// @0x140ce5ed0
GameEvent* FUN_140ce5ed0() { return new GameEventCustomTriggerStringCli; }

// @0x140ce5f30
CStringW GameEventCustomTriggerStringCli::GetTypeName() { return CStringW(L"GameEventCustomTriggerStringCli"); }

// @0x140ce5f80
void GameEventCustomTriggerStringCli::OnStart()
{
    GameEventCustomTriggerString::OnStart();
    for (POSITION pos = m_d0.GetHeadPosition(); pos != 0; m_d0.GetNext(pos)) {
        CStringW strText = TSingleton<CServerString>::GetInstance()->GetGameEvent()->GetString(m_d0.GetValueAt(pos));
        ((class CServerStringGroup*)(class Unk_CliCustomStr*)(((class Unk_CliCustomStr*)((class Unk_PatchTextOwner*)(class Unk_CliTextMgr*)((Unk_CliTextMgr*)reinterpret_cast<Unk_SingletonObj*>(TSingleton<CServerString>::GetInstance())))->FUN_140a87690())))->SetString(m_d0.GetKeyAt(pos), strText);
    }
}

// @0x140ce6080
void GameEventCustomTriggerStringCli::vfunc_6()
{
    GameEventCustomTriggerString::vfunc_6();
    for (POSITION pos = m_d0.GetHeadPosition(); pos != 0; m_d0.GetNext(pos)) {
        ((class CServerStringGroup*)(class Unk_CliCustomStr*)(((class Unk_CliCustomStr*)((class Unk_PatchTextOwner*)(class Unk_CliTextMgr*)((Unk_CliTextMgr*)reinterpret_cast<Unk_SingletonObj*>(TSingleton<CServerString>::GetInstance())))->FUN_140a87690())))->RemoveString(m_d0.GetKeyAt(pos));
    }
}

// ---- GameEventBurningLevelupCli --------------------------------------------------------------------------------------

class Unk_MyPCBurningEvent : public CPtred {};
class Unk_CliMcPackets
{
public:
    void FUN_140da5180(int nOp, Delegate<void(CInPacket&)> handler);
    void FUN_140da51e0(int nOp, Delegate<void(CInPacket&)> handler);
};
class Unk_140bccd50* GetPacketHandlerManager();   // C3: was FUN_140bccd50
void FUN_140710590(COutPacket&);

class Unk_CliPktBody
{
public:
    virtual void vfunc_0();
    virtual unsigned char GetType();
    virtual void vfunc_2();
    virtual int GetId();
};
// the packet reader body sits at +8 (the exe calls it through a member, not a base subobject; called as (&pkt.m_body)-> so clang-cl keeps the virtual call)
struct Unk_CliPkt { void* m_pad; Unk_CliPktBody m_body; };

// @0x140ce6120
GameEvent* FUN_140ce6120() { return new GameEventBurningLevelupCli; }

// @0x140ce6180
CStringW GameEventBurningLevelupCli::GetTypeName() { return CStringW(L"GameEventBurningLevelupCli"); }

MS2Ptr<CMsgBoxData> CreateMessageBox(int nType, CStringW text, void* pListener, CStringW tag);
void FUN_140d73c60(MS2Ptr<CMsgBoxData> box);
CStringW GetStringCommonByKey(const CStringW& str);

class NotifyChangeMyLevel : public NotifyObject
{
public:
    virtual ~NotifyChangeMyLevel() = default;
    virtual CStringW GetTypeName();
    unsigned short m_nLevel;
    unsigned short m_nOldLevel;
};

typedef void (GameEventBurningLevelupCli::*Unk_CliBurnPktFn)(CInPacket&);

// @0x140ce61d0
void GameEventBurningLevelupCli::OnStart()
{
    GameEventBurningLevelup::OnStart();
    UIBurningEventWidgetDialog* pDlg = FindCliDialog<UIBurningEventWidgetDialog>(0x4f6a);
    if (pDlg)
        pDlg->SetEvent(MS2Ptr<Unk_MyPCBurningEvent>(reinterpret_cast<Unk_MyPCBurningEvent*>(this)));
    ((class PacketHandlerManager*)GetPacketHandlerManager())->RegisterHandler(0xf7,
        Delegate<void(CInPacket&)>(this, reinterpret_cast<Unk_CliBurnPktFn>(&GameEventBurningLevelupCli::FUN_140ce7250)));
    NotifySystem::GetInstance()->RegisterNotify(L"NotifyChangeMyLevel",
        Delegate<void(NotifyObject*)>(this, &GameEventBurningLevelupCli::vfunc_10));
}

// @0x140ce6360
void GameEventBurningLevelupCli::vfunc_6()
{
    GameEventBurningLevelup::vfunc_6();
    UIBurningEventWidgetDialog* pDlg = FindCliDialog<UIBurningEventWidgetDialog>(0x4f6a);
    if (pDlg)
        pDlg->SetEvent(MS2Ptr<Unk_MyPCBurningEvent>(0));
    ((class PacketHandlerManager*)GetPacketHandlerManager())->UnregisterHandler(0xf7,
        Delegate<void(CInPacket&)>(this, reinterpret_cast<Unk_CliBurnPktFn>(&GameEventBurningLevelupCli::FUN_140ce7250)));
    NotifySystem::GetInstance()->UnregisterNotify(L"NotifyChangeMyLevel",
        Delegate<void(NotifyObject*)>(this, &GameEventBurningLevelupCli::vfunc_10));
}

// @0x140ce64e0
bool GameEventBurningLevelupCli::FUN_140ce64e0(short nLevel)
{
    if (m_d0 == 0)
        return false;
    __int64 b0 = 0;
    unsigned __int64 r = reinterpret_cast<Unk_AttendTable&>(DAT_143ab2fc0).FUN_140c5af20 /*GMS2 .GetUserIdHere*/(2000, m_d0->m_eventId, b0);
    if (r != DAT_143ab2828)
        return false;
#ifndef MS2_GMS2
    __int64 q = 0;
    __int64 s = DAT_143ab2fc0.GetValue(0x7d1, m_d0->m_eventId, q);
#else   // MS2_GMS2
    __int64 s = reinterpret_cast<Unk_AttendTable&>(DAT_143ab2fc0).GetInt64Here(0x7d1, m_d0->m_eventId, 0);
#endif  // !MS2_GMS2
    if (s != 0)
        return false;
    return (unsigned short)nLevel == (unsigned short)m_d0->m_equipNametagSymbolId;
}

// ---- GameEventLongTermAttendGiftCli ----------------------------------------------------------------------------------

// @0x140ce7870
GameEvent* FUN_140ce7870() { return new GameEventLongTermAttendGiftCli; }

// @0x140ce78d0
CStringW GameEventLongTermAttendGiftCli::GetTypeName() { return CStringW(L"GameEventLongTermAttendGiftCli"); }

// @0x140ce7920
void GameEventLongTermAttendGiftCli::OnStart()
{
    GameEventLongTermAttendGift::OnStart();
    COutPacket packet(static_cast<int>(SendOp::EventReward), 0);
    packet.WriteUInt8(0x1b);
    FUN_140710590(packet);
}

// @0x140ce7980
void GameEventLongTermAttendGiftCli::vfunc_6()
{
    GameEventLongTermAttendGift::vfunc_6();
    CUIService::GetInstance()->CloseDialog((eUIClassID)0x4f98);
}

// @0x140ce65f0
void GameEventBurningLevelupCli::vfunc_10(NotifyObject* pNotify)
{
    NotifyChangeMyLevel* pChg = dynamic_cast<NotifyChangeMyLevel*>(pNotify);
    if (pChg == 0)
        return;
    if (m_d0 == 0)
        return;
    if (!(pChg->m_nLevel > pChg->m_nOldLevel))
        return;
    if (m_d0->m_8c == 0 || m_d0->m_spJumpingItem == 0)
        return;
    __int64 b0 = 0;
    unsigned __int64 r = reinterpret_cast<Unk_AttendTable&>(DAT_143ab2fc0).FUN_140c5af20(2000, m_d0->m_eventId, b0);
    if (r != DAT_143ab2828)
        return;
    if (pChg->m_nLevel < m_d0->m_8c) {
#ifndef MS2_GMS2
        __int64 q = 0;
        __int64 v = DAT_143ab2fc0.GetValue(0x7d3, m_d0->m_eventId, q);
#else   // MS2_GMS2
        __int64 v = reinterpret_cast<Unk_AttendTable&>(DAT_143ab2fc0).GetInt64(0x7d3, m_d0->m_eventId, 0);
#endif  // !MS2_GMS2
        if (v == 0)
            return;
        MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(0x2a, StringFormat(GetStringCommonByKey(m_d0->m_jumpingItemNotifyStringKey)), 0, L"");
#ifndef MS2_GMS2
        if (spBox == 0)
            return;
#else   // MS2_GMS2
        if (spBox != 0)
        {
#endif  // !MS2_GMS2
        spBox->SetButtonPreset(3);
        if (m_d0->m_spJumpingItem.get()) {
            MS2Ptr<CMsgBoxDataItem> spData(new CMsgBoxDataItem());
            {
                MS2Ptr<CItem> spItem(new CItem());
                ((CItem*)spItem)->FUN_140523c40(m_d0->m_spJumpingItem->vfunc_o18_0(), m_d0->m_spJumpingItem->vfunc_o18_1(), 0);
                ((CItem*)spItem)->SetCountClamped(m_d0->m_spJumpingItem->vfunc_o18_2());
                spData->SetName(((CItem*)spItem)->FUN_140527b10(), true, ((CItem*)spItem)->GetRarity());
                spData->m_spItem = spItem;
                spData->m_nCount = ((CItem*)spItem)->GetCount();
                spData->m_48 = 0x411;
            }
            spBox->SetItem(spData);
        }
        FUN_140d73c60(spBox);

#ifdef MS2_GMS2
        }
#endif  // MS2_GMS2
    } else if (pChg->m_nOldLevel < m_d0->m_8c && pChg->m_nLevel >= m_d0->m_8c) {
        MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(0x2a, StringFormat(GetStringCommonByKey(m_d0->m_jumpingCompleteStringKey)), 0, L"");
#ifndef MS2_GMS2
        if (spBox == 0)
            return;
#else   // MS2_GMS2
        if (spBox != 0)
        {
#endif  // !MS2_GMS2
        spBox->SetButtonPreset(3);
        if (!m_d0->m_rewardItems.empty()) {
            MS2Ptr<CMsgBoxDataItem> spData(new CMsgBoxDataItem());
            {
                MS2Ptr<CItem> spItem(new CItem());
                ((CItem*)spItem)->FUN_140523c40(m_d0->m_rewardItems.begin()->vfunc_o18_0(), m_d0->m_rewardItems.begin()->vfunc_o18_1(), 0);
                ((CItem*)spItem)->SetCountClamped(m_d0->m_rewardItems.begin()->vfunc_o18_2());
                spData->SetName(((CItem*)spItem)->FUN_140527b10(), true, ((CItem*)spItem)->GetRarity());
                spData->m_spItem = spItem;
                spData->m_nCount = ((CItem*)spItem)->GetCount();
                spData->m_48 = 0x411;
            }
            spBox->SetItem(spData);
        }
        FUN_140d73c60(spBox);

#ifdef MS2_GMS2
        }
#endif  // MS2_GMS2
    }
}

// @0x140ce7250
void GameEventBurningLevelupCli::FUN_140ce7250(Unk_CliPkt& pkt)
{
    if (m_d0 == 0)
        return;
    unsigned char nType = (&pkt.m_body)->GetType();
    if (nType == 0x0f) {
        UIBurningEventWidgetDialog* pDlg = FindCliDialog<UIBurningEventWidgetDialog>(0x4f6a);
        if (pDlg)
            pDlg->FUN_140c5a100(&pkt);
    } else if (nType == 0x11) {
        int nId = (&pkt.m_body)->GetId();
        if ((int)m_d0->m_eventId != nId)
            return;
        if (m_d0->m_jumpingItemNotifyStringKey.IsEmpty())
            return;
        MS2Ptr<CMsgBoxData> spBox = CreateMessageBox(0x2a, StringFormat(GetStringCommonByKey(m_d0->m_jumpingItemNotifyStringKey)), 0, L"");
        if (spBox == 0)
            return;
        spBox->SetButtonPreset(3);
        if (m_d0->m_spJumpingItem.get()) {
            MS2Ptr<CMsgBoxDataItem> spData(new CMsgBoxDataItem());
            {
                MS2Ptr<CItem> spItem(new CItem());
                ((CItem*)spItem)->FUN_140523c40(m_d0->m_spJumpingItem->vfunc_o18_0(), m_d0->m_spJumpingItem->vfunc_o18_1(), 0);
                ((CItem*)spItem)->SetCountClamped(m_d0->m_spJumpingItem->vfunc_o18_2());
                spData->SetName(((CItem*)spItem)->FUN_140527b10(), true, ((CItem*)spItem)->GetRarity());
                spData->m_spItem = spItem;
                spData->m_nCount = ((CItem*)spItem)->GetCount();
                spData->m_48 = 0x411;
            }
            spBox->SetItem(spData);
        }
        FUN_140d73c60(spBox);
    }
}

// ---- constructors ----------------------------------------------------------------------------------------------------

// @0x140ce8dd0
EventIconInfo::EventIconInfo() : m_nFieldId(0), m_nOffsetX(0), m_nOffsetY(0), m_fScale(1.0f) {}

// @0x140ce4180
GameEventTrafficOptimizerCli::GameEventTrafficOptimizerCli() {}

// @0x140ce43e0
GameEventItemBuffCli::GameEventItemBuffCli() {}

// @0x140ce8e60
GameEventAttendGiftCli::GameEventAttendGiftCli() {}

// @0x140ce8e90
GameEventBurningLevelupCli::GameEventBurningLevelupCli() {}

// @0x140ce8ec0
GameEventCashAttendCli::GameEventCashAttendCli() {}

// @0x140ce8ef0
GameEventCoupleDanceCli::GameEventCoupleDanceCli() {}

// @0x140ce8f20
GameEventCustomTriggerStringCli::GameEventCustomTriggerStringCli() {}

// @0x140ce8f50
GameEventDTRewardCli::GameEventDTRewardCli() {}

// @0x140ce8f80
GameEventDungeonExtraRewardCli::GameEventDungeonExtraRewardCli() {}

// @0x140ce8fb0
GameEventEventFieldPopupCli::GameEventEventFieldPopupCli() {}

// @0x140ce8fe0
GameEventGameMenuPopupCli::GameEventGameMenuPopupCli() {}

// @0x140ce9010
GameEventLongTermAttendGiftCli::GameEventLongTermAttendGiftCli() {}

// @0x140ce9040
GameEventMeratMarketNoticeCli::GameEventMeratMarketNoticeCli() {}

// @0x140ce9070
GameEventOntimeCli::GameEventOntimeCli() {}

// @0x140ce90a0
GameEventRpsCli::GameEventRpsCli() {}

// @0x140ce90d0
GameEventSaleAutoFishingCli::GameEventSaleAutoFishingCli() {}

// @0x140ce9100
GameEventSaleAutoPlayInstrumentCli::GameEventSaleAutoPlayInstrumentCli() {}

// @0x140ce9130
GameEventSnowmanCli::GameEventSnowmanCli() {}

// @0x140ce9160
GameEventStringBoardCli::GameEventStringBoardCli() {}

// @0x140ce9190
GameEventUpdateStringCli::GameEventUpdateStringCli() {}

// @0x140ce91c0
GameEventWorldmapIconCli::GameEventWorldmapIconCli() {}


// ---- dynamic initializers (.text$di) --------------------------------------------------------------------------------

#ifndef MS2_HOOK_DLL
static ClassObjectRegistrar s_regAttendGift(L"GameEventAttendGiftCli", (ClassObjectCreateFn)FUN_140ce3250);
static ClassObjectRegistrar s_regBurningLevelup(L"GameEventBurningLevelupCli", (ClassObjectCreateFn)FUN_140ce6120);
static ClassObjectRegistrar s_regCashAttend(L"GameEventCashAttendCli", (ClassObjectCreateFn)FUN_140ce3b70);
static ClassObjectRegistrar s_regCoupleDance(L"GameEventCoupleDanceCli", (ClassObjectCreateFn)FUN_140ce5aa0);
static ClassObjectRegistrar s_regCustomTriggerString(L"GameEventCustomTriggerStringCli", (ClassObjectCreateFn)FUN_140ce5ed0);
static ClassObjectRegistrar s_regDTReward(L"GameEventDTRewardCli", (ClassObjectCreateFn)FUN_140ce2d30);
static ClassObjectRegistrar s_regDungeonExtraReward(L"GameEventDungeonExtraRewardCli", (ClassObjectCreateFn)FUN_140ce4640);
static ClassObjectRegistrar s_regEventFieldPopup(L"GameEventEventFieldPopupCli", (ClassObjectCreateFn)FUN_140ce2ba0);
static ClassObjectRegistrar s_regGameMenuPopup(L"GameEventGameMenuPopupCli", (ClassObjectCreateFn)FUN_140ce29f0);
static ClassObjectRegistrar s_regItemBuff(L"GameEventItemBuffCli", (ClassObjectCreateFn)FUN_140ce4330);
static ClassObjectRegistrar s_regLongTermAttendGift(L"GameEventLongTermAttendGiftCli", (ClassObjectCreateFn)FUN_140ce7870);
static ClassObjectRegistrar s_regMeratMarketNotice(L"GameEventMeratMarketNoticeCli", (ClassObjectCreateFn)FUN_140ce4770);
static ClassObjectRegistrar s_regOntime(L"GameEventOntimeCli", (ClassObjectCreateFn)FUN_140ce27f0);
static ClassObjectRegistrar s_regRps(L"GameEventRpsCli", (ClassObjectCreateFn)FUN_140ce56e0);
static ClassObjectRegistrar s_regSaleAutoFishing(L"GameEventSaleAutoFishingCli", (ClassObjectCreateFn)FUN_140ce3030);
static ClassObjectRegistrar s_regSaleAutoPlayInstrument(L"GameEventSaleAutoPlayInstrumentCli", (ClassObjectCreateFn)FUN_140ce3140);
static ClassObjectRegistrar s_regSnowman(L"GameEventSnowmanCli", (ClassObjectCreateFn)FUN_140ce53c0);
static ClassObjectRegistrar s_regStringBoard(L"GameEventStringBoardCli", (ClassObjectCreateFn)FUN_140ce51e0);
static ClassObjectRegistrar s_regTrafficOptimizer(L"GameEventTrafficOptimizerCli", (ClassObjectCreateFn)FUN_140ce40d0);
static ClassObjectRegistrar s_regUpdateString(L"GameEventUpdateStringCli", (ClassObjectCreateFn)FUN_140ce4970);
static ClassObjectRegistrar s_regWorldmapIcon(L"GameEventWorldmapIconCli", (ClassObjectCreateFn)FUN_140ce4d50);

// Header statics (the same sort-name tables as header_statics_a.h plus the grid column names).
static CStringA s_sortNames8A[] = {"None", "Buy", "PriceLow", "PriceHigh", "Create", "ChartOrder", "BuyTotal", "EnumEnd"};
static CString s_strSortTypeNames[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static CString s_strSkill = "skill";
static CString s_strStun = "stun";
static Unk_1402a9d70 s_unk1402a9d70(17, 0.75f, 0.25f, 2.25f, 10);
static CString s_strJobCode = "jobCode";
static CString s_strSortValue = "sortValue";
static CString s_strTabIndex = "tabIndex";

#ifdef MS2_GMS2
#include "ms2/placeholder/marketslotstatics_gms2.h"   // the eight slot names behind them
#endif  // MS2_GMS2
static CStringA s_sortNames8B[] = {"None", "Buy", "PriceLow", "PriceHigh", "Create", "ChartOrder", "BuyTotal", "EnumEnd"};
static CString s_strSortTypeNames2[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
#endif

// ---- smart-pointer glue ----------------------------------------------------------------------------------------------

// C3: 0x140c07070 (was the free FUN_140c07070) is MS2Ptr<GameEventAttendGiftCli>::AddRef
// @0x140ce8d10
template <> MS2Ptr<GameEventAttendGiftCli>::MS2Ptr(GameEventAttendGiftCli* p /*GMS2 p, int bAddRef*/)
{
    m_p = p;
    AddRef();
}

// @0x140cea090
int EventIconInfo::Load(TiXmlElement* pElem)
{
    XmlGetAttr((class TiXmlElement*)(pElem), "fieldID", m_nFieldId);
    XmlGetAttr((class TiXmlElement*)(pElem), "iconFrame", m_strIconFrame);
    XmlGetAttr((class TiXmlElement*)(pElem), "eventStr", m_strEventStr);
    XmlGetAttr((class TiXmlElement*)(pElem), "offsetX", m_nOffsetX);
    XmlGetAttr((class TiXmlElement*)(pElem), "offsetY", m_nOffsetY);
    XmlGetAttr((class TiXmlElement*)(pElem), "scale", m_fScale);
    return m_nFieldId != 0;
}

// @0x140ce8ce0
#ifndef MS2_GMS2
template MS2Ptr<CMsgBoxDataItem>::MS2Ptr(CMsgBoxDataItem*);
#else   // MS2_GMS2
template MS2Ptr<CMsgBoxDataItem>::MS2Ptr(CMsgBoxDataItem*, int);
#endif  // !MS2_GMS2

// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142ca44b0-0x142ca4570 .text$yd
// Atexit thunks of this unit's statics (gap2 yd sweep, yd2).
// MS2-RANGE: 0x142ca4450-0x142ca44b0 .text$yd
// MS2-RANGE: 0x142ca4570-0x142ca45d0 .text$yd
// MS2-PIN: ?vfunc_1@?$DelegateImpl@U?$pair@PEAVGameEventItemBuffCli@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x140cea4c0 ; la1: its vftable slot +0x8 holds 0x140cea4c0 (the three Clone copies were rotated)
// MS2-PIN: ?vfunc_1@?$DelegateImpl@U?$pair@PEAVGameEventBurningLevelupCli@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x140cea400 ; la1: its vftable slot +0x8 holds 0x140cea400 (the three Clone copies were rotated)
// MS2-PIN: ?vfunc_1@?$DelegateImpl@U?$pair@PEAVGameEventDTRewardCli@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEBAPEAVDelegateImplBase@2@XZ 0x140cea460 ; la1: its vftable slot +0x8 holds 0x140cea460 (the three Clone copies were rotated)
// MS2-PIN: ??1?$DelegateImpl@U?$pair@PEAVGameEventBurningLevelupCli@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEAA@XZ 0x140ce9330 ; gp1: by its exe callers
// MS2-PIN: ??1?$DelegateImpl@U?$pair@PEAVGameEventDTRewardCli@@P81@EAAXPEAVNotifyObject@@@Z@std@@@?$Delegate@$$A6AXPEAVNotifyObject@@@Z@@UEAA@XZ 0x140ce9350 ; gp1: by its exe callers
