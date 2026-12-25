// maplesurvivalskindialog.cpp - puts on and takes off the skins of Maple Survival. Only the GMS2 client has it; the `@gms` tags
// are its addresses. First restored from the 2019 32-bit client, then corrected against the 64-bit image.
// MS2-UNIT: ?\maplesurvivalskindialog.cpp
#ifdef MS2_GMS2
#define MS2_THIS_FILE ""
#define MS2_ASUICOMPONENT_SLOTS
#define MS2_GMS2_SKIP_ASCoreList__GetDataProvider
#define MS2_GMS2_SKIP_ASButtonBar__SetSelectedIndex

#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/ms2layout.h"
#include "ms2/ms2format.h"
#include "ms2/placeholder/ascorelist.h"
#ifdef MS2_GMS2
#include "ms2/placeholder/astilelist.h"
#endif  // MS2_GMS2
#include "ms2/placeholder/asbutton.h"
#include "ms2/placeholder/asbuttonbar.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/asobj.h"
#include "ms2/placeholder/astooltip.h"
#include "maplesurvival.h"
#include "maplesurvivalui.h"
#include "survivaltable.h"
#include "ms2/client/ms2/additionalcli.h"
#include "ms2/client/ms2/avatarpc.h"
#include "ms2/client/ms2/gameobject.h"
#include "ms2/client/ms2/uiavatarbase.h"
#include "ms2/client/ms2/uimodelview.h"
#include "ms2/client/ms2/uirenderview.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/placeholder/clientconstants.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/placeholder/delegate.h"
#include "ms2/placeholder/pcgemequip.h"
#include "ms2/placeholder/wcformat.h"
#include "ms2/placeholder/ms2ptr_impl.h"

CStringW GetStringCommonByKey(const CStringW& strKey);
void ShowSystemNotice(const CStringW& strText, int nType, int nFlag);
bool SendPacketThrottled(COutPacket* pPacket, int nKey, int nDelay);
CString FUN_1407194b0(__int64 n);                // a number as text
__int64 FUN_1407182f0(const CString& s);         // and back
__time64_t GetSurvivalServerTime();
MS2Ptr<CItemData> FUN_14053f870(int nItemId);    // the data of an item

typedef Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)> SkinHandler;

enum { SURVIVAL_SCALE_EFFECT = 0x43b6004 };      // makes the figure as small as in the game mode

// @gms 0x140698ff0 ??0UIMapleSurvivalSkinDialog@@QEAA@XZ
UIMapleSurvivalSkinDialog::UIMapleSurvivalSkinDialog()
{
    m_spPreview = 0;
    m_spAvatar = 0;
    m_nCategory = 0;
}

// @gms 0x140699100 ??1UIMapleSurvivalSkinDialog@@UEAA@XZ
UIMapleSurvivalSkinDialog::~UIMapleSurvivalSkinDialog()
{
}

// @gms 0x1406992e0 ?GetTypeName@UIMapleSurvivalSkinDialog@@UEAA?AV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@XZ
CString UIMapleSurvivalSkinDialog::GetTypeName()
{
    return "MapleSurvivalSkinDialog";
}

// @gms 0x140699310 ?OnLoadComplete@UIMapleSurvivalSkinDialog@@UEAAXXZ
void UIMapleSurvivalSkinDialog::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
    BindCloseButton("m_closeButton");
    BindDragBar("m_dragBar");
#ifndef MS2_GMS2
    m_spItems = GetChild<ASScrollingList>("m_items");
#else   // MS2_GMS2
    m_spItems = GetChild<ASTileList>("m_items");
#endif  // !MS2_GMS2
    m_spCategory = GetChild<ASButtonBar>("m_category");
    m_spOk = GetChild<ASButton>("m_okButton");
    m_spCancel = GetChild<ASButton>("m_cancelButton");
    m_spPreview = GetChild<ASMovieClip>("m_skinPreview");
    if (m_spItems == 0 || m_spCategory == 0 || m_spOk == 0 || m_spCancel == 0)
    {
        vfunc_67();
        return;
    }
    m_spCategory->AddIndexChangeHandler(SkinHandler(this, &UIMapleSurvivalSkinDialog::OnCategory), 0);
    m_spItems->AddListIndexChangeHandler(SkinHandler(this, &UIMapleSurvivalSkinDialog::OnSelect), 0);
#ifndef MS2_GMS2
    m_spOk->AddClickHandler(SkinHandler(this, &UIMapleSurvivalSkinDialog::OnPutOn), 0);
    m_spCancel->AddClickHandler(SkinHandler(this, &UIMapleSurvivalSkinDialog::OnTakeOff), 0);
#else   // MS2_GMS2: the "click" event of the movie clip, not "buttonClick"
    m_spOk->FUN_1422c2a70(SkinHandler(this, &UIMapleSurvivalSkinDialog::OnPutOn), static_cast<void*>(0));
    m_spCancel->FUN_1422c2a70(SkinHandler(this, &UIMapleSurvivalSkinDialog::OnTakeOff), static_cast<void*>(0));
#endif  // !MS2_GMS2
    {
        ASObj category1(2);
        category1.SetWStringMember("label", GetStringCommonByKey(L"s_maple_survival_ui_skin_category1"));
        m_spCategory->AddItem(category1);
        ASObj category2(2);
        category2.SetWStringMember("label", GetStringCommonByKey(L"s_maple_survival_ui_skin_category2"));
        m_spCategory->AddItem(category2);
        ASObj category3(2);
        category3.SetWStringMember("label", GetStringCommonByKey(L"s_maple_survival_ui_skin_category3"));
        m_spCategory->AddItem(category3);
    }
    m_spCategory->vfunc_24(true);
    m_spCategory->SetSelectedIndex(m_nCategory);
    CreateAvatar();
}

// @gms 0x140699b10 ?vfunc_26@UIMapleSurvivalSkinDialog@@UEAAXXZ
void UIMapleSurvivalSkinDialog::vfunc_26()
{
    UIDialog::vfunc_26();
    m_spItems = 0;
    m_spCategory = 0;
    m_spOk = 0;
    m_spCancel = 0;
    m_nCategory = 0;
    if (m_spPreview != 0)
    {
        m_spPreview->Invoke("unloadRenderTarget");
        m_spPreview = 0;
    }
    m_spAvatar = 0;
}

// The tooltip of a row: the skin's name and text, and when it runs out.
// @gms 0x140699d10 ?vfunc_49@UIMapleSurvivalSkinDialog@@UEAAXPEAVValue@GFx@Scaleform@@PEAVASData@@@Z
void UIMapleSurvivalSkinDialog::vfunc_49(Scaleform::GFx::Value* pResult, ASData* pArgs)
{
    Scaleform::GFx::Value arg = pArgs->PopValue();
    AScript row(arg, 2);
    if (row.IsUndefinedOrNull())
        return;
    int nId = row.GetMember("id").GetInt();
    __int64 nEnd = FUN_1407182f0(row.GetMember("expireDate").GetString());
    CStringW strText = FUN_14028dfa0(L"s_maple_survival_ui_skin_tooltip",
        TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x51, nId), TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x52, nId));
    if (nEnd != _I64_MAX)
    {
        CMsTime tEnd(nEnd);
        strText += L"\n";
        if (nEnd < GetSurvivalServerTime())
            strText += FUN_14028dfa0(L"s_item_end_time_expired", tEnd.GetYear(), tEnd.GetMonth(), tEnd.GetDay(), tEnd.GetHour(), tEnd.GetMinute());
        else
            strText += FUN_14028dfa0(L"s_item_end_time", tEnd.GetYear(), tEnd.GetMonth(), tEnd.GetDay(), tEnd.GetHour(), tEnd.GetMinute());
    }
    ASTooltip tooltip(1, 2);
    if (tooltip.ApplyTextTooltip(strText))
    {
        tooltip.SetTooltipAlign(5);
        *pResult = tooltip.FUN_1422bb890();
    }
}

// @gms 0x14069a240 ?vfunc_28@UIMapleSurvivalSkinDialog@@UEAAHPEBDPEBVValue@GFx@Scaleform@@I@Z
int UIMapleSurvivalSkinDialog::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UIDialog::vfunc_28(szMethod, pArgs, nArgs))
        return 1;
    if (m_spAvatar != 0 && m_spAvatar->vfunc_27(szMethod, pArgs, nArgs))
        return 1;
    return 0;
}

// The render target is there: the camera looks at the figure.
// @gms 0x14069a2b0 ?vfunc_25@UIMapleSurvivalSkinDialog@@UEAAXPEAXV?$TPtr@VUnk_UISwfEntity_25@@@@00@Z
void UIMapleSurvivalSkinDialog::vfunc_25(void* pSource, TPtr<Unk_UISwfEntity_25> spTarget, void* pArg, void* pUnused)
{
    if (m_spAvatar == 0)
        return;
    GameObject* pObject = m_spAvatar->vfunc_24();
    if (pObject == 0)
        return;
    m_spAvatar->vfunc_28(pSource, spTarget, pArg, pUnused);
    Unk_ModelViewCamera camera;
    camera.ApplyCharCamera();
    camera.m_kTarget.z -= 30.0f;
    camera.m_fMinDistance = 300.0f;
    camera.m_kTarget += pObject->vfunc_18();
    camera.m_kPosition += camera.m_kTarget;
    m_spAvatar->GetView()->vfunc_13(camera);
}

// @gms 0x14069a490 ?vfunc_16@UIMapleSurvivalSkinDialog@@UEAAXXZ
void UIMapleSurvivalSkinDialog::vfunc_16()
{
    UIDialog::vfunc_16();
    UnloadRenderTarget();
}

// @gms 0x14069a500 ?vfunc_17@UIMapleSurvivalSkinDialog@@UEAA_NXZ
bool UIMapleSurvivalSkinDialog::vfunc_17()
{
    if (!UIDialog::vfunc_17())
        return false;
    LoadRenderTarget();
    return true;
}

// The model of the figure is loaded.
// @gms 0x14069a530 ?vfunc_o178_1@UIMapleSurvivalSkinDialog@@UEAAHPEAX@Z
int UIMapleSurvivalSkinDialog::vfunc_o178_1(void* pAvatar)
{
    if (pAvatar == 0)
        return 0;
    MS2Ptr<AdditionalCli> spEffect(new AdditionalCli());
    spEffect->InitLocal(m_spAvatar->GetAvatarPC(), SURVIVAL_SCALE_EFFECT, 1, 0);
    m_spAvatar->GetAvatarPC()->AddAdditionalCli(spEffect);
    LoadRenderTarget();
    return 1;
}

// @gms 0x14069a650 ?OnSkins@UIMapleSurvivalSkinDialog@@QEAAXXZ
void UIMapleSurvivalSkinDialog::OnSkins()
{
    if (m_30 == 0)
        return;
    m_spItems->Invoke("resetRenderer");
    m_spItems->FUN_1422dd1d0();
    int nCategory = m_spCategory->GetSelectedIndex();
    if (nCategory < 0)
        return;
    std::vector<std::pair<int, __int64> > skins;
    int nEquipped = TSingleton<CMapleSurvivalManager>::GetInstance()->GetEquippedSkin(nCategory);
    TSingleton<CMapleSurvivalManager>::GetInstance()->GetSkins(nCategory, skins);
    __int64 tNow = GetSurvivalServerTime();
    for each (std::pair<int, __int64> skin in skins)
    {
        CSurvivalTable::SkinPtr spSkin = TSingleton<CSurvivalTable>::GetInstance()->GetSkin(nCategory, skin.first);
        if (spSkin == 0)
            continue;
        if (skin.second < tNow)
            continue;
        ASObj item(2);
        item.SetIntMember("id", skin.first);
        item.SetStringMember("expireDate", FUN_1407194b0(skin.second));
        item.SetStringMember("imagePath", spSkin->m_strImagePath);
        item.SetBoolMember("active", nEquipped == skin.first);
        m_spItems->AddItem(item);
    }
    m_spItems->SetSelectedIndex(-1);
}

// @gms 0x14069a9a0 ?OnCategory@UIMapleSurvivalSkinDialog@@QEAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z
void UIMapleSurvivalSkinDialog::OnCategory(const Scaleform::GFx::FunctionHandler::Params& params)
{
    OnSkins();
}

// A number of a row; the output stays as it is when the row is empty.
__forceinline void GetRowInt(ASDataProvider* pRows, int nRow, const CString& strMember, int& nOut)
{
    AScript row = pRows->GetItemAt(nRow);
    if (!row.IsUndefinedOrNull())
        row.TryGetInt(strMember, &nOut);
}

// Shows the selected skin on the figure.
// @gms 0x14069a9b0 ?OnSelect@UIMapleSurvivalSkinDialog@@QEAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z
void UIMapleSurvivalSkinDialog::OnSelect(const Scaleform::GFx::FunctionHandler::Params& params)
{
    if (m_30 == 0 || m_spAvatar == 0)
        return;
    int nCategory = m_spCategory->GetSelectedIndex();
    if (nCategory < 0 || nCategory > 2)
        return;
    if (m_spItems->GetSelectedIndex() < 0)
        return;
    int nId = 0;
    GetRowInt(m_spItems->GetDataProvider().operator->(), m_spItems->GetSelectedIndex(), "id", nId);
    if (nId == 0)
        return;
    m_spAvatar->GetAvatarPC()->FUN_141663ea0();
    if (nCategory == 1)
    {
        CSurvivalTable::SkinPtr spSkin = TSingleton<CSurvivalTable>::GetInstance()->GetSkin(1, nId);
        if (spSkin == 0)
            return;
        MS2Ptr<CItemData> spItem = FUN_14053f870(spSkin->m_nValue1);
        if (spItem == 0)
            return;
        m_spAvatar->FUN_1418bd050(spItem, MS2Ptr<CItem>(0));
    }
    else if (nCategory == 2)
    {
        CSurvivalTable::SkinPtr spSkin = TSingleton<CSurvivalTable>::GetInstance()->GetSkin(2, nId);
        if (spSkin == 0)
            return;
        MS2Ptr<CItemData> spItem = FUN_14053f870(spSkin->m_nValue1);
        if (spItem == 0)
            return;
        m_spAvatar->FUN_1418bcf60(spItem->GetSkillId(), spItem->GetSkillLevel());
    }
    else if (nCategory == 0)
    {
        CSurvivalTable::SkinPtr spSkin = TSingleton<CSurvivalTable>::GetInstance()->GetSkin(0, nId);
        if (spSkin == 0)
            return;
        m_spAvatar->FUN_1418bd150(3, spSkin->m_nValue1);
    }
}

// @gms 0x14069ad20 ?OnPutOn@UIMapleSurvivalSkinDialog@@QEAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z
void UIMapleSurvivalSkinDialog::OnPutOn(const Scaleform::GFx::FunctionHandler::Params& params)
{
    if (m_30 == 0)
        return;
    if (m_spItems->GetSelectedIndex() < 0)
    {
        ShowSystemNotice(GetStringCommonByKey(L"s_maple_survival_ui_skin_err_no_select_item"), 1, 1);
        return;
    }
    int nId = 0;
    GetRowInt(m_spItems->GetDataProvider().operator->(), m_spItems->GetSelectedIndex(), "id", nId);
    if (nId == 0)
        return;
    int nCategory = m_spCategory->GetSelectedIndex();
    if (nCategory < 0 || nCategory > 2)
        return;
    if (TSingleton<CMapleSurvivalManager>::GetInstance()->GetEquippedSkin(nCategory) == nId)
    {
        ShowSystemNotice(GetStringCommonByKey(L"s_maple_survival_ui_skin_err_already_puton"), 1, 1);
        return;
    }
    if (TSingleton<CMapleSurvivalManager>::GetInstance()->GetSkinEndTime(nCategory, nId) < GetSurvivalServerTime())
    {
        ShowSystemNotice(GetStringCommonByKey(L"s_item_err_puton_expired"), 1, 1);
        return;
    }
    if (reinterpret_cast<SurvivalFieldData*>(WorldService::GetInstance()->GetFieldData().operator->())->IsSurvivalField() == true)
    {
        ShowSystemNotice(GetStringCommonByKey(L"s_maple_survival_ui_skin_err_not_here"), 1, 1);
        return;
    }
    COutPacket packet(MS2_SENDOP_MAPLESURVIVAL, 0);
    packet.WriteUInt8(8);
    packet.WriteUInt8((unsigned char)nCategory);
    packet.WriteInt32(nId);
    SendPacketThrottled(&packet, 8, 500);
}

// @gms 0x14069b0f0 ?OnTakeOff@UIMapleSurvivalSkinDialog@@QEAAXAEBUParams@FunctionHandler@GFx@Scaleform@@@Z
void UIMapleSurvivalSkinDialog::OnTakeOff(const Scaleform::GFx::FunctionHandler::Params& params)
{
    if (m_30 == 0)
        return;
    int nCategory = m_spCategory->GetSelectedIndex();
    if (nCategory < 0 || nCategory > 2)
        return;
    if (TSingleton<CMapleSurvivalManager>::GetInstance()->GetEquippedSkin(nCategory) == 0)
    {
        ShowSystemNotice(GetStringCommonByKey(L"s_maple_survival_ui_skin_err_not_puton"), 1, 1);
        return;
    }
    if (reinterpret_cast<SurvivalFieldData*>(WorldService::GetInstance()->GetFieldData().operator->())->IsSurvivalField() == true)
    {
        ShowSystemNotice(GetStringCommonByKey(L"s_maple_survival_ui_skin_err_not_here"), 1, 1);
        return;
    }
    COutPacket packet(MS2_SENDOP_MAPLESURVIVAL, 0);
    packet.WriteUInt8(8);
    packet.WriteUInt8((unsigned char)nCategory);
    packet.WriteInt32(0);
    SendPacketThrottled(&packet, 8, 500);
}

// The figure is a copy of the player.
// @gms 0x14069b350 ?CreateAvatar@UIMapleSurvivalSkinDialog@@QEAAXXZ
void UIMapleSurvivalSkinDialog::CreateAvatar()
{
    PC* pPC = (PC*)WorldService::GetInstance()->GetLocalPlayer();
    if (pPC == 0)
        return;
    UIAvatarPC* pAvatar = new UIAvatarPC(pPC, false);
    pAvatar->GetAvatarPC()->FUN_1410885b0(true);
    reinterpret_cast<PCGemEquip*>(pAvatar->GetAvatarPC()->GetGemEquip())->FUN_141270610();
    m_spAvatar.AssignRaw(pAvatar);
    m_spAvatar->vfunc_1(this);
}

// @gms 0x14069b430 ?LoadRenderTarget@UIMapleSurvivalSkinDialog@@QEAAXXZ
void UIMapleSurvivalSkinDialog::LoadRenderTarget()
{
    if (m_spPreview != 0)
        m_spPreview->FUN_140e262c0("loadRenderTarget", "");
}

// @gms 0x14069b570 ?UnloadRenderTarget@UIMapleSurvivalSkinDialog@@QEAAXXZ
void UIMapleSurvivalSkinDialog::UnloadRenderTarget()
{
    if (m_spPreview != 0)
        m_spPreview->Invoke("unloadRenderTarget");
}

// @gms 0x14069a640 ?SetCategory@UIMapleSurvivalSkinDialog@@QEAAXH@Z
void UIMapleSurvivalSkinDialog::SetCategory(int nCategory)
{
    m_nCategory = nCategory;
}

// @gms 0x14069b6e0 ??_GUIMapleSurvivalSkinDialog@@UEAAPEAXI@Z

#endif
