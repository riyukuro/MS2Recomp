// featuremanager.h - CFeatureTable / CFeatureManager (commonfiles\featuremanager.cpp, RTTI .?AVCFeatureTable@@ and
// .?AVCFeatureManager@@). Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). The member names are invented where
// the exe has none (the functions keep their FUN_ names).
//
// CFeatureTable is the built-in table of the 279 feature names and their numeric ids (a singleton created by the
// CFeatureManager ctor). CFeatureManager reads feature_setting.xml (the level of this server/locale) and feature.xml
// (name -> the level a feature switches on) and answers "is this feature on" queries.
#pragma once

#include <atlcoll.h>
#include <atlstr.h>
#include <typeinfo>
#include "ms2/ms2layout.h"
#include "ms2/commonfiles/os.h"
#include "ms2/placeholder/cvaliddata.h"

class TiXmlElement;                        // game TinyXML element

CString ToCString(const char* psz, int nCodePage);          // narrows a string (the RTTI name in CheckInit)

// The feature id (the 279 ids of CFeatureTable::Init). The maps below store it as an enum: the exe's SetAt/Lookup glue
// takes the keys and values by reference. The member names of the ids are not recovered.
enum Unk_FeatureId : int { Unk_FeatureNone = 0 };

class CFeatureTable;
class CFeatureManager;

// 0x50 bytes: TSingleton +0 (vftable 0x142d3ebd0), the name -> id map +8.
class CFeatureTable : public TSingleton<CFeatureTable>
{
public:
    CFeatureTable();                        // 0x14036eef0

    bool Init();                            // 0x1403687f0 fills the name -> id map, false when the count is not 279
    void Clear();                   // empties the map with RemoveAll (never called)
    static CFeatureTable* GetOrCreateInstance();  // the instance (created when missing)
    static void DestroyInstance();            // deletes the instance

    typedef ATL::CAtlMap<CStringW, Unk_FeatureId, ATL::CStringElementTraits<CStringW> > NameMap;
    NameMap m_map;                          // +0x08
};
MS2_CHECK_SIZE(CFeatureTable, 0x50);
MS2_CHECK_OFFSET(CFeatureTable, m_map, 0x08);

// 0x100 bytes: TSingleton +0, CValidData +8, the data below from +0x10.
class CFeatureManager : public TSingleton<CFeatureManager>, public CValidData<CFeatureManager>
{
public:
    CFeatureManager();                      // 0x14036ca70
    virtual ~CFeatureManager();             // 0x14036cbf0

    bool Init();                                       // loads the feature files; false when missing
    bool IsInitialized();                                       // the manager is initialised
    bool LoadFeatureSetting();                                       // feature_setting.xml: the level of this locale
    bool LoadFeature();                                       // feature.xml: feature name -> level
    bool BuildIdNameMap();                                       // builds the id -> name map
    bool IsFeatureEnabledByName(const CStringW& strName);                // the named feature is switched on
    bool IsFeatureEnabled(int nFeature);                           // the feature is switched on
    bool FUN_14036d650();                                       // red merat in use
    bool IsRedMeratFeatureEnabled(int nFeature);
    bool FUN_14036d6d0();
    bool FUN_14036d710(int nFeature);
    bool IsLocaleInList(const CStringW& strList);                // one of a ","-separated list of locales matches
    int GetLevel();                                        // the server number of the window title
    CString GetLocaleName();                                    // the server name of the window title
    CStringW GetLocaleNameW();                                   // the same as a wide string
    int GetFeatureIdByName(const CStringW& strName);                 // the level of a feature name

#ifdef MS2_GMS2
    bool SetFeatureEnabled(CStringW strName, bool bOn);                // switches a named feature; false: no such feature
#endif  // MS2_GMS2
    CStringW GetFeatureNameById(int nFeature);                       // the name of a feature id
    int GetLevelCap();                                        // the level cap of this server
    int FUN_14036dc20();
    int FUN_14036dc40();
    unsigned short FUN_14036dc60();
    unsigned short GetLevelCapClamped();                             // the level cap as the smaller of two limits
    int FUN_14036de00();
    CStringW SelectHigherLevelFeatureName(const CStringW& strA, const CStringW& strB);     // the one with the higher feature level
    CStringW FUN_14036dfa0(const CStringW& strA, const CStringW& strB);     // the one matching this locale
    TiXmlElement* SelectFeatureElement(TiXmlElement* pA, TiXmlElement* pB);    // the winner of two <feature> rows
    bool IsRegionKR();                                       // locale KR
    bool IsRegionCN();                                       // locale CN
    bool IsRegionNA();                                       // locale NA
    bool IsRegionJP();                                       // locale JP

    static CString GetServerTypeName();                             // the server type name ("Live" by default)
    static void SetServerTypeName(CString strType);                 // sets the server type name and its id
    static int GetServerType();                                 // the server type id
    static bool IsTestServerType();                                // the server type is 1, 2 or 3
    static int GetFeatureIdByNameStatic(const CStringW& strName);          // the level of a feature name (1 without a manager)

    // @0x14036f450
#ifndef MS2_GMS2
    static void CheckInit()
    {
        if (!s_bInit)
        {
            CStringA msg;
            msg.Format("%s is not initialized", (const char*)ToCString(typeid(CFeatureManager).name(), 0));
            MessageBoxA(0, msg, "Error", 0);
        }
    }
#else   // MS2_GMS2
    static void CheckInit() {}   // the not-initialized message box is not in this image
#endif  // !MS2_GMS2
    // @0x140372400
    static void SetInit(bool bInit) { s_bInit = bInit; }
    // @0x140370600
    static bool GetInit() { return s_bInit; }

    static bool s_bInit;                                        // DAT_143aaeb38
    static CString s_strServerType;                             // DAT_143aaeb28 ("Live")
    static int s_nServerType;                                   // DAT_143aaeb20

    int m_nLevel;                                               // +0x10 the level of this locale (feature_setting.xml)
    CString m_str18;                                            // +0x18
    CString m_strLocale;                                        // +0x20 the server type name, lower case
#ifndef MS2_GMS2
    ATL::CAtlMap<Unk_FeatureId, int> m_idLevels;                          // +0x28 feature id -> level
    ATL::CAtlMap<CStringW, int, ATL::CStringElementTraitsI<CStringW> > m_nameLevels;   // +0x70 feature name -> level
    ATL::CAtlMap<Unk_FeatureId, CStringW> m_idNames;                      // +0xb8 feature id -> name
#else   // MS2_GMS2
    ATL::CAtlMap<Unk_FeatureId, bool> m_idOn;                             // +0x28 feature id -> switched on
    ATL::CAtlMap<CStringW, bool, ATL::CStringElementTraitsI<CStringW> > m_nameOn;      // +0x70 feature name -> switched on
    ATL::CAtlMap<Unk_FeatureId, int> m_idLevels;                          // +0xb8 feature id -> level
    ATL::CAtlMap<CStringW, int, ATL::CStringElementTraitsI<CStringW> > m_nameLevels;   // +0x100 feature name -> level
    ATL::CAtlMap<Unk_FeatureId, CStringW> m_idNames;                      // +0x148 feature id -> name
#endif  // !MS2_GMS2
};
MS2_CHECK_SIZE(CFeatureManager, 0x100);
MS2_CHECK_OFFSET(CFeatureManager, m_nLevel, 0x10);
MS2_CHECK_OFFSET(CFeatureManager, m_idLevels, 0x28);
MS2_CHECK_OFFSET(CFeatureManager, m_nameLevels, 0x70);
MS2_CHECK_OFFSET(CFeatureManager, m_idNames, 0xb8);

#ifdef MS2_GMS2
MS2_GMS2_CHECK_SIZE(CFeatureManager, 0x190);
MS2_GMS2_CHECK_OFFSET(CFeatureManager, m_idOn, 0x28);
MS2_GMS2_CHECK_OFFSET(CFeatureManager, m_nameOn, 0x70);
MS2_GMS2_CHECK_OFFSET(CFeatureManager, m_idLevels, 0xb8);
MS2_GMS2_CHECK_OFFSET(CFeatureManager, m_nameLevels, 0x100);
MS2_GMS2_CHECK_OFFSET(CFeatureManager, m_idNames, 0x148);
#endif  // MS2_GMS2
