// uiminimapentity.h - the minimap window (UIMinimapDialog, RTTI .?AVUIMinimapDialog@@, UI id 0x4e29, swf "MinimapDialog")
// and its marker classes (UIMinimapEntity and the Proxy / ProxyPortal / BuddyHome / MapObject / Taxi / Storm / Ping
// subclasses). Owning unit ?\uiminimapentity.cpp (client\ms2, 0x141a30f30..0x141a517d0). Header name assumed from the
// unit name. Layouts from the constructors/destructors; method names follow the v2525 snapshot's inferred names
// (work/ext/v2525 include/ms2/client/UIMinimap*.h) where given, FUN_<va> otherwise.
#pragma once

#include <afx.h>
#include <atlcoll.h>

#include <efd/Point3.h>
#include <efd/SmartPointer.h>

// Source of the s_strNoIcon initializer (uiminimapentity.cpp). The exe copies the anonymous s_strEmptyIcon ("empty") before
// that string's own initializer runs; in the hook DLL the copy reads the still-zero CString and faults in DllMain
// (mfc140 CloneData at -0x18, hk1 2026-10-20), so the DLL build copies a fresh "empty" instead.
#ifdef MS2_HOOK_DLL
#define MS2_MINIMAP_NOICON_SRC CString("empty")
#else
#define MS2_MINIMAP_NOICON_SRC s_strEmptyIcon
#endif
#include <NiPoint2.h>
#include <NiPoint3.h>

#include "ms2/ms2layout.h"
#include "ms2/client/ms2/uidialog.h"
#include "ms2/client/ms2/uicommon.h"
#include "ms2/client/ms2/buddymanager.h"
#include "ms2/client/ms2/minimapviewport.h"
#include "ms2/client/ms2/uiservereventdispatcher.h"
#include "ms2/client/ms2/uigalleryeventdialog.h"   // UIQuestEventListener
#include "ms2/client/ms2/uisnowmaneventdialog.h"   // SnowmanPtr<>
#include "ms2/placeholder/ascript.h"
#include "ms2/placeholder/asobj.h"
#include "ms2/placeholder/cptred.h"
#include "ms2/placeholder/tptrvalue.h"
#include "ms2/placeholder/uientityeventlistener.h"
#include "ms2/placeholder/uistatuseventlistener.h"
#include "ms2/placeholder/uiugceventlistener.h"
#include "ms2/placeholder/uibuddyeventlistener.h"
#include "ms2/placeholder/intervaltimer.h"

namespace egf { class Entity; }
class ASMovieClip;
class ASGameEntity;
class ASData;
class CProxyGameObject;
class CPortal;
class CInteractObject;
class CNpcData;
class NpcDataCli;
class PCBase;

// ---- markers ----

// One marker on the minimap (0x68, base CPtred). vftable 0x142fca858.
class UIMinimapEntity : public CPtred
{
public:
    explicit UIMinimapEntity(const int& nType);                 // 0x141a30f30
    virtual ~UIMinimapEntity();                                 // 0 0x141a31040 (??_G 0x141a49130)
    virtual void GetText(CStringW& strText, ASObj& data);       // 1 0x141a32500 tooltip text
    virtual void vfunc_2(ASObj* pData);                         // 2 0x141a32620 extra data (empty)
    virtual void vfunc_3() {}                                   // 3 0x141a4df80 (empty)
    virtual int vfunc_4() { return 0; }                         // 4 0x141a4b200 kind

    void SetFromNpcData(NpcDataCli* pNpc);                       // InitializeNpc
    void BuildData(ASObj& data, efd::SmartPointer<MinimapViewport> spViewport);   // BuildData
    int FindPortalNpc(const int& nField, bool& bSpecial, CString& strIcon, CString& strLayer);   // ResolvePortalNpc
    CStringW GetNpcTooltip(NpcDataCli* pNpc, const CStringW& strName, bool b);          // NpcTooltip
    bool ResolveQuestIcon(const struct Unk_QmNpcQuestState* pGuide, CString& strIcon, CString& strLayer);      // ResolveQuestIcon
    void OnUserFunction(const Scaleform::GFx::FunctionHandler::Params& params);          // the AS "userFunction"
    bool BuildTooltip(ASObj& data);                            // BuildTooltip
    void SendSetDebugMode();                                       // OnClick
    void SetFromPortal(MS2Ptr<CPortal> spPortal);               // InitializePortal
    bool HasNpcMinimapInfo(CNpcData* pNpc);                         // NpcVisible
    CString GetNpcIcon(NpcDataCli* pNpc);                    // NpcIcon
    CString GetStateForIcon(const CString& strIcon);              // NpcState
    CString GetLayerForNpc(NpcDataCli* pNpc, const CString& strIcon);   // NpcLayer
    CStringW GetFriendHomeTooltip(MS2Ptr<CBuddy> spBuddy);       // BuddyHomeText

    MS2Ptr<ASMovieClip> m_clip;                                 // +0x18
    CString m_icon;                                             // +0x28 mcname
    CString m_state;                                            // +0x30 frame
    CString m_layer;                                            // +0x38 layer
    CStringW m_text;                                            // +0x40 name
    CStringW m_guideName;                                       // +0x48 guideName
    efd::Point3 m_position;                                     // +0x50
    bool m_showText;                                            // +0x5c
    bool m_showGuide;                                           // +0x5d
    bool m_visible;                                             // +0x5e
    bool m_inFieldNpc;                                          // +0x5f
    int m_type;                                                 // +0x60 groupType
    bool m_64;                                                  // +0x64
};
MS2_CHECK_SIZE(UIMinimapEntity, 0x68);
MS2_CHECK_OFFSET(UIMinimapEntity, m_clip, 0x18);
MS2_CHECK_OFFSET(UIMinimapEntity, m_position, 0x50);
MS2_CHECK_OFFSET(UIMinimapEntity, m_type, 0x60);

// A field object (proxy) marker (0x70). vftable 0x142fca888.
class UIMinimapEntityProxy : public UIMinimapEntity
{
public:
    UIMinimapEntityProxy(const int& nId, const int& nKind);     // 0x141a32d30
    virtual void GetText(CStringW& strText, ASObj& data);       // 1 0x141a32e20
    virtual void vfunc_3();                                     // 3 0x141a32ed0 click
    virtual int vfunc_4();                                      // 4 0x141a33060 m_kind
    virtual void vfunc_5(MS2Ptr<CProxyGameObject> spProxy, CStringW& strText, ASObj& data);   // 5 0x141a33080 ProxyText

    MS2Ptr<CProxyGameObject> GetProxy();                   // GetProxy

    int m_kind;                                                 // +0x68
    int m_id;                                                   // +0x6c
};
MS2_CHECK_SIZE(UIMinimapEntityProxy, 0x70);

// A portal marker (0x80). vftable 0x142fca8c0.
class UIMinimapEntityProxyPortal : public UIMinimapEntityProxy
{
public:
    explicit UIMinimapEntityProxyPortal(const int& nId);        // 0x141a335e0
    virtual void vfunc_5(MS2Ptr<CProxyGameObject> spProxy, CStringW& strText, ASObj& data);   // 5 0x141a33680

    void Reset();                                       // Reset
    void BuildHousingText(MS2Ptr<CPortal> spPortal, CStringW& strText);   // HousingText
    void BuildFieldText(MS2Ptr<CPortal> spPortal, CStringW& strText);   // FieldText
    int FUN_141a4b020() const { return m_state; }               // 0x141a4b020
    void SetField(const int& nField) { m_field = nField; } // 0x141a50bc0
    void SetFlag(bool b) { m_flag = b; }                  // 0x141a51030
    void SetState(int nState) { m_state = nState; }        // 0x141a51050

    int m_state;                                                // +0x70 (1 field, 2 housing)
    int m_field;                                                // +0x74
    bool m_flag;                                                // +0x78
};
MS2_CHECK_SIZE(UIMinimapEntityProxyPortal, 0x80);

// A buddy's home marker (0x78). vftable 0x142fca8f8.
class UIMinimapEntityBuddyHome : public UIMinimapEntity
{
public:
    explicit UIMinimapEntityBuddyHome(MS2Ptr<CBuddy> spBuddy);   // 0x141a34550
    virtual void GetText(CStringW& strText, ASObj& data);       // 1 0x141a345c0

    MS2Ptr<CBuddy> m_buddy;                               // +0x68
};
MS2_CHECK_SIZE(UIMinimapEntityBuddyHome, 0x78);

// A map object (trigger entity) marker (0x78). vftable 0x142fca928.
class UIMinimapEntityMapObject : public UIMinimapEntity
{
public:
    UIMinimapEntityMapObject(const int& nId, efd::SmartPointer<egf::Entity> spEntity);   // 0x141a34670
    virtual void GetText(CStringW& strText, ASObj& data);       // 1 0x141a34700

    int m_id;                                                   // +0x68
    efd::SmartPointer<egf::Entity> m_entity;                    // +0x70
};
MS2_CHECK_SIZE(UIMinimapEntityMapObject, 0x78);

#ifdef MS2_GMS2
// The marker of an apartment building with a plot for sale.
class SalesInfo : public CPtred
{
public:
    virtual ~SalesInfo();

    int m_nA;                                                   // the plot
    efd::Point3 m_pos;
    CStringW m_str;                                             // the address text
    bool m_showEmoticon;
    int m_nSellType;
};

class UIMinimapEntityApart : public UIMinimapEntity
{
public:
    explicit UIMinimapEntityApart(MS2Ptr<SalesInfo> spInfo) : UIMinimapEntity(5), m_info(spInfo) {}
    virtual void GetText(CStringW& strText, ASObj& data);

    MS2Ptr<SalesInfo> m_info;                                   // +0x68
};
MS2_CHECK_SIZE(UIMinimapEntityApart, 0x78);
#endif  // MS2_GMS2

// The taxi station marker (0x70). vftable 0x142fca958.
class UIMinimapEntityTaxi : public UIMinimapEntity
{
public:
    explicit UIMinimapEntityTaxi(const efd::Point3& kPos);      // 0x141a34810
    virtual void GetText(CStringW& strText, ASObj& data);       // 1 0x141a34c30

    void SetBest(bool bBest);                             // SetBest
    void Initialize(const efd::Point3& kPos);                // Initialize

    bool m_best;                                                // +0x68
};
MS2_CHECK_SIZE(UIMinimapEntityTaxi, 0x70);

// A storm (field event) marker (0x70). vftable 0x142fca988.
class UIMinimapEntityStorm : public UIMinimapEntity
{
public:
    UIMinimapEntityStorm(int nId, const efd::Point3& kPos, const CStringW& strIcon);   // 0x141a34db0
    virtual void GetText(CStringW& strText, ASObj& data);       // 1 0x141a34eb0

    void Initialize(int nId, const efd::Point3& kPos, const CStringW& strIcon);   // Initialize

    int m_id;                                                   // +0x68
};
MS2_CHECK_SIZE(UIMinimapEntityStorm, 0x70);

// A ping marker (0x68). vftable 0x142fca9b8.
class UIMinimapEntityPing : public UIMinimapEntity
{
public:
    explicit UIMinimapEntityPing(const efd::Point3& kPos);      // 0x141a34ee0
    virtual void GetText(CStringW& strText, ASObj& data);       // 1 0x141a351e0

    void SetPing(const efd::Point3& kPos);                // Initialize
    void UpdatePing(unsigned __int64 nId, int nColor, const efd::Point3& kPos, const CStringW& strName);   // Update
};
MS2_CHECK_SIZE(UIMinimapEntityPing, 0x68);

// ---- the dialog ----

// UIDialog 0x178 + six listeners (+0x178 entity, +0x180 status, +0x188 quest, +0x190 UGC, +0x198 buddy, +0x1a0 server);
// members from +0x1a8. 0x490 bytes. vftables: primary 0x142fca9f8 (84 slots), IMessageListener 0x142fcaca0.
class UIMinimapDialog : public UIDialog, public UIEntityEventListener, public UIStatusEventListener,
                        public UIQuestEventListener, public UIUGCEventListener, public UIBuddyEventListener,
                        public UIServerEventListener
{
public:
    // A show/hide option of one marker kind (0x30). vftable 0x142fca9e8.
    class TShowAttr : public CPtred
    {
    public:
        // @0x141a48290
        TShowAttr(int nState, int nOrder, const CStringW& strKey) : m_state(nState), m_order(nOrder), m_key(strKey) {}
        int m_state;                                            // +0x18
        int m_order;                                            // +0x1c
        CStringW m_key;                                         // +0x20
        CStringW m_text;                                        // +0x28
    };

    typedef MS2Ptr<UIMinimapEntity> EntityPtr;
    typedef MS2Ptr<CProxyGameObject> ProxyPtr;
    typedef ATL::CRBMap<unsigned __int64, EntityPtr> PingMap;
    typedef ATL::CRBMap<ProxyPtr, EntityPtr> ProxyMap;
    typedef ATL::CAtlMap<unsigned __int64, EntityPtr> BuddyMap;
    typedef ATL::CAtlMap<CString, EntityPtr, CStringElementTraits<CString> > NamedMap;
    typedef ATL::CAtlMap<int, EntityPtr> EntityMap;

#ifdef MS2_GMS2
    typedef ATL::CRBMap<CStringW, EntityPtr> MarkMap;
#endif  // MS2_GMS2
    typedef TPtrValue<ATL::CAtlList<unsigned __int64> > HomeListPtr;
    typedef ATL::CAtlMap<int, HomeListPtr> HomeMap;
    typedef ATL::CAtlMap<CString, MS2Ptr<TShowAttr>, CStringElementTraits<CString> > ShowAttrMap;

    UIMinimapDialog();                                          // 0x141a35220
    virtual ~UIMinimapDialog();                                 //  0 0x141a358a0 (??_G 0x141a490f0)
    virtual CString GetTypeName();                                  //  1 0x141a35ba0 "MinimapDialog"
    virtual int vfunc_13();                                     // 13 0x141a36f10
    virtual void vfunc_15();                                    // 15 0x141a362b0
    virtual bool vfunc_17();                                    // 17 0x141a36e50
    virtual void vfunc_18();                                    // 18 0x141a37010
    virtual void OnLoadComplete();                              // 22 0x141a35bf0
    virtual void vfunc_26();                                    // 26 0x141a35fe0
    virtual int vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs);   // 28 0x141a366d0
    virtual void vfunc_43();                                    // 43 0x141a36e90
    virtual int vfunc_48() { return 0x4e29; }                   // 48 0x141a4b210
    virtual void vfunc_49(Scaleform::GFx::Value* pRetVal, ASData* pArgs);   // 49 0x141a37150 tooltip
    virtual int vfunc_52();                                     // 52 0x141a38390
    virtual int vfunc_53(void* pCfg);                           // 53 0x141a37480 save
    virtual int vfunc_54(void* pCfg);                           // 54 0x141a37db0 load
    virtual int vfunc_65();                                     // 65 0x141a373f0
    virtual void vfunc_67();                                    // 67 0x141a37450
    virtual void vfunc_72();                                    // 72 0x141a36650 per frame
    virtual void vfunc_79(void* p);                             // 79 0x141a37080
    // UIEntityEventListener (+0x178): the actor arrives by value (MS2Ptr<CProxyGameObject>, the callee destroys it)
    virtual void vfunc_3(ProxyPtr spActor);                     // 3 0x141a38b90
    virtual void vfunc_4(ProxyPtr spActor);                     // 4 0x141a38c20
    // UIStatusEventListener (+0x180)
    virtual int vfunc_oa0_1();                                  //  1 0x141a38b10
    virtual void vfunc_oa0_7(int a1, CStringW s);               //  7 0x141a38a70
    virtual void vfunc_oa0_9(unsigned short a1);                //  9 0x141a38a10
    virtual void vfunc_oa0_20(int a1);                          // 20 0x141a38ae0
    // UIQuestEventListener (+0x188)
    virtual void vfunc_o178_1(void* p);                         // 1 0x141a38cb0
    virtual void vfunc_o178_2(void* p);                         // 2 0x141a38de0
    virtual void vfunc_o178_3(void* p);                         // 3 0x141a38f10
    virtual void vfunc_o178_4(void* p);                         // 4 0x141a39040
    virtual void vfunc_o178_5(void* p);                         // 5 0x141a390c0
    virtual void vfunc_o178_7(int a1, int a2);                  // 7 0x141a39060
    // UIUGCEventListener (+0x190)
    virtual void vfunc_ugc_1(void* p, CString str);             // 1 0x141a383b0
    virtual void vfunc_ugc_5();                                 // 5 0x141a38500
    virtual void vfunc_ugc_6();                                 // 6 0x141a38570
    // UIBuddyEventListener (+0x198)
    virtual void vfunc_buddy_3(__int64 nId);                    //  3 0x141a389d0
    virtual void vfunc_buddy_4(__int64 nId, int n);             //  4 0x141a38920
    virtual void vfunc_buddy_5(__int64 nId);                    //  5 0x141a38880
    virtual void vfunc_buddy_10(__int64 nId, int n);            // 10 0x141a385e0
    // UIServerEventListener (+0x1a0)
    virtual void Notify();                                      // 1 0x141a38b60

    void RefreshNamedObject(MS2Ptr<CInteractObject> spObject);       // RefreshNamedObject
    void AddNamedObject(MS2Ptr<CInteractObject> spObject);       // AddNamed
    void RemoveNamedObject(MS2Ptr<CInteractObject> spObject);       // RemoveNamed
    void SetTriggerVisible(int nId, int bVisible);                  // SetTriggerVisible
    void FUN_141a39e40();                                       // CheckSuppression
    void FUN_141a39e60();                                       // RefreshHousing
    void FUN_141a3a200();                                       // RefreshTaxi
    void EnableTaxiFrame(int n);                                  // EnableTaxi
    void EnableTelescopeFrame();                                       // EnableTelescope
    void UpdateReturn(bool b);                                 // UpdateReturn
    void OnTabKeyUp();                                       // EndTabView
    void OnTabKeyDown();                                       // BeginTabView
    void FUN_141a3ad80(bool b);                                 // m_1fb
    void InvalidateEntities();                                       // InvalidateEntities
    void RefreshQuestIconChecks();                                       // RefreshQuestIconChecks ("checkIcons")
    void AddPing(unsigned __int64 nId, int nColor, const efd::Point3& kPos);   // AddPing
    void UpdatePing(unsigned __int64 nId, int nColor, EntityPtr spEntity, const efd::Point3& kPos);   // UpdatePing
    void FUN_141a3b4d0(unsigned int& nQuest, unsigned __int64& nId);   // PingSelection
    EntityPtr FindEntityByProxy(ProxyPtr spProxy);                  // FindProxyEntity
    HomeListPtr FindHomeList(const int& nField);               // PortalHomes
    void BuildShowAttributes();                                       // BuildShowAttributes
    bool BuildPlayerData(ASObj& data, ProxyPtr spProxy);          // BuildPlayerData
    void BuildUIData();                                       // BuildUIData
    // C3: FUN_140ede180 = Unk_ReportDialogAccess::GetChild<ASGameEntity> (the .cpp calls it through a view)
    void BuildField();                                       // BuildField
    void AddProxy(ProxyPtr spProxy);                       // AddProxy
    void BuildTaxi();                                       // BuildTaxi
    void BuildReturn();                                       // BuildReturn
    void BuildTelescope();                                       // BuildTelescope
    void AddBuddyHome(MS2Ptr<CBuddy> spBuddy);           // AddBuddyHome
    void AddTrigger(efd::SmartPointer<egf::Entity> spEntity);   // AddTrigger
    bool FUN_141a3e7d0(EntityPtr spEntity);                     // CreateEntity
    void BuildEntities();                                       // BuildEntities
    void BuildBuddyHomes();                                       // BuildBuddyHomes
    void /*GMS2 __forceinline void*/ BuildNamed();                                       // BuildNamed
    void BuildTriggers();                                       // BuildTriggers
    void BuildMapObjects();                                       // BuildMapObjects

#ifdef MS2_GMS2
    void BuildApartments();
    void AddMark(const CStringW& strName, unsigned int nRadius, const efd::Point3& kPos);
    void RefreshMark(const CStringW& strName);
    void MoveMark(const CStringW& strName, unsigned int nRadius, const efd::Point3& kPos);
    void UpdateMark(EntityPtr spEntity, unsigned int nRadius, const efd::Point3& kPos);
    void GetMarkSize(unsigned int nRadius, const efd::Point3& kPos, unsigned int& nWidth, unsigned int& nHeight);
    void RemoveMark(const CStringW& strName);
    void RemoveMarkEntities(MarkMap& map);
#endif  // MS2_GMS2
    void RemoveField();                                       // RemoveField
    void RemoveProxy(ProxyPtr spProxy);                       // RemoveProxy
    void FUN_141a3f730(MS2Ptr<ASMovieClip> spClip, ProxyPtr spProxy);   // RemoveClip
    void RemoveEntity(EntityPtr spEntity);                     // RemoveEntity
    void RemoveBuddyHome(MS2Ptr<CBuddy> spBuddy);           // RemoveBuddyHome
    void RemoveAllEntities();                                       // RemoveAllEntities
    void ClearEntityContainers();                                       // ClearEntityContainers
    void RefreshProxy(ProxyPtr spProxy, EntityPtr spEntity, int n);   // RefreshProxy
    void UpdateProxyPosition(ProxyPtr spProxy, EntityPtr spEntity, int n);   // MoveProxy
    void RefreshLocalPlayer(EntityPtr spEntity);                     // RefreshLocalPlayer
    void RefreshPortal(ProxyPtr spProxy, EntityPtr spEntity);   // RefreshPortal
    void RefreshNpc(ProxyPtr spProxy, EntityPtr spEntity);   // RefreshNpc
    void RefreshOtherPlayer(ProxyPtr spProxy, EntityPtr spEntity);   // RefreshOtherPlayer

#ifdef MS2_GMS2
    bool IsShownInSurvival(ProxyPtr spProxy);
#endif  // MS2_GMS2
    void RefreshPet(ProxyPtr spProxy, EntityPtr spEntity);   // RefreshPet
    void RefreshNamed();                                       // RefreshNamed
    void UpdateNamedFrame(MS2Ptr<CInteractObject> spObject, EntityPtr spEntity);   // UpdateNamedFrame
    void FUN_141a42800();                                       // UpdateServerData
    void UpdatePlayerVisibility();                                       // UpdatePlayerVisibility
    void FUN_141a42bb0();                                       // RefreshMiscEntities
    void GatherOverlapEntities(ATL::CAtlArray<EntityPtr>& entities);    // GatherOverlapEntities
    void UpdateOtherPlayer(ProxyPtr spProxy, EntityPtr spEntity);   // UpdateOtherPlayer
    void UpdateNpc(ProxyPtr spProxy, EntityPtr spEntity);   // UpdateNpc
    void UpdatePet(ProxyPtr spProxy, EntityPtr spEntity);   // UpdatePet
    void UpdatePortal(ProxyPtr spProxy, EntityPtr spEntity, bool bInit);   // UpdatePortal
    void UpdateNamed(MS2Ptr<CInteractObject> spObject, EntityPtr spEntity);   // UpdateNamed
    bool ProjectClip(const efd::Point3& kPos, MS2Ptr<ASMovieClip> spClip);   // ProjectClip
    bool FUN_141a44850(EntityPtr spEntity, const int& nField, bool b);   // TryHousingPortal
    bool FUN_141a44c00(EntityPtr spEntity, const int& nField, bool b1, const CString& strIcon, const CString& strLayer, bool b2, bool b3);   // TryNpcPortal
    void ChangeStageSize();                                       // ChangeStageSize
    void ApplySelectedChannel();                                       // ResetSelectedChannel
    void ApplyAlignment();                                       // ApplyAlignment
    void SendMinimapPing(int nColor, float x, float y);           // SendPing
    bool GetPingPosition(bool bLocal, float x, float y, NiPoint3& kOut);   // PingPosition
    void AddPortalHome(const int& nField, const unsigned __int64& nHome);   // AddPortalHome
    void RemovePortalHome(const int& nField, const unsigned __int64& nHome);   // RemovePortalHome
    void FUN_141a456c0(const Scaleform::GFx::FunctionHandler::Params& params);   // RedPing
    void FUN_141a45720(const Scaleform::GFx::FunctionHandler::Params& params);   // BluePing
    void ShowPlayerMenu(float x, float y, unsigned __int64 nId); // ShowPlayerMenu
    void FUN_141a458d0(bool b);                                 // SetInputMode
    float GetPlayerHeading(PCBase* pPC);                           // PlayerHeading
    bool GetWindowSize(int& nWidth, int& nHeight);              // WindowSize

#ifdef MS2_GMS2
    void SelectNpcIcon(MS2Ptr<NpcDataCli> spNpc, CString& strIcon, CString& strLayer);   // icon and layer of an npc by its data
#endif  // MS2_GMS2
    bool IsProxyVisible(ProxyPtr spProxy);                       // ProxyVisible
    bool IsBossIcon(const CString& strIcon);                 // IsBossIcon
    bool IsPingAllowed();                                       // CanPing
    CStringW GetCharacterName(const unsigned __int64& nId);        // PingText
    CStringW GetQuestGuideText(const int& nId, int nKind);          // QuestGuideText
    void RemoveEntities(EntityMap& map);                         // RemoveEntities
    void RemoveNamedEntities(NamedMap& map);
    void RemoveProxyEntities(ProxyMap& map);
    void RemoveBuddyEntities(BuddyMap& map);
    void RemovePingEntities(PingMap& map);

    ShowAttrMap m_showAttrs;                                    // +0x1a8
    efd::SmartPointer<MinimapViewport> m_viewport;              // +0x1f0
    bool m_forceMinimize;                                       // +0x1f8
    bool m_fullmap;                                             // +0x1f9
    bool m_1fa;                                                 // +0x1fa
    bool m_1fb;                                                 // +0x1fb
    bool m_1fc;                                                 // +0x1fc
    float m_scale;                                              // +0x200
    int m_channel;                                              // +0x204
    NiPoint2 m_208;                                             // +0x208
    bool m_210;                                                 // +0x210
    bool m_211;                                                 // +0x211
    bool m_212;                                                 // +0x212
    MS2Ptr<AScript> m_data;                                     // +0x218
    MS2Ptr<ASMovieClip> m_clip228;                              // +0x228
    MS2Ptr<ASMovieClip> m_clip238;                              // +0x238
    MS2Ptr<ASGameEntity> m_maxPanel;                            // +0x248
    EntityPtr m_taxi;                                           // +0x258
    EntityPtr m_return;                                         // +0x268
    EntityPtr m_telescope;                                      // +0x278
    EntityPtr m_player;                                         // +0x288
    PingMap m_pings;                                            // +0x298

#ifdef MS2_GMS2
    MarkMap m_marks;                                            // the storm marks by icon name
#endif  // MS2_GMS2
    ProxyMap m_proxies;                                         // +0x2c8
    BuddyMap m_buddies;                                         // +0x2f8
    NamedMap m_named;                                           // +0x340

#ifdef MS2_GMS2
    EntityMap m_apartments;                                     // by plot
#endif  // MS2_GMS2
    EntityMap m_triggers;                                       // +0x388
    EntityMap m_objects;                                        // +0x3d0
    HomeMap m_homes;                                            // +0x418
    unsigned __int64 m_460;                                     // +0x460
    int m_468;                                                  // +0x468
    Unk_IntervalTimer m_timer46c;                               // +0x46c
    Unk_IntervalTimer m_timer474;                               // +0x474
    int m_47c;                                                  // +0x47c
    SnowmanPtr<UICommon::CAlignmentInfo> m_alignment;           // +0x480
};
MS2_CHECK_SIZE(UIMinimapDialog::TShowAttr, 0x30);
MS2_CHECK_SIZE(UIMinimapDialog, 0x490);
MS2_CHECK_OFFSET(UIMinimapDialog, m_showAttrs, 0x1a8);
MS2_CHECK_OFFSET(UIMinimapDialog, m_viewport, 0x1f0);
MS2_CHECK_OFFSET(UIMinimapDialog, m_scale, 0x200);
MS2_CHECK_OFFSET(UIMinimapDialog, m_data, 0x218);
MS2_CHECK_OFFSET(UIMinimapDialog, m_maxPanel, 0x248);
MS2_CHECK_OFFSET(UIMinimapDialog, m_pings, 0x298);
MS2_CHECK_OFFSET(UIMinimapDialog, m_proxies, 0x2c8);
MS2_CHECK_OFFSET(UIMinimapDialog, m_buddies, 0x2f8);
MS2_CHECK_OFFSET(UIMinimapDialog, m_named, 0x340);
MS2_CHECK_OFFSET(UIMinimapDialog, m_triggers, 0x388);
MS2_CHECK_OFFSET(UIMinimapDialog, m_objects, 0x3d0);
MS2_CHECK_OFFSET(UIMinimapDialog, m_homes, 0x418);
MS2_CHECK_OFFSET(UIMinimapDialog, m_460, 0x460);
MS2_CHECK_OFFSET(UIMinimapDialog, m_timer46c, 0x46c);
MS2_CHECK_OFFSET(UIMinimapDialog, m_47c, 0x47c);
MS2_CHECK_OFFSET(UIMinimapDialog, m_alignment, 0x480);

#ifdef MS2_GMS2
// GMS2 build (/O2): the image has these inlined in other units. A unit that defines one itself gets the SKIP macro (gmatch.py).
#ifndef MS2_GMS2_SKIP_UIMinimapDialog__FUN_141a3e7d0
MS2Ptr<ASMovieClip> FUN_1409b40c0(int nMovieId, const Scaleform::GFx::Value& v);
inline bool UIMinimapDialog::FUN_141a3e7d0(EntityPtr spEntity)
{
    if (m_30 == 0)
        return false;
    if (spEntity == 0 || spEntity->m_icon.IsEmpty())
        return false;
    ASObj data(2);
    spEntity->BuildData(data, m_viewport);
    Scaleform::GFx::Value value = m_30->Invoke("createEntity", data);
    if (((Scaleform::GFx::Value*)&static_cast<class Scaleform::GFx::Value const&>(value))->IsObject()) {
        spEntity->m_clip = FUN_1409b40c0(m_28, value);
        if (static_cast<ASMovieClip*>(spEntity->m_clip) != 0)
            return true;
    }
    return false;
}
#endif
#endif  // MS2_GMS2
