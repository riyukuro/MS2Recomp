// GMS2 build: enum attributes given by name. The image has the reader inline in every user (no copy of its own).
#pragma once
#ifdef MS2_GMS2
enum Unk_DungeonGroupType : int;
int Parse_140218c20(const CStringA& value);                         // commonenum.cpp: the dungeon group type
template <> inline int XmlValueByName(TiXmlElement* pElem, const char* pszName, Unk_DungeonGroupType& eOut)
{
    CStringA str;
    int nRet = XmlGetAttr(pElem, pszName, str);
    if (nRet != 0)
        return nRet;
    eOut = (Unk_DungeonGroupType)Parse_140218c20(str);
    return nRet;
}
#endif  // MS2_GMS2
