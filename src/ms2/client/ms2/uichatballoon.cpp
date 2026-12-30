// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). Image chat balloon HUD (world-anchored, UIHudEntity
// family), followed by a few unrelated UI helpers the linker placed at the end of the object.
// MS2-UNIT: ?\uichatballoon.cpp
// MS2-RANGE: 0x1418fafd0-0x1418fcee0 .text$mn
// MS2-RANGE: 0x140111600-0x1401117c0 .text$di
// MS2-RANGE: 0x142cbd330-0x142cbd3e0 .text$yd
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\uichatballoon.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include <imm.h>
#pragma comment(lib, "imm32.lib")
#include <string.h>
#include "uichatballoon.h"
#include "ms2/client/ms2/pcbase.h"
#include "ms2/placeholder/asdisplayobject.h"
#include "ms2/placeholder/asobj.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"

// The unit's statics: the shared header statics (a pointer handle sits between "stun" and the condition), then the
// confirmCommend string id.
#define MS2_STATICS_A_BEFORE_CONDITION "ms2/client/ms2/uichatballoon_ptr.h"
#include "ms2/placeholder/header_statics_a.h"
#include "ms2/client/ms2/uicutscenemovie.h"
#include "ms2/client/ms2/uiguideeventarrow.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/client/ms2/camera.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/fishingmanager.h"
#include "ms2/client/ms2/uiservice.h"
#include "ms2/placeholder/cgameoption.h"
#include "ms2/placeholder/clientconstants.h"  // C3: Common::Constants::Value<float>::Read
#include "ms2/placeholder/fittingdollpc.h"  // C3: PC (efd::DynamicCast<PC, PCBase>)
#include "ms2/placeholder/cnpc.h"  // C3: CNpc (efd::DynamicCast<CNpc, PCBase>)
#include "ms2/placeholder/ascorelist.h"  // C3: ASDropdownMenu (was Unk_CbCtl's members)
#include "ms2/placeholder/gfxservice.h"  // C3: GFxSceneService::GetSubSceneId / FUN_1422b9ea0
#include "ms2/client/ms2/npcdatacli.h"
#include "ms2/client/ms2/cubespawnobject.h"  // C3: CubeSpawnObject (was Unk_CbPet)
#include "ms2/commonfiles/itemgem.h"

#ifdef MS2_GMS2
#include "ms2/commonfiles/citemoptiontable.h"
#endif  // MS2_GMS2
#include "ms2/placeholder/pcgemequip.h"
#include "ms2/placeholder/mypc.h"
#include "ms2/placeholder/gfxmanager.h"
#include "ms2/commonfiles/usermail.h"  // C3: CUserMail::FUN_1408e57f0 (the scene-service global)
#include <efd/Win32/Win32PlatformService.h>  // C3: efd::Win32PlatformService::GetWindowRef
class CItemData;   // C3: MS2Ptr<CItemData>::operator->
#undef MS2_STATICS_A_BEFORE_CONDITION
#ifndef MS2_HOOK_DLL   // s_confirmCommend: the exe's object at 0x143af1c18, which other units reach as DAT_143af1c18 (the hook DLL binds it)
CStringW DAT_143af1c18 = L"confirmCommend";
#else
extern CStringW DAT_143af1c18;
#endif
extern CStringW DAT_143af1bc8;                                      // the game exit message tag (another unit's static)
class Unk_ChaosSettings { public: struct Unk_ChaosOpt* FUN_140e09150(); };   // CGameOption view, defined in uichaosdpsdialog.cpp (0x140e09150)
// Unit-local declarations; the unidentified names describe uses rather than original class names.
struct Unk_CbCfgFloat { char m_pad[0x58]; };
struct Unk_CbCfgInt { char m_pad[0x58]; };
int FUN_14025a620(class Unk_ConstVal*);
struct Unk_CbCfg
{
    char m_pad_0000[0x270];
    Unk_CbCfgFloat m_270;
    char m_pad_02c8[0x8a0 - 0x270 - sizeof(Unk_CbCfgFloat)];
    Unk_CbCfgInt m_8a0;
};
struct Unk_CbCfg2 { char m_pad[0x90]; CString m_90; };
class Unk_SingletonObj* GetCommonResource();   // C3: the real return type (cachedata); the default profile image name
class Unk_CbEntity : public ASGameEntity
{
public:
};
class Unk_BannerClip   // C3: unit-local view (defs in uibanner); the entity clip's create / update calls
{
public:
    Scaleform::GFx::Value CreateEntity(const char* szMethod, int a1, CString a2, bool a3);      // "createEntity"
    Scaleform::GFx::Value UpdateEntity(const char* szMethod, Scaleform::GFx::Value a1, bool a2); // "updateEntity"
};
bool IsUpperTargetId(int nActorId);

// The actor: the pc / npc / pet views and their data handles.
CubeSpawnObject* FUN_1418fc490(PCBase* pActor);                     // the actor as a pet (queries class id 0x6200080)
CString FUN_141028be0(__int64 nId, const CString& strName, int nFlag, CString strExtra);   // profile image path
CStringW FUN_14016a730(const char* sz, int nFlags);                 // FormatStringId(id) without arguments
struct Unk_CbFlags { bool m_0; bool m_1; };
class Unk_CbUIMgr : public CUIService
{
public:
    void FUN_141adc530(int nUiId);
};


// The list control helpers (item rank drop down) and the dialogs polled by FUN_1418fcb70.
class Unk_CbCtl
{
public:
    virtual void vfunc_0(); virtual void vfunc_1(); virtual void vfunc_2(); virtual void vfunc_3();
    virtual void vfunc_4(); virtual void vfunc_5(); virtual void vfunc_6(); virtual void vfunc_7();
    virtual void vfunc_8(); virtual void vfunc_9(); virtual void vfunc_10(); virtual void vfunc_11();
    virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14(); virtual void vfunc_15();
    virtual void vfunc_16(); virtual void vfunc_17(); virtual void vfunc_18(); virtual void vfunc_19();
    virtual void vfunc_20(); virtual void vfunc_21(); virtual void vfunc_22(); virtual void vfunc_23();
    virtual void vfunc_24(bool b);
};
MS2Ptr<CItemData> FUN_14053f870(int nItemId);
UICutSceneMovie* FindCutSceneMovie(int nUiId);
void* FindGuideEvent(int nUiId);
int FUN_141274ff0();
int FUN_141275080();
void CloseAllDialogs();
void* FUN_140aadf80();
int FUN_141b710a0(unsigned short wc);
int FUN_14151f6e0();
void FUN_140d73bc0(int nStrId, int nType, void* p, CStringW tag);

#ifdef MS2_GMS2
#include "ms2/client/ms2/uiservice.h"
MS2_GMS2_FIND_UI(UICutSceneMovie*, FindCutSceneMovie, UICutSceneMovie, int)
MS2_GMS2_FIND_UI(void*, FindGuideEvent, UIGuideEvent, int)
#endif  // MS2_GMS2

// @0x1418fafd0
UIChatBalloon::Entity::Entity(int nLayer, const Scaleform::GFx::Value& clip, int nActorId)
    : TimerEntity(nLayer, clip, nActorId), m_a0(0), m_a8(""), m_b0(L"")
{
    m_64 = FUN_14025a620(reinterpret_cast<Unk_ConstVal*>(&reinterpret_cast<Unk_CbCfg*>(GetClientConstants())->m_8a0));
    m_54 = reinterpret_cast<Common::Constants::Value<float>*>(&reinterpret_cast<Unk_CbCfg*>(GetClientConstants())->m_270)->Read();
}

// @0x1418fb0b0
UIChatBalloon::Entity::~Entity()
{
}

// @0x1418fb110
void UIChatBalloon::Entity::vfunc_2()
{
    TimerEntity::vfunc_2();
}

// @0x1418fb130
void UIChatBalloon::Entity::vfunc_3()
{
    TimerEntity::vfunc_3();
    vfunc_7();
}

// @0x1418fb160
void UIChatBalloon::Entity::vfunc_4()
{
    UIHudEntity::Entity::vfunc_4();
    m_a8 = "";
    m_b0 = L"";
    m_a0 = 0;
}

// MS2-FUNCTIONAL: frame layout of the temporaries differs (16 bytes larger)
// @0x1418fb1c0
void UIChatBalloon::Entity::vfunc_5()
{
    UIHudEntity::Entity::vfunc_5();
    if (TSingleton<CameraMgr>::GetInstance()->FUN_140a18070() == 0)
        return;
    PCBase* pActor = FUN_140f49330();
    if (pActor == 0)
        return;
    if (m_38.get() != 0)
    {
        PC* pPc = (efd::DynamicCast<PC, PCBase>(pActor));
        if (pPc != 0)
            if (((PCGemEquip*)pPc->GetGemEquip())->FUN_141270740(3) == 0)
                m_a8.Empty();
        ASObj obj(m_18);
        obj.SetWStringMember("text", m_b0);
        obj.SetWStringMember("imgPath", FUN_14016a730((const char*)FUN_1418fb7e0(), 0));
        obj.SetBoolMember("bNpc", efd::ClassInfo::IsKindOf(pActor ? pActor->GetClassDesc() : 0, 0x6200028));
        const char* szSkin;
        if (pActor->IsDead() != 0)
            szSkin = "dead";
        else
            szSkin = (const char*)m_a8;
        obj.FUN_1409c0dc0("skin", szSkin);
        m_38->Invoke("open", obj);
    }
}

// @0x1418fb4a0
void UIChatBalloon::Entity::vfunc_6(NiPoint3* pPos)
{
    if (m_38.get() != 0)
    {
        *pPos *= GetGFxManager()->GetMovieScale(m_18);
        pPos->y = pPos->y + vfunc_9();
        m_38->SetPositionFloat(pPos->x - 110.0f, pPos->y - 90.0f);
    }
}

// @0x1418fb580
void UIChatBalloon::Entity::vfunc_7()
{
    if (m_38.get() != 0)
        m_38->Invoke("close");
}

// @0x1418fb5e0
int UIChatBalloon::Entity::vfunc_8(int n)
{
    if (((GFxSceneService*)CUserMail::GetGFxSceneService())->GetSubSceneId() != 0x620001d)
    {
        if (((GFxSceneService*)CUserMail::GetGFxSceneService())->FUN_1422b9ea0() == 0)
            return 1;
    }
    PCBase* pActor = FUN_140f49330();
    if (pActor == 0)
        return 1;
    if (FUN_1418fbbf0() == 0)
        return 1;
    return TimerEntity::vfunc_8(pActor->IsDead());
}

// @0x1418fb670
float UIChatBalloon::Entity::vfunc_9()
{
    PCBase* pActor = FUN_140f49330();
    if (pActor == 0)
        return 0.0f;
    return pActor->FUN_141670500();
}

// @0x1418fb6b0
bool UIChatBalloon::Entity::FUN_1418fb6b0()
{
    return m_a0;
}

// @0x1418fb6d0
void UIChatBalloon::Entity::FUN_1418fb6d0()
{
    m_a0 = 1;
}

// @0x1418fb6f0
void UIChatBalloon::Entity::FUN_1418fb6f0(const CString& strSkin)
{
    m_a8 = strSkin;
}

// @0x1418fb730
void UIChatBalloon::Entity::FUN_1418fb730(const CStringW& strText)
{
    m_b0 = strText;
}

// @0x1418fb790
__int64 UIChatBalloon::Entity::FUN_1418fb790()
{
    PC* pPc = (efd::DynamicCast<PC, PCBase>(FUN_140f49330()));
    if (pPc != 0)
        return pPc->FUN_141656a80();
    return 0;
}

// @0x1418fb7e0
CString UIChatBalloon::Entity::FUN_1418fb7e0()
{
    PCBase* pActor = FUN_140f49330();
    if (pActor == 0)
        return CString("");
    CString strUnused1;
    CString strUnused2;
    CNpc* pNpc = efd::DynamicCast<CNpc, PCBase>(pActor);
    if (pNpc != 0)
    {
        MS2Ptr<CNpcData /*GMS2 NpcDataCli*/> info(pNpc->GetNpcData());
        if (info.get() != 0)
        {
            CString str(info->m_strPortrait /*GMS2 m_basic.m_strPortrait*/);
            if (str.GetLength() != 0)
                return str;
        }
    }
    else
    {
        PC* pPc = (efd::DynamicCast<PC, PCBase>(pActor));
        if (pPc != 0)
            return FUN_141028be0(pPc->FUN_141656a80(), pPc->FUN_1416612e0(), 1, CString(""));
        else
        {
            CubeSpawnObject* pPet = FUN_1418fc490(pActor);
            if (pPet != 0)
            {
                MS2Ptr<CNpcData /*GMS2 NpcDataCli*/> info(pPet->GetNpc());
                if (info.get() != 0)
                {
                    CString str(info->m_strPortrait /*GMS2 m_basic.m_strPortrait*/);
                    if (str.GetLength() != 0)
                        return str;
                }
            }
        }
    }
    return ((Unk_CbCfg2*)GetCommonResource())->m_90;
}

// @0x1418fbbf0
int UIChatBalloon::Entity::FUN_1418fbbf0()
{
    PCBase* pActor = FUN_140f49330();
    if (pActor == 0)
        return 0;
    void* pMonster = efd::DynamicCast<MyPC, PCBase>(pActor);
    if (pMonster != 0)
    {
        return reinterpret_cast<Unk_CbFlags*>(TSingleton<CGameOption>::GetInstance()->FUN_14124ab20())->m_0;
    }
    else
    {
        PC* pPc = (efd::DynamicCast<PC, PCBase>(pActor));
        if (pPc != 0)
            return reinterpret_cast<Unk_CbFlags*>(TSingleton<CGameOption>::GetInstance()->FUN_14124ab20())->m_1;
    }
    return 1;
}

// @0x1418fbc80
UIChatBalloon::UIChatBalloon()
{
    m_70 = "imageballoon_Ani";
}

// @0x1418fbcf0
UIChatBalloon::~UIChatBalloon()
{
}

// @0x1418fbd30
CString UIChatBalloon::GetTypeName()
{
    return CString("PopupImageBalloon");
}

// @0x1418fbd80
void UIChatBalloon::OnLoadComplete()
{
    UIObject::OnLoadComplete();
    CreateEntityCache(m_68);
}

// @0x1418fc4e0
UIChatBalloon* FUN_1418fc4e0(int nUiId)
{
    if (reinterpret_cast<Unk_CbUIMgr*>(TSingleton<CUIService>::GetInstance()))
    {
        MS2Ptr<UIObject> p = TSingleton<CUIService>::GetInstance()->FindObject((eUIClassID)nUiId);
        if (p.get())
            return dynamic_cast<UIChatBalloon*>((UIObject*)p);
    }
    return 0;
}

// @0x1418fbdb0
MS2Ptr<UIChatBalloon::Entity> GetChatBalloonEntity(int nActorId)
{
    UIChatBalloon* pBalloon = FUN_1418fc4e0(0x4e2e);
    if (pBalloon != 0)
        return MS2Ptr<UIChatBalloon::Entity>(pBalloon->GetEntity(nActorId));
    return MS2Ptr<UIChatBalloon::Entity>(0);
}

// @0x1418fbe30
void FUN_1418fbe30(int nActorId)
{
    UIChatBalloon* pBalloon = FUN_1418fc4e0(0x4e2e);
    if (pBalloon)
        pBalloon->ReleaseEntity(nActorId);
}


// @0x1418fbe70
void UIChatBalloon::CreateEntityCache(unsigned int nCount)
{
    MS2Ptr<ASGameEntity> pClip(dynamic_cast<ASGameEntity*>((AScript*)m_30));
    if (pClip.get())
    {
        for (unsigned int i = 0; i < nCount; i++)
        {
            Scaleform::GFx::Value v = pClip->Invoke("createCache", m_70);
            if (((Scaleform::GFx::Value*)(void*)(&v))->IsUndefined() == 0)
            {
                Entity* p = new Entity(m_28, v, 0);
                if (p)
                {
                    MS2Ptr<UIHudEntity::Entity> sp(p);
                    m_78.AddTail(sp);
                }
            }
        }
    }
}


// @0x1418fc050
UIChatBalloon::Entity* UIChatBalloon::GetEntity(int nActorId)
{
    if (IsActorGone(nActorId) != 0)
        return 0;
    {
    ReleaseEntity(nActorId);
    MS2Ptr<ASGameEntity> pClip(dynamic_cast<ASGameEntity*>((AScript*)m_30));
    if (pClip.get())
    {
        if (m_78.IsEmpty())
        {
            bool bFlag = IsUpperTargetId(nActorId);
            bFlag = false;
            Scaleform::GFx::Value v = ((Unk_BannerClip*)pClip.operator->())->CreateEntity("createEntity", nActorId, m_70, bFlag);
            if (((Scaleform::GFx::Value*)(void*)(&v))->IsUndefined() == 0)
            {
                Entity* p = new Entity(m_28, v, nActorId);
                if (p)
                {
                    {
                        MS2Ptr<UIHudEntity::Entity> sp(p);
                        m_a8.SetAt(nActorId, sp);
                    }
                    return p;
                }
            }
        }
        else
        {
            MS2Ptr<UIHudEntity::Entity> pEntity = m_78.RemoveHead();
            if (pEntity.get())
            {
                int nOld = pEntity->FUN_140f48d20();
                if (nActorId != nOld)
                {
                    bool bNew = IsUpperTargetId(nActorId);
                    if (IsUpperTargetId(nOld) || bNew)
                    {
                        MS2Ptr<ASGameEntity> pOldClip = pEntity->FUN_140f48ed0();
                        if (pOldClip.get())
                            ((Unk_BannerClip*)pClip.operator->())->UpdateEntity("updateEntity", ((Unk_CbEntity*)pOldClip.operator->())->GetValue(), bNew);
                    }
                }
                pEntity->FUN_140f48ce0(nActorId);
                m_a8.SetAt(nActorId, pEntity);
                return (Entity*)pEntity.get();
            }
        }
    }
    }
    return 0;
}

// @0x1418fc580 is the MS2Ptr<UIChatBalloon::Entity> pointer constructor (COMDAT).

// @0x1418fc490
CubeSpawnObject* FUN_1418fc490(PCBase* pActor)
{
    CubeSpawnObject* pPet = 0;
    if (pActor != 0 && pActor->TypeCast(0x6200080, (void**)&pPet))
        return pPet;
    else
        return 0;
}

// @0x1418fc630 is UIChatBalloon::vfunc_48 (inline in the header).

// @0x1418fc760
int FUN_1418fc760(const char* szEvent, void* a2, int a3, void* a4)
{
    if (_stricmp("OnGameExit", szEvent) == 0)
    {
        FUN_140d73bc0(0x288, 0x17, 0, DAT_143af1bc8);
        return 1;
    }
    else if (_stricmp("OnGameOption", szEvent) == 0)
    {
        (((CUIService*)(TSingleton<CUIService>::GetInstance()))->OpenDialog((eUIClassID)(0x4ef3)));
        return 1;
    }
    return 0;
}

// @0x1418fc810
int FUN_1418fc810()
{
    if (FUN_14151f6e0() != 0)
        return 1;
    return 0;
}

// @0x1418fc840
#ifndef MS2_GMS2
void FUN_1418fc840(MS2Ptr<ASDropdownMenu> list, int nItemId, int nSelRank)
{
    if (list == 0)
        return;
    list->ClearItems();
    MS2Ptr<CItemData> item = FUN_14053f870(nItemId);
    if (item == 0)
        return;
    int nSel = 0;
    if (item->GetRank() != 0)
    {
        ASObj row(2);
        row.SetWStringMember("label", TSingleton<CStringTable>::GetInstance()->GetRankName(item->GetRank()));
        row.FUN_1409adc90("itemRank", item->GetRank());
        list->AddItemRow(row);
        nSel = 0;
    }
    else
    {
        for (int i = 1; i < 7; i++)
        {
            int nRank = i;
            ASObj row(2);
            row.SetWStringMember("label", TSingleton<CStringTable>::GetInstance()->GetRankName(nRank));
            row.SetIntMember /*GMS2 row.PutInt*/("itemRank", i);
            if (nRank == nSelRank)
                nSel = list->GetItemCount();
            list->AddItemRow(row);
        }
    }
    unsigned int nCount = list->GetItemCount();
    list->SetMenuRowCount(nCount > 1 ? nCount : 1);
    list->SetSelectedIndex(nSel);
    reinterpret_cast<Unk_CbCtl*>(list.operator->())->vfunc_24(true);
}
#else   // MS2_GMS2
// Lists every grade (1 to 6) that the option table allows for the item; the item row itself is not read.
void FUN_1418fc840(MS2Ptr<ASDropdownMenu> list, int nItemId, int nSelRank)
{
    if (list.get() != 0)
    {
        list->ClearItems();
        int nSel = 0;
        for (int i = 1; i < 7; i++)
        {
            if (TSingleton<CItemOptionTable>::GetInstance()->IsRankAllowed(nItemId, i) == 0)
                continue;
            ASObj row(2);
            row.SetWStringMember("label", TSingleton<CStringTable>::GetInstance()->GetRankName(i));
            row.PutInt("itemRank", i);
            if (i == nSelRank)
                nSel = list->GetItemCount();
            list->AddItemRow(row);
        }
        unsigned int nCount = list->GetItemCount();
        list->SetMenuRowCount(nCount > 1 ? nCount : 1);
        list->SetSelectedIndex(nSel);
        reinterpret_cast<Unk_CbCtl*>(list.operator->())->vfunc_24(true);
    }
}
#endif  // !MS2_GMS2

// @0x1418fcb70
int FUN_1418fcb70()
{
    if (GetGFxManager()->CloseTooltips() != 0)
        return 1;
    UICutSceneMovie* pA = FindCutSceneMovie(0x4e7e);
    if (pA != 0 && pA->FUN_1419102c0() != 0)
        return 0;
    UIGuideEvent* pB = (UIGuideEvent*)FindGuideEvent(0x4e53);
    if (pB != 0 && pB->SkipTextTip() != 0)
        return 1;
    if (reinterpret_cast<Unk_CbUIMgr*>(TSingleton<CUIService>::GetInstance())->IsTextFieldFocused() != 0)
        return 0;
    if (FUN_141274ff0() != 0)
    {
        if (*reinterpret_cast<unsigned char*>(reinterpret_cast<Unk_InterfaceState*>(reinterpret_cast<Unk_ChaosSettings*>(TSingleton<CGameOption>::GetInstance())->FUN_140e09150())) == 0)
            return 0;
        CloseAllDialogs();
    }
    else
    {
        if (TSingleton<CFishingManager>::GetInstance()->FUN_140954150() != 0)
        {
            TSingleton<CFishingManager>::GetInstance()->ToggleFishing(0);
            return 1;
        }
        if (FUN_141275080() == 0)
            return 0;
        (((CUIService*)(TSingleton<CUIService>::GetInstance()))->ToggleDialog((eUIClassID)(0x4e21)));
    }
    return 1;
}

// @0x1418fccc0
int FUN_1418fccc0(int nMsg, unsigned __int64 wParam, unsigned __int64 lParam, CStringW* pStr)
{
    if (nMsg == 0x10f)
    {
        HIMC hImc = ImmGetContext(((efd::Win32PlatformService*)FUN_140aadf80())->GetWindowRef());
        if (hImc == 0)
            return 0;
        DWORD nLen = 0;
        wchar_t buf[256];
        memset(buf, 0, sizeof(buf));
        if ((lParam & 0x2000) != 0)
        {
            if ((lParam & 0x800) != 0)
            {
                nLen = ImmGetCompositionStringW(hImc, 0x800, 0, 0);
                if (0 < (int)nLen)
                    ImmGetCompositionStringW(hImc, 0x800, buf, nLen);
            }
            else if ((lParam & 8) != 0)
            {
                nLen = ImmGetCompositionStringW(hImc, 8, 0, 0);
                if (0 < (int)nLen)
                    ImmGetCompositionStringW(hImc, 8, buf, nLen);
            }
            else
                return 0;
            ImmReleaseContext(((efd::Win32PlatformService*)FUN_140aadf80())->GetWindowRef(), hImc);
            *pStr += buf;
        }
        else
        {
            if (wParam != 8 && wParam != 0x1b)
                return 0;
        }
    }
    else
    {
        wchar_t ch = (wchar_t)wParam;
        if (FUN_141b710a0(ch) != 0)
            *pStr += ch;
        else
        {
            if (ch != L'\b' && ch != L'\x1b')
                return 0;
            pStr->Delete(pStr->GetLength() - 1, 1);
        }
    }
    return 1;
}

MS2_REPLACE_METHOD(0x1418FB110, UIChatBalloon::Entity, vfunc_2, 24, 0xD99F307F);
MS2_REPLACE_METHOD(0x1418FB130, UIChatBalloon::Entity, vfunc_3, 40, 0x4188D2C9);
MS2_REPLACE_METHOD(0x1418FB160, UIChatBalloon::Entity, vfunc_4, 90, 0x1B57BBD7);
MS2_REPLACE_METHOD(0x1418FB4A0, UIChatBalloon::Entity, vfunc_6, 212, 0xD389CA99);
MS2_REPLACE_METHOD(0x1418FB580, UIChatBalloon::Entity, vfunc_7, 83, 0xFA93D56D);
MS2_REPLACE_METHOD(0x1418FB5E0, UIChatBalloon::Entity, vfunc_8, 135, 0x642C9030);
MS2_REPLACE_METHOD(0x1418FB670, UIChatBalloon::Entity, vfunc_9, 52, 0x0155C013);
MS2_REPLACE_METHOD(0x1418FB6B0, UIChatBalloon::Entity, FUN_1418fb6b0, 18, 0xF7802F75);
MS2_REPLACE_METHOD(0x1418FB6D0, UIChatBalloon::Entity, FUN_1418fb6d0, 18, 0xC170A023);
MS2_REPLACE_METHOD(0x1418FB6F0, UIChatBalloon::Entity, FUN_1418fb6f0, 44, 0x6ADBAFF3);
MS2_REPLACE_METHOD(0x1418FB730, UIChatBalloon::Entity, FUN_1418fb730, 44, 0x13DDB988);
MS2_REPLACE_METHOD(0x1418FB790, UIChatBalloon::Entity, FUN_1418fb790, 59, 0x882B5198);
MS2_REPLACE_METHOD(0x1418FBBF0, UIChatBalloon::Entity, FUN_1418fbbf0, 129, 0x2C48873E);
MS2_REPLACE_METHOD(0x1418FBD30, UIChatBalloon, GetTypeName, 61, 0xCDA04F5F);
MS2_REPLACE_METHOD(0x1418FBD80, UIChatBalloon, OnLoadComplete, 42, 0x22489B16);
MS2_REPLACE_METHOD(0x1418FBE70, UIChatBalloon, CreateEntityCache, 465, 0x931A0B41);
MS2_REPLACE_METHOD(0x1418FC050, UIChatBalloon, GetEntity, 1082, 0x633302C0);
MS2_REPLACE(0x1418FBDB0, GetChatBalloonEntity, 122, 0xB7D52CC5);
MS2_REPLACE(0x1418FBE30, FUN_1418fbe30, 50, 0x0CB147FD);
MS2_REPLACE(0x1418FC4E0, FUN_1418fc4e0, 147, 0x4BF21D95);
MS2_REPLACE(0x1418FC490, FUN_1418fc490, 73, 0xCB6B9CB0);
MS2_REPLACE(0x1418FC760, FUN_1418fc760, 161, 0x7370E97D);
MS2_REPLACE(0x1418FC810, FUN_1418fc810, 27, 0x8EBD5165);

MS2_EMIT_CRT_MEMMOVE_S();
// MS2-PIN: ??__Es_pointer1401cd100@@YAXXZ 0x140111720 ; header static (uichatballoon_ptr.h) dynamic initializer
