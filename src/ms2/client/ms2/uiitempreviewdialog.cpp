// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). Item preview dialog: see uiitempreviewdialog.h.
// MS2-UNIT: ?\uiitempreviewdialog.cpp
// MS2-RANGE: 0x1400ede80-0x1400ee150 .text$di
// MS2-RANGE: 0x1412d5890-0x1412d7040 .text$mn
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uiitempreviewdialog.cpp"    // assumed
#include "ms2/placeholder/ms2stdafx.h"
static CString s_sortNames[] = {"None", "Buy", "PriceLow", "PriceHigh", "Create", "ChartOrder", "BuyTotal", "EnumEnd"};
#include "ms2/placeholder/header_statics_a.h"
static CString s_jobCode = "jobCode";
static CString s_sortValue = "sortValue";
static CString s_tabIndex = "tabIndex";

#include "uiitempreviewdialog.h"
#include "ms2/client/ms2/uiequipiconcontainer.h"
#include "ms2/client/ms2/avatarpc.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/asobj.h"
#include "ms2/placeholder/asslot.h"
#include "ms2/placeholder/astooltip.h"
#include "ms2/placeholder/astextfield.h"
#include "ms2/placeholder/asdisplayobject.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/delegate.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/client/ms2/itempreview.h"
#include "ms2/client/ms2/uiavatarbase.h"   // C3: UIAvatarBase (ItemPreview::GetAvatar)

template <> MS2Ptr<ASMovieClip> UISwfEntity::GetChild<ASMovieClip>(const CString& strName);

// ---- unit-local views of unrecovered callees ------------------------------------------------------------------------

class Unk_IpActor { public: virtual void vfunc_0(); };
class Unk_IpAvatar
{
public:
#define IP_V(n) virtual void vfunc_##n();
    IP_V(0) IP_V(1) IP_V(2) IP_V(3) IP_V(4) IP_V(5) IP_V(6) IP_V(7) IP_V(8) IP_V(9) IP_V(10) IP_V(11)
    IP_V(12) IP_V(13) IP_V(14) IP_V(15) IP_V(16) IP_V(17) IP_V(18) IP_V(19) IP_V(20) IP_V(21) IP_V(22) IP_V(23)
#undef IP_V
    virtual Unk_IpActor* vfunc_24();
};
class AvatarPC;
class GameObject;
#ifndef MS2_GMS2
template <> AvatarPC* efd::DynamicCast<AvatarPC, GameObject>(GameObject* Source);   // C3: was FUN_140a535c0
#else   // MS2_GMS2
namespace efd {
template <> __forceinline AvatarPC* DynamicCast<AvatarPC, GameObject>(GameObject* p)
{
    void* pValue = 0;
    if (p != 0 && p->TypeCast(0x6200044, &pValue))
        return (AvatarPC*)pValue;
    return 0;
}
}
#endif  // !MS2_GMS2

// The preview service (singleton 0x1409bb9e0): the item shown on the preview avatar.
class Unk_IpPreview : public ItemPreviewMgr
{
};
class Unk_ItemPreview* GetItemPreviewMgr();   // C3: was GetItemPreviewMgr

// C3: Unk_EquipOutfit was Customize (uiequipiconcontainer.h)
CStringW GetStringCommon(int nStringId);
bool FUN_141b487f0(MS2Ptr<CItemData> spData);
void FUN_1418bee30(ASObj* pObj, int n);
void SetTopMostLayer();

/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

// @0x1412d5890
UIItemPreviewDialog::UIItemPreviewDialog()
{
}

// @0x1412d5920
UIItemPreviewDialog::~UIItemPreviewDialog()
{
}

// @0x1412d5990
CString UIItemPreviewDialog::GetTypeName() { return "ItemPreviewDialog"; }
MS2_REPLACE_METHOD(0x1412D5990, UIItemPreviewDialog, GetTypeName, 61, 0xB27CF424);

// @0x1412d59e0
void UIItemPreviewDialog::vfunc_26()
{
    UIDialog::vfunc_26();
    UnloadRenderTarget();
    m_equip = 0;
}
MS2_REPLACE_METHOD(0x1412D59E0, UIItemPreviewDialog, vfunc_26, 55, 0x01783B9C);

// @0x1412d5a20
void UIItemPreviewDialog::vfunc_67()
{
    UIDialog::vfunc_67();
    ((class Unk_IpPreview*)GetItemPreviewMgr())->ClearPreview();
}
MS2_REPLACE_METHOD(0x1412D5A20, UIItemPreviewDialog, vfunc_67, 37, 0x2ACBE4B5);

// @0x1412d5a50
int UIItemPreviewDialog::vfunc_65()
{
    if (!vfunc_55()) SetTopMostLayer();
    return UIDialog::vfunc_65();
}
MS2_REPLACE_METHOD(0x1412D5A50, UIItemPreviewDialog, vfunc_65, 57, 0xE7CB367A);

// @0x1412d5a90
void UIItemPreviewDialog::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
    if (m_30 == 0) {
        vfunc_67();
    } else {
        m_equip.AssignRaw(new UIEquipIconContainer);
        if (m_equip.get() != 0) {
            MS2Ptr<ASMovieClip> spClip = GetChild<ASMovieClip>("m_equipContainer");
            if (spClip.get() != 0) m_equip->SetClip(spClip);
        }
    }
}
MS2_REPLACE_METHOD(0x1412D5A90, UIItemPreviewDialog, OnLoadComplete, 374, 0xD0A35C51);

// @0x1412d5c10
void UIItemPreviewDialog::vfunc_15() { vfunc_55(); }
MS2_REPLACE_METHOD(0x1412D5C10, UIItemPreviewDialog, vfunc_15, 33, 0x18A5D356);

// @0x1412d5c40
int UIItemPreviewDialog::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UIDialog::vfunc_28(szMethod, pArgs, nArgs)) return 1;
    if (((class Unk_IpPreview*)GetItemPreviewMgr())->HandleAvatarEvent(szMethod, pArgs, nArgs)) return 1;
    return 0;
}
MS2_REPLACE_METHOD(0x1412D5C40, UIItemPreviewDialog, vfunc_28, 106, 0x6E031EB7);

// @0x1412d5cb0
void UIItemPreviewDialog::vfunc_25(void* p1, TPtr<Unk_UISwfEntity_25> p2, void* p3, void* p4)
{
    if (p2.get() == 0 || p3 == 0) return;
    ((class Unk_IpPreview*)GetItemPreviewMgr())->FUN_140d40910(p1, p2, p3, p4);
    if (MS2Ptr<ASTextField> spMessage = GetChild<ASTextField>("m_message")) {
        int bNoSlot = 0;
        MS2Ptr<CItem> spItem = ((class Unk_IpPreview*)GetItemPreviewMgr())->GetPreviewItem();
        if (spItem.get() ? true : false) {
            if (((class Unk_IpPreview*)GetItemPreviewMgr())->GetArg() != 0) {
                MS2Ptr<CItemData> spData(((class CItemData*)((class CItem*)(class CItem*)(spItem))->GetData()));
                if (spData.get() != 0) {
                    if (spData->FUN_14053e260() != 0) {
                        if (spData->FUN_14053e2b0(0) == -1) bNoSlot = 1;
                    }
                }
            }
        }
        if (bNoSlot) spMessage->SetTextW(GetStringCommon(0x9b8));
        else spMessage->SetTextW(GetStringCommon(0));
        MS2Ptr<CItem> spShown = ((class Unk_IpPreview*)GetItemPreviewMgr())->GetSourceItem();
        FUN_1412d6330(spShown);
    }
}
MS2_REPLACE_METHOD(0x1412D5CB0, UIItemPreviewDialog, vfunc_25, 812, 0xFCF1276D);

// @0x1412d5ff0
void UIItemPreviewDialog::vfunc_16()
{
    UISwfEntity::vfunc_16();
    UnloadRenderTarget();
}
MS2_REPLACE_METHOD(0x1412D5FF0, UIItemPreviewDialog, vfunc_16, 34, 0xA6A2E29F);

// @0x1412d6020
bool UIItemPreviewDialog::vfunc_17()
{
    if (!UIDialog::vfunc_17()) return false;
    LoadRenderTarget();
    return true;
}
MS2_REPLACE_METHOD(0x1412D6020, UIItemPreviewDialog, vfunc_17, 47, 0x70D57397);

// @0x1412d6060
int UIItemPreviewDialog::vfunc_o178_1(void* pAvatar)
{
    if (pAvatar == 0) return 0;
    LoadRenderTarget();
    ASObj data(2);
    AvatarPC* pPc = efd::DynamicCast<AvatarPC, GameObject>(reinterpret_cast<GameObject*>(static_cast<Unk_IpAvatar*>(pAvatar)->vfunc_24()));
    if (pPc != 0) {
        if (pPc->GetType() == 1) FUN_1418bee30(&data, 10000);
        bool bShowActions = true;
        MS2Ptr<CItemData> spData = ((class Unk_IpPreview*)GetItemPreviewMgr())->GetPreviewData();
        if (spData.get() != 0) bShowActions = FUN_141b487f0(spData);
        data.SetBoolMember("showActionList", bShowActions);
    }
    m_30->Invoke("initData", data.GetValue());
    return 1;
}
MS2_REPLACE_METHOD_VIA(0x1412D6060, UIItemPreviewDialog, IUIAvatarEventListener, vfunc_o178_1, 427, 0x20F573FA);

// @0x1412d6220
int UIItemPreviewDialog::vfunc_o178_0(void*)
{
    reinterpret_cast<ItemPreviewMgr*>(((class Unk_IpPreview*)GetItemPreviewMgr()))->ApplyPreviewToCube();
    return 1;
}
MS2_REPLACE_METHOD_VIA(0x1412D6220, UIItemPreviewDialog, IUIAvatarEventListener, vfunc_o178_0, 37, 0x840A456C);

// @0x1412d6250
int UIItemPreviewDialog::vfunc_o178_2(void*) { return 1; }
MS2_REPLACE_METHOD_VIA(0x1412D6250, UIItemPreviewDialog, IUIAvatarEventListener, vfunc_o178_2, 16, 0x32804D89);

// @0x1412d6270
void UIItemPreviewDialog::LoadRenderTarget()
{
    if (m_30.get()) m_30->Invoke("loadRenderTarget");
}
MS2_REPLACE_METHOD(0x1412D6270, UIItemPreviewDialog, LoadRenderTarget, 83, 0x7EF90741);

// @0x1412d62d0
void UIItemPreviewDialog::UnloadRenderTarget()
{
    if (m_30.get()) m_30->Invoke("unloadRenderTarget");
}
MS2_REPLACE_METHOD(0x1412D62D0, UIItemPreviewDialog, UnloadRenderTarget, 83, 0x87029718);


// @0x1412d6330
void UIItemPreviewDialog::FUN_1412d6330(MS2Ptr<CItem> spItem)
{
    if (spItem == 0 || m_equip == 0) return;
    MS2Ptr<ItemPreview> spOutfit = ((class Unk_IpPreview*)GetItemPreviewMgr())->GetPreview();
    MS2Ptr<UIAvatarBase> spView(0);
    if (spOutfit.get() != 0) spView = spOutfit->GetAvatar();
    MS2Ptr<ASSlot> spSlot(new ASSlot(2));
    if (spSlot.get() != 0) {
        void* pPlayer = WorldService::GetInstance()->GetLocalPlayer();
        spSlot->FUN_1409c3860(spItem.get(), pPlayer, 0xd01);
    }
    MS2Ptr<ASEquipIcon> spIcon = m_equip->EquipItem(0x81 /*GMS2 "previewItem"*/, spItem, MS2Ptr<AScript>(spSlot.operator ASSlot*()), MS2Ptr<Customize>(0));
    if (spIcon.get() != 0) {
        spIcon->FUN_1409b9240(Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>(this, &UIItemPreviewDialog::GetItemTooltip), 0);
    }
}
MS2_REPLACE_METHOD(0x1412D6330, UIItemPreviewDialog, FUN_1412d6330, 930, 0x67B5456D);

// @0x1412d66e0
void UIItemPreviewDialog::GetItemTooltip(const Scaleform::GFx::FunctionHandler::Params& params)
{
    if (m_equip == 0) return;
    MS2Ptr<CItem> spItem = ((class Unk_IpPreview*)GetItemPreviewMgr())->GetSourceItem();
    if (spItem == 0) return;
    void* pPlayer = WorldService::GetInstance()->GetLocalPlayer();
    if (pPlayer == 0) return;
    ASTooltip tip(pPlayer, 2, 2);
    tip.FUN_1409e0d40(spItem.get());
    tip.SetTooltipAlign(5);
    *params.pRetVal = tip.GetValue();
}
MS2_REPLACE_METHOD(0x1412D66E0, UIItemPreviewDialog, GetItemTooltip, 278, 0xD8650525);

// @0x1412d6ca0
void UIEquipIconContainer::SetClip(MS2Ptr<ASMovieClip> pClip)
{
    m_18 = pClip;
}

MS2_EMIT_CRT_MEMMOVE_S();
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142caf5d0-0x142caf6f0 .text$yd
