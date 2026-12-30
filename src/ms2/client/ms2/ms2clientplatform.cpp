// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). The publisher platform factory: CreateClientPlatform creates the
// Nexon (country 0) or Tencent (country 3) IClientPlatform singleton, DestroyClientPlatform destroys both.
// MS2-UNIT: client\ms2\ms2clientplatform.cpp
// MS2-RANGE: 0x140d86270-0x140d86560 .text$mn
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\ms2clientplatform.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/commonfiles/os.h"
#include "ms2/placeholder/iclientplatform.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"

// ---- out-of-unit types and globals ----
class CClientPlatformNexonKorea : public IClientPlatform { public: CClientPlatformNexonKorea(); virtual ~CClientPlatformNexonKorea(); char m_pad_08[0x30 /*GMS2 0x10*/]; };     // ctor 0x140c77ab0
class CClientPlatformTencent : public IClientPlatform { public: CClientPlatformTencent(); virtual ~CClientPlatformTencent(); char m_pad_08[0x30 /*GMS2 0x28*/]; };           // ctor 0x140c7cd70
extern int DAT_143ab0248;                       // client country (0 Nexon Korea, 3 Tencent)
extern IClientPlatform* DAT_143ac2fd8;          // the live platform (read by FUN_140d86260)
int IsNexonPlatform();                            // the Nexon platform enabled predicate
class CClientPlatformNexonKorea;
IClientPlatform* FUN_140d86370();
IClientPlatform* FUN_140d863f0();
CClientPlatformTencent* GetTencentPlatform();               // the Tencent platform singleton
void FUN_140d86470();
void DestroyTencentPlatform();


#ifdef MS2_GMS2
#include "ms2/client/ms2/ms2clientplatformnexonamerica_gms2.h"
#include "ms2/client/ms2/ms2clientplatformnexonjapan_gms2.h"

inline IClientPlatform* CreateNexonJapanPlatform()
{
    IClientPlatform* pPlatform;
    if (TSingleton<CClientPlatformNexonJapan>::s_instance != 0)
        pPlatform = TSingleton<CClientPlatformNexonJapan>::GetInstance();
    else
        pPlatform = new CClientPlatformNexonJapan;
    return pPlatform;
}
#endif  // MS2_GMS2
// @0x140d86270
bool CreateClientPlatform()
{
    bool bResult = true;
    switch (DAT_143ab0248) {
    case 0:
        DAT_143ac2fd8 = FUN_140d86370();
        break;

#ifdef MS2_GMS2
    case 1:
        DAT_143ac2fd8 = CreateNexonJapanPlatform();
        break;
    case 2:                                     // without a launcher (the argument --nxapp) the client does not start
        if (TSingleton<CClientPlatformNexonAmerica>::s_instance != 0)
            DAT_143ac2fd8 = TSingleton<CClientPlatformNexonAmerica>::GetInstance();
        else
            DAT_143ac2fd8 = new CClientPlatformNexonAmerica;
        bResult = TSingleton<CClientPlatformNexonAmerica>::GetInstance()->m_nPlatform != NXA_PLATFORM_NONE;
        break;
#endif  // MS2_GMS2
    case 3:
        DAT_143ac2fd8 = FUN_140d863f0();
        break;
    default:
        MS2_ASSERT_AT(30, FALSE);
        return false;
    }
    if (DAT_143ac2fd8 == 0 || !bResult)
        return false;
    if (IsNexonPlatform() != 0 && DAT_143ac2fd8->vfunc_17() == 0)
        return false;
    return true;
}
MS2_REPLACE(0x140D86270, CreateClientPlatform, 171, 0x003E167D);

// @0x140d86330
void DestroyClientPlatform()
{
    if (TSingleton<CClientPlatformNexonKorea>::GetInstance() != 0)
        FUN_140d86470();

#ifdef MS2_GMS2
    if (TSingleton<CClientPlatformNexonJapan>::GetInstance() != 0) {
        delete TSingleton<CClientPlatformNexonJapan>::GetInstance();
        TSingleton<CClientPlatformNexonJapan>::s_instance = 0;
    }
    if (TSingleton<CClientPlatformNexonAmerica>::GetInstance() != 0) {
        delete TSingleton<CClientPlatformNexonAmerica>::GetInstance();
        TSingleton<CClientPlatformNexonAmerica>::s_instance = 0;
    }
#endif  // MS2_GMS2
    if (GetTencentPlatform() != 0)
        DestroyTencentPlatform();
    DAT_143ac2fd8 = 0;
}
MS2_REPLACE(0x140D86330, DestroyClientPlatform, 50, 0x6C8FF6F9);

// @0x140d86370
IClientPlatform* FUN_140d86370()
{
    IClientPlatform* pPlatform;
    if (TSingleton<CClientPlatformNexonKorea>::s_instance != 0)
        pPlatform = TSingleton<CClientPlatformNexonKorea>::GetInstance();
    else
        pPlatform = new CClientPlatformNexonKorea;
    return pPlatform;
}
MS2_REPLACE(0x140D86370, FUN_140d86370, 114, 0xD42FA7CE);

// @0x140d863f0
IClientPlatform* FUN_140d863f0()
{
    IClientPlatform* pPlatform;
    if (TSingleton<CClientPlatformTencent>::s_instance != 0)
        pPlatform = GetTencentPlatform();
    else
        pPlatform = new CClientPlatformTencent;
    return pPlatform;
}
MS2_REPLACE(0x140D863F0, FUN_140d863f0, 114, 0xB9B68421);

// @0x140d86470
void FUN_140d86470()
{
    if (TSingleton<CClientPlatformNexonKorea>::s_instance != 0) {
        delete TSingleton<CClientPlatformNexonKorea>::GetInstance();
        TSingleton<CClientPlatformNexonKorea>::s_instance = 0;
    }
}
MS2_REPLACE(0x140D86470, FUN_140d86470, 98, 0x0EF39B86);

// @0x140d864e0
void DestroyTencentPlatform()
{
    if (TSingleton<CClientPlatformTencent>::s_instance != 0) {
        delete GetTencentPlatform();
        TSingleton<CClientPlatformTencent>::s_instance = 0;
    }
}
MS2_REPLACE(0x140D864E0, DestroyTencentPlatform, 98, 0x1B90A320);

// @0x140d86550
CClientPlatformTencent* GetTencentPlatform()
{
    return TSingleton<CClientPlatformTencent>::s_instance;
}
MS2_REPLACE(0x140D86550, GetTencentPlatform, 8, 0xA6EA81C0);
