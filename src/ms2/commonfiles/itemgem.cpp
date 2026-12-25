// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). Item gems: the 12 gem types (CGemBase and subclasses) and
// their holder CItemGem; see itemgem.h. The unit also holds the COMDAT tail of their MS2Ptr<> smart pointers and of the
// CAtlMap<int,int> that maps equip slots to the gem transparency table.
// MS2-UNIT: ?\itemgem.cpp
// MS2-RANGE: 0x1400ba010-0x1400ba1d0 .text$di
// MS2-RANGE: 0x1405a3940-0x1405abd00 .text$mn
// MS2-RANGE: 0x142c9b050-0x142c9b100 .text$yd
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??0?$MS2Ptr@VCGemBase@@@@QEAA@$$QEAV0@@Z 0x1405a7e00 ; unique
// MS2-PIN: ??1?$MS2Ptr@VUnk_PCBaseComp_aa8@@@@QEAA@XZ 0x1405a8980 ; prop
// MS2-PIN: ??1?$MS2Ptr@VCGemTransparency@@@@QEAA@XZ 0x1405a8950 ; prop
// MS2-PIN: ??1?$MS2Ptr@VUnk_PCBaseComp_a78@@@@QEAA@XZ 0x1405a89b0 ; prop
// MS2-PIN: ??4?$MS2Ptr@VCGemBase@@@@QEAAAEAV0@AEBV0@@Z 0x1405a8a20 ; unique
// MS2-PIN: ?get@?$MS2Ptr@VCEquipItem@@@@QEBAPEAVCEquipItem@@XZ 0x1405a8e70 ; prop
// MS2-PIN: ?get@?$MS2Ptr@VUnk_PCBaseComp_aa8@@@@QEBAPEAVUnk_PCBaseComp_aa8@@XZ 0x1405a8eb0 ; unique
// MS2-PIN: ?get@?$MS2Ptr@VUnk_PCBaseComp_a78@@@@QEBAPEAVUnk_PCBaseComp_a78@@XZ 0x1405a8ec0 ; unique
// MS2-PIN: ??C?$MS2Ptr@VCEquipItem@@@@QEBAPEAVCEquipItem@@XZ 0x1405a8ed0 ; prop
// MS2-PIN: ??C?$MS2Ptr@VCGemTransparency@@@@QEBAPEAVCGemTransparency@@XZ 0x1405a8f30 ; unique
// MS2-PIN: ??C?$MS2Ptr@VUnk_PCBaseComp_aa8@@@@QEBAPEAVUnk_PCBaseComp_aa8@@XZ 0x1405a8f40 ; prop
// MS2-PIN: ?vfunc_1@CGemCharEffect@@UEAAHXZ 0x1405a9a60 ; unique
// MS2-PIN: ?vfunc_1@CGemChatBalloon@@UEAAHXZ 0x1405a9a70 ; unique
// MS2-PIN: ?vfunc_1@CGemEffect@@UEAAHXZ 0x1405a9a80 ; unique
// MS2-PIN: ?vfunc_1@CGemNametag@@UEAAHXZ 0x1405a9a90 ; unique
// MS2-PIN: ?vfunc_1@CGemTransparency@@UEAAHXZ 0x1405a9aa0 ; unique
// MS2-PIN: ?vfunc_9@CGemPetSkin@@UEAAHXZ 0x1405a9b20 ; unique
// MS2-PIN: ?Reference@?$MS2Ptr@VUnk_PCBaseComp_aa8@@@@CAXPEAVUnk_PCBaseComp_aa8@@@Z 0x1405aaca0 ; prop
// MS2-PIN: ?Release@?$MS2Ptr@VCGemTransparency@@@@AEAAXXZ 0x1405ab490 ; prop
// MS2-PIN: ?Release@?$MS2Ptr@VUnk_PCBaseComp_a78@@@@AEAAXXZ 0x1405ab510 ; prop
// MS2-PIN: ?ReleaseImpl@?$MS2Ptr@VCItem@@@@AEAAXPEAX@Z 0x1405abaf0 ; prop
// MS2-PIN: ?ReleaseImpl@?$MS2Ptr@VUnk_PCBaseComp_aa8@@@@AEAAXPEAX@Z 0x1405abb40 ; prop
// MS2-PINS-END tplpin
// MS2-PIN: ?Release@?$MS2Ptr@VCGemEffectData@@@@AEAAXXZ 0x1405ab250
// MS2-PIN: ??0?$CAtlMap@W4Unk_GemSlot@@IV?$CElementTraits@W4Unk_GemSlot@@@ATL@@V?$CElementTraits@I@3@@ATL@@QEAA@IMMMI@Z 0x1405a7ec0
// MS2-PIN: ??__Es_mapGemSlots@@YAXXZ 0x1400ba010
// MS2-PIN: memmove_s 0x1405abbe0
// MS2-PIN: ??1?$Delegate@$$A6AXIV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@_N@Z@@QEAA@XZ 0x1405a8560
// MS2-PIN: ??1NoticeMessage@@QEAA@XZ 0x1405a89e0
// MS2-PIN: ??1?$MS2Ptr@VCEquipItem@@@@QEAA@XZ 0x1405a85f0
// MS2-PIN: ?GetStartPosition@?$CAtlMap@W4Unk_GemSlot@@IV?$CElementTraits@W4Unk_GemSlot@@@ATL@@V?$CElementTraits@I@3@@ATL@@QEBAPEAU__POSITION@@XZ 0x1405a99f0
// MS2-PIN: ?GetValueAt@?$CAtlMap@W4Unk_GemSlot@@IV?$CElementTraits@W4Unk_GemSlot@@@ATL@@V?$CElementTraits@I@3@@ATL@@QEAAAEAIPEAU__POSITION@@@Z 0x1405a9ab0
// MS2-PIN: ?Reference@?$MS2Ptr@VCItemGem@@@@CAXPEAVCItemGem@@@Z 0x1405aac80
// MS2-PIN: ?AddRefImpl@?$MS2Ptr@VCItemGem@@@@AEBAXPEAX@Z 0x1405aafe0
// MS2-PIN: ??C?$MS2Ptr@VCItem@@@@QEBAPEAVCItem@@XZ 0x1405a8f50
// MS2-PIN: ??1?$SmartPointer@VNiAVObject@@@efd@@QEAA@XZ 0x1405a85c0
// MS2-PIN: ?IsNull@?$MS2Ptr@VCPetData@@@@QEBA_NXZ 0x1405a8d40
// MS2-PIN: ?ReleaseImpl@?$MS2Ptr@VCGemEffectData@@@@AEAAXPEAX@Z 0x1405ab820
// MS2-PIN: ?Reference@?$MS2Ptr@VCGemEffectData@@@@CAXPEAVCGemEffectData@@@Z 0x1405aab60
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\commonfiles\\itemgem.cpp"

#include "ms2/placeholder/ms2stdafx.h"

#include "itemgem.h"
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/cequipitem.h"
#include "ms2/placeholder/effectquery.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/client/ms2/clonepc.h"
#include "ms2/client/ms2/uichatballoon.h"
#include "ms2/client/ms2/uinametag.h"
#include "ms2/commonfiles/stream.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include <NiAVObject.h>

// The gem transparency table: equip slot -> the equip part constant it hides. Filled by the first CGemTransparency.
enum Unk_GemSlot { Unk_GemSlot_0, Unk_GemSlot_1, Unk_GemSlot_2, Unk_GemSlot_3, Unk_GemSlot_4, Unk_GemSlot_5, Unk_GemSlot_6,
    Unk_GemSlot_7, Unk_GemSlot_8, Unk_GemSlot_9 };
static ATL::CAtlMap<Unk_GemSlot, unsigned> s_mapGemSlots;                                      // 0x143aafcc0
// The statics of the common header, constructed after the map.
#include "ms2/placeholder/header_statics_a.h"
#include "ms2/placeholder/pcgemequip.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/client/ms2/uiservice.h"
#include "ms2/client/ms2/equipment.h"
#include "ms2/placeholder/clientconstants.h"  // C3: Common::Constants::Value<T>::Get/Read
#include "ms2/commonfiles/os.h"
#include "ms2/placeholder/cpetdatatable.h"
#include "ms2/client/ms2/effectservice.h"   // C3: CEffectService::FUN_1411a49c0/FUN_1411a6060

// The actor components behind PCBase slots 82 / 85 (see pcbase.h): the name tag and chat balloon entities.
class Unk_PCBaseComp_a78 : public CPtred {};
class Unk_PCBaseComp_aa8 : public CPtred {};

// The client config singleton: the equip slots' constants of the transparency gem start at +0x3050 (stride 0x58).
class Unk_IdleChance
{
public:
    char m_pad[0x58];
};
struct Unk_BannerCfg
{
    char m_pad_00[0x3050 /*GMS2 0x36b0*/];
    Unk_IdleChance m_slot0, m_slot1, m_slot2, m_slot3, m_slot4, m_slot5, m_slot6, m_slot7, m_slot8, m_slot9;    // +0x3050
};
// C3: was FUN_1401d3200 (= TSingleton<Client::Constants>::GetInstance, GetClientConstants())

// The cast of an actor to ClonePC (class id 0x6200044), NULL when it is none.
ClonePC* FUN_1405a7e30(PC* pPC);                                    // 0x1405a7e30
__int64 GenerateUniqueId();                                            // 0x14028d0e0
CString FUN_140719190(int nValue);                                  // 0x140719190

// A view of the item data (CItemData +0x78: a flag the gem items set).
struct Unk_GemItemDataFlags
{
    char m_pad[0x78];
    bool m_bGemItem;                                                // +0x78
};


// The pet table (TSingleton<CPetDataTable>, 0x14052d210) and its row (cpetdatatable.h).
template <> MS2Ptr<CPetData>::~MS2Ptr();                            // 0x14052c420
template <> CPetData* MS2Ptr<CPetData>::operator->() const;         // 0x14052ceb0
MS2Ptr<CItemData> FUN_14053f870(int nItemId);                       // 0x14053f870

// The UI manager (TSingleton<CUIService>::GetInstance): a gem that shows an effect of its own registers with it.


// The actor's equipment (FUN_14165f460 hands it out as a void*): the gem items' worn-item calls.
CString FUN_1405a7e80(int nValue);                                  // 0x1405a7e80

int FUN_1405a46d0(int nSlot);                                        // 0x1405a46d0 the equip part constant of a slot

// @0x1405a3940
#ifndef MS2_GMS2
CGemBase::CGemBase(int nType, int nGemId)
{
    m_nType = nType;
    m_nGemId = nGemId;
}
#else   // MS2_GMS2
CGemBase::CGemBase(const ItemGem& kGem) : m_nType(kGem.system), m_strGemId(kGem.property)
{
}

CGemBase::CGemBase(int nType, const CString& strGemId) : m_nType(nType), m_strGemId(strGemId)
{
}
#endif  // !MS2_GMS2

// @0x1405a39a0
CGemBase::~CGemBase()
{
}

// @0x1405a39d0
int CGemBase::vfunc_1()
{
    return m_nType;
}
MS2_REPLACE_METHOD(0x1405A39D0, CGemBase, vfunc_1, 14, 0x72E52537);

// @0x1405a39f0
int /*GMS2 CString*/ CGemBase::GetGemId()
{
    return m_nGemId /*GMS2 m_strGemId*/;
}
MS2_REPLACE_METHOD(0x1405A39F0, CGemBase, GetGemId, 14, 0x8AEE455B);

// @0x1405a3a10
void CGemBase::vfunc_2(COutputStream& stream)
{
}
MS2_REPLACE_METHOD(0x1405A3A10, CGemBase, vfunc_2, 11, 0x02239C70);

// @0x1405a3a30
void CGemBase::vfunc_3(CInputStream& stream)
{
}
MS2_REPLACE_METHOD(0x1405A3A30, CGemBase, vfunc_3, 11, 0x02239C70);

// @0x1405a3a50
MS2Ptr<CGemBase> CGemBase::vfunc_4()
{
    return MS2Ptr<CGemBase>(0);
}
MS2_REPLACE_METHOD(0x1405A3A50, CGemBase, vfunc_4, 55, 0xB03BF961);

// @0x1405a3a90
int CGemBase::vfunc_5(PC* pPC, MS2Ptr<CItem> spItem)
{
    return 1;
}
MS2_REPLACE_METHOD(0x1405A3A90, CGemBase, vfunc_5, 46, 0xD58D4E77);

// @0x1405a3ad0
int CGemBase::vfunc_6(PC* pPC, MS2Ptr<CItem> spItem)
{
    return 1;
}
MS2_REPLACE_METHOD(0x1405A3AD0, CGemBase, vfunc_6, 46, 0x2AD4CB92);

// @0x1405a3b10
int CGemBase::vfunc_7(PC* pPC, MS2Ptr<CItem> spItem)
{
    return 1;
}
MS2_REPLACE_METHOD(0x1405A3B10, CGemBase, vfunc_7, 46, 0x0A562852);

// @0x1405a3b50
void CGemBase::vfunc_8()
{
}
MS2_REPLACE_METHOD(0x1405A3B50, CGemBase, vfunc_8, 6, 0xA9AF6E37);

// @0x1405a3b60
int CGemBase::vfunc_9()
{
    return 0;
}
MS2_REPLACE_METHOD(0x1405A3B60, CGemBase, vfunc_9, 8, 0x7F371472);

// @0x1405a3b70
CString CGemBase::vfunc_10()
{
    return "";
}
MS2_REPLACE_METHOD(0x1405A3B70, CGemBase, vfunc_10, 61, 0x1ADB1E20);

// @0x1405a3bc0
CStringW CGemBase::vfunc_11()
{
    return L"";
}
MS2_REPLACE_METHOD(0x1405A3BC0, CGemBase, vfunc_11, 61, 0x2941D8D2);

// @0x1405a3c10
#ifndef MS2_GMS2
CGemTransparency::CGemTransparency(int nType, int nGemId) : CGemBase(nType, nGemId)
#else   // MS2_GMS2
// @gms 0x140367cc0 ??0CGemTransparency@@QEAA@AEBUItemGem@@@Z
CGemTransparency::CGemTransparency(const ItemGem& kGem) : CGemBase(kGem)
#endif  // !MS2_GMS2
{
    for (size_t i = 0; i < 10; i++)
        m_aHidden[i] = 0;
    if (s_mapGemSlots.GetCount() == 0)
    {
        s_mapGemSlots.SetAt(Unk_GemSlot_0, reinterpret_cast<Common::Constants::Value<int>*>(&((struct Unk_BannerCfg*)GetClientConstants())->m_slot0)->Read());
        s_mapGemSlots.SetAt(Unk_GemSlot_1, reinterpret_cast<Common::Constants::Value<int>*>(&((struct Unk_BannerCfg*)GetClientConstants())->m_slot1)->Read());
        s_mapGemSlots.SetAt(Unk_GemSlot_2, reinterpret_cast<Common::Constants::Value<int>*>(&((struct Unk_BannerCfg*)GetClientConstants())->m_slot2)->Read());
        s_mapGemSlots.SetAt(Unk_GemSlot_3, reinterpret_cast<Common::Constants::Value<int>*>(&((struct Unk_BannerCfg*)GetClientConstants())->m_slot3)->Read());
        s_mapGemSlots.SetAt(Unk_GemSlot_4, reinterpret_cast<Common::Constants::Value<int>*>(&((struct Unk_BannerCfg*)GetClientConstants())->m_slot4)->Read());
        s_mapGemSlots.SetAt(Unk_GemSlot_5, reinterpret_cast<Common::Constants::Value<int>*>(&((struct Unk_BannerCfg*)GetClientConstants())->m_slot5)->Read());
        s_mapGemSlots.SetAt(Unk_GemSlot_6, reinterpret_cast<Common::Constants::Value<int>*>(&((struct Unk_BannerCfg*)GetClientConstants())->m_slot6)->Read());
        s_mapGemSlots.SetAt(Unk_GemSlot_7, reinterpret_cast<Common::Constants::Value<int>*>(&((struct Unk_BannerCfg*)GetClientConstants())->m_slot7)->Read());
        s_mapGemSlots.SetAt(Unk_GemSlot_8, reinterpret_cast<Common::Constants::Value<int>*>(&((struct Unk_BannerCfg*)GetClientConstants())->m_slot8)->Read());
        s_mapGemSlots.SetAt(Unk_GemSlot_9, reinterpret_cast<Common::Constants::Value<int>*>(&((struct Unk_BannerCfg*)GetClientConstants())->m_slot9)->Read());
    }
}

// @0x1405a3e90
CGemTransparency::CGemTransparency(const CGemTransparency& o) : CGemBase(o.m_nType, o.m_nGemId /*GMS2 o.m_strGemId*/)
{
}

// @0x1405a3ee0
CGemTransparency::~CGemTransparency()
{
}

// @0x1405a3f10
void CGemTransparency::vfunc_2(COutputStream& stream)
{
    CGemBase::vfunc_2(stream);
    for (size_t i = 0; i < 10; i++)
        stream.WriteUInt8(m_aHidden[i] != 0);
}
MS2_REPLACE_METHOD(0x1405A3F10, CGemTransparency, vfunc_2, 118, 0xBEAFA5BB);

// @0x1405a3f90
void CGemTransparency::vfunc_3(CInputStream& stream)
{
    CGemBase::vfunc_3(stream);
    for (size_t i = 0; i < 10; i++)
        m_aHidden[i] = stream.ReadUInt8();
}
MS2_REPLACE_METHOD(0x1405A3F90, CGemTransparency, vfunc_3, 101, 0xA25B1972);

// @0x1405a4000
MS2Ptr<CGemBase> CGemTransparency::vfunc_4()
{
    MS2Ptr<CGemTransparency> spGem(new CGemTransparency(*this));
    for (size_t i = 0; i < 10; i++)
        spGem->SetSlotHidden((int)i, IsSlotHidden((int)i));
    return spGem;
}
MS2_REPLACE_METHOD(0x1405A4000, CGemTransparency, vfunc_4, 238, 0x34197057);

// @0x1405a4100
void CGemTransparency::SetSlotHidden(int nSlot, int nHidden)
{
    if (nSlot < 0 || nSlot >= 10)
        return;
    m_aHidden[nSlot] = nHidden;
}
MS2_REPLACE_METHOD(0x1405A4100, CGemTransparency, SetSlotHidden, 49, 0xC7DCD65A);

// @0x1405a4140
int CGemTransparency::IsSlotHidden(int nSlot)
{
    if (nSlot < 0 || nSlot >= 10)
        return 0;
    return m_aHidden[nSlot];
}
MS2_REPLACE_METHOD(0x1405A4140, CGemTransparency, IsSlotHidden, 42, 0x9B1E9B35);

// @0x1405a4170
int CGemTransparency::vfunc_5(PC* pPC, MS2Ptr<CItem> spItem)
{
    return vfunc_6(pPC, spItem);
}
MS2_REPLACE_METHOD(0x1405A4170, CGemTransparency, vfunc_5, 107, 0xC7556A1B);

// @0x1405a41f0
int CGemTransparency::vfunc_6(PC* pPC, MS2Ptr<CItem> spItem)
{
    if (CGemBase::vfunc_6(pPC, spItem) == 0)
        return 0;
    ClonePC* pClone = FUN_1405a7e30(pPC);
    if (pClone != 0 && pClone->FUN_141088590() == 0)
        return 0;
    for (POSITION pos = s_mapGemSlots.GetStartPosition(); pos != 0; s_mapGemSlots.GetNext(pos))
    {
        int nSlot = s_mapGemSlots.GetKeyAt(pos);
        unsigned nItemId = s_mapGemSlots.GetValueAt(pos);
        MS2Ptr<CItem> spNew(new CItem);
        if (spNew->FUN_140523c40(nItemId, 1, 0))
        {
            spNew->SetItemUid(GenerateUniqueId());
            spNew->FUN_140526c10(FUN_1405a46d0(nSlot));
            ((class CItem*)(class CItem*)(spNew.operator->()))->SetObjectId(pPC->GetObjectId());
            {
                MS2Ptr<CItemData> spData(((class CItemData*)((class CItem*)(class CItem*)(spNew.operator->()))->GetData()));
#ifndef MS2_GMS2
                if (spData.get() != 0)
                    ((Unk_GemItemDataFlags*)(void*)spData.operator->())->m_bGemItem = true;
#else   // MS2_GMS2
                if (spData.get() != 0)
                {
                    spData->property.skin = 0;
                    spData->property.flag08 = 1;
                }
#endif  // !MS2_GMS2
            }
            if (IsSlotHidden(nSlot) != 0)
                pPC->vfunc_127(spNew.get(), 0);
            else
                pPC->vfunc_128(spNew.get(), 0);
        }
    }
    return 1;
}
MS2_REPLACE_METHOD(0x1405A41F0, CGemTransparency, vfunc_6, 809, 0x64895CF1);

// @0x1405a4520
int CGemTransparency::vfunc_7(PC* pPC, MS2Ptr<CItem> spItem)
{
    if (CGemBase::vfunc_7(pPC, spItem) == 0)
        return 0;
    for (POSITION pos = s_mapGemSlots.GetStartPosition(); pos != 0; s_mapGemSlots.GetNext(pos))
    {
        Unk_GemSlot nSlot = s_mapGemSlots.GetKeyAt(pos);
        MS2Ptr<CEquipItem> spEquip = reinterpret_cast<CEquipment*>(((class PC*)(class PC*)(pPC))->GetEquipment())->GetItemAt(FUN_1405a46d0(nSlot), 3);
        if (spEquip != 0)
            pPC->vfunc_128(spEquip->GetItem().get(), 0);
    }
    return 1;
}
MS2_REPLACE_METHOD(0x1405A4520, CGemTransparency, vfunc_7, 415, 0xE3A032B8);

// @0x1405a46d0
int FUN_1405a46d0(int nSlot)
{
    if (nSlot == 0)
        return 0x6;
    if (nSlot == 1)
        return 0xd;
    if (nSlot == 2)
        return 0x8;
    if (nSlot == 3)
        return 0x9;
    if (nSlot == 4)
        return 0x7;
    if (nSlot == 5)
        return 0xe;
    if (nSlot == 6)
        return 0xc;
    if (nSlot == 7)
        return 0xa;
    if (nSlot == 8)
        return 0x10;
    if (nSlot == 9)
        return 0xb;
    return 0 /*GMS2 0x14*/;
}

// @0x1405a4770
#ifndef MS2_GMS2
CGemChatBalloon::CGemChatBalloon(int nType, int nGemId) : CGemBase(nType, nGemId)
#else   // MS2_GMS2
__forceinline CGemChatBalloon::CGemChatBalloon(const ItemGem& kGem) : CGemBase(kGem)
#endif  // !MS2_GMS2
{
}

// @0x1405a47c0
CGemChatBalloon::CGemChatBalloon(const CGemChatBalloon& o) : CGemBase(o.m_nType, o.m_nGemId /*GMS2 o.m_strGemId*/)
{
}

// @0x1405a4810
CGemChatBalloon::~CGemChatBalloon()
{
}

// @0x1405a48a0
MS2Ptr<CGemBase> CGemChatBalloon::vfunc_4()
{
    MS2Ptr<CGemChatBalloon> spGem(new CGemChatBalloon(*this));
    return MS2Ptr<CGemBase>(spGem.get());
}
MS2_REPLACE_METHOD(0x1405A48A0, CGemChatBalloon, vfunc_4, 165, 0xC64B91FB);

// @0x1405a4cd0
#ifndef MS2_GMS2
CGemNametag::CGemNametag(int nType, int nGemId) : CGemBase(nType, nGemId)
#else   // MS2_GMS2
// @gms 0x140368dd0 ??0CGemNametag@@QEAA@AEBUItemGem@@@Z
__forceinline CGemNametag::CGemNametag(const ItemGem& kGem) : CGemBase(kGem)
#endif  // !MS2_GMS2
{
}

// @0x1405a4d20
CGemNametag::CGemNametag(const CGemNametag& o) : CGemBase(o.m_nType, o.m_nGemId /*GMS2 o.m_strGemId*/)
{
}

// @0x1405a4d70
CGemNametag::~CGemNametag()
{
}

// @0x1405a4da0
MS2Ptr<CGemBase> CGemNametag::vfunc_4()
{
    MS2Ptr<CGemNametag> spGem(new CGemNametag(*this));
    return MS2Ptr<CGemBase>(spGem.get());
}
MS2_REPLACE_METHOD(0x1405A4DA0, CGemNametag, vfunc_4, 165, 0x5F9EC7D1);

// @0x1405a51d0
#ifndef MS2_GMS2
CGemTombStone::CGemTombStone(int nType, int nGemId) : CGemBase(nType, nGemId)
#else   // MS2_GMS2
// @gms 0x140369300 ??0CGemTombStone@@QEAA@AEBUItemGem@@@Z
__forceinline CGemTombStone::CGemTombStone(const ItemGem& kGem) : CGemBase(kGem)
#endif  // !MS2_GMS2
{
    m_nDataId = nGemId /*GMS2 ParseUInt(kGem.property)*/;
}

// @0x1405a5240
CGemTombStone::CGemTombStone(const CGemTombStone& o) : CGemBase(o.m_nType, o.m_nGemId /*GMS2 o.m_strGemId*/)
{
    m_nDataId = o.m_nDataId;
    m_spData = o.m_spData;
}

// @0x1405a52d0
CGemTombStone::~CGemTombStone()
{
}

// @0x1405a5310
MS2Ptr<CGemBase> CGemTombStone::vfunc_4()
{
    MS2Ptr<CGemTombStone> spGem(new CGemTombStone(*this));
    return MS2Ptr<CGemBase>(spGem.get());
}
MS2_REPLACE_METHOD(0x1405A5310, CGemTombStone, vfunc_4, 165, 0xAA932421);

// @0x1405a5530
#ifndef MS2_GMS2
CGemSwim::CGemSwim(int nType, int nGemId) : CGemBase(nType, nGemId)
#else   // MS2_GMS2
// @gms 0x140369730 ??0CGemSwim@@QEAA@AEBUItemGem@@@Z
__forceinline CGemSwim::CGemSwim(const ItemGem& kGem) : CGemBase(kGem)
#endif  // !MS2_GMS2
{
    m_nDataId = nGemId /*GMS2 ParseUInt(kGem.property)*/;
}

// @0x1405a55a0
CGemSwim::CGemSwim(const CGemSwim& o) : CGemBase(o.m_nType, o.m_nGemId /*GMS2 o.m_strGemId*/)
{
    m_nDataId = o.m_nDataId;
    m_spData = o.m_spData;
}

// @0x1405a5630
CGemSwim::~CGemSwim()
{
}

// @0x1405a5670
MS2Ptr<CGemBase> CGemSwim::vfunc_4()
{
    MS2Ptr<CGemSwim> spGem(new CGemSwim(*this));
    return MS2Ptr<CGemBase>(spGem.get());
}
MS2_REPLACE_METHOD(0x1405A5670, CGemSwim, vfunc_4, 165, 0xE7EC3050);

// @0x1405a5870
#ifndef MS2_GMS2
CGemDamageFont::CGemDamageFont(int nType, int nGemId) : CGemBase(nType, nGemId)
#else   // MS2_GMS2
__forceinline CGemDamageFont::CGemDamageFont(const ItemGem& kGem) : CGemBase(kGem)
#endif  // !MS2_GMS2
{
}

// @0x1405a58c0
CGemDamageFont::CGemDamageFont(const CGemDamageFont& o) : CGemBase(o.m_nType, o.m_nGemId /*GMS2 o.m_strGemId*/)
{
}

// @0x1405a5910
CGemDamageFont::~CGemDamageFont()
{
}

// @0x1405a5940
MS2Ptr<CGemBase> CGemDamageFont::vfunc_4()
{
    MS2Ptr<CGemDamageFont> spGem(new CGemDamageFont(*this));
    return MS2Ptr<CGemBase>(spGem.get());
}
MS2_REPLACE_METHOD(0x1405A5940, CGemDamageFont, vfunc_4, 165, 0xA565BF22);

// @0x1405a5a50
#ifndef MS2_GMS2
CGemFishing::CGemFishing(int nType, int nGemId) : CGemBase(nType, nGemId)
#else   // MS2_GMS2
// @gms 0x140369d30 ??0CGemFishing@@QEAA@AEBUItemGem@@@Z
__forceinline CGemFishing::CGemFishing(const ItemGem& kGem) : CGemBase(kGem)
#endif  // !MS2_GMS2
{
    m_nDataId = nGemId /*GMS2 ParseUInt(kGem.property)*/;
}

// @0x1405a5aa0
CGemFishing::CGemFishing(const CGemFishing& o) : CGemBase(o.m_nType, o.m_nGemId /*GMS2 o.m_strGemId*/)
{
    m_nDataId = o.m_nDataId;
}

// @0x1405a5b00
CGemFishing::~CGemFishing()
{
}

// @0x1405a5b30
MS2Ptr<CGemBase> CGemFishing::vfunc_4()
{
    MS2Ptr<CGemFishing> spGem(new CGemFishing(*this));
    return MS2Ptr<CGemBase>(spGem.get());
}
MS2_REPLACE_METHOD(0x1405A5B30, CGemFishing, vfunc_4, 165, 0xC87EC74E);

// @0x1405a5c00
#ifndef MS2_GMS2
CGemCharEffect::CGemCharEffect(int nType, int nGemId) : CGemBase(nType, nGemId), m_listEffects(10)
#else   // MS2_GMS2
__forceinline CGemCharEffect::CGemCharEffect(const ItemGem& kGem) : CGemBase(kGem), m_listEffects(10)
#endif  // !MS2_GMS2
{
    m_nDataId = nGemId /*GMS2 ParseUInt(kGem.property)*/;
}

// @0x1405a5c90
CGemCharEffect::CGemCharEffect(const CGemCharEffect& o) : CGemBase(o.m_nType, o.m_nGemId /*GMS2 o.m_strGemId*/), m_listEffects(10)
{
    m_nDataId = o.m_nDataId;
}

// @0x1405a5d20
CGemCharEffect::~CGemCharEffect()
{
}

// @0x1405a5d70
MS2Ptr<CGemBase> CGemCharEffect::vfunc_4()
{
    MS2Ptr<CGemCharEffect> spGem(new CGemCharEffect(*this));
    return MS2Ptr<CGemBase>(spGem.get());
}
MS2_REPLACE_METHOD(0x1405A5D70, CGemCharEffect, vfunc_4, 165, 0xDF239850);

// @0x1405a62f0
#ifndef MS2_GMS2
CGemAutoMastery::CGemAutoMastery(int nType, int nGemId) : CGemBase(nType, nGemId)
#else   // MS2_GMS2
// @gms 0x14036a890 ??0CGemAutoMastery@@QEAA@AEBUItemGem@@@Z
__forceinline CGemAutoMastery::CGemAutoMastery(const ItemGem& kGem) : CGemBase(kGem)
#endif  // !MS2_GMS2
{
}

// @0x1405a6340
CGemAutoMastery::CGemAutoMastery(const CGemAutoMastery& o) : CGemBase(o.m_nType, o.m_nGemId /*GMS2 o.m_strGemId*/)
{
}

// @0x1405a6390
CGemAutoMastery::~CGemAutoMastery()
{
}

// @0x1405a63c0
MS2Ptr<CGemBase> CGemAutoMastery::vfunc_4()
{
    MS2Ptr<CGemAutoMastery> spGem(new CGemAutoMastery(*this));
    return MS2Ptr<CGemBase>(spGem.get());
}
MS2_REPLACE_METHOD(0x1405A63C0, CGemAutoMastery, vfunc_4, 165, 0xA18197BB);

// @0x1405a6470
#ifndef MS2_GMS2
CGemEffect::CGemEffect(int nType, int nGemId) : CGemBase(nType, nGemId)
#else   // MS2_GMS2
// @gms 0x14036aa50 ??0CGemEffect@@QEAA@AEBUItemGem@@@Z
__forceinline CGemEffect::CGemEffect(const ItemGem& kGem) : CGemBase(kGem)
#endif  // !MS2_GMS2
{
    m_nDataId = nGemId /*GMS2 ParseUInt(kGem.property)*/;
}

// @0x1405a64e0
// The exe does not copy m_spData: the clone starts with a null data pointer.
CGemEffect::CGemEffect(const CGemEffect& o) : CGemBase(o.m_nType, o.m_nGemId /*GMS2 o.m_strGemId*/)
{
    m_nDataId = o.m_nDataId;
}

// @0x1405a6560
CGemEffect::~CGemEffect()
{
}

// @0x1405a65a0
MS2Ptr<CGemBase> CGemEffect::vfunc_4()
{
    MS2Ptr<CGemEffect> spGem(new CGemEffect(*this));
    return MS2Ptr<CGemBase>(spGem.get());
}
MS2_REPLACE_METHOD(0x1405A65A0, CGemEffect, vfunc_4, 165, 0x31AA03ED);

// @0x1405a69d0
#ifndef MS2_GMS2
CGemPetSkin::CGemPetSkin(int nType, int nGemId) : CGemBase(nType, nGemId)
#else   // MS2_GMS2
// @gms 0x14036b070 ??0CGemPetSkin@@QEAA@AEBUItemGem@@@Z
__forceinline CGemPetSkin::CGemPetSkin(const ItemGem& kGem) : CGemBase(kGem)
#endif  // !MS2_GMS2
{
    m_nDataId = 0;
    m_nPetId = 0;
    m_nDataId = nGemId /*GMS2 ParseUInt(kGem.property)*/;
}

// @0x1405a6a40
CGemPetSkin::CGemPetSkin(const CGemPetSkin& o) : CGemBase(o.m_nType, o.m_nGemId /*GMS2 o.m_strGemId*/)
{
    m_nDataId = o.m_nDataId;
    m_nPetId = o.m_nPetId;
}

// @0x1405a6ab0
CGemPetSkin::~CGemPetSkin()
{
}

// @0x1405a6ae0
MS2Ptr<CGemBase> CGemPetSkin::vfunc_4()
{
    MS2Ptr<CGemPetSkin> spGem(new CGemPetSkin(*this));
    return MS2Ptr<CGemBase>(spGem.get());
}
MS2_REPLACE_METHOD(0x1405A6AE0, CGemPetSkin, vfunc_4, 165, 0x6253943E);

// @0x1405a6db0
#ifndef MS2_GMS2
CGemMeta::CGemMeta(int nType, int nGemId) : CGemBase(nType, nGemId)
#else   // MS2_GMS2
// @gms 0x14036b430 ??0CGemMeta@@QEAA@AEBUItemGem@@@Z
__forceinline CGemMeta::CGemMeta(const ItemGem& kGem) : CGemBase(kGem)
#endif  // !MS2_GMS2
{
}

// @0x1405a6e00
CGemMeta::CGemMeta(const CGemMeta& o) : CGemBase(o.m_nType, o.m_nGemId /*GMS2 o.m_strGemId*/)
{
}

// @0x1405a6e50
CGemMeta::~CGemMeta()
{
}

// @0x1405a6e80
MS2Ptr<CGemBase> CGemMeta::vfunc_4()
{
    MS2Ptr<CGemMeta> spGem(new CGemMeta(*this));
    return MS2Ptr<CGemBase>(spGem.get());
}
MS2_REPLACE_METHOD(0x1405A6E80, CGemMeta, vfunc_4, 165, 0xCAC1F5A2);

// @0x1405a4840
void CGemChatBalloon::vfunc_2(COutputStream& stream)
{
    CGemBase::vfunc_2(stream);
}
MS2_REPLACE_METHOD(0x1405A4840, CGemChatBalloon, vfunc_2, 34, 0x48AD51C8);

// @0x1405a4870
void CGemChatBalloon::vfunc_3(CInputStream& stream)
{
    CGemBase::vfunc_3(stream);
}
MS2_REPLACE_METHOD(0x1405A4870, CGemChatBalloon, vfunc_3, 34, 0x2B120358);

// @0x1405a4950
int CGemChatBalloon::vfunc_5(PC* pPC, MS2Ptr<CItem> spItem)
{
    return vfunc_6(pPC, spItem);
}
MS2_REPLACE_METHOD(0x1405A4950, CGemChatBalloon, vfunc_5, 107, 0x312F240B);

// @0x1405a49d0
int CGemChatBalloon::vfunc_6(PC* pPC, MS2Ptr<CItem> spItem)
{
    if (CGemBase::vfunc_6(pPC, spItem) == 0)
        return 0;
    Unk_PCBaseComp_aa8* pComp = pPC->vfunc_85().get();
    if (pComp != 0)
        ((UIChatBalloon::Entity*)(void*)pPC->vfunc_85().operator->())->FUN_1418fb6f0(FUN_1405a7e80 /*GMS2 (const CString&)*/(m_nGemId /*GMS2 m_strGemId*/));
    return 1;
}
MS2_REPLACE_METHOD(0x1405A49D0, CGemChatBalloon, vfunc_6, 381, 0x217FE53C);

// @0x1405a4b60
int CGemChatBalloon::vfunc_7(PC* pPC, MS2Ptr<CItem> spItem)
{
    if (CGemBase::vfunc_7(pPC, spItem) == 0)
        return 0;
    Unk_PCBaseComp_aa8* pComp = pPC->vfunc_85().get();
    if (pComp != 0)
    {
#ifndef MS2_GMS2
        CString strEmpty = "";
        ((UIChatBalloon::Entity*)(void*)pPC->vfunc_85().operator->())->FUN_1418fb6f0(strEmpty);
#else   // MS2_GMS2
        ((UIChatBalloon::Entity*)(void*)pPC->vfunc_85().operator->())->FUN_1418fb6f0("");
#endif  // !MS2_GMS2
    }
    return 1;
}
MS2_REPLACE_METHOD(0x1405A4B60, CGemChatBalloon, vfunc_7, 354, 0x36EE21FF);

// @0x1405a4e50
int CGemNametag::vfunc_5(PC* pPC, MS2Ptr<CItem> spItem)
{
    return vfunc_6(pPC, spItem);
}
MS2_REPLACE_METHOD(0x1405A4E50, CGemNametag, vfunc_5, 107, 0xB1C968F3);

// @0x1405a4ed0
int CGemNametag::vfunc_6(PC* pPC, MS2Ptr<CItem> spItem)
{
    if (CGemBase::vfunc_6(pPC, spItem) == 0)
        return 0;
    Unk_PCBaseComp_a78* pComp = pPC->vfunc_82().get();
    if (pComp != 0)
        ((UINameTag::Entity*)(void*)pPC->vfunc_82().operator->())->FUN_141a5f040(FUN_1405a7e80 /*GMS2 (const CString&)*/(m_nGemId /*GMS2 m_strGemId*/));
    return 1;
}
MS2_REPLACE_METHOD(0x1405A4ED0, CGemNametag, vfunc_6, 381, 0x6896D7E6);

// @0x1405a5060
int CGemNametag::vfunc_7(PC* pPC, MS2Ptr<CItem> spItem)
{
    if (CGemBase::vfunc_7(pPC, spItem) == 0)
        return 0;
    Unk_PCBaseComp_a78* pComp = pPC->vfunc_82().get();
    if (pComp != 0)
    {
#ifndef MS2_GMS2
        CString strEmpty = "";
        ((UINameTag::Entity*)(void*)pPC->vfunc_82().operator->())->FUN_141a5f040(strEmpty);
#else   // MS2_GMS2
        ((UINameTag::Entity*)(void*)pPC->vfunc_82().operator->())->FUN_141a5f040("");
#endif  // !MS2_GMS2
    }
    return 1;
}
MS2_REPLACE_METHOD(0x1405A5060, CGemNametag, vfunc_7, 354, 0xE14E63A2);

// @0x1405a53c0
#ifndef MS2_GMS2
MS2Ptr<CGemTombStoneData> CGemTombStone::GetData()
#else   // MS2_GMS2
inline MS2Ptr<CGemTombStoneData> CGemTombStone::GetData()
#endif  // !MS2_GMS2
{
    bool bLoad = (m_spData == 0) ? true : false;
#ifndef MS2_GMS2
    bLoad = true;
#endif  // !MS2_GMS2
    if (bLoad)
        m_spData.AssignRaw(dynamic_cast<CGemTombStoneData*>(GetItemGemPropertyTable()->GetGemData(m_nDataId).get()));
    return m_spData;
}
MS2_REPLACE_METHOD(0x1405A53C0, CGemTombStone, GetData, 247, 0x4AF456DD);

// @0x1405a54c0
void CGemTombStone::vfunc_8()
{
    if (m_spData.get() != 0)
    {
        m_spData->m_attrA.FUN_1405ac670();
        m_spData->m_attrB.FUN_1405ac670();
    }
}
MS2_REPLACE_METHOD(0x1405A54C0, CGemTombStone, vfunc_8, 94, 0x7E6834A8);

// @0x1405a5720
#ifndef MS2_GMS2
MS2Ptr<CGemSwimData> CGemSwim::GetData()
#else   // MS2_GMS2
inline MS2Ptr<CGemSwimData> CGemSwim::GetData()
#endif  // !MS2_GMS2
{
    bool bLoad = (m_spData == 0) ? true : false;
#ifndef MS2_GMS2
    bLoad = true;
#endif  // !MS2_GMS2
    if (bLoad)
        m_spData.AssignRaw(dynamic_cast<CGemSwimData*>(GetItemGemPropertyTable()->GetGemData(m_nDataId).get()));
    return m_spData;
}
MS2_REPLACE_METHOD(0x1405A5720, CGemSwim, GetData, 247, 0xC3E00D40);

// @0x1405a5820
void CGemSwim::vfunc_8()
{
    if (m_spData.get() != 0)
        m_spData->PreloadEffects();
}
MS2_REPLACE_METHOD(0x1405A5820, CGemSwim, vfunc_8, 61, 0x98E575B3);

// @0x1405a59f0
void CGemDamageFont::vfunc_8()
{
    TSingleton<CUIService>::GetInstance()/*C3:TSingleton<CUIService>::GetInstance*/->FUN_141ad9d00(MS2Ptr<CGemBase>(this));
}
MS2_REPLACE_METHOD(0x1405A59F0, CGemDamageFont, vfunc_8, 82, 0x42733E07);

// @0x1405a6f30
void CGemMeta::vfunc_8()
{
    TSingleton<CUIService>::GetInstance()/*C3:TSingleton<CUIService>::GetInstance*/->FUN_141ad9d00(MS2Ptr<CGemBase>(this));
}
MS2_REPLACE_METHOD(0x1405A6F30, CGemMeta, vfunc_8, 82, 0xB0B4740A);

// @0x1405a5be0
#ifndef MS2_GMS2
int CGemFishing::GetDataId()
{
    return m_nDataId;
}
#else   // MS2_GMS2
// The Korean gem's number is the rod itself. Here the gem names a <fishing> row of ItemGemProperty and that row names the rod; 0 = no such row.
// @gms 0x140369f20 ?GetFishingRodId@CGemFishing@@QEAAHXZ
int CGemFishing::GetFishingRodId()
{
    MS2Ptr<CGemFishingData> spData(dynamic_cast<CGemFishingData*>(GetItemGemPropertyTable()->GetGemData(m_nDataId).get()));
    if (spData.get() == 0)
        return 0;
    return spData->m_nFishingRodId;
}
#endif  // !MS2_GMS2
MS2_REPLACE_METHOD(0x1405A5BE0, CGemFishing, GetDataId, 14, 0xA25B27BF);

// @0x1405a5e20
int CGemCharEffect::vfunc_6(PC* pPC, MS2Ptr<CItem> spItem)
{
    if (CGemBase::vfunc_6(pPC, spItem) == 0)
        return 0;
    ClonePC* pClone = FUN_1405a7e30(pPC);
    if (pClone != 0)
        return 0;
    MS2Ptr<CGemCharEffectData> spData = GetData();
    if (spData == 0)
        return 0;
    Unk_EffectQuery query;
    query.m_strName = spData->GetEffectByGender(((class PC*)(class PCBase*)(pPC))->GetGender());
    query.m_nObject = 0;
    query.SetActor(pPC->GetObjectId());
    unsigned int nHandle = TSingleton<CEffectService>::GetInstance()->FUN_1411a49c0(*reinterpret_cast<Unk_EffectTarget*>(&query));
    if (nHandle > 0)
        m_listEffects.AddTail(nHandle);
    ((class PC*)(class PC*)(pPC))->CreateCoupleEffect(spItem, m_nDataId);
    return 1;
}
MS2_REPLACE_METHOD(0x1405A5E20, CGemCharEffect, vfunc_6, 597, 0x32DB2D2F);

// @0x1405a6080
int CGemCharEffect::vfunc_7(PC* pPC, MS2Ptr<CItem> spItem)
{
    if (CGemBase::vfunc_7(pPC, spItem) == 0)
        return 0;
    ClonePC* pClone = FUN_1405a7e30(pPC);
    if (pClone != 0)
        return 0;
    for (POSITION pos = m_listEffects.GetHeadPosition(); pos != 0; m_listEffects.GetNext(pos))
    {
        int nHandle = m_listEffects.GetAt(pos);
        TSingleton<CEffectService>::GetInstance()->FUN_1411a6060(nHandle);
    }
    m_listEffects.RemoveAll();
    ((class PC*)(class PC*)(pPC))->ClearCouple();
    return 1;
}
MS2_REPLACE_METHOD(0x1405A6080, CGemCharEffect, vfunc_7, 350, 0x55D80C92);

// @0x1405a61f0
#ifndef MS2_GMS2
MS2Ptr<CGemCharEffectData> CGemCharEffect::GetData()
#else   // MS2_GMS2
inline MS2Ptr<CGemCharEffectData> CGemCharEffect::GetData()
#endif  // !MS2_GMS2
{
    bool bLoad = (m_spData == 0) ? true : false;
#ifndef MS2_GMS2
    bLoad = true;
#endif  // !MS2_GMS2
    if (bLoad)
        m_spData.AssignRaw(dynamic_cast<CGemCharEffectData*>(GetItemGemPropertyTable()->GetGemData(m_nDataId).get()));
    return m_spData;
}
MS2_REPLACE_METHOD(0x1405A61F0, CGemCharEffect, GetData, 247, 0x46DC65A6);

// @0x1405a6650
int CGemEffect::vfunc_6(PC* pPC, MS2Ptr<CItem> spItem)
{
    if (CGemBase::vfunc_6(pPC, spItem) == 0)
        return 0;
    MS2Ptr<CGemEffectData> spData = GetData();
    if (spData == 0)
        return 0;
    if (!((PCGemEquip*)((void*)((class PC*)(class PC*)(pPC))->GetGemEquip()))->FUN_141271090(spItem, spData->m_strEffect))
        return 0;
    return 1;
}
MS2_REPLACE_METHOD(0x1405A6650, CGemEffect, vfunc_6, 392, 0x9D8906BE);

// @0x1405a67e0
int CGemEffect::vfunc_7(PC* pPC, MS2Ptr<CItem> spItem)
{
    if (CGemBase::vfunc_7(pPC, spItem) == 0)
        return 0;
    ((PCGemEquip*)((void*)((class PC*)(class PC*)(pPC))->GetGemEquip()))->FUN_1412711e0(spItem);
    return 1;
}
MS2_REPLACE_METHOD(0x1405A67E0, CGemEffect, vfunc_7, 224, 0x711888E0);

// @0x1405a68d0
#ifndef MS2_GMS2
MS2Ptr<CGemEffectData> CGemEffect::GetData()
#else   // MS2_GMS2
inline MS2Ptr<CGemEffectData> CGemEffect::GetData()
#endif  // !MS2_GMS2
{
    bool bLoad = (m_spData == 0) ? true : false;
#ifndef MS2_GMS2
    bLoad = true;
#endif  // !MS2_GMS2
    if (bLoad)
        m_spData.AssignRaw(dynamic_cast<CGemEffectData*>(GetItemGemPropertyTable()->GetGemData(m_nDataId).get()));
    return m_spData;
}
MS2_REPLACE_METHOD(0x1405A68D0, CGemEffect, GetData, 247, 0x9858071E);

// @0x1405a6b90
void CGemPetSkin::vfunc_2(COutputStream& stream)
{
    CGemBase::vfunc_2(stream);
    stream.WriteInt32(m_nPetId);
}
MS2_REPLACE_METHOD(0x1405A6B90, CGemPetSkin, vfunc_2, 58, 0x334662AA);

// @0x1405a6bd0
void CGemPetSkin::vfunc_3(CInputStream& stream)
{
    CGemBase::vfunc_3(stream);
    m_nPetId = stream.ReadInt32();
}
MS2_REPLACE_METHOD(0x1405A6BD0, CGemPetSkin, vfunc_3, 58, 0xB7D8DF08);

// @0x1405a6c10
CString CGemPetSkin::vfunc_10()
{
    MS2Ptr<CPetData> spPet = TSingleton<CPetDataTable>::GetInstance()->Find(m_nPetId);
    if (spPet.IsNull())
        return "";
    unsigned int nItemId = spPet->GetItemId(1);
    MS2Ptr<CItemData> spItem = FUN_14053f870(nItemId);
    if (spItem.IsNull())
        return "";
#ifndef MS2_GMS2
    return spItem->GetIconPath();
#else   // MS2_GMS2
    return spItem->property.slotIcon;
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x1405A6C10, CGemPetSkin, vfunc_10, 306, 0x1CD343BD);

// @0x1405a6d50
CStringW CGemPetSkin::vfunc_11()
{
    return TSingleton<CStringTable>::GetInstance()->FUN_141811980(0x3b, m_nPetId);
}
MS2_REPLACE_METHOD(0x1405A6D50, CGemPetSkin, vfunc_11, 76, 0x48325474);

// @0x1405a6f90
CItemGem::CItemGem()
{
}

// @0x1405a6fe0
CItemGem::~CItemGem()
{
}

// @0x1405a7020
#ifndef MS2_GMS2
bool CItemGem::CreateGem(int nType, int nGemId)
#else   // MS2_GMS2
// @gms 0x14036b6c0 ?CreateGem@CItemGem@@QEAA_NAEBUItemGem@@@Z
bool CItemGem::CreateGem(const ItemGem& kGem)
#endif  // !MS2_GMS2
{
    switch (nType /*GMS2 kGem.system*/)
    {
#ifndef MS2_GMS2
    case 1:
        m_spGem.AssignRaw(new CGemTransparency(nType, nGemId));
        break;
    case 3:
        m_spGem.AssignRaw(new CGemChatBalloon(nType, nGemId));
        break;
    case 4:
        m_spGem.AssignRaw(new CGemNametag(nType, nGemId));
        break;
    case 5:
        m_spGem.AssignRaw(new CGemTombStone(nType, nGemId));
        break;
    case 6:
        m_spGem.AssignRaw(new CGemSwim(nType, nGemId));
        break;
    case 2:
        m_spGem.AssignRaw(new CGemDamageFont(nType, nGemId));
        break;
    case 8:
        m_spGem.AssignRaw(new CGemFishing(nType, nGemId));
        break;
    case 7:
        m_spGem.AssignRaw(new CGemCharEffect(nType, nGemId));
        break;
    case 9:
        m_spGem.AssignRaw(new CGemAutoMastery(nType, nGemId));
        break;
    case 10:
        m_spGem.AssignRaw(new CGemEffect(nType, nGemId));
        break;
    case 11:
        m_spGem.AssignRaw(new CGemPetSkin(nType, nGemId));
        break;
    case 12:
        m_spGem.AssignRaw(new CGemMeta(nType, nGemId));
        break;
#else   // MS2_GMS2
    case 1:
        m_spGem.AssignRaw(new CGemTransparency(kGem));
        break;
    case 3:
        m_spGem.AssignRaw(new CGemChatBalloon(kGem));
        break;
    case 4:
        m_spGem.AssignRaw(new CGemNametag(kGem));
        break;
    case 5:
        m_spGem.AssignRaw(new CGemTombStone(kGem));
        break;
    case 6:
        m_spGem.AssignRaw(new CGemSwim(kGem));
        break;
    case 2:
        m_spGem.AssignRaw(new CGemDamageFont(kGem));
        break;
    case 8:
        m_spGem.AssignRaw(new CGemFishing(kGem));
        break;
    case 7:
        m_spGem.AssignRaw(new CGemCharEffect(kGem));
        break;
    case 9:
        m_spGem.AssignRaw(new CGemAutoMastery(kGem));
        break;
    case 10:
        m_spGem.AssignRaw(new CGemEffect(kGem));
        break;
    case 11:
        m_spGem.AssignRaw(new CGemPetSkin(kGem));
        break;
    case 12:
        m_spGem.AssignRaw(new CGemMeta(kGem));
        break;
#endif  // !MS2_GMS2
    }
    return m_spGem.get() != 0;
}
MS2_REPLACE_METHOD(0x1405A7020, CItemGem, CreateGem, 1574, 0xB9EBE0C2);

// @0x1405a7680
int CItemGem::vfunc_1()
{
    if (m_spGem.get() != 0)
        return m_spGem->vfunc_1();
    return 0;
}
MS2_REPLACE_METHOD(0x1405A7680, CItemGem, vfunc_1, 78, 0xFBB14428);

// @0x1405a76e0
MS2Ptr<CItemGem> CItemGem::vfunc_2()
{
    MS2Ptr<CItemGem> spClone(new CItemGem);
    if (m_spGem.get() != 0)
        spClone->SetGem(m_spGem->vfunc_4());
    return spClone;
}
MS2_REPLACE_METHOD(0x1405A76E0, CItemGem, vfunc_2, 284, 0xAA301DEE);

// @0x1405a7810
void CItemGem::vfunc_3(COutputStream& stream)
{
    stream.WriteBool(m_spGem.get() != 0);
    if (m_spGem.get() != 0)
    {
        stream.WriteUInt8(m_spGem->vfunc_1());
        stream.WriteInt32 /*GMS2 stream.WriteUnicodeStringA*/(m_spGem->GetGemId());
        m_spGem->vfunc_2(stream);
    }
}
MS2_REPLACE_METHOD(0x1405A7810, CItemGem, vfunc_3, 262, 0xD2825D9A);

// @0x1405a7920
void CItemGem::vfunc_4(CInputStream& stream)
{
    bool bHas = stream.ReadBool();
    if (bHas)
    {
        int nType = stream.ReadUInt8();
#ifndef MS2_GMS2
        int nGemId = stream.ReadInt32();
        if (CreateGem(nType, nGemId))
#else   // MS2_GMS2
        CString strGemId = stream.ReadUnicodeStringA();
        ItemGem kGem;
        kGem.system = nType;
        kGem.property = strGemId;
        if (CreateGem(kGem))
#endif  // !MS2_GMS2
            m_spGem->vfunc_3(stream);
    }
}
MS2_REPLACE_METHOD(0x1405A7920, CItemGem, vfunc_4, 159, 0x977E47DD);

// @0x1405a79d0
int CItemGem::vfunc_5(PC* pPC, MS2Ptr<CItem> spItem)
{
    if (m_spGem.get() != 0)
        return m_spGem->vfunc_5(pPC, spItem);
    return 0;
}
MS2_REPLACE_METHOD(0x1405A79D0, CItemGem, vfunc_5, 184, 0xDEEE2C59);

// @0x1405a7a90
int CItemGem::vfunc_6(PC* pPC, MS2Ptr<CItem> spItem)
{
    if (m_spGem.get() != 0)
        return m_spGem->vfunc_6(pPC, spItem);
    return 0;
}
MS2_REPLACE_METHOD(0x1405A7A90, CItemGem, vfunc_6, 184, 0x74C790D1);

// @0x1405a7b50
int CItemGem::vfunc_7(PC* pPC, MS2Ptr<CItem> spItem)
{
    if (m_spGem.get() != 0)
        return m_spGem->vfunc_7(pPC, spItem);
    return 0;
}
MS2_REPLACE_METHOD(0x1405A7B50, CItemGem, vfunc_7, 184, 0xC9DCE148);

// @0x1405a7c10
void CItemGem::vfunc_8()
{
    if (m_spGem.get() != 0)
        m_spGem->vfunc_8();
}
MS2_REPLACE_METHOD(0x1405A7C10, CItemGem, vfunc_8, 74, 0xF2EA2EB1);

// @0x1405a7c60
int CItemGem::FUN_1405a7c60()
{
    if (m_spGem.IsNull())
        return 0;
    return m_spGem->vfunc_9();
}
MS2_REPLACE_METHOD(0x1405A7C60, CItemGem, FUN_1405a7c60, 80, 0x45D17C18);

// @0x1405a7cc0
CString CItemGem::FUN_1405a7cc0()
{
    if (m_spGem.IsNull())
        return CString("");
    return m_spGem->vfunc_10();
}
MS2_REPLACE_METHOD(0x1405A7CC0, CItemGem, FUN_1405a7cc0, 146, 0x0E8852BF);

// @0x1405a7d60
CStringW CItemGem::FUN_1405a7d60()
{
    if (m_spGem.IsNull())
        return CStringW(L"");
    return m_spGem->vfunc_11();
}
MS2_REPLACE_METHOD(0x1405A7D60, CItemGem, FUN_1405a7d60, 146, 0xAC389D61);

// @0x1405a7e30
ClonePC* FUN_1405a7e30(PC* pPC)
{
    void* pValue = 0;
    if (pPC != 0 && pPC->TypeCast(0x6200044, &pValue))
        return (ClonePC*)pValue;
    else
        return 0;
}

// @0x1405a7e80
CString FUN_1405a7e80(int nValue)
{
    return FUN_140719190(nValue);
}

// @0x1405aa540
#ifndef MS2_GMS2
void CItemGem::SetGem(MS2Ptr<CGemBase> spGem)
{
    m_spGem = spGem;
}
#endif  // !MS2_GMS2
MS2_REPLACE_METHOD(0x1405AA540, CItemGem, SetGem, 61, 0x63D19A2E);

// @0x1405a96f0
class CItemGemPropertyTable;
Unk_GemTable* GetItemGemPropertyTable()
{
    return (Unk_GemTable*)reinterpret_cast<void*>(TSingleton<CItemGemPropertyTable>::s_instance);
}

// memmove_s 0x1405abbe0 closes the obj's COMDAT tail.
__declspec(selectany) extern errno_t(__cdecl* const ms2_itemGemMemmoveS)(void*, size_t, const void*, size_t) = &memmove_s;

#ifdef MS2_GMS2
// Other units call these; the addresses keep them as functions.
extern MS2Ptr<CGemTombStoneData> (CGemTombStone::* const g_pfnKeepTombStoneData)() = &CGemTombStone::GetData;
extern MS2Ptr<CGemSwimData> (CGemSwim::* const g_pfnKeepSwimData)() = &CGemSwim::GetData;
#endif  // MS2_GMS2
