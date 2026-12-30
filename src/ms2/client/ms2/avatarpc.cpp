// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13). See avatarpc.h.
// MS2-UNIT: ?\avatarpc.cpp
// MS2-RANGE: 0x1409f3370-0x1409faff0 .text$mn
// MS2-RANGE: 0x1400c2440-0x1400c28c0 .text$di
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??0?$CAtlArray@PEAVNiNode@@V?$CElementTraits@PEAVNiNode@@@ATL@@@ATL@@QEAA@XZ 0x1409f6f80 ; prop
// MS2-PIN: ??1?$MS2Ptr@VUnk_PCArg125@@@@QEAA@XZ 0x1409f74e0 ; prop
// MS2-PIN: ??8?$MS2Ptr@VCSkillRecord@@@@QEBA_NPEAVCSkillRecord@@@Z 0x1409f7820 ; unique
// MS2-PIN: ??GPoint3@efd@@QEBA?AV01@XZ 0x1409f7960 ; unique
// MS2-PIN: ??_EAvatarPC@@W7EAAPEAXI@Z 0x1409f79cc ; unique
// MS2-PIN: ??A?$CAtlArray@V?$SmartPointer@VNiActorManager@@@efd@@V?$CElementTraits@V?$SmartPointer@VNiActorManager@@@efd@@@ATL@@@ATL@@QEAAAEAV?$SmartPointer@VNiActorManager@@@efd@@_K@Z 0x1409f7bf0 ; unique
// MS2-PIN: ??8?$MS2Ptr@VCItemUgcMeshContainer@@@@QEBA_NPEAVCItemUgcMeshContainer@@@Z 0x1409f90b0 ; prop
// MS2-PIN: ?get@?$MS2Ptr@VCItemUgcMeshContainer@@@@QEBAPEAVCItemUgcMeshContainer@@XZ 0x1409f9130 ; prop
// MS2-PIN: ??C?$MS2Ptr@VCItemUgcMeshContainer@@@@QEBAPEAVCItemUgcMeshContainer@@XZ 0x1409f9140 ; prop
// MS2-PIN: ??_EAvatarPet@@W7EAAPEAXI@Z 0x1409f9150 ; unique
// MS2-PIN: ??_GAvatarPet@@UEAAPEAXI@Z 0x1409f9160 ; unique
// MS2-PIN: ??B?$MS2SvrPtr@VCRideeData@@@@QEBAPEAVCRideeData@@XZ 0x1409f78a0 ; unique
// MS2-PIN: ??4?$MS2SvrPtr@VCRideeData@@@@QEAAAEAV0@H@Z 0x1409fac90 ; unique
// MS2-PIN: ??_EAvatarRidee@@W7EAAPEAXI@Z 0x1409facb4 ; unique
// MS2-PINS-END tplpin
// MS2-PIN: ??_GAvatarPC@@UEAAPEAXI@Z 0x1409f7a40
// MS2-PIN: ??_7AvatarPC@@6B@ 0x142dc0a18
// MS2-PIN: ??_EAvatarPC@@UEAAPEAXI@Z 0x1409f7a40
// MS2-PIN: ??_EAvatarPet@@UEAAPEAXI@Z 0x1409f9160
// MS2-PIN: ??_EAvatarRidee@@UEAAPEAXI@Z 0x1409facc0
// MS2-PIN: ??_GAvatarRidee@@UEAAPEAXI@Z 0x1409facc0
// MS2-PIN: ?vfunc_0@IAvatarObjectEventListener@@UEAAHPEAVGameObject@@@Z 0x1409f7ee0
// MS2-PIN: ?vfunc_1@IAvatarObjectEventListener@@UEAAHPEAVGameObject@@@Z 0x1409f7ef0
// MS2-PIN: ?vfunc_2@IAvatarObjectEventListener@@UEAAHPEAVGameObject@@@Z 0x1409f7eb0
// MS2-PIN: ?vfunc_3@IAvatarObjectEventListener@@UEAAHPEAVGameObject@@@Z 0x1409f7ed0
// MS2-PIN: ?vfunc_4@IAvatarObjectEventListener@@UEAAHPEAVGameObject@@@Z 0x1409f7ec0
// MS2-PIN: ??_7IAvatarObjectEventListener@@6B@ 0x142dc04c8
// MS2-PIN: ??_7AvatarPC@@6BIBase@efd@@@ 0x142dc0510
// MS2-PIN: ??_7AvatarPC@@6BCallbackObject@NiActorManager@@@ 0x142dc09e0
// MS2-PIN: ??_7AvatarPC@@6BIAvatarObjectEventListener@@@ 0x142dc0a18
// MS2-PIN: ??_7AvatarPet@@6BIBase@efd@@@ 0x142dc0c28
// MS2-PIN: ??_7AvatarPet@@6BCallbackObject@NiActorManager@@@ 0x142dc0e28
// MS2-PIN: ??_7AvatarRidee@@6BIBase@efd@@@ 0x142dc1180
// MS2-PIN: ??_7AvatarRidee@@6BCallbackObject@NiActorManager@@@ 0x142dc1378
// MS2-PIN: ?GetClassDesc@AvatarPC@@UEBAPEBVClassInfo@efd@@XZ 0x1409f7c60
// MS2-PIN: ?GetClassDesc@AvatarPet@@UEBAPEBVClassInfo@efd@@XZ 0x1409f91c0
// MS2-PIN: ?GetClassDesc@AvatarRidee@@UEBAPEBVClassInfo@efd@@XZ 0x1409fad20
// MS2-PIN: ?TypeCast@AvatarPC@@UEBA_NIPEAPEAX@Z 0x1409f80e0
// MS2-PIN: ?TypeCast@AvatarPC@@UEBA_NIPEAPEBX@Z 0x1409f8130
// MS2-PIN: ?TypeCast@AvatarPet@@UEBA_NIPEAPEAX@Z 0x1409f9230
// MS2-PIN: ?TypeCast@AvatarPet@@UEBA_NIPEAPEBX@Z 0x1409f9280
// MS2-PIN: ?TypeCast@AvatarRidee@@UEBA_NIPEAPEAX@Z 0x1409faec0
// MS2-PIN: ?TypeCast@AvatarRidee@@UEBA_NIPEAPEBX@Z 0x1409faf10
// MS2-PIN: ?SetupClassInfo@AvatarPC@@SAXPEAVClassInfo@efd@@_K@Z 0x1409f7f60
// MS2-PIN: ?SetupClassInfo@ClonePC@@SAXPEAVClassInfo@efd@@_K@Z 0x1409f7fc0
// MS2-PIN: ?SetupClassInfo@PC@@SAXPEAVClassInfo@efd@@_K@Z 0x1409f8020
// MS2-PIN: ?SetupClassInfo@PCBase@@SAXPEAVClassInfo@efd@@_K@Z 0x1409f8080
// MS2-PIN: ?SetupClassInfo@AvatarPet@@SAXPEAVClassInfo@efd@@_K@Z 0x1409f91d0
// MS2-PIN: ?SetupClassInfo@AvatarRidee@@SAXPEAVClassInfo@efd@@_K@Z 0x1409fae60
// MS2-FUNCTIONAL: the PC / item-table / pet-table / ridee-table services are opaque FUN_ externs; the large factories
// (preview avatar, ridee, fishing guide) are behaviour-equivalent but not byte-exact.
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\client\\ms2\\avatarpc.cpp"
#define MS2_SVRPTR_ASSIGN_INT   // `m_spRow = 0` calls the exe's operator=(int) COMDAT (0x1409fac90)
#include "ms2/placeholder/ms2stdafx.h"
#include "avatarpc.h"
#include "ms2/ms2recover.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/placeholder/state.h"
#include "ms2/placeholder/citem.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/nipoint3.h"
#include "ms2/placeholder/tcreatecharinfo.h"
#include "ms2/client/ms2/cubecraft_1.h"
#include "ms2/commonfiles/userproxy.h"
#include <NiNode.h>
#include <NiActorManager.h>
#include <io.h>
#include <efd/utf8string.h>
#include "ms2/client/ms2/itemugcmesh.h"
#include "ms2/placeholder/unk_1402a9d70.h"
#include "ms2/placeholder/unk_nodeptr.h"
#include "ms2/unnamed/payloadptr_1401f9eb0.h"
#include "ms2/commonfiles/skilloverlapcompare.h"
#include "ms2/client/ms2/worldservice.h"
#include "ms2/commonfiles/ugcdef.h"
#include "ms2/placeholder/cugcmanager.h"     // C3: CUgcManager::ApplyImageToRidee/FUN_141883df0
#include "ms2/client/ms2/uirenderview.h"    // C3: UIRenderView::GetDirty (0x141ab7660)
#include <NiControllerManager.h>            // C3: NiControllerManager::SetPaused (0x141c3c0e0)
#include <egmAnimation/AnimationService.h>  // C3: AnimationService::ContainsEntity (0x1409991a0)


// ---- unit-local views of exe objects ----


// The animation service (singleton behind FUN_141b6f910); same object as avatarcube.cpp's view.
struct Unk_AvAnimTarget
{
    bool FUN_1409fad60();                                   // 0x1409fad60 byte +0xa1
    char m_pad_00[0xa1];
    bool m_bA1;                                             // +0xa1
};
struct Unk_AvSeqCtl
{
    bool FUN_1409fad30();                                   // 0x1409fad30 the target's flag byte
    void FUN_1409fae00(bool b);                             // 0x1409fae00
    char m_pad_00[0x30];
    efd::SmartPointer<NiControllerManager> m_spTarget;      // +0x30
    char m_pad_38[0xc];
    float m_n44;
    float m_n48;
};
struct Unk_AvAnimRec
{
    char m_pad_00[8];
    efd::SmartPointer<NiActorManager> m_spSeq;              // +0x08
    char m_pad_10[0x3c];
    bool m_bFlag;                                           // +0x4c
};
class Unk_AcAnimSvc : public egmAnimation::AnimationService
{
public:
    void FUN_1409fad80(const Unk_GoModelKey& id, bool bFlag);                                  // 0x1409fad80
    void FUN_1409fad80(egf::EntityID kId, bool bFlag);                                         // 0x1409fad80 (same function; by-value id view)
};
#ifndef MS2_GMS2
class Unk_AnimSvc { public: bool PlayAnimation(const egf::EntityID& id, const efd::utf8string& kName, float fBlend, bool b); };   // C3: play (animationmanager.cpp's view; was Unk_AcAnimSvc::PlayAnimation)
#else   // MS2_GMS2
// The two update functions expand the play call; the key comparison of its map is called.
#define MS2_GMS2_UTF8_LESS_CALLED
#include "ms2/placeholder/animsvc_gms2.h"
#endif  // !MS2_GMS2
namespace egmAnimation { class AnimationService; }
egmAnimation::AnimationService* FUN_141b6f910();
CString FUN_1409a2360(const char* psz, int n);

CString GetDownloadFilePath(int nKind, CString strName);

class Unk_PCActionTimer : public CPtred {};
// The pc record handed to CreateAvatarFromPCRecord: +0x30 is the id of the pc it describes.
class Unk_PCArg125 : public CPtred
{
public:
    char m_pad_18[0x18];
    unsigned __int64 m_nPcId;                               // +0x30
};

// UIModelView (UIRenderView subclass, NiRefObject): only the slots AvatarPC calls are named.
class UIModelView : public NiRefObject
{
public:
    virtual void vfunc_2();
    virtual void vfunc_3();
    virtual void vfunc_4();
    virtual void vfunc_5();
    virtual void vfunc_6();
    virtual void vfunc_7();
    virtual void vfunc_8();
    virtual void vfunc_9();
    virtual void vfunc_10(int nObjectId);                   // 10 tells the view which object it shows
    virtual void vfunc_11();
    virtual void vfunc_12(ATL::CAtlArray<NiNode*>& kNodes, NiNodePtr spRoot);   // 12 hands the nodes to the view
};

// The settings singleton (FUN_1401d3200): two default-outfit lists and the glide action id.
class Unk_AvTextCfg
{
public:
    operator CString();                                     // 0x1409f6f30 copy of the string
    char m_pad_00[0x60];
};
MS2_CHECK_SIZE(Unk_AvTextCfg, 0x60);
namespace Common { class Constants { public: template<class T> class Value { public: T* Get(); }; }; }   // C3: view of clientconstants.h; Value<CString>::Get() is 0x140298f80
class Unk_AvGlobals
{
public:
    char m_pad_0000[0x43e8 /*GMS2 0x4aa0*/];
    Unk_AvTextCfg m_cfgMale;                                // +0x43e8
    Unk_AvTextCfg m_cfgFemale;                              // +0x4448
    char m_pad_44a8[0x9a98 - 0x44a8];
    int m_nGlideAction;                                     // +0x9a98
};
#ifndef MS2_GMS2
namespace Client { class Constants; } template<class T> class TSingleton; template<> class TSingleton<Client::Constants> { public: static Client::Constants* GetInstance(); }; class Unk_SingletonObj1;   // C3: was FUN_1401d3200 (= TSingleton<Client::Constants>::GetInstance)
#else   // MS2_GMS2
namespace Client { class Constants; } template<class T> class TSingleton; template<> class TSingleton<Client::Constants> { public: static Client::Constants* s_instance; static Client::Constants* GetInstance() { return s_instance; } }; class Unk_SingletonObj1;   // C3: was FUN_1401d3200 (= TSingleton<Client::Constants>::GetInstance)
#endif  // !MS2_GMS2

// The object registry (FUN_1403ed2d0).
class Unk_AvWorld : public WorldService
{
public:
};

// The effect manager (TSingleton<CEffectService>): spawn requests are 0x78 bytes built by 0x140a52ef0, released by 0x1405a89e0.
struct Unk_AvEffectRequest
{
    CString& Name() { return reinterpret_cast<CString&>(m_pName); }
    void* m_pName;                                          // +0x00 (CString)
    int m_nKind;                                            // +0x08
    int m_pad_0c;
    void* m_pad_10[0xc];
};
MS2_CHECK_SIZE(Unk_AvEffectRequest, 0x70);
#ifndef MS2_GMS2
class NoticeMessage   // C3: member view for the former free stand-ins
{
public:
    NoticeMessage();
    ~NoticeMessage();
    void SetActor(int);
    void* m_storage[14];
};
#else   // MS2_GMS2
#include "ms2/placeholder/effectquery.h"
#endif  // !MS2_GMS2

// The mode service (GetOptimizer): one flag read from a global.
extern int DAT_143ae2b40;
class Unk_AvModeSvc;   // C3: the getter's stand-in pointee (TSingleton<COptimizer>::s_instance)
class COptimizer { public: int FUN_1409f7ea0(); };   // C3: member view (coptimizer.h)
// The physics service (singleton behind GetPhysXHelper): only the closest ray cast is used here.
class Unk_AvPhysicsSvc;
// physxhelper.h needs NOMINMAX ahead of windows.h, so the ray cast is named on a local view.
struct Unk_RayCastInfo;
class CPhysXHelper
{
public:
    int RayCastFixedDirection(const Vector3& ptFrom, Vector3& ptHit, Unk_RayCastInfo* pInfo, float fLen,
                              Vector3* pNormal, int nMask);   // 0x14168a310
};
template <> class TSingleton<CPhysXHelper> { public: static CPhysXHelper* s_instance; };   // physxhelper.h's specialization (0x143ab50b8)
Unk_AvModeSvc* GetOptimizer();
Unk_AvPhysicsSvc* GetPhysXHelper();
efd::Matrix3* FUN_1409f7320(efd::Matrix3* pMat);   // identity-constructs (0x1409f72e0) and returns the matrix
void* FUN_1409f72e0(void* p);                       // efd::Matrix3 ctor
extern char DAT_143acdb20;                                  // set while the avatar previews are disabled

#include "ms2/commonfiles/itemdatatable.h"   // C3: CItemDataTable::GetPaletteColor (0x1405587f0)
#include "ms2/commonfiles/itemdata.h"        // C3: ItemColorEx

#include "ms2/placeholder/cpetdatatable.h"   // C3: CPetDataTable::Find (0x1407290f0)

#include "ms2/commonfiles/npcdata.h"  // C3: CNpcData (FindNpcData)
MS2Ptr<CNpcData> FindNpcData(int nNpcId);
// The npc table of the pet effect (GetNpcDataTableCli).
#include "ms2/client/ms2/npcdatacli.h"   // C3: NpcDataTableCli::Find (0x140a7cab0)
class Unk_NpcTableCli* GetNpcDataTableCli();   // C3: was GetNpcDataTableCli

// CString comparisons of the exe.
char FUN_1401c0090(const CString& a, const CString& b);     // a == b

// CSkillRecord (RTTI, 0x1c0) and the skill request it is built from (same request as inventory.cpp's view).
struct Unk_InventorySkillRequest
{
    Unk_InventorySkillRequest(int, unsigned short);         // 0x141763fa0
    int skill;
    unsigned short level;
    unsigned __int64 tick;
    unsigned serial, unknown14;
    NiPoint3 origin;                                        // +0x18
    float directionX, directionY, directionZ;               // +0x24 (no array: the exe frame has no GS cookie)
    float fValue;                                           // +0x30 (the pc's speed scale)
    unsigned unknown34;
    bool remap, suppressDispatch, itemUse;
    __int64 item;
};
MS2_CHECK_SIZE(Unk_InventorySkillRequest, 0x48);

#ifdef MS2_GMS2
int GetServerTick();
#endif  // MS2_GMS2
class CSkillRecord : public CPtred
{
public:
    CSkillRecord();                                         // 0x141759260
    bool Init(Unk_InventorySkillRequest& kReq);

#ifdef MS2_GMS2
    int Init(int nTick, __int64 nCastId, int nSkillId, unsigned short nLevel, int nMotion, efd::Point3 ptPos,
        efd::Point3 ptDir, efd::Point3 ptRot);
#endif  // MS2_GMS2
    unsigned GetSkillId();                                  // 0x141759960
    unsigned short GetLevel();                              // 0x141759990
#ifndef MS2_GMS2
    char m_pad_18[0x18];
    MS2Ptr<SkillData> m_ref;                                // +0x30
    char m_pad_40[0x180];
#else   // MS2_GMS2
    char m_pad_18[0x18];
    unsigned m_nSkillId;                                    // +0x30
    unsigned short m_nLevel;                                // +0x34
    MS2Ptr<SkillData> m_ref;                                // +0x38
    MS2Ptr<SkillLevelData> m_spLevel;                       // +0x48
    char m_pad_58[0x178];
#endif  // !MS2_GMS2
};
MS2_CHECK_SIZE(CSkillRecord, 0x1c0);

#ifdef MS2_GMS2
inline unsigned CSkillRecord::GetSkillId() { return m_nSkillId; }
inline unsigned short CSkillRecord::GetLevel() { return m_nLevel; }
#endif  // MS2_GMS2

// State payloads (StateData-derived; created with new and handed to vfunc_59, which takes the reference).
class StateGlideData : public StateData
{
public:
    StateGlideData();                                       // 0x1417c10e0
    int m_nAction;                                          // +0x18
    short m_nLevel;                                         // +0x1c
    int m_nItemId;                                          // +0x20
};
class StateSkillData : public StateData
{
public:
    StateSkillData();                                       // 0x1417c0ff0
    int m_nSkillId;                                         // +0x18
    short m_nLevel;                                         // +0x1c
};
class StateFishingData : public StateData
{
public:
    StateFishingData(int nRod);                             // 0x140dda2c0
    int m_nRod;
};
class StatePlayInstrumentData : public StateData
{
public:
#ifndef MS2_GMS2
    StatePlayInstrumentData(MS2Ptr<CItemData> spData, __int64 n);   // 0x140dde0b0
    char m_pad_18[0x18];
#else   // MS2_GMS2
    StatePlayInstrumentData(int nInstrumentId, __int64 n);
    char m_pad_18[0x10];
#endif  // !MS2_GMS2
};
class StateFishing   // C3: member view for the former free stand-ins
{
public:
    int FUN_140ddb5d0();
};
class StatePlayInstrument   // C3: member view for the former free stand-ins
{
public:
    int GetInstrumentId();
};

// Item accessors of the unrecovered item units.

// PC helpers of the unrecovered pc units, bound by VA.
class Unk_PCLook;
#include "ms2/commonfiles/jobsystem.h"   // C3: JobSystem::SetJob (0x140638200)
#include "ms2/placeholder/pcgemequip.h"   // C3: PCGemEquip::EquipItem (0x141270bf0)
#include "ms2/client/ms2/ridee.h"   // C3: Ridee::FUN_1417083a0 (0x1417083a0)
unsigned int FUN_141088660();   // C3: was FUN_141088660
int CopyPCAppearance(int, class PC*, class PC*);   // C3: was CopyPCAppearance
bool FUN_14107c030(int nId, MS2Ptr<Unk_PCArg125> spSrc, PC* pAvatar);
int FUN_14107c2d0(int, unsigned int, unsigned int, class PC*);   // C3: was FUN_14107c2d0
CString FUN_14107b3d0(int nSex);
Unk_CharEquip FUN_141b6dea0(unsigned nEquipId);
class CBreakableObject   // C3: member view for the former free stand-ins
{
public:
    void Update(int);
};
unsigned long GetTickCountMs2();   // C3: was FUN_140869420
void SetUnlightable(class NiAVObject*);   // C3: was SetUnlightable
class ClonePC* FUN_1405a7e30(class PC*);   // C3: was FUN_1405a7e30
#include "ms2/placeholder/xmlattr.h"   // C3: XmlSplit (0x140177e10)
NiAVObject* FUN_141b6efc0(egf::Entity* pEntity);
void FUN_141426140(MS2Ptr<CItemUgcMeshContainer>& spMesh);

NiAVObject* FUN_141b6efc0(egf::Entity* pEntity);

#include "ms2/placeholder/cbannerurlgetter.h"   // C3: the ctor 0x1409faf60


// ---- class info and header statics (one group per class; the exe runs them in this order) ----

EE_IMPLEMENT_CONCRETE_CLASS_INFO(AvatarPC);

#define MS2_STATICS_A_BEFORE_CONDITION "ms2/client/ms2/avatarpc_statics.h"
#include "ms2/placeholder/header_statics_a.h"
#include "ms2/placeholder/intervaltimer.h"  // C3: Unk_IntervalTimer::Check (0x140268870)
#include "ms2/client/ms2/effectservice.h"   // C3: CEffectService::FUN_1411a49c0/4a00/6060
#undef MS2_STATICS_A_BEFORE_CONDITION

#ifndef MS2_GMS2
EE_IMPLEMENT_CONCRETE_CLASS_INFO(AvatarPet);
#endif  // !MS2_GMS2

static CString s_strSortTypeNamesPet[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static CString s_strSkillPet = "skill";
static CString s_strStunPet = "stun";

#ifdef MS2_GMS2
static Unk_1402a9d70 s_unk1402a9d70_2(17, 0.75f, 0.25f, 2.25f, 10);
#include "ms2/placeholder/cmypckeyinputcontroller.h"
static CString s_strSortTypeName2[7] = { "None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd" };
static UICommon::CMyPCKeyInputController s_keyInputControl;
#endif  // MS2_GMS2

EE_IMPLEMENT_CONCRETE_CLASS_INFO(AvatarRidee);

static CString s_strSortTypeNamesRidee[] = {"None", "Buy", "Like", "PriceLow", "PriceHigh", "Create", "EnumEnd"};
static CString s_strSkillRidee = "skill";
static CString s_strStunRidee = "stun";
static Unk_1402a9d70 s_unk1402a9d70Ridee(17, 0.75f, 0.25f, 2.25f, 10);


// @0x1409f3370
AvatarPC::~AvatarPC()
{
}

// @0x1409f3410
AvatarPC* CreateAvatarFromPC(PC* pSource)
{
    if ((unsigned char)DAT_143acdb20 != 0)
        return 0;
    if (pSource == 0)
        return 0;
    int nId = FUN_1409f6ee0();
    if (nId == 0)
        return 0;
    AvatarPC* pAvatar = new (efd::MemHint(efd::MemHint::NONE)) AvatarPC(pSource);
    if (pAvatar != 0)
    {
        ((class PC*)(class PC*)(pAvatar))->FUN_141658ed0(((class PC*)(pSource))->FUN_141658f10());
        pAvatar->FUN_141662d60(pSource->FUN_141662e90());
        AvatarPC* pSourceAvatar = ((class AvatarPC*)FUN_1405a7e30(pSource));
        if (pSourceAvatar != 0)
            pAvatar->SetType(pSourceAvatar->GetType());
        else
            pAvatar->SetType(0);
        if (CopyPCAppearance(nId, pSource, (class PC*)(pAvatar)) != 0)
            return pAvatar;
    }
    return 0;
}

// @0x1409f3570
AvatarPC* FUN_1409f3570(unsigned nType)
{
    int nId = FUN_1409f6ee0();
    if (nId == 0)
        return 0;
    AvatarPC* pAvatar = new (efd::MemHint(efd::MemHint::NONE)) AvatarPC(0);
    if (pAvatar != 0)
    {
        pAvatar->SetType(0);
        if (FUN_14107c2d0(nId, nType, ((class PC*)(class PCBase*)(pAvatar))->GetJobGroupId(), (class PC*)(pAvatar)) != 0)
            return pAvatar;
    }
    return 0;
}

#ifdef MS2_GMS2
// The item numbers of a text ("1, 2, 3").
__forceinline void SplitItemIds(const CString& str, ATL::CAtlArray<unsigned int>& arr, const char* pszSep)
{
    int nPos = 0;
    CString strToken = str.Tokenize(pszSep, nPos);
    while (!strToken.IsEmpty())
    {
        arr.Add(atoi(strToken));
        strToken = str.Tokenize(pszSep, nPos);
    }
}

MS2Ptr<CNpcData> FindNpcData(int nId);   // the npc's data row
#endif  // MS2_GMS2

// @0x1409f3650
// The preview avatar factory (user proxy, default outfit, ground probe).
AvatarPC* CreatePreviewAvatar(int nGender, int nPreset)
{
    Unk_AvWorld* pWorld = ((class Unk_AvWorld*)WorldService::GetInstance());
    Unk_UserProxy kUser;
    kUser.FUN_1408f1e60();
    int nSex = (nGender != 2) ? (unsigned char)nGender : kUser.m_14;
    kUser.m_14 = (unsigned char)nSex;
    CString strName = FUN_14107b3d0(nSex);
    Vector3 kDir;
    Vector3 kPos;
    if (pWorld->FUN_141bd0dd0(&kPos, &kDir) == 0)
        return 0;
    efd::SmartPointer<AvatarPC> spAvatar(new (efd::MemHint(efd::MemHint::NONE)) AvatarPC(0));
    spAvatar->SetType(1);
    spAvatar->FUN_14166ed30(false);
    spAvatar->SetObjectId(FUN_1409f6ee0());
    spAvatar->FUN_141656a50(kUser.m_8);
    spAvatar->SetModelPath(CString(strName));
    spAvatar->vfunc_19(reinterpret_cast<const efd::Point3&>(kPos));
    spAvatar->vfunc_21(reinterpret_cast<const efd::Point3&>(kDir));
    spAvatar->vfunc_131(kUser.m_34);
    spAvatar->vfunc_76(kUser.GetName());
    spAvatar->SetGender(nSex);
    ((JobSystem*)spAvatar->GetJobSystem())->SetJob(kUser.m_3c, kUser.m_40, kUser.m_34);
    spAvatar->AddStateFlags(4);
    spAvatar->vfunc_59(1, 0, 0, 0);
    Unk_CharEquip aEquip[2];
    aEquip[0] = FUN_141b6dea0(kUser.m_58[0]);
    aEquip[1] = FUN_141b6dea0(kUser.m_58[1]);
    if ((unsigned int)nPreset > 0)
    {
#ifndef MS2_GMS2
        MS2Ptr<ItemColorEx> kPreset = TSingleton<CItemDataTable>::GetInstance()->GetPaletteColor(nPreset, 0);
#else   // MS2_GMS2
        MS2Ptr<ItemColorEx> kPreset = TSingleton<CItemDataTable>::GetInstance()->GetPaletteColor(nPreset, 0).get();
#endif  // !MS2_GMS2
        if (kPreset.get() != 0)
        {
            aEquip[0] = FUN_141b6dea0(kPreset->m_aValues[0]);
            aEquip[1] = FUN_141b6dea0(kPreset->m_aValues[2]);
        }
    }
    spAvatar->FUN_1416591e0(0, reinterpret_cast<const NiColor&>(aEquip[0]));
    spAvatar->FUN_1416591e0(1, reinterpret_cast<const NiColor&>(aEquip[1]));
    spAvatar->vfunc_139();
    Unk_AvTextCfg* pCfg = (nGender == 0) ? &((class Unk_AvGlobals*)reinterpret_cast<Unk_SingletonObj1*>(TSingleton<Client::Constants>::GetInstance()))->m_cfgMale : &((class Unk_AvGlobals*)reinterpret_cast<Unk_SingletonObj1*>(TSingleton<Client::Constants>::GetInstance()))->m_cfgFemale;
    CString strItems(*pCfg);
    ATL::CAtlArray<unsigned int> kItemIds;
    XmlSplit /*GMS2 SplitItemIds*/(strItems, kItemIds, ", ");
    for (size_t i = 0; i < kItemIds.GetCount(); i++)
    {
        MS2Ptr<CItem> spItem(new CItem());
        if (spItem->FUN_140523c40(kItemIds[i], 1, 0))
        {
            ((class CItem*)(class CItem*)(spItem.operator->()))->SetObjectId(FUN_1409f6ee0());
            spAvatar->AddItemAndPreloadModels(MS2Ptr<CItem>(spItem));
        }
    }
    Vector3 kGround;
    if (reinterpret_cast<CPhysXHelper*>(GetPhysXHelper())->RayCastFixedDirection(kPos, kGround, 0, 0.0f, 0, 0) != 0)
    {
        kGround.z = kGround.z + 1.0f;
        spAvatar->vfunc_19(reinterpret_cast<const efd::Point3&>(kGround));
    }
    pWorld->OnObjectCreated(spAvatar, 0, 1);
    return spAvatar;
}

// @0x1409f3fd0
AvatarPC* CreateAvatarFromPCRecord(MS2Ptr<Unk_PCArg125> spSrc)
{
    if ((unsigned char)DAT_143acdb20 != 0)
        return 0;
    int nId = FUN_1409f6ee0();
    if (nId == 0)
        return 0;
    AvatarPC* pAvatar = new (efd::MemHint(efd::MemHint::NONE)) AvatarPC(0);
    if (pAvatar != 0)
    {
        PC* pSource = reinterpret_cast<PC*>(WorldService::GetInstance()->FUN_141bd1530(spSrc->m_nPcId));
        if (pSource != 0)
        {
            ((class PC*)(class PC*)(pAvatar))->FUN_141658ed0(((class PC*)(pSource))->FUN_141658f10());
            ((class PC*)(class PC*)(pAvatar))->FUN_141662da0(((class PC*)(pSource))->IsVip());
        }
        else
        {
            ((class PC*)(class PC*)(pAvatar))->FUN_141658ed0(1);
            ((class PC*)(class PC*)(pAvatar))->FUN_141662da0(1);
        }
        pAvatar->SetType(0);
        if (FUN_14107c030(nId, MS2Ptr<Unk_PCArg125>(spSrc), pAvatar) != 0)
            return pAvatar;
    }
    return 0;
}

// @0x1409f41d0
void AvatarPC::FUN_1409f41d0(const Unk_CharEquip& kEquip0, const Unk_CharEquip& kEquip1)
{
    if (m_pSourcePC != 0)
    {
        m_pSourcePC->FUN_1416591e0(0, reinterpret_cast<const NiColor&>(kEquip0));
        m_pSourcePC->FUN_1416591e0(1, reinterpret_cast<const NiColor&>(kEquip1));
        m_pSourcePC->vfunc_139();
        vfunc_139();
    }
    else
    {
        FUN_1416591e0(0, reinterpret_cast<const NiColor&>(kEquip0));
        FUN_1416591e0(1, reinterpret_cast<const NiColor&>(kEquip1));
        vfunc_139();
    }
}

#ifndef MS2_GMS2
// @0x1409f42a0
void AvatarPC::FUN_1409f42a0(MS2Ptr<CItemData> spData)
{
    Unk_PayloadPtr<StateGlideData> spState(new StateGlideData());
    Unk_AvGlobals* pGlobals = ((class Unk_AvGlobals*)reinterpret_cast<Unk_SingletonObj1*>(TSingleton<Client::Constants>::GetInstance()));
    spState->m_nAction = pGlobals->m_nGlideAction;
    spState->m_nLevel = 1;
    spState->m_nItemId = ((class CItemData*)(spData.operator->()))->GetGlideItemId();
    vfunc_59(0x1e, spState.get(), 0, 1);
}
#endif  // !MS2_GMS2

// @0x1409f43d0
void AvatarPC::PlaySkill(int nSkillId, short nLevel)
{
#ifndef MS2_GMS2
    Unk_InventorySkillRequest kReq(nSkillId, nLevel);
    kReq.origin = vfunc_18();
    kReq.fValue = GetTargetYaw();
    MS2Ptr<CSkillRecord> spSkill(new CSkillRecord());
    if (spSkill->Init(kReq))
#else   // MS2_GMS2
    MS2Ptr<CSkillRecord> spSkill(new CSkillRecord());
    if (spSkill->Init(GetServerTick(), GenerateSerialId(), nSkillId, nLevel, 0, vfunc_18(), efd::Point3::ZERO,
            efd::Point3(0, 0, GetTargetYaw())))
#endif  // !MS2_GMS2
    {
        int nCurrent = GetCurrentSkillId();
        bool bStart = !(nCurrent == nSkillId && nSkillId != 0);
        if (bStart)
            vfunc_59(1, 0, 0, 0);
#ifndef MS2_GMS2
        vfunc_102(MS2Ptr<CSkillRecord>(spSkill));
#else   // MS2_GMS2
        vfunc_102(spSkill, spSkill->m_spLevel->HasSequenceName() != 0);
#endif  // !MS2_GMS2
    }
}

// @0x1409f45a0
void AvatarPC::PlayInstrument(MS2Ptr<CItemData> spData)
{
    if (spData == 0)
        return;
#ifndef MS2_GMS2
    int nInstrument = ((class CItemData*)(spData.operator->()))->GetInstrumentId();
#else   // MS2_GMS2
    int nInstrument = spData->function.parameter.FUN_1408d1f60(0, 0);
#endif  // !MS2_GMS2
    if (static_cast<PCBase*>(this)->GetCurStateId() == 0x2f)
    {
        State* pState = FUN_14166ccb0();
        if (pState != 0 && reinterpret_cast<class StatePlayInstrument*>(pState)->GetInstrumentId() == nInstrument)
            return;
    }
    vfunc_59(1, 0, 0, 0);
    __int64 nItemUid = 0;
#ifndef MS2_GMS2
    vfunc_59(0x2f, new StatePlayInstrumentData(MS2Ptr<CItemData>(spData), nItemUid), 0x7d, 0);
#else   // MS2_GMS2
    vfunc_59(0x2f, new StatePlayInstrumentData(nInstrument, nItemUid), 0x7d, 0);
#endif  // !MS2_GMS2
    FUN_14166cc40(0x7f);
}

// @0x1409f4750
void AvatarPC::ShowRidee(MS2Ptr<CItemData> spData, MS2Ptr<CItem> spItem)
{
    if (spData == 0)
        return;
    if (!((class CItemData*)(spData.operator->()))->IsRideItem())
        return;
    if (m_spRidee)
    {
        bool bChanged = m_spRidee->GetItemData() &&
                        m_spRidee->GetItemData()->GetItemId() != spData->GetItemId();
        m_spRidee->vfunc_58(MS2Ptr<CItemData>(spData), MS2Ptr<CItem>(spItem));
        if (!bChanged)
            return;
    }
    else
    {
        AvatarRidee* pRidee = CreateAvatarRideeFromItem(MS2Ptr<CItemData>(spData), MS2Ptr<CItem>(spItem));
        if (pRidee != 0)
        {
            pRidee->SetRider(this);
            m_spRidee = pRidee;
            if (((class Unk_AvWorld*)WorldService::GetInstance())->OnObjectCreated(pRidee, 0, 1) != 0)
                pRidee->SetListener(this);
        }
    }
    vfunc_59(1, 0, 0, 0);
    vfunc_19(m_kPos);
    FUN_14166d8e0(m_kDir);
    if (m_spRidee)
    {
        m_spRidee->vfunc_19(m_kPos);
        m_spRidee->vfunc_21(m_kDir);
    }
}

// @0x1409f4ce0
void AvatarPC::FUN_1409f4ce0()
{
}

// @0x1409f4cf0
void AvatarPC::FUN_1409f4cf0(unsigned a, unsigned b)
{
    vfunc_59(1, 0, 0, 0);
    vfunc_19(m_kPos);
    SetTailEffect(a, b);
}

// @0x1409f4d80
void AvatarPC::EquipItem(MS2Ptr<CItem> spItem)
{
    if (spItem == 0 || ((class CItemData*)((class CItem*)(spItem.operator->()))->GetData()) == 0)
        return;
    reinterpret_cast<PCGemEquip*>(GetGemEquip())->EquipItem(MS2Ptr<CItem>(spItem));
    int nKind = ((class CItemData*)(((class CItemData*)((class CItem*)(spItem.operator->()))->GetData())))->FUN_14053e900();
    if (nKind == 5)
        FUN_1409f68e0(MS2Ptr<CItem>(spItem));
    else if (nKind == 8)
        FUN_1409f6950(MS2Ptr<CItem>(spItem));
    else if (nKind == 6)
        FUN_1409f6db0(MS2Ptr<CItem>(spItem));
}

// @0x1409f4f20
bool AvatarPC::FUN_1409f4f20()
{
    if (static_cast<PCBase*>(this)->GetCurStateId() != 0x21)
        return false;
    if ((m_spRidee ? true : false) && m_spRidee->FUN_14123bea0() != 0)
        return true;
    return false;
}

// @0x1409f4fa0
void AvatarPC::vfunc_147(UIModelView* pView)
{
    ClonePC::vfunc_147(pView);
    if (m_spModelView)
    {
        m_spModelView->vfunc_10(GetObjectId());
        if (FUN_14123bea0() != 0)
            FUN_141087390();
    }
}

// @0x1409f5040
void AvatarPC::SetListener(IAvatarObjectEventListener* p)
{
    m_pListener = p;
}

// @0x1409f5070
IAvatarObjectEventListener* AvatarPC::GetListener()
{
    return m_pListener;
}

// @0x1409f5090
void AvatarPC::vfunc_14()
{
    if (m_spRidee)
        ((class Unk_AvWorld*)WorldService::GetInstance())->FUN_141bbb7f0(m_spRidee, 0);
    m_pListener = 0;
    m_spExternalRoot = 0;
    m_spEffectRoot = 0;
    m_spRidee = 0;
    StopFishing();
    ClonePC::vfunc_14();
}

// @0x1409f5150
void AvatarPC::vfunc_127(CItem* pItem, int n)
{
    if (FUN_14123dbd0() != 0)
    {
        PC::vfunc_127(pItem, n);
        FUN_141087390();
    }
    else
    {
        AddItemAndPreloadModels(MS2Ptr<CItem>(pItem));
    }
}

// @0x1409f51d0
void AvatarPC::vfunc_128(CItem* pItem, int n)
{
    PC::vfunc_128(pItem, n);
    FUN_141087390();
}

// @0x1409f5210
void AvatarPC::vfunc_59(int nState, StateData* pData, int nSub, int bForce)
{
    int nOldAction = static_cast<PCBase*>(this)->GetCurStateId();
    PC::vfunc_59(nState, pData, nSub, bForce);
    bool bChanged = nOldAction != static_cast<PCBase*>(this)->GetCurStateId();
    if (bChanged)
    {
        vfunc_19(m_kPos);
        FUN_141087390();
    }
}

// @0x1409f52e0
void AvatarPC::vfunc_142()
{
    if (m_spFC8 == 0)
        return;
    ((class CBreakableObject*)(class Unk_PCActionTimer*)(m_spFC8.operator->()))->Update(GetTickCountMs2());
}

// @0x1409f5340
bool /*GMS2 int*/ AvatarPC::vfunc_102(MS2Ptr<CSkillRecord> spSkill /*GMS2 spSkill, int nRemap*/)
{
    if (spSkill == 0 || spSkill->GetSkillId() == 0)
        return false /*GMS2 0*/;
    if (spSkill->m_ref->FUN_1407e9bd0 /*GMS2 m_basic.m_kinds.HasState*/() != 0)
    {
        int nState = spSkill->m_ref->FUN_1407e9bd0 /*GMS2 GetState*/();
        if (nState == 0x26)
        {

#ifdef MS2_GMS2
            // The preview does not mount: the item of the skill is made and only asked whether it is a ride.
            ATL::CRBMap<unsigned, int>& rItems = spSkill->m_spLevel->m_targetItem.m_mapItem;
            if (rItems.GetCount() > 0)
            {
                unsigned nItem = rItems.GetKeyAt(rItems.GetHeadPosition());
                MS2Ptr<CItem> spItem(new CItem);
                spItem->FUN_140523c40(nItem, 1, 0);
                ((CItemData*)spItem->GetData())->IsRideItem();
            }
#endif  // MS2_GMS2
        }
        else
        {
            Unk_PayloadPtr<StateSkillData> spState(new StateSkillData());
            spState->m_nSkillId = spSkill->GetSkillId();
            spState->m_nLevel = spSkill->GetLevel();
            vfunc_59(nState, spState.get(), 0, 1);
        }
    }
    return true /*GMS2 1*/;
}

// @0x1409f5510
float AvatarPC::vfunc_95()
{
    float fRet = FUN_141671940();
    return fRet;
}

// @0x1409f5540
int AvatarPC::vfunc_58()
{
    return 1;
}

// @0x1409f5560
void AvatarPC::AddExternalNode(NiNodePtr spNode)
{
    if (m_spExternalRoot == 0)
    {
        m_spExternalRoot = new (efd::MemHint(efd::MemHint::NONE)) NiNode(0x80);
        m_spExternalRoot->SetName("UI External Root");
        AttachToModelRoot(NiNodePtr(m_spExternalRoot));
        SetUnlightable((class NiAVObject*)(m_spExternalRoot));
    }
    if (m_spExternalRoot)
    {
        m_spExternalRoot->AttachChild(spNode, false);
        SetUnlightable((class NiAVObject*)(spNode));
    }
    FUN_141087390();
}

// @0x1409f5750
void AvatarPC::RemoveExternalNode(NiNodePtr spNode)
{
    if (m_spExternalRoot == 0)
        return;
    if (m_spExternalRoot->GetChildCount() == 0)
        return;
    m_spExternalRoot->DetachChild(spNode);
    FUN_141087390();
}

// @0x1409f5830
void AvatarPC::FUN_1409f5830()
{
    if (m_spExternalRoot)
        ((class NiNode*)(class NiNode*)(m_spExternalRoot.operator->()))->RemoveAllChildren();
    FUN_141087390();
}

// @0x1409f5890
AvatarPC::AvatarPC(PC* pSource)
    : ClonePC(pSource), m_pListener(0), m_spExternalRoot(0), m_spEffectRoot(0),
      m_spRidee(0), m_kPos(NiPoint3::ZERO), m_kDir(NiPoint3::ZERO), m_bEnabled(true), m_bFishing(false),
      m_nTimer(0), m_spFishing(0)
{
    m_unk_12fc = 0;
}

// @0x1409f59f0
int AvatarPC::vfunc_10()
{
    PC::vfunc_10();
    vfunc_109(0);
    FUN_14166cc40(10);
    m_kDir = vfunc_20();
    m_kPos = vfunc_18();
    if (m_pListener != 0)
        m_pListener->vfunc_0(this);
    AttachToModelRoot(NiNodePtr(m_spEffectRoot));
    AttachToModelRoot(NiNodePtr(m_spExternalRoot));
    FUN_141087390();
    return 1;
}

// @0x1409f5b70
void AvatarPC::vfunc_12()
{
    FUN_1416566d0(1);
    ClonePC::vfunc_12();
    if (IsEnabled())
        vfunc_149();
    if (((class COptimizer*)GetOptimizer())->FUN_1409f7ea0() != 0)
        ((class Unk_AvWorld*)WorldService::GetInstance())->FUN_141bca390(GetObjectId());
}

// @0x1409f5c00
void AvatarPC::vfunc_53(float f)
{
    PC::vfunc_53(f);
    FUN_141087770();
    if (m_b12f8)
        vfunc_149();
    if (m_bDirty)
    {
        vfunc_151();
        m_bDirty = false;
    }
    if (m_b12f9 && (m_spModelView ? true : false))
    {
        if (reinterpret_cast<UIRenderView*>(m_spModelView.operator->())->GetDirty() == 0 || reinterpret_cast<Unk_IntervalTimer&>(m_unk_1318).Check(100) != 0)
            UpdateModelViewNodes();
    }
    FUN_141087790();
}

// @0x1409f5d20
void AvatarPC::UpdateModelViewNodes()
{
    if (!m_spModelView)
        return;
    if (FUN_141656750() == 0)
        return;
    bool bEquip = IsEnabled();
    bool bTmp = (m_spRidee ? true : false) && (m_spRidee->GetRow() ? true : false);
    if (bTmp)
    {
        int nNoEquip = m_spRidee->GetRow()->m_basic.m_nHideRider;
        if (nNoEquip != 0)
            bEquip = false;
    }
    ATL::CAtlArray<NiNode*> kNodes;
    if (bEquip == true)
    {
        ATL::CAtlArray<efd::SmartPointer<NiActorManager> > kEquip;
        CollectActorManagers(kEquip);
        if (kEquip.IsEmpty())
            return;
        size_t nCount = kEquip.GetCount();
        for (size_t i = 0; i < nCount; i++)
        {
            efd::SmartPointer<NiActorManager> spMgr = kEquip[i];
            if (spMgr)
            {
                NiNode* pRoot = static_cast<NiNode*>(NiObject::DynamicCast(&NiNode::ms_RTTI, (class NiObject const*)(spMgr->GetNIFRoot())));
                SetUnlightable((class NiAVObject*)(pRoot));
                kNodes.Add(pRoot);
            }
        }
    }
    if (m_spExternalRoot ? true : false)
    {
        if (m_spExternalRoot->GetChildCount() > 0)
        {
            NiNode* pExternal = static_cast<NiNode*>(NiObject::DynamicCast(&NiNode::ms_RTTI, (class NiObject const*)(m_spExternalRoot)));
            SetUnlightable((class NiAVObject*)(pExternal));
            kNodes.Add(pExternal);
        }
    }
    if (m_spRidee ? true : false)
    {
        if (m_spRidee->FUN_14123bea0() != 0 && static_cast<PCBase*>(this)->GetCurStateId() == 0x21)
        {
            NiNodePtr spRideeNode(static_cast<NiNode*>(NiObject::DynamicCast(&NiNode::ms_RTTI, (class NiObject const*)(FUN_141b6efc0(m_spRidee->GetEntity())))));
            if (spRideeNode)
            {
                SetUnlightable((class NiAVObject*)(spRideeNode));
                NiNode* pRidee = spRideeNode;
                kNodes.Add(pRidee);
            }
        }
    }
    m_spModelView->vfunc_12(kNodes, NiNodePtr(m_spEffectRoot));
    m_b12f9 = false;
    if (m_pListener != 0)
        m_pListener->vfunc_2(this);
}

// @0x1409f6280
void AvatarPC::SetType(int n)
{
    m_nType = n;
}

// @0x1409f62a0
int AvatarPC::GetType()
{
    return m_nType;
}

// @0x1409f62c0
NiNode* AvatarPC::GetEffectRoot()
{
    if (m_spEffectRoot == 0)
    {
        m_spEffectRoot = new (efd::MemHint(efd::MemHint::NONE)) NiNode(0x80);
        m_spEffectRoot->SetName("UI Effect Root");
        SetUnlightable((class NiAVObject*)(m_spEffectRoot));
        AttachToModelRoot(NiNodePtr(m_spEffectRoot));
        if (m_spModelView)
            FUN_141087390();
    }
    return m_spEffectRoot;
}

// @0x1409f6450
int AvatarPC::GetRideeObjectId()
{
    if (m_spRidee == 0)
        return 0;
    return m_spRidee->GetObjectId();
}

// @0x1409f64a0
void AvatarPC::FUN_1409f64a0()
{
    m_bDirty = true;
}

// @0x1409f64c0
void AvatarPC::FUN_1409f64c0(MS2Ptr<CItem> spItem)
{
    if (spItem == 0)
        return;
    if (((class CItem*)(spItem.operator->()))->FUN_140526390() == 0)
        return;
    FUN_1409f64a0();
}

// @0x1409f6540
void AvatarPC::SetEnabled(bool b)
{
    m_bEnabled = b;
}

// @0x1409f6560
bool AvatarPC::IsEnabled()
{
    return m_bEnabled;
}

// @0x1409f65a0
bool AvatarPC::IsFishing()
{
    return m_bFishing;
}

// @0x1409f65c0
int AvatarPC::vfunc_1(GameObject* pObj)
{
    if (static_cast<GameObject*>(m_spRidee.operator->()) == pObj)
        FUN_141087390();
    return 1;
}

// @0x1409f6610
int AvatarPC::vfunc_0(GameObject* pObj)
{
    if (static_cast<GameObject*>(m_spRidee.operator->()) == pObj)
        FUN_141087390();
    return 1;
}

// @0x1409f6660
int AvatarPC::vfunc_3(GameObject* pObj)
{
    if (static_cast<GameObject*>(static_cast<AvatarRidee*>(m_spRidee)) == pObj)
    {
        if (m_spRidee)
        {
            m_spRidee->vfunc_19(m_kPos);
            m_spRidee->vfunc_21(m_kDir);
        }
    }
    return 1;
}

// @0x1409f6750
int AvatarPC::vfunc_4(GameObject* pObj)
{
    if (static_cast<GameObject*>(m_spRidee.operator->()) == pObj)
        FUN_141087390();
    return 1;
}

// @0x1409f67a0
bool AvatarPC::AttachToModelRoot(NiNodePtr spNode)
{
    if (spNode == 0 || GetEntity() == 0)
        return false;
    if (FUN_14123bea0() == 0)
        return false;
    NiNodePtr spRoot(static_cast<NiNode*>(NiObject::DynamicCast(&NiNode::ms_RTTI, (class NiObject const*)(FUN_141b6efc0(GetEntity())))));
    if (spRoot)
    {
        spRoot->AttachChild(spNode, false);
        return true;
    }
    return false;
}

// @0x1409f68e0
void AvatarPC::FUN_1409f68e0(MS2Ptr<CItem> spItem)
{
    if (spItem == 0)
        return;
    SetEnabled(false);
    FUN_141661ba0(0);
    FUN_14165cac0();
}

// @0x1409f6950
void AvatarPC::FUN_1409f6950(MS2Ptr<CItem> spItem)
{
    if (spItem == (CItem*)0)
    {
        return;
    }
    int nRod = spItem->GetItemId();
    if (static_cast<PCBase*>(this)->GetCurStateId() == 0x2d)
    {
        State* pState = FUN_14166ccb0();
        if (pState != 0 && reinterpret_cast<class StateFishing*>(pState)->FUN_140ddb5d0() == nRod)
            return;
    }
    vfunc_59(1, 0, 0, 0);
    SetEnabled(true);
    vfunc_59(0x2d, new StateFishingData(nRod), 0, 0);
    if (IsFishing())
    {
        efd::SmartPointer<CFishingGuideObject> spGuide(new (efd::MemHint(efd::MemHint::NONE)) CFishingGuideObject());
        efd::Point3 kStart;
        efd::Point3 kUnused;
        efd::Point3 kRay(0.0f, 0.0f, 0.0f);
        NiPoint3 kDirNow = vfunc_20();
        NiMatrix3 kRot;
        kRot.MakeZRotation(kDirNow.z * 3.1415927f / 180.0f);
        kStart = -efd::Point3::UNIT_X * kRot;
        kRay = kStart * 200.0f;
        if (spGuide->vfunc_124(FUN_141088660(), kRay, reinterpret_cast<const efd::Point3&>(static_cast<const NiPoint3&>(vfunc_20())), this) == 0)
            return;
        spGuide->vfunc_127();
        ((class Unk_AvWorld*)WorldService::GetInstance())->OnObjectCreated(spGuide, 0, 1);
        m_spFishing = spGuide;
    }
}

// @0x1409f6db0
void AvatarPC::FUN_1409f6db0(MS2Ptr<CItem> spItem)
{
    if (spItem == 0)
        return;
    vfunc_59(0x1b, 0, 0, 0);
}

// @0x1409f6e30
void AvatarPC::StopFishing()
{
    if ((unsigned int)m_nTimer > 0)
    {
        TSingleton<CEffectService>::GetInstance()->FUN_1411a6060(m_nTimer);
        m_nTimer = 0;
    }
    if (m_spFishing)
        ((class Unk_AvWorld*)WorldService::GetInstance())->FUN_141bbb7f0(m_spFishing, 0);
    m_spFishing = 0;
}

// @0x1409f6ee0
unsigned int FUN_1409f6ee0()
{
    for (unsigned int nId = 0x3fb; nId < 0x40f; nId++)
    {
        if (WorldService::GetInstance()->FindPCById(nId) == 0)
            return nId;
    }
    return 0;
}

// @0x1409f6f30
Unk_AvTextCfg::operator CString()
{
    return *((Common::Constants::Value<CString>*)this)->Get();
}

// ---- AvatarPet ----------------------------------------------------------------------------------------------------

#ifndef MS2_GMS2
// @0x1409f8510
AvatarPet* CreateAvatarPet(CItemData* pData)
{
    AvatarPet* pPet = new (efd::MemHint(efd::MemHint::NONE)) AvatarPet(pData);
    if (pPet != 0)
    {
        int nId = FUN_1409f9060();
        if (nId == 0)
            return 0;
        pPet->vfunc_57();
        pPet->SetObjectId(nId);
        pPet->vfunc_19(NiPoint3::ZERO);
        pPet->vfunc_21(NiPoint3(0.0f, 0.0f, 60.0f));
        return pPet;
    }
    return 0;
}

// @0x1409f8680
AvatarPet::~AvatarPet()
{
    FUN_1409f9010();
}

// @0x1409f86e0
bool AvatarPet::vfunc_57()
{
    if (m_spItemData.get() != 0)
    {
        vfunc_62(MS2Ptr<CItemData>(m_spItemData));
        return true;
    }
    return false;
}

// @0x1409f8760
// MS2-FUNCTIONAL: pet model switch: the model path is rebuilt from the pet's npc record; temporaries differ
void AvatarPet::vfunc_62(MS2Ptr<CItemData> spData)
{
    CString strModel(m_strModel);
    if (spData.get() != 0)
    {
        MS2Ptr<CPetData> kPet = TSingleton<CPetDataTable>::GetInstance()->Find(((class CItemData*)(spData.operator->()))->GetPetId());
        if (kPet == 0)
            return;
        int nNpcId = kPet->GetId();
        MS2Ptr<CNpcData> kNpc = FindNpcData(nNpcId);
        if (kNpc.get() != 0)
        {
            char szDir[256];
            memset(szDir, 0, sizeof(szDir));
            _splitpath(kNpc->m_model.m_strKfm, 0, 0, szDir, 0);
            if (szDir == 0)
            {
                return;
            }
            strModel.Format(m_strModelFormat, szDir);
            if (m_spUgcMesh == 0)
                FUN_1410855b0();
            m_fScaleAC = kNpc->m_model.m_fScale;
        }
    }
    m_spItemData = spData;
    if (strModel == GetModelPath())
    {
        FUN_1409f9010();
        FUN_1409f8e10();
    }
    else if (GetEntity() != 0)
    {
        if (m_spUgcMesh.get() != 0)
            m_spUgcMesh.operator->()->Clear();
        ChangeModel(CString(strModel));
        m_bReloading = true;
        if (m_pListener != 0)
            m_pListener->vfunc_3(this);
    }
    else if (spData.get() != 0)
    {
        if (spData->install.preset.IsEmpty())
            SetModelPath(CString(strModel));
        else
            m_str88 = spData->install.preset;
    }
    else
    {
        SetModelPath(CString(strModel));
    }
}

// @0x1409f8c00
void AvatarPet::vfunc_12()
{
    CloneCube::vfunc_12();
    if (m_unk_80 != 0)
    {
        reinterpret_cast<Unk_AnimSvc*>(FUN_141b6f910())->PlayAnimation(GetEntityID(), efd::utf8string((const char*)FUN_1409a2360("Idle_A", 0)), 1.0f, true);
    }
    FUN_1409f9010();
    FUN_1409f8e10();
}

// @0x1409f8d30
AvatarPet::AvatarPet(CItemData* pData)
    : CloneCube(MS2Ptr<CItemData>(pData), "urn:gamebryo-animation:UGC_Design_Jeep_01")
{
    m_str88 = "GameObject";
    m_strModelFormat = "urn:gamebryo-animation:%s";
    m_nEffect = 0;
}

// @0x1409f8e10
void AvatarPet::FUN_1409f8e10()
{
    if ((unsigned)m_nEffect > 0)
        return;
    if (m_spItemData == 0)
        return;
    MS2Ptr<CPetData> kPet = TSingleton<CPetDataTable>::GetInstance()->Find(((class CItemData*)(m_spItemData.operator->()))->GetPetId());
    if (kPet == 0)
        return;
    MS2Ptr<NpcDataCli> kNpc = ((NpcDataTableCli*)GetNpcDataTableCli())->Find(kPet->GetId());
    if (kNpc == 0)
        return;
    if (!kNpc->m_strKeepEffect.IsEmpty())
    {
        NoticeMessage kRequest;   // C3: was Unk_AvEffectRequest
        reinterpret_cast<CString&>(reinterpret_cast<Unk_AvEffectRequest*>(&kRequest)->m_pName) = kNpc->m_strKeepEffect;
        kRequest.SetActor(GetObjectId());
        reinterpret_cast<Unk_AvEffectRequest*>(&kRequest)->m_nKind = kNpc->IsBoss() ? 6 : 5;
        m_nEffect = TSingleton<CEffectService>::GetInstance()->FUN_1411a49c0(*reinterpret_cast<Unk_EffectTarget*>(&kRequest));
    }
}

// @0x1409f9010
void AvatarPet::FUN_1409f9010()
{
    if ((unsigned int)m_nEffect > 0)
    {
        TSingleton<CEffectService>::GetInstance()->FUN_1411a6060(m_nEffect);
        m_nEffect = 0;
    }
}

// @0x1409f9060
unsigned int FUN_1409f9060()
{
    for (unsigned int nId = 0x426; nId < 0x430; nId++)
    {
        if (((class Unk_AvWorld*)WorldService::GetInstance())->FindObjectById(nId) == 0)
            return nId;
    }
    return 0;
}
#endif  // !MS2_GMS2

// @0x1409f92d0
AvatarRidee* CreateAvatarRideeFromItem(MS2Ptr<CItemData> spData, MS2Ptr<CItem> spItem)
{
    AvatarRidee* pRidee = new (efd::MemHint(efd::MemHint::NONE)) AvatarRidee(MS2Ptr<CItemData>(spData));
    if (pRidee != 0)
    {
        pRidee->SetItem(MS2Ptr<CItem>(spItem));
        if (pRidee->FUN_1409faac0())
            return pRidee;
    }
    return 0;
}

// @0x1409f9430
AvatarRidee* CreateAvatarRideeFromRow(MS2SvrPtr<CRideeData> spRow)
{
    AvatarRidee* pRidee = new (efd::MemHint(efd::MemHint::NONE)) AvatarRidee(MS2SvrPtr<CRideeData>(spRow));
    if (pRidee != 0 && pRidee->FUN_1409faac0())
        return pRidee;
    return 0;
}


// ---- AvatarRidee --------------------------------------------------------------------------------------------------

// @0x1409f9530
AvatarRidee::~AvatarRidee()
{
    if (m_nEffect != 0)
    {
        TSingleton<CEffectService>::GetInstance()->FUN_1411a6060(m_nEffect);
        m_nEffect = 0;
    }
    m_pRider = 0;
    m_spAttach = 0;
}

// @0x1409f9600
bool AvatarRidee::vfunc_58(MS2Ptr<CItemData> spData, MS2Ptr<CItem> spItem)
{
    if (!CloneCube::vfunc_58(MS2Ptr<CItemData>(spData), MS2Ptr<CItem>(spItem)))
    {
        SetRider(m_pRider);
        return false;
    }
    m_spRow = 0;
    if (spData.get() != 0)
    {
        MS2SvrPtr<CRideeData> kRow = GetRideeData(((class CItemData*)(spData.operator->()))->GetRideeId());
        if (kRow != 0)
            FUN_1409f9ea0(MS2SvrPtr<CRideeData>(kRow));
    }
    m_spItemData = spData;
    m_spItem = spItem;
    if (m_bReloading)
    {
        m_spAttach = 0;
        FUN_141b6f910()->SetPaused(GetEntityID(), true);
        if (m_pRider != 0)
            m_pRider->vfunc_59(1, 0, 0, 0);
    }
    return true;
}

// @0x1409f98b0
void AvatarRidee::vfunc_9(void* p)
{
    CloneCube::vfunc_9(p);
}

// @0x1409f98e0
// MS2-FUNCTIONAL: ridee row refresh, seat node lookup and idle effect; temporaries differ
void AvatarRidee::vfunc_12()
{
    CloneCube::vfunc_12();
    MS2SvrPtr<CRideeData> kRow(m_spRow);
    if (m_spRow == 0 && m_spItemData.get() != 0)
    {
        m_spRow = GetRideeData(((class CItemData*)(m_spItemData.operator->()))->GetRideeId());
        kRow = m_spRow;
    }
    if (m_pRider != 0)
    {
        if (m_spRow != 0)
        {
            NiAVObject* pRoot = FUN_141b6efc0(GetEntity());
            if (pRoot != 0)
            {
                Unk_RiderPtr kInfo = kRow->GetDefaultRider();
                if (kInfo == 0)
                    return;
                NiFixedString kSeat((const char*)kInfo->m_strRideBone);
                m_spAttach = pRoot->GetObjectByName(kSeat);
            }
        }
        FUN_1409fa7c0();
    }
    if (kRow != 0 && (kRow ? true : false) && kRow->m_basic.m_strLoopEffect != "")
    {
        NoticeMessage kRequest;   // C3: was Unk_AvEffectRequest
        reinterpret_cast<CString&>(reinterpret_cast<Unk_AvEffectRequest*>(&kRequest)->m_pName) = kRow->m_basic.m_strLoopEffect;
        reinterpret_cast<Unk_AvEffectRequest*>(&kRequest)->m_nKind = 0;
        kRequest.SetActor(GetObjectId());
        m_nEffect = TSingleton<CEffectService>::GetInstance()->FUN_1411a49c0(*reinterpret_cast<Unk_EffectTarget*>(&kRequest));
    }
    if (m_unk_80 != 0)
    {
        FUN_141b6f910()->SetPaused(GetEntityID(), false);
        reinterpret_cast<Unk_AnimSvc*>(FUN_141b6f910())->PlayAnimation(GetEntityID(), efd::utf8string((const char*)FUN_1409a2360("Idle_A", 0)), 1.0f, true);
    }
}

// @0x1409f9d50
void AvatarRidee::vfunc_13(void* a, efd::Category cat)
{
    CloneCube::vfunc_13(a, cat);
}

// @0x1409f9dc0
void AvatarRidee::vfunc_53(float f)
{
    CloneCube::vfunc_53(f);
    if (m_pRider != 0 && FUN_14123bea0() != 0)
        FUN_1409fa940();
}

// @0x1409f9e20
bool AvatarRidee::vfunc_57()
{
    if (CloneCube::vfunc_57())
        return true;
    if (m_spRow != 0)
        FUN_1409f9ea0(MS2SvrPtr<CRideeData>(m_spRow));
    return true;
}

// @0x1409f9ea0
void AvatarRidee::FUN_1409f9ea0(MS2SvrPtr<CRideeData> spRow)
{
    m_spItem = 0;
    m_spItemData = 0;
    CString strModel;
    if (spRow != 0)
        strModel.Format((const char*)m_strModelFormat, (const char*)spRow->GetKfmName(1));
    else
        strModel = m_strModel;
    m_spRow = spRow;
    m_fScaleAC = spRow->m_basic.m_fScale;
    if (strModel != GetModelPath())
    {
        if (GetEntity() != 0)
        {
            m_bReloading = true;
            ChangeModel(CString(strModel));
            if (m_pListener != 0)
                m_pListener->vfunc_3(this);
        }
        else
        {
            SetModelPath(CString(strModel));
        }
    }
}

// @0x1409fa120
void AvatarRidee::SetRider(PCBase* pRider)
{
    m_pRider = pRider;
    if (FUN_14123bea0() != 0)
        FUN_1409fa7c0();
}

// @0x1409fa170
MS2SvrPtr<CRideeData> AvatarRidee::GetRow()
{
    return m_spRow;
}

// @0x1409fa1c0
AvatarRidee::AvatarRidee(MS2Ptr<CItemData> spData)
    : CloneCube(spData, "urn:gamebryo-animation:UGC_Design_Jeep_01")
    , m_spAttach(0)
{
    m_str88 = "GameObject";
    m_strModelFormat = "urn:gamebryo-animation:%s";
    m_nEffect = 0;
    m_pRider = 0;
    m_spAttach = 0;
}

// @0x1409fa300
AvatarRidee::AvatarRidee(MS2SvrPtr<CRideeData> spRow)
    : CloneCube(MS2Ptr<CItemData>(0), "urn:gamebryo-animation:" + spRow->GetKfmName(1))
    , m_spAttach(0)
{
    m_str88 = "GameObject";
    m_strModelFormat = "urn:gamebryo-animation:%s";
    m_nEffect = 0;
    m_fScaleAC = spRow->m_basic.m_fScale;
    m_spRow = spRow;
    m_pRider = 0;
    m_spAttach = 0;
}

// @0x1409fa4f0
void AvatarRidee::vfunc_59(MS2Ptr<CItem> spItem)
{
    if ((spItem.get() ? true : false) && spItem->GetUgcInfo() != 0)
    {
        CString strFile = GetDownloadFilePath(7, spItem->GetUgcInfo()->m_strName);
        if (_access(strFile, 0) != 0)
        {
            TSingleton<CUgcManager>::GetInstance()->DownloadItemLook(MS2Ptr<CItem>(spItem), GetEntityID());
        }
        else
        {
            CUgcItemRidee kRidee(spItem.get(), GetEntityID());
            if (TSingleton<CUgcManager>::GetInstance()->ApplyImageToRidee(&kRidee, CString(strFile), spItem->GetUgcUid()) == 0)
                TSingleton<CUgcManager>::GetInstance()->DownloadItemLook(MS2Ptr<CItem>(spItem), GetEntityID());
        }
    }
}

// @0x1409fa7c0
void AvatarRidee::FUN_1409fa7c0()
{
    if (m_pRider != 0)
    {
        if ((m_spRow ? true : false) && !m_bReloading)
        {
            m_pRider->vfunc_59(0x21, 0, 0, 0);
            m_pRider->PlayAnimation((const char*)m_spRow->GetDefaultRider()->m_strAniPCIdle, 1.0f, false,
                false);
        }
    }
}

// @0x1409fa940
void AvatarRidee::FUN_1409fa940()
{
    if (m_pRider == 0 || m_spAttach == 0 || m_spRow == 0)
        return;
    if (m_bReloading == true || m_pRider->GetCurStateId() != 0x21)
        return;
    Ridee::FUN_1417083a0(m_pRider, NiAVObjectPtr(m_spAttach), m_spRow->GetDefaultRider());
}

// @0x1409faa70
unsigned int FUN_1409faa70()
{
    for (unsigned int nId = 0x41b; nId < 0x425; nId++)
    {
        if (((class Unk_AvWorld*)WorldService::GetInstance())->FindObjectById(nId) == 0)
            return nId;
    }
    return 0;
}

// @0x1409faac0
bool AvatarRidee::FUN_1409faac0()
{
    int nId = FUN_1409faa70();
    if (nId == 0)
        return false;
    vfunc_57();
    SetObjectId(nId);
    vfunc_19(NiPoint3::ZERO);
    vfunc_21(NiPoint3(0.0f, 0.0f, 90.0f));
    return true;
}

// @0x1409faf60
CBannerUrlGetter::CBannerUrlGetter(int nKind)
    : m_nKind(nKind), m_bReady(false)
{
}


// ---- small exe functions of the range that other units only declare ----

// @0x1409f7320
efd::Matrix3* FUN_1409f7320(efd::Matrix3* pMat)
{
    FUN_1409f72e0(pMat);
    return pMat;
}

// 0x1409f72f0 is NiColor::NiColor(), the SDK inline (NiColor.h): Unk_CharEquip is a typedef of NiColor
// (tcreatecharinfo.h). Its efd::Color() base builds Color(0, 0, 0), as the exe does.
//
//
//

// @0x1409f7c90
Unk_AvModeSvc* GetOptimizer()
{
    return reinterpret_cast<Unk_AvModeSvc*>(TSingleton<COptimizer>::s_instance);
}

// @0x1409f7ca0
Unk_AvPhysicsSvc* GetPhysXHelper()
{
    return reinterpret_cast<Unk_AvPhysicsSvc*>(TSingleton<CPhysXHelper>::s_instance);
}

// @0x1409f7ea0
int COptimizer::FUN_1409f7ea0()
{
    return DAT_143ae2b40;
}


// ---- exe functions of the range that the typed source above only declares or reaches through template glue ----

// The animation record chain: record -> sequence controller -> target.
// C3: 0x1409fad60 / 0x1409fad30 / 0x1409fae00 / 0x1409fad80 are the SDK inlines NiControllerManager::IsPaused,
// NiActorManager::IsPaused, NiActorManager::SetPaused and egmAnimation::AnimationService::SetPaused(EntityID, Bool)
// (AnimationService.inl / NiActorManager.inl / NiControllerManager.inl, same bodies). The COMDATs come from the
// SetPaused calls above and are bound by the MS2-PINs at the end of this file. The stand-in definitions were:
//   Unk_AvAnimTarget::FUN_1409fad60 (return m_bA1), Unk_AvSeqCtl::FUN_1409fad30 (the target's flag),
//   Unk_AvSeqCtl::FUN_1409fae00 (pause time, then m_spTarget->SetPaused) and Unk_AcAnimSvc::FUN_1409fad80
//   (ContainsEntity, then the record flag and the sequence controller).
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
//
//
//
//
//
//
//

// MS2-FUNCTIONAL: instantiations of the pointer / array template glue of this range (efd::SmartPointer getters, MS2Ptr
// reference counting, CAtlArray<void*> as the folded CAtlArray<NiNode*>); written as unit-local views of the 16-byte
// pointer holder and the array.
struct Unk_AvBox { void* m_pad_00; void* m_p; };
struct Unk_AvPtrArray { void** m_pData; unsigned __int64 m_nSize; unsigned __int64 m_nAlloc; int m_nGrowBy; };
// s63 L4: 0x1401b6ac0 is MS2Ptr<CItemData>::Release (private; reached through operator=(int) below).
// 0x14015b310 is the CRT's sized __empty_global_delete. cl binds the real name (was FUN_14015b310).
// clang-cl (the hook DLL build) emits its own __global_delete weak alias to __empty_global_delete for
// implicit sized deleting dtors, and a user declaration of it crashes clang's optimizer (alias to a decl),
// so the DLL build keeps the VA placeholder.
#ifdef __clang__
void FUN_14015b310(void* p, unsigned __int64 n);
#define APC_SIZED_GLOBAL_DELETE FUN_14015b310
#else
void __empty_global_delete(void* p, unsigned __int64 n) noexcept;
#define APC_SIZED_GLOBAL_DELETE __empty_global_delete
#endif
void* FUN_140159860(unsigned __int64 n, void* p);
void FUN_140159b70(unsigned nHr);
void FUN_1409f7480(NiRefObject** pp) noexcept;
void FUN_1409f7b90(void** pData, unsigned __int64 n);

// @0x1409f7860
void* FUN_1409f7860(void** pp) { return *pp; }
// @0x1409f7870
void* FUN_1409f7870(void** pp) { return *pp; }
// @0x1409f7880
void* FUN_1409f7880(void** pp) { return *pp; }
// @0x1409f7890
void* FUN_1409f7890(void** pp) { return *pp; }
// @0x1409f78d0
void* FUN_1409f78d0(void** pp) { return *pp; }
// @0x1409f78f0
void* FUN_1409f78f0(void** pp) { return *pp; }
// @0x1409f7900
void* FUN_1409f7900(void** pp) { return *pp; }
// @0x1409f7910
void* FUN_1409f7910(void** pp) { return *pp; }
// @0x1409f78c0
void* FUN_1409f78c0(Unk_AvBox* p) { return p->m_p; }
// @0x1409f7930
void* FUN_1409f7930(Unk_AvBox* p) { return p->m_p; }
// @0x1409f7950
void* FUN_1409f7950(Unk_AvBox* p) { return p->m_p; }
// @0x1409f7c70
void* FUN_1409f7c70(Unk_AvBox* p) { return p->m_p; }

// @0x1409f90f0
bool FUN_1409f90f0(Unk_AvBox* p, void* pOther)
{
    return p->m_p == pOther;
}

// @0x1409f72e0
void* FUN_1409f72e0(void* p)
{
    return p;
}

// s63 L4: 0x1409fac60 is MS2Ptr<CItemData>::operator=(int) (`p = 0`: Release, return *this), the generic
// ms2ptr_impl.h body; it was FUN_1409fac60 on the Unk_AvBox view, calling Release as FUN_1401b6ac0.
template MS2Ptr<CItemData>& MS2Ptr<CItemData>::operator=(int);
// MS2-PIN: ??4?$MS2Ptr@VCItemData@@@@QEAAAEAV0@H@Z 0x1409fac60 ; s63: generic operator=(int) (look-alike of every T)
//
//

// @0x1409f7480
void FUN_1409f7480(NiRefObject** pp) noexcept
{
    if (*pp != 0)
    {
        ((class NiRefObject*)(class NiRefObject*)(*pp))->DecRefCount();
    }
}

// @0x1409f79e0
void* ScalarDeletingDestructor(void* p, unsigned nFlags)
{
    FUN_1409f7480(static_cast<NiRefObject**>(p));
    if ((nFlags & 1) != 0)
    {
        if ((nFlags & 4) == 0)
        {
            efd::MemObject::operator delete(p, 8);
        }
        else
        {
            APC_SIZED_GLOBAL_DELETE(p, 8);
        }
    }
    return p;
}

// @0x1409f7e70
bool IsNull(Unk_AvBox* p)
{
    return p->m_p == 0;
}

// @0x1409f7b90
void FUN_1409f7b90(void** pData, unsigned __int64 n)
{
    for (unsigned __int64 i = 0; i < n; i++)
    {
        ScalarDeletingDestructor(pData + i, 0);
    }
}

// @0x1409f7b50
void Unk_AvPtrArrayCallDestructors(void** pData, unsigned __int64 n)
{
    for (unsigned __int64 i = 0; i < n; i++)
    {
    }
}

// @0x1409f7340
void Unk_AvPtrArrayDtorA(Unk_AvPtrArray* p)
{
    if (p->m_pData != 0)
    {
        Unk_AvPtrArrayCallDestructors(p->m_pData, p->m_nSize);
        free(p->m_pData);
    }
}

// @0x1409f7380
void Unk_AvPtrArrayDtor(Unk_AvPtrArray* p)
{
    if (p->m_pData != 0)
    {
        FUN_1409f7b90(p->m_pData, p->m_nSize);
        free(p->m_pData);
    }
}

// @0x1409f6fc0
Unk_AvPtrArray* Unk_AvPtrArrayCtor(Unk_AvPtrArray* p)
{
    p->m_pData = 0;
    p->m_nSize = 0;
    p->m_nAlloc = 0;
    p->m_nGrowBy = 0;
    return p;
}

// Atexit thunks of this unit's statics (gap1 yd sweep).
// MS2-RANGE: 0x142c9eae0-0x142c9ec70 .text$yd
// sfr34: the MS2Ptr / Unk_PayloadPtr / CAtlArray<NiNode*> instantiations this unit defines replace the unit-local
// Unk_AvBox / Unk_AvPtrArray stand-ins that sat at the same VAs (the copy/raw ctors 0x1409f71b0 / 71f0 / 7220 and
// Add 0x1409f7aa0 pair by name; AddRef / AddRefImpl and the StateSkillData dtor are pinned).
// MS2-PIN: ?AddRef@?$MS2Ptr@VCSkillRecord@@@@AEBAXXZ 0x1409f8180
// MS2-PIN: ?AddRef@?$MS2Ptr@VUnk_PCArg125@@@@AEBAXXZ 0x1409f81b0
// MS2-PIN: ?AddRefImpl@?$MS2Ptr@VCSkillRecord@@@@AEBAXPEAX@Z 0x1409f82a0
// MS2-PIN: ?AddRefImpl@?$MS2Ptr@VUnk_PCArg125@@@@AEBAXPEAX@Z 0x1409f82d0
// MS2-PIN: ??1?$Unk_PayloadPtr@VStateSkillData@@@@QEAA@XZ 0x1409f7540
// MS2-PIN: ?SetPaused@AnimationService@egmAnimation@@QEAAXVEntityID@egf@@_N@Z 0x1409fad80
// MS2-PIN: ?SetPaused@NiActorManager@@QEAAX_N@Z 0x1409fae00
// MS2-PIN: ?IsPaused@NiActorManager@@QEBA_NXZ 0x1409fad30
// MS2-PIN: ?IsPaused@NiControllerManager@@QEBA_NXZ 0x1409fad60
