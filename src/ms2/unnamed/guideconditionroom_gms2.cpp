// guideconditionroom_gms2.cpp - two guide conditions only the GMS2 client has. MyRoomNumber passes while the player stands in
// the house room that is their own; ExistContainer never passes. The `@gms` tags are the addresses in the GMS2 client. The file
// name is invented.
// MS2-UNIT: ?\guideconditionroom_gms2.cpp
#ifdef MS2_GMS2
#define MS2_THIS_FILE ""
#define MS2_GMS2_SKIP_WorldService__GetLocalPlayer 1      // the image calls it in this unit
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/ms2recover.h"
#include "ms2/placeholder/classobject.h"
#include "ms2/placeholder/cguidecondition.h"
#include "ms2/placeholder/mypc.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/client/ms2/cubemapinformationservice_3.h"
#include "ms2/placeholder/userugcmapinfo.h"

class Unk_AkoHouseSvc { public: static Unk_AkoHouseSvc* GetInstance(); };   // the cube map service, see unit_1413a9df0.h

class CGuideConditionExistContainer : public CGuideCondition
{
public:
    static ClassObject* CreateObject();
    virtual CStringW GetTypeName();
    virtual int vfunc_3();
};
MS2_GMS2_CHECK_SIZE(CGuideConditionExistContainer, 0x20);

class CGuideConditionMyRoomNumber : public CGuideCondition
{
public:
    static ClassObject* CreateObject();
    virtual CStringW GetTypeName();
    virtual int vfunc_3();
};
MS2_GMS2_CHECK_SIZE(CGuideConditionMyRoomNumber, 0x20);

// @gms 0x140a8e1a0 ?CreateObject@CGuideConditionExistContainer@@SAPEAVClassObject@@XZ
ClassObject* CGuideConditionExistContainer::CreateObject()
{
    return new CGuideConditionExistContainer;
}

// @gms 0x140a8e200 ?GetTypeName@CGuideConditionExistContainer@@UEAA?AV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@XZ
CStringW CGuideConditionExistContainer::GetTypeName()
{
    return L"CGuideConditionExistContainer";
}

// @gms 0x140a8e230 ?vfunc_3@CGuideConditionExistContainer@@UEAAHXZ
int CGuideConditionExistContainer::vfunc_3()
{
    return 0;
}

// @gms 0x140a8e240 ?CreateObject@CGuideConditionMyRoomNumber@@SAPEAVClassObject@@XZ
ClassObject* CGuideConditionMyRoomNumber::CreateObject()
{
    return new CGuideConditionMyRoomNumber;
}

// @gms 0x140a8e2a0 ?GetTypeName@CGuideConditionMyRoomNumber@@UEAA?AV?$CStringT@_WV?$StrTraitMFC_DLL@_WV?$ChTraitsCRT@_W@ATL@@@@@ATL@@XZ
CStringW CGuideConditionMyRoomNumber::GetTypeName()
{
    return L"CGuideConditionMyRoomNumber";
}

// @gms 0x140a8e2d0 ?vfunc_3@CGuideConditionMyRoomNumber@@UEAAHXZ
int CGuideConditionMyRoomNumber::vfunc_3()
{
    MyPC* pPC = static_cast<MyPC*>(WorldService::GetInstance()->GetLocalPlayer());
    if (pPC == 0)
        return 0;
    UserUGCMapInfo* pInfo = pPC->GetUGCMapInfo();
    if (pInfo == 0)
        return 0;
    return ApplyNotBool(pInfo->m_n28 == reinterpret_cast<CubeMapInformationService*>(Unk_AkoHouseSvc::GetInstance())->FUN_1410c3000());
}

// The initialized marker: no storage, so the dynamic initializer is the registration call and nothing else.
struct Unk_RegMarker {};

// @gms 0x1400d63b0 ??__Es_initExistContainer@@YAXXZ
static char s_regExistContainer;
static Unk_RegMarker s_initExistContainer =
    (((ClassObjectRegistrar*)&s_regExistContainer)->ClassObjectRegistrar::ClassObjectRegistrar(CStringW(L"CGuideConditionExistContainer"), CGuideConditionExistContainer::CreateObject), Unk_RegMarker());

// @gms 0x1400d6ff0 ??__Es_initMyRoomNumber@@YAXXZ
static char s_regMyRoomNumber;
static Unk_RegMarker s_initMyRoomNumber =
    (((ClassObjectRegistrar*)&s_regMyRoomNumber)->ClassObjectRegistrar::ClassObjectRegistrar(CStringW(L"CGuideConditionMyRoomNumber"), CGuideConditionMyRoomNumber::CreateObject), Unk_RegMarker());
#endif  // MS2_GMS2
