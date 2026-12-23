// skillxml_gms2.h - the XML helpers the GMS2 units of the skill data call, see skilldata_gms2.h.
#pragma once
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/commonfiles/tinyxml.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/xmlattr.h"

class Unk_XmlNode
{
public:
    class Unk_XmlNode* FirstChild(char const*);
    class Unk_XmlNode* NextSibling(char const*);
};
int XmlGetAttr(class TiXmlElement*, char const*, bool&);
int XmlGetAttr(class TiXmlElement*, char const*, unsigned short&);
int XmlGetAttr(class TiXmlElement*, char const*, int&);
int XmlGetAttr(class TiXmlElement*, char const*, unsigned int&);
int XmlGetAttr(class TiXmlElement*, char const*, unsigned long&);
int XmlGetAttr(class TiXmlElement*, char const*, __int64&);
int XmlGetAttr(class TiXmlElement*, char const*, float&);
int XmlGetAttr(class TiXmlElement*, char const*, double&);
int XmlGetAttr(class TiXmlElement*, char const*, CStringA&);
int XmlGetAttr(class TiXmlElement*, char const*, CStringW&);
int XmlGetBool(class TiXmlElement*, char const*, int&);
int XmlQuery(class TiXmlElement*, char const*, bool&);
int XmlQuery(class TiXmlElement*, char const*, CStringW&);

inline TiXmlElement* SkillXmlChild(TiXmlElement* pElem, const char* pszName)
{
    return (TiXmlElement*)((class Unk_XmlNode*)pElem)->FirstChild(pszName);
}
inline TiXmlElement* SkillXmlNext(TiXmlElement* pElem, const char* pszName)
{
    return (TiXmlElement*)((class Unk_XmlNode*)pElem)->NextSibling(pszName);
}
