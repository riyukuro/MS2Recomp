// Not in the original exe: the start check of the game files, linked into the standalone build only (the build option
// MS2_PLAIN_FILE_CHECK, see BUILDING.md). CGameApp::InitInstance calls it once the archives are open and before the
// first table is read.
//
// Files of another version end in a message box that says nothing: an empty one (the crash dialog, which has no text
// that early) or "class CSmartPushTable is not initialized" and then the crash dialog. The sign is the table the client
// itself crashes on, table/specialabilitystringtable.xml: LoadSpecialAbilityStringTable stores row <id> in a vector of
// 0xcf rows without a bounds check.
//   - Korean 2525 (22_04): ids 1-206.
//   - later Korean files: id 207, a write past the end.
//   - global files: no such table, and a column for North America in table/feature_setting.xml.
// Anything else starts as it would without the check.
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/commonfiles/filesystem.h"
#include "ms2/placeholder/tixmldocument.h"
#include "ms2/placeholder/xmlattr.h"

CFileSystem* GetFileSystem();
CString GetXmlPath(const CString& strDir, const CString& strFile);
int XmlGetAttr(class TiXmlElement*, char const*, int&);         // 0 when the attribute is there
int XmlGetAttr(class TiXmlElement*, char const*, CStringA&);

static const int kAbilityRows = 0xcf;

// <ms2> of a file in table/, or 0
static TiXmlElement* LoadTable(TiXmlDocument& doc, const char* pszFile)
{
    if (GetFileSystem()->LoadXmlFile(&doc, GetXmlPath("Table", pszFile), 0, false, false) == 0)
        return 0;
    return reinterpret_cast<TiXmlElement*>(&doc)->FirstChildElement("ms2");
}

// The update a Korean set was made for ("23_04"): the feature of that form at the level that is live. Empty if unknown.
static CStringA GetUpdateName(int nLevel)
{
    TiXmlDocument doc;
    TiXmlElement* pRoot = LoadTable(doc, "feature.xml");
    for (TiXmlElement* p = pRoot ? pRoot->FirstChildElement("feature") : 0; p; p = p->NextSiblingElement("feature"))
    {
        CStringA strName;
        int nKr = -1;
        XmlGetAttr(p, "name", strName);
        XmlGetAttr(p, "KR", nKr);
        if (nKr == nLevel && strName.GetLength() == 5 && strName[0] == '2' && strName[2] == '_')
            return strName;
    }
    return "";
}

// false: the files are of a version this exe cannot run, and the user has been told
bool CheckGameFiles()
{
    TiXmlDocument docAbility, docSetting;
    TiXmlElement* pAbility = LoadTable(docAbility, "specialAbilityStringTable.xml");
    int nLastId = 0;
    for (TiXmlElement* p = pAbility ? pAbility->FirstChildElement("key") : 0; p; p = p->NextSiblingElement("key"))
    {
        int nId = 0;
        XmlGetAttr(p, "id", nId);
        nLastId = max(nLastId, nId);
    }
    if (pAbility && nLastId < kAbilityRows)
        return true;

    TiXmlElement* pSetting = LoadTable(docSetting, "feature_setting.xml");
    int nKr = -1, nNa = -1;
    for (TiXmlElement* p = pSetting ? pSetting->FirstChildElement("setting") : 0; p; p = p->NextSiblingElement("setting"))
    {
        CStringA strType;
        XmlGetAttr(p, "type", strType);
        if (strType == "Live")
        {
            XmlGetAttr(p, "KR", nKr);
            XmlGetAttr(p, "NA", nNa);
        }
    }
    bool bGlobal = nNa >= 0;
    if (!pAbility && !bGlobal)
        return true;

    CStringW strUpdate(bGlobal ? "" : GetUpdateName(nKr));
    if (!strUpdate.IsEmpty())
        strUpdate = L" (" + strUpdate + L")";
    CStringW strText;
    strText.Format(L"이 MapleStory2.exe에는 한국 서버 2525 버전 (22_04)의 게임 파일이 필요합니다.\n"
                   L"Data 폴더에서 찾은 파일: %s%s\n"
                   L"글로벌 서버(GMS2)의 파일은 사용할 수 없습니다.\n\n"
                   L"This MapleStory2.exe needs the game files of the Korean version 2525 (22_04).\n"
                   L"Found in the Data folder: %s%s\n"
                   L"The files of the global version (GMS2) do not work.",
                   bGlobal ? L"글로벌 서버 버전 (GMS2)" : L"다른 한국 서버 버전", (const wchar_t*)strUpdate,
                   bGlobal ? L"the global version (GMS2)" : L"another Korean version", (const wchar_t*)strUpdate);
    MessageBoxW(0, strText, L"MapleStory2", MB_OK | MB_ICONERROR);
    return false;
}
