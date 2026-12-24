// The global client's addition to the guide manager: did the account finish the tutorial of the local player's job group before?
// The server sends one bit for every job group; the number of the bit is the tutorial save id of the job data (0 to 7).
// CUIService opens the window that offers to skip the tutorial when the test succeeds in a tutorial field.
// MS2-UNIT: ?\guidemanager_gms2.cpp
#ifdef MS2_GMS2
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"
#include "ms2/placeholder/cguidemanager.h"
#include "ms2/placeholder/fittingdollpc.h"
#include "ms2/client/ms2/jobsystemcli.h"
#include "ms2/commonfiles/jobtable.h"
#include "ms2/client/ms2/worldservice.h"

// @gms 0x140a87340 ?HasTutorialSave@CGuideManager@@QEAA_NXZ
bool CGuideManager::HasTutorialSave()
{
    PC* pPlayer = (PC*)WorldService::GetInstance()->GetLocalPlayer();
    if (pPlayer == 0)
        return false;
    JobClassPtr spClass = pPlayer->GetJobSystem()->GetJobClass();
    if (spClass == 0)
        return false;
    JobDataPtr spData = spClass->GetData();
    if (spData == 0 || !spData->HasTutorialSave())
        return false;
    return m_bits.HasBit(spData->GetTutorialSaveID());
}
#endif  // MS2_GMS2
