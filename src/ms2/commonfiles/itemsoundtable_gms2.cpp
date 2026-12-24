// itemsoundtable_gms2.cpp - the item sounds of the GMS2 client (Table/itemSound.xml).
// The `@gms` tags are the addresses in the GMS2 client. The file name is invented.
// MS2-UNIT: ?\itemsoundtable_gms2.cpp
#ifdef MS2_GMS2
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/commonfiles/itemsoundtable_gms2.h"
#include "ms2/placeholder/xmlattr.h"
#include "ms2/placeholder/tixmldocument.h"
#include "ms2/commonfiles/filesystem.h"
#include "ms2/ms2format.h"
#include "ms2/ms2recover.h"
class Unk_XmlNode
{
public:
    class Unk_XmlNode* FirstChild(char const*);
    class Unk_XmlNode* NextSibling(char const*);
};
CString GetXmlPath(const CString& strDir, const CString& strFile);
class CLogString* GetLogString();
template <class T> void Unk_AchieveLog(class CLogString*, int, int, const wchar_t*, const T&);

static bool s_bItemSoundLoaded;     // 0x14211f6d0, set once the table has been read

// @gms 0x140aca720 ??0CItemSoundTable@@QEAA@XZ
CItemSoundTable::CItemSoundTable()
{
}

// @gms 0x140aca790 ??1CItemSoundTable@@UEAA@XZ
CItemSoundTable::~CItemSoundTable()
{
}

// @gms 0x140aca800 ?LoadXml@CItemSoundTable@@QEAAXXZ
void CItemSoundTable::LoadXml()
{
    TiXmlDocument doc;
    CString strPath = GetXmlPath("Table", "itemSound.xml");
    if (GetFileSystem()->LoadXmlFile(&doc, strPath, 0, false) == 0)
    {
        Unk_AchieveLog<CString>(GetLogString(), 1, 0x13, L"\ud30c\uc77c\uc744 \uc77d\uc744 \uc218 \uc5c6\uc2b5\ub2c8\ub2e4[{0}]", strPath);
        return;
    }
    Unk_XmlNode* pRoot = ((Unk_XmlNode*)&doc)->FirstChild("ms2");
    if (pRoot == 0)
    {
        Unk_AchieveLog<CString>(GetLogString(), 1, 0x13, L"xml \ud615\uc2dd\uc774 \uc798\ubabb \ub418\uc5c8\uc2b5\ub2c8\ub2e4[<ms2> {0}]", strPath);
        return;
    }
    m_sounds.clear();
    for (Unk_XmlNode* pNode = pRoot->FirstChild("itemSound"); pNode != 0; pNode = pNode->NextSibling("itemSound"))
    {
        ItemSoundEntry entry;
        XmlGetAttr((TiXmlElement*)pNode, "type", entry.m_nType);
        entry.m_strDrop = ((TiXmlElement*)pNode)->Attribute("dropSoundID");
        entry.m_strPickup = ((TiXmlElement*)pNode)->Attribute("getSoundID");
        entry.m_strDestroy = ((TiXmlElement*)pNode)->Attribute("destroySoundID");
        if (entry.m_nType >= 0)
            m_sounds.insert(std::make_pair(entry.m_nType, entry));
    }
    s_bItemSoundLoaded = true;
}

// @gms 0x140acab30 ?Load@CItemSoundTable@@QEAAXXZ
void CItemSoundTable::Load()
{
    LoadXml();
}

// @gms 0x140acab40 ?GetDropSound@CItemSoundTable@@QEAA?AV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@H@Z
CString CItemSoundTable::GetDropSound(int nType)
{
    if (nType >= 0)
        return m_sounds[nType].m_strDrop;
    return "";
}

// @gms 0x140acaba0 ?GetPickupSound@CItemSoundTable@@QEAA?AV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@H@Z
CString CItemSoundTable::GetPickupSound(int nType)
{
    if (nType >= 0)
        return m_sounds[nType].m_strPickup;
    return "";
}

// @gms 0x140acac00 ?GetDestroySound@CItemSoundTable@@QEAA?AV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@H@Z
CString CItemSoundTable::GetDestroySound(int nType)
{
    if (nType >= 0)
        return m_sounds[nType].m_strDestroy;
    return "";
}
#endif  // MS2_GMS2
