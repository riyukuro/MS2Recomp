// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). CostumeSet / CostumeSetTable: Table/CostumeSet.xml, the
// costume sets (by set id and gender) with their slot items and transparency slots.
// MS2-UNIT: unit_140535bc0
// MS2-RANGE: 0x1400b9690-0x1400b97a0 .text$di
// MS2-RANGE: 0x140535bc0-0x140539370 .text$mn
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ?Read@?$Value@H@Constants@Common@@QEAAHXZ 0x140536a30 ; unique
// MS2-PIN: ??0CNode@?$CAtlMap@IV?$MS2SvrPtr@VCostumeSet@@@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$MS2SvrPtr@VCostumeSet@@@@@3@@ATL@@QEAA@II@Z 0x140536df0 ; unique
// MS2-PIN: ??0CPair@?$CAtlMap@IV?$MS2SvrPtr@VCostumeSet@@@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$MS2SvrPtr@VCostumeSet@@@@@3@@ATL@@IEAA@I@Z 0x140536e70 ; unique
// MS2-PIN: ?CreateNode@?$CAtlMap@IV?$MS2SvrPtr@VCostumeSet@@@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$MS2SvrPtr@VCostumeSet@@@@@3@@ATL@@AEAAPEAVCNode@12@III@Z 0x1405372d0 ; unique
// MS2-PIN: ?GetNode@?$CAtlMap@HHV?$CDefaultElementTraits@H@ATL@@V?$CElementTraits@H@2@@ATL@@AEBAPEAVCNode@12@AEBHAEAI1AEAPEAV312@@Z 0x140537800 ; unique
// MS2-PIN: ?NewNode@?$CAtlMap@IV?$MS2SvrPtr@VCostumeSet@@@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$MS2SvrPtr@VCostumeSet@@@@@3@@ATL@@AEAAPEAVCNode@12@III@Z 0x140537cb0 ; unique
// MS2-PIN: ?SetAt@?$CAtlMap@IV?$MS2SvrPtr@VCostumeSet@@@@V?$CElementTraits@I@ATL@@V?$CElementTraits@V?$MS2SvrPtr@VCostumeSet@@@@@3@@ATL@@QEAAPEAU__POSITION@@IAEBV?$MS2SvrPtr@VCostumeSet@@@@@Z 0x140538c90 ; unique
// MS2-PINS-END tplpin
// MS2-PIN: ?CompareElements@?$CDefaultCompareTraits@H@ATL@@SA_NAEBH0@Z 0x140537280
// MS2-PIN: ?Hash@?$CDefaultHashTraits@H@ATL@@SAKAEBH@Z 0x1405378f0
// MS2-PIN: ??_7CostumeSetTable@@6B?$TSingleton@VCostumeSetTable@@@@@ 0x142d589d0
// MS2-PIN: ??_7CostumeSetTable@@6B?$CValidData@VCostumeSetTable@@@@@ 0x142d589e0
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/placeholder/costumesettable.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/clientconstants.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/tixmldocument.h"
#include "ms2/commonfiles/logstring.h"
#include "ms2/ms2format.h"
#include "ms2/ms2recover.h"
#include <typeinfo>
#include "hook/ms2hook.h"
#include "ms2/commonfiles/filesystem.h"
class Unk_XmlNode   // C3: member view for the former element stand-ins
{
public:
    class Unk_XmlNode* FirstChild(char const*);
    class Unk_XmlNode* NextSibling(char const*);
};

// the singleton classes whose TSingleton<T>::s_instance this unit uses (only the pointer)
class CostumeSetTable;

// return types of the getters this unit calls
class CFileSystem;
class CLogString;
class Unk_LaunchOptions;

// Header statics of this unit: the slot-type -> Transparency constant map (filled by the first CostumeSetTable),
// constructed before the sort names.
static CostumeSlotMap s_mapSlotType(17, 0.75f, 0.25f, 2.25f, 10);
static CString s_strSortTypeNames[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};

// Unrecovered helpers (the xml loader helpers the other table units use).
#include "ms2/placeholder/tixmlelement.h"   // C3 #12: was a local TiXml view
class Unk_140166420 : public CFileSystem { };
CFileSystem* GetFileSystem();
CLogString* GetLogString();
template <class T> void Unk_AchieveLog(class CLogString*, int, int, const wchar_t*, const T&);   // C3: was FUN_14015eb90
CString GetXmlPath(const CString& strDir, const CString& strFile);   // Table/<file>
CString ToCString(const char* psz, int n);                           // undecorated class name
bool IsElementAvailable(struct Unk_XmlElement*);   // C3: was IsElementAvailable
int XmlGetAttr(class TiXmlElement*, char const*, unsigned int&);   // C3: was FUN_140873220
int XmlGetAttr(class TiXmlElement*, char const*, int&);   // C3: was FUN_1408731e0
int XmlGetAttr(class TiXmlElement*, char const*, CStringA&);   // C3: was FUN_1408733e0
void Unk_SplitA(CStringA&, ATL::CAtlArray<CStringA>*, const char*);   // C3: the achievedata def at 0x14015f050
int FUN_1405451c0(CStringA &);  // C3: the definition's signature

#ifdef MS2_GMS2
int GetSlotType(CString strName);  // the number of a slot name
#endif  // MS2_GMS2
CStringA FUN_1405451e0 /*GMS2 GetSlotName*/(int);  // C3: the definition's signature
Unk_LaunchOptions* GetLaunchOptions();
class Unk_LaunchOptions   // C3: member view for the former free stand-ins
{
public:
    bool IsDisableValidate /*GMS2 IsValidateData*/();
};
MS2Ptr<CItemData> FUN_14053f870(int nItemId);
#ifndef MS2_GMS2
class ItemModelData   // C3: member view for the former free stand-ins
{
public:
    int GetFirstGroupType() const;
};
#endif  // !MS2_GMS2
unsigned char FUN_1401d1320(CCacheData*);

#ifndef MS2_HOOK_DLL   // the hook DLL binds the exe's singleton and init flag (symbols-manual.tsv)
CostumeSetTable* TSingleton<CostumeSetTable>::s_instance;
bool CostumeSetTable::s_bInit;
#endif

// @0x140535bc0
CostumeSet::CostumeSet()
    : m_nSetId(0)
{
}

// @0x140535c80
CostumeSet::~CostumeSet()
{
}

// @0x140535cd0
CostumeSetTable::CostumeSetTable()
{
    if (s_mapSlotType.GetCount() == 0)
    {
        int nSlot1 = 6;
        s_mapSlotType.SetAt(nSlot1, GetClientConstants()->TransparencyCP.Read());
        int nSlot2 = 0xd;
        s_mapSlotType.SetAt(nSlot2, GetClientConstants()->TransparencyEY.Read());
        int nSlot3 = 8;
        s_mapSlotType.SetAt(nSlot3, GetClientConstants()->TransparencyCL.Read());
        int nSlot4 = 9;
        s_mapSlotType.SetAt(nSlot4, GetClientConstants()->TransparencyPA.Read());
        int nSlot5 = 7;
        s_mapSlotType.SetAt(nSlot5, GetClientConstants()->TransparencyMT.Read());
        int nSlot6 = 0xe;
        s_mapSlotType.SetAt(nSlot6, GetClientConstants()->TransparencyEA.Read());
        int nSlot7 = 0xc;
        s_mapSlotType.SetAt(nSlot7, GetClientConstants()->TransparencyFH.Read());
        int nSlot8 = 10;
        s_mapSlotType.SetAt(nSlot8, GetClientConstants()->TransparencyGL.Read());
        int nSlot9 = 0x10;
        s_mapSlotType.SetAt(nSlot9, GetClientConstants()->TransparencyRI.Read());
        int nSlot10 = 0xb;
        s_mapSlotType.SetAt(nSlot10, GetClientConstants()->TransparencySH.Read());
    }
    Load();
}

// @0x140535f80
CostumeSetTable::~CostumeSetTable()
{
}

// @0x140536030
int CostumeSetTable::Load()
{
    if (Unk_LockGuard guard = m_lock)
    {
        __assume(0);
    }
    else
    {
        if (LoadXml() == 0)
            return 0;
    }
    SetInit(true);
    return 1;
}

// @0x1405360b0
CostumeSetPtr CostumeSetTable::GetSet(unsigned nSetId, int nGender)
{
    if (nGender < 0 && 2 < nGender)
        return CostumeSetPtr(0);
    CheckInit();
    if (Unk_LockGuard guard = m_lock)
    {
        __assume(0);
    }
    else
    {
        if (FUN_1401d1320(m_cache.get()) != 0)
            Load();
        CostumeSetPtr spSet(0);
        m_sets[nGender].Lookup(nSetId, spSet);
        return spSet;
    }
}

#ifndef MS2_HOOK_DLL
// @0x1405361e0
int CostumeSetTable::LoadXml()
{
    for (unsigned i = 0; i < 2; i++)
        m_sets[i].RemoveAll();
    CString strPath = GetXmlPath("Table", "CostumeSet.xml");
    m_cache.AssignRaw(new CCacheData);
    m_cache.get()->SetPath(CString(strPath));
    TiXmlDocument doc;
    if (reinterpret_cast<Unk_140166420*>(GetFileSystem())->LoadXmlFile(&doc, strPath, 0, true, false) == 0)
        return 0;
    TiXmlElement* pRoot = ((class TiXmlElement*)((class Unk_XmlNode*)(reinterpret_cast<TiXmlElement*>(&doc)))->FirstChild("ms2"));
    if (pRoot == 0)
    {
        Unk_AchieveLog<CString>((class CLogString*)GetLogString(), 1, 0x13, L"xml \xd615\xc2dd\xc774 \xc798\xbabb \xb418\xc5c8\xc2b5\xb2c8\xb2e4[<ms2> {0}]", strPath);
        return 0;
    }
    for (TiXmlElement* pSet = ((class TiXmlElement*)((class Unk_XmlNode*)(pRoot))->FirstChild("costumeSet")); pSet != 0; pSet = ((class TiXmlElement*)((class Unk_XmlNode*)(pSet))->NextSibling("costumeSet")))
    {
        if (!IsElementAvailable((struct Unk_XmlElement*)(pSet)))
            continue;
        unsigned nSetId = 0;
        XmlGetAttr((class TiXmlElement*)(pSet), "id", nSetId);
        for (TiXmlElement* pNode = ((class TiXmlElement*)((class Unk_XmlNode*)(pSet))->FirstChild("set")); pNode != 0; pNode = ((class TiXmlElement*)((class Unk_XmlNode*)(pNode))->NextSibling("set")))
        {
            CostumeSetPtr spSet(new CostumeSet);
            spSet->m_nSetId = nSetId;
            int nGender = 0;
            XmlGetAttr((class TiXmlElement*)(pNode), "gender", nGender);
            if (nGender < 0 && 2 < nGender)
                continue;
            CString strSlots;
            ATL::CAtlArray<CString> arrSlots;
            XmlGetAttr((class TiXmlElement*)(pNode), "transparencySlots", strSlots);
            Unk_SplitA(strSlots, (ATL::CAtlArray<CStringA>*)&(arrSlots), ",");
            for (unsigned i = 0; i < arrSlots.GetCount(); i++)
            {
                int nSlot = FUN_1405451c0 /*GMS2 GetSlotType*/(arrSlots[i]);
                if (nSlot == 0 /*GMS2 0x14*/)
                    continue;
                int nValue = 0;
                if (!s_mapSlotType.Lookup(nSlot, nValue))
                    continue;
                spSet->m_mapTransparency.SetAt(nSlot, nValue);
            }
            for (unsigned nIndex = 0; nIndex < 0x14; nIndex++)
            {
                int nKey = nIndex;
                if (spSet->m_mapTransparency.Lookup(nKey) != 0)
                    continue;
                CString strNumber = FUN_1405451e0 /*GMS2 GetSlotName*/(nKey);
                CString strAttr = Unk_SocketFormat("slot_{0}", strNumber);
                unsigned nItemId = 0;
                XmlGetAttr((class TiXmlElement*)(pNode), strAttr, nItemId);
                if (nItemId == 0)
                    continue;
#ifndef MS2_GMS2
                if (!((class Unk_LaunchOptions*)(void*)(GetLaunchOptions()))->IsDisableValidate())
#else   // MS2_GMS2
                if (((class Unk_LaunchOptions*)(void*)(GetLaunchOptions()))->IsValidateData())
#endif  // !MS2_GMS2
                {
                    MS2Ptr<CItemData> item = FUN_14053f870(nItemId);
                    if (item == 0)
                    {
                        Unk_AchieveLog<CString>((class CLogString*)GetLogString(), 1, 0x13, L"xml \xd615\xc2dd\xc774 \xc798\xbabb \xb418\xc5c8\xc2b5\xb2c8\xb2e4[<ms2> {0}]", strPath);
                        return 0;
                    }
                    if (((class ItemModelData*)(class ItemModelData*)(item->GetModelOrEmpty()))->GetFirstGroupType() != nKey)
                    {
                        Unk_AchieveLog<CString>((class CLogString*)GetLogString(), 1, 0x13, L"xml \xd615\xc2dd\xc774 \xc798\xbabb \xb418\xc5c8\xc2b5\xb2c8\xb2e4[<ms2> {0}]", strPath);
                        return 0;
                    }
                }
                spSet->m_mapSlotItems.SetAt(nKey, nItemId);
            }
            m_sets[nGender].SetAt(spSet->m_nSetId, spSet);
        }
    }
    return 1;
}
#endif

#ifndef MS2_GMS2
// @0x1405371d0
void CostumeSetTable::CheckInit()
{
    if (!s_bInit)
    {
        CString msg;
        msg.Format("%s is not initialized", (const char*)ToCString(typeid(CostumeSetTable).name(), 0));
        MessageBoxA(0, msg, "Error", 0);
    }
}
#endif  // !MS2_GMS2

// @0x140539250
MS2_EMIT_CRT_MEMMOVE_S();
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142c9ac70-0x142c9acc0 .text$yd
