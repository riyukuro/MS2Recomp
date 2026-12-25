// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). CItemMergeOptionTable: Table/itemMergeOptionBase.xml, the value ranges an item merge (option transfer) can roll, and the records the merge dialog receives (CItemMergeOptionProxy).
// MS2-UNIT: commonfiles\itemmergeoptiontable.cpp
// MS2-GUESS-LOOKALIKES
// MS2-RANGE: 0x1405bea40-0x1405caed0 .text$mn
// MS2-RANGE: 0x1400ba410-0x1400ba590 .text$di
// MS2-PIN: ??_7?$TSingleton@VCItemMergeOptionTable@@@@6B@ 0x142d65288
// MS2-PIN: ??_7?$CValidData@VCItemMergeOptionTable@@@@6B@ 0x142d65298
// MS2-PIN: ??_7CItemMergeOptionTable@@6B?$TSingleton@VCItemMergeOptionTable@@@@@ 0x142d652a8
// MS2-PIN: ??_7CItemMergeOptionTable@@6B?$CValidData@VCItemMergeOptionTable@@@@@ 0x142d652b8
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??$FUN_14028dfa0@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@@YA?AV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V01@AEBV01@@Z 0x1405c2690 ; unique
// MS2-PIN: ??0?$CAtlMap@W4MergeSpecialOption@@VCItemMergeOptionVariation@@V?$CElementTraits@W4MergeSpecialOption@@@ATL@@V?$CElementTraits@VCItemMergeOptionVariation@@@4@@ATL@@QEAA@IMMMI@Z 0x1405c3640 ; prop
// MS2-PIN: ??0?$CAtlMap@W4MergeNormalOption@@VCItemMergeOptionVariation@@V?$CElementTraits@W4MergeNormalOption@@@ATL@@V?$CElementTraits@VCItemMergeOptionVariation@@@4@@ATL@@QEAA@IMMMI@Z 0x1405c3730 ; prop
// MS2-PIN: ??0?$MS2Ptr@VCItemMergeOption@@@@QEAA@PEAVCItemMergeOption@@@Z 0x1405c3910 ; unique
// MS2-PIN: ??0?$MS2Ptr@VCItemMergeOptionData@@@@QEAA@H@Z 0x1405c39d0 ; unique
// MS2-PIN: ??0?$MS2Ptr@VCItemMergeOptionData@@@@QEAA@PEAVCItemMergeOptionData@@@Z 0x1405c39f0 ; unique
// MS2-PIN: ??0?$MS2Ptr@VCItemMergeOptionVariation@@@@QEAA@PEAVCItemMergeOptionVariation@@@Z 0x1405c3a60 ; prop
// MS2-PIN: ??0CNode@?$CAtlMap@W4MergeSpecialOption@@VCItemMergeOptionVariation@@V?$CElementTraits@W4MergeSpecialOption@@@ATL@@V?$CElementTraits@VCItemMergeOptionVariation@@@4@@ATL@@QEAA@AEBW4MergeSpecialOption@@I@Z 0x1405c3fe0 ; prop
// MS2-PIN: ??0CNode@?$CAtlMap@W4MergeNormalOption@@VCItemMergeOptionVariation@@V?$CElementTraits@W4MergeNormalOption@@@ATL@@V?$CElementTraits@VCItemMergeOptionVariation@@@4@@ATL@@QEAA@AEBW4MergeNormalOption@@I@Z 0x1405c4020 ; prop
// MS2-PIN: ??0CPair@?$CAtlMap@W4MergeSpecialOption@@VCItemMergeOptionVariation@@V?$CElementTraits@W4MergeSpecialOption@@@ATL@@V?$CElementTraits@VCItemMergeOptionVariation@@@4@@ATL@@IEAA@AEBW4MergeSpecialOption@@@Z 0x1405c4060 ; prop
// MS2-PIN: ??0CPair@?$CAtlMap@W4MergeNormalOption@@VCItemMergeOptionVariation@@V?$CElementTraits@W4MergeNormalOption@@@ATL@@V?$CElementTraits@VCItemMergeOptionVariation@@@4@@ATL@@IEAA@AEBW4MergeNormalOption@@@Z 0x1405c40a0 ; prop
// MS2-PIN: ??1?$CAtlMap@W4MergeSpecialOption@@VCItemMergeOptionVariation@@V?$CElementTraits@W4MergeSpecialOption@@@ATL@@V?$CElementTraits@VCItemMergeOptionVariation@@@4@@ATL@@QEAA@XZ 0x1405c4160 ; prop
// MS2-PIN: ??1?$CAtlMap@W4MergeNormalOption@@VCItemMergeOptionVariation@@V?$CElementTraits@W4MergeNormalOption@@@ATL@@V?$CElementTraits@VCItemMergeOptionVariation@@@4@@ATL@@QEAA@XZ 0x1405c4190 ; prop
// MS2-PIN: ??1?$pair@U?$pair@HH@std@@V?$MS2Ptr@VCItemMergeOptionData@@@@@std@@QEAA@XZ 0x1405c44b0 ; unique
// MS2-PIN: ??1CPair@?$CAtlMap@W4MergeNormalOption@@VCItemMergeOptionVariation@@V?$CElementTraits@W4MergeNormalOption@@@ATL@@V?$CElementTraits@VCItemMergeOptionVariation@@@4@@ATL@@QEAA@XZ 0x1405c4610 ; prop
// MS2-PIN: ??1CPair@?$CAtlMap@W4MergeSpecialOption@@VCItemMergeOptionVariation@@V?$CElementTraits@W4MergeSpecialOption@@@ATL@@V?$CElementTraits@VCItemMergeOptionVariation@@@4@@ATL@@QEAA@XZ 0x1405c45f0 ; prop
// MS2-PIN: ?FindNextNode@?$CAtlMap@W4MergeNormalOption@@VCItemMergeOptionVariation@@V?$CElementTraits@W4MergeNormalOption@@@ATL@@V?$CElementTraits@VCItemMergeOptionVariation@@@4@@ATL@@AEBAPEAVCNode@12@PEAV312@@Z 0x1405c56a0 ; prop
// MS2-PIN: ?FindNextNode@?$CAtlMap@W4MergeSpecialOption@@VCItemMergeOptionVariation@@V?$CElementTraits@W4MergeSpecialOption@@@ATL@@V?$CElementTraits@VCItemMergeOptionVariation@@@4@@ATL@@AEBAPEAVCNode@12@PEAV312@@Z 0x1405c55e0 ; prop
// MS2-PIN: ?GetHash@CNode@?$CAtlMap@W4MergeNormalOption@@VCItemMergeOptionVariation@@V?$CElementTraits@W4MergeNormalOption@@@ATL@@V?$CElementTraits@VCItemMergeOptionVariation@@@4@@ATL@@QEBAIXZ 0x1405c5a50 ; prop
// MS2-PIN: ?GetHash@CNode@?$CAtlMap@W4MergeSpecialOption@@VCItemMergeOptionVariation@@V?$CElementTraits@W4MergeSpecialOption@@@ATL@@V?$CElementTraits@VCItemMergeOptionVariation@@@4@@ATL@@QEBAIXZ 0x1405c5a40 ; prop
// MS2-PIN: ?GetNode@?$CAtlMap@W4MergeNormalOption@@VCItemMergeOptionVariation@@V?$CElementTraits@W4MergeNormalOption@@@ATL@@V?$CElementTraits@VCItemMergeOptionVariation@@@4@@ATL@@AEBAPEAVCNode@12@AEBW4MergeNormalOption@@AEAI1AEAPEAV312@@Z 0x1405c5d20 ; prop
// MS2-PIN: ?GetNode@?$CAtlMap@W4MergeSpecialOption@@VCItemMergeOptionVariation@@V?$CElementTraits@W4MergeSpecialOption@@@ATL@@V?$CElementTraits@VCItemMergeOptionVariation@@@4@@ATL@@AEBAPEAVCNode@12@AEBW4MergeSpecialOption@@AEAI1AEAPEAV312@@Z 0x1405c5c30 ; prop
// MS2-PIN: ?IsNull@?$MS2Ptr@VCItemOption@@@@QEBA_NXZ 0x1405c4720 ; unique
// MS2-PIN: ??A?$CAtlArray@V?$MS2Ptr@VCItemMergeOption@@@@V?$CElementTraits@V?$MS2Ptr@VCItemMergeOption@@@@@ATL@@@ATL@@QEAAAEAV?$MS2Ptr@VCItemMergeOption@@@@_K@Z 0x1405c48d0 ; prop
// MS2-PIN: ??A?$CAtlArray@V?$MS2Ptr@VCItemMergeOptionVariation@@@@V?$CElementTraits@V?$MS2Ptr@VCItemMergeOptionVariation@@@@@ATL@@@ATL@@QEAAAEAV?$MS2Ptr@VCItemMergeOptionVariation@@@@_K@Z 0x1405c4910 ; unique
// MS2-PIN: ?get@?$MS2Ptr@VBaseOption@@@@QEBAPEAVBaseOption@@XZ 0x1405c4950 ; prop
// MS2-PIN: ??C?$MS2Ptr@VCItemMergeOptionData@@@@QEBAPEAVCItemMergeOptionData@@XZ 0x1405c4970 ; unique
// MS2-PIN: ??_GCNode@?$CAtlMap@W4MergeSpecialOption@@VCItemMergeOptionVariation@@V?$CElementTraits@W4MergeSpecialOption@@@ATL@@V?$CElementTraits@VCItemMergeOptionVariation@@@4@@ATL@@QEAAPEAXI@Z 0x1405c5110 ; prop
// MS2-PIN: ??_GCNode@?$CAtlMap@W4MergeNormalOption@@VCItemMergeOptionVariation@@V?$CElementTraits@W4MergeNormalOption@@@ATL@@V?$CElementTraits@VCItemMergeOptionVariation@@@4@@ATL@@QEAAPEAXI@Z 0x1405c5150 ; prop
// MS2-PIN: ?Add@?$CAtlArray@V?$MS2Ptr@VCItemMergeOption@@@@V?$CElementTraits@V?$MS2Ptr@VCItemMergeOption@@@@@ATL@@@ATL@@QEAA_KAEBV?$MS2Ptr@VCItemMergeOption@@@@@Z 0x1405c5190 ; prop
// MS2-PIN: ?Add@?$CAtlArray@V?$MS2Ptr@VCItemMergeOptionVariation@@@@V?$CElementTraits@V?$MS2Ptr@VCItemMergeOptionVariation@@@@@ATL@@@ATL@@QEAA_KAEBV?$MS2Ptr@VCItemMergeOptionVariation@@@@@Z 0x1405c5240 ; prop
// MS2-PIN: ?CreateNode@?$CAtlMap@W4MergeSpecialOption@@VCItemMergeOptionVariation@@V?$CElementTraits@W4MergeSpecialOption@@@ATL@@V?$CElementTraits@VCItemMergeOptionVariation@@@4@@ATL@@AEAAPEAVCNode@12@AEBW4MergeSpecialOption@@II@Z 0x1405c5460 ; prop
// MS2-PIN: ?CreateNode@?$CAtlMap@W4MergeNormalOption@@VCItemMergeOptionVariation@@V?$CElementTraits@W4MergeNormalOption@@@ATL@@V?$CElementTraits@VCItemMergeOptionVariation@@@4@@ATL@@AEAAPEAVCNode@12@AEBW4MergeNormalOption@@II@Z 0x1405c54e0 ; prop
// MS2-PIN: ?DisableAutoRehash@?$CAtlMap@W4MergeSpecialOption@@VCItemMergeOptionVariation@@V?$CElementTraits@W4MergeSpecialOption@@@ATL@@V?$CElementTraits@VCItemMergeOptionVariation@@@4@@ATL@@QEAAXXZ 0x1405c5560 ; unique
// MS2-PIN: ?DisableAutoRehash@?$CAtlMap@W4MergeNormalOption@@VCItemMergeOptionVariation@@V?$CElementTraits@W4MergeNormalOption@@@ATL@@V?$CElementTraits@VCItemMergeOptionVariation@@@4@@ATL@@QEAAXXZ 0x1405c5580 ; unique
// MS2-PIN: ?EnableAutoRehash@?$CAtlMap@W4MergeSpecialOption@@VCItemMergeOptionVariation@@V?$CElementTraits@W4MergeSpecialOption@@@ATL@@V?$CElementTraits@VCItemMergeOptionVariation@@@4@@ATL@@QEAAXXZ 0x1405c55a0 ; unique
// MS2-PIN: ?EnableAutoRehash@?$CAtlMap@W4MergeNormalOption@@VCItemMergeOptionVariation@@V?$CElementTraits@W4MergeNormalOption@@@ATL@@V?$CElementTraits@VCItemMergeOptionVariation@@@4@@ATL@@QEAAXXZ 0x1405c55c0 ; unique
// MS2-PIN: ?FreeNode@?$CAtlMap@W4MergeSpecialOption@@VCItemMergeOptionVariation@@V?$CElementTraits@W4MergeSpecialOption@@@ATL@@V?$CElementTraits@VCItemMergeOptionVariation@@@4@@ATL@@AEAAXPEAVCNode@12@@Z 0x1405c5760 ; unique
// MS2-PIN: ?FreeNode@?$CAtlMap@W4MergeNormalOption@@VCItemMergeOptionVariation@@V?$CElementTraits@W4MergeNormalOption@@@ATL@@V?$CElementTraits@VCItemMergeOptionVariation@@@4@@ATL@@AEAAXPEAVCNode@12@@Z 0x1405c5860 ; unique
// MS2-PIN: ?FreePlexes@?$CAtlMap@W4MergeSpecialOption@@VCItemMergeOptionVariation@@V?$CElementTraits@W4MergeSpecialOption@@@ATL@@V?$CElementTraits@VCItemMergeOptionVariation@@@4@@ATL@@AEAAXXZ 0x1405c5960 ; unique
// MS2-PIN: ?FreePlexes@?$CAtlMap@W4MergeNormalOption@@VCItemMergeOptionVariation@@V?$CElementTraits@W4MergeNormalOption@@@ATL@@V?$CElementTraits@VCItemMergeOptionVariation@@@4@@ATL@@AEAAXXZ 0x1405c59b0 ; unique
// MS2-PIN: ?GrowBuffer@?$CAtlArray@V?$MS2Ptr@VCItemMergeOption@@@@V?$CElementTraits@V?$MS2Ptr@VCItemMergeOption@@@@@ATL@@@ATL@@AEAA_N_K@Z 0x1405c6040 ; prop
// MS2-PIN: ?GrowBuffer@?$CAtlArray@V?$MS2Ptr@VCItemMergeOptionVariation@@@@V?$CElementTraits@V?$MS2Ptr@VCItemMergeOptionVariation@@@@@ATL@@@ATL@@AEAA_N_K@Z 0x1405c61e0 ; prop
// MS2-PIN: ?InitHashTable@?$CAtlMap@W4MergeSpecialOption@@VCItemMergeOptionVariation@@V?$CElementTraits@W4MergeSpecialOption@@@ATL@@V?$CElementTraits@VCItemMergeOptionVariation@@@4@@ATL@@QEAA_NI_N@Z 0x1405c63b0 ; unique
// MS2-PIN: ?InitHashTable@?$CAtlMap@W4MergeNormalOption@@VCItemMergeOptionVariation@@V?$CElementTraits@W4MergeNormalOption@@@ATL@@V?$CElementTraits@VCItemMergeOptionVariation@@@4@@ATL@@QEAA_NI_N@Z 0x1405c64d0 ; unique
// MS2-PIN: ?IsLocked@?$CAtlMap@W4MergeSpecialOption@@VCItemMergeOptionVariation@@V?$CElementTraits@W4MergeSpecialOption@@@ATL@@V?$CElementTraits@VCItemMergeOptionVariation@@@4@@ATL@@AEBA_NXZ 0x1405c6650 ; unique
// MS2-PIN: ?IsLocked@?$CAtlMap@W4MergeNormalOption@@VCItemMergeOptionVariation@@V?$CElementTraits@W4MergeNormalOption@@@ATL@@V?$CElementTraits@VCItemMergeOptionVariation@@@4@@ATL@@AEBA_NXZ 0x1405c6680 ; unique
// MS2-PIN: ?NewNode@?$CAtlMap@W4MergeSpecialOption@@VCItemMergeOptionVariation@@V?$CElementTraits@W4MergeSpecialOption@@@ATL@@V?$CElementTraits@VCItemMergeOptionVariation@@@4@@ATL@@AEAAPEAVCNode@12@AEBW4MergeSpecialOption@@II@Z 0x1405c66b0 ; prop
// MS2-PIN: ?NewNode@?$CAtlMap@W4MergeNormalOption@@VCItemMergeOptionVariation@@V?$CElementTraits@W4MergeNormalOption@@@ATL@@V?$CElementTraits@VCItemMergeOptionVariation@@@4@@ATL@@AEAAPEAVCNode@12@AEBW4MergeNormalOption@@II@Z 0x1405c68c0 ; prop
// MS2-PIN: ?PickSize@?$CAtlMap@W4MergeSpecialOption@@VCItemMergeOptionVariation@@V?$CElementTraits@W4MergeSpecialOption@@@ATL@@V?$CElementTraits@VCItemMergeOptionVariation@@@4@@ATL@@AEBAI_K@Z 0x1405c6ad0 ; unique
// MS2-PIN: ?PickSize@?$CAtlMap@W4MergeNormalOption@@VCItemMergeOptionVariation@@V?$CElementTraits@W4MergeNormalOption@@@ATL@@V?$CElementTraits@VCItemMergeOptionVariation@@@4@@ATL@@AEBAI_K@Z 0x1405c6bc0 ; unique
// MS2-PIN: ?Rehash@?$CAtlMap@W4MergeSpecialOption@@VCItemMergeOptionVariation@@V?$CElementTraits@W4MergeSpecialOption@@@ATL@@V?$CElementTraits@VCItemMergeOptionVariation@@@4@@ATL@@QEAAXI@Z 0x1405c6cb0 ; unique
// MS2-PIN: ?Rehash@?$CAtlMap@W4MergeNormalOption@@VCItemMergeOptionVariation@@V?$CElementTraits@W4MergeNormalOption@@@ATL@@V?$CElementTraits@VCItemMergeOptionVariation@@@4@@ATL@@QEAAXI@Z 0x1405c6ee0 ; unique
// MS2-PIN: ?RemoveAtPos@?$CAtlMap@W4MergeSpecialOption@@VCItemMergeOptionVariation@@V?$CElementTraits@W4MergeSpecialOption@@@ATL@@V?$CElementTraits@VCItemMergeOptionVariation@@@4@@ATL@@QEAAXPEAU__POSITION@@@Z 0x1405c73b0 ; prop
// MS2-PIN: ?RemoveAtPos@?$CAtlMap@W4MergeNormalOption@@VCItemMergeOptionVariation@@V?$CElementTraits@W4MergeNormalOption@@@ATL@@V?$CElementTraits@VCItemMergeOptionVariation@@@4@@ATL@@QEAAXPEAU__POSITION@@@Z 0x1405c74a0 ; prop
// MS2-PIN: ?RemoveNode@?$CAtlMap@W4MergeSpecialOption@@VCItemMergeOptionVariation@@V?$CElementTraits@W4MergeSpecialOption@@@ATL@@V?$CElementTraits@VCItemMergeOptionVariation@@@4@@ATL@@AEAAXPEAVCNode@12@0@Z 0x1405c7590 ; prop
// MS2-PIN: ?RemoveNode@?$CAtlMap@W4MergeNormalOption@@VCItemMergeOptionVariation@@V?$CElementTraits@W4MergeNormalOption@@@ATL@@V?$CElementTraits@VCItemMergeOptionVariation@@@4@@ATL@@AEAAXPEAVCNode@12@0@Z 0x1405c7650 ; prop
// MS2-PIN: ?SetAt@?$CAtlMap@W4MergeSpecialOption@@VCItemMergeOptionVariation@@V?$CElementTraits@W4MergeSpecialOption@@@ATL@@V?$CElementTraits@VCItemMergeOptionVariation@@@4@@ATL@@QEAAPEAU__POSITION@@AEBW4MergeSpecialOption@@AEBVCItemMergeOptionVariation@@@Z 0x1405c7710 ; prop
// MS2-PIN: ?SetAt@?$CAtlMap@W4MergeNormalOption@@VCItemMergeOptionVariation@@V?$CElementTraits@W4MergeNormalOption@@@ATL@@V?$CElementTraits@VCItemMergeOptionVariation@@@4@@ATL@@QEAAPEAU__POSITION@@AEBW4MergeNormalOption@@AEBVCItemMergeOptionVariation@@@Z 0x1405c77c0 ; prop
// MS2-PINS-END tplpin
// MS2-PIN: ??$?0AEAHH$0A@@?$pair@HH@std@@QEAA@AEAH$$QEAH@Z 0x1405c20a0 ; make_pair(lvalue, rvalue): forward<int&> then forward<int>
// MS2-PIN: ??$?0HAEAH$0A@@?$pair@HH@std@@QEAA@$$QEAHAEAH@Z 0x1405c2230 ; make_pair(rvalue, lvalue)
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\commonfiles\\itemmergeoptiontable.cpp"
#include "ms2/placeholder/ms2stdafx.h"

#ifdef MS2_GMS2
#include <atlcoll.h>
// MS2_GMS2_LIB noinline ATL::CAtlArray<int>::GrowBuffer
#endif  // MS2_GMS2
#include "ms2/placeholder/citemmergeoptiontable.h"
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/cstringtable.h"
#include "ms2/placeholder/tixmldocument.h"
#include "ms2/placeholder/wcformat.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/commonfiles/item.h"
#include "ms2/commonfiles/itemoption.h"

#ifdef MS2_GMS2
#include "ms2/commonfiles/itemoptiondata_gms2.h"
#endif  // MS2_GMS2
#include "ms2/commonfiles/logstring.h"
#include "ms2/commonfiles/stream.h"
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
int XmlGetAttr(class TiXmlElement*, char const*, int&);   // C3: was FUN_1408731e0
int XmlGetAttr(class TiXmlElement*, char const*, unsigned int&);   // C3: was FUN_140873220
int XmlGetAttr(class TiXmlElement*, char const*, CStringA&);   // C3: was FUN_1408733e0

#ifndef MS2_HOOK_DLL   // Sort names of the item lists (header statics of this unit).
static const CString s_mergeSortNames[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static const CString s_mergeShopSortNames[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
#endif

class CLogString* GetLogString();   // Unrecovered helpers (the xml loader helpers the other table units use).
template <class T> void Unk_AchieveLog(class CLogString*, int, int, const wchar_t*, const T&);
CString GetXmlPath(const CString& strDir, const CString& strFile);   // Table/<file>
CString ToCString(const char* psz, int n);
void FUN_14028faa0(struct Unk_XmlElement*, char const*, char const*, std::vector<struct Unk_XmlElement*>&);   // C3: retyped to the commonutil def
extern MS2Ptr<CItemData> FUN_14053f870(int);
int FindStatByName(const CString& strName);         // normal option id by name (-1: none)
enum SAType { SAType_None = 0 }; SAType GetSATypeByName(const CString& strName);          // special option id by name (0: none)
int GetStatValueType(int nNormal);
int FUN_14081dd50(int nSpecial);
class Unk_CommonLog;
template <class A, class B> void Unk_BurningLevelupLog(class Unk_CommonLog*, int, int, const wchar_t*, const A&, const B&);   // C3: was FUN_1403d7960

// Two-argument log call with the packed category (template instance 0x1405c2380).
// @0x1405c2380
template <class T, class U>
inline void Unk_MergeLog(CLogString* log, unsigned __int64 a, unsigned __int64 b, int category,
                         const wchar_t* format, const T& first, const U& second)
{
    const fmt::internal::ArgArray<2>::Type args = {fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(first),
                                                   fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(second)};
    log->LogWarning(a, b, category, format, fmt::ArgList(fmt::internal::make_type(first, second), args));
}

class Unk_FeatureSet;   // Option text helpers of the item tooltip (string table lookups and highlight).
void* FUN_14025e7c0();   // C3: was FUN_14025e7c0
class CInputKeyHandler   // C3: member view for the former free stand-ins
{
public:
    bool IsDebugMode();
};
CStringW FUN_140631600(int nStat, BaseOption* pOption);                  // the text of a normal stat option
CStringW FUN_140631830(int, int, CItemData *);  // C3: the definition's signature
template <class A> CStringW FormatStringId(int nId, const A& a);             // the highlighted text
bool FormatRandomOptionValue(CStringW& strOut, MS2Ptr<CItem> spItem, int nStat, int nGroup, MS2Ptr<BaseOption> spOption, const CStringW& strText);
bool FormatRandomSpecialOptionValue(CStringW& strOut, MS2Ptr<CItem> spItem, int nStat, int nGroup, MS2Ptr<BaseOption> spOption, const CStringW& strText);
template <class T> int Unk_ArrayFind(const ATL::CAtlArray<T>& rArray, const T& rValue);   // index of the value, -1 if absent (0x140408410)
bool IsRangeSet(const Unk_MergeRange* pRange);
class Unk_GameEventIntRange   // C3: member view for the former free stand-ins
{
public:
    bool IsInRange(int);
};
#ifndef MS2_HOOK_DLL   // the hook DLL binds the exe's flag (symbols.tsv); a local copy stays false -> "is not initialized" box
bool CItemMergeOptionTable::s_bInit;
#endif
template <class T> MergePoolRecord<T>::MergePoolRecord() : m_nTotal(0)   // The weighted pools (ctors 0x1405c3840 / 0x1405c3870, dtors 0x1405c41e0 / 0x1405c4200).
{
}
template <class T> MergePoolRecord<T>::~MergePoolRecord()
{
}
template struct MergePoolRecord<CItemMergeOption>;
template struct MergePoolRecord<CItemMergeOptionVariation>;
#ifndef MS2_GMS2
// @0x1405c4670
CItemMergeOptionVariation& CItemMergeOptionVariation::operator=(const CItemMergeOptionVariation& o)
{
    CPtred::operator=(o);
    m_range = o.m_range;
    m_nIndex = o.m_nIndex;
    return *this;
}
#endif  // !MS2_GMS2

// @0x1405c6380
void Unk_MergeRange::Set(int nMin, int nMax)
{
    m_nMin = nMin;
    m_nMax = nMax;
}

#ifndef MS2_GMS2
// @0x1405bea40
CItemMergeOptionVariation::CItemMergeOptionVariation() : m_nIndex(0)
{
}

// @0x1405beaa0
int CItemMergeOptionVariation::FUN_1405beaa0()
{
    return m_range.m_nMax - m_range.m_nMin + 1;
}

// @0x1405beac0
int CItemMergeOptionVariation::GetMin()
{
    return m_range.m_nMin;
}

// @0x1405beae0
int CItemMergeOptionVariation::GetMax()
{
    return m_range.m_nMax;
}

// @0x1405beb00
float CItemMergeOptionVariation::GetMinFloat()
{
    return (float)m_range.m_nMin / 1000.0f;
}

// @0x1405beb20
float CItemMergeOptionVariation::GetMaxFloat()
{
    return (float)m_range.m_nMax / 1000.0f;
}
#endif  // !MS2_GMS2

// @0x1405beb40
CItemMergeOptionProxy::CItemMergeOptionProxy() : m_nMeso /*GMS2 m_nStep(0), m_nMeso*/(0)
{
}


#ifdef MS2_GMS2
// @gms 0x140373a60 ??0CItemMergeOptionProxy@@QEAA@H@Z
CItemMergeOptionProxy::CItemMergeOptionProxy(int nStep) : m_nStep(nStep), m_nMeso(0)
{
}
#endif  // MS2_GMS2
// @0x1405bec30
void CItemMergeOptionProxy::Write(COutputStream& stream)
{
    stream.WriteInt64(m_nMeso);

#ifdef MS2_GMS2
    stream.WriteInt32(m_nStep);
#endif  // MS2_GMS2
    m_ingredients.Write(stream);
    stream.WriteInt32((unsigned)m_values.GetCount());
    for (size_t i = 0; i < m_values.GetCount(); i++)
        stream.WriteInt32(m_values[i]);
    stream.WriteInt32((unsigned)m_normal.GetCount());
    for (POSITION pos = m_normal.GetStartPosition(); pos != 0; m_normal.GetNext(pos))
    {
        MergeNormalOption key = m_normal.GetKeyAt(pos);
        CItemMergeOptionVariation* pRange = &m_normal.GetValueAt(pos);
        stream.WriteInt16((unsigned short)key);
        stream.WriteInt32(pRange->m_range.m_nMin /*GMS2 m_range.m_min*/);
        stream.WriteInt32(pRange->m_range.m_nMax /*GMS2 m_range.m_max*/);

#ifdef MS2_GMS2
        stream.WriteFloat(pRange->m_rate.m_min);
        stream.WriteFloat(pRange->m_rate.m_max);
#endif  // MS2_GMS2
    }
    stream.WriteInt32((unsigned)m_special.GetCount());
    for (POSITION pos = m_special.GetStartPosition(); pos != 0; m_special.GetNext(pos))
    {
        MergeSpecialOption key = m_special.GetKeyAt(pos);
        CItemMergeOptionVariation* pRange = &m_special.GetValueAt(pos);
        stream.WriteInt16((unsigned short)key);
        stream.WriteInt32(pRange->m_range.m_nMin /*GMS2 m_range.m_min*/);
        stream.WriteInt32(pRange->m_range.m_nMax /*GMS2 m_range.m_max*/);

#ifdef MS2_GMS2
        stream.WriteFloat(pRange->m_rate.m_min);
        stream.WriteFloat(pRange->m_rate.m_max);
#endif  // MS2_GMS2
    }
}

// @0x1405bef60
void CItemMergeOptionProxy::Read(CInPacket& packet)
{
    m_nMeso = packet.ReadInt64();

#ifdef MS2_GMS2
    m_nStep = packet.ReadInt32();
#endif  // MS2_GMS2
    m_ingredients.Read(packet);
    unsigned __int64 /*GMS2 int*/ nCount = (unsigned)packet.ReadInt32();
    for (unsigned __int64 i = 0; i < nCount; i++)
    {
        int nValue = packet.ReadInt32();
        m_values.Add(nValue);
    }
    nCount = (unsigned)packet.ReadInt32();
    for (unsigned __int64 i = 0; i < nCount; i++)
    {
        CItemMergeOptionVariation range;
        MergeNormalOption key = (MergeNormalOption)(unsigned short)packet.ReadInt16();
        range.m_range.m_nMin /*GMS2 range.m_range.m_min*/ = packet.ReadInt32 /*GMS2 (unsigned)packet.ReadInt32*/();
        range.m_range.m_nMax /*GMS2 range.m_range.m_max*/ = packet.ReadInt32 /*GMS2 (unsigned)packet.ReadInt32*/();

#ifdef MS2_GMS2
        range.m_rate.m_min = packet.ReadFloat();
        range.m_rate.m_max = packet.ReadFloat();
#endif  // MS2_GMS2
        m_normal.SetAt(key, range);
    }
    nCount = (unsigned)packet.ReadInt32();
    for (unsigned __int64 i = 0; i < nCount; i++)
    {
        CItemMergeOptionVariation range;
        MergeSpecialOption key = (MergeSpecialOption)(unsigned short)packet.ReadInt16();
        range.m_range.m_nMin /*GMS2 range.m_range.m_min*/ = packet.ReadInt32 /*GMS2 (unsigned)packet.ReadInt32*/();
        range.m_range.m_nMax /*GMS2 range.m_range.m_max*/ = packet.ReadInt32 /*GMS2 (unsigned)packet.ReadInt32*/();

#ifdef MS2_GMS2
        range.m_rate.m_min = packet.ReadFloat();
        range.m_rate.m_max = packet.ReadFloat();
#endif  // MS2_GMS2
        m_special.SetAt(key, range);
    }
}

#ifndef MS2_GMS2
// @0x1405bf2e0
CItemMergeOption::CItemMergeOption() : m_nNormal(-1), m_nSpecial(0)
{
}

// @0x1405bf380
CItemMergeOptionData::CItemMergeOptionData() : m_nId(0), m_nProbVer(1)
{
}

#endif  // !MS2_GMS2
// @0x1405bf410
CItemMergeOptionData::~CItemMergeOptionData()
{
}

#ifndef MS2_GMS2
// @0x1405bf470
// The <slot> element: its options and, per option, the steps idx0_max..idx9_max the value range is cut into.
bool CItemMergeOptionData::Load(TiXmlElement* pSlot)
{
    XmlGetAttr((class TiXmlElement*)(pSlot), "probVer", reinterpret_cast<unsigned int&>((unsigned&)m_nProbVer));
    XmlGetAttr((class TiXmlElement*)(pSlot), "part", reinterpret_cast<int&>(m_nId));
    XmlTokenList(pSlot, "partLimit", m_aPartLimit);
    for (TiXmlElement* pElem = ((class TiXmlElement*)((class Unk_XmlNode*)(pSlot))->FirstChild("option")); pElem != 0; pElem = ((class TiXmlElement*)((class Unk_XmlNode*)(pElem))->NextSibling("option")))
    {
        CString strName;
        unsigned nPrev = 0;
        int nCategory = 0;
        MS2Ptr<CItemMergeOption> spOption(new CItemMergeOption);
        XmlGetAttr((class TiXmlElement*)(pElem), "optionName", strName);
        XmlGetAttr((class TiXmlElement*)(pElem), "min", reinterpret_cast<unsigned int&>(nPrev));
        int nNormal = FindStatByName(strName);
        if (nNormal != -1)
        {
            spOption->m_nNormal = nNormal;
            nCategory = GetStatValueType(nNormal);
        }
        else
        {
            int nSpecial = GetSATypeByName(strName);
            spOption->m_nSpecial = nSpecial;
            nCategory = FUN_14081dd50(nSpecial);
        }
        if (spOption->m_nNormal == -1 && spOption->m_nSpecial == 0)
            return false;
        ATL::CAtlArray<MS2Ptr<CItemMergeOptionVariation> > aSteps;
        for (unsigned __int64 i = 0; i < 10; i++)
        {
            MS2Ptr<CItemMergeOptionVariation> spStep(new CItemMergeOptionVariation);
            spStep->m_nIndex = (int)i;
            unsigned nMax = 0;
            XmlGetAttr((class TiXmlElement*)(pElem), StringFormat<unsigned __int64>("idx{0}_max", i), reinterpret_cast<unsigned int&>(nMax));
            if (nMax == 0)
                break;
            if (nPrev >= nMax)
            {
                (void)((!!(0)) || (_wassert(L"0", L"e:\\build\\kr\\22_04\\ms2code\\commonfiles\\itemmergeoptiontable.cpp", 0xcf), 0));
                Unk_BurningLevelupLog<unsigned, unsigned>(reinterpret_cast<Unk_CommonLog*>(GetLogString()), 1, 0x13, L"ItemMergeError {0} {1}", nPrev, nMax);
            }
            spStep->m_range.Set(nPrev + 1, nMax);
            aSteps.Add(spStep);
            nPrev = nMax;
        }
        if (aSteps.GetCount() > 0)
        {
            spOption->m_kFirst.m_range.m_nMin = aSteps[0]->m_range.m_nMin;
            spOption->m_kFirst.m_range.m_nMax = aSteps[aSteps.GetCount() - 1]->m_range.m_nMax;
            size_t nPick = 0;
            switch (aSteps.GetCount())
            {
            case 1:
            case 2:
            case 3:
            case 4:
                nPick = aSteps.GetCount() - 1;
                break;
            case 5:
            case 6:
                nPick = aSteps.GetCount() - 2;
                break;
            case 7:
            case 8:
                nPick = aSteps.GetCount() - 3;
                break;
            case 9:
                nPick = aSteps.GetCount() - 4;
                break;
            case 10:
                nPick = aSteps.GetCount() - 5;
            }
            spOption->m_kSecond.m_range.m_nMin = aSteps[nPick]->m_range.m_nMin;
            spOption->m_kSecond.m_range.m_nMax = aSteps[aSteps.GetCount() - 1]->m_range.m_nMax;
            if (aSteps.GetCount() > 2)
            {
                size_t nLast = aSteps.GetCount() - 1;
                spOption->m_kThird.m_range.m_nMin = aSteps[nLast]->m_range.m_nMin;
                spOption->m_kThird.m_range.m_nMax = aSteps[nLast]->m_range.m_nMax;
            }
        }
        m_aOptions.Add(spOption);
    }
    return true;
}

// @0x1405bfb80
int CItemMergeOptionData::GetProbVer()
{
    return m_nProbVer;
}
#endif  // !MS2_GMS2

// @0x1405bfba0
CItemMergeOptionTable::CItemMergeOptionTable()
{
}

// @0x1405bfc10
CItemMergeOptionTable::~CItemMergeOptionTable()
{

#ifdef MS2_GMS2
    m_base.clear();
    m_material.clear();
#endif  // MS2_GMS2
}

#ifndef MS2_GMS2
// @0x1405bfc70
void CItemMergeOptionTable::LoadItemMergeOptionBase()
{
    TiXmlDocument doc;
    CString strPath = GetXmlPath("Table", "itemMergeOptionBase.xml");
    if (GetFileSystem()->LoadXmlFile(&doc, strPath, 0, true, false) == 0)
    {
        Unk_AchieveLog<CString>(GetLogString(), 1, 0x13, L"\xd30c\xc77c\xc744 \xc77d\xc744 \xc218 \xc5c6\xc2b5\xb2c8\xb2e4[{0}]", strPath);
        return;
    }
    TiXmlElement* pRoot = reinterpret_cast<TiXmlElement*>((class TiXmlElement *)((class Unk_XmlNode*)((&doc)))->FirstChild("ms2"));
    if (pRoot == 0)
    {
        Unk_AchieveLog<CString>(GetLogString(), 1, 0x13, L"xml \xd615\xc2dd\xc774 \xc798\xbabb \xb418\xc5c8\xc2b5\xb2c8\xb2e4[<ms2> {0}]", strPath);
        return;
    }
    std::vector<TiXmlElement*> nodes;
    FUN_14028faa0((struct Unk_XmlElement*)(pRoot), "mergeOption", "id", *reinterpret_cast<std::vector<struct Unk_XmlElement*>*>(&nodes));
    for (size_t i = 0; i < nodes.size(); i++)
    {
        TiXmlElement* pNode = nodes[i];
        int nItemType = 0;
        XmlGetAttr((class TiXmlElement*)(pNode), "id", reinterpret_cast<int&>(nItemType));
        if (nItemType == 0)
            continue;
        for (TiXmlElement* pSlot : ((class TiXmlElement*)((class Unk_XmlNode*)(pNode))->FirstChild("slot")))
        {
            DataPtr spData(new CItemMergeOptionData);
            if (!spData->Load(pSlot))
            {
                Unk_MergeLog(GetLogString(), 0, 0, 0x72, L"Invalid Item merge option [ID:{0}, Part:{1}]", nItemType, spData->m_nId);
                continue;
            }
            m_data.insert(std::make_pair(std::pair<int, int>(nItemType, spData->m_nId), spData));
        }
    }
    SetInit(true);
}

// @0x1405c00e0
CItemMergeOptionTable::DataPtr CItemMergeOptionTable::GetMergeData(int nItemId, int nMaterialId)
{
    CheckInit();
    MS2Ptr<CItemData> spItem = FUN_14053f870(nItemId);
    MS2Ptr<CItemData> spMaterial = FUN_14053f870(nMaterialId);
    if (spItem == 0 || spMaterial == 0)
        return DataPtr(0);
    DataPtr spData = FindMergeData(nItemId, nMaterialId);
    if (spData.IsNull())
        return DataPtr(0);
    int nPart = spItem->GetEquipSubtype();
    if (spData->m_aPartLimit.GetCount() != 0)
    {
        if (Unk_ArrayFind<unsigned>(spData->m_aPartLimit, nPart) == -1)
            return DataPtr(0);
    }
    unsigned short nItemLevel = (unsigned short)spItem->limit.levelLimit;
    unsigned short nMaterialLevel = (unsigned short)spMaterial->limit.levelLimit;
    if (nItemLevel < 0x32)
        return DataPtr(0);
    if (nItemLevel > nMaterialLevel)
        return DataPtr(0);
    return spData;
}

// @0x1405c03d0
bool CItemMergeOptionTable::GetFirstNormalOption(int nCategory, int* pNormal)
{
    DataPtr spData = FUN_1405c1f40(nCategory);
    if (spData.IsNull())
        return false;
    for (size_t i = 0; i < spData->m_aOptions.GetCount(); i++)
    {
        if (spData->m_aOptions[i]->m_nNormal != -1)
        {
            *pNormal = spData->m_aOptions[i]->m_nNormal;
            return true;
        }
    }

    return false;
}

// @0x1405c04f0
bool CItemMergeOptionTable::GetFirstSpecialOption(int nCategory, int* pSpecial)
{
    DataPtr spData = FUN_1405c1f40(nCategory);
    if (spData.IsNull())
        return false;
    for (size_t i = 0; i < spData->m_aOptions.GetCount(); i++)
    {
        if (spData->m_aOptions[i]->m_nSpecial != 0)
        {
            *pSpecial = spData->m_aOptions[i]->m_nSpecial;
            return true;
        }
    }

    return false;
}

// @0x1405c0610
CItemMergeOptionVariation* CItemMergeOptionTable::FUN_1405c0610(int nCategory, int nNormal)
{
    DataPtr spData = FUN_1405c1f40(nCategory);
    if (spData.IsNull())
        return 0;
    for (size_t i = 0; i < spData->m_aOptions.GetCount(); i++)
    {
        if (spData->m_aOptions[i]->m_nNormal == nNormal)
            return &spData->m_aOptions[i]->m_kFirst;
    }

    return 0;
}

// @0x1405c0740
CItemMergeOptionVariation* CItemMergeOptionTable::FUN_1405c0740(int nCategory, int nSpecial)
{
    DataPtr spData = FUN_1405c1f40(nCategory);
    if (spData.IsNull())
        return 0;
    for (size_t i = 0; i < spData->m_aOptions.GetCount(); i++)
    {
        if (spData->m_aOptions[i]->m_nSpecial == nSpecial)
            return &spData->m_aOptions[i]->m_kFirst;
    }

    return 0;
}

// @0x1405c0870
// The value of the normal option lies inside the rolled range of the slot's option.
int CItemMergeOptionTable::FUN_1405c0870(int nItemId, int nMaterialId, int nFlag, int nOption, MS2Ptr<BaseOption> spValue)
{
    if (!spValue)
        return 0;
    DataPtr spData = FindMergeData(nItemId, nMaterialId);
    if (spData.IsNull())
        return 0;
    for (size_t i = 0; i < spData->m_aOptions.GetCount(); i++)
    {
        if (spData->m_aOptions[i]->m_nNormal == nOption)
        {
            if (!IsRangeSet(&spData->m_aOptions[i]->m_kSecond.m_range))
                continue;
            return ((class Unk_GameEventIntRange*)(struct Unk_MergeRange const*)(&spData->m_aOptions[i]->m_kSecond.m_range))->IsInRange(spValue->GetValue());
        }
    }
    return 0;
}

// @0x1405c0a70
int CItemMergeOptionTable::FUN_1405c0a70(int nItemId, int nMaterialId, int nFlag, int nOption, MS2Ptr<BaseOption> spValue)
{
    if (!spValue)
        return 0;
    DataPtr spData = FindMergeData(nItemId, nMaterialId);
    if (spData.IsNull())
        return 0;
    for (size_t i = 0; i < spData->m_aOptions.GetCount(); i++)
    {
        if (spData->m_aOptions[i]->m_nSpecial == nOption)
        {
            if (!IsRangeSet(&spData->m_aOptions[i]->m_kSecond.m_range))
                continue;
            return ((class Unk_GameEventIntRange*)(struct Unk_MergeRange const*)(&spData->m_aOptions[i]->m_kSecond.m_range))->IsInRange(spValue->GetValue());
        }
    }
    return 0;
}

// @0x1405c0c70
// The value of the normal option reaches the maximum of the slot's option.
int CItemMergeOptionTable::FUN_1405c0c70(int nItemId, int nMaterialId, int nFlag, int nOption, MS2Ptr<BaseOption> spValue)
{
    if (!spValue)
        return 0;
    DataPtr spData = FindMergeData(nItemId, nMaterialId);
    if (spData.IsNull())
        return 0;
    for (size_t i = 0; i < spData->m_aOptions.GetCount(); i++)
    {
        if (spData->m_aOptions[i]->m_nNormal == nOption)
        {
            if (!IsRangeSet(&spData->m_aOptions[i]->m_kFirst.m_range))
                continue;
            return spData->m_aOptions[i]->m_kFirst.m_range.m_nMax == spValue->GetValue();
        }
    }
    return 0;
}

// @0x1405c0e80
int CItemMergeOptionTable::FUN_1405c0e80(int nItemId, int nMaterialId, int nFlag, int nOption, MS2Ptr<BaseOption> spValue)
{
    if (!spValue)
        return 0;
    DataPtr spData = FindMergeData(nItemId, nMaterialId);
    if (spData.IsNull())
        return 0;
    for (size_t i = 0; i < spData->m_aOptions.GetCount(); i++)
    {
        if (spData->m_aOptions[i]->m_nSpecial == nOption)
        {
            if (!IsRangeSet(&spData->m_aOptions[i]->m_kFirst.m_range))
                continue;
            return spData->m_aOptions[i]->m_kFirst.m_range.m_nMax == spValue->GetValue();
        }
    }
    return 0;
}
#endif  // !MS2_GMS2

// @0x1405c1090
CStringW CItemMergeOptionTable::GetMergeOptionDescription(MS2Ptr<CItem> spItem, int nFlag)
{
    if (spItem.IsNull())
        return CStringW(L"");
    CItemStatus* pStatus = reinterpret_cast<CItemStatus*>(spItem->GetStatus());
    if (pStatus == 0)
        return CStringW(L"");
    MS2Ptr<CItemOption> spOption = pStatus->m_spOption;
    if (spOption.IsNull())
        return CStringW(L"");
    int bSpecial = pStatus->HasGroup4Options();
    CStringW strResult;

#ifdef MS2_GMS2
    for (__int64 nGroup = 4; (size_t)nGroup < 9; nGroup++)
#endif  // MS2_GMS2
    {
        CStringW strLines;
#ifndef MS2_GMS2
        int nMergeId = spOption->GetMergeId();
#else   // MS2_GMS2
        int nMergeId = spOption->GetMergeId(nGroup);
#endif  // !MS2_GMS2
        CStringW strTag;
        if (((class CInputKeyHandler*)(class Unk_FeatureSet*)((Unk_FeatureSet *)(((class Unk_FeatureSet*)FUN_14025e7c0()))))->IsDebugMode() && nMergeId != 0)
            strTag = StringFormat(L"[{0}]", TSingleton<CStringTable>::GetInstance()->FUN_141811980(1, nMergeId));
        Unk_EnchantMap& rNormal = spOption->GetStatMap(4 /*GMS2 nGroup*/);
        Unk_SocketSpecialMap& rSpecial = spOption->GetSpecialMap(4 /*GMS2 nGroup*/);
        for (POSITION pos = rNormal.GetStartPosition(); pos != 0; rNormal.GetNext(pos))
        {
            int nStat = rNormal.GetKeyAt(pos);
            MS2Ptr<BaseOption> spValue = rNormal.GetValueAt(pos);
            if (!spValue)
                continue;
            CStringW strLine;
            CStringW strExtra;
            strLine = FUN_140631600(nStat, spValue.get()) + strTag;
#ifndef MS2_GMS2
            if (FUN_1405c0870(spItem->GetItemId(), nMergeId, bSpecial, nStat, spValue))
            {
                if (FUN_1405c0c70(spItem->GetItemId(), nMergeId, bSpecial, nStat, spValue))
                    strLine = FormatStringId<CStringW>(0x48d, strLine);
                strLine = FUN_14028dfa0(CStringW(L"s_word_stat_max_color"), strLine);
            }
#else   // MS2_GMS2
            if (IsStatInBestRange(spItem->GetItemId(), nMergeId, bSpecial, nStat, spValue))
            {
                if (IsStatAtMaximum(spItem->GetItemId(), nMergeId, bSpecial, nStat, spValue))
                {
                    strLine = FormatStringId<CStringW>(0x4a0, strLine);
                }
                strLine = FUN_14028dfa0(CStringW(L"s_word_stat_max_color"), strLine);
            }
#endif  // !MS2_GMS2
            if (nFlag == 0)
                return strLine;
            if (FormatRandomOptionValue(strExtra, spItem, nStat, 4 /*GMS2 nGroup*/, spValue, strLine))
                strLines.Append(strExtra);
        }
        for (POSITION pos = rSpecial.GetStartPosition(); pos != 0; rSpecial.GetNext(pos))
        {
            int nStat = rSpecial.GetKeyAt(pos);
            MS2Ptr<BaseOption> spValue = rSpecial.GetValueAt(pos);
            if (!spValue)
                continue;
            CStringW strLine = FUN_140631830(nStat, spValue->GetValue(), (CItemData *)(spItem->GetData())) + strTag;
            CStringW strExtra;
#ifndef MS2_GMS2
            if (FUN_1405c0a70(spItem->GetItemId(), nMergeId, bSpecial, nStat, spValue))
            {
                if (FUN_1405c0e80(spItem->GetItemId(), nMergeId, bSpecial, nStat, spValue))
                    strLine = FormatStringId<CStringW>(0x48d, strLine);
                strLine = FUN_14028dfa0(CStringW(L"s_word_stat_max_color"), strLine);
            }
#else   // MS2_GMS2
            if (IsSpecialInBestRange(spItem->GetItemId(), nMergeId, bSpecial, nStat, spValue))
            {
                if (IsSpecialAtMaximum(spItem->GetItemId(), nMergeId, bSpecial, nStat, spValue))
                {
                    strLine = FormatStringId<CStringW>(0x4a0, strLine);
                }
                strLine = FUN_14028dfa0(CStringW(L"s_word_stat_max_color"), strLine);
            }
#endif  // !MS2_GMS2
            if (nFlag == 0)
                return strLine;
            if (FormatRandomSpecialOptionValue(strExtra, spItem, nStat, 4 /*GMS2 nGroup*/, spValue, strLine))
                strLines.Append(strExtra);
        }
        strResult.Append(strLines);
    }
    strResult.TrimRight();
    return strResult;
}

#ifndef MS2_GMS2
// @0x1405c1d20
CItemMergeOptionTable::DataPtr CItemMergeOptionTable::FindMergeData(int nItemId, int nMaterialId)
{
    CheckInit();
    MS2Ptr<CItemData> spMaterial = FUN_14053f870(nMaterialId);
    if (spMaterial == 0 || spMaterial->GetType() != 0x13)
        return DataPtr(nullptr);
    int nPart = 0;
    if (spMaterial->GetSubtype() == 1)
    {
        MS2Ptr<CItemData> spItem = FUN_14053f870(nItemId);
        if (!spItem)
            return DataPtr(nullptr);
        nPart = spItem->GetEquipSubtype();
    }
    std::map<std::pair<int, int>, DataPtr>::iterator it = m_data.find(std::pair<int, int>(spMaterial->GetMergeOptionId(), nPart));
    if (it != m_data.end())
        return it->second;
    return DataPtr(nullptr);
}

// @0x1405c1f40
CItemMergeOptionTable::DataPtr CItemMergeOptionTable::FUN_1405c1f40(int nCategory)
{
    std::map<std::pair<int, int>, DataPtr>::iterator it = m_data.find(std::pair<int, int>(nCategory, 0));
    if (it != m_data.end())
        return it->second;
    return DataPtr(nullptr);
}
#endif  // !MS2_GMS2

// @0x1405c7ba0
bool IsRangeSet(const Unk_MergeRange* pRange)
{
    if (pRange->m_nMin > pRange->m_nMax)
        return false;
    if (pRange->m_nMin == 0 && pRange->m_nMax == 0)
        return false;
    return true;
}

#ifndef MS2_GMS2
// @0x1405c53b0
void CItemMergeOptionTable::CheckInit()
{
    if (!s_bInit)
    {
        CString msg;
        msg.Format("%s is not initialized", (const char*)ToCString(typeid(CItemMergeOptionTable).name(), 0));
        MessageBoxA(0, msg, "Error", 0);
    }
}
#endif  // !MS2_GMS2

// @0x1405c79d0
void CItemMergeOptionTable::SetInit(bool b)
{
    s_bInit = b;
}

#ifdef MS2_GMS2
#include "ms2/commonfiles/stat.h"
extern std::vector<StatDefinition> s_definitions;
extern std::vector<SpecialAbilityInfo> DAT_143ab1a40;
int XmlGetAttr(class TiXmlElement*, char const*, float&);
int XmlGetAttr(class TiXmlElement*, char const*, __int64&);
int XmlGetAttr(class TiXmlElement*, char const*, CStringW&);
bool IsNearlyEqual(float fA, float fB);
const CString& GetStatName(unsigned nStat);       // the xml names of the options
const CString& FUN_14081d380(int nSpecial);
unsigned FUN_140767ff0();                        // a random number
float FUN_140768090();                          // a random share, 0 to 1
// XmlSplit, expanded at the call.
template <class T> static __forceinline void SplitList(const CString& str, ATL::CAtlArray<T>& arr, const char* pszDelim)
{
    int nPos = 0;
    CString strToken = str.Tokenize(pszDelim, nPos);
    while (!strToken.IsEmpty())
    {
        arr.Add(XmlConvert<T>(strToken));
        strToken = str.Tokenize(pszDelim, nPos);
    }
}
inline float gms2_RoundRate(float f)
{
    int n = (int)(f * 1000.0f + 0.5f);
    return n * 0.001f;
}
// The same in one expression (the compiler keeps other registers).
static __forceinline float gms2_RoundRateHere(float f)
{
    return (int)(f * 1000.0f + 0.5f) * 0.001f;
}

// One <slot> of a merge step: the price, the two materials and, per option, the ten parts idx0..idx9 ("min,max") its range
// is cut into.
// @gms 0x1403742b0 ?Load@CItemMergeOptionData@@QEAAHPEAVTiXmlElement@@@Z
bool /*GMS2 int*/ CItemMergeOptionData::Load(TiXmlElement* pSlot)
{
    XmlGetAttr(pSlot, "part", m_nPart);
    XmlTokenList(pSlot, "partLimit", m_aPartLimit);
    XmlGetAttr(pSlot, "mergeProb", m_fMergeProb);
    XmlGetAttr(pSlot, "optionPickNum", m_nOptionPickNum);
    XmlGetAttr(pSlot, "consumeMeso", m_nConsumeMeso);
    for (size_t i = 0; i < 2;)
    {
        CStringW strMaterial;
        i++;
        XmlGetAttr(pSlot, StringFormat("itemMaterial{0}", i), strMaterial);
        m_ingredients.FUN_14026b9d0(strMaterial);
    }
    for (TiXmlElement* pElem = ((class TiXmlElement*)((class Unk_XmlNode*)(pSlot))->FirstChild("option")); pElem != 0; pElem = ((class TiXmlElement*)((class Unk_XmlNode*)(pElem))->NextSibling("option")))
    {
        CString strName;
        int bValue = 1;
        MS2Ptr<CItemMergeOption> spOption(new CItemMergeOption);
        unsigned nWeight;
        XmlGetAttr(pElem, "optionName", strName);
        XmlGetAttr(pElem, "optionWeight", nWeight);
        XmlGetAttr(pElem, "isStaticOption", spOption->m_nStatic);
        for (unsigned i = 0; i < 0x23; i++)
        {
            if (strName == s_definitions[(int)i].m_strRateBase)
            {
                bValue = 0;
                spOption->m_nNormal = i;
            }
            else if (strName == s_definitions[(int)i].m_strValueBase)
            {
                bValue = 1;
                spOption->m_nNormal = i;
            }
        }
        for (unsigned i = 0; i < 0xb4; i++)
        {
            if (!gms2_IsSpecialAbilityId(i))
                continue;
            if (strName == DAT_143ab1a40[(int)i].m_strRateBase)
            {
                bValue = 0;
                spOption->m_nSpecial = i;
            }
            else if (strName == DAT_143ab1a40[(int)i].m_strValueBase)
            {
                bValue = 1;
                spOption->m_nSpecial = i;
            }
        }
        if (spOption->m_nNormal == 0x23 && spOption->m_nSpecial == 0)
            return 0;
        ATL::CAtlArray<MS2Ptr<CItemMergeOptionVariation> > aSteps;
        for (size_t i = 0; i < 10; i++)
        {
            CString strKey = StringFormat("idx{0}", i);
            CString strWeightKey = StringFormat("idx{0}_weight", i);
            unsigned nStepWeight = 0;
            CString strValue;
            XmlGetAttr(pElem, strKey, strValue);
            XmlGetAttr(pElem, strWeightKey, nStepWeight);
            if (strValue.GetLength() == 0)
                continue;
            MS2Ptr<CItemMergeOptionVariation> spStep(new CItemMergeOptionVariation);
            if (bValue)
            {
                ATL::CAtlArray<unsigned> aValues;
                SplitList(strValue, aValues, ",");
                if (aValues.GetCount() != 2)
                    continue;
                spStep->m_range.Set(aValues[0], aValues[1]);
            }
            else
            {
                ATL::CAtlArray<float> aValues;
                SplitList(strValue, aValues, ",");
                if (aValues.GetCount() != 2)
                    continue;
                spStep->m_rate.Set(aValues[0], aValues[1]);
            }
            aSteps.Add(spStep);
        }
        if (aSteps.GetCount() > 0)
        {
            spOption->m_kFirst.m_range.m_min = aSteps[0]->m_range.m_min;
            spOption->m_kFirst.m_rate.m_min = aSteps[0]->m_rate.m_min;
            spOption->m_kFirst.m_range.m_max = aSteps[aSteps.GetCount() - 1]->m_range.m_max;
            spOption->m_kFirst.m_rate.m_max = aSteps[aSteps.GetCount() - 1]->m_rate.m_max;
            size_t nPick = 0;
            switch (aSteps.GetCount())
            {
            case 1:
            case 2:
            case 3:
            case 4:
                nPick = aSteps.GetCount() - 1;
                break;
            case 5:
            case 6:
                nPick = aSteps.GetCount() - 2;
                break;
            case 7:
            case 8:
                nPick = aSteps.GetCount() - 3;
                break;
            case 9:
                nPick = aSteps.GetCount() - 4;
                break;
            case 10:
                nPick = aSteps.GetCount() - 5;
            }
            spOption->m_kSecond.m_range.m_min = aSteps[nPick]->m_range.m_min;
            spOption->m_kSecond.m_rate.m_min = gms2_RoundRate(aSteps[nPick]->m_rate.m_min);
            spOption->m_kSecond.m_range.m_max = aSteps[aSteps.GetCount() - 1]->m_range.m_max;
            spOption->m_kSecond.m_rate.m_max = gms2_RoundRate(aSteps[aSteps.GetCount() - 1]->m_rate.m_max);
            if (aSteps.GetCount() > 2)
            {
                size_t nLast = aSteps.GetCount() - 1;
                spOption->m_kThird.m_range.m_min = aSteps[nLast]->m_range.m_min;
                spOption->m_kThird.m_range.m_max = aSteps[nLast]->m_range.m_max;
                spOption->m_kThird.m_rate.m_min = aSteps[nLast]->m_rate.m_min;
                spOption->m_kThird.m_rate.m_max = aSteps[nLast]->m_rate.m_max;
            }
        }
        m_aOptions.Add(spOption);
    }
    return 1;
}

// @gms 0x1403752b0 ?LoadItemMergeOptionBase@CItemMergeOptionTable@@QEAAXXZ
int CItemMergeOptionTable::LoadItemMergeOptionBase()
{
    std::map<CString, DataMap*> files;
    files["itemMergeOptionBase.xml"] = &m_base;
    files["itemMergeOptionMaterial.xml"] = &m_material;
    for (std::map<CString, DataMap*>::iterator it = files.begin(); it != files.end(); ++it)
    {
        TiXmlDocument doc;
        CString strPath = GetXmlPath("Table", it->first);
        if (GetFileSystem()->LoadXmlFile(&doc, strPath, 0, false) == 0)
            break;
        TiXmlElement* pRoot = reinterpret_cast<TiXmlElement*>(((class Unk_XmlNode*)((&doc)))->FirstChild("ms2"));
        if (pRoot == 0)
        {
            Unk_AchieveLog<CString>(GetLogString(), 1, 0x13, L"xml \xd615\xc2dd\xc774 \xc798\xbabb \xb418\xc5c8\xc2b5\xb2c8\xb2e4[<ms2> {0}]", strPath);    // "xml has a wrong form"
            break;
        }
        std::vector<TiXmlElement*> nodes;
        FUN_14028faa0((struct Unk_XmlElement*)(pRoot), "mergeOption", "id", *reinterpret_cast<std::vector<struct Unk_XmlElement*>*>(&nodes));
        for (size_t i = 0; i < nodes.size(); i++)
        {
            TiXmlElement* pNode = nodes[i];
            int nId = 0;
            XmlGetAttr(pNode, "id", nId);
            if (nId == 0)
                continue;
            for (TiXmlElement* pStep = ((class TiXmlElement*)((class Unk_XmlNode*)(pNode))->FirstChild("mergeStep")); pStep != 0; pStep = ((class TiXmlElement*)((class Unk_XmlNode*)(pStep))->NextSibling("mergeStep")))
            {
                int nStep = 0;
                XmlGetAttr(pStep, "step", nStep);
                for (TiXmlElement* pSlot = ((class TiXmlElement*)((class Unk_XmlNode*)(pStep))->FirstChild("slot")); pSlot != 0; pSlot = ((class TiXmlElement*)((class Unk_XmlNode*)(pSlot))->NextSibling("slot")))
                {
                    DataPtr spData(new CItemMergeOptionData(nStep));
                    if (!spData->Load(pSlot))
                        continue;
                    it->second->insert(std::make_pair(Unk_MergeKey(nId, nStep, spData->m_nPart), spData));
                }
            }
        }
        s_bInit = true;
    }
    return 1;
}

inline int gms2_ArrayFind(const ATL::CAtlArray<unsigned>& aValues, unsigned nValue)
{
    for (int i = 0; i < (int)aValues.GetCount(); i++)
    {
        if (aValues[i] == nValue)
            return i;
    }
    return -1;
}

// @gms 0x1403759a0 ?GetMergeData@CItemMergeOptionTable@@QEAA?AV?$MS2Ptr@VCItemMergeOptionData@@@@HH@Z
CItemMergeOptionTable::DataPtr CItemMergeOptionTable::GetMergeData(MS2Ptr<CItem> spItem, MS2Ptr<CItem> spMaterial, int nStep)
{
    if (!spItem || !spMaterial)
        return DataPtr(0);
    if (spItem->GetData() == 0 || spMaterial->GetData() == 0)
        return DataPtr(0);
    DataPtr spData = FindMergeData(spItem->GetItemId(), spMaterial->GetItemId(), nStep);
    if (spData == 0)
        return DataPtr(0);
    unsigned nPart = reinterpret_cast<CItemData*>(spItem->GetData())->GetEquipSubtype();
    if (spData->m_aPartLimit.GetCount() != 0)
    {
        if (gms2_ArrayFind(spData->m_aPartLimit, nPart) == -1)
            return DataPtr(0);
    }
    unsigned short nItemLevel = reinterpret_cast<CItemData*>(spItem->GetData())->limit.levelLimit;
    unsigned short nMaterialLevel = reinterpret_cast<CItemData*>(spMaterial->GetData())->limit.levelLimit;
    if (nItemLevel < 0x32)
        return DataPtr(0);
    if (nItemLevel > nMaterialLevel)
        return DataPtr(0);
    return spData;
}

// @gms 0x140375bb0 ?GetMergeKind@CItemMergeOptionTable@@SAHH@Z
int CItemMergeOptionTable::GetMergeKind(int nItemId)
{
    MS2Ptr<CItemData> spData = FUN_14053f870(nItemId);
    if (!spData)
        return 0;
    if (!spData->FUN_140344180())
        return 0;
    switch (spData->GetSubtype())
    {
    case 0x15:
        return 1;
    case 0x16:
        return 2;
    }
    return 0;
}

// @gms 0x140375c50 ?IsStaticStat@CItemMergeOptionTable@@QEAAHHH@Z
int CItemMergeOptionTable::IsStaticStat(int nMaterialId, int nStat)
{
    for (int nStep = 0; nStep < 1; nStep++)
    {
        DataPtr spData = FindMaterialData(nMaterialId, nStep + 1);
        if (spData == 0)
            continue;
        for (size_t i = 0; i < spData->m_aOptions.GetCount(); i++)
        {
            if (spData->m_aOptions[i]->m_nNormal == nStat)
                return spData->m_aOptions[i]->m_nStatic;
        }
    }
    return 0;
}

// @gms 0x140375e20 ?IsStaticSpecial@CItemMergeOptionTable@@QEAAHHH@Z
int CItemMergeOptionTable::IsStaticSpecial(int nMaterialId, int nSpecial)
{
    for (int nStep = 0; nStep < 1; nStep++)
    {
        DataPtr spData = FindMaterialData(nMaterialId, nStep + 1);
        if (spData == 0)
            continue;
        for (size_t i = 0; i < spData->m_aOptions.GetCount(); i++)
        {
            if (spData->m_aOptions[i]->m_nSpecial == nSpecial)
                return spData->m_aOptions[i]->m_nStatic;
        }
    }
    return 0;
}

// @gms 0x140375ff0 ?GetStatStep@CItemMergeOptionTable@@QEAAHHH@Z
int CItemMergeOptionTable::GetStatStep(int nMaterialId, int nStat)
{
    for (int nStep = 0; nStep < 1; nStep++)
    {
        DataPtr spData = FindMaterialData(nMaterialId, nStep + 1);
        if (spData == 0)
            continue;
        for (size_t i = 0; i < spData->m_aOptions.GetCount(); i++)
        {
            if (spData->m_aOptions[i]->m_nNormal == nStat)
                return spData->m_nStep;
        }
    }
    return -1;
}

// @gms 0x1403761a0 ?GetSpecialStep@CItemMergeOptionTable@@QEAAHHH@Z
int CItemMergeOptionTable::GetSpecialStep(int nMaterialId, int nSpecial)
{
    for (int nStep = 0; nStep < 1; nStep++)
    {
        DataPtr spData = FindMaterialData(nMaterialId, nStep + 1);
        if (spData == 0)
            continue;
        for (size_t i = 0; i < spData->m_aOptions.GetCount(); i++)
        {
            if (spData->m_aOptions[i]->m_nSpecial == nSpecial)
                return spData->m_nStep;
        }
    }
    return -1;
}

// @gms 0x140376350 ?IsStatInBestRange@CItemMergeOptionTable@@QEAAHHHHHV?$MS2Ptr@VStatOption@@@@@Z
int CItemMergeOptionTable::IsStatInBestRange(int nItemId, int nMaterialId, int nStep, int nStat, MS2Ptr<StatOption> spValue)
{
    if (!spValue)
        return 0;
    DataPtr spData = FindMergeData(nItemId, nMaterialId, nStep);
    if (spData == 0)
        return 0;
    for (size_t i = 0; i < spData->m_aOptions.GetCount(); i++)
    {
        if (spData->m_aOptions[i]->m_nNormal == nStat)
        {
            if (spData->m_aOptions[i]->m_kSecond.m_range.IsSet())
                return spData->m_aOptions[i]->m_kSecond.m_range.IsInRange(spValue->m_nValue);
            if (spData->m_aOptions[i]->m_kSecond.m_rate.IsSet())
                return spData->m_aOptions[i]->m_kSecond.m_rate.IsInRange(gms2_RoundRate(spValue->m_fRate));
        }
    }
    return 0;
}

// @gms 0x140376640 ?IsSpecialInBestRange@CItemMergeOptionTable@@QEAAHHHHHV?$MS2Ptr@VSpecialOption@@@@@Z
int CItemMergeOptionTable::IsSpecialInBestRange(int nItemId, int nMaterialId, int nStep, int nSpecial, MS2Ptr<SpecialOption> spValue)
{
    if (!spValue)
        return 0;
    DataPtr spData = FindMergeData(nItemId, nMaterialId, nStep);
    if (spData == 0)
        return 0;
    for (size_t i = 0; i < spData->m_aOptions.GetCount(); i++)
    {
        if (spData->m_aOptions[i]->m_nSpecial == nSpecial)
        {
            if (spData->m_aOptions[i]->m_kSecond.m_range.IsSet())
            {
                __int64 nValue = (__int64)spValue->GetValue();
                return spData->m_aOptions[i]->m_kSecond.m_range.IsInRange(nValue);
            }
            if (spData->m_aOptions[i]->m_kSecond.m_rate.IsSet())
                return spData->m_aOptions[i]->m_kSecond.m_rate.IsInRange(spValue->GetRate());
        }
    }
    return 0;
}

// @gms 0x140376920 ?IsStatAtMaximum@CItemMergeOptionTable@@QEAAHHHHHV?$MS2Ptr@VStatOption@@@@@Z
int CItemMergeOptionTable::IsStatAtMaximum(int nItemId, int nMaterialId, int nStep, int nStat, MS2Ptr<StatOption> spValue)
{
    if (!spValue)
        return 0;
    DataPtr spData = FindMergeData(nItemId, nMaterialId, nStep);
    if (spData == 0)
        return 0;
    for (size_t i = 0; i < spData->m_aOptions.GetCount(); i++)
    {
        if (spData->m_aOptions[i]->m_nNormal == nStat)
        {
            if (spData->m_aOptions[i]->m_kFirst.m_range.IsSet())
            {
                __int64 nMax = spData->m_aOptions[i]->m_kFirst.m_range.m_max;
                return spValue->m_nValue == nMax;
            }
            if (spData->m_aOptions[i]->m_kFirst.m_rate.IsSet())
                return IsNearlyEqual(gms2_RoundRateHere(spValue->m_fRate), gms2_RoundRateHere(spData->m_aOptions[i]->m_kFirst.m_rate.m_max));
        }
    }
    return 0;
}

// @gms 0x140376c20 ?IsSpecialAtMaximum@CItemMergeOptionTable@@QEAAHHHHHV?$MS2Ptr@VSpecialOption@@@@@Z
int CItemMergeOptionTable::IsSpecialAtMaximum(int nItemId, int nMaterialId, int nStep, int nSpecial, MS2Ptr<SpecialOption> spValue)
{
    if (!spValue)
        return 0;
    DataPtr spData = FindMergeData(nItemId, nMaterialId, nStep);
    if (spData == 0)
        return 0;
    for (size_t i = 0; i < spData->m_aOptions.GetCount(); i++)
    {
        if (spData->m_aOptions[i]->m_nSpecial == nSpecial)
        {
            if (spData->m_aOptions[i]->m_kFirst.m_range.IsSet())
            {
                __int64 nValue = (__int64)spValue->GetValue();
                return nValue == spData->m_aOptions[i]->m_kFirst.m_range.m_max;
            }
            if (spData->m_aOptions[i]->m_kFirst.m_rate.IsSet())
                return IsNearlyEqual(spValue->GetRate(), gms2_RoundRate(spData->m_aOptions[i]->m_kFirst.m_rate.m_max));
        }
    }
    return 0;
}

// @gms 0x140376f20 ?GetStatRange@CItemMergeOptionTable@@QEAAPEAVCItemMergeOptionVariation@@HH@Z
CItemMergeOptionVariation* CItemMergeOptionTable::GetStatRange(int nMaterialId, int nStat)
{
    for (int nStep = 0; nStep < 1; nStep++)
    {
        DataPtr spData = FindMaterialData(nMaterialId, nStep + 1);
        if (spData == 0)
            continue;
        for (size_t i = 0; i < spData->m_aOptions.GetCount(); i++)
        {
            if (spData->m_aOptions[i]->m_nNormal == nStat)
                return &spData->m_aOptions[i]->m_kFirst;
        }
    }
    return 0;
}

// @gms 0x1403770f0 ?GetSpecialRange@CItemMergeOptionTable@@QEAAPEAVCItemMergeOptionVariation@@HH@Z
CItemMergeOptionVariation* CItemMergeOptionTable::GetSpecialRange(int nMaterialId, int nSpecial)
{
    for (int nStep = 0; nStep < 1; nStep++)
    {
        DataPtr spData = FindMaterialData(nMaterialId, nStep + 1);
        if (spData == 0)
            continue;
        for (size_t i = 0; i < spData->m_aOptions.GetCount(); i++)
        {
            if (spData->m_aOptions[i]->m_nSpecial == nSpecial)
                return &spData->m_aOptions[i]->m_kFirst;
        }
    }
    return 0;
}

// Rolls the merge groups of an option preset. Per merge step (group step + 3): the option is the first one of the preset's names
// for this step that the table has, else one by the weights; its value is the lowest, the highest, a weighted one or a share of
// the range. A step without table data is left out; an option without a range ends the roll.
// Nothing in the client calls it, and Load does not fill the weighted pools: it belongs to the server.
// @gms 0x1403772c0 ?MakePreset@CItemMergeOptionTable@@QEAAHV?$MS2Ptr@VUnk_ItemOptionPreset@@@@V?$MS2Ptr@VCItemOption@@@@@Z
int CItemMergeOptionTable::MakePreset(MS2Ptr<Unk_ItemOptionPreset> spPreset, MS2Ptr<CItemOption> spOption)
{
    typedef std::map<unsigned, MergePoolEntry<CItemMergeOption> > OptionPool;
    typedef std::map<unsigned, MergePoolEntry<CItemMergeOptionVariation> > RangePool;
    for (int nIndex = 0; nIndex < spPreset->m_nMergeSteps; nIndex++)
    {
        int nStep = nIndex + 1;
        DataPtr spData = FindMergeData(spPreset->m_nItemId, spPreset->m_nMergeMaterialId, nStep);
        if (spData == 0)
            continue;
        MS2Ptr<CItemMergeOption> spPick;
        Unk_OptionNamesPtr spNames;
        if (spPreset->m_mergeNames.Lookup(nStep, spNames))
        {
            ATL::CAtlArray<MS2Ptr<CItemMergeOption> > aOptions;
            for (OptionPool::iterator it = spData->m_pool.m_pool.begin(); it != spData->m_pool.m_pool.end(); ++it)
                aOptions.Add(it->second.m_spOption);
            for (size_t i = 0; i < spNames->GetCount() && spPick == 0; i++)
            {
                CString strName = (*spNames)[i];
                for (size_t j = 0; j < aOptions.GetCount(); j++)
                {
                    if (strName == GetStatName(aOptions[j]->m_nNormal) || strName == FUN_14081d380(aOptions[j]->m_nSpecial))
                    {
                        spPick = aOptions[j];
                        break;
                    }
                }
            }
        }
        if (spPick == 0 && spData->m_pool.m_nTotal != 0)
        {
            OptionPool::iterator it = spData->m_pool.m_pool.lower_bound(FUN_140767ff0() % (unsigned)spData->m_pool.m_nTotal + 1);
            if (it != spData->m_pool.m_pool.end())
                spPick = it->second.m_spOption;
        }
        if (spPick == 0)
            continue;
        ATL::CAtlArray<MS2Ptr<CItemMergeOptionVariation> > aRanges;
        for (RangePool::iterator it = spPick->m_pool.m_pool.begin(); it != spPick->m_pool.m_pool.end(); ++it)
            aRanges.Add(it->second.m_spOption);
        if (aRanges.GetCount() == 0)
            return 0;
        __int64 nValue = 0;
        float fRate = 0.0f;
        if (spPreset->m_nMergeKind == 1)
        {
            MS2Ptr<CItemMergeOptionVariation> spFirst = aRanges[0];
            nValue = spFirst->m_range.m_min;
            fRate = spFirst->m_rate.m_min;
        }
        else if (spPreset->m_nMergeKind == 2)
        {
            MS2Ptr<CItemMergeOptionVariation> spLast = aRanges[aRanges.GetCount() - 1];
            nValue = spLast->m_range.m_max;
            fRate = spLast->m_rate.m_max;
        }
        else if (spPreset->m_nMergeKind == 3)
        {
            MS2Ptr<CItemMergeOptionVariation> spRange;
            if (spPick->m_pool.m_nTotal != 0)
            {
                RangePool::iterator it = spPick->m_pool.m_pool.lower_bound(FUN_140767ff0() % (unsigned)spPick->m_pool.m_nTotal + 1);
                if (it != spPick->m_pool.m_pool.end())
                    spRange = it->second.m_spOption;
            }
            if (spRange != 0)
            {
                nValue = spRange->m_range.m_min;
                if (nValue < spRange->m_range.m_max)
                    nValue = (__int64)(FUN_140768090() * (float)(spRange->m_range.m_max - nValue) + (float)nValue);
                fRate = spRange->m_rate.m_min;
                if (fRate < spRange->m_rate.m_max)
                    fRate = FUN_140768090() * (spRange->m_rate.m_max - fRate) + fRate;
            }
        }
        else if (spPreset->m_nMergeKind == 4)
        {
            MS2Ptr<CItemMergeOptionVariation> spFirst = aRanges[0];
            MS2Ptr<CItemMergeOptionVariation> spLast = aRanges[aRanges.GetCount() - 1];
            nValue = (__int64)((float)(spLast->m_range.m_max - spFirst->m_range.m_min) * spPreset->m_fMergeFactor + (float)spFirst->m_range.m_min);
            fRate = (spLast->m_rate.m_max - spFirst->m_rate.m_min) * spPreset->m_fMergeFactor + spFirst->m_rate.m_min;
        }
        int nGroup = nIndex + 4;
        if (spPick->m_nNormal != 0x23)
        {
            MS2Ptr<StatOption> spValue(new StatOption);
            spValue->SetValue(nValue);
            spValue->SetRate(fRate);
            spOption->TrySetStatOption(nGroup, spPick->m_nNormal, spValue);
        }
        else if (spPick->m_nSpecial != 0)
        {
            MS2Ptr<SpecialOption> spValue(new SpecialOption);
            spValue->SetValue((float)nValue);
            spValue->SetRate(fRate);
            spOption->TrySetSpecialOption(nGroup, spPick->m_nSpecial, spValue);
        }
        spOption->SetMergeId(spPreset->m_nMergeMaterialId, nGroup);
    }
    return 1;
}

// @gms 0x140378bf0 ?FindMergeData@CItemMergeOptionTable@@QEAA?AV?$MS2Ptr@VCItemMergeOptionData@@@@HH@Z
CItemMergeOptionTable::DataPtr CItemMergeOptionTable::FindMergeData(int nItemId, int nMaterialId, int nStep)
{
    switch (GetMergeKind(nMaterialId))
    {
    case 1:
        return FindBaseData(nItemId, nMaterialId, nStep);
    case 2:
        return FindMaterialData(nMaterialId, nStep);
    }
    return DataPtr(0);
}

// @gms 0x140378d60 ?FindMaterialData@CItemMergeOptionTable@@QEAA?AV?$MS2Ptr@VCItemMergeOptionData@@@@HH@Z
CItemMergeOptionTable::DataPtr CItemMergeOptionTable::FindMaterialData(int nMaterialId, int nStep)
{
    Unk_MergeKey kKey(nMaterialId, nStep, -1);
    if (m_material.find(kKey) != m_material.end())
        return m_material[kKey];
    return DataPtr(0);
}

// @gms 0x140378e30 ?FindBaseData@CItemMergeOptionTable@@QEAA?AV?$MS2Ptr@VCItemMergeOptionData@@@@HHH@Z
CItemMergeOptionTable::DataPtr CItemMergeOptionTable::FindBaseData(int nItemId, int nMaterialId, int nStep)
{
    MS2Ptr<CItemData> spItem = FUN_14053f870(nItemId);
    if (!spItem)
        return DataPtr(0);
    Unk_MergeKey kKey(nMaterialId, nStep, spItem->GetEquipSubtype());
    if (m_base.find(kKey) != m_base.end())
        return m_base[kKey];
    return DataPtr(0);
}
#endif  // MS2_GMS2
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142c9b190-0x142c9b1f0 .text$yd
