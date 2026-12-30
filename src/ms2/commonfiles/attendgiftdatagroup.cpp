// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). AttendGiftDataGroup / AttendGiftData / AttendGiftDataTable:
// the attendance gift table (Table/AttendGiftData.xml).
// MS2-UNIT: ?\attendgiftdatagroup.cpp
// MS2-RANGE: 0x1401adea0-0x1401b3c70 .text$mn
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??$?0AEAIAEAV?$Unk_AttendPtr@VAttendGiftData@@@@$0A@@?$pair@IV?$Unk_AttendPtr@VAttendGiftData@@@@@std@@QEAA@AEAIAEAV?$Unk_AttendPtr@VAttendGiftData@@@@@Z 0x1401ae810 ; unique
// MS2-PIN: ??$?0IV?$Unk_AttendPtr@VAttendGiftData@@@@$0A@@?$pair@$$CBIV?$Unk_AttendPtr@VAttendGiftData@@@@@std@@QEAA@$$QEAU?$pair@IV?$Unk_AttendPtr@VAttendGiftData@@@@@1@@Z 0x1401ae860 ; unique
// MS2-PIN: ??$construct@V?$Unk_AttendPtr@UItemGift@@@@V1@@?$_Default_allocator_traits@V?$allocator@V?$Unk_AttendPtr@UItemGift@@@@@std@@@std@@SAXAEAV?$allocator@V?$Unk_AttendPtr@UItemGift@@@@@1@QEAV?$Unk_AttendPtr@UItemGift@@@@$$QEAV3@@Z 0x1401b0470 ; unique
// MS2-PIN: ??$construct@V?$Unk_AttendPtr@VAttendGiftDataGroup@@@@V1@@?$_Default_allocator_traits@V?$allocator@V?$Unk_AttendPtr@VAttendGiftDataGroup@@@@@std@@@std@@SAXAEAV?$allocator@V?$Unk_AttendPtr@VAttendGiftDataGroup@@@@@1@QEAV?$Unk_AttendPtr@VAttendGiftDataGroup@@@@$$QEAV3@@Z 0x1401b0560 ; unique
// MS2-PIN: ??$make_pair@AEAIAEAV?$Unk_AttendPtr@VAttendGiftData@@@@@std@@YA?AU?$pair@IV?$Unk_AttendPtr@VAttendGiftData@@@@@0@AEAIAEAV?$Unk_AttendPtr@VAttendGiftData@@@@@Z 0x1401b0880 ; unique
// MS2-PIN: ??1?$pair@$$CBIV?$Unk_AttendPtr@VAttendGiftData@@@@@std@@QEAA@XZ 0x1401b1080 ; unique
// MS2-PIN: ??1?$pair@IV?$Unk_AttendPtr@VAttendGiftData@@@@@std@@QEAA@XZ 0x1401b10a0 ; prop
// MS2-PIN: ??_G?$TSingleton@VAttendGiftDataTable@@@@UEAAPEAXI@Z 0x1401b1580 ; unique
// MS2-PINS-END tplpin
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\commonfiles\\attendgiftdatagroup.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include <utility>
#include "attendgiftdatagroup.h"
#include "ms2/placeholder/tixmldocument.h"
#include "ms2/placeholder/xmlattr.h"
#include "ms2/ms2format.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/commonfiles/filesystem.h"

#ifdef MS2_GMS2
#include "ms2/commonfiles/citemoptiontable.h"
#endif  // MS2_GMS2
class Unk_XmlNode   // C3: member view for the former element stand-ins
{
public:
    class Unk_XmlNode* FirstChild(char const*);
    class Unk_XmlNode* NextSibling(char const*);
};
int XmlGetAttr(class TiXmlElement*, char const*, unsigned int&);   // C3: was FUN_140873220

// ---- unrecovered helpers (the tinyxml wrappers the other table units share) ----

class CLogString* GetLogString();
template <class T> void Unk_AdditionalLog(class CLogString*, int, int, const wchar_t*, const T&);
CString GetXmlPath(const CString& strDir, const CString& strFile);        // Table/<file>
void FUN_14028faa0(struct Unk_XmlElement*, char const*, char const*, std::vector<struct Unk_XmlElement*>&);   // C3: retyped to the commonutil def

// @0x1401adea0
AttendGiftDataGroup::AttendGiftDataGroup()
{
}

// @0x1401adef0
bool AttendGiftDataGroup::Load(TiXmlElement* pNode, const CString& strContext)
{
    for (TiXmlElement* pElem = ((class TiXmlElement*)((class Unk_XmlNode*)(pNode))->FirstChild("v")); pElem != 0; pElem = ((class TiXmlElement*)((class Unk_XmlNode*)(pElem))->NextSibling("v")))
    {
        Unk_AttendPtr<ItemGift> spGift(new ItemGift());
        spGift->vfunc_2(pElem);

#ifdef MS2_GMS2
        // the option check of the data files; it always passes in the client
        TSingleton<CItemOptionTable>::GetInstance()->FUN_1405f5e90(spGift->vfunc_o18_0(), spGift->vfunc_o18_1(), "AttendGiftData.xml", strContext);
#endif  // MS2_GMS2
        m_gifts.push_back(spGift);
    }
    return true;
}

// @0x1401adff0
AttendGiftData::AttendGiftData()
    : m_nGiftId(0)
{
}

// @0x1401ae040
bool /*GMS2 __declspec(noinline) bool*/ AttendGiftData::Load(TiXmlElement* pNode)
{
    XmlGetAttr((class TiXmlElement*)(pNode), "giftID", m_nGiftId);
    CString strContext;
    strContext.Format("giftID=%u", m_nGiftId);
    for (TiXmlElement* pElem = ((class TiXmlElement*)((class Unk_XmlNode*)(pNode))->FirstChild("group")); pElem != 0; pElem = ((class TiXmlElement*)((class Unk_XmlNode*)(pElem))->NextSibling("group")))
    {
        AttendGiftDataGroupPtr spGroup(new AttendGiftDataGroup());
        if (!spGroup->Load(pElem, strContext))
            return false;
        m_groups.push_back(spGroup);
    }
    return true;
}

// @0x1401ae1c0
unsigned AttendGiftData::GetId()
{
    return m_nGiftId;
}

// @0x1401ae1e0
unsigned AttendGiftData::GetGroupCount()
{
    return (unsigned)m_groups.size();
}

// @0x1401ae210
AttendGiftDataGroupPtr AttendGiftData::GetGroup(unsigned nIndex) const
{
    if (nIndex >= (unsigned)m_groups.size())
        return AttendGiftDataGroupPtr(0);
    return m_groups[nIndex];
}

// @0x1401ae2a0
AttendGiftDataTable::AttendGiftDataTable()
{
}

// @0x1401ae2f0
bool AttendGiftDataTable::Load()
{
    CString strPath = GetXmlPath("Table", "AttendGiftData.xml");
    TiXmlDocument doc;
    if (GetFileSystem()->LoadXmlFile(&doc, strPath, 0, true, false) == 0)
        return false;
    TiXmlElement* pRoot = ((class TiXmlElement*)reinterpret_cast<Unk_XmlNode*>(&doc)->FirstChild("ms2"));
    if (pRoot == 0)
        return false;
    std::vector<TiXmlElement*> nodes;
    FUN_14028faa0((struct Unk_XmlElement*)(pRoot), "AttendGiftData", "giftID", reinterpret_cast<std::vector<struct Unk_XmlElement*>&>(nodes));
    for (size_t i = 0; i < nodes.size(); i++)
    {
        AttendGiftDataPtr spData(new AttendGiftData());
        if (!spData->Load(nodes[i]))
        {
            unsigned nId = spData->GetId();
            Unk_AdditionalLog<unsigned>(GetLogString(), 1, 0x13, L"AttendGiftDataTable::ReadData FromXel SeasonID={0}", nId);
            continue;
        }
#ifndef MS2_GMS2
        unsigned nKey = spData->GetId();
        m_data.insert(std::make_pair(nKey, spData));
#else   // MS2_GMS2
        m_data.insert(std::make_pair(spData->GetId(), spData));
#endif  // !MS2_GMS2
    }
    return true;
}

// @0x1401ae630
AttendGiftDataPtr AttendGiftDataTable::Find(unsigned nGiftId)
{
    std::map<unsigned, AttendGiftDataPtr>::iterator it = m_data.find(nGiftId);
    if (it != m_data.end())
        return it->second;
    return AttendGiftDataPtr(0);
}

MS2_EMIT_CRT_MEMMOVE_S();

// The full-exe object references the loader under this C++ helper name.
// Keep the existing named implementation as the single behavior source.
// MS2-FUNCTIONAL ?FUN_1401ae2f0@@YAXPEAVAttendGiftDataTable@@@Z: forwards to the recovered loader.
#ifndef MS2_GMS2
void FUN_1401ae2f0(AttendGiftDataTable* table)
{
    table->Load();
}
#else   // MS2_GMS2
// The global client calls the loader itself.
#endif  // !MS2_GMS2

// MS2-PIN: ?FUN_1401ae2f0@@YAXPEAVAttendGiftDataTable@@@Z 0x1401ae2f0
