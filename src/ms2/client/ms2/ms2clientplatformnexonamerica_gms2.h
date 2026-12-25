// ms2clientplatformnexonamerica_gms2.h - CClientPlatformNexonAmerica (RTTI .?AVCClientPlatformNexonAmerica@@, 0x40
// bytes): the IClientPlatform of the global client. It reads the options of the Nexon launcher or of Steam from the
// command line, logs in with a ticket instead of a password, loads the list of the regions from the web and takes the
// cash packets. GMS2 only: the KMS client has no such class. The header name is invented; slot names follow
// IClientPlatform's vfunc_N.
#pragma once
#ifdef MS2_GMS2

#include "ms2/client/ms2/ms2clientplatformbase.h"
#include "ms2/client/ms2/uiregionlistdialog.h"
#include "ms2/commonfiles/os.h"
#include "ms2_gms2_layout.h"

// Who started the client ("--nxapp").
enum ENexonAmericaPlatform
{
    NXA_PLATFORM_NONE = 0,
    NXA_PLATFORM_LAUNCHER = 1,                                  // "nxl": the Nexon launcher
    NXA_PLATFORM_STEAM = 2                                      // "nxsteam"
};

class UICheckoutDialog;

class CClientPlatformNexonAmerica : public CClientPlatformBase, public TSingleton<CClientPlatformNexonAmerica>
{
public:
    CClientPlatformNexonAmerica();
    virtual ~CClientPlatformNexonAmerica();

    virtual int vfunc_0() override;                             // no address of a login server yet: the player picks a region
    virtual int vfunc_1() override;
    virtual const char* vfunc_3() override;                     // the single-instance mutex name
    virtual void vfunc_5() override;                            // per frame: the Discord presence
    virtual void vfunc_11() override;                           // the login is done: the presence starts
    virtual CStringA vfunc_13() override;                       // the login ticket
    virtual void vfunc_14() override;                           // starts the launcher API or Steam, gets the ticket
    virtual void vfunc_15() override;                           // shuts them down
    virtual int vfunc_17() override;                            // checks the launch arguments
    virtual void vfunc_20(int a1, int a2) override;             // sends the login request
    virtual void vfunc_21(void* a1) override;                   // keeps the number of the BypassKey packet
    virtual void* vfunc_28() override;
    virtual void vfunc_29() override;
    virtual void vfunc_30() override;
    virtual void vfunc_31(CStringA strHost, int nPort, int nError) override;   // the connection failed
    virtual void vfunc_32(void* a1) override;
    virtual bool vfunc_41(__int64 a1) override;                 // enough red merat
    virtual void vfunc_42(void* a1) override;                   // a CInPacket*: cash
    virtual void vfunc_44() override;                           // closes the cash charge windows
    virtual void vfunc_45() override;                           // opens the cash charge window
    virtual void vfunc_47(CStringA strProduct, CStringA strImage) override;   // the picture of a cash product is there
    virtual int vfunc_49() override;                            // the Discord presence is ready
    virtual void vfunc_50() override;
    virtual void vfunc_51() override;
    virtual void vfunc_57(void* a1) override;                   // fills a CAtlArray<Unk_RlPtr>* with the regions
    virtual void vfunc_71(void* a1) override;                   // the power state of the computer changes
    virtual CStringA vfunc_75() override;                       // the service id
    virtual CStringA vfunc_76() override;                       // the session id
    virtual CStringA vfunc_77() override;                       // the user id

private:
    MS2_LAYOUT_FRIEND;
    void ReadPlatformArgument();                                // --nxapp
    void ReadTicketArgument();                                  // --ticket
    void ReadTrackingArguments();                               // --tracking_*
    bool LoadRegions(ATL::CAtlArray<Unk_RlPtr>& aRegions);
    void SaveDefaultRegions();

public:
    int m_nPlatform;                                            // +0x10 an ENexonAmericaPlatform
private:
    CStringA m_strTicket;                                       // +0x18
    CStringA m_strTrackingUid;                                  // +0x20
    CStringA m_strTrackingSessionId;                            // +0x28
    CStringA m_strTrackingServiceId;                            // +0x30
    __int64 m_nBypassKey;                                       // +0x38 goes back to the server with the login request
};
MS2_GMS2_CHECK_SIZE(CClientPlatformNexonAmerica, 0x40);
MS2_GMS2_CHECK_OFFSET(CClientPlatformNexonAmerica, m_nPlatform, 0x10);
MS2_GMS2_CHECK_PRIVATE(CClientPlatformNexonAmerica, m_strTicket, 0x18);
MS2_GMS2_CHECK_PRIVATE(CClientPlatformNexonAmerica, m_nBypassKey, 0x38);

#endif  // MS2_GMS2
