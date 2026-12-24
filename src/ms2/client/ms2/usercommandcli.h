// CUserCommandCli: RTTI; method names inferred except FUN_ addresses.
#pragma once
#include <afx.h>
#include <atlcoll.h>
#include "ms2/commonfiles/os.h"
#include "ms2/placeholder/tusercommandinfo.h"
#include "ms2/placeholder/ascript.h"
#include "ms2/placeholder/citemdata.h"   // ItemFunctionArgs, the command arguments
class CUserCommandCli : public TSingleton<CUserCommandCli> {
public:
    typedef int (CUserCommandCli::*Command)(ItemFunctionArgs&);
    CUserCommandCli();
    virtual ~CUserCommandCli();
    static void SendCommand(CStringW);
    int Execute(CStringW);
    void ExecuteInternal(CStringW);
    MS2Ptr<TUserCommandInfo> Find(const CStringW&);
    int ChatType(const CStringW&);
    CStringW Tooltip();
    void Register(CStringW,Command);
    void RegisterInternal(CStringW,Command);
    bool Load();
    void RegisterChat();
    void RegisterDebug();
    void RegisterInternalCommands();
    int FUN_141365270(ItemFunctionArgs&);

#ifdef MS2_GMS2
    int CommandUgd(ItemFunctionArgs&);          // /ugd: the user made dungeons (GMS2 only)
#endif  // MS2_GMS2
    int SetLocalCamera(ItemFunctionArgs&);
    int SetTargetCamera(ItemFunctionArgs&);
    int RequestSaleMarket(ItemFunctionArgs&);
    int ToggleStat(ItemFunctionArgs&);
    int FUN_141365720(ItemFunctionArgs&);
    int ShowGuideState(ItemFunctionArgs&);
    int ChangeGuideEntityState(ItemFunctionArgs&);
    int ResetGuideClearState(ItemFunctionArgs&);
    int TestGuideCondition(ItemFunctionArgs&);
    int TestGuideFunction(ItemFunctionArgs&);
    int ClearAllGuides(ItemFunctionArgs&);
    int ShowServerTime(ItemFunctionArgs&);
    int PlayVoiceSound(ItemFunctionArgs&);
    int PlayBgm(ItemFunctionArgs&);
    int ShowBgmState(ItemFunctionArgs&);
    int ReloadStrings(ItemFunctionArgs&);
    int ReloadGuideString(ItemFunctionArgs&);
    int ShowSmartRecommend(ItemFunctionArgs&);
    int SendAttendance(ItemFunctionArgs&);
    int SetNifLifetime(ItemFunctionArgs&);
    int ClearNifCache(ItemFunctionArgs&);
    int ClearTextureCache(ItemFunctionArgs&);
    int SetWeather(ItemFunctionArgs&);
    int SetMaxFps(ItemFunctionArgs&);
    int AddDevEffect(ItemFunctionArgs&);
    int RemoveDevEffect(ItemFunctionArgs&);
    int SetHomePassword(ItemFunctionArgs&);
    int CommendHome(ItemFunctionArgs&);
    int GoIntoHome(ItemFunctionArgs&);
    int SetHomeNotice(ItemFunctionArgs&);
    int ExportUgcMap(ItemFunctionArgs&);
    int GoIntoDesignHome(ItemFunctionArgs&);
    int OpenVip(ItemFunctionArgs&);
    int TakeInteriorGift(ItemFunctionArgs&);
    int TakeInteriorGradeGift(ItemFunctionArgs&);
    int SetUgcMapBackground(ItemFunctionArgs&);
    int SetNoticeSpeed(ItemFunctionArgs&);
    int SetEventBoardText(ItemFunctionArgs&);
    int SetUgcMapBalance(ItemFunctionArgs&);
    int AddUgcMapPriv(ItemFunctionArgs&);
    int RemoveUgcMapPriv(ItemFunctionArgs&);
    int SellMyHome(ItemFunctionArgs&);
    int EnableFeature(ItemFunctionArgs&);
    int EnableSkipFrame(ItemFunctionArgs&);
    int PlayFaceEmotion(ItemFunctionArgs&);
    int ReloadScript(ItemFunctionArgs&);
    int SetClientItemTransferType(ItemFunctionArgs&);
    int SetNetStreamUrl(ItemFunctionArgs&);
    int ControlCutScene(ItemFunctionArgs&);
    int HideUi(ItemFunctionArgs&);
    int HideMe(ItemFunctionArgs&);
    int UseGamePad(ItemFunctionArgs&);
    int SetClientLogLevel(ItemFunctionArgs&);
    int ExportDefaultKeyXml(ItemFunctionArgs&);
    int CombineKey(ItemFunctionArgs&);
    int FUN_141368000(ItemFunctionArgs&);
    int RecordFishing(ItemFunctionArgs&);
    int ShowFishRecordReport(ItemFunctionArgs&);
    int ShowEffectAfterimage(ItemFunctionArgs&);
    int TestDisconnect(ItemFunctionArgs&);
    int SetFieldFogEnabled(ItemFunctionArgs&);
    int EnableEffectLimit(ItemFunctionArgs&);
    int ShowCodeName(ItemFunctionArgs&);
    int ToggleUpperVersionText(ItemFunctionArgs&);
    int Optimize(ItemFunctionArgs&);
    int SamplingFrame(ItemFunctionArgs&);
    int SetNps(ItemFunctionArgs&);
    int SetForceGmId(ItemFunctionArgs&);
    int FindNpcGameOid(ItemFunctionArgs&);
    int SetNpcDebugMode(ItemFunctionArgs&);
    int SetNpcDebugModeById(ItemFunctionArgs&);
    int TogglePhysXItem(ItemFunctionArgs&);
    int ShowNode(ItemFunctionArgs&);
    int CountUi(ItemFunctionArgs&);
    int ClubCommand(ItemFunctionArgs&);
    int EnterDungeonVoiceChat(ItemFunctionArgs&);
    int LeaveDungeonVoiceChat(ItemFunctionArgs&);
    int ShowDungeonVoiceChatUi(ItemFunctionArgs&);
    int TraceQuest(ItemFunctionArgs&);
    int CompleteQuest(ItemFunctionArgs&);
    int SetFishingCastingBarMode(ItemFunctionArgs&);
    int CompleteEpicChapter(ItemFunctionArgs&);
    int CompleteEpicQuest(ItemFunctionArgs&);
    int SetEpicChapterStatus(ItemFunctionArgs&);
    int SetEpicQuestStatus(ItemFunctionArgs&);
    int ShowKey(ItemFunctionArgs&);
    int SendRawPacket(ItemFunctionArgs&);
    int SetPosition(ItemFunctionArgs&);
    int DumpChatLog(ItemFunctionArgs&);
    int SetNoWaitRoomExit(ItemFunctionArgs&);
    int ToggleDamageUseOld(ItemFunctionArgs&);
    int SetDamageTestLoop(ItemFunctionArgs&);
    int SetDisableClonePc(ItemFunctionArgs&);
    int ShowMyPcNodes(ItemFunctionArgs&);
    int SetPacketSendDelay(ItemFunctionArgs&);
    int SetPacketRecvDelay(ItemFunctionArgs&);
    int GetDamageMovieCount(ItemFunctionArgs&);
    int ToggleSkillSlotNotFind(ItemFunctionArgs&);
    int ResetOpenedUgcTerms(ItemFunctionArgs&);
    int LearnAllAbilities(ItemFunctionArgs&);
    int SkipLoadingUgcCube(ItemFunctionArgs&);
    int SearchMaview(ItemFunctionArgs&);
    int InviteGuild(ItemFunctionArgs&);
    int ConfirmLeaveGuild(ItemFunctionArgs&);
    int InviteToPartyByName(ItemFunctionArgs&);
    int LeaveParty(ItemFunctionArgs&);
    int StartPartyReadyCheck(ItemFunctionArgs&);
    int InviteHome(ItemFunctionArgs&);
    int ShowHelp(ItemFunctionArgs&);
    int SendSuperWorldChat(ItemFunctionArgs&);
    int MovePrevChannel(ItemFunctionArgs&);
    int MoveNextChannel(ItemFunctionArgs&);
    int ShowPopupText(ItemFunctionArgs&);
    int SetIgnoreSkillCoolTime(ItemFunctionArgs&);
    int FUN_14136d4c0(ItemFunctionArgs&);
    int CrashDump(ItemFunctionArgs&);
    int FUN_14136d520(ItemFunctionArgs&);
    int SetPcBangLevel(ItemFunctionArgs&);
    int OpenContract(ItemFunctionArgs&);
    int SetTitle(ItemFunctionArgs&);
    int SetQuestSeed(ItemFunctionArgs&);
    int SetAutoInstallEquipment(ItemFunctionArgs&);
    int ReloadSkill(ItemFunctionArgs&);
    int FUN_14136dab0(ItemFunctionArgs&);

    int ToggleUIDevMode(ItemFunctionArgs&);
    int ToggleDpsLog(ItemFunctionArgs&);
    ATL::CAtlMap<CStringW,Command,ATL::CStringElementTraitsI<CStringW>> commands,internalCommands;   // case-insensitive (GetNode 0x141371b80: towupper hash, _wcsicmp)
    ATL::CAtlMap<CStringW,MS2Ptr<TUserCommandInfo>,ATL::CStringElementTraitsI<CStringW>> aliases;   // case-insensitive (GetNode 0x141371c80)
    ATL::CRBMap<int,MS2Ptr<TUserCommandInfo>> ordered;
    CStringW text,tooltip;
};
MS2_CHECK_SIZE(CUserCommandCli,0x120);
MS2_CHECK_OFFSET(CUserCommandCli,commands,8);
MS2_CHECK_OFFSET(CUserCommandCli,aliases,0x98);
MS2_CHECK_OFFSET(CUserCommandCli,ordered,0xe0);
MS2_CHECK_OFFSET(CUserCommandCli,tooltip,0x118);
