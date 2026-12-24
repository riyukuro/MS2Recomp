// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). UIItemMultiOpenBoxDialog: see uiitemmultiopenboxdialog.h.
// MS2-UNIT: ?\uiitemmultiopenboxdialog.cpp
// MS2-RANGE: 0x140c3f350-0x140c3ff80 .text$mn
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uiitemmultiopenboxdialog.cpp"    // assumed
#include "ms2/placeholder/ms2stdafx.h"
#include "uiitemmultiopenboxdialog.h"
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/placeholder/wcformat.h"  // C3: FUN_14028dfa0 wrappers
#include "ms2/placeholder/clientconstants.h"  // C3: Common::Constants::Value<int>::Get
#include <algorithm>

#ifdef MS2_GMS2
#include "ms2/client/ms2/uiinventorydialog.h"
#endif  // MS2_GMS2
class Unk_Inventory { public: class MS2Ptr<class CItem> FUN_140a5e2e0(int); };
// ---- out-of-unit callees (names describe uses) ----
extern Unk_Inventory g_143ab2a90;                                // the player inventory
void DestroyItemInfoSlot(const CString& strName);                      // drop the item shown under a dialog name
void CreateItemInfoSlot(const CString& strName, MS2Ptr<CItem> item, int a, int b, int c);   // show an item under a dialog name
unsigned long GetTickCountMs2();   // C3: was FUN_140869420
void FUN_140710590(COutPacket& packet);
CStringW GetStringCommonByKey(const CStringW& strKey);                  // string table text
void ShowMessageBox(CStringW text, int nType, void* p, CStringW tag);   // message box
struct Unk_McConstVal;
struct Unk_McConstVal { void* m_0; void* m_8; };
struct Unk_McConfig
{
    char m_pad_00[0xa2e8 /*GMS2 0xab08*/];
    Unk_McConstVal m_multiOpenMax;                               // +0xa2e8
};
// C3: was FUN_1401d3200 (= TSingleton<Client::Constants>::GetInstance, GetClientConstants())

// The inventory dialog (ui id 0x4e2d): only the flag word this dialog sets on it.
class Unk_McInventoryDialog : public UIDialog
{
public:
    void AddFlags(unsigned nFlags);                         // m_19c |= nFlags
private:
    char m_pad_178[0x19c /*GMS2 0x198*/ - 0x178 /*GMS2 0x170*/];
    unsigned m_19c;
};
class UIInventoryDialog;
template<class T> T* Unk_BreakDialog(int);   // C3: was Unk_McInventoryDialog* FUN_1405344f0 (calls cast back)

// @0x140c3f350
UIItemMultiOpenBoxDialog::UIItemMultiOpenBoxDialog() : m_180(0), m_184(0), m_190(0), m_194(0), m_198 /*GMS2 m_19c(0), m_198*/(0)
{
    SetTweenEnabled(1);
}

// @0x140c3f410
UIItemMultiOpenBoxDialog::~UIItemMultiOpenBoxDialog()
{
}

// @0x140c3f470
CString UIItemMultiOpenBoxDialog::GetTypeName()
{
    return "ItemMultiOpenBoxDialog";
}
MS2_REPLACE_METHOD(0x140C3F470, UIItemMultiOpenBoxDialog, GetTypeName, 61, 0x54C11ABA);

// @0x140c3f4c0
void UIItemMultiOpenBoxDialog::vfunc_67()
{
    UIModalDialog::vfunc_67();
    DestroyItemInfoSlot(GetTypeName());
#ifndef MS2_GMS2
    Unk_McInventoryDialog* pInventory = reinterpret_cast<Unk_McInventoryDialog*>(Unk_BreakDialog<UIInventoryDialog>(0x4e2d));
    if (pInventory != 0)
        pInventory->AddFlags(2);
#else   // MS2_GMS2
    // the inventory was closed while this window was open: open it again
    if (m_19c != 0)
        TSingleton<CUIService>::GetInstance()->OpenDialog((eUIClassID)0x4e2d);
#endif  // !MS2_GMS2
    m_180 = 0;
    m_184 = 0;
    m_190 = 0;
    m_194 = 0;
    m_198 = 0;
    m_188.Empty();

#ifdef MS2_GMS2
    m_19c = 0;
#endif  // MS2_GMS2
}
MS2_REPLACE_METHOD(0x140C3F4C0, UIItemMultiOpenBoxDialog, vfunc_67, 224, 0x199BF750);

// @0x140c3f5b0
int UIItemMultiOpenBoxDialog::vfunc_65()
{
    if (UIDialog::vfunc_65() == 0)
        return 0;
    return 1;
}
MS2_REPLACE_METHOD(0x140C3F5B0, UIItemMultiOpenBoxDialog, vfunc_65, 37, 0xA5103A1F);

// @0x140c3f5e0
void UIItemMultiOpenBoxDialog::vfunc_26()
{
    UIDialog::vfunc_26();
}
MS2_REPLACE_METHOD(0x140C3F5E0, UIItemMultiOpenBoxDialog, vfunc_26, 24, 0xF4021161);

// @0x140c3f600
void UIItemMultiOpenBoxDialog::OnLoadComplete()
{
    UIModalDialog::OnLoadComplete();
    FUN_140c3fca0();
    MS2Ptr<CItem> item = g_143ab2a90.FUN_140a5e2e0((int)(m_180));
    if (item.get() != 0)
    {
        DestroyItemInfoSlot(GetTypeName());
        CreateItemInfoSlot(GetTypeName(), item, 0, 1, 0);
        if (m_30.get() != 0)
            m_30->Invoke("setItem", GetTypeName());
        m_198 = GetTickCountMs2() + 500;
    }
}
MS2_REPLACE_METHOD(0x140C3F600, UIItemMultiOpenBoxDialog, OnLoadComplete, 507, 0x1D0B5491);

// @0x140c3f810
int UIItemMultiOpenBoxDialog::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UIDialog::vfunc_28(szMethod, pArgs, nArgs) != 0)
        return 1;
    if (_stricmp("OnCancel", szMethod) == 0)
    {
        m_198 = 0;
        vfunc_67();
        return 1;
    }
    return 0;
}
MS2_REPLACE_METHOD(0x140C3F810, UIItemMultiOpenBoxDialog, vfunc_28, 129, 0x87EE845D);

// @0x140c3f8a0
void UIItemMultiOpenBoxDialog::vfunc_15()
{
    UISwfEntity::vfunc_15();
    unsigned nNow = GetTickCountMs2();
    if (m_198 != 0 && nNow > (unsigned)m_198)
    {
        m_198 = 0;
        int nCount = std::min<int>(m_194, *reinterpret_cast<Common::Constants::Value<int>*>(&((struct Unk_McConfig*)GetClientConstants())->m_multiOpenMax)->Get());
        COutPacket packet(static_cast<int>(SendOp::RequestItemBox), 0);
        packet.WriteInt32(m_180);
        packet.WriteInt16(m_184);
        packet.WriteInt32(nCount);
        packet.WriteUnicodeString(m_188);
        FUN_140710590(packet);
    }
}
MS2_REPLACE_METHOD(0x140C3F8A0, UIItemMultiOpenBoxDialog, vfunc_15, 286, 0xD93FFCC0);

// @0x140c3f9d0
void UIItemMultiOpenBoxDialog::FUN_140c3f9d0(int nBoxId, int nSlot, CStringW strKey, int nCount)
{

#ifdef MS2_GMS2
    if (TSingleton<CUIService>::GetInstance()->IsDialogOpen((eUIClassID)0x4e2d))
    {
        TSingleton<CUIService>::GetInstance()->CloseDialog((eUIClassID)0x4e2d);
        m_19c = 1;
    }
#endif  // MS2_GMS2
    m_180 = nBoxId;
    m_184 = nSlot;
    m_190 = nCount;
    m_188 = strKey;
    m_194 = nCount;
    m_198 = 0;
    FUN_141924680();
}

// @0x140c3fa80
void UIItemMultiOpenBoxDialog::OnOpenResult(int nOpened, int nResult)
{
    if (vfunc_55() != 0)
        return;
    m_194 = m_194 - nOpened;
    if (nResult == 2)
    {
        FUN_140c3fca0();
        if (m_194 > 0)
            m_198 = GetTickCountMs2() + 100;
        else
            vfunc_67();
    }
    else
    {
        switch (nResult)
        {
        case 3:
            ShowMessageBox(GetStringCommonByKey(L"s_err_cannot_open_multi_itembox_inventory_fail"), 0, 0, CStringW(L""));
            break;
        case 4:
            ShowMessageBox(GetStringCommonByKey(L"s_err_cannot_open_multi_itembox_inventory"), 0, 0, CStringW(L""));
            break;
        }
        vfunc_67();
    }
}
MS2_REPLACE_METHOD(0x140C3FA80, UIItemMultiOpenBoxDialog, OnOpenResult, 536, 0x96E33585);

// @0x140c3fca0
void UIItemMultiOpenBoxDialog::FUN_140c3fca0()
{
    if (MS2Ptr<ASTextField> spCount = GetChild<ASTextField>("m_count"))
    {
        int nUsed = m_190 - m_194;
        spCount.operator->()->SetTextW(FUN_14028dfa0<int, int>(CStringW(L"s_item_multi_open_box_count"), nUsed, m_190));
    }
}
MS2_REPLACE_METHOD(0x140C3FCA0, UIItemMultiOpenBoxDialog, FUN_140c3fca0, 310, 0xAF05CB1C);

// @0x140c3fe30
void Unk_McInventoryDialog::AddFlags(unsigned nFlags)
{
    m_19c |= nFlags;
}

MS2_EMIT_CRT_MEMMOVE_S();
