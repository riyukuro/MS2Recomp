// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). UIRealEstateSell: the sell-your-house confirmation dialog. See uirealestatesell.h.
// MS2-UNIT: ?\uirealestatesell.cpp
// MS2-RANGE: 0x141ab5d50-0x141ab6f50 .text$mn
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"
#include "uirealestatesell.h"
#include "uimessagebox.h"
#include "uiservice.h"
#include "uimessageboxdata.h"
#include <atlcoll.h>
#include <atltime.h>
#include <NiMesh.h>
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/coutpacket.h"
#include "ms2/placeholder/asobj.h"
#include "ms2/placeholder/mstime.h"
#include "ms2/placeholder/mypc.h"
#include "ms2/placeholder/userugcmapinfo.h"
#include "ms2/commonfiles/blackmarketitemoption.h"   // C3: Unk_BmPtr<UserUGCMapInfo>
#include <efd/SmartPointer.h>   // C3: efd::SmartPointer<CubeMapInformationService>
#include "ms2/commonfiles/ugcmapdata.h"   // C3: Unk_UGCGroup
#include "ms2/client/ms2/addresstable.h"   // C3: CAddressTable::GetText
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/client/ms2/uiservice.h"

// ---- unit-local views of exe types ----

class Unk_RsWorld { public: MyPC* GetLocalPlayer(); };               // the local player
class WorldService   // C3: member view for the former free stand-ins
{
public:
    void* GetLocalPlayer();   // C3: the real member (0x141bd0cc0, the local player)
    static class WorldService* GetInstance();
};

int FUN_1408a0d30(int, struct Unk_UGCGroup&, int);   // C3: was FUN_1408a0d30

// The house service: the smart pointer to it (8 bytes; the glue COMDATs live in the unit that first used it).
#include "ms2/placeholder/scriptcontext.h"   // egf::ScriptContext g_bapiContext (was a local framework view)
namespace egf { class ScriptContext; extern ScriptContext g_bapiContext; }
#define DAT_143b059e8 egf::g_bapiContext
class CubeMapInformationService;
template <> efd::SmartPointer<CubeMapInformationService>::SmartPointer(CubeMapInformationService* pObject);     // 0x1401cd0b0
template <> efd::SmartPointer<CubeMapInformationService>::~SmartPointer();                               // 0x1401cd150
//

class Unk_RsGrid;                                                   // the cube map information service
class Unk_AkoHouseSvc   // C3: member view for the former free stand-ins
{
public:
    static class Unk_AkoHouseSvc* GetInstance();
};
class CubeMapInformationService   // C3: member view for the former free stand-ins
{
public:
    __int64 FUN_1410c3180();
};
extern __int64 DAT_143ab2820;                                       // my account id

   // string table by (table, id)

__int64 GetServerTime();                                            // the server time
template <class A> CStringW FormatStringId(int nId, const A& a);                  // string table text with one number
CStringW FUN_1409404f0(__int64 n);                                  // a number with thousand separators
int FUN_1408a09d0(unsigned* pnItem, __int64* pnPrice, int nMapId, int nGroup);   // the sale price (item, amount)
int FUN_1408a0b80(unsigned* pnItem, __int64* pnPrice, int nMapId, int nGroup);   // the extension price
bool /*GMS2 int*/ FUN_14053f8c0(unsigned nItemId);
bool /*GMS2 int*/ FUN_14053f940(unsigned nItemId);   // C3: the definition's signature

int FUN_1418fc760(const char* szEvent, void* a2, int a3, void* a4);
void FUN_140d73bc0(int nStrId, int nType, void* p, CStringW tag);
MS2Ptr<CMsgBoxData> FUN_140d73e40(int, int, void*, CStringW);
void FUN_140d73c60(MS2Ptr<CMsgBoxData> box);
void FUN_14151f200();
bool FUN_140164830(const CStringW& a, const CStringW& b);
int FUN_14028cb70(const CStringW& str, ATL::CAtlArray<CStringW>& out, const wchar_t* szDelim, int nMax);
void FUN_140710590(COutPacket& packet);

// @0x141ab5d50
UIRealEstateSell::UIRealEstateSell()
{
    SetTweenEnabled(1);
}

// @0x141ab5db0
UIRealEstateSell::~UIRealEstateSell()
{
}

// @0x141ab5df0
CString UIRealEstateSell::GetTypeName()
{
    return "RealEstateSell";
}
MS2_REPLACE_METHOD(0x141AB5DF0, UIRealEstateSell, GetTypeName, 61, 0xA6C5C1A5);

// @0x141ab5e40
int UIRealEstateSell::vfunc_65()
{
    if (UIDialog::vfunc_65() == 0)
        return 0;
    m_178 = 0;
    return 1;
}

// @0x141ab5e80
void UIRealEstateSell::vfunc_67()
{
    vfunc_47(1);
    if (m_178 != 0)
        TSingleton<CUIService>::GetInstance()->CloseDialog((eUIClassID)0x4e76);
    UIDialog::vfunc_67();
}

// @0x141ab5ee0
void UIRealEstateSell::OnLoadComplete()
{
    UIDialog::OnLoadComplete();
    FUN_141ab6230();
}

// @0x141ab5f10
void UIRealEstateSell::vfunc_79(void* p)
{
    UIDialog::vfunc_79(p);
    if (vfunc_55() == 0 && m_30.IsNull())
    {
    }
}

// @0x141ab5f70
void UIRealEstateSell::OnLoadInit()
{
    UIObject::OnLoadInit();
    vfunc_47(0);
}

// @0x141ab5fb0
int UIRealEstateSell::vfunc_28(const char* szMethod, const Scaleform::GFx::Value* pArgs, unsigned int nArgs)
{
    if (UIDialog::vfunc_28(szMethod, pArgs, nArgs) != 0)
        return 1;
    if (FUN_1418fc760(szMethod, (void*)pArgs, nArgs, 0) != 0)
        return 1;
    if (_stricmp("OnClose", szMethod) == 0)
    {
        vfunc_67();
        return 1;
    }
    else if (_stricmp("OnConfirm", szMethod) == 0)
    {
        __int64 nOwner = ((class CubeMapInformationService*)(class Unk_RsGrid*)(((class Unk_RsGrid*)Unk_AkoHouseSvc::GetInstance())))->FUN_1410c3180();
        if (nOwner != 0 && nOwner == DAT_143ab2820)
        {
            FUN_140d73bc0(0x7e6, 0, 0, CStringW(L""));
            return 1;
        }
        {
            MS2Ptr<CMsgBoxData> box = FUN_140d73e40(10, 0x7e4, static_cast<IMessageListener*>(this), CStringW(L"confirmName"));
            if (box.get() != 0)
            {
                CStringW strDefault(L"");
                box->SetInput(2, strDefault, 0x18, 0, 0);
                FUN_140d73c60(box);
            }
        }
        return 1;
    }
    return 0;
}

// @0x141ab6230
void UIRealEstateSell::FUN_141ab6230()
{
    MyPC* pPC = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPC == 0)
        return;
    if (pPC->HasNoHome() != 0)
        return;
    if (pPC->GetUGCMapInfo() == 0)
        return;
    if (m_30.IsNull())
        return;
    ASObj obj(2);
    efd::SmartPointer<CubeMapInformationService> spService(egf::g_bapiContext.GetSystemServiceAs<CubeMapInformationService>());
    Unk_BmPtr<UserUGCMapInfo> target(pPC->GetUGCMapInfo());
    Unk_UGCGroup salable;
    if (FUN_1408a0d30(target->m_n24, salable, target->m_n20) == 0)
        return;
    CStringW strName = pPC->vfunc_77();
    ((class AScript&)(obj)).SetWStringMember("houseName", strName);
    CStringW strAddress = CAddressTable::GetText(target->m_n20);
    ((class AScript&)(obj)).SetWStringMember("address", strAddress);
    ATL::CTimeSpan span = CMsTime(pPC->GetUGCMapInfo()->m_n30) - CMsTime(GetServerTime());
    if (span.GetDays() >= 0)
    {
        CStringW strExpire;
        strExpire = FormatStringId<__int64>(0x7ce, span.GetDays());
        ((class AScript&)(obj)).SetWStringMember("expire", strExpire);
    }
    ((class AScript&)(obj)).SetIntMember("priceType", 0);
    unsigned nItem = 0;
    __int64 nPrice = 0;
    FUN_1408a09d0(&nItem, &nPrice, target->m_n20, target->m_n24);
    unsigned nItem2 = 0;
    __int64 nPrice2 = 0;
    FUN_1408a0b80(&nItem2, &nPrice2, target->m_n20, target->m_n24);
    if (FUN_14053f8c0(nItem))
    {
        ((class AScript&)(obj)).SetWStringMember("price", FormatStringId<CStringW>(0x7e2, FUN_1409404f0(nPrice)));
    }
    else if (FUN_14053f940(nItem))
    {
        ((class AScript&)(obj)).SetWStringMember("price", FormatStringId<CStringW>(0x7e3, FUN_1409404f0(nPrice)));
    }
    else
    {
        CStringW strPrice;
        strPrice.Format(L"%s x%d", (const wchar_t*)TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, nItem), nPrice);
        ((class AScript&)(obj)).SetWStringMember("price", strPrice);
    }
    if (FUN_14053f8c0(nItem2))
    {
        ((class AScript&)(obj)).SetWStringMember("extend", FormatStringId<CStringW>(0x7e2, FUN_1409404f0(nPrice2)));
    }
    else if (FUN_14053f940(nItem2))
    {
        ((class AScript&)(obj)).SetWStringMember("extend", FormatStringId<CStringW>(0x7e3, FUN_1409404f0(nPrice2)));
    }
    else
    {
        CStringW strExtend;
        strExtend.Format(L"%s x%d", (const wchar_t*)TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, nItem2), nPrice2);
        ((class AScript&)(obj)).SetWStringMember("extend", strExtend);
    }
    m_30->Invoke("initData", obj);
}

// @0x141ab6ad0
int UIRealEstateSell::SendRequestCube(const CStringW& strName)
{
    MyPC* pPC = ((MyPC*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if (pPC == 0)
        return 0;
    if (pPC->vfunc_77() != strName)
    {
        FUN_140d73bc0(0x7e5, 0, 0, CStringW(L""));
        return 0;
    }
    if (m_30.IsNull())
        return 0;
    m_30->Invoke("onSell");
    COutPacket packet(static_cast<int>(SendOp::RequestCube), 0);
    packet.WriteUInt8(6);
    FUN_140710590(packet);
    m_178 = 1;
    return 1;
}

// The braces around the confirm block's return 1 give the exe's dead strInput/aParts dtors.
// @0x141ab6c50
int UIRealEstateSell::OnMessage(UISwfEntity* pSender, UIMsg* pMsg)
{
    if (UIDialog::OnMessage(pSender, pMsg) != 0)
        return 1;
    if (pMsg->FUN_1422e4520() == 0 && dynamic_cast<UIMessageBox*>(pSender) != 0)
    {
        int nAnswer = pMsg->PopInt();
        CStringW strTag = pMsg->FUN_1422b8f40();
        if (strTag.Find(L"confirmName", 0) == 0 && nAnswer == 0)
        {
            ATL::CAtlArray<CStringW> aParts;
            if (FUN_14028cb70(strTag, aParts, L",", 2) == 0)
                return 0;
            CStringW strInput(aParts[1]);
            if (SendRequestCube(strInput) != 0)
                FUN_14151f200();
            { return 1; }
        }
        FUN_14151f200();
        return 1;
    }
    return 0;
}

extern int DAT_143ae2b34;                                           // 1: the markers are MS2 flag bits instead of extra data (instancing)
extern NiFixedString DAT_143ae51c0;
#ifndef MS2_GMS2
class Unk_NodeQueue
{
public:
    Unk_NodeQueue(NiAVObject* pkRoot);              // 0x14098cb80
    ~Unk_NodeQueue();                             // 0x14098cf00
    NiAVObject* Next(bool bDescend);                // 0x14098e0d0
private:
    void* m_pad_00; void* m_pad_08; void* m_pad_10; void* m_pad_18; void* m_pad_20; void* m_pad_28; void* m_pad_30;
};
#else   // MS2_GMS2
#include "ms2/placeholder/nodequeue_gms2.h"
#endif  // !MS2_GMS2
typedef Unk_NodeQueue Unk_SceneWalker;   // C3: was a local stand-in for Unk_NodeQueue
void FUN_1410865e0(class NiObjectNET*, class NiFixedString const&, bool);   // C3: was FUN_1410865e0
void SetUnlightable(NiAVObject* pkObject);

// @0x141ab6e80
void AddMeshExtraData(NiAVObject* pRoot)
{
    if (pRoot != 0)
    {
        if (DAT_143ae2b34 != 0)
        {
            SetUnlightable(pRoot);
        }
        else
        {
            Unk_SceneWalker it((NiAVObject*)(pRoot));
            NiAVObject* pObject;
            while ((pObject = it.Next(true)) != 0)
            {
                NiMesh* pMesh = NiDynamicCast(NiMesh, pObject);
                if (pMesh != 0 && pMesh->GetExtraData(DAT_143ae51c0) == 0)
                    FUN_1410865e0((class NiObjectNET*)(pMesh), DAT_143ae51c0, true);
            }
        }
    }
}
