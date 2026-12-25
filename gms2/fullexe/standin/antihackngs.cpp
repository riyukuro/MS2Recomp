// antihackngs.cpp - the watcher of the protection module that the platform classes of the global client name. Our exe has no
// such module and CAntiHackManager holds no watcher (antihackmanager.cpp), so nothing calls these; the link needs the names.
class CAntiHackNGS
{
public:
    int Start();
    void Stop();
    void OnSlot30();
};

int CAntiHackNGS::Start() { return 1; }
void CAntiHackNGS::Stop() {}
void CAntiHackNGS::OnSlot30() {}
