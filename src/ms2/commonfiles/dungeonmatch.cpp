// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). The dungeon match roles (Support/Tank: parse, from the job,
// as a string) and the item <dummy> attach node.
// MS2-UNIT: commonfiles\dungeonmatch.cpp
// MS2-RANGE: 0x1403142a0-0x140314830 .text$mn
// MS2-RANGE: 0x1400b5b10-0x1400b5c30 .text$di
// MS2-RANGE: 0x142c9a5e0-0x142c9a650 .text$yd
// The queue row's .text$mn range 0x1402e6c50-0x14031b800 is four TUs: the item drop tables (0x1402e6c50-0x1403142a0),
// this file, the DungeonMissionData classes (0x140314830-0x140318c80) and DungeonMissionDataTable (0x140318c80-
// 0x14031b800); each has its own source.
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\commonfiles\\dungeonmatch.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "dungeonmatch.h"
#include "ms2/placeholder/xmlattr.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
int XmlGetAttr(class TiXmlElement*, char const*, bool&);   // C3: was FUN_1408730a0
int XmlGetAttr(class TiXmlElement*, char const*, int&);   // C3: was FUN_1408731e0
int XmlGetAttr(class TiXmlElement*, char const*, float&);   // C3: was FUN_140873360
int XmlGetAttr(class TiXmlElement*, char const*, CStringA&);   // C3: was FUN_1408733e0

int XmlGetAttr(class TiXmlElement*, const char*, efd::Point3&);   // C3: was FUN_140874670 (0x140874670, xmlattr's Point3 reader)

// ---- statics of a shared header (sort names, skill, stun) ----
static CString s_sortNames[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static CString s_strSkill = "skill";
static CString s_strStun = "stun";

// @0x1403142a0
ItemDummyInfo::ItemDummyInfo()
#ifndef MS2_GMS2
    : gender(2), rotation(0.0f, 0.0f, 0.0f), translation(0.0f, 0.0f, 0.0f), step(0.0003f), worldmode(false),
      worldlerp(false)
#endif  // !MS2_GMS2
{
}

// @0x140314350
#ifndef MS2_GMS2
void ItemDummyInfo::Load(TiXmlElement* pElem)
{
    XmlGetAttr((class TiXmlElement*)(pElem), "gender", reinterpret_cast<int&>(gender));
    XmlGetAttr((class TiXmlElement*)(pElem), "sequence", sequence);
    XmlGetAttr((class TiXmlElement*)(pElem), "targetnode", targetnode);
    XmlGetAttr((class TiXmlElement*)(pElem), "worldmode", reinterpret_cast<bool&>(worldmode));
    XmlGetAttr((class TiXmlElement*)(pElem), "worldlerp", reinterpret_cast<bool&>(worldlerp));
    XmlGetAttr((class TiXmlElement*)(pElem), "step", reinterpret_cast<float&>(step));
    XmlGetAttr((class TiXmlElement*)(pElem), "rotation", reinterpret_cast<efd::Point3&>(rotation));
    XmlGetAttr((class TiXmlElement*)(pElem), "translation", reinterpret_cast<efd::Point3&>(translation));
}
#else   // MS2_GMS2
int XmlGetAttr(class TiXmlElement*, char const*, double&);

static inline bool IsTrue(const char* psz)
{
    return psz != NULL && strcmp(psz, "true") == 0;
}

// The numbers of a comma separated text.
static __forceinline void ReadFloatList(const CStringA& strText, ATL::CAtlArray<float>& aOut, const char* pszDelim)
{
    int nPos = 0;
    CStringA strToken = strText.Tokenize(pszDelim, nPos);
    while (!strToken.IsEmpty())
    {
        aOut.Add((float)atof(strToken));
        strToken = strText.Tokenize(pszDelim, nPos);
    }
}

// @gms 0x14027d100 ?Load@ItemDummyInfo@@QEAA_NPEAVTiXmlElement@@@Z
bool ItemDummyInfo::Load(TiXmlElement* pElem)
{
    gender = 2;
    XmlGetAttr(pElem, "gender", gender);
    if ((unsigned)gender > 2)
        gender = 2;
    sequence = pElem->Attribute("sequence");
    targetnode = pElem->Attribute("targetnode");
    worldmode = IsTrue(pElem->Attribute("worldmode"));
    worldlerp = IsTrue(pElem->Attribute("worldlerp"));
    double dStep = 0.0003f;
    XmlGetAttr(pElem, "step", dStep);
    step = (float)dStep;
    ATL::CAtlArray<float> aRotation;
    ATL::CAtlArray<float> aTranslation;
    CStringA strRotation(pElem->Attribute("rotation"));
    ReadFloatList(strRotation, aRotation, ",");
    if (aRotation.GetCount() < 3)
        aRotation.SetCount(3);
    CStringA strTranslation(pElem->Attribute("translation"));
    ReadFloatList(strTranslation, aTranslation, ",");
    if (aTranslation.GetCount() < 3)
        aTranslation.SetCount(3);
    rotation.x = aRotation[0];
    rotation.y = aRotation[1];
    rotation.z = aRotation[2];
    translation.x = aTranslation[0];
    translation.y = aTranslation[1];
    translation.z = aTranslation[2];
    return true;
}
#endif  // !MS2_GMS2
MS2_REPLACE_METHOD(0x140314350, ItemDummyInfo, Load, 247, 0xAF1AC415);

#ifdef MS2_GMS2
struct Unk_UtilFloat3;
CStringA FUN_141b6ee30(const Unk_UtilFloat3* pt);   // "x, y, z"
void XmlSetAttr(class TiXmlElement*, char const*, const char*);
void XmlSetAttr(class TiXmlElement*, char const*, int);
void XmlSetAttr(class TiXmlElement*, char const*, float);
void XmlSetAttr(class TiXmlElement*, char const*, const CStringA&);

// The node back as text; the loader above has no function of its own in the global client.
// @gms 0x14027d630 ?Save@ItemDummyInfo@@QEBA_NPEAVTiXmlElement@@@Z
bool ItemDummyInfo::Save(TiXmlElement* pElem) const
{
    XmlSetAttr(pElem, "gender", gender);
    {
        CStringA strText((const char*)sequence);
        XmlSetAttr(pElem, "sequence", strText);
    }
    {
        CStringA strText((const char*)targetnode);
        XmlSetAttr(pElem, "targetnode", strText);
    }
    XmlSetAttr(pElem, "worldmode", worldmode ? "true" : "false");
    XmlSetAttr(pElem, "worldlerp", worldlerp ? "true" : "false");
    XmlSetAttr(pElem, "step", step);
    XmlSetAttr(pElem, "rotation", FUN_141b6ee30(reinterpret_cast<const Unk_UtilFloat3*>(&rotation)));
    XmlSetAttr(pElem, "translation", FUN_141b6ee30(reinterpret_cast<const Unk_UtilFloat3*>(&translation)));
    return true;
}
#endif  // MS2_GMS2

// @0x140314450
void FUN_140314450(void* p1, void* p2, CString str)
{
}

// @0x140314480
void SetDungeonMatchRolesByJob(DungeonMatchRoles& roles, int nJob)
{
    switch (nJob)
    {
    case 10:
        roles.Set(DungeonMatchRole_Tank, true);
        break;
    case 40:
        roles.Set(DungeonMatchRole_Support, true);
        break;
    case 110:
        roles.Set(DungeonMatchRole_Support, true);
        break;
    }
}
MS2_REPLACE_OVERLOAD(0x140314480, void(DungeonMatchRoles&, int), SetDungeonMatchRolesByJob, 107, 0x809845EF);

// @0x140314500
CString GetDungeonMatchRolesString(const DungeonMatchRoles& roles)
{
    CString str;
    if (roles[DungeonMatchRole_Support])
        str += "S";
    if (roles[DungeonMatchRole_Tank])
        str += "T";
    return str;
}
MS2_REPLACE_OVERLOAD(0x140314500, CString(const DungeonMatchRoles&), GetDungeonMatchRolesString, 171, 0x58A07AF6);

// @0x1403145c0
DungeonMatchRole ParseDungeonMatchRole(const CString& str)
{
    if (str.IsEmpty())
        return DungeonMatchRole_None;
    if (str.CompareNoCase("Support") == 0)
        return DungeonMatchRole_Support;
    else if (str.CompareNoCase("Tank") == 0)
        return DungeonMatchRole_Tank;
    MS2_ASSERT_AT(15, 0);
    return DungeonMatchRole_None;
}
MS2_REPLACE_OVERLOAD(0x1403145C0, DungeonMatchRole(const CString&), ParseDungeonMatchRole, 130, 0xDA2139A6);
