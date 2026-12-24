// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). CharacterDecalData, the <decal> block of an item model
// slot (see placeholder/characterdecaldata.h), plus the template glue of its std::vector<MS2Ptr<ItemCustom>>.
// MS2-UNIT: ?\characterdecaldata.cpp
// MS2-RANGE: 0x1401e4000-0x1401e5760 .text$mn
// MS2-PIN: ??1CharacterDecalData@@UEAA@XZ 0x1401e4e40
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\commonfiles\\characterdecaldata.cpp"
#include <afx.h>
#include <afxwin.h>
#include <vector>
#include "ms2/placeholder/characterdecaldata.h"
#include "ms2/placeholder/xmlattr.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"

#ifdef MS2_GMS2
#include "ms2/placeholder/clockcriticalsection.h"
#include "ms2/commonfiles/filesystem.h"
#include "ms2/placeholder/tixmldocument.h"
#include "ms2/placeholder/tixmlelement.h"
#endif  // MS2_GMS2
class Unk_XmlNode   // C3: member view for the former element stand-ins
{
public:
    class Unk_XmlNode* FirstChild(char const*);
    class Unk_XmlNode* NextSibling(char const*);
};

#ifndef MS2_GMS2
// @0x1401e4000
CharacterDecalData::CharacterDecalData()
    : unknown20(0.0f), unknown24(0.0f), unknown28(0.0f), unknown2c(1.0f)
{
}

// @0x1401e4090
void CharacterDecalData::Read(TiXmlElement* pElem)
{
    TiXmlElement* pDecal = ((class TiXmlElement*)((class Unk_XmlNode*)(pElem))->FirstChild("decal"));
    if (pDecal != 0)
    {
        XmlGetAttr((class TiXmlElement*)(pDecal), "texture", unknown18);
        for (TiXmlElement* pCustom = ((class TiXmlElement*)((class Unk_XmlNode*)(pDecal))->FirstChild("custom")); pCustom != 0;
             pCustom = ((class TiXmlElement*)((class Unk_XmlNode*)(pCustom))->NextSibling("custom")))
        {
            MS2Ptr<ItemCustom> spCustom(new ItemCustom);
            spCustom->ReadXml(pCustom);
            customs.push_back(spCustom);
        }
    }
}
#else   // MS2_GMS2
CString GetItemXmlPath(unsigned nItemId);                                           // 0x14041a590
TiXmlElement* FindEnvironmentElement(TiXmlDocument& doc, const CString& strPath);   // 0x140248210
void ParseVector3(const CString& str, efd::Point3& out);                            // 0x140ea5f90
extern int DAT_1439ed00c;                       // 0x142037f50 the row caches are on
typedef ATL::CAtlMap<unsigned, MS2Ptr<CharacterDecalData> > CharacterDecalMap;
static CLockCriticalSection s_lockDecal;        // 0x142037940
static CharacterDecalMap s_mapDecal;            // 0x142037970

static inline void SetFlag(bool& bFlag, const char* psz) { bFlag = _stricmp(psz, "true") == 0; }

// @gms 0x1401f5540 ??0CharacterDecalData@@QEAA@XZ
CharacterDecalData::CharacterDecalData()
    : unknown20(0.0f), unknown24(0.0f), unknown28(0.0f), unknown2c(1.0f), translation(true), rotation(true), scale(true)
{
}

static int ReadDecal(TiXmlElement* pItem, unsigned nItemId, MS2Ptr<CharacterDecalData> spData);

// @gms 0x1401f5680 ?GetItemDecalData@@YA?AV?$MS2Ptr@VCharacterDecalData@@@@I@Z
MS2Ptr<CharacterDecalData> GetItemDecalData(unsigned nItemId)
{
    {
        MS2Ptr<CharacterDecalData> spFound;
        if (Unk_LockGuard guard = s_lockDecal) {} else
        {
            if (DAT_1439ed00c != 0 && s_mapDecal.Lookup(nItemId, spFound))
                return spFound;
        }
    }
    MS2Ptr<CharacterDecalData> spData;
    spData = new CharacterDecalData;
    CString strPath = GetItemXmlPath(nItemId);
    TiXmlDocument doc;
    if (GetFileSystem()->LoadXmlFile(&doc, strPath, 0, false) == 0)
        return MS2Ptr<CharacterDecalData>(new CharacterDecalData);
    TiXmlElement* pItem = FindEnvironmentElement(doc, strPath);
    if (pItem == 0)
        return MS2Ptr<CharacterDecalData>(new CharacterDecalData);
    if (ReadDecal(pItem, nItemId, spData) == 0)
        return MS2Ptr<CharacterDecalData>(new CharacterDecalData);
    if (Unk_LockGuard guard = s_lockDecal) {} else
        s_mapDecal.SetAt(nItemId, spData);
    return spData;
}

// The <decal> block of the face decal slot.
// @gms 0x1401f5960 ?ReadDecal@@YAHPEAVTiXmlElement@@IV?$MS2Ptr@VCharacterDecalData@@@@@Z
static int ReadDecal(TiXmlElement* pItem, unsigned nItemId, MS2Ptr<CharacterDecalData> spData)
{
    TiXmlElement* pSlots = pItem->FirstChildElement("slots");
    if (pSlots == 0)
        return 0;
    for (TiXmlElement* pSlot = pSlots->FirstChildElement("slot"); pSlot != 0; pSlot = pSlot->NextSiblingElement("slot"))
    {
        CString strName(pSlot->Attribute("name"));
        if (strName != "FD")
            continue;
        TiXmlElement* pDecal = pSlot->FirstChildElement("decal");
        if (pDecal == 0)
            continue;
        spData->unknown18 = pDecal->Attribute("texture");
        spData->controlTexture = pDecal->Attribute("controlTexture");
        TiXmlElement* pCustomize = pDecal->FirstChildElement("customize");
        if (pCustomize != 0)
        {
            if (const char* psz = pCustomize->Attribute("translation"))
                SetFlag(spData->translation, psz);
            if (const char* psz = pCustomize->Attribute("rotation"))
                SetFlag(spData->rotation, psz);
            if (const char* psz = pCustomize->Attribute("scale"))
                SetFlag(spData->scale, psz);
        }
        for (TiXmlElement* pCustom = pDecal->FirstChildElement("custom"); pCustom != 0; pCustom = pCustom->NextSiblingElement("custom"))
        {
            CString strPosition(pCustom->Attribute("position"));
            CString strRotation(pCustom->Attribute("rotation"));
            CString strIcon(pCustom->Attribute("icon"));
            if ((const char*)strPosition != 0 && (const char*)strRotation != 0)
            {
                efd::Point3 ptPosition;
                efd::Point3 ptRotation;
                ParseVector3(strPosition, ptPosition);
                ParseVector3(strRotation, ptRotation);
                ModelDecalCustom custom;
                *(ModelFloat3*)&custom.position = *(ModelFloat3*)&ptPosition;
                *(ModelFloat3*)&custom.rotation = *(ModelFloat3*)&ptRotation;
                custom.icon = strIcon;
                spData->customs.Add(custom);
            }
        }
        break;
    }
    return 1;
}
#endif  // !MS2_GMS2

// @0x1401e41c0
#ifndef MS2_GMS2
std::vector<MS2Ptr<ItemCustom> >* CharacterDecalData::GetCustoms()
#else   // MS2_GMS2
ATL::CAtlArray<ModelDecalCustom>* CharacterDecalData::GetCustoms()
#endif  // !MS2_GMS2
{
    return &customs;
}
