// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). CItemLapenshardTable: Table/itemLapenshardUpgrade.xml
// (lapenshard rows: group, level, upgrade target, ingredients, equip parts), its queries, the six equip slots and the
// packet bodies of the lapenshard messages that share the TU; the range ends with the CAtlMap / MS2Ptr glue of the
// containers.
// MS2-UNIT: ?\itemlapensharddata.cpp
// MS2-RANGE: 0x1405b4080-0x1405bd5b0 .text$mn
// MS2-RANGE: 0x1400ba350-0x1400ba410 .text$di
// MS2-RANGE: 0x142c9b160-0x142c9b190 .text$yd
// MS2-PIN: ??_7CItemLapenshardTable@@6B?$TSingleton@VCItemLapenshardTable@@@@@ 0x142d644c8
// MS2-PIN: ??_7CItemLapenshardTable@@6B?$CValidData@VCItemLapenshardTable@@@@@ 0x142d644e8
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ?Allocate@?$TPtrValue@V?$CAtlMap@GIV?$CElementTraits@G@ATL@@V?$CElementTraits@I@2@@ATL@@@@CAPEAV?$TPtredDummy@V?$CAtlMap@GIV?$CElementTraits@G@ATL@@V?$CElementTraits@I@2@@ATL@@@@PEAX@Z 0x1405b63a0 ; unique
// MS2-PIN: ??0?$TPtrValue@V?$CAtlMap@GIV?$CElementTraits@G@ATL@@V?$CElementTraits@I@2@@ATL@@@@QEAA@H@Z 0x1405b68c0 ; unique
// MS2-PIN: ??0CPair@?$CAtlMap@IV?$TPtrValue@V?$CAtlMap@GIV?$CElementTraits@G@ATL@@V?$CElementTraits@I@2@@ATL@@@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$TPtrValue@V?$CAtlMap@GIV?$CElementTraits@G@ATL@@V?$CElementTraits@I@2@@ATL@@@@@3@@ATL@@IEAA@I@Z 0x1405b6bf0 ; unique
// MS2-PIN: ??0CPair@?$CAtlMap@HV?$MS2Ptr@VCItemLapenshardData@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VCItemLapenshardData@@@@@3@@ATL@@IEAA@H@Z 0x1405b6c30 ; unique
// MS2-PIN: ??8?$TPtrValue@V?$CAtlMap@GIV?$CElementTraits@G@ATL@@V?$CElementTraits@I@2@@ATL@@@@QEBA_NPEAV?$CAtlMap@GIV?$CElementTraits@G@ATL@@V?$CElementTraits@I@2@@ATL@@@Z 0x1405b7010 ; unique
// MS2-PIN: ?Value@?$TPtrValue@V?$CAtlMap@GIV?$CElementTraits@G@ATL@@V?$CElementTraits@I@2@@ATL@@@@CAPEAV?$CAtlMap@GIV?$CElementTraits@G@ATL@@V?$CElementTraits@I@2@@ATL@@PEAV?$TPtredDummy@V?$CAtlMap@GIV?$CElementTraits@G@ATL@@V?$CElementTraits@I@2@@ATL@@@@@Z 0x1405b7090 ; unique
// MS2-PIN: ??4?$TPtrValue@V?$CAtlMap@GIV?$CElementTraits@G@ATL@@V?$CElementTraits@I@2@@ATL@@@@QEAAAEAV0@AEBUUnk_SocketNew@@@Z 0x1405b7400 ; unique
// MS2-PIN: ?CompareElementsOrdered@?$CDefaultCompareTraits@W4Kind@CItemLapenshardTable@@@ATL@@SAHAEBW4Kind@CItemLapenshardTable@@0@Z 0x1405b75e0 ; unique
// MS2-PIN: ?GetNode@?$CAtlMap@HV?$MS2Ptr@VCItemLapenshardData@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$MS2Ptr@VCItemLapenshardData@@@@@3@@ATL@@AEBAPEAVCNode@12@HAEAI0AEAPEAV312@@Z 0x1405b8670 ; unique
// MS2-PIN: ?RemoveAtPos@?$CAtlMap@W4Slot@CItemLapenshardTable@@W4Kind@2@V?$CElementTraits@W4Slot@CItemLapenshardTable@@@ATL@@V?$CElementTraits@W4Kind@CItemLapenshardTable@@@5@@ATL@@QEAAXPEAU__POSITION@@@Z 0x1405bbf70 ; prop
// MS2-PIN: ?RemoveNode@?$CAtlMap@IIV?$CElementTraits@I@ATL@@V12@@ATL@@AEAAXPEAVCNode@12@0@Z 0x1405bc150 ; prop
// MS2-PIN: ?Make@?$TPtrValue@V?$CAtlMap@GIV?$CElementTraits@G@ATL@@V?$CElementTraits@I@2@@ATL@@@@AEAAXXZ 0x1405bd310 ; unique
// MS2-PIN: ?Create@?$TPtrValue@V?$CAtlMap@GIV?$CElementTraits@G@ATL@@V?$CElementTraits@I@2@@ATL@@@@CAPEAV?$CAtlMap@GIV?$CElementTraits@G@ATL@@V?$CElementTraits@I@2@@ATL@@PEAX@Z 0x1405bd340 ; unique
// MS2-PINS-END tplpin
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\commonfiles\\itemlapensharddata.cpp"
#include <vcruntime_string.h>
#pragma function(memcpy, memset)   // the TU-local memcpy_s calls memcpy/memset out of line
#include "ms2/placeholder/ms2stdafx.h"
#pragma intrinsic(memset, memcpy)
#include "itemlapensharddata.h"
#include "logstring.h"
#include "ms2/ms2format.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/tixmldocument.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/cinpacket.h"
#include "ms2/ms2recover.h"
#include <typeinfo>
#include "hook/ms2hook.h"
#include "ms2/commonfiles/filesystem.h"
#include "ms2/commonfiles/itemdatatable.h"
#include "ms2/commonfiles/os.h"
class Unk_XmlNode   // C3: member view for the former Unk_XmlNode stand-ins
{
public:
    class Unk_XmlNode* FirstChild(char const*);
    class Unk_XmlNode* NextSibling(char const*);
};
int XmlGetAttr(class TiXmlElement*, char const*, CStringA&);   // C3: was FUN_1408733e0

// Sort names of the item lists (header statics of this unit).
#ifndef MS2_HOOK_DLL
static const CString s_lapenSortNames[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
#endif

// Unrecovered helpers (the xml loader helpers the other table units use).
class CLogString* GetLogString();
template <class T> void Unk_AchieveLog(class CLogString*, int, int, const wchar_t*, const T&);
CString GetXmlPath(const CString& strDir, const CString& strFile);   // returns its hidden pointer in rax
CString ToCString(const char* psz, int n);
bool IsElementAvailable(struct Unk_XmlElement*);   // C3: was IsElementAvailable
int XmlGetAttr(class TiXmlElement*, char const*, unsigned int&);   // C3: was FUN_140873220
int XmlGetAttr(class TiXmlElement*, char const*, unsigned short&);   // C3: was FUN_1408731a0
int XmlGetAttr(class TiXmlElement*, char const*, __int64&);   // C3: was FUN_1408732e0
int FUN_1408733e0(Unk_XmlNode* pElem, const char* pszName, CStringA& strOut);
class Unk_LaunchOptions* GetLaunchOptions();   // C3: was GetLaunchOptions
class Unk_LaunchOptions   // C3: member view for the former free stand-ins
{
public:
    bool IsDisableValidate /*GMS2 IsValidateData*/();
};
extern MS2Ptr<CItemData> FUN_14053f870(int);
CString FUN_140719210(long n);                                           // number text
void FUN_140275080(CString&, void*, const char*);                        // split at a separator
#ifndef MS2_GMS2
#else   // MS2_GMS2
CString FUN_14016a600(const wchar_t* psz, int nCodePage);                 // wide -> narrow

static __forceinline CString ToNarrow(const CStringW& str)
{
    return FUN_14016a600(str, 0);
}
static __forceinline CString ToText(const char* psz)
{
    return psz;
}
static __forceinline CString ToTagName(const CString& str)
{
    return ToText(str);
}
static __forceinline void SplitText(CStringW& str, std::vector<CString>* pOut, const wchar_t* pszSep)
{
    int nPos = 0;
    CStringW strToken = str.Tokenize(pszSep, nPos);
    while (!strToken.IsEmpty())
    {
        pOut->push_back(ToNarrow(strToken));
        strToken = str.Tokenize(pszSep, nPos);
    }
}
int XmlGetAttr(class TiXmlElement*, char const*, CStringW&);
#endif  // !MS2_GMS2
#ifndef MS2_GMS2
template <class T> void XmlSplitImpl(const CString& str, ATL::CAtlArray<T>& arr, const char* pszDelim);   // C3: was FUN_140177f30
#else   // MS2_GMS2
#include "ms2/placeholder/splitlist_gms2.h"
#endif  // !MS2_GMS2
unsigned FUN_140482050(unsigned nAmount, unsigned nScale);               // scaled money amount
// The three-argument log call (the instantiation of itemgemstonedata.cpp's Unk_GemLog, same exe function)
template <class A, class B, class C> void Unk_GemLog(class CLogString*, int, int, const wchar_t*, const A&, const B&, const C&);   // C3: was FUN_1405b1bd0

// The ingredient vector (Unk_IngVec m_items) is std::vector<MS2Ptr<CIngredientInfo> >; GetIngredients walks it with the std iterator.
// MS2-PIN: ??E?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$MS2Ptr@VCIngredientInfo@@@@@std@@@std@@@std@@QEAAAEAV01@XZ 0x1405b70f0 ; ua17: the const iterator ++ (called by the iterator ++)
// MS2-PIN: ??E?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$MS2Ptr@VCIngredientInfo@@@@@std@@@std@@@std@@QEAAAEAV01@XZ 0x1405b7110 ; ua17: the iterator ++ in GetIngredients
//
//
//
//
//
//
//
//
//
//
//
//
//
//
//
//
//
//

// The ingredient's tag setter (an inline member of CIngredientInfo in the exe).
// @0x1405b3610
inline void Unk_LapenIngredientTag(CIngredientInfo* pInfo, int nTag)
{
    pInfo->m_b = nTag;
}

#ifndef MS2_HOOK_DLL   // the hook DLL binds the exe's flag (symbols.tsv); a local copy stays false -> "is not initialized" box
bool CItemLapenshardTable::s_bInit;
#endif

// @0x1405b4080
CItemLapenshardData::CItemLapenshardData() : m_nGroup(0), m_nLevel(0), m_nNext(0), m_nMask(0), m_nMinCount(0), m_nMeso(0)
{
#ifndef MS2_GMS2
    m_spIngredients = new CIngredientContainer;
#endif  // !MS2_GMS2
}

// @0x1405b4170
CItemLapenshardData::~CItemLapenshardData()
{
}

// @0x1405b41b0
#ifndef MS2_GMS2
MS2SvrPtr<CIngredientContainer> CItemLapenshardData::GetIngredients(int nScale)
{
    if (nScale == 0)
        return m_spIngredients;
    MS2SvrPtr<CIngredientContainer> spResult(new CIngredientContainer);
    for (std::vector<MS2Ptr<CIngredientInfo> >::iterator it = reinterpret_cast<std::vector<MS2Ptr<CIngredientInfo> >&>(m_spIngredients->m_items).begin();
         it != reinterpret_cast<std::vector<MS2Ptr<CIngredientInfo> >&>(m_spIngredients->m_items).end(); ++it)
    {
        int nItem = (*it)->m_a;
        unsigned nAmount = (*it)->m_c;
        int nTag = (*it)->m_b;
        bool bMoney = nTag == 0x5d || nTag == 0x5e || nTag == 0x5f;
        if (bMoney)
        {
            nAmount = FUN_140482050(nAmount, nScale);
            nAmount = 1 > nAmount ? 1 : nAmount;
        }
        Unk_IngRef info(new CIngredientInfo(nItem, nAmount, 0));
        Unk_LapenIngredientTag(info.operator->(), nTag);
        spResult->AddIngredient(info);
    }
    return spResult;
}
#endif  // !MS2_GMS2

// @0x1405b44b0
CItemLapenshardTable::CItemLapenshardTable() : m_rows(17, 0.75f, 0.25f, 2.25f, 10), m_slotKinds(17, 0.75f, 0.25f, 2.25f, 10),
                                               m_kindSlots(10), m_firstItems(17, 0.75f, 0.25f, 2.25f, 10),
                                               m_groups(17, 0.75f, 0.25f, 2.25f, 10)
{
    InitEquipParts();
}

// @0x1405b4660
CItemLapenshardTable::~CItemLapenshardTable()
{
}

// @0x1405b4740
void CItemLapenshardTable::InitEquipParts()
{
    AddEquipPart(Red, Red1);
    AddEquipPart(Red, Red2);
    AddEquipPart(Blue, Blue1);
    AddEquipPart(Blue, Blue2);
    AddEquipPart(Green, Green1);
    AddEquipPart(Green, Green2);
}

// @0x1405b47e0
void CItemLapenshardTable::AddEquipPart(Kind part, Slot index)
{
    if (Unk_LockGuard guard = m_lock)
    {
    }
    else
    {
        m_slotKinds.SetAt(index, part);
        m_kindSlots.Insert(part, index);
    }
}

// @0x1405b4880
int CItemLapenshardTable::Load()
{
    CString strPath = GetXmlPath("Table", "itemLapenshardUpgrade.xml");
    SetPath(strPath);
    TiXmlDocument doc;
    if (GetFileSystem()->LoadXmlFile(&doc, (const char*)strPath, 0, true, false) == 0)
        return 1;
    Unk_XmlNode* pRoot = (Unk_XmlNode*)reinterpret_cast<Unk_XmlNode*>(&doc)->FirstChild("ms2");
    if (pRoot == 0)
    {
        Unk_AchieveLog<CString>(GetLogString(), 1, 0x13, L"xml 형식이 잘못 되었습니다[<ms2> {0}]", strPath);
        return 1;
    }
    const CString& strKey = "key";
    const CString& strItemId = "ItemId";
    const CString& strGroup = "LapenGroupID";
    const CString& strLevel = "LapenLevel";
    const CString& strNext = "NextItemID";
    const CString& strMinCount = "GroupLapenshardMinCount";
    const CString& strIngredient = "IngredientItemID";
    const CString& strCount = "IngredientCount";
    const CString& strPart = "EquipPart";
    const CString& strMeso = "meso";
    const int nIngredients = 4;
    for (Unk_XmlNode* pNode = ((class Unk_XmlNode*)((pRoot))->FirstChild(strKey)); pNode != 0; pNode = ((class Unk_XmlNode*)((pNode))->NextSibling(strKey)))
    {
        if (!IsElementAvailable((struct Unk_XmlElement*)(pNode)))
            continue;
        unsigned nItemId;
        XmlGetAttr((class TiXmlElement*)(pNode), strItemId, nItemId);
        if (nItemId == 0)
            continue;
        DataPtr data(new CItemLapenshardData);
        if (data == 0)
            continue;
        XmlGetAttr((class TiXmlElement*)(pNode), strGroup, (unsigned&)data->m_nGroup);
        XmlGetAttr((class TiXmlElement*)(pNode), strLevel, data->m_nLevel);
        XmlGetAttr((class TiXmlElement*)(pNode), strNext, (unsigned&)data->m_nNext);
        XmlGetAttr((class TiXmlElement*)(pNode), strMinCount, (unsigned&)data->m_nMinCount);
        XmlGetAttr((class TiXmlElement*)(pNode), strMeso, data->m_nMeso);
#ifndef MS2_GMS2
        if (!((class Unk_LaunchOptions*)(void*)(((void*)GetLaunchOptions())))->IsDisableValidate())
#else   // MS2_GMS2
        if (((class Unk_LaunchOptions*)(void*)(((void*)GetLaunchOptions())))->IsValidateData())
#endif  // !MS2_GMS2
        {
            int nTransfer = 0;
            {
                MS2Ptr<CItemData> item = FUN_14053f870(nItemId);
                if (item.get() != 0)
                    nTransfer = item->limit.transferType;
            }
            MS2Ptr<CItemData> next = FUN_14053f870(data->m_nNext);
            if (next.get() != 0 && nTransfer != next->limit.transferType)
            {
                unsigned nNextId = next->GetItemId();
                Unk_GemLog<unsigned, unsigned, CStringA>(GetLogString(), 2, 0x13,
                              L"라펜샤드 거래타입(귀속,거래불가 등)이 같지않습니다(itemID: {0}, nextItemID: {1}). itemProperty transferType을 확인해 주세요. [{2}]",
                              nItemId, nNextId, strPath);
            }
        }
#ifndef MS2_GMS2
        data->m_spIngredients->Reserve(4);
#else   // MS2_GMS2
        data->m_ingredients.Reserve(4);
#endif  // !MS2_GMS2
        for (unsigned i = 0; i < 4; i++)
        {
            CString strNumber = FUN_140719210(i + 1);
            CString strIngredientAttr = strIngredient + strNumber;
            CString strCountAttr = strCount + strNumber;
            CStringA /*GMS2 CStringW*/ strValue;
            unsigned nAmount = 0;
            if (XmlGetAttr((class TiXmlElement*)(pNode), strIngredientAttr, strValue) == 0)
            {
                if (XmlGetAttr((class TiXmlElement*)(pNode), strCountAttr, nAmount) == 0)
                {
                    int nId = 0;
                    int nTag = 0;
                    {
                        std::vector<CString> tokens;   // C3: was Unk_StrVec
#ifndef MS2_GMS2
                        FUN_140275080(strValue, (void*)&tokens, ":");
#else   // MS2_GMS2
                        SplitText(strValue, &tokens, L":");
#endif  // !MS2_GMS2
                        if (tokens.size() > 0)
                            nId = ParseUInt(tokens[0]);
                        if (tokens.size() > 1)
#ifndef MS2_GMS2
                            nTag = TSingleton<CItemDataTable>::GetInstance()->GetTagByName(tokens[1]);
#else   // MS2_GMS2
                            nTag = TSingleton<CItemDataTable>::GetInstance()->GetTagByName(ToTagName(tokens[1]));
#endif  // !MS2_GMS2
                    }
                    Unk_IngRef info(new CIngredientInfo(nId, nAmount, 0));
                    Unk_LapenIngredientTag(info.operator->(), nTag);
#ifndef MS2_GMS2
                    data->m_spIngredients->AddIngredient(info);
#else   // MS2_GMS2
                    data->m_ingredients.AddIngredient(info);
#endif  // !MS2_GMS2
                }
            }
        }
        CStringA strParts;
        XmlGetAttr((class TiXmlElement*)(pNode), strPart, strParts);
        strParts.Trim();
        if (!strParts.IsEmpty())
        {
            ATL::CAtlArray<unsigned> list;
            XmlSplitImpl<int>(strParts, reinterpret_cast<ATL::CAtlArray<int>&>(list), ",");
            if (!list.IsEmpty())
            {
                size_t nCount = list.GetCount();
                unsigned nMask = 0;
                for (size_t j = 0; j < nCount; j++)
                {
                    int nPart = list[j] - 1;
                    if (nPart < 0)
                    {
                        nMask = 7;
                        break;
                    }
                    nMask |= 1 << nPart;
                }
                data->m_nMask = nMask;
            }
        }
        else
        {
            data->m_nMask = 7;
        }
        if (Unk_LockGuard guard = m_lock)
        {
        }
        else
        {
            m_rows.SetAt(nItemId, data);
            if (data->m_nLevel == 1)
                m_firstItems.SetAt(data->m_nGroup, nItemId);
            TPtrValue<LevelMap> levels(0);
            if (!m_groups.Lookup(data->m_nGroup, levels))
            {
                levels = Unk_GrNewTag(0);
                m_groups.SetAt(data->m_nGroup, levels);
            }
            levels->SetAt(data->m_nLevel, nItemId);
        }
    }
    SetInit(true);
    return 1;
}

// @0x1405b5610
int CItemLapenshardTable::Reload()
{
    int nResult = 0;
    if (Unk_LockGuard guard = m_lock)
    {
    }
    else
    {
        m_rows.RemoveAll();
        m_firstItems.RemoveAll();
        nResult = Load();
    }
    return nResult;
}

// @0x1405b56a0
CItemLapenshardTable::DataPtr CItemLapenshardTable::Get(int nItemId)
{
    CheckInit();
#ifndef MS2_GMS2
    if (FUN_1401d1320(&static_cast<CCacheData&>(*this)))
        Reload();
#else   // MS2_GMS2
    FUN_1401d1320(&static_cast<CCacheData&>(*this));
#endif  // !MS2_GMS2
    DataPtr data(0);
    if (Unk_LockGuard guard = m_lock)
    {
    }
    else
    {
        m_rows.Lookup(nItemId, data);
    }
    return data;
}

// @0x1405b5780
unsigned short CItemLapenshardTable::GetLevel(int nItemId)
{
    DataPtr data = Get(nItemId);
    if (data == 0)
        return 0;
    return data->m_nLevel;
}

// @0x1405b5810
CItemLapenshardTable::Kind CItemLapenshardTable::GetEquipPart(Slot index)
{
    Kind kind = static_cast<Kind>(0);
    if (Unk_LockGuard guard = m_lock)
    {
    }
    else
    {
        m_slotKinds.Lookup(index, kind);
    }
    return kind;
}

// @0x1405b5890
unsigned CItemLapenshardTable::GetEquipMask(int nItemId)
{
    DataPtr data = Get(nItemId);
    if (data == 0)
        return 0;
    return data->m_nMask;
}

// @0x1405b5910
void CItemLapenshardTable::GetEquipParts(Kind part, ATL::CAtlArray<Slot>& slots)
{
    if (Unk_LockGuard guard = m_lock)
    {
    }
    else
    {
        POSITION pos = m_kindSlots.FindFirstWithKey(part);
        while (pos != 0)
        {
            slots.Add(m_kindSlots.GetValueAt(pos));
            m_kindSlots.GetNextWithKey(pos, part);
        }
    }
}

// @0x1405b59d0
int CItemLapenshardTable::GetGroup(int nItemId)
{
    DataPtr data = Get(nItemId);
    if (data == 0)
        return 0;
    return data->m_nGroup;
}

// @0x1405b5a50
int CItemLapenshardTable::HasUpgrade(int nItemId)
{
    DataPtr data = Get(nItemId);
    if (data == 0)
        return 0;
    return data->m_nNext != 0;
}

// @0x1405b5af0
unsigned CItemLapenshardTable::GetFirstItem(int nGroup)
{
    CheckInit();
#ifndef MS2_GMS2
    if (FUN_1401d1320(&static_cast<CCacheData&>(*this)))
        Reload();
#else   // MS2_GMS2
    FUN_1401d1320(&static_cast<CCacheData&>(*this));
#endif  // !MS2_GMS2
    unsigned nItem = 0;
    if (Unk_LockGuard guard = m_lock)
    {
    }
    else
    {
        m_firstItems.Lookup(nGroup, nItem);
    }
    return nItem;
}

// @0x1405b5ba0
unsigned CItemLapenshardTable::GetItem(int nGroup, unsigned short nLevel)
{
    CheckInit();
#ifndef MS2_GMS2
    if (FUN_1401d1320(&static_cast<CCacheData&>(*this)))
        Reload();
#else   // MS2_GMS2
    FUN_1401d1320(&static_cast<CCacheData&>(*this));
#endif  // !MS2_GMS2
    unsigned nItem = 0;
    if (Unk_LockGuard guard = m_lock)
    {
    }
    else
    {
        TPtrValue<LevelMap> levels(0);
        m_groups.Lookup(nGroup, levels);
        if (levels == 0)
            return 0;
        levels->Lookup(nLevel, nItem);
    }
    return nItem;
}

// @0x1405b5cc0
void Unk_LapenEquip::Write(COutputStream* s) const
{
    s->WriteInt32(m_nSlot);
    s->WriteInt64(m_nUid);
}

// @0x1405b5d10
void Unk_LapenEquip::Read(CInPacket& p)
{
    m_nSlot = p.ReadInt32();
    m_nUid = p.ReadInt64();
}

// @0x1405b5d80
void Unk_LapenEquipped::Write(COutputStream* s) const
{
    s->WriteInt32(m_nSlot);
    s->WriteInt32(m_nItem);
}

// @0x1405b5dd0
void Unk_LapenEquipped::Read(CInPacket& p)
{
    m_nSlot = p.ReadInt32();
    m_nItem = p.ReadInt32();
}

// @0x1405b5e40
void Unk_LapenUnequip::Write(COutputStream* s) const
{
    s->WriteInt32(m_nSlot);
}

// @0x1405b5e70
void Unk_LapenUnequip::Read(CInPacket& p)
{
    m_nSlot = p.ReadInt32();
}

// @0x1405b5ec0
void Unk_LapenItem::Write(COutputStream* s) const
{
    s->WriteInt64(m_nUid);
    s->WriteInt32(m_nItem);
    s->WriteInt32(m_nSlot);
}

// @0x1405b5f30
void Unk_LapenItem::Read(CInPacket& p)
{
    m_nUid = p.ReadInt64();
    m_nItem = p.ReadInt32();
    m_nSlot = p.ReadInt32();
}

// @0x1405b5fd0
void Unk_LapenUpgrade::Write(COutputStream* s) const
{
    Unk_LapenItem::Write(s);
    s->WriteInt32(m_fodder.GetCount());
    for (POSITION pos = m_fodder.GetStartPosition(); pos != 0; m_fodder.GetNext(pos))
    {
        unsigned __int64 nUid = m_fodder.GetKeyAt(pos);
        unsigned nAmount = m_fodder.GetValueAt(pos);
        s->WriteInt64(nUid);
        s->WriteInt32(nAmount);
    }
#ifndef MS2_GMS2
    s->WriteInt32(m_nTail);
#endif  // !MS2_GMS2
}

// @0x1405b60e0
void Unk_LapenUpgrade::Read(CInPacket& p)
{
    Unk_LapenItem::Read(p);
    unsigned nCount = p.ReadInt32();
    for (unsigned i = 0; i < nCount; i++)
    {
        unsigned __int64 nUid = p.ReadInt64();
        unsigned nAmount = p.ReadInt32();
        m_fodder.SetAt(nUid, nAmount);
    }
#ifndef MS2_GMS2
    m_nTail = p.ReadInt32();
#endif  // !MS2_GMS2
}

// @0x1405b61e0
void Unk_LapenUpgradeResult::Write(COutputStream* s) const
{
    Unk_LapenItem::Write(s);
    s->WriteBool(m_bSuccess);
}

// @0x1405b6220
void Unk_LapenUpgradeResult::Read(CInPacket& p)
{
    Unk_LapenItem::Read(p);
    m_bSuccess = p.ReadBool();
}

// @0x1405b6280
void Unk_LapenAddFodder::Write(COutputStream* s) const
{
    Unk_LapenItem::Write(s);
    s->WriteInt32(m_nAmount);
}

// @0x1405b62c0
void Unk_LapenAddFodder::Read(CInPacket& p)
{
    Unk_LapenItem::Read(p);
    m_nAmount = p.ReadInt32();
}

// @0x1405b6320
void Unk_LapenPreview::Write(COutputStream* s) const
{
    s->WriteInt32(m_nRate);
}

// @0x1405b6360
void Unk_LapenPreview::Read(CInPacket& p)
{
    m_nRate = p.ReadInt32();
}

#ifndef MS2_GMS2
// @0x1405b7430
void CItemLapenshardTable::CheckInit()
{
    if (!s_bInit)
    {
        CString msg;
        msg.Format("%s is not initialized", (const char*)ToCString(typeid(CItemLapenshardTable).name(), 0));
        MessageBoxA(0, msg, "Error", 0);
    }
}
#endif  // !MS2_GMS2

// @0x1405bccd0
void CItemLapenshardTable::SetInit(bool b)
{
    s_bInit = b;
}
