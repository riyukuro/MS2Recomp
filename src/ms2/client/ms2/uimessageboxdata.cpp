// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). CMsgBoxData / CMsgBoxDataItem: the data record of a message
// box and the AS object it fills for the movie. See uimessageboxdata.h.
// MS2-UNIT: client\ms2\uimessageboxdata.cpp
// MS2-RANGE: 0x1401174d0-0x140117620 .text$di
// MS2-RANGE: 0x141a034d0-0x141a08af0 .text$mn
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??4?$MS2Ptr@VCMsgBoxDataItem@@@@QEAAAEAV0@AEBV0@@Z 0x141a07910 ; unique (fx18: CMsgBoxData::m_spItem = , not CItem's 0x140692c90)
// MS2-PIN: ??E?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@VValue@GFx@Scaleform@@@std@@@std@@@std@@@std@@QEAAAEAV01@XZ 0x141a07af0 ; prop
// MS2-PIN: ??E?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@VValue@GFx@Scaleform@@@std@@@std@@@std@@@std@@QEAA?AV01@H@Z 0x141a07b10 ; prop
// MS2-PIN: ??E?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@VValue@GFx@Scaleform@@@std@@@std@@@std@@@std@@QEAAAEAV01@XZ 0x141a07b60 ; prop
// MS2-PIN: ?_Get_second@?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@VValue@GFx@Scaleform@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@VValue@GFx@Scaleform@@@std@@@std@@@2@$00@std@@QEBAAEBV?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@VValue@GFx@Scaleform@@@std@@@std@@@2@XZ 0x141a08610 ; unique
// MS2-PIN: ??0?$MS2Ptr@VCItem@@@@QEAA@XZ 0x141a07330 ; look-alike group (CItem/ASCheckBox/ASTextInput default ctors)
// MS2-PIN: ??8?$MS2Ptr@VCMsgBoxDataItem@@@@QEBA_NPEAVCMsgBoxDataItem@@@Z 0x141a07980 ; unique (fx18: not CItem's 0x1401c0050)
// MS2-PIN: ??4?$MS2Ptr@VCItem@@@@QEAAAEAV0@H@Z 0x141a07950 ; unique (p = NULL of ~CMsgBoxData, uimessagebox.cpp)
// MS2-PIN: ??R?$Delegate@$$A6A_NHAEBVCMsgBoxData@@@Z@@QEBA_NHAEBVCMsgBoxData@@@Z 0x141a07c10 ; unique
// MS2-PINS-END tplpin
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uimessageboxdata.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "uimessageboxdata.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/asdisplayobject.h"
#include "ms2/placeholder/asobj.h"
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/client/ms2/iteminfoslot.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/gfxui/uiswfentity.h"
#include "ms2/client/ms2/skilldatatablecli.h"
#include "ms2/commonfiles/additionalactionadditional.h"   // C3: AdditionalLevelData
#include "ms2/commonfiles/itemdatatable.h"
#include "ms2/placeholder/astextinput.h"   // C3: ASTextInput::FUN_1422e0b00
#include "ms2/ms2format.h"   // C3: StringFormat<int> (was FUN_1401ceea0)
#include "ms2/placeholder/clientconstants.h"   // C3: Common::Constants::Value<int>::Get was Unk_MsgOption::FUN_1402056b0
#include "ms2/placeholder/asbutton.h"   // C3: ASButton::FUN_1422ce0e0
#include "ms2/commonfiles/clubcommon.h"   // C3: CClubDataTable::FUN_140211990
#include <efd/Point2.h>        // C3: efd::Point2::ZERO (DAT_143b02320)

// 0x141a07950 is MS2Ptr<CItem>::operator=(int) (Release; return *this), the `= NULL` of ~CMsgBoxData; it lands in
// this unit's range, so the instance is emitted here.
template MS2Ptr<CItem>& MS2Ptr<CItem>::operator=(int);

// ---- statics (.text$di) ----
// The sort type names of the shared statics header (without the skill / stun strings after them).
static CString s_strSortTypeNames[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};

extern Unk_MessageBoxStatic g_messageBoxState;                // 0x143af3df8
#define DAT_143b02320 (*(Unk_MsgPoint2*)&efd::Point2::ZERO) // C3: was extern Unk_MsgPoint2 DAT_143b02320; the zero point both ctor fields start from

static /*GMS2 extern*/ CString s_strDialogOpen = "dialog_open";
static /*GMS2 extern*/ CString s_strSystemNoticeConfirm = "system_notice_confirm";
static /*GMS2 extern*/ CString s_strSystemNoticeError = "system_notice_error";

// "label" / "index": member names of the drop-down rows, initialised by uimessagebox.cpp.
extern CString DAT_143af3e28;
extern CString DAT_143af3e30;

// ---- unit-local declarations (names describe uses, not original class names) ----

// The dialog the message box is placed on.
class ASDialog : public ASDisplayObject   // CMsgBoxData::SaveModalessPosition takes it by value
{
};

// The AS object `obj` keys. Free functions of other units.

CString ToCString(const char* psz, int n);
CStringW FUN_14183e930(const CStringW& str, unsigned nColor);
template <class T> CString Unk_SocketFormat(const char* szFormat, const T& n);   // C3: was FUN_140513200
unsigned long GetTickCountMs2();   // C3: was FUN_140869420
void CreateItemInfoSlot(const CString& strName, MS2Ptr<CItem> spItem, int nIndex, int nIconType, int nFlags);
void FUN_141415560(const CString& strName, ItemInfoSlot::CreateParam* pParam);
void DestroyItemInfoSlot(const CString& strName);
int FUN_14151f9c0();                                                // the modaless setting
class Unk_MsgPopup : public UISwfEntity { };
class UIMessageBox* FindMessageBox(int);   // C3: was FindMessageBox

#ifdef MS2_GMS2
#include "ms2/client/ms2/uiservice.h"
#include "ms2/client/ms2/uimessagebox.h"
MS2_GMS2_FIND_UI(UIMessageBox*, FindMessageBox, UIMessageBox, int)
#endif  // MS2_GMS2


#ifdef MS2_GMS2
#include "ms2/placeholder/ascriptbind_gms2.h"
#endif  // MS2_GMS2
class Unk_140166410* FUN_140166410();
class GFxManager { public: CStringW Localize(const CString& strKey); };   // C3: the real member (0x1422b0570, a $-key's localized string)
class Unk_AltStringMgr* GetGFxManager();   // the GFxManager singleton (0x14025e7a0, commonstringtable.cpp, the definer's signature)
typedef Common::Constants::Value<int> Unk_MsgOption;
class Unk_MsgGlobals { public: char m_pad_0[0xdf30 /*GMS2 0xe1d8*/]; Unk_MsgOption m_dfOption30; Unk_MsgOption m_dfOption88; };
// C3: was FUN_1401d3200 (= TSingleton<Client::Constants>::GetInstance, GetClientConstants())
#ifndef MS2_GMS2
class MS2InputService { public: int GetPadKind() const; };   // C3: member view
#else   // MS2_GMS2
class MS2InputService { public: int GetPadKind() const { return m_nPadKind; } char m_pad_00[0x11c]; int m_nPadKind; };
#endif  // !MS2_GMS2
MS2InputService* FUN_140a58540();

CClubDataTable* GetClubDataTable();


// The AS array push helpers (an AS array is built from objects and strings).
class Unk_MsgASArray : public ASArray
{
};

CString GetBoxTypeName(int nType);                                   // the AS box type name
CString GetTextTypeName(int nTextType);                               // the AS text input type name
CString GetSoundName(int nSound);                                  // the sound event name
CString ToNarrowString(const CStringW& str);
bool ParseBoolW(const CStringW& str);

#ifdef MS2_GMS2
// The image has this function in one file with FillObj (KMS 0x141a03130): the compiler counts the two calls of the string sum.
// @gms 0x140dca7e0 ?OnChangeTime@CMsgBoxData@@QEAAXPEAVUIMessageBox@@H@Z
void CMsgBoxData::OnChangeTime(UIMessageBox* pBox, int nSec)
{
    bool bShown = pBox != NULL && (pBox->GetScript().get() ? true : false);
    if (bShown && (m_nFlags & 4) != 0 && m_timer.m_nShowFormat != 0)
    {
        m_timer.m_nArmed = nSec;
        CStringW strTail(L"\n");
        strTail += StringFormat<int>(m_timer.m_strFormat, nSec);
        pBox->GetScript()->Invoke("onProcessFunction", "updateMsg", m_strMsg + strTail);
    }
}
#endif  // MS2_GMS2

// @0x141a034d0
int CMsgBoxData::FillObj(ASObj& obj)
{
    obj.SetStringMember("boxType", ToCString(GetBoxTypeName(m_nType), 0));
    obj.FUN_141a07250 /*GMS2 obj.PutInt*/("sID", m_nId);
    obj.SetWStringMember("msg", m_strMsg);
    obj.SetWStringMember("msg2", m_strMsg2);
    obj.SetWStringMember("btnLabel0", m_strBtn0);
    obj.SetWStringMember("btnLabel1", m_strBtn1);
    obj.SetWStringMember("btnLabel2", m_strBtn2);
    obj.SetWStringMember("title", m_strTitle);
    obj.SetBoolMember /*GMS2 obj.SetIntMember*/("modaless", m_bModaless);
    int nShowModaless = (FUN_14151f9c0() && m_bModaless) ? 1 : 0;
    obj.SetIntMember("showModaless", nShowModaless);
    obj.SetWStringMember("strikeStr", m_strStrike);
#ifndef MS2_GMS2
    if (m_nAlign != 4)
        obj.SetStringMember("textAlign", m_strAlign[m_nAlign]);
#endif  // !MS2_GMS2
    if (IsModaless() && g_messageBoxState.m_bSaved != 0)
    {
        ASObj posData(2);
        posData.SetMemberFloat("posX", g_messageBoxState.m_pos.x);
        posData.SetMemberFloat("posY", g_messageBoxState.m_pos.y);
        posData.SetMemberFloat("stageWidth", g_messageBoxState.m_stage.x);
        posData.SetMemberFloat("stageHeight", g_messageBoxState.m_stage.y);
        obj.FUN_1409adbe0("modalessPosData", posData.GetValue());
    }
    if (m_strExtra.GetLength() > 0)
        obj.SetWStringMember("extra", m_strExtra);
    if ((m_nFlags & 4) != 0)
    {
        if (m_timer.m_nArmed != -1)
        {
            m_timer.m_nSec = m_timer.m_timer.GetRemaining() / 1000;
            m_timer.m_nArmed = -1;
            m_timer.m_timer.SetExpired();
        }
        obj.SetIntMember("time", m_timer.m_nSec);
        if (m_timer.m_nShowFormat != 0)
        {
            CStringW strTail = L"\n" + StringFormat<int>(m_timer.m_strFormat, m_timer.m_nSec);
            obj.SetWStringMember("msg", m_strMsg + strTail);
        }
    }
    if ((m_nFlags & 2) != 0)
    {
        obj.SetStringMember("textType", ToCString(GetTextTypeName(m_input.m_nType), 0));
        obj.SetWStringMember("inputDefault", m_input.m_strDefault);
        obj.SetIntMember("inputMaxChars", m_input.m_nMaxChars);
        obj.SetIntMember("inputTextShowLimit", m_input.m_nShowLimit);
        obj.SetIntMember("inputMaxLine", m_input.m_nMaxLine);
        obj.SetWStringMember("maxLineMsg", m_input.m_strMaxLineMsg);
        obj.SetWStringMember("textCountMsg", m_input.m_strCountMsg);
    }
    if ((m_nFlags & 1) != 0 && (m_spItem.get() != 0 ? true : false))
    {
        CString strBagId("MsgBoxData");
        strBagId.Format("MsgBoxData_%d", m_nId);
        DestroyItemInfoSlot(strBagId);
        CreateItemInfoSlot(strBagId, m_spItem->m_spItem, 0, m_spItem->m_48, 0);
        m_spItem->m_strBindId = strBagId;
        obj.SetStringMember("bagId", m_spItem->m_strBindId);
        obj.SetWStringMember("itemName", m_spItem->m_strName);
        if (m_spItem->m_nCount != -1)
        {
            obj.SetIntMember("itemCount", m_spItem->m_nCount);
            obj.SetIntMember("itemMax", m_spItem->m_nMax);
            obj.SetIntMember("itemUnitCount", m_spItem->m_nUnitCount);
            if (m_spItem->m_nPrice != -1)
            {
                __int64 nTotal = m_spItem->m_nPrice * m_spItem->m_nCount;
                obj.FUN_1409c1180("itemTotalPrice", nTotal);
                obj.SetIntMember("itemPrice", m_spItem->m_nPrice);
            }
        }
    }
    if ((m_nFlags & 0x20) != 0 && (m_spItem2.get() != 0 ? true : false))
    {
        CString strBagId("MsgBoxData2");
        strBagId.Format("MsgBoxData2_%d", m_nId);
        DestroyItemInfoSlot(strBagId);
        CreateItemInfoSlot(strBagId, m_spItem2->m_spItem, 0, m_spItem2->m_48, 0);
        m_spItem2->m_strBindId = strBagId;
        obj.SetStringMember("bagId2", m_spItem2->m_strBindId);
        obj.SetWStringMember("itemName2", m_spItem2->m_strName);
        if (m_spItem2->m_nCount != -1)
        {
            obj.SetIntMember("itemCount2", m_spItem2->m_nCount);
            obj.SetIntMember("itemMax2", m_spItem2->m_nMax);
            obj.SetIntMember("itemUnitCount2", m_spItem2->m_nUnitCount);
            if (m_spItem2->m_nPrice != -1)
            {
                __int64 nTotal = m_spItem2->m_nPrice * m_spItem2->m_nCount;
                obj.FUN_1409c1180("itemTotalPrice2", nTotal);
                obj.SetIntMember("itemPrice2", m_spItem2->m_nPrice);
            }
        }
    }
    if ((m_nFlags & 8) != 0)
    {
        if (!m_checks.m_strLabel0.IsEmpty())
            obj.SetWStringMember("checkbox0", m_checks.m_strLabel0);
        if (!m_checks.m_strLabel1.IsEmpty())
            obj.SetWStringMember("checkbox1", m_checks.m_strLabel1);
        if (!m_checks.m_bEnabled0)
            obj.SetBoolMember("check0Enabled", m_checks.m_bEnabled0);
        if (!m_checks.m_bEnabled1)
            obj.SetBoolMember("check1Enabled", m_checks.m_bEnabled1);
        obj.SetBoolMember("check0Selected", m_checks.m_bSelected0);
        obj.SetBoolMember("check1Selected", m_checks.m_bSelected1);
        obj.SetBoolMember("mustCheck", m_checks.m_bMust);
    }
    if ((m_nFlags & 0x10) != 0)
    {
        obj.SetIntMember("width", m_nWidth);
        obj.SetIntMember("height", m_nHeight);
    }
#ifndef MS2_GMS2
    if ((m_nFlags & 0x40) != 0 && !m_strLinkTitle.IsEmpty())
    {
        obj.SetWStringMember("hyperLinkTitle", m_strLinkTitle);
        obj.SetStringMember("hyperLinkUrl", m_strLinkUrl);
    }
#endif  // !MS2_GMS2
    if (((CFeatureManager*)FUN_140166410())->FUN_14036d710(0x61))
        obj.SetBoolMember("rbmerat", true);
    if (!m_values.empty())
    {
        for (std::map<CString, Scaleform::GFx::Value>::iterator it = m_values.begin(); it != m_values.end(); it++)
            obj.FUN_1409adbe0(it->first, it->second);
    }
    FillObjByType(obj);
    return 1;
}

// @0x141a04900
int CMsgBoxData::FUN_141a04900()
{
    if ((m_nFlags & 4) != 0)
    {
        if (m_timer.m_nArmed > 0)
        {
            int nSec = m_timer.m_timer.GetRemaining() / 1000;
            return (nSec > 0 && m_timer.m_timer.IsExpired() == 0) ? 1 : 0;
        }
        if (m_timer.m_nSec < 0)
            return 0;
    }
    return 1;
}

// @0x141a049a0
int CMsgBoxData::HasTimer() const
{
    if ((m_nFlags & 4) != 0)
        return 1;
    return 0;
}

// @0x141a049d0
int CMsgBoxData::IsTimerExpired() const
{
    if (HasTimer())
    {
        unsigned int nEnd = m_timer.m_nSec * 1000 + m_timer.m_nMs;
        unsigned int nNow = GetTickCountMs2();
        if (nEnd <= nNow)
            return 1;
    }
    return 0;
}

// @0x141a04a30
#pragma warning(push)
#pragma warning(disable : 4715)   // the false path returns the first call's (zero) result
int CMsgBoxData::FUN_141a04a30()
{
#ifndef MS2_GMS2
    if (HasCallback())
        return InvokeCallback(1, &m_movie);
#else   // MS2_GMS2
    if (!m_callback.IsNull())
        return m_callback(1, *this);
#endif  // !MS2_GMS2
}
#pragma warning(pop)

// @0x141a04a80
const Unk_MsgBoxTimer& CMsgBoxData::GetTimer() const
{
    return m_timer;
}

// @0x141a04aa0
bool CMsgBoxData::IsCheckbox0Checked()
{
    if (((Scaleform::GFx::Value*)(void*)(&m_movie))->IsUndefined())
    {
        MS2_ASSERT_AT(0x3c4, 0);
        return false;
    }
    ASMovieClip root(m_movie, 2);
    MS2Ptr<ASCheckBox> check;
#ifndef MS2_GMS2
    ASCheckBox* pCheck = root.FUN_140c12010("m_checkbox0", check).get();
    if (pCheck != 0)
#else   // MS2_GMS2
    if (root.FUN_140c12010("m_checkbox0", check).get() != 0)
#endif  // !MS2_GMS2
        return check->IsSelected();
    return false;
}

// @0x141a04c20
bool CMsgBoxData::IsCheckbox1Checked()
{
    if (((Scaleform::GFx::Value*)(void*)(&m_movie))->IsUndefined())
    {
        MS2_ASSERT_AT(0x3d6, 0);
        return false;
    }
    ASMovieClip root(m_movie, 2);
    MS2Ptr<ASCheckBox> check;
#ifndef MS2_GMS2
    ASCheckBox* pCheck = root.FUN_140c12010("m_checkbox1", check).get();
    if (pCheck != 0)
#else   // MS2_GMS2
    if (root.FUN_140c12010("m_checkbox1", check).get() != 0)
#endif  // !MS2_GMS2
        return check->IsSelected();
    return false;
}

// @0x141a04da0
CStringW CMsgBoxData::GetInputText()
{
    if (((Scaleform::GFx::Value*)(void*)(&m_movie))->IsUndefined())
    {
        MS2_ASSERT_AT(1000, 0);
        return CStringW(L"");
    }
    ASMovieClip root(m_movie, 2);
    MS2Ptr<ASTextInput> input;
#ifndef MS2_GMS2
    ASTextInput* pInput = root.FUN_140bbe940("m_textInput", input).get();
    if (pInput != 0)
#else   // MS2_GMS2
    if (root.FUN_140bbe940("m_textInput", input).get() != 0)
#endif  // !MS2_GMS2
        return input->GetText();
    return CStringW(L"");
}

// @0x141a04f80
void CMsgBoxData::SaveModalessPosition(MS2Ptr<ASDialog> spDialog)
{
    if (spDialog->GetValue().IsNull() == 0)
    {
        Unk_MsgPoint2& stage = g_messageBoxState.m_stage;
        stage.x = (float)spDialog->FUN_1422c1500();
        stage.y = (float)spDialog->FUN_1422c1530();
        Unk_MsgPoint2& pos = g_messageBoxState.m_pos;
        spDialog->GetPosition(&pos.x, &pos.y);
        g_messageBoxState.m_bSaved = 1;
    }
}

// @0x141a05070
int FUN_141a05070(CMsgBoxData* pBox)
{
    Unk_MsgPopup* pPopup = ((class Unk_MsgPopup*)FindMessageBox(0x4e48));
    if (pPopup != 0)
        return pPopup->FUN_1422db730();
    return 2;
}

// @0x141a050b0
void CMsgBoxData::SetLayoutAndSound()
{
    int nSound = 3;
    switch (m_nType)
    {
    case 1:
    case 0x14 /*GMS2 0x13*/:
    case 0x18 /*GMS2 0x17*/:
        SetButtonPreset(1);
        break;
    case 0:
        nSound = 2;
        SetButtonPreset(3);
        break;
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
#ifndef MS2_GMS2
    case 0xf:
#endif  // !MS2_GMS2
    case 0x12 /*GMS2 0x11*/:
    case 0x15 /*GMS2 0x14*/:
    case 0x16 /*GMS2 0x15*/:
    case 0x19 /*GMS2 0x18*/:
    case 0x1a /*GMS2 0x19*/:
        SetButtonPreset(2);
        break;
    case 0x17 /*GMS2 0x16*/:
        SetButtonPreset(5);
        break;
    default:
        SetButtonPreset(3);
        break;
    }
    m_strSound = GetSoundName(nSound);
}

// @0x141a051e0
void CMsgBoxData::FillObjByType(ASObj& obj)
{
    switch (m_nType)
    {
    case 0x14 /*GMS2 0x13*/:
        FillCharProfileObj(obj);
        break;
    case 0x15 /*GMS2 0x14*/:
        FillGroupObj(obj);
        break;
    case 0x16 /*GMS2 0x15*/:
        FillGroupListObj(obj);
        break;
    case 0x1b /*GMS2 0x1a*/:
    case 0x1c /*GMS2 0x1b*/:
    case 0x1f /*GMS2 0x1e*/:
        WriteAgreement(obj);
        break;
    case 0x1d /*GMS2 0x1c*/:
        WriteRetraction(obj);
        break;
    case 0x20 /*GMS2 0x1f*/:
    case 0x24 /*GMS2 0x23*/:
    case 0x26 /*GMS2 0x25*/:
        FillBuffObj(obj);
        break;
    case 0x1e /*GMS2 0x1d*/:
        FillUgcNoticeObj(obj);
        break;
    case 0x21 /*GMS2 0x20*/:
        FillItemLockConfirmObj(obj);
        break;
    case 0x23 /*GMS2 0x22*/:
        FillRequireItemsObj(obj);
        break;
    case 0x25 /*GMS2 0x24*/:
        FUN_141a05f30(obj);
        FillBuffObj(obj);
        break;
    case 6:
        FillInputSelectList(obj);
        break;
#ifndef MS2_GMS2
    case 0xf:
        FillTwoLabelObj(obj);
        break;
#endif  // !MS2_GMS2
    }
}

// @0x141a05380
void CMsgBoxData::FillCharProfileObj(ASObj& obj)
{
    obj.SetWStringMember("charName", m_strCharName);
    obj.SetWStringMember("charDetail", m_strCharDetail);
    obj.SetWStringMember("profile", m_strProfile);
}

#ifdef MS2_GMS2
inline CStringW CMsgBoxData::FUN_141a02fd0(int nIndex, CStringW strDefault) const
{
    FUN_140b76a70(nIndex, strDefault);
    return strDefault;
}
inline int CMsgBoxData::FUN_141a02e50(int nIndex, int nDefault) const
{
    GetArg<int>(nIndex, nDefault);
    return nDefault;
}
#endif  // MS2_GMS2

// @0x141a05470
void CMsgBoxData::FillGroupObj(ASObj& obj)
{
    CStringW strGroupName = FUN_141a02fd0(0, CStringW());
    int nAlpha = FUN_141a02e50(1, 0);
    obj.SetIntMember("alpha", nAlpha);
    obj.SetWStringMember("groupName", strGroupName);
}

// @0x141a05540
void CMsgBoxData::FillGroupListObj(ASObj& obj)
{
    if (!m_choices.m_list.IsEmpty())
    {
        ASArray list(2);
        for (POSITION pos = m_choices.m_list.GetHeadPosition(); pos != 0; m_choices.m_list.GetNext(pos))
        {
            ASObj row(2);
            row.SetWStringMember(DAT_143af3e28, m_choices.m_list.GetAt(pos));
            list.PushValue(row.GetValue());
        }
        obj.FUN_1409adbe0("dropdownList", list.GetValue());
    }
}

// @0x141a056f0
void CMsgBoxData::WriteAgreement(ASObj& obj)
{
    obj.SetBoolMember("agreement", m_bAgreement);
}

// @0x141a05730
void CMsgBoxData::WriteRetraction(ASObj& obj)
{
    obj.SetIntMember("retraction", m_nRetraction);
}

// @0x141a05770
void CMsgBoxData::FillBuffObj(ASObj& obj)
{
    MS2Ptr<AdditionalLevelData> spAttr = TSingleton<SkillDataTableCli>::GetInstance()->FUN_140aafef0(m_buff.m_nId, m_buff.m_nLevel);
    if (spAttr.get() != 0)
    {
        obj.SetWStringMember("buffDesc", m_buff.m_strDesc);
        obj.SetStringMember("buffIcon", spAttr->m_ui /*GMS2 m_prop.m_ui*/.m_strIcon);
        obj.SetWStringMember("extraBuffDesc", m_buff.m_strExtra);
    }
}

// @0x141a058c0
void CMsgBoxData::FillUgcNoticeObj(ASObj& obj)
{
    obj.SetIntMember("ugcAttention", *((class Unk_MsgGlobals*)GetClientConstants())->m_dfOption30.Get());
    obj.SetIntMember("ugcInfringementCenter", *((class Unk_MsgGlobals*)GetClientConstants())->m_dfOption88.Get());
}

// @0x141a05930
void CMsgBoxData::FillItemLockConfirmObj(ASObj& obj)
{
    CStringW strEnable = reinterpret_cast<GFxManager*>(GetGFxManager())->Localize("$s_itemlock_msgbox_lock_desc_enable");
    if (((CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x38) == true)
        strEnable += reinterpret_cast<GFxManager*>(GetGFxManager())->Localize("$s_itemlock_msgbox_lock_desc_enable_repacking");
    CStringW strDisable = reinterpret_cast<GFxManager*>(GetGFxManager())->Localize("$s_itemlock_msgbox_lock_desc_disable");
    if (((CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x2e) == true)
        strDisable += reinterpret_cast<GFxManager*>(GetGFxManager())->Localize("$s_itemlock_msgbox_lock_desc_disable_socket");

#ifdef MS2_GMS2
    if (((CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x19) == true)
#endif  // MS2_GMS2
    strDisable += reinterpret_cast<GFxManager*>(GetGFxManager())->Localize("$s_itemlock_msgbox_lock_desc_disable_remakeoption");
    CStringW strDesc = StringFormat<CStringW, CStringW>(L"{0}\n\n{1}", strEnable, strDisable);
    obj.SetWStringMember("itemLockConfirmDesc", strDesc);
}

// @0x141a05bd0
void CMsgBoxData::FillRequireItemsObj(ASObj& obj)
{
    ATL::CAtlArray<ItemEntity>& items = m_reqItems.m_items;
    ASArray list(2);
    for (size_t i = 0; i < items.GetCount(); i++)
    {
        MS2Ptr<CItem> spItem(new CItem);
        if (spItem->FUN_140523c40(items[i].m_itemId, items[i].vfunc_o18_1 /*GMS2 .FieldRank*/(), 0))
        {
            spItem->SetCountClamped(items[i].m_count);
            CString strBind;
            strBind.Format("MsgBoxRequieData_%d_%d", m_nId, i);
            ItemInfoSlot::CreateParam param;
            param.m_spItem = spItem;
            param.m_strCount = Unk_SocketFormat<unsigned>("{0}", items[i].m_count);
            DestroyItemInfoSlot(strBind);
            FUN_141415560(strBind, &param);
            ASObj entry(2);
            entry.SetStringMember("binding", strBind);
            entry.SetMemberUInt("itemCount", m_reqItems.m_items[i].m_count);
            ((Unk_MsgASArray&)list).PushObj(entry);
            m_reqItems.m_binds.Add(strBind);
        }
    }
    obj.FUN_1409eb1d0("requireItems", list);
}

// @0x141a05f30
void CMsgBoxData::FUN_141a05f30(ASObj& obj)
{
    ATL::CAtlArray<CClubDataTable::BuffPtr> buffs;
    GetClubDataTable()->GetAllBuffs(buffs);
    ASArray list(2);
    for (size_t i = 0; i < buffs.GetCount(); i++)
    {
        ASObj row(2);
        unsigned int nBuffId = buffs[i]->m_effectId;
        unsigned short nLevel = buffs[i]->m_effectLevel;
        CStringW strName = TSingleton<CStringTable>::GetInstance()->FUN_141812290(nBuffId, nLevel, CString("name"));
        MS2Ptr<AdditionalLevelData> spAttr = TSingleton<SkillDataTableCli>::GetInstance()->FUN_140aafef0(nBuffId, nLevel);
        if (spAttr.get() != 0)
        {
            row.SetMemberUInt("effectID", nBuffId);
            row.FUN_1409c48f0("level", nLevel);
            row.SetStringMember("buffIcon", spAttr->GetIcon());
            row.SetWStringMember(DAT_143af3e28, strName);
            list.PushValue(row.GetValue());
        }
    }
    obj.FUN_1409adbe0("dropdownList", list.GetValue());
}

// @0x141a06250
void CMsgBoxData::FillInputSelectList(ASObj& obj)
{
    if (!m_args.IsEmpty())
        obj.SetWStringMember(DAT_143af3e30, m_args[0]);
    ASArray list(2);
    ((Unk_MsgASArray&)list).PushString("$s_gameoption_input_select_keyboard");
    if (((CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0xb5) == true)
    {
        int nPad = FUN_140a58540()->GetPadKind();
        if (nPad == 1)
            ((Unk_MsgASArray&)list).PushString("$s_gameoption_input_select_xbox");
        else if (nPad == 2)
            ((Unk_MsgASArray&)list).PushString("$s_gameoption_input_select_ps");
        else if (nPad == 3)
            ((Unk_MsgASArray&)list).PushString("$s_gameoption_input_select_steam");
    }
    obj.FUN_1409adbe0("inputList", list.GetValue());
}

// @0x141a063e0
void CMsgBoxData::FillTwoLabelObj(ASObj& obj)
{
    CStringW strLabel1 = m_args[0];
    CStringW strLabel2 = m_args[1];
    obj.SetWStringMember("label1", strLabel1);
    obj.SetWStringMember("label2", strLabel2);
}

// @0x141a064e0
CMsgBoxDataItem::CMsgBoxDataItem()
    : m_nCount(-1), m_nMax(-1), m_nPrice(-1), m_nUnitCount(1), m_48(0)
{
}

// @0x141a06590
CMsgBoxDataItem::~CMsgBoxDataItem()
{
    if (!m_strBindId.IsEmpty())
        DestroyItemInfoSlot(m_strBindId);
}

// @0x141a06630
void CMsgBoxDataItem::SetName(const CStringW& strName, bool bColor, int nColor)
{
    m_strName = strName;
    if (bColor)
    {
        int nRgb = TSingleton<CItemDataTable>::GetInstance()->GetTextColor((ItemGradeKey)nColor);
        m_strName = FUN_14183e930(strName, nRgb);
    }
}

// @0x141a066e0
CString GetBoxTypeName(int nType)
{
    switch (nType)
    {
    case 0: return CString("ok");
    case 1: return CString("ok");
    case 2: return CString("ok_title");
    case 5: return CString("input");
    case 6: return CString("input_reset");
    case 7: return CString("input_meso");
    case 8: return CString("input_meso_merat");
    case 9: return CString("input_meso");
    case 10: return CString("input_showerror");
    case 0xb: return CString("input_textarea");
    case 0xc: return CString("input_apartment");
    case 0xd: return CString("input_item");
    case 0xe: return CString("input_checkbox");
#ifndef MS2_GMS2
    case 0xf: return CString("input_multi");
#endif  // !MS2_GMS2
    case 0x10 /*GMS2 0xf*/: return CString("scrollText");
    case 0x11 /*GMS2 0x10*/: return CString("itemNotify");
    case 0x12 /*GMS2 0x11*/: return CString("shopTrade");
    case 0x13 /*GMS2 0x12*/: return CString("maintenance");
    case 0x14 /*GMS2 0x13*/: return CString("profile_ok");
    case 0x15 /*GMS2 0x14*/: return CString("groupEdit");
    case 0x16 /*GMS2 0x15*/: return CString("groupList");
    case 0x17 /*GMS2 0x16*/: return CString("imageYesNo");
    case 0x18 /*GMS2 0x17*/: return CString("vertical");
    case 0x19 /*GMS2 0x18*/: return CString("checkBox");
    case 0x1a /*GMS2 0x19*/: return CString("checkbox_slot");
    case 0x1b /*GMS2 0x1a*/: return CString("terms");
    case 0x1c /*GMS2 0x1b*/: return CString("terms_coupon");
    case 0x1d /*GMS2 0x1c*/: return CString("market_retract");
    case 0x1e /*GMS2 0x1d*/: return CString("ugcterms");
    case 0x1f /*GMS2 0x1e*/: return CString("simple_terms");
    case 0x20 /*GMS2 0x1f*/: return CString("buffNotify");
    case 0x24 /*GMS2 0x23*/: return CString("buffNotify_autoAction");
    case 0x21 /*GMS2 0x20*/: return CString("itemlock_confirm");
    case 0x22 /*GMS2 0x21*/: return CString("itemlock_notify");
    case 3: return CString("three_button");
    case 4: return CString("three_button_title");
    case 0x23 /*GMS2 0x22*/: return CString("itemCrafting");
    case 0x25 /*GMS2 0x24*/: return CString("clubbuff");
    case 0x26 /*GMS2 0x25*/: return CString("buffNotify_inputBox");
    case 0x27 /*GMS2 0x26*/: return CString("ugcevent");
    case 0x28 /*GMS2 0x27*/: return CString("monologue");
    case 0x29 /*GMS2 0x28*/: return CString("multiOpenBox");
    case 0x2a /*GMS2 0x29*/: return CString("two_slot");
    default: return CString("ok");
    }
}

// @0x141a06e80
CString GetTextTypeName(int nTextType)
{
    switch (nTextType)
    {
    case 0: return CString("text");
    case 1: return CString("number");
    case 2: return CString("charname");
    case 3: return CString("housename");
    case 4: return CString("maidname");
    case 5: return CString("numberText");
    default: return CString("text");
    }
}

#ifndef MS2_HOOK_DLL
// @0x141a06ff0
CString GetSoundName(int nSound)
{
    switch (nSound)
    {
    case 1:
        return s_strDialogOpen;
    case 2:
        return s_strSystemNoticeError;
    case 3:
        return s_strSystemNoticeConfirm;
    }
    return CString("");
}
#endif

// @0x141a07140
bool CMsgBoxData::GetStringArg(unsigned int nIndex, CString& strOut) const
{
    if (nIndex >= m_args.GetCount())
        return false;
    strOut = ToNarrowString(m_args[nIndex]);
    return true;
}

// @0x141a071e0
bool CMsgBoxData::GetBoolArg(unsigned int nIndex, bool& bOut) const
{
    if (nIndex >= m_args.GetCount())
        return false;
    bOut = ParseBoolW(m_args[nIndex]);
    return true;
}

// @0x141a07250
void ASObj::FUN_141a07250(const char* szName, int n)
{
    ASData data;
    data.AddInt(n);
    ((Scaleform::GFx::Value*)(void*)(&m_value))->SetMember(szName, data.PopValue());
}

// @0x141a07430
Unk_MsgBoxChecks::Unk_MsgBoxChecks()
{
    m_bEnabled0 = true;
    m_bEnabled1 = true;
    m_bSelected0 = true;
    m_bSelected1 = true;
    m_bMust = false;
}

// @0x141a07490
Unk_MsgBoxChoices::Unk_MsgBoxChoices()
    : m_strDefault(L"")
    , m_list(10)
{
}

// @0x141a074d0
Unk_MsgBoxInput::Unk_MsgBoxInput()
    : m_nType(0)
    , m_nMaxChars(0x14)
    , m_nMaxLine(0)
    , m_nShowLimit(0)
    , m_strMaxLineMsg("")
    , m_strCountMsg("")
{
}

// @0x141a07570
Unk_MessageBoxStatic::Unk_MessageBoxStatic()
{
    m_pos = DAT_143b02320;
    m_stage = DAT_143b02320;
    m_bSaved = 0;
}

// @0x141a075b0
Unk_MsgBoxItems::Unk_MsgBoxItems()
{
}

// @0x141a075f0
Unk_MsgBoxTimer::Unk_MsgBoxTimer()
    : m_nSec(-1)
    , m_nMs(0)
    , m_nShowFormat(0)
    , m_nButton(0)
    , m_nArmed(m_nSec)
{
}

// @0x141a07730
Unk_MsgBoxChecks::~Unk_MsgBoxChecks()
{
}

// @0x141a07760
Unk_MsgBoxChoices::~Unk_MsgBoxChoices()
{
}

// @0x141a07790
Unk_MsgBoxInput::~Unk_MsgBoxInput()
{
}

// @0x141a077e0
Unk_MsgBoxItems::~Unk_MsgBoxItems()
{
}

// @0x141a07810
Unk_MsgBoxTimer::~Unk_MsgBoxTimer()
{
}

// @0x141a07850
template <> inline Delegate<bool(int, const CMsgBoxData&)>& Delegate<bool(int, const CMsgBoxData&)>::operator=(const Delegate& o)
{
    if (this == &o)
        return *this;
    if (m_pImpl)
        delete m_pImpl;
    if (!o.m_pImpl)
        m_pImpl = 0;
    else
        m_pImpl = o.m_pImpl->vfunc_1();
    return *this;
}

// COMDAT glue of the CMsgBoxData members at 0x141a00db0-0x141a034d0 (map of extra values, item array copy, callback): the stand-in below pairs it.
void Unk_MsgBoxGlueAnchor(CMsgBoxData* pData, Delegate<bool(int, const CMsgBoxData&)>& cbDst,
                          const Delegate<bool(int, const CMsgBoxData&)>& cbSrc, ATL::CAtlArray<ItemEntity>& dst,
                          const ATL::CAtlArray<ItemEntity>& src)
{
    std::map<CString, Scaleform::GFx::Value> values;
    MS2Ptr<CMsgBoxDataItem> spItem, spItem2;   // m_spItem / m_spItem2 of the setters 0x141a01e60 / 0x141a02220
    spItem == (CMsgBoxDataItem*)0;
    cbDst = cbSrc, spItem = spItem2;
    cbDst(1, *pData);
    dst.Copy(src);
    delete pData;
}

// 0x141a01170 is owned by unit_141a00db0: defined here only outside the DLL, to emit the vftable and ??_G (0x141a07ca0) in
// this unit's COMDAT tail. Both definitions are inline (COMDAT-any) and token-identical, so the full exe keeps one; keep
// this body in step with unit_141a00db0's. The anchor (no exe counterpart) makes this TU emit it.
#ifndef MS2_HOOK_DLL
inline __declspec(noinline) CMsgBoxData::~CMsgBoxData()
{
    m_spItem = NULL;
    m_spItem2 = NULL;
    for (size_t i = 0; i < m_reqItems.m_binds.GetCount(); i++)
        DestroyItemInfoSlot(m_reqItems.m_binds[i]);
}
void Unk_MsgBoxDataDtorAnchor(CMsgBoxData* p) { p->CMsgBoxData::~CMsgBoxData(); }
#endif

MS2_EMIT_CRT_MEMMOVE_S();

MS2_REPLACE_METHOD(0x141A034D0, CMsgBoxData, FillObj, 5147, 0x5C72EDD0);
MS2_REPLACE_METHOD(0x141A04900, CMsgBoxData, FUN_141a04900, 154, 0x64CD6E62);
MS2_REPLACE_METHOD(0x141A049A0, CMsgBoxData, HasTimer, 33, 0x89107F8D);
MS2_REPLACE_METHOD(0x141A049D0, CMsgBoxData, IsTimerExpired, 86, 0x2C7D803C);
MS2_REPLACE_METHOD(0x141A04A30, CMsgBoxData, FUN_141a04a30, 63, 0x2C84B9F2);
MS2_REPLACE_METHOD(0x141A04A80, CMsgBoxData, GetTimer, 17, 0x60BBC863);
MS2_REPLACE_METHOD(0x141A04AA0, CMsgBoxData, IsCheckbox0Checked, 374, 0xD9CE5F6D);
MS2_REPLACE_METHOD(0x141A04C20, CMsgBoxData, IsCheckbox1Checked, 374, 0xCBD40F82);
MS2_REPLACE_METHOD(0x141A04DA0, CMsgBoxData, GetInputText, 473, 0x68010C21);
MS2_REPLACE_METHOD(0x141A050B0, CMsgBoxData, SetLayoutAndSound, 239, 0xC461D7FD);
MS2_REPLACE_METHOD(0x141A051E0, CMsgBoxData, FillObjByType, 317, 0x8B701FF3);
MS2_REPLACE_METHOD(0x141A05380, CMsgBoxData, FillCharProfileObj, 223, 0x41624052);
MS2_REPLACE_METHOD(0x141A05470, CMsgBoxData, FillGroupObj, 199, 0xC97B9BBC);
MS2_REPLACE_METHOD(0x141A05540, CMsgBoxData, FillGroupListObj, 415, 0xD1D45854);
MS2_REPLACE_METHOD(0x141A056F0, CMsgBoxData, WriteAgreement, 49, 0x2753803B);
MS2_REPLACE_METHOD(0x141A05730, CMsgBoxData, WriteRetraction, 48, 0x4B92E680);
MS2_REPLACE_METHOD(0x141A05770, CMsgBoxData, FillBuffObj, 320, 0x04D3E35E);
MS2_REPLACE_METHOD(0x141A058C0, CMsgBoxData, FillUgcNoticeObj, 97, 0x9877B99C);
MS2_REPLACE_METHOD(0x141A05930, CMsgBoxData, FillItemLockConfirmObj, 653, 0x5806077E);
MS2_REPLACE_METHOD(0x141A05BD0, CMsgBoxData, FillRequireItemsObj, 849, 0xE5ECF5D2);
MS2_REPLACE_METHOD(0x141A05F30, CMsgBoxData, FUN_141a05f30, 784, 0x0A52D0DA);
MS2_REPLACE_METHOD(0x141A06250, CMsgBoxData, FillInputSelectList, 379, 0x767DA9E5);
MS2_REPLACE_METHOD(0x141A063E0, CMsgBoxData, FillTwoLabelObj, 245, 0xCDB086A7);
MS2_REPLACE_METHOD(0x141A07140, CMsgBoxData, GetStringArg, 153, 0x45E471F0);
MS2_REPLACE_METHOD(0x141A071E0, CMsgBoxData, GetBoolArg, 103, 0xC313FF72);
MS2_REPLACE_METHOD(0x141A06630, CMsgBoxDataItem, SetName, 161, 0x524A9354);
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142cbfe20-0x142cbfeb0 .text$yd
