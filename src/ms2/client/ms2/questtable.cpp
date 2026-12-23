// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). CQuestTable: Table/questToFieldTable.xml (quest id -> the field
// ids the quest takes place in).
// MS2-UNIT: ?\questtable.cpp
// MS2-RANGE: 0x1416e3800-0x1416e4010 .text$mn
// MS2-PIN: ??_7CQuestTable@@6B?$TSingleton@VCQuestTable@@@@@ 0x142f57968
// MS2-PIN: ??_7CQuestTable@@6B?$CValidData@VCQuestTable@@@@@ 0x142f57978
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\questtable.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/placeholder/cquesttable.h"
#include "ms2/placeholder/xmlattr.h"
#include "ms2/placeholder/tixmldocument.h"
#include "ms2/commonfiles/logstring.h"
#include "ms2/ms2recover.h"
#include <typeinfo>
#include "hook/ms2hook.h"
#include "ms2/commonfiles/filesystem.h"
CString Unk_ReadString(class Unk_XmlNode*, char const*, CString);   // C3: was FUN_14015f710
class Unk_XmlNode   // C3: member view for the former element stand-ins
{
public:
    class Unk_XmlNode* FirstChild(char const*);
    class Unk_XmlNode* NextSibling(char const*);
};
int XmlGetAttr(class TiXmlElement*, char const*, unsigned int&);   // C3: was FUN_140873220

// Unrecovered helpers (the xml loader helpers the other table units use).
class Unk_140166420 : public CFileSystem { };
CLogString* GetLogString();
template <class T> void Unk_AchieveLog(class CLogString*, int, int, const wchar_t*, const T&);   // C3: was FUN_14015eb90
CString GetXmlPath(const CString& strDir, const CString& strFile);   // Table/<file>
CString ToCString(const char* psz, int n);

#ifndef MS2_HOOK_DLL   // the hook DLL binds the exe's flag (symbols.tsv); a local copy stays false -> "is not initialized" box
bool CQuestTable::s_bInit;
#endif

// @0x1416e3800
CQuestTable::CQuestTable() : m_mapFields(17, 0.75f, 0.25f, 2.25f, 10)
{
    LoadQuestToField();
}

// @0x1416e38b0
CQuestTable::~CQuestTable()
{
}

// @0x1416e3910
void CQuestTable::LoadQuestToField()
{
    CString strPath = GetXmlPath("Table", "questToFieldTable.xml");
    TiXmlDocument doc;
    if (((class Unk_140166420*)GetFileSystem())->LoadXmlFile(&doc, strPath, 0, true, false) == 0)
        return;
    TiXmlElement* pRoot = ((class TiXmlElement*)reinterpret_cast<Unk_XmlNode*>(&doc)->FirstChild("ms2"));
    if (pRoot == 0)
    {
        Unk_AchieveLog<CString>(GetLogString(), 1, 0x13, L"xml 형식이 잘못 되었습니다[<ms2> {0}]", strPath);
        return;
    }
    for (TiXmlElement* pQuest = ((class TiXmlElement*)((class Unk_XmlNode*)(pRoot))->FirstChild("quest")); pQuest != 0; pQuest = ((class TiXmlElement*)((class Unk_XmlNode*)(pQuest))->NextSibling("quest")))
    {
        unsigned int nId;
        XmlGetAttr((class TiXmlElement*)(pQuest), "id", nId);
        CString strFields = Unk_ReadString((class Unk_XmlNode*)(pQuest), "fields", CString(""));
        ATL::CAtlArray<unsigned int> arrFields;
        XmlSplit(strFields, arrFields, ",");
        FieldListPtr fields((Unk_CubeNewTag(0)));
        for (size_t i = 0; i < arrFields.GetCount(); i++)
            fields->AddTail(arrFields[i]);
        m_mapFields.SetAt(nId, fields);
    }
    SetInit(true);
}

// @0x1416e3c10
void CQuestTable::GetFields(DWORD nQuestId, ATL::CAtlList<unsigned int>* pOut)
{
    CheckInit();
    FieldListPtr fields(0);
    if (m_mapFields.Lookup(nQuestId, fields))
    {
        for (POSITION pos = fields->GetHeadPosition(); pos != 0; fields->GetNext(pos))
            pOut->AddTail(fields->GetAt(pos));
    }
}

#ifndef MS2_GMS2
// @0x1416e3e30
void CQuestTable::CheckInit()
{
    if (!s_bInit)
    {
        CString msg;
        msg.Format("%s is not initialized", (const char*)ToCString(typeid(CQuestTable).name(), 0));
        MessageBoxA(0, msg, "Error", 0);
    }
}
#endif  // !MS2_GMS2

// @0x1416e3ee0
void CQuestTable::SetInit(bool b)
{
    s_bInit = b;
}

MS2_EMIT_CRT_MEMMOVE_S();
