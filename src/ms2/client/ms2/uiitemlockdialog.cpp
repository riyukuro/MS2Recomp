// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). Item lock / unlock window ("ItemLockDialog").
// MS2-UNIT: ?\uiitemlockdialog.cpp
// MS2-RANGE: 0x140f56ab0-0x140f58080 .text$mn
// MS2-RANGE: 0x1400e0020-0x1400e0110 .text$di
//
// Status: see progress/status.tsv. Callees that are not recovered yet are declared below ("unit-local
// placeholders") or in src/ms2/placeholder/; their names are Ghidra's (FUN_<va>) unless evident.
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uiitemlockdialog.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/placeholder/astilelist.h"

#include "uiitemlockdialog.h"

#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/asdisplayobject.h"
#include "ms2/placeholder/asbutton.h"
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/clientconstants.h"
#include "ms2/placeholder/imessagelistener.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/client/ms2/uimessagebox.h"

#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/client/ms2/bigdatalogsystem.h"
#include "ms2/ms2format.h"   // C3: StringFormat<int> (was FUN_1401ceea0)

// ---- unit-local placeholders (names invented; promote to src/ms2/placeholder/ when shared) ----

class ASDialog : public ASDisplayObject
{
};

// The inventory dialog (UI id 0x4e2d).
class UIInventoryDialog : public UIDialog
{
public:
    void UpdateButtonState();
    void FUN_141999e00();
};
template<class T> T* Unk_BreakDialog(int);   // C3: was FUN_1405344f0


// The "m_lock" / "m_unLock" buttons.
template <> MS2Ptr<ASButton> UISwfEntity::GetChild<ASButton>(const CString& strName);   // 0x140bb4b10, owned by uiinventorydialog

// The item lock manager (global 0x143aaf308, CItemLockManager of unit_1406125d0).
class Unk_LdLockMgr
{
public:
    char m_pad_0[0x48];
    int m_nTab;                                             // +0x48
};
// C3: the real members of CItemLockManager (unit_1406125d0.h redefines this unit's dialog classes, so a local view).
enum Unk_LockMode : int;
class CItemLockManager
{
public:
    void SendRequestItemLockMode0();
    void FUN_140612780();
    int HasLockedItem();                                    // any slot locked
    int SendRequestItemLockMode3();
    void RequestUnlockMissingItems();
#ifndef MS2_GMS2
    Unk_LockMode GetMode() const;                           // the tab (0 lock, 1 unlock)
#else   // MS2_GMS2
    Unk_LockMode GetMode() const { return (Unk_LockMode)reinterpret_cast<const Unk_LdLockMgr*>(this)->m_nTab; }   // the tab (0 lock, 1 unlock)
#endif  // !MS2_GMS2
};
class CItemLockManager;
inline Unk_LdLockMgr* FUN_140535310() { return reinterpret_cast<Unk_LdLockMgr*>(TSingleton<CItemLockManager>::s_instance); }

// The sound event sink (TSingleton<CBigDataLogSystem>::GetInstance).

// The item event registry (GetItemEventDispatcher).
class Unk_LdItemEvents;
class Unk_InventoryListener* GetItemEventDispatcher();   // C3: was GetItemEventDispatcher
class Unk_ItemEventSystem   // C3: member view for the former free stand-ins
{
public:
    void FUN_1419cae20(class UIItemEventListener*);
    void FUN_1419caeb0(class UIItemEventListener*);
};

// The "openWindowPos" UI message.
typedef UIMsg Unk_LdUIMsg;

// The message box machinery (unit_140d73aa0.cpp) and the string tables.
void ShowMessageBox(CStringW text, int nType, void* p, CStringW tag);
void FUN_14151f200();
class GFxManager { public: CStringW Localize(const CString& strKey); };   // C3: the real member (0x1422b0570, a $-key's localized string)
class Unk_AltStringMgr* GetGFxManager();   // C3: the GFxManager (calls cast back)

void FUN_140d42100(const CString& strName);
void FUN_140d42050(const CString& strName);
void DestroyItemInfoSlot(const CString& strName);
void CreateItemInfoSlot(const CString& strName, MS2Ptr<CItem> spItem, int a, int b, int c);

void SetTab(Unk_LdLockMgr* pMgr, int nTab);

// "itemlock_confirm" (message box tag) and the sort-type name table of the item header (only this part of the shared
// header statics is present in this unit's .text$di).
static CStringW s_strItemLockConfirm = L"itemlock_confirm";
static CString s_strSortTypeNames[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};

// @0x140f56ab0
UIItemLockDialog::UIItemLockDialog()
    : m_lstSlots(10)
{
    SetTweenEnabled(1);
    m_164 = 1;
}

// @0x140f56b90
UIItemLockDialog::~UIItemLockDialog()
{
}

// @0x140f56c30
CString UIItemLockDialog::GetTypeName()
{
    return "ItemLockDialog";
}

// @0x140f56c80
void UIItemLockDialog::BindItemBag()
{
    FUN_140d42100(GetTypeName());
    FUN_140d42050(GetTypeName());
    if (MS2Ptr<ASTileList> spBag = GetChild<ASTileList>("m_itemBag"))
        spBag->SetStringMember("bagId", GetTypeName());
    UpdateLockButtons();
}

// @0x140f56e00
void UIItemLockDialog::UpdateLockButtons()
{
    if (MS2Ptr<ASButton> spLock = GetChild<ASButton>("m_lock"))
        spLock->SetEnabled(reinterpret_cast<CItemLockManager*>(FUN_140535310())->HasLockedItem());
    if (MS2Ptr<ASButton> spUnLock = GetChild<ASButton>("m_unLock"))
        spUnLock->SetEnabled(reinterpret_cast<CItemLockManager*>(FUN_140535310())->HasLockedItem());
}

// @0x140f56f50
int UIItemLockDialog::IsItemBagVisible()
{
    if (m_30 == 0)
        return 0;
    if (MS2Ptr<ASMovieClip> spBag = m_30->FUN_1409b4560("m_itemBag"))
        return spBag->GetVisible();
    return 0;
}

// @0x140f57030
void UIItemLockDialog::OnLoadInit()
{
    UIObject::OnLoadInit();
    CString strArg("item_lock");
    CString strEvent("dialog_open");
    TSingleton<CBigDataLogSystem>::GetInstance()->SendLog(strEvent, strArg);
}

// @0x140f570b0
void UIItemLockDialog::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
    BindItemBag();
    ((class Unk_ItemEventSystem*)(class Unk_LdItemEvents*)(((class Unk_LdItemEvents*)GetItemEventDispatcher())))->FUN_1419cae20(static_cast<UIItemEventListener*>(this));
    SetTab(FUN_140535310(), 0);
    reinterpret_cast<CItemLockManager*>(FUN_140535310())->SendRequestItemLockMode0();
    UIInventoryDialog* pInv = Unk_BreakDialog<UIInventoryDialog>(0x4e2d);
    if (pInv != 0)
    {
        pInv->UpdateButtonState();
        pInv->FUN_141999e00();
    }
}

// @0x140f57160
void UIItemLockDialog::vfunc_26()
{
    UIDialog::vfunc_26();
    UIInventoryDialog* pInv = Unk_BreakDialog<UIInventoryDialog>(0x4e2d);
    if (pInv != 0)
    {
        pInv->UpdateButtonState();
        pInv->FUN_141999e00();
    }
    FUN_140d42100(GetTypeName());
}

// @0x140f571f0
void UIItemLockDialog::vfunc_67()
{
    UIDialog::vfunc_67();
    ReleaseSlotBinds();
    ((class Unk_ItemEventSystem*)(class Unk_LdItemEvents*)(((class Unk_LdItemEvents*)GetItemEventDispatcher())))->FUN_1419caeb0(static_cast<UIItemEventListener*>(this));
    reinterpret_cast<CItemLockManager*>(FUN_140535310())->FUN_140612780();
#ifndef MS2_GMS2
    CString strArg("item_lock");
    CString strEvent("dialog_close");
    TSingleton<CBigDataLogSystem>::GetInstance()->SendLog(strEvent, strArg);
#else   // MS2_GMS2
    TSingleton<CBigDataLogSystem>::GetInstance()->SendLog("dialog_close", "item_lock");
#endif  // !MS2_GMS2
}

// @0x140f572c0
void UIItemLockDialog::vfunc_45(Scaleform::GFx::Value* pRetVal, const CString& strMethod, ASData* pArgs)
{
}

// @0x140f572e0
int UIItemLockDialog::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UIDialog::vfunc_28(szMethod, pArgs, nArgs) != 0)
        return 1;
    if (_stricmp(szMethod, "OnItemLock") == 0)
    {
        if (reinterpret_cast<CItemLockManager*>(FUN_140535310())->HasLockedItem() != 0)
        {
            if (reinterpret_cast<CItemLockManager*>(FUN_140535310())->GetMode() == 0)
            {
                ShowMessageBox(L"", 0x21, 0, s_strItemLockConfirm);
            }
            else if (reinterpret_cast<CItemLockManager*>(FUN_140535310())->GetMode() == 1)
            {
                CStringW strMsg = reinterpret_cast<GFxManager*>(GetGFxManager())->Localize("$s_itemlock_msgbox_unlock_confirm");
                int nHours = (int)*GetClientConstants()->ItemUnLockTime.Get();
                nHours = nHours / 0xe10;
                strMsg = StringFormat<int>(strMsg, nHours);
                ShowMessageBox(strMsg, 1, static_cast<IMessageListener*>(this), L"");
            }
            return 1;
        }
    }
    else if (_stricmp(szMethod, "OnItemUnLock") == 0)
    {
        if (reinterpret_cast<CItemLockManager*>(FUN_140535310())->HasLockedItem() != 0)
        {
            if (reinterpret_cast<CItemLockManager*>(FUN_140535310())->GetMode() == 0)
            {
                ShowMessageBox(L"", 0x21, 0, s_strItemLockConfirm);
            }
            else if (reinterpret_cast<CItemLockManager*>(FUN_140535310())->GetMode() == 1)
            {
                CStringW strMsg = reinterpret_cast<GFxManager*>(GetGFxManager())->Localize("$s_itemlock_msgbox_unlock_confirm");
                int nHours = (int)*GetClientConstants()->ItemUnLockTime.Get();
                nHours = nHours / 0xe10;
                strMsg = StringFormat<int>(strMsg, nHours);
                ShowMessageBox(strMsg, 1, static_cast<IMessageListener*>(this), L"");
            }
            return 1;
        }
    }
    else if (_stricmp(szMethod, "OnChangeTab") == 0)
    {
        ASData data;
        if (data.SetArgsIfAny(pArgs, nArgs) != 0)
        {
            int nTab = data.PopInt();
            if (reinterpret_cast<CItemLockManager*>(FUN_140535310())->HasLockedItem() != 0)
            {
                reinterpret_cast<CItemLockManager*>(FUN_140535310())->FUN_140612780();
                BindItemBag();
            }
            SetTab(FUN_140535310(), nTab);
            UIInventoryDialog* pInv = Unk_BreakDialog<UIInventoryDialog>(0x4e2d);
            if (pInv != 0 && pInv->vfunc_55() == 0)
                pInv->FUN_141999e00();
        }
    }
    return 0;
}

// @0x140f578f0
void UIItemLockDialog::vfunc_66()
{
    UIDialog::vfunc_66();
    UIInventoryDialog* pInv = Unk_BreakDialog<UIInventoryDialog>(0x4e2d);
    if (pInv != 0)
    {
        if (pInv->vfunc_55() != 0)
        {
            ASDialog* pDlg = dynamic_cast<ASDialog*>((AScript*)m_30);
            if (pDlg != 0)
            {
                Unk_LdUIMsg msg;
                msg.AddString("openWindowPos");
                msg.AddInt(vfunc_48());
                pInv->OnMessage(this, &msg);
            }
        }
    }
}

// @0x140f57a20 (IMessageListener::OnMessage)
int UIItemLockDialog::OnMessage(UISwfEntity* pSender, UIMsg* pMsg)
{
    if (pMsg->FUN_1422e4520() == 0)
    {
        if (dynamic_cast<UIMessageBox*>(pSender) != 0)
        {
            int nResult = pMsg->PopInt();
            if (nResult == 0)
                reinterpret_cast<CItemLockManager*>(FUN_140535310())->SendRequestItemLockMode3();
        }
        FUN_14151f200();
        return 1;
    }
    return 0;
}

// @0x140f57ab0
void UIItemLockDialog::vfunc_43()
{
    UIInventoryDialog* pInv = Unk_BreakDialog<UIInventoryDialog>(0x4e2d);
    if (pInv != 0 && pInv->FUN_141924630() != 0)
    {
        float fX = 0.0f;
        float fY = 0.0f;
        {
            if (ASDialog* pInvDlg = dynamic_cast<ASDialog*>((AScript*)pInv->GetScript()))
            {
                fX = pInvDlg->GetX();
                fY = pInvDlg->GetY();
            }
        }
        ASDialog* pDlg = dynamic_cast<ASDialog*>((AScript*)m_30);
        if (pDlg != 0)
        {
            int nWidth = pDlg->GetWidthCeil();
            pDlg->SetPositionFloat(fX - (float)nWidth, fY);
            return;
        }
    }
    UIDialog::vfunc_43();
}

// @0x140f57c20
void UIItemLockDialog::vfunc_15()
{
    if (vfunc_55() != 0)
    {
    }
    else
        reinterpret_cast<CItemLockManager*>(FUN_140535310())->RequestUnlockMissingItems();
}

// @0x140f57c60
CString UIItemLockDialog::CreateItemSlot(unsigned nItemId, int nRarity)
{
    CItem* pItem = new CItem;
    if (pItem->FUN_140523c40(nItemId, nRarity, 0))
    {
        CString strName;
        strName.Format("%s_%d", (const char*)GetTypeName(), nItemId);
        CreateItemInfoSlot(strName, MS2Ptr<CItem>(pItem), 0, 0x401, 0);
        m_lstSlots.AddTail(strName);
        return strName;
    }
    return "";
}

// @0x140f57e30
void UIItemLockDialog::ReleaseSlotBinds()
{
    for (POSITION pos = m_lstSlots.GetHeadPosition(); pos != 0; m_lstSlots.GetNext(pos))
    {
        CString strName = m_lstSlots.GetAt(pos);
        DestroyItemInfoSlot(strName);
    }
    m_lstSlots.RemoveAll();
}

// @0x140f57f40
void SetTab(Unk_LdLockMgr* pMgr, int nTab)
{
    pMgr->m_nTab = nTab;
}

MS2_EMIT_CRT_MEMMOVE_S();
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142ca9af0-0x142ca9b40 .text$yd
