// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). The blocks of an item row (citemdata.h: limit, period,
// skill, property, install, effect, function, ...) and the item model block (itemdata.h: ModelPart, ModelGroup,
// ItemModelHead, ItemModelData): constructors, XML readers/writers and comparisons.
// MS2-UNIT: commonfiles\itemdatastruct.cpp
// MS2-RANGE: 0x1405434a0-0x140555a70 .text$mn
// MS2-RANGE: 0x1400b9950-0x1400b9a40 .text$di
// MS2-RANGE: 0x142c9ad60-0x142c9ae90 .text$yd
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??$IsSameVector@_J@@YA_NAEBV?$vector@_JV?$allocator@_J@std@@@std@@0@Z 0x14054ca40 ; unique
// MS2-PIN: ??$_Insert_at@AEAU?$pair@$$CBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V12@@std@@PEAU?$_Tree_node@U?$pair@$$CBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V12@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V12@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@U?$pair@$$CBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V12@@std@@@4@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V12@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V12@@std@@PEAX@1@AEAU?$pair@$$CBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V12@@1@1@Z 0x14054e630 ; unique
// MS2-PIN: ??$_Insert_nohint@AEAU?$pair@$$CBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V12@@std@@PEAU?$_Tree_node@U?$pair@$$CBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V12@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V12@U?$less@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@std@@V?$allocator@U?$pair@$$CBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V12@@std@@@4@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V12@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V12@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V12@@std@@PEAX@1@@Z 0x14054e990 ; unique
// MS2-PIN: ??$_Ucopy@PEAV?$MS2Ptr@VItemCustom@@@@@?$vector@V?$MS2Ptr@VItemCustom@@@@V?$allocator@V?$MS2Ptr@VItemCustom@@@@@std@@@std@@AEAAPEAV?$MS2Ptr@VItemCustom@@@@PEAV2@00@Z 0x14054f300 ; prop
// MS2-PIN: ??0?$vector@V?$MS2Ptr@VItemCustom@@@@V?$allocator@V?$MS2Ptr@VItemCustom@@@@@std@@@std@@QEAA@AEBV01@@Z 0x140551620 ; unique
// MS2-PIN: ??0ModelPart@@QEAA@AEBU0@@Z 0x140551ee0 ; unique
// MS2-PIN: ??F?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@V12@@std@@@std@@@std@@@std@@QEAAAEAV01@XZ 0x140552930 ; prop
// MS2-PIN: ?empty@?$_Tree@V?$_Tset_traits@HU?$less@H@std@@V?$allocator@H@2@$0A@@std@@@std@@QEBA_NXZ 0x140555350 ; unique
// MS2-PINS-END tplpin
// MS2-PIN: ?GetInt@CXmlData@@QEAAHAEBV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@AEBH@Z 0x14054c530
// MS2-PIN: ??0ModelPart@@QEAA@$$QEAU0@@Z 0x140551c40
// MS2-PIN: ??0ModelNamedColor@@QEAA@$$QEAU0@@Z 0x140552180
// MS2-PIN: ??0ModelNamedColor@@QEAA@AEBU0@@Z 0x140552200
// MS2-PIN: ??$?8V?$_Tset_traits@HU?$less@H@std@@V?$allocator@H@2@$0A@@std@@@std@@YA_NAEBV?$_Tree@V?$_Tset_traits@HU?$less@H@std@@V?$allocator@H@2@$0A@@std@@@0@0@Z 0x14054bf00
// MS2-PIN: ??$IsSameArray@H@@YA_NAEBV?$CAtlArray@HV?$CElementTraits@H@ATL@@@ATL@@0@Z 0x14054c990
// MS2-PIN: ?push_back@?$vector@_JV?$allocator@_J@std@@@std@@QEAAX$$QEA_J@Z 0x1405556e0
// MS2-PIN: ??$emplace_back@_J@?$vector@_JV?$allocator@_J@std@@@std@@QEAAX$$QEA_J@Z 0x140550620
// MS2-PIN: ??$_Emplace_back_with_unused_capacity@_J@?$vector@_JV?$allocator@_J@std@@@std@@AEAAX$$QEA_J@Z 0x14054d4f0
// MS2-PIN: ??$_Emplace_reallocate@_J@?$vector@_JV?$allocator@_J@std@@@std@@QEAAPEA_JQEA_J$$QEA_J@Z 0x14054df10
// MS2-PIN: ??$construct@_J_J@?$_Default_allocator_traits@V?$allocator@_J@std@@@std@@SAXAEAV?$allocator@_J@1@QEA_J$$QEA_J@Z 0x1405503a0
// MS2-PIN: ?_Umove@?$vector@_JV?$allocator@_J@std@@@std@@AEAAPEA_JPEA_J00@Z 0x140554d30
// MS2-PIN: ??1DropNifData@@UEAA@XZ 0x140552480
// MS2-PIN: ??1ItemColorEx@@UEAA@XZ 0x1405524a0
// MS2-PIN: ??1ItemDropEffect@@UEAA@XZ 0x1405524c0
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\commonfiles\\itemdatastruct.cpp"
// The _stricmp calls of this unit go through the IAT, so not ms2/placeholder/ms2stdafx.h (its plain redeclaration).
#include <afx.h>
#include <afxwin.h>
#include "itemdata.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/xmlattr.h"
#include "ms2/placeholder/cmypckeyinputcontroller.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/commonfiles/logstring.h"
#include "ms2/commonfiles/itemgachaboxtable.h"
#include "ms2/ms2format.h"
#include "ms2/ms2recover.h"
#include <typeinfo>
#include <algorithm>
#include "hook/ms2hook.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/commonfiles/dungeonmatch.h"
#include "ms2/commonfiles/pricetable.h"
#include "ms2/placeholder/cinstrumentdatatable.h"
void Unk_SplitA(CStringA&, ATL::CAtlArray<CStringA>*, const char*);   // C3: the achievedata def at 0x14015f050
CString Unk_ReadString(class Unk_XmlNode*, char const*, CString);   // C3: was FUN_14015f710
int XmlGetAttr(class TiXmlElement*, char const*, bool&);   // C3: was FUN_1408730a0
int XmlGetAttr(class TiXmlElement*, char const*, unsigned short&);   // C3: was FUN_1408731a0
int XmlGetAttr(class TiXmlElement*, char const*, int&);   // C3: was FUN_1408731e0
int XmlGetAttr(class TiXmlElement*, char const*, float&);   // C3: was FUN_140873360
int XmlGetAttr(class TiXmlElement*, char const*, CStringA&);   // C3: was FUN_1408733e0
int XmlGetAttr(class TiXmlElement*, char const*, CStringW&);   // C3: was FUN_140873420
class Unk_XmlNode   // C3: member view for the former element stand-ins
{
public:
    class Unk_XmlNode* FirstChild(char const*);
    class Unk_XmlNode* NextSibling(char const*);
};
int XmlGetAttr(class TiXmlElement*, char const*, unsigned int&);   // C3: was FUN_140873220

// Unrecovered helpers.
int ReadSlotAttr(TiXmlElement* pElem, const char* pszName, int* pnOut);    // banktable.h: slot name attribute
void Unk_CoupleEmotionSplit(CString& strText, std::vector<CString>& out, const char* pszSep);   // C3: was FUN_1402c8940
int Parse_14021bdc0(const CStringA& strName);    // slot name -> slot type (commonenum)
CString Name_14021c050(int nType);      // slot type -> slot name
CString ToCString(const char* psz, int n);
int FUN_1402227e0(int, int);  // C3: the definition's signature
#include "ms2/placeholder/tixmlelement.h"   // C3 #12: was a local TiXml view




void XmlSetAttr(class TiXmlElement*, char const*, bool);   // C3: was FUN_140873bc0
void XmlSetAttr(class TiXmlElement*, char const*, int);   // C3: was FUN_140873ca0
void XmlSetAttr(class TiXmlElement*, char const*, unsigned int);   // C3: was FUN_140873ce0
void XmlSetAttr(class TiXmlElement*, char const*, const CString&);   // C3: was FUN_140874050
void XmlSetAttr(class TiXmlElement*, char const*, const CStringW&);   // C3: was FUN_1408740a0
void XmlSetAttr(class TiXmlElement*, char const*, float);   // C3: was FUN_140873e30
void XmlSetAttr(class TiXmlElement*, char const*, const efd::Point3&);   // C3: was FUN_140874ad0
int XmlGetAttr(class TiXmlElement*, char const*, class NiPoint3&);   // C3: was FUN_1408746f0
int XmlGetAttr(class TiXmlElement*, char const*, efd::Point3&);   // C3: was FUN_140874670
__int64 ParseInt64(const CString& str);                                    // 0x1402a4fe0
CString FUN_1401d4330(const wchar_t* pszWide, int nCodePage);              // wide to ansi
CString FUN_140188f50(const char* psz, int nCodePage);                     // string from an attribute value
efd::Point3 FUN_14028f060(CString str);                                    // "x, y, z" -> point (ZERO when malformed)
int XmlQuery(class TiXmlElement*, char const*, bool&);   // C3: was FUN_1408736d0
void XmlSetAttr(class TiXmlElement*, char const*, unsigned short);   // C3: was FUN_140873c60
int HasMaidId(int nItemId);            // itemdata.cpp (written there as bool; the callers test eax)
int FUN_141901d20(int, __int64, __int64);  // C3: the definition's signature
int XmlGetBool(class TiXmlElement*, char const*, int&);   // C3: was FUN_140873710

// The item price table (commonfiles\pricetable.cpp).
class CPriceTable;
// @0x140552df0
inline CPriceTable* GetPriceTable()
{
    return TSingleton<CPriceTable>::s_instance;
}

#define MS2_ASSERT_MSG_AT(line, msg, cond) (void)((!!(cond)) || (_wassert(msg, _CRT_WIDE(MS2_THIS_FILE), (unsigned)(line)), 0))

// Container comparisons (true = same; the templates of additionalactionadditional.cpp).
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

// The __int64 lists convert their tokens with ParseInt64.
template <> void XmlSplitImpl(const CString& str, std::vector<__int64>& vec, const char* pszDelim)
{
    int nPos = 0;
    CString strToken = str.Tokenize(pszDelim, nPos);
    while (!strToken.IsEmpty())
    {
        vec.push_back(ParseInt64(strToken));
        strToken = str.Tokenize(pszDelim, nPos);
    }
}

// The game settings: feature switches by number.

// Unit-local view of the game's TiXmlElement (0x90 bytes).
// TinyXML attribute (only the sentinel of an element's attribute set is touched here).
// C3 #12: was a local TiXml view





MS2_CHECK_SIZE(Unk_TiXmlAttribute, 0x40);

// C3 #12: was a local TiXml view







// C3 #12: was a local TiXml view

















MS2_CHECK_SIZE(TiXmlElement, 0x90);

// Drops one leading and one trailing comma of a joined list (an inline helper of the XML writers).
inline void TrimCommas(CString& str)
{
    if (str.IsEmpty())
        return;
    if (str[0] == ',')
        str = str.Mid(1);
    if (str.IsEmpty())
        return;
    if (str[str.GetLength() - 1] == ',')
        str = str.Mid(0, str.GetLength() - 1);
}

// The statics of this unit: the item list sort names and the key input controller (both header statics).
#ifndef MS2_HOOK_DLL
static CString s_sortNames[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static UICommon::CMyPCKeyInputController s_keyInput;                // 0x143aaf5a0
#endif

#ifndef MS2_GMS2
// @0x1405434a0
DropNifData::DropNifData()
    : m_nTypeId(0), m_nUnk1c(0)
{
}

// @0x1405434f0
void DropNifData::Load(TiXmlElement* pElem)
{
    XmlGetAttr((class TiXmlElement*)(pElem), "typeID", reinterpret_cast<unsigned&>(m_nTypeId));
    XmlGetAttr((class TiXmlElement*)(pElem), "min", m_nUnk1c);
}

// @0x140543550
bool DropNifData::FUN_140543550(unsigned n)
{
    return m_nUnk1c <= n;
}

// @0x140543590
int DropNifData::GetTypeId()
{
    return m_nTypeId;
}

// @0x1405435b0
ItemDropEffect::ItemDropEffect()
    : typeID(0), unknown1c(50.0f), scale(1.0f), getAniSpeed(0), dropAniSpeed(0), beAniSpeed(0), shadowBias(0),
      shadowScale(0), bounceHeight(30.0f), bouncePeriod(1.0f), getAni(0, 0, 0), dropAni(0, 0, 0), beAni(0, 0, 0),
      beEffect(""), assetName(""), dropSoundID(), getSoundID()
{
}

// @0x140543730
void ItemDropEffect::Load(TiXmlElement* pElem)
{
    XmlGetAttr((class TiXmlElement*)(pElem), "typeID", reinterpret_cast<unsigned&>(typeID));
    XmlGetAttr((class TiXmlElement*)(pElem), "scale", reinterpret_cast<float&>(scale));
    XmlGetAttr((class TiXmlElement*)(pElem), "bias", reinterpret_cast<float&>(unknown1c));
    XmlGetAttr((class TiXmlElement*)(pElem), "shadowscale", reinterpret_cast<float&>(shadowScale));
    XmlGetAttr((class TiXmlElement*)(pElem), "shadowbias", reinterpret_cast<float&>(shadowBias));
    XmlGetAttr((class TiXmlElement*)(pElem), "dropani", dropAni);
    XmlGetAttr((class TiXmlElement*)(pElem), "dropanispeed", reinterpret_cast<float&>(dropAniSpeed));
    XmlGetAttr((class TiXmlElement*)(pElem), "beani", beAni);
    XmlGetAttr((class TiXmlElement*)(pElem), "beanispeed", reinterpret_cast<float&>(beAniSpeed));
    XmlGetAttr((class TiXmlElement*)(pElem), "getani", getAni);
    XmlGetAttr((class TiXmlElement*)(pElem), "getanispeed", reinterpret_cast<float&>(getAniSpeed));
    XmlGetAttr((class TiXmlElement*)(pElem), "bounceheight", reinterpret_cast<float&>(bounceHeight));
    XmlGetAttr((class TiXmlElement*)(pElem), "bounceperiod", reinterpret_cast<float&>(bouncePeriod));
    XmlGetAttr((class TiXmlElement*)(pElem), "beeffect", beEffect);
    XmlGetAttr((class TiXmlElement*)(pElem), "dropSoundID", dropSoundID);
    XmlGetAttr((class TiXmlElement*)(pElem), "getSoundID", getSoundID);
    XmlGetAttr((class TiXmlElement*)(pElem), "assetName", assetName);
}

// @0x140543940
ItemColorEx::ItemColorEx(const int& nId)
    : m_nId(nId), m_nColor(-1), m_bFlag(false), m_n24(0), m_n28(0), m_n2c(0), m_n30(0), m_n34(0), m_n38(0)
{
    m_aValues[0] = 0;
    m_aValues[1] = 0;
    m_aValues[2] = 0;
}

// @0x140543a30
ModelNamedColor::ModelNamedColor()
{
    soft = 0.01f;
    posz = 0;
    zero = 0;
    negz = 0;
}

// @0x140543a90
ModelPart::ModelPart()
    : name0(""), name8(""), name10(""), isNif(0), pony(0), zalign(0), replace(0), earfold(0), ani(0), emotionhide(0),
      gender(2), capscale(1.0f), mantlescale(1.0f), ponyIndex(0), weapon(0), placeable(0), rotationMin(0, 0, 0),
      rotationMax(0, 0, 0)
{
}

// @0x140543ca0
int ModelPart::Load(TiXmlElement* pElem)
{
    XmlGetAttr((class TiXmlElement*)(pElem), "name", name0);
    XmlGetAttr((class TiXmlElement*)(pElem), "selfnode", name8);
    XmlGetAttr((class TiXmlElement*)(pElem), "targetnode", name10);
    XmlGetAttr((class TiXmlElement*)(pElem), "attachnode", name18);
    name0.TrimRight();
    if (name0.Right(4) == ".nif")
    {
        isNif = 1;
    }
    else
    {
        isNif = 0;
        if (name0.Find("urn:gamebryo-animation:") == -1)
            name0 = "urn:gamebryo-animation:" + name0;
    }
    XmlGetAttr((class TiXmlElement*)(pElem), "pony", reinterpret_cast<int&>(pony));
    XmlGetAttr((class TiXmlElement*)(pElem), "zalign", zalign);
    XmlGetAttr((class TiXmlElement*)(pElem), "replace", reinterpret_cast<int&>(replace));
    XmlGetAttr((class TiXmlElement*)(pElem), "earfold", reinterpret_cast<int&>(earfold));
    XmlGetAttr((class TiXmlElement*)(pElem), "ani", reinterpret_cast<int&>(ani));
    XmlGetAttr((class TiXmlElement*)(pElem), "emotionhide", reinterpret_cast<int&>(emotionhide));
    XmlGetAttr((class TiXmlElement*)(pElem), "gender", gender);
    XmlGetAttr((class TiXmlElement*)(pElem), "capscale", reinterpret_cast<float&>(capscale));
    XmlGetAttr((class TiXmlElement*)(pElem), "mantlescale", reinterpret_cast<float&>(mantlescale));
    XmlGetAttr((class TiXmlElement*)(pElem), "weapon", reinterpret_cast<int&>(weapon));
    XmlGetAttr((class TiXmlElement*)(pElem), "placeable", reinterpret_cast<int&>(placeable));
    for (TiXmlElement* pCustom = ((class TiXmlElement*)((class Unk_XmlNode*)(pElem))->FirstChild("custom")); pCustom != 0;
         pCustom = ((class TiXmlElement*)((class Unk_XmlNode*)(pCustom))->NextSibling("custom")))
    {
        MS2Ptr<ItemCustom> spCustom(new ItemCustom);
        spCustom->ReadXml(pCustom);
        customs.push_back(spCustom);
    }
    for (TiXmlElement* pRotation = ((class TiXmlElement*)((class Unk_XmlNode*)(pElem))->FirstChild("userrotation")); pRotation != 0;
         pRotation = ((class TiXmlElement*)((class Unk_XmlNode*)(pRotation))->NextSibling("userrotation")))
    {
        const char* pszAxis = ((class TiXmlElement*)(class TiXmlElement*)(pRotation))->Attribute("axis");
        if (pszAxis != 0)
        {
        if (_stricmp(pszAxis, "x") == 0)
        {
            XmlGetAttr((class TiXmlElement*)(pRotation), "min", reinterpret_cast<float&>(rotationMin.x));
            XmlGetAttr((class TiXmlElement*)(pRotation), "max", reinterpret_cast<float&>(rotationMax.x));
            ATL::CAtlArray<float> values;
            CString strDefault = Unk_ReadString((class Unk_XmlNode*)(pRotation), "default", "");
            XmlSplit(strDefault, values, ",");
            points.resize(values.GetCount());
            for (size_t i = 0; i < points.size(); i++)
                points[i].x = values[i];
        }
        else if (_stricmp(pszAxis, "y") == 0)
        {
            XmlGetAttr((class TiXmlElement*)(pRotation), "min", reinterpret_cast<float&>(rotationMin.y));
            XmlGetAttr((class TiXmlElement*)(pRotation), "max", reinterpret_cast<float&>(rotationMax.y));
            ATL::CAtlArray<float> values;
            CString strDefault = Unk_ReadString((class Unk_XmlNode*)(pRotation), "default", "");
            XmlSplit(strDefault, values, ",");
            points.resize(values.GetCount());
            for (size_t i = 0; i < points.size(); i++)
                points[i].y = values[i];
        }
        else if (_stricmp(pszAxis, "z") == 0)
        {
            XmlGetAttr((class TiXmlElement*)(pRotation), "min", reinterpret_cast<float&>(rotationMin.z));
            XmlGetAttr((class TiXmlElement*)(pRotation), "max", reinterpret_cast<float&>(rotationMax.z));
            ATL::CAtlArray<float> values;
            CString strDefault = Unk_ReadString((class Unk_XmlNode*)(pRotation), "default", "");
            XmlSplit(strDefault, values, ",");
            points.resize(values.GetCount());
            for (size_t i = 0; i < points.size(); i++)
                points[i].z = values[i];
        }
        }
    }
    int nJoint = 0;
    for (TiXmlElement* pJoint = ((class TiXmlElement*)((class Unk_XmlNode*)(pElem))->FirstChild("jointangle")); pJoint != 0;
         pJoint = ((class TiXmlElement*)((class Unk_XmlNode*)(pJoint))->NextSibling("jointangle")))
    {
        if (nJoint == 4)
            break;
        const char* pszName = ((class TiXmlElement*)(class TiXmlElement*)(pJoint))->Attribute("name");
        ModelNamedColor& color = colors[nJoint++];
        color.name = pszName;
        XmlGetAttr((class TiXmlElement*)(pJoint), "soft", reinterpret_cast<float&>(color.soft));
        XmlGetAttr((class TiXmlElement*)(pJoint), "posz", reinterpret_cast<float&>(color.posz));
        XmlGetAttr((class TiXmlElement*)(pJoint), "zero", reinterpret_cast<float&>(color.zero));
        XmlGetAttr((class TiXmlElement*)(pJoint), "negz", reinterpret_cast<float&>(color.negz));
    }
    {
        CString strCapHair = Unk_ReadString((class Unk_XmlNode*)(pElem), "capHair", "");
        ATL::CAtlArray<CString> capHairs;
        Unk_SplitA(const_cast<CStringA&>(strCapHair), (ATL::CAtlArray<CStringA>*)&(capHairs), ",");
        char chKey = 'B';
        for (unsigned i = 0; i < capHairs.GetCount(); i++)
        {
            CString strKey(chKey++, 1);
            properties.insert(std::make_pair(strKey, capHairs[i]));
        }
    }
    for (TiXmlElement* pDummy = ((class TiXmlElement*)((class Unk_XmlNode*)(pElem))->FirstChild("dummy")); pDummy != 0;
         pDummy = ((class TiXmlElement*)((class Unk_XmlNode*)(pDummy))->NextSibling("dummy")))
    {
        ItemDummyInfo entry;
        entry.Load(pDummy);
        if (entry.targetnode.IsEmpty())
            entry.targetnode = name10;
        if (entry.gender == 2)
        {
            entries[0].push_back(entry);
            entries[1].push_back(entry);
        }
        else
        {
            entries[entry.gender].push_back(entry);
        }
    }
    TiXmlElement* pPhysX = ((class TiXmlElement*)((class Unk_XmlNode*)(pElem))->FirstChild("physx"));
    if (pPhysX != 0)
    {
        CString strAction = Unk_ReadString((class Unk_XmlNode*)(pPhysX), "action", "");
        Unk_CoupleEmotionSplit(strAction, names, ", ");
    }
    return 1;
}

// @0x140544a80
int ModelPart::FUN_140544a80(void* pParent)
{
    return 1;
}

// @0x140544aa0
int ModelPart::IsWornBy(int nGender, int nWeapon) const
{
    if (gender != 2 && gender != nGender)
        return 0;
    if (weapon == 0)
        return 1;
    if (nWeapon == 0)
        return 1;
    if (weapon != nWeapon)
        return 0;
    return 1;
}

// @0x140544b10
ModelFloatList::ModelFloatList() : maxValue(1.0f), minValue(0), reverse(0)
{
}

// @0x140544b70
int ModelFloatList::Load(TiXmlElement* pElem)
{
    XmlTokenList(pElem, "value", values);
    XmlGetAttr((class TiXmlElement*)(pElem), "min", reinterpret_cast<float&>(minValue));
    XmlGetAttr((class TiXmlElement*)(pElem), "max", reinterpret_cast<float&>(maxValue));
    XmlGetAttr((class TiXmlElement*)(pElem), "reverse", reinterpret_cast<int&>(reverse));
    return 1;
}

// @0x140544c00
int ModelFloatList::FUN_140544c00(void* pParent)
{
    return 1;
}

// @0x140544c20
float ModelFloatList::GetRandomValue() const
{
    if (values.empty())
        return 1.0f;
    return values[rand() % (int)values.size()];
}

// @0x140544ca0
ModelGroup::ModelGroup()
{
    type = 0;
}

// @0x140544cf0
void ModelGroup::Load(TiXmlElement* pElem)
{
    ReadSlotAttr(pElem, "name", &type);
    int nPony = 0;
    for (TiXmlElement* pAsset = ((class TiXmlElement*)((class Unk_XmlNode*)(pElem))->FirstChild("asset")); pAsset != 0;
         pAsset = ((class TiXmlElement*)((class Unk_XmlNode*)(pAsset))->NextSibling("asset")))
    {
        parts.push_back(ModelPart());
        ModelPart* pPart = &parts[parts.size() - 1];
        pPart->Load(pAsset);
        if (pPart->pony != 0)
            pPart->ponyIndex = nPony++;
    }
    for (TiXmlElement* pScale = ((class TiXmlElement*)((class Unk_XmlNode*)(pElem))->FirstChild("scale")); pScale != 0;
         pScale = ((class TiXmlElement*)((class Unk_XmlNode*)(pScale))->NextSibling("scale")))
    {
        floats.push_back(ModelFloatList());
        ModelFloatList* pFloats = &floats[floats.size() - 1];
        pFloats->Load(pScale);
    }
}

// @0x140544f00
void ModelGroup::FUN_140544f00(void* pParent)
{
}

// @0x140544f20
const ModelFloatList* ModelGroup::GetFloatList(size_t nIndex) const
{
    static ModelFloatList s_empty;
    if (nIndex < floats.size())
        return &floats[nIndex];
    return &s_empty;
}

// @0x140544fe0
const ModelPart* ModelGroup::GetPart(size_t nIndex) const
{
    static ModelPart s_empty;
    if (nIndex < parts.size())
        return &parts[nIndex];
    return &s_empty;
}

// @0x140545090
size_t ModelGroup::GetFloatListCount() const
{
    return floats.size();
}

// @0x1405450c0
size_t ModelGroup::GetPartCount() const
{
    return parts.size();
}

// @0x1405450f0
float ModelGroup::GetRandomScale(int nIndex) const
{
    return GetFloatList(nIndex)->GetRandomValue();
}

// @0x140545130
void ModelGroup::SetPartName(const CString& strName)
{
    for (unsigned i = 0; i < parts.size(); i++)
        parts[i].name0 = strName;
}

// @0x1405451a0
int ModelGroup::GetType() const
{
    return type;
}

// @0x1405451c0
int FUN_1405451c0(CString& strName)
{
    return Parse_14021bdc0(strName);
}

// @0x1405451e0
CString FUN_1405451e0(int nType)
{
    return Name_14021c050(nType);
}

// @0x140545220
ItemLimit::ItemLimit()
    : levelLimit(1), genderLimit(2), transferType(ItemTransferTypeNone), transferTypeVersion(0), shopSell(false),
      enableBreak(ItemEnableBreakNone), enableRegisterMeratMarket(false), exceptEnchant(false), flag6a(false),
      wedding(false), vipLevel(0)
{
}

// @0x1405452f0
int ItemLimit::Load(TiXmlElement* pElem)
{
    TiXmlElement* pLimit = ((class TiXmlElement*)((class Unk_XmlNode*)(pElem))->FirstChild("limit"));
    if (pLimit != 0)
    {
        XmlGetAttr((class TiXmlElement*)(pLimit), "genderLimit", genderLimit);
        XmlGetAttr((class TiXmlElement*)(pLimit), "levelLimit", levelLimit);
        XmlValue(pLimit, "transferType", transferType);
        XmlGetAttr((class TiXmlElement*)(pLimit), "transferTypeVersion", reinterpret_cast<int&>(transferTypeVersion));
        if (TSingleton<CFeatureManager>::GetInstance()->IsFeatureEnabled(0x84) && ((class TiXmlElement*)(class TiXmlElement*)(pLimit))->Attribute("globalTransferType") != 0)
            XmlValue(pLimit, "globalTransferType", transferType);
        XmlGetAttr((class TiXmlElement*)(pLimit), "shopSell", reinterpret_cast<bool&>(shopSell));
        XmlValue(pLimit, "enableBreak", enableBreak);
        XmlGetAttr((class TiXmlElement*)(pLimit), "enableRegisterMeratMarket", reinterpret_cast<bool&>(enableRegisterMeratMarket));
        XmlGetAttr((class TiXmlElement*)(pLimit), "exceptEnchant", reinterpret_cast<bool&>(exceptEnchant));
        XmlGetAttr((class TiXmlElement*)(pLimit), "vip", reinterpret_cast<bool&>(flag6a));
        XmlGetAttr((class TiXmlElement*)(pLimit), "wedding", reinterpret_cast<bool&>(wedding));
        XmlGetAttr((class TiXmlElement*)(pLimit), "vipLevel", reinterpret_cast<int&>(vipLevel));
        XmlTokenList(pLimit, "jobLimit", jobLimit);
        XmlTokenList(pLimit, "disableJobLimit", disableJobLimit);
        XmlTokenList(pLimit, "recommendJobs", recommendJobs);
    }
    return 1;
}

// @0x140545510
int ItemLimit::Save(void* pParent)
{
    static ItemLimit s_default;
    if (IsEqual(&s_default))
        return 1;
    TiXmlElement elem("limit");
    if (jobLimit.GetCount() > 0)
    {
        CString str;
        for (size_t i = 0; i < jobLimit.GetCount(); i++)
            str.AppendFormat(",%d", jobLimit[i]);
        TrimCommas(str);
        XmlSetAttr((class TiXmlElement*)(&elem), "jobLimit", str);
    }
    if (disableJobLimit.GetCount() > 0)
    {
        CString str;
        for (size_t i = 0; i < disableJobLimit.GetCount(); i++)
            str.AppendFormat(",%d", disableJobLimit[i]);
        TrimCommas(str);
        XmlSetAttr((class TiXmlElement*)(&elem), "disableJobLimit", str);
    }
    if (recommendJobs.size() > 0)
    {
        CString str;
        for (std::set<int>::iterator it = recommendJobs.begin(); it != recommendJobs.end(); ++it)
            str.AppendFormat(",%d", *it);
        TrimCommas(str);
        XmlSetAttr((class TiXmlElement*)(&elem), "recommendJobs", ToCString(str, 0));
    }
    if (levelLimit != 1)
        XmlSetAttr((class TiXmlElement*)(&elem), "levelLimit", levelLimit);
    if (genderLimit != 2)
        XmlSetAttr((class TiXmlElement*)(&elem), "genderLimit", genderLimit);
    if (transferType != ItemTransferTypeNone)
        XmlSetAttr((class TiXmlElement*)(&elem), "transferType", transferType);
    if (transferTypeVersion > 0)
        XmlSetAttr((class TiXmlElement*)(&elem), "transferTypeVersion", transferTypeVersion);
    if (shopSell)
        XmlSetAttr((class TiXmlElement*)(&elem), "shopSell", shopSell);
    if (enableBreak != ItemEnableBreakNone)
        XmlSetAttr((class TiXmlElement*)(&elem), "enableBreak", enableBreak);
    if (enableRegisterMeratMarket)
        XmlSetAttr((class TiXmlElement*)(&elem), "enableRegisterMeratMarket", enableRegisterMeratMarket);
    if (exceptEnchant)
        XmlSetAttr((class TiXmlElement*)(&elem), "exceptEnchant", exceptEnchant);
    if (flag6a)
        XmlSetAttr((class TiXmlElement*)(&elem), "vip", flag6a);
    if (wedding)
        XmlSetAttr((class TiXmlElement*)(&elem), "wedding", wedding);
    if (vipLevel != 0)
        XmlSetAttr((class TiXmlElement*)(&elem), "vipLevel", vipLevel);
    ((void*)((class TiXmlNode*)(void*)(pParent))->InsertEndChild(*(class TiXmlNode const*)(&elem)));
    return 1;
}

// @0x140545a80
bool ItemLimit::IsEqual(const ItemLimit* pOther)
{
    return !IsNotEqual(pOther);
}

// @0x140545ad0
bool ItemLimit::IsNotEqual(const ItemLimit* pOther)
{
    if (genderLimit != pOther->genderLimit)
        return true;
    if (levelLimit != pOther->levelLimit)
        return true;
    if (transferType != pOther->transferType)
        return true;
    if (transferTypeVersion != pOther->transferTypeVersion)
        return true;
    if (shopSell != pOther->shopSell)
        return true;
    if (enableBreak != pOther->enableBreak)
        return true;
    if (enableRegisterMeratMarket != pOther->enableRegisterMeratMarket)
        return true;
    if (exceptEnchant != pOther->exceptEnchant)
        return true;
    if (flag6a != pOther->flag6a)
        return true;
    if (wedding != pOther->wedding)
        return true;
    if (vipLevel != pOther->vipLevel)
        return true;
    if (!IsSameArray(jobLimit, pOther->jobLimit))
        return true;
    if (!IsSameArray(disableJobLimit, pOther->disableJobLimit))
        return true;
    if (recommendJobs != pOther->recommendJobs)
        return true;
    return false;
}

// @0x140545c80
bool ItemLimit::IsJobAllowed(int nJob)
{
    if (nJob == 0)
        return false;
    for (unsigned i = 0; i < disableJobLimit.GetCount(); i++)
    {
        unsigned nDisabled = disableJobLimit[i];
        if (nDisabled == nJob)
            return false;
    }
    if (nJob == 1)
        nJob = 10;
    for (unsigned i = 0; i < jobLimit.GetCount(); i++)
    {
        unsigned nLimit = jobLimit[i];
        if (nLimit == 0)
            return true;
        if (nLimit == 1)
            return true;
        if (nLimit == nJob)
            return true;
    }
    return jobLimit.IsEmpty();
}

// @0x140545da0
bool ItemLimit::IsJobRecommended(int nJob)
{
    if (recommendJobs.empty())
        return true;
    if (nJob == 1)
        nJob = 10;
    if (recommendJobs.find(nJob) != recommendJobs.end())
        return true;
    return false;
}

// @0x140545e40
bool ItemLimit::HasJobLimit()
{
    if (disableJobLimit.IsEmpty() && jobLimit.IsEmpty())
        return false;
    if (!disableJobLimit.IsEmpty())
        return true;
    if (!jobLimit.IsEmpty())
    {
        for (unsigned i = 0; i < jobLimit.GetCount(); i++)
        {
            unsigned nLimit = jobLimit[i];
            if (nLimit == 0)
                return false;
            if (nLimit == 1)
                return false;
        }
        return true;
    }
    return false;
}

// @0x140545f30
bool ItemLimit::FUN_140545f30()
{
    switch (transferType)
    {
    case 0:
    case 3:
    case 4:
    case 5:
        return true;
    }
    return false;
}

// @0x140545f70
unsigned ItemLimit::GetRecommendJobMask()
{
    if (recommendJobs.empty())
        return 0xfff;
    unsigned nFlags = 0;
    for (int nJob : recommendJobs)
        nFlags |= FUN_1402227e0(nJob, 0);
    return nFlags;
}

// @0x140546030
unsigned ItemLimit::GetJobLimitMask()
{
    if (jobLimit.IsEmpty())
        return 0;
    unsigned nFlags = 0;
    size_t nCount = jobLimit.GetCount();
    for (size_t i = 0; i < nCount; i++)
    {
        unsigned nJob = jobLimit[i];
        if (nJob == 0)
            return 0xfff;
        nFlags |= FUN_1402227e0(nJob, 0);
    }
    return nFlags;
}

// @0x1405460f0
ItemPeriod::ItemPeriod() : usePeriod(0), expirationType(ItemExpirationTypeNone), numberOfWeeksMonths(0)
{
}

// @0x140546150
int ItemPeriod::Load(TiXmlElement* pElem)
{
    TiXmlElement* pLife = ((class TiXmlElement*)((class Unk_XmlNode*)(pElem))->FirstChild("life"));
    if (pLife != 0)
    {
        ATL::CAtlArray<int> values;
        CString strExpiration;
        XmlGetAttr((class TiXmlElement*)(pLife), "usePeriod", reinterpret_cast<int&>(usePeriod));
        XmlGetAttr((class TiXmlElement*)(pLife), "expirationPeriod", strExpiration);
        XmlSplit(strExpiration, values, "-");
        if (values.GetCount() == 6)
            expiration = CMsTime(values[0], values[1], values[2], values[3], values[4], values[5]);
        XmlValue(pLife, "expirationType", expirationType);
        XmlGetAttr((class TiXmlElement*)(pLife), "numberOfWeeksMonths", numberOfWeeksMonths);
        XmlGetAttr((class TiXmlElement*)(pLife), "termTag", termTag);
    }
    return 1;
}

// @0x140546370
int ItemPeriod::Save(void* pParent)
{
    if (usePeriod == 0 && expiration.Get() == 0 && expirationType == ItemExpirationTypeNone && numberOfWeeksMonths == 0 &&
        termTag.IsEmpty())
        return 1;
    TiXmlElement elem("life");
    if (usePeriod > 0)
        XmlSetAttr((class TiXmlElement*)(&elem), "usePeriod", usePeriod);
    CString strExpiration("");
    if (expiration.Get() > 0)
    {
        strExpiration.Format("%04d-%02d-%02d-%02d-%02d-%02d", expiration.GetYear(), expiration.GetMonth(),
                             expiration.GetDay(), expiration.GetHour(), expiration.GetMinute(), expiration.GetSecond());
    }
    if (!strExpiration.IsEmpty())
        XmlSetAttr((class TiXmlElement*)(&elem), "expirationPeriod", strExpiration);
    if (expirationType != ItemExpirationTypeNone)
        XmlSetAttr((class TiXmlElement*)(&elem), "expirationType", expirationType);
    if (numberOfWeeksMonths != 0)
        XmlSetAttr((class TiXmlElement*)(&elem), "numberOfWeeksMonths", numberOfWeeksMonths);
    if (!termTag.IsEmpty())
        XmlSetAttr((class TiXmlElement*)(&elem), "termTag", termTag);
    ((void*)((class TiXmlNode*)(void*)(pParent))->InsertEndChild(*(class TiXmlNode const*)(&elem)));
    return 1;
}

// @0x140546620
bool ItemPeriod::IsNotEqual(const ItemPeriod* pOther)
{
    if (usePeriod != pOther->usePeriod)
        return true;
    if (expiration != pOther->expiration)
        return true;
    if (expirationType != pOther->expirationType)
        return true;
    if (numberOfWeeksMonths != pOther->numberOfWeeksMonths)
        return true;
    if (termTag != pOther->termTag)
        return true;
    return false;
}

// @0x1405466d0
int ItemPeriod::HasLimitedLife()
{
    return usePeriod > 0 || expiration.Get() > 0 || expirationType != ItemExpirationTypeNone || !termTag.IsEmpty();
}

// @0x140546740
ItemSkill::ItemSkill() : skillId(0), skillLevel(1)
{
}

// @0x140546770
int ItemSkill::LoadXml(TiXmlElement* pElem)
{
    TiXmlElement* pSkill = ((class TiXmlElement*)((class Unk_XmlNode*)(pElem))->FirstChild("skill"));
    if (pSkill != 0)
    {
        XmlGetAttr((class TiXmlElement*)(pSkill), "skillID", skillId);
        XmlGetAttr((class TiXmlElement*)(pSkill), "skillLevel", reinterpret_cast<unsigned short&>(skillLevel));
    }
    return 1;
}

// @0x1405467f0
int ItemSkill::Save(void* pParent)
{
    return 1;
}

// @0x140546810
bool ItemSkill::IsNotEqual(const ItemSkill* pOther)
{
    if (skillId != pOther->skillId)
        return true;
    if (skillLevel != pOther->skillLevel)
        return true;
    return false;
}

// @0x140546860
MsTransform::MsTransform()
{
    scale = 1.0f;
}

// @0x1405468d0
void MsTransform::LoadXml(TiXmlElement* pElem)
{
    XmlGetAttr((class TiXmlElement*)(pElem), "position", *(class NiPoint3*)&static_cast<class efd::Point3&>(position));
    XmlGetAttr((class TiXmlElement*)(pElem), "rotation", *(class NiPoint3*)&static_cast<class efd::Point3&>(rotation));
    XmlGetAttr((class TiXmlElement*)(pElem), "scale", reinterpret_cast<float&>(scale));
}

// @0x140546940
void MsTransform::SaveXml(void* pElem)
{
    if (position != efd::Point3::ZERO)
        XmlSetAttr((class TiXmlElement*)(pElem), "position", position);
    if (rotation != efd::Point3::ZERO)
        XmlSetAttr((class TiXmlElement*)(pElem), "rotation", rotation);
    if (scale != 1.0f)
        XmlSetAttr((class TiXmlElement*)(pElem), "scale", scale);
}

// @0x140546a00
ItemModelHead::ItemModelHead() : flag10(false), flag11(false), unknown14(0), scale(false), rotation(false),
    translation(false), capAttach(false)
{
}

// @0x140546a90
int ItemModelHead::Load(TiXmlElement* pElem)
{
    TiXmlElement* pCustomize = ((class TiXmlElement*)((class Unk_XmlNode*)(pElem))->FirstChild("customize"));
    if (pCustomize == 0)
        return 1;
    XmlGetAttr((class TiXmlElement*)(pCustomize), "color", reinterpret_cast<bool&>(flag10));
    XmlGetAttr((class TiXmlElement*)(pCustomize), "colorPalette", unknown14);
    CString strIds = Unk_ReadString((class Unk_XmlNode*)(pCustomize), "defaultColorIndex", "-1");
    XmlSplit(strIds, ids, ",");
    CString strDelays = Unk_ReadString((class Unk_XmlNode*)(pCustomize), "colorDelay", "");
    XmlSplit(strDelays, unknown30, ",");
    XmlGetAttr((class TiXmlElement*)(pCustomize), "scale", reinterpret_cast<bool&>(scale));
    XmlGetAttr((class TiXmlElement*)(pCustomize), "rotation", reinterpret_cast<bool&>(rotation));
    XmlGetAttr((class TiXmlElement*)(pCustomize), "translation", reinterpret_cast<bool&>(translation));
    XmlGetAttr((class TiXmlElement*)(pCustomize), "capAttach", reinterpret_cast<bool&>(capAttach));
    flag11 = ids.size() > 1;
    if (unknown14 == 0)
        flag10 = false;
    TiXmlElement* pCapTransform = ((class TiXmlElement*)((class Unk_XmlNode*)(pCustomize))->FirstChild("capTransform"));
    if (pCapTransform != 0)
    {
        handle.AssignRaw(new MsTransform);
        handle->LoadXml(pCapTransform);
    }
    return 1;
}

// The joined id/delay lists are built and trimmed but never written (as in the original).
// @0x140546d70
int ItemModelHead::Save(void* pParent)
{
    TiXmlElement elem("customize");
    if (flag10)
        XmlSetAttr((class TiXmlElement*)(&elem), "color", flag10 ? 1 : 0);
    if (unknown14 != 0)
        XmlSetAttr((class TiXmlElement*)(&elem), "colorPalette", unknown14);
    if (ids.size() > 0 && ids[0] != -1)
    {
        CString str;
        for (int nId : ids)
            str.AppendFormat(",%s", nId);
        TrimCommas(str);
    }
    if (unknown30.size() > 0 && unknown30[0] != 0)
    {
        CString str;
        for (int nDelay : unknown30)
            str.AppendFormat(",%s", nDelay);
        TrimCommas(str);
    }
    if (scale)
        XmlSetAttr((class TiXmlElement*)(&elem), "scale", 1);
    if (rotation)
        XmlSetAttr((class TiXmlElement*)(&elem), "rotation", 1);
    if (translation)
        XmlSetAttr((class TiXmlElement*)(&elem), "translation", 1);
    if (capAttach)
        XmlSetAttr((class TiXmlElement*)(&elem), "capAttach", 1);
    if (handle.get() != 0)
    {
        TiXmlElement transform("transform");
        handle->SaveXml(&transform);
        if (transform.HasContent())
            ((void*)((class TiXmlNode*)(void*)(&elem))->InsertEndChild(*(class TiXmlNode const*)(&transform)));
    }
    if (elem.HasContent())
        ((void*)((class TiXmlNode*)(void*)(pParent))->InsertEndChild(*(class TiXmlNode const*)(&elem)));
    return 1;
}

// @0x140547130
bool ItemModelHead::FUN_140547130()
{
    return scale;
}

// @0x140547150
bool ItemModelHead::FUN_140547150()
{
    return rotation;
}

// @0x140547170
bool ItemModelHead::FUN_140547170()
{
    return translation;
}

// @0x140547190
bool ItemModelHead::FUN_140547190()
{
    return flag10;
}

// @0x1405471b0
bool ItemModelHead::IsCapAttach()
{
    return capAttach;
}

// @0x1405471d0
bool ItemModelHead::FUN_1405471d0()
{
    return FUN_140547150() || FUN_140547170() || FUN_140547130();
}

// @0x140547230
bool ItemModelHead::FUN_140547230()
{
    return flag11;
}

// @0x140547250
int ItemModelHead::FUN_140547250()
{
    return unknown14;
}

// @0x140547270
int ItemModelHead::GetIdAt(int nIndex) const
{
    int nCount = (int)ids.size();
    if (nCount == 0 || nCount <= nIndex)
        return -1;
    return ids[nIndex];
}

// @0x1405472d0
int ItemModelHead::FUN_1405472d0(int nIndex) const
{
    int nCount = (int)unknown30.size();
    if (nCount == 0 || nCount <= nIndex)
        return 0;
    return unknown30[nIndex];
}

// @0x140547330
size_t ItemModelHead::GetIdCount()
{
    return ids.size();
}

// @0x140547360
MsTransform* ItemModelHead::GetCapTransform()
{
    return handle.get();
}

// @0x140547390
ItemMaterial::ItemMaterial()
{
    unknown0 = 0;
    attack = 0;
}

// @0x1405473c0
int ItemMaterial::Load(TiXmlElement* pElem)
{
    TiXmlElement* pMaterial = ((class TiXmlElement*)((class Unk_XmlNode*)(pElem))->FirstChild("material"));
    if (pMaterial != 0)
    {
        XmlGetAttr((class TiXmlElement*)(pMaterial), "ui", reinterpret_cast<int&>(unknown0));
        XmlGetAttr((class TiXmlElement*)(pMaterial), "attack", reinterpret_cast<int&>(attack));
    }
    return 1;
}

// @0x140547440
int ItemMaterial::Save(void* pParent)
{
    return 1;
}

// @0x140547460
bool ItemMaterial::IsNotEqual(const ItemMaterial* pOther)
{
    if (unknown0 != pOther->unknown0)
        return true;
    if (attack != pOther->attack)
        return true;
    return false;
}

// @0x1405474a0
ItemProperty::ItemProperty()
    : flag08(false), flag09(false), collection(0), doNotPreview(0), applyFatiguePenalty(0), slotMax(1), gearScore(0),
      remakeDisable(false), tradableCountDeduction(0), unlimitedEnchantMaxGrade(0), socketDataId(0),
      rePackingLimitCount(0), rePackingItemConsumeCount(0), moveDisable(false)
{
}

// @0x1405475c0
void ItemProperty::Load(TiXmlElement* pElem)
{
    XmlGetAttr((class TiXmlElement*)(pElem), "slotMax", slotMax);
    slotMax = (std::min<unsigned>)(slotMax, 99999);
    XmlGetAttr((class TiXmlElement*)(pElem), "collection", reinterpret_cast<int&>(collection));
    XmlGetAttr((class TiXmlElement*)(pElem), "doNotPreview", reinterpret_cast<int&>(doNotPreview));
    XmlGetAttr((class TiXmlElement*)(pElem), "applyFatiguePenalty", reinterpret_cast<int&>(applyFatiguePenalty));
    XmlGetAttr((class TiXmlElement*)(pElem), "category", category);
    XmlGetAttr((class TiXmlElement*)(pElem), "blackMarketCategory", blackMarketCategory);
    XmlGetAttr((class TiXmlElement*)(pElem), "slotIcon", slotIcon);
    XmlGetAttr((class TiXmlElement*)(pElem), "movie", movie);
    XmlGetAttr((class TiXmlElement*)(pElem), "remakeDisable", reinterpret_cast<bool&>(remakeDisable));
    TiXmlElement* pSell = ((class TiXmlElement*)((class Unk_XmlNode*)(pElem))->FirstChild("sell"));
    if (pSell != 0)
        XmlTokenList(pSell, "price", sellPrice);
    XmlGetAttr((class TiXmlElement*)(pElem), "gearScore", gearScore);
    XmlGetAttr((class TiXmlElement*)(pElem), "tradableCountDeduction", reinterpret_cast<int&>(tradableCountDeduction));
    XmlGetAttr((class TiXmlElement*)(pElem), "unlimitedEnchantMaxGrade", reinterpret_cast<int&>(unlimitedEnchantMaxGrade));
    XmlGetAttr((class TiXmlElement*)(pElem), "rePackingLimitCount", reinterpret_cast<int&>(rePackingLimitCount));
    XmlGetAttr((class TiXmlElement*)(pElem), "rePackingItemConsumeCount", reinterpret_cast<int&>(rePackingItemConsumeCount));
    if (TSingleton<CFeatureManager>::GetInstance()->IsFeatureEnabled(0x84) && ((class TiXmlElement*)(class TiXmlElement*)(pElem))->Attribute("globalRePackingLimitCount") != 0)
        XmlGetAttr((class TiXmlElement*)(pElem), "globalRePackingLimitCount", reinterpret_cast<int&>(rePackingLimitCount));
    if (TSingleton<CFeatureManager>::GetInstance()->IsFeatureEnabled(0x84) && ((class TiXmlElement*)(class TiXmlElement*)(pElem))->Attribute("globalRePackingItemConsumeCount") != 0)
        XmlGetAttr((class TiXmlElement*)(pElem), "globalRePackingItemConsumeCount", reinterpret_cast<int&>(rePackingItemConsumeCount));
    CString strScrollIds;
    XmlGetAttr((class TiXmlElement*)(pElem), "rePackingScrollID", strScrollIds);
    if (!strScrollIds.IsEmpty())
        XmlSplit(strScrollIds, rePackingScrollID, ",");
    if (TSingleton<CFeatureManager>::GetInstance()->IsFeatureEnabled(0x84) && ((class TiXmlElement*)(class TiXmlElement*)(pElem))->Attribute("globalRePackingScrollID") != 0)
    {
        CString strGlobalScrollIds;
        XmlGetAttr((class TiXmlElement*)(pElem), "globalRePackingScrollID", strGlobalScrollIds);
        if (!strGlobalScrollIds.IsEmpty())
            XmlSplit(strGlobalScrollIds, rePackingScrollID, ",");
    }
    XmlGetAttr((class TiXmlElement*)(pElem), "socketDataId", socketDataId);
    XmlGetAttr((class TiXmlElement*)(pElem), "moveDisable", reinterpret_cast<bool&>(moveDisable));
}

// @0x1405479a0
void ItemProperty::SaveAttributes(void* pElem)
{
    if (slotMax != 1)
        XmlSetAttr((class TiXmlElement*)(pElem), "slotMax", slotMax);
    if (!slotIcon.IsEmpty())
        XmlSetAttr((class TiXmlElement*)(pElem), "slotIcon", slotIcon);
    if (!category.IsEmpty())
        XmlSetAttr((class TiXmlElement*)(pElem), "category", category);
    if (!blackMarketCategory.IsEmpty())
        XmlSetAttr((class TiXmlElement*)(pElem), "blackMarketCategory", blackMarketCategory);
    if (remakeDisable)
        XmlSetAttr((class TiXmlElement*)(pElem), "remakeDisable", remakeDisable);
    if (!movie.IsEmpty())
        XmlSetAttr((class TiXmlElement*)(pElem), "movie", movie);
    if (gearScore != 0)
        XmlSetAttr((class TiXmlElement*)(pElem), "gearScore", gearScore);
    if (unlimitedEnchantMaxGrade > 0)
        XmlSetAttr((class TiXmlElement*)(pElem), "unlimitedEnchantMaxGrade", unlimitedEnchantMaxGrade);
    if (tradableCountDeduction > 0)
        XmlSetAttr((class TiXmlElement*)(pElem), "tradableCountDeduction", tradableCountDeduction);
    if (rePackingLimitCount != 0)
        XmlSetAttr((class TiXmlElement*)(pElem), "rePackingLimitCount", rePackingLimitCount);
    if (rePackingItemConsumeCount != 0)
        XmlSetAttr((class TiXmlElement*)(pElem), "rePackingItemConsumeCount", rePackingItemConsumeCount);
    if (!rePackingScrollID.IsEmpty())
    {
        CString str;
        for (unsigned i = 0; i < rePackingScrollID.GetCount(); i++)
            str.AppendFormat(",%d", rePackingScrollID[i]);
        TrimCommas(str);
        XmlSetAttr((class TiXmlElement*)(pElem), "rePackingScrollID", str);
    }
    if (moveDisable)
        XmlSetAttr((class TiXmlElement*)(pElem), "moveDisable", moveDisable);
    if (collection != 0)
        XmlSetAttr((class TiXmlElement*)(pElem), "collection", collection);
    if (doNotPreview != 0)
        XmlSetAttr((class TiXmlElement*)(pElem), "doNotPreview", doNotPreview);
    if (socketDataId != 0)
        XmlSetAttr((class TiXmlElement*)(pElem), "socketDataId", socketDataId);
    if (applyFatiguePenalty != 0)
        XmlSetAttr((class TiXmlElement*)(pElem), "applyFatiguePenalty", applyFatiguePenalty);
    if (sellPrice.size() > 0)
    {
        CString str;
        for (size_t i = 0; i < sellPrice.size(); i++)
            str.AppendFormat(",%I64d", sellPrice[i]);
        TrimCommas(str);
        if (!str.IsEmpty())
        {
            TiXmlElement sell("sell");
            if (!str.IsEmpty())
                XmlSetAttr((class TiXmlElement*)(&sell), "price", str);
            ((void*)((class TiXmlNode*)(void*)(pElem))->InsertEndChild(*(class TiXmlNode const*)(&sell)));
        }
    }
}

// @0x140547ec0
bool ItemProperty::IsNotEqual(const ItemProperty* pOther)
{
    if (slotMax != pOther->slotMax)
        return true;
    if (collection != pOther->collection)
        return true;
    if (doNotPreview != pOther->doNotPreview)
        return true;
    if (applyFatiguePenalty != pOther->applyFatiguePenalty)
        return true;
    if (category != pOther->category)
        return true;
    if (blackMarketCategory != pOther->blackMarketCategory)
        return true;
    if (slotIcon != pOther->slotIcon)
        return true;
    if (movie != pOther->movie)
        return true;
    if (remakeDisable != pOther->remakeDisable)
        return true;
    if (!IsSameVector(sellPrice, pOther->sellPrice))
        return true;
    if (gearScore != pOther->gearScore)
        return true;
    if (tradableCountDeduction != pOther->tradableCountDeduction)
        return true;
    if (unlimitedEnchantMaxGrade != pOther->unlimitedEnchantMaxGrade)
        return true;
    if (rePackingLimitCount != pOther->rePackingLimitCount)
        return true;
    if (rePackingItemConsumeCount != pOther->rePackingItemConsumeCount)
        return true;
    if (!IsSameArray(rePackingScrollID, pOther->rePackingScrollID))
        return true;
    if (socketDataId != pOther->socketDataId)
        return true;
    if (moveDisable != pOther->moveDisable)
        return true;
    return false;
}

// @0x1405480f0
__int64 ItemProperty::GetSellPrice(int nRarity)
{
    if (sellPrice.empty())
        return 0;
    if (sellPrice.size() == 1)
        return sellPrice[0];
    MS2_ASSERT_MSG_AT(0x623, L"m_sellPrice.size() == 6", sellPrice.size() == 6);
    if (sellPrice.size() != 6)
        return 0;
    return sellPrice[nRarity - 1];
}

// @0x1405481d0
CString* ItemProperty::GetSlotIcon()
{
    return &slotIcon;
}

// @0x1405481f0
ItemInstallData::ItemInstallData()
    : asset(""), preset(""), space(0), placeable(0), stackable(0), attachable(0), wall(0), cubeProp(0), animatable(0),
      generatePhysX(0), unchangeable(0), cannotStackAttach(0), objCode(0), staticAngle(0), physXdimension(0, 0, 0),
      propCollisionGroup(0), useInstancing(true)
{
}

// @0x140548320
int ItemInstallData::Load(TiXmlElement* pElem)
{
    TiXmlElement* pInstall = ((class TiXmlElement*)((class Unk_XmlNode*)(pElem))->FirstChild("install"));
    if (pInstall != 0)
    {
        XmlGetAttr((class TiXmlElement*)(pInstall), "placeable", reinterpret_cast<int&>(placeable));
        XmlGetAttr((class TiXmlElement*)(pInstall), "unchangeable", reinterpret_cast<int&>(unchangeable));
        XmlGetAttr((class TiXmlElement*)(pInstall), "cannotStackAttach", reinterpret_cast<int&>(cannotStackAttach));
        XmlGetAttr((class TiXmlElement*)(pInstall), "stackable", reinterpret_cast<int&>(stackable));
        XmlGetAttr((class TiXmlElement*)(pInstall), "attachable", reinterpret_cast<int&>(attachable));
        XmlGetAttr((class TiXmlElement*)(pInstall), "wall", reinterpret_cast<int&>(wall));
        XmlGetAttr((class TiXmlElement*)(pInstall), "generatePhysX", reinterpret_cast<int&>(generatePhysX));
        XmlGetAttr((class TiXmlElement*)(pInstall), "cubeProp", reinterpret_cast<int&>(cubeProp));
        XmlGetAttr((class TiXmlElement*)(pInstall), "space", reinterpret_cast<int&>(space));
        XmlGetAttr((class TiXmlElement*)(pInstall), "animatable", reinterpret_cast<int&>(animatable));
        XmlGetAttr((class TiXmlElement*)(pInstall), "objCode", objCode);
        XmlGetAttr((class TiXmlElement*)(pInstall), "staticAngle", reinterpret_cast<float&>(staticAngle));
        XmlGetAttr((class TiXmlElement*)(pInstall), "asset", asset);
        XmlGetAttr((class TiXmlElement*)(pInstall), "preset", preset);
        XmlGetAttr((class TiXmlElement*)(pInstall), "mapAttribute", mapAttribute);
        XmlGetAttr((class TiXmlElement*)(pInstall), "propCollisionGroup", reinterpret_cast<int&>(propCollisionGroup));
        XmlGetAttr((class TiXmlElement*)(pInstall), "useInstancing", reinterpret_cast<bool&>(useInstancing));
        const char* pszDimension = ((class TiXmlElement*)(class TiXmlElement*)(pInstall))->Attribute("physXdimension");
        if (pszDimension != 0)
            physXdimension = FUN_14028f060(FUN_140188f50(pszDimension, 0));
    }
    return 1;
}

// @0x1405485b0
int ItemInstallData::Save(void* pParent)
{
    static ItemInstallData s_default;
    if (IsEqual(&s_default))
        return 1;
    TiXmlElement elem("install");
    if (placeable != 0)
        XmlSetAttr((class TiXmlElement*)(&elem), "placeable", placeable);
    if (unchangeable != 0)
        XmlSetAttr((class TiXmlElement*)(&elem), "unchangeable", unchangeable);
    if (cannotStackAttach != 0)
        XmlSetAttr((class TiXmlElement*)(&elem), "cannotStackAttach", cannotStackAttach);
    if (stackable != 0)
        XmlSetAttr((class TiXmlElement*)(&elem), "stackable", stackable);
    if (attachable != 0)
        XmlSetAttr((class TiXmlElement*)(&elem), "attachable", attachable);
    if (wall != 0)
        XmlSetAttr((class TiXmlElement*)(&elem), "wall", wall);
    if (generatePhysX != 0)
        XmlSetAttr((class TiXmlElement*)(&elem), "generatePhysX", generatePhysX);
    if (cubeProp != 0)
        XmlSetAttr((class TiXmlElement*)(&elem), "cubeProp", cubeProp);
    if (space != 0)
        XmlSetAttr((class TiXmlElement*)(&elem), "space", space);
    if (animatable != 0)
        XmlSetAttr((class TiXmlElement*)(&elem), "animatable", animatable);
    if (objCode != 0)
        XmlSetAttr((class TiXmlElement*)(&elem), "objCode", objCode);
    if (staticAngle != 0)
        XmlSetAttr((class TiXmlElement*)(&elem), "staticAngle", staticAngle);
    if (!asset.IsEmpty())
        XmlSetAttr((class TiXmlElement*)(&elem), "asset", asset);
    if (!preset.IsEmpty())
        XmlSetAttr((class TiXmlElement*)(&elem), "preset", preset);
    if (!useInstancing)
        XmlSetAttr((class TiXmlElement*)(&elem), "useInstancing", useInstancing);
    if (physXdimension != efd::Point3::ZERO)
    {
        CString str;
        str.Format("%.6f, %.6f, %.6f", physXdimension.x, physXdimension.y, physXdimension.z);
        XmlSetAttr((class TiXmlElement*)(&elem), "physXdimension", str);
    }
    if (!mapAttribute.IsEmpty())
        XmlSetAttr((class TiXmlElement*)(&elem), "mapAttribute", mapAttribute);
    if (propCollisionGroup != 0)
        XmlSetAttr((class TiXmlElement*)(&elem), "propCollisionGroup", propCollisionGroup);
    ((void*)((class TiXmlNode*)(void*)(pParent))->InsertEndChild(*(class TiXmlNode const*)(&elem)));
    return 1;
}

// @0x140548a50
bool ItemInstallData::IsEqual(const ItemInstallData* pOther)
{
    return !IsNotEqual(pOther);
}

// @0x140548aa0
bool ItemInstallData::IsNotEqual(const ItemInstallData* pOther)
{
    if (placeable != pOther->placeable)
        return true;
    if (unchangeable != pOther->unchangeable)
        return true;
    if (cannotStackAttach != pOther->cannotStackAttach)
        return true;
    if (stackable != pOther->stackable)
        return true;
    if (attachable != pOther->attachable)
        return true;
    if (wall != pOther->wall)
        return true;
    if (generatePhysX != pOther->generatePhysX)
        return true;
    if (cubeProp != pOther->cubeProp)
        return true;
    if (space != pOther->space)
        return true;
    if (animatable != pOther->animatable)
        return true;
    if (objCode != pOther->objCode)
        return true;
    if (staticAngle != pOther->staticAngle)
        return true;
    if (asset != pOther->asset)
        return true;
    if (preset != pOther->preset)
        return true;
    if (mapAttribute != pOther->mapAttribute)
        return true;
    if (propCollisionGroup != pOther->propCollisionGroup)
        return true;
    if (useInstancing != pOther->useInstancing)
        return true;
    if (physXdimension != pOther->physXdimension)
        return true;
    return false;
}

// @0x140548cb0
int ItemInstallData::GetStackable()
{
    return stackable;
}

// @0x140548cd0
bool ItemInstallData::FUN_140548cd0()
{
    const int nMask = 6;
    return (space & nMask) > 0;
}

// @0x140548d10
bool ItemInstallData::FUN_140548d10()
{
    const int nMask = 1;
    return (space & nMask) > 0;
}

// @0x140548d50
bool ItemInstallData::HasAllStackableFlags()
{
    if ((stackable & 1) != 0 && (stackable & 2) != 0 && (stackable & 4) != 0)
        return true;
    return false;
}

// @0x140548d90
ItemHousing::ItemHousing()
    : price(0), filter(ItemHousingFilterDefault), categoryIndex(ItemHousingCategoryDefault), priceCount(1),
      trophyID(0), trophyLevel(1), interiorLevel(1), hasPrice(false), setItemID(0), doNotInstallBlueprint(false)
{
}

// @0x140548e50
int ItemHousing::LoadXml(TiXmlElement* pElem, int nItemId)
{
    TiXmlElement* pHousing = ((class TiXmlElement*)((class Unk_XmlNode*)(pElem))->FirstChild("housing"));
    if (pHousing != 0)
    {
        XmlValue(pHousing, "filter", filter);
        XmlValue(pHousing, "categoryIndex", categoryIndex);
        XmlTokenList(pHousing, "categoryTag", categoryTag);
        XmlGetAttr((class TiXmlElement*)(pHousing), "trophyID", trophyID);
        XmlGetAttr((class TiXmlElement*)(pHousing), "trophyLevel", trophyLevel);
        XmlGetAttr((class TiXmlElement*)(pHousing), "interiorLevel", reinterpret_cast<unsigned short&>(interiorLevel));
        GetPriceTable()->GetHousing(nItemId, &hasPrice, &price, &priceCount);
        XmlGetAttr((class TiXmlElement*)(pHousing), "setItemID", setItemID);
        XmlQuery((class TiXmlElement*)(pHousing), "doNotInstallBlueprint", doNotInstallBlueprint);
    }
    return 1;
}

// @0x140548fe0
void ItemHousing::LoadElement(TiXmlElement* pElem, int nItemId)
{
    itemId = nItemId;
    XmlValue(pElem, "filter", filter);
    XmlValue(pElem, "categoryIndex", categoryIndex);
    XmlTokenList(pElem, "categoryTag", categoryTag);
    XmlGetAttr((class TiXmlElement*)(pElem), "trophyID", trophyID);
    XmlGetAttr((class TiXmlElement*)(pElem), "trophyLevel", trophyLevel);
    XmlGetAttr((class TiXmlElement*)(pElem), "interiorLevel", reinterpret_cast<unsigned short&>(interiorLevel));
    if (GetPriceTable() != 0)
        GetPriceTable()->GetHousing(nItemId, &hasPrice, &price, &priceCount);
    XmlGetAttr((class TiXmlElement*)(pElem), "setItemID", setItemID);
    XmlQuery((class TiXmlElement*)(pElem), "doNotInstallBlueprint", doNotInstallBlueprint);
}

// @0x140549160
int ItemHousing::Save(void* pParent)
{
    static ItemHousing s_default;
    if (IsNotEqual(&s_default))
    {
        TiXmlElement elem("housing");
        if (filter != ItemHousingFilterDefault)
            XmlSetAttr((class TiXmlElement*)(&elem), "filter", filter);
        if (categoryIndex != ItemHousingCategoryDefault)
            XmlSetAttr((class TiXmlElement*)(&elem), "categoryIndex", categoryIndex);
        if (trophyID != 0)
            XmlSetAttr((class TiXmlElement*)(&elem), "trophyID", trophyID);
        if (trophyLevel != 1)
            XmlSetAttr((class TiXmlElement*)(&elem), "trophyLevel", trophyLevel);
        if (interiorLevel != 1)
            XmlSetAttr((class TiXmlElement*)(&elem), "interiorLevel", interiorLevel);
        if (setItemID != 0)
            XmlSetAttr((class TiXmlElement*)(&elem), "setItemID", setItemID);
        if (doNotInstallBlueprint)
            XmlSetAttr((class TiXmlElement*)(&elem), "doNotInstallBlueprint", doNotInstallBlueprint);
        ((void*)((class TiXmlNode*)(void*)(pParent))->InsertEndChild(*(class TiXmlNode const*)(&elem)));
    }
    return 1;
}

// @0x140549380
bool ItemHousing::IsNotEqual(const ItemHousing* pOther)
{
    if (filter != pOther->filter)
        return true;
    if (categoryIndex != pOther->categoryIndex)
        return true;
    if (categoryTag != pOther->categoryTag)
        return true;
    if (trophyID != pOther->trophyID)
        return true;
    if (trophyLevel != pOther->trophyLevel)
        return true;
    if (interiorLevel != pOther->interiorLevel)
        return true;
    if (setItemID != pOther->setItemID)
        return true;
    if (doNotInstallBlueprint != pOther->doNotInstallBlueprint)
        return true;
    return false;
}

// @0x140549470
int ItemHousing::FUN_140549470(int nItemId, __int64 nUid, __int64 nUgc)
{
    if (!hasPrice)
        return 0;
    if (HasMaidId(nItemId))
    {
        unsigned nCount = FUN_141901d20(nItemId, nUid, nUgc);
        if (nCount > 0)
            return 0;
    }
    return 1;
}

// @0x1405494e0
int ItemHousing::GetItemId()
{
    return itemId;
}

// @0x140549500
ItemFusion::ItemFusion()
{
    fusionable = 0;
}

// @0x140549520
int ItemFusion::LoadXml(TiXmlElement* pElem)
{
    TiXmlElement* pFusion = ((class TiXmlElement*)((class Unk_XmlNode*)(pElem))->FirstChild("fusion"));
    if (pFusion != 0)
        XmlGetAttr((class TiXmlElement*)(pFusion), "fusionable", reinterpret_cast<int&>(fusionable));
    return 1;
}

// @0x140549580
int ItemFusion::Save(void* pParent)
{
    return 1;
}

// @0x1405495a0
ItemUccMesh::ItemUccMesh()
{
}

// @0x1405495d0
int ItemUccMesh::LoadXml(TiXmlElement* pElem)
{
    TiXmlElement* pUcc = ((class TiXmlElement*)((class Unk_XmlNode*)(pElem))->FirstChild("ucc"));
    if (pUcc != 0)
        XmlGetAttr((class TiXmlElement*)(pUcc), "mesh", mesh);
    return 1;
}

// @0x140549630
int ItemUccMesh::SaveXml(void* pParent)
{
    if (!mesh.IsEmpty())
    {
        TiXmlElement elem("ucc");
        XmlSetAttr((class TiXmlElement*)(&elem), "mesh", mesh);
        ((void*)((class TiXmlNode*)(void*)(pParent))->InsertEndChild(*(class TiXmlNode const*)(&elem)));
    }
    return 1;
}

// @0x1405496c0
ItemEffect::ItemEffect() : enchantShape(1), sameBattleIdle(false), sameCharacterBattleIdle(false)
{
}

// @0x140549740
int ItemEffect::Load(TiXmlElement* pElem)
{
    TiXmlElement* pEffect = ((class TiXmlElement*)((class Unk_XmlNode*)(pElem))->FirstChild("effect"));
    if (pEffect != 0)
    {
        XmlGetAttr((class TiXmlElement*)(pEffect), "enchantShape", reinterpret_cast<int&>(enchantShape));
        XmlGetAttr((class TiXmlElement*)(pEffect), "idle", idle);
        XmlGetAttr((class TiXmlElement*)(pEffect), "battleIdle", battleIdle);
        XmlGetAttr((class TiXmlElement*)(pEffect), "characterIdle", characterIdle);
        XmlGetAttr((class TiXmlElement*)(pEffect), "characterBattleIdle", characterBattleIdle);
        if (!idle.IsEmpty() && idle.CompareNoCase(battleIdle) == 0)
            sameBattleIdle = true;
        if (!characterIdle.IsEmpty() && characterIdle.CompareNoCase(characterBattleIdle) == 0)
            sameCharacterBattleIdle = true;
    }
    return 1;
}

// @0x1405498b0
int ItemEffect::Save(void* pParent)
{
    if (FUN_140549b10())
    {
        TiXmlElement elem("effect");
        if (enchantShape != 1)
            XmlSetAttr((class TiXmlElement*)(&elem), "enchantShape", enchantShape);
        if (!idle.IsEmpty())
            XmlSetAttr((class TiXmlElement*)(&elem), "idle", idle);
        if (!battleIdle.IsEmpty())
            XmlSetAttr((class TiXmlElement*)(&elem), "battleIdle", battleIdle);
        if (!characterIdle.IsEmpty())
            XmlSetAttr((class TiXmlElement*)(&elem), "characterIdle", characterIdle);
        if (!characterBattleIdle.IsEmpty())
            XmlSetAttr((class TiXmlElement*)(&elem), "characterBattleIdle", characterBattleIdle);
        ((void*)((class TiXmlNode*)(void*)(pParent))->InsertEndChild(*(class TiXmlNode const*)(&elem)));
    }
    return 1;
}

// @0x140549a40
bool ItemEffect::IsNotEqual(const ItemEffect* pOther)
{
    if (enchantShape != pOther->enchantShape)
        return true;
    if (idle != pOther->idle)
        return true;
    if (battleIdle != pOther->battleIdle)
        return true;
    if (characterIdle != pOther->characterIdle)
        return true;
    if (characterBattleIdle != pOther->characterBattleIdle)
        return true;
    return false;
}

// @0x140549b10
bool ItemEffect::FUN_140549b10()
{
    if (enchantShape != 1)
        return true;
    if (!idle.IsEmpty())
        return true;
    if (!battleIdle.IsEmpty())
        return true;
    if (!characterIdle.IsEmpty())
        return true;
    if (!characterBattleIdle.IsEmpty())
        return true;
    return false;
}

// @0x140549bb0
ItemAdditionalEffect::ItemAdditionalEffect()
{
    dropEffect = 0;
}

// @0x140549c00
int ItemAdditionalEffect::Load(TiXmlElement* pElem)
{
    TiXmlElement* pEffect = ((class TiXmlElement*)((class Unk_XmlNode*)(pElem))->FirstChild("AdditionalEffect"));
    if (pEffect != 0)
    {
        CString strIds = Unk_ReadString((class Unk_XmlNode*)(pEffect), "id", "");
        XmlSplit(strIds, ids, ",");
        CString strLevels = Unk_ReadString((class Unk_XmlNode*)(pEffect), "level", "");
        XmlSplit(strLevels, levels, ",");
        XmlGetBool((class TiXmlElement*)(pEffect), "dropEffect", *(int*)(&dropEffect));
    }
    return 1;
}

// @0x140549d40
int ItemAdditionalEffect::Save(void* pParent)
{
    return 1;
}

// @0x140549d60
bool ItemAdditionalEffect::IsNotEqual(const ItemAdditionalEffect* pOther)
{
    if (!IsSameArray(ids, pOther->ids))
        return true;
    if (!IsSameArray(levels, pOther->levels))
        return true;
    if (dropEffect != pOther->dropEffect)
        return true;
    return false;
}

// @0x140549de0
unsigned ItemAdditionalEffect::GetFirstId()
{
    if (ids.IsEmpty())
        return 0;
    return ids.GetAt(0);
}

// @0x140549e20
unsigned short ItemAdditionalEffect::GetFirstLevel()
{
    if (levels.IsEmpty())
        return 0;
    return levels.GetAt(0);
}

// ---- ItemFunction -------------------------------------------------------------------------------------------------------
CLogString* GetLogString();   // 0x140166440

// The unit's two-argument log call (FMT_VARIADIC wrapper over CLogString::FUN_1406530d0).
template <class T, class U>
inline void Unk_ItemDataLog(CLogString* log, int level, int category, const wchar_t* format, const T& first,
                            const U& second)
{
    const fmt::internal::ArgArray<2>::Type args = {fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(first),
                                                   fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(second)};
    log->FUN_1406530d0(level, category, format, fmt::ArgList(fmt::internal::make_type(first, second), args));
}

// @0x140549e70
ItemFunction::ItemFunction()
    : arg0(0), arg1(0), arg2(0)
{
}

// @0x140549f00
int ItemFunction::Load(TiXmlElement* pElem)
{
    TiXmlElement* p = ((class TiXmlElement*)((class Unk_XmlNode*)(pElem))->FirstChild("function"));
    if (p != 0)
    {
        XmlGetAttr((class TiXmlElement*)(p), "name", name);
        XmlGetAttr((class TiXmlElement*)(p), "parameter", name2);
        XmlGetAttr((class TiXmlElement*)(p), "param1", reinterpret_cast<int&>(arg0));
        XmlGetAttr((class TiXmlElement*)(p), "param2", reinterpret_cast<int&>(arg1));
        XmlGetAttr((class TiXmlElement*)(p), "param3", reinterpret_cast<int&>(arg2));
        // "<key=value,...>" is parsed as xml values, anything else as a comma separated argument list
        bool bXml = name2.GetLength() > 1 && name2.Left(1) == L"<" && name2.Right(1) == L">";
        if (bXml)
            xml.ParseValues(name2);
        else
            parameter.FUN_1408d1e00(name2, L",");
        if (FUN_14054a350() == 0)
            Unk_ItemDataLog(GetLogString(), 1, 0x13, L"xml 형식이 잘못 되었습니다ItemFunction!! [{0}] [{1}]",
                            FUN_1401d4330(name, 0), FUN_1401d4330(name2, 0));
    }
    return 1;
}

// @0x14054a2b0
bool ItemFunction::IsNotEqual(const ItemFunction* pOther)
{
    if (name != pOther->name)
        return true;
    if (name2 != pOther->name2)
        return true;
    if (arg0 != pOther->arg0)
        return true;
    if (arg1 != pOther->arg1)
        return true;
    if (arg2 != pOther->arg2)
        return true;
    return false;
}

// @0x14054a350
int ItemFunction::FUN_14054a350()
{
    if (name == L"ExpandInven")
    {
        if (parameter.GetArgCount() < 1)
            return 0;
        unsigned nSlots = parameter.FUN_1408d1fd0(0, 0);
        if (nSlots % 6 != 0)
            return 0;
    }
    return 1;
}

// @0x14054a3d0
bool ItemFunction::HasName()
{
    return name.GetLength() > 0;
}

// @0x14054a410
bool ItemFunction::HasXmlValues()
{
    return !xml.IsEmpty();
}

// @0x14054a460
int ItemFunction::GetBoxId()
{
    if (name == L"OpenItemBox")
    {
        return arg0;
    }
    else if (name == L"OpenItemBoxWithKey")
    {
        if (arg0 != 0)
            return arg0;
        else
            return parameter.FUN_1408d1fd0(5, 0);
    }
    else if ((name == L"OpenItemBoxLullu" || name == L"OpenItemBoxLulluSimple") && !xml.IsEmpty())
    {
        return xml.GetInt(L"commonBoxId", 0);
    }
    else if (name == L"SelectItemBox")
    {
        if (HasXmlValues())
            return xml.GetInt(L"individualDropBoxId", 0);
        else
            return parameter.FUN_1408d1fd0(1, 0);
    }
    else if (name == L"OpenGachaBox")
    {
        int nBoxId = parameter.FUN_1408d1fd0(0, 0);
        GachaBoxDataPtr spBox = ItemGachaBoxTable::GetInstance()->GetBox(nBoxId);
        if (spBox == 0)
            return 0;
        return spBox->m_nIndividualDropBoxID;
    }
    return 0;
}

// ---- ItemMusicScore -----------------------------------------------------------------------------------------------------
// The music book table (item.cpp; the title of a book lives at +0x28).

// @0x14054a720
ItemMusicScore::ItemMusicScore()
    : playCount(0), masteryValueMax(0), isCustomNote(false), recommendCategoryId(0), noteLengthMax(0), playTime(0)
{
}

// @0x14054a7b0
int ItemMusicScore::LoadXml(TiXmlElement* pElem)
{
    TiXmlElement* p = ((class TiXmlElement*)((class Unk_XmlNode*)(pElem))->FirstChild("MusicScore"));
    if (p != 0)
    {
        XmlGetAttr((class TiXmlElement*)(p), "playCount", reinterpret_cast<int&>(playCount));
        XmlGetAttr((class TiXmlElement*)(p), "masteryValueMax", reinterpret_cast<int&>(masteryValueMax));
        XmlGetAttr((class TiXmlElement*)(p), "isCustomNote", reinterpret_cast<bool&>(isCustomNote));
        XmlGetAttr((class TiXmlElement*)(p), "noteLengthMax", reinterpret_cast<int&>(noteLengthMax));
        XmlGetAttr((class TiXmlElement*)(p), "fileName", fileName);
        XmlGetAttr((class TiXmlElement*)(p), "playTime", reinterpret_cast<int&>(playTime));
        XmlGetAttr((class TiXmlElement*)(p), "recommendCategoryId", reinterpret_cast<int&>(recommendCategoryId));
    }
    return 1;
}

// @0x14054a8c0
int ItemMusicScore::LoadElement(TiXmlElement* pElem)
{
    XmlGetAttr((class TiXmlElement*)(pElem), "playCount", reinterpret_cast<int&>(playCount));
    XmlGetAttr((class TiXmlElement*)(pElem), "masteryValueMax", reinterpret_cast<int&>(masteryValueMax));
    XmlGetAttr((class TiXmlElement*)(pElem), "isCustomNote", reinterpret_cast<bool&>(isCustomNote));
    XmlGetAttr((class TiXmlElement*)(pElem), "noteLengthMax", reinterpret_cast<int&>(noteLengthMax));
    XmlGetAttr((class TiXmlElement*)(pElem), "fileName", fileName);
    XmlGetAttr((class TiXmlElement*)(pElem), "playTime", reinterpret_cast<int&>(playTime));
    XmlGetAttr((class TiXmlElement*)(pElem), "recommendCategoryId", reinterpret_cast<int&>(recommendCategoryId));
    return 1;
}

// @0x14054a9b0
int ItemMusicScore::Save(void* pParent)
{
    static ItemMusicScore s_default;
    if (IsNotEqual(&s_default))
    {
        TiXmlElement elem("MusicScore");
        if (playCount != 0)
            XmlSetAttr((class TiXmlElement*)(&elem), "playCount", playCount);
        if (masteryValueMax != 0)
            XmlSetAttr((class TiXmlElement*)(&elem), "masteryValueMax", masteryValueMax);
        if (isCustomNote)
            XmlSetAttr((class TiXmlElement*)(&elem), "isCustomNote", isCustomNote);
        if (noteLengthMax != 0)
            XmlSetAttr((class TiXmlElement*)(&elem), "noteLengthMax", noteLengthMax);
        if (!fileName.IsEmpty())
            XmlSetAttr((class TiXmlElement*)(&elem), "fileName", fileName);
        if (playTime != 0)
            XmlSetAttr((class TiXmlElement*)(&elem), "playTime", playTime);
        if (recommendCategoryId != 0)
            XmlSetAttr((class TiXmlElement*)(&elem), "recommendCategoryId", recommendCategoryId);
        ((void*)((class TiXmlNode*)(void*)(pParent))->InsertEndChild(*(class TiXmlNode const*)(&elem)));
    }
    return 1;
}

// @0x14054abd0
bool ItemMusicScore::IsNotEqual(const ItemMusicScore* pOther)
{
    if (playCount != pOther->playCount)
        return true;
    if (masteryValueMax != pOther->masteryValueMax)
        return true;
    if (isCustomNote != pOther->isCustomNote)
        return true;
    if (noteLengthMax != pOther->noteLengthMax)
        return true;
    if (fileName != pOther->fileName)
        return true;
    if (playTime != pOther->playTime)
        return true;
    if (recommendCategoryId != pOther->recommendCategoryId)
        return true;
    return false;
}

// @0x14054aca0
bool ItemMusicScore::IsCustomNote()
{
    return isCustomNote;
}

// @0x14054acc0
int ItemMusicScore::GetNoteLengthMax()
{
    return noteLengthMax;
}

// @0x14054ace0
int ItemMusicScore::GetPlayTime()
{
    return playTime;
}

// @0x14054ad00
int ItemMusicScore::GetPlayCount()
{
    return playCount;
}

// @0x14054ad20
CStringW ItemMusicScore::GetRecommendCategoryName()
{
    MS2Ptr<CInstrumentCategoryData> spInfo = TSingleton<CInstrumentDataTable>::GetInstance()->GetCategory(recommendCategoryId);
    if (spInfo == 0)
        return L"";
    return spInfo->GetName();
}

// @0x14054ade0
int ItemMusicScore::GetMasteryValueMax()
{
    return masteryValueMax;
}

// ---- ItemModelData ------------------------------------------------------------------------------------------------------
// @0x14054ae00
ItemModelData::ItemModelData()
    : m_nUnk28(0)
{
}

// @0x14054aec0
unsigned ItemModelData::FUN_14054aec0(unsigned nId)
{
    return nId / 100000;
}

// @0x14054aee0
void ItemModelData::FUN_14054aee0(int n)
{
    m_nUnk28 = n;
}

// @0x14054af00
void ItemModelData::Load(TiXmlElement* pElem)
{
    XmlGetAttr((class TiXmlElement*)(pElem), "desc", name);
    TiXmlElement* pSlots = ((class TiXmlElement*)((class Unk_XmlNode*)(pElem))->FirstChild("slots"));
    if (pSlots != 0)
    {
        for (TiXmlElement* pSlot = ((class TiXmlElement*)((class Unk_XmlNode*)(pSlots))->FirstChild("slot")); pSlot != 0; pSlot = ((class TiXmlElement*)((class Unk_XmlNode*)(pSlot))->NextSibling("slot")))
        {
            groups.push_back(ModelGroup());
            ModelGroup& group = groups[groups.size() - 1];
            group.Load(pSlot);
            if (group.GetType() == 3)
            {
                resource.AssignRaw(new CharacterDecalData);
                resource->Read(pSlot);
            }
        }
    }
    head.Load(pElem);
    TiXmlElement* pCutting = ((class TiXmlElement*)((class Unk_XmlNode*)(pElem))->FirstChild("cutting"));
    if (pCutting != 0)
    {
        for (TiXmlElement* pMesh = ((class TiXmlElement*)((class Unk_XmlNode*)(pCutting))->FirstChild("mesh")); pMesh != 0; pMesh = ((class TiXmlElement*)((class Unk_XmlNode*)(pMesh))->NextSibling("mesh")))
        {
            CString strName = Unk_ReadString((class Unk_XmlNode*)(pMesh), "name", "");
            if (strName.IsEmpty())
                continue;
            int nGender = 2;
            XmlGetAttr((class TiXmlElement*)(pMesh), "gender", reinterpret_cast<int&>(nGender));
            if (nGender == 0 || nGender == 2)
                names98.push_back(strName);
            if (nGender == 1 || nGender == 2)
                namesB0.push_back(strName);
        }
    }
}

// @0x14054b230
void ItemModelData::Save(void* pParent)
{
}

// @0x14054b250
void ItemModelData::FUN_14054b250(const CString& strName)
{
    for (size_t i = 0; i < groups.size(); ++i)
        groups[i].SetPartName(strName);
}

// @0x14054b2c0
std::vector<CString>* ItemModelData::GetCuttingNames(int nGender)
{
    if (nGender == 0)
        return &names98;
    return &namesB0;
}

// @0x14054b2f0
const ModelGroup* ItemModelData::GetGroup(size_t nIndex) const
{
    static ModelGroup s_empty;
    if (nIndex < groups.size())
        return &groups[nIndex];
    return &s_empty;
}

// @0x14054b3b0
int ItemModelData::FUN_14054b3b0()
{
    return m_nUnk28;
}

// @0x14054b3d0
size_t ItemModelData::GetGroupCount()
{
    return groups.size();
}

// @0x14054b400
int ItemModelData::GetFirstGroupType() const
{
    if (groups.empty())
        return 0;
    return groups[0].GetType();
}

// @0x14054b450
bool ItemModelData::HasGroupType(int nType) const
{
    for (size_t i = 0; i < groups.size(); ++i)
    {
        if (groups[i].GetType() == 19)
            return nType == 5 || nType == 4;
        else if (groups[i].GetType() == nType)
            return true;
    }
    return false;
}

// @0x14054b520
bool ItemModelData::FUN_14054b520()
{
    return head.FUN_140547190();
}

// @0x14054b550
bool ItemModelData::FUN_14054b550()
{
    return head.FUN_1405471d0();
}

// @0x14054b580
int ItemModelData::FUN_14054b580()
{
    return head.FUN_140547250();
}

// @0x14054b5b0
int ItemModelData::FUN_14054b5b0(int nIndex)
{
    return head.GetIdAt(nIndex);
}

// @0x14054b5e0
int ItemModelData::FUN_14054b5e0(int nIndex)
{
    return head.FUN_1405472d0(nIndex);
}

// @0x14054b610
size_t ItemModelData::FUN_14054b610()
{
    return head.GetIdCount();
}

// @0x14054b640
bool ItemModelData::FUN_14054b640()
{
    return head.FUN_140547230();
}

// @0x14054b670
ItemModelHead* ItemModelData::GetHead()
{
    return &head;
}

// @0x14054b690
ItemModelHead* ItemModelData::FUN_14054b690()
{
    return &head;
}

// @0x14054b6b0
CharacterDecalData* ItemModelData::GetDecalData()
{
    return resource.get();
}

// @0x14054b6e0
CStringW ItemModelData::GetName()
{
    return name;
}
#else   // MS2_GMS2
#include "itemdatatable.h"
#include "ms2/placeholder/clockcriticalsection.h"
#include "ms2/placeholder/cxmldata.h"
#include "ms2_gms2_log.h"
CStringW GetStringCommon(int nId);

// @gms 0x14034ce20 ??0ItemColorRow@@QEAA@XZ
ItemColorRow::ItemColorRow() : unknown18(0), color()
{
}

// @gms 0x14034ce70 ??0ItemColorEx@@QEAA@AEBH@Z
ItemColorEx::ItemColorEx(const int& nId)
    : m_nId(nId), m_nColor(-1), m_bFlag(false), m_n24(0), m_n28(0), m_n2c(0), m_n30(0), m_n34(0)
{
}

// The GMS2 blocks (citemdata_gms2.h): every reader looks for its own element below the root of the item file and returns 1
// when the element is missing too; only <basic> with its locale list and <slots> can refuse the item.

MS2_GMS2_LOG2(Unk_ItemDataLog, CLogString)

// An enum attribute given as a number; the member keeps its value when the attribute is missing.
template <class E> static __forceinline void XmlQueryValue(TiXmlElement* pElem, const char* pszName, E& eOut)
{
    int nValue = 0;
    if (XmlQuery(pElem, pszName, nValue) == 0)
        eOut = (E)nValue;
}
inline __declspec(noinline) void Unk_SplitImplA(CString& str, ATL::CAtlArray<CString>* pOut, const char* pszSep)
{
    int nPos = 0;
    CString strTok = str.Tokenize(pszSep, nPos);
    while (!strTok.IsEmpty())
    {
        pOut->Add(CString(strTok));
        strTok = str.Tokenize(pszSep, nPos);
    }
}
inline __declspec(noinline) void Unk_SplitImplW(CString& str, ATL::CAtlArray<CStringW>* pOut, const char* pszSep)
{
    int nPos = 0;
    CString strTok = str.Tokenize(pszSep, nPos);
    while (!strTok.IsEmpty())
    {
        pOut->Add(FUN_14016a730(strTok, 0));
        strTok = str.Tokenize(pszSep, nPos);
    }
}
static __forceinline CString ToText(const char* psz)
{
    return psz;
}
static __forceinline CStringW ReadStringW(TiXmlElement* pElem, const char* pszName, CStringW strDefault)
{
    CStringW str;
    if (XmlGetAttr(pElem, pszName, str) != 0)
        return strDefault;
    return str;
}
static inline TiXmlElement* FirstChild(TiXmlElement* pElem, const char* pszName)
{
    return (TiXmlElement*)((Unk_XmlNode*)pElem)->FirstChild(pszName);
}
static inline TiXmlElement* NextSibling(TiXmlElement* pElem, const char* pszName)
{
    return (TiXmlElement*)((Unk_XmlNode*)pElem)->NextSibling(pszName);
}

int XmlQuery(class TiXmlElement*, char const*, int&);
int ReadGameOptionInt(class TiXmlElement*, char const*, int&);
void ParseVector3(const CString& str, efd::Point3& ptOut);
bool IsElementAvailable(struct Unk_XmlElement*);
void LoadCapTransform(TiXmlElement* pElem, ItemCapTransform& out);          // 0x14049dc40
int GetSlotType(CString strName);                                           // 0x14034e960 the number of a slot name
int GetFunctionTagByName(const CStringW& strName);                          // 0x140354530
CStringW GetFunctionTagName(int nTag);                                      // 0x1403544e0
int XmlGetAttr(class TiXmlElement*, char const*, __int64&);
int XmlGetBool(class TiXmlElement*, char const*, bool&);
extern CFeatureManager* g_pFeatureManager;                                  // 0x142109d08
static inline CFeatureManager* GetFeatureManager() { return g_pFeatureManager; }
extern CPriceTable* g_pPriceTable;                                          // 0x14210c6a0
extern CLockCriticalSection s_lockItem;                                     // 0x14203fbf0 (itemdata.cpp)
extern ATL::CAtlMap<unsigned, MS2Ptr<ItemMaterialSound> > s_mapMaterialSound;   // 0x14203fc70
extern int g_nRegion;                                                       // 0x14210c590
static ModelFloatList s_emptyFloatList;                                     // 0x14203fd38
static CString s_strEmpty;                                                  // 0x14210c618

// @gms 0x14034c980 ??0ItemDropEffect@@QEAA@XZ
ItemDropEffect::ItemDropEffect()
    : typeID(-1), flag1c(true), flag1d(false), unknown20(0), unknown24(50.0f), scale(1.0f), getAniSpeed(0), dropAniSpeed(0),
      beAniSpeed(0), shadowBias(0), shadowScale(0), bounceHeight(30.0f), bouncePeriod(1.0f), getAni(0, 0, 0),
      dropAni(0, 0, 0), beAni(0, 0, 0), translation(0, 0, 0), beEffect(""), assetName(""), dropNif(""),
      dropDisplay(""), unknown98("")
{
}

// @gms 0x14034ca70 ?LoadItem@ItemDropEffect@@QEAAHPEAVTiXmlElement@@@Z
int ItemDropEffect::LoadItem(TiXmlElement* pElem)
{
    TiXmlElement* pDrop = FirstChild(pElem, "drop");
    if (pDrop != 0)
    {
        dropNif = Unk_ReadString((Unk_XmlNode*)pDrop, "dropNif", "");
        dropDisplay = Unk_ReadString((Unk_XmlNode*)pDrop, "dropDisplay", "");
        MS2Ptr<ItemDropEffect> spEffect = TSingleton<CItemDataTable>::GetInstance()->GetDropEffect(dropDisplay);
        if (spEffect != 0)
        {
            CString strNif = dropNif;
            CString strDisplay = dropDisplay;
            *this = *spEffect;
            flag1c = false;
            dropNif = strNif;
            dropDisplay = strDisplay;
            assetName = strNif;
            ATL::CAtlArray<CString> parts;
            Unk_SplitImplA(assetName, &parts, ".");
            if (parts.GetCount() == 2 && parts[1] == "nif")
            {
                flag1c = false;
                assetName = parts[0];
            }
        }
    }
    return 1;
}

// @gms 0x14034cd50 ?FUN_14034cd50@ItemDropEffect@@QEAAHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@Z
int ItemDropEffect::FUN_14034cd50(CString strDisplay)
{
    MS2Ptr<ItemDropEffect> spEffect = TSingleton<CItemDataTable>::GetInstance()->GetDropEffect(strDisplay);
    if (spEffect == 0)
        return 0;
    *this = *spEffect;
    return 1;
}

// @gms 0x14034cec0 ??0ModelNamedColor@@QEAA@XZ
ModelNamedColor::ModelNamedColor()
    : name(""), soft(0.01f)
{
    memset(&posz, 0, 0xc);
}

// @gms 0x14034cf00 ??0ModelPart@@QEAA@XZ
ModelPart::ModelPart()
    : name0(""), name8(""), name10(""), isNif(0), pony(0), zalign(0), replace(0), earfold(0), ani(0), emotionhide(0),
      gender(2), capscale(1.0f), mantlescale(1.0f), ponyIndex(0), weapon(0), placeable(0)
{
}

// @gms 0x14034d060 ?Load@ModelPart@@QEAAHPEAVTiXmlElement@@@Z
int ModelPart::Load(TiXmlElement* pElem)
{
    XmlGetAttr(pElem, "name", name0);
    XmlGetAttr(pElem, "selfnode", name8);
    XmlGetAttr(pElem, "targetnode", name10);
    XmlGetAttr(pElem, "attachnode", name18);
    name0.TrimRight();
    if (name0.Right(4) == ".nif")
    {
        isNif = 1;
    }
    else
    {
        isNif = 0;
        if (name0.Find("urn:gamebryo-animation:") == -1)
            name0 = "urn:gamebryo-animation:" + name0;
    }
    XmlGetAttr(pElem, "pony", pony);
    XmlGetAttr(pElem, "zalign", zalign);
    XmlGetAttr(pElem, "replace", replace);
    XmlGetAttr(pElem, "earfold", earfold);
    XmlGetAttr(pElem, "ani", ani);
    XmlGetAttr(pElem, "emotionhide", emotionhide);
    XmlGetAttr(pElem, "gender", gender);
    XmlGetAttr(pElem, "capscale", capscale);
    XmlGetAttr(pElem, "mantlescale", mantlescale);
    XmlGetAttr(pElem, "weapon", weapon);
    XmlGetAttr(pElem, "placeable", placeable);
    for (TiXmlElement* pCustom = FirstChild(pElem, "custom"); pCustom != 0;
         pCustom = NextSibling(pCustom, "custom"))
    {
        CString strPosition = Unk_ReadString((Unk_XmlNode*)pCustom, "position", "");
        CString strRotation = Unk_ReadString((Unk_XmlNode*)pCustom, "rotation", "");
        CString strIcon = Unk_ReadString((Unk_XmlNode*)pCustom, "icon", "");
        if ((const char*)strPosition != 0 && (const char*)strRotation != 0)
        {
            efd::Point3 ptPosition;
            efd::Point3 ptRotation;
            ParseVector3(strPosition, ptPosition);
            ParseVector3(strRotation, ptRotation);
            ModelDecalCustom custom = { ptPosition, ptRotation, strIcon };
            customs.Add(custom);
        }
    }
    for (TiXmlElement* pRotation = FirstChild(pElem, "userrotation"); pRotation != 0;
         pRotation = NextSibling(pRotation, "userrotation"))
    {
        const char* pszAxis = pRotation->Attribute("axis");
        if (pszAxis != 0)
        {
        if (_stricmp(pszAxis, "x") == 0)
        {
            XmlGetAttr(pRotation, "min", rotationMin.x);
            XmlGetAttr(pRotation, "max", rotationMax.x);
            ATL::CAtlArray<float> values;
            CString strDefault = Unk_ReadString((class Unk_XmlNode*)(pRotation), "default", "");
            XmlSplit(strDefault, values, ",");
            points.SetCount(values.GetCount());
            for (unsigned i = 0; i < points.GetCount(); i++)
                points[i].x = values[i];
        }
        else if (_stricmp(pszAxis, "y") == 0)
        {
            XmlGetAttr(pRotation, "min", rotationMin.y);
            XmlGetAttr(pRotation, "max", rotationMax.y);
            ATL::CAtlArray<float> values;
            CString strDefault = Unk_ReadString((class Unk_XmlNode*)(pRotation), "default", "");
            XmlSplit(strDefault, values, ",");
            points.SetCount(values.GetCount());
            for (unsigned i = 0; i < points.GetCount(); i++)
                points[i].y = values[i];
        }
        else if (_stricmp(pszAxis, "z") == 0)
        {
            XmlGetAttr(pRotation, "min", rotationMin.z);
            XmlGetAttr(pRotation, "max", rotationMax.z);
            ATL::CAtlArray<float> values;
            CString strDefault = Unk_ReadString((class Unk_XmlNode*)(pRotation), "default", "");
            XmlSplit(strDefault, values, ",");
            points.SetCount(values.GetCount());
            for (unsigned i = 0; i < points.GetCount(); i++)
                points[i].z = values[i];
        }
        }
    }
    int nJoint = 0;
    for (TiXmlElement* pJoint = FirstChild(pElem, "jointangle"); pJoint != 0;
         pJoint = NextSibling(pJoint, "jointangle"))
    {
        if (nJoint == 4)
            break;
        const char* pszName = pJoint->Attribute("name");
        ModelNamedColor& color = colors[nJoint++];
        color.name = pszName;
        XmlGetAttr(pJoint, "soft", color.soft);
        XmlGetAttr(pJoint, "posz", color.posz);
        XmlGetAttr(pJoint, "zero", color.zero);
        XmlGetAttr(pJoint, "negz", color.negz);
    }
    {
        CString strCapHair = Unk_ReadString((class Unk_XmlNode*)(pElem), "capHair", "");
        ATL::CAtlArray<CString> capHairs;
        Unk_SplitImplA(strCapHair, &capHairs, ",");
        char chKey = 'B';
        for (unsigned i = 0; i < capHairs.GetCount(); i++)
        {
            CString strKey(chKey++, 1);
            properties.insert(std::make_pair(strKey, capHairs[i]));
        }
    }
    for (TiXmlElement* pDummy = FirstChild(pElem, "dummy"); pDummy != 0;
         pDummy = NextSibling(pDummy, "dummy"))
    {
        ItemDummyInfo entry;
        entry.Load(pDummy);
        if (entry.targetnode.IsEmpty())
            entry.targetnode = name10;
        if (entry.gender == 2)
        {
            entries[0].push_back(entry);
            entries[1].push_back(entry);
        }
        else
        {
            entries[entry.gender].push_back(entry);
        }
    }
    TiXmlElement* pPhysX = FirstChild(pElem, "physx");
    if (pPhysX != 0)
    {
        CString strAction = Unk_ReadString((class Unk_XmlNode*)(pPhysX), "action", "");
        Unk_SplitImplA(strAction, &names, ", ");
    }
    return 1;
}

// @gms 0x14034de90 ?IsWornBy@ModelPart@@QEBAHHH@Z
int ModelPart::IsWornBy(int nGender, int nWeapon) const
{
    if (gender != 2 && gender != nGender)
        return 0;
    if (weapon != 0 && nWeapon != 0 && weapon != nWeapon)
        return 0;
    return 1;
}

// @gms 0x14034dec0 ??0ModelFloatList@@QEAA@XZ
ModelFloatList::ModelFloatList()
    : maxValue(1.0f), minValue(0), reverse(0)
{
}

// @gms 0x14034def0 ?Load@ModelFloatList@@QEAAHPEAVTiXmlElement@@@Z
int ModelFloatList::Load(TiXmlElement* pElem)
{
    CString strValue = Unk_ReadString((Unk_XmlNode*)pElem, "value", "");
    XmlSplit(strValue, values, ",");
    XmlGetAttr(pElem, "min", minValue);
    XmlGetAttr(pElem, "max", maxValue);
    XmlGetAttr(pElem, "reverse", reverse);
    return 1;
}

// @gms 0x14034dff0 ?GetRandomValue@ModelFloatList@@QEBAMXZ
float ModelFloatList::GetRandomValue() const
{
    if (values.IsEmpty())
        return 1.0f;
    return values[rand() % values.GetCount()];
}

// @gms 0x14034e060 ??0ModelDecal@@QEAA@XZ
ModelDecal::ModelDecal()
    : name0(""), name8("")
{
}

// @gms 0x14034e0c0 ?Read@ModelDecal@@QEAAHPEAVTiXmlElement@@@Z
int ModelDecal::Read(TiXmlElement* pElem)
{
    name0 = ToText(pElem->Attribute("texture"));
    name8 = ToText(pElem->Attribute("controlTexture"));
    for (TiXmlElement* p = FirstChild(pElem, "custom"); p != 0; p = NextSibling(p, "custom"))
    {
        CString strIcon = Unk_ReadString((Unk_XmlNode*)p, "icon", "");
        CString strPosition = Unk_ReadString((Unk_XmlNode*)p, "position", "");
        CString strRotation = Unk_ReadString((Unk_XmlNode*)p, "rotation", "");
        if ((const char*)strPosition != 0 && (const char*)strRotation != 0)
        {
            efd::Point3 ptPosition;
            efd::Point3 ptRotation;
            ParseVector3(strPosition, ptPosition);
            ParseVector3(strRotation, ptRotation);
            ModelDecalCustom custom = { ptPosition, ptRotation, strIcon };
            customs.Add(custom);
        }
    }
    return 1;
}

// @gms 0x14034e4b0 ??0ModelGroup@@QEAA@XZ
ModelGroup::ModelGroup()
    : name(""), type(0x14)
{
}

// @gms 0x14034e560 ?Load@ModelGroup@@QEAAXPEAVTiXmlElement@@@Z
void ModelGroup::Load(TiXmlElement* pElem)
{
    XmlGetAttr(pElem, "name", name);
    type = GetSlotType(name);
    int nPony = 0;
    for (TiXmlElement* p = FirstChild(pElem, "asset"); p != 0; p = NextSibling(p, "asset"))
    {
        parts.Add();
        ModelPart& part = parts[parts.GetCount() - 1];
        part.Load(p);
        if (part.pony != 0)
            part.ponyIndex = nPony++;
    }
    for (TiXmlElement* p = FirstChild(pElem, "scale"); p != 0; p = NextSibling(p, "scale"))
    {
        floats.Add();
        floats[floats.GetCount() - 1].Load(p);
    }
    TiXmlElement* pDecal = FirstChild(pElem, "decal");
    if (pDecal != 0)
        decal.Read(pDecal);
}

// @gms 0x14034e800 ?GetFloatList@ModelGroup@@QEBAPEBUModelFloatList@@H@Z
const ModelFloatList* ModelGroup::GetFloatList(int nIndex) const
{
    if (0 <= nIndex && nIndex < (int)floats.GetCount())
        return &floats[nIndex];
    return &s_emptyFloatList;
}

// @gms 0x14034e850 ?GetFloatListSize@ModelGroup@@QEBAHXZ
int ModelGroup::GetFloatListSize() const
{
    return (int)floats.GetCount();
}

// @gms 0x14034e860 ?GetRandomScale@ModelGroup@@QEBAMH@Z
float ModelGroup::GetRandomScale(int nIndex) const
{
    return GetFloatList(nIndex)->GetRandomValue();
}

// @gms 0x14034e8f0 ?SetPartName@ModelGroup@@QEAAXAEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@Z
void ModelGroup::SetPartName(const CString& strName)
{
    for (unsigned i = 0; i < parts.GetCount(); i++)
        parts[i].name0 = strName;
}

// @gms 0x14034e960 ?GetSlotType@@YAHV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@Z
int GetSlotType(CString strName)
{
    if (strName == "SK") return 0;
    if (strName == "HR") return 1;
    if (strName == "FA") return 2;
    if (strName == "FD") return 3;
    if (strName == "LH") return 4;
    if (strName == "RH") return 5;
    if (strName == "CP") return 6;
    if (strName == "MT") return 7;
    if (strName == "CL") return 8;
    if (strName == "PA") return 9;
    if (strName == "GL") return 10;
    if (strName == "SH") return 0xb;
    if (strName == "FH") return 0xc;
    if (strName == "EY") return 0xd;
    if (strName == "EA") return 0xe;
    if (strName == "PD") return 0xf;
    if (strName == "RI") return 0x10;
    if (strName == "BE") return 0x11;
    if (strName == "ER") return 0x12;
    if (strName == "OH") return 0x13;
    return 0x14;
}

// @gms 0x14034ecb0 ?GetSlotName@@YA?AV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@H@Z
CString GetSlotName(int nType)
{
    switch (nType)
    {
    case 0: return "SK";
    case 1: return "HR";
    case 2: return "FA";
    case 3: return "FD";
    case 4: return "LH";
    case 5: return "RH";
    case 6: return "CP";
    case 7: return "MT";
    case 8: return "CL";
    case 9: return "PA";
    case 10: return "GL";
    case 0xb: return "SH";
    case 0xc: return "FH";
    case 0xd: return "EY";
    case 0xe: return "EA";
    case 0xf: return "PD";
    case 0x10: return "RI";
    case 0x11: return "BE";
    case 0x12: return "ER";
    case 0x13: return "OH";
    }
    return "";
}

// ---- ItemModelData ------------------------------------------------------------------------------------------------------
// @gms 0x14034ef40 ??0ItemModelData@@QEAA@XZ
ItemModelData::ItemModelData()
    : id(0), originID(0), friendly(1), category(0), stringTag(0)
{
}

// @gms 0x14034efa0 ?Load@ItemModelData@@QEAAHPEAVTiXmlElement@@@Z
int ItemModelData::Load(TiXmlElement* pElem)
{
    TiXmlElement* pBasic = FirstChild(pElem, "basic");
    if (pBasic != 0)
    {
        CString strId;
        strId.Format("%.8d", id);
        category = id / 100000 % 100;
        {
            int nOrigin;
            originID = XmlGetAttr(pBasic, "originID", nOrigin) != 0 ? 0 : nOrigin;
        }
        XmlGetAttr(pBasic, "friendly", friendly);
        {
            CString strStringTag;
            XmlGetAttr(pBasic, "stringTag", strStringTag);
            stringTag = TSingleton<CItemDataTable>::GetInstance()->GetTagByName(strStringTag);
        }
        {
            ATL::CAtlArray<CStringW> tags;
            {
                CString strTags;
                if (XmlGetAttr(pBasic, "attributeTag", strTags) == 0)
                    Unk_SplitImplW(strTags, &tags, ",");
            }
            for (size_t i = 0; i < tags.GetCount(); i++)
            {
                CStringW& strTag = tags[i];
                strTag.Trim();
                int nTag = TSingleton<CItemDataTable>::GetInstance()->GetAttributeTagByName(strTag);
                if (nTag != 0)
                    attributeTags.set(nTag);
            }
        }
        if (!IsElementAvailable((struct Unk_XmlElement*)pBasic))
            return 0;
        CStringW strLocale;
        XmlGetAttr(pBasic, "locale", strLocale);
        if (!GetFeatureManager()->IsLocaleInList(strLocale))
            return 0;
    }
    TiXmlElement* pSlots = FirstChild(pElem, "slots");
    if (pSlots != 0)
    {
        for (TiXmlElement* pSlot = FirstChild(pSlots, "slot"); pSlot != 0; pSlot = NextSibling(pSlot, "slot"))
        {
            groups.Add();
            groups[groups.GetCount() - 1].Load(pSlot);
        }
        return 1;
    }
    // "the xml format is wrong [<slots> ItemData]"
    gms2_WriteLog(GetLogString(), 1, 0x13,
                  L"xml \ud615\uc2dd\uc774 \uc798\ubabb \ub418\uc5c8\uc2b5\ub2c8\ub2e4[<slots> ItemData]", fmt::ArgList());
    return 0;
}

// @gms 0x14034f310 ?GetGroupCount@ItemModelData@@QEBAHXZ
int ItemModelData::GetGroupCount() const
{
    return (int)groups.GetCount();
}

// @gms 0x14034f320 ?GetFirstGroupName@ItemModelData@@QEBAAEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@XZ
const CString& ItemModelData::GetFirstGroupName() const
{
    if (groups.IsEmpty())
        return s_strEmpty;
    return groups[0].name;
}

// The same three questions, in place of the call in the longer functions below.
static __forceinline const CString& FirstGroupName(const ItemModelData& model)
{
    if (model.groups.IsEmpty())
        return s_strEmpty;
    return model.groups[0].name;
}

static __forceinline int IsAnyHandModel(const ItemModelData& model)
{
    return FirstGroupName(model) == "OH";
}

static __forceinline int IsOneHandModel(const ItemModelData& model)
{
    if (FirstGroupName(model) == "OH" || (!model.IsTwoHand() && (model.HasGroupType(5) || model.HasGroupType(4))))
        return 1;
    return 0;
}

// @gms 0x14034f360 ?GetFirstGroupType@ItemModelData@@QEBAHXZ
int ItemModelData::GetFirstGroupType() const
{
    if (groups.IsEmpty())
        return 0x14;
    return groups[0].type;
}

// @gms 0x14034f3a0 ?GetGroup@ItemModelData@@QEBAPEBUModelGroup@@H@Z
const ModelGroup* ItemModelData::GetGroup(int nIndex) const
{
    static ModelGroup s_empty;
    if (0 <= nIndex && nIndex < (int)groups.GetCount())
        return &groups[nIndex];
    return &s_empty;
}

// @gms 0x14034f470 ?HasStringTag@ItemModelData@@QEBA_NH@Z
bool ItemModelData::HasStringTag(int nTag) const
{
    return stringTag == nTag;
}

// @gms 0x14034f480 ?HasAttributeTag@ItemModelData@@QEBA_NH@Z
bool ItemModelData::HasAttributeTag(int nTag) const
{
    if (nTag >= 2)
        return false;
    return attributeTags.test(nTag);
}

// @gms 0x14034f4d0 ?SetPartName@ItemModelData@@QEAAXAEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@Z
void ItemModelData::SetPartName(const CString& strName)
{
    for (unsigned i = 0; i < groups.GetCount(); i++)
        groups[i].SetPartName(strName);
}

// @gms 0x14034f570 ?HasNoSlot@ItemModelData@@QEBAHXZ
int ItemModelData::HasNoSlot() const
{
    return GetFirstGroupName() == "";
}

// @gms 0x14034f5c0 ?IsCap@ItemModelData@@QEBAHXZ
int ItemModelData::IsCap() const
{
    return GetFirstGroupName() == "CP";
}

// @gms 0x14034f610 ?IsEar@ItemModelData@@QEBAHXZ
int ItemModelData::IsEar() const
{
    return GetFirstGroupName() == "ER";
}

// @gms 0x14034f660 ?IsEarring@ItemModelData@@QEBAHXZ
int ItemModelData::IsEarring() const
{
    return GetFirstGroupName() == "EA";
}

// @gms 0x14034f6b0 ?IsHair@ItemModelData@@QEBAHXZ
int ItemModelData::IsHair() const
{
    return GetFirstGroupName() == "HR";
}

// @gms 0x14034f700 ?IsFaceDecal@ItemModelData@@QEBAHXZ
int ItemModelData::IsFaceDecal() const
{
    return GetFirstGroupName() == "FD";
}

// @gms 0x14034f750 ?IsFace@ItemModelData@@QEBAHXZ
int ItemModelData::IsFace() const
{
    return GetFirstGroupName() == "FA";
}

// @gms 0x14034f7a0 ?IsGlove@ItemModelData@@QEBAHXZ
int ItemModelData::IsGlove() const
{
    return GetFirstGroupName() == "GL";
}

// @gms 0x14034f7f0 ?IsShoes@ItemModelData@@QEBAHXZ
int ItemModelData::IsShoes() const
{
    return GetFirstGroupName() == "SH";
}

// @gms 0x14034f840 ?IsMantle@ItemModelData@@QEBAHXZ
int ItemModelData::IsMantle() const
{
    return GetFirstGroupName() == "MT";
}

// @gms 0x14034f890 ?IsMakeup@ItemModelData@@QEBAHXZ
int ItemModelData::IsMakeup() const
{
    return GetFirstGroupName() == "FD";
}

// @gms 0x14034f8e0 ?IsOverall@ItemModelData@@QEBAHXZ
int ItemModelData::IsOverall() const
{
    return HasGroupType(8) && HasGroupType(9);
}

// @gms 0x14034f930 ?IsWeapon@ItemModelData@@QEBAHXZ
int ItemModelData::IsWeapon() const
{
    if (IsAnyHandModel(*this) || IsOneHandModel(*this) || IsTwoHand())
        return 1;
    return 0;
}

// @gms 0x14034f9f0 ?IsOneHand@ItemModelData@@QEBAHXZ
int ItemModelData::IsOneHand() const
{
    if (GetFirstGroupName() == "OH" || (!IsTwoHand() && (HasGroupType(5) || HasGroupType(4))))
        return 1;
    return 0;
}

// @gms 0x14034fa70 ?IsTwoHand@ItemModelData@@QEBAHXZ
int ItemModelData::IsTwoHand() const
{
    if (GetFirstGroupName() == "OH")
        return 0;
    return HasGroupType(5) && HasGroupType(4);
}

// @gms 0x14034faf0 ?IsAnyHand@ItemModelData@@QEBAHXZ
int ItemModelData::IsAnyHand() const
{
    return GetFirstGroupName() == "OH";
}

// Compares with the words s_word_item_sk, hr, fa, fd, cl, pa, sh and oh: skin (no slot), hair, face, face paint, top, bottom, shoes,
// weapon. An overall counts as a top only.
// @gms 0x14034fce0 ?IsKindOfWord@ItemModelData@@QEBAHAEBV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@Z
int ItemModelData::IsKindOfWord(const CStringW& strWord) const
{
    if (strWord == GetStringCommon(0x514) && FirstGroupName(*this) == "")
        return 1;
    else if (strWord == GetStringCommon(0x515) && FirstGroupName(*this) == "HR")
        return 1;
    else if (strWord == GetStringCommon(0x516) && FirstGroupName(*this) == "FA")
        return 1;
    else if (strWord == GetStringCommon(0x517) && FirstGroupName(*this) == "FD")
        return 1;
    else if (strWord == GetStringCommon(0x51c) && HasGroupType(8))
        return 1;
    else if (strWord == GetStringCommon(0x51d) && HasGroupType(9))
    {
        if (!IsOverall())
            return 1;
    }
    else if (strWord == GetStringCommon(0x51f) && FirstGroupName(*this) == "SH")
        return 1;
    else if (strWord == GetStringCommon(0x529) && (IsAnyHandModel(*this) || IsOneHandModel(*this) || IsTwoHand()))
        return 1;
    return 0;
}

// @gms 0x14034fb40 ?HasSlotName@ItemModelData@@QEBAHAEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@Z
int ItemModelData::HasSlotName(const CString& strName) const
{
    for (unsigned i = 0; i < groups.GetCount(); i++)
    {
        if (groups[i].name == "OH")
            return strName == "RH" || strName == "LH";
        if (groups[i].name == strName)
            return 1;
    }
    return 0;
}

// @gms 0x14034fc30 ?HasGroupType@ItemModelData@@QEBAHH@Z
int ItemModelData::HasGroupType(int nType) const
{
    for (unsigned i = 0; i < groups.GetCount(); i++)
    {
        if (groups[i].type == 0x13)
            return nType == 4 || nType == 5;
        if (groups[i].type == nType)
            return 1;
    }
    return 0;
}

// ---- ItemLimit ----------------------------------------------------------------------------------------------------------
// @gms 0x140350150 ??0ItemLimit@@QEAA@XZ
ItemLimit::ItemLimit()
    : levelLimit(1), levelLimitMax(0), genderLimit(2), transferType(0), transferTypeVersion(0), unknown68(0), unknown6c(-1),
      shopSell(0), enableBreak(0), enableRegisterMeratMarket(0), tradeLimitRank(4), exceptEnchant(0), flag6a(0), wedding(0),
      vipLevel(0), enableSocketTransfer(true)
{
}

// @gms 0x140350210 ?Load@ItemLimit@@QEAAHPEAVTiXmlElement@@@Z
int ItemLimit::Load(TiXmlElement* pElem)
{
    TiXmlElement* p = FirstChild(pElem, "limit");
    if (p != 0)
    {
        XmlGetAttr(p, "genderLimit", genderLimit);
        XmlGetAttr(p, "levelLimit", levelLimit);
        XmlGetAttr(p, "levelLimitMax", levelLimitMax);
        XmlGetAttr(p, "transferType", transferType);
        XmlGetAttr(p, "transferTypeVersion", transferTypeVersion);
        if (GetFeatureManager()->IsFeatureEnabled(0x92) && p->Attribute("globalTransferType") != 0)
            XmlGetAttr(p, "globalTransferType", transferType);
        if (GetFeatureManager()->IsFeatureEnabled(0x93) && p->Attribute("globalTransferTypeNA") != 0)
            XmlGetAttr(p, "globalTransferTypeNA", transferType);
        XmlGetAttr(p, "shopSell", shopSell);
        XmlGetAttr(p, "enableBreak", enableBreak);
        XmlGetAttr(p, "enableRegisterMeratMarket", enableRegisterMeratMarket);
        XmlGetAttr(p, "exceptEnchant", exceptEnchant);
        XmlGetAttr(p, "vip", flag6a);
        XmlGetAttr(p, "wedding", wedding);
        XmlQueryValue(p, "tradeLimitRank", tradeLimitRank);
        XmlGetAttr(p, "vipLevel", vipLevel);
        XmlGetBool(p, "enableSocketTransfer", enableSocketTransfer);
        CString strJobs = Unk_ReadString((Unk_XmlNode*)p, "jobLimit", "");
        XmlSplit(strJobs, jobLimit, ",");
        CString strDisabled = Unk_ReadString((Unk_XmlNode*)p, "disableJobLimit", "");
        XmlSplit(strDisabled, disableJobLimit, ",");
        CString strRecommended = Unk_ReadString((Unk_XmlNode*)p, "recommendJobs", "");
        XmlSplitImpl(strRecommended, recommendJobs, ",");
    }
    return 1;
}

// @gms 0x140350640 ?IsJobAllowed@ItemLimit@@QEAA_NH@Z
bool ItemLimit::IsJobAllowed(int nJob)
{
    if (nJob == 0)
        return false;
    for (unsigned i = 0; i < disableJobLimit.GetCount(); i++)
    {
        if (disableJobLimit[i] == nJob)
            return false;
    }
    for (unsigned i = 0; i < jobLimit.GetCount(); i++)
    {
        unsigned nLimit = jobLimit[i];
        if (nLimit <= 1 || nLimit == nJob)
            return true;
    }
    return jobLimit.IsEmpty();
}

// @gms 0x1403506e0 ?IsJobRecommended@ItemLimit@@QEAA_NH@Z
bool ItemLimit::IsJobRecommended(int nJob)
{
    if (recommendJobs.find(0) != recommendJobs.end())
        return true;
    if (recommendJobs.find(nJob) != recommendJobs.end())
        return true;
    return false;
}

// @gms 0x140350770 ?HasJobLimit@ItemLimit@@QEAA_NXZ
bool ItemLimit::HasJobLimit()
{
    if (disableJobLimit.IsEmpty())
    {
        if (jobLimit.IsEmpty())
            return false;
        for (unsigned i = 0; i < jobLimit.GetCount(); i++)
        {
            unsigned nLimit = jobLimit[i];
            if (nLimit <= 1)
                return false;
        }
    }
    return true;
}

// @gms 0x1403507d0 ?FUN_1403507d0@ItemLimit@@QEAA_NXZ
bool ItemLimit::FUN_1403507d0()
{
    return transferType == 0 || transferType == 6;
}

// @gms 0x140350850 ?FUN_140350850@ItemLimit@@QEAAHXZ
int ItemLimit::FUN_140350850()
{
    if ((2 <= transferType && transferType <= 5) || transferType == 7)
        return 1;
    return 0;
}

// @gms 0x1403507f0 ?IsShopSell@ItemLimit@@QEAAHXZ
int ItemLimit::IsShopSell()
{
    return shopSell;
}

// @gms 0x140350800 ?IsBreakEnabled@ItemLimit@@QEAAHXZ
int ItemLimit::IsBreakEnabled()
{
    return enableBreak;
}

// @gms 0x140350810 ?IsMeratMarketAllowed@ItemLimit@@QEAAHXZ
int ItemLimit::IsMeratMarketAllowed()
{
    return enableRegisterMeratMarket;
}

// @gms 0x140350820 ?IsSocketTransferEnabled@ItemLimit@@QEAA_NXZ
bool ItemLimit::IsSocketTransferEnabled()
{
    return enableSocketTransfer;
}

// @gms 0x140350870 ?GetRecommendJobMask@ItemLimit@@QEAAIXZ
unsigned ItemLimit::GetRecommendJobMask()
{
    if (recommendJobs.empty())
        return 0xfff;
    if (recommendJobs.find(0) != recommendJobs.end())
        return 0xfff;
    unsigned nFlags = 0;
    for (std::set<int>::iterator it = recommendJobs.begin(); it != recommendJobs.end(); ++it)
        nFlags |= FUN_1402227e0(*it, 0);
    return nFlags;
}

// @gms 0x140350970 ?GetJobLimitMask@ItemLimit@@QEAAIXZ
unsigned ItemLimit::GetJobLimitMask()
{
    if (jobLimit.IsEmpty())
        return 0;
    unsigned nFlags = 0;
    size_t nCount = jobLimit.GetCount();
    for (size_t i = 0; i < nCount; i++)
    {
        unsigned nJob = jobLimit[i];
        if (nJob == 0)
            return 0xfff;
        nFlags |= FUN_1402227e0(nJob, 0);
    }
    return nFlags;
}

// ---- small blocks -------------------------------------------------------------------------------------------------------

// @gms 0x140350a00 ??0ItemTitle@@QEAA@XZ
ItemTitle::ItemTitle()
    : maxCount(0)
{
}

// @gms 0x140350a10 ?Load@ItemTitle@@QEAAHPEAVTiXmlElement@@@Z
int ItemTitle::Load(TiXmlElement* pElem)
{
    TiXmlElement* p = FirstChild(pElem, "title");
    if (p != 0)
        XmlGetAttr(p, "maxCount", maxCount);
    return 1;
}

// @gms 0x140350a70 ??0ItemPeriod@@QEAA@XZ
ItemPeriod::ItemPeriod()
    : usePeriod(0), expirationType(ItemExpirationTypeNone), numberOfWeeksMonths(0)
{
}

// @gms 0x140350aa0 ?Load@ItemPeriod@@QEAAHPEAVTiXmlElement@@@Z
int ItemPeriod::Load(TiXmlElement* pElem)
{
    TiXmlElement* p = FirstChild(pElem, "life");
    if (p != 0)
    {
        ATL::CAtlArray<int> values;
        CString strPeriod;
        XmlGetAttr(p, "usePeriod", usePeriod);
        XmlGetAttr(p, "expirationPeriod", strPeriod);
        XmlSplit(strPeriod, values, "-");
        if (values.GetCount() == 6)
            expiration = CMsTime(values[0], values[1], values[2], values[3], values[4], values[5]);
        XmlGetAttr(p, "expirationType", reinterpret_cast<int&>(expirationType));
        XmlGetAttr(p, "numberOfWeeksMonths", numberOfWeeksMonths);
    }
    return 1;
}

// @gms 0x140350c50 ??0ItemMaterialSound@@QEAA@XZ
ItemMaterialSound::ItemMaterialSound()
    : name("09200001"), name20("09200002")
{
}

// @gms 0x140350cb0 ?Load@ItemMaterialSound@@QEAAHPEAVTiXmlElement@@@Z
int ItemMaterialSound::Load(TiXmlElement* pElem)
{
    if (Unk_LockGuard guard = s_lockItem) {} else
    {
        TiXmlElement* p = FirstChild(pElem, "material");
        if (p != 0)
        {
            unsigned nSound = 0;
            XmlGetAttr(p, "ui", reinterpret_cast<int&>(nSound));
            MS2Ptr<ItemMaterialSound> spSound;
            if (s_mapMaterialSound.Lookup(nSound, spSound))
            {
                name = spSound->name;
                name20 = spSound->name20;
            }
        }
    }
    return 1;
}

// @gms 0x140350df0 ??0ItemSkill@@QEAA@XZ
ItemSkill::ItemSkill()
    : skillId(0), skillLevel(1)
{
}

// @gms 0x140350e10 ?LoadXml@ItemSkill@@QEAAHPEAVTiXmlElement@@@Z
int ItemSkill::LoadXml(TiXmlElement* pElem)
{
    TiXmlElement* p = FirstChild(pElem, "skill");
    if (p != 0)
    {
        XmlGetAttr(p, "skillID", skillId);
        XmlGetAttr(p, "skillLevel", skillLevel);
    }
    return 1;
}

// @gms 0x140350e90 ??0ItemObjectWeaponSkill@@QEAA@XZ
ItemObjectWeaponSkill::ItemObjectWeaponSkill()
    : skillId(0), skillLevel(1)
{
}

// @gms 0x140350eb0 ?LoadXml@ItemObjectWeaponSkill@@QEAAHPEAVTiXmlElement@@@Z
int ItemObjectWeaponSkill::LoadXml(TiXmlElement* pElem)
{
    TiXmlElement* p = FirstChild(pElem, "objectWeaponSkill");
    if (p != 0)
    {
        XmlGetAttr(p, "skillID", skillId);
        XmlGetAttr(p, "skillLevel", skillLevel);
    }
    return 1;
}

// @gms 0x140350f30 ??0ItemMutation@@QEAA@XZ
ItemMutation::ItemMutation()
    : interval(2), changeeffect("")
{
}

// @gms 0x140350f80 ?Load@ItemMutation@@QEAAHPEAVTiXmlElement@@@Z
int ItemMutation::Load(TiXmlElement* pElem)
{
    TiXmlElement* p = FirstChild(pElem, "mutation");
    if (p != 0)
    {
        XmlGetAttr(p, "interval", interval);
        Unk_SplitImplA(ToText(p->Attribute("assets")), &assets, ",");
        XmlSplit(ToText(p->Attribute("skills")), skills, ",");
        XmlGetAttr(p, "changeeffect", changeeffect);
    }
    return 1;
}

// ---- ItemModelHead ------------------------------------------------------------------------------------------------------
// @gms 0x140351080 ??0ItemModelHead@@QEAA@XZ
ItemModelHead::ItemModelHead()
    : color(0), colordetail(0), hairPony(0), hairScale(0), decalScale(0), decalRotation(0), decalTranslation(0), capScale(0),
      attach(0), xrotation(0), yrotation(0), zrotation(0), colorPalette(0), defaultColorIndex(-1)
{
    memset(&ch0, 0, 0xc);
}

// @gms 0x1403510d0 ?Load@ItemModelHead@@QEAAHPEAVTiXmlElement@@@Z
int ItemModelHead::Load(TiXmlElement* pElem)
{
    TiXmlElement* p = FirstChild(pElem, "customize");
    if (p != 0)
    {
        ReadGameOptionInt(p, "colorPalette", colorPalette);
        ReadGameOptionInt(p, "color", color);
        ReadGameOptionInt(p, "ch0", ch0);
        ReadGameOptionInt(p, "ch1", ch1);
        ReadGameOptionInt(p, "ch2", ch2);
        XmlGetAttr(p, "colordetail", colordetail);
        XmlGetAttr(p, "defaultColorIndex", defaultColorIndex);
        TiXmlElement* pHair = FirstChild(p, "HR");
        if (pHair != 0)
        {
            XmlGetAttr(pHair, "scale", hairScale);
            XmlGetAttr(pHair, "pony", hairPony);
        }
        TiXmlElement* pDecal = FirstChild(p, "FD");
        if (pDecal != 0)
        {
            ReadGameOptionInt(pDecal, "translation", decalTranslation);
            XmlGetAttr(pDecal, "rotation", decalRotation);
            ReadGameOptionInt(pDecal, "scale", decalScale);
        }
        TiXmlElement* pCap = FirstChild(p, "CP");
        if (pCap != 0)
        {
            XmlGetAttr(pCap, "xrotation", xrotation);
            XmlGetAttr(pCap, "yrotation", yrotation);
            XmlGetAttr(pCap, "zrotation", zrotation);
            ReadGameOptionInt(pCap, "scale", capScale);
            ReadGameOptionInt(pCap, "attach", attach);
            for (TiXmlElement* pTransform = FirstChild(pCap, "transform"); pTransform != 0;
                 pTransform = NextSibling(pTransform, "transform"))
            {
                ItemCapTransform transform;
                LoadCapTransform(pTransform, transform);
                capTransforms.Add(transform);
            }
        }
        XmlGetAttr(p, "colorPalette", reinterpret_cast<unsigned&>(colorPalette));
    }
    return 1;
}

// @gms 0x140351450 ?HasScale@ItemModelHead@@QEBAHXZ
int ItemModelHead::HasScale() const
{
    return hairPony || hairScale || decalScale || capScale;
}

// @gms 0x140351480 ?HasRotation@ItemModelHead@@QEBAHXZ
int ItemModelHead::HasRotation() const
{
    return decalRotation || xrotation || yrotation || zrotation;
}

// @gms 0x1403514b0 ?HasTranslation@ItemModelHead@@QEBAHXZ
int ItemModelHead::HasTranslation() const
{
    return hairPony || decalTranslation;
}

// @gms 0x1403514d0 ?GetColorFlag@ItemModelHead@@QEBAHXZ
int ItemModelHead::GetColorFlag() const
{
    return color;
}

// @gms 0x1403514e0 ?GetColorDetail@ItemModelHead@@QEBAHXZ
int ItemModelHead::GetColorDetail() const
{
    return colordetail;
}

// @gms 0x1403514f0 ?FUN_1403514f0@ItemModelHead@@QEBAHXZ
int ItemModelHead::FUN_1403514f0() const
{
    return color || colordetail;
}

// @gms 0x140351510 ?FUN_140351510@ItemModelHead@@QEBAHXZ
int ItemModelHead::FUN_140351510() const
{
    return FUN_1403514f0() || HasRotation() || HasTranslation() || HasScale();
}

// @gms 0x140351560 ?FUN_140351560@ItemModelHead@@QEBAHXZ
int ItemModelHead::FUN_140351560() const
{
    return HasRotation() || HasTranslation() || HasScale();
}

// @gms 0x1403515b0 ?HasPalette@ItemModelHead@@QEBA_NXZ
bool ItemModelHead::HasPalette() const
{
    return FUN_1403514f0() && colorPalette;
}

// @gms 0x1403515d0 ??0ItemMaterial@@QEAA@XZ
ItemMaterial::ItemMaterial()
    : unknown0(0), attack(0)
{
}

// @gms 0x1403515e0 ?Load@ItemMaterial@@QEAAHPEAVTiXmlElement@@@Z
int ItemMaterial::Load(TiXmlElement* pElem)
{
    TiXmlElement* p = FirstChild(pElem, "material");
    if (p != 0)
    {
        XmlGetAttr(p, "ui", unknown0);
        XmlGetAttr(p, "attack", attack);
    }
    return 1;
}

// @gms 0x140351650 ?Save@ItemMaterial@@QEAAHPEAX@Z
int ItemMaterial::Save(void* pParent)
{
    return 1;
}

// ---- ItemProperty -------------------------------------------------------------------------------------------------------
// @gms 0x1403516a0 ??0ItemProperty@@QEAA@XZ
ItemProperty::ItemProperty()
    : lifeExp(0), attackExp(0), adventureExp(0), skin(0), skinType(0), flag08(0), flag09(0), collection(0), doNotPreview(0),
      doNotSkipRender(0), applyFatiguePenalty(0), survival(0), useSurvival(0), slotMax(1), slotIcon("icon0.png"),
      movie(""), presetPath(""), type(0), subtype(0), representOption(-1),
      reference(0), gearScore(0), tradableCount(0), tradableCountDeduction(0),
      unlimitedEnchantMaxGrade(0), unknown160(0), unknown164(0), unknown168(-1), socketDataId(0), rePackingLimitCount(0),
      rePackingItemConsumeCount(0), unknown178(0), unknown17c(0), moveDisable(0), disableDrop(false)
{
}

// @gms 0x140351960 ?Load@ItemProperty@@QEAAHPEAVTiXmlElement@@@Z
int ItemProperty::Load(TiXmlElement* pElem)
{
    TiXmlElement* p = FirstChild(pElem, "property");
    if (p != 0)
    {
        XmlGetAttr(p, "skin", skin);
        XmlGetAttr(p, "skinType", skinType);
        XmlGetAttr(p, "slotMax", slotMax);
        slotMax = slotMax > 99999 ? 99999 : slotMax;
        XmlQueryValue(p, "type", type);
        XmlQueryValue(p, "subtype", subtype);
        XmlQueryValue(p, "itemGroup", itemGroup);
        XmlGetAttr(p, "collection", collection);
        XmlGetAttr(p, "doNotPreview", doNotPreview);
        XmlGetAttr(p, "doNotSkipRender", doNotSkipRender);
        XmlGetAttr(p, "survival", survival);
        XmlGetAttr(p, "useSurvival", useSurvival);
        XmlGetAttr(p, "applyFatiguePenalty", applyFatiguePenalty);
        XmlGetAttr(p, "category", category);
        XmlGetAttr(p, "blackMarketCategory", blackMarketCategory);
        XmlGetAttr(p, "iconCode", iconCode);
        XmlQueryValue(p, "representOption", representOption);
        if (representOption == -1)
            representOption = 0x23;
        XmlGetAttr(p, "slotIcon", slotIcon);
        XmlGetAttr(p, "slotIconCustom", slotIconCustom);
        XmlGetAttr(p, "movie", movie);
        XmlGetAttr(p, "xmlData", xmlData);
        XmlGetAttr(p, "presetPath", presetPath);
        XmlGetAttr(p, "remakeDisable", remakeDisable);
        TiXmlElement* pSell = FirstChild(p, "sell");
        if (pSell != 0)
        {
            ATL::CAtlArray<__int64> prices;
            CString strPrices = Unk_ReadString((Unk_XmlNode*)pSell, "price", "");
            XmlSplit(strPrices, prices, ",");
            for (size_t i = 0; i < prices.GetCount(); i++)
            {
                eItemRank eRank = (eItemRank)(i + 1);
                __int64 nPrice = prices[i];
                if (0 < nPrice)
                    sellPrice.SetAt(eRank, nPrice);
            }
            ATL::CAtlArray<__int64> customPrices;
            CString strCustomPrices = Unk_ReadString((Unk_XmlNode*)pSell, "priceCustom", "");
            XmlSplit(strCustomPrices, customPrices, ",");
            for (size_t i = 0; i < customPrices.GetCount(); i++)
            {
                eItemRank eRank = (eItemRank)(i + 1);
                __int64 nPrice = customPrices[i];
                if (0 < nPrice)
                    sellPriceCustom.SetAt(eRank, nPrice);
            }
        }
        TiXmlElement* pExp = FirstChild(p, "exp");
        if (pExp != 0)
        {
            XmlGetAttr(pExp, "attackExp", attackExp);
            XmlGetAttr(pExp, "lifeExp", lifeExp);
            XmlGetAttr(pExp, "adventureExp", adventureExp);
        }
        XmlGetAttr(p, "reference", reference);
        XmlGetAttr(p, "gearScore", gearScore);
        XmlGetAttr(p, "tradableCount", tradableCount);
        XmlGetAttr(p, "tradableCountDeduction", tradableCountDeduction);
        XmlGetAttr(p, "unlimitedEnchantMaxGrade", unlimitedEnchantMaxGrade);
        if (GetFeatureManager()->IsFeatureEnabled(0x92))
        {
            if (p->Attribute("globalTradableCount") != 0)
                XmlGetAttr(p, "globalTradableCount", tradableCount);
            if (p->Attribute("globalTradableCountDeduction") != 0)
                XmlGetAttr(p, "globalTradableCountDeduction", tradableCountDeduction);
        }
        if (GetFeatureManager()->IsFeatureEnabled(0x93) && p->Attribute("globalTradableCountNA") != 0)
            XmlGetAttr(p, "globalTradableCountNA", tradableCount);
        XmlGetAttr(p, "rePackingLimitCount", rePackingLimitCount);
        XmlGetAttr(p, "rePackingItemConsumeCount", rePackingItemConsumeCount);
        if (GetFeatureManager()->IsFeatureEnabled(0x92) && p->Attribute("globalRePackingLimitCount") != 0)
            XmlGetAttr(p, "globalRePackingLimitCount", rePackingLimitCount);
        if (GetFeatureManager()->IsFeatureEnabled(0x92) && p->Attribute("globalRePackingItemConsumeCount") != 0)
            XmlGetAttr(p, "globalRePackingItemConsumeCount", rePackingItemConsumeCount);
        CString strScrolls;
        XmlGetAttr(p, "rePackingScrollID", strScrolls);
        if (!strScrolls.IsEmpty())
            XmlSplit(strScrolls, rePackingScrollID, ",");
        if (GetFeatureManager()->IsFeatureEnabled(0x92) && p->Attribute("globalRePackingScrollID") != 0)
        {
            CString strGlobalScrolls;
            XmlGetAttr(p, "globalRePackingScrollID", strGlobalScrolls);
            if (!strGlobalScrolls.IsEmpty())
                XmlSplit(strGlobalScrolls, rePackingScrollID, ",");
        }
        XmlGetAttr(p, "socketDataId", socketDataId);
        CStringW strTags;
        XmlGetAttr(p, "functionTags", strTags);
        SetFunctionTags(strTags);
        XmlGetAttr(p, "moveDisable", moveDisable);
        XmlGetBool(p, "disableDrop", disableDrop);
    }
    return 1;
}

// @gms 0x140352150 ?FUN_140352150@ItemProperty@@QEAAHI_J@Z
int ItemProperty::FUN_140352150(unsigned nGrade, __int64 nOption)
{
    if (1 < nGrade)
        return 0;
    if (nOption == representOption)
        return 1;
    if (nOption == 0x1b)
    {
        if (representOption == 0x1c)
            return 1;
    }
    else if (nOption == 0x1c)
    {
        if (representOption == 0x1b)
            return 1;
    }
    return 0;
}

// @gms 0x140352190 ?GetSellPrice@ItemProperty@@QEAA_JH@Z
__int64 ItemProperty::GetSellPrice(int nRarity)
{
    __int64 nPrice = 0;
    if (sellPriceCustom.Lookup((eItemRank)nRarity, nPrice))
        return nPrice;
    if (sellPrice.Lookup((eItemRank)nRarity, nPrice))
        return nPrice;
    return 0;
}

// @gms 0x140352210 ?SetFunctionTags@ItemProperty@@QEAAXV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@Z
void ItemProperty::SetFunctionTags(CStringW strTags)
{
    functionTags.clear();
    std::vector<CStringW> tags;
    {
        int nPos = 0;
        CStringW strToken = strTags.Tokenize(L",", nPos);
        while (!strToken.IsEmpty())
        {
            {
                CStringW strTag(strToken);
                tags.push_back(strTag);
            }
            strToken = strTags.Tokenize(L",", nPos);
        }
    }
    for (unsigned i = 0; i < tags.size(); i++)
    {
        if (GetFunctionTagByName(tags[i]))
            functionTags.insert(ITEM_FUNCTION_TAG_PIECE);
    }
}

// @gms 0x140352440 ?HasFunctionTag@ItemProperty@@QEAA_NH@Z
bool ItemProperty::HasFunctionTag(int nTag)
{
    return functionTags.find((ItemFunctionTag)nTag) != functionTags.end();
}

// @gms 0x140352490 ?GetFunctionTags@ItemProperty@@QEAA?AV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@XZ
CStringW ItemProperty::GetFunctionTags()
{
    if (functionTags.empty())
        return L"";
    int nLast = (int)functionTags.size() - 1;
    std::set<ItemFunctionTag>::iterator it = functionTags.begin();
    CStringW strTags;
    for (; it != functionTags.end(); ++it)
    {
        if (nLast != 0)
            strTags += StringFormat(L"{0},", GetFunctionTagName(*it));
        else
            strTags += StringFormat(L"{0}", GetFunctionTagName(*it));
    }
    return strTags;
}

// ---- ItemInstallData, ItemHousing ---------------------------------------------------------------------------------------
// @gms 0x1403526c0 ??0ItemInstallData@@QEAA@XZ
ItemInstallData::ItemInstallData()
    : asset(""), preset(""), space(0), placeable(0), stackable(0), stackableD(0), attachable(0), wall(0), cubeProp(0),
      animatable(0), generatePhysX(0), unchangeable(0), cannotStackAttach(0), objCode(0), funcCode(0), staticAngle(0),
      indoor(0), physXdimension(0, 0, 0), bankType(0), useInstancing(true)
{
}

// @gms 0x140352750 ?Load@ItemInstallData@@QEAAHPEAVTiXmlElement@@@Z
int ItemInstallData::Load(TiXmlElement* pElem)
{
    TiXmlElement* p = FirstChild(pElem, "install");
    if (p != 0)
    {
        XmlGetAttr(p, "placeable", placeable);
        XmlGetAttr(p, "unchangeable", unchangeable);
        XmlGetAttr(p, "cannotStackAttach", cannotStackAttach);
        XmlGetAttr(p, "stackable", stackable);
        XmlGetAttr(p, "stackableD", stackableD);
        XmlGetAttr(p, "attachable", attachable);
        XmlGetAttr(p, "wall", wall);
        XmlGetAttr(p, "generatePhysX", generatePhysX);
        XmlGetAttr(p, "cubeProp", cubeProp);
        XmlGetAttr(p, "space", space);
        XmlGetAttr(p, "animatable", animatable);
        XmlQueryValue(p, "funcCode", funcCode);
        XmlGetAttr(p, "objCode", objCode);
        XmlGetAttr(p, "staticAngle", staticAngle);
        XmlGetAttr(p, "indoor", indoor);
        XmlGetAttr(p, "bankType", bankType);
        XmlGetAttr(p, "asset", asset);
        XmlGetAttr(p, "preset", preset);
        XmlGetAttr(p, "mapAttribute", mapAttribute);
        XmlGetAttr(p, "propCollisionGroup", propCollisionGroup);
        XmlGetAttr(p, "useInstancing", useInstancing);
        const char* pszDimension = p->Attribute("physXdimension");
        if (pszDimension != 0)
            physXdimension = FUN_14028f060(ToText(pszDimension));
    }
    return 1;
}

// @gms 0x140352990 ?FUN_140352990@ItemInstallData@@QEAAHH@Z
int ItemInstallData::FUN_140352990(int nSide)
{
    if (nSide == 4)
        return stackableD;
    return stackable;
}

// @gms 0x1403529b0 ?FUN_140548cd0@ItemInstallData@@QEAA_NXZ
bool ItemInstallData::FUN_140548cd0()
{
    return (unsigned)(space & 6) > 0;
}

// @gms 0x1403529c0 ?FUN_140548d10@ItemInstallData@@QEAA_NXZ
bool ItemInstallData::FUN_140548d10()
{
    return (space & 1) != 0;
}

// @gms 0x1403529f0 ??0ItemHousing@@QEAA@XZ
ItemHousing::ItemHousing()
    : price(0), categoryTag(L""), filter(ItemHousingFilterDefault), categoryIndex(ItemHousingCategoryDefault), priceCount(1),
      trophyID(0), trophyLevel(1), interiorLevel(1), hasPrice(false), setItemID(0), doNotInstallBlueprint(false)
{
}

// @gms 0x140352a70 ?LoadXml@ItemHousing@@QEAAHPEAVTiXmlElement@@H@Z
int ItemHousing::LoadXml(TiXmlElement* pElem, int nItemId)
{
    TiXmlElement* p = FirstChild(pElem, "housing");
    if (p != 0)
    {
        unsigned nFilter = 0;
        XmlGetAttr(p, "filter", nFilter);
        unsigned nCategory = 0;
        XmlGetAttr(p, "categoryIndex", nCategory);
        XmlGetAttr(p, "categoryTag", categoryTag);
        unsigned nTrophy = 0;
        XmlGetAttr(p, "trophyID", nTrophy);
        XmlGetAttr(p, "trophyLevel", trophyLevel);
        XmlGetAttr(p, "interiorLevel", interiorLevel);
        filter = (ItemHousingFilter)nFilter;
        categoryIndex = (ItemHousingCategory)nCategory;
        trophyID = nTrophy;
        g_pPriceTable->GetHousing(nItemId, &hasPrice, &price, &priceCount);
        XmlGetAttr(p, "setItemID", setItemID);
        XmlGetBool(p, "doNotInstallBlueprint", doNotInstallBlueprint);
    }
    return 1;
}

// @gms 0x140352bc0 ?FUN_140549470@ItemHousing@@QEAAHH_J0@Z
int ItemHousing::FUN_140549470(int nItemId, __int64 nUid, __int64 nUgc)
{
    if (!hasPrice)
        return 0;
    if (HasMaidId(nItemId) && FUN_141901d20(nItemId, nUid, nUgc))
        return 0;
    return 1;
}

// ---- small blocks -------------------------------------------------------------------------------------------------------

// @gms 0x140352c30 ??0ItemFusion@@QEAA@XZ
ItemFusion::ItemFusion()
    : fusionable(0)
{
}

// @gms 0x140352c40 ?LoadXml@ItemFusion@@QEAAHPEAVTiXmlElement@@@Z
int ItemFusion::LoadXml(TiXmlElement* pElem)
{
    TiXmlElement* p = FirstChild(pElem, "fusion");
    if (p != 0)
        XmlGetAttr(p, "fusionable", fusionable);
    return 1;
}

// @gms 0x140352ca0 ??0ItemPet@@QEAA@XZ
ItemPet::ItemPet()
    : petID(0)
{
}

// @gms 0x140352cb0 ?Load@ItemPet@@QEAAHPEAVTiXmlElement@@@Z
int ItemPet::Load(TiXmlElement* pElem)
{
    TiXmlElement* p = FirstChild(pElem, "pet");
    if (p != 0)
        XmlGetAttr(p, "petID", petID);
    return 1;
}

// @gms 0x140352d10 ??0ItemRide@@QEAA@XZ
ItemRide::ItemRide()
    : rideBuildScale(0), rideMonster(0)
{
}

// @gms 0x140352d20 ?Load@ItemRide@@QEAAHPEAVTiXmlElement@@@Z
int ItemRide::Load(TiXmlElement* pElem)
{
    TiXmlElement* p = FirstChild(pElem, "ride");
    if (p != 0)
    {
        XmlGetAttr(p, "rideBuildScale", rideBuildScale);
        XmlGetAttr(p, "rideMonster", rideMonster);
    }
    return 1;
}

// @gms 0x140352da0 ??0ItemCutting@@QEAA@XZ
ItemCutting::ItemCutting()
{
}

// @gms 0x140352df0 ?Load@ItemCutting@@QEAAHPEAVTiXmlElement@@@Z
int ItemCutting::Load(TiXmlElement* pElem)
{
    TiXmlElement* pCutting = FirstChild(pElem, "cutting");
    if (pCutting != 0)
    {
        for (TiXmlElement* pMesh = FirstChild(pCutting, "mesh"); pMesh != 0; pMesh = NextSibling(pMesh, "mesh"))
        {
            CString strName = Unk_ReadString((Unk_XmlNode*)pMesh, "name", "");
            int nGender;
            if (!strName.IsEmpty())
            {
                nGender = 3;
                XmlGetAttr(pMesh, "gender", nGender);
                if (nGender == 0 || nGender == 2)
                    names.AddTail(strName);
                if (nGender == 1 || nGender == 2)
                    femaleNames.AddTail(strName);
            }
        }
    }
    return 1;
}

// @gms 0x140352f60 ??0ItemUccMesh@@QEAA@XZ
ItemUccMesh::ItemUccMesh()
{
}

// @gms 0x140352f80 ?LoadXml@ItemUccMesh@@QEAAHPEAVTiXmlElement@@@Z
int ItemUccMesh::LoadXml(TiXmlElement* pElem)
{
    TiXmlElement* p = FirstChild(pElem, "ucc");
    if (p != 0)
        XmlGetAttr(p, "mesh", mesh);
    return 1;
}

// @gms 0x140352fe0 ??0ItemEffect@@QEAA@XZ
ItemEffect::ItemEffect()
    : enchantShape(1), sameBattleIdle(false), sameCharacterBattleIdle(false)
{
}

// @gms 0x140353030 ?Load@ItemEffect@@QEAAHPEAVTiXmlElement@@@Z
int ItemEffect::Load(TiXmlElement* pElem)
{
    TiXmlElement* p = FirstChild(pElem, "effect");
    if (p != 0)
    {
        XmlGetAttr(p, "enchantShape", enchantShape);
        XmlGetAttr(p, "idle", idle);
        XmlGetAttr(p, "battleIdle", battleIdle);
        XmlGetAttr(p, "characterIdle", characterIdle);
        XmlGetAttr(p, "characterBattleIdle", characterBattleIdle);
        if (!idle.IsEmpty() && idle.CompareNoCase(battleIdle) == 0)
            sameBattleIdle = true;
        if (!characterIdle.IsEmpty() && characterIdle.CompareNoCase(characterBattleIdle) == 0)
            sameCharacterBattleIdle = true;
    }
    return 1;
}

// @gms 0x140353180 ??0ItemGem@@QEAA@XZ
ItemGem::ItemGem()
    : system(0)
{
}

// @gms 0x1403531c0 ?Load@ItemGem@@QEAAHPEAVTiXmlElement@@@Z
int ItemGem::Load(TiXmlElement* pElem)
{
    TiXmlElement* p = FirstChild(pElem, "gem");
    if (p != 0)
    {
        XmlQueryValue(p, "system", system);
        property = Unk_ReadString((Unk_XmlNode*)p, "property", "");
    }
    return 1;
}

// @gms 0x1403532d0 ??0ItemAdditionalEffect@@QEAA@XZ
ItemAdditionalEffect::ItemAdditionalEffect()
    : dropEffect(0)
{
}

// @gms 0x140353300 ?Load@ItemAdditionalEffect@@QEAAHPEAVTiXmlElement@@@Z
int ItemAdditionalEffect::Load(TiXmlElement* pElem)
{
    TiXmlElement* p = FirstChild(pElem, "AdditionalEffect");
    if (p != 0)
    {
        CString strIds = Unk_ReadString((Unk_XmlNode*)p, "id", "");
        XmlSplit(strIds, ids, ",");
        CString strLevels = Unk_ReadString((Unk_XmlNode*)p, "level", "");
        XmlSplit(strLevels, levels, ",");
        XmlGetBool(p, "dropEffect", dropEffect);
    }
    return 1;
}

// @gms 0x140353470 ?Save@ItemAdditionalEffect@@QEAAHPEAX@Z
int ItemAdditionalEffect::Save(void* pParent)
{
    return 1;
}

// @gms 0x140353480 ?GetFirstId@ItemAdditionalEffect@@QEAAIXZ
unsigned ItemAdditionalEffect::GetFirstId()
{
    if (ids.IsEmpty())
        return 0;
    return ids[0];
}

// @gms 0x1403534b0 ?GetFirstLevel@ItemAdditionalEffect@@QEAAGXZ
unsigned short ItemAdditionalEffect::GetFirstLevel()
{
    if (levels.IsEmpty())
        return 0;
    return levels[0];
}

// ---- ItemFunction -------------------------------------------------------------------------------------------------------

// @gms 0x1403534f0 ??0ItemFunction@@QEAA@XZ
ItemFunction::ItemFunction()
    : onlyShadowContinent(0)
{
}

// @gms 0x140353540 ?Load@ItemFunction@@QEAAHPEAVTiXmlElement@@@Z
int ItemFunction::Load(TiXmlElement* pElem)
{
    TiXmlElement* p = FirstChild(pElem, "function");
    if (p != 0)
    {
        name = ReadStringW(p, "name", L"");
        CStringW strParameter = ReadStringW(p, "parameter", L"");
        // "<key=value,...>" is parsed as xml values, anything else as a comma separated argument list
        bool bXml = strParameter.GetLength() > 1 && strParameter.Left(1) == L"<" && strParameter.Right(1) == L">";
        if (bXml)
            xml.ParseValues(strParameter);
        else
            parameter.FUN_1408d1e00(strParameter, L",");
        XmlGetAttr(p, "onlyShadowContinent", onlyShadowContinent);
        if (FUN_14054a350() == 0)
            // "the xml format is wrong ItemFunction!! [name] [parameter]"
            Unk_ItemDataLog(GetLogString(), 1, 0x13,
                            L"xml \ud615\uc2dd\uc774 \uc798\ubabb \ub418\uc5c8\uc2b5\ub2c8\ub2e4ItemFunction!! [{0}] [{1}]",
                            FUN_1401d4330(name, 0), FUN_1401d4330(strParameter, 0));
    }
    return 1;
}

// @gms 0x1403538d0 ?FUN_14054a350@ItemFunction@@QEAAHXZ
int ItemFunction::FUN_14054a350()
{
    if (name == L"ExpandInven")
    {
        if (parameter.GetArgCount() < 1)
            return 0;
        unsigned nCount = parameter.FUN_1408d1fd0(0, 0);
        if (nCount % 6 != 0)
            return 0;
    }
    return 1;
}

// @gms 0x140353940 ?GetBoxIds@ItemFunction@@QEAA_NAEAV?$vector@IV?$allocator@I@std@@@std@@@Z
bool ItemFunction::GetBoxIds(std::vector<int /*GMS2 unsigned*/>& ids)
{
    if (name == L"OpenItemBox")
    {
        ids.reserve(1);
        ids.push_back(parameter.FUN_1408d1fd0(3, 0));
        return true;
    }
    else if (name == L"OpenItemBoxWithKey")
    {
        ids.reserve(1);
        ids.push_back(parameter.FUN_1408d1fd0(5, 0));
        return true;
    }
    else if ((name == L"OpenItemBoxLullu" || name == L"OpenItemBoxLulluSimple") && !xml.IsEmpty())
    {
        size_t nCount = 0;
        std::vector<int /*GMS2 unsigned*/> common = xml.GetIntArray(L"commonBoxId", std::vector<int /*GMS2 unsigned*/>());
        if (!common.empty())
            nCount += common.size();
        std::vector<int /*GMS2 unsigned*/> uncommon = xml.GetIntArray(L"unCommonBoxId", std::vector<int /*GMS2 unsigned*/>());
        if (!uncommon.empty())
            nCount += uncommon.size();
        ids.reserve(nCount);
        ids.insert(ids.end(), common.begin(), common.end());
        ids.insert(ids.end(), uncommon.begin(), uncommon.end());
        return !ids.empty();
    }
    else if (name == L"OpenGachaBox")
    {
        int nBoxId = parameter.FUN_1408d1fd0(0, 0);
        GachaBoxDataPtr spBox = ItemGachaBoxTable::GetInstance()->GetBox(nBoxId);
        if (spBox == 0)
            return false;
        ids.reserve(1);
        ids.push_back(spBox->m_nIndividualDropBoxID);
        return !ids.empty();
    }
    return false;
}

// ---- ItemTool, ItemOptionData, ItemMaid, ItemPCBang, ItemMusicScore, ItemShop --------------------------------------------
// @gms 0x140353df0 ??0ItemTool@@QEAA@XZ
ItemTool::ItemTool()
    : itemPreset(""), itemPresetPath("")
{
}

// @gms 0x140353e40 ?Load@ItemTool@@QEAAHPEAVTiXmlElement@@@Z
int ItemTool::Load(TiXmlElement* pElem)
{
    TiXmlElement* p = FirstChild(pElem, "tool");
    if (p != 0)
    {
        itemPreset = p->Attribute("itemPreset");
        itemPresetPath = p->Attribute("itemPresetPath");
    }
    return 1;
}

// @gms 0x140353ed0 ??0ItemOptionData@@QEAA@XZ
ItemOptionData::ItemOptionData()
    : optionLevelFactor(1.0f), unknown4(0), optionRandom(0), unknown2c(0), optionID(0), constantID(0), staticID(0), randomID(0),
      titleID(0), unknown44(0), unknown48(0), unknown4c(0), unknown50(0), unknown54(0)
{
    memset(&makeType, 0, 0x20);
}

// @gms 0x140353f10 ?Load@ItemOptionData@@QEAAHPEAVTiXmlElement@@@Z
int ItemOptionData::Load(TiXmlElement* pElem)
{
    TiXmlElement* p = FirstChild(pElem, "option");
    if (p != 0)
    {
        unsigned aMakeType[10];                                          // three are used, the frame has room for ten
        XmlGetAttr(p, "title", titleID);
        XmlGetAttr(p, "static", staticID);
        XmlGetAttr(p, "random", randomID);
        XmlGetAttr(p, "constant", constantID);
        XmlGetAttr(p, "staticMakeType", aMakeType[1]);
        XmlGetAttr(p, "randomMakeType", aMakeType[2]);
        XmlGetAttr(p, "constantMakeType", aMakeType[0]);
        XmlGetAttr(p, "optionRandom", optionRandom);
        XmlGetAttr(p, "optionLevelFactor", optionLevelFactor);
        if (GetFeatureManager()->IsFeatureEnabled(0x88) || GetFeatureManager()->IsFeatureEnabled(0xc0)
            || GetFeatureManager()->IsFeatureEnabled(0x106))
        {
            if (p->Attribute("globalOptionLevelFactor") != 0)
                XmlGetAttr(p, "globalOptionLevelFactor", optionLevelFactor);
        }
        XmlGetAttr(p, "optionID", optionID);
        makeType[1] = aMakeType[1];
        makeType[2] = aMakeType[2];
        makeType[0] = aMakeType[0];
    }
    return 1;
}

// @gms 0x1403540c0 ?FUN_1403540c0@ItemOptionData@@QEAAIH@Z
unsigned ItemOptionData::FUN_1403540c0(int nKind)
{
    if (g_nRegion == 1)
        return (&constantID)[nKind];
    if (g_nRegion == 2 || makeType[nKind] == 2)
        return optionID;
    return (&constantID)[nKind];
}

// @gms 0x140354110 ?GetMakeType@ItemOptionData@@QEAAHH@Z
int ItemOptionData::GetMakeType(int nKind)
{
    return makeType[nKind];
}

// @gms 0x140354130 ?GetOptionRandom@ItemOptionData@@QEAAHXZ
int ItemOptionData::GetOptionRandom()
{
    return optionRandom;
}

// @gms 0x140354160 ??0ItemMaid@@QEAA@XZ
ItemMaid::ItemMaid()
    : maidID(0)
{
}

// @gms 0x140354170 ?Load@ItemMaid@@QEAAHPEAVTiXmlElement@@@Z
int ItemMaid::Load(TiXmlElement* pElem)
{
    TiXmlElement* p = FirstChild(pElem, "maid");
    if (p != 0)
        XmlGetAttr(p, "maidID", maidID);
    return 1;
}

// @gms 0x1403541d0 ??0ItemPCBang@@QEAA@XZ
ItemPCBang::ItemPCBang()
    : PCBang(0)
{
}

// @gms 0x1403541e0 ?Load@ItemPCBang@@QEAAHPEAVTiXmlElement@@@Z
int ItemPCBang::Load(TiXmlElement* pElem)
{
    TiXmlElement* p = FirstChild(pElem, "PCBang");
    if (p != 0)
        XmlGetAttr(p, "PCBang", PCBang);
    return 1;
}

// @gms 0x140354240 ??0ItemMusicScore@@QEAA@XZ
ItemMusicScore::ItemMusicScore()
    : playCount(0), masteryValue(0), masteryValueMax(0), isCustomNote(false), recommendCategoryId(0), noteLengthMax(0)
{
}

// @gms 0x140354280 ?LoadXml@ItemMusicScore@@QEAAHPEAVTiXmlElement@@@Z
int ItemMusicScore::LoadXml(TiXmlElement* pElem)
{
    TiXmlElement* p = FirstChild(pElem, "MusicScore");
    if (p != 0)
    {
        XmlGetAttr(p, "playCount", playCount);
        XmlGetAttr(p, "masteryValue", masteryValue);
        XmlGetAttr(p, "masteryValueMax", masteryValueMax);
        XmlGetAttr(p, "isCustomNote", isCustomNote);
        XmlGetAttr(p, "noteLengthMax", noteLengthMax);
        XmlGetAttr(p, "fileName", fileName);
        XmlGetAttr(p, "playTime", playTime);
        XmlGetAttr(p, "recommendCategoryId", recommendCategoryId);
    }
    return 1;
}

// @gms 0x140354370 ?IsCustomNote@ItemMusicScore@@QEAA_NXZ
bool ItemMusicScore::IsCustomNote()
{
    return isCustomNote;
}

// @gms 0x140354380 ?GetNoteLengthMax@ItemMusicScore@@QEAAHXZ
int ItemMusicScore::GetNoteLengthMax()
{
    return noteLengthMax;
}

// @gms 0x140354390 ?GetPlayTime@ItemMusicScore@@QEAAHXZ
int ItemMusicScore::GetPlayTime()
{
    return playTime;
}

// @gms 0x1403543a0 ?GetPlayCount@ItemMusicScore@@QEAAHXZ
int ItemMusicScore::GetPlayCount()
{
    return playCount;
}

// @gms 0x1403543b0 ?GetRecommendCategoryName@ItemMusicScore@@QEAA?AV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@XZ
CStringW ItemMusicScore::GetRecommendCategoryName()
{
    MS2Ptr<CInstrumentCategoryData> spInfo = TSingleton<CInstrumentDataTable>::GetInstance()->GetCategory(recommendCategoryId);
    if (spInfo == 0)
        return L"";
    return spInfo->GetName();
}

// @gms 0x140354450 ?GetMasteryValue@ItemMusicScore@@QEAAHXZ
int ItemMusicScore::GetMasteryValue()
{
    return masteryValue;
}

// @gms 0x140354460 ?GetMasteryValueMax@ItemMusicScore@@QEAAHXZ
int ItemMusicScore::GetMasteryValueMax()
{
    return masteryValueMax;
}

// @gms 0x140354470 ??0ItemShop@@QEAA@XZ
ItemShop::ItemShop()
    : systemShopID(0)
{
}

// @gms 0x140354480 ?Load@ItemShop@@QEAAHPEAVTiXmlElement@@@Z
int ItemShop::Load(TiXmlElement* pElem)
{
    TiXmlElement* p = FirstChild(pElem, "Shop");
    if (p != 0)
        XmlGetAttr(p, "systemShopID", systemShopID);
    return 1;
}

// @gms 0x1403544e0 ?GetFunctionTagName@@YA?AV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@H@Z
CStringW GetFunctionTagName(int nTag)
{
    if (nTag == 0)
        return L"";
    switch (nTag)
    {
    case 1:
        return L"piece";
    default:
        return L"";
    }
}

// @gms 0x140354530 ?GetFunctionTagByName@@YAHAEBV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@@Z
int GetFunctionTagByName(const CStringW& strName)
{
    if (!strName.IsEmpty() && strName.CompareNoCase(L"piece") == 0)
        return 1;
    return 0;
}
#endif  // !MS2_GMS2
