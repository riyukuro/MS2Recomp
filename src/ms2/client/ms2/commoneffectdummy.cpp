// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). CommonEffectDummy: Table/defaultEffectDummy.xml.
// MS2-UNIT: ?\commoneffectdummy.cpp
// MS2-RANGE: 0x140a40060-0x140a40940 .text$mn
// MS2-PIN: ??_7CommonEffectDummy@@6B?$TSingleton@VCommonEffectDummy@@@@@ 0x142dc66e0
// MS2-PIN: ??_7CommonEffectDummy@@6B?$CValidData@VCommonEffectDummy@@@@@ 0x142dc66f0
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\commoneffectdummy.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "commoneffectdummy.h"
#include "ms2/placeholder/tixmldocument.h"

#ifdef MS2_GMS2
#include "ms2/placeholder/tixmlelement.h"
#endif  // MS2_GMS2
#include "ms2/ms2recover.h"
#include "ms2/commonfiles/filesystem.h"

// Unrecovered helpers (same ones continentregiontable.cpp uses).
class Unk_XmlNode { public: Unk_XmlNode* FirstChild(const char*); };
CString GetXmlPath(const CString& strDir, const CString& strFile);   // returns its hidden pointer in rax
class Unk_140166420 : public CFileSystem { };
CString ToCString(const char* psz, int n);
class CLogString* GetLogString();   // C3: was FUN_140166440
template <class T> void Unk_FileLog(class CLogString*, int, int, const wchar_t*, const T&);   // 0x1403a1280 for T = const char*

#ifndef MS2_HOOK_DLL   // the hook DLL binds the exe's flag (symbols.tsv); a local copy stays false -> "is not initialized" box
bool CommonEffectDummy::s_bInit;
#endif

// @0x140a40060
CommonEffectDummy::CommonEffectDummy()
{

#ifdef MS2_GMS2
    m_pRoot = 0;
#endif  // MS2_GMS2
}

#ifndef MS2_GMS2
// @0x140a400d0
bool CommonEffectDummy::Load()
{
    CString strPath = GetXmlPath("Table", "defaultEffectDummy.xml");
    bool ok = LoadFile(strPath);
    SetInit(true);
    return ok;
}

// @0x140a40180
CEffectDummy* CommonEffectDummy::Find(const CString& name)
{
    CheckInit();
    return m_pGroup->FindDummyByName(name);
}

// @0x140a40200
size_t CommonEffectDummy::Clear()
{
    return m_pGroup->GetDummyCount();
}

// @0x140a40230
bool CommonEffectDummy::Get(unsigned int idx, void* pOut)
{
    CheckInit();
    return m_pGroup->GetDummyAt(idx, pOut);
}

// @0x140a40280
bool CommonEffectDummy::LoadFile(const char* path)
{
    TiXmlDocument doc;
    if (((class Unk_140166420*)GetFileSystem())->LoadXmlFile(&doc, path, 0, true, false) == 0)
        return false;
    Unk_XmlNode* pRoot = reinterpret_cast<Unk_XmlNode*>(&doc)->FirstChild("ms2");
    if (pRoot == 0)
    {
        Unk_FileLog<const char*>(GetLogString(), 1, 0x13, L"xml \xd615\xc2dd\xc774 \xc798\xbabb \xb418\xc5c8\xc2b5\xb2c8\xb2e4[<ms2> {0}]", path);
        return false;
    }
    m_pGroup = new EffectDummyGroup;
    m_pGroup->ParseDummies(reinterpret_cast<TiXmlNode*>(pRoot));
    return true;
}
#endif  // !MS2_GMS2

#ifdef MS2_GMS2
// @gms 0x14020aee0 ?Load@CommonEffectDummy@@QEAAHXZ
int CommonEffectDummy::Load()
{
    CString strPath = GetXmlPath("Table", "defaultEffectDummy.xml");
    int bLoaded = LoadFile(strPath);
    SetInit(true);
    return bLoaded;
}

// @gms 0x14020b100 ?LoadFile@CommonEffectDummy@@QEAAHPEBD@Z
int CommonEffectDummy::LoadFile(const char* path)
{
    if (((class Unk_140166420*)GetFileSystem())->LoadXmlFile(&m_doc, path, 0, true, false) == 0)
        return 0;
    m_pRoot = (class TiXmlElement*)reinterpret_cast<Unk_XmlNode*>(&m_doc)->FirstChild("ms2");
    if (m_pRoot == 0)
    {
        Unk_FileLog<const char*>(GetLogString(), 1, 0x13, L"xml \xd615\xc2dd\xc774 \xc798\xbabb \xb418\xc5c8\xc2b5\xb2c8\xb2e4[<ms2> {0}]", path);
        return 0;
    }
    m_dummies.clear();
    CEffectDummy kDummy;
    for (TiXmlElement* pElem = (class TiXmlElement*)((class Unk_XmlNode*)(m_pRoot))->FirstChild("dummy"); pElem != 0; pElem = pElem->NextSiblingElement())
    {
        kDummy.Parse(pElem);
        m_dummies.push_back(kDummy);
    }
    return 1;
}

// @gms 0x14020b2a0 ?Find@CommonEffectDummy@@QEAAHPEBDAEAVCEffectDummy@@@Z
int CommonEffectDummy::Find(const char* pszName, CEffectDummy& kOut)
{
    for (std::vector<CEffectDummy>::iterator it = m_dummies.begin(); it != m_dummies.end(); ++it)
    {
        if (it->m_strName == pszName)
        {
            kOut = *it;
            return 1;
        }
    }
    return 0;
}

// @gms 0x14020b340 ?Get@CommonEffectDummy@@QEAAHIPEAX@Z
int CommonEffectDummy::Get(unsigned int idx, void* pOut)
{
    if (idx < m_dummies.size())
    {
        *static_cast<CEffectDummy*>(pOut) = m_dummies[idx];
        return 1;
    }
    return 0;
}
#endif  // MS2_GMS2

#ifndef MS2_GMS2
// @0x140a406c0
void CommonEffectDummy::CheckInit()
{
    if (!s_bInit)
    {
        CString msg;
        msg.Format("%s is not initialized", (const char*)ToCString(typeid(CommonEffectDummy).name(), 0));
        MessageBoxA(0, msg, "Error", 0);
    }
}
#endif  // !MS2_GMS2

// @0x140a40770
void CommonEffectDummy::SetInit(bool b)
{
    s_bInit = b;
}
