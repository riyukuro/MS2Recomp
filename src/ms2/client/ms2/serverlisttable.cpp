// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). CServerListTable: login server list (Table/serverList.xml).
// MS2-UNIT: ?\serverlisttable.cpp
// MS2-RANGE: 0x1417516d0-0x141753550 .text$mn
// MS2-PIN: ??_7CServerListTable@@6B?$TSingleton@VCServerListTable@@@@@ 0x142f61068
// MS2-PIN: ??_7CServerListTable@@6B?$CValidData@VCServerListTable@@@@@ 0x142f61078
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\serverlisttable.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "serverlisttable.h"
#include "ms2/placeholder/tixmldocument.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include "ms2/commonfiles/filesystem.h"
class TiXmlElement;
#include "ms2/placeholder/tixmlelement.h"   // C3 #12: was a local TiXml view




class Unk_XmlNode   // C3: member view for the former element stand-ins
{
public:
    class Unk_XmlNode* FirstChild(char const*);
    class Unk_XmlNode* NextSibling(char const*);
};

// Unrecovered helpers.
// C3 #12: was a local TiXml view
// C3 #8: the cast-only Unk_140168650 view removed
CStringW FUN_1401bf530(TiXmlElement*, const char*, CStringW);
CString Unk_ReadString(class Unk_XmlNode*, char const*, CString);   // C3: was FUN_14015f710
CString FUN_14028d1f0(const char*);
CStringW GetStringCommonByKey(const CStringW& s);
int XmlGetAttr(class TiXmlElement*, char const*, int&);   // C3: was FUN_1408731e0
CString GetXmlPath(const CString& strDir, const CString& strFile);   // returns its hidden pointer in rax
class Unk_140166420 : public CFileSystem { };
CString ToCString(const char* psz, int n);

#ifndef MS2_HOOK_DLL   // the hook DLL binds the exe's flag (symbols.tsv); a local copy stays false -> "is not initialized" box
bool CServerListTable::s_bInit;
#endif

// @0x1417516d0
CServerListTable::CServerListTable() : m_map(17, 0.75f, 0.25f, 2.25f, 10)
{
    Load();
}

// @0x141751780
CServerListTable::~CServerListTable()
{
}

// @0x1417517e0
void CServerListTable::Load()
{
    TiXmlDocument doc;
    int bLoaded = ((class Unk_140166420*)GetFileSystem())->LoadXmlFile(&doc, GetXmlPath("Table", "serverList.xml"), 0, true, false);
    if (bLoaded != 0)
    {
        TiXmlElement* pRoot = ((class TiXmlElement*)((class Unk_XmlNode*)(reinterpret_cast<TiXmlElement*>(&doc)))->FirstChild("ms2"));
        if (pRoot != 0)
        {
            for (TiXmlElement* pNode = ((class TiXmlElement*)((class Unk_XmlNode*)(pRoot))->FirstChild("server")); pNode != 0;
                 pNode = ((class TiXmlElement*)((class Unk_XmlNode*)(pNode))->NextSibling("server")))
            {
                InfoPtr info(new ServerInfo);
                if (info)
                {
                    XmlGetAttr((class TiXmlElement*)(pNode), "id", info->m_nId);
                    CStringW strName = FUN_1401bf530(pNode, "name", L"");
                    info->m_strName = GetStringCommonByKey(strName);
                    info->m_strIcon = Unk_ReadString((class Unk_XmlNode*)(pNode), "icon", "");
                    info->m_strDisIcon = FUN_14028d1f0(((class TiXmlElement*)(class TiXmlElement*)(pNode))->Attribute("dis_icon"));
                    m_map.SetAt(info->m_nId, info);
                }
            }
        }
    }
    SetInit(true);
}

// @0x141751bc0
void CServerListTable::Clear()
{
    m_map.RemoveAll();
}
MS2_REPLACE_METHOD(0x141751BC0, CServerListTable, Clear, 31, 0xFA4A8CE5);

// @0x141751bf0
CServerListTable::InfoPtr CServerListTable::GetServer(DWORD nId)
{
    CheckInit();
    if (!m_map.IsEmpty())
    {
        InfoPtr p(0);
        m_map.Lookup(nId, p);
        return p;
    }
    return InfoPtr(0);
}

// @0x141751cb0
CServerListTable::InfoPtr CServerListTable::GetFirstServer()
{
    CheckInit();
    if (!m_map.IsEmpty())
    {
        POSITION pos = m_map.GetStartPosition();
        if (pos)
        {
            InfoPtr p(const_cast<const InfoPtr&>(m_map.GetValueAt(pos)));
            return p;
        }
    }
    return InfoPtr(0);
}

#ifndef MS2_GMS2
// @0x141752370
void CServerListTable::CheckInit()
{
    if (!s_bInit)
    {
        CString msg;
        msg.Format("%s is not initialized", (const char*)ToCString(typeid(CServerListTable).name(), 0));
        MessageBoxA(0, msg, "Error", 0);
    }
}
#endif  // !MS2_GMS2

#ifndef MS2_HOOK_DLL
// @0x141753350
void CServerListTable::SetInit(bool b)
{
    s_bInit = b;
}
#endif

// Not hooked: Load/GetServer/GetFirstServer/CheckInit/SetInit read or write s_bInit, which is a DLL-local copy here.
