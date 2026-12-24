// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). See avatarcube.h.
// MS2-UNIT: ?\avatarcube.cpp
// MS2-RANGE: 0x1409f2670-0x1409f3370 .text$mn
// MS2-RANGE: 0x1400c2300-0x1400c2440 .text$di
// MS2-PIN: ?vfunc_25@GameObject@@UEAAHXZ 0x1409f2fb0
// MS2-PIN: ?GetRefCount@GameObject@@UEBAIXZ 0x1409f2fc0
// MS2-PIN: ?IncRefCount@GameObject@@UEBAXXZ 0x1409f2fe0
// MS2-PIN: ?vfunc_45@GameObject@@UEAAXM@Z 0x1409f3000
// MS2-PIN: ?vfunc_24@GameObject@@UEAAXH@Z 0x1409f3020
// MS2-PIN: ?SetupClassInfo@GameObject@@SAXPEAVClassInfo@efd@@_K@Z 0x1409f3090
// MS2-PIN: ?SetupClassInfo@IBase@efd@@SAXPEAVClassInfo@2@_K@Z 0x1409f30f0
// MS2-PIN: ?TypeCast@AvatarCube@@UEBA_NIPEAPEAX@Z 0x1409f3130
// MS2-PIN: ?TypeCast@AvatarCube@@UEBA_NIPEAPEBX@Z 0x1409f3180
// MS2-PIN: ?TypeCast@ClassInfo@efd@@QEBAPEAXIPEBX@Z 0x1409f31d0
// MS2-PIN: ??_7AvatarCube@@6BIBase@efd@@@ 0x142dbfd68
// MS2-PIN: ??_7AvatarCube@@6BCallbackObject@NiActorManager@@@ 0x142dbff60
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\avatarcube.cpp"
#include "ms2/placeholder/ms2stdafx.h"
#include "avatarcube.h"
#include <io.h>
#include <efd/utf8string.h>
#include <egf/EntityID.h>
#include <egmAnimation/AnimationService.h>
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/commonfiles/ugcdef.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/ms2recover.h"
#include "ms2/placeholder/cugcmanager.h"
#include "ms2/client/ms2/worldservice.h"  // C3: was a local member view

// ---- unit-local views of exe objects ----

// The animation service (singleton behind FUN_141b6f910); same object as kfmmodel.cpp's view.
#ifndef MS2_GMS2
class Unk_AnimSvc { public: bool PlayAnimation(const egf::EntityID& entityID, const efd::utf8string& sequenceName, float fBlend, bool bForce); };   // play (animationmanager.cpp)
#else   // MS2_GMS2
// The global client expands the whole construction of a string from a text here, the growing part too.
typedef std::basic_string<char, std::char_traits<char>, efd::CustomAllocator<char> > Unk_Utf8Base;
template <>
__forceinline Unk_Utf8Base& Unk_Utf8Base::assign(const char* const pText, const size_t nLen)
{
    auto& kData = this->_Get_data();
    if (nLen <= kData._Myres) {
        char* const pOld = kData._Myptr();
        kData._Mysize = nLen;
        memmove(pOld, pText, nLen);
        pOld[nLen] = '\0';
        return *this;
    }
    if (nLen > max_size())
        _Xlen();
    const size_t nOldRoom = kData._Myres;
    const size_t nRoom = _Calculate_growth(nLen);
    char* const pNew = this->_Getal().allocate(nRoom + 1);
    kData._Mysize = nLen;
    kData._Myres = nRoom;
    memcpy(pNew, pText, nLen);
    pNew[nLen] = '\0';
    if (nOldRoom >= this->_BUF_SIZE)
        this->_Getal().deallocate(kData._Bx._Ptr, nOldRoom + 1);
    kData._Bx._Ptr = pNew;
    return *this;
}
// MS2_GMS2_LIB forceinline std::basic_string<char, std::char_traits<char>, efd::CustomAllocator<char> >::assign/1:_Ptr
#include "ms2/placeholder/animsvc_gms2.h"
struct Unk_Utf8Text : public efd::utf8string
{
    __forceinline Unk_Utf8Text(const char* pText) { reinterpret_cast<Unk_Utf8Base*>(this)->assign(pText); }
};
#endif  // !MS2_GMS2
class Unk_AcAnimSvc : public Unk_AnimSvc
{
public:
    int FUN_140999490(const Unk_GoModelKey& id, const efd::utf8string& kName);                  // sequence id, -2 when absent
};
namespace egmAnimation { class AnimationService; }
egmAnimation::AnimationService* FUN_141b6f910();
CString FUN_1409a2360(const char* psz, int n);

// The UGC cube manager (TSingleton<CUgcManager>).
class Unk_UgcCubeMgr : public CUgcManager
{
};
CString GetDownloadFilePath(int nKind, CString strName);

// The avatar-attend manager (singleton behind FUN_1403ed2d0): the avatar object registered under an id.

EE_IMPLEMENT_CONCRETE_CLASS_INFO(AvatarCube);

// ---- header statics (the shared sort-type names, "skill", "stun"; header_statics_a.h minus the condition object) ----
static CString s_strSortTypeNames[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static CString s_strSkill = "skill";
static CString s_strStun = "stun";

/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

// @0x1409f2670
AvatarCube* CreateAvatarCube(CItemData* pData)
{
    AvatarCube* pCube = new (efd::MemHint(efd::MemHint::NONE)) AvatarCube(pData);
    if (pCube)
    {
        int nId = FUN_1409f2cd0();
        if (nId == 0)
            return 0;
        pCube->vfunc_57();
        pCube->SetObjectId(nId);
        pCube->vfunc_19(NiPoint3::ZERO);
        pCube->vfunc_21(NiPoint3(0.0f, 0.0f, 90.0f));
        return pCube;
    }
    return 0;
}

// @0x1409f27e0
AvatarCube::~AvatarCube()
{
}

// @0x1409f2820
void AvatarCube::vfunc_12()
{
    CloneCube::vfunc_12();
    if (m_unk_80 != 0)
    {
#ifndef MS2_GMS2
        efd::utf8string kIdle((const char*)FUN_1409a2360("Idle_A", 0));
#else   // MS2_GMS2
        Unk_Utf8Text kIdle((const char*)FUN_1409a2360("Idle_A", 0));
#endif  // !MS2_GMS2
        if (FUN_141b6f910()->GetAnimationIdFromName(GetEntityID(), kIdle) != NiActorManager::INVALID_SEQUENCE_ID)
        {
            reinterpret_cast<Unk_AcAnimSvc*>(FUN_141b6f910())->PlayAnimation(GetEntityID(), kIdle, 1.0f, true);
        }
    }
}

// @0x1409f2960
AvatarCube::AvatarCube(CItemData* pData)
    : CloneCube(MS2Ptr<CItemData>(pData), "urn:gamebryo-scenegraph:ugc_cube_A01")
{
}

// @0x1409f2a00
void AvatarCube::vfunc_59(MS2Ptr<CItem> spItem)
{
    if (spItem.get() ? true : false)
    {
        if (spItem->GetUgcInfo())
        {
            CString strFile = GetDownloadFilePath(2, spItem->GetUgcInfo()->m_strName);
            if (_access(strFile, 0))
            {
                ((class Unk_UgcCubeMgr*)TSingleton<CUgcManager>::GetInstance())->DownloadItemLook(spItem, GetEntityID());
            }
            else
            {
                CUgcItemCube kCube(spItem.get(), GetEntityID());
                if (((class Unk_UgcCubeMgr*)TSingleton<CUgcManager>::GetInstance())->ApplyImageToCube(&kCube, CString(strFile), spItem->GetUgcUid()) == 0)
                {
                    ((class Unk_UgcCubeMgr*)TSingleton<CUgcManager>::GetInstance())->DownloadItemLook(spItem, GetEntityID());
                }
            }
        }
    }
}

// Finds a free object id for a new cube (ids 0x410..0x419); 0 when all are taken.
// @0x1409f2cd0
unsigned int FUN_1409f2cd0()
{
    for (unsigned int nId = 0x410; nId < 0x41a; nId++)
    {
        if (WorldService::GetInstance()->FindObjectById(nId) == 0)
            return nId;
    }
    return 0;
}

// @0x1409f3250
MS2_EMIT_CRT_MEMMOVE_S_COPY(1);
// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142c9ea70-0x142c9eae0 .text$yd
