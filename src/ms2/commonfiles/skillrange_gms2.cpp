// skillrange_gms2.cpp - the range of an attack, a sensor or a detection of a skill level in GMS2, see skillattackdata_gms2.h. The `@gms`
// tags are the addresses in the GMS2 client. In the client it stands in front of the attack data, in the same unit; the file name is
// invented.
// MS2-UNIT: ?\skillrange_gms2.cpp
#ifdef MS2_GMS2
#define MS2_THIS_FILE ""
#define MS2_GMS2_SKIP_Range__ctor 1
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/commonfiles/tinyxml.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/commonfiles/skillattackdata.h"

int XmlGetAttr(class TiXmlElement*, char const*, int&);
int XmlGetAttr(class TiXmlElement*, char const*, unsigned int&);
int XmlGetAttr(class TiXmlElement*, char const*, unsigned long&);
int XmlGetAttr(class TiXmlElement*, char const*, float&);
int XmlGetBool(class TiXmlElement*, char const*, int&);
efd::Point3 FUN_14028f060(CString str);                                    // "x, y, z" -> point

// @gms 0x14045ac10 ??0Range@skill@@QEAA@XZ
skill::Range::Range()
{
    m_fDistance = 0;
    m_rangeAdd = efd::Point3(0, 0, 0);
    m_fHeight = 0;
    m_fWidth = 0;
    m_fEndWidth = 0;
    m_nApplyTarget = 0;
    m_nIncludeCaster = 0;
    m_nType = 0;
    m_nCastTarget = 0;
    m_nSensorStartDelay = 0;
    m_rangeOffset = efd::Point3(0, 0, 0);
    m_fRotateZDegree = 0;
    m_nSensorSplashStartDelay = 0;
    m_nSensorForceInvokeByInterval = 0;
    m_nTargetHasBuffID = 0;
    m_nTargetHasBuffOverlapCount = 0;
    m_nTargetHasNotBuffID = 0;
    m_nTargetHasBuffOwner = 0;
    m_nTargetSelectType = 0;
    m_nTargetSelectParty = 0;
    m_nTargetSelectGuild = 0;
    m_nTargetStatCompare = 0;
    m_nTargetStatCompareFunction = 0;
    m_nIgnoreNpcRankMask = 0;
}

// @gms 0x14045ac70 ?Load@Range@skill@@QEAAHPEAVTiXmlElement@@@Z
int skill::Range::Load(TiXmlElement* pElem)
{
    XmlGetAttr(pElem, "includeCaster", m_nIncludeCaster);
    m_str = Unk_ReadString((class Unk_XmlNode*)(pElem), "rangeType", CString(""));
    XmlGetAttr(pElem, "distance", m_fDistance);
    m_rangeAdd = FUN_14028f060(Unk_ReadString((class Unk_XmlNode*)(pElem), "rangeAdd", CString("")));
    m_rangeOffset = FUN_14028f060(Unk_ReadString((class Unk_XmlNode*)(pElem), "rangeOffset", CString("")));
    XmlGetAttr(pElem, "rangeZRotateDegree", m_fRotateZDegree);
    XmlGetAttr(pElem, "height", m_fHeight);
    XmlGetAttr(pElem, "width", m_fWidth);
    XmlGetAttr(pElem, "endWidth", m_fEndWidth);
    XmlGetAttr(pElem, "applyTarget", m_nApplyTarget);
    XmlGetAttr(pElem, "castTarget", m_nCastTarget);
    XmlGetAttr(pElem, "sensorStartDelay", reinterpret_cast<unsigned long&>(m_nSensorStartDelay));
    XmlGetAttr(pElem, "sensorSplashStartDelay", reinterpret_cast<unsigned long&>(m_nSensorSplashStartDelay));
    XmlGetAttr(pElem, "sensorForceInvokeByInterval", m_nSensorForceInvokeByInterval);
    XmlGetAttr(pElem, "targetHasBuffID", m_nTargetHasBuffID);
    XmlGetAttr(pElem, "targetHasBuffOverlapCount", m_nTargetHasBuffOverlapCount);
    XmlGetAttr(pElem, "targetHasNotBuffID", m_nTargetHasNotBuffID);
    XmlGetAttr(pElem, "targetHasBuffOwner", m_nTargetHasBuffOwner);
    XmlGetAttr(pElem, "targetSelectType", m_nTargetSelectType);
    XmlGetBool(pElem, "targetSelectParty", m_nTargetSelectParty);
    XmlGetBool(pElem, "targetSelectGuild", m_nTargetSelectGuild);
    XmlGetAttr(pElem, "targetStatCompare", m_nTargetStatCompare);
    XmlGetAttr(pElem, "targetStatCompareFunction", m_nTargetStatCompareFunction);
    if (m_str.Compare("box") == 0)
        m_nType = 1;
    else if (m_str.Compare("cylinder") == 0)
        m_nType = 2;
    else if (m_str.Compare("frustum") == 0)
        m_nType = 3;
    else if (m_str.Compare("hole_cylinder") == 0)
        m_nType = 4;
    CString str = Unk_ReadString((class Unk_XmlNode*)(pElem), "applyTargetIgnoreNpcRanks", CString(""));
    ATL::CAtlArray<unsigned> arr;
    XmlSplit(str, arr, ",");
    for (unsigned i = 0; i < arr.GetCount(); i++)
        m_nIgnoreNpcRankMask |= 1 << arr[i];
    return 1;
}
#endif
