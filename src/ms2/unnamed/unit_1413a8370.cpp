// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). The guide-condition classes EquipSkill, Constructable, IsMyHome,
// AchieveTab, EquipItem, UgcManagementTab, DesignItem, ExistItem and the head of CountItem / CountInDoorInstallItem
// (factories, names, loaders and checks). See ms2/placeholder/cguidecondition.h.
// MS2-UNIT: unit_1413a8370
// MS2-RANGE: 0x1413a8370-0x1413a9a50 .text$mn
// MS2-RANGE: 0x1400f4460-0x1400f47fc .text$di
// MS2-RANGE: 0x1413b47c0-0x1413b4800 .text$mn
// MS2-PINS-BEGIN tplpin
// MS2-PINS-END tplpin
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/placeholder/classobject.h"   // C3: ClassObjectRegistrar (0x140316aa0)

#include <new>

#include "ms2/placeholder/cguidecondition.h"
#include "ms2/placeholder/cequipitem.h"
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/ckeytable.h"
#include "ms2/placeholder/xmlattr.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2format.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/client/ms2/inventory.h"
#include "ms2/client/ms2/equipment.h"
#include "ms2/client/ms2/cubemapinformationservice_3.h"
int XmlGetAttr(class TiXmlElement*, char const*, int&);   // C3: was FUN_1408731e0
int XmlGetAttr(class TiXmlElement*, char const*, unsigned int&);   // C3: was FUN_140873220
int XmlGetAttr(class TiXmlElement*, char const*, CStringA&);   // C3: was FUN_1408733e0

// return types of the getters this unit calls
class Unk_SoundSink;

// ---- unit-local views of the exe objects and unrecovered callees --------------------------------------------------------

// The world manager (FUN_1403ed2d0): only the local player.

// The player inventory (global 0x143ab2a90).
extern Unk_Inventory g_143ab2a90;

// CItem::FUN_140527840's record (item.cpp owns the real one).
class Unk_ItemEquipData : public CItemData { };

// The equip holder of the player (PC::GetEquipment).
class Unk_GcEquipSet : public CEquipment { };
class PC   // C3: member view for the former free stand-ins
{
public:
    struct Unk_PCEquipSet* GetEquipment();
};
int FUN_1405451c0(CStringA&);             // the equip slot of a slot name


class Unk_GcHome : public CubeMapInformationService { };         // the home state
class Unk_AkoHouseSvc   // C3: member view for the former free stand-ins
{
public:
    static class Unk_AkoHouseSvc* GetInstance();
};
class MyPC   // C3: member view for the former free stand-ins
{
public:
    int FUN_141527f60();
};

class UIAchieveDialog; class UIMeratMarketRegisterDialog;
template <class T> T* Unk_DrGetDialog(int nId);   // the open dialog of a ui id (0x1412bcec0 for UIAchieveDialog, uidungeonroomdialog)
template <class T> T* Unk_MmGetDialog(int nId);   // the open dialog of a ui id (0x140d61d50 for UIMeratMarketRegisterDialog, meratmarketman)

#ifdef MS2_GMS2
#include "ms2/client/ms2/uiservice.h"
#include "ms2/client/ms2/uiobject.h"
class UIAchieveDialog : public UIObject { };
class UIMeratMarketRegisterDialog : public UIObject { };
template <class T> MS2_GMS2_FIND_UI(T*, Unk_DrGetDialog, T, int)
template <class T> MS2_GMS2_FIND_UI(T*, Unk_MmGetDialog, T, int)
int GetSlotType(CStringA strSlot);
#endif  // MS2_GMS2
int Unk_GcState178(char*);   // C3: was FUN_1413b5610
#include "ms2/placeholder/tixmlelement.h"   // C3: was a local TiXml view; the shared reduced view has the same names
//
//
//
//

// The slot-55 dialog query (is the dialog hidden).
// A dialog: only slot 55 (is the dialog hidden).
class Unk_GcDialog
{
public:
    virtual void Unk_Slot0(); virtual void Unk_Slot1(); virtual void Unk_Slot2(); virtual void Unk_Slot3(); virtual void Unk_Slot4(); virtual void Unk_Slot5(); 
    virtual void Unk_Slot6(); virtual void Unk_Slot7(); virtual void Unk_Slot8(); virtual void Unk_Slot9(); virtual void Unk_Slot10(); virtual void Unk_Slot11(); 
    virtual void Unk_Slot12(); virtual void Unk_Slot13(); virtual void Unk_Slot14(); virtual void Unk_Slot15(); virtual void Unk_Slot16(); virtual void Unk_Slot17(); 
    virtual void Unk_Slot18(); virtual void Unk_Slot19(); virtual void Unk_Slot20(); virtual void Unk_Slot21(); virtual void Unk_Slot22(); virtual void Unk_Slot23(); 
    virtual void Unk_Slot24(); virtual void Unk_Slot25(); virtual void Unk_Slot26(); virtual void Unk_Slot27(); virtual void Unk_Slot28(); virtual void Unk_Slot29(); 
    virtual void Unk_Slot30(); virtual void Unk_Slot31(); virtual void Unk_Slot32(); virtual void Unk_Slot33(); virtual void Unk_Slot34(); virtual void Unk_Slot35(); 
    virtual void Unk_Slot36(); virtual void Unk_Slot37(); virtual void Unk_Slot38(); virtual void Unk_Slot39(); virtual void Unk_Slot40(); virtual void Unk_Slot41(); 
    virtual void Unk_Slot42(); virtual void Unk_Slot43(); virtual void Unk_Slot44(); virtual void Unk_Slot45(); virtual void Unk_Slot46(); virtual void Unk_Slot47(); 
    virtual void Unk_Slot48(); virtual void Unk_Slot49(); virtual void Unk_Slot50(); virtual void Unk_Slot51(); virtual void Unk_Slot52(); virtual void Unk_Slot53(); 
    virtual void Unk_Slot54(); 
    virtual int vfunc_55();
};
#define DialogSlot55(pDialog) (((Unk_GcDialog*)(pDialog))->vfunc_55())

// ---- CGuideConditionEquipSkill --------------------------------------------------------------------------------------------

// @0x1413a8370
ClassObject* CGuideConditionEquipSkill::CreateObject()
{
    return new CGuideConditionEquipSkill;
}

// @0x1413a83d0
CStringW CGuideConditionEquipSkill::GetTypeName()
{
    return L"CGuideConditionEquipSkill";
}
MS2_REPLACE_METHOD(0x1413A83D0, CGuideConditionEquipSkill, GetTypeName, 61, 0x2B5A5407);

// @0x1413a8420
CGuideConditionEquipSkill::CGuideConditionEquipSkill()
{
    m_nIsEquip = 1;
}

// @0x1413a8460
void CGuideConditionEquipSkill::vfunc_2(TiXmlElement* pElem)
{
    CGuideCondition::vfunc_2(pElem);
    ((class TiXmlElement*)(pElem))->Attribute("isEquip", &m_nIsEquip);
}
MS2_REPLACE_METHOD(0x1413A8460, CGuideConditionEquipSkill, vfunc_2, 63, 0x7F9BBE26);

// @0x1413a84b0
int CGuideConditionEquipSkill::vfunc_3()
{
    unsigned nEquipped = (GetKeyTable()->FindQuickSlotBySkillAndItemUid(m_n20, 0) != -1);
    return ApplyNotBool(nEquipped == (unsigned)m_nIsEquip);
}
MS2_REPLACE_METHOD(0x1413A84B0, CGuideConditionEquipSkill, vfunc_3, 110, 0x37B43B46);

#ifndef MS2_GMS2
// @0x1413a8530
CStringW CGuideConditionEquipSkill::vfunc_7()
{
    CStringW str = FUN_1413a5820();
    str.Append(StringFormat(L"value({0}), isEquip({1}))", m_n20, m_nIsEquip));
    return str;
}
MS2_REPLACE_METHOD(0x1413A8530, CGuideConditionEquipSkill, vfunc_7, 179, 0xF55F10F5);
#endif  // !MS2_GMS2

// ---- CGuideConditionConstructable -----------------------------------------------------------------------------------------

// @0x1413a85f0
ClassObject* CGuideConditionConstructable::CreateObject()
{
    return new CGuideConditionConstructable;
}

// @0x1413a8650
CStringW CGuideConditionConstructable::GetTypeName()
{
    return L"CGuideConditionConstructable";
}
MS2_REPLACE_METHOD(0x1413A8650, CGuideConditionConstructable, GetTypeName, 61, 0x849E3953);

// @0x1413a86a0
int CGuideConditionConstructable::vfunc_3()
{
    void* pPC = WorldService::GetInstance()->GetLocalPlayer();
    if (pPC == 0)
        return 0;
    return ApplyNot(((class MyPC*)(void*)(pPC))->FUN_141527f60());
}
MS2_REPLACE_METHOD(0x1413A86A0, CGuideConditionConstructable, vfunc_3, 66, 0x5819452E);

// ---- CGuideConditionIsMyHome ----------------------------------------------------------------------------------------------

// @0x1413a86f0
ClassObject* CGuideConditionIsMyHome::CreateObject()
{
    return new CGuideConditionIsMyHome;
}

// @0x1413a8750
CStringW CGuideConditionIsMyHome::GetTypeName()
{
    return L"CGuideConditionIsMyHome";
}
MS2_REPLACE_METHOD(0x1413A8750, CGuideConditionIsMyHome, GetTypeName, 61, 0x3B53949D);

// @0x1413a87a0
int CGuideConditionIsMyHome::vfunc_3()
{
    return ApplyNotBool(((class Unk_GcHome*)Unk_AkoHouseSvc::GetInstance())->FUN_1410d5640());
}
MS2_REPLACE_METHOD(0x1413A87A0, CGuideConditionIsMyHome, vfunc_3, 40, 0xA195356B);

// ---- CGuideConditionAchieveTab --------------------------------------------------------------------------------------------

// @0x1413a87d0
ClassObject* CGuideConditionAchieveTab::CreateObject()
{
    return new CGuideConditionAchieveTab;
}

// @0x1413a8830
CStringW CGuideConditionAchieveTab::GetTypeName()
{
    return L"CGuideConditionAchieveTab";
}
MS2_REPLACE_METHOD(0x1413A8830, CGuideConditionAchieveTab, GetTypeName, 61, 0xAB9433D3);

// @0x1413a8880
int CGuideConditionAchieveTab::vfunc_3()
{
    void* pDialog = Unk_DrGetDialog<UIAchieveDialog>(0x4e73);
    if (pDialog != 0 && DialogSlot55(pDialog) == 0)
        return ApplyNotBool(m_n20 == Unk_GcState178((char*)(pDialog)));
    return 0;
}
MS2_REPLACE_METHOD(0x1413A8880, CGuideConditionAchieveTab, vfunc_3, 111, 0xAD3B536C);

// ---- CGuideConditionEquipItem ---------------------------------------------------------------------------------------------

// @0x1413a8900
ClassObject* CGuideConditionEquipItem::CreateObject()
{
    return new CGuideConditionEquipItem;
}

// @0x1413a8960
CStringW CGuideConditionEquipItem::GetTypeName()
{
    return L"CGuideConditionEquipItem";
}
MS2_REPLACE_METHOD(0x1413A8960, CGuideConditionEquipItem, GetTypeName, 61, 0x769C1354);

// @0x1413a89b0
void CGuideConditionEquipItem::vfunc_2(TiXmlElement* pElem)
{
    CGuideCondition::vfunc_2(pElem);
    m_nSlotType = 0;
    m_nItemID = 0;
    m_nItemRangeBegin = 0;
    m_nItemRangeLast = 0;
    XmlGetAttr((class TiXmlElement*)(pElem), "slotType", reinterpret_cast<unsigned int&>(m_nSlotType));
    XmlGetAttr((class TiXmlElement*)(pElem), "slotName", m_strSlotName);
    XmlGetAttr((class TiXmlElement*)(pElem), "itemID", reinterpret_cast<unsigned int&>(m_nItemID));
    XmlGetAttr((class TiXmlElement*)(pElem), "itemRangeBeginID", reinterpret_cast<unsigned int&>(m_nItemRangeBegin));
    XmlGetAttr((class TiXmlElement*)(pElem), "itemRangeLastID", reinterpret_cast<unsigned int&>(m_nItemRangeLast));
}
MS2_REPLACE_METHOD(0x1413A89B0, CGuideConditionEquipItem, vfunc_2, 227, 0xCCAFD1BD);

// @0x1413a8aa0
int CGuideConditionEquipItem::vfunc_3()
{
    void* pPC = WorldService::GetInstance()->GetLocalPlayer();
    if (pPC == 0)
        return 0;
#ifndef MS2_GMS2
    MS2Ptr<CEquipItem> spEquip = ((class Unk_GcEquipSet*)((class PC*)(void*)(pPC))->GetEquipment())->GetItemAt(FUN_1405451c0(reinterpret_cast<CStringA &>(m_strSlotName)), m_nSlotType);
#else   // MS2_GMS2
    MS2Ptr<CEquipItem> spEquip = ((class Unk_GcEquipSet*)((class PC*)(void*)(pPC))->GetEquipment())->GetItemAt(GetSlotType(m_strSlotName), m_nSlotType);
#endif  // !MS2_GMS2
    if (spEquip == 0)
        return ApplyNot(0);
    if (m_nItemID != 0 && spEquip->FUN_1411dc820() != (int)m_nItemID)
        return ApplyNot(0);
    bool bNoItem = spEquip->GetItem() == 0 || !spEquip->GetItem()->FUN_140528980();
    if (bNoItem)
        return ApplyNot(0);
    if (m_nItemRangeBegin != 0 && (unsigned)spEquip->FUN_1411dc820() < m_nItemRangeBegin)
        return ApplyNot(0);
    if (m_nItemRangeLast != 0 && (unsigned)spEquip->FUN_1411dc820() > m_nItemRangeLast)
        return ApplyNot(0);
    return ApplyNot(1);
}
MS2_REPLACE_METHOD(0x1413A8AA0, CGuideConditionEquipItem, vfunc_3, 757, 0x78B4A17E);

#ifndef MS2_GMS2
// @0x1413a8da0
CStringW CGuideConditionEquipItem::vfunc_7()
{
    CStringW str = FUN_1413a5820();
    str.Append(StringFormat(L"slotType({0}), slotName({1}), itemID({2}), itemRange({3}-{4})", m_nSlotType, m_strSlotName, m_nItemID,
                            m_nItemRangeBegin, m_nItemRangeLast));
    return str;
}
MS2_REPLACE_METHOD(0x1413A8DA0, CGuideConditionEquipItem, vfunc_7, 261, 0x4F887A03);
#endif  // !MS2_GMS2

// ---- CGuideConditionUgcManagementTab --------------------------------------------------------------------------------------

// @0x1413a8eb0
ClassObject* CGuideConditionUgcManagementTab::CreateObject()
{
    return new CGuideConditionUgcManagementTab;
}

// @0x1413a8f10
CStringW CGuideConditionUgcManagementTab::GetTypeName()
{
    return L"CGuideConditionUgcManagementTab";
}
MS2_REPLACE_METHOD(0x1413A8F10, CGuideConditionUgcManagementTab, GetTypeName, 61, 0xA7946A55);

// @0x1413a8f60
int CGuideConditionUgcManagementTab::vfunc_3()
{
    void* pDialog = Unk_MmGetDialog<UIMeratMarketRegisterDialog>(0x4ec5);
    if (pDialog == 0)
        return 0;
    if (DialogSlot55(pDialog) != 0)
        return 0;
    return ApplyNot(1);
}
MS2_REPLACE_METHOD(0x1413A8F60, CGuideConditionUgcManagementTab, vfunc_3, 83, 0x25D67B3A);

// ---- CGuideConditionDesignItem --------------------------------------------------------------------------------------------

// @0x1413a8fc0
ClassObject* CGuideConditionDesignItem::CreateObject()
{
    return new CGuideConditionDesignItem;
}

// @0x1413a9020
CStringW CGuideConditionDesignItem::GetTypeName()
{
    return L"CGuideConditionDesignItem";
}
MS2_REPLACE_METHOD(0x1413A9020, CGuideConditionDesignItem, GetTypeName, 61, 0x192C9BF3);

// @0x1413a9070
void CGuideConditionDesignItem::vfunc_2(TiXmlElement* pElem)
{
    CGuideCondition::vfunc_2(pElem);
    m_nItemType = 0;
#ifndef MS2_GMS2
    m_n18 = 6;
#endif  // !MS2_GMS2
    XmlGetAttr((class TiXmlElement*)(pElem), "itemType", reinterpret_cast<int&>(m_nItemType));
}
MS2_REPLACE_METHOD(0x1413A9070, CGuideConditionDesignItem, vfunc_2, 87, 0xE90182AD);

// @0x1413a90d0
int CGuideConditionDesignItem::vfunc_3()
{
    ATL::CAtlArray<MS2Ptr<CItem> > arrItems;
    g_143ab2a90.GetAllItems(arrItems);
    for (size_t i = 0; i < arrItems.GetCount(); i++)
    {
        MS2Ptr<CItem> spItem = arrItems.GetAt(i);
        if (!spItem->FUN_140528980())
            continue;
        if (spItem->HasCubeTextureMesh() == 0)
            continue;
        if (spItem->HasUgcId() != 0)
            continue;
        if (m_nItemType != 0 && ((Unk_ItemEquipData*)spItem->GetData())->GetType() != m_nItemType)
            continue;
        return ApplyNot(1);
    }
    return ApplyNot(0);
}
MS2_REPLACE_METHOD(0x1413A90D0, CGuideConditionDesignItem, vfunc_3, 386, 0xD184D0EF);

#ifndef MS2_GMS2
// @0x1413a9260
CStringW CGuideConditionDesignItem::vfunc_7()
{
    CStringW str = FUN_1413a5820();
    str.Append(StringFormat(L"itemType({0})", GC_ENUM(Unk_GcItemType, m_nItemType)));
    return str;
}
MS2_REPLACE_METHOD(0x1413A9260, CGuideConditionDesignItem, vfunc_7, 167, 0x9A48A0DC);
#endif  // !MS2_GMS2

#ifndef MS2_GMS2
// @0x1413a9310
int CGuideConditionDesignItem::vfunc_8()
{
    return 0;
}
MS2_REPLACE_METHOD(0x1413A9310, CGuideConditionDesignItem, vfunc_8, 8, 0x7F371472);
#endif  // !MS2_GMS2

// ---- CGuideConditionExistItem ---------------------------------------------------------------------------------------------

// @0x1413a9320
ClassObject* CGuideConditionExistItem::CreateObject()
{
    return new CGuideConditionExistItem;
}

// @0x1413a9380
CStringW CGuideConditionExistItem::GetTypeName()
{
    return L"CGuideConditionExistItem";
}
MS2_REPLACE_METHOD(0x1413A9380, CGuideConditionExistItem, GetTypeName, 61, 0x322D3F81);

// @0x1413a93d0
void CGuideConditionExistItem::vfunc_2(TiXmlElement* pElem)
{
    CGuideCondition::vfunc_2(pElem);
    m_nItemId = 0;
    m_nItemType = 0;
    m_nIconType = 0;
    XmlGetAttr((class TiXmlElement*)(pElem), "itemId", reinterpret_cast<int&>(m_nItemId));
    XmlGetAttr((class TiXmlElement*)(pElem), "itemType", reinterpret_cast<int&>(m_nItemType));
    XmlGetAttr((class TiXmlElement*)(pElem), "iconType", reinterpret_cast<int&>(m_nIconType));
}
MS2_REPLACE_METHOD(0x1413A93D0, CGuideConditionExistItem, vfunc_2, 157, 0x5F8A74AD);

// @0x1413a9480
int CGuideConditionExistItem::vfunc_3()
{
    if (m_nItemId != 0 && g_143ab2a90.HasItemCount(m_nItemId, 1) == 0)
        return ApplyNot(0);
    if (m_nItemType != 0 && g_143ab2a90.HasItemOfType(m_nItemType) == 0)
        return ApplyNot(0);
    if (m_nIconType != 0 && g_143ab2a90.HasItemWithIconCode(m_nIconType) == 0)
        return ApplyNot(0);
    return ApplyNot(1);
}
MS2_REPLACE_METHOD(0x1413A9480, CGuideConditionExistItem, vfunc_3, 182, 0x3855BA85);

#ifndef MS2_GMS2
// @0x1413a9540
CStringW CGuideConditionExistItem::vfunc_7()
{
    CStringW str = FUN_1413a5820();
    str.Append(StringFormat(L"itemid({0}), itemType({1}), iconType({2})", GC_ENUM(unsigned, m_nItemId), GC_ENUM(Unk_GcItemType, m_nItemType), GC_ENUM(Unk_GcIconType, m_nIconType)));
    return str;
}
MS2_REPLACE_METHOD(0x1413A9540, CGuideConditionExistItem, vfunc_7, 193, 0x3B640C0B);
#endif  // !MS2_GMS2

// ---- CGuideConditionCountItem ---------------------------------------------------------------------------------------------

// @0x1413a9610
ClassObject* CGuideConditionCountItem::CreateObject()
{
    return new CGuideConditionCountItem;
}

// @0x1413a9670
CStringW CGuideConditionCountItem::GetTypeName()
{
    return L"CGuideConditionCountItem";
}
MS2_REPLACE_METHOD(0x1413A9670, CGuideConditionCountItem, GetTypeName, 61, 0x10E998EE);

// @0x1413a96c0
void CGuideConditionCountItem::vfunc_2(TiXmlElement* pElem)
{
    CGuideCondition::vfunc_2(pElem);
#ifndef MS2_GMS2
    m_n18 = 12;
#endif  // !MS2_GMS2
    m_nItemType = 0;
    m_nMin = -1;
    m_nMax = -1;
    XmlGetAttr((class TiXmlElement*)(pElem), "itemType", reinterpret_cast<int&>(m_nItemType));
    XmlGetAttr((class TiXmlElement*)(pElem), "minValue", reinterpret_cast<int&>(m_nMin));
    XmlGetAttr((class TiXmlElement*)(pElem), "maxValue", reinterpret_cast<int&>(m_nMax));
}
MS2_REPLACE_METHOD(0x1413A96C0, CGuideConditionCountItem, vfunc_2, 169, 0x72FECE38);

// @0x1413a9770
int CGuideConditionCountItem::vfunc_3()
{
    void* pPC = WorldService::GetInstance()->GetLocalPlayer();
    if (pPC == 0)
        return 0;
    int nCount = g_143ab2a90.FUN_140a60c20(m_nItemType);
    if (m_nMin != -1 && m_nMin > nCount)
        return ApplyNot(0);
    if (m_nMax != -1 && m_nMax < nCount)
        return ApplyNot(0);
    return ApplyNot(1);
}
MS2_REPLACE_METHOD(0x1413A9770, CGuideConditionCountItem, vfunc_3, 161, 0x33243481);

#ifndef MS2_GMS2
// @0x1413a9820
CStringW CGuideConditionCountItem::vfunc_7()
{
    CStringW str = FUN_1413a5820();
    str.Append(StringFormat(L"itemType({0}), minValue({1}), maxValue({2})", GC_ENUM(Unk_GcItemType, m_nItemType), m_nMin, m_nMax));
    return str;
}
MS2_REPLACE_METHOD(0x1413A9820, CGuideConditionCountItem, vfunc_7, 193, 0xB3E1E02E);
#endif  // !MS2_GMS2

#ifndef MS2_GMS2
// @0x1413a98f0
int CGuideConditionCountItem::vfunc_8()
{
    return 0;
}
MS2_REPLACE_METHOD(0x1413A98F0, CGuideConditionCountItem, vfunc_8, 8, 0x7F371472);
#endif  // !MS2_GMS2

// ---- CGuideConditionCountInDoorInstallItem --------------------------------------------------------------------------------

// @0x1413a9900
ClassObject* CGuideConditionCountInDoorInstallItem::CreateObject()
{
    return new CGuideConditionCountInDoorInstallItem;
}

// @0x1413a9960
CStringW CGuideConditionCountInDoorInstallItem::GetTypeName()
{
    return L"CGuideConditionCountInDoorInstallItem";
}
MS2_REPLACE_METHOD(0x1413A9960, CGuideConditionCountInDoorInstallItem, GetTypeName, 61, 0x73F62C34);

// @0x1413a99b0
int CGuideConditionCountInDoorInstallItem::vfunc_3()
{
    void* pPC = WorldService::GetInstance()->GetLocalPlayer();
    if (pPC == 0)
        return 0;
    int nCount = FUN_1413a9ac0();
    if (m_nMin != -1 && m_nMin > nCount)
        return ApplyNot(0);
    if (m_nMax != -1 && m_nMax < nCount)
        return ApplyNot(0);
    return ApplyNot(1);
}
MS2_REPLACE_METHOD(0x1413A99B0, CGuideConditionCountInDoorInstallItem, vfunc_3, 151, 0x15929663);

// ---- dynamic initializers (.text$di) -------------------------------------------------------------------------------------

#ifndef MS2_HOOK_DLL

#include <egf/EntityID.h>   // B22: was class Unk_BuddyHandle (ctor 0x1401cd100 = egf::EntityID(efd::UInt64))
struct Unk_RegMarker {};

// @0x1400f4460
static char s_regTrigger;
static Unk_RegMarker s_initTrigger =
    (((ClassObjectRegistrar*)&s_regTrigger)->ClassObjectRegistrar::ClassObjectRegistrar(CStringW(L"CGuideConditionTrigger"), CGuideConditionTrigger::CreateObject), Unk_RegMarker());

// @0x1400f44b0
static char s_regUgcCollectMoney;
static Unk_RegMarker s_initUgcCollectMoney =
    (((ClassObjectRegistrar*)&s_regUgcCollectMoney)->ClassObjectRegistrar::ClassObjectRegistrar(CStringW(L"CGuideConditionUgcCollectMoney"), CGuideConditionUgcCollectMoney::CreateObject), Unk_RegMarker());

// @0x1400f4500
static char s_regUgcManagementTab;
static Unk_RegMarker s_initUgcManagementTab =
    (((ClassObjectRegistrar*)&s_regUgcManagementTab)->ClassObjectRegistrar::ClassObjectRegistrar(CStringW(L"CGuideConditionUgcManagementTab"), CGuideConditionUgcManagementTab::CreateObject), Unk_RegMarker());

// @0x1400f4550
static char s_regUgcProductExpireDays;
static Unk_RegMarker s_initUgcProductExpireDays =
    (((ClassObjectRegistrar*)&s_regUgcProductExpireDays)->ClassObjectRegistrar::ClassObjectRegistrar(CStringW(L"CGuideConditionUgcProductExpireDays"), CGuideConditionUgcProductExpireDays::CreateObject), Unk_RegMarker());

// @0x1400f45a0
static CStringA s_EnumNamesA[8] = { "None", "Buy", "PriceLow", "PriceHigh", "Create", "ChartOrder", "BuyTotal", "EnumEnd" };

// @0x1400f4670
static CStringA s_EnumNamesB[7] = { "None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd" };

// @0x1400f4730
static CStringA s_strSkill("skill");

// @0x1400f4760
static CStringA s_strStun("stun");

// @0x1400f4790
static char s_8f78[8];
static Unk_RegMarker s_init8f78 = (reinterpret_cast<egf::EntityID*>(&s_8f78)->egf::EntityID::EntityID(0), Unk_RegMarker());

// @0x1400f47b0
#include "ms2/placeholder/unk_1402a9d70.h"
static Unk_1402a9d70 s_8f80(17, 0.75f, 0.25f, 2.25f, 10);   // atexit thunk FUN_142cb1260
#endif
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142cb11c0-0x142cb1260 .text$yd
// Atexit thunks of this unit's statics (gap2 yd sweep, yd2).
// MS2-RANGE: 0x142cb1260-0x142cb1280 .text$yd
