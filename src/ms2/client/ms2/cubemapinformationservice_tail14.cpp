// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). CubeMapInformationService COMDAT tail slice 0x14112cdec-
// 0x14112fa90 (queue unit_14112cdec): the scalar deleting destructors of the service, its message handlers and its
// map record types, the three CAtlArray<16-byte handle> instantiations of the service (Add / GrowBuffer / SetCount /
// element ctor + dtor loops), the CCubeMotionManager and async-queue singletons, the EE class glue of the service and
// of its messages (TypeCast, GetClassDesc, ref counts, SetupClassInfo) and the two HandleMessage templates.
// Written as plain functions with explicit @VA tags: the service's vftable is owned by cubemapinformationservice_3.cpp
// (ctor there), so none of these COMDATs can be reached by instantiating the classes in this file.
// Not an original file.
// MS2-UNIT: unit_14112cdec
// MS2-RANGE: 0x14112cdec-0x14112fa90 .text$mn
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\cubemapinformationservice.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/ms2layout.h"
#include "ms2/ms2recover.h"
#include "hook/ms2hook.h"
#include <stdlib.h>
#include <efd/MemObject.h>
#include <efd/MemHint.h>
#include <efd/utf8string.h>
#include <efd/IMessage.h>
#include <egf/EntityChangeMessage.h>
#include "ms2/client/ms2/cubemotionmanager.h"
#include "ms2/client/ms2/cubemapinformationservice_tail.h"
#include "ms2/client/ms2/interactobject.h"
#include "ms2/client/ms2/notifychangebuff.h"
#include <efd/MessageService.h>
#include <ecr/CoreRuntimeMessages.h>
#include <efd/BitUtils.h>
#include <egf/PropertyDescriptor.h>
#include "ms2/commonfiles/ugcdef.h"
#include "ms2/placeholder/cube.h"

typedef unsigned __int64 u64;

// 0x14015b310 is the CRT's sized __empty_global_delete. cl binds the real name (was FUN_14015b310).
// clang-cl (the hook DLL build) emits its own __global_delete weak alias to __empty_global_delete for
// implicit sized deleting dtors, and a user declaration of it crashes clang's optimizer (alias to a decl),
// so the DLL build keeps the VA placeholder.
#ifdef __clang__
void FUN_14015b310(void* p, unsigned __int64 n);
#define CMIS_SIZED_GLOBAL_DELETE FUN_14015b310
#else
void __empty_global_delete(void* p, unsigned __int64 n) noexcept;
#define CMIS_SIZED_GLOBAL_DELETE __empty_global_delete
#endif
void* FUN_140159860(u64 nSize, void* pWhere);                  // placement operator new (not noexcept: the CallConstructors try blocks)

// ---- scalar deleting destructors ---------------------------------------------------------------------------------
// of the record / handle types (59 bytes: dtor, then operator delete when bit 0 of the flags is set)
// C3: FUN_140fac640 is ~MS2Ptr<UGCMapDesignInfo>
void FUN_141125970(void* p);

// @0x14112cdec
// secondary-vftable thunk (this - 0x18 = the service) of the service's deleting destructor
void* FUN_14112d5e0(void* p, unsigned f);
// MS2-FUNCTIONAL: exe is `sub rcx,0x18; jmp` (this-adjusting thunk)
void* ScalarDeletingDtorThunk(void* pSecondary, unsigned f)
{
    return FUN_14112d5e0((char*)pSecondary - 0x18, f);
}

// @0x14112ce00 .. @0x14112d8c0: scalar deleting destructors (flags bit 0 = delete, bit 2 = sized global delete for the
// efd::MemObject types)
// @0x14112ce00 MessageHandlerImpl<CMIS, EntityChangeMessage>
void* FUN_14112ce00(void* p, unsigned f)
{
    static_cast<efd::MessageHandlerImpl<CubeMapInformationService, egf::EntityChangeMessage>*>(p)->efd::MessageHandlerImpl<CubeMapInformationService, egf::EntityChangeMessage>::~MessageHandlerImpl();
    if (f & 1)
        operator delete(p, 0x28);
    return p;
}

// @0x14112ce40 MessageHandlerImpl<CMIS, SceneGraphAddedMessage>
void* FUN_14112ce40(void* p, unsigned f)
{
    static_cast<efd::MessageHandlerImpl<CubeMapInformationService, ecr::SceneGraphAddedMessage>*>(p)->efd::MessageHandlerImpl<CubeMapInformationService, ecr::SceneGraphAddedMessage>::~MessageHandlerImpl();
    if (f & 1)
        operator delete(p, 0x28);
    return p;
}

// @0x14112ce80 MessageSubclassHandler<CMIS, EntityChangeMessage, EntityChangeMessage>
void* FUN_14112ce80(void* p, unsigned f)
{
    static_cast<efd::MessageSubclassHandler<CubeMapInformationService, egf::EntityChangeMessage, egf::EntityChangeMessage>*>(p)->efd::MessageSubclassHandler<CubeMapInformationService, egf::EntityChangeMessage, egf::EntityChangeMessage>::~MessageSubclassHandler();
    if (f & 1)
        operator delete(p, 0x28);
    return p;
}

// @0x14112cec0 MessageWrapper<EntityChangeMessage, 8253>
void* FUN_14112cec0(void* p, unsigned f)
{
    static_cast<efd::MessageWrapper<egf::EntityChangeMessage, 8253>*>(p)->efd::MessageWrapper<egf::EntityChangeMessage, 8253>::~MessageWrapper();
    if (f & 1) {
        if ((f & 4) == 0)
            efd::MemObject::operator delete(p, 0x20);
        else
            CMIS_SIZED_GLOBAL_DELETE(p, 0x20);
    }
    return p;
}

// @0x14112cf20 MessageWrapperSubclassHandler<CMIS, EntityChangeMessage, EntityChangeMessage, 8253>
void* FUN_14112cf20(void* p, unsigned f)
{
    static_cast<efd::MessageWrapperSubclassHandler<CubeMapInformationService, egf::EntityChangeMessage, egf::EntityChangeMessage, 8253>*>(p)->efd::MessageWrapperSubclassHandler<CubeMapInformationService, egf::EntityChangeMessage, egf::EntityChangeMessage, 8253>::~MessageWrapperSubclassHandler();
    if (f & 1)
        operator delete(p, 0x28);
    return p;
}

// @0x14112cf60 .. @0x14112d520: the handle / node record types of the service's containers
// @0x14112cf60
void* FUN_14112cf60(void* p, unsigned f)
{
    ((MS2Ptr<AutomaticCreateCubeInfo>*)p)->MS2Ptr<AutomaticCreateCubeInfo>::~MS2Ptr();
    if (f & 1)
        operator delete(p, 0x10);
    return p;
}

// @0x14112cfa0
void* FUN_14112cfa0(void* p, unsigned f)
{
    static_cast<MS2Ptr<CFunctionCubeObject>*>(p)->MS2Ptr<CFunctionCubeObject>::~MS2Ptr();
    if (f & 1)
        operator delete(p, 0x10);
    return p;
}

// @0x14112cfe0
void* FUN_14112cfe0(void* p, unsigned f)
{
    static_cast<MS2Ptr<UGCMapBlueprintInfo>*>(p)->MS2Ptr<UGCMapBlueprintInfo>::~MS2Ptr();
    if (f & 1)
        operator delete(p, 0x10);
    return p;
}

// @0x14112d020
void* FUN_14112d020(void* p, unsigned f)
{
    static_cast<MS2Ptr<UGCMapDesignInfo>*>(p)->MS2Ptr<UGCMapDesignInfo>::~MS2Ptr();
    if (f & 1)
        operator delete(p, 0x10);
    return p;
}

// @0x14112d060 TSingleton<CubeMapInformationService>
void* FUN_14112d060(void* p, unsigned f)
{
    ((TSingleton<CubeMapInformationService>*)p)->TSingleton<CubeMapInformationService>::~TSingleton();
    if (f & 1)
        operator delete(p, 8);
    return p;
}

// @0x14112d0a0
void* FUN_14112d0a0(void* p, unsigned f)
{
    static_cast<std::pair<const int, Unk_CMISMarkRec>*>(p)->std::pair<const int, Unk_CMISMarkRec>::~pair();
    if (f & 1)
        operator delete(p, 0x58);
    return p;
}

// @0x14112d0e0
void* FUN_14112d0e0(void* p, unsigned f)
{
    static_cast<std::pair<const int, Unk_CMISCell>*>(p)->std::pair<const int, Unk_CMISCell>::~pair();
    if (f & 1)
        operator delete(p, 0x40);
    return p;
}

// @0x14112d120
void* FUN_14112d120(void* p, unsigned f)
{
    static_cast<std::pair<const int, egf::EntityPtr>*>(p)->std::pair<const int, egf::EntityPtr>::~pair();
    if (f & 1)
        operator delete(p, 0x10);
    return p;
}

// @0x14112d160
void* FUN_14112d160(void* p, unsigned f)
{
    FUN_141125970(p);
    if (f & 1)
        operator delete(p, 0x18);
    return p;
}

// @0x14112d1a0
void* FUN_14112d1a0(void* p, unsigned f)
{
    static_cast<std::pair<const int, MS2Ptr<FittingDollData> >*>(p)->std::pair<const int, MS2Ptr<FittingDollData> >::~pair();
    if (f & 1)
        operator delete(p, 0x18);
    return p;
}

// @0x14112d1e0
void* FUN_14112d1e0(void* p, unsigned f)
{
    static_cast<std::pair<const std::pair<int, int>, MS2Ptr<SaleStateData> >*>(p)->std::pair<const std::pair<int, int>, MS2Ptr<SaleStateData> >::~pair();
    if (f & 1)
        operator delete(p, 0x18);
    return p;
}

// @0x14112d220
void* FUN_14112d220(void* p, unsigned f)
{
    static_cast<std::pair<const int, Unk_PayloadPtr<CubeOwner> >*>(p)->std::pair<const int, Unk_PayloadPtr<CubeOwner> >::~pair();
    if (f & 1)
        operator delete(p, 0x18);
    return p;
}

// @0x14112d260
void* FUN_14112d260(void* p, unsigned f)
{
    static_cast<std::pair<const int, MS2Ptr<UICubeUGCHead> >*>(p)->std::pair<const int, MS2Ptr<UICubeUGCHead> >::~pair();
    if (f & 1)
        operator delete(p, 0x18);
    return p;
}

// @0x14112d2a0
void* FUN_14112d2a0(void* p, unsigned f)
{
    static_cast<std::pair<const int, Unk_CMISMapBucket>*>(p)->std::pair<const int, Unk_CMISMapBucket>::~pair();
    if (f & 1)
        operator delete(p, 0x18);
    return p;
}

// @0x14112d2e0
void* FUN_14112d2e0(void* p, unsigned f)
{
    static_cast<std::pair<const int, efd::map<__int64, MS2Ptr<Cube> > >*>(p)->std::pair<const int, efd::map<__int64, MS2Ptr<Cube> > >::~pair();
    if (f & 1)
        operator delete(p, 0x18);
    return p;
}

// @0x14112d320
void* FUN_14112d320(void* p, unsigned f)
{
    static_cast<std::pair<const int, Unk_CMISIntSet>*>(p)->std::pair<const int, Unk_CMISIntSet>::~pair();
    if (f & 1)
        operator delete(p, 0x18);
    return p;
}

// @0x14112d360
void* FUN_14112d360(void* p, unsigned f)
{
    static_cast<std::pair<const int, efd::vector<egf::EntityID> >*>(p)->std::pair<const int, efd::vector<egf::EntityID> >::~pair();
    if (f & 1)
        operator delete(p, 0x20);
    return p;
}

// @0x14112d3a0
void* FUN_14112d3a0(void* p, unsigned f)
{
    static_cast<std::pair<const int, Unk_CMISCubeTimer>*>(p)->std::pair<const int, Unk_CMISCubeTimer>::~pair();
    if (f & 1)
        operator delete(p, 0x50);
    return p;
}

// @0x14112d3e0
void* FUN_14112d3e0(void* p, unsigned f)
{
    static_cast<std::pair<const int, MS2Ptr<SalesInfo> >*>(p)->std::pair<const int, MS2Ptr<SalesInfo> >::~pair();
    if (f & 1)
        operator delete(p, 0x18);
    return p;
}

// @0x14112d420
void* FUN_14112d420(void* p, unsigned f)
{
    static_cast<std::pair<const int, MS2Ptr<SetItemEffectInfo> >*>(p)->std::pair<const int, MS2Ptr<SetItemEffectInfo> >::~pair();
    if (f & 1)
        operator delete(p, 0x18);
    return p;
}

// @0x14112d460
void* FUN_14112d460(void* p, unsigned f)
{
    static_cast<std::pair<const CString, int>*>(p)->std::pair<const CString, int>::~pair();
    if (f & 1)
        operator delete(p, 0x10);
    return p;
}

// @0x14112d4a0
void* FUN_14112d4a0(void* p, unsigned f)
{
    static_cast<std::pair<const egf::EntityID, efd::SmartPointer<egfPhysX::EntityActorData>>*>(p)->std::pair<const egf::EntityID, efd::SmartPointer<egfPhysX::EntityActorData>>::~pair();
    if (f & 1)
        operator delete(p, 0x10);
    return p;
}

// @0x14112d4e0
void* FUN_14112d4e0(void* p, unsigned f)
{
    static_cast<std::pair<const egf::EntityID, MS2Ptr<Cube> >*>(p)->std::pair<const egf::EntityID, MS2Ptr<Cube> >::~pair();
    if (f & 1)
        operator delete(p, 0x18);
    return p;
}

// @0x14112d520
void* FUN_14112d520(void* p, unsigned f)
{
    static_cast<std::pair<const __int64, MS2Ptr<Cube> >*>(p)->std::pair<const __int64, MS2Ptr<Cube> >::~pair();
    if (f & 1)
        operator delete(p, 0x18);
    return p;
}

// @0x14112d560 AutomaticCreateCubeInfo
void* FUN_14112d560(void* p, unsigned f)
{
    static_cast<AutomaticCreateCubeInfo*>(p)->AutomaticCreateCubeInfo::~AutomaticCreateCubeInfo();
    if (f & 1)
        operator delete(p, 0x50);
    return p;
}

// @0x14112d5a0 efd::BaseMessageHandler
void* FUN_14112d5a0(void* p, unsigned f)
{
    static_cast<efd::BaseMessageHandler*>(p)->efd::BaseMessageHandler::~BaseMessageHandler();
    if (f & 1)
        operator delete(p, 0x18);
    return p;
}

// @0x14112d5e0 CubeMapInformationService
void* FUN_14112d5e0(void* p, unsigned f)
{
    static_cast<CubeMapInformationService*>(p)->CubeMapInformationService::~CubeMapInformationService();
    if (f & 1) {
        if ((f & 4) == 0)
            efd::MemObject::operator delete(p, 0x4a8);
        else
            CMIS_SIZED_GLOBAL_DELETE(p, 0x4a8);
    }
    return p;
}

// @0x14112d640 egf::EntityChangeMessage
void* FUN_14112d640(void* p, unsigned f)
{
    static_cast<egf::EntityChangeMessage*>(p)->egf::EntityChangeMessage::~EntityChangeMessage();
    if (f & 1) {
        if ((f & 4) == 0)
            efd::MemObject::operator delete(p, 0x20);
        else
            CMIS_SIZED_GLOBAL_DELETE(p, 0x20);
    }
    return p;
}

// @0x14112d6a0 FittingDollData
void* FUN_14112d6a0(void* p, unsigned f)
{
    static_cast<FittingDollData*>(p)->FittingDollData::~FittingDollData();
    if (f & 1)
        operator delete(p, 0x70);
    return p;
}

// @0x14112d6e0 efd::ISystemService
void* FUN_14112d6e0(void* p, unsigned f)
{
    static_cast<efd::ISystemService*>(p)->efd::ISystemService::~ISystemService();
    if (f & 1) {
        if ((f & 4) == 0)
            efd::MemObject::operator delete(p, 0x18);
        else
            CMIS_SIZED_GLOBAL_DELETE(p, 0x18);
    }
    return p;
}

// @0x14112d740 NotifyChangeUIBuildingCount
void* FUN_14112d740(void* p, unsigned f)
{
    static_cast<NotifyChangeUIBuildingCount*>(p)->NotifyChangeUIBuildingCount::~NotifyChangeUIBuildingCount();
    if (f & 1)
        operator delete(p, 0x20);
    return p;
}

// @0x14112d780 SaleStateData
void* FUN_14112d780(void* p, unsigned f)
{
    static_cast<SaleStateData*>(p)->SaleStateData::~SaleStateData();
    if (f & 1)
        operator delete(p, 0x28);
    return p;
}

// @0x14112d7c0 SalesInfo
void* FUN_14112d7c0(void* p, unsigned f)
{
    static_cast<SalesInfo*>(p)->SalesInfo::~SalesInfo();
    if (f & 1)
        operator delete(p, 0x38);
    return p;
}

// @0x14112d800 ecr::SceneGraphAddedMessage
void* FUN_14112d800(void* p, unsigned f)
{
    static_cast<ecr::SceneGraphAddedMessage*>(p)->ecr::SceneGraphAddedMessage::~SceneGraphAddedMessage();
    if (f & 1) {
        if ((f & 4) == 0)
            efd::MemObject::operator delete(p, 0x28);
        else
            CMIS_SIZED_GLOBAL_DELETE(p, 0x28);
    }
    return p;
}

// @0x14112d860 ecr::SceneGraphMessage
void* FUN_14112d860(void* p, unsigned f)
{
    static_cast<ecr::SceneGraphMessage*>(p)->ecr::SceneGraphMessage::~SceneGraphMessage();
    if (f & 1) {
        if ((f & 4) == 0)
            efd::MemObject::operator delete(p, 0x28);
        else
            CMIS_SIZED_GLOBAL_DELETE(p, 0x28);
    }
    return p;
}

// @0x14112d8c0 SetItemEffectInfo
void* FUN_14112d8c0(void* p, unsigned f)
{
    static_cast<SetItemEffectInfo*>(p)->SetItemEffectInfo::~SetItemEffectInfo();
    if (f & 1)
        operator delete(p, 0x28);
    return p;
}

// ---- the service's three CAtlArray<16-byte handle> instantiations (ATL's own Add / GrowBuffer / SetCount) --------
// The element is a 16-byte payload handle (unused qword, then the pointer): arrays A (add/grow/dtor only), B and C
// (the service's two blueprint / design handle arrays, in cubemapinformationservice_3.cpp: Unk_CMISHandle3a8 / 388).
struct Unk_CMISHandle16 { char m_b[16]; };
struct Unk_CMISArr16
{
    Unk_CMISHandle16* m_pData;
    u64 m_nSize;
    u64 m_nMaxSize;
    int m_nGrowBy;
};

// C3: FUN_140fac5b0 is the MS2Ptr<UGCMapDesignInfo> copy ctor (array C's element)
// C3: FUN_14111ea80 is MS2Ptr<UGCMapBlueprintInfo>::MS2Ptr() (B's element)
// C3: FUN_14111ead0 is MS2Ptr<UGCMapDesignInfo>::MS2Ptr() (C's element)

void* FUN_14112cfa0(void* p, unsigned f);
void* FUN_14112cfe0(void* p, unsigned f);
void* FUN_14112d020(void* p, unsigned f);
bool FUN_14112e310(Unk_CMISArr16* a, u64 nNewSize);
bool FUN_14112e4b0(Unk_CMISArr16* a, u64 nNewSize);
bool FUN_14112e650(Unk_CMISArr16* a, u64 nNewSize);
void FUN_14112f1a0(void* pDst, const void* pSrc, __int64 n);
void FUN_14112f1e0(void* pDst, const void* pSrc, __int64 n);
void FUN_14112f220(void* pDst, const void* pSrc, __int64 n);
void ConstructElements(Unk_CMISHandle16* p, u64 n);
void FUN_14112db90(Unk_CMISHandle16* p, u64 n);
void FUN_14112dc70(Unk_CMISHandle16* p, u64 n);
void FUN_14112dcd0(Unk_CMISHandle16* p, u64 n);

// @0x14112d900 Add (array A)
u64 Add(Unk_CMISArr16* a, const void* pElem)
{
    u64 iElement = a->m_nSize;
    if (iElement >= a->m_nMaxSize) {
        bool bOk = FUN_14112e310(a, iElement + 1);
        if (!bOk)
            ATL::AtlThrowImpl(0x8007000e);
    }
    ::new (a->m_pData + iElement) MS2Ptr<Cube>(*static_cast<const MS2Ptr<Cube>*>(pElem));
    a->m_nSize++;
    return iElement;
}

// @0x14112d9b0 Add (array B)
u64 FUN_14112d9b0(Unk_CMISArr16* a, const void* pElem)
{
    u64 iElement = a->m_nSize;
    if (iElement >= a->m_nMaxSize) {
        bool bOk = FUN_14112e4b0(a, iElement + 1);
        if (!bOk)
            ATL::AtlThrowImpl(0x8007000e);
    }
    ::new (a->m_pData + iElement) MS2Ptr<UGCMapBlueprintInfo>(*static_cast<const MS2Ptr<UGCMapBlueprintInfo>*>(pElem));
    a->m_nSize++;
    return iElement;
}

// @0x14112da60 Add (array C)
u64 FUN_14112da60(Unk_CMISArr16* a, const void* pElem)
{
    u64 iElement = a->m_nSize;
    if (iElement >= a->m_nMaxSize) {
        bool bOk = FUN_14112e650(a, iElement + 1);
        if (!bOk)
            ATL::AtlThrowImpl(0x8007000e);
    }
    ::new (a->m_pData + iElement) MS2Ptr<UGCMapDesignInfo>(*static_cast<const MS2Ptr<UGCMapDesignInfo>*>(pElem));
    //
    a->m_nSize++;
    return iElement;
}

// @0x14112db10 CallConstructors (array B)
void ConstructElements(Unk_CMISHandle16* pElements, u64 nElements)
{
    u64 iElement = 0;
    try {
        for (iElement = 0; iElement < nElements; iElement++)
            ::new (pElements + iElement) MS2Ptr<UGCMapBlueprintInfo>;
    } catch (...) {
        while (iElement > 0) {
            iElement--;
            FUN_14112cfe0(pElements + iElement, 0);
        }
        throw;
    }
}

// @0x14112db90 CallConstructors (array C)
void FUN_14112db90(Unk_CMISHandle16* pElements, u64 nElements)
{
    u64 iElement = 0;
    try {
        for (iElement = 0; iElement < nElements; iElement++)
            ::new (pElements + iElement) MS2Ptr<UGCMapDesignInfo>;
    } catch (...) {
        while (iElement > 0) {
            iElement--;
            FUN_14112d020(pElements + iElement, 0);
        }
        throw;
    }
}

// @0x14112dc10 CallDestructors (array A)
void DestructElements(Unk_CMISHandle16* pElements, u64 nElements)
{
    for (u64 i = 0; i < nElements; i++)
        FUN_14112cfa0(pElements + i, 0);
}

// @0x14112dc70 CallDestructors (array B)
void FUN_14112dc70(Unk_CMISHandle16* pElements, u64 nElements)
{
    for (u64 i = 0; i < nElements; i++)
        FUN_14112cfe0(pElements + i, 0);
}

// @0x14112dcd0 CallDestructors (array C)
void FUN_14112dcd0(Unk_CMISHandle16* pElements, u64 nElements)
{
    for (u64 i = 0; i < nElements; i++)
        FUN_14112d020(pElements + i, 0);
}

// @0x14112dfe0 operator[] (array B)
Unk_CMISHandle16* GetAt(Unk_CMISArr16* a, u64 iElement)
{
    if (iElement >= a->m_nSize)
        ATL::AtlThrowImpl(0x80070057);
    return a->m_pData + iElement;
}

// @0x14112e020 operator[] (array C)
Unk_CMISHandle16* FUN_14112e020(Unk_CMISArr16* a, u64 iElement)
{
    if (iElement >= a->m_nSize)
        ATL::AtlThrowImpl(0x80070057);
    return a->m_pData + iElement;
}

// @0x14112e310 GrowBuffer (array A)
bool FUN_14112e310(Unk_CMISArr16* a, u64 nNewSize)
{
    if (nNewSize > a->m_nMaxSize) {
        if (a->m_pData == 0) {
            u64 nAllocSize = u64(a->m_nGrowBy) > nNewSize ? u64(a->m_nGrowBy) : nNewSize;
            a->m_pData = static_cast<Unk_CMISHandle16*>(calloc(nAllocSize, sizeof(Unk_CMISHandle16)));
            if (a->m_pData == 0)
                return false;
            a->m_nMaxSize = nAllocSize;
        } else {
            u64 nGrowBy = a->m_nGrowBy;
            if (nGrowBy == 0) {
                nGrowBy = a->m_nMaxSize / 2;
                if ((nNewSize - a->m_nMaxSize) > nGrowBy)
                    nGrowBy = nNewSize - a->m_nMaxSize;
            }
            u64 nNewMax;
            if (nNewSize < (a->m_nMaxSize + nGrowBy))
                nNewMax = a->m_nMaxSize + nGrowBy;
            else
                nNewMax = nNewSize;
            Unk_CMISHandle16* pNewData = static_cast<Unk_CMISHandle16*>(calloc(nNewMax, sizeof(Unk_CMISHandle16)));
            if (pNewData == 0)
                return false;
            FUN_14112f1a0(pNewData, a->m_pData, a->m_nSize);
            free(a->m_pData);
            a->m_pData = pNewData;
            a->m_nMaxSize = nNewMax;
        }
    }
    return true;
}

// @0x14112e4b0 GrowBuffer (array B)
bool FUN_14112e4b0(Unk_CMISArr16* a, u64 nNewSize)
{
    if (nNewSize > a->m_nMaxSize) {
        if (a->m_pData == 0) {
            u64 nAllocSize = u64(a->m_nGrowBy) > nNewSize ? u64(a->m_nGrowBy) : nNewSize;
            a->m_pData = static_cast<Unk_CMISHandle16*>(calloc(nAllocSize, sizeof(Unk_CMISHandle16)));
            if (a->m_pData == 0)
                return false;
            a->m_nMaxSize = nAllocSize;
        } else {
            u64 nGrowBy = a->m_nGrowBy;
            if (nGrowBy == 0) {
                nGrowBy = a->m_nMaxSize / 2;
                if ((nNewSize - a->m_nMaxSize) > nGrowBy)
                    nGrowBy = nNewSize - a->m_nMaxSize;
            }
            u64 nNewMax;
            if (nNewSize < (a->m_nMaxSize + nGrowBy))
                nNewMax = a->m_nMaxSize + nGrowBy;
            else
                nNewMax = nNewSize;
            Unk_CMISHandle16* pNewData = static_cast<Unk_CMISHandle16*>(calloc(nNewMax, sizeof(Unk_CMISHandle16)));
            if (pNewData == 0)
                return false;
            FUN_14112f1e0(pNewData, a->m_pData, a->m_nSize);
            free(a->m_pData);
            a->m_pData = pNewData;
            a->m_nMaxSize = nNewMax;
        }
    }
    return true;
}

// @0x14112e650 GrowBuffer (array C)
bool FUN_14112e650(Unk_CMISArr16* a, u64 nNewSize)
{
    if (nNewSize > a->m_nMaxSize) {
        if (a->m_pData == 0) {
            u64 nAllocSize = u64(a->m_nGrowBy) > nNewSize ? u64(a->m_nGrowBy) : nNewSize;
            a->m_pData = static_cast<Unk_CMISHandle16*>(calloc(nAllocSize, sizeof(Unk_CMISHandle16)));
            if (a->m_pData == 0)
                return false;
            a->m_nMaxSize = nAllocSize;
        } else {
            u64 nGrowBy = a->m_nGrowBy;
            if (nGrowBy == 0) {
                nGrowBy = a->m_nMaxSize / 2;
                if ((nNewSize - a->m_nMaxSize) > nGrowBy)
                    nGrowBy = nNewSize - a->m_nMaxSize;
            }
            u64 nNewMax;
            if (nNewSize < (a->m_nMaxSize + nGrowBy))
                nNewMax = a->m_nMaxSize + nGrowBy;
            else
                nNewMax = nNewSize;
            Unk_CMISHandle16* pNewData = static_cast<Unk_CMISHandle16*>(calloc(nNewMax, sizeof(Unk_CMISHandle16)));
            if (pNewData == 0)
                return false;
            FUN_14112f220(pNewData, a->m_pData, a->m_nSize);
            free(a->m_pData);
            a->m_pData = pNewData;
            a->m_nMaxSize = nNewMax;
        }
    }
    return true;
}

// @0x14112f1a0 RelocateElements (array A): memmove_s of n 16-byte elements
void FUN_14112f1a0(void* pDst, const void* pSrc, __int64 n)
{
    ATL::Checked::memmove_s(pDst, n * sizeof(Unk_CMISHandle16), pSrc, n * sizeof(Unk_CMISHandle16));
}

// @0x14112f1e0 (array B)
void FUN_14112f1e0(void* pDst, const void* pSrc, __int64 n)
{
    ATL::Checked::memmove_s(pDst, n * sizeof(Unk_CMISHandle16), pSrc, n * sizeof(Unk_CMISHandle16));
}

// @0x14112f220 (array C)
void FUN_14112f220(void* pDst, const void* pSrc, __int64 n)
{
    ATL::Checked::memmove_s(pDst, n * sizeof(Unk_CMISHandle16), pSrc, n * sizeof(Unk_CMISHandle16));
}

bool FUN_14112f2f0(Unk_CMISArr16* a, u64 nNewSize, int nGrowBy);
bool FUN_14112f480(Unk_CMISArr16* a, u64 nNewSize, int nGrowBy);

// @0x14112f260 RemoveAll (array B)
void RemoveAll(Unk_CMISArr16* a)
{
    FUN_14112f2f0(a, 0, -1);
}

// @0x14112f280 RemoveAll (array C)
void FUN_14112f280(Unk_CMISArr16* a)
{
    FUN_14112f480(a, 0, -1);
}

// @0x14112f2f0 SetCount (array B)
bool FUN_14112f2f0(Unk_CMISArr16* a, u64 nNewSize, int nGrowBy)
{
    if (nGrowBy != -1)
        a->m_nGrowBy = nGrowBy;
    if (nNewSize == 0) {
        if (a->m_pData != 0) {
            FUN_14112dc70(a->m_pData, a->m_nSize);
            free(a->m_pData);
            a->m_pData = 0;
        }
        a->m_nSize = 0;
        a->m_nMaxSize = 0;
    } else if (nNewSize <= a->m_nMaxSize) {
        if (nNewSize > a->m_nSize) {
            ConstructElements(a->m_pData + a->m_nSize, nNewSize - a->m_nSize);
        } else if (a->m_nSize > nNewSize) {
            FUN_14112dc70(a->m_pData + nNewSize, a->m_nSize - nNewSize);
        }
        a->m_nSize = nNewSize;
    } else {
        bool bSuccess = FUN_14112e4b0(a, nNewSize);
        if (!bSuccess)
            return false;
        ConstructElements(a->m_pData + a->m_nSize, nNewSize - a->m_nSize);
        a->m_nSize = nNewSize;
    }
    return true;
}

// @0x14112f480 SetCount (array C)
bool FUN_14112f480(Unk_CMISArr16* a, u64 nNewSize, int nGrowBy)
{
    if (nGrowBy != -1)
        a->m_nGrowBy = nGrowBy;
    if (nNewSize == 0) {
        if (a->m_pData != 0) {
            FUN_14112dcd0(a->m_pData, a->m_nSize);
            free(a->m_pData);
            a->m_pData = 0;
        }
        a->m_nSize = 0;
        a->m_nMaxSize = 0;
    } else if (nNewSize <= a->m_nMaxSize) {
        if (nNewSize > a->m_nSize) {
            FUN_14112db90(a->m_pData + a->m_nSize, nNewSize - a->m_nSize);
        } else if (a->m_nSize > nNewSize) {
            FUN_14112dcd0(a->m_pData + nNewSize, a->m_nSize - nNewSize);
        }
        a->m_nSize = nNewSize;
    } else {
        bool bSuccess = FUN_14112e650(a, nNewSize);
        if (!bSuccess)
            return false;
        FUN_14112db90(a->m_pData + a->m_nSize, nNewSize - a->m_nSize);
        a->m_nSize = nNewSize;
    }
    return true;
}

// ---- small glue: ref counts, class descs, type casts, accessors, message-factory registration ------------------------
extern int DAT_143ae2b3c;
struct IMessageStatics : efd::IMessage { using efd::IMessage::ms_pParentClassMap; };
#define DAT_143b023e0 (*reinterpret_cast<void**>(&IMessageStatics::ms_pParentClassMap))   // C3: was extern void* DAT_143b023e0

template <int N> class Unk_Head { public: void* Get() const; };   // C3: FUN_141128450 is Unk_Head<0>::Get (unit_141127a90_mapiteratorlookupglue.cpp)
class GameObject; struct Unk_WsV118 { GameObject* p; };   // as in worldservice.h (FUN_140c20b50 was the protected Successor wrapper)
unsigned FUN_1410dc0d0();
CCubeMotionManager* GetCubeMotionManager();

struct Unk_CMISBits { u64 m_nLow : 27; u64 m_nMid : 32; u64 m_nHigh : 5; };

struct Unk_CMISGlue
{
    u64 Zero0(void*); u64 Zero1(void*); void* Desc0(); void* Desc1(); void* Desc2(); void* Desc3(); u64 ClassId(); int Global();
};

struct Unk_CMISVDel0 { virtual ~Unk_CMISVDel0(); };
struct Unk_CMISVDel8
{
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual ~Unk_CMISVDel8();
};

// @0x14112ddb0 CubeMapInformationService::DecRefCount
void FUN_14112ddb0(char* pThis)
{
    if (reinterpret_cast<efd::AtomicRefCount*>(pThis + 0x20)->operator--() == 0)
        (**reinterpret_cast<void (***)(void*)>(pThis))(pThis);
}

// @0x14112ddf0 DecRefCount of a ref-counted object whose count follows the vftable pointer
void FUN_14112ddf0(char* pThis)
{
    if (reinterpret_cast<efd::AtomicRefCount*>(pThis + 8)->operator--() == 0)
        (**reinterpret_cast<void (***)(void*)>(pThis))(pThis);
}

// @0x14112de30
void FUN_14112de30(Unk_CMISVDel8* p) { delete p; }
// @0x14112de80
void FUN_14112de80(Unk_CMISVDel8* p) { delete p; }

// @0x14112ded0 destroy the service singleton
void FUN_14112ded0()
{
    if (TSingleton<CCubeMotionManager>::s_instance != 0) {
        delete GetCubeMotionManager();
        TSingleton<CCubeMotionManager>::s_instance = 0;
    }
}

// @0x14112dfd0
u64 Unk_CMISGlue::Zero0(void*) { return 0; }

// @0x14112e060
void* Unk_CMISGlue::Desc0() { return (void*)&CubeMapInformationService::ms_ClassInfo; }
// @0x14112e070
void* Unk_CMISGlue::Desc1() { return (void*)&egf::EntityChangeMessage::ms_ClassInfo; }
// @0x14112e080
void* Unk_CMISGlue::Desc2() { return (void*)&ecr::SceneGraphAddedMessage::ms_ClassInfo; }
// @0x14112e090
void* Unk_CMISGlue::Desc3() { return (void*)&ecr::SceneGraphMessage::ms_ClassInfo; }

// @0x14112e0a0 MessageWrapper<EntityChangeMessage, 8253>::GetClassID
u64 Unk_CMISGlue::ClassId() { return 0x203d; }

// @0x14112e0b0
u64 FUN_14112e0b0(char* p) { return *reinterpret_cast<u64*>(p + 8); }
// @0x14112e0c0
unsigned FUN_14112e0c0(char* p) { return *reinterpret_cast<unsigned*>(p + 0xc); }
// @0x14112e0d0
void FUN_14112e0d0(char* p) { reinterpret_cast<egf::EntityPtr*>(p + 0x18)->operator egf::Entity*(); }
// @0x14112e0f0
u64 FUN_14112e0f0(char* p) { return *reinterpret_cast<u64*>(p + 0x18); }
// @0x14112e100
unsigned FUN_14112e100(char* p) { return *reinterpret_cast<unsigned*>(p + 0x20); }
// @0x14112e110
unsigned FUN_14112e110(char* p) { return *reinterpret_cast<unsigned*>(p + 0x40); }

// @0x14112e120 the entity's model name
const efd::utf8string& FUN_14112e120(egf::Entity* pEntity)
{
#ifndef MS2_GMS2
    if (reinterpret_cast<efd::SmartPointer<const egf::FlatModel>*>(reinterpret_cast<char*>(pEntity) + 0x48)->operator const egf::FlatModel*())
        return static_cast<egf::PropertyDescriptor*>(reinterpret_cast<const Unk_Head<0>*>(reinterpret_cast<char*>(pEntity) + 0x48)->Get())->GetName();
#else   // MS2_GMS2
    const egf::FlatModel* pModel = *reinterpret_cast<efd::SmartPointer<const egf::FlatModel>*>(reinterpret_cast<char*>(pEntity) + 0x48);
    if (pModel)
        return pModel->GetName();
#endif  // !MS2_GMS2
    return efd::utf8string::NullString();
}

// 0x14112e170 / 0x14112e2b0 are the const CRBTree<UINT, Unk_WsV118>::GetNext / GetValueAt (pinned at the end); this instantiates them
void Unk_CMISObjTreeConstInst(const ATL::CRBTree<unsigned int, Unk_WsV118>* pTree, POSITION* pPos)
{
    pTree->GetNext(*pPos);
    pTree->GetValueAt(*pPos);
}
//

// @0x14112e250 CubeMapInformationService::GetRefCount
void FUN_14112e250(char* pThis) { reinterpret_cast<efd::AtomicRefCount*>(pThis + 0x20)->operator efd::UInt32(); }
// @0x14112e270
void FUN_14112e270(char* pThis) { reinterpret_cast<efd::AtomicRefCount*>(pThis + 8)->operator efd::UInt32(); }
// @0x14112e290
unsigned FUN_14112e290(char* p) { return *reinterpret_cast<unsigned*>(p + 0x38); }
// @0x14112e2a0
u64 FUN_14112e2a0() { return 0x4e88 /*GMS2 0x4e89*/; }

// (0x14112e2b0: the FUN_14112e2b0 GetValueAt stand-in is gone; see Unk_CMISObjTreeConstInst)
//
//
//
//
//
//
//
//
//
//

// @0x14112f070 CubeMapInformationService::IncRefCount
void FUN_14112f070(char* pThis) { reinterpret_cast<efd::AtomicRefCount*>(pThis + 0x20)->operator++(); }
// @0x14112f090
void FUN_14112f090(char* pThis) { reinterpret_cast<efd::AtomicRefCount*>(pThis + 8)->operator++(); }
// @0x14112f0b0
int Unk_CMISGlue::Global() { return DAT_143ae2b3c; }

// @0x14112f0c0 MessageHandlerImpl<CMIS, EntityChangeMessage>::RegisterMessageFactory
void FUN_14112f0c0(char* pThis, char* pReg)
{
    (*reinterpret_cast<void (**)(void*, unsigned, void*)>(*reinterpret_cast<char**>(pReg) + 0x10))(pReg, *reinterpret_cast<unsigned*>(pThis + 0x10), (void*)&efd::MessageFactory::GenerateFactoryMethod<egf::EntityChangeMessage>);
}
// @0x14112f100 MessageHandlerImpl<CMIS, SceneGraphAddedMessage>::RegisterMessageFactory
void FUN_14112f100(char* pThis, char* pReg)
{
    (*reinterpret_cast<void (**)(void*, unsigned, void*)>(*reinterpret_cast<char**>(pReg) + 0x10))(pReg, *reinterpret_cast<unsigned*>(pThis + 0x10), (void*)&efd::MessageFactory::GenerateFactoryMethod<ecr::SceneGraphAddedMessage>);
}
// @0x14112f140 MessageSubclassHandler<...>::RegisterMessageFactory
void FUN_14112f140(char* pThis, char* pReg)
{
    (*reinterpret_cast<void (**)(void*, unsigned, void*)>(*reinterpret_cast<char**>(pReg) + 0x10))(pReg, *reinterpret_cast<unsigned*>(pThis + 0x10), (void*)&efd::MessageFactory::GenerateFactoryMethod<egf::EntityChangeMessage>);
}
// @0x14112f180 MessageWrapperSubclassHandler<...>::RegisterMessageFactory
#ifndef MS2_GMS2
void FUN_14112f180(void*, void* pReg) { efd::RegisterMessageWrapperFactory<egf::EntityChangeMessage, 8253>(static_cast<efd::MessageFactory*>(pReg)); }
#endif  // !MS2_GMS2

// @0x14112f2a0 set the low 27 bits
bool FUN_14112f2a0(Unk_CMISBits* p, u64 v)
{
    if (v > efd::BitUtils::MakeBitMask<efd::UInt64, 27, 0>())
        return false;
    p->m_nLow = v;
    return true;
}
// @0x14112f610
void FUN_14112f610(char* p, u64 v) { *reinterpret_cast<u64*>(p + 0x18) = v; }
// @0x14112f630
void FUN_14112f630(char* p, unsigned v) { *reinterpret_cast<unsigned*>(p + 0x20) = v; }
// @0x14112f650 set bits 27..58
bool FUN_14112f650(Unk_CMISBits* p, unsigned v)
{
    if (v > FUN_1410dc0d0())
        return false;
    p->m_nMid = v;
    return true;
}

void FUN_14112f710(void* pInfo, void* pCtx);
// The EE_INCLUDE_CLASS / EE_INCLUDE_INTERFACE base adjustment, offsetFromClass + EE_OFFSET_OF_CLASS(base, thisClass): each
// base sits at offset 0, so the exe computes (8 - 8) at run time.
struct Unk_T14IBase { void* vptr; };
struct Unk_T14ISystemService : Unk_T14IBase {};
struct Unk_T14Service : Unk_T14ISystemService {};
// @0x14112f6b0 CubeMapInformationService::SetupClassInfo
void SetupClassInfo(void* pInfo, void* pCtx)
{
    static_cast<efd::ClassInfo*>(pInfo)->AddClass("CubeMapInformationService", 0x6100017, (size_t)pCtx, &CubeMapInformationService::ms_ClassInfo);
    FUN_14112f710(pInfo, (void*)((size_t)pCtx + EE_OFFSET_OF_CLASS(Unk_T14ISystemService, Unk_T14Service)));
}
// @0x14112f710 ISystemService::SetupClassInfo
void FUN_14112f710(void* pInfo, void* pCtx)
{
    static_cast<efd::ClassInfo*>(pInfo)->AddClass("ISystemService", 0x7000001, (size_t)pCtx, 0);
    efd::IBase::SetupClassInfo(static_cast<efd::ClassInfo*>(pInfo), (size_t)pCtx + EE_OFFSET_OF_CLASS(Unk_T14IBase, Unk_T14ISystemService));
}
// @0x14112f770
u64 Unk_CMISGlue::Zero1(void*) { return 0; }

// ---- TypeCast of the service and its messages (identical bodies, one per vftable) ---------------------------------
#define CMIS_TYPECAST(va, desc) \
    bool FUN_##va(void* pThis, unsigned nId, void** ppOut) \
    { \
        *ppOut = ((efd::ClassInfo*)(void*)(&desc))->TypeCast(nId, (void const*)(pThis)); \
        if (*ppOut != 0) \
            return true; \
        return false; \
    }
// @0x14112f810
CMIS_TYPECAST(14112f810, CubeMapInformationService::ms_ClassInfo)
// @0x14112f860
CMIS_TYPECAST(14112f860, CubeMapInformationService::ms_ClassInfo)
// @0x14112f8b0
CMIS_TYPECAST(14112f8b0, egf::EntityChangeMessage::ms_ClassInfo)
// @0x14112f900
CMIS_TYPECAST(14112f900, egf::EntityChangeMessage::ms_ClassInfo)
// @0x14112f950
CMIS_TYPECAST(14112f950, ecr::SceneGraphAddedMessage::ms_ClassInfo)
// @0x14112f9a0
CMIS_TYPECAST(14112f9a0, ecr::SceneGraphAddedMessage::ms_ClassInfo)
// @0x14112f9f0
CMIS_TYPECAST(14112f9f0, ecr::SceneGraphMessage::ms_ClassInfo)
// @0x14112fa40
CMIS_TYPECAST(14112fa40, ecr::SceneGraphMessage::ms_ClassInfo)

// @0x14112dd30 CCubeMotionManager::GetInstance (creates the manager on first use)
CCubeMotionManager* FUN_14112dd30()
{
    return TSingleton<CCubeMotionManager>::s_instance ? GetCubeMotionManager() : new CCubeMotionManager;
}

// the lazily created async send queue; its implicit ctor (0x14111e640) is paired in cubemapinformationservice_tail6.cpp
struct Unk_CMISQueue : efd::MemObject, Unk_CMISMapUIntInt
{
    efd::AtomicRefCount m_mem;                                  // +0x10
};

// @0x14112e1b0
void* FUN_14112e1b0()
{
    if (DAT_143b023e0 == 0)
        DAT_143b023e0 = new (efd::MemHint(efd::MemHint::NONE)) Unk_CMISQueue();
    return DAT_143b023e0;
}

// @0x14112df30 MessageWrapper<EntityChangeMessage, 8253>::FactoryMsg
template efd::IMessagePtr efd::MessageWrapper<egf::EntityChangeMessage, 8253>::FactoryMsg();

// efd::Category::ToString (symbols.tsv 0x14112f780): the formatted string is a named local, so the /Od build copies it into
// the return slot and marks it constructed before destroying the local.
struct Unk_T14Category
{
    efd::utf8string ToString() const;
};
// @0x14112f780 formats a message category for the delivery log
efd::utf8string Unk_T14Category::ToString() const
{
    efd::utf8string s(efd::Formatted, "Category(0x%016llX)", ((efd::UniversalID*)(void const*)(this))->GetValue());
    return s;
}

// the service's message handlers (the exe's static objects live in .text$di; constructed here only to instantiate the templates)
void Unk_CMISHandlerAnchor14()
{
    efd::MessageWrapperSubclassHandler<CubeMapInformationService, egf::EntityChangeMessage, egf::EntityChangeMessage, 8253>
        h1(&CubeMapInformationService::FUN_1410cef70);
    efd::MessageHandlerImpl<CubeMapInformationService, ecr::SceneGraphAddedMessage>
        h2(reinterpret_cast<void (CubeMapInformationService::*)(const ecr::SceneGraphAddedMessage*, efd::Category)>(
            &CubeMapInformationService::FUN_1410cf130));
}
// MS2-PIN: ?GetNext@?$CRBTree@IUUnk_WsV118@@V?$CElementTraits@I@ATL@@V?$CElementTraits@UUnk_WsV118@@@3@@ATL@@QEBAPEBVCPair@12@AEAPEAU__POSITION@@@Z 0x14112e170 ; the const GetNext (was the FUN_14112e170 stand-in over the FUN_140c20b50 Successor wrapper)
// MS2-PIN: ?GetValueAt@?$CRBTree@IUUnk_WsV118@@V?$CElementTraits@I@ATL@@V?$CElementTraits@UUnk_WsV118@@@3@@ATL@@QEBAAEBUUnk_WsV118@@PEAU__POSITION@@@Z 0x14112e2b0 ; the const GetValueAt (was the FUN_14112e2b0 stand-in)
