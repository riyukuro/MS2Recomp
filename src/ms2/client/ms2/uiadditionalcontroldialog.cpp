// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). UIAdditionalControlDialog: see uiadditionalcontroldialog.h.
// MS2-UNIT: ?\uiadditionalcontroldialog.cpp
// MS2-RANGE: 0x1418b25f0-0x1418b57f0 .text$mn
// MS2-RANGE: 0x14010fbc0-0x14010fe10 .text$di
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??$addressof@V?$_Vector_val@U?$_Simple_types@V?$MS2Ptr@VAdditionalData@@@@@std@@@std@@@std@@YAPEAV?$_Vector_val@U?$_Simple_types@V?$MS2Ptr@VAdditionalData@@@@@std@@@0@AEAV10@@Z 0x1418b4c70 ; prop
// MS2-PIN: ??A?$CAtlArray@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V12@@std@@V?$CElementTraits@U?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V12@@std@@@ATL@@@ATL@@QEAAAEAU?$pair@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V12@@std@@_K@Z 0x1418b53b0 ; unique
// MS2-PINS-END tplpin
// MS2-PIN: ??_GUIAdditionalControlDialog@@UEAAPEAXI@Z 0x1418b5260
// MS2-PIN: ??1UIAdditionalControlDialog@@UEAA@XZ 0x1418b50b0
// MS2-PIN: ?begin@?$vector@V?$MS2Ptr@VAdditionalData@@@@V?$allocator@V?$MS2Ptr@VAdditionalData@@@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$MS2Ptr@VAdditionalData@@@@@std@@@std@@@2@XZ 0x1418b5600
// MS2-PIN: ?end@?$vector@V?$MS2Ptr@VAdditionalData@@@@V?$allocator@V?$MS2Ptr@VAdditionalData@@@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$MS2Ptr@VAdditionalData@@@@@std@@@std@@@2@XZ 0x1418b56c0
// MS2-PIN: ??__Es_pointer@@YAXXZ 0x14010fda0 ; B22: statemanager_statics.h s_pointer init
// File name assumed (the class name; the exe has no assert path for it).
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uiadditionalcontroldialog.cpp"    // assumed

// The ASUIComponent slot list (validateNow = 24, ASCoreList's dataProvider setter = 25) for the list calls.
#define MS2_ASUICOMPONENT_SLOTS
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/placeholder/ascorelist.h"

#include "uiadditionalcontroldialog.h"

#include <algorithm>
#include <utility>
#include <vector>

#include "ms2/client/ms2/statemanager_statics.h"
#include "ms2/commonfiles/additionalactionadditional.h"
#include "ms2/commonfiles/filesystem.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/asobj.h"
#include "ms2/placeholder/cinputkeyhandler.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/placeholder/delegate.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/unk_1402a9d70.h"
#include "ms2/unnamed/unit_1401f9eb0.h"

#include "ms2/placeholder/asevent.h"   // C3: ASListEvent (dtor 0x140f83bb0)
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/client/ms2/skilldatatablecli.h"

template <> MS2Ptr<ASScrollingList> UISwfEntity::GetChild<ASScrollingList>(const CString& strName);   // 0x140c02900, owned by uiinventorydialog

// ---- the statics of the shared header (two sort-name tables, "skill", "stun", the null handle, the condition object) ----
static CString s_sortNames1[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static CString s_sortNames2[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static CString s_strSkill = "skill";
static CString s_strStun = "stun";
static Unk_1402a9d70 s_unk1402a9d70(17, 0.75f, 0.25f, 2.25f, 10);

// ---- unit-local placeholders (unrecovered helpers) ----

// The click event of a list row (ctor 0x1422e2740, dtor 0x140f83bb0: symbols-manual.tsv).
class Unk_AcRow : public ASObj
{
};

class GFxManager { public: CStringW Localize(const CString& strKey); };   // C3: the real member (0x1422b0570, a $-key's localized string)
class Unk_AltStringMgr* GetGFxManager();   // the GFxManager singleton (0x14025e7a0, commonstringtable.cpp, the definer's signature)
void* FUN_14025e7c0();   // C3: was FUN_14025e7c0
CStringW GetTextBetween(const CStringW& str, wchar_t chBegin, wchar_t chEnd);      // the text between two characters
int FUN_140718200(const CStringW& text);                                                 // text to number

// The request of packet 0x5c (add effect): FUN_1401fd400 writes it.
struct Unk_AcEffectReq
{
    Unk_AcEffectReq() : m_nId(0), m_nLevel(0), m_fValue(0) {}   // 0x1418b5020
    unsigned m_nId;                                             // +0x00
    unsigned short m_nLevel;                                    // +0x04
    float m_fValue;                                             // +0x08
};

/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

// @0x1418b25f0
UIAdditionalControlDialog::UIAdditionalControlDialog()
    : m_pList(0)
{
    m_40 = 1;
    FUN_1422dc3b0(1);
}

// @0x1418b2670
CString UIAdditionalControlDialog::GetTypeName()
{
    return "AdditionalEffectControlDialog";
}

// @0x1418b26c0
void UIAdditionalControlDialog::OnLoadInit()
{
    UIObject::OnLoadInit();
    FillContextMenu();
}

// @0x1418b26f0
void UIAdditionalControlDialog::vfunc_26()
{
    m_pList = 0;
}

// @0x1418b2720
int UIAdditionalControlDialog::vfunc_13()
{
    if (UIDialog::vfunc_13() != 0)
        return 1;
    if (((class CInputKeyHandler*)FUN_14025e7c0())->WasKeyPressed(0x1c, 0, 0)) {
        if (m_30.get() != 0)
            m_30->Invoke("onEnterKey");
        return 1;
    }
    else if (((class CInputKeyHandler*)FUN_14025e7c0())->WasKeyPressed(0xf, 0, 0)) {
        if (m_30.get() != 0)
            m_30->Invoke("onTabKey");
        return 1;
    }
    else if (((class CInputKeyHandler*)FUN_14025e7c0())->IsEscapePressed()) {
        vfunc_67();
        return 1;
    }
    return 0;
}

// @0x1418b2860
int UIAdditionalControlDialog::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    UIDialog::vfunc_28(szMethod, pArgs, nArgs);
    ASData data;
    if (_stricmp("OnGroupChange", szMethod) == 0) {
        if (data.SetArgsIfAny(pArgs, nArgs)) {
            CStringW strSearch(L"");
            FUN_1418b2e80(data.FUN_1422b8d30(), strSearch);
        }
        return 1;
    } else if (_stricmp("OnAddEffect", szMethod) == 0) {
        if (data.SetArgsIfAny(pArgs, nArgs)) {
            unsigned nId = data.PopUInt();
            unsigned nLevel = data.PopUInt();
            float fValue = data.PopDouble();
            MS2Ptr<AdditionalLevelData> spLevel = TSingleton<SkillDataTableCli>::GetInstance()->FUN_140aafef0(nId, nLevel);
            if (spLevel.get() != 0) {
                Unk_AcEffectReq req;
                req.m_nId = nId;
                req.m_nLevel = nLevel;
                req.m_fValue = fValue;
                COutPacket packet(static_cast<int>(SendOp::RequestAdditionalEffect), 0);
                packet.WriteUInt8(0);
                WriteAdditionalEffectRequest((unsigned char*)&req, packet);
                FUN_140710590(packet);
            }
        }
        return 1;
    } else if (_stricmp("OnResetEffect", szMethod) == 0) {
        COutPacket packet(static_cast<int>(SendOp::RequestAdditionalEffect), 0);
        packet.WriteUInt8(1);
        FUN_140710590(packet);
    } else if (_stricmp("OnSearchItem", szMethod) == 0) {
        if (data.SetArgsIfAny(pArgs, nArgs)) {
            CString strGroup("");
            FUN_1418b2e80(strGroup, data.FUN_1422b8f40());
        }
        return 1;
    }
    return 0;
}

// The context menu click: "openXml" opens Data/Xml/Additional/NNN.xml of the selected effect.
// @0x1418b2c20
void UIAdditionalControlDialog::OnContextMenuClick(const Scaleform::GFx::FunctionHandler::Params& params)
{
    if (m_30 == 0 || m_pList == 0)
        return;
    ASListEvent evt(params);
    ASObj row(evt.GetItemData(), 2);
    if (row.IsUndefinedOrNull())
        return;
    CStringW strFunc = ((Unk_AcRow*)&row)->GetWString("func");
    if (strFunc.IsEmpty())
        return;
    unsigned nId = GetSelectedEffectId();
    if (nId == 0)
        return;
    CString strPath;
    strPath.Format("./Data/Xml/Additional/%03d.xml", nId / 100000);
    strPath.Replace('/', '\\');
    if (strFunc.CompareNoCase(L"openXml") == 0)
        ShellExecuteA(0, "open", strPath, 0, 0, 1);
    else
        strFunc.CompareNoCase(L"openFolder");
}

#ifndef MS2_GMS2
// @0x1418b2e80
void UIAdditionalControlDialog::FUN_1418b2e80(const CString& strGroup, const CStringW& strSearch)
{
    MS2Ptr<ASScrollingList> list = GetChild<ASScrollingList>("m_effects");
    if (!list)
        return;
    list->FUN_1422dd1d0();
    std::vector<MS2Ptr<AdditionalData> > vecData = TSingleton<SkillDataTableCli>::GetInstance()->GetAdditionals();
    std::sort(vecData.begin(), vecData.end(), [](const MS2Ptr<AdditionalData>& a, const MS2Ptr<AdditionalData>& b) {
        return a->GetID() < b->GetID();
    });
    size_t nCount = vecData.size();
    for (size_t i = 0; i < nCount; ++i) {
        MS2Ptr<AdditionalData> data = vecData[i];
        if (!data)
            continue;
        unsigned nId = data->GetID();
        std::vector<MS2Ptr<AdditionalLevelData> > levels;
        data->GetLevels(levels);
        for (MS2Ptr<AdditionalLevelData> level : levels) {
            CStringW strLabel;
            CStringW strUnused;
            int nPassive = 0;
            strLabel.Format(L"[%ld] [Lv.%d] %s", nId, level->GetLevel(), (LPCWSTR)TSingleton<CStringTable>::GetInstance()->FUN_141812290(nId, level->GetLevel(), CString("name")));
            if (level->m_nKeepCondition == 99) {
                strLabel.Append(reinterpret_cast<GFxManager*>(GetGFxManager())->Localize("$s_additionaleffect_control_dialog_name_passive"));
                nPassive = 1;
            }
            if (level->IsBuff())
                strLabel.Append(reinterpret_cast<GFxManager*>(GetGFxManager())->Localize("$s_additionaleffect_control_dialog_name_buff"));
            else
                strLabel.Append(reinterpret_cast<GFxManager*>(GetGFxManager())->Localize("$s_additionaleffect_control_dialog_name_debuff"));
            ASObj row(2);
            ((class AScript&)(row)).SetWStringMember("label", strLabel);
            row.SetMemberUInt("effectCode", nId);
            row.FUN_1409c48f0("effectLevel", level->GetLevel());
            ((class AScript&)(row)).SetIntMember("isPassive", nPassive);
            if (strSearch.IsEmpty()) {
                if (strGroup == "BF") {
                    if (level->IsBuff())
                        list->AddItem(row);
                }
                if (strGroup == "DF") {
                    if (!level->IsBuff())
                        list->AddItem(row);
                }
            } else {
                if (strLabel.Find(strSearch, 0) == -1)
                    continue;
                list->AddItem(row);
            }
        }
    }
    list->vfunc_24(true);
}
#else   // MS2_GMS2
// The global client has no such window: its effect files are loaded one by one, there is no list of all of them.
void UIAdditionalControlDialog::FUN_1418b2e80(const CString& strGroup, const CStringW& strSearch) {}
#endif  // !MS2_GMS2

// @0x1418b3620
void UIAdditionalControlDialog::FillContextMenu()
{
    if (m_pList = GetChild<ASScrollingList>("m_contextMenu")) {
        int bShow = !GetFileSystem()->FUN_140398190();
        m_pList->vfunc_3(bShow);
        if (bShow) {
            ATL::CAtlArray<std::pair<CStringW, CStringW> > items;
            items.Add(std::pair<CStringW, CStringW>(L"$s_additionaleffect_control_dialog_open_xml", L"openXml"));
            items.Add(std::pair<CStringW, CStringW>(L"$s_additionaleffect_control_dialog_open_folder", L"openFolder"));
            int nWidth = 0x78;
            int nHeight = 0x1a;
            int nAdded = 0;
            for (size_t i = 0; i < items.GetCount(); ++i) {
                const std::pair<CStringW, CStringW>& item = items[i];
                if (item.first.IsEmpty())
                    continue;
                ASObj row(2);
                ((class AScript&)(row)).SetWStringMember("label", item.first);
                ((class AScript&)(row)).SetWStringMember("func", item.second);
                m_pList->AddItem(row);
                nAdded++;
            }
            m_pList->SetSizeInt(nWidth, m_pList->GetItemCount() * nHeight);
            m_pList->vfunc_24(true);
            m_pList->AddItemClickHandler(Delegate<void(const Scaleform::GFx::FunctionHandler::Params&)>(this, &UIAdditionalControlDialog::OnContextMenuClick), 0);
        } else {
            m_pList = 0;
        }
    }
}

// @0x1418b3ac0
unsigned UIAdditionalControlDialog::GetSelectedEffectId()
{
    MS2Ptr<ASScrollingList> list = GetChild<ASScrollingList>("m_effects");
    if (!list)
        return 0;
    CStringW strLabel = list->GetSelectedLabelW();
    if (strLabel.IsEmpty())
        return 0;
    CStringW strId = GetTextBetween(strLabel, L'[', L']');
    return FUN_140718200(strId);
}

// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142cbc890-0x142cbc950 .text$yd
