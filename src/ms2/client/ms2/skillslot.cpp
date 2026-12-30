// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). SkillSlot and SkillSlotBag (the quick slot / skill window
// slots) and the CSkillSystem of the local player (cooldown table, skill sets, skill cast requests).
// MS2-UNIT: ?\skillslot.cpp
// MS2-RANGE: 0x14175c840-0x14176f2a0 .text$mn
// MS2-RANGE: 0x140100bf0-0x140101560 .text$di
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??__E?ms_ClassInfo@SkillSlot@@2VClassInfo@efd@@B@@YAXXZ 0x140100bf0 ; prop
// MS2-PIN: ??__Es_strDisableDrag@@YAXXZ 0x140100c10 ; unique
// MS2-PIN: ??__Es_strDropShadowDisable@@YAXXZ 0x140100c40 ; unique
// MS2-PIN: ??__Es_strGrayColor@@YAXXZ 0x140100c70 ; unique
// MS2-PIN: ??__Es_strIconPath@@YAXXZ 0x140100ca0 ; unique
// MS2-PIN: ??__Es_strItemCount@@YAXXZ 0x140100cd0 ; unique
// MS2-PIN: ??__Es_strItemGrade@@YAXXZ 0x140100d00 ; unique
// MS2-PIN: ??__Es_strItemLock@@YAXXZ 0x140100d30 ; unique
// MS2-PIN: ??__Es_strItemPcBang@@YAXXZ 0x140100d60 ; unique
// MS2-PIN: ??__Es_strItemPet@@YAXXZ 0x140100d90 ; unique
// MS2-PIN: ??__Es_strItemVIP@@YAXXZ 0x140100dc0 ; unique
// MS2-PIN: ??__Es_strItemPetRank@@YAXXZ 0x140100df0 ; unique
// MS2-PIN: ??__Es_strRechargeRemainCount@@YAXXZ 0x140100e20 ; unique
// MS2-PIN: ??__Es_strShortcutKey@@YAXXZ 0x140100e50 ; unique
// MS2-PIN: ??__Es_strUgcTag@@YAXXZ 0x140100e80 ; unique
// MS2-PIN: ??__Es_strSortTypeNames@@YAXXZ 0x140100eb0 ; unique
// MS2-PIN: ??__Es_strSkill@@YAXXZ 0x140100f70 ; unique
// MS2-PIN: ??__Es_strStun@@YAXXZ 0x140100fa0 ; unique
// MS2-PIN: ??__Es_unk1402a9d70@@YAXXZ 0x140100fd0 ; unique
// MS2-PIN: ??__Es_strButtonClickA@@YAXXZ 0x140101020 ; unique
// MS2-PIN: ??__Es_strButtonClickB@@YAXXZ 0x140101050 ; unique
// MS2-PIN: ??__Es_strSortTypeNames2@@YAXXZ 0x1401010a0 ; unique
// MS2-PIN: ??__Es_strSkill2@@YAXXZ 0x140101160 ; unique
// MS2-PIN: ??__Es_strStun2@@YAXXZ 0x140101190 ; unique
// MS2-PIN: ??__Es_unk1402a9d70_2@@YAXXZ 0x1401011c0 ; unique
// MS2-PIN: ??__Es_strSortTypeNames3@@YAXXZ 0x140101210 ; unique
// MS2-PIN: ??__Es_strSkill3@@YAXXZ 0x1401012d0 ; unique
// MS2-PIN: ??__Es_strStun3@@YAXXZ 0x140101300 ; unique
// MS2-PIN: ??__Es_unk1402a9d70_3@@YAXXZ 0x140101330 ; unique
// MS2-PIN: ??__EDAT_143aea1b8@@YAXXZ 0x140101380 ; unique
// MS2-PIN: ??__EDAT_143aea1c8@@YAXXZ 0x1401013b0 ; unique
// MS2-PIN: ??__EDAT_143aea1c0@@YAXXZ 0x1401013e0 ; unique
// MS2-PIN: ??__EDAT_143aea1d0@@YAXXZ 0x140101410 ; unique
// MS2-PIN: ??__EDAT_143aea1d8@@YAXXZ 0x140101440 ; unique
// MS2-PIN: ??__EDAT_143aea1e0@@YAXXZ 0x140101470 ; unique
// MS2-PIN: ??__Es_strSortTypeNames4@@YAXXZ 0x1401014a0 ; unique
// MS2-PIN: ??8?$MS2Ptr@VCSkillSet@@@@QEBA_NPEAVCSkillSet@@@Z 0x1417624d0 ; unique
// MS2-PIN: ?GetClassDesc@SkillSlot@@UEBAPEBVClassInfo@efd@@XZ 0x141762740 ; unique
// MS2-PIN: ?TypeCast@SkillSlot@@UEBA_NIPEAPEAX@Z 0x141763350 ; unique
// MS2-PIN: ?TypeCast@SkillSlot@@UEBA_NIPEAPEBX@Z 0x1417633a0 ; unique
// MS2-PIN: ??_ESkillSlotBag@@WII@EAAPEAXI@Z 0x141763cfc ; unique
// MS2-PIN: ??_GSkillSlotBag@@UEAAPEAXI@Z 0x141763d10 ; unique
// MS2-PIN: ?GetClassDesc@SkillSlotBag@@UEBAPEBVClassInfo@efd@@XZ 0x141763d70 ; unique
// MS2-PIN: ?TypeCast@SkillSlotBag@@UEBA_NIPEAPEAX@Z 0x141763de0 ; unique
// MS2-PIN: ?TypeCast@SkillSlotBag@@UEBA_NIPEAPEBX@Z 0x141763e30 ; unique
// MS2-PIN: memmove_s 0x141763e80 ; unique
// MS2-PIN: ??$Unk_SocketFormat@IH@@YA?AV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@PEBDAEBIAEBH@Z 0x14176bb90 ; unique
// MS2-PIN: ??$_Emplace_back_with_unused_capacity@AEBV?$MS2Ptr@VstEmotion@CSkillSystem@@@@@?$vector@V?$MS2Ptr@VstEmotion@CSkillSystem@@@@V?$allocator@V?$MS2Ptr@VstEmotion@CSkillSystem@@@@@std@@@std@@AEAAXAEBV?$MS2Ptr@VstEmotion@CSkillSystem@@@@@Z 0x14176c010 ; unique
// MS2-PIN: ??$_Emplace_reallocate@AEBV?$MS2Ptr@VstEmotion@CSkillSystem@@@@@?$vector@V?$MS2Ptr@VstEmotion@CSkillSystem@@@@V?$allocator@V?$MS2Ptr@VstEmotion@CSkillSystem@@@@@std@@@std@@QEAAPEAV?$MS2Ptr@VstEmotion@CSkillSystem@@@@QEAV2@AEBV2@@Z 0x14176c0d0 ; unique
// MS2-PIN: ??$construct@V?$MS2Ptr@VstEmotion@CSkillSystem@@@@AEAV1@@?$_Default_allocator_traits@V?$allocator@V?$MS2Ptr@VstEmotion@CSkillSystem@@@@@std@@@std@@SAXAEAV?$allocator@V?$MS2Ptr@VstEmotion@CSkillSystem@@@@@1@QEAV?$MS2Ptr@VstEmotion@CSkillSystem@@@@AEAV3@@Z 0x14176c6f0 ; unique
// MS2-PIN: ??$construct@V?$MS2Ptr@VstEmotion@CSkillSystem@@@@AEBV1@@?$_Default_allocator_traits@V?$allocator@V?$MS2Ptr@VstEmotion@CSkillSystem@@@@@std@@@std@@SAXAEAV?$allocator@V?$MS2Ptr@VstEmotion@CSkillSystem@@@@@1@QEAV?$MS2Ptr@VstEmotion@CSkillSystem@@@@AEBV3@@Z 0x14176c740 ; prop
// MS2-PIN: ??$construct@V?$MS2Ptr@VstEmotion@CSkillSystem@@@@V1@@?$_Default_allocator_traits@V?$allocator@V?$MS2Ptr@VstEmotion@CSkillSystem@@@@@std@@@std@@SAXAEAV?$allocator@V?$MS2Ptr@VstEmotion@CSkillSystem@@@@@1@QEAV?$MS2Ptr@VstEmotion@CSkillSystem@@@@$$QEAV3@@Z 0x14176c790 ; unique
// MS2-PIN: ??$emplace_back@AEBV?$MS2Ptr@VstEmotion@CSkillSystem@@@@@?$vector@V?$MS2Ptr@VstEmotion@CSkillSystem@@@@V?$allocator@V?$MS2Ptr@VstEmotion@CSkillSystem@@@@@std@@@std@@QEAAXAEBV?$MS2Ptr@VstEmotion@CSkillSystem@@@@@Z 0x14176c800 ; unique
// MS2-PIN: ??0?$MS2Ptr@VCSkillRecord@@@@QEAA@$$T@Z 0x14176ca00 ; unique
// MS2-PIN: ??0?$MS2Ptr@VSkillLevelData@@@@QEAA@$$T@Z 0x14176ca60 ; unique
// MS2-PIN: ??0?$MS2Ptr@VstEmotion@CSkillSystem@@@@QEAA@$$T@Z 0x14176ca80 ; prop
// MS2-PIN: ??8?$MS2Ptr@VCSkillCompactControlConfig@@@@QEBA_NPEAVCSkillCompactControlConfig@@@Z 0x14176ce10 ; unique
// MS2-PIN: ??8?$MS2Ptr@VstEmotion@CSkillSystem@@@@QEBA_NPEAVstEmotion@CSkillSystem@@@Z 0x14176ce90 ; order
// MS2-PIN: ??C?$MS2Ptr@VSkillData@@@@QEBAPEAVSkillData@@XZ 0x14176cf50 ; unique
// MS2-PIN: ?_Change_array@?$vector@V?$MS2Ptr@VstEmotion@CSkillSystem@@@@V?$allocator@V?$MS2Ptr@VstEmotion@CSkillSystem@@@@@std@@@std@@AEAAXQEAV?$MS2Ptr@VstEmotion@CSkillSystem@@@@_K1@Z 0x14176ea70 ; unique
// MS2-PIN: ?_Myend@?$_Vector_alloc@U?$_Vec_base_types@V?$MS2Ptr@VstEmotion@CSkillSystem@@@@V?$allocator@V?$MS2Ptr@VstEmotion@CSkillSystem@@@@@std@@@std@@@std@@QEAAAEAPEAV?$MS2Ptr@VstEmotion@CSkillSystem@@@@XZ 0x14176ecd0 ; unique
// MS2-PIN: ?_Tidy@?$vector@V?$MS2Ptr@VstEmotion@CSkillSystem@@@@V?$allocator@V?$MS2Ptr@VstEmotion@CSkillSystem@@@@@std@@@std@@AEAAXXZ 0x14176ee70 ; unique
// MS2-PINS-END tplpin
// MS2-PIN: ?_Unchecked_begin@?$vector@V?$MS2Ptr@VstEmotion@CSkillSystem@@@@V?$allocator@V?$MS2Ptr@VstEmotion@CSkillSystem@@@@@std@@@std@@QEAAPEAV?$MS2Ptr@VstEmotion@CSkillSystem@@@@XZ 0x14176f020 ; hand
// MS2-PIN: ?_Unchecked_end@?$vector@V?$MS2Ptr@VstEmotion@CSkillSystem@@@@V?$allocator@V?$MS2Ptr@VstEmotion@CSkillSystem@@@@@std@@@std@@QEAAPEAV?$MS2Ptr@VstEmotion@CSkillSystem@@@@XZ 0x14176f040 ; hand
// MS2-PIN: ??_7SkillSlot@@6BBindData@NotifyContext@@@ 0x142f61f60 ; hand: primary vftable
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\skillslot.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "skillslot.h"

#ifdef MS2_GMS2
#if MS2_GMS2_PART != 0   // the slot was a file of its own
#include "ms2/client/ms2/skillslotbag_gms2.h"
#else
class SkillSlotBag;
#endif
#endif  // MS2_GMS2
#include "ms2/ms2recover.h"
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/astooltip.h"
#include "ms2/placeholder/asslot.h"
#include "ms2/placeholder/asdata.h"
#include "ms2/placeholder/unk_1402a9d70.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/fittingdollpc.h"
#include "ms2/commonfiles/skilloverlapcompare.h"
#include "ms2/placeholder/chomeprivilege.h"
#include "ms2/client/ms2/mypc.h"
#include "ms2/client/ms2/bookslot.h"
#include "ms2/client/ms2/pcbase.h"
#include "ms2/client/ms2/inventory.h"
#include "ms2/client/ms2/skillrecord.h"
#include "ms2/commonfiles/skillconfig.h"
#include "ms2/placeholder/cmainsystem.h"
#include "ms2/placeholder/cspecialeffectctx.h"
#include "hook/ms2hook.h"
#include "ms2/ms2format.h"
#include "ms2/commonfiles/fielddata.h"
#include "ms2/client/ms2/fielddatacli.h"   // C3: CFieldDataCli (WorldService::FUN_141bd30a0)
#include "ms2/client/ms2/weaponactiontable.h"   // C3: CWeaponAction (PC::GetWeaponAction)
#include "ms2/client/ms2/ridee.h"
#include "ms2/commonfiles/skillactionadditional.h"
#include <efd/MemHint.h>
#include <efd/MemObject.h>

// ---- out-of-unit callees ----
class Unk_ItemEquipData : public CItemData { };          // CItem::FUN_140527840's record

extern Unk_Inventory g_143ab2a90;                       // the player's inventory
extern bool DAT_143ae9750;                                // the debug switch "SkillSlotNotFind"

// Unk_SsQuickEntry (the quick slot entry of a slot index, the saved shortcut): placeholder/ssquickentry.h.
#include "ms2/placeholder/ssquickentry.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/placeholder/cinputkeyhandler.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/placeholder/uiugceventdispatcher.h"
#include "ms2/client/ms2/additionalclilist.h"
#include "ms2/placeholder/ascript.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/client/ms2/skilldatatablecli.h"
#include "ms2/placeholder/uidialogeventdispatcher.h"
#include "ms2/commonfiles/itemlapensharddata.h"
#include "ms2/client/ms2/gameobjectcontroller.h"
#include "ms2/commonfiles/hideandseek.h"
#include "ms2/placeholder/clientconstants.h"
#include "ms2/commonfiles/timeutil.h"


#ifdef MS2_GMS2
// The image calls the assignment.
template <> inline __declspec(noinline) MS2Ptr<CSkill>& MS2Ptr<CSkill>::operator=(const MS2Ptr& o)
{
    o.AddRef();
    Release();
    m_p = o.m_p;
    return *this;
}
#endif  // MS2_GMS2
// The quick slot manager (0x1409331f0): the saved entries, the key bindings and the page.
class CSkillSet;
class Unk_PCBaseComp_b18;
// C3: unit-local view of CKeyTable (the quick slot manager; members as in ckeytable.h, which is not included so
// GetKeyTable keeps its Unk_SoundSink return).
class CKeyTable
{
public:
#ifndef MS2_GMS2
    int FUN_140a700b0();                                  // the current page
#else   // MS2_GMS2
    int FUN_140a700b0() { return m_nPage; }               // the current page
#endif  // !MS2_GMS2
    int SetKeyBindingAndSync(int nKey, int nType, __int64 nAction, int nSlot, int nPriority);
    int FindKeyByActionAndPriority(__int64 nAction, int nPriority);      // the key bound to the action, 0 = none
    int FindKeyByQuickSlot(unsigned nIndex, int nPriority);      // the key of a quick slot action
    CStringW GetKeyName(int nKey);                       // the key's display name
    __int64 GetQuickSlotItemUidByKey(unsigned nSlot);       // the item uid of the quick slot
    int GetQuickSlotItemIdByKey(unsigned nKey);             // the item id of the key's quick slot
    bool GetQuickSlotEntry(unsigned nSlot, Unk_SsQuickEntry& entry);   // a slot of the current page
    int FindQuickSlotBySkillAndItem(int nSkillId, int nItemId, __int64 nItemUid);
    void SetQuickSlotEntry(unsigned nSlot, const Unk_SsQuickEntry& entry);
    int IsShortKey(int nKey);
    void SaveKeySetting(CString strName);                   // save the skill set layout (keySetting_<name>.xml)
    void LoadKeySetting(CString strName);                   // load the skill set layout (keySetting_<name>.xml)
    void SendKeyTableMode7();                               // leave the skill set mode and save
    void ApplySkillSetToQuickSlots(MS2Ptr<CSkillSet> spSet);   // 0x14142e8c0, the set fills the quick slots

#ifdef MS2_GMS2
private:
    char m_pad0[0x1a8];
    int m_nPage;                                          // +0x1a8
#endif  // MS2_GMS2
};

class Unk_SoundSink* GetKeyTable();   // C3: was GetKeyTable

// The own player: the world's local player pointer.
class Unk_SsPc : public PC
{
public:
};
class Unk_SsSkillBook
{
public:
    virtual void v0();
    virtual MS2Ptr<SkillLevelData> vfunc_1(int nSkillId);   // 1 the learned level of a skill
    virtual bool /*GMS2 int*/ vfunc_2(int nSkillId);                     // 2 the skill is learned
};
class Unk_SsBuffs : public AdditionalCliList { };
//
//
//
//
//
//

unsigned int FUN_14092f4e0(int);   // C3: was FUN_14092f4e0
int FUN_14092f690(int nSkillId, int nItemId, __int64 nItemUid, int nPage, int nSlot);   // put an entry on a quick slot
int SendKeyTableMode5(int nSkillId, int nItemId, __int64 nItemUid, int nPage, int nSlot);   // the entry may be put on a quick slot
bool FUN_140930d70();                                     // the quick slots are synced to the server
void FUN_141275260(int nNotice, int a, int b);            // a system notice by id
void ShowSystemNotice(const CStringW& strText, int a, int b);   // a system notice
int PlaySystemSound(const CString& strSound, const CString& strArg);   // play a ui sound
CStringW GetStringCommonByKey(const CStringW& strKey);           // string table text
CStringW GetStringCommon(int nStringId);                    // string table text by id
bool FUN_140614800(const Scaleform::GFx::Value& fn);
MS2Ptr<AScript> FUN_140d019b0(MS2Ptr<AScript> spObj, const CString& strName);   // the AS function of an AS object
Scaleform::GFx::Value FUN_1422bb3c0(AScript* pFn);

MS2Ptr<CItemData> FUN_14053f870(int nItemId);               // the item data record of an item id
int FUN_141769320(MS2Ptr<CItemData> spData);              // the skill id of the item


class Unk_140166410* FUN_140166410();   // C3: was FUN_140166410
void* FUN_14025e7c0();   // C3: was FUN_14025e7c0
class Unk_SlotLapenTable* GetLapenshardTable();   // C3: was GetLapenshardTable

#include "ms2/placeholder/ichromamanager.h"  // C3: ChromaSDK::GetChromaManager

class Unk_SsInvSlot : public MS2DragSlot { };
class Unk_SsItemSlot : public MS2DragSlot { };
namespace NotifyContext { class BindData; }
class MS2DragSlot;
MS2DragSlot* AsDragSlot(NotifyContext::BindData* p);   // C3: the real def (displayslot.cpp), TypeCast(0x6200023)
class LapenshardSlot* FUN_140a6fef0(class DragSlot*);   // C3: was FUN_140a6fef0
bool NotifyCooldownStart(int nSkillId, unsigned __int64 nKey, Scaleform::GFx::Value* pValue);
bool NotifyCooldownEnd(int nSkillId, unsigned __int64 nKey, Scaleform::GFx::Value* pValue);
void AddCooldownKeys(ATL::CAtlArray<CString>* pArr, int nSkillId);
CString FUN_140719190(int n);
CString FUN_140719530(unsigned __int64 n);
bool FUN_14028d780(unsigned char n);
int GetItemRank(int nItemId);
void FUN_140d73bc0(int nNoticeId, int a, void* pListener, CStringW str);

// AScript as the function object: invoke with an ASArgList.
// The helpers below are members (rcx = the function object, rdx = the returned value).
class Unk_SsFn : public AScript
{
public:
    Scaleform::GFx::Value FUN_141761eb0(unsigned nElement, CString strIcon, int nGray, int nFlag);
    Scaleform::GFx::Value FUN_141761fc0(CString strIcon, int nGray, int nFlag);
    Scaleform::GFx::Value FUN_1417620b0(Scaleform::GFx::Value kArg);
    Scaleform::GFx::Value FUN_141762190(bool bShow, int nCount);
};
void FUN_1422bccb0(Scaleform::GFx::Value* pValue, int n);
void SetUInt(Scaleform::GFx::Value* pValue, unsigned n);
void SetString(Scaleform::GFx::Value* pValue, const char* sz);
void SetValue(Scaleform::GFx::Value* pValue, Scaleform::GFx::Value kValue);
void SetBoolean(Scaleform::GFx::Value* pValue, bool b);

class Unk_SsDragMgr
{
public:
    virtual void vfunc_0();
    virtual void vfunc_1();
    virtual void vfunc_2();
    virtual void vfunc_3(SkillSlot* pSlot);               // 3 a drag starts on the slot
    virtual void vfunc_4(SkillSlot* pSlot);               // 4 the drag ends on the slot
};

// Registry of named bags/slots (GFx bind data).
void* FUN_14208a860(unsigned __int64 nSize, unsigned nCategory);
void FUN_1419f37f0(unsigned int);   // C3: was FUN_1419f37f0

SkillSlot* FUN_141761e60(DragSlot* p);
BookSlot* FUN_141761e10(DragSlot* p);
SkillSlotBag* FUN_141763cb0(NotifyContext::BindData* p);

#ifndef MS2_GMS2
EE_IMPLEMENT_CONCRETE_CLASS_INFO(SkillSlot);
#else   // MS2_GMS2
#if MS2_GMS2_PART == 0
EE_IMPLEMENT_CONCRETE_CLASS_INFO(SkillSlot);
#endif
#endif  // !MS2_GMS2

#ifdef MS2_GMS2
static CString s_strSortTypeName[7] = { "None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd" };
static CString s_strSkillTag("skill");
static CString s_strStunTag("stun");
#endif  // MS2_GMS2

static CString s_strDisableDrag = "disableDrag";
static CString s_strDropShadowDisable = "dropShadowDisable";
static CString s_strGrayColor = "grayColor";
static CString s_strIconPath = "iconPath";
static CString s_strItemCount = "itemCount";
static CString s_strItemGrade = "itemGrade";
static CString s_strItemLock = "itemLock";
static CString s_strItemPcBang = "itemPcBang";
static CString s_strItemPet = "itemPet";
static CString s_strItemVIP = "itemVIP";
static CString s_strItemPetRank = "itemPetRank";
static CString s_strRechargeRemainCount = "rechargeRemainCount";
static CString s_strShortcutKey = "shortcutKey";
static CString s_strUgcTag = "ugctag";

// Header-defined statics (same in every obj that includes the shared item header).
#include "ms2/placeholder/header_statics_a.h"
#include "ms2/placeholder/cskillsettable.h"

#ifdef MS2_GMS2
// The image calls the assignment.
template <> inline __declspec(noinline) MS2Ptr<CSkillSet>& MS2Ptr<CSkillSet>::operator=(const MS2Ptr& o)
{
    o.AddRef();
    Release();
    m_p = o.m_p;
    return *this;
}
#endif  // MS2_GMS2
#include "ms2/commonfiles/jobsystem.h"
#include "ms2/client/ms2/lapenshardslot.h"
#include "ms2/client/ms2/invenslot.h"
#include "ms2/gfxui/notifyhandler.h"
#include "ms2/client/ms2/equipment.h"
#include "ms2/placeholder/uistatuseventdispatcher.h"
#include "ms2/commonfiles/skillcompactcontroltable.h"   // C3: CSkillCompactControlTable::GetJobSkills (was Unk_SsLapenSet)

#ifdef MS2_GMS2
#include "ms2/client/ms2/skill_gms2.h"
#include "ms2/commonfiles/skillattackdata.h"
// MS2_GMS2_LIB noinline ATL::CAtlMap<unsigned __int64, Unk_SkillCooltime>::RemoveAtPos
int IsSubtype2ItemId(int nItemId);                          // commonfiles/itemdata.cpp
#endif  // MS2_GMS2
class CItemData;   // C3: MS2Ptr<CItemData>::operator->

static CString s_strButtonClickA = "button_click";
static CString s_strButtonClickB = "button_click";

#ifndef MS2_GMS2
EE_IMPLEMENT_CONCRETE_CLASS_INFO(SkillSlotBag);
#else   // MS2_GMS2
#if MS2_GMS2_PART == 2
EE_IMPLEMENT_CONCRETE_CLASS_INFO(SkillSlotBag);
#endif
#endif  // !MS2_GMS2

// The second and third copies of the header statics.
static CString s_strSortTypeNames2[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static CString s_strSkill2 = "skill";
static CString s_strStun2 = "stun";
static Unk_1402a9d70 s_unk1402a9d70_2(17, 0.75f, 0.25f, 2.25f, 10);
static CString s_strSortTypeNames3[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static CString s_strSkill3 = "skill";
static CString s_strStun3 = "stun";
static Unk_1402a9d70 s_unk1402a9d70_3(17, 0.75f, 0.25f, 2.25f, 10);

// The skill error notices (the exe's objects at 0x143aea1b8..0x143aea1e0; the hook DLL binds them).
#ifndef MS2_HOOK_DLL
CString DAT_143aea1b8 = "notice_battle_failskill_incorect_weapon";
CString DAT_143aea1c8 = "system_notice_error_ep";
CString DAT_143aea1c0 = "system_notice_error_sp";
CString DAT_143aea1d0 = "system_notice_error_warningNotThisPlace";
CString DAT_143aea1d8 = "system_notice_error_warningWeapon";
CString DAT_143aea1e0 = "system_notice_error_warningNotThisTime";
#else
extern CString DAT_143aea1b8;
extern CString DAT_143aea1c8;
extern CString DAT_143aea1c0;
extern CString DAT_143aea1d0;
extern CString DAT_143aea1d8;
extern CString DAT_143aea1e0;
#endif
static CString s_strSortTypeNames4[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};

// @0x14175c840
SkillSlot::SkillSlot(const CString& strName, int nIndex, int nSkillId, int nItemId, __int64 nItemUid)
    : MS2DragSlot(strName, nIndex), m_nDisabled(0), m_nItemCount(0), m_nRecharge(0), m_bUsable(false), m_bCooling(false),
      m_nSkillId(nSkillId), m_nItemUid(nItemUid), m_nItemId(nItemId), m_bFixed(0), m_kKeys(10)
{
    int nKey0 = 0x493e3;
    m_kKeys.SetAt(0x16, nKey0);
    int nKey1 = 0x49401;
    m_kKeys.SetAt(0x17, nKey1);
    int nKey2 = 0x493e1;
    m_kKeys.SetAt(0x18, nKey2);
}


// @0x1417623e0 ~SkillSlot is implicit: the exe dtor never resets the vptrs.

// @0x14175ca40
void SkillSlot::vfunc_6(void* p)
{
    ((ATL::CAtlArray<ATL::CStringT<char, StrTraitMFC_DLL<char, ATL::ChTraitsCRT<char>>>, ATL::CElementTraits<ATL::CStringT<char, StrTraitMFC_DLL<char, ATL::ChTraitsCRT<char>>>>>*)&static_cast<class ATL::CAtlArray<class ATL::CStringT<char, class StrTraitMFC_DLL<char, class ATL::ChTraitsCRT<char>>>, class ATL::CElementTraits<class ATL::CStringT<char, class StrTraitMFC_DLL<char, class ATL::ChTraitsCRT<char>>>>>&>(*static_cast<ATL::CAtlArray<CString>*>(p)))->Add(FUN_140719190(GetHotkey(0)));
    ((ATL::CAtlArray<ATL::CStringT<char, StrTraitMFC_DLL<char, ATL::ChTraitsCRT<char>>>, ATL::CElementTraits<ATL::CStringT<char, StrTraitMFC_DLL<char, ATL::ChTraitsCRT<char>>>>>*)&static_cast<class ATL::CAtlArray<class ATL::CStringT<char, class StrTraitMFC_DLL<char, class ATL::ChTraitsCRT<char>>>, class ATL::CElementTraits<class ATL::CStringT<char, class StrTraitMFC_DLL<char, class ATL::ChTraitsCRT<char>>>>>&>(*static_cast<ATL::CAtlArray<CString>*>(p)))->Add(FUN_140719530(FUN_141760a10()));
    int nValue = 0;
    if (m_kKeys.Lookup(m_nIndex, nValue))
        ((ATL::CAtlArray<ATL::CStringT<char, StrTraitMFC_DLL<char, ATL::ChTraitsCRT<char>>>, ATL::CElementTraits<ATL::CStringT<char, StrTraitMFC_DLL<char, ATL::ChTraitsCRT<char>>>>>*)&static_cast<class ATL::CAtlArray<class ATL::CStringT<char, class StrTraitMFC_DLL<char, class ATL::ChTraitsCRT<char>>>, class ATL::CElementTraits<class ATL::CStringT<char, class StrTraitMFC_DLL<char, class ATL::ChTraitsCRT<char>>>>>&>(*static_cast<ATL::CAtlArray<CString>*>(p)))->Add(FUN_140719530(nValue));
    AddCooldownKeys((ATL::CAtlArray<CString>*)p, GetSkillId());
}

// @0x14175cb90
int SkillSlot::GetSkillId()
{
    return m_nSkillId;
}

// @0x14175cbb0
void SkillSlot::SetSkillId(int nSkillId)
{
    m_nSkillId = nSkillId;
}

// @0x14175cbd0
__int64 SkillSlot::GetItemUid()
{
    return m_nItemUid;
}

// @0x14175cbf0
void SkillSlot::SetItemUid(__int64 nItemUid)
{
    m_nItemUid = nItemUid;
}

// @0x14175cc20
int SkillSlot::GetItemId()
{
    return m_nItemId;
}

// @0x14175cc40
void SkillSlot::SetItemId(int nItemId)
{
    m_nItemId = nItemId;
}

// @0x14175cc60
int SkillSlot::FUN_14175cc60()
{
    return 0;
}

// @0x14175cc70
void SkillSlot::FUN_14175cc70()
{
    ((CKeyTable*)GetKeyTable())->SetKeyBindingAndSync(GetHotkey(0), 1, FUN_141760a10(), m_nSkillId, 0);
    ((CKeyTable*)GetKeyTable())->SetKeyBindingAndSync(GetHotkey(1), 1, FUN_141760a10(), m_nSkillId, 1);
    ((CKeyTable*)GetKeyTable())->SetKeyBindingAndSync(GetHotkey(2), 1, FUN_141760a10(), m_nSkillId, 2);
}

// @0x14175cd90
int SkillSlot::IsFixed()
{
    return m_bFixed;
}

// @0x14175cdb0
void SkillSlot::SetFixed(int bFixed)
{
    m_bFixed = bFixed;
}

// @0x14175cdd0
int SkillSlot::vfunc_13()
{
    FUN_14175f200();
    MS2Ptr<CItem> spItem = vfunc_25();
    if (spItem == 0)
    {
        if (m_nItemId != 0 && m_nItemUid != 0)
        {
            FUN_141275260(0xe6, 1, 1);
            return 0;
        }
    }
    else
    {
        PC* pPc = static_cast<PC*>(((Unk_SsPc*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer()));
        if (pPc != 0)
        {
            if (spItem->CanUseAtLevel((unsigned short)pPc->vfunc_78()) == 0)
            {
                ShowSystemNotice(GetStringCommonByKey(L"s_err_not_enough_level"), 1, 1);
                return vfunc_10();
            }
        }
    }
    int nKey = GetHotkey(0);
    if (nKey == 0)
    {
        int nSkillId = GetEffectiveSkillId();
        MS2Ptr<SkillData> spSkill = reinterpret_cast<SkillDataTable*>(TSingleton<SkillDataTableCli>::GetInstance())->GetSkillData(nSkillId);
        if (spSkill.IsNull())
            return 0;
        PC* pPc = static_cast<PC*>(((Unk_SsPc*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer()));
        if (pPc == 0)
            return 0;
#ifndef MS2_GMS2
        if (static_cast<MyPC*>(pPc)->GetSkillSystem()->GetSkillSet() == 0)
#endif  // !MS2_GMS2
        {
            MS2Ptr<SkillLevelData> spLevel = reinterpret_cast<Unk_SsSkillBook*>(reinterpret_cast<PC*>(pPc)->GetJobSystem())->vfunc_1(nSkillId);
            if (spLevel.IsNull())
                return 0;
            if (spLevel->HasSequenceName())
            {
                ShowSystemNotice(GetStringCommonByKey(L"s_err_invalid_shortkey_code"), 1, 1);
                return 0;
            }
#ifndef MS2_GMS2
        }
        FUN_14092f4e0(GetSkillId());
    }
#else   // MS2_GMS2
            FUN_14092f4e0(GetSkillId());
            goto useKey;
        }
    }
#endif  // !MS2_GMS2
    else
    {
        WorldService::GetInstance()->FUN_141bc9fd0(nKey);
    }

#ifdef MS2_GMS2
useKey:
#endif  // MS2_GMS2
    return vfunc_10();
}

// @0x14175d260
int SkillSlot::vfunc_14()
{
    if (FUN_141761990() != 0)
        return 0;
    FUN_14175f200();
    return vfunc_17();
}

// @0x14175d2b0
int SkillSlot::vfunc_17()
{
    if (FUN_141761990() != 0)
        return 0;
    int nPage = ((class CKeyTable*)GetKeyTable())->FUN_140a700b0();
    if (SendKeyTableMode5(m_nSkillId, m_nItemId, m_nItemUid, nPage, GetIndex()) == 0)
    {
        vfunc_12();
        return 0;
    }
    if (FUN_140930d70())
    {
        Unk_SsQuickEntry kEntry;
        int nFound = ((CKeyTable*)GetKeyTable())->FindQuickSlotBySkillAndItem(m_nSkillId, m_nItemId, m_nItemUid);
        if (nFound != -1)
        {
            if (((CKeyTable*)GetKeyTable())->GetQuickSlotEntry(nFound, kEntry))
            {
                kEntry.m_nSkillId = 0;
                kEntry.m_nItemId = 0;
                kEntry.m_nItemUid = 0;
                ((CKeyTable*)GetKeyTable())->SetQuickSlotEntry(nFound, kEntry);
            }
        }
    }
    return vfunc_11();
}

// @0x14175d3f0
int SkillSlot::vfunc_11()
{
    m_nSkillId = 0;
    m_nItemUid = 0;
    m_nItemId = 0;
    m_bFixed = 0;
    m_strIcon.Empty();
    FUN_14175cc70();
    if (m_spClear.get() != 0)
        static_cast<Unk_SsFn*>(m_spClear.operator->())->FUN_141761fc0(m_strIcon, 0, 1);
    m_bUsable = true;
    return DragSlot::vfunc_11();
}

// @0x14175d530
int SkillSlot::vfunc_18(void* p)
{
    if (FUN_141761990() != 0)
    {
        if (p != 0)
            static_cast<DragSlot*>(p)->vfunc_10();
        return vfunc_10();
    }
    SkillSlot* pSkillSlot = FUN_141761e60(static_cast<DragSlot*>(p));
    if (pSkillSlot != 0)
    {
        int nPage = ((class CKeyTable*)GetKeyTable())->FUN_140a700b0();
        int nSkillId = pSkillSlot->GetSkillId();
#ifndef MS2_GMS2
        __int64 nItemUid = pSkillSlot->GetItemUid();
        int nItemId = pSkillSlot->GetItemId();
#else   // MS2_GMS2
        __int64 nItemUid = pSkillSlot->m_nItemUid;
        int nItemId = pSkillSlot->m_nItemId;
#endif  // !MS2_GMS2
        if (FUN_14092f690(nSkillId, nItemId, nItemUid, nPage, GetIndex()) != 0)
        {
            pSkillSlot->SetSkillId(m_nSkillId);
            pSkillSlot->SetItemUid(m_nItemUid);
            pSkillSlot->SetItemId(m_nItemId);
            if (FUN_140930d70())
            {
                Unk_SsQuickEntry kEntry;
                kEntry.m_nSkillId = nSkillId;
                kEntry.m_nItemId = nItemId;
                kEntry.m_nItemUid = nItemUid;
                ((CKeyTable*)GetKeyTable())->SetQuickSlotEntry(GetIndex(), kEntry);
                Unk_SsQuickEntry kOther;
                kOther.m_nSkillId = m_nSkillId;
                kOther.m_nItemId = m_nItemId;
                kOther.m_nItemUid = m_nItemUid;
                ((CKeyTable*)GetKeyTable())->SetQuickSlotEntry(pSkillSlot->GetIndex(), kOther);
            }
            SetSkillId(nSkillId);
            SetItemId(nItemId);
            SetItemUid(nItemUid);
        }
    }
    else
    {
        BookSlot* pBookSlot = FUN_141761e10(static_cast<DragSlot*>(p));
        if (pBookSlot != 0)
        {
            int nPage = ((class CKeyTable*)GetKeyTable())->FUN_140a700b0();
            int nSkillId = pBookSlot->FUN_140a366a0();
            if (FUN_14092f690(nSkillId, 0, 0, nPage, GetIndex()) != 0)
            {
                SetSkillId(nSkillId);
                SetItemUid(0);
                SetItemId(0);
            }
        }
        else
        {
            Unk_SsInvSlot* pInvSlot = reinterpret_cast<Unk_SsInvSlot*>(AsDragSlot(reinterpret_cast<NotifyContext::BindData*>(static_cast<DragSlot*>(p))));
            if (pInvSlot != 0)
            {
                int nSkillId = reinterpret_cast<InvenSlot*>(pInvSlot)->FUN_1414058f0();
                __int64 nItemUid = reinterpret_cast<InvenSlot*>(pInvSlot)->GetItemUid();
                int nItemId = reinterpret_cast<InvenSlot*>(pInvSlot)->GetItemId();
                MS2Ptr<CItem> spItem = g_143ab2a90.FindItemByUid(nItemUid);
#ifndef MS2_GMS2
                if (spItem.get() != 0 && spItem->GetData()->FUN_14053e460())
                {
                    int bUsable = 1;
                    nSkillId = FUN_141769320(MS2Ptr<CItemData>(spItem->GetData()));
                    if (spItem->GetData()->IsRideItem())
#else   // MS2_GMS2
                if (spItem.get() != 0 && reinterpret_cast<Unk_GmsItem*>(spItem.get())->F_1403387d0() != 0)
                {
                    int bUsable = 1;
                    if (reinterpret_cast<Unk_GmsItem*>(spItem.get())->F_1403384c0() != 0)
#endif  // !MS2_GMS2
                    {
                        if (spItem->HasCubeTextureMesh() != 0 && spItem->HasUgcId() == 0)
                        {
                            bUsable = 0;
                            FUN_140d73bc0(0x2e8 /*GMS2 0x2fc*/, 0, 0, L"");
                        }
                    }
                    else if (spItem->IsLapenshard() != 0)
                    {
                        nItemId = 0;
                        nItemUid = 0;
                        Unk_SsPc* pPc = static_cast<Unk_SsPc*>(((Unk_SsPc*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer()));
                        if (pPc != 0)
                        {
                            if (static_cast<MyPC*>(static_cast<PC*>(pPc))->FUN_14152f860(spItem->GetItemId()) == 0)
                                bUsable = 0;
                            if (((class CItemLapenshardTable*)GetLapenshardTable())->GetEquipMask(spItem->GetItemId()) != 1)
                                bUsable = 0;
                        }
                    }
                    int nPage = ((class CKeyTable*)GetKeyTable())->FUN_140a700b0();
                    if (bUsable != 0 && FUN_14092f690(nSkillId, nItemId, nItemUid, nPage, GetIndex()) != 0)
                    {
                        SetSkillId(nSkillId);
                        SetItemUid(nItemUid);
                        SetItemId(nItemId);
                        if (FUN_140930d70())
                        {
                            Unk_SsQuickEntry kEntry;
                            kEntry.m_nSkillId = nSkillId;
                            kEntry.m_nItemId = nItemId;
                            kEntry.m_nItemUid = nItemUid;
                            ((CKeyTable*)GetKeyTable())->SetQuickSlotEntry(GetIndex(), kEntry);
                        }
                    }
                }
            }
            else
            {
                Unk_SsItemSlot* pItemSlot = ((class Unk_SsItemSlot*)FUN_140a6fef0(static_cast<DragSlot*>(p)));
                if (pItemSlot != 0)
                {
                    do
                    {
                        if (reinterpret_cast<LapenshardSlot*>(pItemSlot)->FUN_140a6f880() != 1)
                            break;
                        MS2Ptr<CItem> spItem = pItemSlot->vfunc_25();
                        if (spItem == 0)
                            break;
                        if (((class CItemLapenshardTable*)GetLapenshardTable())->GetEquipMask(spItem->GetItemId()) != 1)
                            break;
                        Unk_SsPc* pPc = static_cast<Unk_SsPc*>(((Unk_SsPc*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer()));
                        if (pPc == 0)
                            break;
                        if (static_cast<MyPC*>(static_cast<PC*>(pPc))->FUN_14152f860(spItem->GetItemId()) == 0)
                            break;
                        int nPage = ((class CKeyTable*)GetKeyTable())->FUN_140a700b0();
#ifndef MS2_GMS2
                        int nSkillId = spItem->GetData()->GetSkillId();
#else   // MS2_GMS2
                        int nSkillId = reinterpret_cast<Unk_GmsItem*>(spItem.get())->F_14033aa90();
#endif  // !MS2_GMS2
                        if (FUN_14092f690(nSkillId, 0, 0, nPage, GetIndex()) == 0)
                            break;
                        SetSkillId(nSkillId);
                        SetItemUid(0);
                        SetItemId(0);
                    } while (0);
                }
            }
        }
    }
    if (p != 0)
        static_cast<DragSlot*>(p)->vfunc_10();
    return vfunc_10();
}

// @0x14175ddc0
int SkillSlot::vfunc_20()
{
    {
        CString strArg("");
        PlaySystemSound(s_strButtonClickB, strArg);
    }
    reinterpret_cast<Unk_SsDragMgr*>(TSingleton<UIDialogEventDispatcher>::GetInstance())->vfunc_3(this);
    return 1;
}

// @0x14175de40
int SkillSlot::vfunc_21()
{
    {
        CString strArg("");
        PlaySystemSound(s_strButtonClickA, strArg);
    }
    reinterpret_cast<Unk_SsDragMgr*>(TSingleton<UIDialogEventDispatcher>::GetInstance())->vfunc_4(this);
    return 1;
}

// @0x14175dec0
void SkillSlot::vfunc_9()
{
    m_spRoot.AssignRaw(new AScript(m_value18, 2));
    if (m_spRoot.operator==(0) && m_spRoot->IsUndefinedOrNull())
        return;
#ifndef MS2_GMS2
    {
        CString strName("startIconTween");
        m_spTween = FUN_140d019b0(m_spRoot, strName);
    }
    {
        CString strName("updateData");
        m_spUpdate = FUN_140d019b0(m_spRoot, strName);
    }
    {
        CString strName("clearElementEffectV2");
        m_spClear = FUN_140d019b0(m_spRoot, strName);
    }
    {
        CString strName("setElementEffectV2");
        m_spSet = FUN_140d019b0(m_spRoot, strName);
    }
    {
        CString strName("setRechargeRemainCount");
        m_spRecharge = FUN_140d019b0(m_spRoot, strName);
    }
#else   // MS2_GMS2
    m_spTween = FUN_140d019b0(m_spRoot, "startIconTween");
    m_spUpdate = FUN_140d019b0(m_spRoot, "updateData");
    m_spClear = FUN_140d019b0(m_spRoot, "clearElementEffectV2");
    m_spSet = FUN_140d019b0(m_spRoot, "setElementEffectV2");
    m_spRecharge = FUN_140d019b0(m_spRoot, "setRechargeRemainCount");
#endif  // !MS2_GMS2
}

// @0x14175e310
void SkillSlot::FUN_14175e310(int nSkillId)
{
    if (nSkillId != 0)
    {
        if (GetEffectiveSkillId() == nSkillId)
            FUN_14175f280(7);
    }
}

// @0x14175e350
void SkillSlot::AssignSkill(int nSkillId)
{
    int nPage = ((class CKeyTable*)GetKeyTable())->FUN_140a700b0();
    FUN_14092f690(nSkillId, 0, 0, nPage, GetIndex());
    SetSkillId(nSkillId);
    vfunc_10();
}

// @0x14175e3c0 (ITooltip::vfunc_0)
int SkillSlot::vfunc_0(void* p)
{
    MS2Ptr<CItem> spItem = vfunc_25();
    int nSkillId = GetEffectiveSkillId();
    if (spItem.operator!() && m_nItemId != 0)
    {
        int nRarity = GetItemRank(m_nItemId);
        ASTooltip tip(static_cast<PC*>(((Unk_SsPc*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer())), 0x40, 2);
        if (tip.FUN_1409e1770(m_nItemId, nRarity) != 0)
        {
            if (IsFixed() == 0)
                tip.SetEnablePuton(GetStringCommon(0x759));
            *static_cast<Scaleform::GFx::Value*>(p) = tip.GetValue();
            return 1;
        }
    }
    else
    {
        if ((spItem.get() ? true : false) && spItem->GetData()->FUN_14053e460())
        {
            if (((Unk_SsPc*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer()) != 0)
            {
                ASTooltip tip(static_cast<PC*>(((Unk_SsPc*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer())), 0x40, 2);
                if (tip.FUN_1409e0d40(spItem.get()) != 0)
                {
                    if (IsFixed() == 0)
                        tip.SetEnablePuton(GetStringCommon(0x759));
                    *static_cast<Scaleform::GFx::Value*>(p) = tip.GetValue();
                    return 1;
                }
            }
        }
        else
        {
            MS2Ptr<SkillData> spSkill = reinterpret_cast<SkillDataTable*>(TSingleton<SkillDataTableCli>::GetInstance())->GetSkillData(nSkillId);
#ifndef MS2_GMS2
            if ((spSkill.get() ? true : false) && spSkill->FUN_1407e9d70())
            {
                // a usable skill gets no tooltip here (empty branch in the exe)
            }
#else   // MS2_GMS2
            if (spSkill.get() != 0 && spSkill->m_basic.m_kinds.IsFree())
            {
                // The skill of an item: the tooltip of the first item it is used with.
                MS2Ptr<SkillLevelData> spLevel = SkillDataTable::GetSkillLevelData(nSkillId, 1);
                if (spLevel.get() != 0)
                {
                    int nItemId = 0;
                    POSITION pos = spLevel->m_targetItem.m_mapItem.GetHeadPosition();
                    if (pos != 0)
                        nItemId = spLevel->m_targetItem.m_mapItem.GetKeyAt(pos);
                    if (nItemId != 0 && ((Unk_SsPc*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer()) != 0)
                    {
                        ASTooltip tip(static_cast<PC*>(((Unk_SsPc*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer())), 0x40, 2);
                        if (tip.FUN_1409e1770(nItemId, GetItemRank(nItemId)) != 0)
                        {
                            if (IsFixed() == 0)
                                tip.SetEnablePuton(GetStringCommon(0x773));
                            *static_cast<Scaleform::GFx::Value*>(p) = tip.GetValue();
                            return 1;
                        }
                    }
                }
            }
#endif  // !MS2_GMS2
            else
            {
                if (HasKeyBinding() != 0)
                {
                    ASTooltip tip(1, 2);
                    int nOk = tip.ApplyTextTooltip(GetActionLabel());
                    if (nOk != 0)
                    {
                        tip.SetTooltipAlign(5);
                        *static_cast<Scaleform::GFx::Value*>(p) = tip.GetValue();
                    }
                }
                else
                {
                    PC* pPc = static_cast<PC*>(((Unk_SsPc*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer()));
                    if (pPc != 0)
                    {
                        unsigned short nLevel = 1;
                        MS2Ptr<SkillLevelData> spLevel = reinterpret_cast<Unk_SsSkillBook*>(reinterpret_cast<PC*>(pPc)->GetJobSystem())->vfunc_1(nSkillId);
                        if (spLevel.get() != 0)
                            nLevel = spLevel->GetLevel();
                        ASTooltip tip(pPc, 0x40, 2);
                        if (tip.FUN_1409e1c50(nSkillId, nLevel, 0) != 0)
                        {
                            if (IsFixed() == 0)
                                tip.SetEnablePuton(GetStringCommon(0x759));
                            *static_cast<Scaleform::GFx::Value*>(p) = tip.GetValue();
                            return 1;
                        }
                    }
                }
            }
        }
    }
    return 0;
}

// @0x14175e9e0
int SkillSlot::vfunc_8(void* p)
{
    float fTotal = GetCooldownDuration();
    float fRemain = FUN_141760b90();
    PC* pPc = static_cast<PC*>(((Unk_SsPc*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer()));
#ifndef MS2_GMS2
    if (pPc != 0 && m_nSkillId != 0)
#else   // MS2_GMS2
    if (pPc != 0)
#endif  // !MS2_GMS2
    {
#ifndef MS2_GMS2
        MS2Ptr<SkillData> spSkill = reinterpret_cast<SkillDataTable*>(TSingleton<SkillDataTableCli>::GetInstance())->GetSkillData(m_nSkillId);
        if ((spSkill.get() ? true : false) && spSkill->m_condition.m_nUseCoolDownShowUI == 0)
#else   // MS2_GMS2
        MS2Ptr<SkillLevelData> spLevel;
        if (pPc->IsRiding() != 0)
            spLevel = SkillDataTable::GetSkillLevelData(m_nSkillId, 1);
        else
            spLevel = reinterpret_cast<Unk_SsSkillBook*>(pPc->GetJobSystem())->vfunc_1(m_nSkillId);
        if (spLevel.get() != 0 && spLevel->m_beginCondition.m_nUseCoolDownShowUI == 0)
#endif  // !MS2_GMS2
        {
            fTotal = 0;
            fRemain = 0.0f;
        }
    }
    ASSlot slot(2);
    {
        MS2Ptr<CItem> spItem = vfunc_25();
        if (spItem.get() != 0)
        {
            int nUgcTag = spItem->GetUgcTag();
            if (nUgcTag != 0)
                slot.SetIntMember(s_strUgcTag, nUgcTag);
            slot.FUN_1409adc90(s_strItemGrade, spItem->GetRarity());
        }
        CString strIcon = GetIconName();
        m_strIcon = strIcon;
        m_nDisabled = IsDisabled();
        m_nItemCount = (int)GetItemCount(0);
        MS2Ptr<SkillData> spReplace;
        if (FUN_141761530(&spReplace) != 0)
        {
            CString strReplaceIcon(spReplace->m_strIcon /*GMS2 m_basic.m_ui.m_strIcon*/);
            if (!strReplaceIcon.IsEmpty())
                strIcon = strReplaceIcon;
        }
        if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x8c) != 0)
        {
            if ((spItem.get() ? true : false) && spItem->IsPetItem() != 0)
            {
                slot.FUN_1409adc90(s_strItemPetRank, spItem->GetRarity());
                slot.SetIntMember(s_strDropShadowDisable, 1);
            }
        }
        else
        {
            slot.SetIntMember(s_strItemPet, IsPetItem());
        }
        slot.SetStringMember(s_strIconPath, CString(strIcon));
        slot.SetIntMember(s_strGrayColor, m_nDisabled);
        slot.SetIntMember(s_strItemCount, m_nItemCount);
        slot.SetIntMember(s_strItemPcBang, IsPcBangItem());
        slot.SetIntMember(s_strItemLock, FUN_14175cc60());
        slot.SetWStringMember(s_strShortcutKey, CStringW(GetHotkeyText()));
        slot.SetIntMember(s_strItemVIP, FUN_141760610());
        slot.SetBoolMember(s_strDisableDrag, FUN_14028d780(FUN_141761990()));
        if (GetRechargeMaxCount() > 0)
        {
            m_nRecharge = GetRechargeRemainingCount();
            slot.SetIntMember(s_strRechargeRemainCount, m_nRecharge);
        }
        else
        {
            m_nRecharge = 0;
        }
        slot.SetTotalTime(fTotal);
        slot.SetRemainTime(fRemain);
        slot.SetCooldownStrings();
        if (fRemain > 0.0f)
            m_bCooling = true;
        else
            m_bCooling = false;
    }
    *static_cast<Scaleform::GFx::Value*>(p) = slot.GetValue();
    FUN_14175cc70();
    if (((void*)TSingleton<UIStatusEventDispatcher>::GetInstance()) != 0 && 0.0f < fRemain)
        reinterpret_cast<UIStatusEventDispatcher*>(((void*)TSingleton<UIStatusEventDispatcher>::GetInstance()))->FUN_141b0e260((void*)(0));
    FUN_14175f510();
    return 1;
}

// @0x14175f080
CStringW SkillSlot::vfunc_22()
{
    return GetStringCommon(0x759);
}

// @0x14175f0c0
void SkillSlot::vfunc_23(void* p)
{
    if (NotifyCooldownStart(GetEffectiveSkillId(), (unsigned __int64)p, &m_value18))
    {
#ifndef MS2_GMS2
        ChromaSDK::IChromaManager* pUi = ChromaSDK::GetChromaManager();
        float fRemain = FUN_141760b90();
        pUi->SetCooldown(m_nIndex, GetEffectiveSkillId(), (__int64)p, fRemain);
#else   // MS2_GMS2
        ChromaSDK::GetChromaManager()->SetCooldown(m_nIndex, GetEffectiveSkillId(), (__int64)p, FUN_141760b90());
#endif  // !MS2_GMS2
        FUN_1419f37f0(5);
    }
}

// @0x14175f180
void SkillSlot::vfunc_24(void* p)
{
    if (NotifyCooldownEnd(GetEffectiveSkillId(), (unsigned __int64)p, &m_value18))
    {
        ChromaSDK::IChromaManager* pUi = ChromaSDK::GetChromaManager();
        pUi->ResetCooldown(m_nIndex);
        FUN_1419f37f0(5);
    }
}

// @0x14175f200
void SkillSlot::FUN_14175f200()
{
    if (((class CInputKeyHandler*)FUN_14025e7c0())->FUN_14116d7a0(0xf))
        return;
    if (m_spTween.get() != 0)
        m_spTween->InvokeSelf();
}

// @0x14175f280
void SkillSlot::FUN_14175f280(unsigned nFlags)
{
    if (m_spRoot.operator==(0))
        return;
    ASArray arr(2);
    ASObj obj(2);
    bool bChanged = false;
    if ((nFlags & 1) != 0)
    {
        int nDisabled = IsDisabled();
        if (m_nDisabled != nDisabled)
        {
            obj.SetBoolMember("gray", nDisabled == 1);
            m_nDisabled = nDisabled;
            bChanged = true;
        }
    }
    if ((nFlags & 2) != 0)
    {
        int nCount = (int)GetItemCount(0);
        if (m_nItemCount != nCount)
        {
            obj.SetIntMember("itemCount", nCount);
            m_nItemCount = nCount;
            bChanged = true;
        }
    }
    if ((nFlags & 4) != 0)
    {
        int nRecharge = GetRechargeRemainingCount();
        if (m_nRecharge != nRecharge)
        {
            obj.SetIntMember("rechargeRemainCount", nRecharge);
            m_nRecharge = nRecharge;
            bChanged = true;
        }
    }
    if (bChanged)
    {
        bool bUpdate;
        if (m_spUpdate.get() != 0)
            bUpdate = true;
        else
            bUpdate = false;
        if (bUpdate)
            static_cast<Unk_SsFn*>(m_spUpdate.operator->())->FUN_1417620b0(obj.GetValue());
    }
    if ((nFlags & 8) != 0)
        FUN_14175f510();
}

#ifdef MS2_GMS2
// The icon path of a skill; the slot's own skill when the id is 0.
static __forceinline CString FindSkillIconName(SkillSlot* pSlot, int* pSkillId)
{
    CString strIcon;
    unsigned nSkillId = *pSkillId;
    if (*pSkillId == 0)
        nSkillId = pSlot->GetEffectiveSkillId();
    MS2Ptr<SkillData> spSkill(0);
    if (nSkillId > 0)
        spSkill = SkillDataTable::GetSkillData(nSkillId);
    if (spSkill.get() != 0)
        strIcon = spSkill->m_basic.m_ui.m_strIcon;
    return strIcon;
}
#endif  // MS2_GMS2

// @0x14175f510
void SkillSlot::FUN_14175f510()
{
    if (m_spRoot.operator==(0))
        return;
    int nDisabled = IsDisabled();
    bool bChanged = false;
    if (m_nDisabled != nDisabled)
    {
        m_nDisabled = nDisabled;
        bChanged = true;
    }
    int nSkillId = m_nSkillId;
    unsigned __int64 nKey = (unsigned)m_nSkillId;
    MS2Ptr<SkillData> spReplace(0);
    CString strIcon(m_strIcon);
    if (FUN_141761530(&spReplace) != 0)
    {
        nSkillId = spReplace->GetId();
        bChanged = true;
#ifndef MS2_GMS2
        strIcon = GetSkillIconName(&nSkillId);
#else   // MS2_GMS2
        strIcon = FindSkillIconName(this, &nSkillId);
#endif  // !MS2_GMS2
        if (spReplace->m_bDisableChangeSkillIconEffect /*GMS2 m_basic.m_ui.m_bDisableChangeSkillIconEffect*/)
        {
            if (bChanged || !m_bUsable)
            {
                if (m_spClear.get() != 0)
                    static_cast<Unk_SsFn*>(m_spClear.operator->())->FUN_141761fc0(CString(strIcon), nDisabled, 1);
                m_bUsable = true;
            }
            MS2Ptr<SkillData> spSkill = reinterpret_cast<SkillDataTable*>(TSingleton<SkillDataTableCli>::GetInstance())->GetSkillData(m_nSkillId);
            if (spSkill.get() != 0)
                nKey = spSkill->GetCooldownKey();
        }
        else
        {
            if (bChanged || m_bUsable)
            {
                if (m_spSet.get() != 0)
#ifndef MS2_GMS2
                    static_cast<Unk_SsFn*>(m_spSet.operator->())->FUN_141761eb0(spReplace->GetElement(), CString(strIcon), nDisabled, 1);
#else   // MS2_GMS2
                    static_cast<Unk_SsFn*>(m_spSet.operator->())->FUN_141761eb0(spReplace->m_basic.m_kinds.m_eElement, CString(strIcon), nDisabled, 1);
#endif  // !MS2_GMS2
                m_bUsable = false;
            }
            nKey = spReplace->GetCooldownKey();
        }
    }
    else
    {
        strIcon = GetSkillIconName(&m_nSkillId);
#ifndef MS2_GMS2
        if (m_strIcon != strIcon)
#else   // MS2_GMS2
        if (m_strIcon.Compare(strIcon) != 0)
#endif  // !MS2_GMS2
        {
            m_strIcon = strIcon;
            bChanged = true;
        }
        if (bChanged || !m_bUsable)
        {
            if (m_spClear.get() != 0)
                static_cast<Unk_SsFn*>(m_spClear.operator->())->FUN_141761fc0(CString(strIcon), nDisabled, 1);
            m_bUsable = true;
        }
#ifndef MS2_GMS2
        if (m_nSkillId != 0)
        {
#else   // MS2_GMS2
        {
#endif  // !MS2_GMS2
            MS2Ptr<SkillData> spSkill = reinterpret_cast<SkillDataTable*>(TSingleton<SkillDataTableCli>::GetInstance())->GetSkillData(m_nSkillId);
            if (spSkill.get() != 0)
                nKey = spSkill->GetCooldownKey();
        }
    }
    if (!NotifyCooldownStart(nSkillId, nKey, &m_value18))
    {
        if (bChanged || m_bCooling == true)
            NotifyCooldownEnd(nSkillId, nKey, &m_value18);
        m_bCooling = false;
    }
    else
    {
        m_bCooling = true;
    }
    int nRecharge = GetRechargeRemainingCount();
    if (nRecharge != m_nRecharge)
    {
        if (m_spRecharge.get() != 0)
            static_cast<Unk_SsFn*>(m_spRecharge.operator->())->FUN_141762190(GetRechargeMaxCount() > 0 ? true : false, nRecharge);
        m_nRecharge = nRecharge;
    }
}

// @0x14175fbf0 (slot 25)
MS2Ptr<CItem> SkillSlot::vfunc_25()
{
    MS2Ptr<CItem> spItem(0);
    int nSkillId = GetEffectiveSkillId();
    if (m_nItemId != 0)
    {
        if (m_nItemUid != 0)
            spItem = g_143ab2a90.FindItemByUid(m_nItemUid);
        if (spItem.operator!())
            spItem = g_143ab2a90.FUN_140a5e2e0(m_nItemId);
    }
    else if (nSkillId != 0)
    {
        if (DAT_143ae9750)
            spItem = 0;
        else
            spItem = g_143ab2a90.FindItemBySkillId(nSkillId, 0);
        bool bItem;
        if (spItem.get() != 0)
            bItem = true;
        else
            bItem = false;
        if (bItem && (spItem->HasCubeTextureMesh() != 0 || spItem->FUN_140526010() != 0))
            spItem = g_143ab2a90.FindItemByUid(m_nItemUid);
    }
    return spItem;
}

// @0x14175fe60
CStringW SkillSlot::GetDisplayName()
{
    CStringW str(L"");
    MS2Ptr<CItem> spItem = vfunc_25();
    if (spItem.operator!() && m_nItemId != 0)
    {
        str = TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, m_nItemId);
    }
    else
    {
        bool bItem;
        if (spItem.get() != 0)
            bItem = true;
        else
            bItem = false;
        if (bItem && spItem->GetData()->FUN_14053e460())
            str = TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, m_nItemId);
        else
            str = TSingleton<CStringTable>::GetInstance()->FUN_141811980(4, m_nSkillId);
    }
    if (str.IsEmpty())
        str = spItem.get() != 0 ? spItem->FUN_140527b10() : CStringW(L"");
    return str;
}

// @0x141760190
int SkillSlot::IsPetItem()
{
    MS2Ptr<CItemData> spData = FUN_14053f870(m_nItemId);
    if (spData.operator CItemData*())
        return spData->IsPetItem();
    return 0;
}

#ifndef MS2_GMS2
// @0x141760220
unsigned SkillSlot::GetItemCount(int n)
{
    bool bFlag = false;
    if (m_nSkillId != 0)
    {
        MS2Ptr<SkillData> spSkill = reinterpret_cast<SkillDataTable*>(TSingleton<SkillDataTableCli>::GetInstance())->GetSkillData(m_nSkillId);
        if (spSkill.get() != 0)
            bFlag = spSkill->FUN_1407e9ea0();
    }
    if (m_nItemId == 0 && m_nSkillId != 0 && !bFlag)
    {
        if (DAT_143ae9750)
            return 0;
        return g_143ab2a90.GetItemCountBySkillId(m_nSkillId, n);
    }
    else
    {
        MS2Ptr<CItemData> spData = FUN_14053f870(m_nItemId);
        if (spData.IsNull())
            return 0;
        if (!spData->IsStackable())
            return 0;
        if (spData->FUN_14053d270() && !bFlag)
            return g_143ab2a90.GetItemCountBySkillId(m_nSkillId, n);
        return g_143ab2a90.FUN_140a5f180(m_nItemId, 0);
    }
}
#else   // MS2_GMS2
// @gms 0x140c3abd0 ?GetItemCount@SkillSlot@@QEAAIH@Z
unsigned SkillSlot::GetItemCount(int n)
{
    int bUseItem = 0;
    int nSkillId = m_nSkillId;
    MS2Ptr<SkillLevelData> spLevel = SkillDataTable::GetSkillLevelData(nSkillId, 1);
    if (spLevel.get() != 0)
        bUseItem = spLevel->m_consume.m_bUseItem;
    if (m_nItemId == 0 && nSkillId != 0 && bUseItem == 0)
    {
        if (DAT_143ae9750)
            return 0;
        return g_143ab2a90.GetItemCountBySkillId(nSkillId, n);
    }
    MS2Ptr<CItemData> spData = FUN_14053f870(m_nItemId);
    if (spData.IsNull() || !spData->IsStackable())
        return 0;
    if (IsSubtype2ItemId(m_nItemId) != 0 && bUseItem == 0)
        return g_143ab2a90.GetItemCountBySkillId(nSkillId, n);
    return g_143ab2a90.FUN_140a5f180(m_nItemId, 0);
}
#endif  // !MS2_GMS2

// @0x1417603f0
int SkillSlot::GetRechargeRemainingCount()
{
    int nSkillId = GetEffectiveSkillId();
#ifndef MS2_GMS2
    if (nSkillId == 0)
        return 0;
#endif  // !MS2_GMS2
    MS2Ptr<SkillData> spSkill = reinterpret_cast<SkillDataTable*>(TSingleton<SkillDataTableCli>::GetInstance())->GetSkillData(nSkillId);
    if (spSkill.get() != 0 && spSkill->GetRechargeMaxCount() > 0)
    {
        PC* pPc = static_cast<PC*>(((Unk_SsPc*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer()));
        if (pPc == 0)
            return 0;
        return static_cast<MyPC*>(pPc)->GetSkillSystem()->GetRechargeRemainCount(spSkill.get());
    }
    return 0;
}

// @0x1417604f0
int SkillSlot::GetRechargeMaxCount()
{
    int nSkillId = GetEffectiveSkillId();
#ifndef MS2_GMS2
    if (nSkillId == 0)
        return 0;
#endif  // !MS2_GMS2
    MS2Ptr<SkillData> spSkill = reinterpret_cast<SkillDataTable*>(TSingleton<SkillDataTableCli>::GetInstance())->GetSkillData(nSkillId);
    if (spSkill.get() != 0)
        return spSkill->GetRechargeMaxCount();
    return 0;
}

// @0x141760590
int SkillSlot::IsPcBangItem()
{
    {
        MS2Ptr<CItem> spItem = vfunc_25();
        if (spItem.get() != 0)
            return spItem->IsPCBangItem();
    }
    return 0;
}

// @0x141760610
int SkillSlot::FUN_141760610()
{
    {
        MS2Ptr<CItem> spItem = vfunc_25();
        if (spItem.get() != 0)
            return spItem->FUN_140525db0();
    }
    return 0;
}

// @0x141760690
CString SkillSlot::GetIconName()
{
    {
        MS2Ptr<CItem> spItem = vfunc_25();
        if (spItem.get() != 0)
            return spItem->GetIconPath();
    }
    if (m_nItemId == 0)
    {
        int nSkillId = 0;
        return GetSkillIconName(&nSkillId);
    }
    else
    {
        MS2Ptr<CItemData> spData = FUN_14053f870(m_nItemId);
        if (spData.operator CItemData*())
            return spData->GetIconPath();
    }
    return CString("");
}

// @0x1417607f0
CString SkillSlot::GetSkillIconName(int* pSkillId)
{
    CString strIcon;
    unsigned nSkillId = *pSkillId;
    if (*pSkillId == 0)
        nSkillId = GetEffectiveSkillId();
    MS2Ptr<SkillData> spSkill(0);
    if (nSkillId > 0)
        spSkill = reinterpret_cast<SkillDataTable*>(TSingleton<SkillDataTableCli>::GetInstance())->GetSkillData(nSkillId);
    if (spSkill.get() != 0)
        strIcon = spSkill->m_strIcon /*GMS2 m_basic.m_ui.m_strIcon*/;
    return strIcon;
}

// @0x141760920
CStringW SkillSlot::GetHotkeyText()
{
    return ((CKeyTable*)GetKeyTable())->GetKeyName(GetHotkey(0));
}

// @0x141760980
int SkillSlot::GetHotkey(int nMode)
{
    int nAction = 0;
    if (m_kKeys.Lookup(m_nIndex, nAction))
        return ((CKeyTable*)GetKeyTable())->FindKeyByActionAndPriority((__int64)nAction, nMode);
    return ((CKeyTable*)GetKeyTable())->FindKeyByQuickSlot(m_nIndex, nMode);
}

// @0x141760a10
__int64 SkillSlot::FUN_141760a10()
{
    return m_nIndex + 0x7a121;
}

// @0x141760a30
float SkillSlot::GetCooldownDuration()
{
    PC* pPc = static_cast<PC*>(((Unk_SsPc*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer()));
    if (pPc == 0)
        return 0;
    int nSkillId = GetEffectiveSkillId();
#ifndef MS2_GMS2
    if (nSkillId == 0)
        return 0;
#endif  // !MS2_GMS2
    MS2Ptr<SkillLevelData> spLevel = reinterpret_cast<Unk_SsSkillBook*>(reinterpret_cast<PC*>(pPc)->GetJobSystem())->vfunc_1(nSkillId);
    if (spLevel.IsNull())
        return 0;
    float fRemain = 0;
    float fTotal = 0;
    int nByItem = 0;
    static_cast<MyPC*>(pPc)->GetSkillSystem()->FUN_141766230(nSkillId, &fRemain, &fTotal, &nByItem, 1);
    if (nByItem != 0)
        return fTotal;
    return spLevel->GetCooldown();
}

// @0x141760b90
float SkillSlot::FUN_141760b90()
{
    PC* pPc = static_cast<PC*>(((Unk_SsPc*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer()));
    if (pPc == 0)
        return 0;
    int nSkillId = GetEffectiveSkillId();
#ifndef MS2_GMS2
    if (nSkillId == 0)
        return 0;
#endif  // !MS2_GMS2
    return static_cast<MyPC*>(pPc)->GetSkillSystem()->FUN_141765fe0(nSkillId, 1);
}

// @0x141760c00
int SkillSlot::IsDisabled()
{
    PC* pPc = static_cast<PC*>(((Unk_SsPc*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer()));
    if (pPc == 0)
        return 1;
    if (m_nItemId != 0)
    {
        MS2Ptr<CItem> spItem = vfunc_25();
        if (spItem.operator!())
        {
            MS2Ptr<CItemData> spData = FUN_14053f870(m_nItemId);
#ifndef MS2_GMS2
            if (spData.operator CItemData*() && spData->GetStringTag() == 0xd9)
                return 0;
            return 1;
#else   // MS2_GMS2
            return spData.IsNull() || spData->function.name.Compare(L"Client") != 0;
#endif  // !MS2_GMS2
        }
        if (pPc->CanUseItem(spItem.get()) == 0)
            return 1;
        if (spItem->CanUseAtLevel((unsigned short)pPc->vfunc_78()) == 0)
            return 1;
#ifndef MS2_GMS2
        if (!spItem->GetData()->FUN_14053e460())
#else   // MS2_GMS2
        if (reinterpret_cast<Unk_GmsItem*>(spItem.get())->F_1403387d0() == 0)
#endif  // !MS2_GMS2
            return 1;
        return 0;
    }
    int nSkillId = GetEffectiveSkillId();
#ifndef MS2_GMS2
    if (nSkillId == 0)
        return 1;
#endif  // !MS2_GMS2
    MS2Ptr<SkillData> spSkill = reinterpret_cast<SkillDataTable*>(TSingleton<SkillDataTableCli>::GetInstance())->GetSkillData(nSkillId);
    if (spSkill.IsNull())
        return 1;
    MS2Ptr<SkillLevelData> spLevel = reinterpret_cast<Unk_SsSkillBook*>(reinterpret_cast<PC*>(pPc)->GetJobSystem())->vfunc_1(nSkillId);
    if (spLevel.IsNull())
        return 1;
    if (FUN_141760b90() > 0.0f && spSkill /*GMS2 spLevel*/->m_condition.m_nUseCoolDownShowUI /*GMS2 m_beginCondition.m_nUseCoolDownShowUI*/ != 0)
    {
        if (static_cast<MyPC*>(pPc)->GetSkillSystem()->GetRechargeRemainCount(spSkill.get()) == 0)
            return 1;
    }
    int nKey = GetHotkey(0);
    if (nKey == 0)
    {
#ifndef MS2_GMS2
        if (static_cast<MyPC*>(pPc)->GetSkillSystem()->GetSkillSet() == 0)
#endif  // !MS2_GMS2
        {
            if (spLevel->HasSequenceName())
                return 1;
        }
    }
    if (spSkill->FUN_1407e9d70())
    {
        MS2Ptr<CItem> spItem = vfunc_25();
        if (spItem.get() != 0)
        {
            if (spItem->GetData()->IsRideItem())
            {
                if (!WorldService::GetInstance()->FUN_141bcb210())
                    return 1;
                if ((int)GetItemCount(1) <= 0)
                    return 1;
            }
            else
            {
                if (spItem->GetData()->IsPetItem())
                {
                    bool bNoField = WorldService::GetInstance()->GetFieldData()->m_nUsePet == 0;
                    if (bNoField)
                        return 1;
                    if ((int)GetItemCount(1) <= 0)
                        return 1;
                }
            }
        }
        else
        {
            if ((int)GetItemCount(0) <= 0)
                return 1;
        }
    }
    else
    {
        if (!reinterpret_cast<Unk_SsSkillBook*>(reinterpret_cast<PC*>(pPc)->GetJobSystem())->vfunc_2(m_nSkillId))
            return 1;
        int nOld18 = static_cast<MyPC*>(pPc)->GetSkillSystem()->SetShowError(0);
#ifndef MS2_GMS2
        int nOld88 = static_cast<MyPC*>(pPc)->GetSkillSystem()->SetCastAllowed(1);
        int bOk = static_cast<MyPC*>(pPc)->GetSkillSystem()->FUN_141765a70(nSkillId);
#else   // MS2_GMS2
        int nCost = 0;
        int bOk = static_cast<MyPC*>(pPc)->GetSkillSystem()->FUN_141765a70(nSkillId, &nCost);
#endif  // !MS2_GMS2
        static_cast<MyPC*>(pPc)->GetSkillSystem()->SetShowError(nOld18);
#ifndef MS2_GMS2
        static_cast<MyPC*>(pPc)->GetSkillSystem()->SetCastAllowed(nOld88);
#endif  // !MS2_GMS2
        return bOk == 0;
    }
    unsigned nMask = reinterpret_cast<Unk_SsBuffs*>(pPc->FUN_1416749a0())->FUN_140970bf0();
    if (nMask != 0)
    {
#ifndef MS2_GMS2
        SkillMainType nMainType = spSkill->GetMainType();
#else   // MS2_GMS2
        int nMainType = spSkill->m_basic.m_kinds.m_nSubType;
#endif  // !MS2_GMS2
        if ((nMask & (1 << nMainType)) != 0)
            return 1;
    }
    if (reinterpret_cast<Unk_SsBuffs*>(pPc->FUN_1416749a0())->IsSkillUseDisabled(nSkillId) != 0)
        return 1;
    return 0;
}

#ifndef MS2_GMS2
// @0x141761530
int SkillSlot::FUN_141761530(MS2Ptr<SkillData>* pOut)
{
    Unk_SsPc* pPc = static_cast<Unk_SsPc*>(((Unk_SsPc*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer()));
    if (pPc == 0)
        return 0;
    if (m_nSkillId == 0)
        return 0;
    MS2Ptr<SkillLevelData> spLevel;
    if (pPc->IsRiding() != 0)
        spLevel = reinterpret_cast<SkillDataTable*>(TSingleton<SkillDataTableCli>::GetInstance())->GetSkillLevelData(m_nSkillId, 1);
    else
        spLevel = reinterpret_cast<Unk_SsSkillBook*>(reinterpret_cast<PC*>(pPc)->GetJobSystem())->vfunc_1(m_nSkillId);
    if (spLevel.IsNull())
        return 0;
    SkillData* pData = spLevel->GetSkill();
    int nReplace = 0;
    unsigned short nLevel = 0;
    ATL::CAtlArray<unsigned>& arrEffect = pData->m_blockB0.m_arrCheckEffectID;
    ATL::CAtlArray<unsigned short>& arrLevel = pData->m_blockB0.m_arrCheckEffectLevel;
    ATL::CAtlArray<unsigned>& arrOverlap = pData->m_blockB0.m_arrCheckEffectOverlapCount;
    for (unsigned i = 0; i < arrEffect.GetCount(); ++i)
    {
        if (reinterpret_cast<Unk_SsBuffs*>(pPc->FUN_1416749a0())->FUN_140970020(arrEffect[i], arrLevel[i], arrOverlap[i], 1) != 0)
        {
            nReplace = pData->m_blockB0.m_arrChangeSkillID[i];
            nLevel = spLevel->GetLevel();
            break;
        }
    }
    if (nReplace == 0)
        return 0;
    if (nReplace == m_nSkillId)
        return 0;
    reinterpret_cast<Unk_SsSkillBook*>(reinterpret_cast<PC*>(pPc)->GetJobSystem());
    *pOut = JobSystem::GetSkillData(nReplace);
    if (pOut->IsNull())
        return 0;
    return 1;
}
#else   // MS2_GMS2
// @gms 0x140c3b920 ?FUN_141761530@SkillSlot@@QEAAHPEAV?$MS2Ptr@VSkillData@@@@@Z
int SkillSlot::FUN_141761530(MS2Ptr<SkillData>* pOut)
{
    Unk_SsPc* pPc = static_cast<Unk_SsPc*>(((Unk_SsPc*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer()));
    if (pPc == 0)
        return 0;
    MS2Ptr<SkillLevelData> spLevel;
    if (pPc->IsRiding() != 0)
        spLevel = SkillDataTable::GetSkillLevelData(m_nSkillId, 1);
    else
        spLevel = reinterpret_cast<Unk_SsSkillBook*>(reinterpret_cast<PC*>(pPc)->GetJobSystem())->vfunc_1(m_nSkillId);
    if (spLevel.IsNull())
        return 0;
    int nReplace = 0;
    unsigned short nLevel = 0;
    ATL::CAtlArray<unsigned>& arrEffect = spLevel->m_changeSkill.m_arrCheckEffectID;
    ATL::CAtlArray<unsigned short>& arrLevel = spLevel->m_changeSkill.m_arrCheckEffectLevel;
    ATL::CAtlArray<unsigned>& arrOverlap = spLevel->m_changeSkill.m_arrCheckEffectOverlapCount;
    for (unsigned i = 0; i < arrEffect.GetCount(); ++i)
    {
        if (reinterpret_cast<Unk_SsBuffs*>(pPc->FUN_1416749a0())->FUN_140970020(arrEffect[i], arrLevel[i], arrOverlap[i]) != 0)
        {
            nReplace = spLevel->m_changeSkill.m_arrChangeSkillID[i];
            nLevel = spLevel->m_changeSkill.m_arrChangeSkillLevel[i];
            break;
        }
    }
    if (nReplace == m_nSkillId)
        return 0;
    *pOut = reinterpret_cast<JobSystem*>(reinterpret_cast<PC*>(pPc)->GetJobSystem())->GetSkillData(nReplace);
    if (pOut->IsNull())
        return 0;
    return 1;
}
#endif  // !MS2_GMS2

// @0x141761900
int SkillSlot::FUN_141761900()
{
    MS2Ptr<CItemData> spData = FUN_14053f870(m_nItemId);
    if (spData.IsNull())
        return 0;
    return spData->HasFunction();
}

#ifdef MS2_GMS2
// @gms 0x140c3bd20 ?IsSurvivalItem@SkillSlot@@QEAAHXZ
int SkillSlot::IsSurvivalItem()
{
    MS2Ptr<CItemData> spData = FUN_14053f870(m_nItemId);
    if (spData.IsNull())
        return 0;
    return spData->IsSurvivalItem();
}
#endif  // MS2_GMS2

// @0x141761990
int SkillSlot::FUN_141761990()
{
    if (IsFixed() != 0)
        return 1;
    return HasKeyBinding();
}

// @0x1417619d0
int SkillSlot::HasKeyBinding()
{
    if (m_kKeys.Lookup(m_nIndex) != 0)
        return 1;
    return 0;
}

#ifdef MS2_GMS2
bool ContainsId(ATL::CAtlArray<unsigned>& rIds, unsigned nId);   // conditionutil.cpp

// The same search, expanded at its call.
template <class TArray, class TId>
static __forceinline bool FindId(const TArray& rIds, TId nId)
{
    if (rIds.GetCount() == 0)
        return false;
    for (unsigned i = 0; i < rIds.GetCount(); i++)
    {
        if (rIds[i] == nId)
            return true;
    }
    return false;
}
#endif  // MS2_GMS2

// @0x141761a10
int SkillSlot::IsInSkillSet()
{
    PC* pPc = static_cast<PC*>(((Unk_SsPc*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer()));
    if (pPc == 0)
        return 0;
    MS2Ptr<CSkillSet> spSet = static_cast<MyPC*>(pPc)->GetSkillSystem()->GetSkillSet();
#ifndef MS2_GMS2
    if (spSet.IsNull())
        return 0;
    std::vector<unsigned>& vItems = spSet->m_arrItemIds;
    if (std::find(vItems.begin(), vItems.end(), reinterpret_cast<const unsigned&>(m_nItemId)) != vItems.end())
        return 1;
    std::vector<unsigned>& vSkills = spSet->m_arrSkillIds;
    if (std::find(vSkills.begin(), vSkills.end(), reinterpret_cast<const unsigned&>(m_nSkillId)) != vSkills.end())
        return 1;
    return 0;
#else   // MS2_GMS2
    if (spSet == 0)
        return 0;
    if (FindId(spSet->m_arrItemIds, m_nItemId))
        return 1;
    if (ContainsId(spSet->m_arrSkillIds, m_nSkillId))
        return 1;
    return 0;
#endif  // !MS2_GMS2
}

// @0x141761c30
CStringW SkillSlot::GetActionLabel()
{
    int nAction = 0;
    if (m_kKeys.Lookup(m_nIndex, nAction))
    {
        if (nAction == 0x493e3)
            return GetStringCommonByKey(L"s_quick_slot_item_get");
        if (nAction == 0x49401)
            return GetStringCommonByKey(L"s_quick_slot_attack");
        if (nAction == 0x493e1)
            return GetStringCommonByKey(L"s_quick_slot_jump");
    }
    return CStringW(L"");
}

// @0x141761d90
int SkillSlot::GetEffectiveSkillId()
{
    MS2Ptr<SkillData> spReplace;
    if (FUN_141761530(&spReplace) != 0)
        return spReplace->GetId();
    return m_nSkillId;
}

// @0x141761e10
BookSlot* FUN_141761e10(DragSlot* p)
{
    BookSlot* pSlot = 0;
    if (p != 0 && p->TypeCast(0x6200051, (void**)&pSlot))
        return pSlot;
    else
        return 0;
}

// @0x141761e60
SkillSlot* FUN_141761e60(DragSlot* p)
{
    SkillSlot* pSlot = 0;
    if (p != 0 && p->TypeCast(0x6200025, (void**)&pSlot))
        return pSlot;
    else
        return 0;
}

// @0x141761eb0
Scaleform::GFx::Value Unk_SsFn::FUN_141761eb0(unsigned nElement, CString strIcon, int nGray, int nFlag)
{
    ASArgList args;
    args.resize(4);
    SetUInt(&args[0], nElement);
    SetString(&args[1], (const char*)strIcon);
    FUN_1422bccb0(&args[2], nGray);
    FUN_1422bccb0(&args[3], nFlag);
    return FUN_1422bb9f0(args);
}

// @0x141761fc0
Scaleform::GFx::Value Unk_SsFn::FUN_141761fc0(CString strIcon, int nGray, int nFlag)
{
    ASArgList args;
    args.resize(3);
    SetString(&args[0], (const char*)strIcon);
    FUN_1422bccb0(&args[1], nGray);
    FUN_1422bccb0(&args[2], nFlag);
    return FUN_1422bb9f0(args);
}

// @0x1417620b0
Scaleform::GFx::Value Unk_SsFn::FUN_1417620b0(Scaleform::GFx::Value kArg)
{
    ASArgList args;
    args.resize(1);
    SetValue(&args[0], Scaleform::GFx::Value(kArg));
    return FUN_1422bb9f0(args);
}

// @0x141762190
Scaleform::GFx::Value Unk_SsFn::FUN_141762190(bool bShow, int nCount)
{
    ASArgList args;
    args.resize(2);
    SetBoolean(&args[0], bShow);
    FUN_1422bccb0(&args[1], nCount);
    return FUN_1422bb9f0(args);
}

// @0x1417633f0
void FUN_1417633f0(const CString& strName, int nCount)
{
    SkillSlotBag* pBag = new (efd::MemHint(efd::MemHint::NONE)) SkillSlotBag(strName);
    if (pBag)
    {
        static_cast<DragSlotBag*>(pBag)->vfunc_10(nCount);
        Unk_NotifyContext::RegisterBinding(strName, pBag);
    }
}

// @0x1417634a0
void FUN_1417634a0(const CString& strName)
{
    SkillSlotBag* pBag = FUN_141763cb0(Unk_NotifyContext::FindBinding(strName));
    if (pBag)
    {
        reinterpret_cast<DragSlotBag*>(pBag)->ClearSlots();
        Unk_NotifyContext::UnregisterBinding(strName);
    }
}

// @0x1417634f0
SkillSlotBag::SkillSlotBag(const CString& strName)
    : DragSlotBag(strName)
{
    TSingleton<UIUGCEventDispatcher>::GetInstance()->AddListener(static_cast<UIUGCEventListener*>(this));
}

// @0x1417635a0
SkillSlotBag::~SkillSlotBag()
{
    TSingleton<UIUGCEventDispatcher>::GetInstance()->RemoveListener(static_cast<UIUGCEventListener*>(this));
}

// @0x141763640
void SkillSlotBag::RefreshAllSlots(int nFlags)
{
#ifndef MS2_GMS2
    for (std::pair<const int, CString> entry : m_slots)
    {
        SkillSlot* pSlot = FUN_141761e60(GetSlotByName(entry.second));
#else   // MS2_GMS2
    for (POSITION pos = m_slots.GetHeadPosition(); pos != NULL; m_slots.GetNext(pos))
    {
        CString strName = m_slots.GetValueAt(pos);
        SkillSlot* pSlot = FUN_141761e60(GetSlotByName(strName));
#endif  // !MS2_GMS2
        if (pSlot != 0)
            pSlot->FUN_14175f280(nFlags);
    }
}

// @0x141763710
SkillSlot* SkillSlotBag::FindSlotByItemId(int nItemId)
{
#ifndef MS2_GMS2
    for (std::pair<const int, CString> entry : m_slots)
    {
        SkillSlot* pSlot = FUN_141761e60(GetSlotByName(entry.second));
#else   // MS2_GMS2
    for (POSITION pos = m_slots.GetHeadPosition(); pos != NULL; m_slots.GetNext(pos))
    {
        SkillSlot* pSlot = FUN_141761e60(GetSlotByName(m_slots.GetValueAt(pos)));
#endif  // !MS2_GMS2
        if (pSlot != 0 && pSlot->GetItemId() == nItemId)
            return pSlot;
    }
    return 0;
}

// @0x141763800
SkillSlot* SkillSlotBag::FindSlotByItemUid(__int64 nItemUid)
{
#ifndef MS2_GMS2
    for (std::pair<const int, CString> entry : m_slots)
    {
        SkillSlot* pSlot = FUN_141761e60(GetSlotByName(entry.second));
#else   // MS2_GMS2
    for (POSITION pos = m_slots.GetHeadPosition(); pos != NULL; m_slots.GetNext(pos))
    {
        SkillSlot* pSlot = FUN_141761e60(GetSlotByName(m_slots.GetValueAt(pos)));
#endif  // !MS2_GMS2
        if (pSlot != 0 && pSlot->GetItemUid() == nItemUid)
            return pSlot;
    }
    return 0;
}

// @0x1417638f0 (UIUGCEventListener::vfunc_ugc_2)
void SkillSlotBag::vfunc_ugc_2(void* pUid, CString str)
{
    MS2Ptr<CItem> spItem = g_143ab2a90.FindItemByUid((__int64)pUid);
    if (spItem == (CItem*)0)
        return;
    SkillSlot* pSlot = FindSlotByItemUid((__int64)pUid);
    if (pSlot != 0)
        pSlot->vfunc_10();
}

// @0x1417639b0
DragSlot* SkillSlotBag::vfunc_16(int nIndex)
{
    Unk_SsQuickEntry kEntry;
    ((CKeyTable*)GetKeyTable())->GetQuickSlotEntry(nIndex, kEntry);
    return new (efd::MemHint(efd::MemHint::NONE)) SkillSlot(vfunc_15(nIndex), nIndex, kEntry.m_nSkillId, kEntry.m_nItemId, kEntry.m_nItemUid);
}

// @0x141763b00
void SkillSlotBag::FUN_141763b00(int nFlags)
{
#ifndef MS2_GMS2
    for (std::pair<const int, CString> entry : m_slots)
    {
        SkillSlot* pSlot = FUN_141761e60(GetSlotByName(entry.second));
#else   // MS2_GMS2
    for (POSITION pos = m_slots.GetHeadPosition(); pos != NULL; m_slots.GetNext(pos))
    {
        SkillSlot* pSlot = FUN_141761e60(GetSlotByName(m_slots.GetValueAt(pos)));
#endif  // !MS2_GMS2
        if (pSlot != 0)
            pSlot->FUN_14175e310(nFlags);
    }
}

// @0x141763bd0
void SkillSlotBag::FUN_141763bd0(int nSkillId, int nFlags)
{
#ifndef MS2_GMS2
    for (std::pair<const int, CString> entry : m_slots)
    {
        SkillSlot* pSlot = FUN_141761e60(GetSlotByName(entry.second));
#else   // MS2_GMS2
    for (POSITION pos = m_slots.GetHeadPosition(); pos != NULL; m_slots.GetNext(pos))
    {
        SkillSlot* pSlot = FUN_141761e60(GetSlotByName(m_slots.GetValueAt(pos)));
#endif  // !MS2_GMS2
        if (pSlot != 0)
        {
            if (pSlot->GetSkillId() == nSkillId)
                pSlot->AssignSkill(nFlags);
        }
    }
}

// @0x141763cb0
SkillSlotBag* FUN_141763cb0(NotifyContext::BindData* p)
{
    SkillSlotBag* pBag = 0;
    if (p != 0 && p->TypeCast(0x620002a, (void**)&pBag))
        return pBag;
    else
        return 0;
}

// ======================================================================================================
// CSkillSystem (MyPC +0x13d8)
// ======================================================================================================

// ---- out-of-unit callees of CSkillSystem ----
class Unk_PCBaseComp_b18 : public CPtred { };             // the record handed out by PCBase::vfunc_103 (a CSkillRecord)
static CSkillRecord* Unk_AsSkillRecord(const MS2Ptr<Unk_PCBaseComp_b18>& sp)
{
    return static_cast<CSkillRecord*>(static_cast<CPtred*>(sp.get()));
}
extern float DAT_143aea120;                               // the equip stat 0x23 of the player

#ifdef MS2_GMS2
extern float g_fWornAbility23Total;                       // its flat part, in seconds
#endif  // MS2_GMS2
int GetServerTick();   // C3: was GetServerTick
__int64 FUN_14028d260(float fTime);                       // seconds to milliseconds (C3: the definition's __int64 return, read as int)
float FUN_14028d280(unsigned uMilliseconds);              // milliseconds to seconds
bool IsNearlyEqual(float a, float b);                     // a == b (within epsilon)
class Unk_SsBody;
class CPhysXHelper { public: int GetGroundDistance(const efd::Point3& pPos, float* pOut, float fRange); };
class Unk_AvPhysicsSvc* GetPhysXHelper();   // C3: was GetPhysXHelper

// the comparators of the emotion list (uicoupleactiondialog.cpp sorts with them)
#ifndef MS2_GMS2
struct Unk_SsEmotionLess { bool operator()(const MS2Ptr<CSkillSystem::stEmotion>& a, const MS2Ptr<CSkillSystem::stEmotion>& b) const; };
struct Unk_SsEmotionGreater { bool operator()(const MS2Ptr<CSkillSystem::stEmotion>& a, const MS2Ptr<CSkillSystem::stEmotion>& b) const; };
#endif  // !MS2_GMS2

// @0x141764080
Unk_SkillCooltime::Unk_SkillCooltime()
    : m_nKey(0), m_fCombo(0), m_bCombo(0), m_f10(0), m_f14(0), m_nStart(0), m_nEnd(0), m_nState(0)
{
}

// @0x141764100
Unk_SkillCooltime::Unk_SkillCooltime(unsigned nStart, float fDuration)
#ifndef MS2_GMS2
    : m_nKey(0), m_fCombo(0), m_bCombo(0), m_f10(0), m_f14(0), m_nStart(nStart)
{
    m_nEnd = (int)FUN_14028d260(fDuration) + m_nStart;
    m_nState = 0;
}
#else   // MS2_GMS2
    // The key and the two times stay unset: SetAt copies the entry before anybody reads them.
    : m_fCombo(0), m_bCombo(0), m_nStart(nStart), m_nState(0)
{
    m_nEnd = (int)FUN_14028d260(fDuration) + m_nStart;
}
#endif  // !MS2_GMS2

// @0x1417641a0
float Unk_SkillCooltime::GetRemain()
{
    if (IsOver())
        return 0.0f;
    return FUN_14028d280(m_nEnd - GetServerTick());
}

// @0x1417641e0
unsigned Unk_SkillCooltime::GetEnd()
{
    return m_nEnd;
}

// @0x141764200
float Unk_SkillCooltime::GetTotal()
{
    return FUN_14028d280(m_nEnd - m_nStart);
}

// @0x141764230
void Unk_SkillCooltime::Set(unsigned nStart, float fDuration)
{
    m_nStart = nStart;
    m_nEnd = (int)FUN_14028d260(fDuration) + m_nStart;
}

// @0x141764280
void Unk_SkillCooltime::SetEnd(unsigned nEnd)
{
    m_nEnd = nEnd;
}

// @0x1417642a0
void Unk_SkillCooltime::ClearEnd()
{
    m_nEnd = 0;
}

// @0x1417642c0
int Unk_SkillCooltime::IsOver()
{
    return GetServerTick() >= m_nEnd;
}

// @0x141764300
int Unk_SkillCooltime::GetState()
{
    return m_nState;
}

// @0x141764320
void Unk_SkillCooltime::SetState(int nState)
{
    m_nState = nState;
}

#ifndef MS2_GMS2
// @0x141764340
CSkillSystem::stEmotion::stEmotion()
    : m_isNew(0), m_id(0), m_level(1), m_nExpire(0), m_n30(0), m_bPermanent(false), m_bFavorite(false)
{
}

// @0x1417643d0
bool CSkillSystem::stEmotion::FUN_1417643d0(const __int64* pNow)
{
    if (m_nExpire == 0)
        return true;
    if (m_nExpire >= *pNow)
        return true;
    return false;
}

// @0x141764410
bool Unk_SsEmotionLess::operator()(const MS2Ptr<CSkillSystem::stEmotion>& a, const MS2Ptr<CSkillSystem::stEmotion>& b) const
{
    if (a->m_bPermanent != b->m_bPermanent)
    {
        if (a->m_bPermanent)
            return true;
        return false;
    }
    if (a->m_bPermanent)
        return (unsigned)a->m_id < (unsigned)b->m_id;
    if (a->m_n30 == b->m_n30)
        return (unsigned)a->m_id < (unsigned)b->m_id;
    return a->m_n30 < b->m_n30;
}

// @0x141764570
bool Unk_SsEmotionGreater::operator()(const MS2Ptr<CSkillSystem::stEmotion>& a, const MS2Ptr<CSkillSystem::stEmotion>& b) const
{
    if (a->m_bPermanent != b->m_bPermanent)
    {
        if (a->m_bPermanent)
            return false;
        return true;
    }
    if (a->m_bPermanent)
        return (unsigned)a->m_id > (unsigned)b->m_id;
    if (a->m_n30 == b->m_n30)
        return (unsigned)a->m_id > (unsigned)b->m_id;
    return a->m_n30 > b->m_n30;
}
#endif  // !MS2_GMS2

// @0x1417646d0
#ifndef MS2_GMS2
CSkillSystem::CSkillSystem()
    : m_pOwner(0), m_fLastCastTime(0), m_nLastCastSkill(0), m_nShowError(1), m_mapCooltime(17, 0.75f, 0.25f, 2.25f, 10),
      m_nGroundState(0), m_fGroundDistance(0), m_nCastAllowed(0), m_lstLapenSkills(10), m_lstLapenChains(10), m_nLapenJob(1),
      m_nf4(0), m_lstCompact(10), m_spCompact(nullptr), m_nLapenTick(0), m_nLapenDirty(1), m_spSkillSet(0),
      m_mapUses(17, 0.75f, 0.25f, 2.25f, 10), m_mapRechargeTick(17, 0.75f, 0.25f, 2.25f, 10)
{
}
#else   // MS2_GMS2
CSkillSystem::CSkillSystem()
    : m_pOwner(0)
{
    m_fLastCastTime = 0;
    m_nLastCastSkill = 0;
    m_nShowError = 1;
    m_nGroundState = 0;
    m_fGroundDistance = 0;
    m_nCastAllowed = 0;
    m_nLapenJob = 1;
    m_nf4 = 0;
    m_spCompact = 0;
    m_nLapenTick = 0;
    m_nLapenDirty = 1;
    m_spSkillSet = 0;
}
#endif  // !MS2_GMS2

// @0x141764900
CSkillSystem::~CSkillSystem()
{
    std::list<unsigned> lstTemp(m_lstSkillSets);
    std::list<unsigned>::iterator it = lstTemp.begin();
    std::list<unsigned>::iterator itEnd = lstTemp.end();
    for (; it != itEnd; ++it)
        RemoveSkillSet(*it);
}

// @0x141764a80
int CSkillSystem::Init(MyPC* pOwner)
{
    if (pOwner == 0)
        return 0;
    m_pOwner = pOwner;
    ApplySkillSet();
    return 1;
}

// @0x141765cf0
int CSkillSystem::SetShowError(int n)
{
    int nOld = m_nShowError;
    m_nShowError = n;
    return nOld;
}

// @0x141765d30
int CSkillSystem::SetCastAllowed(int n)
{
    int nOld = m_nCastAllowed;
    m_nCastAllowed = n;
    return nOld;
}

// @0x141765d70
int CSkillSystem::GetCastAllowed()
{
    return m_nCastAllowed;
}

// @0x141765d90
int CSkillSystem::HasCooltime()
{
    return !m_mapCooltime.IsEmpty();
}

// @0x141765de0
void CSkillSystem::FUN_141765de0()
{
    for (POSITION pos = m_mapCooltime.GetStartPosition(); pos != 0; m_mapCooltime.GetNext(pos))
    {
        Unk_SkillCooltime& rCool = m_mapCooltime.GetValueAt(pos);
        rCool.ClearEnd();
    }
    m_mapUses.RemoveAll();
}

// @0x141765e70
void CSkillSystem::FUN_141765e70(int nSkillId)
{
    MS2Ptr<SkillData> spSkill = reinterpret_cast<SkillDataTable*>(TSingleton<SkillDataTableCli>::GetInstance())->GetSkillData(nSkillId);
    if (spSkill.IsNull())
        return;
    unsigned __int64 nKey = spSkill->GetCooldownKey();
    ATL::CAtlMap<unsigned __int64, Unk_SkillCooltime>::CPair* pPair = m_mapCooltime.Lookup(nKey);
    if (pPair != 0)
    {
        Unk_SkillCooltime& rCool = m_mapCooltime.GetValueAt((POSITION)pPair);
        if (((void*)TSingleton<UIStatusEventDispatcher>::GetInstance()) != 0)
            reinterpret_cast<UIStatusEventDispatcher*>(((void*)TSingleton<UIStatusEventDispatcher>::GetInstance()))->FUN_141b0e2f0((void*)(rCool.m_nKey));
        rCool.ClearEnd();
    }
}

// @0x141765f60
void CSkillSystem::FUN_141765f60(unsigned __int64 nKey)
{
    ATL::CAtlMap<unsigned __int64, Unk_SkillCooltime>::CPair* pPair = m_mapCooltime.Lookup(nKey);
    if (pPair != 0)
    {
        Unk_SkillCooltime& rCool = m_mapCooltime.GetValueAt((POSITION)pPair);
        if (((void*)TSingleton<UIStatusEventDispatcher>::GetInstance()) != 0)
            reinterpret_cast<UIStatusEventDispatcher*>(((void*)TSingleton<UIStatusEventDispatcher>::GetInstance()))->FUN_141b0e2f0((void*)(rCool.m_nKey));
        rCool.ClearEnd();
    }
}

// @0x141765fe0
float CSkillSystem::FUN_141765fe0(int nSkillId, int bIgnoreCombo)
{
    MS2Ptr<SkillData> spSkill = reinterpret_cast<SkillDataTable*>(TSingleton<SkillDataTableCli>::GetInstance())->GetSkillData(nSkillId);
    if (spSkill.IsNull())
        return 0.0f;
    ATL::CAtlMap<unsigned __int64, Unk_SkillCooltime>::CPair* pPair = m_mapCooltime.Lookup(spSkill->GetCooldownKey());
    if (pPair != 0)
    {
        Unk_SkillCooltime& rCool = m_mapCooltime.GetValueAt((POSITION)pPair);
        do
        {
            if (bIgnoreCombo != 0 && 0.0f < rCool.m_fCombo)
                break;
            float fRemain = rCool.GetRemain();
            if (!IsNearlyEqual(fRemain, 0))
                return fRemain;
        } while (0);
    }
    if (spSkill->m_nCooldownGroupID /*GMS2 m_basic.m_stateAttr.m_nCooldownGroupID*/ != 0)
    {
        for (POSITION pos = m_mapCooltime.GetStartPosition(); pos != 0; m_mapCooltime.GetNext(pos))
        {
            Unk_SkillCooltime& rCool = m_mapCooltime.GetValueAt(pos);
            if (bIgnoreCombo != 0 && 0.0f < rCool.m_fCombo)
                continue;
            unsigned __int64 nGroup = rCool.m_nKey >> 32;
            if (nGroup == spSkill->m_nCooldownGroupID /*GMS2 m_basic.m_stateAttr.m_nCooldownGroupID*/)
            {
                float fRemain = rCool.GetRemain();
                if (!IsNearlyEqual(fRemain, 0))
                    return fRemain;
            }
        }
    }
    return 0.0f;
}

// @0x141766230
int CSkillSystem::FUN_141766230(int nSkillId, float* pRemain, float* pTotal, int* pByGroup, int bIgnoreCombo)
{
    MS2Ptr<SkillData> spSkill = reinterpret_cast<SkillDataTable*>(TSingleton<SkillDataTableCli>::GetInstance())->GetSkillData(nSkillId);
    if (spSkill.IsNull())
        return 0;
    ATL::CAtlMap<unsigned __int64, Unk_SkillCooltime>::CPair* pPair = m_mapCooltime.Lookup(spSkill->GetCooldownKey());
    if (pPair != 0)
    {
        Unk_SkillCooltime& rCool = m_mapCooltime.GetValueAt((POSITION)pPair);
        do
        {
            if (bIgnoreCombo != 0 && 0.0f < rCool.m_fCombo)
                break;
            float fRemain = rCool.GetRemain();
            if (!IsNearlyEqual(fRemain, 0))
            {
                *pRemain = fRemain;
                *pTotal = rCool.GetTotal();
                *pByGroup = 0;
                return 1;
            }
        } while (0);
    }
    if (spSkill->m_nCooldownGroupID /*GMS2 m_basic.m_stateAttr.m_nCooldownGroupID*/ != 0)
    {
        for (POSITION pos = m_mapCooltime.GetStartPosition(); pos != 0; m_mapCooltime.GetNext(pos))
        {
            Unk_SkillCooltime& rCool = m_mapCooltime.GetValueAt(pos);
            if (bIgnoreCombo != 0 && 0.0f < rCool.m_fCombo)
                continue;
            unsigned __int64 nGroup = rCool.m_nKey >> 32;
            if (nGroup == spSkill->m_nCooldownGroupID /*GMS2 m_basic.m_stateAttr.m_nCooldownGroupID*/)
            {
                float fRemain = rCool.GetRemain();
                if (!IsNearlyEqual(fRemain, 0))
                {
                    *pRemain = fRemain;
                    *pTotal = rCool.GetTotal();
                    *pByGroup = 1;
                    return 1;
                }
            }
        }
    }
    return 0;
}

// @0x141766900
void CSkillSystem::FUN_141766900(unsigned __int64 nKey, unsigned nEnd)
{
    if (GetServerTick() >= nEnd)
        return;
    if (m_mapCooltime.Lookup(nKey) != 0)
        m_mapCooltime.RemoveKey(nKey);
    Unk_SkillCooltime kCool;
    kCool.m_nKey = nKey;
    kCool.SetEnd(nEnd);
    m_mapCooltime.SetAt(nKey, kCool);
    if (((void*)TSingleton<UIStatusEventDispatcher>::GetInstance()) != 0)
        reinterpret_cast<UIStatusEventDispatcher*>(((void*)TSingleton<UIStatusEventDispatcher>::GetInstance()))->FUN_141b0e260((void*)(kCool.m_nKey));
}

// @0x1417669c0
void CSkillSystem::FUN_1417669c0(int nStart, int nSkillId, float fDuration)
{
    MS2Ptr<SkillData> spSkill = reinterpret_cast<SkillDataTable*>(TSingleton<SkillDataTableCli>::GetInstance())->GetSkillData(nSkillId);
    if (spSkill.IsNull())
        return;
#ifndef MS2_GMS2
    if (m_mapCooltime.Lookup(spSkill->GetCooldownKey()) != 0)
        m_mapCooltime.RemoveKey(spSkill->GetCooldownKey());
#else   // MS2_GMS2
    SkillData* pSkill = spSkill.get();
    if (m_mapCooltime.Lookup(pSkill->GetCooldownKey()) != 0)
        m_mapCooltime.RemoveKey(pSkill->GetCooldownKey());
#endif  // !MS2_GMS2
    Unk_SkillCooltime kCool(nStart, fDuration);
    kCool.m_nKey = spSkill->GetCooldownKey();
    m_mapCooltime.SetAt(kCool.m_nKey, kCool);
    if (((void*)TSingleton<UIStatusEventDispatcher>::GetInstance()) != 0)
        reinterpret_cast<UIStatusEventDispatcher*>(((void*)TSingleton<UIStatusEventDispatcher>::GetInstance()))->FUN_141b0e260((void*)(kCool.m_nKey));
}

extern CString DAT_143aea1b8;                             // the ui sounds of the skill errors
extern CString DAT_143aea1c0;
extern CString DAT_143aea1c8;
extern CString DAT_143aea1d0;
extern CString DAT_143aea1d8;
extern CString DAT_143aea1e0;

#ifndef MS2_GMS2
// @0x141764ad0
int CSkillSystem::GetCastSkillId(SkillData* pData)
{
    Unk_SsBody* pBody = reinterpret_cast<Unk_SsBody*>(m_pOwner->GetPhysicsBody());
    efd::SmartPointer<Ridee> spRidee(m_pOwner->GetRidee());
    if (spRidee != 0)
    {
        Unk_SsBody* pRideeBody = reinterpret_cast<Unk_SsBody*>(spRidee->GetPhysicsBody());
        if (pRideeBody != 0)
            pBody = pRideeBody;
    }
    if ((pBody != 0 && reinterpret_cast<GameObjectController*>(pBody)->IsJumping() != 0 && reinterpret_cast<GameObjectController*>(pBody)->IsRising() != 0) || m_pOwner->vfunc_99(0) != 0)
        return pData->m_nJump;
    return pData->GetId();
}

// @0x141764be0
int CSkillSystem::FUN_141764be0(int nSkillId)
{
    {
        MS2Ptr<Unk_PCBaseComp_b18> spCast = m_pOwner->vfunc_103();
        if (spCast.get() != 0)
            return Unk_AsSkillRecord(spCast)->m_spSkill->m_blockA4.GetOutputSkill(nSkillId);
    }
    return nSkillId;
}

// @0x141764c80
MS2Ptr<SkillLevelData> CSkillSystem::FUN_141764c80(int nSkillId)
{
    MS2Ptr<SkillData> spSkill = reinterpret_cast<SkillDataTable*>(TSingleton<SkillDataTableCli>::GetInstance())->GetSkillData(nSkillId);
    if (spSkill == 0)
        return MS2Ptr<SkillLevelData>(nullptr);
    if (spSkill->IsEmotion())
    {
        MS2Ptr<stEmotion> spEmotion = FUN_14176ba90(nSkillId);
        if (spEmotion == 0)
            return MS2Ptr<SkillLevelData>(nullptr);
        return spSkill->GetLevelData(spEmotion->m_level);
    }
    return reinterpret_cast<Unk_SsSkillBook*>(reinterpret_cast<PC*>(m_pOwner)->GetJobSystem())->vfunc_1(nSkillId);
}

// @0x141764e30
MS2Ptr<CSkillRecord> CSkillSystem::FUN_141764e30(Unk_InventorySkillRequest& kReq)
{
    if (!reinterpret_cast<Unk_SsSkillBook*>(reinterpret_cast<PC*>(m_pOwner)->GetJobSystem())->vfunc_2(kReq.m_nSkillId))
    {
        ShowSystemNotice(GetStringCommonByKey(L"s_err_not_learn_skill"), 1, 1);
        PlaySystemSound(DAT_143aea1b8, "");
        return MS2Ptr<CSkillRecord>(nullptr);
    }
    __int64 nItemUid = ((CKeyTable*)GetKeyTable())->GetQuickSlotItemUidByKey(kReq.m_n34);
    if (nItemUid != 0)
    {
        MS2Ptr<CItem> spItem = g_143ab2a90.FindItemByUid(nItemUid);
        if (spItem == 0)
            return MS2Ptr<CSkillRecord>(nullptr);
        if (spItem.operator->()->CanUseAtLevel((unsigned short)reinterpret_cast<Unk_SsPc*>(m_pOwner)->vfunc_78()) == 0)
        {
            ShowSystemNotice(GetStringCommonByKey(L"s_err_not_enough_level"), 1, 1);
            return MS2Ptr<CSkillRecord>(nullptr);
        }
        kReq.m_n40 = nItemUid;
    }
    MS2Ptr<CSkillRecord> spRecord = CreateSkillRecord(kReq);
    if (spRecord == 0)
    {
        MS2Ptr<SkillLevelData> spLevel = FUN_141764c80(kReq.m_nSkillId);
        if (spLevel == 0)
            return MS2Ptr<CSkillRecord>(nullptr);
        if (spLevel->GetSkill()->m_nUseDefaultSkillID == 0 && !spLevel->GetSkill()->m_bUseDefaultSkill)
            return MS2Ptr<CSkillRecord>(nullptr);
        int nWhy = FUN_141769b70(spLevel, &kReq);
        if (nWhy == 0)
            return MS2Ptr<CSkillRecord>(nullptr);
        if (nWhy != 6 && nWhy != 7 && nWhy != 2)
            return MS2Ptr<CSkillRecord>(nullptr);
        int nOrigin = 0;
        int nDefaultId = spLevel->GetSkill()->m_nUseDefaultSkillID;
        if (nDefaultId == 0 || nWhy == 2)
        {
            if (!spLevel->GetSkill()->m_bUseDefaultSkill)
                return MS2Ptr<CSkillRecord>(nullptr);
            nDefaultId = reinterpret_cast<Unk_SsPc*>(m_pOwner)->GetNormalAttackSkillId();
            nOrigin = kReq.m_nSkillId;
        }
        MS2Ptr<SkillData> spDefault = reinterpret_cast<SkillDataTable*>(TSingleton<SkillDataTableCli>::GetInstance())->GetSkillData(nDefaultId);
        MS2Ptr<SkillLevelData> spDefaultLevel = spDefault->GetLevelData(1);
        if (spDefaultLevel == 0)
            return MS2Ptr<CSkillRecord>(nullptr);
        kReq.m_nSkillId = nDefaultId;
        kReq.m_nLevel = spDefaultLevel->GetLevel();
        kReq.m_b38 = spDefaultLevel->HasSequenceName();
        spRecord = CreateSkillRecord(kReq);
        if (spRecord.get() != 0)
            spRecord->m_nA8 = nOrigin;
    }
    return spRecord;
}

// @0x141765570
MS2Ptr<CSkillRecord> CSkillSystem::CreateSkillRecord(Unk_InventorySkillRequest& kReq)
{
    MS2Ptr<SkillLevelData> spLevel = reinterpret_cast<SkillDataTable*>(TSingleton<SkillDataTableCli>::GetInstance())->GetSkillLevelData(kReq.m_nSkillId, kReq.m_nLevel);
    if (spLevel.IsNull())
        return MS2Ptr<CSkillRecord>(nullptr);
    MS2Ptr<SkillLevelData> spCur = spLevel;
    if (kReq.m_b38)
    {
        int nBase = FUN_141764be0(spCur->GetSkillId());
        if (nBase != spCur->GetSkillId())
        {
            spCur = FUN_14176b7c0(nBase, spCur->GetLevel());
            if (spCur == 0)
                return MS2Ptr<CSkillRecord>(nullptr);
        }
        int nJump = GetCastSkillId(spCur->GetSkill());
        if (nJump != spCur->GetSkillId())
        {
            spCur = FUN_14176b7c0(nJump, spCur->GetLevel());
            if (spCur == 0)
                return MS2Ptr<CSkillRecord>(nullptr);
        }
    }
    int nWhy = FUN_141769b70(spCur, &kReq);
    if (nWhy != 0)
    {
        if (m_nShowError != 0)
            FUN_141769440(nWhy);
        return MS2Ptr<CSkillRecord>(nullptr);
    }
    kReq.m_nSkillId = spCur->GetSkillId();
    kReq.m_nLevel = spCur->GetLevel();
    MS2Ptr<CSkillRecord> spRecord(new CSkillRecord);
    if (!spRecord->Init(kReq))
        return MS2Ptr<CSkillRecord>(nullptr);
    if (!kReq.m_b39)
        m_pOwner->vfunc_100(spRecord, 1);
    return spRecord;
}

// @0x141765a70
unsigned char CSkillSystem::FUN_141765a70(int nSkillId)
{
    MS2Ptr<SkillLevelData> spLevel = FUN_141764c80(nSkillId);
    if (spLevel.IsNull())
        return 0;
    Unk_InventorySkillRequest kReq(spLevel->GetSkillId(), 1);
    int nWhy = FUN_14176a380(spLevel, &kReq);
    if (nWhy != 0)
    {
        if (m_nShowError != 0)
            FUN_141769440(nWhy);
        return 0;
    }
    return 1;
}

// @0x141765b80
bool CSkillSystem::FUN_141765b80(int nSkillId)
{
    MS2Ptr<SkillData> spSkill = reinterpret_cast<SkillDataTable*>(TSingleton<SkillDataTableCli>::GetInstance())->GetSkillData(nSkillId);
    if (spSkill.IsNull())
        return false;
    int nBase = FUN_141764be0(spSkill->GetId());
    if (nBase != 0 && nBase != (int)spSkill->GetId())
    {
        MS2Ptr<SkillData> spOther = reinterpret_cast<SkillDataTable*>(TSingleton<SkillDataTableCli>::GetInstance())->GetSkillData(nBase);
        if (spOther.get() != 0)
            spSkill = spOther;
    }
    Unk_InventorySkillRequest kReq(spSkill->GetId(), 1);
    int nWhy = FUN_14176a8c0(spSkill.get(), &kReq);
    if (nWhy != 0)
        return false;
    return true;
}
#endif  // !MS2_GMS2

// ---- out-of-unit callees of the cast checks ----
extern __int64 DAT_143ab2898;                              // the meso (or ep) of the player
extern int DAT_143ab2914;
extern int DAT_143ab287c;
CStringW BlockFormat(int nStringId);                    // string table text by id
unsigned long GetTickCountMs2();   // C3: was FUN_140869420
unsigned FUN_1417692f0(unsigned __int64 nKey);
class Unk_PCMove   // C3: member view for the former free stand-ins
{
public:
    bool IsActionKeyDown(int);
};

class Unk_SsValueI { public: int m_n; };
int FUN_14025a620(class Unk_ConstVal* slot);   // a Constants::Value<int> slot's value (commonstringtable.cpp)
class Unk_SsValueF { public: float m_f; };
// The global constants of the game (0x1401d3200).
class Unk_SsConst
{
public:
    unsigned char m_pad0[0x9a90];
    int m_nSkillItemA;                                    // +0x9a90
    int m_n9a94;
    int m_nSkillItemB;                                    // +0x9a98
    int m_nGlideSkill;                                    // +0x9a9c
    unsigned char m_pad1[0xa284 - 0x9aa0];
    int m_nSkillItemC;                                    // +0xa284
    unsigned char m_pad2[0xbdc0 /*GMS2 0xbfb0*/ - 0xa288 /*GMS2 0xaaa8*/];
    Unk_SsValueI m_kFlyCast;                              // +0xbdc0
    unsigned char m_pad3[0xbe18 /*GMS2 0xc008*/ - 0xbdc0 /*GMS2 0xbfb0*/ - sizeof(Unk_SsValueI)];
    Unk_SsValueF m_kCastReuse;                            // +0xbe18
    unsigned char m_pad4[0xbe70 /*GMS2 0xc060*/ - 0xbe18 /*GMS2 0xc008*/ - sizeof(Unk_SsValueF)];
    Unk_SsValueI m_kCastRepeat;                           // +0xbe70
};
MS2_CHECK_OFFSET(Unk_SsConst, m_nSkillItemA, 0x9a90);
MS2_CHECK_OFFSET(Unk_SsConst, m_nSkillItemC, 0xa284);
MS2_CHECK_OFFSET(Unk_SsConst, m_kFlyCast, 0xbdc0 /*GMS2 0xbfb0*/);
MS2_CHECK_OFFSET(Unk_SsConst, m_kCastReuse, 0xbe18 /*GMS2 0xc008*/);
MS2_CHECK_OFFSET(Unk_SsConst, m_kCastRepeat, 0xbe70 /*GMS2 0xc060*/);
// C3: was FUN_1401d3200 (= TSingleton<Client::Constants>::GetInstance, GetClientConstants())

class Unk_HsInfo : public CPtred { };

class ASButtonBar;


// @0x1417664e0
void CSkillSystem::FUN_1417664e0(unsigned nStart, int nSkillId, float fCool, float fCombo, int bCombo)
{
    MS2Ptr<SkillData> spSkill = reinterpret_cast<SkillDataTable*>(TSingleton<SkillDataTableCli>::GetInstance())->GetSkillData(nSkillId);
    if (spSkill.IsNull())
        return;
    if (spSkill->GetRechargeMaxCount() > 0 && FUN_141765fe0(nSkillId, 0) > 0.0f)
        return;
    if (m_mapCooltime.Lookup(spSkill->GetCooldownKey()) != 0)
        m_mapCooltime.RemoveKey(spSkill->GetCooldownKey());
    float fExtra = 0.0f;
    if (bCombo == 0)
    {
        float fReduce = 0.0f;
        if (spSkill->m_nCooldownGroupID /*GMS2 m_basic.m_stateAttr.m_nCooldownGroupID*/ != 0)
        {
            MS2Ptr<CSEReduceSkillGroupCooltimeCtx> spCtx(new CSEReduceSkillGroupCooltimeCtx);
            spCtx->m_nGroupId = spSkill->m_nCooldownGroupID /*GMS2 m_basic.m_stateAttr.m_nCooldownGroupID*/;
            reinterpret_cast<Unk_SsBuffs*>(m_pOwner->FUN_1416749a0())->FUN_140972380(spCtx.get());
            fReduce = spCtx->m_fReduceRate;
        }
#ifndef MS2_GMS2
        float fFlat = 0.0f;
        float fRate = fReduce;
#else   // MS2_GMS2
        float fRate = fReduce;
        float fFlat = 0.0f;
#endif  // !MS2_GMS2
        if (!spSkill->m_bIgnoreReduceCooldown /*GMS2 m_basic.m_stateAttr.m_bIgnoreReduceCooldown*/)
        {
#ifndef MS2_GMS2
            fFlat += reinterpret_cast<Unk_SsPc*>(m_pOwner)->FUN_1416628f0(0x3ea, nSkillId);
            fRate += DAT_143aea120 + reinterpret_cast<Unk_SsPc*>(m_pOwner)->FUN_1416628b0(0x3e9, nSkillId);
#else   // MS2_GMS2
            fFlat = reinterpret_cast<Unk_SsPc*>(m_pOwner)->FUN_1416628f0(1, nSkillId) + g_fWornAbility23Total;
            fRate += reinterpret_cast<Unk_SsPc*>(m_pOwner)->FUN_1416628b0(1, nSkillId) + DAT_143aea120;
#endif  // !MS2_GMS2
        }
        fCool = (fCool - fFlat) - fCool * fRate < 0.0f ? 0.0f : (fCool - fFlat) - fCool * fRate;
    }
#ifndef MS2_GMS2
    if (IsNearlyEqual(0, fCool))
        fExtra = fCombo;
#else   // MS2_GMS2
    if (bCombo == 0 || CFeatureManager::GetInstance()->IsFeatureEnabled(0x10b))
    {
        if (IsNearlyEqual(0, fCool))
            fExtra = fCombo;
    }
#endif  // !MS2_GMS2
    fCool = fCool + fExtra;
    if (IsNearlyEqual(fCool, 0))
        return;
    Unk_SkillCooltime kCool(nStart, fCool);
    kCool.m_nKey = spSkill->GetCooldownKey();
    kCool.m_fCombo = fExtra;
    kCool.m_bCombo = bCombo;
    m_mapCooltime.SetAt(kCool.m_nKey, kCool);
    if (bCombo == 0 && ((void*)TSingleton<UIStatusEventDispatcher>::GetInstance()) != 0)
        reinterpret_cast<UIStatusEventDispatcher*>(((void*)TSingleton<UIStatusEventDispatcher>::GetInstance()))->FUN_141b0e260((void*)(kCool.m_nKey));
}

// @0x141766af0
void CSkillSystem::Update(float fDelta)
{
    ATL::CAtlArray<Unk_SkillCooltime> arrOver;
    POSITION pos = m_mapCooltime.GetStartPosition();
    while (pos != 0)
    {
        POSITION posCur = pos;
        m_mapCooltime.GetNext(pos);
        Unk_SkillCooltime& rCool = m_mapCooltime.GetValueAt(posCur);
        if (rCool.GetState() != 0)
        {
            if (rCool.GetEnd() + 10000 < GetServerTick())
                m_mapCooltime.RemoveAtPos(posCur);
        }
        else if (rCool.IsOver())
        {
            if (((void*)TSingleton<UIStatusEventDispatcher>::GetInstance()) != 0)
                reinterpret_cast<UIStatusEventDispatcher*>(((void*)TSingleton<UIStatusEventDispatcher>::GetInstance()))->FUN_141b0e2f0((void*)(rCool.m_nKey));
            rCool.SetState(1);
            arrOver.Add(rCool);
        }
    }
    for (unsigned i = 0; i < arrOver.GetCount(); ++i)
    {
        Unk_SkillCooltime& rOver = arrOver[i];
        FUN_1417687e0(&rOver);
    }
    FUN_141768a50();
    UpdateGroundState();
    FUN_141766ec0(0);
}

// @0x141766cc0
void CSkillSystem::FUN_141766cc0(MS2Ptr<CSkillRecord> spRecord)
{
    if (!spRecord->m_spLevel->HasSequenceName())
    {
        m_fLastCastTime = (float)TSingleton<CMainSystem>::GetInstance()->GetGameTime();
#ifndef MS2_GMS2
        m_nLastCastSkill = spRecord->GetSkillId();
#else   // MS2_GMS2
        m_nLastCastSkill = spRecord->m_nSkillId;
#endif  // !MS2_GMS2
    }
    DAT_143aea120 = reinterpret_cast<CEquipment*>(m_pOwner->GetEquipment())->GetAbilityRate((SAType)(0x23));

#ifdef MS2_GMS2
    g_fWornAbility23Total = reinterpret_cast<CEquipment*>(m_pOwner->GetEquipment())->GetAbilityTotal((SAType)(0x23));
#endif  // MS2_GMS2
}

// @0x141766d70
void CSkillSystem::UpdateGroundState()
{
    int nState = m_pOwner->FUN_141671a30();
    if (nState != m_nGroundState)
        FUN_1419f37f0(1);
    else
    {
        NiPoint3 kPos = m_pOwner->vfunc_18();
        float fDist = 0.0f;
        if (((class CPhysXHelper*)GetPhysXHelper())->GetGroundDistance(reinterpret_cast<const efd::Point3&>(kPos), &fDist, 200.0f) != 0)
        {
            int bChanged = 0;
            if (100.0f > m_fGroundDistance && fDist >= 100.0f)
                bChanged = 1;
            else if (100.0f <= m_fGroundDistance && fDist < 100.0f)
                bChanged = 1;
            if (bChanged != 0)
                FUN_1419f37f0(1);
        }
        else
        {
            if (fDist != m_fGroundDistance)
                FUN_1419f37f0(1);
        }
        m_fGroundDistance = fDist;
    }
    m_nGroundState = nState;
}

#ifndef MS2_GMS2
// @0x141766ec0
void CSkillSystem::FUN_141766ec0(int bForce)
{
    if (!((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x10))
        return;
    MS2Ptr<CSkillCompactControlConfig> spOld = m_spCompact;
    for (POSITION pos = m_lstCompact.GetHeadPosition(); pos != 0; m_lstCompact.GetNext(pos))
    {
        MS2Ptr<CSkillCompactControlConfig> spConfig = m_lstCompact.GetAt(pos);
        if (spConfig->m_30 == 0)
            continue;
        if (((class Unk_PCMove*)(void*)(m_pOwner->FUN_14166d240()))->IsActionKeyDown((int)spConfig->m_30))
        {
            m_spCompact = spConfig;
            break;
        }
    }
    int nJob = m_pOwner->GetJobGroupId();
    if (m_nLapenJob != nJob || bForce != 0 || spOld.get() != m_spCompact.get())
    {
        m_lstLapenSkills.RemoveAll();
        m_lstLapenChains.RemoveAll();
        m_nLapenJob = nJob;
    }
    if (m_spCompact == 0)
        return;
    if (m_spCompact->m_skills.empty())
        return;
    Unk_CcSkillListPtr kSet = CSkillCompactControlTable::GetJobSkills((Unk_CcJob)nJob);
    // The exe's null test is the out-of-line MS2Ptr<ASButtonBar>::IsNull (0x140fa3060), ICF-folded with the job skills' own.
    if (reinterpret_cast<const MS2Ptr<ASButtonBar>&>(kSet).IsNull() || kSet->IsEmpty())
        return;
    bool bSkillsEmpty = m_lstLapenSkills.IsEmpty();
    bool bChainsEmpty = m_lstLapenChains.IsEmpty();
    for (POSITION posRow = kSet->GetHeadPosition(); posRow != 0; kSet->GetNext(posRow))
    {
        Unk_CcSkillPtr spRow = kSet->GetAt(posRow);
        if (!reinterpret_cast<Unk_SsSkillBook*>(reinterpret_cast<PC*>(m_pOwner)->GetJobSystem())->vfunc_2(spRow->m_nSkillId))
            continue;
        if (m_spCompact->m_skills.find(spRow->m_nSkillId) == m_spCompact->m_skills.end())
            continue;
        unsigned nSkillId = spRow->m_nSkillId;
        unsigned short nLevel = m_pOwner->GetSkillLevel(nSkillId);
        MS2Ptr<SkillLevelData> spLevel = reinterpret_cast<SkillDataTable*>(TSingleton<SkillDataTableCli>::GetInstance())->GetSkillLevelData(nSkillId, nLevel);
        if (spLevel.IsNull())
            continue;
        if (spLevel->GetSkill()->m_condition.m_nUseCoolDownShowUI != 0)
        {
            if (bSkillsEmpty)
                m_lstLapenSkills.AddTail(nSkillId);
        }
        else
        {
            if (bChainsEmpty && m_lstLapenChains.Find(nSkillId) == 0)
            {
                m_lstLapenChains.AddTail(nSkillId);
                for (unsigned i = 0; i < spRow->m_nRepeatCount; i = i + 1)
                    m_lstLapenChains.AddTail(nSkillId);
            }
        }
    }
}

// @0x1417674a0
int CSkillSystem::FUN_1417674a0(int bAny)
{
    if (!((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x10))
        return 0;
    if (m_nLapenTick > GetTickCountMs2())
        return 0;
    if (m_spCompact == 0)
        return 0;
    if (!((class Unk_PCMove*)(void*)(m_pOwner->FUN_14166d240()))->IsActionKeyDown((int)m_spCompact->m_30))
    {
        m_nLapenDirty = 1;
        return 0;
    }
    if (((CKeyTable*)GetKeyTable())->IsShortKey(((CKeyTable*)GetKeyTable())->FindKeyByActionAndPriority(m_spCompact->m_30, 0)) != 0)
        return 0;
    ATL::CAtlList<unsigned> lstAll(10);
    lstAll.AddTailList(&m_lstLapenSkills);
    lstAll.AddTailList(&m_lstLapenChains);
    for (POSITION pos = lstAll.GetHeadPosition(); pos != 0; lstAll.GetNext(pos))
    {
        unsigned nSkillId = lstAll.GetAt(pos);
        MS2Ptr<SkillLevelData> spLevel = FUN_141764c80(nSkillId);
        if (spLevel.IsNull())
            continue;
        if (bAny == 0)
        {
            float fCool = FUN_141765fe0(spLevel->GetSkillId(), 0);
            int bRecharge = spLevel->GetSkill()->GetRechargeMaxCount() > 0;
            if ((bRecharge == 0 && fCool > 0.0f) || (bRecharge != 0 && GetRechargeCountById(spLevel->GetSkillId()) == 0))
            {
                if (spLevel->GetSkill()->m_condition.m_nUseCoolDownShowUI != 0)
                    continue;
                else
                {
                    if (m_nCastAllowed == 0)
                        continue;
                }
            }
        }
        int nId = spLevel->GetSkillId();
        unsigned short nLevel = spLevel->GetLevel();
        m_pOwner->FUN_141526c80(nId, nLevel);
        if (spLevel->GetSkillId() != nId || spLevel->GetLevel() != nLevel)
        {
            spLevel = FUN_141764c80(nId);
            if (spLevel.IsNull())
                continue;
        }
        Unk_InventorySkillRequest kReq(spLevel->GetSkillId(), 1);
        int nWhy = FUN_14176a380(spLevel, &kReq);
        if (nWhy != 0)
        {
            if (m_nLapenDirty != 0)
            {
                FUN_141769440(nWhy);
                m_nLapenDirty = 0;
            }
            continue;
        }
        return nSkillId;
    }
    return 0;
}

// @0x141767990
void CSkillSystem::FUN_141767990(int nSkillId, unsigned short nLevel)
{
    if (!((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x10))
        return;
    MS2Ptr<SkillData> spSkill = reinterpret_cast<SkillDataTable*>(TSingleton<SkillDataTableCli>::GetInstance())->GetSkillData(nSkillId);
    if (spSkill.IsNull())
        return;
    MS2Ptr<SkillLevelData> spLevel = spSkill->GetLevelData(nLevel);
    if (spLevel.IsNull())
        return;
    nSkillId = spSkill->GetOriginId();
    POSITION pos = m_lstLapenChains.Find(nSkillId);
    if (pos == 0)
        return;
    m_lstLapenChains.RemoveAt(pos);
}
#else   // MS2_GMS2
// The automatic skill rotation (feature 0x1c). While the key of a compact control config is down, FUN_1417674a0 names the next
// skill: first the skills that show their cooldown, then the chain of the job's table, each entry of it as often as its row says.
// @gms 0x140c40350 ?FUN_141766ec0@CSkillSystem@@QEAAXH@Z
void CSkillSystem::FUN_141766ec0(int bForce)
{
    if (!((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x1c))
        return;
    MS2Ptr<CSkillCompactControlConfig> spOld = m_spCompact;
    for (POSITION pos = m_lstCompact.GetHeadPosition(); pos != 0; m_lstCompact.GetNext(pos))
    {
        MS2Ptr<CSkillCompactControlConfig> spConfig = m_lstCompact.GetAt(pos);
        if (spConfig->m_30 == 0)
            continue;
        if (((class Unk_PCMove*)(void*)(m_pOwner->FUN_14166d240()))->IsActionKeyDown((int)spConfig->m_30))
        {
            m_spCompact = spConfig;
            break;
        }
    }
    int nJob = m_pOwner->GetJobGroupId();
    if (m_nLapenJob != nJob || bForce != 0 || spOld.get() != m_spCompact.get())
    {
        m_lstLapenSkills.RemoveAll();
        m_lstLapenChains.RemoveAll();
        m_nLapenJob = nJob;
    }
    if (m_spCompact == 0)
        return;
    if (m_spCompact->m_skills.empty())
        return;
    Unk_CcSkillListPtr kSet = CSkillCompactControlTable::GetJobSkills((Unk_CcJob)nJob);
    if (reinterpret_cast<const MS2Ptr<ASButtonBar>&>(kSet).IsNull() || kSet->IsEmpty())
        return;
    int bOnlyRecovery = 1;                                  // only spirit recovery skills are left in the chain
    for (POSITION pos = m_lstLapenChains.GetHeadPosition(); pos != 0; m_lstLapenChains.GetNext(pos))
    {
        MS2Ptr<SkillData> spSkill = SkillDataTable::GetSkillData(m_lstLapenChains.GetAt(pos));
        if (spSkill != 0 && spSkill->m_basic.m_kinds.m_nSpRecoverySkill == 0)
        {
            bOnlyRecovery = 0;
            break;
        }
    }
    __int64 nBaseSP = CSkillCompactControlTable::GetBaseSP((Unk_CcJob)nJob);
    int bSkillsEmpty = m_lstLapenSkills.IsEmpty();
    // The chain starts again when it is used up, or when the spirit is above the job's base and nothing would spend it.
    int bRefill = m_lstLapenChains.IsEmpty() || (bOnlyRecovery && m_pOwner->FUN_141670a00(7) > nBaseSP);
    for (POSITION posRow = kSet->GetHeadPosition(); posRow != 0; kSet->GetNext(posRow))
    {
        Unk_CcSkillPtr spRow = kSet->GetAt(posRow);
        if (!reinterpret_cast<Unk_SsSkillBook*>(reinterpret_cast<PC*>(m_pOwner)->GetJobSystem())->vfunc_2(spRow->m_nSkillId))
            continue;
        if (m_spCompact->m_skills.find(spRow->m_nSkillId) == m_spCompact->m_skills.end())
            continue;
        unsigned nSkillId = spRow->m_nSkillId;
        unsigned short nLevel = m_pOwner->GetSkillLevel(nSkillId);
        MS2Ptr<SkillLevelData> spLevel = SkillDataTable::GetSkillLevelData(nSkillId, nLevel);
        if (spLevel.IsNull())
            continue;
        if (spLevel->m_beginCondition.m_nUseCoolDownShowUI != 0)
        {
            if (bSkillsEmpty)
                m_lstLapenSkills.AddTail(nSkillId);
        }
        else
        {
            if (bRefill && m_lstLapenChains.Find(nSkillId) == 0)
            {
                m_lstLapenChains.AddTail(nSkillId);
                for (unsigned i = 0; i < spRow->m_nRepeatCount; i = i + 1)
                    m_lstLapenChains.AddTail(nSkillId);
            }
        }
    }
}

// A used skill leaves the chain; a spirit recovery skill goes to its end. A combo step or a changed skill counts as the skill it
// comes from.
// @gms 0x140c40cf0 ?FUN_141767990@CSkillSystem@@QEAAXHG@Z
void CSkillSystem::FUN_141767990(int nSkillId, unsigned short nLevel)
{
    if (!((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x1c))
        return;
    MS2Ptr<SkillLevelData> spLevel = SkillDataTable::GetSkillLevelData(nSkillId, nLevel);
    if (spLevel.IsNull())
        return;
    unsigned nId = nSkillId;
    if (spLevel->m_combo.m_bComboSkill != 0)
        nId = spLevel->m_combo.m_nComboOriginSkill;
    else if (spLevel->m_changeSkill.m_nOriginSkillID != 0)
        nId = spLevel->m_changeSkill.m_nOriginSkillID;
    POSITION pos = m_lstLapenChains.Find(nId);
    if (pos == 0)
        return;
    MS2Ptr<SkillData> spSkill = SkillDataTable::GetSkillData(nId);
    if (spSkill != 0)
    {
        if (spSkill->m_basic.m_kinds.m_nSpRecoverySkill != 0)
        {
            m_lstLapenChains.RemoveAt(pos);
            m_lstLapenChains.AddTail(nId);
        }
        else
        {
            m_lstLapenChains.RemoveAt(pos);
        }
    }
}
#endif  // !MS2_GMS2

// @0x141767ae0
void CSkillSystem::FUN_141767ae0(CByteBuffer* pBuffer)
{
    int nType = pBuffer->ReadUInt8();
    if (nType == 2)
    {
        m_lstCompact.RemoveAll();
        unsigned nCount = pBuffer->ReadInt32();
        for (unsigned i = 0; i < nCount; i = i + 1)
        {
            MS2Ptr<CSkillCompactControlConfig> spConfig(new CSkillCompactControlConfig);
            spConfig->m_strName = pBuffer->ReadUnicodeString();
            spConfig->m_30 = pBuffer->ReadInt64();
            unsigned nSkills = pBuffer->ReadInt32();
            for (unsigned j = 0; j < nSkills; j = j + 1)
                spConfig->m_skills.insert((unsigned)pBuffer->ReadInt32());
            m_lstCompact.AddTail(spConfig);
        }
    }
}

// @0x141767d90
void CSkillSystem::SetCompactConfigs(ATL::CAtlList<MS2Ptr<CSkillCompactControlConfig> >* pList)
{
    m_lstCompact.RemoveAll();
    m_lstCompact.AddTailList(pList);
    FUN_141766ec0(1);
}

// @0x141767df0
void CSkillSystem::FUN_141767df0(int bOn)
{
    if (bOn != 0)
        m_pOwner->AddStateFlags(0x80);
    else
        m_pOwner->RemoveStateFlags(0x80);
    if (bOn == 0)
        m_nLapenTick = GetTickCountMs2() + 1000;
}

// @0x141767e60
CStringW CSkillSystem::GetCompactConfigName(unsigned __int64 nKey)
{
    for (POSITION pos = m_lstCompact.GetHeadPosition(); pos != 0; m_lstCompact.GetNext(pos))
    {
        MS2Ptr<CSkillCompactControlConfig> spConfig = m_lstCompact.GetAt(pos);
        if (spConfig->m_30 != 0 && spConfig->m_30 == (__int64)nKey)
            return spConfig->m_strName;
    }
    return CStringW();
}

// @0x141767f80
void CSkillSystem::AddSkillSet(int nSkillSetId)
{
    if (nSkillSetId == 0)
        return;
    if (m_spSkillSet.get() != 0 && m_spSkillSet->m_nSlotLock == 0)
    {
        CString strName = Unk_SocketFormat("SkillSet{0}_{1}", m_spSkillSet->m_nId, m_spSkillSet->m_nVersion);
        ((CKeyTable*)GetKeyTable())->SaveKeySetting(strName);
    }
    m_lstSkillSets.push_back(*(const unsigned*)&nSkillSetId);
    m_spSkillSet = TSingleton<CSkillSetTable>::GetInstance()->GetSkillSet(nSkillSetId);
}

// @0x141768100
void CSkillSystem::RemoveSkillSet(int nSkillSetId)
{
    if (nSkillSetId == 0)
        return;
    if (m_spSkillSet.get() != 0 && m_spSkillSet->m_nSlotLock == 0 && m_spSkillSet->m_nId == nSkillSetId)
    {
        CString strName = Unk_SocketFormat("SkillSet{0}_{1}", m_spSkillSet->m_nId, m_spSkillSet->m_nVersion);
        ((CKeyTable*)GetKeyTable())->SaveKeySetting(strName);
    }
    for (std::list<unsigned>::iterator it = m_lstSkillSets.begin(), itEnd = m_lstSkillSets.end(); it != itEnd; ++it)
    {
        if (*it == nSkillSetId)
        {
            m_lstSkillSets.erase(it);
            break;
        }
    }
    if (m_lstSkillSets.empty())
        m_spSkillSet = 0;
    else
    {
        unsigned nId = m_lstSkillSets.back();
        m_spSkillSet = TSingleton<CSkillSetTable>::GetInstance()->GetSkillSet(nId);
    }
}

// @0x141768380
MS2Ptr<CSkillSet> CSkillSystem::GetSkillSet()
{
    return m_spSkillSet;
}

// @0x1417683d0
void CSkillSystem::ApplySkillSet()
{
    if (m_spSkillSet == 0)
        ((CKeyTable*)GetKeyTable())->SendKeyTableMode7();
    else
    {
        ((CKeyTable*)GetKeyTable())->ApplySkillSetToQuickSlots(m_spSkillSet);
        if (m_spSkillSet->m_nSlotLock == 0)
        {
            CString strName = Unk_SocketFormat("SkillSet{0}_{1}", m_spSkillSet->m_nId, m_spSkillSet->m_nVersion);
            ((CKeyTable*)GetKeyTable())->LoadKeySetting(strName);
        }
    }
}

// @0x141768530
void CSkillSystem::SetRechargeUsesById(int nSkillId, int nUses)
{
    MS2Ptr<SkillData> spSkill = reinterpret_cast<SkillDataTable*>(TSingleton<SkillDataTableCli>::GetInstance())->GetSkillData(nSkillId);
    if (spSkill == 0)
        return;
    SetRechargeUses(spSkill.get(), nUses);
}

// @0x1417685c0
#ifndef MS2_GMS2
void CSkillSystem::SetRechargeUses(SkillData* pData, int nUses)
#else   // MS2_GMS2
// @gms 0x140c416d0 ?SetRechargeUses@CSkillSystem@@QEAAXV?$MS2Ptr@VSkillData@@@@H@Z
void CSkillSystem::SetRechargeUses(MS2Ptr<SkillData> pData, int nUses)
#endif  // !MS2_GMS2
{
    if (pData == 0)
        return;
#ifndef MS2_GMS2
    m_mapUses.SetAt(pData->GetRechargeId(), nUses);
#else   // MS2_GMS2
    if (nUses == 0)
    {
        m_mapUses.RemoveKey(pData->GetRechargeId());
        return;
    }
    m_mapUses.SetAt(pData->GetRechargeId(), nUses);
#endif  // !MS2_GMS2
}

// @0x141768610
int CSkillSystem::GetRechargeUsesById(int nSkillId)
{
    MS2Ptr<SkillData> spSkill = reinterpret_cast<SkillDataTable*>(TSingleton<SkillDataTableCli>::GetInstance())->GetSkillData(nSkillId);
    return GetRechargeUses(spSkill.get());
}

// @0x141768680
#ifndef MS2_GMS2
int CSkillSystem::GetRechargeUses(SkillData* pData)
#else   // MS2_GMS2
// @gms 0x140c41880 ?GetRechargeUses@CSkillSystem@@QEAAHV?$MS2Ptr@VSkillData@@@@@Z
int CSkillSystem::GetRechargeUses(MS2Ptr<SkillData> pData)
#endif  // !MS2_GMS2
{
    if (pData == 0)
        return 0;
    int nUses = 0;
    m_mapUses.Lookup(pData->GetRechargeId(), nUses);
    return nUses;
}

// @0x1417686e0
int CSkillSystem::GetRechargeCountById(int nSkillId)
{
    MS2Ptr<SkillData> spSkill = reinterpret_cast<SkillDataTable*>(TSingleton<SkillDataTableCli>::GetInstance())->GetSkillData(nSkillId);
    if (spSkill == 0)
        return 0;
    return GetRechargeRemainCount(spSkill.get());
}

// @0x141768770
#ifndef MS2_GMS2
int CSkillSystem::GetRechargeRemainCount(SkillData* pData)
#else   // MS2_GMS2
// @gms 0x140c419e0 ?GetRechargeRemainCount@CSkillSystem@@QEAAHV?$MS2Ptr@VSkillData@@@@@Z
int CSkillSystem::GetRechargeRemainCount(MS2Ptr<SkillData> pData)
#endif  // !MS2_GMS2
{
    if (pData == 0)
        return 0;
    unsigned nMax = pData->GetRechargeMaxCount();
    if (nMax == 0)
        return 0;
    unsigned nUsed = GetRechargeUses(pData);
    if (nMax <= nUsed)
        return 0;
    return nMax - nUsed;
}

// @0x1417687e0
void CSkillSystem::FUN_1417687e0(Unk_SkillCooltime* pCool)
{
    if (pCool->m_bCombo != 0)
        return;
    unsigned nSkillId = FUN_1417692f0(pCool->m_nKey);
    unsigned nUses = GetRechargeUsesById(nSkillId);
    if (nUses > 0)
    {
        nUses = nUses - 1;
        SetRechargeUsesById(nSkillId, nUses);
        if (nUses > 0)
        {
            MS2Ptr<SkillLevelData> spLevel = reinterpret_cast<Unk_SsSkillBook*>(reinterpret_cast<PC*>(m_pOwner)->GetJobSystem())->vfunc_1(nSkillId);
            if (spLevel.get() != 0)
#ifndef MS2_GMS2
                FUN_1417664e0(GetServerTick(), nSkillId, spLevel->GetCooldown(), pCool->m_fCombo, 0);
#else   // MS2_GMS2
                FUN_1417664e0(GetServerTick(), nSkillId, spLevel->m_beginCondition.m_fCooldownTime, pCool->m_fCombo, 0);
#endif  // !MS2_GMS2
        }
    }
}

// @0x141768900
void CSkillSystem::OnRechargeSkillUsed(MS2Ptr<CSkillRecord> spRecord)
{
    if (spRecord == 0)
        return;
    if (spRecord->m_spSkill == 0)
        return;
    if (spRecord->m_spSkill->GetRechargeMaxCount() == 0)
        return;
    int nUsed = GetRechargeUses(spRecord->m_spSkill.get());
    nUsed++;
    SetRechargeUses(spRecord->m_spSkill.get(), nUsed);
    FUN_141768d40(spRecord->m_spSkill);
    FUN_1419f37f0(5);
}

// @0x141768a50
void CSkillSystem::FUN_141768a50()
{
    for (POSITION pos = m_mapUses.GetStartPosition(); pos != 0; m_mapUses.GetNext(pos))
    {
        unsigned nUses = m_mapUses.GetValueAt(pos);
        if (nUses > 0)
        {
            unsigned nRechargeId = m_mapUses.GetKeyAt(pos);
            if (IsNearlyEqual(FUN_141765fe0(nRechargeId, 0), 0))
            {
                MS2Ptr<SkillLevelData> spLevel = reinterpret_cast<Unk_SsSkillBook*>(reinterpret_cast<PC*>(m_pOwner)->GetJobSystem())->vfunc_1(nRechargeId);
                if (spLevel.get() != 0)
#ifndef MS2_GMS2
                    FUN_1417664e0(GetServerTick(), nRechargeId, spLevel->GetCooldown(), 0.1f, 0);
#else   // MS2_GMS2
                    FUN_1417664e0(GetServerTick(), nRechargeId, spLevel->m_beginCondition.m_fCooldownTime, 0.1f, 0);
#endif  // !MS2_GMS2
            }
        }
    }
}

// @0x141768bd0
int CSkillSystem::CanUseRechargeSkill(MS2Ptr<CSkillRecord> spRecord)
{
    if (spRecord->m_spSkill->GetRechargeMaxCount() == 0)
        return 0;
    if (GetRechargeRemainCount(spRecord->m_spSkill.get()) == 0)
        return 0;
    unsigned nNow = GetServerTick();
    int nLast = GetRechargeTick(spRecord->m_spSkill);
    int nGap = (int)FUN_14028d260(spRecord->m_spSkill /*GMS2 m_spLevel*/->m_condition.m_fDefaultRechargingCooldownTime /*GMS2 m_beginCondition.m_fDefaultRechargingCooldownTime*/);
    if (nNow < (unsigned)(nLast + nGap))
        return 0;
    return 1;
}

// @0x141768d40
void CSkillSystem::FUN_141768d40(MS2Ptr<SkillData> spSkill)
{
    if (spSkill == 0)
        return;
    m_mapRechargeTick.SetAt(spSkill->GetRechargeId(), GetServerTick());
}

// @0x141768dd0
int CSkillSystem::GetRechargeTick(MS2Ptr<SkillData> spSkill)
{
    if (spSkill == 0)
        return 0;
    unsigned nValue = 0;
    m_mapRechargeTick.Lookup(spSkill->GetRechargeId(), nValue);
    return nValue;
}

#ifndef MS2_GMS2
// @0x141768e70
void CSkillSystem::AddEmotion(int nId, unsigned short nLevel, __int64 nExpire, __int64 n30, bool bPermanent, bool bFavorite, int bNew)
{
    if (IsEmotionLearned(nId, nLevel) == 0)
    {
        MS2Ptr<stEmotion> spEmotion(new stEmotion);
        spEmotion->m_id = nId;
        spEmotion->m_level = nLevel;
        spEmotion->m_nExpire = nExpire;
        spEmotion->m_n30 = n30;
        spEmotion->m_bPermanent = bPermanent;
        spEmotion->m_bFavorite = bFavorite;
        spEmotion->m_isNew = bNew;
        m_vEmotions.push_back(spEmotion);
    }
}

// @0x141768fb0
int CSkillSystem::IsEmotionLearned(unsigned int nSkillId, unsigned short nLevel)
{
    if (WorldService::GetInstance()->FUN_141bcb150() && (nSkillId == 0x5607ed1 || nSkillId == 0x5607ed2))
        return 1;
    MS2Ptr<Unk_HsInfo> spInfo = m_pOwner->GetHideAndSeekInfo();
    bool bInfo;
    if (spInfo.get() != 0)
        bInfo = true;
    else
        bInfo = false;
    if (bInfo && reinterpret_cast<HideAndSeek::Info*>(spInfo.operator->())->FUN_14050a4d0() && (nSkillId == 0x5607ed1 || nSkillId == 0x5607ed2))
        return 1;
    unsigned __int64 nNow = GetServerTime();
    for (size_t i = 0; i < m_vEmotions.size(); i = i + 1)
    {
        int nId = m_vEmotions[i]->m_id;
        unsigned short nLv = m_vEmotions[i]->m_level;
        if (!m_vEmotions[i]->FUN_1417643d0((const __int64*)&nNow))
            continue;
        if (nId == (int)nSkillId && nLv == nLevel)
            return 1;
    }
    return 0;
}

// @0x1417691a0
void CSkillSystem::GetValidEmotions(ATL::CAtlArray<MS2Ptr<stEmotion> >& arrOut)
{
    unsigned __int64 nNow = GetServerTime();
    for (size_t i = 0; i < m_vEmotions.size(); i = i + 1)
    {
        if (!m_vEmotions[i]->FUN_1417643d0((const __int64*)&nNow))
            continue;
        arrOut.Add(m_vEmotions[i]);
    }
}

// @0x141769250
void CSkillSystem::ClearEmotions()
{
    m_vEmotions.clear();
}
#else   // MS2_GMS2
// @gms 0x140c42310 ?AddEmotion@CSkillSystem@@QEAAXHG_JH@Z
void CSkillSystem::AddEmotion(int nId, unsigned short nLevel, __int64 nExpire, int bNew)
{
    if (IsEmotionLearned(nId, nLevel) == 0)
    {
        stEmotion emotion;
        emotion.m_id = nId;
        emotion.m_level = nLevel;
        emotion.m_nExpire = nExpire;
        emotion.m_isNew = bNew;
        m_vEmotions.Add(emotion);
    }
}

// @gms 0x140c42430 ?IsEmotionLearned@CSkillSystem@@QEAAHIG@Z
int CSkillSystem::IsEmotionLearned(unsigned int nSkillId, unsigned short nLevel)
{
    if (WorldService::GetInstance()->FUN_141bcb150() && (nSkillId == 0x5607ed1 || nSkillId == 0x5607ed2))
        return 1;
    __int64 nNow = GetServerTime();
    for (size_t i = 0; i < m_vEmotions.GetCount(); i++)
    {
        const stEmotion& emotion = m_vEmotions[i];
        if (emotion.m_nExpire != 0 && emotion.m_nExpire < nNow)
            continue;
        if (emotion.m_id == (int)nSkillId && emotion.m_level == nLevel)
            return 1;
    }
    return 0;
}

// @gms 0x140c424f0 ?GetValidEmotions@CSkillSystem@@QEAAXAEAV?$CAtlArray@UstEmotion@CSkillSystem@@V?$CElementTraits@UstEmotion@CSkillSystem@@@ATL@@@ATL@@@Z
void CSkillSystem::GetValidEmotions(ATL::CAtlArray<stEmotion>& arrOut)
{
    __int64 nNow = GetServerTime();
    for (size_t i = 0; i < m_vEmotions.GetCount(); i++)
    {
        if (m_vEmotions[i].m_nExpire != 0 && m_vEmotions[i].m_nExpire < nNow)
            continue;
        arrOut.Add(m_vEmotions[i]);
    }
}

// @gms 0x140c425e0 ?ClearEmotions@CSkillSystem@@QEAAXXZ
void CSkillSystem::ClearEmotions()
{
    m_vEmotions.RemoveAll();
}
#endif  // !MS2_GMS2

// @0x141769280
void CSkillSystem::FUN_141769280()
{
#ifndef MS2_GMS2
    for (size_t i = 0; i < m_vEmotions.size(); i = i + 1)
        m_vEmotions[i]->m_isNew = 0;
#else   // MS2_GMS2
    for (size_t i = 0; i < m_vEmotions.GetCount(); i++)
        m_vEmotions[i].m_isNew = 0;
#endif  // !MS2_GMS2
}

// @0x1417692f0
unsigned FUN_1417692f0(unsigned __int64 nKey)
{
    unsigned __int64 nLow = nKey << 32;
    return (unsigned)(nLow >> 32);
}

// @0x141769320
int FUN_141769320(MS2Ptr<CItemData> spData)
{
    if (spData->IsRideItem())
        return ((class Unk_SsConst*)GetClientConstants())->m_nSkillItemA;
    else if (spData->IsPetItem())
        return ((class Unk_SsConst*)GetClientConstants())->m_nSkillItemC;
    else if (spData->GetType() == 5)
        return ((class Unk_SsConst*)GetClientConstants())->m_nSkillItemB;
    return spData->GetSkillId();
}

#ifndef MS2_GMS2
// @0x141769410
int CSkillSystem::FUN_141769410(SkillData* pData, int nSkillId)
{
    if (pData == 0)
        return 0;
    return pData->m_nJump;
}
#else   // MS2_GMS2
// @gms 0x140c34a70 ?FUN_141769410@CSkillSystem@@QEAAHPEAVSkillData@@H@Z
// The number of targets of an attack. The callers pass the caster as `this` and the attack as pData.
int CSkillSystem::FUN_141769410(SkillData* pData, int nSkillId)
{
    const SkillAttackData* pAttack = reinterpret_cast<const SkillAttackData*>(pData);
    if (pAttack == 0)
        return 0;
    GameObject* pCaster = reinterpret_cast<GameObject*>(this);
    PC* pPc = efd::DynamicCast<PC>(pCaster);
    int nCount = pAttack->m_nTargetCount;
    if (pPc == 0)
        return nCount;
    float fRate = pPc->FUN_1416628b0(0x39, nSkillId);
    __int64 nLess = (__int64)pPc->FUN_1416628f0(0x39, nSkillId);
    return (int)((float)(nCount - nLess) - (float)nCount * fRate);
}
#endif  // !MS2_GMS2

#define DAT_143b01a60 (*(Vector3*)&efd::Point3::ZERO)          // C3: was extern Vector3 DAT_143b01a60
__int64 GenerateUniqueId();                                  // the next cast id

// @0x141763fa0
Unk_InventorySkillRequest::Unk_InventorySkillRequest(int nSkillId, unsigned short nLevel)
    : m_nSkillId(nSkillId), m_nLevel(nLevel), m_nCastId(GenerateUniqueId()), m_nTick(GetServerTick()), m_nMotion(0),
      m_ptPos(*(const Unk_IsrPoint*)&DAT_143b01a60), m_ptDir(*(const Unk_IsrPoint*)&DAT_143b01a60)
{
    m_fRotZ = 0;
    m_n34 = 0;
    m_b38 = true;
    m_b39 = false;
    m_b3a = false;
    m_n40 = 0;
}

#ifndef MS2_GMS2
// @0x141769440
void CSkillSystem::FUN_141769440(int nError)
{
    switch (nError)
    {
    case 2:
        FUN_141275260(0x55, 1, 0);
        break;
    case 3:
        FUN_141275260(0x53, 1, 0);
        break;
    case 4:
        FUN_141275260(0x34, 1, 0);
        break;
    case 6:
        FUN_141275260(0x47, 1, 0);
        PlaySystemSound(DAT_143aea1c0, "");
        break;
    case 7:
        FUN_141275260(0x48, 1, 0);
        PlaySystemSound(DAT_143aea1c8, "");
        break;
    case 14:
        FUN_141275260(0x59, 1, 0);
        break;
    case 15:
        FUN_141275260(0x53, 1, 0);
        PlaySystemSound(DAT_143aea1d0, "");
        break;
    case 16:
        FUN_141275260(0x53, 1, 0);
        PlaySystemSound(DAT_143aea1d0, "");
        break;
    case 17:
        ShowSystemNotice(BlockFormat(0x5f), 1, 0);
        PlaySystemSound(DAT_143aea1d0, "");
        break;
    case 19:
        ShowSystemNotice(BlockFormat(0x61), 1, 0);
        PlaySystemSound(DAT_143aea1d0, "");
        break;
    case 20:
        FUN_141275260(0x57, 1, 0);
        break;
    case 21:
        FUN_141275260(0x56, 1, 0);
        break;
    case 22:
        FUN_141275260(0x53, 1, 0);
        break;
    case 23:
        FUN_141275260(0x53, 1, 0);
        PlaySystemSound(DAT_143aea1d0, "");
        break;
    case 24:
        FUN_141275260(0x59, 1, 0);
        break;
    case 25:
        FUN_141275260(0x59, 1, 0);
        break;
    case 26:
        FUN_141275260(0x59, 1, 0);
        break;
    case 5:
        FUN_141275260(0x30, 1, 0);
        break;
    case 11:
        FUN_141275260(0x30, 1, 0);
        break;
    case 27:
        FUN_141275260(0x53, 1, 0);
        PlaySystemSound(DAT_143aea1d0, "");
        break;
    case 28:
        FUN_141275260(0x45d, 1, 0);
        PlaySystemSound(DAT_143aea1d8, "");
        break;
    case 29:
        ShowSystemNotice(GetStringCommonByKey(L"s_err_cannot_use_here_pet_trap"), 1, 0);
        PlaySystemSound(DAT_143aea1d0, "");
        break;
    case 30:
        FUN_141275260(0x59, 1, 0);
        PlaySystemSound(DAT_143aea1e0, "");
        break;
    case 31:
        FUN_141275260(0x59, 1, 0);
        PlaySystemSound(DAT_143aea1e0, "");
        break;
    case 32:
        ShowSystemNotice(GetStringCommonByKey(L"s_err_not_allow_pvpField"), 1, 0);
        PlaySystemSound(DAT_143aea1d0, "");
        break;
    case 18:
        FUN_141275260(0x528, 1, 0);
        break;
    case 8:
        FUN_141275260(0x529, 1, 0);
        break;
    case 9:
        FUN_141275260(0x52a, 1, 0);
        break;
    case 10:
        FUN_141275260(0x52b, 1, 0);
        break;
    }
}

// @0x141769b70
int CSkillSystem::FUN_141769b70(MS2Ptr<SkillLevelData> spLevel, Unk_InventorySkillRequest* pReq)
{
    if ((unsigned)(unsigned char)pReq->m_b38 != spLevel->HasSequenceName())
        return 1;
    if (spLevel->HasSequenceName())
    {
        Unk_SsBody* pBody = reinterpret_cast<Unk_SsBody*>(m_pOwner->GetPhysicsBody());
        efd::SmartPointer<Ridee> spRidee(m_pOwner->GetRidee());
        if (spRidee != 0)
        {
            Unk_SsBody* pRideeBody = reinterpret_cast<Unk_SsBody*>(spRidee->GetPhysicsBody());
            if (pRideeBody != 0)
                pBody = pRideeBody;
        }
        int nFlag = 0;
        if (pBody != 0)
        {
            nFlag = reinterpret_cast<GameObjectController*>(pBody)->IsJumping() && reinterpret_cast<GameObjectController*>(pBody)->IsRising();
            static int s_nFlyCast = FUN_14025a620(reinterpret_cast<Unk_ConstVal*>(&((class Unk_SsConst*)GetClientConstants())->m_kFlyCast));
            if (s_nFlyCast != 0)
                nFlag = reinterpret_cast<GameObjectController*>(pBody)->IsJumping();
        }
        if (nFlag == 0 && m_pOwner->vfunc_99(0) != 0 && spLevel->GetSkill()->FUN_1407e9bd0() != 0x1e
            && spLevel->GetSkill()->FUN_1407e9bd0() != 0x1d && spLevel->GetSkill()->FUN_1407e9bd0() != 0x20)
            return 1;
    }
    else
    {
        static float s_fCastReuse = reinterpret_cast<Common::Constants::Value<float>*>(&((class Unk_SsConst*)GetClientConstants())->m_kCastReuse)->Read();
        double dLimit = (double)(m_fLastCastTime + s_fCastReuse);
        if (dLimit >= TSingleton<CMainSystem>::GetInstance()->GetGameTime())
        {
            int nRepeat = FUN_14025a620(reinterpret_cast<Unk_ConstVal*>(&((class Unk_SsConst*)GetClientConstants())->m_kCastRepeat));
            if (nRepeat == 0)
                return 1;
            if (m_nLastCastSkill == (int)spLevel->GetSkillId())
                return 1;
        }
    }
    if (spLevel->GetSkill()->GetMainType() == 5)
    {
        if (WorldService::GetInstance()->FUN_141bdb660(4) != 0)
            return 0x12;
    }
    if (spLevel->GetSkill()->FUN_1407e9d70())
    {
        if (pReq->m_n34 != 0)
        {
            int nItemId = ((CKeyTable*)GetKeyTable())->GetQuickSlotItemIdByKey(pReq->m_n34);
            if (g_143ab2a90.HasItemCount(nItemId, 1) == 0)
                return 1;
        }
        for (MS2Ptr<SkillActionAdditional>& spAdd : spLevel->m_vAdditional)
        {
            MS2Ptr<AdditionalLevelData> spEffect = TSingleton<SkillDataTableCli>::GetInstance()->FUN_140aafef0(spAdd->m_nAdditionalID, spAdd->m_nLevel);
            if (spEffect == 0)
                continue;
            if (spEffect->m_recovery.m_nHpValue != 0 || spEffect->m_recovery.m_fHpRate != 0.0f)
            {
                if (reinterpret_cast<Unk_SsPc*>(m_pOwner)->FUN_141670a30(4) <= reinterpret_cast<Unk_SsPc*>(m_pOwner)->FUN_141670a00(4))
                    return 8;
            }
            else if (spEffect->m_recovery.m_nSpValue != 0 || spEffect->m_recovery.m_fSpRate != 0.0f)
            {
                if (reinterpret_cast<Unk_SsPc*>(m_pOwner)->FUN_141670a30(7) <= reinterpret_cast<Unk_SsPc*>(m_pOwner)->FUN_141670a00(7))
                    return 9;
            }
            else if (spEffect->m_recovery.m_nEpValue != 0 || spEffect->m_recovery.m_fEpRate != 0.0f)
            {
                if (reinterpret_cast<Unk_SsPc*>(m_pOwner)->FUN_141670a30(10) <= reinterpret_cast<Unk_SsPc*>(m_pOwner)->FUN_141670a00(10))
                    return 10;
            }
        }
    }
    int nWhy = FUN_14176a380(spLevel, pReq);
    if (nWhy != 0)
        return nWhy;
    return 0;
}

// @0x14176a380
int CSkillSystem::FUN_14176a380(MS2Ptr<SkillLevelData> spLevel, Unk_InventorySkillRequest* pReq)
{
    int nBase = FUN_141764be0(spLevel->GetSkillId());
    if (nBase != 0 && nBase != (int)spLevel->GetSkillId())
    {
        MS2Ptr<SkillLevelData> spBase = reinterpret_cast<Unk_SsSkillBook*>(reinterpret_cast<PC*>(m_pOwner)->GetJobSystem())->vfunc_1(nBase);
        if (spBase.get() != 0)
            spLevel = spBase;
    }
    int nWhy = FUN_14176a8c0(spLevel->GetSkill(), pReq);
    if (nWhy != 0)
        return nWhy;
    int nCost = FUN_14176a530(spLevel, pReq);
    if (nCost != 0)
        return nCost;
    return 0;
}

// @0x14176a530
int CSkillSystem::FUN_14176a530(MS2Ptr<SkillLevelData> spLevel, Unk_InventorySkillRequest* pReq)
{
    if (spLevel->m_nEp != 0)
    {
        if (WorldService::GetInstance()->GetFieldData()->m_nUseEPSkill == 0)
            return 3;
    }
    if (spLevel->m_nMeso > DAT_143ab2898)
        return 4;
    if (spLevel->m_nSp > 0)
    {
        __int64 nCost = FUN_14176b960(spLevel->GetSkillId(), spLevel->m_nSp);
        if (reinterpret_cast<Unk_SsPc*>(m_pOwner)->FUN_141670a00(7) < nCost)
            return 6;
    }
    if (spLevel->m_nEp > 0)
    {
        if (reinterpret_cast<Unk_SsPc*>(m_pOwner)->FUN_141670a00(10) < spLevel->m_nEp)
            return 7;
    }
    float fCool = FUN_141765fe0(spLevel->GetSkillId(), 0);
    bool bRecharge = spLevel->GetSkill()->GetRechargeMaxCount() > 0;
    if ((!bRecharge && fCool > 0.0f) || (bRecharge && GetRechargeRemainCount(spLevel->GetSkill()) == 0))
    {
        if (spLevel->GetSkill()->m_condition.m_nUseCoolDownShowUI != 0)
        {
            if (FUN_141765fe0(spLevel->GetSkillId(), 1) > 0.0f)
                return 2;
            else
                return 0x22;
        }
        else
        {
            if (m_nCastAllowed == 0)
                return 0x23;
        }
    }
    return 0;
}

// @0x14176a8c0
int CSkillSystem::FUN_14176a8c0(SkillData* pData, Unk_InventorySkillRequest* pReq)
{
    MS2Ptr<CFieldDataCli> spMap = WorldService::GetInstance()->GetFieldData();
    if (spMap == 0)
        return 0xd;
    SkillCondition& rCond = pData->m_condition;
    if (pData->FUN_1407e9bd0() == 0x1e)
    {
        int nGlideId = 0;
        if (pReq->m_n40 != 0)
        {
            MS2Ptr<CItem> spItem = g_143ab2a90.FindItemByUid(pReq->m_n40);
            if (spItem.get() != 0)
                nGlideId = spItem->GetData()->GetGlideItemId();
        }
        MS2Ptr<SkillGlideData> spGlide = reinterpret_cast<SkillDataTable*>(TSingleton<SkillDataTableCli>::GetInstance())->GetGlideData(nGlideId);
        if (spGlide == 0)
            return 0xd;
        if (spGlide->m_bOnGroundDisable)
        {
            int bBlocked = 0;
            if (reinterpret_cast<Unk_SsPc*>(m_pOwner)->FUN_141671a30() != 0)
                bBlocked = 1;
            NiPoint3 kPos = reinterpret_cast<Unk_SsPc*>(m_pOwner)->vfunc_18();
            float fDist = 0.0f;
            if (((class CPhysXHelper*)GetPhysXHelper())->GetGroundDistance(reinterpret_cast<const efd::Point3&>(kPos), &fDist, 200.0f) != 0 && fDist < 100.0f)
                bBlocked = 1;
            if (bBlocked != 0)
                return 0xe;
        }
        if (DAT_143ab2914 < 0x32 || nGlideId != ((class Unk_SsConst*)GetClientConstants())->m_nGlideSkill)
        {
            if (reinterpret_cast<CFieldData*>(spMap.operator->())->GetMapType() == 3)
            {
                if (WorldService::GetInstance()->FUN_141bdb660(6) != 0)
                    return 0xf;
            }
            if (spMap->m_nCheckFly == 0)
                return 0xf;
        }
    }
    else
    {
        if (pData->FUN_1407e9bd0() == 0x1d)
        {
            if (spMap->m_nCheckClimb == 0)
                return 0x10;
            if (WorldService::GetInstance()->FUN_141bdb660(1) != 0)
                return 0x11;
        }
    }
    if (pData->FUN_1407e9f30())
    {
        if (WorldService::GetInstance()->FUN_141bdb660(2) != 0)
            return 0x13;
    }
    ATL::CAtlArray<unsigned>& rRequire = rCond.m_arrRequireEffect;
    if (!rRequire.IsEmpty())
    {
        for (unsigned i = 0; i < rRequire.GetCount(); i = i + 1)
        {
            if (reinterpret_cast<Unk_SsBuffs*>(m_pOwner->FUN_1416749a0())->HasEnabledWithId(rRequire[i]) == 0)
                return 0x14;
        }
    }
    if (rCond.m_nOnlyShadowWorld != 0)
    {
        bool bNotShadow = reinterpret_cast<CFieldData*>(WorldService::GetInstance()->GetFieldData().operator->())->GetShadowContinent() == 0;
        if (bNotShadow)
            return 0x15;
    }
    if (rCond.m_nOnlyFlyableMap != 0)
    {
        bool bNotFly = WorldService::GetInstance()->GetFieldData()->m_nCheckFly == 0;
        if (bNotFly)
            return 0x16;
    }
    if (!rCond.m_arrRequireMapCodes.IsEmpty())
    {
        int nMapId = WorldService::GetInstance()->GetFieldId();
        int bFound = 0;
        for (unsigned i = 0; i < rCond.m_arrRequireMapCodes.GetCount(); i = i + 1)
        {
            int nCode = rCond.m_arrRequireMapCodes[i];
            if (nCode == 0)
                continue;
            if (nMapId == nCode)
            {
                bFound = 1;
                break;
            }
        }
        if (bFound == 0)
            return 0x17;
    }
    if (!rCond.m_arrHasNotAdditionalEffectGroup.IsEmpty())
    {
        for (unsigned i = 0; i < rCond.m_arrHasNotAdditionalEffectGroup.GetCount(); i = i + 1)
        {
            int nGroup = rCond.m_arrHasNotAdditionalEffectGroup[i];
            if (reinterpret_cast<Unk_SsBuffs*>(m_pOwner->FUN_1416749a0())->HasEnabledInGroup(nGroup) != 0)
                return 0x18;
        }
    }
    if (m_pOwner->IsBattleRiding() != 0 && rCond.m_nAllowBattleRidingState == 0)
        return 0x19;
    if (m_pOwner->IsBattleRiding() == 0 && rCond.m_nOnlyBattleRidingState != 0)
        return 0x1a;
    if (reinterpret_cast<Unk_SsPc*>(m_pOwner)->FUN_141670a00(4) < 1)
        return 5;
    __int64 nSp = rCond.m_nSp;
    __int64 nHaveSp = reinterpret_cast<Unk_SsPc*>(m_pOwner)->FUN_141670a00(7);
    nSp = FUN_14176b960(pData->GetId(), nSp);
    if (nSp > 0 && nSp > nHaveSp)
        return 0xb;
    if (m_pOwner->GetLapenshardSkillLevel(pData->GetId()) > 0)
    {
        if (CFieldData::FUN_1403744a0(WorldService::GetInstance()->GetFieldId()))
            return 0x1b;
    }
    ATL::CAtlArray<Unk_SkillWeapon>& rWeapons = rCond.m_arrWeapon;
    if (!rWeapons.IsEmpty())
    {
        int bMatch = 0;
        int bBlocked = 0;
        MS2Ptr<CWeaponAction> spHeld = reinterpret_cast<PC*>(m_pOwner)->GetWeaponAction();
        for (unsigned i = 0; i < rWeapons.GetCount(); i = i + 1)
        {
            Unk_SkillWeapon* pWeapon = &rWeapons[i];
            if (spHeld.get() != 0
                && (spHeld->m_nRightHand == pWeapon->m_nRightHand || pWeapon->m_nRightHand == 0)
                && (spHeld->m_nLeftHand == pWeapon->m_nLeftHand || pWeapon->m_nLeftHand == 0))
            {
                if (pWeapon->m_nRightHand != 0)
                {
                    if (reinterpret_cast<Unk_SsBuffs*>(m_pOwner->FUN_1416749a0())->IsItemSlotDisabled(5))
                    {
                        bBlocked = 1;
                        continue;
                    }
                }
                if (pWeapon->m_nLeftHand != 0)
                {
                    if (reinterpret_cast<Unk_SsBuffs*>(m_pOwner->FUN_1416749a0())->IsItemSlotDisabled(4))
                    {
                        bBlocked = 1;
                        continue;
                    }
                }
                bMatch = 1;
                break;
            }
        }
        if (bMatch == 0)
            return 0x1c;
    }
    if (pData->GetMainType() == 0x11)
    {
        Unk_WsC_GameObj* pObj = WorldService::GetInstance()->FindPetByKind(reinterpret_cast<const Vector3&>(static_cast<const NiPoint3&>(reinterpret_cast<Unk_SsPc*>(m_pOwner)->vfunc_18())), static_cast<GameObject*>(m_pOwner)->GetObjectId());
        if (pObj != 0)
            return 0x1d;
    }
    unsigned nMask = m_pOwner->GetSkillUseDisableMask();
    if (nMask != 0)
    {
        int nType = pData->GetMainType();
        if ((nMask & (1 << nType)) != 0)
            return 0x1e;
    }
    if (reinterpret_cast<Unk_SsBuffs*>(m_pOwner->FUN_1416749a0())->IsSkillUseDisabled(pData->GetId()) != 0)
        return 0x1f;
    JobSkillPtr spLearned = reinterpret_cast<JobSystem*>(reinterpret_cast<PC*>(m_pOwner)->GetJobSystem())->FindSkill(pReq->m_nSkillId);
    if (spLearned.get() != 0)
    {
        if (spLearned->GetJobLevel() == 2 && DAT_143ab287c == 7)
            return 0x20;
    }
    if (pData->GetMainType() == 4)
    {
        if (reinterpret_cast<Unk_SsPc*>(m_pOwner)->FUN_14165f150() == 0)
            return 0x21;
        CItem* pHeld = reinterpret_cast<CItem*>(reinterpret_cast<Unk_SsPc*>(m_pOwner)->GetHeldItem());
        if (pHeld == 0)
            return 0x21;
        if (pHeld->GetData()->FUN_14053dc90() != (int)pData->GetId())
            return 0x21;
    }
    if (m_pOwner->IsDead() != 0)
        return 0xc;
    return 0;
}
#endif  // !MS2_GMS2

// @0x14176b7c0
MS2Ptr<SkillLevelData> CSkillSystem::FUN_14176b7c0(int nSkillId, unsigned short nLevel)
{
    MS2Ptr<SkillData> spSkill = reinterpret_cast<SkillDataTable*>(TSingleton<SkillDataTableCli>::GetInstance())->GetSkillData(nSkillId);
    if (spSkill == 0)
        return MS2Ptr<SkillLevelData>(nullptr);
    MS2Ptr<SkillLevelData> spLevel;
    for (unsigned short n = nLevel; n > 0; --n)
    {
#ifndef MS2_GMS2
        spLevel = spSkill->GetLevelData(n);
#else   // MS2_GMS2
        spLevel = SkillDataTable::GetSkillLevelData(nSkillId, n);
#endif  // !MS2_GMS2
        if (spLevel.get() != 0)
            return spLevel;
    }
    return MS2Ptr<SkillLevelData>(nullptr);
}

// @0x14176b960
__int64 CSkillSystem::FUN_14176b960(int nSkillId, __int64 nBase)
{
    if (m_pOwner == 0)
        return 0;
    float fRate = -1.0f * reinterpret_cast<Unk_SsBuffs*>(m_pOwner->FUN_1416749a0())->GetSpRate();
    fRate = fRate + reinterpret_cast<Unk_SsPc*>(m_pOwner)->FUN_1416628b0(0x3eb, nSkillId);
    __int64 nFlat = (__int64)reinterpret_cast<Unk_SsPc*>(m_pOwner)->FUN_1416628f0(0x3eb, nSkillId);
    nBase = (__int64)((float)(nBase - nFlat) - (float)nBase * fRate) < 0 ? 0 : (__int64)((float)(nBase - nFlat) - (float)nBase * fRate);
    return nBase;
}

#ifndef MS2_GMS2
// @0x14176ba90
MS2Ptr<CSkillSystem::stEmotion> CSkillSystem::FUN_14176ba90(int nId)
{
    for (MS2Ptr<stEmotion>& spEmotion : m_vEmotions)
    {
        if (spEmotion->m_id == nId)
            return spEmotion;
    }
    return MS2Ptr<stEmotion>(nullptr);
}
#endif  // !MS2_GMS2

// @0x14176cc40
CSEReduceSkillGroupCooltimeCtx::CSEReduceSkillGroupCooltimeCtx()
{
    m_fReduceRate = 0.0f;
    m_nGroupId = 0;
    m_nKind = 4;
}

// @0x14176cdb0
CSEReduceSkillGroupCooltimeCtx::~CSEReduceSkillGroupCooltimeCtx()
{
}
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142cb68d0-0x142cb6d70 .text$yd

#ifndef MS2_GMS2
// ---- uidynamicactiondialog.cpp's comparator spellings ----
// The symbol table binds Unk_EmotionGreater to 0x141764410 and Unk_EmotionLess to 0x141764570; each entry point
// runs the body recovered at that address.
class Unk_Emotion;
struct Unk_EmotionLess { bool operator()(const MS2Ptr<Unk_Emotion>& a, const MS2Ptr<Unk_Emotion>& b) const; };
struct Unk_EmotionGreater { bool operator()(const MS2Ptr<Unk_Emotion>& a, const MS2Ptr<Unk_Emotion>& b) const; };

// MS2-FUNCTIONAL: forwards to the comparator recovered at this address
bool Unk_EmotionGreater::operator()(const MS2Ptr<Unk_Emotion>& a, const MS2Ptr<Unk_Emotion>& b) const
{
    return Unk_SsEmotionLess()(reinterpret_cast<const MS2Ptr<CSkillSystem::stEmotion>&>(a),
        reinterpret_cast<const MS2Ptr<CSkillSystem::stEmotion>&>(b));
}

// MS2-FUNCTIONAL: forwards to the comparator recovered at this address
bool Unk_EmotionLess::operator()(const MS2Ptr<Unk_Emotion>& a, const MS2Ptr<Unk_Emotion>& b) const
{
    return Unk_SsEmotionGreater()(reinterpret_cast<const MS2Ptr<CSkillSystem::stEmotion>&>(a),
        reinterpret_cast<const MS2Ptr<CSkillSystem::stEmotion>&>(b));
}
#endif  // !MS2_GMS2
