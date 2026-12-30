// Small bodies the image has expanded, which need the types a unit declares itself: the mirror of the sources includes this in front
// of the first function (gms2/tools/uiids.py), not at the top. A unit without the types leaves the block out (gmatch.py).
// Names are compared through Scaleform's C++ wrapper. It is not extern "C", so the call may throw as far as /EHsc knows, and the
// exception states around it move. The units of gms2/map/*flips.tsv with `hide` call the CRT import.
#ifndef MS2_GMS2_SKIP_Scaleform__SFstricmp
namespace Scaleform { int __cdecl SFstricmp(const char* a, const char* b); }
#define _stricmp Scaleform::SFstricmp
#endif
// MS2_GMS2_LATE_<name>: the header with the declaration was read
// MS2_GMS2_GIVEN_<name>: the body was given; the mirror includes this file again behind declarations that stand further down
#if defined(MS2_GMS2_LATE_State__FUN_1417b9460) && !defined(MS2_GMS2_GIVEN_State__FUN_1417b9460)
#define MS2_GMS2_GIVEN_State__FUN_1417b9460
#ifndef MS2_GMS2_SKIP_State__FUN_1417b9460
__forceinline bool State::FUN_1417b9460()
{
    MS2Ptr<CSkillRecord> spSkill = m_pOwner->vfunc_104(true, true, false);
    if (spSkill == 0)
        return false;
    m_pOwner->vfunc_102(spSkill, 1);
    return true;
}
// The form without a result: the states that end with it.
__forceinline void State::UseNextSkill()
{
    MS2Ptr<CSkillRecord> spSkill = m_pOwner->vfunc_104(true, true, false);
    if (spSkill != 0)
        m_pOwner->vfunc_102(spSkill, 1);
}
#endif
#endif
#if defined(MS2_GMS2_LATE_StringFormat) && !defined(MS2_GMS2_GIVEN_StringFormat)
#define MS2_GMS2_GIVEN_StringFormat
#include "ms2/fmt/format.h"
#include "ms2/fmt/writer.h"
// The original header has the body, so every unit sees it: also a unit that calls it keeps its locals in registers
// around the call (the compiler knows that the function does not store the address of its arguments).
#ifdef MS2_GMS2_SKIP_StringFormat
__declspec(noinline)
#endif
inline CStringW StringFormat(const wchar_t* format, const fmt::ArgList& args)
{
    try
    {
        CStringW str = fmt::format(format, args).c_str();
        return str;
    }
    catch (std::runtime_error& e)
    {
        // ASSERT(FALSE) of commonfiles\stringutil.h (the function body lives in that header)
        (void)((!!(FALSE)) || (_wassert(L"FALSE", L"e:\\build\\kr\\22_04\\ms2code\\commonfiles\\stringutil.h", 556), 0));
    }
    return format;
}
#endif
#if defined(MS2_GMS2_LATE_CInputKeyHandler__WasKeyPressed) && !defined(MS2_GMS2_GIVEN_CInputKeyHandler__WasKeyPressed)
#define MS2_GMS2_GIVEN_CInputKeyHandler__WasKeyPressed
#ifndef MS2_GMS2_SKIP_CInputKeyHandler__WasKeyPressed
#include "ms2/client/ms2/ms2inputservice.h"
extern int DAT_143ab2914;
inline bool CInputKeyHandler::WasKeyPressed(int nKey, bool bDebugOnly, int nLevel)
{
    if (bDebugOnly != false && IsDebugMode() == false)
        return false;
    if (DAT_143ab2914 < nLevel)
        return false;
    return FUN_140a58540()->WasKeyPressedGated(nKey);
}
#endif
#endif
#if defined(MS2_GMS2_LATE_CInputKeyHandler__IsKeyDown) && !defined(MS2_GMS2_GIVEN_CInputKeyHandler__IsKeyDown)
#define MS2_GMS2_GIVEN_CInputKeyHandler__IsKeyDown
#ifndef MS2_GMS2_SKIP_CInputKeyHandler__IsKeyDown
#include "ms2/client/ms2/ms2inputservice.h"
extern int DAT_143ab2914;
inline bool CInputKeyHandler::IsKeyDown(int nKey, bool bDebugOnly, int nLevel)
{
    if (bDebugOnly != false && IsDebugMode() == false)
        return false;
    if (DAT_143ab2914 < nLevel)
        return false;
    return FUN_140a58540()->IsKeyDownGated(nKey, 0);
}
#endif
#endif
#if defined(MS2_GMS2_LATE_CCacheData__SetPath) && !defined(MS2_GMS2_GIVEN_CCacheData__SetPath)
#define MS2_GMS2_GIVEN_CCacheData__SetPath
#ifndef MS2_GMS2_SKIP_CCacheData__SetPath
__if_not_exists(CFileSystem::GetLocalePath)
{
#include "ms2/commonfiles/filesystem.h"
}
inline int CCacheData::SetPath(CString strPath)
{
    FILETIME kTime;
    if (GetFileWriteTime(strPath, &kTime) == 0)
    {
        std::string kFound = GetFileSystem()->GetLocalePath(std::string(strPath));
        if (GetFileWriteTime(CString(kFound.c_str()), &kTime) == 0)
            return false;
        else
            strPath = kFound.c_str();
    }
    m_strPath = strPath;
    m_ftWrite = kTime;
    return true;
}
#endif
#endif
#if defined(MS2_GMS2_LATE_PCBase__GetCurStateId) && !defined(MS2_GMS2_GIVEN_PCBase__GetCurStateId)
#define MS2_GMS2_GIVEN_PCBase__GetCurStateId
#ifndef MS2_GMS2_SKIP_PCBase__GetCurStateId
__if_not_exists(CStateManager::GetCur)
{
#include "ms2/client/ms2/statemanager.h"
}
inline int PCBase::GetCurStateId()
{
    return m_spStateMgr->GetCur();
}
#endif
#endif
#if defined(MS2_GMS2_LATE_CMainSystem__GetGameTime) && !defined(MS2_GMS2_GIVEN_CMainSystem__GetGameTime)
#define MS2_GMS2_GIVEN_CMainSystem__GetGameTime
#ifndef MS2_GMS2_SKIP_CMainSystem__GetGameTime
inline double CMainSystem::GetGameTime()
{
    return m_pServiceManager->GetTime(efd::kCLASSID_GameTimeClock);
}
#endif
#endif
#if defined(MS2_GMS2_LATE_FUN_140710590) && !defined(MS2_GMS2_GIVEN_FUN_140710590)
#define MS2_GMS2_GIVEN_FUN_140710590
#ifndef MS2_GMS2_SKIP_FUN_140710590
__if_not_exists(CNetworkService::SendPacket)
{
#include "ms2/client/ms2/networkservice.h"
}
inline void FUN_140710590(COutPacket& packet)
{
    if (GetNetworkService() != 0) GetNetworkService()->SendPacket(packet);
}
#endif
#endif
#if defined(MS2_GMS2_LATE_UIDialog__FUN_141924680) && !defined(MS2_GMS2_GIVEN_UIDialog__FUN_141924680)
#define MS2_GMS2_GIVEN_UIDialog__FUN_141924680
#ifndef MS2_GMS2_SKIP_UIDialog__FUN_141924680
void ClosePopupMenu();
inline void UIDialog::FUN_141924680()
{
    if (vfunc_58() && !WorldService::GetInstance()->GetLocalPlayer())
        return;
    ClosePopupMenu();
    if (vfunc_65())
        vfunc_8(1);
}
#endif
#endif
#if defined(MS2_GMS2_LATE_STDAFX) && !defined(MS2_GMS2_GIVEN_STDAFX)
#define MS2_GMS2_GIVEN_STDAFX
#ifndef MS2_GMS2_SKIP_FUN_14028dfa0
namespace fmt { class ArgList; }
CStringW GetStringCommonByKey(const CStringW& strKey);
CStringW StringFormat(const wchar_t* format, const fmt::ArgList& args);
inline CStringW FUN_14028dfa0(const CStringW& strKey, const fmt::ArgList& args)
{
    CStringW strText = GetStringCommonByKey(strKey);
    if (strText.IsEmpty())
        return L"";
    return StringFormat(strText, args);
}
#endif
// Inline in a header of the global client: with the body in sight the compiler knows that the
// address of the caller's array does not escape, so the callers keep its data pointer and count in
// registers. With a declaration alone they load both again after every call.
#ifndef MS2_GMS2_SKIP_FUN_14025a640
inline CStringW FUN_14025a640(const CStringW& s) { return s; }
#endif
#ifndef MS2_GMS2_SKIP_FUN_14025a680
inline void FUN_14025a680(CStringW& src, ATL::CAtlArray<CStringW>& out, const wchar_t* pszSep)
{
    int iStart = 0;
    CStringW tok = src.Tokenize(pszSep, iStart);
    while (!tok.IsEmpty())
    {
        out.Add(FUN_14025a640(tok));
        tok = src.Tokenize(pszSep, iStart);
    }
}
#endif
#ifndef MS2_GMS2_SKIP_FUN_14025a620
class Unk_ConstVal;
inline int FUN_14025a620(Unk_ConstVal* slot) { return *reinterpret_cast<Common::Constants::Value<int>*>(slot)->Get(); }
#endif
#ifndef MS2_GMS2_SKIP_FUN_1410a7630
inline long long FUN_1410a7630()
{
    return (long long)TSingleton<CMagicService>::s_instance;
}
#endif
#ifndef MS2_GMS2_SKIP_Unk_IsFinite
inline int Unk_IsFinite(const efd::Point3& kPoint)
{
    if ((_fpclass((double)kPoint.x) & 0x207) != 0 || (_fpclass((double)kPoint.y) & 0x207) != 0 ||
        (_fpclass((double)kPoint.z) & 0x207) != 0)
        return false;
    else
        return true;
}
#endif
#ifndef MS2_GMS2_SKIP_FUN_140ec2b60
inline int FUN_140ec2b60(void* pValue)
{
    return *reinterpret_cast<int*>(reinterpret_cast<Common::Constants::Value<unsigned int>*>(pValue)->Get());
}
#endif
#ifndef MS2_GMS2_SKIP_Unk_GuildXmlDataCheckInit_3460
extern bool DAT_143aaef60;
CString ToCString(const char* psz, int n);
inline void Unk_GuildXmlDataCheckInit_3460()
{
    if (!DAT_143aaef60)
    {
        CString msg;
        msg.Format("%s is not initialized", (const char*)ToCString(typeid(CGuildXmlData).name(), 0));
        MessageBoxA(0, msg, "Error", 0);
    }
}
#endif
#ifndef MS2_GMS2_SKIP_GetStringCommon
__if_not_exists(CommonString::GetWide)
{
#include "ms2/commonfiles/commonstringtable.h"
}
inline CStringW GetStringCommon(int nId)
{
    if (TSingleton<CommonString>::GetInstance() == 0)
        return L"";
    return TSingleton<CommonString>::GetInstance()->GetWide(nId);
}
#endif
#ifndef MS2_GMS2_SKIP_GetServerTick
inline int GetServerTick()
{
    return CMainSystem::GetInstance()->GetServerTick();
}
#endif
#ifndef MS2_GMS2_SKIP_FUN_1410479a0
inline // Set (or add) the colour extra data under a key.
void FUN_1410479a0(NiObjectNET* pObject, const NiFixedString& kKey, const NiColor& kColor)
{
    NiColorExtraData* pExtra = NiDynamicCast(NiColorExtraData, pObject->GetExtraData(kKey));
    if (pExtra == 0)
    {
        pExtra = NiNew NiColorExtraData(kColor);
        pObject->AddExtraData(kKey, pExtra);
    }
    else
    {
        pExtra->SetValue(kColor);
    }
}
#endif
#ifndef MS2_GMS2_SKIP_FUN_14098dfc0
inline bool FUN_14098dfc0(NiAVObject* pkObject)
{
    return pkObject->MS2HasAnyFlag(0x400);
}
#endif
#ifndef MS2_GMS2_SKIP_FUN_140de0cb0
inline // The asset url of an animation; a url that ends in ':' (nothing after the scheme) is not stored.
void FUN_140de0cb0(efd::AssetID* pAsset, const efd::utf8string& strUrn)
{
    unsigned __int64 nLen = strUrn.length();
    if (nLen != 0)
    {
        if (strUrn[nLen - 1] == ':')
            return;
    }
    // m_urn (+0x8) is private; the exe assigns it directly (SetURN inlined).
    *reinterpret_cast<efd::utf8string*>(reinterpret_cast<char*>(pAsset) + 0x8) = strUrn;
}
#endif
#ifndef MS2_GMS2_SKIP_FUN_1409a5850
inline bool FUN_1409a5850(NiFixedString& kKey, const bool* pbData, unsigned int uiSize)
{
    if (NiShaderFactory::UpdateGlobalShaderConstant(kKey, uiSize, pbData)) {
        return true;
    }
    return false;
}
#endif
#ifndef MS2_GMS2_SKIP_FUN_140b7f6a0
inline int FUN_140b7f6a0(void* pSvc, const egf::EntityID& kId)
{
    NiActorManager* pActor = reinterpret_cast<egmAnimation::AnimationService*>(pSvc)->GetActorManager(kId);
    if (pActor == 0)
        return (int)NiActorManager::INVALID_SEQUENCE_ID;
    return (int)static_cast<NiActorManager*>(pActor)->GetTargetAnimation();
}
#endif
#ifndef MS2_GMS2_SKIP_RemoveLapenshardSlotBag
LapenshardSlotBag* FUN_140a70b70(NotifyContext::BindData* p);
inline void RemoveLapenshardSlotBag(const CString& strName)
{
    LapenshardSlotBag* pBag = FUN_140a70b70(Unk_NotifyContext::FindBinding(strName));
    if (pBag)
    {
        ((class DragSlotBag*)(class DragSlotBag*)(pBag))->ClearSlots();
        Unk_NotifyContext::UnregisterBinding(strName);
    }
}
#endif
#endif  // MS2_GMS2_LATE_STDAFX
#if defined(MS2_GMS2_LATE_DynamicCast__Unk_AkoMyPC_PCBase) && !defined(MS2_GMS2_GIVEN_DynamicCast__Unk_AkoMyPC_PCBase)
#define MS2_GMS2_GIVEN_DynamicCast__Unk_AkoMyPC_PCBase
#ifndef MS2_GMS2_SKIP_DynamicCast__Unk_AkoMyPC_PCBase
class Unk_AkoMyPC;
template <> inline Unk_AkoMyPC* efd::DynamicCast<Unk_AkoMyPC, PCBase>(PCBase* Source)
{
    void* p = 0;                                        // TypeCast(ClassID, void**), slot 5; the views of PCBase order the two forms differently
    if (Source != 0 && (*(bool (***)(const void*, unsigned, void**))Source)[5](Source, 0x6200004, &p))
        return (Unk_AkoMyPC*)p;
    return 0;
}
#endif
#endif
#if defined(MS2_GMS2_LATE_PC__GetSkillTree) && !defined(MS2_GMS2_GIVEN_PC__GetSkillTree)
#define MS2_GMS2_GIVEN_PC__GetSkillTree
#ifndef MS2_GMS2_SKIP_PC__GetSkillTree
inline MS2Ptr<Unk_PCSkillTree> PC::GetSkillTree()
{
    return *(const MS2Ptr<Unk_PCSkillTree>*)&m_spSkillTier1110;
}
#endif
#endif
#if defined(MS2_GMS2_LATE_CMsgBoxData__Append) && !defined(MS2_GMS2_GIVEN_CMsgBoxData__Append)
#define MS2_GMS2_GIVEN_CMsgBoxData__Append
#ifndef MS2_GMS2_SKIP_CMsgBoxData__Append
CStringW FUN_140719630(int);
CStringW FUN_1407196b0(long);
CStringW FUN_140719a80(__int64);
template <> __forceinline void CMsgBoxData::Append(int v) { m_args.Add(FUN_140719630(v)); }
template <> inline void CMsgBoxData::Append(unsigned v) { m_args.Add(FUN_1407196b0(v)); }
template <> inline void CMsgBoxData::Append(__int64 v) { m_args.Add(FUN_140719a80(v)); }
#endif
#endif
#if !defined(MS2_GMS2_SKIP_FUN_1409a2360) && !defined(MS2_GMS2_GIVEN_FUN_1409a2360)
#define MS2_GMS2_GIVEN_FUN_1409a2360
extern int DAT_1439f4840;
CStringW FUN_14016a730(const char* psz, int nCodePage);
CString FUN_14016a600(const wchar_t* psz, int nCodePage);
#ifndef MS2_GMS2_GIVEN_WideToCodePage
#define MS2_GMS2_GIVEN_WideToCodePage
inline CString WideToCodePage(const wchar_t* psz, int nCodePage)
{
    int nUse = nCodePage == 0 ? DAT_1439f4840 : nCodePage;
    return FUN_14016a600(psz, nUse);
}
#endif
inline CString FUN_1409a2360(const char* psz, int nCodePage)
{
    int nUse = nCodePage == 0 ? DAT_1439f4840 : nCodePage;
    CStringW str = FUN_14016a730(psz, nUse);
    return WideToCodePage(str, 65001);
}
#endif
// Functions the image calls that only differ in name or signature from the paired one.
// @gms 0x14042a9e0 ?GetQuestData@@YA?AV?$MS2Ptr@VCQuestData@@@@H@Z
// @gms 0x140e8cc80 ?FUN_141b48480@@YAMHAEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@Z
#if defined(MS2_GMS2_LATE_DetachFromParent) && !defined(MS2_GMS2_GIVEN_DetachFromParent)
#define MS2_GMS2_GIVEN_DetachFromParent
#ifndef MS2_GMS2_SKIP_DetachFromParent
inline void DetachFromParent(NiAVObject* pObj)
{
    if (pObj != 0)
    {
        if (pObj->GetParent() != 0)
            pObj->GetParent()->DetachChild(pObj);
    }
}
#endif
#endif
#if defined(MS2_GMS2_LATE_FindTalkCinematic) && !defined(MS2_GMS2_GIVEN_FindTalkCinematic)
#define MS2_GMS2_GIVEN_FindTalkCinematic
#ifndef MS2_GMS2_SKIP_FindTalkCinematic
__if_not_exists(CUIService::FindObject)
{
#include "ms2/client/ms2/uiservice.h"
}
#include "ms2/client/ms2/uitalkcinematic.h"
inline UITalkCinematic* FindTalkCinematic(int nId)
{
    if (TSingleton<CUIService>::GetInstance() != 0)
    {
        MS2Ptr<UIObject> p = TSingleton<CUIService>::GetInstance()->FindObject((eUIClassID)nId);
        if (p.get() != 0)
            return dynamic_cast<UITalkCinematic*>((UIObject*)p);
    }
    return 0;
}
#endif
#endif
#if defined(MS2_GMS2_LATE_GetDamageEffect) && !defined(MS2_GMS2_GIVEN_GetDamageEffect)
#define MS2_GMS2_GIVEN_GetDamageEffect
#ifndef MS2_GMS2_SKIP_GetDamageEffect
#include "ms2/client/ms2/uidamageeffect.h"
inline UIDamageEffect* GetDamageEffect(int nId)
{
    if (TSingleton<CUIService>::GetInstance() != 0)
    {
        MS2Ptr<UIObject> p = TSingleton<CUIService>::GetInstance()->FindObject((eUIClassID)nId);
        if (p.get() != 0)
            return dynamic_cast<UIDamageEffect*>((UIObject*)p);
    }
    return 0;
}
#endif
#endif
#if defined(MS2_GMS2_LATE_FindWebBrowser) && !defined(MS2_GMS2_GIVEN_FindWebBrowser)
#define MS2_GMS2_GIVEN_FindWebBrowser
#ifndef MS2_GMS2_SKIP_FindWebBrowser
#include "ms2/client/ms2/uiwebbrowser.h"
inline UIWebBrowser* FindWebBrowser(int nId)
{
    if (TSingleton<CUIService>::GetInstance() != 0)
    {
        MS2Ptr<UIObject> p = TSingleton<CUIService>::GetInstance()->FindObject((eUIClassID)nId);
        if (p.get() != 0)
            return dynamic_cast<UIWebBrowser*>((UIObject*)p);
    }
    return 0;
}
#endif
#endif
#if defined(MS2_GMS2_LATE_FindGameMenuDialog) && !defined(MS2_GMS2_GIVEN_FindGameMenuDialog)
#define MS2_GMS2_GIVEN_FindGameMenuDialog
#ifndef MS2_GMS2_SKIP_FindGameMenuDialog
#include "ms2/client/ms2/uigamemenudialog.h"
inline UIGameMenuDialog* FindGameMenuDialog(int nId)
{
    if (TSingleton<CUIService>::GetInstance() != 0)
    {
        MS2Ptr<UIObject> p = TSingleton<CUIService>::GetInstance()->FindObject((eUIClassID)nId);
        if (p.get() != 0)
            return dynamic_cast<UIGameMenuDialog*>((UIObject*)p);
    }
    return 0;
}
#endif
#endif
#if defined(MS2_GMS2_LATE_GetDistance) && !defined(MS2_GMS2_GIVEN_GetDistance)
#define MS2_GMS2_GIVEN_GetDistance
#ifndef MS2_GMS2_SKIP_GetDistance
inline float GetDistance(Vector3 a, Vector3 b)
{
    a = (b - a);
    return a.Length();
}
#endif
#endif
#if defined(MS2_GMS2_LATE_GetPlanarDistance) && !defined(MS2_GMS2_GIVEN_GetPlanarDistance)
#define MS2_GMS2_GIVEN_GetPlanarDistance
#ifndef MS2_GMS2_SKIP_GetPlanarDistance
inline float GetPlanarDistance(Vector3 a, Vector3 b)
{
    a.z = 0.0f;
    b.z = 0.0f;
    a = (b - a);
    return a.Length();
}
#endif
#endif
#if defined(MS2_GMS2_LATE_FUN_140ae1c10) && !defined(MS2_GMS2_GIVEN_FUN_140ae1c10)
#define MS2_GMS2_GIVEN_FUN_140ae1c10
#ifndef MS2_GMS2_SKIP_FUN_140ae1c10
extern int DAT_1439f8208;
inline int FUN_140ae1c10()
{
    return DAT_1439f8208;
}
#endif
#endif
#if defined(MS2_GMS2_LATE_GetStringByKey) && !defined(MS2_GMS2_GIVEN_GetStringByKey)
#define MS2_GMS2_GIVEN_GetStringByKey
#ifndef MS2_GMS2_SKIP_GetStringByKey
#include "ms2/fmt/format.h"
CStringW FUN_14028dfa0(const CStringW& strKey, const fmt::ArgList& args);
inline CStringW GetStringByKey(CStringW strKey)
{
    return FUN_14028dfa0(strKey, fmt::ArgList());
}
#endif
#endif
#if defined(MS2_GMS2_LATE_XmlWide) && !defined(MS2_GMS2_GIVEN_XmlWide)
#define MS2_GMS2_GIVEN_XmlWide
#ifndef MS2_GMS2_SKIP_XmlWide
CStringW FUN_14016a730(const char* psz, int nCodePage);
inline CStringW XmlWide(const char* psz)
{
    CStringW str = FUN_14016a730(psz, 65001);
    return str;
}
#endif
#endif
#if defined(MS2_GMS2_LATE_COptimizer__FUN_1409f7ea0) && !defined(MS2_GMS2_GIVEN_COptimizer__FUN_1409f7ea0)
#define MS2_GMS2_GIVEN_COptimizer__FUN_1409f7ea0
#ifndef MS2_GMS2_SKIP_COptimizer__FUN_1409f7ea0
extern int DAT_143ae2b40;
inline int COptimizer::FUN_1409f7ea0()
{
    return DAT_143ae2b40;
}
#endif
#endif
#if defined(MS2_GMS2_LATE_NoticeMessage__dtor) && !defined(MS2_GMS2_GIVEN_NoticeMessage__dtor)
#define MS2_GMS2_GIVEN_NoticeMessage__dtor
#ifndef MS2_GMS2_SKIP_NoticeMessage__dtor
// The unit has only a view of the class (0x70 bytes): the members with a destructor are destroyed at their places.
struct gms2_NoticeMembers
{
    struct Node { virtual ~Node(); virtual void DeleteThis(); long m_n; };
    struct NodePtr { Node* m_p; ~NodePtr() { Node* p = m_p; if (p && _InterlockedExchangeAdd(&p->m_n, -1) == 1) p->DeleteThis(); } };
    struct Callback { virtual ~Callback(); };
    struct CallbackPtr { Callback* m_p; ~CallbackPtr() { if (m_p) delete m_p; } };
    CStringA m_strName;
    int m_nObject;
    NodePtr m_spNode;        // +0x10
    char m_18[0x28];
    CallbackPtr m_callback;  // +0x40
};
inline NoticeMessage::~NoticeMessage()
{
    reinterpret_cast<gms2_NoticeMembers*>(this)->~gms2_NoticeMembers();
}
#endif
#endif
#if defined(MS2_GMS2_LATE_CKeyTable__FUN_140a700b0) && !defined(MS2_GMS2_GIVEN_CKeyTable__FUN_140a700b0)
#define MS2_GMS2_GIVEN_CKeyTable__FUN_140a700b0
#ifndef MS2_GMS2_SKIP_CKeyTable__FUN_140a700b0
inline int CKeyTable::FUN_140a700b0()
{
    return m_nPage;
}
#endif
#endif
#if defined(MS2_GMS2_LATE_CByteBuffer__Clear) && !defined(MS2_GMS2_GIVEN_CByteBuffer__Clear)
#define MS2_GMS2_GIVEN_CByteBuffer__Clear
#ifndef MS2_GMS2_SKIP_CByteBuffer__Clear
inline void CByteBuffer::Clear()
{
    m_uLength = 0;
    m_uOffset = 0;
}
#endif
#endif
#if defined(MS2_GMS2_LATE_CInteractObject__GetRow) && !defined(MS2_GMS2_GIVEN_CInteractObject__GetRow)
#define MS2_GMS2_GIVEN_CInteractObject__GetRow
#ifndef MS2_GMS2_SKIP_CInteractObject__GetRow
inline MS2Ptr<CInteractObjectData> CInteractObject::GetRow()
{
    return m_spRow;
}
#endif
#endif
#if defined(MS2_GMS2_LATE_CameraMgr__FUN_140a38d90) && !defined(MS2_GMS2_GIVEN_CameraMgr__FUN_140a38d90)
#define MS2_GMS2_GIVEN_CameraMgr__FUN_140a38d90
#ifndef MS2_GMS2_SKIP_CameraMgr__FUN_140a38d90
inline void CameraMgr::FUN_140a38d90(Vector3 pt)
{
    *(Vector3*)((char*)this + 0x138) = pt;
}
#endif
#endif
#if defined(MS2_GMS2_LATE_CameraMgr__FUN_140a38d00) && !defined(MS2_GMS2_GIVEN_CameraMgr__FUN_140a38d00)
#define MS2_GMS2_GIVEN_CameraMgr__FUN_140a38d00
#ifndef MS2_GMS2_SKIP_CameraMgr__FUN_140a38d00
inline Vector3 CameraMgr::FUN_140a38d00()
{
    return *(Vector3*)((char*)this + 0x138);
}
#endif
#endif
#if defined(MS2_GMS2_LATE_Unk_BreakDialog) && !defined(MS2_GMS2_GIVEN_Unk_BreakDialog)
#define MS2_GMS2_GIVEN_Unk_BreakDialog
#ifndef MS2_GMS2_SKIP_Unk_BreakDialog
#include "ms2/client/ms2/uiservice.h"
template <class T> inline T* Unk_BreakDialog(int nId)
{
    if (TSingleton<CUIService>::GetInstance() != 0)
    {
        MS2Ptr<UIObject> p = TSingleton<CUIService>::GetInstance()->FindObject((eUIClassID)nId);
        if (p.get() != 0)
            return dynamic_cast<T*>(p.operator->());
    }
    return 0;
}
#endif
#endif
#if defined(MS2_GMS2_LATE_UICashAttendDialog__FUN_140bc6d10) && !defined(MS2_GMS2_GIVEN_UICashAttendDialog__FUN_140bc6d10)
#define MS2_GMS2_GIVEN_UICashAttendDialog__FUN_140bc6d10
#ifndef MS2_GMS2_SKIP_UICashAttendDialog__FUN_140bc6d10
template <class T> inline MS2Ptr<T> UICashAttendDialog::FUN_140bc6d10(const CString& strName, MS2Ptr<T>& out)
{
    out = reinterpret_cast<UISwfEntity*>(this)->template GetChild<T>(strName);
    return out;
}
#endif
#endif
#if defined(MS2_GMS2_LATE_UIDailyMissionDialog__GetScrollingList) && !defined(MS2_GMS2_GIVEN_UIDailyMissionDialog__GetScrollingList)
#define MS2_GMS2_GIVEN_UIDailyMissionDialog__GetScrollingList
#ifndef MS2_GMS2_SKIP_UIDailyMissionDialog__GetScrollingList
inline MS2Ptr<ASScrollingList> UIDailyMissionDialog::GetScrollingList(const CString& strName)
{
    return reinterpret_cast<UISwfEntity*>(this)->template GetChild<ASScrollingList>(strName);
}
#endif
#endif
#if defined(MS2_GMS2_LATE_UIDailyMissionDialog__GetButtonBar) && !defined(MS2_GMS2_GIVEN_UIDailyMissionDialog__GetButtonBar)
#define MS2_GMS2_GIVEN_UIDailyMissionDialog__GetButtonBar
#ifndef MS2_GMS2_SKIP_UIDailyMissionDialog__GetButtonBar
inline MS2Ptr<ASButtonBar> UIDailyMissionDialog::GetButtonBar(const CString& strName)
{
    return reinterpret_cast<UISwfEntity*>(this)->template GetChild<ASButtonBar>(strName);
}
#endif
#endif
#if defined(MS2_GMS2_LATE_UIGameRankingDialog__FUN_140e35bd0) && !defined(MS2_GMS2_GIVEN_UIGameRankingDialog__FUN_140e35bd0)
#define MS2_GMS2_GIVEN_UIGameRankingDialog__FUN_140e35bd0
#ifndef MS2_GMS2_SKIP_UIGameRankingDialog__FUN_140e35bd0
inline MS2Ptr<ASTextInput> UIGameRankingDialog::FUN_140e35bd0(const CString& strName)
{
    return reinterpret_cast<UISwfEntity*>(this)->template GetChild<ASTextInput>(strName);
}
#endif
#endif
#if defined(MS2_GMS2_LATE_FUN_1401aa6a0) && !defined(MS2_GMS2_GIVEN_FUN_1401aa6a0)
#define MS2_GMS2_GIVEN_FUN_1401aa6a0
#ifndef MS2_GMS2_SKIP_FUN_1401aa6a0
inline CStringW FUN_1401aa6a0(int nNpcId)
{
    CStringW strTitle = ((CStringTable*)TSingleton<CStringTable>::GetInstance())->FUN_141811980(0x13, nNpcId);
    CStringW strName = ((CStringTable*)TSingleton<CStringTable>::GetInstance())->FUN_141811980(2, nNpcId);
    if (strTitle.GetLength() != 0)
    {
        CStringW str;
        str.Format(L"%s %s", (const wchar_t*)strTitle, (const wchar_t*)strName);
        return str;
    }
    return strName;
}
#endif
#endif
#if defined(MS2_GMS2_LATE_WideToUtf8) && !defined(MS2_GMS2_GIVEN_WideToUtf8)
#define MS2_GMS2_GIVEN_WideToUtf8
#ifndef MS2_GMS2_SKIP_WideToUtf8
extern int DAT_1439f4840;
CString FUN_14016a600(const wchar_t* text, int nCodePage);
#ifndef MS2_GMS2_GIVEN_WideToCodePage
#define MS2_GMS2_GIVEN_WideToCodePage
inline CString WideToCodePage(const wchar_t* psz, int nCodePage)
{
    int nUse = nCodePage == 0 ? DAT_1439f4840 : nCodePage;
    return FUN_14016a600(psz, nUse);
}
#endif
inline CString WideToUtf8(const wchar_t* text)
{
    CString result = WideToCodePage(text, CP_UTF8);
    return result;
}
#endif
#endif
#if defined(MS2_GMS2_LATE_GetDragSlotBag) && !defined(MS2_GMS2_GIVEN_GetDragSlotBag)
#define MS2_GMS2_GIVEN_GetDragSlotBag
#ifndef MS2_GMS2_SKIP_GetDragSlotBag
inline DragSlotBag* GetDragSlotBag(NotifyContext::BindData* p)
{
    DragSlotBag* bag = 0;
    if (p != 0 && p->TypeCast(0x6202736, (void**)&bag))
        return bag;
    return 0;
}
#endif
#endif
#if defined(MS2_GMS2_LATE_FUN_14074b070) && !defined(MS2_GMS2_GIVEN_FUN_14074b070)
#define MS2_GMS2_GIVEN_FUN_14074b070
#ifndef MS2_GMS2_SKIP_FUN_14074b070
__forceinline int FUN_14074b070(CQuestData* pData)
{
    return pData->m_20;
}
#endif
#endif
#if defined(MS2_GMS2_LATE_FUN_140b240b0) && !defined(MS2_GMS2_GIVEN_FUN_140b240b0)
#define MS2_GMS2_GIVEN_FUN_140b240b0
#ifndef MS2_GMS2_SKIP_FUN_140b240b0
inline Delegate<bool(int, const CMsgBoxData&)> FUN_140b240b0()
{
    return Delegate<bool(int, const CMsgBoxData&)>();
}
#endif
#endif
#if defined(MS2_GMS2_LATE_Unk_McInstancing__IsHidden) && !defined(MS2_GMS2_GIVEN_Unk_McInstancing__IsHidden)
#define MS2_GMS2_GIVEN_Unk_McInstancing__IsHidden
#ifndef MS2_GMS2_SKIP_Unk_McInstancing__IsHidden
inline int Unk_McInstancing::IsHidden(void) const
{
    return *reinterpret_cast<const int*>(reinterpret_cast<const char*>(this) + 0xd0);
}
#endif
#endif
#if defined(MS2_GMS2_LATE_Unk_RayCastInfo__ctor) && !defined(MS2_GMS2_GIVEN_Unk_RayCastInfo__ctor)
#define MS2_GMS2_GIVEN_Unk_RayCastInfo__ctor
#ifndef MS2_GMS2_SKIP_Unk_RayCastInfo__ctor
inline Unk_RayCastInfo::Unk_RayCastInfo()
{
    m_maxDist = 0;
    m_groups = -1;
    m_20 = 0;
    m_28 = 0;
    m_hitEntity = 0;
    m_hitActor = 0;
    m_hitShape = 0;
    m_hitDist = 0;
}
#endif
#endif
#if defined(MS2_GMS2_LATE_Unk_AttendTable__GetValue) && !defined(MS2_GMS2_GIVEN_Unk_AttendTable__GetValue)
#define MS2_GMS2_GIVEN_Unk_AttendTable__GetValue
#ifndef MS2_GMS2_SKIP_Unk_AttendTable__GetValue
#include "ms2/commonfiles/gameeventuservalue.h"
int FUN_1407181a0(const CStringW& strValue);
__int64 GetServerTime();
inline int gms2_AttendValue(GameEventVariable* pValue, const int& nDefault)
{
    CMsTime now(GetServerTime());
    if (*reinterpret_cast<CMsTime*>(reinterpret_cast<char*>(pValue) + 0x28) <= now)
        return nDefault;
    return FUN_1407181a0(*reinterpret_cast<CStringW*>(reinterpret_cast<char*>(pValue) + 0x20));
}
inline int Unk_AttendTable::GetValue(int nRow, unsigned nEventId, const int& nDefault)
{
    GameEventVariable::Key key(nRow, nEventId);
    MS2Ptr<GameEventVariable> it;
    if (reinterpret_cast<GameEventUserValue*>(this)->m_variables.Lookup(key, it))
        return gms2_AttendValue(it.operator->(), nDefault);
    return nDefault;
}
#endif
#endif
#if defined(MS2_GMS2_LATE_GetSceneStateMulti) && !defined(MS2_GMS2_GIVEN_GetSceneStateMulti)
#define MS2_GMS2_GIVEN_GetSceneStateMulti
#ifndef MS2_GMS2_SKIP_GetSceneStateMulti
#include "ms2/client/ms2/statemanager.h"
inline CSceneStateMulti* GetSceneStateMulti()
{
    CSceneStateMulti* pScene = static_cast<CSceneStateMulti*>(TSingleton<CStateService>::GetInstance()->GetCurrent().operator CSceneStateBase*());
    return pScene;
}
#endif
#endif
#if defined(MS2_GMS2_LATE_Unk_ASCreate) && !defined(MS2_GMS2_GIVEN_Unk_ASCreate)
#define MS2_GMS2_GIVEN_Unk_ASCreate
#ifndef MS2_GMS2_SKIP_Unk_ASCreate
template <class T> inline MS2Ptr<T> Unk_ASCreate(int nMovieId, const Scaleform::GFx::Value& v)
{
    MS2Ptr<T> sp(new T(v, nMovieId));
    return sp;
}
#endif
#endif
#if defined(MS2_GMS2_LATE_FUN_1409b40c0) && !defined(MS2_GMS2_GIVEN_FUN_1409b40c0)
#define MS2_GMS2_GIVEN_FUN_1409b40c0
#ifndef MS2_GMS2_SKIP_FUN_1409b40c0
inline MS2Ptr<ASMovieClip> FUN_1409b40c0(int nMovieId, const Scaleform::GFx::Value& v)
{
    MS2Ptr<ASMovieClip> sp(new ASMovieClip(v, nMovieId));
    return sp;
}
#endif
#endif
#if defined(MS2_GMS2_LATE_Unk_ArrayFind) && !defined(MS2_GMS2_GIVEN_Unk_ArrayFind)
#define MS2_GMS2_GIVEN_Unk_ArrayFind
#ifndef MS2_GMS2_SKIP_Unk_ArrayFind
template <class T> inline int Unk_ArrayFind(const ATL::CAtlArray<T>& arr, const T& value)
{
    for (int i = 0; i < (int)arr.GetCount(); i++)
    {
        if (arr[i] == value)
            return i;
    }
    return -1;
}
#endif
#endif
#if defined(MS2_GMS2_LATE_FUN_140763e10) && !defined(MS2_GMS2_GIVEN_FUN_140763e10)
#define MS2_GMS2_GIVEN_FUN_140763e10
#ifndef MS2_GMS2_SKIP_FUN_140763e10
#ifndef MS2_GMS2_HAVE_FUN_140763e10
CStringW FUN_140719630(int n);
CStringW FUN_14083cb20(const CStringW& str);
inline CStringW FUN_140763e10(int n)
{
    return FUN_14083cb20(FUN_140719630(n));
}
#endif
#endif
#endif
#if defined(MS2_GMS2_LATE_FUN_140a0b1f0) && !defined(MS2_GMS2_GIVEN_FUN_140a0b1f0)
#define MS2_GMS2_GIVEN_FUN_140a0b1f0
#ifndef MS2_GMS2_SKIP_FUN_140a0b1f0
inline void FUN_140a0b1f0(const NiMatrix3& kRot, efd::Point3& kEuler)
{
    reinterpret_cast<const efd::Matrix3*>(&kRot)->ToEulerAnglesXYZ(kEuler.x, kEuler.y, kEuler.z);
    kEuler.x = kEuler.x * -57.295776f;
    kEuler.y = kEuler.y * -57.295776f;
    kEuler.z = kEuler.z * -57.295776f;
}
#endif
#endif
#if defined(MS2_GMS2_LATE_Ceil) && !defined(MS2_GMS2_GIVEN_Ceil)
#define MS2_GMS2_GIVEN_Ceil
#ifndef MS2_GMS2_SKIP_Ceil
inline float Ceil(float f)
{
    return ceilf(f);   // expanded in the image
}
#endif
#endif
#if defined(MS2_GMS2_LATE_Floor) && !defined(MS2_GMS2_GIVEN_Floor)
#define MS2_GMS2_GIVEN_Floor
#ifndef MS2_GMS2_SKIP_Floor
inline float Floor(float f)
{
    return floorf(f);   // expanded in the image
}
#endif
#endif
#if defined(MS2_GMS2_LATE_FUN_141468360) && !defined(MS2_GMS2_GIVEN_FUN_141468360)
#define MS2_GMS2_GIVEN_FUN_141468360
#ifndef MS2_GMS2_SKIP_FUN_141468360
inline Unk_MagicRidee* FUN_141468360(Unk_MagicEntity* pEntity)
{
    void* p = 0;
    if (pEntity != 0 && (*(bool (***)(const void*, unsigned, void**))pEntity)[5](pEntity, 0x6200045, &p))
        return (Unk_MagicRidee*)p;
    return 0;
}
#endif
#endif
// The formatter wrappers a unit only declares; the image expands them, so the compiler gets their bodies.
#if defined(MS2_GMS2_LATE_wrap_FormatStringId) && !defined(MS2_GMS2_GIVEN_wrap_FormatStringId)
#define MS2_GMS2_GIVEN_wrap_FormatStringId
#ifndef MS2_GMS2_SKIP_wrap_FormatStringId
#include "ms2/placeholder/formatstringid.h"
#endif
#endif
#if defined(MS2_GMS2_LATE_wrap_BlockFormat) && !defined(MS2_GMS2_GIVEN_wrap_BlockFormat)
#define MS2_GMS2_GIVEN_wrap_BlockFormat
#ifndef MS2_GMS2_SKIP_wrap_BlockFormat
#include "ms2/placeholder/blockformat.h"
#endif
#endif
#if defined(MS2_GMS2_LATE_wrap_FUN_14028dfa0) && !defined(MS2_GMS2_GIVEN_wrap_FUN_14028dfa0)
#define MS2_GMS2_GIVEN_wrap_FUN_14028dfa0
#ifndef MS2_GMS2_SKIP_wrap_FUN_14028dfa0
#include "ms2/placeholder/wcformat.h"
#endif
#endif
#if defined(MS2_GMS2_LATE_wrap_StringFormat) && !defined(MS2_GMS2_GIVEN_wrap_StringFormat)
#define MS2_GMS2_GIVEN_wrap_StringFormat
#ifndef MS2_GMS2_SKIP_wrap_StringFormat
#include "ms2/ms2format.h"
#endif
#endif
#if defined(MS2_GMS2_LATE_wrap_FUN_14028dee0) && !defined(MS2_GMS2_GIVEN_wrap_FUN_14028dee0)
#define MS2_GMS2_GIVEN_wrap_FUN_14028dee0
#ifndef MS2_GMS2_SKIP_wrap_FUN_14028dee0
#include "ms2/fmt/format.h"
#include "ms2/fmt/writer.h"
CStringW FUN_14028dee0(int nId, const fmt::ArgList& args);
FMT_VARIADIC_W(CStringW, FUN_14028dee0, int)
#endif
#endif
