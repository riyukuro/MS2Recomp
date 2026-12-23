// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). UIBeautyListDialog: see uibeautylistdialog.h.
// MS2-UNIT: ?\uibeautylistdialog.cpp
// MS2-RANGE: 0x140f004b0-0x140f01070 .text$mn
//
// File name assumed (the class name; the exe has no assert path for it).
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uibeautylistdialog.cpp"    // assumed
#include "ms2/placeholder/ms2stdafx.h"
#include "uibeautylistdialog.h"
#include "ms2/placeholder/header_statics_a.h"
#include "ms2/client/ms2/uimessageboxdata.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/placeholder/clientconstants.h"  // C3: Common::Constants::Value<unsigned int>::Get

MS2_EMIT_CRT_MEMMOVE_S();

// ---- unit-local views of exe objects ----

class Unk_BlConstInt { public: };
class Unk_BlGlobals
{
public:
    char m_pad_0000[0x61f8 /*GMS2 0x6800*/];
    Unk_BlConstInt m_61f8;
    char m_pad_61f9[0x62a8 /*GMS2 0x68b0*/ - 0x61f9 /*GMS2 0x6801*/];
    Unk_BlConstInt m_62a8;
    char m_pad_62a9[0x6358 /*GMS2 0x6960*/ - 0x62a9 /*GMS2 0x68b1*/];
    Unk_BlConstInt m_6358;
};

class Unk_BlWorld { };
bool FUN_1418fe060();
void FUN_140710590(COutPacket& packet);
CStringW GetStringCommonByKey(const CStringW& str);
MS2Ptr<CMsgBoxData> CreateMessageBox(int nType, CStringW text, void* pListener, CStringW tag);
void FUN_140d73c60(MS2Ptr<CMsgBoxData> box);

// @0x140f004b0
UIBeautyListDialog::UIBeautyListDialog()
{
    SetTweenEnabled(1);
}

// @0x140f00510
UIBeautyListDialog::~UIBeautyListDialog()
{
}

// @0x140f00550
CString UIBeautyListDialog::GetTypeName()
{
    return "BeautyListDialog";
}

// @0x140f005a0
int UIBeautyListDialog::vfunc_65()
{
    if (UIDialog::vfunc_65() == 0)
        return 0;
    return 1;
}

// @0x140f005d0
void UIBeautyListDialog::vfunc_67()
{
    UIDialog::vfunc_67();
}

// @0x140f005f0
void UIBeautyListDialog::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
}

// @0x140f00610
bool UIBeautyListDialog::SendBeautyMode10(int nResult, const CMsgBoxData& box)
{
    if (nResult != 0)
        return true;
    int nType = box.FUN_141a02e50(0, 0);
    COutPacket packet(static_cast<int>(SendOp::Beauty), 0);
    packet.WriteUInt8(10);
    packet.WriteInt16(nType);
    FUN_140710590(packet);
    return true;
}

// @0x140f006b0
int UIBeautyListDialog::IsSalonMap(int nMapId)
{
    if (nMapId == *reinterpret_cast<int*>(reinterpret_cast<Common::Constants::Value<unsigned int>*>(&reinterpret_cast<Unk_BlGlobals*>(GetClientConstants())->m_61f8)->Get()))
        return 1;
    if (nMapId == *reinterpret_cast<int*>(reinterpret_cast<Common::Constants::Value<unsigned int>*>(&reinterpret_cast<Unk_BlGlobals*>(GetClientConstants())->m_62a8)->Get()))
        return 1;
    if (nMapId == *reinterpret_cast<int*>(reinterpret_cast<Common::Constants::Value<unsigned int>*>(&reinterpret_cast<Unk_BlGlobals*>(GetClientConstants())->m_6358)->Get()))
        return 1;
    return 0;
}

// @0x140f00730
int UIBeautyListDialog::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UIDialog::vfunc_28(szMethod, pArgs, nArgs) != 0)
        return 1;
    int nType = 0;
    ASData data;
    if (_stricmp("onClickHair", szMethod) == 0)
        nType = 1;
    else if (_stricmp("onClickColoring", szMethod) == 0)
        nType = 5;
    else if (_stricmp("onClickFace", szMethod) == 0)
        nType = 3;
    if (nType != 0)
    {
        void* pPlayer = ((void*)((WorldService*)(reinterpret_cast<Unk_BlWorld*>(WorldService::GetInstance())))->GetLocalPlayer());
        if (pPlayer == 0)
            return 0;
        int bSalon = IsSalonMap(((class WorldService*)(class Unk_BlWorld*)(reinterpret_cast<Unk_BlWorld*>(WorldService::GetInstance())))->GetFieldId());
        int bFlag = FUN_1418fe060();
        if (bFlag == 0 && bSalon == 0)
        {
            if (MS2Ptr<CMsgBoxData> box = CreateMessageBox(1, GetStringCommonByKey(L"s_beauty_goto_map_return_warn"), 0, L""))
            {
                box->Append<int>(nType);
                box->SetCallback(Delegate<bool(int, const CMsgBoxData&)>(this, &UIBeautyListDialog::SendBeautyMode10));
                FUN_140d73c60(box);
            }
        }
        else
        {
            COutPacket packet(static_cast<int>(SendOp::Beauty), 0);
            packet.WriteUInt8(10);
            packet.WriteInt16(nType);
            FUN_140710590(packet);
        }
        vfunc_67();
        return 1;
    }
    return 0;
}

// ---- hooks ----
MS2_REPLACE_METHOD(0x140F00550, UIBeautyListDialog, GetTypeName, 61, 0x39CDE7B6);
MS2_REPLACE_METHOD(0x140F005A0, UIBeautyListDialog, vfunc_65, 37, 0x08DECE9B);
MS2_REPLACE_METHOD(0x140F005D0, UIBeautyListDialog, vfunc_67, 24, 0xCDB64A16);
MS2_REPLACE_METHOD(0x140F005F0, UIBeautyListDialog, OnLoadComplete, 24, 0xF14792AA);
MS2_REPLACE_METHOD(0x140F00610, UIBeautyListDialog, SendBeautyMode10, 144, 0x8984A75E);
MS2_REPLACE_METHOD(0x140F006B0, UIBeautyListDialog, IsSalonMap, 122, 0x2A121F15);
MS2_REPLACE_METHOD(0x140F00730, UIBeautyListDialog, vfunc_28, 986, 0xE0F5361C);

// Shared header statics and class metadata of this TU (.text$di + atexit thunks; gap2 orphan di sweep).
// MS2-RANGE: 0x1400ddba0-0x1400ddde0 .text$di
// MS2-RANGE: 0x142ca8d00-0x142ca8dc0 .text$yd
static CString s_strPremiumSortNames[] = {"None", "Buy", "PriceLow", "PriceHigh", "Create", "ChartOrder", "BuyTotal", "EnumEnd"};
#include "ms2/placeholder/header_statics_a.h"
