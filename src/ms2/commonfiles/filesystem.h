// CFileSystem: layout from ctor 0x1403962b0; deleting dtor allocates 0x1c8.
#pragma once
#include <atlcoll.h>
#include <map>
#include <list>
#include <string>
#include <vector>
#include "ms2/commonfiles/os.h"
#include "ms2/commonfiles/filebuffer_1.h"
#include "ms2/placeholder/clockcriticalsection.h"
#include "ms2/placeholder/tixmldocument.h"
#include "ms2/unnamed/payloadptr_1401f9eb0.h"
#include "ms2/placeholder/ascript.h"   // C3: MS2Ptr (BufferPtr)
#include "ms2/placeholder/tfunctor.h"
typedef TFunctor<unsigned long, ParamList<unsigned long, ParamList<unsigned char*,
    ParamList<unsigned long, ParamList<unsigned char**, ParamList<unsigned long, EmptyParam>>>>>> Unk_FileTransform;
MS2_CHECK_SIZE(Unk_FileTransform, 8);

// Archive reader from ms2filestring.cpp. Construction at 0x1406af2f0;
// allocation in CFileSystem is 0x128. Its implementation remains external.
struct Unk_FileArchiveEntry {
    int index;
    std::string metadata;
};
MS2_CHECK_SIZE(Unk_FileArchiveEntry, 0x28);
MS2_CHECK_OFFSET(Unk_FileArchiveEntry, metadata, 8);
class Unk_FileArchiveIndex {
public:
    typedef std::map<std::string, Unk_FileArchiveEntry> Entries;
    Entries& GetEntries();
    Entries entries;
    // The original constructor initializes two further 16-byte maps.
    unsigned char otherMaps[0x20];
};
MS2_CHECK_SIZE(Unk_FileArchiveIndex, 0x30);
MS2_CHECK_OFFSET(Unk_FileArchiveIndex, entries, 0);
class Unk_FileArchive {
public:
    Unk_FileArchive();
    ~Unk_FileArchive();
    void FUN_1406b1450();
    int FUN_1406af680(std::string path, const char* prefix);
    void FUN_1406b1ad0(Unk_FileTransform transform);
    void FUN_1406b1b20(Unk_FileTransform transform);
    int FUN_1406b1760(std::string path);
    int FUN_1406b14f0(std::string path, bool stringResource);
    int FUN_1406b1460(std::string path);
    int FUN_1406b0e20(std::string path, void** data, unsigned __int64* size, bool stringResource);
    void FUN_1406b1830(std::list<std::string>& textures);
    const std::string& GetPath();
    Unk_FileArchiveIndex& GetIndex();
    std::string path;
    Unk_FileArchiveIndex index;
    unsigned char remaining[0xd8];
};
MS2_CHECK_SIZE(Unk_FileArchive, 0x128);
MS2_CHECK_OFFSET(Unk_FileArchive, path, 0);
MS2_CHECK_OFFSET(Unk_FileArchive, index, 0x20);

class CFileSystem : public TSingleton<CFileSystem> {
public:
    typedef MS2Ptr<CFileBuffer> BufferPtr;
    typedef ATL::CRBMap<CString, BufferPtr, ATL::CStringElementTraits<CString>> Cache;
    CFileSystem();
    virtual ~CFileSystem();
#ifndef MS2_GMS2
    int FUN_140396770(unsigned char mode, int archiveMode);
#else   // MS2_GMS2
    int FUN_140396770(int mode, int archiveMode);
#endif  // !MS2_GMS2
    int ReloadPatchArchives(const char* directory);
    int LoadFileData(const char* path, void** data, unsigned __int64* size, std::string* actualPath);
    int LoadXmlFile(TiXmlDocument* document, const char* path, int encoding, bool warn, bool localOnly);
    BufferPtr GetFileBuffer(const char* path, int cacheMode, int flag);
#ifndef MS2_GMS2
    bool FUN_140398190();
#else   // MS2_GMS2
    int FUN_140398190();  // the pack mode itself, an int: the image loads it before the operands beside it
#endif  // !MS2_GMS2
#ifndef MS2_GMS2
    bool HasAlternatePaths();
#else   // MS2_GMS2
    int HasAlternatePaths() { return alternatePaths; }
#endif  // !MS2_GMS2
    bool FUN_1403981d0();
    int LoadXmlFromBuffer(TiXmlDocument* document, BufferPtr buffer);
    int LoadXmlFromString(TiXmlDocument* document, const CStringW& xml);
    bool DirectoryExists(std::string path);
    bool FUN_140398640(std::string path, bool checkFile);
    int FileExists(std::string path);
    bool FindTexturePath(const char* directory, const char* reference, char* result, unsigned capacity);
    void FUN_14039a640();
    void MarkCharacterModelLoaded(CString path, void* pUnused);
    unsigned GetCharacterMask();
    void ResetCharacterMask();
    unsigned long DecryptByMagic(unsigned long magic, unsigned char* data, unsigned long size,
                                unsigned char** output, unsigned long capacity);
    unsigned long FUN_14039a8a0(unsigned char*,unsigned long,unsigned char**,unsigned long);
    unsigned long FUN_14039aba0(unsigned char*,unsigned long,unsigned char**,unsigned long);
    unsigned long FUN_14039ae90(unsigned char*,unsigned long,unsigned char**,unsigned long);
    unsigned long FUN_14039b180(unsigned char*,unsigned long,unsigned char**,unsigned long);
    unsigned long FUN_14039b470(unsigned long magic, unsigned char* data, unsigned long size,
                                unsigned char** output, unsigned long capacity);
    void ClearCache();
    void PurgeExpiredCache();
#ifndef MS2_GMS2
    void SetUseAlternatePaths(int enabled);
#endif  // !MS2_GMS2
    std::string GetLocalePath(std::string path);
    std::string FUN_14039bb50(std::string path);
#ifndef MS2_GMS2
    bool FUN_14039bf70();
#else   // MS2_GMS2
    bool FUN_14039bf70() { return false; }  // packed data: loose files are never read
#endif  // !MS2_GMS2
    void TrimSpaces(std::string& path);
    std::string NormalizePath(std::string path, bool checkFile);
    BufferPtr FUN_14039c810(std::string path, int flag);
    BufferPtr FUN_14039cc50(std::string path, int flag);
    BufferPtr FUN_14039d190(std::string resolved, std::string original, int flag);
    void FUN_14039d530(CString& pattern, CString& directory, ATL::CAtlArray<CString>& output, CString& exclude);
    void FUN_14039d9f0(CString& pattern, CString& directory, std::vector<CString>& output, CString& exclude);
    void FUN_14039deb0(const CString& pattern, const CString& directory, ATL::CAtlArray<CString>& output, const CString& exclude);
    void FUN_14039e460(const CString& pattern, const CString& directory, std::vector<CString>& output, const CString& exclude);
    CString FUN_14039ea10(const CString& filename, CString directory);
    bool IsConfigPath(CString path);

#ifdef MS2_GMS2
    bool CheckNotInLanguageFolder(const std::string& strPath, const std::string& strName);   // 0x1402b0ca0 false + a message box when the file exists
#endif  // MS2_GMS2
    int FUN_14039f4b0(const char* path, void** data, unsigned __int64* size, bool warn);
    int FUN_14039faf0(std::string path);
    int FUN_1403a0320(const char* path, void** data, unsigned __int64* size, std::string* actualPath);
    void FUN_14039ee50();
#ifndef MS2_GMS2
    bool HasPathPrefix(const std::string& path, const std::string& prefix);
#else   // MS2_GMS2
    int HasPathPrefix(const std::string& path, const std::string& prefix)
    {
        size_t length = prefix.length();
        if (path.length() >= length) return path.compare(0, length, prefix, 0, length) == 0;
        return 0;
    }
#endif  // !MS2_GMS2

#ifndef MS2_GMS2
    CLockCriticalSection cacheLock;
    Cache cache;
    bool packed;
    bool alternatePaths;
    unsigned mode;
    std::string workingDirectory;
    std::vector<Unk_FileArchive*> archives;
    std::vector<Unk_FileArchive*> patchArchives;
    std::vector<std::string> paths;
    CLockCriticalSection characterLock;
    unsigned characterMask;
    std::string effectDirectory;
    std::string mapDirectory;
    std::string modelDirectory;
    std::string stringDirectory;
    std::map<std::string, std::string> texturePaths[3];
    int archiveMode;
#else   // MS2_GMS2
    Cache cache;
    CLockCriticalSection cacheLock;
    int packed;
    std::string workingDirectory;
    std::vector<Unk_FileArchive*> archives;
    std::vector<std::string> paths;
    CLockCriticalSection characterLock;
    unsigned characterMask;
    LARGE_INTEGER frequency;                         // performance counter, read when the archives are opened
    int alternatePaths;                              // the cache mode OpenGfxFile passes on
    int m_gms104;
    std::vector<Unk_FileArchive*> patchArchives;
    std::string effectDirectory;
    std::string mapDirectory;
    std::string modelDirectory;
    std::string stringDirectory;
    std::map<std::string, std::string> texturePaths[3];
    int mode;
    int archiveMode;
#endif  // !MS2_GMS2
};
MS2_CHECK_SIZE(CFileSystem, 0x1c8);
MS2_CHECK_OFFSET(CFileSystem, cacheLock, 8);
MS2_CHECK_OFFSET(CFileSystem, cache, 0x38);
MS2_CHECK_OFFSET(CFileSystem, packed, 0x68);
MS2_CHECK_OFFSET(CFileSystem, mode, 0x6c);
MS2_CHECK_OFFSET(CFileSystem, workingDirectory, 0x70);
MS2_CHECK_OFFSET(CFileSystem, archives, 0x90);
MS2_CHECK_OFFSET(CFileSystem, patchArchives, 0xa8);
MS2_CHECK_OFFSET(CFileSystem, paths, 0xc0);
MS2_CHECK_OFFSET(CFileSystem, characterLock, 0xd8);
MS2_CHECK_OFFSET(CFileSystem, characterMask, 0x108);
MS2_CHECK_OFFSET(CFileSystem, effectDirectory, 0x110);
MS2_CHECK_OFFSET(CFileSystem, texturePaths, 0x190);
MS2_CHECK_OFFSET(CFileSystem, archiveMode, 0x1c0);
typedef unsigned long (CFileSystem::*Unk_FileTransformMethod)(unsigned long, unsigned char*, unsigned long,
                                                           unsigned char**, unsigned long);
typedef ClassFunHandler<Unk_FileTransform, CFileSystem*, Unk_FileTransformMethod> Unk_FileTransformHandler;
MS2_CHECK_SIZE(Unk_FileTransformHandler, 0x18);
CFileSystem* GetFileSystem();
void FindFiles(CString pattern, CString directory, ATL::CAtlArray<CString>& output, CString exclude, bool localOnly = false);
void FUN_1403992a0(CString pattern, CString directory, std::vector<CString>& output, CString exclude, bool localOnly = false);
void FUN_140399620(CString pattern, CString directory, ATL::CAtlArray<CString>& output, CString exclude, bool localOnly = false);
void FUN_140399c50(CString pattern, CString directory, ATL::CAtlArray<CString>& output, CString exclude);
void FUN_140399de0(CString pattern, CString directory, std::vector<CString>& output, CString exclude);

#ifdef MS2_GMS2
MS2_GMS2_CHECK_SIZE(CFileSystem, 0x1d8);
MS2_GMS2_CHECK_OFFSET(CFileSystem, cacheLock, 0x38);
MS2_GMS2_CHECK_OFFSET(CFileSystem, packed, 0x68);
MS2_GMS2_CHECK_OFFSET(CFileSystem, paths, 0xa8);
MS2_GMS2_CHECK_OFFSET(CFileSystem, characterMask, 0xf0);
MS2_GMS2_CHECK_OFFSET(CFileSystem, patchArchives, 0x108);
MS2_GMS2_CHECK_OFFSET(CFileSystem, texturePaths, 0x1a0);
MS2_GMS2_CHECK_OFFSET(CFileSystem, mode, 0x1d0);
// GMS2 build (/O2): the image has these inlined in other units. A unit that defines one itself gets the SKIP macro (gmatch.py).
#ifndef MS2_GMS2_SKIP_CFileSystem__FUN_140398190
inline int CFileSystem::FUN_140398190() { return packed; }
#endif
#ifndef MS2_GMS2_SKIP_CFileSystem__FUN_140398640
inline int CFileSystem::FUN_140398640(std::string path, bool checkFile) {  // no ignore list in this version
    return 0;
}
#endif
#endif  // MS2_GMS2
