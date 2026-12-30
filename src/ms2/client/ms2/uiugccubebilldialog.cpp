// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). UIUGCCubeBillDialog: the bill of an UGC cube / blueprint
// purchase. See uiugccubebilldialog.h.
// MS2-UNIT: ?\uiugccubebilldialog.cpp
// MS2-RANGE: 0x1400dd010-0x1400dd160 .text$di
// MS2-RANGE: 0x140ee7610-0x140ee9c90 .text$mn
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ?CompareElementsOrdered@?$CDefaultCompareTraits@W4ePayType@@@ATL@@SAHAEBW4ePayType@@0@Z 0x140ee8b60 ; unique
// MS2-PINS-END tplpin
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uiugccubebilldialog.cpp"    // assumed

#include "ms2/placeholder/ms2stdafx.h"

#include "uiugccubebilldialog.h"
#include "uiservice.h"
#include "uimessageboxdata.h"
#include "inventory.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/asdisplayobject.h"
#include "ms2/placeholder/asobj.h"
#include "ms2/placeholder/astextfield.h"
#include "ms2/placeholder/cinpacket.h"
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/cmypckeyinputcontroller.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/client/ms2/uiservice.h"
#include <vector>
#include "ms2/placeholder/asbutton.h"  // C3: ASButton::FUN_1422cdfb0
#include "ms2/placeholder/wcformat.h"

template <> MS2Ptr<ASButton> UISwfEntity::GetChild<ASButton>(const CString& strName);   // 0x140bb4b10, owned by uiinventorydialog

// ---- unit-local views of unrecovered callees -----------------------------------------------------------------------

// The confirm button of the bill ("m_buy").

class Unk_140166410* FUN_140166410();   // C3: was FUN_140166410
extern Unk_Inventory g_143ab2a90;
void FUN_140710590(COutPacket& packet);                 // send
CStringW FUN_1418fe5d0(int nPayType);                   // pay type name
CStringW FUN_1418fec00(int nType, __int64 nValue, bool);   // money text by pay type
bool FUN_140930590(__int64 nId, std::vector<std::pair<int, __int64> >* pOut);     // the pay type rows of a pool (unit_14092f420's signature)
unsigned char FUN_140930200(int nKind);

// ---- statics (init order: the cost, the pending cost, the sort type names of the shared header, the key controller) ----

UIUGCCubeBillDialog::Cost UIUGCCubeBillDialog::s_cost;
UIUGCCubeBillDialog::PendingCost UIUGCCubeBillDialog::s_pending;
static CString s_strSortTypeNames[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static UICommon::CMyPCKeyInputController s_keyInput;

// ---- UIUGCCubeBillDialog ----

// @0x140ee7610
UIUGCCubeBillDialog::UIUGCCubeBillDialog()
{
    m_80 = 0;
    m_88 = 1;
    m_58 = 1;
    SetTweenEnabled(1);
}

// @0x140ee76a0
UIUGCCubeBillDialog::~UIUGCCubeBillDialog()
{
}

// @0x140ee76e0
CString UIUGCCubeBillDialog::GetTypeName()
{
    return "UGCCubeBillDialog";
}

// @0x140ee7730
void UIUGCCubeBillDialog::vfunc_67()
{
    UIDialog::vfunc_67();
    s_cost.Cost::Reset();
}

// @0x140ee7760
void UIUGCCubeBillDialog::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
    s_pending.PendingCost::Reset();
    CStringW strDesc;
    if (s_cost.m_bPreview != 0)
    {
        MS2Ptr<ASButton> spBuy = GetChild<ASButton>("m_buy");
        if (spBuy.get() != 0)
            spBuy->FUN_1422cdfb0(L"$s_common_confirm");
        MS2Ptr<ASTextField> spTitle = GetChild<ASTextField>("m_title");
        if (spTitle.get() != 0)
            spTitle->SetTextW(L"$s_ugc_cube_bill_title_calculate");
        if (s_cost.m_nKind == 3)
            strDesc = FUN_14028dfa0<unsigned>(CStringW(L"s_home_bill_description_blueprint_preview"), reinterpret_cast<const unsigned&>(s_cost.m_nArg));
    }
    if (strDesc.IsEmpty())
        strDesc = FUN_14028dfa0<unsigned>(CStringW(L"s_home_bill_description"), reinterpret_cast<const unsigned&>(s_cost.m_nArg));
    MS2Ptr<ASTextField> spDesc = GetChild<ASTextField>("m_billDescription");
    if (spDesc.get() != 0)
        spDesc->SetTextHTMLW(strDesc);
    ASObj obj(2);
    for (POSITION pos = s_cost.m_map.GetHeadPosition(); pos != 0; s_cost.m_map.GetNext(pos))
    {
        int nPayType = s_cost.m_map.GetKeyAt(pos);
        __int64 nAmount = s_cost.m_map.GetValueAt(pos);
        bool bAlt = true;
        CStringW strAmount = FUN_1418fec00(nPayType, nAmount, bAlt);
        if (nPayType == 1)
        {
            ((class AScript&)(obj)).SetWStringMember /*GMS2 .PutWString*/("meso", CStringW(strAmount));
        }
        else if (nPayType == 3)
        {
            ((class AScript&)(obj)).SetWStringMember("bluemerat", CStringW(strAmount));
            bool bList = false;
            if (!((class CFeatureManager*)FUN_140166410())->FUN_14036d710(0x61) || !bAlt)
            {
                std::vector<std::pair<int, __int64> > vecRows;
                FUN_140930590(nAmount, &vecRows);
                if (!vecRows.empty())
                {
                    if (vecRows.size() > 1)
                        bList = true;
                    else if (!FUN_140930200(vecRows[0].first))
                        bList = true;
                }
                if (bList)
                {
                    ASArray arrMerats(2);
                    for (size_t i = 0; i < vecRows.size(); ++i)
                    {
                        std::pair<int, __int64>& kRow = vecRows[i];
                        int nType = kRow.first;
                        __int64 nMoney = kRow.second;
                        ASObj objRow(2);
                        ((class AScript&)(objRow)).SetWStringMember /*GMS2 .PutWString*/("name", FUN_1418fe5d0(nType));
                        ((class AScript&)(objRow)).SetWStringMember /*GMS2 .PutWString*/("money", FUN_1418fec00(3, nMoney, bAlt));
                        arrMerats.PushValue(objRow.GetValue());
                    }
                    obj.FUN_140c16160("merats", ASArray(arrMerats));
                }
            }
        }
        else if (nPayType == 9)
        {
            ((class AScript&)(obj)).SetWStringMember("redmerat", CStringW(strAmount));
        }
    }
    m_30->FUN_140acd1f0("setData", AScript(obj));
}

// @0x140ee7f40
int UIUGCCubeBillDialog::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UIDialog::vfunc_28(szMethod, pArgs, nArgs) != 0)
        return 1;
    ASData data;
    if (_stricmp("OnBuy", szMethod) == 0)
    {
        SendRequestCube();
        return 1;
    }
    return 0;
}

// @0x140ee8e20
int UIUGCCubeBillDialog::vfunc_48()
{
    return 0x4f29;
}

// ---- the message box answer, the packets and the purchase requests ----

// The pending item the bill is for (the answer of a message box).
// @0x140ee8610
void FUN_140ee8610(MS2Ptr<CItem> spItem)
{
    if (spItem == 0)
        return;
    int nResult = g_143ab2a90.FUN_140a63880(spItem.get(), L"");
    if (nResult != 0)
    {
        TSingleton<CUIService>::GetInstance()->RequestCloseDialog((eUIClassID)0x4f29);
        UIUGCCubeBillDialog::s_pending.PendingCost::Reset();
        UIUGCCubeBillDialog::s_pending.m_nBlueprintUid = spItem->GetItemUid();
        UIUGCCubeBillDialog::s_pending.m_nKind = 3;
    }
}

// @0x140ee8000
bool UIUGCCubeBillDialog::FUN_140ee8000(int nAnswer, const CMsgBoxData& data)
{
    if (nAnswer == 0)
    {
        __int64 nItemUid = data.FUN_141a02c20();
        MS2Ptr<CItem> spItem = g_143ab2a90.FindItemByUid(nItemUid);
        if (spItem.get() != 0)
            FUN_140ee8610(spItem);
    }
    return 1;
}

// @0x140ee80a0
void UIUGCCubeBillDialog::SendRequestCube()
{
    if (s_cost.m_bPreview == 0)
    {
        if (s_cost.m_nKind == 1)
        {
            COutPacket packet(static_cast<int>(SendOp::RequestCube), 0);
            packet.WriteUInt8(0x30);
            packet.WriteInt32(s_cost.m_nCubeId);
            FUN_140710590(packet);
        }
        else if (s_cost.m_nKind == 3)
        {
            COutPacket packet(static_cast<int>(SendOp::RequestCube), 0);
            packet.WriteUInt8(0x46);
            packet.WriteInt64(s_cost.m_nBlueprintUid);
            FUN_140710590(packet);
        }
    }
    TSingleton<CUIService>::GetInstance()->CloseDialog((eUIClassID)0x4f29);
}

#ifdef MS2_GMS2
// The bill is read from the packet as a chain.
static __forceinline CInputStream& operator>>(CInputStream& in, unsigned char& value)
{
    value = in.ReadUInt8();
    return in;
}
static __forceinline CInputStream& operator>>(CInputStream& in, int& value)
{
    value = in.ReadInt32();
    return in;
}
static __forceinline CInputStream& operator>>(CInputStream& in, ePayType& value)
{
    value = static_cast<ePayType>(in.ReadUInt8());
    return in;
}
static __forceinline CInputStream& operator>>(CInputStream& in, __int64& value)
{
    value = in.ReadInt64();
    return in;
}
static __forceinline CInputStream& operator>>(CInputStream& in, bool& value)
{
    value = in.ReadBool();
    return in;
}
#endif  // MS2_GMS2

// The server's bill for a cube.
// @0x140ee8190
void FUN_140ee8190(CInPacket& packet)
{
    TSingleton<CUIService>::GetInstance()->RequestCloseDialog((eUIClassID)0x4f29);
    UIUGCCubeBillDialog::s_cost.Cost::Reset();
    UIUGCCubeBillDialog::s_cost.PendingCost::Assign(UIUGCCubeBillDialog::s_pending);
    UIUGCCubeBillDialog::s_cost.m_nKind = 1;
    UIUGCCubeBillDialog::s_cost.m_map.RemoveAll();
#ifndef MS2_GMS2
    unsigned char nCount = packet.ReadUInt8();
    UIUGCCubeBillDialog::s_cost.m_nArg = packet.ReadInt32();
#else   // MS2_GMS2
    unsigned char nCount;
    packet >> nCount >> UIUGCCubeBillDialog::s_cost.m_nArg;
#endif  // !MS2_GMS2
    for (int i = 0; i < (int)nCount; ++i)
    {
#ifndef MS2_GMS2
        ePayType eType = (ePayType)packet.ReadUInt8();
        __int64 nAmount = packet.ReadInt64();
#else   // MS2_GMS2
        ePayType eType;
        __int64 nAmount;
        packet >> eType >> nAmount;
#endif  // !MS2_GMS2
        UIUGCCubeBillDialog::s_cost.m_map.SetAt(eType, nAmount);
    }
    TSingleton<CUIService>::GetInstance()->CloseDialog((eUIClassID)0x4f27);
    if (nCount > 0)
    {
        TSingleton<CUIService>::GetInstance()->OpenDialog((eUIClassID)0x4f29);
    }
    else
    {
        COutPacket out(static_cast<int>(SendOp::RequestCube), 0);
        out.WriteUInt8(0x30);
        out.WriteInt32(UIUGCCubeBillDialog::s_cost.m_nCubeId);
        FUN_140710590(out);
    }
}

// Ask the server for the bill of a cube.
// @0x140ee8360
void SendRequestCubeMode35(int nCubeId)
{
    TSingleton<CUIService>::GetInstance()->RequestCloseDialog((eUIClassID)0x4f29);
    UIUGCCubeBillDialog::s_pending.PendingCost::Reset();
    UIUGCCubeBillDialog::s_pending.m_nKind = 1;
    UIUGCCubeBillDialog::s_pending.m_nCubeId = nCubeId;
    COutPacket packet(static_cast<int>(SendOp::RequestCube), 0);
    packet.WriteUInt8(0x23);
    packet.WriteInt32(nCubeId);
    FUN_140710590(packet);
}

// The server's bill for a blueprint.
// @0x140ee83f0
void FUN_140ee83f0(CInPacket& packet)
{
    TSingleton<CUIService>::GetInstance()->RequestCloseDialog((eUIClassID)0x4f29);
    UIUGCCubeBillDialog::s_cost.Cost::Reset();
    UIUGCCubeBillDialog::s_cost.PendingCost::Assign(UIUGCCubeBillDialog::s_pending);
    UIUGCCubeBillDialog::s_cost.m_nKind = 3;
    UIUGCCubeBillDialog::s_cost.m_map.RemoveAll();
#ifndef MS2_GMS2
    unsigned char nCount = packet.ReadUInt8();
    UIUGCCubeBillDialog::s_cost.m_nArg = packet.ReadInt32();
#else   // MS2_GMS2
    unsigned char nCount;
    packet >> nCount >> UIUGCCubeBillDialog::s_cost.m_nArg;
#endif  // !MS2_GMS2
    for (int i = 0; i < (int)nCount; ++i)
    {
#ifndef MS2_GMS2
        ePayType eType = (ePayType)packet.ReadUInt8();
        __int64 nAmount = packet.ReadInt64();
#else   // MS2_GMS2
        ePayType eType;
        __int64 nAmount;
        packet >> eType >> nAmount;
#endif  // !MS2_GMS2
        UIUGCCubeBillDialog::s_cost.m_map.SetAt(eType, nAmount);
    }
#ifndef MS2_GMS2
    bool bPreview = packet.ReadBool();
#else   // MS2_GMS2
    bool bPreview;
    packet >> bPreview;
#endif  // !MS2_GMS2
    UIUGCCubeBillDialog::s_cost.m_bPreview = bPreview;
    TSingleton<CUIService>::GetInstance()->CloseDialog((eUIClassID)0x4f27);
    if (nCount > 0 || bPreview == 1)
    {
        TSingleton<CUIService>::GetInstance()->OpenDialog((eUIClassID)0x4f29);
    }
    else if (bPreview == 0)
    {
        COutPacket out(static_cast<int>(SendOp::RequestCube), 0);
        out.WriteUInt8(0x46);
        out.WriteInt64(UIUGCCubeBillDialog::s_cost.m_nBlueprintUid);
        FUN_140710590(out);
    }
}

// Ask the server for the bill of a blueprint.
// @0x140ee86f0
void SendRequestCubeMode66(void* pBlueprintUid)
{
    TSingleton<CUIService>::GetInstance()->RequestCloseDialog((eUIClassID)0x4f29);
    UIUGCCubeBillDialog::s_pending.PendingCost::Reset();
    COutPacket packet(static_cast<int>(SendOp::RequestCube), 0);
    packet.WriteUInt8(0x42);
    packet.WriteInt64(*(__int64*)pBlueprintUid);
    packet.WriteBool(true);
    FUN_140710590(packet);
}

// ---- PendingCost / Cost ----

// @0x140ee8900
UIUGCCubeBillDialog::PendingCost::PendingCost()
{
    PendingCost::Reset();
}

// @0x140ee89f0
UIUGCCubeBillDialog::PendingCost::~PendingCost()
{
}

// @0x140ee9890
void UIUGCCubeBillDialog::PendingCost::Reset()
{
    m_nKind = 0;
    m_nBlueprintUid = 0;
    m_nCubeId = 0;
}

// @0x140ee8ba0
void UIUGCCubeBillDialog::PendingCost::Assign(const PendingCost& o)
{
    *this = o;
}

// @0x140ee88a0
UIUGCCubeBillDialog::Cost::Cost()
    : m_map(10)
{
    Cost::Reset();
}

// @0x140ee9850
void UIUGCCubeBillDialog::Cost::Reset()
{
    PendingCost::Reset();
    m_bPreview = 0;
    m_nArg = 0;
    m_map.RemoveAll();
}

MS2_EMIT_CRT_MEMMOVE_S();
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142ca8810-0x142ca88a0 .text$yd
