// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). AdditionalCliList (additionalclilist.h): the actor's
// additional effect list at PCBase+0x748 - add / modify / remove packets, the per-frame update that drops finished
// records, the sums of the active records (status, motion, consume, special abilities, super armor, shield), the buff
// UIs, the stun state, the invoke effect options and the special effects - plus SAInvokeEffectStat and this part's
// COMDATs. The first part of the unit (AdditionalCli) is additionalcli_1.cpp.
// MS2-UNIT: ?\additionalcli.cpp#2
// MS2-RANGE: 0x14096ee00-0x140978f40 .text$mn
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??0CNode@?$CAtlMap@IV?$MS2Ptr@VSAInvokeEffectStat@@@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$MS2Ptr@VSAInvokeEffectStat@@@@@3@@ATL@@QEAA@II@Z 0x1409754a0 ; prop
// MS2-PIN: ??0CPair@?$CAtlMap@IV?$MS2Ptr@VSAInvokeEffectStat@@@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$MS2Ptr@VSAInvokeEffectStat@@@@@3@@ATL@@IEAA@I@Z 0x140975530 ; prop
// MS2-PIN: ??1?$MS2Ptr@VUnk_PCBaseComp_a98@@@@QEAA@XZ 0x1409757a0 ; prop
// MS2-PIN: ??1CNode@?$CAtlMap@IV?$MS2Ptr@VSAInvokeEffectStat@@@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$MS2Ptr@VSAInvokeEffectStat@@@@@3@@ATL@@QEAA@XZ 0x1409757f0 ; prop
// MS2-PIN: ??1CPair@?$CAtlMap@IV?$MS2Ptr@VSAInvokeEffectStat@@@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$MS2Ptr@VSAInvokeEffectStat@@@@@3@@ATL@@QEAA@XZ 0x140975830 ; prop
// MS2-PIN: ?AssignRaw@?$MS2Ptr@VInvokeEffectOption@@@@QEAAAEAV1@PEAVInvokeEffectOption@@@Z 0x1409759f0 ; prop
// MS2-PIN: ??4?$MS2Ptr@VSAInvokeEffectStat@@@@QEAAAEAV0@AEBV0@@Z 0x140975a60 ; prop
// MS2-PIN: ?AssignRaw@?$MS2Ptr@VSAInvokeEffectStat@@@@QEAAAEAV1@PEAVSAInvokeEffectStat@@@Z 0x140975aa0 ; prop
// MS2-PIN: ??C?$SmartPointer@VRidee@@@efd@@QEBAPEAVRidee@@XZ 0x140975bc0 ; prop
// MS2-PIN: ??_GCNode@?$CAtlMap@IV?$MS2Ptr@VSAInvokeEffectStat@@@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$MS2Ptr@VSAInvokeEffectStat@@@@@3@@ATL@@QEAAPEAXI@Z 0x140975c80 ; prop
// MS2-PIN: ?CreateNode@?$CAtlMap@IV?$MS2Ptr@VSAInvokeEffectStat@@@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$MS2Ptr@VSAInvokeEffectStat@@@@@3@@ATL@@AEAAPEAVCNode@12@III@Z 0x140975f60 ; prop
// MS2-PIN: ?FreeNode@?$CAtlMap@IV?$MS2Ptr@VSAInvokeEffectStat@@@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$MS2Ptr@VSAInvokeEffectStat@@@@@3@@ATL@@AEAAXPEAVCNode@12@@Z 0x140976180 ; prop
// MS2-PIN: ?FreePlexes@?$CAtlMap@IV?$MS2Ptr@VSAInvokeEffectStat@@@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$MS2Ptr@VSAInvokeEffectStat@@@@@3@@ATL@@AEAAXXZ 0x140976320 ; prop
// MS2-PIN: ?GetHash@CNode@?$CAtlMap@IV?$MS2Ptr@VSAInvokeEffectStat@@@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$MS2Ptr@VSAInvokeEffectStat@@@@@3@@ATL@@QEBAIXZ 0x140976540 ; prop
// MS2-PIN: ?GetNode@?$CAtlMap@IV?$MS2Ptr@VSAInvokeEffectStat@@@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$MS2Ptr@VSAInvokeEffectStat@@@@@3@@ATL@@AEBAPEAVCNode@12@IAEAI0AEAPEAV312@@Z 0x140976650 ; prop
// MS2-PIN: ?InitHashTable@?$CAtlMap@IV?$MS2Ptr@VSAInvokeEffectStat@@@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$MS2Ptr@VSAInvokeEffectStat@@@@@3@@ATL@@QEAA_NI_N@Z 0x1409769c0 ; prop
// MS2-PIN: ?IsLocked@?$CAtlMap@IV?$MS2Ptr@VSAInvokeEffectStat@@@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$MS2Ptr@VSAInvokeEffectStat@@@@@3@@ATL@@AEBA_NXZ 0x140976c40 ; prop
// MS2-PIN: ?Lookup@?$CAtlMap@IV?$MS2Ptr@VSAInvokeEffectStat@@@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$MS2Ptr@VSAInvokeEffectStat@@@@@3@@ATL@@QEBA_NIAEAV?$MS2Ptr@VSAInvokeEffectStat@@@@@Z 0x140976dc0 ; prop
// MS2-PIN: ?NewNode@?$CAtlMap@IV?$MS2Ptr@VSAInvokeEffectStat@@@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$MS2Ptr@VSAInvokeEffectStat@@@@@3@@ATL@@AEAAPEAVCNode@12@III@Z 0x140977040 ; prop
// MS2-PIN: ?PickSize@?$CAtlMap@IV?$MS2Ptr@VSAInvokeEffectStat@@@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$MS2Ptr@VSAInvokeEffectStat@@@@@3@@ATL@@AEBAI_K@Z 0x1409774b0 ; prop
// MS2-PIN: ?Rehash@?$CAtlMap@IV?$MS2Ptr@VSAInvokeEffectStat@@@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$MS2Ptr@VSAInvokeEffectStat@@@@@3@@ATL@@QEAAXI@Z 0x140977dd0 ; prop
// MS2-PIN: ?RemoveAtPos@?$CAtlMap@IV?$MS2Ptr@VSAInvokeEffectStat@@@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$MS2Ptr@VSAInvokeEffectStat@@@@@3@@ATL@@QEAAXPEAU__POSITION@@@Z 0x1409782e0 ; prop
// MS2-PIN: ?RemoveNode@?$CAtlMap@IV?$MS2Ptr@VSAInvokeEffectStat@@@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$MS2Ptr@VSAInvokeEffectStat@@@@@3@@ATL@@AEAAXPEAVCNode@12@0@Z 0x140978420 ; prop
// MS2-PIN: ?SetAt@?$CAtlMap@IV?$MS2Ptr@VSAInvokeEffectStat@@@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$MS2Ptr@VSAInvokeEffectStat@@@@@3@@ATL@@QEAAPEAU__POSITION@@IAEBV?$MS2Ptr@VSAInvokeEffectStat@@@@@Z 0x140978670 ; prop
// MS2-PIN: ?UpdateRehashThresholds@?$CAtlMap@IV?$MS2Ptr@VSAInvokeEffectStat@@@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$MS2Ptr@VSAInvokeEffectStat@@@@@3@@ATL@@AEAAXXZ 0x140978b00 ; prop
// MS2-PIN: ?Reference@?$MS2Ptr@VUnk_PCBaseComp_a98@@@@CAXPEAVUnk_PCBaseComp_a98@@@Z 0x140978c80 ; prop
// MS2-PIN: ?Release@?$MS2Ptr@VUnk_PCBaseComp_a98@@@@AEAAXXZ 0x140978d80 ; prop
// MS2-PIN: ?ReleaseImpl@?$MS2Ptr@VUnk_PCBaseComp_a98@@@@AEAAXPEAX@Z 0x140978e60 ; prop
// MS2-PINS-END tplpin
// MS2-PIN: ??_GSAInvokeEffectStat@@UEAAPEAXI@Z 0x140975d00
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\additionalcli.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include <set>

#ifdef MS2_GMS2
#include <map>
// MS2_GMS2_LIB forceinline std::_Tree<std::_Tset_traits<unsigned, std::less<unsigned>, std::allocator<unsigned>, 0> >::erase/2
// MS2_GMS2_LIB forceinline std::_Tree<std::_Tset_traits<unsigned, std::less<unsigned>, std::allocator<unsigned>, 0> >::_Tidy
// MS2_GMS2_LIB forceinline std::_Tree<std::_Tset_traits<unsigned, std::less<unsigned>, std::allocator<unsigned>, 0> >::~_Tree
// MS2_GMS2_LIB forceinline std::_Tree<std::_Tmap_traits<unsigned, unsigned short, std::less<unsigned>, std::allocator<std::pair<const unsigned, unsigned short> >, 0> >::erase/2
// MS2_GMS2_LIB forceinline std::_Tree<std::_Tmap_traits<unsigned, unsigned short, std::less<unsigned>, std::allocator<std::pair<const unsigned, unsigned short> >, 0> >::_Tidy
// MS2_GMS2_LIB noinline std::_Tree<std::_Tset_traits<int, std::less<int>, std::allocator<int>, 0> >::clear
// MS2_GMS2_LIB forceinline std::_Tree<std::_Tset_traits<int, std::less<int>, std::allocator<int>, 0> >::_Tidy
// MS2_GMS2_LIB forceinline std::_Tree<std::_Tset_traits<int, std::less<int>, std::allocator<int>, 0> >::~_Tree
#endif  // MS2_GMS2
#include <efd/IBase.h>
#include <efd/SmartPointer.h>
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/client/ms2/additionalclilist.h"
#include "ms2/client/ms2/pcbase.h"
#include "ms2/placeholder/chomeprivilege.h"
#include "ms2/client/ms2/mypc.h"
#include "ms2/client/ms2/portraitpc.h"
#include "ms2/client/ms2/ridee.h"
#include "ms2/placeholder/cnpc.h"
#include "ms2/client/ms2/effectservice.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/client/ms2/uiservice.h"
#include "ms2/client/ms2/uimainplayerinfo.h"
#include "ms2/client/ms2/uiupperhpbar.h"
#include "ms2/client/ms2/uinpcduelhpbardialog.h"
#include "ms2/client/ms2/uishieldbar.h"
#include "ms2/unnamed/unit_14128e7f0.h"
#include "ms2/client/ms2/costumemanager.h"
#include "ms2/client/ms2/skillsystem.h"
#include "ms2/client/ms2/guildmanager.h"
#include "ms2/placeholder/clientconstants.h"
#include "ms2/client/ms2/statedata.h"
#include "ms2/client/ms2/stateskill.h"
#include "ms2/client/ms2/skillrecord.h"
#include "ms2/commonfiles/skillattackdata.h"
#include "ms2/commonfiles/fielddata.h"
#include "ms2/client/ms2/fielddatacli.h"
#include "ms2/placeholder/cspecialeffectctx.h"
#include "ms2/commonfiles/specialeffectfunctionmanager.h"
#include "ms2/ms2recover.h"
#include "ms2/client/ms2/skilldatatablecli.h"
#include "ms2/client/ms2/equipment.h"
#include "ms2/commonfiles/pvpinfo.h"

#ifdef MS2_GMS2
#include "ms2/placeholder/uistatuseventdispatcher.h"
#include "ms2/placeholder/gfxservice.h"
#include "ms2/commonfiles/usermail.h"
#include "ms2/commonfiles/featuremanager.h"
#endif  // MS2_GMS2

// The shield bar entity behind PCBase vfunc_81 and the buff balloon entity behind vfunc_84.
class Unk_PCBaseComp_a68 : public UIShieldBar::Entity {};
class Unk_PCBaseComp_a98 : public UIBuffBalloon::Entity {};

// The buff UIs take the record by value (the callee destroys the copy).
// FUN_141b4cf40: UIUpperHpBar's own member (uiupperhpbar.h), add a buff icon
//
//
//
//
class Unk_AclDuelBar : public UINpcDuelHPBarDialog
{
public:
    // FUN_140e6c440: UINpcDuelHPBarDialog's own member (uinpcduelhpbardialog.h), add a buff icon
};
// FUN_1419f0fe0: UIMainPlayerInfo::AddBuffEffect (uimainplayerinfo.h), add a buff icon
//
//
//
//
// The shield buff HUD (unnamed/unit_140c5d230.h; that header's UIEntityEventListener clashes with uiupperhpbar.h's,
// so the class is declared here with the same bases for the dynamic_cast of Unk_AcFindUI).
class UILapenshardShieldBar : public UIHeadUpDisplay, public UIEntityEventListener
{
public:
    void SetBuff(MS2Ptr<AdditionalCli> sp);           // show the shield record
};
// The skill table (SkillDataTableCli).
class Unk_AclSkillTable : public SkillDataTable
{
};
// The current field data.



// (the InvokeEffectOption setters are declared in invokeeffectoption.h)






bool IsUpperTargetId(int nObjectId);                          // 0x140930110 the object is the local player
UIMainPlayerInfo* FindMainPlayerInfo(int nClass);                // 0x140931900 the main player info dialog
bool IsNearlyEqual(float a, float b);                       // 0x14028d470 nearly equal
__int64 ScaleValue(__int64 nValue, float fRate);         // 0x140632990 scale and round
float FUN_140768090();                                      // 0x140768090 random [0, 1)
int FUN_14081d8a0(int nType);                               // 0x14081d8a0 the stat option applies to skills
int FUN_14081d8e0(int nType);                               // 0x14081d8e0 the stat option applies to effects
void FUN_1419f37f0(unsigned int);   // C3: was FUN_1419f37f0

// A UI object by class id, cast to its class.
template <class T> T* Unk_AcFindUI(eUIClassID nId)
{
    if (CUIService::GetInstance())
    {
        MS2Ptr<UIObject> p = CUIService::GetInstance()->FindObject(nId);
        if (p.get())
            return dynamic_cast<T*>((UIObject*)p);
    }
    return 0;
}

// The overlap count test of FUN_14096fe60 (0: the count does not pass).
// @0x140975ed0
inline int CompareOverlapCount(int nCompare, unsigned nCount, unsigned nOverlap)
{
    if (nCompare == 1)
    {
        if (nCount != nOverlap)
            return 0;
    }
    else if (nCompare == 2)
    {
        if (nCount <= nOverlap)
            return 0;
    }
    else if (nCompare == 3)
    {
        if (nCount < nOverlap)
            return 0;
    }
    else if (nCompare == 4)
    {
        if (nCount >= nOverlap)
            return 0;
    }
    else if (nCompare == 5)
    {
        if (nCount > nOverlap)
            return 0;
    }
    else
        return 0;
    return 1;
}

// @0x14096ef20
AdditionalCliList::AdditionalCliList(PCBase* pOwner)
#ifndef MS2_GMS2
    : m_map(10), m_pOwner(pOwner), m_fAlpha(1.0f), m_nSkillUseDisable(0), m_bDirty(0), m_spShield(0)
{
    ResetSums();
#else   // MS2_GMS2
    : m_spShield(0)
{
    m_pOwner = pOwner;
    m_fAlpha = 1.0f;
    m_nSkillUseDisable = 0;
    m_bDirty = 0;
#endif  // !MS2_GMS2
}

// @0x14096f000
AdditionalCliList::~AdditionalCliList()
{
    ClearAll();
}

// @0x14096f070
int AdditionalCliList::Add(MS2Ptr<AdditionalCli> sp)
{
    if (!sp->IsValid())
        return 0;
    if (m_map.Lookup(sp->GetKey()))
        return 0;
    m_map.SetAt(sp->GetKey(), sp);
#ifndef MS2_GMS2
    if (IsOwnerMyPC())
        sp->FUN_14096c3f0();
#endif  // !MS2_GMS2
    sp->FUN_14096c4c0();
    AddBuffUI(sp);
    OnPCBangEffectAdded(sp);
    if (PC* pPC = efd::DynamicCast<PC>(m_pOwner))
    {
        reinterpret_cast<CEquipment*>(pPC->GetEquipment())->FUN_1411e7640();
        if (sp->GetLevelData()->m_nCostumeSetID /*GMS2 m_prop.m_nCostumeSetID*/)
            pPC->GetCostumeManager()->FUN_140b1d360(sp->GetLevelData()->m_nCostumeSetID /*GMS2 m_prop.m_nCostumeSetID*/);
        if (sp->GetLevelData()->m_nTailEffect /*GMS2 m_prop.m_nTailEffect*/)
            pPC->AddAdditionalTailEffect(sp);
    }
    if (MyPC* pMy = GetOwnerMyPC())
    {
        const unsigned& nSet = sp->GetLevelData()->m_nSkillSetID /*GMS2 m_prop.m_nSkillSetID*/;
        if (nSet)
        {
            pMy->GetSkillSystem()->AddSkillSet(nSet);
            pMy->GetSkillSystem()->ApplySkillSet();
        }

#ifdef MS2_GMS2
        if (sp->GetLevelData()->GetCinematicPlay() && ((GFxSceneService*)CUserMail::GetGFxSceneService())->GetSubSceneId() == 0x620001d)
            ((GFxSceneService*)CUserMail::GetGFxSceneService())->SetSubScene(0x620007f);
#endif  // MS2_GMS2
        CGuildManager::GetInstance()->FUN_1413bce40(sp->GetId(), sp->GetLevel());
        int nEvent = 0xd;
        FUN_1419f37f0(nEvent);
    }
#ifndef MS2_GMS2
    if (sp->GetLevelData()->m_shield.m_eUIType)
#else   // MS2_GMS2
    if (sp->GetLevelData()->m_prop.m_shield.m_eUIType == 3)
#endif  // !MS2_GMS2
    {
        m_spShield = sp;
        UIUpperHpBar* pBar = Unk_AcFindUI<UIUpperHpBar>((eUIClassID)20029);
        if (pBar)
        {
            UpperHpBarEntity* pEntity = pBar->GetCurrentEntity();
            if (pEntity && pEntity->GetId() == m_pOwner->GetObjectId())
            {
                UILapenshardShieldBar* pShield = Unk_AcFindUI<UILapenshardShieldBar>((eUIClassID)0x4f73);
                if (pShield)
                    pShield->SetBuff(m_spShield);
            }
        }
    }
    SetDirty();
    return 1;
}

// @0x14096f500
void AdditionalCliList::Remove(int nKey, int nCaster)
{
    MS2Ptr<AdditionalCli> sp;
    if (!m_map.Lookup(nKey, sp))
        return;
    sp->StopEffects(nCaster);
    RemoveBuffUI(sp);
    OnPCBangEffectRemoved(sp);
    m_map.RemoveKey(nKey);
    FUN_140974130(sp);
    if (PC* pPC = efd::DynamicCast<PC>(m_pOwner))
    {
        reinterpret_cast<CEquipment*>(pPC->GetEquipment())->FUN_1411e7640();
        if (sp->GetLevelData()->m_nCostumeSetID /*GMS2 m_prop.m_nCostumeSetID*/)
            pPC->GetCostumeManager()->FUN_140b1d890(sp->GetLevelData()->m_nCostumeSetID /*GMS2 m_prop.m_nCostumeSetID*/);
        if (sp->GetLevelData()->m_nTailEffect /*GMS2 m_prop.m_nTailEffect*/)
            pPC->RemoveAdditionalTailEffect(sp);
    }
    if (MyPC* pMy = GetOwnerMyPC())
    {
        const unsigned& nSet = sp->GetLevelData()->m_nSkillSetID /*GMS2 m_prop.m_nSkillSetID*/;
        if (nSet)
        {
            pMy->GetSkillSystem()->RemoveSkillSet(nSet);
            pMy->GetSkillSystem()->ApplySkillSet();
        }

#ifdef MS2_GMS2
        if (sp->GetLevelData()->GetCinematicPlay() && ((GFxSceneService*)CUserMail::GetGFxSceneService())->GetSubSceneId() == 0x620007f)
            ((GFxSceneService*)CUserMail::GetGFxSceneService())->SetSubScene(0x620001d);
#endif  // MS2_GMS2
        int nEvent = 0xd;
        FUN_1419f37f0(nEvent);
    }
#ifndef MS2_GMS2
    if (sp->GetLevelData()->m_shield.m_eUIType)
#else   // MS2_GMS2
    if (sp->GetLevelData()->m_prop.m_shield.m_eUIType == 3)
#endif  // !MS2_GMS2
    {
        if (m_spShield == sp)
            m_spShield = 0;
    }
    SetDirty();
}

// @0x14096f820
MS2Ptr<AdditionalCli> AdditionalCliList::DecodeModifyPacket(const Unk_AdditionalOwner& owner, CInPacket& packet)
{
    unsigned nFlags = packet.ReadInt32();
    MS2Ptr<AdditionalCli> sp(0);
    if (!m_map.Lookup(owner.m_n4, sp) && (nFlags & 1))
        sp.AssignRaw(new AdditionalCli);
    if (sp == 0)
        return MS2Ptr<AdditionalCli>(0);
    sp->DecodeModifyPacket(m_pOwner, nFlags, owner, packet);
#ifndef MS2_GMS2
    if (!sp->IsValid())
        return MS2Ptr<AdditionalCli>(0);
#endif  // !MS2_GMS2
    if (nFlags & 1)
    {
        sp->FUN_14096c4c0();
        sp->UpdateBuffUI();
        if (PC* pPC = efd::DynamicCast<PC>(m_pOwner))
        {
            if (sp->GetLevelData()->m_nTailEffect /*GMS2 m_prop.m_nTailEffect*/)
                pPC->FUN_1416640d0(sp);
            reinterpret_cast<CEquipment*>(pPC->GetEquipment())->FUN_1411e7640();
        }
        if (IsOwnerMyPC())
        {
            CGuildManager::GetInstance()->FUN_1413bce40(sp->GetId(), sp->GetLevel());
            int nEvent = 0xd;
            FUN_1419f37f0(nEvent);
        }
        SetDirty();
    }
    return sp;
}

// @0x14096fb20
void AdditionalCliList::PlayInvokeEffectsByEvent(int nEvent)
{
    if (IsOwnerPortraitPC())
        return;
    for (POSITION pos = m_map.GetHeadPosition(); pos != 0; m_map.GetNext(pos))
    {
        MS2Ptr<AdditionalCli> sp = m_map.GetValueAt(pos);
        if (!sp->m_bEnabled)
            continue;
        if (sp->GetLevelData()->m_nInvokeEvent /*GMS2 m_prop.m_nInvokeEvent*/ == nEvent)
            sp->PlayInvokeEffect();
    }
}

// @0x14096fc00
void AdditionalCliList::FUN_14096fc00(int nKey)
{
    if (IsOwnerPortraitPC())
        return;
    MS2Ptr<AdditionalCli> sp;
    if (m_map.Lookup(nKey, sp))
        sp->PlayInvokeEffect();
}

// @0x14096fc80
MS2Ptr<AdditionalCli> AdditionalCliList::FUN_14096fc80(int nKey)
{
    MS2Ptr<AdditionalCli> sp(0);
    if (m_map.Lookup(nKey, sp))
        return sp;
    return MS2Ptr<AdditionalCli>(0);
}

// @0x14096fd30
MS2Ptr<AdditionalCli> AdditionalCliList::FindEnabledByEventBuffType(int nType)
{
    for (POSITION pos = m_map.GetHeadPosition(); pos != 0; m_map.GetNext(pos))
    {
        MS2Ptr<AdditionalCli> sp = m_map.GetValueAt(pos);
        if (sp == 0)
            continue;
        if (!sp->m_bEnabled)
            continue;
        if (sp->GetLevelData()->m_nEventBuffType /*GMS2 m_prop.m_nEventBuffType*/ == nType)
            return sp;
    }
    return MS2Ptr<AdditionalCli>(0);
}

// @0x14096fe60
#ifndef MS2_GMS2
MS2Ptr<AdditionalCli> AdditionalCliList::FUN_14096fe60(unsigned nId, unsigned short nLevel, unsigned nCount, bool bAll,
                                                       int nCompare)
#else   // MS2_GMS2
// @gms 0x140504d50 ?FUN_14096fe60@AdditionalCliList@@QEAA?AV?$MS2Ptr@VAdditionalCli@@@@IGI_N@Z
MS2Ptr<AdditionalCli> AdditionalCliList::FUN_14096fe60(unsigned nId, unsigned short nLevel, unsigned nCount, bool bAll)
#endif  // !MS2_GMS2
{
    for (POSITION pos = m_map.GetHeadPosition(); pos != 0; m_map.GetNext(pos))
    {
        MS2Ptr<AdditionalCli> sp = m_map.GetValueAt(pos);
        if (sp == 0)
            continue;
        if (!bAll && !sp->m_bEnabled)
            continue;
        if (sp->GetId() != nId)
            continue;
        if (nLevel && sp->GetLevel() != nLevel)
            continue;
#ifndef MS2_GMS2
        if (nCount && CompareOverlapCount(nCompare, nCount, sp->m_nOverlapCount) == 0)
#else   // MS2_GMS2
        if (nCount && sp->m_nOverlapCount != nCount)
#endif  // !MS2_GMS2
            continue;
        return sp;
    }
    return MS2Ptr<AdditionalCli>(0);
}

// @0x140970020
#ifndef MS2_GMS2
int AdditionalCliList::FUN_140970020(unsigned nId, unsigned short nLevel, unsigned nCount, int nCompare)
#else   // MS2_GMS2
// @gms 0x140504f70 ?FUN_140970020@AdditionalCliList@@QEAAHIGI@Z
int AdditionalCliList::FUN_140970020(unsigned nId, unsigned short nLevel, unsigned nCount)
#endif  // !MS2_GMS2
{
#ifndef MS2_GMS2
    if (FUN_14096fe60(nId, nLevel, nCount, false, nCompare) == 0)
#else   // MS2_GMS2
    if (FUN_14096fe60(nId, nLevel, nCount, false) == 0)
#endif  // !MS2_GMS2
        return 0;
    return 1;
}

// @0x1409700d0
int AdditionalCliList::HasEnabledWithMainType(int nType)
{
    for (POSITION pos = m_map.GetHeadPosition(); pos != 0; m_map.GetNext(pos))
    {
        MS2Ptr<AdditionalCli> sp = m_map.GetValueAt(pos);
        if (sp == 0)
            continue;
        if (!sp->m_bEnabled)
            continue;
#ifndef MS2_GMS2
        if (sp->GetLevelData()->GetMainType() == nType)
            return 1;
#else   // MS2_GMS2
        if (sp->GetLevelData()->GetMainType() & nType)
            return 1;
#endif  // !MS2_GMS2
    }
    return 0;
}

// @0x1409701d0
int AdditionalCliList::HasEnabledWithEventBuffType(int nType)
{
    for (POSITION pos = m_map.GetHeadPosition(); pos != 0; m_map.GetNext(pos))
    {
        MS2Ptr<AdditionalCli> sp = m_map.GetValueAt(pos);
        if (sp == 0)
            continue;
        if (!sp->m_bEnabled)
            continue;
        if (sp->GetLevelData()->m_nEventBuffType /*GMS2 m_prop.m_nEventBuffType*/ == nType)
            return 1;
    }
    return 0;
}

// @0x1409702d0
int AdditionalCliList::HasEnabledInGroup(int nGroup)
{
    for (POSITION pos = m_map.GetHeadPosition(); pos != 0; m_map.GetNext(pos))
    {
        MS2Ptr<AdditionalCli> sp = m_map.GetValueAt(pos);
        if (sp == 0)
            continue;
        if (!sp->m_bEnabled)
            continue;
        if (sp->GetLevelData()->GetGroup() == nGroup)
            return 1;
    }
    return 0;
}

// @0x1409703d0
#ifndef MS2_GMS2
bool AdditionalCliList::IsItemSlotDisabled(int nSlot)
#else   // MS2_GMS2
int AdditionalCliList::IsItemSlotDisabled(int nSlot)
#endif  // !MS2_GMS2
{
#ifndef MS2_GMS2
    if (nSlot == 0)
        return false;
    return m_nItemSlotDisable == nSlot;
#else   // MS2_GMS2
    return m_aItemSlotDisable[nSlot] != 0;
#endif  // !MS2_GMS2
}

// @0x140970420
void AdditionalCliList::Update(double dTime)
{
    UpdateEffects();
    if (m_bDirty)
        FUN_140972a00();
    FUN_1409713b0();
    FUN_140972770();
    UpdateSoundPitch();
    UpdateSkillUseDisable();
    UpdateInfinitySP();
}

// @0x140970490
void AdditionalCliList::ClearAll()
{
    for (POSITION pos = m_map.GetHeadPosition(); pos != 0; m_map.GetNext(pos))
    {
        MS2Ptr<AdditionalCli> sp = m_map.GetValueAt(pos);
        sp->RemoveKeepEffect();
        RemoveBuffUI(sp);
        OnPCBangEffectRemoved(sp);
    }
    m_map.RemoveAll();
    m_spShield = 0;
    SetDirty();
}

// @0x1409705d0
float AdditionalCliList::GetScaleMultiplier()
{
#ifndef MS2_GMS2
    for (POSITION pos = m_map.GetTailPosition(); pos != 0; m_map.GetPrev(pos))
    {
        MS2Ptr<AdditionalCli> sp = m_map.GetValueAt(pos);
        if (!sp->m_bEnabled)
            continue;
        if (0.0f != sp->GetLevelData()->m_motion.m_fScale)
            return 1.0f + sp->GetLevelData()->m_motion.m_fScale * sp->m_nOverlapCount;
    }
    return 1.0f;
#else   // MS2_GMS2
    float fScale;
    for (POSITION pos = m_map.GetTailPosition(); pos != 0; m_map.GetPrev(pos))
    {
        MS2Ptr<AdditionalCli> sp = m_map.GetValueAt(pos);
        if (!sp->m_bEnabled)
            continue;
        fScale = sp->GetLevelData()->m_prop.m_motion.m_fScale;
        if (0.0f != fScale)
            return fScale + 1.0f;
    }
    return 1.0f;
#endif  // !MS2_GMS2
}

// @0x140970700
float AdditionalCliList::GetAlpha()
{
    return m_fAlpha;
}

// @0x140970720
float AdditionalCliList::ComputeAlphaBlending()
{
    float fAlpha = m_motion.m_fAlphaBlending;
    if (!IsNearlyEqual(m_motion.m_fAlphaBlending, 1.0f))
    {
        PC* pPC = efd::DynamicCast<PC>(m_pOwner);
        PC* pLocal = static_cast<PC*>(WorldService::GetInstance()->GetLocalPlayer());
        if (pPC && pLocal && pPC != pLocal)
        {
            if (IsHidden())
            {
                if (pPC->vfunc_122(pLocal))
                    fAlpha = 0.0f;
                else if (reinterpret_cast<CPvPInfo*>(pPC->GetPvPInfo().operator->())->HasPoint())
                    fAlpha = 0.0f;
            }
        }
    }
    if (IsNearlyEqual(0.0f, fAlpha))
        m_pOwner->vfunc_31(false);
    else
        m_pOwner->vfunc_31(true);
    return fAlpha;
}

// @0x1409708a0
__int64 AdditionalCliList::GetTotalShieldValue()
{
    __int64 nSum = 0;
    for (POSITION pos = m_map.GetTailPosition(); pos != 0; m_map.GetPrev(pos))
    {
        MS2Ptr<AdditionalCli> sp = m_map.GetValueAt(pos);
        if (sp->m_nShieldValue == 0)
            continue;
        if (!sp->m_bEnabled)
            continue;
        nSum += sp->m_nShieldValue;
    }
    return nSum;
}

// @0x140970990
int AdditionalCliList::IsHidden()
{
    return m_motion.m_nHide;
}

// @0x1409709b0
unsigned AdditionalCliList::FUN_1409709b0()
{
    return m_motion.m_nStun;
}

// @0x1409709d0
int AdditionalCliList::IsStunned()
{
    if (FUN_1409709b0() != 0)
        return 1;
    return 0;
}

// @0x140970a00
int AdditionalCliList::FUN_140970a00()
{
    return m_motion.m_nNoFly;
}

// @0x140970a20
bool /*GMS2 int*/ AdditionalCliList::IsPvpOnOff()
{
    return m_bPvpOnOff;
}

// @0x140970a40
int AdditionalCliList::FUN_140970a40()
{
    return m_motion.m_nConfusionMove;
}

// @0x140970a60
int AdditionalCliList::IsSkillUseDisabled(unsigned nSkillId)
{
#ifndef MS2_GMS2
    return m_motion.m_setSkillUseDisableIDs.find(nSkillId) != m_motion.m_setSkillUseDisableIDs.end();
#else   // MS2_GMS2
    if (m_motion.m_setSkillUseDisableIDs.find(nSkillId) != m_motion.m_setSkillUseDisableIDs.end())
        return 1;
    return 0;
#endif  // !MS2_GMS2
}

// @0x140970ad0
bool /*GMS2 int*/ AdditionalCliList::IsDisableRevivalHere()
{
    return m_bDisableRevivalHere;
}

// @0x140970af0
int AdditionalCliList::GetInvincible()
{
    return m_nInvincible /*GMS2 m_defensive.m_nInvincible*/;
}

// @0x140970b10
int AdditionalCliList::GetForceApplyTarget()
{
    return m_nForceApplyTarget;
}

// @0x140970b30
unsigned AdditionalCliList::GetSuperArmor()
{
    unsigned nValue = 0;
    if (m_pOwner->GetCurStateId() == 0x10)
    {
        StateSkill* pState = static_cast<StateSkill*>(m_pOwner->FUN_14166ccb0());
        if (pState)
        {
            MS2Ptr<CSkillRecord> spRecord = pState->GetRecord();
            if (spRecord.get())
                nValue = spRecord->GetSuperArmor();
        }
    }
    return nValue > m_motion.m_nSuperArmor ? nValue : m_motion.m_nSuperArmor;
}

// @0x140970bf0
unsigned AdditionalCliList::FUN_140970bf0()
{
    return m_motion.m_nSkillUseDisable;
}

// @0x140970c10
#ifndef MS2_GMS2
int AdditionalCliList::FUN_140970c10(SkillAttackData* pAttack, int nPush)
#else   // MS2_GMS2
// @gms 0x140505ca0 ?FUN_140970c10@AdditionalCliList@@QEAAHV?$MS2Ptr@VSkillAttackData@@@@H@Z
int AdditionalCliList::FUN_140970c10(MS2Ptr<SkillAttackData> pAttack, int nPush)
#endif  // !MS2_GMS2
{
    if (PC* pPC = efd::DynamicCast<PC>(m_pOwner))
    {
        if (pPC->FUN_140976c10())
            return 1;
    }
    if (!pAttack)
        return 0;
    if (pAttack->m_damage.m_nSuperArmorBreak)
        return 0;
    unsigned nArmor = GetSuperArmor();
    int nFieldId = WorldService::GetInstance()->GetFieldId();
    SkillPushType ePush = pAttack->m_damage.GetPush(nFieldId);
    switch (nArmor)
    {
    case 1:
        if (ePush)
            return 0;
        if (pAttack->m_eGrabTargetType == 1)
            return 0;
        return 1;
    case 2:
        if (ePush && !IsNearlyEqual(pAttack->m_damage.m_fPushUpDistance, 0.0f))
            return 0;
        if (pAttack->m_eGrabTargetType == 1)
            return 0;
        return 1;
    case 3:
        return 1;
    case 4:
        if (nPush)
            return 0;
        if (pAttack->m_eGrabTargetType == 1)
            return 0;
        return 1;
    }
    return 0;
}

// @0x140970d70
bool /*GMS2 int*/ AdditionalCliList::IsInfinitySP()
{
    return m_bInfinitySP /*GMS2 m_ui.m_bInfinitySP*/;
}

// @0x140970d90
unsigned AdditionalCliList::GetOverlapCount(unsigned nId, unsigned short nLevel)
{
    for (POSITION pos = m_map.GetHeadPosition(); pos != 0; m_map.GetNext(pos))
    {
        MS2Ptr<AdditionalCli> sp = m_map.GetValueAt(pos);
        if (sp == 0)
            continue;
        if (sp->GetId() != nId)
            continue;
        if (nLevel && sp->GetLevel() != nLevel)
            continue;
        return sp->m_nOverlapCount;
    }
    return 0;
}

// @0x140970eb0
int AdditionalCliList::TryGetFixedZRotation(float& fOut)
{
#ifndef MS2_GMS2
    if (0.0f == m_motion.m_fFixedZRotation)
#else   // MS2_GMS2
    if (!m_motion.m_bUseFixedZRotation)   // a flag of its own: the angle 0 is valid
#endif  // !MS2_GMS2
        return 0;
    fOut = m_motion.m_fFixedZRotation;
    return 1;
}

// @0x140970f00
__int64 AdditionalCliList::ApplyConsumeRate(int nType, __int64 nValue)
{
    if (nType != 4 && nType != 7)
        return nValue;
    __int64 nFlat = 0;
    float fRate = 0.0f;
    if (nType == 4)
        fRate = m_consume.m_fHpRate;
    else if (nType == 7)
        fRate = m_consume.m_fSpRate;
    return ScaleValue(nValue + nFlat, 1.0f + fRate);
}

// @0x140970fb0
float AdditionalCliList::GetSpConsumeChangeHpRate()
{
    return m_consume.m_fSpConsumeChangeHpRate;
}

// @0x140970fd0
float AdditionalCliList::GetSpRate()
{
    return m_consume.m_fSpRate;
}

// @0x140970ff0
void AdditionalCliList::DecodeListPacket(CInPacket& packet)
{
    int nCount = (unsigned short)packet.ReadInt16();
    for (int i = 0; i < nCount; i++)
    {
        Unk_AdditionalOwner owner;
        owner.Decode(packet);
        MS2Ptr<AdditionalCli> sp(new AdditionalCli);
        sp->FUN_14096be10(m_pOwner, owner, packet);
        sp->m_b40 = 1;
        Add(sp);
    }
}

// @0x140971150
void AdditionalCliList::ApplyAlphaBlending()
{
    float fAlpha = ComputeAlphaBlending();
    if (!IsNearlyEqual(fAlpha, 1.0f))
        m_pOwner->vfunc_42(fAlpha, true);
}

// @0x1409711c0
unsigned AdditionalCliList::GetIgnoreCollisionGroups()
{
    unsigned nGroups = 0;
    for (POSITION pos = m_map.GetHeadPosition(); pos != 0; m_map.GetNext(pos))
    {
        const MS2Ptr<AdditionalCli>& sp = m_map.GetValueAt(pos);
        if (!sp->m_bEnabled)
            continue;
        nGroups |= sp->GetLevelData()->m_motion /*GMS2 m_prop.m_motion*/.m_nIgnoreCollisionGroups;
    }
    return nGroups;
}

// @0x140971260
int AdditionalCliList::HasEnabledWithId(int nId)
{
    for (POSITION pos = m_map.GetHeadPosition(); pos != 0; m_map.GetNext(pos))
    {
        AdditionalCli* p = m_map.GetValueAt(pos);
        if (!p->m_bEnabled)
            continue;
        if (p->GetLevelData()->GetID() == nId)
            return 1;
    }
    return 0;
}

// @0x140971300
int AdditionalCliList::HasEnabledWithIdAndCaster(int nId, int nCaster)
{
    for (POSITION pos = m_map.GetHeadPosition(); pos != 0; m_map.GetNext(pos))
    {
        AdditionalCli* p = m_map.GetValueAt(pos);
        if (!p->m_bEnabled)
            continue;
        if (p->GetLevelData()->GetID() == nId && p->m_nCasterId == nCaster)
            return 1;
    }
    return 0;
}

// @0x1409713b0
void AdditionalCliList::FUN_1409713b0()
{
    if (IsOwnerPortraitPC())
        return;
    if (m_pOwner->FUN_141670a00(4) == 0)
        return;
    State* pState = m_pOwner->FUN_14166ccb0();
    if (!pState->vfunc_17())
        return;
    PC* pPC = efd::DynamicCast<PC>(m_pOwner);
    if (pPC && pPC->FUN_141660120())
        return;
    for (POSITION pos = m_map.GetHeadPosition(); pos != 0; m_map.GetNext(pos))
    {
        MS2Ptr<AdditionalCli> sp = m_map.GetValueAt(pos);
        if (!sp->m_bEnabled)
            continue;
        int nStun = sp->GetLevelData()->m_motion /*GMS2 m_prop.m_motion*/.m_nStun;
        if (nStun)
        {
            int nFlags = 0x40;
            if (nStun == 2 || nStun == 6)
            {
                if (efd::DynamicCast<PC>(m_pOwner))
                {
                    if (sp->m_b40)
                        nFlags = 0x3e;
                    else
                        nFlags = 0x3d;
                }
            }
            else if (nStun == 3)
                nFlags = 0x41;
            else if (nStun == 4)
                nFlags = 0x42;
            else if (nStun == 5)
                nFlags = 0x43;
            else if (nStun == 7)
                nFlags = 0x44;
            else if (nStun == 8)
                nFlags = 0x45;
            else if (nStun == 99)
                nFlags = 0x46;
            m_motion.m_nStun = nStun;
            m_motion.m_strStunAnimation = sp->GetLevelData()->m_motion /*GMS2 m_prop.m_motion*/.m_strStunAnimation;
            m_pOwner->vfunc_59(0x12, new StateStunData(nStun), nFlags, 0);
            return;
        }
    }
}

// @0x1409716a0
CString AdditionalCliList::GetStunAnimation()
{
    return m_motion.m_strStunAnimation;
}

#ifndef MS2_GMS2
// @0x1409716f0
int AdditionalCliList::GetSpecialAbility(SAType eType)
{
    return m_status.m_mapSA[eType];
}
#else   // MS2_GMS2
// @gms 0x1405067a0 ?GetSpecialAbility@AdditionalCliList@@QEAAMW4SAType@@@Z
float AdditionalCliList::GetSpecialAbility(SAType eType)
{
    if (eType <= 0 || eType >= 0xb4)
        return 0.0f;
    return m_status.m_saValue[eType];
}

// @gms 0x1405067d0 ?GetSpecialAbilityRate@AdditionalCliList@@QEAAMW4SAType@@@Z
float AdditionalCliList::GetSpecialAbilityRate(SAType eType)
{
    if (eType <= 0 || eType >= 0xb4)
        return 0.0f;
    return m_status.m_saRate[eType];
}

// @gms 0x140506800 ?GetStatRate@AdditionalCliList@@QEAAMH@Z
float AdditionalCliList::GetStatRate(int nStat)
{
    return m_status.m_statRate[nStat];
}

// @gms 0x140506820 ?GetStatValue@AdditionalCliList@@QEAA_JH@Z
__int64 AdditionalCliList::GetStatValue(int nStat)
{
    return m_status.m_statValue[nStat];
}
#endif  // !MS2_GMS2

// The invoke effect options of the active records, per skill (skills) and per additional effect (effects).
// @0x140971720
void AdditionalCliList::CollectInvokeEffectStats(StatMap& skills, StatMap& effects)
{
#ifndef MS2_GMS2
    for (POSITION pos = m_map.GetHeadPosition(); pos != 0; m_map.GetNext(pos))
    {
        MS2Ptr<AdditionalCli> sp = m_map.GetValueAt(pos);
        if (!sp->m_bEnabled)
            continue;
        if (!sp->FUN_14096d050())
            continue;
        if (!sp->GetLevelData()->m_invokeEffect.FUN_140192ac0())
            continue;
        for (unsigned i = 0; i < sp->GetLevelData()->m_invokeEffect.m_vTypes.size /*GMS2 m_invokeEffect.m_vTypes.GetCount*/(); ++i)
        {
            Unk_InvokeOptionType nType = (Unk_InvokeOptionType)sp->GetLevelData()->m_invokeEffect.m_vTypes[i];
            ATL::CAtlArray<MS2Ptr<SAInvokeEffectStat> > stats;
            if (sp->GetLevelData()->m_invokeEffect.m_nSkillID)
            {
                if (FUN_14081d8a0(nType) == 0)
                    continue;
                MS2Ptr<SAInvokeEffectStat> spStat(0);
                if (!skills.Lookup(sp->GetLevelData()->m_invokeEffect.m_nSkillID, spStat))
                {
                    spStat.AssignRaw(new SAInvokeEffectStat);
                    skills.SetAt(sp->GetLevelData()->m_invokeEffect.m_nSkillID, spStat);
                }
                stats.Add(spStat);
            }
            else if (sp->GetLevelData()->m_invokeEffect.m_nEffectID)
            {
                if (FUN_14081d8e0(nType) == 0)
                    continue;
                MS2Ptr<SAInvokeEffectStat> spStat(0);
                if (!effects.Lookup(sp->GetLevelData()->m_invokeEffect.m_nEffectID, spStat))
                {
                    spStat.AssignRaw(new SAInvokeEffectStat);
                    effects.SetAt(sp->GetLevelData()->m_invokeEffect.m_nEffectID, spStat);
                }
                stats.Add(spStat);
            }
            else if (sp->GetLevelData()->m_invokeEffect.m_nSkillGroupID)
            {
                if (FUN_14081d8a0(nType) == 0)
                    continue;
                std::set<unsigned>* pGroup =
                    reinterpret_cast<Unk_AclSkillTable*>(TSingleton<SkillDataTableCli>::GetInstance())->GetGroupSkills(sp->GetLevelData()->m_invokeEffect.m_nSkillGroupID);
                if (!pGroup)
                    continue;
                for (unsigned nId : *pGroup)
                {
                    MS2Ptr<SAInvokeEffectStat> spStat(0);
                    if (!skills.Lookup(nId, spStat))
                    {
                        spStat.AssignRaw(new SAInvokeEffectStat);
                        skills.SetAt(nId, spStat);
                    }
                    stats.Add(spStat);
                }
            }
            else if (sp->GetLevelData()->m_invokeEffect.m_nEffectGroupID)
            {
                if (FUN_14081d8e0(nType) == 0)
                    continue;
                const std::set<unsigned>* pGroup =
                    TSingleton<SkillDataTableCli>::GetInstance()->GetAdditionalGroup(sp->GetLevelData()->m_invokeEffect.m_nEffectGroupID);
                if (!pGroup)
                    continue;
                for (unsigned nId : *pGroup)
                {
                    MS2Ptr<SAInvokeEffectStat> spStat(0);
                    if (!effects.Lookup(nId, spStat))
                    {
                        spStat.AssignRaw(new SAInvokeEffectStat);
                        effects.SetAt(nId, spStat);
                    }
                    stats.Add(spStat);
                }
            }
            if (stats.IsEmpty())
                continue;
            for (unsigned j = 0; j < stats.GetCount(); ++j)
            {
                MS2Ptr<SAInvokeEffectStat> spStat = stats.GetAt(j);
                MS2Ptr<InvokeEffectOption> spOption;
                if (!spStat->m_18.Lookup(nType, spOption))
                {
                    spOption.AssignRaw(new InvokeEffectOption);
                    spOption->m_nA = nType;
                    spOption->SetCount(sp->GetLevelData()->m_invokeEffect.m_vValues[i] * sp->m_nOverlapCount);
                    spOption->SetAmount(sp->GetLevelData()->m_invokeEffect.m_vRates[i] * sp->m_nOverlapCount);
                    spStat->m_18.SetAt(nType, spOption);
                }
                else
                {
                    MS2Ptr<InvokeEffectOption> spOther(new InvokeEffectOption);
                    spOther->m_nA = nType;
                    spOther->SetCount(sp->GetLevelData()->m_invokeEffect.m_vValues[i] * sp->m_nOverlapCount);
                    spOther->SetAmount(sp->GetLevelData()->m_invokeEffect.m_vRates[i] * sp->m_nOverlapCount);
                    spOption->Accumulate(spOther);
                }
            }
        }
    }
#else   // MS2_GMS2
    for (POSITION pos = m_map.GetHeadPosition(); pos != 0; m_map.GetNext(pos))
    {
        MS2Ptr<AdditionalCli> sp = m_map.GetValueAt(pos);
        if (!sp->m_bEnabled)
            continue;
        if (!sp->FUN_14096d050())
            continue;
        AdditionalLevelData* pLevel = sp->GetLevelData();
        auto& invoke = pLevel->m_prop.m_invokeEffect;
        if (!invoke.FUN_140192ac0())
            continue;
        for (unsigned i = 0; i < invoke.m_vTypes.GetCount(); ++i)
        {
            Unk_InvokeOptionType nType = (Unk_InvokeOptionType)invoke.m_vTypes[i];
            ATL::CAtlArray<MS2Ptr<SAInvokeEffectStat> > stats;
            if (invoke.m_nSkillID)
            {
                if (FUN_14081d8a0(nType) == 0)
                    continue;
                MS2Ptr<SAInvokeEffectStat> spStat(0);
                if (!skills.Lookup(invoke.m_nSkillID, spStat))
                {
                    spStat.AssignRaw(new SAInvokeEffectStat);
                    skills.SetAt(invoke.m_nSkillID, spStat);
                }
                stats.Add(spStat);
            }
            else if (invoke.m_nEffectID)
            {
                if (FUN_14081d8e0(nType) == 0)
                    continue;
                MS2Ptr<SAInvokeEffectStat> spStat(0);
                if (!effects.Lookup(invoke.m_nEffectID, spStat))
                {
                    spStat.AssignRaw(new SAInvokeEffectStat);
                    effects.SetAt(invoke.m_nEffectID, spStat);
                }
                stats.Add(spStat);
            }
            else if (invoke.m_nSkillGroupID)
            {
                if (FUN_14081d8a0(nType) == 0)
                    continue;
                TPtrValue<SkillDataTable::SkillMap> spGroup = SkillDataTable::FindGroup(invoke.m_nSkillGroupID);
                if (!spGroup)
                    continue;
                for (POSITION posId = spGroup->GetStartPosition(); posId != 0; spGroup->GetNext(posId))
                {
                    unsigned nId = spGroup->GetKeyAt(posId);
                    MS2Ptr<SAInvokeEffectStat> spStat(0);
                    if (!skills.Lookup(nId, spStat))
                    {
                        spStat.AssignRaw(new SAInvokeEffectStat);
                        skills.SetAt(nId, spStat);
                    }
                    stats.Add(spStat);
                }
            }
            else if (invoke.m_nEffectGroupID)
            {
                if (FUN_14081d8e0(nType) == 0)
                    continue;
                TPtrValue<SkillDataTableCli::AdditionalMap> spGroup = SkillDataTableCli::FindAdditionalGroup(invoke.m_nEffectGroupID);
                if (!spGroup)
                    continue;
                for (POSITION posId = spGroup->GetStartPosition(); posId != 0; spGroup->GetNext(posId))
                {
                    unsigned nId = spGroup->GetKeyAt(posId);
                    MS2Ptr<SAInvokeEffectStat> spStat(0);
                    if (!effects.Lookup(nId, spStat))
                    {
                        spStat.AssignRaw(new SAInvokeEffectStat);
                        effects.SetAt(nId, spStat);
                    }
                    stats.Add(spStat);
                }
            }
            if (stats.IsEmpty())
                continue;
            for (unsigned j = 0; j < stats.GetCount(); ++j)
            {
                MS2Ptr<SAInvokeEffectStat> spStat = stats.GetAt(j);
                MS2Ptr<InvokeEffectOption> spOption;
                if (!spStat->m_18.Lookup(nType, spOption))
                {
                    spOption.AssignRaw(new InvokeEffectOption);
                    spOption->m_nA = nType;
                    spOption->SetCount(invoke.m_vValues[i] * sp->m_nOverlapCount);
                    spOption->SetAmount(invoke.m_vRates[i] * sp->m_nOverlapCount);
                    spStat->m_18.SetAt(nType, spOption);
                }
                else
                {
                    MS2Ptr<InvokeEffectOption> spOther(new InvokeEffectOption);
                    spOther->m_nA = nType;
                    spOther->SetCount(invoke.m_vValues[i] * sp->m_nOverlapCount);
                    spOther->SetAmount(invoke.m_vRates[i] * sp->m_nOverlapCount);
                    spOption->Accumulate(spOther);
                }
            }
        }
    }
#endif  // !MS2_GMS2
}

// @0x140972380
void AdditionalCliList::FUN_140972380(CSpecialEffectCtx* pCtx)
{
    if (!GetOwnerMyPC())
        return;
    if (!pCtx)
        return;
    MS2Ptr<CSpecialEffectFunction> spFn = CSpecialEffectFunctionManager::GetInstance()->Find(pCtx->m_nKind);
#ifndef MS2_GMS2
    if (spFn == 0)
#else   // MS2_GMS2
    if (spFn.get() == 0)
#endif  // !MS2_GMS2
        return;
    ATL::CAtlList<MS2Ptr<AdditionalCli> > list(10);
    for (POSITION pos = m_map.GetHeadPosition(); pos != 0; m_map.GetNext(pos))
    {
        MS2Ptr<AdditionalCli> sp = m_map.GetValueAt(pos);
        if (!sp->m_bEnabled)
            continue;
        if (!sp->FUN_14096d050())
            continue;
        if (sp->GetLevelData()->m_specialEffect /*GMS2 m_prop.m_specialEffect*/.m_eType != pCtx->m_nKind)
            continue;
        if (sp->GetLevelData()->m_specialEffect /*GMS2 m_prop.m_specialEffect*/.m_fProbability < FUN_140768090())
            continue;
        pCtx->m_pParam = sp->GetLevelData()->m_specialEffect /*GMS2 m_prop.m_specialEffect*/.m_xml;

#ifdef MS2_GMS2
        pCtx->m_spAdditional = sp;
#endif  // MS2_GMS2
        if (!spFn->vfunc_1(pCtx))
            continue;
        pCtx->m_n30++;
    }
}

// @0x1409725d0
void AdditionalCliList::SetDirty()
{
    m_bDirty = 1;
}

// @0x1409725f0
void AdditionalCliList::FUN_1409725f0(ATL::CAtlList<MS2Ptr<AdditionalCli> >& list)
{
    for (POSITION pos = m_map.GetHeadPosition(); pos != 0; m_map.GetNext(pos))
    {
        MS2Ptr<AdditionalCli> sp = m_map.GetValueAt(pos);
        if (sp)
            list.AddTail(sp);
    }
}

// @0x140972690
MS2Ptr<AdditionalCli> AdditionalCliList::GetShield()
{
    return m_spShield;
}

// @0x1409726e0
int AdditionalCliList::FUN_1409726e0(unsigned nSuperArmor, ApplyFieldType eField)
{
    if (!nSuperArmor)
        return 0;
    if (!eField)
        return 1;
    int bField = CFieldData::FUN_1403744a0(WorldService::GetInstance()->GetFieldId());
    return (eField == 2) == bField;
}

// @0x140972770
void AdditionalCliList::FUN_140972770()
{
    if (IsOwnerPortraitPC())
        return;
#ifndef MS2_GMS2
    if ((IsOwnerMyPC() || IsOwnerPC()) && m_pOwner->IsDead())
        return;
#else   // MS2_GMS2
    if ((IsOwnerMyPC() || IsOwnerPC()) && (m_pOwner->IsDeadState() != 0 || m_pOwner->FUN_140bac4d0() != 0))
        return;
#endif  // !MS2_GMS2
    float fAlpha = ComputeAlphaBlending();
    if (fAlpha != m_fAlpha)
    {
        m_fAlpha = fAlpha;
        if (IsNearlyEqual(m_fAlpha, 0.0f))
            m_pOwner->AddHideReason(3);
        else
        {
            CEffectService::GetInstance()->RemoveTracked(m_pOwner->GetEntityID());
            m_pOwner->RemoveHideReason(3);
            m_pOwner->vfunc_42(fAlpha, true);
        }
    }
}

// @0x1409728b0
void AdditionalCliList::UpdateEffects()
{
    ATL::CAtlList<MS2Ptr<AdditionalCli> > list(10);
    for (POSITION pos = m_map.GetHeadPosition(); pos != 0; m_map.GetNext(pos))
    {
        MS2Ptr<AdditionalCli>& sp = m_map.GetValueAt(pos);
        sp->Update();
        if (sp->m_b44)
            list.AddTail(sp);
    }
    for (POSITION pos = list.GetHeadPosition(); pos != 0; list.GetNext(pos))
    {
        MS2Ptr<AdditionalCli> sp = list.GetAt(pos);
        Remove(sp->GetKey(), sp->m_nCasterId);
    }
}

// @0x140972a00
#ifndef MS2_GMS2
void AdditionalCliList::FUN_140972a00()
{
    ResetSums();
    for (POSITION pos = m_map.GetHeadPosition(); pos != 0; m_map.GetNext(pos))
    {
        MS2Ptr<AdditionalCli> sp = m_map.GetValueAt(pos);
        if (!sp->m_bEnabled)
            continue;
        if (sp->m_bSuspended)
            continue;
        if (!IsNearlyEqual(sp->GetLevelData()->m_motion.m_fAlphaBlending, 1.0f))
            m_motion.m_fAlphaBlending = sp->GetLevelData()->m_motion.m_fAlphaBlending;
        if (sp->GetLevelData()->m_motion.m_nHide)
            m_motion.m_nHide = 1;
        if (sp->GetLevelData()->m_motion.m_nNoFly)
            m_motion.m_nNoFly = 1;
        if (sp->GetLevelData()->m_nInvincible)
            m_nInvincible = sp->GetLevelData()->m_nInvincible;
        unsigned nArmor = sp->GetLevelData()->m_motion.m_nSuperArmor;
        if (FUN_1409726e0(nArmor, sp->GetLevelData()->m_motion.m_eSuperArmorApplyFieldType) &&
            nArmor > m_motion.m_nSuperArmor)
            m_motion.m_nSuperArmor = nArmor;
        if (sp->GetLevelData()->m_bPvpOnOff)
            m_bPvpOnOff = true;
        int nPitch = sp->GetLevelData()->m_motion.m_nSoundPitch;
        if (nPitch)
            m_motion.m_nSoundPitch = nPitch;
        unsigned nDisable = sp->GetLevelData()->m_motion.m_nSkillUseDisable;
        if (nDisable)
            m_motion.m_nSkillUseDisable |= nDisable;
        const std::set<unsigned>& ids = sp->GetLevelData()->m_motion.m_setSkillUseDisableIDs;
        if (!ids.empty())
            m_motion.m_setSkillUseDisableIDs.insert(ids.begin(), ids.end());
        if (sp->GetLevelData()->m_ui.m_bInfinitySP)
            m_bInfinitySP = true;
        if (sp->GetLevelData()->m_motion.m_nConfusionMove)
            m_motion.m_nConfusionMove = 1;
        if (sp->GetLevelData()->m_nForceApplyTarget)
            m_nForceApplyTarget |= sp->GetLevelData()->m_nForceApplyTarget;
        if (0.0f < sp->GetLevelData()->m_motion.m_fFixedZRotation)
            m_motion.m_fFixedZRotation = sp->GetLevelData()->m_motion.m_fFixedZRotation;
        if (sp->GetLevelData()->m_bDisableRevivalHere)
            m_bDisableRevivalHere = true;
        m_status.m_nDeathResistanceHP = m_status.m_nDeathResistanceHP > sp->GetLevelData()->m_status.m_nDeathResistanceHP
                                            ? m_status.m_nDeathResistanceHP
                                            : sp->GetLevelData()->m_status.m_nDeathResistanceHP;
        if (sp->GetLevelData()->m_nItemSlotDisable)
            m_nItemSlotDisable = sp->GetLevelData()->m_nItemSlotDisable;
        if (sp->FUN_14096d050())
        {
            for (auto v : sp->GetLevelData()->m_status.m_mapSA)
                m_status.m_mapSA[v.first] += v.second * sp->m_nOverlapCount;
            m_consume.m_fHpRate += sp->GetLevelData()->m_consume.m_fHpRate * (float)sp->m_nOverlapCount;
            m_consume.m_fSpRate += sp->GetLevelData()->m_consume.m_fSpRate * (float)sp->m_nOverlapCount;
            m_consume.m_fSpConsumeChangeHpRate +=
                sp->GetLevelData()->m_consume.m_fSpConsumeChangeHpRate * (float)sp->m_nOverlapCount;
            m_status.m_fResWapR += sp->GetLevelData()->m_status.m_fResWapR * (float)sp->m_nOverlapCount;
            m_status.m_fResBapR += sp->GetLevelData()->m_status.m_fResBapR * (float)sp->m_nOverlapCount;
            m_status.m_fResCadR += sp->GetLevelData()->m_status.m_fResCadR * (float)sp->m_nOverlapCount;
            m_status.m_fResAtpR += sp->GetLevelData()->m_status.m_fResAtpR * (float)sp->m_nOverlapCount;
            m_status.m_fResEvpR += sp->GetLevelData()->m_status.m_fResEvpR * (float)sp->m_nOverlapCount;
            m_status.m_fResPenR += sp->GetLevelData()->m_status.m_fResPenR * (float)sp->m_nOverlapCount;
        }
    }
    m_bDirty = 0;
    if (MyPC* pMy = GetOwnerMyPC())
        reinterpret_cast<CEquipment*>(pMy->GetEquipment())->FUN_1411e7660();
}
#else   // MS2_GMS2
// @gms 0x140507c00 ?FUN_140972a00@AdditionalCliList@@QEAAXXZ
void AdditionalCliList::FUN_140972a00()
{
    std::map<unsigned, unsigned short> mapOldSkillLevel = m_mapUpgradeSkillLevel;
    AdditionalProperties::Clear();
    for (POSITION pos = m_map.GetHeadPosition(); pos != 0; m_map.GetNext(pos))
    {
        MS2Ptr<AdditionalCli> sp = m_map.GetValueAt(pos);
        if (!sp->m_bEnabled)
            continue;
        if (sp->m_bSuspended)
            continue;
        AdditionalLevelData* pLevel = sp->m_spLevel.get();
        if (!IsNearlyEqual(pLevel->m_prop.m_motion.m_fAlphaBlending, 1.0f))
            m_motion.m_fAlphaBlending = pLevel->m_prop.m_motion.m_fAlphaBlending;
        if (pLevel->m_prop.m_motion.m_nHide)
            m_motion.m_nHide = 1;
        if (pLevel->m_prop.m_motion.m_nNoFly)
            m_motion.m_nNoFly = 1;
        if (pLevel->m_prop.m_defensive.m_nInvincible)
            m_defensive.m_nInvincible = pLevel->m_prop.m_defensive.m_nInvincible;
        unsigned nArmor = pLevel->m_prop.m_motion.m_nSuperArmor;
        if (FUN_1409726e0(nArmor, pLevel->m_prop.m_motion.m_eSuperArmorApplyFieldType) && nArmor > m_motion.m_nSuperArmor)
            m_motion.m_nSuperArmor = nArmor;
        if (pLevel->m_prop.m_bPvpOnOff)
            m_bPvpOnOff = 1;
        if (pLevel->m_prop.m_motion.m_nSoundPitch)
            m_motion.m_nSoundPitch = pLevel->m_prop.m_motion.m_nSoundPitch;
        if (pLevel->m_prop.m_motion.m_nSkillUseDisable)
            m_motion.m_nSkillUseDisable |= pLevel->m_prop.m_motion.m_nSkillUseDisable;
        if (!pLevel->m_prop.m_motion.m_setSkillUseDisableIDs.empty())
            m_motion.m_setSkillUseDisableIDs.insert(pLevel->m_prop.m_motion.m_setSkillUseDisableIDs.begin(),
                                                    pLevel->m_prop.m_motion.m_setSkillUseDisableIDs.end());
        if (pLevel->m_prop.m_ui.m_bInfinitySP)
            m_ui.m_bInfinitySP = 1;
        if (pLevel->m_prop.m_motion.m_nConfusionMove)
            m_motion.m_nConfusionMove = 1;
        if (pLevel->m_prop.m_nForceApplyTarget)
            m_nForceApplyTarget |= pLevel->m_prop.m_nForceApplyTarget;
        if (pLevel->m_prop.m_motion.m_bUseFixedZRotation)
        {
            m_motion.m_bUseFixedZRotation = pLevel->m_prop.m_motion.m_bUseFixedZRotation;
            m_motion.m_fFixedZRotation = pLevel->m_prop.m_motion.m_fFixedZRotation;
        }
        if (pLevel->m_prop.m_bDisableRevivalHere)
            m_bDisableRevivalHere = 1;
        __int64 nResistance = m_status.m_nDeathResistanceHP;
        m_status.m_nDeathResistanceHP = max(nResistance, pLevel->m_prop.m_status.m_nDeathResistanceHP);
        for (int i = 0; i < 20; ++i)
        {
            if (pLevel->m_prop.m_aItemSlotDisable[i])
                m_aItemSlotDisable[i] = 1;
        }
        if (sp->FUN_14096d050())
        {
            const AdditionalProperties& kLevel = pLevel->m_prop;
            for (int i = 0; i < 0xb4; ++i)
            {
                m_status.m_saValue[i] += kLevel.m_status.m_saValue[i] * static_cast<float>(sp->m_nOverlapCount);
                m_status.m_saRate[i] += kLevel.m_status.m_saRate[i] * static_cast<float>(sp->m_nOverlapCount);
            }
            // the damage reductions are kept as the rates of two special abilities; set, not added
            m_status.m_saRate[0xb1] = kLevel.m_offensive.m_fPapDamageR * static_cast<float>(sp->m_nOverlapCount);
            m_status.m_saRate[0xb2] = kLevel.m_offensive.m_fMapDamageR * static_cast<float>(sp->m_nOverlapCount);
            for (int i = 0; i < 0x23; ++i)
            {
                m_status.m_statValue[i] += kLevel.m_status.m_statValue[i] * sp->m_nOverlapCount;
                m_status.m_statRate[i] += kLevel.m_status.m_statRate[i] * static_cast<float>(sp->m_nOverlapCount);
            }
            m_consume.m_fHpRate += kLevel.m_consume.m_fHpRate * static_cast<float>(sp->m_nOverlapCount);
            m_consume.m_fSpRate += kLevel.m_consume.m_fSpRate * static_cast<float>(sp->m_nOverlapCount);
            m_consume.m_fSpConsumeChangeHpRate +=
                kLevel.m_consume.m_fSpConsumeChangeHpRate * static_cast<float>(sp->m_nOverlapCount);
            m_status.m_fResWapR += kLevel.m_status.m_fResWapR * static_cast<float>(sp->m_nOverlapCount);
            m_status.m_fResBapR += kLevel.m_status.m_fResBapR * static_cast<float>(sp->m_nOverlapCount);
            m_status.m_fResCadR += kLevel.m_status.m_fResCadR * static_cast<float>(sp->m_nOverlapCount);
            m_status.m_fResAtpR += kLevel.m_status.m_fResAtpR * static_cast<float>(sp->m_nOverlapCount);
            m_status.m_fResEvpR += kLevel.m_status.m_fResEvpR * static_cast<float>(sp->m_nOverlapCount);
            m_status.m_fResPenR += kLevel.m_status.m_fResPenR * static_cast<float>(sp->m_nOverlapCount);
            m_status.m_fResAspR += kLevel.m_status.m_fResAspR * static_cast<float>(sp->m_nOverlapCount);
        }
        // not behind the test above, which is always true for a switched-on effect with data
        for each (std::pair<unsigned, unsigned short> kv in pLevel->m_prop.m_mapUpgradeSkillLevel)
        {
            m_mapUpgradeSkillLevel[kv.first] += pLevel->m_prop.m_mapUpgradeSkillLevel[kv.first];
        }
    }
    m_bDirty = 0;
    if (MyPC* pMy = GetOwnerMyPC())
    {
        reinterpret_cast<CEquipment*>(pMy->GetEquipment())->FUN_1411e7660();
        if (mapOldSkillLevel != m_mapUpgradeSkillLevel)
            TSingleton<UIStatusEventDispatcher>::GetInstance()->NotifyStatusChanged(0xf, 0);
    }
}
#endif  // !MS2_GMS2

// @0x1409733f0
void AdditionalCliList::UpdateSoundPitch()
{
    if (IsOwnerPortraitPC())
        return;
    if (m_pOwner->GetSoundPitch() != m_motion.m_nSoundPitch)
        m_pOwner->SetSoundPitch(m_motion.m_nSoundPitch);
}

// @0x140973450
void AdditionalCliList::UpdateSkillUseDisable()
{
    if (IsOwnerPortraitPC())
        return;
    if (m_motion.m_nSkillUseDisable != m_nSkillUseDisable)
    {
        m_nSkillUseDisable = m_motion.m_nSkillUseDisable;
        FUN_1419f37f0(5);
    }
}

// @0x1409734b0
void AdditionalCliList::UpdateInfinitySP()
{
    if (IsOwnerMyPC())
    {
        if (UIMainPlayerInfo* pInfo = FindMainPlayerInfo(20063))
            pInfo->SetInfinity(m_bInfinitySP /*GMS2 m_ui.m_bInfinitySP*/ == 0, 0);
    }
}

#ifndef MS2_GMS2
// @0x140973520
void AdditionalCliList::ResetSums()
{
    m_status.Clear();
    m_motion.Clear();
    m_consume.Clear();
    m_bPvpOnOff = false;
    m_bDisableRevivalHere = false;
    m_nItemSlotDisable = 0;
    m_nForceApplyTarget = 0;
    m_bInfinitySP = false;
    m_nInvincible = 0;
}
#endif  // !MS2_GMS2

// @0x1409735c0
bool AdditionalCliList::IsOwnerMyPC()
{
    return efd::DynamicCast<MyPC>(m_pOwner) ? 1 : 0;
}

// @0x140973600
bool AdditionalCliList::IsOwnerPC()
{
    return efd::DynamicCast<PC>(m_pOwner) ? 1 : 0;
}

// @0x140973640
bool AdditionalCliList::IsOwnerPortraitPC()
{
    return efd::DynamicCast<PortraitPC>(m_pOwner) ? 1 : 0;
}

// @0x140973680
bool AdditionalCliList::FUN_140973680(MS2Ptr<AdditionalCli> sp)
{
    if (IsOwnerPortraitPC())
        return false;
    if (PC* pPC = efd::DynamicCast<PC>(m_pOwner))
    {
        if (WorldService::GetInstance()->GetFieldData()->GetPkMode())
            return true;
        if (WorldService::GetInstance()->GetFieldData()->m_nMapType == 3)
            return true;
        if (reinterpret_cast<CPvPInfo*>(pPC->GetPvPInfo().operator->())->HasPoint())
            return true;
    }
    if (CNpc* pNpc = efd::DynamicCast<CNpc>(m_pOwner))
    {
        if (((class CNpc*)(class PCBase*)(pNpc))->IsBoss())
            return true;
        if (sp && sp->GetLevelData()->GetParent()->GetCategory() == 9)
            return true;
    }
    return false;
}

// @0x140973920
MyPC* AdditionalCliList::GetOwnerMyPC()
{
    return efd::DynamicCast<MyPC>(m_pOwner);
}

// @0x140973950
void AdditionalCliList::AddBuffUI(MS2Ptr<AdditionalCli> sp)
{
#ifndef MS2_GMS2
    bool bMe = IsUpperTargetId(sp->m_nCasterId);
    if (sp->GetLevelData()->m_ui.FUN_1401927c0(bMe))
#else   // MS2_GMS2
    if (sp->GetLevelData()->m_prop.m_ui.m_eIconOnOff != 0)
#endif  // !MS2_GMS2
    {
        if (IsOwnerMyPC())
        {
            UIMainPlayerInfo* pInfo = FindMainPlayerInfo(20063);
            if (pInfo)
                pInfo->AddBuffEffect(sp);
        }
        else if (FUN_140973680(sp))
        {
            UIUpperHpBar* pBar = Unk_AcFindUI<UIUpperHpBar>((eUIClassID)20029);
            if (pBar)
                pBar->AddBuff(sp);
            UINpcDuelHPBarDialog* pDuel = Unk_AcFindUI<UINpcDuelHPBarDialog>((eUIClassID)20322);
            if (pDuel)
                pDuel->AddBuffEffect(sp);
        }
    }
    if (!IsOwnerPortraitPC())
    {
        if (sp->GetLevelData()->m_ui /*GMS2 m_prop.m_ui*/.m_bIconBalloonOnOff)
        {
            MS2Ptr<Unk_PCBaseComp_a98> spBalloon = m_pOwner->vfunc_84();
            if (spBalloon.get())
                spBalloon->FUN_14128ecf0(sp->GetKey(), CString(sp->GetLevelData()->m_ui /*GMS2 m_prop.m_ui*/.m_strIcon),
                                         sp->GetRemainTicks());
        }
    }
    if (sp->GetLevelData()->m_shield /*GMS2 m_prop.m_shield*/.m_fHpByTargetMaxHP > 0.0f || sp->GetLevelData()->m_shield /*GMS2 m_prop.m_shield*/.m_nHpValue > 0)
#ifndef MS2_GMS2
        m_pOwner->UpdateShieldBar((int)sp->m_nShieldValue, true);
#else   // MS2_GMS2
    {
        if (TSingleton<CFeatureManager>::GetInstance()->IsFeatureEnabled(0xf8) == true)
            m_pOwner->UpdateShieldBar((int)sp->m_nShieldValue, true);
    }
#endif  // !MS2_GMS2
}

// @0x140973cc0
void AdditionalCliList::RemoveBuffUI(MS2Ptr<AdditionalCli> sp)
{
    if (IsOwnerMyPC())
    {
        UIMainPlayerInfo* pInfo = FindMainPlayerInfo(20063);
        if (pInfo)
            pInfo->RemoveBuffEffect(sp->GetKey());
    }
    else if (FUN_140973680(sp))
    {
        UIUpperHpBar* pBar = Unk_AcFindUI<UIUpperHpBar>((eUIClassID)20029);
        if (pBar)
            pBar->RemoveBuff(m_pOwner, sp->GetKey());
        UINpcDuelHPBarDialog* pDuel = Unk_AcFindUI<UINpcDuelHPBarDialog>((eUIClassID)20322);
        if (pDuel)
            pDuel->RemoveBuffEffect(sp->GetKey());
    }
    if (sp->GetLevelData()->m_ui /*GMS2 m_prop.m_ui*/.m_bIconBalloonOnOff)
    {
        MS2Ptr<Unk_PCBaseComp_a98> spBalloon = m_pOwner->vfunc_84();
        if (spBalloon.get())
            spBalloon->FUN_14128edb0(sp->GetKey());
    }
    if (sp->GetLevelData()->m_shield /*GMS2 m_prop.m_shield*/.m_fHpByTargetMaxHP > 0.0f || sp->GetLevelData()->m_shield /*GMS2 m_prop.m_shield*/.m_nHpValue > 0)
    {
        MS2Ptr<Unk_PCBaseComp_a68> spBar = m_pOwner->vfunc_81();
        if (spBar.get())
            spBar->vfunc_3();
    }
}

// @0x140973f40
void AdditionalCliList::OnPCBangEffectAdded(MS2Ptr<AdditionalCli> sp)
{
    if (!IsOwnerMyPC())
        return;
    PC* pLocal = static_cast<PC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (sp->GetId() == *GetClientConstants()->PCBangAdditionalEffectID.Get())
    {
        pLocal->ClearPCBangFlags();
        if (sp->GetLevelData())
        {
#ifndef MS2_GMS2
            if (sp->GetLevelData()->HasSA((SAType)1))
                pLocal->FUN_141658f70((unsigned char)*GetClientConstants()->PCBangAdditionalEffectExp.Get());
            if (sp->GetLevelData()->HasSA((SAType)2))
                pLocal->FUN_141658f70((unsigned char)*GetClientConstants()->PCBangAdditionalEffectMeso.Get());
#else   // MS2_GMS2
            if (0.0f != sp->GetLevelData()->m_prop.m_status.m_saRate[1])
                pLocal->FUN_141658f70((unsigned char)*GetClientConstants()->PCBangAdditionalEffectExp.Get());
            if (0.0f != sp->GetLevelData()->m_prop.m_status.m_saRate[2])
                pLocal->FUN_141658f70((unsigned char)*GetClientConstants()->PCBangAdditionalEffectMeso.Get());
#endif  // !MS2_GMS2
        }
    }
}

// @0x140974090
void AdditionalCliList::OnPCBangEffectRemoved(MS2Ptr<AdditionalCli> sp)
{
    if (!IsOwnerMyPC())
        return;
    PC* pLocal = static_cast<PC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (sp->GetId() == *GetClientConstants()->PCBangAdditionalEffectID.Get())
        pLocal->ClearPCBangFlags();
}

// @0x140974130
void AdditionalCliList::FUN_140974130(MS2Ptr<AdditionalCli> sp)
{
    if (!IsOwnerMyPC())
        return;
    PC* pLocal = static_cast<PC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (!pLocal)
        return;
    if (sp->GetLevelData()->m_nEventBuffType /*GMS2 m_prop.m_nEventBuffType*/ == 3)
    {
        efd::SmartPointer<Ridee> spRidee(m_pOwner->GetRidee());
        if (static_cast<bool>(spRidee) && spRidee->FUN_141675ed0())
            PCBase::FUN_141677f40(spRidee.operator->());
    }
}

// ---- COMDATs ----

// @0x1409755e0
SAInvokeEffectStat::SAInvokeEffectStat()
{
}

// @0x140975870
SAInvokeEffectStat::~SAInvokeEffectStat()
{
    m_18.RemoveAll();
}
