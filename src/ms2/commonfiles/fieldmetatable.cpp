// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). CFieldMetaTable: Table/FieldMetaData.xml (npc / pet /
// liftable / interact object -> field index, field portals, taxi stations, spawn-npc guarantees), CFieldFeatureChecker
// and CSpawnNpcGuaranteeInfo.
// MS2-UNIT: unit_1406f96f0
// MS2-RANGE: 0x1406f96f0-0x140704bd0 .text$mn
// MS2-RANGE: 0x1400bbd90-0x1400bbde0 .text$di
// MS2-RANGE: 0x142c9ba60-0x142c9ba80 .text$yd
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??0CFieldMetaTable@@QEAA@XZ 0x1406f9890 ; unique
// MS2-PIN: ??$forward@AEAV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@II@std@@UUnk_FieldTimeSpan@@@std@@@std@@@std@@@std@@@std@@YAAEAV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@II@std@@UUnk_FieldTimeSpan@@@std@@@std@@@std@@@0@AEAV10@@Z 0x1406fe690 ; unique
// MS2-PIN: ??$make_pair@AEAIAEAI@std@@YA?AU?$pair@II@0@AEAI0@Z 0x1406fe730 ; unique
// MS2-PIN: ??0?$Unk_FieldPtr@V?$CAtlList@IV?$CElementTraits@I@ATL@@@ATL@@@@QEAA@AEBV0@@Z 0x1406feb00 ; unique
// MS2-PIN: ??0?$allocator@U?$_Tree_node@U?$pair@$$CBU?$pair@II@std@@UUnk_FieldTimeSpan@@@std@@PEAX@std@@@std@@QEAA@XZ 0x1406fee10 ; unique
// MS2-PIN: ??4?$Unk_FieldPtr@V?$CAtlList@IV?$CElementTraits@I@ATL@@@ATL@@@@QEAAAEAV0@AEBUUnk_SocketNew@@@Z 0x1406ffb10 ; unique
// MS2-PIN: ?_Get_first@?$_Compressed_pair@U?$less@U?$pair@II@std@@@std@@V?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBU?$pair@II@std@@UUnk_FieldTimeSpan@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@II@std@@UUnk_FieldTimeSpan@@@std@@@std@@@2@$00@2@$00@std@@QEAAAEAU?$less@U?$pair@II@std@@@2@XZ 0x140703f80 ; unique
// MS2-PIN: ?_Get_first@?$_Compressed_pair@U?$less@U?$pair@II@std@@@std@@V?$_Compressed_pair@V?$allocator@U?$_Tree_node@U?$pair@$$CBU?$pair@II@std@@UUnk_FieldTimeSpan@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@II@std@@UUnk_FieldTimeSpan@@@std@@@std@@@2@$00@2@$00@std@@QEBAAEBU?$less@U?$pair@II@std@@@2@XZ 0x140703f90 ; unique
// MS2-PINS-END tplpin
// MS2-PIN: ??$?0U?$pair@II@std@@$$V$0A@@?$tuple@$$QEAU?$pair@II@std@@@std@@QEAA@$$QEAU?$pair@II@1@@Z 0x1406fcb50 ; cf3: map<pair<uint,uint>,FieldTimeSpan> / CAtlMap<int,ListPtr> look-alike (the uint,bool / uint,ListPtr twins live elsewhere)
// MS2-PIN: ??$?0U?$pair@II@std@@@?$_Tuple_val@$$QEAU?$pair@II@std@@@std@@QEAA@$$QEAU?$pair@II@1@@Z 0x1406fcbb0 ; cf3: map<pair<uint,uint>,FieldTimeSpan> / CAtlMap<int,ListPtr> look-alike (the uint,bool / uint,ListPtr twins live elsewhere)
// MS2-PIN: ??$?0U_Exact_args_t@std@@U?$pair@II@1@$$V$0A@@?$tuple@$$QEAU?$pair@II@std@@@std@@QEAA@U_Exact_args_t@1@$$QEAU?$pair@II@1@@Z 0x1406fcbe0 ; cf3: map<pair<uint,uint>,FieldTimeSpan> / CAtlMap<int,ListPtr> look-alike (the uint,bool / uint,ListPtr twins live elsewhere)
// MS2-PIN: ??$_Try_emplace@U?$pair@II@std@@$$V@?$map@U?$pair@II@std@@UUnk_FieldTimeSpan@@U?$less@U?$pair@II@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@II@std@@UUnk_FieldTimeSpan@@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@II@std@@UUnk_FieldTimeSpan@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@II@1@@Z 0x1406fe320 ; cf3: map<pair<uint,uint>,FieldTimeSpan> / CAtlMap<int,ListPtr> look-alike (the uint,bool / uint,ListPtr twins live elsewhere)
// MS2-PIN: ??$forward_as_tuple@U?$pair@II@std@@@std@@YA?AV?$tuple@$$QEAU?$pair@II@std@@@0@$$QEAU?$pair@II@0@@Z 0x1406fe6e0 ; cf3: map<pair<uint,uint>,FieldTimeSpan> / CAtlMap<int,ListPtr> look-alike (the uint,bool / uint,ListPtr twins live elsewhere)
// MS2-PIN: ?GetNode@?$CAtlMap@HV?$Unk_FieldPtr@V?$CAtlList@IV?$CElementTraits@I@ATL@@@ATL@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$Unk_FieldPtr@V?$CAtlList@IV?$CElementTraits@I@ATL@@@ATL@@@@@3@@ATL@@AEBAPEAVCNode@12@HAEAI0AEAPEAV312@@Z 0x1407004a0 ; cf3: map<pair<uint,uint>,FieldTimeSpan> / CAtlMap<int,ListPtr> look-alike (the uint,bool / uint,ListPtr twins live elsewhere)
// MS2-PIN: ??$_Buy_if_not_node@AEAU?$pair@$$CBI_N@std@@@?$_Tree@V?$_Tmap_traits@I_NU?$less@I@std@@V?$allocator@U?$pair@$$CBI_N@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBI_N@std@@PEAX@1@PEAU21@AEAU?$pair@$$CBI_N@1@@Z 0x1406fcd40
// MS2-PIN: ??$_Lbound@I@?$_Tree@V?$_Tmap_traits@I_NU?$less@I@std@@V?$allocator@U?$pair@$$CBI_N@std@@@2@$0A@@std@@@std@@IEBAPEAU?$_Tree_node@U?$pair@$$CBI_N@std@@PEAX@1@AEBI@Z 0x1406fe280
// MS2-PIN: ??$construct@PEAU?$_Tree_node@IPEAX@std@@AEAPEAU12@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@IPEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@IPEAX@std@@@1@QEAPEAU?$_Tree_node@IPEAX@1@AEAPEAU31@@Z 0x1406fe4a0
// MS2-PIN: ??$_Kfn@$$CBI_N@?$_Tmap_traits@I_NU?$less@I@std@@V?$allocator@U?$pair@$$CBI_N@std@@@2@$0A@@std@@SAAEBIAEBU?$pair@$$CBI_N@1@@Z 0x1406fe670
// MS2-PIN: ??0?$CAtlMap@IUUnk_FieldTaxi@@V?$CElementTraits@I@ATL@@V?$CElementTraits@UUnk_FieldTaxi@@@3@@ATL@@QEAA@IMMMI@Z 0x1406fe910
// MS2-PIN: ??0?$_Tree@V?$_Tmap_traits@I_NU?$less@I@std@@V?$allocator@U?$pair@$$CBI_N@std@@@2@$0A@@std@@@std@@QEAA@AEBU?$less@I@1@@Z 0x1406fec00
// MS2-PIN: ??0?$_Tree_comp_alloc@V?$_Tmap_traits@I_NU?$less@I@std@@V?$allocator@U?$pair@$$CBI_N@std@@@2@$0A@@std@@@std@@QEAA@AEBU?$less@I@1@@Z 0x1406fec30
// MS2-PIN: ??0?$_Tree_val@U?$_Tree_simple_types@I@std@@@std@@QEAA@XZ 0x1406fed70
// MS2-PIN: ??0?$map@I_NU?$less@I@std@@V?$allocator@U?$pair@$$CBI_N@std@@@2@@std@@QEAA@XZ 0x1406fee30
// MS2-PIN: ??0CNode@?$CAtlMap@HV?$Unk_FieldPtr@V?$CAtlList@IV?$CElementTraits@I@ATL@@@ATL@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$Unk_FieldPtr@V?$CAtlList@IV?$CElementTraits@I@ATL@@@ATL@@@@@3@@ATL@@QEAA@HI@Z 0x1406feed0
// MS2-PIN: ??0CNode@?$CAtlMap@IUUnk_FieldTaxi@@V?$CElementTraits@I@ATL@@V?$CElementTraits@UUnk_FieldTaxi@@@3@@ATL@@QEAA@II@Z 0x1406fef10
// MS2-PIN: ??0CPair@?$CAtlMap@HV?$Unk_FieldPtr@V?$CAtlList@IV?$CElementTraits@I@ATL@@@ATL@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$Unk_FieldPtr@V?$CAtlList@IV?$CElementTraits@I@ATL@@@ATL@@@@@3@@ATL@@IEAA@H@Z 0x1406fefa0
// MS2-PIN: ??0CPair@?$CAtlMap@IUUnk_FieldTaxi@@V?$CElementTraits@I@ATL@@V?$CElementTraits@UUnk_FieldTaxi@@@3@@ATL@@IEAA@I@Z 0x1406fefe0
// MS2-PIN: ??8?$MS2Ptr@VCNpcData@@@@QEBA_NPEAVCNpcData@@@Z 0x1406ff460
// MS2-PIN: ??F?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@I@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ 0x1406ff750
// MS2-PIN: ?NewNode@?$CAtlMap@HV?$Unk_FieldPtr@V?$CAtlList@IV?$CElementTraits@I@ATL@@@ATL@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$Unk_FieldPtr@V?$CAtlList@IV?$CElementTraits@I@ATL@@@ATL@@@@@3@@ATL@@AEAAPEAVCNode@12@HII@Z 0x1407010d0
// MS2-PIN: ?NewNode@?$CAtlMap@IUUnk_FieldTaxi@@V?$CElementTraits@I@ATL@@V?$CElementTraits@UUnk_FieldTaxi@@@3@@ATL@@AEAAPEAVCNode@12@III@Z 0x1407012e0
// MS2-PIN: ?RemoveAtPos@?$CAtlMap@HV?$Unk_FieldPtr@V?$CAtlList@IV?$CElementTraits@I@ATL@@@ATL@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$Unk_FieldPtr@V?$CAtlList@IV?$CElementTraits@I@ATL@@@ATL@@@@@3@@ATL@@QEAAXPEAU__POSITION@@@Z 0x1407028d0
// MS2-PIN: ?RemoveAtPos@?$CAtlMap@IUUnk_FieldTaxi@@V?$CElementTraits@I@ATL@@V?$CElementTraits@UUnk_FieldTaxi@@@3@@ATL@@QEAAXPEAU__POSITION@@@Z 0x1407029c0
// MS2-PIN: ?RemoveNode@?$CAtlMap@HV?$Unk_FieldPtr@V?$CAtlList@IV?$CElementTraits@I@ATL@@@ATL@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$Unk_FieldPtr@V?$CAtlList@IV?$CElementTraits@I@ATL@@@ATL@@@@@3@@ATL@@AEAAXPEAVCNode@12@0@Z 0x140702b00
// MS2-PIN: ?RemoveNode@?$CAtlMap@IUUnk_FieldTaxi@@V?$CElementTraits@I@ATL@@V?$CElementTraits@UUnk_FieldTaxi@@@3@@ATL@@AEAAXPEAVCNode@12@0@Z 0x140702bc0
// MS2-PIN: ?SetOptimalLoad@?$CAtlMap@IUUnk_FieldTaxi@@V?$CElementTraits@I@ATL@@V?$CElementTraits@UUnk_FieldTaxi@@@3@@ATL@@QEAAXMMM_N@Z 0x1407030d0
// MS2-PIN: ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@I_NU?$less@I@std@@V?$allocator@U?$pair@$$CBI_N@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBI_N@std@@PEAX@2@XZ 0x140703610
// MS2-PIN: ?_Construct@?$_Tree_comp_alloc@V?$_Tmap_traits@I_NU?$less@I@std@@V?$allocator@U?$pair@$$CBI_N@std@@@2@$0A@@std@@@std@@QEAAXXZ 0x1407037f0
// MS2-PIN: ?_Freeheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@I_NU?$less@I@std@@V?$allocator@U?$pair@$$CBI_N@std@@@2@$0A@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBI_N@std@@PEAX@2@@Z 0x140703ef0
// MS2-PIN: ?_Get_data@?$_Tree_comp_alloc@V?$_Tmap_traits@I_NU?$less@I@std@@V?$allocator@U?$pair@$$CBI_N@std@@@2@$0A@@std@@@std@@QEAAAEAV?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBI_N@std@@@std@@@2@XZ 0x140703f50
// MS2-PIN: ?_Get_second@?$_Compressed_pair@U?$less@I@std@@V?$_Compressed_pair@V?$allocator@U?$_Tree_node@IPEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@I@std@@@2@$00@2@$00@std@@QEBAAEBV?$_Compressed_pair@V?$allocator@U?$_Tree_node@IPEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@I@std@@@2@$00@2@XZ 0x140703fd0
// MS2-PIN: ?_Get_second@?$_Compressed_pair@V?$allocator@U?$_Tree_node@IPEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@I@std@@@2@$00@std@@QEBAAEBV?$_Tree_val@U?$_Tree_simple_types@I@std@@@2@XZ 0x140703ff0
// MS2-PIN: ?max_size@?$_Tree@V?$_Tmap_traits@U?$pair@II@std@@UUnk_FieldTimeSpan@@U?$less@U?$pair@II@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@II@std@@UUnk_FieldTimeSpan@@@std@@@2@$0A@@std@@@std@@QEBA_KXZ 0x140704a50
// MS2-PIN: ??1?$map@I_NU?$less@I@std@@V?$allocator@U?$pair@$$CBI_N@std@@@2@@std@@QEAA@XZ 0x140704a70
// MS2-PIN: ??D?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@II@std@@UUnk_FieldTimeSpan@@@std@@@std@@@std@@@std@@QEBAAEAU?$pair@$$CBU?$pair@II@std@@UUnk_FieldTimeSpan@@@1@XZ 0x1406ff5f0
// MS2-PIN: ??$forward@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@II@std@@UUnk_FieldTimeSpan@@@std@@@std@@@std@@@std@@@std@@YA$$QEAV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@II@std@@UUnk_FieldTimeSpan@@@std@@@std@@@std@@@0@AEAV10@@Z 0x1406fe6c0
// MS2-PIN: ??__Es_names@@YAXXZ 0x1400bbd90
// MS2-PIN: ?Add@?$CAtlArray@VCMsTime@@V?$CElementTraits@VCMsTime@@@ATL@@@ATL@@QEAA_KAEBVCMsTime@@@Z 0x1406ffa60
// MS2-PIN: ??_GCSpawnNpcGuaranteeInfo@@UEAAPEAXI@Z 0x1406ffa20
// MS2-PIN: ??_7CFieldFeatureChecker@@6B?$CValidData@VCFieldFeatureChecker@@@@@ 0x142d7f1d0
// MS2-PIN: ??_7CFieldMetaTable@@6B?$TSingleton@VCFieldMetaTable@@@@@ 0x142d7f210
// MS2-PIN: ??_7CFieldMetaTable@@6B?$CValidData@VCFieldMetaTable@@@@@ 0x142d7f220
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\commonfiles\\fieldmetatable.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include <stdio.h>
#include <typeinfo>
#include "fieldmetatable.h"
#include "fielddata.h"
#include "ms2/placeholder/tixmldocument.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/commonfiles/filesystem.h"

#ifdef MS2_GMS2
#include "ms2/commonfiles/npcdata.h"
#endif  // MS2_GMS2
class TiXmlElement;
#include "ms2/placeholder/tixmlelement.h"   // C3 #12: was a local TiXml view




class Unk_XmlNode   // C3: member view for the former element stand-ins
{
public:
    class Unk_XmlNode* FirstChild(char const*);
    class Unk_XmlNode* NextSibling(char const*);
};

// Unrecovered helpers (the same xml loader helpers the other table units use).
// C3 #12: was a local TiXml view





class CLogString* GetLogString();
template <class T> void Unk_AchieveLog(class CLogString*, int, int, const wchar_t*, const T&);
CString GetXmlPath(const CString& strDir, const CString& strFile);   // returns its hidden pointer in rax
CString ToCString(const char* psz, int n);
int XmlGetAttr(class TiXmlElement*, char const*, unsigned int&);   // C3: was FUN_140873220
int XmlGetAttr(class TiXmlElement*, char const*, int&);   // C3: was FUN_1408731e0
int XmlQuery(class TiXmlElement*, char const*, bool&);   // C3: was FUN_1408736d0
int XmlGetAttr(class TiXmlElement*, char const*, CStringA&);   // C3: was FUN_1408733e0
__int64 MakeTime(int nYear, int nMonth, int nDay, int nHour, int nMinute, int nSecond);        // server-time value
__int64 GetServerTime();                                    // the current server time
template <class T> int Unk_ArrayFind(const ATL::CAtlArray<T>& rArray, const T& rValue);   // index of the value, -1 if absent (0x140408410)

// The npc record the table checks existence of.
#ifndef MS2_GMS2
class CNpcData : public CPtred {};   // C3: local view of npcdata.h's class (that header clashes with this TU's TiXmlElement)
#endif  // !MS2_GMS2
MS2Ptr<CNpcData> FindNpcData(int nNpcId);

// The locale / feature gate: is the feature named by the field's <feature> enabled.

// field id -> <feature> name of every <fieldData> (filled once by BuildNameTable).
static ATL::CAtlMap<int, CStringW> s_names;

#ifndef MS2_HOOK_DLL   // the hook DLL binds the exe's flag (symbols.tsv); a local copy stays false -> "is not initialized" box
bool CFieldFeatureChecker::s_bInit;
#endif
#ifndef MS2_HOOK_DLL   // the hook DLL binds the exe's flag (symbols.tsv); a local copy stays false -> "is not initialized" box
bool CFieldMetaTable::s_bInit;
#endif

// @0x1406f96f0
CFieldFeatureChecker::CFieldFeatureChecker()
{
}


#ifdef MS2_GMS2
void FindFiles(CString strExt, CString strDir, ATL::CAtlArray<CString>& rOut, CString strPrefix);
struct Unk_XmlElementList* FUN_14028f8d0(struct Unk_XmlElement*);   // first element that fits the running service
int XmlGetAttr(class TiXmlElement*, char const*, CStringW&);
#endif  // MS2_GMS2
#ifndef MS2_HOOK_DLL
#ifndef MS2_GMS2
// @0x1406f9750
void CFieldFeatureChecker::BuildNameTable()
{
    std::vector<MS2Ptr<CFieldData> > fields;
    CFieldData::GetAllFields(fields);
    std::vector<MS2Ptr<CFieldData> >& range = fields;
    MS2Ptr<CFieldData>* it = range._Unchecked_begin();
    MS2Ptr<CFieldData>* itEnd = range._Unchecked_end();
    for (; it != itEnd; ++it)
    {
        MS2Ptr<CFieldData>& field = *it;
        s_names.SetAt(field->m_nFieldID, field->m_strFeature);
    }
    SetInit(true);
}
#else   // MS2_GMS2
struct Unk_XmlElementList* FUN_14028f8d0(struct Unk_XmlElement*);   // the element of the locale and feature
int XmlGetAttr(class TiXmlElement*, char const*, CStringW&);

// The names are read from the map files; the KMS client takes them from its field cache.
// @gms 0x14040c320 ?BuildNameTable@CFieldFeatureChecker@@SAXXZ
void CFieldFeatureChecker::BuildNameTable()
{
    ATL::CAtlArray<CString> files;
    FindFiles(".xml", "./Data/Xml/Map", files, "");
    for (size_t i = 0; i < files.GetCount(); ++i)
    {
        char szDrive[_MAX_DRIVE];
        char szDir[MAX_PATH];
        char szName[_MAX_FNAME];
        _splitpath(files[i], szDrive, szDir, szName, NULL);
        int nFieldId = atoi(szName);
        CString strPath;
        strPath.Format("./data/xml/map/%08d.xml", nFieldId);
        TiXmlDocument doc;
        if (GetFileSystem()->LoadXmlFile(&doc, strPath, 0, true, false) == 0)
            continue;
        TiXmlElement* pRoot = (TiXmlElement*)((Unk_XmlNode*)&doc)->FirstChild("ms2");
        if (pRoot == 0)
            continue;
        TiXmlElement* pField = (TiXmlElement*)FUN_14028f8d0((Unk_XmlElement*)pRoot);
        if (pField == 0)
            continue;
        CStringW strFeature;
        XmlGetAttr(pField, "feature", strFeature);
        s_names.SetAt(nFieldId, strFeature);
    }
    SetInit(true);
}
#endif  // !MS2_GMS2
#endif

#ifndef MS2_HOOK_DLL
// @0x1406f9820
int CFieldFeatureChecker::IsEnabled(int nFieldId)
{
    CheckInit();
    CStringW strFeature;
    s_names.Lookup(nFieldId, strFeature);
    return TSingleton<CFeatureManager>::GetInstance()->IsFeatureEnabledByName(strFeature);
}
#endif

// @0x1406f9890
CFieldMetaTable::CFieldMetaTable()
    : m_npcFields(17, 0.75f, 0.25f, 2.25f, 10), m_fieldNpcs(17, 0.75f, 0.25f, 2.25f, 10),
      m_taxi(17, 0.75f, 0.25f, 2.25f, 10), m_portalTargets(17, 0.75f, 0.25f, 2.25f, 10),
      m_portalTargets2(17, 0.75f, 0.25f, 2.25f, 10), m_portalType8(17, 0.75f, 0.25f, 2.25f, 10),
      m_indoorPortals(17, 0.75f, 0.25f, 2.25f, 10), m_indoorClosure(17, 0.75f, 0.25f, 2.25f, 10),
      m_reverse(17, 0.75f, 0.25f, 2.25f, 10), m_guarantee(10), m_interact(17, 0.75f, 0.25f, 2.25f, 10),
      m_pet(17, 0.75f, 0.25f, 2.25f, 10), m_liftable(17, 0.75f, 0.25f, 2.25f, 10)
{
    CFieldFeatureChecker::BuildNameTable();
    LoadFieldMetaData();
}

// @0x1406f9c20
CFieldMetaTable::~CFieldMetaTable()
{
    m_indoorPortals.RemoveAll();
    m_indoorClosure.RemoveAll();
    m_reverse.RemoveAll();
}

#ifdef MS2_GMS2
// true if the npc exists and the feature and the locale of its row are active
static inline bool IsNpcInUse(unsigned nNpcId)
{
    MS2Ptr<CNpcData> spNpc = FindNpcData(nNpcId);
    if (spNpc == 0)
        return false;
    if (!TSingleton<CFeatureManager>::GetInstance()->IsFeatureEnabledByName(spNpc->m_strFeature))
        return false;
    if (!spNpc->m_strLocale.IsEmpty() && spNpc->m_strLocale != TSingleton<CFeatureManager>::GetInstance()->GetLocaleName())
        return false;
    return true;
}
#endif  // MS2_GMS2

// @0x1406f9dd0
void CFieldMetaTable::LoadFieldMetaData()
{
    CString strPath = GetXmlPath("Table", "FieldMetaData.xml");
    TiXmlDocument doc;
    if (GetFileSystem()->LoadXmlFile(&doc, (const char*)strPath, 0, true, false) == 0)
        return;
    TiXmlElement* pRoot = reinterpret_cast<TiXmlElement*>(&doc)->FirstChildElement("ms2");
    if (pRoot == 0)
    {
        Unk_AchieveLog<CString>(GetLogString(), 1, 0x13, L"xml 형식이 잘못 되었습니다[<ms2> {0}]", strPath);
        return;
    }

    // <npc id=><field id= startTime= endTime=/></npc>
    for (TiXmlElement* pNpc = pRoot->FirstChildElement("npc"); pNpc != 0; pNpc = ((class TiXmlElement*)((class Unk_XmlNode*)(pNpc))->NextSibling("npc")))
    {
        unsigned nNpcId;
        XmlGetAttr((class TiXmlElement*)(pNpc), "id", nNpcId);
#ifndef MS2_GMS2
        if (FindNpcData(nNpcId) == 0)
            continue;
#else   // MS2_GMS2
        // an npc of another locale has no field entries
        if (!IsNpcInUse(nNpcId))
            continue;
#endif  // !MS2_GMS2
        for (TiXmlElement* pField = pNpc->FirstChildElement("field"); pField != 0; pField = ((class TiXmlElement*)((class Unk_XmlNode*)(pField))->NextSibling("field")))
        {
            unsigned nFieldId = 0;
            XmlGetAttr((class TiXmlElement*)(pField), "id", nFieldId);
            Unk_FieldIdListPtr pFields;
            if (!m_npcFields.Lookup(nNpcId, pFields))
            {
                pFields = Unk_FieldNewTag(0);
                m_npcFields.SetAt(nNpcId, pFields);
            }
            pFields.get()->AddTail(nFieldId);
            Unk_FieldIdListPtr pNpcs(0);
            if (!m_fieldNpcs.Lookup(nFieldId, pNpcs))
            {
                pNpcs = Unk_FieldNewTag(0);
                m_fieldNpcs.SetAt(nFieldId, pNpcs);
            }
            pNpcs.get()->AddTail(nNpcId);
            if (((class TiXmlElement*)(class TiXmlElement*)(pField))->Attribute("startTime") != 0 && ((class TiXmlElement*)(class TiXmlElement*)(pField))->Attribute("endTime") != 0)
            {
                CString strStart;
                CString strEnd;
                XmlGetAttr((class TiXmlElement*)(pField), "startTime", strStart);
                XmlGetAttr((class TiXmlElement*)(pField), "endTime", strEnd);
                __int64 nStart = 0;
                __int64 nEnd = 0;
                if (!ParseTimeString(CString(strStart), &nStart))
                    continue;
                if (!ParseTimeString(CString(strEnd), &nEnd))
                    continue;
                Unk_FieldTimeSpan span;
                span.Set(nStart, nEnd);
                m_activeTimes[std::make_pair(nNpcId, nFieldId)] = span;
            }
        }
    }

    // <taxiStation field= IsHomePrivilege=/>
    for (TiXmlElement* pTaxi = pRoot->FirstChildElement("taxiStation"); pTaxi != 0; pTaxi = ((class TiXmlElement*)((class Unk_XmlNode*)(pTaxi))->NextSibling("taxiStation")))
    {
        unsigned nField = 0;
        XmlGetAttr((class TiXmlElement*)(pTaxi), "field", nField);
        bool bHomePrivilege = false;
        XmlQuery((class TiXmlElement*)(pTaxi), "IsHomePrivilege", bHomePrivilege);
        Unk_FieldTaxi taxi;
        taxi.m_nField = nField;
        taxi.m_nHomePrivilege = bHomePrivilege;
        m_taxi.SetAt(nField, taxi);
    }

    // <fieldPortal field= indoor=><portal targetField= portalType= id= portalIndoor=/></fieldPortal>
    std::map<unsigned long, bool> outdoor;
    for (TiXmlElement* pPortal = pRoot->FirstChildElement("fieldPortal"); pPortal != 0; pPortal = ((class TiXmlElement*)((class Unk_XmlNode*)(pPortal))->NextSibling("fieldPortal")))
    {
        unsigned long nField = 0;
        int nIndoor = 0;
        XmlGetAttr((class TiXmlElement*)(pPortal), "indoor", nIndoor);
        XmlGetAttr((class TiXmlElement*)(pPortal), "field", reinterpret_cast<unsigned&>(nField));
        if (IsFieldEnabled(nField) == 0)
            continue;
        Unk_FieldIdListPtr pTargets;
        pTargets = Unk_FieldNewTag(0);
        m_portalTargets.SetAt(nField, pTargets);
        Unk_FieldIdListPtr pTargets2;
        pTargets2 = Unk_FieldNewTag(0);
        m_portalTargets2.SetAt(nField, pTargets2);
        unsigned nTarget = 0;
        for (TiXmlElement* pTo = pPortal->FirstChildElement("portal"); pTo != 0; pTo = ((class TiXmlElement*)((class Unk_XmlNode*)(pTo))->NextSibling("portal")))
        {
            XmlGetAttr((class TiXmlElement*)(pTo), "targetField", nTarget);
            if (IsFieldEnabled(nTarget) == 0)
                continue;
            pTargets.get()->AddTail(nTarget);
            int nPortalType = 0;
            XmlGetAttr((class TiXmlElement*)(pTo), "portalType", nPortalType);
            if (nPortalType == 8)
            {
                unsigned nPortalId;
                XmlGetAttr((class TiXmlElement*)(pTo), "id", nPortalId);
                Unk_FieldIdListPtr pType8(0);
                if (!m_portalType8.Lookup(nField, pType8))
                {
                    pType8 = Unk_FieldNewTag(0);
                    m_portalType8.SetAt(nField, pType8);
                }
                if (pType8.get()->Find(nPortalId, 0) == 0)
                    pType8.get()->AddTail(nPortalId);
            }
            else if (nPortalType == 0)
            {
                pTargets2.get()->AddTail(nTarget);
            }
        }
        outdoor[nField] = (nIndoor == 0);
        Unk_FieldIdListPtr pIndoor;
        pIndoor = Unk_FieldNewTag(0);
        m_indoorPortals.SetAt(nField, pIndoor);
        unsigned nIndoorTarget = 0;
        for (TiXmlElement* pTo = pPortal->FirstChildElement("portal"); pTo != 0; pTo = ((class TiXmlElement*)((class Unk_XmlNode*)(pTo))->NextSibling("portal")))
        {
            int nPortalIndoor = 0;
            XmlGetAttr((class TiXmlElement*)(pTo), "portalIndoor", nPortalIndoor);
            XmlGetAttr((class TiXmlElement*)(pTo), "targetField", nIndoorTarget);
            if (IsFieldEnabled(nIndoorTarget) == 0)
                continue;
            if (nPortalIndoor != 0)
            {
                if (pIndoor.get()->Find(nIndoorTarget, 0) == 0)
                    pIndoor.get()->AddTail(nIndoorTarget);
            }
        }
    }

    // <interactObject id=><field id=/></interactObject>
    for (TiXmlElement* pObj = pRoot->FirstChildElement("interactObject"); pObj != 0; pObj = ((class TiXmlElement*)((class Unk_XmlNode*)(pObj))->NextSibling("interactObject")))
    {
        int nObjId = 0;
        XmlGetAttr((class TiXmlElement*)(pObj), "id", nObjId);
        for (TiXmlElement* pField = pObj->FirstChildElement("field"); pField != 0; pField = ((class TiXmlElement*)((class Unk_XmlNode*)(pField))->NextSibling("field")))
        {
            unsigned nFieldId = 0;
            XmlGetAttr((class TiXmlElement*)(pField), "id", nFieldId);
            Unk_FieldIdListPtr pFields(0);
            if (!m_interact.Lookup(nObjId, pFields))
            {
                pFields = Unk_FieldNewTag(0);
                m_interact.SetAt(nObjId, pFields);
            }
            pFields.get()->AddTail(nFieldId);
        }
    }

    // <pet id=><field id=/></pet>
    for (TiXmlElement* pPet = pRoot->FirstChildElement("pet"); pPet != 0; pPet = ((class TiXmlElement*)((class Unk_XmlNode*)(pPet))->NextSibling("pet")))
    {
        unsigned nPetId = 0;
        XmlGetAttr((class TiXmlElement*)(pPet), "id", nPetId);
        for (TiXmlElement* pField = pPet->FirstChildElement("field"); pField != 0; pField = ((class TiXmlElement*)((class Unk_XmlNode*)(pField))->NextSibling("field")))
        {
            unsigned nFieldId = 0;
            XmlGetAttr((class TiXmlElement*)(pField), "id", nFieldId);
            Unk_FieldIdListPtr pFields(0);
            if (!m_pet.Lookup(nPetId, pFields))
            {
                pFields = Unk_FieldNewTag(0);
                m_pet.SetAt(nPetId, pFields);
            }
            pFields.get()->AddTail(nFieldId);
        }
    }

    // <liftable id=><field id=/></liftable>
    for (TiXmlElement* pLift = pRoot->FirstChildElement("liftable"); pLift != 0; pLift = ((class TiXmlElement*)((class Unk_XmlNode*)(pLift))->NextSibling("liftable")))
    {
        unsigned nLiftId = 0;
        XmlGetAttr((class TiXmlElement*)(pLift), "id", nLiftId);
        for (TiXmlElement* pField = pLift->FirstChildElement("field"); pField != 0; pField = ((class TiXmlElement*)((class Unk_XmlNode*)(pField))->NextSibling("field")))
        {
            unsigned nFieldId = 0;
            XmlGetAttr((class TiXmlElement*)(pField), "id", nFieldId);
            Unk_FieldIdListPtr pFields(0);
            if (!m_liftable.Lookup(nLiftId, pFields))
            {
                pFields = Unk_FieldNewTag(0);
                m_liftable.SetAt(nLiftId, pFields);
            }
            pFields.get()->AddTail(nFieldId);
        }
    }
    SetInit(true);

    // Fold the outdoor-only indoor portals into the closure: for each such field, the fields reachable from it.
    for (POSITION posField = m_indoorPortals.GetStartPosition(); posField != 0; m_indoorPortals.GetNext(posField))
    {
        unsigned long nField = m_indoorPortals.GetKeyAt(posField);
        if (outdoor[nField] == 0)
            continue;
        Unk_FieldIdListPtr pSeed(Unk_FieldNewTag(0));
        pSeed.get()->AddTail(nField);
        Unk_FieldIdListPtr pDone(Unk_FieldNewTag(0));
        FUN_1406fbdf0(const_cast<const Unk_FieldIdListPtr&>(pSeed), const_cast<const Unk_FieldIdListPtr&>(pDone));
        if (pDone.get()->GetCount() > 0)
        {
            m_indoorClosure.SetAt(nField, pDone);
            for (POSITION pos = pDone.get()->GetHeadPosition(); pos != 0; pDone.get()->GetNext(pos))
                m_reverse.SetAt(pDone.get()->GetAt(pos), nField);
        }
    }
}

// @0x1406fb060
void CFieldMetaTable::GetPetFields(unsigned nId, ATL::CAtlArray<unsigned>& out)
{
    Unk_FieldIdListPtr pFields(0);
    if (m_pet.Lookup(nId, pFields))
    {
        for (POSITION pos = pFields.get()->GetHeadPosition(); pos != 0; pFields.get()->GetNext(pos))
        {
            out.Add(pFields.get()->GetAt(pos));
        }
    }
}

// @0x1406fb120
void CFieldMetaTable::GetLiftableFields(unsigned nId, ATL::CAtlArray<unsigned>& out)
{
    Unk_FieldIdListPtr pFields(0);
    if (m_liftable.Lookup(nId, pFields))
    {
        for (POSITION pos = pFields.get()->GetHeadPosition(); pos != 0; pFields.get()->GetNext(pos))
        {
            out.Add(pFields.get()->GetAt(pos));
        }
    }
}

// @0x1406fb1e0
void CFieldMetaTable::GetInteractFields(int nId, ATL::CAtlArray<unsigned>& out)
{
    Unk_FieldIdListPtr pFields(0);
    if (m_interact.Lookup(nId, pFields))
    {
        for (POSITION pos = pFields.get()->GetHeadPosition(); pos != 0; pFields.get()->GetNext(pos))
        {
            out.Add(pFields.get()->GetAt(pos));
        }
    }
}

// @0x1406fb2a0
void CFieldMetaTable::GetNpcFields(unsigned nId, ATL::CAtlArray<unsigned>& out)
{
    CheckInit();
    Unk_FieldIdListPtr pFields;
    if (m_npcFields.Lookup(nId, pFields))
    {
        for (POSITION pos = pFields.get()->GetHeadPosition(); pos != 0; pFields.get()->GetNext(pos))
        {
            unsigned nField = pFields.get()->GetAt(pos);
            if (Unk_ArrayFind<unsigned>(out, nField) != -1)
                continue;
            if (!FUN_1406fbb50(nId, nField))
                continue;
            out.Add(nField);
        }
    }
}

// @0x1406fb3a0
void CFieldMetaTable::GetNpcMapSearchFields(unsigned nId, Unk_FieldIdList& out)
{
    CheckInit();
    Unk_FieldIdListPtr pFields;
    if (m_npcFields.Lookup(nId, pFields))
    {
        for (POSITION pos = pFields.get()->GetHeadPosition(); pos != 0; pFields.get()->GetNext(pos))
        {
            unsigned nField = pFields.get()->GetAt(pos);
            POSITION found = out.Find(nField, 0);
            if (found != 0)
                continue;
            if (!FUN_1406fbb50(nId, nField))
                continue;
            MS2Ptr<CFieldData> field = CFieldData::FindField(nField);
            if (field.IsNull())
                continue;
            if (!field->m_bMapSearch)
                continue;
            out.AddTail(nField);
        }
    }
}

// @0x1406fb520
void CFieldMetaTable::FUN_1406fb520(unsigned nId, Unk_FieldIdList& out)
{
    CheckInit();
    Unk_FieldIdListPtr pFields(0);
    if (m_npcFields.Lookup(nId, pFields))
    {
        for (POSITION pos = pFields.get()->GetHeadPosition(); pos != 0; pFields.get()->GetNext(pos))
        {
            unsigned nField = pFields.get()->GetAt(pos);
            if (!FUN_1406fbb50(nId, nField))
                continue;
            out.AddTail(nField);
        }
    }
}

// @0x1406fb610
void CFieldMetaTable::FUN_1406fb610(unsigned nFieldId, Unk_FieldIdList& out)
{
    Unk_FieldIdListPtr pNpcs(0);
    if (m_fieldNpcs.Lookup(nFieldId, pNpcs))
    {
        for (POSITION pos = pNpcs.get()->GetHeadPosition(); pos != 0; pNpcs.get()->GetNext(pos))
        {
            unsigned nNpc = pNpcs.get()->GetAt(pos);
            if (!FUN_1406fbb50(nNpc, nFieldId))
                continue;
            out.AddTail(nNpc);
        }
    }
}

// @0x1406fb700
int CFieldMetaTable::FindNpcField(unsigned nId, unsigned* pOut)
{
    CheckInit();
    Unk_FieldIdListPtr pFields(0);
    if (m_npcFields.Lookup(nId, pFields))
    {
        for (POSITION pos = pFields.get()->GetHeadPosition(); pos != 0; pFields.get()->GetNext(pos))
        {
            unsigned nField = pFields.get()->GetAt(pos);
            if (!FUN_1406fbb50(nId, nField))
                continue;
            *pOut = nField;
            return 1;
        }
    }
    return 0;
}

// @0x1406fb810
void CFieldMetaTable::FUN_1406fb810(unsigned nFieldId, Unk_FieldIdList& out)
{
    CheckInit();
    FUN_1406fb610(nFieldId, out);
    Unk_FieldIdListPtr pIndoor(0);
    if (m_indoorPortals.Lookup(nFieldId, pIndoor))
    {
        for (POSITION pos = pIndoor.get()->GetHeadPosition(); pos != 0; pIndoor.get()->GetNext(pos))
        {
            unsigned nId = pIndoor.get()->GetAt(pos);
            FUN_1406fb610(nId, out);
        }
    }
}

// @0x1406fb900
void CFieldMetaTable::GetGroupNpcs(unsigned nFieldId, unsigned nGroupId, Unk_FieldIdList& out)
{
    MS2Ptr<CFieldData> field = CFieldData::FindField(nFieldId);
    if (field.IsNull())
        return;
    if (field->IsIndoor())
    {
        GetInstance()->FUN_1406fb610(nGroupId, out);
    }
    else
    {
        Unk_FieldIdList fields(10);
        GetInstance()->FUN_1406fc2f0(nGroupId, fields);
        for (POSITION pos = fields.GetHeadPosition(); pos != 0; fields.GetNext(pos))
        {
            unsigned nId = fields.GetAt(pos);
            GetInstance()->FUN_1406fb610(nId, out);
        }
    }
}

// @0x1406fba40
int CFieldMetaTable::IsNpcInField(unsigned nId, int nField)
{
    CheckInit();
    Unk_FieldIdListPtr pFields;
    if (m_npcFields.Lookup(nId, pFields))
    {
        for (POSITION pos = pFields.get()->GetHeadPosition(); pos != 0; pFields.get()->GetNext(pos))
        {
            int nCandidate = pFields.get()->GetAt(pos);
            if (!FUN_1406fbb50(nId, nCandidate))
                continue;
            if (nField == nCandidate)
                return 1;
        }
    }
    return 0;
}

// @0x1406fbb50
bool CFieldMetaTable::FUN_1406fbb50(unsigned nNpc, unsigned nField)
{
    std::map<NpcFieldKey, Unk_FieldTimeSpan>::iterator it = m_activeTimes.find(std::make_pair(nNpc, nField));
    if (it == m_activeTimes.end())
        return true;
    return it->second.Contains(GetServerTime()) ? true : false;
}

// @0x1406fbc10
int CFieldMetaTable::HasTaxi(unsigned nField)
{
    Unk_FieldTaxi taxi;
    return m_taxi.Lookup(nField, taxi);
}

// @0x1406fbc50
unsigned CFieldMetaTable::GetTaxiHomePrivilege(unsigned nField)
{
    Unk_FieldTaxi taxi;
    if (m_taxi.Lookup(nField, taxi))
        return taxi.m_nHomePrivilege;
    return 0;
}

// @0x1406fbca0
Unk_FieldIdListPtr CFieldMetaTable::GetPortalTargets(unsigned nField)
{
    Unk_FieldIdListPtr pTargets(0);
    return m_portalTargets.Lookup(nField, pTargets) ? Unk_FieldIdListPtr(pTargets) : Unk_FieldIdListPtr(0);
}

// @0x1406fbdf0
void CFieldMetaTable::FUN_1406fbdf0(Unk_FieldIdListPtr pFrom, Unk_FieldIdListPtr pTo)
{
    CheckInit();
    if (pFrom == 0 || pTo == 0)
        return;
    Unk_FieldIdListPtr pMerged(Unk_FieldNewTag(0));
    for (POSITION posFrom = pFrom.get()->GetHeadPosition(); posFrom != 0; pFrom.get()->GetNext(posFrom))
    {
        unsigned nFrom = pFrom.get()->GetAt(posFrom);
        Unk_FieldIdListPtr pIndoor;
        if (m_indoorPortals.Lookup(nFrom, pIndoor))
        {
            if (pIndoor == 0)
                continue;
            for (POSITION posIndoor = pIndoor.get()->GetHeadPosition(); posIndoor != 0; pIndoor.get()->GetNext(posIndoor))
            {
                int nIndoor = pIndoor.get()->GetAt(posIndoor);
                bool bFound = false;
                for (POSITION posTo = pTo.get()->GetHeadPosition(); posTo != 0; pTo.get()->GetNext(posTo))
                {
                    if (pTo.get()->GetAt(posTo) == nIndoor)
                    {
                        bFound = true;
                        break;
                    }
                }
                if (!bFound)
                {
                    pMerged.get()->AddTail(nIndoor);
                    pTo.get()->AddTail(nIndoor);
                }
            }
        }
    }
    if (pMerged.get()->GetCount() > 0)
    {
        FUN_1406fbdf0(const_cast<const Unk_FieldIdListPtr&>(pMerged), const_cast<const Unk_FieldIdListPtr&>(pTo));
    }
}

// @0x1406fc110
int CFieldMetaTable::GetParentField(unsigned nKey, unsigned* pValue)
{
    CheckInit();
    if (m_reverse.Lookup(nKey, *pValue))
        return 1;
    return 0;
}

// @0x1406fc160
int CFieldMetaTable::FUN_1406fc160(unsigned nKey, Unk_FieldIdListPtr& pList)
{
    CheckInit();
    if (m_indoorPortals.Lookup(nKey, pList))
        return 1;
    return 0;
}

// @0x1406fc1b0
void CFieldMetaTable::FUN_1406fc1b0(std::set<unsigned>& seen, unsigned nField)
{
    Unk_FieldIdListPtr pList;
    if (FUN_1406fc160(nField, pList))
    {
        for (POSITION pos = pList.get()->GetHeadPosition(); pos != 0; pList.get()->GetNext(pos))
        {
            unsigned nNext = pList.get()->GetAt(pos);
            if (seen.find(nNext) == seen.end())
            {
                seen.insert(nNext);
                FUN_1406fc1b0(seen, nNext);
            }
        }
    }
}

// @0x1406fc2f0
void CFieldMetaTable::FUN_1406fc2f0(unsigned nField, Unk_FieldIdList& out)
{
    std::set<unsigned> seen;
    seen.insert(nField);
    FUN_1406fc1b0(seen, nField);
    for (std::set<unsigned>::iterator it = seen.begin(); it != seen.end(); it++)
    {
        out.AddTail(*it);
    }
}

// @0x1406fc3c0
Unk_FieldIdListPtr CFieldMetaTable::GetPortalType8Targets(unsigned nField)
{
    CheckInit();
    Unk_FieldIdListPtr pTargets(0);
    m_portalType8.Lookup(nField, pTargets);
    return pTargets;
}

// @0x1406fc450
Unk_FieldIdListMap& CFieldMetaTable::GetPortalType8Map()
{
    CheckInit();
    return m_portalType8;
}

// @0x1406fc480
void CFieldMetaTable::SetSpawnNpcGuarantee(int nFieldId, int nNpcId, const CMsTime& t)
{
    MS2Ptr<CSpawnNpcGuaranteeInfo> info;
    if (!m_guarantee.Lookup(nFieldId, info))
    {
        info.AssignRaw(new CSpawnNpcGuaranteeInfo);
        info->m_nFieldId = nFieldId;
        info->m_nNpcId = nNpcId;
        m_guarantee.SetAt(nFieldId, info);
    }
    info->m_time = t;
}

// @0x1406fc590
void CFieldMetaTable::RemoveSpawnNpcGuarantee(int nFieldId)
{
    MS2Ptr<CSpawnNpcGuaranteeInfo> info;
    if (!m_guarantee.Lookup(nFieldId, info))
        return;
    m_guarantee.RemoveKey(info->m_nFieldId);
}

// @0x1406fc620
int CFieldMetaTable::FUN_1406fc620(int nNpcId, CMsTime& out)
{
    ATL::CAtlArray<CMsTime> times;
    if (FUN_1406fc6d0(nNpcId, times) && !times.IsEmpty())
    {
        out = times[0];
        return 1;
    }
    else
    {
        return 0;
    }
}

// @0x1406fc6d0
int CFieldMetaTable::FUN_1406fc6d0(int nNpcId, ATL::CAtlArray<CMsTime>& out)
{
    for (POSITION pos = m_guarantee.GetHeadPosition(); pos != 0; m_guarantee.GetNext(pos))
    {
        MS2Ptr<CSpawnNpcGuaranteeInfo> info(m_guarantee.GetValueAt(pos));
        if (info->m_nNpcId == nNpcId)
            out.Add(info->m_time);
    }
    if (out.IsEmpty())
        return 0;
    else
        return 1;
}

// @0x1406fc7b0
int CFieldMetaTable::HasPortalTarget(unsigned nField, unsigned nId)
{
    Unk_FieldIdListPtr pTargets(0);
    if (m_portalTargets2.Lookup(nField, pTargets))
        return pTargets->Find(nId, 0) != 0;
    return false;
}


#ifdef MS2_GMS2
// 1 when the feature of the npc is on and the npc belongs to no locale or to ours. No caller in the client.
// @gms 0x1404101b0 ?IsNpcEnabled@CFieldMetaTable@@QEAAHH@Z
int CFieldMetaTable::IsNpcEnabled(int nNpcId)
{
    MS2Ptr<CNpcData> spData = FindNpcData(nNpcId);
    if (!spData)
        return 0;
    if (!TSingleton<CFeatureManager>::GetInstance()->IsFeatureEnabledByName(spData->m_strFeature))
        return 0;
    if (!spData->m_strLocale.IsEmpty() && spData->m_strLocale != TSingleton<CFeatureManager>::GetInstance()->GetLocaleName())
        return 0;
    return 1;
}
#endif  // MS2_GMS2
// @0x1406fc870
int CFieldMetaTable::IsFieldEnabled(unsigned nFieldId)
{
    return CFieldFeatureChecker::IsEnabled(nFieldId);
}

// @0x1406fc8a0
// Parses "yyyy-mm-dd-hh-mm-ss"; false when any part is out of range.
bool CFieldMetaTable::ParseTimeString(CString str, __int64* pTime)
{
    int nYear = 0;
    int nMonth = 0;
    int nDay = 0;
    int nHour = 0;
    int nMinute = 0;
    int nSecond = 0;
#ifndef MS2_GMS2
    sscanf(str, "%d-%d-%d-%d-%d-%d", &nYear, &nMonth, &nDay, &nHour, &nMinute, &nSecond);
#else   // MS2_GMS2
    sscanf_s(str, "%d-%d-%d-%d-%d-%d", &nYear, &nMonth, &nDay, &nHour, &nMinute, &nSecond);
#endif  // !MS2_GMS2
    if (nYear >= 1900 && nMonth >= 1 && nMonth <= 12 && nDay >= 1 && nDay <= 31 && nHour >= 0 && nHour <= 23 &&
        nMinute >= 0 && nMinute <= 59 && nSecond >= 0 && nSecond <= 59)
    {
        *pTime = MakeTime(nYear, nMonth, nDay, nHour, nMinute, nSecond);
        return true;
    }
    return false;
}

// @0x1406ff040
CSpawnNpcGuaranteeInfo::CSpawnNpcGuaranteeInfo() : m_nFieldId(0), m_nNpcId(0)
{
}

#ifndef MS2_GMS2
// @0x1406ffb80
void CFieldFeatureChecker::CheckInit()
{
    if (!s_bInit)
    {
        CString msg;
        msg.Format("%s is not initialized", (const char*)ToCString(typeid(CFieldFeatureChecker).name(), 0));
        MessageBoxA(0, msg, "Error", 0);
    }
}
#endif  // !MS2_GMS2

#ifndef MS2_GMS2
// @0x1406ffc30
void CFieldMetaTable::CheckInit()
{
    if (!s_bInit)
    {
        CString msg;
        msg.Format("%s is not initialized", (const char*)ToCString(typeid(CFieldMetaTable).name(), 0));
        MessageBoxA(0, msg, "Error", 0);
    }
}
#endif  // !MS2_GMS2

// @0x140703180
void CFieldFeatureChecker::SetInit(bool b)
{
    s_bInit = b;
}

// @0x140703190
void CFieldMetaTable::SetInit(bool b)
{
    s_bInit = b;
}
