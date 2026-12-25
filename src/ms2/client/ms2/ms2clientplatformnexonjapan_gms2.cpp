// ms2clientplatformnexonjapan_gms2.cpp - the platform of the Japanese client, see ms2clientplatformnexonjapan_gms2.h.
// The `@gms` tags are the addresses in the GMS2 client. The file name is invented.
// MS2-UNIT: ?\ms2clientplatformnexonjapan_gms2.cpp
#ifdef MS2_GMS2
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/client/ms2/ms2clientplatformnexonjapan_gms2.h"
#include "ms2/client/ms2/antihackngs_gms2.h"
#include "ms2/client/ms2/uidialog.h"
#include "ms2/client/ms2/uiservice.h"
#include "ms2/commonfiles/featuremanager.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"

extern int g_nWatchError;                                       // 0x142115d84 a second failure code, of the watcher
extern CString g_strSid;                                        // the session id of the command line
extern CString g_strNexonSn;                                    // and the user number
int IsNexonPlatform();
__int64 GetRedMeratBalance();
class Unk_140166410* FUN_140166410();

class UICashShopJpDialog : public UIDialog                      // member view
{
public:
    void OnBannerImage(CString strSide, CString strPath);       // 0x140630a80
};

static const eUIClassID JPN_CASH_SHOP = (eUIClassID)0x4f96;

// The service ids belong to the publisher: they are left out here.
static const char* const JPN_SERVICE_ID_1 = "";
static const char* const JPN_SERVICE_ID_4 = "";
static const char* const JPN_SERVICE_ID_5 = "";

// @gms 0x1406a4df0 ??0CClientPlatformNexonJapan@@QEAA@XZ
CClientPlatformNexonJapan::CClientPlatformNexonJapan() {}

// @gms 0x1406a54e0 ??_GCClientPlatformNexonJapan@@UEAAPEAXI@Z
CClientPlatformNexonJapan::~CClientPlatformNexonJapan() {}

// @gms 0x1406a52c0 ?vfunc_1@CClientPlatformNexonJapan@@UEAAHXZ
int CClientPlatformNexonJapan::vfunc_1() { return 0; }

// @gms 0x1406a4e60 ?vfunc_3@CClientPlatformNexonJapan@@UEAAPEBDXZ
const char* CClientPlatformNexonJapan::vfunc_3()
{
    return "Global\\4FBF92F2-15E6-4692-971E-56D6C6D9C718";
}

// @gms 0x1406a4e70 ?vfunc_4@CClientPlatformNexonJapan@@UEAAHXZ
int CClientPlatformNexonJapan::vfunc_4() { return 1; }

// @gms 0x1406a4e80 ?vfunc_6@CClientPlatformNexonJapan@@UEAAXXZ
void CClientPlatformNexonJapan::vfunc_6() {}

// @gms 0x1406a4e90 ?vfunc_12@CClientPlatformNexonJapan@@UEAAHXZ
int CClientPlatformNexonJapan::vfunc_12() { return 1; }

// @gms 0x1406a4ea0 ?vfunc_13@CClientPlatformNexonJapan@@UEAA?AV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@XZ
CStringA CClientPlatformNexonJapan::vfunc_13() { return ""; }

// @gms 0x1406a4ed0 ?vfunc_14@CClientPlatformNexonJapan@@UEAAXXZ
void CClientPlatformNexonJapan::vfunc_14() {}

// @gms 0x1406a4ee0 ?vfunc_15@CClientPlatformNexonJapan@@UEAAXXZ
void CClientPlatformNexonJapan::vfunc_15() {}

// @gms 0x1406a4ef0 ?vfunc_16@CClientPlatformNexonJapan@@UEAAXXZ
void CClientPlatformNexonJapan::vfunc_16() {}

// @gms 0x1406a4f00 ?vfunc_41@CClientPlatformNexonJapan@@UEAA_N_J@Z
bool CClientPlatformNexonJapan::vfunc_41(__int64 a1)
{
    if (!((class CFeatureManager*)FUN_140166410())->FUN_14036d650())
        return false;
    return GetRedMeratBalance() >= a1;
}

// @gms 0x1406a4f40 ?vfunc_26@CClientPlatformNexonJapan@@UEAAXPEAX@Z
void CClientPlatformNexonJapan::vfunc_26(void*) {}

// @gms 0x1406a4f50 ?vfunc_17@CClientPlatformNexonJapan@@UEAAHXZ
int CClientPlatformNexonJapan::vfunc_17() { return 1; }

// @gms 0x1406a4f60 ?vfunc_20@CClientPlatformNexonJapan@@UEAAXHH@Z
void CClientPlatformNexonJapan::vfunc_20(int, int) {}

// @gms 0x1406a4f70 ?vfunc_28@CClientPlatformNexonJapan@@UEAAPEAXXZ
void* CClientPlatformNexonJapan::vfunc_28()
{
    void* pManager = CClientPlatformBase::vfunc_28();
    if (MS2Ptr<CAntiHackNGS> spWatcher = GetAntiHackWatcher()) {
        if (spWatcher->Start() == 0)
            g_nWatchError = 0x67;
    } else {
        g_nWatchError = 0x68;
    }
    return pManager;
}

// @gms 0x1406a5010 ?vfunc_29@CClientPlatformNexonJapan@@UEAAXXZ
void CClientPlatformNexonJapan::vfunc_29()
{
    if (MS2Ptr<CAntiHackNGS> spWatcher = GetAntiHackWatcher())
        spWatcher->Stop();
    CClientPlatformBase::vfunc_29();
}

// @gms 0x1406a50a0 ?vfunc_30@CClientPlatformNexonJapan@@UEAAXXZ
void CClientPlatformNexonJapan::vfunc_30()
{
    if (MS2Ptr<CAntiHackNGS> spWatcher = GetAntiHackWatcher())
        spWatcher->OnSlot30();
}

// @gms 0x1406a5120 ?vfunc_32@CClientPlatformNexonJapan@@UEAAXPEAX@Z
void CClientPlatformNexonJapan::vfunc_32(void* a1)
{
    CAntiHackManager::GetInstance()->FUN_1409a3410((Unk_AntiHackRecord*)a1);
}

// @gms 0x1406a5140 ?vfunc_44@CClientPlatformNexonJapan@@UEAAXXZ
void CClientPlatformNexonJapan::vfunc_44()
{
    CUIService::GetInstance()->CloseDialog(JPN_CASH_SHOP);
}

// @gms 0x1406a5160 ?vfunc_45@CClientPlatformNexonJapan@@UEAAXXZ
void CClientPlatformNexonJapan::vfunc_45()
{
    if (((class CFeatureManager*)FUN_140166410())->IsFeatureEnabled(0x128))   // the shop is closed
        return;
    CUIService::GetInstance()->OpenDialog(JPN_CASH_SHOP);
}

MS2_GMS2_FIND_UI(UICashShopJpDialog*, FindCashShopJpDialog, UICashShopJpDialog, eUIClassID)

// @gms 0x1406a51a0 ?vfunc_47@CClientPlatformNexonJapan@@UEAAXV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@0@Z
void CClientPlatformNexonJapan::vfunc_47(CStringA strProduct, CStringA strImage)
{
    if (UICashShopJpDialog* pDialog = FindCashShopJpDialog(JPN_CASH_SHOP))
        pDialog->OnBannerImage(strProduct, strImage);
}

// @gms 0x1406a52d0 ?vfunc_74@CClientPlatformNexonJapan@@UEAAHXZ
int CClientPlatformNexonJapan::vfunc_74()
{
    return IsNexonPlatform() == 0;
}

// @gms 0x1406a52f0 ?vfunc_75@CClientPlatformNexonJapan@@UEAA?AV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@XZ
CStringA CClientPlatformNexonJapan::vfunc_75()
{
    CStringA strServiceId;
    if (TSingleton<CClientPlatformNexonJapan>::GetInstance() == 0)
        return strServiceId;
    CStringA aServiceIds[6];
    aServiceIds[1] = JPN_SERVICE_ID_1;
    aServiceIds[4] = JPN_SERVICE_ID_4;
    aServiceIds[5] = JPN_SERVICE_ID_5;
    strServiceId = aServiceIds[(unsigned int)vfunc_74()];
    return strServiceId;
}

// @gms 0x1406a5440 ?vfunc_76@CClientPlatformNexonJapan@@UEAA?AV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@XZ
CStringA CClientPlatformNexonJapan::vfunc_76() { return g_strSid; }

// @gms 0x1406a5470 ?vfunc_77@CClientPlatformNexonJapan@@UEAA?AV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@XZ
CStringA CClientPlatformNexonJapan::vfunc_77() { return g_strNexonSn; }

#endif  // MS2_GMS2
