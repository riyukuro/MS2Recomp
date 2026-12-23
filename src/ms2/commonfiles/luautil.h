// luautil.h - CLua / CLua::CLuaContext / CLuaLock (RTTI names): the game's Lua host. A CLua owns one lua_State (inside a
// ref-counted CLuaContext) and wraps the calc*() formula functions of data/lua/Common/common.lua. Header name assumed;
// the formula wrapper names (FUN_<va>) are the exe VAs, the argument roles are invented from the Lua-side names.
#pragma once
#include <afx.h>
#include <atlcoll.h>
#include "ms2/ms2layout.h"
#include "ms2/placeholder/ascript.h"
#include "ms2/placeholder/ccachedata.h"
#include "ms2/placeholder/clockcriticalsection.h"
#include "ms2/placeholder/cptred.h"

struct lua_State;
class CIngredientContainer;

// The game links its own Lua 5.1 (0x142391870..0x142394830); these are its entry points (luaL_loadbuffer 0x142394530,
// luaL_loadfile 0x142394560).
#define LUA_GLOBALSINDEX (-10002)
#define LUA_MULTRET (-1)
extern "C" {                                                            // C linkage: nothrow under /EHsc, as in the exe
void lua_close(lua_State*);
void lua_getfield(lua_State*, int, const char*);
int lua_gettop(lua_State*);
int lua_pcall(lua_State*, int, int, int);
void lua_pushboolean(lua_State*, int);
void lua_pushcclosure(lua_State*, int (*)(lua_State*), int);
void lua_pushinteger(lua_State*, long long);
void lua_pushnumber(lua_State*, double);
void lua_pushstring(lua_State*, const char*);
void lua_setfield(lua_State*, int, const char*);
void lua_settop(lua_State*, int);
int lua_toboolean(lua_State*, int);
long long lua_tointeger(lua_State*, int);
const char* lua_tolstring(lua_State*, int, size_t*);
double lua_tonumber(lua_State*, int);
void luaL_openlibs(lua_State*);
int luaL_loadbuffer(lua_State*, const char*, size_t, const char*);
int luaL_loadfile(lua_State*, const char*);
lua_State* luaL_newstate();
}

// The argument block of the OffenseScore / DefenseScore formulas (offsets from the push order; sizes unproved).
struct Unk_OffenseScore
{
    int m_00; int m_04_pad; long long m_08; long long m_10; float m_18; int m_1c_pad; long long m_20; long long m_28;
    long long m_30; long long m_38; float m_40; float m_44; float m_48; int m_4c_pad; long long m_50; long long m_58;
    long long m_60; float m_68; float m_6c; float m_70; float m_74; float m_78; float m_7c; float m_80; float m_84;
    float m_88; float m_8c; float m_90; float m_94; float m_98; int m_9c_pad; long long m_a0; int m_a8; int m_ac_pad;
    long long m_b0; float m_b8; float m_bc;

    // 0x141338cc0 (emitted by uipcinfodialog.cpp): every field but the pads is cleared
    Unk_OffenseScore()
        : m_00(0), m_08(0), m_10(0), m_18(0), m_20(0), m_28(0), m_30(0), m_38(0), m_40(0), m_44(0), m_48(0), m_50(0), m_58(0),
          m_60(0), m_68(0), m_6c(0), m_70(0), m_74(0), m_78(0), m_7c(0), m_80(0), m_84(0), m_88(0), m_8c(0), m_90(0), m_94(0),
          m_98(0), m_a0(0), m_a8(0), m_b0(0), m_b8(0), m_bc(0)
    {
    }
};
struct Unk_DefenseScore
{
    int m_00; int m_04_pad; long long m_08; long long m_10; long long m_18; long long m_20; long long m_28;
    long long m_30; float m_38; float m_3c; float m_40; float m_44; float m_48; float m_4c; float m_50; float m_54;
#ifndef MS2_GMS2
    float m_58; float m_5c; float m_60; float m_64; long long m_68; long long m_70;
#else   // MS2_GMS2
    float m_58; float m_5c; float m_60; long long m_68; long long m_70;
#endif  // !MS2_GMS2

    // 0x141338ba0 (emitted by uipcinfodialog.cpp): m_00 starts at 1, the rest is cleared (m_5c is a float field, filled by UIPCInfoDialog::FUN_141335290)
    Unk_DefenseScore()
        : m_00(1), m_08(0), m_10(0), m_18(0), m_20(0), m_28(0), m_30(0), m_38(0), m_3c(0), m_40(0), m_44(0), m_48(0), m_4c(0),
#ifndef MS2_GMS2
          m_50(0), m_54(0), m_58(0), m_5c(0), m_60(0), m_64(0), m_68(0), m_70(0)
#else   // MS2_GMS2
          m_50(0), m_54(0), m_58(0), m_5c(0), m_60(0), m_68(0), m_70(0)
#endif  // !MS2_GMS2
    {
    }
};


#ifdef MS2_GMS2
// The cost record the remake formulas fill: only its ingredient list is known.
class Unk_RemakeCost : public CPtred
{
public:
    MS2Ptr<CIngredientContainer> m_spIngredients;   // +0x18
};
#endif  // MS2_GMS2
class CLua
{
public:
    class CLuaContext;
    typedef MS2Ptr<CLuaContext> ContextPtr;

    CLua();                                             // 0x140672770
    virtual ~CLua();                                    // 0x1406727e0
    virtual bool vfunc_1();                             // 0x1406731f0 BindFunctions: load the scripts and validate them
    virtual bool IsClient() = 0;                        // pure in the exe (_purecall slot); 0x14067bc80 in CLuaClient
    virtual void Validate();                            // 0x140673450 calls every formula once with zeros
    virtual ContextPtr GetContext(); // 0x140673670 creates the context on first use

    bool IsReady();                                     // 0x1406733f0
    bool SetLocale(const CString& strLocale);           // 0x140673ca0
    CString GetLocale();                                // 0x140673e10
    int Round(double dValue, int nDigits);              // 0x140673fb0
    int Round(double dValue);                           // 0x140674040
    int Truncate(double dValue, int nDigits);           // 0x140674080
    double Clamp(double dValue, double dMin, double dMax);          // 0x14067b7c0
    bool LoadScripts(lua_State* pLuaState);             // 0x1406737a0
    void Update();                                      // 0x140673330 reload when a script changed

    // the calc* formulas of common.lua
    float CalcMsiR(long long a, int unused);
    float CalcRmsiR(long long a);
#ifndef MS2_GMS2
    float CalcPcAsiR(long long a, float b);
#endif  // !MS2_GMS2
    float CalcNpcAsiR(long long a, float b);
#ifndef MS2_GMS2
    float FUN_1406747a0(int nJob, long long a, long long b, long long c, long long d, long long e);
    float FUN_140674a70(long long a, float f, long long b);
#else   // MS2_GMS2
    float CalcPcAsiR(long long a, float b, int nMapType);
    float CalcNpcCap(long long a, long long b, long long c);
    float CalcPcCap(int nJob, long long a, long long b, long long c, long long d, float e, int nLevel);
    float CalcCad(float a, int nLevel);
    bool CalcItemRemakeIngredient(int a, int b, int c, unsigned short d, Unk_RemakeCost* pCost);
    bool CalcPetRemakeIngredient(int a, int b, unsigned c, Unk_RemakeCost* pCost);
    bool CalcGemStonePutOffPrice(int a, unsigned short b, int c, int* pTag, int* pCount);
    bool CalcItemSocketUnlockIngredient(int a, int b, unsigned short c, unsigned d, int e, CIngredientContainer& rList);
    bool CalcItemSocketTransferPrice(int a, int b, int* pTag, int* pCount);
    void CalcEnchantExpGainExp(unsigned short a, int b, int c, int d, int* pExp);
    void CalcEnchantExpGainExpNew(unsigned short a, int b, int c, int d, int* pExp);
    void CalcItemLevel(float a, int b, int c, int d, unsigned e, int* pBase, int* pBonus);
    int CalcSurvivalRating(int a, int b, int c);
    int CalcSurvivalExp(int a, int b, int c, int d, float e, float f);
    int CalcSurvivalCoin(int a, int b, int c, int d, int* pA, int* pB, int* pC);
    int CalcSurvivalCharacterExp(int a, int b, int c, int d, int e);
    float CalcSurvivalAdventureFactor(int a, int b, int c, int d);
    bool CalcSurvivalMatchingInfo(int a, int* pA, int* pB, int b);
    int CalcSurvivalObservingExp(int a, int b);
    int CalcSurvivalObservingCoin(int a, int b, int* pA, int* pB, int* pC);
    int CalcSurvivalObservingCharacterExp(int a, int b, int c);
    float CalcSurvivalObservingAdventureFactor(int a, int b);
    void CalcOptionRange(const char* pszName, int a, unsigned b, int c, int d, float e, int f, unsigned g, int h, float* pMin, float* pMax);
    void CalcOptionRange(const char* pszName, int a, unsigned b, int c, int d, float e, int f, unsigned g, int h, long long* pMin, long long* pMax);
    float CalcJmiR(long long a);
#endif  // !MS2_GMS2
    long long CalcMarketRegisterFee(int a, const CString& str);
    bool CalcMarketSellPriceMinMaxMusicScore(const CString& str, long long* pMin, long long* pMax);
    long long CalcBlackMarketBuyFeeCost(long long a, int b, int c, int d);
    float CalcBlackMarketCostRate(int a);
    long long CalcBlackMarketRegisterDeposit(long long a);
    float CalcBlackMarketRegisterDepositPercent();
    long long CalcBlackMarketRegisterDepositMax();
    int CalcResolvePaneltyPrice(unsigned short a, int b, int c);
    double CalcKillCountBonusExpRate(int a);
    int CalcKillCountGrade(int a);
    CString CalcKillCountMsg(int a);
    unsigned int CalcKillCount(unsigned short a, unsigned short b, unsigned int c, int d);
    long long CalcSendMailFee(long long a, long long b, long long c, long long d, long long e, long long f, long long g);
    int CalcNpcSpawnWeight(int a, int b, int c, int d);
    int CalcTaxiCharge(int a, unsigned short b);
    int CalcAirTaxiCharge(unsigned short a);
    int CalcRevivalMerat(unsigned short a, unsigned int b);
    int CalcManufactureCompleteByMerat(int a);
    int CalcGetExtendCapacity(int a);
    long long CalcGetExtendCapacityPrice(int a);
    int CalcGuildFundMax(int a);
    int CalcGuildSkillCost(int a, int b, int c);
    int CalcRevivalMeso(unsigned short a, unsigned int b, int c);
    int GetMesoRevivalDailyMaxCount();
    void CalcMeratSkinItemBreakReward(unsigned short a, int b, long long c, int d, CIngredientContainer& rRewards);
    unsigned int CalcMeratSkinItemBreakRefundPercent();
    bool CalcItemSocketMaxCount(int a, int b, unsigned short c, int d, int* pOut);
    unsigned int CalcGatheringReceipeRewardItemCount(unsigned int a, unsigned int b, unsigned int c);
    unsigned int CalcCraftReceipeRequireItemCount(unsigned int a, unsigned int b, unsigned int c);
    double CalcGatheringObjectgSuccessProp(unsigned int a, unsigned int b, unsigned int c /*GMS2 c, int nFactor*/);
    unsigned int CalcGatheringObjectgMaxCount(unsigned int a, unsigned int b);
    unsigned int CalcGatheringActionCount(float f, unsigned int a, unsigned int b, unsigned int c, unsigned int d);
    void CalcOHItemAdditionalLevel(unsigned int a, unsigned int b, unsigned int c, unsigned int d, int* pOut1, int* pOut2);
    int CalcUnlimitedEnchantItemLevel(int a, int b, int c);
    unsigned short CalcLapenshardLevel(unsigned short a, unsigned short b, unsigned short c);
    int CalcTamingPetRank(unsigned short a);
    long long CalcPetExp(long long a, unsigned short b);
    void CalcPetEnchantExp(int a, int b, unsigned short c, long long d, unsigned int e, unsigned int f, unsigned short g,
                       long long* pOut1, long long* pOut2);
    long long CalcPetEnchantBookCost(int a);
    long long CalcPetEnchantCost(int a, int b, unsigned short c, long long d);
    long long CalcPetEvolutionCost(int a);
    unsigned short CalcPetEvolutionResultLevel(int a, unsigned short b);
    long long CalcItemMergeRevertMeso(int a, int b);
    int CalcItemMergeMaterialCount(int a, unsigned int b);
    long long CalcItemMergeRequireMeso(int a, long long b);
    int CalcQuestRewardFamePoint(int a, int b, int c, int d);
    float CalcQuestRewardExpFactorRateByRank(int a, int b, int c, int d);
    int CalcFameCompletionTicketCount(int a, int b);
    bool CalcBlueprintCreateCost(int* pItem, long long* pPrice);
    int CalcRevivalPrice(unsigned short a);
    long long CalcPcDamage(long long a, long long b, long long c, float d, float e);
    int CalcAvailableSkillPoint(unsigned short a);
    unsigned int CalePcOffenseScore(const Unk_OffenseScore* pScore);
    unsigned int CalePcDefenseScore(const Unk_DefenseScore* pScore);

    bool m_bError;                                      // +0x08 a formula or script failed
    CLockCriticalSection m_lock;                        // +0x10
    ATL::CAtlArray<MS2Ptr<CCacheData> > m_scripts;      // +0x40 the loaded script files (change tracking)
    ContextPtr m_context;                               // +0x60
};
MS2_CHECK_SIZE(CLua, 0x70);

// One lua_State with its call bookkeeping (RTTI CLua::CLuaContext, 0x60 bytes).
class CLua::CLuaContext : public CPtred
{
public:
    // The lock of the state; Lock() records the stack top, Unlock() restores it.
    class CLuaLock : public CLockCriticalSection
    {
    public:
        // implicit ctor 0x14067b920 (base ctor + vftable; CLuaContext value-initializes m_lock first)
        virtual ~CLuaLock();                            // 0x140672980
        virtual void vfunc_1();                         // 0x1406729c0 Lock
        virtual void vfunc_2();                         // 0x140672a20 Unlock
        void SetParent(CLuaContext* pParent);           // 0x140672a80

        CLuaContext* m_pParent;                         // +0x30
    };

    CLuaContext();                                      // 0x140672860
    virtual ~CLuaContext();                             // 0x140672910

    void Select(const char* pszName);                   // 0x140672ad0 push the global function
    void Push(double dValue);                           // 0x140672b30
    void Push(long long nValue);                        // 0x140672b70
    void Push(const char* pszValue);                    // 0x140672bb0
    void Push(bool bValue);                             // 0x140672bf0
    bool Call();                                        // 0x140672c30
    double Number(int nIndex);                          // 0x140672c90
    long long Integer(int nIndex);                      // 0x140672d00
    const char* String(int nIndex);                     // 0x140672d70
    bool Boolean(int nIndex);                           // 0x140672df0
    void Initialize();                                  // 0x140672e80
    void Begin();                                       // 0x140672fd0
    void End();                                         // 0x140673010
    void Error();                                       // 0x140673040 reports and throws
    void SetLocale();                                   // 0x140673150

    int m_nTop;                                         // +0x18
    int m_nNumParam;                                    // +0x1c
    lua_State* m_pState;                                // +0x20
    CLuaLock m_lock;                                    // +0x28
};
MS2_CHECK_SIZE(CLua::CLuaContext, 0x60);
