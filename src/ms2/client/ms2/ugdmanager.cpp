// ugdmanager.cpp - the project files of the Design Lab, the map maker of the GMS2 client: the project folder (script\server,
// script\client, map), the tool window with its page, and the packets of a test run. The `@gms` tags give the addresses.
// The file name follows the class name.
// MS2-UNIT: ?\ugdmanager.cpp
#ifdef MS2_GMS2
#define MS2_THIS_FILE ""

#include "ms2/placeholder/ms2stdafx.h"

#include <float.h>
#include <shlobj.h>
#include <map>
#include <set>
#include <string>
#include <vector>
#include <NxPhysics.h>

#include "ms2/commonfiles/tinyxml.h"
#include "ugdmanager.h"
#include "ms2/ms2format.h"
#include "ms2/client/ms2/camera.h"
#include "ms2/client/ms2/cameramode.h"
#include "ms2/client/ms2/cubemapinformationservice_3.h"
#include "ms2/client/ms2/entityworldmanager.h"
#include "ms2/client/ms2/gameobject.h"
#include "ms2/client/ms2/physxhelper.h"
#include "ms2/client/ms2/uidialog.h"
#include "ms2/client/ms2/uiobject.h"
#include "ms2/client/ms2/uiservice.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/commonfiles/filesystem.h"
#include "ms2/commonfiles/packet.h"
#include "ms2/placeholder/cube.h"
#include "ms2/placeholder/cubeiteminfo.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/propertycache.h"
#include "ms2/placeholder/scriptcontext.h"
#include "ms2/placeholder/animsvc_gms2.h"

CString FUN_14016a600(const wchar_t* psz, int nCodePage);       // wide to multi-byte
CStringW FUN_14016a730(const char* psz, int nCodePage);         // multi-byte to wide
void FUN_140710590(COutPacket& packet);                         // send
Vector3 UtilFloat3ToVector3(const float* pfl);
CString Unk_FileConcat(const CString& left, const CString& right);     // left + right, called

int FUN_14029dd60(const char* pszText, const char* pszFormat, ...);     // sscanf
efd::Point3 FUN_14028f060(CString strText);                     // "x,y,z"
efd::Point3 FUN_1408a15b0(Unk_Int3 cell, efd::Point3& ptCenter);        // the world point of a cell
void FUN_140a38a50(Unk_CachedEntity* pEntity, unsigned nId, const efd::Point3& pt);     // sets a point property
void Unk_SplitImplA(CString& str, ATL::CAtlArray<CString>* pOut, const char* pszSep);
egmAnimation::AnimationService* FUN_141b6f910();
bool BuildAndSaveGround(std::vector<unsigned char>& buffer, NxScene* scene, std::set<NxActor*>& excludedActors);

extern const char* g_szCefMessageDlProjectNew;
extern const char* g_szCefMessageDlProjectOpen;
extern const char* g_szCefMessageDlProjectRefresh;
extern const char* g_szCefMessageDlProjectClose;
extern const char* g_szCefMessageDlProjectUpload;
extern const char* g_szCefMessageDlProjectPlay;
extern const char* g_szCefMessageDlProjectReset;
extern const char* g_szCefMessageDlDoAction;
extern const char* g_szCefMessageDlExecuteCommand;

extern int gms2_g_14203ff54;                                    // code page of the file names (1252)
extern char gms2_g_14305cd3c[];                                 // between the project folder and a file name
extern float gms2_g_142ceab84;                                  // near distance of the maker's camera

MS2_GMS2_FIND_UI(UIDialog*, FindDialog, UIDialog, int)

// The cube service puts a cube with a name and tags into the map (view: the global client has two more arguments here).
class Unk_UgdCubeMap
{
public:
    void PlaceCube(int nItemId, const Unk_Int3& pt, int nRotation, const std::string& strId, const std::set<std::string>& tags);
};

// Tells the folder window which folder to open first.
// @gms 0x1406160c0 ?BrowseCallback@@YAHPEAUHWND__@@I_J1@Z
int CALLBACK BrowseCallback(HWND hWnd, UINT uMsg, LPARAM lParam, LPARAM lpData)
{
    if (uMsg == BFFM_INITIALIZED)
        ::SendMessage(hWnd, BFFM_SETSELECTIONA, TRUE, lpData);
    return 0;
}

// @gms 0x1406113f0 ??0UGDManager@@QEAA@XZ
UGDManager::UGDManager() : m_dialog(NULL), m_strProject("")
{
    char szFolder[256];
    GetCurrentDirectoryA(256, szFolder);
    m_strProject = szFolder;
    m_strProject += "\\designlab";
}

// @gms 0x1406114f0 ??1UGDManager@@UEAA@XZ
UGDManager::~UGDManager()
{
}

// @gms 0x140611580 ?NewProject@UGDManager@@QEAAXXZ
void UGDManager::NewProject()
{
    CString strFolder;
    if (SelectFolder(true, strFolder))
    {
        CreateDirectoryA(strFolder + "\\script", NULL);
        CreateDirectoryA(strFolder + "\\script\\server", NULL);
        CreateDirectoryA(strFolder + "\\script\\client", NULL);
        CreateDirectoryA(strFolder + "\\map", NULL);
        CFile file(strFolder + "\\script\\server\\entry.lua", 0x3000);
        file.Close();
        SetProject(strFolder);
    }
}

// @gms 0x140611890 ?OpenProject@UGDManager@@QEAAXXZ
void UGDManager::OpenProject()
{
    CString strFolder;
    if (SelectFolder(false, strFolder))
        SetProject(strFolder);
}

// @gms 0x1406118f0 ?Show@UGDManager@@QEAAXXZ
void UGDManager::Show()
{
    if (m_dialog.GetSafeHwnd() == NULL)
        m_dialog.Create(0xbc2, NULL);
    m_dialog.ShowWindow(SW_SHOW);
    // The windows of the normal game that the maker does not use.
    int anDialogId[] = {20267, 20185, 20035, 20337, 20227};
    for (int i = 0; i < 5; ++i)
    {
        UIDialog* pDialog = FindDialog(anDialogId[i]);
        if (pDialog != 0)
            pDialog->vfunc_66();
    }
}

// @gms 0x140611a40 ?Hide@UGDManager@@QEAAXXZ
void UGDManager::Hide()
{
    m_dialog.ShowWindow(SW_HIDE);
}

static __forceinline Unk_CachedEntity* Cached(const egf::EntityPtr& spEntity)
{
    return static_cast<Unk_CachedEntity*>(static_cast<egf::Entity*>(spEntity));
}

// Reads a map file: <ms2> with <cubes>, <decorations> and <objects>. A cube without an item number is a plain model. The
// name and the tags of a cube go to the cube service; an object without a model is an invisible trigger box, one with a
// model a trigger actor that starts with its "initial" animation.
// Not exact: the image calls the compare of the property map once more, and the frame is smaller.
// @gms 0x140611a60 ?Load@UGDManager@@QEAAXAEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@Z
void UGDManager::Load(const CString& strFile)
{
    TiXmlDocument doc;
    if (GetFileSystem()->LoadXmlFile(&doc, strFile, 0, false, false) == 0)
    {
        m_dialog.AppendLog(Unk_SocketFormat("loading {0} failed.", strFile));
        return;
    }

    efd::SmartPointer<CubeMapInformationService> spCubeMap = egf::g_bapiContext.GetSystemServiceAs<CubeMapInformationService>();
    spCubeMap->FUN_1410ce560();                                 // takes the old map away

    TiXmlElement* pRoot = doc.FirstChildElement("ms2");
    TiXmlElement* pCubes = pRoot->FirstChildElement("cubes");
    if (pCubes)
    {
        for (TiXmlElement* pCube = pCubes->FirstChildElement("cube"); pCube; pCube = pCube->NextSiblingElement("cube"))
        {
            int nItemId = 0;
            int nRotation = 0;
            Unk_Int3 pt;
            pt.x = 0;
            pt.y = 0;
            pt.z = 0;
            pCube->QueryIntAttribute("item", &nItemId);
            pCube->QueryIntAttribute("x", &pt.x);
            pCube->QueryIntAttribute("y", &pt.y);
            pCube->QueryIntAttribute("z", &pt.z);
            pCube->QueryIntAttribute("rot", &nRotation);

            std::string strId = "";
            if (const char* pszId = pCube->Attribute("id"))
                strId = pszId;

            std::set<std::string> tags;                         // stays empty: the split tags are dropped
            if (const char* pszTags = pCube->Attribute("tags"))
            {
                ATL::CAtlArray<CString> split;
                {
                    CString strTags(pszTags);
                    Unk_SplitImplA(strTags, &split, ",");
                }
            }

            if (const char* pszPosition = pCube->Attribute("position"))
                FUN_14029dd60(pszPosition, "%d,%d,%d", &pt.x, &pt.y, &pt.z);

            efd::Point3 ptRotation = efd::Point3::ZERO;
            if (const char* pszRotation = pCube->Attribute("rotation"))
                ptRotation = FUN_14028f060(CString(pszRotation));

            if (nItemId == 0)
            {
                efd::utf8string strModel(pCube->Attribute("model"));
                efd::Point3 ptPosition;
                FUN_1408a15b0(pt, ptPosition);
                egf::EntityPtr spEntity = EntityWorldManager::GetInstance()->FUN_1411ce7c0(strModel, "", ptPosition, ptRotation, 1.0f, 0, 0);
                spCubeMap->FUN_1410c5570(spEntity);
            }
            else
            {
                reinterpret_cast<Unk_UgdCubeMap*>(spCubeMap.operator->())->PlaceCube(nItemId, pt, nRotation, strId, tags);
            }
        }
    }

    // Save writes this group as "dercorations", so it is only found in files that were not saved here.
    TiXmlElement* pDecorations = pRoot->FirstChildElement("decorations");
    if (pDecorations)
    {
        for (TiXmlElement* pDecoration = pDecorations->FirstChildElement("decoration"); pDecoration;
             pDecoration = pDecoration->NextSiblingElement("decoration"))
        {
            efd::Point3 ptPosition;
            efd::Point3 ptRotation;
            if (const char* pszPosition = pDecoration->Attribute("position"))
                ptPosition = FUN_14028f060(CString(pszPosition));
            if (const char* pszRotation = pDecoration->Attribute("rotation"))
                ptRotation = FUN_14028f060(CString(pszRotation));
            CString strUnused = "";
            if (const char* pszModel = pDecoration->Attribute("model"))
                EntityWorldManager::GetInstance()->FUN_1411ce7c0(pszModel, "", ptPosition, ptRotation, 1.0f, 0, 0);
        }
    }

    TiXmlElement* pObjects = pRoot->FirstChildElement("objects");
    if (pObjects)
    {
        for (TiXmlElement* pObject = pObjects->FirstChildElement("object"); pObject; pObject = pObject->NextSiblingElement("object"))
        {
            std::string strId = "";
            efd::Point3 ptPosition = efd::Point3::ZERO;
            efd::Point3 ptRotation = efd::Point3::ZERO;
            efd::Point3 ptDimension = efd::Point3::ZERO;
            if (const char* pszId = pObject->Attribute("id"))
                strId = pszId;
            if (const char* pszPosition = pObject->Attribute("position"))
                ptPosition = FUN_14028f060(CString(pszPosition));
            if (const char* pszRotation = pObject->Attribute("rotation"))
                ptRotation = FUN_14028f060(CString(pszRotation));
            if (const char* pszDimension = pObject->Attribute("dimension"))
                ptDimension = FUN_14028f060(CString(pszDimension));

            CString strModel = "";
            if (const char* pszModel = pObject->Attribute("model"))
                strModel = pszModel;

            if (strModel.IsEmpty())
            {
                egf::EntityPtr spEntity =
                    EntityWorldManager::GetInstance()->FUN_1411ce7c0("MS2TriggerMesh", "", ptPosition, ptRotation, 1.0f, 0, 0);
                if (spEntity)
                {
                    bool bPhysX = false;
                    if (pObject->QueryBoolAttribute("physx", &bPhysX) == TIXML_SUCCESS && bPhysX)
                    {
                        SetCachedBoolProperty(Cached(spEntity), 0x38141815, bPhysX);
                        FUN_140a38a50(Cached(spEntity), 0xcb086a2d, ptDimension);
                        Cached(spEntity)->SetPropertyValue<int>(0xada5c5d2, 7);
                        spCubeMap->FUN_1410c5570(spEntity);
                    }
                }
            }
            else
            {
                CString strAsset = "urn:gamebryo-animation:" + strModel;
                egf::EntityPtr spEntity = EntityWorldManager::GetInstance()->FUN_1411ce7c0(
                    "MS2TriggerActor", (const char*)strAsset, ptPosition, ptRotation, 1.0f, 1, 0);
                if (spEntity)
                {
                    Cached(spEntity)->SetPropertyValue<efd::utf8string>(0x3ff293c8, pObject->Attribute("initial"));
                    reinterpret_cast<Unk_AnimSvc*>(FUN_141b6f910())->PlayAnimation(
                        spEntity->GetEntityID(), pObject->Attribute("initial"), 1.0f, false);
                    bool bPhysX = false;
                    if (pObject->QueryBoolAttribute("physx", &bPhysX) == TIXML_SUCCESS && bPhysX)
                    {
                        SetCachedBoolProperty(Cached(spEntity), 0x38141815, bPhysX);
                        FUN_140a38a50(Cached(spEntity), 0xcb086a2d, ptDimension);
                        spCubeMap->FUN_1410c5570(spEntity);
                    }
                }
            }
        }
    }
}

// Writes the map: the cubes of the cube service, then every other entity whose model name does not start with a capital
// letter. The objects are not written, and the name of the second group is misspelled, so Load does not find it again.
// Not exact: only the thread index of the static guards reads differently.
// @gms 0x140612e30 ?Save@UGDManager@@QEAAXAEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@Z
void UGDManager::Save(const CString& strFile)
{
    efd::SmartPointer<CubeMapInformationService> spCubeMap = egf::g_bapiContext.GetSystemServiceAs<CubeMapInformationService>();
    CFile file(strFile, 0x1001);
    CString strLine;
    std::set<egf::EntityID> done;

    strLine = "<ms2>\n";
    file.Write(strLine, strLine.GetLength());
    strLine = "<cubes>\n";
    file.Write(strLine, strLine.GetLength());
    efd::map<int, MS2Ptr<Cube> >& cubes = *reinterpret_cast<efd::map<int, MS2Ptr<Cube> >*>(spCubeMap->FUN_1410ce7e0());
    for (efd::map<int, MS2Ptr<Cube> >::iterator it = cubes.begin(); it != cubes.end(); ++it)
    {
        MS2Ptr<Cube> spCube = it->second;
        efd::Point3 ptRotation;
        spCube->entity->GetPropertyValue(0x68c7c29d, ptRotation);
        CString strPosition = Unk_SocketFormat("{0},{1},{2}", spCube->position.x, spCube->position.y, spCube->position.z);
        CString strRotation = Unk_SocketFormat("{0},{1},{2}", ptRotation.x, ptRotation.y, ptRotation.z);
        strLine = Unk_SocketFormat("<cube item=\"{0}\" model=\"{1}\" asset=\"{2}\" position=\"{3}\" rotation=\"{4}\" />\n",
            static_cast<unsigned int>(spCube->item->itemId), spCube->entity->GetModelName().c_str(), "", strPosition, strRotation);
        file.Write(strLine, strLine.GetLength());
        done.insert(spCube->entity->GetEntityID());
    }
    strLine = "</cubes>\n";
    file.Write(strLine, strLine.GetLength());

    strLine = "<dercorations>\n";
    file.Write(strLine, strLine.GetLength());
    WorldService::GetInstance()->GetEntityManager();
    egf::Entity* pEntity = NULL;
    egf::EntityManagerPtr spManager = WorldService::GetInstance()->GetEntityManager();
    egf::EntityManager::EntityMap::const_iterator pos = spManager->GetFirstEntityPos();
    while (spManager->GetNextEntity(pos, pEntity))
    {
        if (done.find(pEntity->GetEntityID()) != done.end())
            continue;
        char chFirst = pEntity->GetModelName().c_str()[0];
        if (chFirst >= 'A' && chFirst <= 'Z')
            continue;
        efd::Point3 ptPosition;
        efd::Point3 ptRotation;
        pEntity->GetPropertyValue(0xfd95ca52, ptPosition);
        pEntity->GetPropertyValue(0x68c7c29d, ptRotation);
        CString strPosition = Unk_SocketFormat("{0},{1},{2}", ptPosition.x, ptPosition.y, ptPosition.z);
        CString strRotation = Unk_SocketFormat("{0},{1},{2}", ptRotation.x, ptRotation.y, ptRotation.z);
        strLine = Unk_SocketFormat("<decoration model=\"{0}\" position=\"{1}\" rotation=\"{2}\" />\n",
            pEntity->GetModelName().c_str(), strPosition, strRotation);
        file.Write(strLine, strLine.GetLength());
    }
    strLine = "</dercorations>\n";
    file.Write(strLine, strLine.GetLength());
    strLine = "</ms2>\n";
    file.Write(strLine, strLine.GetLength());
}

// @gms 0x140613960 ?SaveCollision@UGDManager@@QEAAXXZ
void UGDManager::SaveCollision()
{
    std::vector<char> data;
    BuildCollision(data);
    CFile file(m_strMapFile + ".tok", 0x1001);
    file.Write(data.data(), static_cast<UINT>(data.size()));
    file.Flush();
    file.Close();
}

// @gms 0x140613ae0 ?OnPacket@UGDManager@@QEAAXAEAVCInPacket@@@Z
void UGDManager::OnPacket(CInPacket& packet)
{
    CInputStream& in = packet;
    switch (in.ReadInt16())
    {
    case 0x1f:
        m_dialog.OnLog(packet);
        break;
    case 0x28:
        OnLoadMap(packet);
        break;
    case 100:
        OnCamera(packet);
        break;
    }
}

// The commands of the page. The project commands are the page's menu, "action" works on the map file the page has open,
// and a command text goes to the server.
// Not exact: same instructions, some link targets do not resolve to the same names.
// @gms 0x140613dd0 ?OnProcessMessage@UGDManager@@QEAA_NV?$scoped_refptr@VCefBrowser@@@@W4cef_process_id_t@@V?$scoped_refptr@VCefProcessMessage@@@@@Z
bool UGDManager::OnProcessMessage(CefRefPtr<CefBrowser> browser, CefProcessId source, CefRefPtr<CefProcessMessage> message)
{
    if (message->GetName() == g_szCefMessageDlProjectNew)
    {
        NewProject();
    }
    else if (message->GetName() == g_szCefMessageDlProjectOpen)
    {
        OpenProject();
    }
    else if (message->GetName() == g_szCefMessageDlProjectRefresh)
    {
        Refresh();
    }
    else if (message->GetName() == g_szCefMessageDlProjectClose)
    {
        m_strProject = "";
        m_files.clear();
        m_dialog.RunScript("app.setProject(null)");
        m_dialog.RunScript("app.clearFiles()");
    }
    else if (message->GetName() == g_szCefMessageDlProjectUpload)
    {
        Upload();
    }
    else if (message->GetName() == g_szCefMessageDlProjectPlay)
    {
        Play();
    }
    else if (message->GetName() == g_szCefMessageDlProjectReset)
    {
        Reset();
    }
    else if (message->GetName() == g_szCefMessageDlDoAction)
    {
        std::string strAction = message->GetArgumentList()->GetString(0).ToString();
        if (strAction.compare("mapEditBegin") == 0)
        {
            m_strMapName = message->GetArgumentList()->GetString(1).ToString().c_str();
            m_strMapFile = m_strProject + "/" + m_strMapName;
        }
        else if (strAction.compare("mapSave") == 0)
        {
            Save(m_strMapFile);
        }
        else if (strAction.compare("mapLoad") == 0)
        {
            Load(m_strMapFile);
        }
        else if (strAction.compare("mapBuildTok") == 0)
        {
            SaveCollision();
        }
    }
    else if (message->GetName() == g_szCefMessageDlExecuteCommand)
    {
        std::string strCommand = message->GetArgumentList()->GetString(0).ToString();
        COutPacket packet(0xb0);
        packet.Encode2(0x1e);
        {
            CString strText(strCommand.c_str());
            packet.WriteString(strText);
        }
        FUN_140710590(packet);
        return true;
    }
    return false;
}

// @gms 0x140614ca0 ?SetProject@UGDManager@@QEAAXAEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@Z
void UGDManager::SetProject(const CString& strFolder)
{
    m_strProject = strFolder;
    CString strName = m_strProject.Mid(m_strProject.ReverseFind('\\') + 1);
    strName.Replace("'", "\\'");
    m_dialog.RunScript(Unk_SocketFormat("app.setProject('{0}')", FUN_14016a600(FUN_14016a730(strName, gms2_g_14203ff54), CP_UTF8)));
    m_files.clear();
    m_dialog.RunScript("app.clearFiles()");
    ScanFolder(strFolder, "");
}

// @gms 0x140614e80 ?Refresh@UGDManager@@QEAAXXZ
void UGDManager::Refresh()
{
    m_files.clear();
    m_dialog.RunScript("app.clearFiles()");
    ScanFolder(m_strProject, "");
}

// Sends every file of the project in pieces of at most 8 KB. The limit is 1 MB, whatever the text says.
// Not exact: the frame is 16 bytes smaller in the image, and it clears the vector on the "too large" way too.
// @gms 0x140614f50 ?Upload@UGDManager@@QEAAXXZ
void UGDManager::Upload()
{
    for (UGDFile& entry : m_files)
    {
        CFile file;
        file.Open(entry.strFile.c_str(), 0, NULL);
        ULONGLONG nSize = file.GetLength();
        if (nSize > 0x100000)
        {
            m_dialog.RunScript(Unk_SocketFormat("app.appendLog('{0} is too large(exceed 100kb) to upload.')", entry.strFile.c_str()));
        }
        else
        {
            std::vector<char> data;
            data.resize(nSize + 1);
            file.Read(&data[0], static_cast<UINT>(nSize));
            data[nSize] = 0;
            int nPiece = 0;
            for (size_t nPos = 0; nPos < nSize; )
            {
                size_t nBytes = nSize - nPos;
                if (nBytes > 0x2000)
                    nBytes = 0x2000;
                COutPacket packet(0xb0);
                packet.Encode2(0x14);
                {
                    CString strName(entry.strPath.c_str());
                    packet.WriteString(strName);
                }
                packet.Encode2(nPiece);
                packet.Encode4(static_cast<int>(nBytes));
                packet.WriteBytes(&data[nPos], static_cast<int>(nBytes));
                FUN_140710590(packet);
                nPos += nBytes;
                ++nPiece;
            }
            CString strShown(entry.strPath.c_str());
            strShown.Replace(gms2_g_14305cd3c, "\\\\");
            m_dialog.RunScript(Unk_SocketFormat("app.appendLog('upload {0} complete.')", strShown));
        }
    }
    m_dialog.RunScript("app.appendLog('upload finished')");
}

// Asks the server to start a test run with the files it has.
// @gms 0x140615490 ?Play@UGDManager@@QEAAXXZ
void UGDManager::Play()
{
    COutPacket packet(0xb0);
    packet.Encode2(0xb);
    FUN_140710590(packet);
}

// Stops the test run and puts the map back.
inline void UGDManager::Reset()
{
    COutPacket packet(0xb0);
    packet.Encode2(10);
    FUN_140710590(packet);
}

// Collects the files of a folder and of the folders below it and tells the page their names.
// Not exact: the order of the two string constructions.
// @gms 0x140615520 ?ScanFolder@UGDManager@@QEAAXAEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@0@Z
void UGDManager::ScanFolder(const CString& strFolder, const CString& strBelow)
{
    CFileFind find;
    if (find.FindFile(strFolder + "\\*.*", 0))
    {
        BOOL bMore;
        do
        {
            bMore = find.FindNextFile();
            CString strName = find.GetFileName();
            if (!find.IsDots())
            {
                if (find.IsDirectory())
                {
                    ScanFolder(find.GetFilePath(), strBelow + gms2_g_14305cd3c + strName);
                }
                else
                {
                    CString strPath = Unk_SocketFormat("{0}\\{1}", strBelow, strName);
                    strPath.Replace(gms2_g_14305cd3c, "/");
                    m_files.push_back(UGDFile(strPath, find.GetFilePath()));
                    strPath.Replace(gms2_g_14305cd3c, "\\\\");
                    strPath.Replace("'", "\\'");
                    m_dialog.RunScript(Unk_SocketFormat("app.addFile('{0}')", strPath));
                }
            }
        } while (bMore);
    }
}

// The walkable ground of the running map as path data: everything of the physics scene but the player, the actors with
// physics of their own and the entities that are no colliding mesh.
// @gms 0x140615a60 ?BuildCollision@UGDManager@@QEAAXAEAV?$vector@DV?$allocator@D@std@@@std@@@Z
void UGDManager::BuildCollision(std::vector<char>& data)
{
    std::set<NxActor*> skipped;
    CPhysXHelper::s_instance->FUN_14168a540(0);              // locks the scene
    NxScene* pScene = CPhysXHelper::s_instance->GetNxScene();
    NxActor** ppActors = pScene->getActors();
    for (NxU32 i = 0; i < pScene->getNbActors(); ++i)
    {
        NxActor* pActor = ppActors[i];
        egf::Entity* pEntity = CPhysXHelper::s_instance->GetEntityFromActor(pActor);
        if (pEntity)
        {
            if (pEntity->GetModel()->ContainsModel(0xbadf0a13))
                skipped.insert(pActor);
            if (pEntity->GetEntityID() == static_cast<GameObject*>(WorldService::GetInstance()->GetLocalPlayer())->GetEntityID())
                skipped.insert(pActor);
            if (pEntity->GetModel()->ContainsModel(0xb32ebf74))
            {
                bool bCollides = false;
                pEntity->GetPropertyValue(0xb39423e7, bCollides);
                if (!bCollides)
                    skipped.insert(pActor);
            }
            else
            {
                skipped.insert(pActor);
            }
        }
    }
    BuildAndSaveGround(reinterpret_cast<std::vector<unsigned char>&>(data), pScene, skipped);
    CPhysXHelper::s_instance->Unlock();
}

// @gms 0x140615cb0 ?SelectFolder@UGDManager@@QEAA_N_NAEAV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@@Z
bool UGDManager::SelectFolder(bool bNew, CString& strFolder)
{
    BROWSEINFOA info = {0};
    char szPath[MAX_PATH] = "";
    GetCurrentDirectoryA(MAX_PATH, szPath);
    info.hwndOwner = m_dialog.GetSafeHwnd();
    info.pszDisplayName = szPath;
    info.lpszTitle = "Select Project Directory";
    info.ulFlags = BIF_NEWDIALOGSTYLE | BIF_EDITBOX | BIF_RETURNONLYFSDIRS | (bNew ? 0 : BIF_NONEWFOLDERBUTTON);
    info.lParam = reinterpret_cast<LPARAM>(szPath);
    info.lpfn = BrowseCallback;
    if (SHGetPathFromIDListA(SHBrowseForFolderA(&info), szPath))
    {
        strFolder = szPath;
        return true;
    }
    return false;
}

// @gms 0x140615dc0 ?OnLoadMap@UGDManager@@QEAAXAEAVCInPacket@@@Z
void UGDManager::OnLoadMap(CInPacket& packet)
{
    CInputStream& in = packet;
    CString strFile = in.ReadString();
    Load(Unk_FileConcat(m_strProject + gms2_g_14305cd3c, strFile));
}

// The server moves the camera: mode, field of view, place, direction and three numbers that are not used.
// @gms 0x140615ed0 ?OnCamera@UGDManager@@QEAAXAEAVCInPacket@@@Z
void UGDManager::OnCamera(CInPacket& packet)
{
    CInputStream& in = packet;
    unsigned short nMode = in.ReadInt16();
    float fFov = in.ReadFloat();
    float afPos[3];
    afPos[0] = in.ReadFloat();
    afPos[1] = in.ReadFloat();
    afPos[2] = in.ReadFloat();
    float afRot[3];
    afRot[0] = in.ReadFloat();
    afRot[1] = in.ReadFloat();
    afRot[2] = in.ReadFloat();
    in.ReadFloat();
    in.ReadFloat();
    in.ReadFloat();

    CameraMgr::GetInstance()->FUN_140af0b70(1, gms2_g_142ceab84, 10000.0f);
    CameraMgr::GetInstance()->SetFlyBy(0, 1, gms2_g_142ceab84);
    Unk_CameraSetting set;
    set.m_0 = fFov;
    set.m_4 = 1.0f;
    set.m_8 = 10000.0f;
    set.m_c = UtilFloat3ToVector3(afPos);
    set.m_18 = UtilFloat3ToVector3(afRot);
    set.m_24 = false;
    CameraMgr::GetInstance()->FUN_140aed720(set);
    int nCur = CameraMgr::GetInstance()->GetMode() != 0 ? CameraMgr::GetInstance()->GetMode()->vfunc_1() : 0;
    if (nMode != nCur)
        CameraMgr::GetInstance()->SetMode(nMode, 1);
}
#endif  // MS2_GMS2
