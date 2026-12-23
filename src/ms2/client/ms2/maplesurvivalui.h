// maplesurvivalui.h - the Maple Survival windows of the GMS2 client (class names from its RTTI): what the manager calls.
#pragma once
#ifdef MS2_GMS2
#include <afx.h>
#include <vector>
#include "ms2/client/ms2/uidialog.h"
#include "ms2/client/ms2/uiskillpreviewdialog.h"
#include "ms2/client/ms2/uiservice.h"
#include "ms2/commonfiles/os.h"
#include "ms2/commonfiles/itemgift.h"
#include "ms2/commonfiles/timer.h"
#include "ms2/placeholder/intervaltimer.h"
#include "ms2/placeholder/uiheadupdisplay.h"
#include <efd/Point3.h>
#include "ms2/placeholder/asitemslot.h"
#include "ms2/placeholder/asuicomponent.h"
#include "ms2/placeholder/ms2svrptr.h"
#include "ms2/placeholder/uiitemeventlistener.h"

class ASButton;
class ASButtonBar;
class ASMovieClip;
class ASScrollingList;
class ASTextField;
class UIAvatarPC;
class CMsgBoxData;
class NotifyObject;
class CInPacket;
class TiXmlElement;
class CSurvivalPassReward;

// their window ids
enum
{
    UICLASS_SURVIVAL_STORMBAR = 0x4f66,
    UICLASS_SURVIVAL_KILLLOG = 0x4f68, UICLASS_SURVIVAL_OBSERVER = 0x4f6a, UICLASS_SURVIVAL_LOBBY = 0x4f6c,
    UICLASS_SURVIVAL_RESULT = 0x4f6e, UICLASS_SURVIVAL_PASS = 0x4f7a, UICLASS_SURVIVAL_SKIN = 0x4f7f,
    UICLASS_SURVIVAL_BUNDLE = 0x4f80
};

// The lobby: queue, season, rating, survival level and its next reward.
class UIMapleSurvivalDialog : public UIDialog
{
public:
    enum { SLOT_COUNT = 3 };

    UIMapleSurvivalDialog();
    virtual ~UIMapleSurvivalDialog();
    virtual CString GetTypeName();
    virtual void OnLoadInit();
    virtual void OnLoadComplete();
    virtual void vfunc_26();
    virtual int OnMessage(UISwfEntity* pSender, UIMsg* pMsg);
    virtual void vfunc_45(Scaleform::GFx::Value* pRetVal, const CString& strMethod, ASData* pArgs);
    virtual int vfunc_48() { return UICLASS_SURVIVAL_LOBBY; }
    virtual void vfunc_67();

    void OnRefresh();
    void OnState();
    void OnSeason();
    void OnSeasonValue();
    void OnExp();
    void OnRewardedLevel();

    void OnRegister(const Scaleform::GFx::FunctionHandler::Params& params);
    void OnUnregister(const Scaleform::GFx::FunctionHandler::Params& params);
    void OnSeasonRewardInfo(const Scaleform::GFx::FunctionHandler::Params& params);
    void OnLevelReward(const Scaleform::GFx::FunctionHandler::Params& params);
    void OnShowGrade(const Scaleform::GFx::FunctionHandler::Params& params);

private:
    MS2Ptr<ASButton> m_spRegister;            // +0x170
    MS2Ptr<ASButton> m_spUnregister;          // +0x180
    MS2Ptr<ASButton> m_spSeasonRewardInfo;    // +0x190
    MS2Ptr<ASTextField> m_spLevelText;        // +0x1a0
    MS2Ptr<ASTextField> m_spLevelExpText;     // +0x1b0
    MS2Ptr<ASMovieClip> m_spLevelGauge;       // +0x1c0
    int m_nGaugeWidth;                        // +0x1d0
    MS2Ptr<ASMovieClip> m_spReward;           // +0x1d8
    MS2Ptr<ASMovieClip> m_spRewardMax;        // +0x1e8
    MS2Ptr<ASButton> m_spLevelReward;         // +0x1f8
    MS2Ptr<ASTextField> m_spRankingText;      // +0x208
    MS2Ptr<ASItemSlot> m_spSlot[SLOT_COUNT];  // +0x218
    MS2Ptr<ASButton> m_spShowGrade;           // +0x248
    MS2Ptr<ASMovieClip> m_spRankMark;         // +0x258
    MS2Ptr<ASTextField> m_spRatingText;       // +0x268
};

// The gold pass: mode and queue, season, skins, the way to the next level and the rewards of each level.
class UIMapleSurvivalPassDialog : public UIDialog, public UIItemEventListener
{
public:
    enum { SKIN_COUNT = 3, REWARD_COUNT = 8 };

    UIMapleSurvivalPassDialog();
    virtual ~UIMapleSurvivalPassDialog();
    virtual CString GetTypeName();
    virtual void OnLoadInit();
    virtual void OnLoadComplete();
    virtual int OnMessage(UISwfEntity* pSender, UIMsg* pMsg);
    virtual void vfunc_45(Scaleform::GFx::Value* pRetVal, const CString& strMethod, ASData* pArgs);
    virtual int vfunc_48() { return UICLASS_SURVIVAL_PASS; }
    virtual int vfunc_53(void* pCfg);
    virtual int vfunc_54(void* pCfg);
    virtual void vfunc_67();
    // the item listener: an item came or changed
    virtual void vfunc_3(void* pItem, bool bNew) { OnPassItem(pItem); }
    virtual void vfunc_4(void* pItem, int nCount) { OnPassItem(pItem); }

    void OnState();
    void OnSeason();
    void OnSkins();
    __int64 GetPassItemUid();
    void OnPassItem(void* pItem);
    void OnDisplaySlot(int nSlotType);
    void OnRecord();
    void OnGoldPass();
    void OnRewards(bool bResetPage);

    void OnRegister(const Scaleform::GFx::FunctionHandler::Params& params);
    void OnUnregister(const Scaleform::GFx::FunctionHandler::Params& params);
    void OnSeasonRewardInfo(const Scaleform::GFx::FunctionHandler::Params& params);
    void OnRank(const Scaleform::GFx::FunctionHandler::Params& params);
    void OnSetting(const Scaleform::GFx::FunctionHandler::Params& params);
    void OnSelectMode(const Scaleform::GFx::FunctionHandler::Params& params);
    void OnSkinPlus(const Scaleform::GFx::FunctionHandler::Params& params);
    void OnBuyPaidPass(const Scaleform::GFx::FunctionHandler::Params& params);
    void OnReceive(const Scaleform::GFx::FunctionHandler::Params& params);
    void OnPrevPage(const Scaleform::GFx::FunctionHandler::Params& params);
    void OnNextPage(const Scaleform::GFx::FunctionHandler::Params& params);
    bool OnBuyBox(int nResult, const CMsgBoxData& box);
    void OnFadeInComplete(NotifyObject* pNotify);
    void OnPartyPacket(CInPacket& packet);

private:
    void ReadPassItem();
    void AlignButtons();
    void OnMode();
    bool CanChangeMode(CStringW& strError);
    void SetSkinSlot(int nKind, CString strMovie, CString strType);
    void RefreshComplete();
    void RefreshRewards();
    void SetReward(MS2SvrPtr<CSurvivalPassReward> spReward, unsigned __int64& nIndex, MS2Ptr<ASMovieClip> spMovie, unsigned short nClaimed, bool bPaid);

    MS2Ptr<ASMovieClip> m_spMainInfo;         // +0x178
    MS2Ptr<ASMovieClip> m_spSkinInfo;         // +0x188
    MS2Ptr<ASMovieClip> m_spItemInfo;         // +0x198
    MS2Ptr<ASMovieClip> m_spLevelInfo;        // +0x1a8
    MS2Ptr<ASMovieClip> m_spRewardInfo;       // +0x1b8
    MS2Ptr<ASUIComponent> m_spModeSelector;   // +0x1c8
    MS2Ptr<ASButton> m_spRegister;            // +0x1d8
    MS2Ptr<ASButton> m_spUnregister;          // +0x1e8
    MS2Ptr<ASButton> m_spSeasonRewardInfo;    // +0x1f8
    MS2Ptr<ASButton> m_spRank;                // +0x208
    MS2Ptr<ASButton> m_spSetting;             // +0x218
    MS2Ptr<ASButton> m_spSoloSelect;          // +0x228
    MS2Ptr<ASButton> m_spSquadSelect;         // +0x238
    MS2Ptr<ASButton> m_spSelectorClose;       // +0x248
    MS2Ptr<ASButton> m_spSkinPlus[SKIN_COUNT];   // +0x258
    MS2Ptr<ASButton> m_spPrevPage;            // +0x288
    MS2Ptr<ASButton> m_spNextPage;            // +0x298
    MS2Ptr<ASButton> m_spBuyPaidPass;         // +0x2a8
    MS2Ptr<ASButton> m_spReceive;             // +0x2b8
    int m_nPage;                              // +0x2c8 the first level of the reward page
    std::vector<MS2Ptr<ASUIComponent> > m_slots;   // +0x2d0 the slots of the page: they own the tooltip callbacks
    bool m_bSquad;                            // +0x2e8
    CString m_strPassItemSlot;                // +0x2f0 the name of the slot of the firework item
    __int64 m_nPassItemUid;                   // +0x2f8
};

// Puts on and takes off the skins of the three kinds, with the player's figure as a preview.
class UIMapleSurvivalSkinDialog : public UIDialog, public IUIAvatarEventListener
{
public:
    UIMapleSurvivalSkinDialog();
    virtual ~UIMapleSurvivalSkinDialog();
    virtual CString GetTypeName();
    virtual void vfunc_16();
    virtual bool vfunc_17();
    virtual void OnLoadComplete();
    virtual void vfunc_25(void* pSource, TPtr<Unk_UISwfEntity_25> spTarget, void* pArg, void* pUnused);
    virtual void vfunc_26();
    virtual int vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs);
    virtual int vfunc_48() { return UICLASS_SURVIVAL_SKIN; }
    virtual void vfunc_49(Scaleform::GFx::Value* pResult, ASData* pArgs);
    virtual int vfunc_o178_1(void* pAvatar);

    void SetCategory(int nCategory);

    void OnSkins();
    void OnCategory(const Scaleform::GFx::FunctionHandler::Params& params);
    void OnSelect(const Scaleform::GFx::FunctionHandler::Params& params);
    void OnPutOn(const Scaleform::GFx::FunctionHandler::Params& params);
    void OnTakeOff(const Scaleform::GFx::FunctionHandler::Params& params);
    void CreateAvatar();
    void LoadRenderTarget();
    void UnloadRenderTarget();

    MS2Ptr<ASScrollingList> m_spItems;    // +0x178 one row per skin that has not run out
    MS2Ptr<ASButtonBar> m_spCategory;     // +0x188
    MS2Ptr<ASButton> m_spOk;              // +0x198
    MS2Ptr<ASButton> m_spCancel;          // +0x1a8
    int m_nCategory;                      // +0x1b8 the kind shown first
    MS2Ptr<ASMovieClip> m_spPreview;      // +0x1c0
    MS2Ptr<UIAvatarPC> m_spAvatar;        // +0x1d0
};
MS2_CHECK_SIZE(UIMapleSurvivalSkinDialog, 0x1e0);

// The offer to buy the gold pass alone or as a bundle. Whoever opens it sets the prices and the item first.
class UIMapleSurvivalBuyBundleDialog : public UIDialog
{
public:
    UIMapleSurvivalBuyBundleDialog();
    virtual ~UIMapleSurvivalBuyBundleDialog();
    virtual CString GetTypeName();
    virtual void OnLoadComplete();
    virtual int vfunc_48() { return UICLASS_SURVIVAL_BUNDLE; }
    void SetPrices(__int64 nDefaultPrice, __int64 nBundlePrice, __int64 nOriginPrice, int nItemId);
    virtual void vfunc_67();

    void OnBuyDefault(const Scaleform::GFx::FunctionHandler::Params& params);
    void OnBuyBundle(const Scaleform::GFx::FunctionHandler::Params& params);
    void RequestDefault();
    void RequestBundle();

    __int64 m_nDefaultPrice;              // +0x170 the pass alone
    __int64 m_nBundlePrice;               // +0x178
    __int64 m_nOriginPrice;               // +0x180 shown struck through when it is higher
    int m_nItemId;                        // +0x188 the item of the bundle
    MS2Ptr<ASButton> m_spBuyDefault;      // +0x190
    MS2Ptr<ASButton> m_spBuyBundle;       // +0x1a0
    MS2Ptr<ASItemSlot> m_spItemSlot;      // +0x1b0
};
MS2_CHECK_SIZE(UIMapleSurvivalBuyBundleDialog, 0x1c0);

// The kill feed. A kill that arrives before the movie is loaded is kept and replayed in OnLoadComplete.
class UISurvivalKillLogDialog : public UIDialog
{
public:
    UISurvivalKillLogDialog();
    virtual ~UISurvivalKillLogDialog();
    virtual CString GetTypeName();
    virtual void OnLoadComplete();
    virtual int vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs);
    virtual void vfunc_43();
    virtual int vfunc_48() { return UICLASS_SURVIVAL_KILLLOG; }
    virtual int vfunc_65();
    virtual void vfunc_67();
    virtual void vfunc_72();
    virtual void vfunc_79(void* p);

    void AddKill(CStringW strKiller, CStringW strVictim, CStringW strWeapon);
    void RefreshStatus();
    void SetCounts(int nKill, int nAssist);
    void SetAlive(int nCount);
    void InitCounts(int nKill, int nAssist, int nAlive);
    void SetWatchTarget(const CStringW& strName);
    void RefreshObserverCount();
    void SetVisiblePlayInfo(bool bVisible);

private:
    MS2_LAYOUT_FRIEND;
    CStringW m_strKiller;                 // +0x170 kept until the movie is loaded
    CStringW m_strVictim;                 // +0x178
    CStringW m_strWeapon;                 // +0x180
    int m_nKill;                          // +0x188
    int m_nAssist;                        // +0x18c
    int m_nAlive;                         // +0x190
    int m_nObservers;                     // +0x194 how many watch the local player
    Unk_IntervalTimer m_timer;            // +0x198
};
MS2_CHECK_SIZE(UISurvivalKillLogDialog, 0x1a0);

// The window over the field while the local player watches another one.
class UISurvivalObserverDialog : public UIDialog
{
public:
    UISurvivalObserverDialog();
    virtual ~UISurvivalObserverDialog();
    virtual CString GetTypeName();
    virtual int vfunc_13();
    virtual void OnLoadComplete();
    virtual int vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs);
    virtual int vfunc_48() { return UICLASS_SURVIVAL_OBSERVER; }
    virtual void vfunc_67();
    virtual void vfunc_72();

    void ChangePlayerName(CStringW strName);
    void SetGameMessage(CStringW strText);
    bool OnExitBox(int nResult, const CMsgBoxData& box);
    void OnGameStart(NotifyObject* pNotify);
    void OnGameFinish(NotifyObject* pNotify);
    void LeaveField();
    void StartSquadLeaveTimer();

private:
    MS2_LAYOUT_FRIEND;
    CStringW m_strName;                   // +0x170 the watched player
    Timer m_timer;                        // +0x178 leaves the field when it expires
};
MS2_CHECK_SIZE(UISurvivalObserverDialog, 0x1b0);

// The window after a game: message, rating, levels and reward items. OnWatch goes on as a watcher, OnExit leaves the field.
class UISurvivalGameResultDialog : public UIDialog
{
public:
    UISurvivalGameResultDialog();
    virtual ~UISurvivalGameResultDialog();
    virtual CString GetTypeName();
    virtual void vfunc_8(int nVisible);
    virtual void OnLoadInit();
    virtual void OnLoadComplete();
    virtual void vfunc_26();
    virtual int vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs);
    virtual void vfunc_45(Scaleform::GFx::Value* pRetVal, const CString& strMethod, ASData* pArgs);
    virtual int vfunc_48() { return UICLASS_SURVIVAL_RESULT; }
    virtual int OnMessage(UISwfEntity* pSender, UIMsg* pMsg);
    virtual void vfunc_67();
    virtual void vfunc_69();
    virtual void vfunc_72();

    void Show(int nRecord, int nRatingBefore, int nRatingAfter, int nKill, int nRank, int nLevel0, int nLevel1, int nLevel2,
              int nLevel3, int nLevelNow, int nResult3, int nSeconds, int nRecord3, int nHero0, int nHero1, int nHero2, int nChar0,
              int nChar1, int nChar2, const std::vector<ItemEntity>& items, float fPassKill, float fPassTime, float fEventKill,
              float fEventTime);
    void StartDeathEffect(int nMs);
    void StartSquadTimer();
    int CanWatch();
    void OnGameStart(NotifyObject* pNotify);
    void OnGameFinish(NotifyObject* pNotify);
    void Populate();

    MS2_LAYOUT_FRIEND;
    bool m_bPending;                      // +0x170 shown before the movie was loaded
    int m_nRecord;                        // +0x174
    int m_nRatingBefore;                  // +0x178
    int m_nRatingAfter;                   // +0x17c
    int m_nKill;                          // +0x180
    int m_nRank;                          // +0x184
    int m_nLevel0;                        // +0x188 the arguments of setSurvivalLevelResult
    int m_nLevel1;                        // +0x18c
    int m_nLevel2;                        // +0x190
    int m_nLevel3;                        // +0x194
    int m_nLevelNow;                      // +0x198
    int m_nResult3;                       // +0x19c
    int m_nSeconds;                       // +0x1a0 how long the player lived
    int m_nRecord3;                       // +0x1a4
    int m_nHero[3];                       // +0x1a8 the arguments of setHeroLevelResult
    int m_nChar[3];                       // +0x1b4 the arguments of setCharLevelResult
    std::vector<ItemEntity> m_items;      // +0x1c0 at most 5
    bool m_bWatching;                     // +0x1d8 closing does not leave the field
    __int64 m_nWatchTarget;               // +0x1e0 whom the watch button follows
    MS2Ptr<ASMovieClip> m_spItems;        // +0x1e8
    MS2Ptr<ASItemSlot> m_spSlot[5];       // +0x1f8
    bool m_bDeathEffect;                  // +0x248 hidden until m_nShowTick
    unsigned m_nShowTick;                 // +0x24c
    float m_fPassKill;                    // +0x250 exp bonus of the pass and of an event, for the buff icon
    float m_fPassTime;                    // +0x254
    float m_fEventKill;                   // +0x258
    float m_fEventTime;                   // +0x25c
    Timer m_timer;                        // +0x260 closes the window when nobody of the squad is left
    CStringW m_strMessage;                // +0x298 who won
};
MS2_CHECK_SIZE(UISurvivalGameResultDialog, 0x2a0);

// An event value that switches a feature off while it is set.
class SurvivalShutdownEvent
{
public:
    bool IsShutdown() const;                  // @gms 0x140458b40 ?IsShutdown@SurvivalShutdownEvent@@QEBA_NXZ
};
class SurvivalObserverShutdownEvent
{
public:
    bool IsShutdown(int n) const;             // @gms 0x140458ed0 ?IsShutdown@SurvivalObserverShutdownEvent@@QEBA_NH@Z
};
class SurvivalSquadShutdownEvent
{
public:
    bool IsShutdown() const;                  // @gms 0x140458da0 ?IsShutdown@SurvivalSquadShutdownEvent@@QEBA_NXZ
};

// The sale of the gold pass with an item.
class SurvivalBundleEvent
{
public:
    bool GetBundle(__int64& nPrice, __int64& nOriginPrice, int& nItemId);   // @gms 0x1402f22a0 ?GetBundle@SurvivalBundleEvent@@QEAA_NAEA_J0AEAH@Z
};

// The options file: an attribute of a child node, 0 when it was read; the set makes the child on demand.
int XmlGetChildAttr(TiXmlElement* pNode, const char* szChild, const char* szAttr, __int64* pnValue);   // @gms 0x14049d580 ?XmlGetChildAttr@@YAHPEAVTiXmlElement@@PEBD1PEA_J@Z
void XmlSetChildAttr(TiXmlElement* pNode, const char* szChild, const char* szAttr, const __int64& nValue, bool bCreate);   // @gms 0x14049d7e0 ?XmlSetChildAttr@@YAXPEAVTiXmlElement@@PEBD1AEB_J_N@Z

// Functions of known classes that the KMS client has no twin of.
class SurvivalFieldData
{
public:
    bool IsSurvivalField() const;             // @gms 0x1402a00c0 ?IsSurvivalField@SurvivalFieldData@@QEBA_NXZ
    bool IsSquadField() const;                // @gms 0x1402a00f0 ?IsSquadField@SurvivalFieldData@@QEBA_NXZ
};
class SurvivalMovieClip
{
public:
    // @gms 0x140624de0 ?GetItemSlot@SurvivalMovieClip@@QEAA?AV?$MS2Ptr@VASItemSlot@@@@AEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@Z
    MS2Ptr<ASItemSlot> GetItemSlot(const CString& strName);
};
inline MS2Ptr<ASItemSlot> SurvivalMovieClip::GetItemSlot(const CString& strName)
{
    Scaleform::GFx::Value v = reinterpret_cast<AScript*>(this)->GetMember(strName);
    if (v.IsObject())
        return MS2AsMaker<ASItemSlot>::Make<ASItemSlot>(v, reinterpret_cast<AScript*>(this)->FUN_14198f250(), 0);
    return MS2Ptr<ASItemSlot>(0);
}
class SurvivalPartyManager
{
public:
    bool IsMatching() const;                  // @gms 0x140b87dd0 ?IsMatching@SurvivalPartyManager@@QEBA_NXZ
};
class SurvivalWorldService
{
public:
    void SetFogRefresh(bool b);               // @gms 0x140ee66c0 ?SetFogRefresh@SurvivalWorldService@@QEAAX_N@Z
};
class SurvivalGameObject
{
public:
    int GetObjectId();                        // @gms 0x1409b3a60 ?GetObjectId@SurvivalGameObject@@QEAAHXZ
};
class SurvivalObserverService
{
public:
    // @gms 0x1405b5dc0 ?Observe@SurvivalObserverService@@QEAAXHH_N@Z
    void Observe(int nKind, int nObjectId, bool nFlag);
};

// A circle on the ground: the edge of the storm, or the place it shrinks to.
struct SurvivalStormCircle
{
    unsigned int nRadius;
    efd::Point3 kPos;
};

// The bar that shows how far the storm is.
class UIStormBar : public UIHeadUpDisplay
{
public:
    UIStormBar();
    virtual ~UIStormBar();
    virtual CString GetTypeName();
    virtual void vfunc_15();
    virtual void OnLoadComplete();
    virtual void vfunc_43();
    virtual int vfunc_48() { return UICLASS_SURVIVAL_STORMBAR; }

    void SetStopWatch(unsigned int nSeconds);
    void SetStorm(unsigned int nRadius, efd::Point3 kPos);
    void SetZone(unsigned int nRadius, efd::Point3 kPos, unsigned int nNextRadius, efd::Point3 kNextPos);

private:
    MS2_LAYOUT_FRIEND;
    struct Zone
    {
        unsigned int nStopWatch;          // +0x70 seconds, kept until the movie is loaded
        unsigned int nStartRadius;        // +0x74
        unsigned int nStartReach;         // +0x78
        SurvivalStormCircle storm;        // +0x7c
        SurvivalStormCircle next;         // +0x8c
    } m_zone;
};
MS2_CHECK_SIZE(UIStormBar, 0xa0);

// The open window of a class, or 0.
template <class T> T* FindSurvivalDialog(int nClass)
{
    if (TSingleton<CUIService>::GetInstance() != 0)
    {
        MS2Ptr<UIObject> spObj = TSingleton<CUIService>::GetInstance()->FindObject((eUIClassID)nClass);
        if (spObj.get() != 0)
            return dynamic_cast<T*>(spObj.operator->());
    }
    return 0;
}

#endif  // MS2_GMS2
