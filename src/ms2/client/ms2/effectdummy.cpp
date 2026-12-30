// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). See effectdummy.h.
// MS2-UNIT: ?\effectdummy.cpp
// MS2-RANGE: 0x140a50d40-0x140a52ef0 .text$mn
// MS2-PIN: ?__empty_global_delete@@YAXPEAX_K@Z 0x140a50f00 ; unique
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\effectdummy.cpp"

#ifdef MS2_GMS2
// This unit calls _stricmp through the import table: the common header's plain declaration gets another name here.
#include <afx.h>
#include <afxwin.h>
#include <string.h>
#define _stricmp Unk_PlainStricmp
#endif  // MS2_GMS2
#include "ms2/placeholder/ms2stdafx.h"

#ifdef MS2_GMS2
#undef _stricmp
#endif  // MS2_GMS2
#include "effectdummy.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
class Unk_XmlNode   // C3: member view for the former element stand-ins
{
public:
    class Unk_XmlNode* FirstChild(char const*);
};

// ---- out-of-unit callees ----

// TinyXML element of the game (TiXmlElement/TiXmlNode); only the two navigation calls used here.
#include "ms2/placeholder/tixmlelement.h"   // C3 #12: was a local TiXml view




int XmlGetAttr(class TiXmlElement*, char const*, CStringA&);   // C3: was FUN_1408733e0
int XmlGetAttr(class TiXmlElement*, char const*, bool&);   // C3: was FUN_1408730a0
int XmlGetAttr(class TiXmlElement*, char const*, class NiPoint3&);   // C3: was FUN_1408746f0
int XmlGetAttr(class TiXmlElement*, char const*, float&);   // C3: was FUN_140873360


#ifdef MS2_GMS2
void ParseVector3(const CString& str, efd::Point3& out);

// @gms 0x14028d460 ??0CEffectDummy@@QEAA@XZ
CEffectDummy::CEffectDummy()
    : m_fScale(1.0f), m_vTranslate(0.0f, 0.0f, 0.0f), m_vRotation(0.0f, 0.0f, 0.0f), m_bApplyWorldTransform(0),
      m_bApplyLocalScale(1)
{
}

// @gms 0x14028d4b0 ??1CEffectDummy@@QEAA@XZ
CEffectDummy::~CEffectDummy()
{
}

// @gms 0x14028d560 ??0CEffectDummy@@QEAA@AEBV0@@Z
CEffectDummy::CEffectDummy(const CEffectDummy& o)
{
    o.CopyTo(this);
}

// @gms 0x14028d5c0 ??4CEffectDummy@@QEAAAEAV0@AEBV0@@Z
CEffectDummy& CEffectDummy::operator=(const CEffectDummy& o)
{
    o.CopyTo(this);
    return *this;
}

// @gms 0x14028d5f0 ??8CEffectDummy@@QEBA_NAEBV0@@Z
bool CEffectDummy::operator==(const CEffectDummy& o) const
{
    return (m_strName == o.m_strName) & (m_strParentNode == o.m_strParentNode) &
           (m_fScale == o.m_fScale) & (m_vTranslate == o.m_vTranslate) & (m_vRotation == o.m_vRotation) &
           (m_bApplyWorldTransform == o.m_bApplyWorldTransform) & (m_bApplyLocalScale == o.m_bApplyLocalScale);
}

// @gms 0x14028d720 ??9CEffectDummy@@QEBA_NAEBV0@@Z
bool CEffectDummy::operator!=(const CEffectDummy& o) const
{
    return !(*this == o);
}

// @gms 0x14028d860 ?Clone@CEffectDummy@@QEBAPEAV1@XZ
CEffectDummy* CEffectDummy::Clone() const
{
    CEffectDummy* p = new CEffectDummy;
    CopyTo(p);
    return p;
}

// @gms 0x14028d8f0 ?Parse@CEffectDummy@@QEAAXPEAVTiXmlElement@@@Z
void CEffectDummy::Parse(TiXmlElement* pNode)
{
    if (pNode == 0)
        return;
    m_strName = pNode->Attribute("name");
    TiXmlElement* pAttach = ((class TiXmlElement*)((class Unk_XmlNode*)(pNode))->FirstChild("attachInfo"));
    if (pAttach)
    {
        const char* pszParent = pAttach->Attribute("parentNode");
        if (pszParent)
            m_strParentNode = pszParent;
        const char* pszWorld = pAttach->Attribute("applyWorldTransform");
        if (pszWorld)
            m_bApplyWorldTransform = _stricmp(pszWorld, "true") == 0;
        const char* pszScale = pAttach->Attribute("applyLocalScale");
        if (pszScale)
            m_bApplyLocalScale = _stricmp(pszScale, "true") == 0;
    }
    TiXmlElement* pXf = ((class TiXmlElement*)((class Unk_XmlNode*)(pNode))->FirstChild("transform"));
    if (pXf)
    {
        const char* pszTranslate = pXf->Attribute("translate");
        if (pszTranslate)
        {
            CStringA strTranslate(pszTranslate);
            ParseVector3(strTranslate, m_vTranslate);
        }
        const char* pszRotation = pXf->Attribute("rotation");
        if (pszRotation)
        {
            CStringA strRotation(pszRotation);
            ParseVector3(strRotation, m_vRotation);
        }
        XmlGetAttr((class TiXmlElement*)(pXf), "scale", m_fScale);
    }
}

// @gms 0x14028dac0 ?CopyTo@CEffectDummy@@QEBAXPEAV1@@Z
void CEffectDummy::CopyTo(CEffectDummy* pDest) const
{
    if (pDest == 0)
        return;
    pDest->m_strName = m_strName;
    pDest->m_strParentNode = m_strParentNode;
    pDest->m_fScale = m_fScale;
    pDest->m_vTranslate = m_vTranslate;
    pDest->m_vRotation = m_vRotation;
    pDest->m_bApplyWorldTransform = m_bApplyWorldTransform;
    pDest->m_bApplyLocalScale = m_bApplyLocalScale;
}
#endif  // MS2_GMS2
#ifndef MS2_GMS2
// @0x140a50d40
CEffectDummy::CEffectDummy()
    : m_fScale(1.0f), m_vRotation(0.0f, 0.0f, 0.0f), m_bApplyWorldTransform(false), m_bApplyLocalScale(true),
      m_vTranslate(0.0f, 0.0f, 0.0f)
{
}

// @0x140a50e00
CEffectDummy::CEffectDummy(const CEffectDummy& o)
{
    Assign(o);
}

// @0x140a50ea0
CEffectDummy::~CEffectDummy()
{
}

// @0x140a50f20
CEffectDummy& CEffectDummy::operator=(const CEffectDummy& o)
{
    Assign(o);
    return *this;
}

// @0x140a50f50
bool CEffectDummy::operator==(const CEffectDummy& o) const
{
    return (m_strName == o.m_strName) & (m_strParentNode == o.m_strParentNode) &
           (m_fScale == o.m_fScale) & (m_vTranslate == o.m_vTranslate) & (m_vRotation == o.m_vRotation) &
           (m_bApplyWorldTransform == o.m_bApplyWorldTransform) & (m_bApplyLocalScale == o.m_bApplyLocalScale);
}

// @0x140a510b0
bool CEffectDummy::operator!=(const CEffectDummy& o) const
{
    return !(*this == o);
}

// @0x140a51100
MS2SvrPtr<CEffectDummy> CEffectDummy::Clone() const
{
    MS2SvrPtr<CEffectDummy> p(new CEffectDummy(*this));
    return p;
}
MS2_REPLACE_METHOD(0x140A51100, CEffectDummy, Clone, 157, 0xF7AFFC88);

// @0x140a511b0
void CEffectDummy::Parse(TiXmlElement* pNode)
{
    if (pNode == 0)
        return;
    XmlGetAttr((class TiXmlElement*)(pNode), "name", m_strName);
    TiXmlElement* pAttach = ((class TiXmlElement*)((class Unk_XmlNode*)(pNode))->FirstChild("attachInfo"));
    if (pAttach)
    {
        XmlGetAttr((class TiXmlElement*)(pAttach), "parentNode", m_strParentNode);
        XmlGetAttr((class TiXmlElement*)(pAttach), "applyWorldTransform", m_bApplyWorldTransform);
        XmlGetAttr((class TiXmlElement*)(pAttach), "applyLocalScale", m_bApplyLocalScale);
    }
    TiXmlElement* pXf = ((class TiXmlElement*)((class Unk_XmlNode*)(pNode))->FirstChild("transform"));
    if (pXf)
    {
        XmlGetAttr((class TiXmlElement*)(pXf), "translate", m_vTranslate);
        XmlGetAttr((class TiXmlElement*)(pXf), "rotation", m_vRotation);
        XmlGetAttr((class TiXmlElement*)(pXf), "scale", m_fScale);
    }
}
MS2_REPLACE_METHOD(0x140A511B0, CEffectDummy, Parse, 295, 0x2481F264);

// @0x140a512e0
void CEffectDummy::SetName(const CString& s)
{
    m_strName = s;
}
MS2_REPLACE_METHOD(0x140A512E0, CEffectDummy, SetName, 42, 0xD25DFA6B);

// @0x140a51310
void CEffectDummy::SetParentNode(const CString& s)
{
    m_strParentNode = s;
}
MS2_REPLACE_METHOD(0x140A51310, CEffectDummy, SetParentNode, 42, 0x02F7F5E3);

// @0x140a51340
void CEffectDummy::SetTranslate(const NiPoint3& v)
{
    m_vTranslate = v;
}
MS2_REPLACE_METHOD(0x140A51340, CEffectDummy, SetTranslate, 41, 0x8F8B7CFA);

// @0x140a51370
const CString& CEffectDummy::GetName() const
{
    return m_strName;
}
MS2_REPLACE_METHOD(0x140A51370, CEffectDummy, GetName, 15, 0x3758D2A9);

// @0x140a51390
const CString& CEffectDummy::GetParentNode() const
{
    return m_strParentNode;
}
MS2_REPLACE_METHOD(0x140A51390, CEffectDummy, GetParentNode, 15, 0x676E38F1);

// @0x140a513b0
const NiPoint3& CEffectDummy::GetTranslate() const
{
    return m_vTranslate;
}
MS2_REPLACE_METHOD(0x140A513B0, CEffectDummy, GetTranslate, 15, 0x177FAFB9);

// @0x140a513d0
void CEffectDummy::Assign(const CEffectDummy& o)
{
    m_strName = o.m_strName;
    m_strParentNode = o.m_strParentNode;
    m_fScale = o.m_fScale;
    m_vTranslate = o.m_vTranslate;
    m_vRotation = o.m_vRotation;
    m_bApplyWorldTransform = o.m_bApplyWorldTransform;
    m_bApplyLocalScale = o.m_bApplyLocalScale;
}
MS2_REPLACE_METHOD(0x140A513D0, CEffectDummy, Assign, 179, 0x963C269D);

// @0x140a51490
EffectDummyGroup::EffectDummyGroup()
{
}

// @0x140a514e0
void EffectDummyGroup::ParseDummies(TiXmlNode* pNode)
{
    for (TiXmlElement* pDummy = ((class TiXmlElement*)((class Unk_XmlNode*)(reinterpret_cast<TiXmlElement*>(pNode)))->FirstChild("dummy")); pDummy != 0; pDummy = pDummy->NextSiblingElement())
    {
        DummyPtr p(new CEffectDummy);
        p->Parse(pDummy);
        m_dummies.push_back(p);
    }
}
MS2_REPLACE_METHOD(0x140A514E0, EffectDummyGroup, ParseDummies, 215, 0xF53907CC);

// @0x140a515c0
size_t EffectDummyGroup::GetDummyCount()
{
    return m_dummies.size();
}
MS2_REPLACE_METHOD(0x140A515C0, EffectDummyGroup, GetDummyCount, 31, 0xF84B7AE2);

// @0x140a515f0
MS2SvrPtr<CEffectDummy> EffectDummyGroup::FindDummyByName(const CString& name)
{
    for (std::vector<DummyPtr>::iterator it = m_dummies.begin(); it != m_dummies.end(); ++it)
    {
        if ((*it)->GetName() == name)
            return *it;
    }
    return DummyPtr(0);
}
MS2_REPLACE_METHOD(0x140A515F0, EffectDummyGroup, FindDummyByName, 228, 0xDF39596A);

// @0x140a516e0
bool EffectDummyGroup::GetDummyAt(unsigned int idx, void* pOut)
{
    if (idx < m_dummies.size())
    {
        *static_cast<CEffectDummy*>(pOut) = *m_dummies[idx];
        return true;
    }
    return false;
}
MS2_REPLACE_METHOD(0x140A516E0, EffectDummyGroup, GetDummyAt, 103, 0xB77AC540);

#endif  // !MS2_GMS2
