// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). CNpcData (Xml/NpcData/<id>.xml), the value blocks of a row
// (model, stats, shapes, drop, ...), the region spawn classes (Table/NpcRegionSpawnData.xml) and the NpcDataTable that
// loads them, plus the container glue of those members (CAtlArray, std::vector, CAtlMap, std::bitset).
// MS2-UNIT: commonfiles\npcdata.cpp
// MS2-GUESS-LOOKALIKES
// MS2-RANGE: 0x1406c8680-0x1406dc170 .text$mn
// MS2-RANGE: 0x1400bb810-0x1400bb9a0 .text$di
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??$?0V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@H$0A@@?$pair@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@H@std@@QEAA@$$QEAV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@$$QEAH@Z 0x1406cf6c0 ; unique
// MS2-PIN: ??$?8HH@std@@YA_NAEBU?$pair@HH@0@0@Z 0x1406cf930 ; unique
// MS2-PIN: ??$IsSameArray@U?$pair@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@H@std@@@@YA_NAEBV?$CAtlArray@U?$pair@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@H@std@@V?$CElementTraits@U?$pair@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@H@std@@@ATL@@@ATL@@0@Z 0x1406cfc90 ; unique
// MS2-PIN: ??$_Kfn@$$CBK_N@?$_Tmap_traits@K_NU?$less@K@std@@V?$allocator@U?$pair@$$CBK_N@std@@@2@$0A@@std@@SAAEBKAEBU?$pair@$$CBK_N@1@@Z 0x1406d3860 ; unique
// MS2-PIN: ??$_Try_emplace@AEBK$$V@?$map@K_NU?$less@K@std@@V?$allocator@U?$pair@$$CBK_N@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBK_N@std@@@std@@@std@@@std@@_N@1@AEBK@Z 0x1406d3b50 ; unique
// MS2-PIN: ??$copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@std@@V?$insert_iterator@V?$set@IU?$less@I@std@@V?$allocator@I@2@@std@@@2@@std@@YA?AV?$insert_iterator@V?$set@IU?$less@I@std@@V?$allocator@I@2@@std@@@0@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@0@0V10@@Z 0x1406d3e90 ; unique
// MS2-PIN: ??$make_pair@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@H@std@@YA?AU?$pair@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@H@0@$$QEAV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@$$QEAH@Z 0x1406d42d0 ; unique
// MS2-PIN: ??0?$MS2Ptr@VCRegionSpawnResult@@@@QEAA@AEBV0@@Z 0x1406d46c0 ; prop
// MS2-PIN: ??0?$MS2Ptr@VCRegionSpawnResult@@@@QEAA@PEAVCRegionSpawnResult@@@Z 0x1406d4700 ; prop
// MS2-PIN: ??0?$Unk_BmPtr@VCNpcRegionSpawnData@@@@QEAA@AEBV0@@Z 0x1406d47e0 ; prop
// MS2-PIN: ??0?$Unk_BmPtr@VCNpcRegionSpawnData@@@@QEAA@AEBUUnk_SocketNew@@@Z 0x1406d4820 ; unique
// MS2-PIN: ??0?$MS2Ptr@VCCacheData@@@@QEAA@PEAVCCacheData@@@Z 0x1406d4850 ; prop
// MS2-PIN: ??0?$MS2Ptr@VCRegionSpawnProb@@@@QEAA@H@Z 0x1406d48e0 ; unique
// MS2-PIN: ??0?$MS2Ptr@VCRegionSpawnProb@@@@QEAA@PEAVCRegionSpawnProb@@@Z 0x1406d4900 ; prop
// MS2-PIN: ??0?$MS2Ptr@VNodeCollision@CNpcData@@@@QEAA@AEBV0@@Z 0x1406d4980 ; prop
// MS2-PIN: ??0?$MS2Ptr@VNodeCollision@CNpcData@@@@QEAA@PEAVNodeCollision@CNpcData@@@Z 0x1406d49c0 ; prop
// MS2-PIN: ??0?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIV?$MS2Ptr@VCCacheData@@@@@std@@@std@@@std@@@std@@QEAA@XZ 0x1406d4ac0 ; unique
// MS2-PIN: ??0?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBK_N@std@@@std@@@std@@@std@@QEAA@XZ 0x1406d4ae0 ; unique
// MS2-PIN: ??0?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@I@std@@@std@@U_Iterator_base0@2@@std@@QEAA@XZ 0x1406d4b40 ; unique
// MS2-PIN: ??0?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIV?$MS2Ptr@VCCacheData@@@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAA@XZ 0x1406d4ba0 ; prop
// MS2-PIN: ??0?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBK_N@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAA@XZ 0x1406d4bc0 ; prop
// MS2-PIN: ??0?$pair@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@H@std@@QEAA@AEBU01@@Z 0x1406d4d50 ; unique
// MS2-PIN: ??1?$map@IV?$MS2Ptr@VCCacheData@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VCCacheData@@@@@std@@@3@@std@@QEAA@XZ 0x1406d5420 ; prop
// MS2-PIN: ??1?$pair@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@H@std@@QEAA@XZ 0x1406d5460 ; unique
// MS2-PIN: ?AssignRaw@?$MS2Ptr@VCCacheData@@@@QEAAAEAV1@PEAVCCacheData@@@Z 0x1406d58f0 ; unique
// MS2-PIN: ??A?$CAtlArray@V?$MS2Ptr@VCRegionSpawnProb@@@@V?$CElementTraits@V?$MS2Ptr@VCRegionSpawnProb@@@@@ATL@@@ATL@@QEBAAEBV?$MS2Ptr@VCRegionSpawnProb@@@@_K@Z 0x1406d5b40 ; unique
// MS2-PIN: ??D?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIV?$MS2Ptr@VCCacheData@@@@@std@@@std@@@std@@@std@@QEBAAEAU?$pair@$$CBIV?$MS2Ptr@VCCacheData@@@@@1@XZ 0x1406d5d50 ; unique
// MS2-PIN: ??F?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBK_N@std@@@std@@@std@@@std@@QEAAAEAV01@XZ 0x1406d5ed0 ; unique
// MS2-PIN: ??F?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIV?$MS2Ptr@VCCacheData@@@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ 0x1406d5f30 ; prop
// MS2-PIN: ??_G?$pair@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@H@std@@QEAAPEAXI@Z 0x1406d61f0 ; unique
// MS2-PIN: ?Add@?$CAtlArray@U?$pair@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@H@std@@V?$CElementTraits@U?$pair@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@H@std@@@ATL@@@ATL@@QEAA_KAEBU?$pair@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@H@std@@@Z 0x1406d6430 ; prop
// MS2-PIN: ?Add@?$CAtlArray@V?$MS2Ptr@VCRegionSpawnResult@@@@V?$CElementTraits@V?$MS2Ptr@VCRegionSpawnResult@@@@@ATL@@@ATL@@QEAA_KAEBV?$MS2Ptr@VCRegionSpawnResult@@@@@Z 0x1406d64e0 ; prop
// MS2-PIN: ?Add@?$CAtlArray@V?$MS2Ptr@VCRegionSpawnProb@@@@V?$CElementTraits@V?$MS2Ptr@VCRegionSpawnProb@@@@@ATL@@@ATL@@QEAA_KAEBV?$MS2Ptr@VCRegionSpawnProb@@@@@Z 0x1406d6590 ; prop
// MS2-PIN: ?Add@?$CAtlArray@V?$MS2Ptr@VNodeCollision@CNpcData@@@@V?$CElementTraits@V?$MS2Ptr@VNodeCollision@CNpcData@@@@@ATL@@@ATL@@QEAA_KAEBV?$MS2Ptr@VNodeCollision@CNpcData@@@@@Z 0x1406d6640 ; prop
// MS2-PIN: ?CallDestructors@?$CAtlArray@U?$pair@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@H@std@@V?$CElementTraits@U?$pair@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@H@std@@@ATL@@@ATL@@CAXPEAU?$pair@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@H@std@@_K@Z 0x1406d6770 ; unique
// MS2-PIN: ?GetCount@?$CAtlArray@U?$pair@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@H@std@@V?$CElementTraits@U?$pair@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@H@std@@@ATL@@@ATL@@QEBA_KXZ 0x1406d6e20 ; prop
// MS2-PIN: ?GetCount@?$CAtlArray@V?$MS2Ptr@VCRegionSpawnProb@@@@V?$CElementTraits@V?$MS2Ptr@VCRegionSpawnProb@@@@@ATL@@@ATL@@QEBA_KXZ 0x1406d6e40 ; unique
// MS2-PIN: ?GetNode@?$CAtlMap@HV?$Unk_BmPtr@VCNpcRegionSpawnData@@@@V?$CElementTraits@H@ATL@@V?$CElementTraits@V?$Unk_BmPtr@VCNpcRegionSpawnData@@@@@3@@ATL@@AEBAPEAVCNode@12@HAEAI0AEAPEAV312@@Z 0x1406d6f40 ; unique
// MS2-PIN: ?GrowBuffer@?$CAtlArray@U?$pair@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@H@std@@V?$CElementTraits@U?$pair@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@H@std@@@ATL@@@ATL@@AEAA_N_K@Z 0x1406d7090 ; prop
// MS2-PIN: ?GrowBuffer@?$CAtlArray@V?$MS2Ptr@VCRegionSpawnResult@@@@V?$CElementTraits@V?$MS2Ptr@VCRegionSpawnResult@@@@@ATL@@@ATL@@AEAA_N_K@Z 0x1406d7230 ; prop
// MS2-PIN: ?GrowBuffer@?$CAtlArray@V?$MS2Ptr@VNodeCollision@CNpcData@@@@V?$CElementTraits@V?$MS2Ptr@VNodeCollision@CNpcData@@@@@ATL@@@ATL@@AEAA_N_K@Z 0x1406d7570 ; prop
// MS2-PIN: ?RelocateElements@?$CElementTraitsBase@U?$pair@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@H@std@@@ATL@@SAXPEAU?$pair@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@H@std@@0_K@Z 0x1406d8ff0 ; prop
// MS2-PIN: ?RelocateElements@?$CElementTraitsBase@V?$MS2Ptr@VCRegionSpawnResult@@@@@ATL@@SAXPEAV?$MS2Ptr@VCRegionSpawnResult@@@@0_K@Z 0x1406d9030 ; prop
// MS2-PIN: ?RelocateElements@?$CElementTraitsBase@V?$MS2Ptr@VNodeCollision@CNpcData@@@@@ATL@@SAXPEAV?$MS2Ptr@VNodeCollision@CNpcData@@@@0_K@Z 0x1406d90b0 ; prop
// MS2-PIN: ?AddRefImpl@?$MS2Ptr@VCRegionSpawnProb@@@@AEBAXPEAX@Z 0x1406d9fc0 ; prop
// MS2-PIN: ?_Freenode0@?$_Tree_comp_alloc@V?$_Tmap_traits@IV?$MS2Ptr@VCCacheData@@@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIV?$MS2Ptr@VCCacheData@@@@@std@@@3@$0A@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VCCacheData@@@@@std@@PEAX@2@@Z 0x1406daac0 ; prop
// MS2-PIN: ?deallocate@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VCCacheData@@@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VCCacheData@@@@@std@@PEAX@std@@@2@QEAU?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VCCacheData@@@@@std@@PEAX@2@_K@Z 0x1406db7a0 ; unique
// MS2-PIN: ?deallocate@?$allocator@U?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VCCacheData@@@@@std@@PEAX@std@@@std@@QEAAXQEAU?$_Tree_node@U?$pair@$$CBIV?$MS2Ptr@VCCacheData@@@@@std@@PEAX@2@_K@Z 0x1406db7d0 ; prop
// MS2-PIN: ?pointer_to@?$pointer_traits@PEAU?$pair@$$CBIV?$MS2Ptr@VCCacheData@@@@@std@@@std@@SAPEAU?$pair@$$CBIV?$MS2Ptr@VCCacheData@@@@@2@AEAU32@@Z 0x1406dbd30 ; unique
// MS2-PINS-END tplpin
// MS2-PIN: ?ReleaseImpl@?$MS2Ptr@VCCacheData@@@@AEAAXPEAX@Z 0x1406db0c0 ; merge-bind
// MS2-PIN: ??1NodeCollision@CNpcData@@UEAA@XZ 0x1406d5820
// MS2-PIN: ?_Buynode0@?$_Tree_comp_alloc@V?$_Tmap_traits@I_NU?$less@I@std@@V?$allocator@U?$pair@$$CBI_N@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBI_N@std@@PEAX@2@XZ 0x1406da210 ; manual
// MS2-PIN: ?_Freeheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@I_NU?$less@I@std@@V?$allocator@U?$pair@$$CBI_N@std@@@2@$0A@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBI_N@std@@PEAX@2@@Z 0x1406daaf0 ; manual
// MS2-PIN: ??1CNpcRegionSpawnData@@UEAA@XZ 0x1406d5570
// MS2-PIN: ??1CRegionSpawnProb@@UEAA@XZ 0x1406d5620
// MS2-FUNCTIONAL ??1CPair@?$CRBTree@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@V?$Unk_BmBoxPtr@V?$CAtlArray@IV?$CElementTraits@I@ATL@@@ATL@@@@V?$CElementTraits@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@2@V?$CElementTraits@V?$Unk_BmBoxPtr@V?$CAtlArray@IV?$CElementTraits@I@ATL@@@ATL@@@@@2@@ATL@@IEAA@XZ: bytes match; the exe linker ICF-folded its Unk_BmBoxPtr<CAtlArray<unsigned>> dtor callee into the shared MS2Ptr dtor copy 0x1406d5390, while that name binds to the identical copy 0x1401c5790 (blackmarket); a compiler-generated COMDAT cannot choose its callee copy
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\commonfiles\\npcdata.cpp"
#define MS2_PTR_MOVE_CONVERT

#ifdef MS2_GMS2
// The global client calls _stricmp through the import table here: the plain declaration goes to another name.
#include <afx.h>
#include <afxwin.h>
#include <string.h>
#define _stricmp Unk_StricmpDecl
#endif  // MS2_GMS2
#include "ms2/placeholder/ms2stdafx.h"

#ifdef MS2_GMS2
#undef _stricmp
#endif  // MS2_GMS2
#include "npcdata.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/tixmldocument.h"
#include "ms2/client/ms2/npcdatacli.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/commonfiles/luautil.h"
#include "ms2/commonfiles/filesystem.h"
#include "ms2/placeholder/gamedictionarymanager.h"
#include "ms2/placeholder/xmlattr.h"   // C3: XmlSplit, XmlTokenList

#include <stdlib.h>
#include <NiPoint3.h>
class TiXmlElement;
#include "ms2/placeholder/tixmlelement.h"   // C3 #12: was a local TiXml view









CString Unk_ReadString(class Unk_XmlNode*, char const*, CString);   // C3: was FUN_14015f710
int XmlGetAttr(class TiXmlElement*, char const*, bool&);   // C3: was FUN_1408730a0
int XmlGetAttr(class TiXmlElement*, char const*, unsigned short&);   // C3: was FUN_1408731a0
int XmlGetAttr(class TiXmlElement*, char const*, int&);   // C3: was FUN_1408731e0
int XmlGetAttr(class TiXmlElement*, char const*, unsigned long&);   // C3: was FUN_1408732a0
int XmlGetAttr(class TiXmlElement*, char const*, __int64&);   // C3: was FUN_1408732e0
int XmlGetAttr(class TiXmlElement*, char const*, float&);   // C3: was FUN_140873360
int XmlGetAttr(class TiXmlElement*, char const*, CStringW&);   // C3: was FUN_140873420
int XmlGetAttr(class TiXmlElement*, char const*, unsigned int&);   // C3: was FUN_140873220
class Unk_XmlNode   // C3: member view for the former element stand-ins
{
public:
    class Unk_XmlNode* FirstChild(char const*);
    class Unk_XmlNode* NextSibling(char const*);
};
#include "ms2/placeholder/clockcriticalsection.h"   // Unk_CriticalSectionLock (was a local lock view)

// The sort names of the item lists (header statics; the 8 name table first, as in the exe's initializer order).
static CStringA s_sortNames8[] = {"None", "Buy", "PriceLow", "PriceHigh", "Create", "ChartOrder", "BuyTotal", "EnumEnd"};
static CStringA s_sortNames7[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};

// Unrecovered helpers.
void XmlSetAttr(class TiXmlElement*, char const*, int);   // C3: was FUN_140873ca0
void XmlSetAttr(class TiXmlElement*, char const*, CStringA const&);   // C3: was FUN_140874050
void XmlSetAttr(class TiXmlElement*, char const*, const efd::Point3&);   // C3: was FUN_140874ad0
// C3 #12: was a local TiXml view
struct Unk_XmlElementList* FUN_14028f8d0(struct Unk_XmlElement* pParent);          // first child element (commonutil.cpp)
#define FUN_14028f8d0(p) ((TiXmlElement*)FUN_14028f8d0((struct Unk_XmlElement*)(p)))
bool IsNearlyEqual(float a, float b);                                           // approx equal


// @0x1406c8910
Unk_NpcModel::Unk_NpcModel() : m_fScale(1.0f), m_fAniSpeed(1.0f), m_nSpawnAlphaAnimation /*GMS2 m_bAniSpeedFix(false), m_nSpawnAlphaAnimation*/(1), m_vOffset(0.0f, 0.0f, 0.0f)
{
}

// @0x1406c8990
void Unk_NpcModel::WriteXml(TiXmlElement* pParent) const
{
    static Unk_NpcModel s_default;
    if (*this != s_default)
    {
        TiXmlElement elem("model");
        if (m_strKfm != "")
            XmlSetAttr((class TiXmlElement*)(&elem), "kfm", m_strKfm);
        if (m_fScale != 1.0f)
            reinterpret_cast<TiXmlElement*>(&elem)->SetDoubleAttribute("scale", m_fScale);
        if (m_fAniSpeed != 1.0f)
            reinterpret_cast<TiXmlElement*>(&elem)->SetDoubleAttribute("anispeed", m_fAniSpeed);
        if (m_nSpawnAlphaAnimation != 1)
            XmlSetAttr((class TiXmlElement*)(&elem), "spawnAlphaAnimation", (int)m_nSpawnAlphaAnimation);
        if (reinterpret_cast<const efd::Point3&>(m_vOffset) != reinterpret_cast<const efd::Point3&>(static_cast<const Vector3&>(Vector3(0.0f, 0.0f, 0.0f))))
        {
            NiPoint3 kOffset(reinterpret_cast<const efd::Point3&>(m_vOffset));
            XmlSetAttr((class TiXmlElement*)(&elem), "offset", kOffset);
        }
        ((TiXmlNode*)pParent)->InsertEndChild(*(const TiXmlNode*)&elem);
    }
}

// @0x1406c8ba0
bool Unk_NpcModel::operator!=(const Unk_NpcModel& o) const
{
    if (m_strKfm != o.m_strKfm)
        return true;
    if (m_fScale != o.m_fScale)
        return true;
    if (m_fAniSpeed != o.m_fAniSpeed)
        return true;
    if (m_nSpawnAlphaAnimation != o.m_nSpawnAlphaAnimation)
        return true;
    if (reinterpret_cast<const efd::Point3&>(m_vOffset) != reinterpret_cast<const efd::Point3&>(o.m_vOffset))
        return true;
    return false;
}
MS2_REPLACE_METHOD(0x1406C8BA0, Unk_NpcModel, operator!=, 159, 0xC1CD1821);

// Container comparisons (true = same).
template <class T> bool IsSameArray(const ATL::CAtlArray<T>& a, const ATL::CAtlArray<T>& b)
{
    if (a.GetCount() != b.GetCount())
        return false;
    for (unsigned i = 0; i < a.GetCount(); i++)
    {
        if (a[i] != b[i])
            return false;
    }
    return true;
}
template <class T> bool IsSameArray(const ATL::CAtlArray<MS2Ptr<T> >& a, const ATL::CAtlArray<MS2Ptr<T> >& b)
{
    if (a.GetCount() != b.GetCount())
        return false;
    for (unsigned i = 0; i < a.GetCount(); i++)
    {
        if (*a[i] != *b[i])
            return false;
    }
    return true;
}
template <class T> bool IsSameVector(const std::vector<T>& a, const std::vector<T>& b)
{
    if (a.size() != b.size())
        return false;
    for (size_t i = 0; i < a.size(); i++)
    {
        if (a[i] != b[i])
            return false;
    }
    return true;
}

// @0x1406c8c50
#ifndef MS2_GMS2
Unk_NpcStat::Unk_NpcStat() : m_fScaleStatRate(0), m_nScaleBaseTap(0), m_nScaleBaseDef(0), m_fScaleBaseSpaRate(0)
{
    memset(m_aBase, 0, sizeof(m_aBase));
}
#else   // MS2_GMS2
// @gms 0x1403fc560 ??0Unk_NpcStat@@QEAA@XZ
Unk_NpcStat::Unk_NpcStat()
{
    m_aHiddenAdd[0] = 0;
    m_aHiddenAdd[1] = 0;
    m_aHiddenAdd[2] = 0;
    m_aHiddenAdd03[0] = 0;
    m_aHiddenAdd03[1] = 0;
    m_aHiddenAdd03[2] = 0;
    m_aHiddenAdd04[0] = 0;
    m_aHiddenAdd04[1] = 0;
    m_aHiddenAdd04[2] = 0;
    memset(m_aBase, 0, sizeof(*this) - offsetof(Unk_NpcStat, m_aBase));
}
#endif  // !MS2_GMS2

// @0x1406c8cc0
bool Unk_NpcStat::operator!=(const Unk_NpcStat& o) const
{
    for (int i = 0; i < 35; i++)
    {
        if (m_aBase[i] != o.m_aBase[i])
            return true;
    }
    if (m_fScaleStatRate != o.m_fScaleStatRate)
        return true;
    if (m_nScaleBaseTap != o.m_nScaleBaseTap)
        return true;
    if (m_nScaleBaseDef != o.m_nScaleBaseDef)
        return true;
    if (m_fScaleBaseSpaRate != o.m_fScaleBaseSpaRate)
        return true;
    return false;
}
MS2_REPLACE_METHOD(0x1406C8CC0, Unk_NpcStat, operator!=, 200, 0x2D2B2069);

// @0x1406c8d90
#ifndef MS2_GMS2
float Unk_NpcStat::GetScaleStatRate() const
{
    return m_fScaleStatRate;
}
#else   // MS2_GMS2
// The npc file has four sets of scaling values; the newest feature that is on selects the set, 0 without any.
// @gms 0x1403fc5b0 ?GetScaleStatRate@Unk_NpcStat@@QEBAMXZ
float Unk_NpcStat::GetScaleStatRate() const
{
    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(200))
        return m_aScaleStatRate[3];
    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(199))
        return m_aScaleStatRate[2];
    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(198))
        return m_aScaleStatRate[1];
    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(197))
        return m_aScaleStatRate[0];
    return 0;
}
#endif  // !MS2_GMS2
MS2_REPLACE_METHOD(0x1406C8D90, Unk_NpcStat, GetScaleStatRate, 19, 0x85525161);

// @0x1406c8db0
#ifndef MS2_GMS2
__int64 Unk_NpcStat::GetScaleBaseTap() const
{
    return m_nScaleBaseTap;
}
#else   // MS2_GMS2
// @gms 0x1403fc660 ?GetScaleBaseTap@Unk_NpcStat@@QEBA_JXZ
__int64 Unk_NpcStat::GetScaleBaseTap() const
{
    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(200))
        return m_aScaleBaseTap[3];
    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(199))
        return m_aScaleBaseTap[2];
    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(198))
        return m_aScaleBaseTap[1];
    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(197))
        return m_aScaleBaseTap[0];
    return 0;
}
#endif  // !MS2_GMS2
MS2_REPLACE_METHOD(0x1406C8DB0, Unk_NpcStat, GetScaleBaseTap, 18, 0xCF8A5890);

// @0x1406c8dd0
#ifndef MS2_GMS2
__int64 Unk_NpcStat::GetScaleBaseDef() const
{
    return m_nScaleBaseDef;
}
#else   // MS2_GMS2
// @gms 0x1403fc700 ?GetScaleBaseDef@Unk_NpcStat@@QEBA_JXZ
__int64 Unk_NpcStat::GetScaleBaseDef() const
{
    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(200))
        return m_aScaleBaseDef[3];
    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(199))
        return m_aScaleBaseDef[2];
    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(198))
        return m_aScaleBaseDef[1];
    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(197))
        return m_aScaleBaseDef[0];
    return 0;
}
#endif  // !MS2_GMS2
MS2_REPLACE_METHOD(0x1406C8DD0, Unk_NpcStat, GetScaleBaseDef, 18, 0x9A51AD78);

// @0x1406c8df0
#ifndef MS2_GMS2
float Unk_NpcStat::GetScaleBaseSpaRate() const
{
    return m_fScaleBaseSpaRate;
}
#else   // MS2_GMS2
// @gms 0x1403fc7a0 ?GetScaleBaseSpaRate@Unk_NpcStat@@QEBAMXZ
float Unk_NpcStat::GetScaleBaseSpaRate() const
{
    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(200))
        return m_aScaleBaseSpaRate[3];
    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(199))
        return m_aScaleBaseSpaRate[2];
    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(198))
        return m_aScaleBaseSpaRate[1];
    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(197))
        return m_aScaleBaseSpaRate[0];
    return 0;
}
#endif  // !MS2_GMS2
MS2_REPLACE_METHOD(0x1406C8DF0, Unk_NpcStat, GetScaleBaseSpaRate, 19, 0x0F765159);

// @0x1406c8e10
Unk_NpcSkill::Unk_NpcSkill()

#ifdef MS2_GMS2
    : m_nCoolDown(0)
#endif  // MS2_GMS2
{
}

// @0x1406c8e60
#ifndef MS2_GMS2
bool Unk_NpcSkill::operator!=(const Unk_NpcSkill& o) const
{
    if (m_aIds != o.m_aIds)
        return true;
    if (m_aLevels != o.m_aLevels)
        return true;
    if (m_aProbs != o.m_aProbs)
        return true;
    return false;
}
#endif  // !MS2_GMS2
MS2_REPLACE_METHOD(0x1406C8E60, Unk_NpcSkill, operator!=, 124, 0xCA3B4011);

// @0x1406c8ef0
bool Unk_NpcSkill::IsEmpty() const
{
#ifndef MS2_GMS2
    return m_aIds.empty();
#else   // MS2_GMS2
    return m_aRows.IsEmpty();
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x1406C8EF0, Unk_NpcSkill, IsEmpty, 27, 0x2A07118A);

// @0x1406c8f20
#ifndef MS2_GMS2
std::pair<unsigned, unsigned short> Unk_NpcSkill::GetSkill(size_t nIndex) const
{
    if (nIndex >= m_aIds.size())
        return std::pair<unsigned, unsigned short>();
    unsigned short nLevel = 1;
    if (nIndex < m_aLevels.size())
        nLevel = m_aLevels[nIndex];
    return std::pair<unsigned, unsigned short>(m_aIds[nIndex], nLevel);
}
#else   // MS2_GMS2
// @gms 0x1403fc8a0 ?GetAt@Unk_NpcSkill@@QEBA?AURow@1@H@Z
Unk_NpcSkill::Row Unk_NpcSkill::GetAt(int nIndex) const
{
    if (nIndex >= (int)m_aRows.GetCount()) {
        Row kNone;
        return kNone;
    }
    return m_aRows[nIndex];
}

// @gms 0x1403fc900 ?GetRandom@Unk_NpcSkill@@QEBA?AURow@1@XZ
Unk_NpcSkill::Row Unk_NpcSkill::GetRandom() const
{
    size_t nCount = m_aRows.GetCount();
    if (nCount == 0)
        return Row();
    return GetAt(rand() % (int)nCount);
}

// @gms 0x1403fc9b0 ?Count@Unk_NpcSkill@@QEBAHXZ
int Unk_NpcSkill::Count() const
{
    return (int)m_aRows.GetCount();
}
#endif  // !MS2_GMS2
MS2_REPLACE_METHOD(0x1406C8F20, Unk_NpcSkill, GetSkill, 166, 0x4AF7E218);

// @0x1406c8fd0
size_t Unk_NpcSkill::GetCount() const
{
#ifndef MS2_GMS2
    return m_aIds.size();
#else   // MS2_GMS2
    return m_aRows.GetCount();
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x1406C8FD0, Unk_NpcSkill, GetCount, 27, 0x78AA60A3);

// @0x1406c9000
Unk_NpcShape::Unk_NpcShape()
    : m_fWidth(0), m_fHeight(0), m_fDepth(0), m_nWidthOffset(0), m_nDepthOffset(0), m_nHeightOffset(0)
{
}

// @0x1406c9080
void Unk_NpcShape::WriteXml(TiXmlElement*) const
{
}
MS2_REPLACE_METHOD(0x1406C9080, Unk_NpcShape, WriteXml, 11, 0x02239C70);

// @0x1406c90a0
bool Unk_NpcShape::operator!=(const Unk_NpcShape& o) const
{
    if (m_strShape != o.m_strShape)
        return true;
    if (m_fWidth != o.m_fWidth)
        return true;
    if (m_fHeight != o.m_fHeight)
        return true;
    if (m_fDepth != o.m_fDepth)
        return true;
    if (m_nWidthOffset != o.m_nWidthOffset)
        return true;
    if (m_nDepthOffset != o.m_nDepthOffset)
        return true;
    if (m_nHeightOffset != o.m_nHeightOffset)
        return true;
    return false;
}
MS2_REPLACE_METHOD(0x1406C90A0, Unk_NpcShape, operator!=, 194, 0xE683F9A6);

// @0x1406c9170
#ifndef MS2_GMS2
CNpcData::NodeCollision::NodeCollision() : m_vVolume(0.0f, 0.0f, 0.0f), m_vOffset(0.0f, 0.0f, 0.0f)
#else   // MS2_GMS2
CNpcData::NodeCollision::NodeCollision() : m_vVolume(0.0f, 0.0f, 0.0f)
#endif  // !MS2_GMS2
{
}

// @0x1406c9200
void CNpcData::NodeCollision::WriteXml(TiXmlElement*) const
{
}
MS2_REPLACE_METHOD(0x1406C9200, CNpcData::NodeCollision, WriteXml, 11, 0x02239C70);

// @0x1406c9220
bool CNpcData::NodeCollision::operator!=(const NodeCollision& o) const
{
    if (m_strTargetNode != o.m_strTargetNode)
        return true;
    if (reinterpret_cast<const efd::Point3&>(m_vVolume) != reinterpret_cast<const efd::Point3&>(o.m_vVolume))
        return true;
    if (reinterpret_cast<const efd::Point3&>(m_vOffset) != reinterpret_cast<const efd::Point3&>(o.m_vOffset))
        return true;
    return false;
}
MS2_REPLACE_METHOD(0x1406C9220, CNpcData::NodeCollision, operator!=, 132, 0xC32A42A1);

// @0x1406c92b0
Unk_NpcCapsule::Unk_NpcCapsule() : m_fRadius(0), m_fHeight(0), m_nIgnore(0)
{
}

// @0x1406c92f0
void Unk_NpcCapsule::WriteXml(TiXmlElement*) const
{
}
MS2_REPLACE_METHOD(0x1406C92F0, Unk_NpcCapsule, WriteXml, 11, 0x02239C70);

// @0x1406c9310
bool Unk_NpcCapsule::operator!=(const Unk_NpcCapsule& o) const
{
    if (m_fRadius != o.m_fRadius)
        return true;
    if (m_fHeight != o.m_fHeight)
        return true;
    if (m_nIgnore != o.m_nIgnore)
        return true;
    return false;
}
MS2_REPLACE_METHOD(0x1406C9310, Unk_NpcCapsule, operator!=, 83, 0x95407360);

// @0x1406c9370
Unk_NpcPush::Unk_NpcPush() : m_fBack(0 /*GMS2 1.0f*/), m_fUp(0 /*GMS2 1.0f*/), m_fKnockback(0 /*GMS2 1.0f*/)
{
}

// @0x1406c93b0
void Unk_NpcPush::WriteXml(TiXmlElement*) const
{
}
MS2_REPLACE_METHOD(0x1406C93B0, Unk_NpcPush, WriteXml, 11, 0x02239C70);

// @0x1406c93d0
bool Unk_NpcPush::operator!=(const Unk_NpcPush& o) const
{
    if (m_fBack != o.m_fBack)
        return true;
    if (m_fUp != o.m_fUp)
        return true;
    if (m_fKnockback != o.m_fKnockback)
        return true;
    return false;
}
MS2_REPLACE_METHOD(0x1406C93D0, Unk_NpcPush, operator!=, 86, 0x1A6E711F);

// @0x1406c9430
Unk_NpcDead::Unk_NpcDead() : m_fTime(0 /*GMS2 2.0f*/), m_nRevival(0), m_nCount(0 /*GMS2 1*/), m_fLifeTime(0), m_nExtendRoomTime(0)
{
}

// @0x1406c94b0
void Unk_NpcDead::WriteXml(TiXmlElement*) const
{
}
MS2_REPLACE_METHOD(0x1406C94B0, Unk_NpcDead, WriteXml, 11, 0x02239C70);

// @0x1406c94d0
bool Unk_NpcDead::operator!=(const Unk_NpcDead& o) const
{
    if (m_fTime != o.m_fTime)
        return true;
    if (!IsSameArray(m_aDefaultAction, o.m_aDefaultAction))
        return true;
    if (!IsSameArray(m_aUpAction, o.m_aUpAction))
        return true;
    if (m_nRevival != o.m_nRevival)
        return true;
    if (m_nCount != o.m_nCount)
        return true;
    if (m_fLifeTime != o.m_fLifeTime)
        return true;
    if (m_nExtendRoomTime != o.m_nExtendRoomTime)
        return true;
    return false;
}
MS2_REPLACE_METHOD(0x1406C94D0, Unk_NpcDead, operator!=, 215, 0xE88C2CDA);

// @0x1406c95b0
CStringA Unk_NpcDead::GetRandomDefaultAction() const
{
    if (m_aDefaultAction.IsEmpty())
        return CStringA("Dead_A");
    return m_aDefaultAction[rand() % m_aDefaultAction.GetCount()];
}
MS2_REPLACE_METHOD(0x1406C95B0, Unk_NpcDead, GetRandomDefaultAction, 187, 0x535C337B);

// @0x1406c9680
CStringA Unk_NpcDead::GetRandomUpAction() const
{
    if (m_aUpAction.IsEmpty())
        return CStringA("");
    return m_aUpAction[rand() % m_aUpAction.GetCount()];
}
MS2_REPLACE_METHOD(0x1406C9680, Unk_NpcDead, GetRandomUpAction, 187, 0x4813A881);

// @0x1406c9750
Unk_NpcNormal::Unk_NpcNormal() : m_nMoveArea(0)
{
}

// @0x1406c9790
void Unk_NpcNormal::WriteXml(TiXmlElement*) const
{
}
MS2_REPLACE_METHOD(0x1406C9790, Unk_NpcNormal, WriteXml, 11, 0x02239C70);

// @0x1406c97b0
bool Unk_NpcNormal::operator!=(const Unk_NpcNormal& o) const
{
    if (!IsSameArray(m_aActions, o.m_aActions))
        return true;
    if (m_nMoveArea != o.m_nMoveArea)
        return true;
    return false;
}
MS2_REPLACE_METHOD(0x1406C97B0, Unk_NpcNormal, operator!=, 72, 0xA260A079);

// @0x1406c9800
#ifndef MS2_GMS2
Unk_NpcDrop::Unk_NpcDrop() : m_fDropHeight(0), m_fDropDistanceBase(50.0f), m_nDropDistanceRandom(100), m_fFireVelocity(100.0f)
{
}
#else   // MS2_GMS2
Unk_NpcDrop::Unk_NpcDrop()
{
    m_fDropHeight = 0;
    m_fDropDistanceBase = 50.0f;
    m_nDropDistanceRandom = 100;
    m_fFireVelocity = 100.0f;
}
#endif  // !MS2_GMS2

// @0x1406c98b0
void Unk_NpcDrop::WriteXml(TiXmlElement*) const
{
}
MS2_REPLACE_METHOD(0x1406C98B0, Unk_NpcDrop, WriteXml, 11, 0x02239C70);

// @0x1406c98d0
bool Unk_NpcDrop::operator!=(const Unk_NpcDrop& o) const
{
    if (m_fDropHeight != o.m_fDropHeight)
        return true;
    if (m_fDropDistanceBase != o.m_fDropDistanceBase)
        return true;
    if (m_nDropDistanceRandom != o.m_nDropDistanceRandom)
        return true;
    if (m_fFireVelocity != o.m_fFireVelocity)
        return true;
    if (!IsSameVector(m_aGlobalDropBoxId, o.m_aGlobalDropBoxId))
        return true;
    if (!IsSameVector(m_aGlobalDeadDropBoxId, o.m_aGlobalDeadDropBoxId))
        return true;
    if (!IsSameVector(m_aIndividualDropBoxId, o.m_aIndividualDropBoxId))
        return true;
    if (!IsSameVector(m_aGlobalHitDropBoxId, o.m_aGlobalHitDropBoxId))
        return true;
    if (!IsSameVector(m_aIndividualHitDropBoxId, o.m_aIndividualHitDropBoxId))
        return true;
    return false;
}
MS2_REPLACE_METHOD(0x1406C98D0, Unk_NpcDrop, operator!=, 316, 0x6D427D59);

// @0x1406c9a20
void Unk_NpcDrop::GetGlobalDropBoxIds(std::set<unsigned>& setIds) const
{
    std::copy(m_aGlobalDropBoxId.begin(), m_aGlobalDropBoxId.end(), std::inserter(setIds, setIds.end()));
    std::copy(m_aGlobalDeadDropBoxId.begin(), m_aGlobalDeadDropBoxId.end(), std::inserter(setIds, setIds.end()));
    std::copy(m_aGlobalHitDropBoxId.begin(), m_aGlobalHitDropBoxId.end(), std::inserter(setIds, setIds.end()));
}
MS2_REPLACE_METHOD(0x1406C9A20, Unk_NpcDrop, GetGlobalDropBoxIds, 470, 0x368A125F);

// @0x1406c9c00
void Unk_NpcDrop::GetIndividualDropBoxIds(std::set<unsigned>& setIds) const
{
    std::copy(m_aIndividualDropBoxId.begin(), m_aIndividualDropBoxId.end(), std::inserter(setIds, setIds.end()));
    std::copy(m_aIndividualHitDropBoxId.begin(), m_aIndividualHitDropBoxId.end(), std::inserter(setIds, setIds.end()));
}
MS2_REPLACE_METHOD(0x1406C9C00, Unk_NpcDrop, GetIndividualDropBoxIds, 311, 0xC5CD9288);

// @0x1406c9d40
#ifndef MS2_GMS2
Unk_NpcCorpse::Unk_NpcCorpse() : m_nHitAble(0), m_fOffsetNametag(0), m_fAdded(0)
#else   // MS2_GMS2
Unk_NpcCorpse::Unk_NpcCorpse()
#endif  // !MS2_GMS2
{

#ifdef MS2_GMS2
    m_nHitAble = 0;
    m_shape.m_strShape = "box";
    m_fOffsetNametag = 0;
    m_fAdded = 0;
#endif  // MS2_GMS2
}

// @0x1406c9dc0
void Unk_NpcCorpse::WriteXml(TiXmlElement*) const
{
}
MS2_REPLACE_METHOD(0x1406C9DC0, Unk_NpcCorpse, WriteXml, 11, 0x02239C70);

// @0x1406c9de0
bool Unk_NpcCorpse::operator!=(const Unk_NpcCorpse& o) const
{
    if (m_nHitAble != o.m_nHitAble)
        return true;
    if (m_shape != o.m_shape)
        return true;
    if (!IsSameArray(m_aRotation, o.m_aRotation))
        return true;
    if (m_strCorpseEffect != o.m_strCorpseEffect)
        return true;
    if (m_fOffsetNametag != o.m_fOffsetNametag)
        return true;
    if (m_fAdded != o.m_fAdded)
        return true;
    return false;
}
MS2_REPLACE_METHOD(0x1406C9DE0, Unk_NpcCorpse, operator!=, 205, 0xD6CD118D);

// @0x1406d4dc0
Unk_NpcEffect::Unk_NpcEffect()
{
}

// @0x1406c9ec0
void Unk_NpcEffect::WriteXml(TiXmlElement*) const
{
}
MS2_REPLACE_METHOD(0x1406C9EC0, Unk_NpcEffect, WriteXml, 11, 0x02239C70);

// @0x1406c9ee0
#ifndef MS2_GMS2
bool Unk_NpcEffect::operator!=(const Unk_NpcEffect& o) const
{
    if (!IsSameArray(m_aCodes, o.m_aCodes))
        return true;
    if (!IsSameArray(m_aLevels, o.m_aLevels))
        return true;
    if (!IsSameVector(m_aGroups, o.m_aGroups))
        return true;
    if (!IsSameArray(m_aRewardCodes, o.m_aRewardCodes))
        return true;
    if (!IsSameArray(m_aRewardLevels, o.m_aRewardLevels))
        return true;
    return false;
}
#else   // MS2_GMS2
bool Unk_NpcEffect::operator!=(const Unk_NpcEffect& o) const
{
    return !IsSameArray(m_aCodes, o.m_aCodes) || !IsSameArray(m_aLevels, o.m_aLevels) || !IsSameVector(m_aGroups, o.m_aGroups) ||
        !IsSameArray(m_aRewardCodes, o.m_aRewardCodes) || !IsSameArray(m_aRewardLevels, o.m_aRewardLevels);
}

bool Unk_NpcSkill::operator!=(const Unk_NpcSkill& o) const
{
    if (m_aRows.GetCount() != o.m_aRows.GetCount())
        return true;
    for (size_t i = 0; i < m_aRows.GetCount(); i++)
    {
        if (m_aRows[i].m_nId != o.m_aRows[i].m_nId || m_aRows[i].m_nLevel != o.m_aRows[i].m_nLevel)
            return true;
    }
    return !IsSameArray(m_aPriorities, o.m_aPriorities) || !IsSameArray(m_aProbs, o.m_aProbs) || m_nCoolDown != o.m_nCoolDown;
}
#endif  // !MS2_GMS2
MS2_REPLACE_METHOD(0x1406C9EE0, Unk_NpcEffect, operator!=, 201, 0x5587FF37);

// @0x1406c9fb0
#ifndef MS2_GMS2
Unk_NpcInteract::Unk_NpcInteract() : m_nCastingTime(0), m_nCoolTime(0), m_bShowCastingBar(true)
#else   // MS2_GMS2
Unk_NpcInteract::Unk_NpcInteract() // the values stay unset without an interact element
#endif  // !MS2_GMS2
{
}

// @0x1406ca010
void Unk_NpcInteract::WriteXml(TiXmlElement*) const
{
}
MS2_REPLACE_METHOD(0x1406CA010, Unk_NpcInteract, WriteXml, 11, 0x02239C70);

// @0x1406ca030
bool Unk_NpcInteract::operator!=(const Unk_NpcInteract& o) const
{
    if (m_nCastingTime != o.m_nCastingTime)
        return true;
    if (m_nCoolTime != o.m_nCoolTime)
        return true;
    if (m_strFunction != o.m_strFunction)
        return true;
    if (m_strCastingAnimation != o.m_strCastingAnimation)
        return true;
    if (m_bShowCastingBar != o.m_bShowCastingBar)
        return true;
    return false;
}
MS2_REPLACE_METHOD(0x1406CA030, Unk_NpcInteract, operator!=, 163, 0x1ACA6C39);

// @0x1406ca0e0
Unk_NpcLookAt::Unk_NpcLookAt() : m_n0(0), m_n1(0), m_b0(false), m_b1(false)
{
}

// @0x1406ca120
void Unk_NpcLookAt::WriteXml(TiXmlElement*) const
{
}
MS2_REPLACE_METHOD(0x1406CA120, Unk_NpcLookAt, WriteXml, 11, 0x02239C70);

// @0x1406ca140
bool Unk_NpcLookAt::operator!=(const Unk_NpcLookAt& o) const
{
    if (m_n0 != o.m_n0)
        return true;
    if (m_n1 != o.m_n1)
        return true;
    if (m_b0 != o.m_b0)
        return true;
    if (m_b1 != o.m_b1)
        return true;
    return false;
}
MS2_REPLACE_METHOD(0x1406CA140, Unk_NpcLookAt, operator!=, 107, 0xE0F5C242);


#ifdef MS2_GMS2
// @gms 0x1403fc370 ??0Unk_NpcBasic@@QEAA@XZ
Unk_NpcBasic::Unk_NpcBasic()
    : m_nFriendly(0), m_nAttackGroup(0), m_nDefenseGroup(0), m_nKind(0), m_nShopId(0), m_bNametag(0),
      m_nNametagSize(16), m_nLocal(0), m_bMinimap(1), m_bHpBar(0), m_bAttackDamage(0), m_nDefenceMaterial(0), m_nHitImmune(0),
      m_nAbnormalImmune(0), m_nLevel(1), m_nClass(1), m_bRotationDisabled(0), m_bCarePathToEnemy(1), m_nMaxSpawnCount(0),
      m_nGroupSpawnCount(0), m_nRareDegree(0), m_nDifficulty(0), m_bTalkAni(1), m_fDamagedColorScale(2.0f),
      m_fDamagedVibrateDuration(0), m_fDamagedVibrateAmp(0), m_nSkipFrame(1), m_fCheckCameraDistance(0),
      m_fExtraCameraDistance(0), m_fBossSoundDistance(2000.0f), m_fBossSoundEndDistance(3000.0f), m_gms1c8(0), m_bBossNotify(0),
      m_nGender(3), m_nEmotionId(0), m_bInstallNpc(0), m_bLocking(0)
{
}
#endif  // MS2_GMS2
// @0x1406ca1c0
CNpcData::CNpcData()
#ifndef MS2_GMS2
    : m_nId(0), m_nFriendly(0), m_nLevel(1), m_nKind(0), m_nRace(0), m_nAttackGroup(0), m_nDefenseGroup(0), m_nShopId(0),
      m_bMinimap(true), m_nDefenceMaterial(0), m_nHitImmune(0), m_nAbnormalImmune(0), m_nClass(1),
      m_bRotationDisabled(false), m_bCarePathToEnemy(false), m_bTalkAni(true), m_bBossNotifyDefault(false),
      m_bBossNotify(false), m_bInstallNpc(false), m_fDamagedColorScale(2.0f), m_fDamagedVibrateDuration(0),
      m_fDamagedVibrateAmp(0), m_fCheckCameraDistance(0), m_fExtraCameraDistance(0), m_fBossSoundDistance(2000.0f),
      m_fBossSoundEndDistance(3000.0f), m_nEmotionId(0), m_bLookAtMyPCWhenTalking(true), m_bUseTalkMotion(true),
      m_nCustomExp(-1), m_fShadowScale(0), m_fRotationSpeed(0), m_fWalkSpeed(0), m_fRunSpeed(0)
#else   // MS2_GMS2
    : m_distance(Unk_NoInit()), m_fBattleCylinderRadius(0), m_fBattleCylinderHeight(0), m_gms4bc(0),
      m_fShadowScale(100.0f), m_fShadowBias(5.0f), m_gms6d0(0), m_gms6d8(false), m_gms6d9(false), m_nAssistType1SkillCount(0),
      m_nAssistType2SkillCount(0), m_nAssistType2CheckTick(0)
#endif  // !MS2_GMS2
{

#ifdef MS2_GMS2
    // The speeds and the distances are one block; the sight heights have no defaults here.
    memset(&m_fRotationSpeed, 0, offsetof(CNpcData, m_skill) - offsetof(CNpcData, m_fRotationSpeed));
    memset(&m_capsule, 0, sizeof(m_capsule));
    memset(&m_stat, 0, sizeof(m_stat));
    m_nRace = 0;
#endif  // MS2_GMS2
}

#ifndef MS2_GMS2
// @0x1406ca570
CNpcData::~CNpcData()
{
}
#endif  // !MS2_GMS2

// @0x1406ca6b0
bool CNpcData::operator!=(const CNpcData& o) const
{
    if (m_model != o.m_model)
        return true;
    if (m_strStringId /*GMS2 m_basic.m_strStringId*/ != o.m_strStringId /*GMS2 o.m_basic.m_strStringId*/)
        return true;
    if (m_nFriendly /*GMS2 m_basic.m_nFriendly*/ != o.m_nFriendly /*GMS2 o.m_basic.m_nFriendly*/)
        return true;
    if (m_nAttackGroup /*GMS2 m_basic.m_nAttackGroup*/ != o.m_nAttackGroup /*GMS2 o.m_basic.m_nAttackGroup*/)
        return true;
    if (m_nDefenseGroup /*GMS2 m_basic.m_nDefenseGroup*/ != o.m_nDefenseGroup /*GMS2 o.m_basic.m_nDefenseGroup*/)
        return true;
    if (m_nKind /*GMS2 m_basic.m_nKind*/ != o.m_nKind /*GMS2 o.m_basic.m_nKind*/)
        return true;
    if (m_nShopId /*GMS2 m_basic.m_nShopId*/ != o.m_nShopId /*GMS2 o.m_basic.m_nShopId*/)
        return true;
    if (m_bMinimap /*GMS2 m_basic.m_bMinimap*/ != o.m_bMinimap /*GMS2 o.m_basic.m_bMinimap*/)
        return true;
    if (m_nDefenceMaterial /*GMS2 m_basic.m_nDefenceMaterial*/ != o.m_nDefenceMaterial /*GMS2 o.m_basic.m_nDefenceMaterial*/)
        return true;
    if (m_nHitImmune /*GMS2 m_basic.m_nHitImmune*/ != o.m_nHitImmune /*GMS2 o.m_basic.m_nHitImmune*/)
        return true;
    if (m_nAbnormalImmune /*GMS2 m_basic.m_nAbnormalImmune*/ != o.m_nAbnormalImmune /*GMS2 o.m_basic.m_nAbnormalImmune*/)
        return true;
    if (m_nLevel /*GMS2 m_basic.m_nLevel*/ != o.m_nLevel /*GMS2 o.m_basic.m_nLevel*/)
        return true;
    if (m_nClass /*GMS2 m_basic.m_nClass*/ != o.m_nClass /*GMS2 o.m_basic.m_nClass*/)
        return true;
    if (m_strRankIcon /*GMS2 m_basic.m_strRankIcon*/ != o.m_strRankIcon /*GMS2 o.m_basic.m_strRankIcon*/)
        return true;
    if (m_bRotationDisabled /*GMS2 m_basic.m_bRotationDisabled*/ != o.m_bRotationDisabled /*GMS2 o.m_basic.m_bRotationDisabled*/)
        return true;
    if (m_bCarePathToEnemy /*GMS2 m_basic.m_bCarePathToEnemy*/ != o.m_bCarePathToEnemy /*GMS2 o.m_basic.m_bCarePathToEnemy*/)
        return true;
    if (m_bBossNotify /*GMS2 m_basic.m_bBossNotify*/ != o.m_bBossNotify /*GMS2 o.m_basic.m_bBossNotify*/)
        return true;
    if (m_nEmotionId /*GMS2 m_basic.m_nEmotionId*/ != o.m_nEmotionId /*GMS2 o.m_basic.m_nEmotionId*/)
        return true;
    if (m_bInstallNpc /*GMS2 m_basic.m_bInstallNpc*/ != o.m_bInstallNpc /*GMS2 o.m_basic.m_bInstallNpc*/)
        return true;
    if (m_strPortrait /*GMS2 m_basic.m_strPortrait*/ != o.m_strPortrait /*GMS2 o.m_basic.m_strPortrait*/)
        return true;
    if (m_bTalkAni /*GMS2 m_basic.m_bTalkAni*/ != o.m_bTalkAni /*GMS2 o.m_basic.m_bTalkAni*/)
        return true;
    if (m_fDamagedColorScale /*GMS2 m_basic.m_fDamagedColorScale*/ != o.m_fDamagedColorScale /*GMS2 o.m_basic.m_fDamagedColorScale*/)
        return true;
    if (m_fDamagedVibrateDuration /*GMS2 m_basic.m_fDamagedVibrateDuration*/ != o.m_fDamagedVibrateDuration /*GMS2 o.m_basic.m_fDamagedVibrateDuration*/)
        return true;
    if (m_fDamagedVibrateAmp /*GMS2 m_basic.m_fDamagedVibrateAmp*/ != o.m_fDamagedVibrateAmp /*GMS2 o.m_basic.m_fDamagedVibrateAmp*/)
        return true;
    if (m_fCheckCameraDistance /*GMS2 m_basic.m_fCheckCameraDistance*/ != o.m_fCheckCameraDistance /*GMS2 o.m_basic.m_fCheckCameraDistance*/)
        return true;
    if (m_fExtraCameraDistance /*GMS2 m_basic.m_fExtraCameraDistance*/ != o.m_fExtraCameraDistance /*GMS2 o.m_basic.m_fExtraCameraDistance*/)
        return true;
    if (m_fBossSoundDistance /*GMS2 m_basic.m_fBossSoundDistance*/ != o.m_fBossSoundDistance /*GMS2 o.m_basic.m_fBossSoundDistance*/)
        return true;
    if (m_fBossSoundEndDistance /*GMS2 m_basic.m_fBossSoundEndDistance*/ != o.m_fBossSoundEndDistance /*GMS2 o.m_basic.m_fBossSoundEndDistance*/)
        return true;
    if (m_bLookAtMyPCWhenTalking /*GMS2 m_lookTarget.m_bLookAtMyPCWhenTalking*/ != o.m_bLookAtMyPCWhenTalking /*GMS2 o.m_lookTarget.m_bLookAtMyPCWhenTalking*/)
        return true;
    if (m_bUseTalkMotion /*GMS2 m_lookTarget.m_bUseTalkMotion*/ != o.m_bUseTalkMotion /*GMS2 o.m_lookTarget.m_bUseTalkMotion*/)
        return true;
    if (m_fShadowScale != o.m_fShadowScale)
        return true;
    if (m_fRotationSpeed != o.m_fRotationSpeed)
        return true;
    if (m_fWalkSpeed != o.m_fWalkSpeed)
        return true;
    if (m_fRunSpeed != o.m_fRunSpeed)
        return true;
    if (m_stat != o.m_stat)
        return true;
    if (m_distance != o.m_distance)
        return true;
    if (m_skill != o.m_skill)
        return true;
    if (m_effect != o.m_effect)
        return true;
    if (m_interact != o.m_interact)
        return true;
    if (m_lookAt != o.m_lookAt)
        return true;
    if (m_collision != o.m_collision)
        return true;
    if (!IsSameArray(m_aNodeCollision, o.m_aNodeCollision))
        return true;
    if (!IsSameArray(m_aNodeServerCollision, o.m_aNodeServerCollision))
        return true;
    if (m_corpse != o.m_corpse)
        return true;
    if (m_capsule != o.m_capsule)
        return true;
    if (m_dead != o.m_dead)
        return true;
    if (m_push != o.m_push)
        return true;
    if (m_nCustomExp != o.m_nCustomExp)
        return true;
    if (m_normal != o.m_normal)
        return true;
    if (m_drop != o.m_drop)
        return true;
    return false;
}
MS2_REPLACE_METHOD(0x1406CA6B0, CNpcData, operator!=, 1820, 0xEB2C3925);

// @0x1406cade0
bool CNpcData::Load(TiXmlElement* pRoot)
{
    XmlGetAttr((class TiXmlElement*)(pRoot), "id", (unsigned&)m_nId);
    if (m_nId == 0)
        return false;
    TiXmlElement* pElem = FUN_14028f8d0(pRoot);
    if (!pElem)
        return false;
    return LoadXml(pElem);
}
MS2_REPLACE_METHOD(0x1406CADE0, CNpcData, Load, 111, 0x3008DAC9);

// @0x1406cce20
int CNpcData::GetId() const
{
    return m_nId;
}
MS2_REPLACE_METHOD(0x1406CCE20, CNpcData, GetId, 14, 0x72E52537);

// @0x1406cce40
CStringA CNpcData::GetStringId() const
{
    return m_strStringId /*GMS2 m_basic.m_strStringId*/;
}
MS2_REPLACE_METHOD(0x1406CCE40, CNpcData, GetStringId, 66, 0x931AA26A);

// @0x1406cce90
bool CNpcData::IsStationary() const
{
    return (IsNearlyEqual(m_fRunSpeed, 0) && IsNearlyEqual(m_fWalkSpeed, 0)) ? 1 : 0;
}
MS2_REPLACE_METHOD(0x1406CCE90, CNpcData, IsStationary, 93, 0x31FC3BCA);

// @0x1406ccf00
bool CNpcData::IsMinimap() const
{
    return m_bMinimap /*GMS2 m_basic.m_bMinimap*/;
}
MS2_REPLACE_METHOD(0x1406CCF00, CNpcData, IsMinimap, 15, 0x43A40A0D);

// @0x1406ccf20
int CNpcData::GetCorpseHitAble() const
{
    return m_corpse.m_nHitAble;
}
MS2_REPLACE_METHOD(0x1406CCF20, CNpcData, GetCorpseHitAble, 17, 0x9CF347CF);

// @0x1406ccf40
bool CNpcData::IsBoss() const
{
    if (GetFriendly() == 0 && m_nClass /*GMS2 m_basic.m_nClass*/ >= 3)
        return true;
    return false;
}
MS2_REPLACE_METHOD(0x1406CCF40, CNpcData, IsBoss, 45, 0x872717FB);

// @0x1406ccf80
bool CNpcData::IsShopKind() const
{
    if (m_nKind /*GMS2 m_basic.m_nKind*/ == 1 || (m_nKind /*GMS2 m_basic.m_nKind*/ > 10 && m_nKind /*GMS2 m_basic.m_nKind*/ < 30))
        return true;
    return false;
}
MS2_REPLACE_METHOD(0x1406CCF80, CNpcData, IsShopKind, 45, 0x39A5BA10);

// @0x1406ccfc0
int CNpcData::GetFriendly() const
{
    return m_nFriendly /*GMS2 m_basic.m_nFriendly*/;
}
MS2_REPLACE_METHOD(0x1406CCFC0, CNpcData, GetFriendly, 14, 0x8AEE455B);

// @0x1406ccfe0
int CNpcData::GetAttackGroup() const
{
    return m_nAttackGroup /*GMS2 m_basic.m_nAttackGroup*/;
}
MS2_REPLACE_METHOD(0x1406CCFE0, CNpcData, GetAttackGroup, 14, 0x9A8B24F3);

// @0x1406cd000
int CNpcData::GetDefenseGroup() const
{
    return m_nDefenseGroup /*GMS2 m_basic.m_nDefenseGroup*/;
}
MS2_REPLACE_METHOD(0x1406CD000, CNpcData, GetDefenseGroup, 14, 0xB2976B17);

// @0x1406cd020
int CNpcData::GetKind() const
{
    return m_nKind /*GMS2 m_basic.m_nKind*/;
}
MS2_REPLACE_METHOD(0x1406CD020, CNpcData, GetKind, 14, 0x6A78E4AB);

// @0x1406cd040
int CNpcData::GetClass() const
{
    return m_nClass /*GMS2 m_basic.m_nClass*/;
}
MS2_REPLACE_METHOD(0x1406CD040, CNpcData, GetClass, 14, 0xCA01277B);

// @0x1406cd060
unsigned short CNpcData::GetLevel() const
{
    return m_nLevel /*GMS2 m_basic.m_nLevel*/;
}
MS2_REPLACE_METHOD(0x1406CD060, CNpcData, GetLevel, 15, 0xAA111D44);

// @0x1406cd080
CStringA CNpcData::GetEmptyString(int) const
{
    return CStringA("");
}
MS2_REPLACE_METHOD(0x1406CD080, CNpcData, GetEmptyString, 66, 0x980CABC8);

// @0x1406cd0d0
unsigned CNpcData::GetShopId() const
{
    return m_nShopId /*GMS2 m_basic.m_nShopId*/;
}
MS2_REPLACE_METHOD(0x1406CD0D0, CNpcData, GetShopId, 14, 0xCAA08B3B);

// @0x1406cd0f0
int CNpcData::GetNpcType() const
{
    if (IsShopKind())
        return 1;
    if (m_nKind /*GMS2 m_basic.m_nKind*/ >= 30 && m_nKind /*GMS2 m_basic.m_nKind*/ < 40)
        return 4;
    return m_nKind /*GMS2 m_basic.m_nKind*/;
}
MS2_REPLACE_METHOD(0x1406CD0F0, CNpcData, GetNpcType, 75, 0xB3C18CA0);

// @0x1406cd150
int CNpcData::GetNpcTypeGroup() const
{
    switch (GetNpcType())
    {
    case 0x50:
        return 11;
    case 0x51:
        return 13;
    case 0x52:
    case 0x55:
        return 14;
    case 0x54:
        return 15;
    case 4:
        return 10;
    case 0x1f5:
        return 16;
    case 0x57:
        return 2;
    default:
        return 3;
    }
}
MS2_REPLACE_METHOD(0x1406CD150, CNpcData, GetNpcTypeGroup, 161, 0x8908A403);

// @0x1406cd200
bool CNpcData::HasPropertyTag(int nTag) const
{
    if (nTag >= 31 /*GMS2 0x1d*/)
        return false;
    return m_propertyTags.test(nTag);
}
MS2_REPLACE_METHOD(0x1406CD200, CNpcData, HasPropertyTag, 51, 0x9A077415);

// @0x1406cd240
#ifndef MS2_GMS2
bool CNpcData::IsRace(int nRace) const
{
    return m_nRace == nRace;
}
#else   // MS2_GMS2
// An npc can have several races.
// @gms 0x1404041f0 ?IsRace@CNpcData@@QEBA_NH@Z
bool CNpcData::IsRace(int nRace) const
{
    if (nRace >= 13)
        return false;
    return m_races.test(nRace);
}
#endif  // !MS2_GMS2
MS2_REPLACE_METHOD(0x1406CD240, CNpcData, IsRace, 52, 0x52B27C1F);

// @0x1406cd280
bool CNpcData::HasEventTag(int nTag) const
{
    if (nTag >= 6)
        return false;
    return m_eventTags.test(nTag);
}
MS2_REPLACE_METHOD(0x1406CD280, CNpcData, HasEventTag, 51, 0xDF75FC8C);

// @0x1406cd2c0
bool CNpcData::HasSkill() const
{
#ifndef MS2_GMS2
    return m_skill.m_aIds.size() > 0;
#else   // MS2_GMS2
    return m_skill.m_aRows.GetCount() > 0;
#endif  // !MS2_GMS2
}
MS2_REPLACE_METHOD(0x1406CD2C0, CNpcData, HasSkill, 61, 0x6BCE268B);

// @0x1406cd310
int CNpcData::GetRace() const
{
    return m_nRace;
}
MS2_REPLACE_METHOD(0x1406CD310, CNpcData, GetRace, 14, 0x828204CF);

// --- Table/NpcRegionSpawnData.xml and the NpcData xml cache ---------------------------------------------------------

class CLogString* GetLogString();
#ifndef MS2_GMS2
class Unk_CommonLog { public: void Log(unsigned __int64 a, unsigned __int64 b, int flags, const wchar_t* message); };
#else   // MS2_GMS2
class Unk_CommonLog
{
public:
    void FUN_1406535b0(unsigned __int64, unsigned __int64, int, const wchar_t*, const fmt::ArgList&);
    void Log(unsigned __int64 a, unsigned __int64 b, int flags, const wchar_t* message) { FUN_1406535b0(a, b, flags, message, fmt::ArgList()); }
};
#endif  // !MS2_GMS2
template <class T> void Unk_AchieveLog(class CLogString*, int, int, const wchar_t*, const T&);
CString GetXmlPath(const CString& strDir, const CString& strFile);
int FUN_1408731e0(TiXmlElement*, const char*, int&);
int XmlGetAttr(class TiXmlElement*, char const*, CStringA&);   // C3: was FUN_1408733e0
int FUN_140873420(TiXmlElement*, const char*, CStringW&);
CStringW FUN_1401bf530(TiXmlElement* pElem, const char* pszName, CStringW strDefault);
#ifndef MS2_GMS2
void FUN_14025a680(CStringW& src, ATL::CAtlArray<CStringW>& out, const wchar_t* pszSep);
#else   // MS2_GMS2
#include "ms2/placeholder/splitwide_gms2.h"
#endif  // !MS2_GMS2
void FUN_1403992a0(CString pattern, CString directory, std::vector<CString>& output, CString exclude, bool localOnly);
class Unk_140166410* FUN_140166410();   // C3: was void*
#define FUN_140166410() ((void*)FUN_140166410())
float FUN_14028d2e0();
CStringW GetStringByKey(CStringW strKey);

#ifdef MS2_GMS2
#include "ms2/placeholder/wcformat.h"
// MS2_GMS2_LIB forceinline std::vector<CString, std::allocator<CString> >::_Tidy
// MS2_GMS2_LIB forceinline std::vector<CString, std::allocator<CString> >::~vector
// MS2_GMS2_LIB noinline ATL::CAtlArray<int>::GrowBuffer
// MS2_GMS2_LIB noinline ATL::CAtlArray<int>::SetCount/2
// MS2_GMS2_LIB noinline ATL::CElementTraitsBase<unsigned>::RelocateElements
// MS2_GMS2_LIB noinline ATL::CAtlArray<MS2Ptr<CNpcData::NodeCollision> >::Add/1
// The order of two texts, expanded where FindNpcData looks for the name of an effect dummy.
template <>
__forceinline int std::_Traits_compare<std::char_traits<char> >(const char* const pLeft, const size_t nLeft, const char* const pRight, const size_t nRight) noexcept
{
    const int nOrder = std::char_traits<char>::compare(pLeft, pRight, nRight < nLeft ? nRight : nLeft);
    if (nOrder != 0)
        return nOrder;
    if (nLeft < nRight)
        return -1;
    if (nLeft > nRight)
        return 1;
    return 0;
}
#endif  // MS2_GMS2

// The weight table of the black market's rarity roll, reused for the region spawn weights (0x143aac4c8).
class Unk_BmPriceMgr* GetLuaClient();   // C3: was CLua*
#define GetLuaClient() ((CLua*)GetLuaClient())

class Unk_NpcTableCli;   // the NpcDataTableCli singleton (0x1406d6e90 returns it)

// How often a query's main / sub tags hit one region spawn row.
struct Unk_RegionTagHit
{
    int m_nMain;
    int m_nSub;
};

// @0x1406c8680
CNpcRegionSpawnData::CNpcRegionSpawnData()
    : m_nNpcId(0), m_nMaxSpawnCount(0), m_nGroupSpawnCount(0), m_nRareDegree(0), m_nDifficulty(0)
{
}

// MS2-PIN: ??0CRegionSpawnProb@@QEAA@XZ 0x1406d4fe0
// MS2-FUNCTIONAL: the exe stores m_pSpawn with a different Unk_BmPtr assignment sequence
CRegionSpawnProb::CRegionSpawnProb()
{
    m_pSpawn.AssignRaw(0);
    m_fRate = 0.0f;
    m_fWeight = 0.0f;
}

// @0x1406d5060
CRegionSpawnResult::CRegionSpawnResult()
{
    m_nMaxDifficulty = 0;
    m_nMinDifficulty = 0;
    m_nUnused = 0;
}

// @0x1406d5650
CRegionSpawnResult::~CRegionSpawnResult()
{
    m_aProb.RemoveAll();
}

// @0x1406c8730
MS2Ptr<CRegionSpawnProb> CRegionSpawnResult::Pick() const
{
    if (m_aProb.IsEmpty())
        return MS2Ptr<CRegionSpawnProb>(0);
    if (m_aProb.GetCount() == 1)
        return m_aProb[0];
    float fRoll = FUN_14028d2e0();
    float fSum = 0.0f;
    for (unsigned int i = 0; i < m_aProb.GetCount(); i++)
    {
        if (fSum <= fRoll && fRoll <= fSum + m_aProb[i]->m_fRate)
            return m_aProb[i];
        fSum += m_aProb[i]->m_fRate;
    }
    return m_aProb[m_aProb.GetCount() - 1];
}

// @0x1406cd330
Unk_NpcTableCli* GetNpcDataTableCli();
#ifndef MS2_GMS2
MS2Ptr<CNpcData> FindNpcData(int nNpcId)
{
    if (nNpcId == 0)
        return MS2Ptr<CNpcData>(0);
    return reinterpret_cast<NpcDataTableCli*>(GetNpcDataTableCli())->Find(nNpcId);
}
#else   // MS2_GMS2
MS2Ptr<CNpcData> FindNpcData(int nNpcId);
#endif  // !MS2_GMS2

// @0x1406d6e90
Unk_NpcTableCli* GetNpcDataTableCli()
{
    return reinterpret_cast<Unk_NpcTableCli*>(TSingleton<NpcDataTableCli>::s_instance);
}
MS2_REPLACE(0x1406D6E90, GetNpcDataTableCli, 8, 0x5738B5AB);

// @0x1406cd420
CStringW GetNpcKindName(int nNpcType)
{
    if (nNpcType == 2)
    {
        return GetStringByKey /*GMS2 FUN_14028dfa0*/(CStringW(L"s_gamedictionary_npc_type_bank"));
    }
    else if (nNpcType > 10 && nNpcType < 30)
    {
        return GetStringByKey /*GMS2 FUN_14028dfa0*/(CStringW(L"s_gamedictionary_npc_type_shop"));
    }
    else if (nNpcType > 30 && nNpcType < 40)
    {
        return GetStringByKey /*GMS2 FUN_14028dfa0*/(CStringW(L"s_gamedictionary_npc_type_beautyshop"));
    }
    else if (nNpcType == 0x50)
    {
        return GetStringByKey /*GMS2 FUN_14028dfa0*/(CStringW(L"s_gamedictionary_npc_type_job"));
    }
    else if (nNpcType == 0x51)
    {
        return GetStringByKey /*GMS2 FUN_14028dfa0*/(CStringW(L"s_gamedictionary_npc_type_doctor"));
    }
    else if (nNpcType == 0x52)
    {
        return GetStringByKey /*GMS2 FUN_14028dfa0*/(CStringW(L"s_gamedictionary_npc_type_transfer"));
    }
    else if (nNpcType == 0x57)
    {
        return GetStringByKey /*GMS2 FUN_14028dfa0*/(CStringW(L"s_gamedictionary_npc_type_enchant"));
    }
    else
    {
        return GetStringByKey /*GMS2 FUN_14028dfa0*/(CStringW(L"s_gamedictionary_npc_type_normal"));
    }
}

// @0x1406cd750
CNpcDataTable::CNpcDataTable()
{
    LoadNpcCache();
    LoadRegionSpawn();
}

#ifndef MS2_GMS2
// @0x1406cd840
MS2Ptr<CRegionSpawnResult> CNpcDataTable::FindSpawnResult(CStringW strTags, int nMinDifficulty, int nMaxDifficulty)
{
    {
        Unk_CriticalSectionLock lock(m_lock, 1);
        for (unsigned i = 0; i < m_aResult.GetCount(); i++)
        {
            MS2Ptr<CRegionSpawnResult> pResult = m_aResult[i];
            if (pResult->m_strTag == strTags && pResult->m_nMaxDifficulty == nMaxDifficulty &&
                pResult->m_nMinDifficulty == nMinDifficulty)
                return pResult;
        }
    }

    ATL::CAtlArray<CStringW> aTags;
    FUN_14025a680(strTags, aTags, L",");
    for (int i = 0; i < (int)aTags.GetCount(); i++)
        aTags[i].Trim();

    ATL::CRBMap<unsigned, Unk_RegionTagHit> mapHit(10);
    for (int nGroup = 0; nGroup < 2; nGroup++)
    {
        for (unsigned j = 0; j < aTags.GetCount(); j++)
        {
            Unk_BmBoxPtr<ATL::CAtlArray<unsigned> > pIds;
            {
                Unk_CriticalSectionLock lock(m_lock, 1);
                m_mapTag[nGroup].Lookup(aTags[j], pIds);
            }
            if (pIds.get() != 0)
            {
                for (unsigned k = 0; k < pIds->GetCount(); k++)
                {
                    unsigned nNpcId = pIds->operator[](k);
                    Unk_BmPtr<CNpcRegionSpawnData> pData = GetRegionSpawnData(nNpcId);
                    if (pData == 0)
                        continue;
                    if (pData->m_nDifficulty > nMaxDifficulty)
                        continue;
                    if (pData->m_nDifficulty < nMinDifficulty)
                        continue;
                    ATL::CRBMap<unsigned, Unk_RegionTagHit>::CPair* pHit = mapHit.Lookup(nNpcId);
                    if (pHit != 0)
                    {
                        if (nGroup == 0)
                            pHit->m_value.m_nMain++;
                        else
                            pHit->m_value.m_nSub++;
                    }
                    else
                    {
                        Unk_RegionTagHit hit;
                        hit.m_nMain = hit.m_nSub = 0;
                        if (nGroup == 0)
                            hit.m_nMain++;
                        else
                            hit.m_nSub++;
                        mapHit.SetAt(nNpcId, hit);
                    }
                }
            }
        }
    }

    MS2Ptr<CRegionSpawnResult> pResult(new CRegionSpawnResult);
    pResult->m_nMaxDifficulty = nMaxDifficulty;
    pResult->m_nMinDifficulty = nMinDifficulty;
    pResult->m_strTag = strTags;
    int nTotal = 0;
    for (POSITION pos = mapHit.GetHeadPosition(); pos != 0; mapHit.GetNext(pos))
    {
        unsigned nNpcId = mapHit.GetKeyAt(pos);
        Unk_RegionTagHit hit = mapHit.GetValueAt(pos);
        Unk_BmPtr<CNpcRegionSpawnData> pData = GetRegionSpawnData(nNpcId);
        if (pData == 0)
            continue;
        if (hit.m_nMain == 0 && hit.m_nSub == 0)
            continue;
        if (hit.m_nMain != (int)pData->m_aTags[0].GetCount())
            continue;
        MS2Ptr<CRegionSpawnProb> pProb(new CRegionSpawnProb);
        pProb->m_pSpawn = pData;
        int nDiff = nMaxDifficulty - pData->m_nDifficulty;
        pProb->m_fWeight = (float)GetLuaClient()->CalcNpcSpawnWeight(hit.m_nMain, hit.m_nSub, pData->m_nRareDegree, nDiff);
        nTotal += pProb->m_fWeight;
        pResult->m_aProb.Add(pProb);
    }
    for (unsigned i = 0; i < pResult->m_aProb.GetCount(); i++)
        pResult->m_aProb[i]->m_fRate = pResult->m_aProb[i]->m_fWeight / nTotal;
    {
        Unk_CriticalSectionLock lock(m_lock, 1);
        m_aResult.Add(pResult);
    }
    return pResult;
}
#endif  // !MS2_GMS2

// @0x1406ce1d0
Unk_BmPtr<CNpcRegionSpawnData> CNpcDataTable::GetRegionSpawnData(int nNpcId)
{
    Unk_CriticalSectionLock lock(m_lock, 1);
    Unk_BmPtr<CNpcRegionSpawnData> pData(nullptr);
    m_mapSpawn.Lookup(nNpcId, pData);
    return pData;
}
MS2_REPLACE_METHOD(0x1406CE1D0, CNpcDataTable, GetRegionSpawnData, 157, 0x462B29AE);

// @0x1406ce280
void CNpcDataTable::IndexRegionSpawn(Unk_BmPtr<CNpcRegionSpawnData> pData)
{
    if (pData == 0)
        return;
    Unk_CriticalSectionLock lock(m_lock, 1);
    for (int nGroup = 0; nGroup < 2; nGroup++)
    {
        for (unsigned int i = 0; i < pData->m_aTags[nGroup].GetCount(); i++)
        {
            CStringW strTag = pData->m_aTags[nGroup][i];
            Unk_BmBoxPtr<ATL::CAtlArray<unsigned> > pIds;
            if (!m_mapTag[nGroup].Lookup(strTag, pIds))
            {
                Unk_BmBoxPtr<ATL::CAtlArray<unsigned> > pNew(Unk_BmNewTag(0));
                m_mapTag[nGroup].SetAt(strTag, pNew);
                pIds = pNew;
            }
            pIds->Add(pData->m_nNpcId);
        }
    }
}

// @0x1406ce4a0
void CNpcDataTable::LoadNpcCache()
{
    std::vector<CString> aFiles;
    GetFileSystem();
    FUN_1403992a0(".xml", "./Data/Xml/NpcData/", aFiles, "", false);
    for (CString& strFile : aFiles)
    {
        int nNpcId = GetIdFromPath(strFile);
        m_mapLoaded[reinterpret_cast<const unsigned long&>(nNpcId)] = false;
        m_mapCache[reinterpret_cast<const unsigned&>(nNpcId)].AssignRaw(new CCacheData(CString(strFile)));
    }
}

// @0x1406ce6d0
void CNpcDataTable::LoadRegionSpawn()
{
    CString strPath = GetXmlPath("Table", "NpcRegionSpawnData.xml");
    TiXmlDocument doc;
    if (GetFileSystem()->LoadXmlFile(&doc, strPath, 0, true, false) == 0)
    {
#ifndef MS2_GMS2
        reinterpret_cast<Unk_CommonLog*>(GetLogString())->Log(0, 0, 0xc, L"NpcDataTable.cpp:Init : File not found NpcRegionSpawnData.xml");
#endif  // !MS2_GMS2
        return;
    }
    TiXmlElement* pRoot = ((class TiXmlElement*)((class Unk_XmlNode*)(reinterpret_cast<TiXmlElement*>(&doc)))->FirstChild("ms2"));
    if (pRoot == 0)
    {
        Unk_AchieveLog<CString>(GetLogString(), 1, 0x13, L"xml 형식이 잘못 되었습니다[<ms2> {0}]", strPath);
        return;
    }
    for (TiXmlElement* pNode = ((class TiXmlElement*)((class Unk_XmlNode*)(pRoot))->FirstChild("NpcRegionSpawnData")); pNode != 0;
         pNode = ((class TiXmlElement*)((class Unk_XmlNode*)(pNode))->NextSibling("NpcRegionSpawnData")))
    {
        CStringW strFeature;
        CString strLocale;
        XmlGetAttr((class TiXmlElement*)(pNode), "feature", strFeature);
        XmlGetAttr((class TiXmlElement*)(pNode), "locale", strLocale);
        bool bSkip = !strLocale.IsEmpty() && strLocale != reinterpret_cast<CFeatureManager*>(FUN_140166410())->GetLocaleName();
        if (bSkip)
            continue;
        if (!reinterpret_cast<CFeatureManager*>(FUN_140166410())->IsFeatureEnabledByName(strFeature))
            continue;
        Unk_BmPtr<CNpcRegionSpawnData> pData(Unk_BmNewTag(0));
        pData->m_nNpcId = atoi(((class TiXmlElement*)(class TiXmlElement*)(pNode))->Attribute("npcID"));
        CStringW strMain = FUN_1401bf530(pNode, "mainTags", L"");
        FUN_14025a680(strMain, pData->m_aTags[0], L",");
        CStringW strSub = FUN_1401bf530(pNode, "subTags", L"");
        FUN_14025a680(strSub, pData->m_aTags[1], L",");
        for (int nGroup = 0; nGroup < 2; nGroup++)
            for (int i = 0; i < (int)pData->m_aTags[nGroup].GetCount(); i++)
                pData->m_aTags[nGroup][i].Trim();
        XmlGetAttr((class TiXmlElement*)(pNode), "maxSpawnCount", reinterpret_cast<int&>(pData->m_nMaxSpawnCount));
        XmlGetAttr((class TiXmlElement*)(pNode), "groupSpawnCount", reinterpret_cast<int&>(pData->m_nGroupSpawnCount));
        XmlGetAttr((class TiXmlElement*)(pNode), "rareDegree", reinterpret_cast<int&>(pData->m_nRareDegree));
        XmlGetAttr((class TiXmlElement*)(pNode), "difficulty", reinterpret_cast<int&>(pData->m_nDifficulty));
        {
            Unk_CriticalSectionLock lock(m_lock, 1);
            m_mapSpawn.SetAt(pData->m_nNpcId, pData);
        }
        IndexRegionSpawn(pData);
    }
}

// @0x1406ced30
int CNpcDataTable::GetIdFromPath(const CStringA& strPath)
{
    char szName[256];
    _splitpath(strPath, 0, 0, szName, 0);
    return atoi(szName);
}
MS2_REPLACE_METHOD(0x1406CED30, CNpcDataTable, GetIdFromPath, 112, 0x47CCD196);

// @0x1406cedb0
bool CNpcDataTable::NeedsLoad(int nNpcId)
{
    Unk_CriticalSectionLock lock(m_lock, 1);
    std::map<unsigned, MS2Ptr<CCacheData> >::iterator it = m_mapCache.find(reinterpret_cast<const unsigned&>(nNpcId));
    if (it == m_mapCache.end())
        return false;
    MS2Ptr<CCacheData> pCache = it->second;
    if (pCache == 0)
        return false;
    if (FUN_1401d1320(pCache.get()) != 0)
        return true;
    std::map<unsigned long, bool>::iterator itLoaded = m_mapLoaded.find(reinterpret_cast<const unsigned long&>(nNpcId));
    if (itLoaded == m_mapLoaded.end())
        return false;
    if (itLoaded->second == true)
        return false;
    return true;
}

// @0x1406cefb0
static int Unk_ParsePropertyTag(const CStringA& strTag)
{
    if (strTag.IsEmpty())
        return 0;
    if (strTag.CompareNoCase("big_hp_bar") == 0)
        return 1;
    if (strTag.CompareNoCase("always_display_hp_bar") == 0)
        return 2;
    if (strTag.CompareNoCase("hide_hpbar_level") == 0)
        return 3;
    if (strTag.CompareNoCase("always_display_upper_hp_bar") == 0)
        return 4;
    if (strTag.CompareNoCase("damaged_hp_upper_hp_bar") == 0)
        return 5;
    if (strTag.CompareNoCase("ignore_pc") == 0)
        return 6;
    if (strTag.CompareNoCase("ai_wander_freely") == 0)
        return 7;
    if (strTag.CompareNoCase("dummy_npc") == 0)
        return 8;
    if (strTag.CompareNoCase("no_regen_hp") == 0)
        return 9;
    if (strTag.CompareNoCase("keep_battle") == 0)
        return 10;
    if (strTag.CompareNoCase("no_die") == 0)
        return 11;
    if (strTag.CompareNoCase("always_full_hp") == 0)
        return 12;
    if (strTag.CompareNoCase("event_icon") == 0)
        return 13;
    if (strTag.CompareNoCase("atp_formula_01") == 0)
        return 14;
    if (strTag.CompareNoCase("cube_shape_size") == 0)
        return 15;
    if (strTag.CompareNoCase("battle_on_spawn") == 0)
        return 16;
    if (strTag.CompareNoCase("fixed_big_monster") == 0)
        return 17;
    if (strTag.CompareNoCase("no_revise_stat") == 0)
        return 18;
    if (strTag.CompareNoCase("terrain_physx") == 0)
        return 19;
    if (strTag.CompareNoCase("immune_debuff") == 0)
        return 20;
    if (strTag.CompareNoCase("record_damage") == 0)
        return 21;
    if (strTag.CompareNoCase("no_send_proxy") == 0)
        return 22;
    if (strTag.CompareNoCase("ignore_check_target_by_additional") == 0)
        return 23;
    if (strTag.CompareNoCase("rarely_move_on_wander") == 0)
        return 24;
    if (strTag.CompareNoCase("back_to_on_battle_end") == 0)
        return 25;
    if (strTag.CompareNoCase("ignore_talk_distance") == 0)
        return 26;
    if (strTag.CompareNoCase("no_update_target_on_patrol") == 0)
        return 27;
    if (strTag.CompareNoCase("no_event_drop") == 0)
        return 28;
    if (strTag.CompareNoCase("collision_position") == 0)
        return 29;
    if (strTag.CompareNoCase("can_die_by_npc") == 0)
        return 30;
    MS2_ASSERT_AT(0x3a, 0);
    return 0;
}
MS2_REPLACE(0x1406CEFB0, Unk_ParsePropertyTag, 1023, 0x6D7FA8CF);

// --- CNpcData::LoadXml ------------------------------------------------------------------------------------------------
enum Unk_NpcRank {};                                                                    // the npc class (gameevent.h)
extern template int XmlValue<Unk_NpcRank>(TiXmlElement* pElem, const char* pszName, Unk_NpcRank& eOut);   // 0x1403d8350
unsigned FUN_14021c7c0(const CString& str);                                             // the id of a string key
int Parse_14021bc30(const CStringA& strName);                                           // event tag by name
const CString& GetStatName(unsigned nStat);                                             // xml name of the nStat-th stat
class Unk_MeratLog { public: template <class T> void Log(unsigned __int64 a, unsigned __int64 b, int flags, const wchar_t* format, const T& value); };   // C3: 0x1406a6d70 = Log<unsigned int> (meratmarketbasketinfo.cpp)
template <class T> void Unk_AdditionalLog(class CLogString*, int, int, const wchar_t*, const T&);
void Unk_CoupleEmotionSplit(CString& str, std::vector<CString>& vec, const char* pszDelim);
template <class C> int XmlTokenList(TiXmlElement* pElem, const char* pszName, C& out);   // C3: was FUN_1401788f0 (CAtlArray<CString>)
template <> int XmlTokenList(TiXmlElement* pElem, const char* pszName, ATL::CAtlArray<CString>& out);   // 0x1401788f0 (xmlattr.h)
int XmlGetShortList(TiXmlElement*, const char*, std::vector<short>&);
int XmlGetAttr(class TiXmlElement*, const char*, efd::Point3&);   // C3: was FUN_140874670 (0x140874670, xmlattr's Point3 reader)
CString ToCString(const char* psz, int n);
void Unk_SplitA(CStringA&, ATL::CAtlArray<CStringA>*, const char*);   // C3: the achievedata def at 0x14015f050

// The web-finder dictionary: an entry lookup by (table, npc id), then a null test of the entry.
class Unk_PcBangTable* FUN_140541580();   // C3: was Unk_BossNotifyMgr*
#define FUN_140541580() ((GameDictionaryManager*)FUN_140541580())

// @0x1406cfaa0
int FUN_1406cfaa0(TiXmlElement* pElem, const char* pszName, std::vector<CString>& rOut)
{
    CStringA str;
    int nRet = XmlGetAttr((class TiXmlElement*)(pElem), pszName, str);
    if (nRet == 0)
        Unk_CoupleEmotionSplit(str, rOut, ",");
    return nRet;
}
MS2_REPLACE(0x1406CFAA0, FUN_1406cfaa0, 121, 0x2DA8BB28);

// @0x1406cfb20
// MS2-FUNCTIONAL: the exe inlines the CStringA default ctor (stringmgr assert) and duplicates the dtor on both paths
static int FUN_1406cfb20(TiXmlElement* pElem, const char* pszName, int& nOut)
{
    // the tinyxmlhelper.h enum-by-name reader's compile-time-false type guard (ASSERT(FALSE) of its line 250)
    if (false)
    {
        (void)((!!(FALSE)) || (_wassert(L"FALSE", L"e:\\build\\kr\\22_04\\ms2code\\commonfiles\\tinyxmlhelper.h", 250), 0));
        return 2;
    }
    CStringA str;
    int nRet = XmlGetAttr((class TiXmlElement*)(pElem), pszName, str);
    if (nRet != 0)
        return nRet;
    nOut = FUN_14021c7c0(str);
    return nRet;
}

// @0x1406cae60
bool CNpcData::LoadXml(TiXmlElement* pElem)
{
    XmlGetAttr((class TiXmlElement*)(pElem), "stringID", m_strStringId /*GMS2 m_basic.m_strStringId*/);
    XmlGetAttr((class TiXmlElement*)(pElem), "friendly", reinterpret_cast<int&>(m_nFriendly /*GMS2 m_basic.m_nFriendly*/));
    XmlGetAttr((class TiXmlElement*)(pElem), "npcAttackGroup", reinterpret_cast<int&>(m_nAttackGroup /*GMS2 m_basic.m_nAttackGroup*/));
    XmlGetAttr((class TiXmlElement*)(pElem), "npcDefenseGroup", reinterpret_cast<int&>(m_nDefenseGroup /*GMS2 m_basic.m_nDefenseGroup*/));
    XmlGetAttr((class TiXmlElement*)(pElem), "kind", reinterpret_cast<int&>(m_nKind /*GMS2 m_basic.m_nKind*/));
    XmlGetAttr((class TiXmlElement*)(pElem), "shopId", m_nShopId /*GMS2 m_basic.m_nShopId*/);
    XmlGetAttr((class TiXmlElement*)(pElem), "minimap", reinterpret_cast<bool&>(m_bMinimap /*GMS2 m_basic.m_bMinimap*/));
    XmlGetAttr((class TiXmlElement*)(pElem), "defenceMaterial", reinterpret_cast<int&>(m_nDefenceMaterial /*GMS2 m_basic.m_nDefenceMaterial*/));
    XmlGetAttr((class TiXmlElement*)(pElem), "hitImmune", reinterpret_cast<int&>(m_nHitImmune /*GMS2 m_basic.m_nHitImmune*/));
    XmlGetAttr((class TiXmlElement*)(pElem), "abnormalImmune", reinterpret_cast<int&>(m_nAbnormalImmune /*GMS2 m_basic.m_nAbnormalImmune*/));
    XmlGetAttr((class TiXmlElement*)(pElem), "level", reinterpret_cast<unsigned short&>(m_nLevel /*GMS2 m_basic.m_nLevel*/));
    XmlValue<Unk_NpcRank>(pElem, "class", reinterpret_cast<Unk_NpcRank&>(m_nClass /*GMS2 m_basic.m_nClass*/));
    XmlGetAttr((class TiXmlElement*)(pElem), "rotationDisabled", reinterpret_cast<bool&>(m_bRotationDisabled /*GMS2 m_basic.m_bRotationDisabled*/));
    XmlGetAttr((class TiXmlElement*)(pElem), "carePathToEnemy", reinterpret_cast<bool&>(m_bCarePathToEnemy /*GMS2 m_basic.m_bCarePathToEnemy*/));
    XmlGetAttr((class TiXmlElement*)(pElem), "rankIcon", m_strRankIcon /*GMS2 m_basic.m_strRankIcon*/);
    XmlGetAttr((class TiXmlElement*)(pElem), "talkAni", reinterpret_cast<bool&>(m_bTalkAni /*GMS2 m_basic.m_bTalkAni*/));
    XmlGetAttr((class TiXmlElement*)(pElem), "damagedColorScale", reinterpret_cast<float&>(m_fDamagedColorScale /*GMS2 m_basic.m_fDamagedColorScale*/));
    XmlGetAttr((class TiXmlElement*)(pElem), "damagedVibrateDuration", reinterpret_cast<float&>(m_fDamagedVibrateDuration /*GMS2 m_basic.m_fDamagedVibrateDuration*/));
    XmlGetAttr((class TiXmlElement*)(pElem), "damagedVibrateAmp", reinterpret_cast<float&>(m_fDamagedVibrateAmp /*GMS2 m_basic.m_fDamagedVibrateAmp*/));
    XmlGetAttr((class TiXmlElement*)(pElem), "portrait", m_strPortrait /*GMS2 m_basic.m_strPortrait*/);
    XmlGetAttr((class TiXmlElement*)(pElem), "checkCameraDistance", reinterpret_cast<float&>(m_fCheckCameraDistance /*GMS2 m_basic.m_fCheckCameraDistance*/));
    XmlGetAttr((class TiXmlElement*)(pElem), "extraCameraDistance", reinterpret_cast<float&>(m_fExtraCameraDistance /*GMS2 m_basic.m_fExtraCameraDistance*/));
    XmlGetAttr((class TiXmlElement*)(pElem), "bossSoundDistance", reinterpret_cast<float&>(m_fBossSoundDistance /*GMS2 m_basic.m_fBossSoundDistance*/));
    XmlGetAttr((class TiXmlElement*)(pElem), "bossSoundEndDistance", reinterpret_cast<float&>(m_fBossSoundEndDistance /*GMS2 m_basic.m_fBossSoundEndDistance*/));
    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x2f))
    {
        if (FUN_140541580() != 0)
        {
            if (GetFriendly() > 0)
            {
                m_bBossNotifyDefault = FUN_140541580()->Get(1, GetId()) == 0;
            }
            else
            {
                {
                    m_bBossNotifyDefault = FUN_140541580()->Get(2, GetId()) == 0;
                }
                FUN_140541580()->SetMobLevel(GetId(), m_nClass /*GMS2 m_basic.m_nClass*/);
            }
        }
        else
            m_bBossNotifyDefault = 0;
    }
    XmlGetAttr((class TiXmlElement*)(pElem), "bossNotify", reinterpret_cast<bool&>(m_bBossNotify /*GMS2 m_basic.m_bBossNotify*/));
    XmlGetAttr((class TiXmlElement*)(pElem), "emotionID", m_nEmotionId /*GMS2 m_basic.m_nEmotionId*/);
    XmlGetAttr((class TiXmlElement*)(pElem), "installNpc", reinterpret_cast<bool&>(m_bInstallNpc /*GMS2 m_basic.m_bInstallNpc*/));
    FUN_1406cfb20(pElem, "raceString", m_nRace);
    XmlGetAttr((class TiXmlElement*)(pElem), "customExp", reinterpret_cast<__int64&>(m_nCustomExp));
    XmlGetAttr((class TiXmlElement*)(pElem), "lookAtMyPCWhenTalking", reinterpret_cast<bool&>(m_bLookAtMyPCWhenTalking /*GMS2 m_lookTarget.m_bLookAtMyPCWhenTalking*/));
    XmlGetAttr((class TiXmlElement*)(pElem), "useTalkMotion", reinterpret_cast<bool&>(m_bUseTalkMotion /*GMS2 m_lookTarget.m_bUseTalkMotion*/));

    std::vector<CString> propertyTags;
    FUN_1406cfaa0(pElem, "propertyTags", propertyTags);
    for (CStringA strTag : propertyTags)
    {
        int nTag = Unk_ParsePropertyTag(strTag);
        if (nTag != 0)
            m_propertyTags.set(nTag, true);
    }
    std::vector<CString> eventTags;
    FUN_1406cfaa0(pElem, "eventTags", eventTags);
    for (CStringA strTag : eventTags)
    {
        int nTag = Parse_14021bc30(strTag);
        if (nTag != 0)
            m_eventTags.set(nTag, true);
    }

    TiXmlElement* pModel = ((class TiXmlElement*)((class Unk_XmlNode*)(pElem))->FirstChild("model"));
    if (pModel)
    {
        XmlGetAttr((class TiXmlElement*)(pModel), "kfm", m_model.m_strKfm);
        XmlGetAttr((class TiXmlElement*)(pModel), "scale", reinterpret_cast<float&>(m_model.m_fScale));
        XmlGetAttr((class TiXmlElement*)(pModel), "anispeed", reinterpret_cast<float&>(m_model.m_fAniSpeed));
        XmlGetAttr((class TiXmlElement*)(pModel), "spawnAlphaAnimation", reinterpret_cast<int&>(m_model.m_nSpawnAlphaAnimation));
        XmlGetAttr((class TiXmlElement*)(pModel), "offset", reinterpret_cast<efd::Point3&>(m_model.m_vOffset));
        XmlGetAttr((class TiXmlElement*)(pModel), "shadowScale", reinterpret_cast<float&>(m_fShadowScale));
        XmlGetAttr((class TiXmlElement*)(pModel), "rotationSpeed", reinterpret_cast<float&>(m_fRotationSpeed));
        XmlGetAttr((class TiXmlElement*)(pModel), "walkSpeed", reinterpret_cast<float&>(m_fWalkSpeed));
        XmlGetAttr((class TiXmlElement*)(pModel), "runSpeed", reinterpret_cast<float&>(m_fRunSpeed));
    }
    TiXmlElement* pStat = ((class TiXmlElement*)((class Unk_XmlNode*)(pElem))->FirstChild("stat"));
    if (pStat)
    {
        for (int i = 0; i < 0x23; ++i)
        {
            CString strName = GetStatName(i);
            if (!strName.IsEmpty())
                XmlGetAttr((class TiXmlElement*)(pStat), strName, reinterpret_cast<__int64&>(m_stat.m_aBase[i]));
        }
        if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0xb2))
        {
            XmlGetAttr((class TiXmlElement*)(pStat), "scaleStatRate_2", reinterpret_cast<float&>(m_stat.m_fScaleStatRate));
            XmlGetAttr((class TiXmlElement*)(pStat), "scaleBaseTap_2", reinterpret_cast<__int64&>(m_stat.m_nScaleBaseTap));
            XmlGetAttr((class TiXmlElement*)(pStat), "scaleBaseDef_2", reinterpret_cast<__int64&>(m_stat.m_nScaleBaseDef));
            XmlGetAttr((class TiXmlElement*)(pStat), "scaleBaseSpaRate_2", reinterpret_cast<float&>(m_stat.m_fScaleBaseSpaRate));
        }
        else if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0xb1))
        {
            XmlGetAttr((class TiXmlElement*)(pStat), "scaleStatRate_1", reinterpret_cast<float&>(m_stat.m_fScaleStatRate));
            XmlGetAttr((class TiXmlElement*)(pStat), "scaleBaseTap_1", reinterpret_cast<__int64&>(m_stat.m_nScaleBaseTap));
            XmlGetAttr((class TiXmlElement*)(pStat), "scaleBaseDef_1", reinterpret_cast<__int64&>(m_stat.m_nScaleBaseDef));
            XmlGetAttr((class TiXmlElement*)(pStat), "scaleBaseSpaRate_1", reinterpret_cast<float&>(m_stat.m_fScaleBaseSpaRate));
        }
    }
    TiXmlElement* pDistance = ((class TiXmlElement*)((class Unk_XmlNode*)(pElem))->FirstChild("distance"));
    if (pDistance)
    {
        XmlGetAttr((class TiXmlElement*)(pDistance), "avoid", reinterpret_cast<float&>(m_distance.m_a));
        XmlGetAttr((class TiXmlElement*)(pDistance), "sight", reinterpret_cast<float&>(m_distance.m_b));
        XmlGetAttr((class TiXmlElement*)(pDistance), "sightHeightUP", reinterpret_cast<float&>(m_distance.m_c));
        XmlGetAttr((class TiXmlElement*)(pDistance), "sightHeightDown", reinterpret_cast<float&>(m_distance.m_d));
        XmlGetAttr((class TiXmlElement*)(pDistance), "customLastSightRadius", reinterpret_cast<float&>(m_distance.m_e));
        XmlGetAttr((class TiXmlElement*)(pDistance), "customLastSightHeightUp", reinterpret_cast<float&>(m_distance.m_f));
        XmlGetAttr((class TiXmlElement*)(pDistance), "customLastSightHeightDown", reinterpret_cast<float&>(m_distance.m_g));
    }
    TiXmlElement* pSkill = ((class TiXmlElement*)((class Unk_XmlNode*)(pElem))->FirstChild("skill"));
    if (pSkill)
    {
#ifndef MS2_GMS2
        XmlTokenList(pSkill, "ids", m_skill.m_aIds);
        XmlGetShortList(pSkill, "levels", reinterpret_cast<std::vector<short>&>(m_skill.m_aLevels));
        XmlTokenList(pSkill, "probs", m_skill.m_aProbs);
#else   // MS2_GMS2
        ATL::CAtlArray<unsigned> aIds;
        ATL::CAtlArray<unsigned short> aLevels;
        ATL::CAtlArray<unsigned> aPriorities;
        ATL::CAtlArray<unsigned> aProbs;
        XmlTokenList(pSkill, "ids", aIds);
        XmlTokenList(pSkill, "levels", aLevels);
        XmlTokenList(pSkill, "priorities", aPriorities);
        XmlTokenList(pSkill, "probs", aProbs);
        const size_t nCount = aIds.GetCount();
        while (aLevels.GetCount() < nCount)
            aLevels.Add(1);
        while (aPriorities.GetCount() < nCount)
            aPriorities.Add(0);
        while (aProbs.GetCount() < nCount)
            aProbs.Add(1);
        // A row goes before the first one with a lower priority; equal priorities keep the order of the file.
        for (size_t i = 0; i < aPriorities.GetCount(); ++i) {
            for (size_t j = 0; j < i; ++j) {
                const unsigned nPriority = aPriorities[i];
                if (aPriorities[j] < nPriority) {
                    const unsigned nId = aIds[i];
                    const unsigned short nLevel = aLevels[i];
                    const unsigned nProb = aProbs[i];
                    aIds.RemoveAt(i);
                    aLevels.RemoveAt(i);
                    aPriorities.RemoveAt(i);
                    aProbs.RemoveAt(i);
                    aIds.InsertAt(j, nId);
                    aLevels.InsertAt(j, nLevel);
                    aPriorities.InsertAt(j, nPriority);
                    aProbs.InsertAt(j, nProb);
                }
            }
        }
        for (size_t i = 0; i < aIds.GetCount(); ++i) {
            Unk_NpcSkill::Row kRow;
            kRow.m_nId = aIds[i];
            kRow.m_nLevel = aLevels[i];
            m_skill.m_aRows.Add(kRow);
            m_skill.m_aPriorities.Add(aPriorities[i]);
            m_skill.m_aProbs.Add(aProbs[i]);
        }
        XmlGetAttr(pSkill, "coolDown", m_skill.m_nCoolDown);
#endif  // !MS2_GMS2
    }
    TiXmlElement* pAdditionalEffect = ((class TiXmlElement*)((class Unk_XmlNode*)(pElem))->FirstChild("additionalEffect"));
    if (pAdditionalEffect)
    {
        CString strCodes = Unk_ReadString((class Unk_XmlNode*)(pAdditionalEffect), "codes", CString(""));
        XmlSplit(strCodes, m_effect.m_aCodes, ",");
        CString strLevels = Unk_ReadString((class Unk_XmlNode*)(pAdditionalEffect), "levels", CString(""));
        XmlSplit(strLevels, m_effect.m_aLevels, ",");
        CString strGroup = Unk_ReadString((class Unk_XmlNode*)(pAdditionalEffect), "group", CString(""));
        std::vector<CString> groups;
        Unk_CoupleEmotionSplit(strGroup, groups, ":");
        for (size_t i = 0; i < groups.size(); ++i)
        {
            std::vector<int> pair;
            XmlSplit(groups[i], pair, ",");
            if (pair.size() != 2)
                continue;
            std::pair<int, int> group(pair[0], pair[1]);
            m_effect.m_aGroups.push_back(group);
        }
        CString strRewardCodes = Unk_ReadString((class Unk_XmlNode*)(pAdditionalEffect), "rewardCodes", CString(""));
        XmlSplit(strRewardCodes, m_effect.m_aRewardCodes, ",");
        CString strRewardLevels = Unk_ReadString((class Unk_XmlNode*)(pAdditionalEffect), "rewardLevels", CString(""));
        XmlSplit(strRewardLevels, m_effect.m_aRewardLevels, ",");
    }
    TiXmlElement* pInteract = ((class TiXmlElement*)((class Unk_XmlNode*)(pElem))->FirstChild("interact"));
    if (pInteract)
    {
        XmlGetAttr((class TiXmlElement*)(pInteract), "interactFunction", m_interact.m_strFunction);
        XmlGetAttr((class TiXmlElement*)(pInteract), "interactCastingAnimation", m_interact.m_strCastingAnimation);
        XmlGetAttr((class TiXmlElement*)(pInteract), "interactCastingTime", m_interact.m_nCastingTime);
        XmlGetAttr((class TiXmlElement*)(pInteract), "interactCoolTime", m_interact.m_nCoolTime);
        XmlGetAttr((class TiXmlElement*)(pInteract), "interactIsShowCastingBar", reinterpret_cast<bool&>(m_interact.m_bShowCastingBar));
    }
    TiXmlElement* pCollision = ((class TiXmlElement*)((class Unk_XmlNode*)(pElem))->FirstChild("collision"));
    if (pCollision)
    {
        XmlGetAttr((class TiXmlElement*)(pCollision), "shape", m_collision.m_strShape);
        XmlGetAttr((class TiXmlElement*)(pCollision), "width", reinterpret_cast<float&>(m_collision.m_fWidth));
        XmlGetAttr((class TiXmlElement*)(pCollision), "depth", reinterpret_cast<float&>(m_collision.m_fDepth));
        XmlGetAttr((class TiXmlElement*)(pCollision), "height", reinterpret_cast<float&>(m_collision.m_fHeight));
        XmlGetAttr((class TiXmlElement*)(pCollision), "widthOffset", reinterpret_cast<int&>(m_collision.m_nWidthOffset));
        XmlGetAttr((class TiXmlElement*)(pCollision), "depthOffset", reinterpret_cast<int&>(m_collision.m_nDepthOffset));
        XmlGetAttr((class TiXmlElement*)(pCollision), "heightOffset", reinterpret_cast<int&>(m_collision.m_nHeightOffset));
    }
    TiXmlElement* pNodeCollisions = ((class TiXmlElement*)((class Unk_XmlNode*)(pElem))->FirstChild("nodeCollisions"));
    if (pNodeCollisions)
    {
        for (TiXmlElement* pNode : ((class TiXmlElement*)((class Unk_XmlNode*)(pNodeCollisions))->FirstChild("collision")))
        {
            MS2Ptr<NodeCollision> spNode(new NodeCollision);
            XmlGetAttr((class TiXmlElement*)(pNode), "targetNode", spNode->m_strTargetNode);
            XmlGetAttr((class TiXmlElement*)(pNode), "volume", reinterpret_cast<efd::Point3&>(spNode->m_vVolume));
            XmlGetAttr((class TiXmlElement*)(pNode), "offset", reinterpret_cast<efd::Point3&>(spNode->m_vOffset));
            m_aNodeCollision.Add(spNode);
        }
    }
    TiXmlElement* pNodeServerCollisions = ((class TiXmlElement*)((class Unk_XmlNode*)(pElem))->FirstChild("nodeServerCollisions"));
    if (pNodeServerCollisions)
    {
        for (TiXmlElement* pNode : ((class TiXmlElement*)((class Unk_XmlNode*)(pNodeServerCollisions))->FirstChild("collision")))
        {
            MS2Ptr<NodeCollision> spNode(new NodeCollision);
            XmlGetAttr((class TiXmlElement*)(pNode), "volume", reinterpret_cast<efd::Point3&>(spNode->m_vVolume));
            XmlGetAttr((class TiXmlElement*)(pNode), "offset", reinterpret_cast<efd::Point3&>(spNode->m_vOffset));
            m_aNodeServerCollision.Add(spNode);
        }
    }
    TiXmlElement* pCapsule = ((class TiXmlElement*)((class Unk_XmlNode*)(pElem))->FirstChild("capsule"));
    if (pCapsule)
    {
        XmlGetAttr((class TiXmlElement*)(pCapsule), "radius", reinterpret_cast<float&>(m_capsule.m_fRadius));
        XmlGetAttr((class TiXmlElement*)(pCapsule), "height", reinterpret_cast<float&>(m_capsule.m_fHeight));
        XmlGetAttr((class TiXmlElement*)(pCapsule), "ignore", reinterpret_cast<int&>(m_capsule.m_nIgnore));
#ifndef MS2_GMS2
        if (m_capsule.m_fRadius <= 0.0f || m_capsule.m_fHeight <= 0.0f)
        {
            int nId = GetId();
            reinterpret_cast<Unk_MeratLog*>(GetLogString())->Log<unsigned int>(0, 0, 0x16, L"NpcID={0}, Capsule.radius, Capsule.height는 0보다 커야합니다.", reinterpret_cast<const unsigned&>(nId));
        }
#endif  // !MS2_GMS2
    }
    TiXmlElement* pDead = ((class TiXmlElement*)((class Unk_XmlNode*)(pElem))->FirstChild("dead"));
    if (pDead)
    {
        XmlGetAttr((class TiXmlElement*)(pDead), "time", reinterpret_cast<float&>(m_dead.m_fTime));
        XmlTokenList(pDead, "defaultaction", m_dead.m_aDefaultAction);
        XmlTokenList(pDead, "upaction", m_dead.m_aUpAction);
        XmlGetAttr((class TiXmlElement*)(pDead), "revival", m_dead.m_nRevival);
        XmlGetAttr((class TiXmlElement*)(pDead), "count", reinterpret_cast<int&>(m_dead.m_nCount));
        XmlGetAttr((class TiXmlElement*)(pDead), "lifeTime", reinterpret_cast<float&>(m_dead.m_fLifeTime));
        XmlGetAttr((class TiXmlElement*)(pDead), "extendRoomTime", reinterpret_cast<unsigned long&>(m_dead.m_nExtendRoomTime));
    }
    TiXmlElement* pPush = ((class TiXmlElement*)((class Unk_XmlNode*)(pElem))->FirstChild("push"));
    if (pPush)
    {
        XmlGetAttr((class TiXmlElement*)(pPush), "back", reinterpret_cast<float&>(m_push.m_fBack));
        XmlGetAttr((class TiXmlElement*)(pPush), "up", reinterpret_cast<float&>(m_push.m_fUp));
        XmlGetAttr((class TiXmlElement*)(pPush), "knockback", reinterpret_cast<float&>(m_push.m_fKnockback));
    }
    TiXmlElement* pNormal = ((class TiXmlElement*)((class Unk_XmlNode*)(pElem))->FirstChild("normal"));
    if (pNormal != 0)
    {
        CString strAction = Unk_ReadString((class Unk_XmlNode*)(pNormal), "action", CString(""));
        CString strProb = Unk_ReadString((class Unk_XmlNode*)(pNormal), "prob", CString(""));
        ATL::CAtlArray<CString> actions;
        ATL::CAtlArray<int> probs;
        Unk_SplitA(const_cast<CStringA&>(strAction), (ATL::CAtlArray<CStringA>*)&(actions), ",");
        XmlSplit(strProb, reinterpret_cast<ATL::CAtlArray<unsigned>&>(probs), ",");
        if (probs.GetCount() < actions.GetCount())
        {
            int nId = GetId();
            Unk_AdditionalLog<unsigned>(GetLogString(), 1, 0x13, L"입력한 값의 갯수가 맞지 않습니다. NpcID {0} [normal : prob < action]", reinterpret_cast<const unsigned&>(nId));
            probs.SetCount(actions.GetCount(), -1);
        }
        for (unsigned i = 0; i < actions.GetCount(); ++i)
            m_normal.m_aActions.Add(std::make_pair(CStringA(ToCString(actions[i], 0)), static_cast<int&&>(probs[i])));
        if (XmlGetAttr((class TiXmlElement*)(pNormal), "movearea", reinterpret_cast<int&>(m_normal.m_nMoveArea)) != 0)
            m_normal.m_nMoveArea = 200;
    }
    else
    {
        int nProb = 1;
        m_normal.m_aActions.Add(std::make_pair("Idle_A", nProb));
        m_normal.m_nMoveArea = 200;
    }
    TiXmlElement* pDropItemInfo = ((class TiXmlElement*)((class Unk_XmlNode*)(pElem))->FirstChild("dropiteminfo"));
    if (pDropItemInfo)
    {
        XmlTokenList(pDropItemInfo, "globalDropBoxId", m_drop.m_aGlobalDropBoxId);
        XmlTokenList(pDropItemInfo, "globalDeadDropBoxId", m_drop.m_aGlobalDeadDropBoxId);
        XmlTokenList(pDropItemInfo, "individualDropBoxId", m_drop.m_aIndividualDropBoxId);
        XmlTokenList(pDropItemInfo, "globalHitDropBoxId", m_drop.m_aGlobalHitDropBoxId);
        XmlTokenList(pDropItemInfo, "individualHitDropBoxId", m_drop.m_aIndividualHitDropBoxId);
        XmlGetAttr((class TiXmlElement*)(pDropItemInfo), "dropHeight", reinterpret_cast<float&>(m_drop.m_fDropHeight));
        XmlGetAttr((class TiXmlElement*)(pDropItemInfo), "dropDistanceBase", reinterpret_cast<float&>(m_drop.m_fDropDistanceBase));
        XmlGetAttr((class TiXmlElement*)(pDropItemInfo), "dropDistanceRandom", reinterpret_cast<int&>(m_drop.m_nDropDistanceRandom));
        XmlGetAttr((class TiXmlElement*)(pDropItemInfo), "fireVelocity", reinterpret_cast<float&>(m_drop.m_fFireVelocity));
    }
    // the lookattarget child is read and tested but unused (its spill shares the temporaries' slot range)
    if (TiXmlElement* pLookAt = ((class TiXmlElement*)((class Unk_XmlNode*)(pElem))->FirstChild("lookattarget"))) {}
    TiXmlElement* pCorpse = ((class TiXmlElement*)((class Unk_XmlNode*)(pElem))->FirstChild("corpse"));
    if (pCorpse)
    {
        XmlGetAttr((class TiXmlElement*)(pCorpse), "width", reinterpret_cast<float&>(m_corpse.m_shape.m_fWidth));
        XmlGetAttr((class TiXmlElement*)(pCorpse), "height", reinterpret_cast<float&>(m_corpse.m_shape.m_fHeight));
        XmlGetAttr((class TiXmlElement*)(pCorpse), "depth", reinterpret_cast<float&>(m_corpse.m_shape.m_fDepth));
        XmlGetAttr((class TiXmlElement*)(pCorpse), "added", reinterpret_cast<float&>(m_corpse.m_fAdded));
        XmlGetAttr((class TiXmlElement*)(pCorpse), "offsetNametag", reinterpret_cast<float&>(m_corpse.m_fOffsetNametag));
        XmlGetAttr((class TiXmlElement*)(pCorpse), "hitAble", reinterpret_cast<int&>(m_corpse.m_nHitAble));
        XmlTokenList(pCorpse, "rotation", m_corpse.m_aRotation);
        XmlGetAttr((class TiXmlElement*)(pCorpse), "corpseEffect", m_corpse.m_strCorpseEffect);
    }
    return true;
}

#ifdef MS2_GMS2
// @gms 0x1404025a0 ?GetNpcTypeOfKind@@YAHH@Z
int GetNpcTypeOfKind(int nKind)
{
    if (nKind == 1 || (nKind >= 11 && nKind <= 29))
        return 1;
    if (nKind >= 30 && nKind <= 39)
        return 4;
    return nKind;
}

// --- The npc rows of the GMS2 build -----------------------------------------------------------------------------------
// The rows are read here (no client table object, no Table/NpcRegionSpawnData.xml: the spawn tags are in <basic>).
#include "ms2/client/ms2/effectdummy.h"
#include "ms2/client/ms2/commoneffectdummy.h"
#include "ms2/placeholder/clientconstants.h"
extern int DAT_1439ed00c;                                                               // 0x142037f50 the row caches are on
enum ENpcPropertyTag { };     // bit number in m_propertyTags
#include "ms2/placeholder/npcrace_gms2.h"   // ENpcRace, the bit number in m_races
CLockCriticalSection g_csNpcData;                                                       // 0x142040100
ATL::CAtlMap<int, MS2Ptr<CNpcData> > g_mapNpcData;                                      // 0x142040130 by npc id
ATL::CAtlMap<CString, ENpcPropertyTag, ATL::CStringElementTraits<CString> > g_mapNpcPropertyTag;    // 0x142040180 tag -> bit
ATL::CAtlMap<CString, ENpcRace, ATL::CStringElementTraits<CString> > g_mapNpcRace;           // 0x1420401d0 race -> number
ATL::CRBMap<CStringW, Unk_BmBoxPtr<ATL::CAtlArray<MS2Ptr<CNpcData> > > > g_mapNpcTag[2];    // 0x14210d1d0 main / sub tag -> npcs
ATL::CAtlArray<MS2Ptr<CRegionSpawnResult> > g_aNpcSpawnResult;                          // 0x14210d230 cached FindSpawnResult results

CStringA GetNpcPath(unsigned int nId);
unsigned char FUN_1401d1320(CCacheData* pData);                                         // the state of a cached file: 0 = current
int XmlGetBool(class TiXmlElement*, char const*, int&);
int XmlQuery(class TiXmlElement*, char const*, bool&);
int XmlQuery(class TiXmlElement*, char const*, int&);
int XmlQuery(class TiXmlElement*, char const*, CStringA&);
float FromPercent(float fValue);
void PostQuit();
MS2_GMS2_LOG2(Unk_NpcLog, CLogString)

// A client constant, expanded in the functions below (the others call Value::Get).
template <class T> __forceinline T& ReadConstant(Common::Constants::Value<T>& kValue)
{
    if (!kValue.m_defined)
        kValue.Error("constants is not set");
    return kValue.m_value;
}
// The value once loaded, else the caller's default.
template <class T> __forceinline const T& ReadConstant(Common::Constants::Value<T>& kValue, const T& kDefault)
{
    if (kValue.m_loaded)
        return kValue.m_value;
    if (!kValue.HasKey())
        kValue.Error("constants has no key");
    return kDefault;
}

// The image has the first readers of FindNpcData expanded and calls the common ones (Unk_ReadString, XmlSplit) from the
// npc's rewards on.
static __forceinline CString ReadNpcText(TiXmlElement* pElem, const char* pszName, CString strDefault)
{
    CString str;
    if (XmlGetAttr(pElem, pszName, str) != 0)
        return strDefault;
    return str;
}
template <> inline CString XmlConvert<CString>(const CString& str) { return str; }
template <class T> static __forceinline void SplitNpcText(const CString& str, ATL::CAtlArray<T>& arr, const char* pszDelim)
{
    int nPos = 0;
    CString strToken = str.Tokenize(pszDelim, nPos);
    while (!strToken.IsEmpty())
    {
        arr.Add(XmlConvert<T>(strToken));
        strToken = str.Tokenize(pszDelim, nPos);
    }
}
template <class T> static __forceinline void SplitNpcText(const CString& str, std::vector<T>& vec, const char* pszDelim)
{
    int nPos = 0;
    CString strToken = str.Tokenize(pszDelim, nPos);
    while (!strToken.IsEmpty())
    {
        vec.push_back(XmlConvert<T>(strToken));
        strToken = str.Tokenize(pszDelim, nPos);
    }
}

static inline CStringA NpcTextA(const char* psz) { return CStringA(psz); }
static inline CStringA NpcAttrA(TiXmlElement* pElem, const char* pszName) { return NpcTextA(pElem->Attribute(pszName)); }
static inline CString NpcStatName(const CStringA& str) { return CString((const char*)str); }

static __forceinline TiXmlElement* NpcChild(TiXmlElement* pElem, const char* pszName)
{
    return (TiXmlElement*)((Unk_XmlNode*)pElem)->FirstChild(pszName);
}

// The names of the property tags, filled when the client starts. The numbers are the bits of m_propertyTags.
void FindFiles(CString strExt, CString strDir, ATL::CAtlArray<CString>& arrFiles, CString strExclude);

// Reads the row of every npc file; the files of the animation texts have no row.
// @gms 0x1404028f0 ?LoadAllNpcData@@YAXXZ
void LoadAllNpcData()
{
    ATL::CAtlArray<CString> files;
    FindFiles(".xml", "./Data/Xml/NPC/", files, "");
    for (size_t i = 0; i < files.GetCount(); i++)
    {
        char szDrive[_MAX_DRIVE];
        char szDir[_MAX_DIR /*GMS2 MAX_PATH*/];
        char szName[_MAX_FNAME];
        _splitpath(files[i], szDrive, szDir, szName, 0);
        if (strcmp(szName, "anikeytext") == 0)
            continue;
        FindNpcData(atoi(szName));
    }
}

// @gms 0x140402ac0 ?InitNpcPropertyTags@@YAXXZ
void InitNpcPropertyTags()
{
    if (g_mapNpcPropertyTag.GetCount() == 0)
    {
        g_mapNpcPropertyTag.SetAt("big_hp_bar", (ENpcPropertyTag)0);
        g_mapNpcPropertyTag.SetAt("always_display_hp_bar", (ENpcPropertyTag)1);
        g_mapNpcPropertyTag.SetAt("hide_hpbar_level", (ENpcPropertyTag)2);
        g_mapNpcPropertyTag.SetAt("always_display_upper_hp_bar", (ENpcPropertyTag)3);
        g_mapNpcPropertyTag.SetAt("damaged_hp_upper_hp_bar", (ENpcPropertyTag)4);
        g_mapNpcPropertyTag.SetAt("ignore_pc", (ENpcPropertyTag)5);
        g_mapNpcPropertyTag.SetAt("ai_wander_freely", (ENpcPropertyTag)6);
        g_mapNpcPropertyTag.SetAt("dummy_npc", (ENpcPropertyTag)7);
        g_mapNpcPropertyTag.SetAt("no_regen_hp", (ENpcPropertyTag)8);
        g_mapNpcPropertyTag.SetAt("keep_battle", (ENpcPropertyTag)9);
        g_mapNpcPropertyTag.SetAt("no_die", (ENpcPropertyTag)10);
        g_mapNpcPropertyTag.SetAt("always_full_hp", (ENpcPropertyTag)11);
        g_mapNpcPropertyTag.SetAt("event_icon", (ENpcPropertyTag)12);
        g_mapNpcPropertyTag.SetAt("atp_formula_01", (ENpcPropertyTag)13);
        g_mapNpcPropertyTag.SetAt("cube_shape_size", (ENpcPropertyTag)14);
        g_mapNpcPropertyTag.SetAt("battle_on_spawn", (ENpcPropertyTag)15);
        g_mapNpcPropertyTag.SetAt("fixed_big_monster", (ENpcPropertyTag)16);
        g_mapNpcPropertyTag.SetAt("no_revise_stat", (ENpcPropertyTag)17);
        g_mapNpcPropertyTag.SetAt("terrain_physx", (ENpcPropertyTag)18);
        g_mapNpcPropertyTag.SetAt("immune_debuff", (ENpcPropertyTag)19);
        g_mapNpcPropertyTag.SetAt("record_damage", (ENpcPropertyTag)20);
        g_mapNpcPropertyTag.SetAt("no_send_proxy", (ENpcPropertyTag)21);
        g_mapNpcPropertyTag.SetAt("ignore_check_target_by_additional", (ENpcPropertyTag)22);
        g_mapNpcPropertyTag.SetAt("rarely_move_on_wander", (ENpcPropertyTag)23);
        g_mapNpcPropertyTag.SetAt("back_to_on_battle_end", (ENpcPropertyTag)24);
        g_mapNpcPropertyTag.SetAt("ignore_talk_distance", (ENpcPropertyTag)25);
        g_mapNpcPropertyTag.SetAt("no_update_target_on_patrol", (ENpcPropertyTag)26);
        g_mapNpcPropertyTag.SetAt("no_event_drop", (ENpcPropertyTag)27);
        g_mapNpcPropertyTag.SetAt("collision_position", (ENpcPropertyTag)28);
    }
}

// The names of the races, filled when the client starts. The numbers are the bits of m_races.
// @gms 0x140402e50 ?InitNpcRaces@@YAXXZ
void InitNpcRaces()
{
    if (g_mapNpcRace.GetCount() == 0)
    {
        g_mapNpcRace.SetAt("unknown", (ENpcRace)1);
        g_mapNpcRace.SetAt("plant", (ENpcRace)2);
        g_mapNpcRace.SetAt("animal", (ENpcRace)3);
        g_mapNpcRace.SetAt("bug", (ENpcRace)4);
        g_mapNpcRace.SetAt("mystic", (ENpcRace)5);
        g_mapNpcRace.SetAt("spirit", (ENpcRace)6);
        g_mapNpcRace.SetAt("fairy", (ENpcRace)7);
        g_mapNpcRace.SetAt("combine", (ENpcRace)8);
        g_mapNpcRace.SetAt("undead", (ENpcRace)9);
        g_mapNpcRace.SetAt("devil", (ENpcRace)10);
        g_mapNpcRace.SetAt("machine", (ENpcRace)11);
        g_mapNpcRace.SetAt("creature", (ENpcRace)12);
    }
}

// Enters an npc in the lists of its main and sub tags.
// @gms 0x140403ab0 ?IndexNpcTags@@YAXV?$MS2Ptr@VCNpcData@@@@@Z
void IndexNpcTags(MS2Ptr<CNpcData> spNpc)
{
    Unk_LockGuard guard(g_csNpcData);
    for (int nGroup = 0; nGroup < 2; nGroup++)
    {
        for (unsigned int i = 0; i < spNpc->m_basic.m_aTags[nGroup].GetCount(); i++)
        {
            CStringW strTag = spNpc->m_basic.m_aTags[nGroup][i];
            Unk_BmBoxPtr<ATL::CAtlArray<MS2Ptr<CNpcData> > > pNpcs;
            if (!g_mapNpcTag[nGroup].Lookup(strTag, pNpcs))
            {
                Unk_BmBoxPtr<ATL::CAtlArray<MS2Ptr<CNpcData> > > pNew(Unk_BmNewTag(0));
                g_mapNpcTag[nGroup].SetAt(strTag, pNew);
                pNpcs = pNew;
            }
            pNpcs->Add(spNpc);
        }
    }
}

// The drop part of the npc file, expanded in the lookup (the item loader has its drop part in a function of its own as well).
static __forceinline void LoadNpcDrop(CNpcData* pData, TiXmlElement* pElem)
{
    TiXmlElement* pDrop = NpcChild(pElem, "dropiteminfo");
    if (pDrop != 0)
    {
        CString strGlobal = Unk_ReadString((Unk_XmlNode*)pDrop, "globalDropBoxId", CString(""));
        CString strGlobalDead = Unk_ReadString((Unk_XmlNode*)pDrop, "globalDeadDropBoxId", CString(""));
        CString strIndividual = Unk_ReadString((Unk_XmlNode*)pDrop, "individualDropBoxId", CString(""));
        CString strGlobalHit = Unk_ReadString((Unk_XmlNode*)pDrop, "globalHitDropBoxId", CString(""));
        CString strIndividualHit = Unk_ReadString((Unk_XmlNode*)pDrop, "individualHitDropBoxId", CString(""));
        XmlGetAttr(pDrop, "dropHeight", pData->m_drop.m_fDropHeight);
        XmlGetAttr(pDrop, "dropDistanceBase", pData->m_drop.m_fDropDistanceBase);
        XmlGetAttr(pDrop, "dropDistanceRandom", pData->m_drop.m_nDropDistanceRandom);
        XmlGetAttr(pDrop, "fireVelocity", pData->m_drop.m_fFireVelocity);
        XmlSplit(strGlobal, pData->m_drop.m_aGlobalDropBoxId, ",");
        XmlSplit(strGlobalDead, pData->m_drop.m_aGlobalDeadDropBoxId, ",");
        XmlSplit(strIndividual, pData->m_drop.m_aIndividualDropBoxId, ",");
        XmlSplit(strGlobalHit, pData->m_drop.m_aGlobalHitDropBoxId, ",");
        XmlSplit(strIndividualHit, pData->m_drop.m_aIndividualHitDropBoxId, ",");
    }
}

// The row of an npc: from the cache, else read from its xml file.
// The loader of the global client is expanded in the lookup.
// @gms 0x1403fd8a0 ?FindNpcData@@YA?AV?$MS2Ptr@VCNpcData@@@@H@Z
MS2Ptr<CNpcData> FindNpcData(int nNpcId)
{
    if (nNpcId == 0)
        return MS2Ptr<CNpcData>(0);
    MS2Ptr<CNpcData> spData;
    int nState = 0;
    {
        Unk_LockGuard guard(g_csNpcData);
        if (DAT_1439ed00c != 0 && g_mapNpcData.Lookup(nNpcId, spData))
        {
            nState = FUN_1401d1320(spData);
            if (nState == 0 && FUN_1401d1320(&spData->m_cacheFile0) == 0 && FUN_1401d1320(&spData->m_cacheFile1) == 0 &&
                FUN_1401d1320(&spData->m_cacheFile2) == 0)
                return spData;
        }
    }
    if (nState == 1 && spData)
        spData = 0;

    CString strPath = GetNpcPath(nNpcId);
    TiXmlDocument doc;
    if (!GetFileSystem()->LoadXmlFile(&doc, strPath, 0, true, false))
    {
        Unk_NpcLog(GetLogString(), 1, 0x13, L"CNpcData::Get: File not found {0}, {1}", GetNpcPath(nNpcId), (unsigned)nNpcId);
        return MS2Ptr<CNpcData>(0);
    }
    TiXmlElement* pRoot = NpcChild((TiXmlElement*)&doc, "ms2");
    if (pRoot == 0)
    {
        Unk_AchieveLog<CString>(GetLogString(), 1, 0x13, L"xml 형식이 잘못 되었습니다[<ms2> {0}]", strPath);
        return MS2Ptr<CNpcData>(0);
    }
    TiXmlElement* pElem = FUN_14028f8d0(pRoot);
    if (pElem == 0)
        return MS2Ptr<CNpcData>(0);

    CStringW strFeature;
    CStringA strLocale;
    XmlGetAttr(pElem, "feature", strFeature);
    XmlGetAttr(pElem, "locale", strLocale);
    CNpcData* pData = new CNpcData;
    spData.AssignRaw(pData);
    pData->m_nId = nNpcId;
    pData->m_strFeature = strFeature;
    pData->m_strLocale = strLocale;
    pData->SetPath(strPath);

    TiXmlElement* pModel = NpcChild(pElem, "model");
    if (pModel != 0)
    {
        XmlGetAttr(pModel, "kfm", pData->m_model.m_strKfm);
        XmlGetAttr(pModel, "scale", pData->m_model.m_fScale);
        XmlGetAttr(pModel, "anispeed", pData->m_model.m_fAniSpeed);
        const char* pszFix = pModel->Attribute("anispeedfix");
        if (pszFix == 0 || _stricmp(pszFix, "true") == 0)
            pData->m_model.m_bAniSpeedFix = false;
        else
            pData->m_model.m_bAniSpeedFix = true;
        XmlGetAttr(pModel, "spawnAlphaAnimation", pData->m_model.m_nSpawnAlphaAnimation);
        XmlGetAttr(pModel, "offset", reinterpret_cast<efd::Point3&>(pData->m_model.m_vOffset));
    }

    TiXmlElement* pBasic = NpcChild(pElem, "basic");
    if (pBasic != 0)
    {
        XmlGetAttr(pBasic, "stringID", pData->m_basic.m_strStringId);
        XmlGetAttr(pBasic, "friendly", pData->m_basic.m_nFriendly);
        XmlGetAttr(pBasic, "npcAttackGroup", pData->m_basic.m_nAttackGroup);
        XmlGetAttr(pBasic, "npcDefenseGroup", pData->m_basic.m_nDefenseGroup);
        XmlGetAttr(pBasic, "kind", pData->m_basic.m_nKind);
        pData->m_basic.m_strIcon = ReadNpcText(pBasic, "iconName", CString(""));
        pData->m_basic.m_strMinimapIcon = ReadNpcText(pBasic, "minimapIconName", CString(""));
        pData->m_basic.m_strShopIcon = ReadNpcText(pBasic, "shopIconName", CString(""));
        XmlGetAttr(pBasic, "shopId", pData->m_basic.m_nShopId);
        XmlGetAttr(pBasic, "nametag", pData->m_basic.m_bNametag);
        XmlGetAttr(pBasic, "nametagSize", pData->m_basic.m_nNametagSize);
        XmlGetAttr(pBasic, "local", pData->m_basic.m_nLocal);
        XmlGetAttr(pBasic, "minimap", pData->m_basic.m_bMinimap);
        XmlGetAttr(pBasic, "attackDamage", pData->m_basic.m_bAttackDamage);
        XmlGetAttr(pBasic, "hpBar", pData->m_basic.m_bHpBar);
        XmlGetAttr(pBasic, "defenceMaterial", pData->m_basic.m_nDefenceMaterial);
        XmlGetAttr(pBasic, "hitImmune", pData->m_basic.m_nHitImmune);
        XmlGetAttr(pBasic, "abnormalImmune", pData->m_basic.m_nAbnormalImmune);
        XmlGetAttr(pBasic, "level", pData->m_basic.m_nLevel);
        int nClass = 0;
        if (XmlQuery(pBasic, "class", nClass) == 0)
            pData->m_basic.m_nClass = nClass;
        XmlGetAttr(pBasic, "rotationDisabled", pData->m_basic.m_bRotationDisabled);
        XmlGetAttr(pBasic, "carePathToEnemy", pData->m_basic.m_bCarePathToEnemy);
        pData->m_basic.m_strRankIcon = ReadNpcText(pBasic, "rankIcon", CString(""));
        pData->m_basic.m_strSoundStart = ReadNpcText(pBasic, "npcSoundStart", CString(""));
        pData->m_basic.m_strSoundEnd = ReadNpcText(pBasic, "npcSoundEnd", CString(""));
        pData->m_basic.m_strSoundCombatStart = ReadNpcText(pBasic, "npcSoundCombatStart", CString(""));
        pData->m_basic.m_strSoundCombatEnd = ReadNpcText(pBasic, "npcSoundCombatEnd", CString(""));
        pData->m_basic.m_strSoundDead = ReadNpcText(pBasic, "npcSoundDead", CString(""));
        CStringW strMainTags = FUN_1401bf530(pBasic, "mainTags", L"");
        FUN_14025a680(strMainTags, pData->m_basic.m_aTags[0], L",");
        CStringW strSubTags = FUN_1401bf530(pBasic, "subTags", L"");
        FUN_14025a680(strSubTags, pData->m_basic.m_aTags[1], L",");
        for (int nGroup = 0; nGroup < 2; nGroup++)
            for (int i = 0; i < (int)pData->m_basic.m_aTags[nGroup].GetCount(); i++)
                pData->m_basic.m_aTags[nGroup][i].Trim();
        XmlGetAttr(pBasic, "maxSpawnCount", pData->m_basic.m_nMaxSpawnCount);
        XmlGetAttr(pBasic, "groupSpawnCount", pData->m_basic.m_nGroupSpawnCount);
        XmlGetAttr(pBasic, "rareDegree", pData->m_basic.m_nRareDegree);
        XmlGetAttr(pBasic, "difficulty", pData->m_basic.m_nDifficulty);
        XmlGetAttr(pBasic, "talkAni", pData->m_basic.m_bTalkAni);
        XmlGetAttr(pBasic, "damagedColorScale", pData->m_basic.m_fDamagedColorScale);
        XmlGetAttr(pBasic, "damagedVibrateDuration", pData->m_basic.m_fDamagedVibrateDuration);
        XmlGetAttr(pBasic, "damagedVibrateAmp", pData->m_basic.m_fDamagedVibrateAmp);
        pData->m_basic.m_strPortrait = ReadNpcText(pBasic, "portrait", CString(""));
        pData->m_basic.m_strRegenEffect = ReadNpcText(pBasic, "regenEffect", CString(""));
        pData->m_basic.m_strDeadEffect = ReadNpcText(pBasic, "deadEffect", CString(""));
        pData->m_basic.m_strDamageEffect = ReadNpcText(pBasic, "damageEffect", CString(""));
        pData->m_basic.m_strCreateEffect = ReadNpcText(pBasic, "createEffect", CString(""));
        pData->m_basic.m_strKeepEffect = ReadNpcText(pBasic, "keepEffect", CString(""));
        XmlGetAttr(pBasic, "skipFrame", pData->m_basic.m_nSkipFrame);
        XmlGetAttr(pBasic, "checkCameraDistance", pData->m_basic.m_fCheckCameraDistance);
        XmlGetAttr(pBasic, "extraCameraDistance", pData->m_basic.m_fExtraCameraDistance);
        XmlGetAttr(pBasic, "bossSoundDistance", pData->m_basic.m_fBossSoundDistance);
        XmlGetAttr(pBasic, "bossSoundEndDistance", pData->m_basic.m_fBossSoundEndDistance);
        if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x3c) == 1)
        {
            if (FUN_140541580() != 0)
            {
                if (pData->m_basic.m_nFriendly != 0)
                    pData->m_basic.m_gms1c8 = FUN_140541580()->Get(1, pData->m_nId).get() != 0;
                else
                {
                    pData->m_basic.m_gms1c8 = FUN_140541580()->Get(2, pData->m_nId).get() != 0;
                    FUN_140541580()->SetMobLevel(pData->m_nId, pData->m_basic.m_nClass);
                }
            }
            else
                pData->m_basic.m_gms1c8 = 0;
        }
        XmlGetAttr(pBasic, "bossNotify", pData->m_basic.m_bBossNotify);
        XmlGetAttr(pBasic, "gender", pData->m_basic.m_nGender);
        XmlGetAttr(pBasic, "illust", pData->m_basic.m_strIllust);
        XmlGetAttr(pBasic, "emotionID", pData->m_basic.m_nEmotionId);
        XmlGetBool(pBasic, "installNpc", pData->m_basic.m_bInstallNpc);
        XmlGetBool(pBasic, "locking", pData->m_basic.m_bLocking);
        ATL::CAtlArray<CStringA> aPropertyTags;
        pData->m_basic.m_strPropertyTags = NpcAttrA(pBasic, "propertyTags");
        Unk_SplitA(pData->m_basic.m_strPropertyTags, &aPropertyTags, ",");
        for (size_t i = 0; i < aPropertyTags.GetCount(); i++)
        {
            CStringA& strName = aPropertyTags[i];
            strName.Trim();
            ENpcPropertyTag nTag;
            if (g_mapNpcPropertyTag.Lookup(strName, nTag))
                pData->m_propertyTags.set(nTag);
        }
        ATL::CAtlArray<CStringA> aRaces;
        pData->m_basic.m_strRace = NpcAttrA(pBasic, "raceString");
        Unk_SplitA(pData->m_basic.m_strRace, &aRaces, ",");
        for (size_t i = 0; i < aRaces.GetCount(); i++)
        {
            CStringA& strName = aRaces[i];
            strName.Trim();
            ENpcRace nRace;
            if (g_mapNpcRace.Lookup(strName, nRace))
            {
                pData->m_races.set(nRace);
                pData->m_nRace = nRace;
            }
            else
                Unk_NpcLog(GetLogString(), 1, 0x13, L"존재 하지 않는 종족입니다. NpcID {0} [Race String Error : {1}]", (unsigned)nNpcId, strName);
        }
        ATL::CAtlArray<CStringA> aEventTags;
        pData->m_basic.m_strEventTags = NpcAttrA(pBasic, "eventTags");
        Unk_SplitA(pData->m_basic.m_strEventTags, &aEventTags, ",");
        for (size_t i = 0; i < aEventTags.GetCount(); i++)
        {
            CStringA& strName = aEventTags[i];
            strName.Trim();
            int nTag = Parse_14021bc30(strName);
            if (nTag == 0)
                Unk_NpcLog(GetLogString(), 1, 0x13, L" NpcID {0} [Wrong Event Tag : {1}]", (unsigned)nNpcId, strName);
            pData->m_eventTags.set(nTag);
        }
    }

    TiXmlElement* pStat = NpcChild(pElem, "stat");
    if (pStat != 0)
    {
        for (int i = 0; i < 35; i++)
        {
            CString strName = GetStatName(i);
            if (!strName.IsEmpty())
                XmlGetAttr(pStat, strName, pData->m_stat.m_aBase[i]);
        }
        // The hidden parts of a feature are added to the health, both attack and the damage reduction stats.
        if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x88))
        {
            XmlGetAttr(pStat, "hiddenhpadd", pData->m_stat.m_aHiddenAdd[0]);
            XmlGetAttr(pStat, "hiddennddadd", pData->m_stat.m_aHiddenAdd[2]);
            pData->m_stat.m_aBase[4] += pData->m_stat.m_aHiddenAdd[0];
            pData->m_stat.m_aBase[20] += pData->m_stat.m_aHiddenAdd[2];
        }
        if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x89))
        {
            XmlGetAttr(pStat, "hiddenwapadd", pData->m_stat.m_aHiddenAdd[1]);
            pData->m_stat.m_aBase[23] += pData->m_stat.m_aHiddenAdd[1];
            pData->m_stat.m_aBase[24] += pData->m_stat.m_aHiddenAdd[1];
        }
        if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0xc0))
        {
            XmlGetAttr(pStat, "hiddenhpadd03", pData->m_stat.m_aHiddenAdd03[0]);
            XmlGetAttr(pStat, "hiddenwapadd03", pData->m_stat.m_aHiddenAdd03[1]);
            XmlGetAttr(pStat, "hiddennddadd03", pData->m_stat.m_aHiddenAdd03[2]);
            pData->m_stat.m_aBase[4] += pData->m_stat.m_aHiddenAdd03[0];
            pData->m_stat.m_aBase[20] += pData->m_stat.m_aHiddenAdd03[2];
            pData->m_stat.m_aBase[23] += pData->m_stat.m_aHiddenAdd03[1];
            pData->m_stat.m_aBase[24] += pData->m_stat.m_aHiddenAdd03[1];
        }
        if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x106))
        {
            XmlGetAttr(pStat, "hiddenhpadd04", pData->m_stat.m_aHiddenAdd04[0]);
            XmlGetAttr(pStat, "hiddenwapadd04", pData->m_stat.m_aHiddenAdd04[1]);
            XmlGetAttr(pStat, "hiddennddadd04", pData->m_stat.m_aHiddenAdd04[2]);
            pData->m_stat.m_aBase[4] += pData->m_stat.m_aHiddenAdd04[0];
            pData->m_stat.m_aBase[20] += pData->m_stat.m_aHiddenAdd04[2];
            pData->m_stat.m_aBase[23] += pData->m_stat.m_aHiddenAdd04[1];
            pData->m_stat.m_aBase[24] += pData->m_stat.m_aHiddenAdd04[1];
        }
        CStringA strName;
        for (int i = 0; i < 4; i++)
        {
            strName.Format("scaleStatRate_%d", i + 1);
            XmlGetAttr(pStat, NpcStatName(strName), pData->m_stat.m_aScaleStatRate[i]);
            strName.Format("scaleBaseTap_%d", i + 1);
            XmlGetAttr(pStat, NpcStatName(strName), pData->m_stat.m_aScaleBaseTap[i]);
            strName.Format("scaleBaseDef_%d", i + 1);
            XmlGetAttr(pStat, NpcStatName(strName), pData->m_stat.m_aScaleBaseDef[i]);
            strName.Format("scaleBaseSpaRate_%d", i + 1);
            XmlGetAttr(pStat, NpcStatName(strName), pData->m_stat.m_aScaleBaseSpaRate[i]);
        }
    }

    TiXmlElement* pSpeed = NpcChild(pElem, "speed");
    if (pSpeed != 0)
    {
        pData->m_fRotationSpeed = (float)atof(pSpeed->Attribute("rotation"));
        pData->m_fWalkSpeed = (float)atof(pSpeed->Attribute("walk"));
        float& fRunSpeed = pData->m_fRunSpeed;
        fRunSpeed = (float)atof(pSpeed->Attribute("run"));
        // The constants replace the values of the file.
        pData->m_fRotationSpeed = ReadConstant(GetClientConstants()->NpcRotSpeed, pData->m_fRotationSpeed);
        if (0.0f < fRunSpeed)
            fRunSpeed = ReadConstant(GetClientConstants()->NpcRunSpeed, fRunSpeed);
        pData->m_fWalkSpeed = FromPercent(pData->m_fWalkSpeed);
        fRunSpeed = FromPercent(fRunSpeed);
    }

    TiXmlElement* pDistance = NpcChild(pElem, "distance");
    if (pDistance != 0)
    {
        pData->m_distance.m_a = (float)atof(pDistance->Attribute("avoid"));
        pData->m_distance.m_b = (float)atof(pDistance->Attribute("sight"));
        pData->m_distance.m_c = (float)atof(pDistance->Attribute("sightHeightUP"));
        pData->m_distance.m_d = (float)atof(pDistance->Attribute("sightHeightDown"));
        const char* pszRadius = pDistance->Attribute("customLastSightRadius");
        const char* pszUp = pDistance->Attribute("customLastSightHeightUp");
        const char* pszDown = pDistance->Attribute("customLastSightHeightDown");
        if (pszRadius != 0)
            pData->m_distance.m_e = (float)atof(pszRadius);
        if (pszUp != 0)
            pData->m_distance.m_f = (float)atof(pszUp);
        if (pszDown != 0)
            pData->m_distance.m_g = (float)atof(pszDown);
    }

    TiXmlElement* pCrystals = NpcChild(pElem, "crystals");
    if (pCrystals != 0)
    {
        for (TiXmlElement* pCrystal = NpcChild(pCrystals, "crystal"); pCrystal != 0; pCrystal = (TiXmlElement*)pCrystal->NextSiblingElement())
        {
            int nId = atoi(pCrystal->Attribute("id"));
            MS2Ptr<CNpcData::Crystal> spCrystal(new CNpcData::Crystal());
            ATL::CAtlArray<int> aLevels;
            ATL::CAtlArray<int> aPrices;
            CString strLevels = ReadNpcText(pCrystal, "level", CString(""));
            SplitNpcText(strLevels, aLevels, ",");
            CString strPrices = ReadNpcText(pCrystal, "price", CString(""));
            SplitNpcText(strPrices, aPrices, ",");
            if (aLevels.GetCount() != aPrices.GetCount())
                continue;
            for (size_t i = 0; i < aLevels.GetCount(); i++)
            {
                const int nLevel = aLevels[i];
                spCrystal->m_mapPrice.SetAt((unsigned short)nLevel, aPrices[i]);
            }
            pData->m_mapCrystal.SetAt(nId, spCrystal);
        }
    }

    TiXmlElement* pSkill = NpcChild(pElem, "skill");
    if (pSkill != 0)
    {
        ATL::CAtlArray<unsigned> aIds;
        ATL::CAtlArray<unsigned> aLevels;
        ATL::CAtlArray<unsigned> aPriorities;
        ATL::CAtlArray<unsigned> aProbs;
        CString strIds = ReadNpcText(pSkill, "ids", CString(""));
        XmlSplit(strIds, aIds, ",");
        CString strLevels = ReadNpcText(pSkill, "levels", CString(""));
        XmlSplit(strLevels, aLevels, ",");
        CString strPriorities = ReadNpcText(pSkill, "priorities", CString(""));
        XmlSplit(strPriorities, aPriorities, ",");
        CString strProbs = ReadNpcText(pSkill, "probs", CString(""));
        XmlSplit(strProbs, aProbs, ",");
        if (aPriorities.GetCount() > aIds.GetCount())
        {
            Unk_AdditionalLog<unsigned>(GetLogString(), 1, 0x13, L"NPC Loading Error at skill NPC # {0}", reinterpret_cast<const unsigned&>(nNpcId));
            PostQuit();
            return MS2Ptr<CNpcData>(0);
        }
        if (aLevels.GetCount() < aIds.GetCount())
        {
            Unk_AdditionalLog<unsigned>(GetLogString(), 1, 0x13, L"입력한 값의 갯수가 맞지 않습니다. npcID {0} [skill : levels < ids]", reinterpret_cast<const unsigned&>(nNpcId));
            for (size_t i = aLevels.GetCount(); i < aIds.GetCount(); i++)
                aLevels.Add(1);
        }
        if (aPriorities.GetCount() < aIds.GetCount())
        {
            Unk_AdditionalLog<unsigned>(GetLogString(), 1, 0x13, L"입력한 값의 갯수가 맞지 않습니다. NpcID {0} [skill : priorities < ids]", reinterpret_cast<const unsigned&>(nNpcId));
            for (size_t i = aPriorities.GetCount(); i < aIds.GetCount(); i++)
                aPriorities.Add(0);
        }
        if (aProbs.GetCount() < aIds.GetCount())
        {
            Unk_AdditionalLog<unsigned>(GetLogString(), 1, 0x13, L"입력한 값의 갯수가 맞지 않습니다. NpcID {0} [skill : probs < ids]", reinterpret_cast<const unsigned&>(nNpcId));
            for (size_t i = aProbs.GetCount(); i < aIds.GetCount(); i++)
                aProbs.Add(1);
        }
        // A row goes before the first one with a lower priority; equal priorities keep the order of the file.
        for (size_t i = 0; i < aPriorities.GetCount(); ++i)
        {
            for (size_t j = 0; j < i; ++j)
            {
                if (aPriorities[j] < aPriorities[i])
                {
                    const unsigned nPriority = aPriorities[i];
                    const unsigned nId = aIds[i];
                    const unsigned nLevel = aLevels[i];
                    const unsigned nProb = aProbs[i];
                    aIds.RemoveAt(i);
                    aLevels.RemoveAt(i);
                    aPriorities.RemoveAt(i);
                    aProbs.RemoveAt(i);
                    aIds.InsertAt(j, nId);
                    aLevels.InsertAt(j, nLevel);
                    aPriorities.InsertAt(j, nPriority);
                    aProbs.InsertAt(j, nProb);
                }
            }
        }
        for (size_t i = 0; i < aIds.GetCount(); ++i)
        {
            Unk_NpcSkill::Row kRow;
            kRow.m_nId = aIds[i];
            kRow.m_nLevel = (unsigned short)aLevels[i];
            pData->m_skill.m_aRows.Add(kRow);
            pData->m_skill.m_aPriorities.Add(aPriorities[i]);
            pData->m_skill.m_aProbs.Add(aProbs[i]);
        }
        XmlGetAttr(pSkill, "coolDown", pData->m_skill.m_nCoolDown);
    }

    TiXmlElement* pEffect = NpcChild(pElem, "additionalEffect");
    if (pEffect != 0)
    {
        CString strCodes = ReadNpcText(pEffect, "codes", CString(""));
        XmlSplit(strCodes, pData->m_effect.m_aCodes, ",");
        CString strLevels = ReadNpcText(pEffect, "levels", CString(""));
        XmlSplit(strLevels, pData->m_effect.m_aLevels, ",");
        CString strGroup = ReadNpcText(pEffect, "group", CString(""));
        std::vector<CString> groups;
        SplitNpcText(strGroup, groups, ":");
        for (size_t i = 0; i < groups.size(); i++)
        {
            std::vector<int> pair;
            SplitNpcText(groups[i], pair, ",");
            if (pair.size() != 2)
                continue;
            std::pair<int, int> group(pair[0], pair[1]);
            pData->m_effect.m_aGroups.push_back(group);
        }
        CString strRewardCodes = Unk_ReadString((Unk_XmlNode*)pEffect, "rewardCodes", CString(""));
        XmlSplit(strRewardCodes, pData->m_effect.m_aRewardCodes, ",");
        CString strRewardLevels = Unk_ReadString((Unk_XmlNode*)pEffect, "rewardLevels", CString(""));
        XmlSplit(strRewardLevels, pData->m_effect.m_aRewardLevels, ",");
    }

    TiXmlElement* pInteract = NpcChild(pElem, "interact");
    if (pInteract != 0)
    {
        pData->m_interact.m_strFunction = Unk_ReadString((Unk_XmlNode*)pInteract, "interactFunction", CString(""));
        pData->m_interact.m_strCastingAnimation = Unk_ReadString((Unk_XmlNode*)pInteract, "interactCastingAnimation", CString(""));
        XmlGetAttr(pInteract, "interactCastingTime", pData->m_interact.m_nCastingTime);
        XmlGetAttr(pInteract, "interactCoolTime", pData->m_interact.m_nCoolTime);
        XmlQuery(pInteract, "interactIsShowCastingBar", pData->m_interact.m_bShowCastingBar);
    }

    TiXmlElement* pAssist = NpcChild(pElem, "assist");
    if (pAssist != 0)
    {
        XmlGetAttr(pAssist, "assistType1SkillCount", reinterpret_cast<unsigned&>(pData->m_nAssistType1SkillCount));
        XmlGetAttr(pAssist, "assistType2SkillCount", reinterpret_cast<unsigned&>(pData->m_nAssistType2SkillCount));
        XmlGetAttr(pAssist, "assistType2CheckTick", reinterpret_cast<unsigned long&>(pData->m_nAssistType2CheckTick));
    }

    TiXmlElement* pAi = NpcChild(pElem, "aiInfo");
    if (pAi != 0)
        pData->m_strAiPath = pAi->Attribute("path");

    TiXmlElement* pCollision = NpcChild(pElem, "collision");
    if (pCollision != 0)
    {
        pData->m_collision.m_strShape = pCollision->Attribute("shape");
        pData->m_collision.m_fWidth = (float)atof(pCollision->Attribute("width"));
        pData->m_collision.m_fDepth = (float)atof(pCollision->Attribute("depth"));
        pData->m_collision.m_fHeight = (float)atof(pCollision->Attribute("height"));
        XmlGetAttr(pCollision, "widthOffset", pData->m_collision.m_nWidthOffset);
        XmlGetAttr(pCollision, "depthOffset", pData->m_collision.m_nDepthOffset);
        XmlGetAttr(pCollision, "heightOffset", pData->m_collision.m_nHeightOffset);
    }

    TiXmlElement* pNodes = NpcChild(pElem, "nodeCollisions");
    if (pNodes != 0)
    {
        for (TiXmlElement* pNode = NpcChild(pNodes, "collision"); pNode != 0; pNode = (TiXmlElement*)pNode->NextSiblingElement())
        {
            MS2Ptr<CNpcData::NodeCollision> spNode(new CNpcData::NodeCollision);
            XmlQuery(pNode, "targetNode", spNode->m_strTargetNode);
            XmlGetAttr(pNode, "volume", reinterpret_cast<efd::Point3&>(spNode->m_vVolume));
            XmlGetAttr(pNode, "offset", reinterpret_cast<efd::Point3&>(spNode->m_vOffset));
            pData->m_aNodeCollision.Add(spNode);
        }
    }

    TiXmlElement* pServerNodes = NpcChild(pElem, "nodeServerCollisions");
    if (pServerNodes != 0)
    {
        for (TiXmlElement* pNode = NpcChild(pServerNodes, "collision"); pNode != 0; pNode = (TiXmlElement*)pNode->NextSiblingElement())
        {
            MS2Ptr<CNpcData::NodeCollision> spNode(new CNpcData::NodeCollision);
            XmlGetAttr(pNode, "volume", reinterpret_cast<efd::Point3&>(spNode->m_vVolume));
            XmlGetAttr(pNode, "offset", reinterpret_cast<efd::Point3&>(spNode->m_vOffset));
            pData->m_aNodeServerCollision.Add(spNode);
        }
    }

    TiXmlElement* pCapsule = NpcChild(pElem, "capsule");
    if (pCapsule != 0)
    {
        pData->m_capsule.m_fRadius = (float)atof(pCapsule->Attribute("radius"));
        pData->m_capsule.m_fHeight = (float)atof(pCapsule->Attribute("height"));
        XmlGetAttr(pCapsule, "ignore", pData->m_capsule.m_nIgnore);
    }

    TiXmlElement* pCylinder = NpcChild(pElem, "validBattleCylinder");
    if (pCylinder != 0)
    {
        pData->m_fBattleCylinderRadius = (float)atof(pCylinder->Attribute("radius"));
        pData->m_fBattleCylinderHeight = (float)atof(pCylinder->Attribute("height"));
    }

    TiXmlElement* pDead = NpcChild(pElem, "dead");
    if (pDead != 0)
    {
        pData->m_dead.m_fTime = (float)atof(pDead->Attribute("time"));
        pData->m_dead.m_fTime = ReadConstant(GetClientConstants()->NpcDeadTime, pData->m_dead.m_fTime);
        {
            CString strDefault = Unk_ReadString((Unk_XmlNode*)pDead, "defaultaction", CString(""));
            Unk_SplitA(strDefault, &pData->m_dead.m_aDefaultAction, ",");
        }
        {
            CString strUp = Unk_ReadString((Unk_XmlNode*)pDead, "upaction", CString(""));
            Unk_SplitA(strUp, &pData->m_dead.m_aUpAction, ",");
        }
        XmlGetAttr(pDead, "revival", pData->m_dead.m_nRevival);
        XmlGetAttr(pDead, "count", pData->m_dead.m_nCount);
        XmlGetAttr(pDead, "lifeTime", pData->m_dead.m_fLifeTime);
        XmlGetAttr(pDead, "extendRoomTime", reinterpret_cast<unsigned long&>(pData->m_dead.m_nExtendRoomTime));
    }

    TiXmlElement* pPush = NpcChild(pElem, "push");
    if (pPush != 0)
    {
        XmlGetAttr(pPush, "back", pData->m_push.m_fBack);
        XmlGetAttr(pPush, "up", pData->m_push.m_fUp);
        XmlGetAttr(pPush, "knockback", pData->m_push.m_fKnockback);
    }

    TiXmlElement* pExp = NpcChild(pElem, "exp");
    if (pExp != 0)
    {
        pData->m_nCustomExp = -1;
        XmlGetAttr(pExp, "customExp", pData->m_nCustomExp);
    }

    TiXmlElement* pShadow = NpcChild(pElem, "shadow");
    if (pShadow != 0)
    {
        XmlGetAttr(pShadow, "scale", pData->m_fShadowScale);
        XmlGetAttr(pShadow, "bias", pData->m_fShadowBias);
    }

    TiXmlElement* pNormal = NpcChild(pElem, "normal");
    if (pNormal != 0)
    {
        CString strAction = Unk_ReadString((Unk_XmlNode*)pNormal, "action", CString(""));
        CString strProb = Unk_ReadString((Unk_XmlNode*)pNormal, "prob", CString(""));
        ATL::CAtlArray<CStringA> actions;
        ATL::CAtlArray<int> probs;
        Unk_SplitA(strAction, &actions, ",");
        XmlSplit(strProb, reinterpret_cast<ATL::CAtlArray<unsigned>&>(probs), ",");
        if (probs.GetCount() < actions.GetCount())
        {
            Unk_AdditionalLog<unsigned>(GetLogString(), 1, 0x13, L"입력한 값의 갯수가 맞지 않습니다. NpcID {0} [normal : prob < action]", reinterpret_cast<const unsigned&>(nNpcId));
            probs.SetCount(actions.GetCount(), -1);
        }
        for (unsigned i = 0; i < actions.GetCount(); ++i)
            pData->m_normal.m_aActions.Add(std::make_pair(CStringA(ToCString(actions[i], 0)), static_cast<int&&>(probs[i])));
        if (XmlGetAttr(pNormal, "movearea", pData->m_normal.m_nMoveArea) != 0)
            pData->m_normal.m_nMoveArea = 200;
        pData->m_normal.m_strMaidExpired = Unk_ReadString((Unk_XmlNode*)pNormal, "maidExpired", CString("Idle_A"));
    }
    else
    {
        int nProb = 1;
        pData->m_normal.m_aActions.Add(std::make_pair("Idle_A", nProb));
        pData->m_normal.m_nMoveArea = 200;
    }

    LoadNpcDrop(pData, pElem);

    TiXmlElement* pLookAt = NpcChild(pElem, "lookattarget");
    if (pLookAt != 0)
    {
        pData->m_lookTarget.m_strLookAtDummy = pLookAt->Attribute("targetdummy");
        XmlGetAttr(pLookAt, "distance", pData->m_lookTarget.m_fLookAtDistance);
        XmlGetAttr(pLookAt, "lookAtMyPCWhenTalking", pData->m_lookTarget.m_bLookAtMyPCWhenTalking);
        XmlGetAttr(pLookAt, "useTalkMotion", pData->m_lookTarget.m_bUseTalkMotion);
    }

    TiXmlElement* pCorpse = NpcChild(pElem, "corpse");
    if (pCorpse != 0)
    {
        XmlGetAttr(pCorpse, "width", pData->m_corpse.m_shape.m_fWidth);
        XmlGetAttr(pCorpse, "height", pData->m_corpse.m_shape.m_fHeight);
        XmlGetAttr(pCorpse, "depth", pData->m_corpse.m_shape.m_fDepth);
        XmlGetAttr(pCorpse, "added", pData->m_corpse.m_fAdded);
        XmlGetAttr(pCorpse, "offsetNametag", pData->m_corpse.m_fOffsetNametag);
        XmlGetAttr(pCorpse, "hitAble", pData->m_corpse.m_nHitAble);
        CString strRotation = Unk_ReadString((Unk_XmlNode*)pCorpse, "rotation", CString(""));
        XmlSplitImpl(strRotation, pData->m_corpse.m_aRotation, ",");
        pData->m_corpse.m_strCorpseEffect = Unk_ReadString((Unk_XmlNode*)pCorpse, "corpseEffect", CString(""));
    }

    // The effect dummies of every model, then those of this npc: a known name is changed, a new one added.
    {
        CEffectDummy dummy;
        unsigned __int64 nCount = CommonEffectDummy::GetInstance()->Clear();
        pData->m_effectDummies.reserve(nCount);
        for (unsigned __int64 i = 0; i < nCount; i++)
        {
            if (CommonEffectDummy::GetInstance()->Get((int)i, &dummy))
                pData->m_effectDummies.push_back(dummy);
        }
        TiXmlElement* pList = NpcChild(pRoot, "effectdummy");
        if (pList != 0)
        {
            for (TiXmlElement* pDummy = NpcChild(pList, "dummy"); pDummy != 0; pDummy = (TiXmlElement*)pDummy->NextSiblingElement())
            {
                bool bFound = false;
                CString strName;
                XmlGetAttr(pDummy, "name", strName);
                for (unsigned __int64 i = 0; i < pData->m_effectDummies.size(); i++)
                {
                    CEffectDummy* pExisting = &pData->m_effectDummies[i];
                    if (pExisting->m_strName.compare((const char*)strName) == 0)
                    {
                        pExisting->Parse(pDummy);
                        bFound = true;
                        break;
                    }
                }
                if (!bFound)
                {
                    CEffectDummy added;
                    added.Parse(pDummy);
                    pData->m_effectDummies.push_back(added);
                }
            }
        }
    }

    {
        Unk_LockGuard guard(g_csNpcData);
        g_mapNpcData.SetAt(nNpcId, spData);
        if (nState != 0)
        {
            // The file has changed: the spawn results are dropped and all tags listed again.
            for (int nGroup = 0; nGroup < 2; nGroup++)
                g_mapNpcTag[nGroup].RemoveAll();
            for (unsigned i = 0; i < g_aNpcSpawnResult.GetCount(); i++)
            {
                MS2Ptr<CRegionSpawnResult> spResult = g_aNpcSpawnResult[i];
                spResult->m_nUnused = 1;
            }
            g_aNpcSpawnResult.RemoveAll();
            for (POSITION pos = g_mapNpcData.GetStartPosition(); pos != 0; g_mapNpcData.GetNext(pos))
            {
                MS2Ptr<CNpcData> spNpc = g_mapNpcData.GetValueAt(pos);
                IndexNpcTags(spNpc);
            }
        }
        else
            IndexNpcTags(spData);
    }
    return spData;
}

// Reads the collision size of every loaded npc again from its file (developer windows; empty in the KMS client).
// The capsule is looked for directly in <ms2>, while FindNpcData reads it from the element below.
// @gms 0x140402620 ?ReloadNpcCapsules@@YAXXZ
void ReloadNpcCapsules()
{
    Unk_LockGuard guard(g_csNpcData);
#ifndef MS2_GMS2
    for (POSITION pos = g_mapNpcData.GetStartPosition(); pos != 0;)
    {
        MS2Ptr<CNpcData> spNpc = g_mapNpcData.GetNextValue(pos);
#else   // MS2_GMS2
    for (POSITION pos = g_mapNpcData.GetStartPosition(); pos != 0; g_mapNpcData.GetNext(pos))
    {
        int nId = g_mapNpcData.GetKeyAt(pos);
        if (nId == 0)
            continue;
        MS2Ptr<CNpcData> spNpc = g_mapNpcData.GetValueAt(pos);
#endif  // !MS2_GMS2
        if (!spNpc)
            continue;
#ifndef MS2_GMS2
        CString strPath = GetNpcPath(spNpc->m_nId);
#else   // MS2_GMS2
        CString strPath = GetNpcPath(nId);
#endif  // !MS2_GMS2
        TiXmlDocument doc;
        if (!GetFileSystem()->LoadXmlFile(&doc, strPath, 0, false, false))
            continue;
        TiXmlElement* pRoot = NpcChild((TiXmlElement*)&doc, "ms2");
        if (pRoot == 0)
            continue;
        TiXmlElement* pCapsule = NpcChild(pRoot, "capsule");
#ifndef MS2_GMS2
        if (pCapsule == 0)
            continue;
        spNpc->m_capsule.m_fRadius = (float)atof(pCapsule->Attribute("radius"));
        spNpc->m_capsule.m_fHeight = (float)atof(pCapsule->Attribute("height"));
#else   // MS2_GMS2
        if (pCapsule != 0)
        {
            spNpc->m_capsule.m_fRadius = (float)atof(pCapsule->Attribute("radius"));
            spNpc->m_capsule.m_fHeight = (float)atof(pCapsule->Attribute("height"));
        }
#endif  // !MS2_GMS2
    }
}

// The npcs that carry all the given tags within the difficulties, with their chances.
// @gms 0x140402fe0 ?FindSpawnResult@CNpcDataTable@@SA?AV?$MS2Ptr@VCRegionSpawnResult@@@@V?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@HH@Z
MS2Ptr<CRegionSpawnResult> CNpcDataTable::FindSpawnResult(CStringW strTags, int nMinDifficulty, int nMaxDifficulty)
{
    {
        Unk_LockGuard guard(g_csNpcData);
        for (unsigned i = 0; i < g_aNpcSpawnResult.GetCount(); i++)
        {
            MS2Ptr<CRegionSpawnResult> pResult = g_aNpcSpawnResult[i];
            if (pResult->m_strTag == strTags && pResult->m_nMaxDifficulty == nMaxDifficulty &&
                pResult->m_nMinDifficulty == nMinDifficulty)
                return pResult;
        }
    }

    ATL::CAtlArray<CStringW> aTags;
    FUN_14025a680(strTags, aTags, L",");
    for (int i = 0; i < (int)aTags.GetCount(); i++)
        aTags[i].Trim();

    ATL::CRBMap<MS2Ptr<CNpcData>, Unk_RegionTagHit> mapHit(10);
    for (int nGroup = 0; nGroup < 2; nGroup++)
    {
        for (unsigned j = 0; j < aTags.GetCount(); j++)
        {
            Unk_BmBoxPtr<ATL::CAtlArray<MS2Ptr<CNpcData> > > pNpcs;
            {
                Unk_LockGuard guard(g_csNpcData);
                g_mapNpcTag[nGroup].Lookup(aTags[j], pNpcs);
            }
            if (pNpcs.get() != 0)
            {
                for (unsigned k = 0; k < pNpcs->GetCount(); k++)
                {
                    MS2Ptr<CNpcData> spNpc = pNpcs->operator[](k);
                    if (spNpc->m_basic.m_nDifficulty > nMaxDifficulty)
                        continue;
                    if (spNpc->m_basic.m_nDifficulty < nMinDifficulty)
                        continue;
                    ATL::CRBMap<MS2Ptr<CNpcData>, Unk_RegionTagHit>::CPair* pHit = mapHit.Lookup(spNpc);
                    if (pHit != 0)
                    {
                        if (nGroup == 0)
                            pHit->m_value.m_nMain++;
                        else
                            pHit->m_value.m_nSub++;
                    }
                    else
                    {
                        Unk_RegionTagHit hit;
                        hit.m_nMain = hit.m_nSub = 0;
                        if (nGroup == 0)
                            hit.m_nMain++;
                        else
                            hit.m_nSub++;
                        mapHit.SetAt(spNpc, hit);
                    }
                }
            }
        }
    }

    MS2Ptr<CRegionSpawnResult> pResult(new CRegionSpawnResult);
    pResult->m_nMaxDifficulty = nMaxDifficulty;
    pResult->m_nMinDifficulty = nMinDifficulty;
    pResult->m_strTag = strTags;
    int nTotal = 0;
    for (POSITION pos = mapHit.GetHeadPosition(); pos != 0; mapHit.GetNext(pos))
    {
        MS2Ptr<CNpcData> spNpc = mapHit.GetKeyAt(pos);
        Unk_RegionTagHit hit = mapHit.GetValueAt(pos);
        if (hit.m_nMain == 0 && hit.m_nSub == 0)
            continue;
        if (hit.m_nMain != (int)spNpc->m_basic.m_aTags[0].GetCount())
            continue;
        MS2Ptr<CRegionSpawnProb> pProb(new CRegionSpawnProb);
        pProb->m_pSpawn = spNpc;
        int nDiff = nMaxDifficulty - spNpc->m_basic.m_nDifficulty;
        pProb->m_fWeight = (float)GetLuaClient()->CalcNpcSpawnWeight(hit.m_nMain, hit.m_nSub, spNpc->m_basic.m_nRareDegree, nDiff);
        nTotal += pProb->m_fWeight;
        pResult->m_aProb.Add(pProb);
    }
    for (unsigned i = 0; i < pResult->m_aProb.GetCount(); i++)
        pResult->m_aProb[i]->m_fRate = pResult->m_aProb[i]->m_fWeight / nTotal;
    {
        Unk_LockGuard guard(g_csNpcData);
        g_aNpcSpawnResult.Add(pResult);
    }
    return pResult;
}

// Whether the difficulty of the npc is one of nMin..nMax.
static inline bool FitsDifficulty(const MS2Ptr<CNpcData>& spData, int nMin, int nMax)
{
    for (int n = nMin; n <= nMax; n++)
        if (spData->m_basic.m_nDifficulty == n)
            return true;
    return false;
}

// All npcs that have one of the tags (as a main or a sub tag), as keys of kNpcs. Without a lower or an upper difficulty
// the difficulty is not looked at.
// @gms 0x140403ea0 ?FindNpcsByTag@@YAXV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@HHAEAV?$CAtlMap@IIV?$CElementTraits@I@ATL@@V12@@2@@Z
void FindNpcsByTag(CStringW strTags, int nMinDifficulty, int nMaxDifficulty, ATL::CAtlMap<unsigned, unsigned>& kNpcs)
{
    ATL::CAtlArray<CStringW> aTags;
    FUN_14025a680(strTags, aTags, L",");
    for (int i = 0; i < (int)aTags.GetCount(); i++)
        aTags[i].Trim();

#ifndef MS2_GMS2
    bool bDifficulty = nMinDifficulty != 0 && nMaxDifficulty != 0;
#else   // MS2_GMS2
    int bDifficulty = (nMinDifficulty != 0 && nMaxDifficulty != 0) ? 1 : 0;
#endif  // !MS2_GMS2
    for (int nGroup = 0; nGroup < 2; nGroup++)
    {
        for (unsigned j = 0; j < aTags.GetCount(); j++)
        {
            Unk_BmBoxPtr<ATL::CAtlArray<MS2Ptr<CNpcData> > > pNpcs;
            {
                Unk_LockGuard guard(g_csNpcData);
                g_mapNpcTag[nGroup].Lookup(aTags[j], pNpcs);
            }
            if (pNpcs.get() != 0)
            {
                for (unsigned k = 0; k < pNpcs->GetCount(); k++)
                {
                    MS2Ptr<CNpcData> spNpc = pNpcs->operator[](k);
#ifndef MS2_GMS2
                    if (!bDifficulty)
                    {
                        kNpcs.SetAt(spNpc->m_nId, 0);
                        continue;
                    }
                    for (int nDifficulty = nMinDifficulty; nDifficulty <= nMaxDifficulty; nDifficulty++)
                    {
                        if (spNpc->m_nDifficulty == nDifficulty)
                        {
                            kNpcs.SetAt(spNpc->m_nId, 0);
                            break;
                        }
                    }
#else   // MS2_GMS2
                    if (!bDifficulty || FitsDifficulty(spNpc, nMinDifficulty, nMaxDifficulty))
                        kNpcs.SetAt(spNpc->m_nId, 0);
#endif  // !MS2_GMS2
                }
            }
        }
    }
}

// The number of a race name of the npc files; 0 when there is no such race.
// @gms 0x1404042a0 ?FindNpcRace@@YAHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@PEAW4ENpcRace@@@Z
int FindNpcRace(CString strName, ENpcRace* peRace)
{
    if (g_mapNpcRace.Lookup(strName, *peRace))
        return 1;
    return 0;
}
#endif  // MS2_GMS2
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142c9b7e0-0x142c9b860 .text$yd


#ifdef MS2_GMS2
// @gms 0x140404400 ?GetIllust@NpcDataTableCli@@SA?AV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@I@Z
CStringA NpcDataTableCli::GetIllust(unsigned nId)
{
    MS2Ptr<CNpcData> pData = FindNpcData(nId);
    if (pData.get() != 0)
        return pData->m_basic.m_strIllust;
    return CStringA("");
}

// @gms 0x140404490 ?GetEmotionId@NpcDataTableCli@@SAII@Z
unsigned NpcDataTableCli::GetEmotionId(unsigned nId)
{
    MS2Ptr<CNpcData> pData = FindNpcData(nId);
    if (pData.get() != 0)
        return pData->m_basic.m_nEmotionId;
    return 0;
}
#endif  // MS2_GMS2
// hk1 2026-10-20: hooks for the remaining recovered functions (work/hk1/report.md)
MS2_REPLACE_METHOD(0x1406ce6d0, CNpcDataTable, LoadRegionSpawn, 1625, 0x38836B4E);
MS2_REPLACE_METHOD(0x1406cedb0, CNpcDataTable, NeedsLoad, 496, 0x195E2B17);
MS2_REPLACE(0x1406cfb20, FUN_1406cfb20, 188, 0xF03F4D95);

