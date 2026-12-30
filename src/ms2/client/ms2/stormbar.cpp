// stormbar.cpp - the bar that shows how far the storm of a Maple Survival field is. Only the GMS2 client has it; the `@gms` tags are
// its addresses. The file name follows the image's order of units.
// MS2-UNIT: ?\stormbar.cpp
#ifdef MS2_GMS2
#define MS2_THIS_FILE ""

#include "ms2/placeholder/ms2stdafx.h"
#include "maplesurvivalui.h"
#include "ms2/placeholder/asgameentity.h"
#include "ms2/placeholder/ascript.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/client/ms2/pcbase.h"
#include "ms2/client/ms2/worldservice.h"
#include <math.h>

// How far the storm's edge still has to come to the next circle.
__forceinline float Reach(const efd::Point3& kPos, const efd::Point3& kNextPos, unsigned int nRadius, unsigned int nNextRadius)
{
    return max(0.0f, (kPos - kNextPos).Length() + (float)nRadius - (float)nNextRadius);
}

// @gms 0x1407cecb0 ??0UIStormBar@@QEAA@XZ
UIStormBar::UIStormBar()
{
    memset(&m_zone, 0, sizeof(m_zone));
}

// @gms 0x1407ced10 ??1UIStormBar@@UEAA@XZ
UIStormBar::~UIStormBar()
{
}

// @gms 0x1407ced30 ?GetTypeName@UIStormBar@@UEAA?AV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@ATL@@XZ
CString UIStormBar::GetTypeName()
{
    return "StormBar";
}

// @gms 0x1407ced60 ?OnLoadComplete@UIStormBar@@UEAAXXZ
void UIStormBar::OnLoadComplete()
{
    UIObject::OnLoadComplete();
    MS2Ptr<ASGameEntity> spMovie = dynamic_cast<ASGameEntity*>(m_30.get());
    if (spMovie.get() != 0 && m_zone.nStopWatch != 0)
    {
        m_30->Invoke("setStopWatch", m_zone.nStopWatch);
        m_zone.nStopWatch = 0;
    }
}

// @gms 0x1407cef20 ?vfunc_43@UIStormBar@@UEAAXXZ
void UIStormBar::vfunc_43()
{
    MS2Ptr<ASGameEntity> spMovie = dynamic_cast<ASGameEntity*>(m_30.get());
    if (spMovie.get() != 0)
    {
        int nHalf = spMovie->GetHeightCeil() / 2;
        spMovie->vfunc_2(3, 0x19, -50 - nHalf);
    }
}

#include <NiPoint2.h>
typedef NiPoint2 StormPoint2;

inline float DistanceTo(StormPoint2 kPos, const StormPoint2& kTo)
{
    float dx = kPos.x - kTo.x;
    float dy = kPos.y - kTo.y;
    return sqrtf(dx * dx + dy * dy);
}
inline float Gap(StormPoint2 kPos, StormPoint2 kTo, const unsigned int& nRadius)
{
    return max(0.0f, DistanceTo(kPos, kTo) - (float)nRadius);
}

// @gms 0x1407cefd0 ?vfunc_15@UIStormBar@@UEAAXXZ
void UIStormBar::vfunc_15()
{
    if (m_30.get() == 0 || m_68 == 0)
        return;
    PCBase* pPlayer = (PCBase*)WorldService::GetInstance()->GetLocalPlayer();
    if (pPlayer == 0)
        return;
    StormPoint2 kPos(pPlayer->vfunc_18().x, pPlayer->vfunc_18().y);
    unsigned int nDistance = (unsigned int)(Gap(kPos, StormPoint2(m_zone.next.kPos.x, m_zone.next.kPos.y), m_zone.next.nRadius) * 0.01f);
    unsigned int nReach = (unsigned int)Reach(m_zone.storm.kPos, m_zone.next.kPos, m_zone.storm.nRadius, m_zone.next.nRadius);
    m_30->Invoke("update", nDistance, nReach, m_zone.nStartReach);
}

// @gms 0x1407cf280 ?SetStopWatch@UIStormBar@@QEAAXI@Z
void UIStormBar::SetStopWatch(unsigned int nSeconds)
{
    m_zone.nStopWatch = nSeconds;
}

// @gms 0x1407cf290 ?SetStorm@UIStormBar@@QEAAXIVPoint3@efd@@@Z
void UIStormBar::SetStorm(unsigned int nRadius, efd::Point3 kPos)
{
    m_zone.storm.nRadius = nRadius;
    m_zone.storm.kPos = kPos;
}

// @gms 0x1407cf2c0 ?SetZone@UIStormBar@@QEAAXIVPoint3@efd@@I0@Z
void UIStormBar::SetZone(unsigned int nRadius, efd::Point3 kPos, unsigned int nNextRadius, efd::Point3 kNextPos)
{
    m_zone.storm.nRadius = nRadius;
    m_zone.storm.kPos = kPos;
    m_zone.next.nRadius = nNextRadius;
    m_zone.next.kPos = kNextPos;
    m_zone.nStartRadius = nRadius;
    m_zone.nStartReach = (unsigned int)Reach(kPos, kNextPos, nRadius, m_zone.next.nRadius);
}

#endif  // MS2_GMS2
