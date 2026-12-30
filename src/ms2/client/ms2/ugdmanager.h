// ugdmanager.h - UGDManager (0x238 bytes, TSingleton): the project files of the Design Lab, the map maker of the GMS2 client:
// a browser window for the tools and the project folder with its script and map folders. Header name assumed.
#pragma once
#ifdef MS2_GMS2
#include <string>
#include <vector>

#include "ms2/ms2layout.h"
#include "ms2/commonfiles/os.h"
#include "ms2/client/ms2/scriptingdialog.h"

// One file of the project as the page lists it.
struct UGDFile
{
    UGDFile() {}
    UGDFile(const CString& path, const CString& file) { strPath = (const char*)path; strFile = (const char*)file; }
    ~UGDFile() {}                          // 0x1402b2e80

#ifdef MS2_GMS2
    __declspec(noinline) UGDFile(const UGDFile& file) { strPath = file.strPath; strFile = file.strFile; }
#endif  // MS2_GMS2

    std::string strPath;                                        // +0x00 below the project folder, with '/'
    std::string strFile;                                        // +0x20 the whole path
};

class UGDManager : public TSingleton<UGDManager>
{
public:
    UGDManager();                                               // 0x1406113f0
    virtual ~UGDManager();                                      // 0x1406114f0

    void NewProject();                                          // 0x140611580 asks for a folder and makes the sub folders
    void OpenProject();                                         // 0x140611890
    void Show();                                                // 0x1406118f0 the maker scene starts
    void Hide();                                                // 0x140611a40 the maker scene ends
    void Load(const CString& strFile);                          // 0x140611a60 reads a map file
    void Save(const CString& strFile);                          // 0x140612e30 writes the map as it stands
    void SaveCollision();                                       // 0x140613960 writes <map file>.tok
    void OnPacket(CInPacket& packet);                           // 0x140613ae0
    // 0x140613dd0 a message of the page (the browser service passes on those without a window); true for a command text
    bool OnProcessMessage(CefRefPtr<CefBrowser> browser, CefProcessId source, CefRefPtr<CefProcessMessage> message);
    void SetProject(const CString& strFolder);                  // 0x140614ca0
    void Refresh();                                             // 0x140614e80 lists the files again
    void Upload();                                              // 0x140614f50 sends the files to the server
    void Play();                                                // 0x140615490
    void Reset();                                               // expanded in OnProcessMessage
    void ScanFolder(const CString& strFolder, const CString& strBelow); // 0x140615520
    void BuildCollision(std::vector<char>& data);               // 0x140615a60
    bool SelectFolder(bool bNew, CString& strFolder);           // 0x140615cb0
    void OnLoadMap(CInPacket& packet);                          // 0x140615dc0
    void OnCamera(CInPacket& packet);                           // 0x140615ed0

private:
    MS2_LAYOUT_FRIEND;
    CScriptingDialog m_dialog;                                  // +0x008
    CString m_strProject;                                       // +0x208 project folder
    CString m_strMapName;                                       // +0x210 the map the page edits
    CString m_strMapFile;                                       // +0x218
    std::vector<UGDFile> m_files;                               // +0x220
};
MS2_CHECK_SIZE(UGDManager, 0x238);
#endif  // MS2_GMS2
