// Recovered from MapleStory2.exe KMS2_DEV x64 (2022-04-13).
// MS2-UNIT: ?\ugcmapdata.cpp#1
// MS2-RANGE: 0x1408a0190-0x1408ad320 .text$mn
// MS2-RANGE: 0x1400bdf00-0x1400bdfc0 .text$di
// MS2-RANGE: 0x142c9c980-0x142c9c9b0 .text$yd
// MS2-PINS-BEGIN tplpin
// MS2-PIN: ??$?0$$V@?$_Compressed_pair@V?$allocator@I@std@@V?$_Vector_val@U?$_Simple_types@I@std@@@2@$00@std@@QEAA@U_Zero_then_variadic_args_t@1@@Z 0x1408a1a70 ; prop
// MS2-PIN: ??$?0V?$tuple@AEBH@std@@V?$tuple@$$V@1@$0A@$$Z$S@?$pair@$$CBHUUnk_UGCGroup@@@std@@QEAA@AEAV?$tuple@AEBH@1@AEAV?$tuple@$$V@1@U?$integer_sequence@_K$0A@@1@U?$integer_sequence@_K$S@1@@Z 0x1408a1f00 ; unique
// MS2-PIN: ??$?0V?$tuple@AEBH@std@@V?$tuple@$$V@1@$0A@$$Z$S@?$pair@$$CBHV?$Unk_PayloadPtr@VCubeOwner@@@@@std@@QEAA@AEAV?$tuple@AEBH@1@AEAV?$tuple@$$V@1@U?$integer_sequence@_K$0A@@1@U?$integer_sequence@_K$S@1@@Z 0x1408a1f50 ; unique
// MS2-PIN: ??$?0V?$tuple@AEBH@std@@V?$tuple@$$V@1@$0A@$$Z$S@?$pair@$$CBHV?$map@HV?$Unk_PayloadPtr@VCubeOwner@@@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHV?$Unk_PayloadPtr@VCubeOwner@@@@@std@@@3@@std@@@std@@QEAA@AEAV?$tuple@AEBH@1@AEAV?$tuple@$$V@1@U?$integer_sequence@_K$0A@@1@U?$integer_sequence@_K$S@1@@Z 0x1408a1fa0 ; unique
// MS2-PIN: ??$_Pocca@V?$allocator@H@std@@@std@@YAXAEAV?$allocator@H@0@AEBV10@@Z 0x1408a70b0 ; prop
// MS2-PIN: ??$_Pocca@V?$allocator@H@std@@@std@@YAXAEAV?$allocator@H@0@AEBV10@U?$integral_constant@_N$0A@@0@@Z 0x1408a70e0 ; prop
// MS2-PIN: ??$_Pocca@V?$allocator@I@std@@@std@@YAXAEAV?$allocator@I@0@AEBV10@U?$integral_constant@_N$0A@@0@@Z 0x1408a7120 ; prop
// MS2-PIN: ??0?$allocator@U?$_Tree_node@U?$pair@$$CBHV?$Unk_PayloadPtr@VCubeOwner@@@@@std@@PEAX@std@@@std@@QEAA@XZ 0x1408a8400 ; prop
// MS2-PIN: ??0?$allocator@I@std@@QEAA@XZ 0x1408a8410 ; prop
// MS2-PIN: ?_Get_data@?$_Vector_alloc@U?$_Vec_base_types@IV?$allocator@I@std@@@std@@@std@@QEBAAEBV?$_Vector_val@U?$_Simple_types@I@std@@@2@XZ 0x1408ab1f0 ; prop
// MS2-PIN: ?_Get_first@?$_Compressed_pair@V?$allocator@I@std@@V?$_Vector_val@U?$_Simple_types@I@std@@@2@$00@std@@QEAAAEAV?$allocator@I@2@XZ 0x1408ab2d0 ; prop
// MS2-PIN: ?_Get_second@?$_Compressed_pair@V?$allocator@I@std@@V?$_Vector_val@U?$_Simple_types@I@std@@@2@$00@std@@QEBAAEBV?$_Vector_val@U?$_Simple_types@I@std@@@2@XZ 0x1408ab3b0 ; prop
// MS2-PIN: ?_Myend@?$_Vector_alloc@U?$_Vec_base_types@IV?$allocator@I@std@@@std@@@std@@QEAAAEAPEAIXZ 0x1408abaa0 ; prop
// MS2-PIN: ?_Mylast@?$_Vector_alloc@U?$_Vec_base_types@IV?$allocator@I@std@@@std@@@std@@QEBAAEBQEAIXZ 0x1408abb40 ; prop
// MS2-PINS-END tplpin
// Caller-pinned: the exe callers of these 11-byte identity functions reference these names in our obj. Unpinned, the
// names stayed bound to a byte-identical copy elsewhere and a hook helper with the same bytes was paired here.
// MS2-PIN: ??$addressof@$$CBV?$vector@HV?$allocator@H@std@@@std@@@std@@YAPEBV?$vector@HV?$allocator@H@std@@@0@AEBV10@@Z 0x1408a7560
// MS2-PIN: ??$addressof@PEAU?$_Tree_node@U?$pair@$$CBHV?$Unk_PayloadPtr@VCubeOwner@@@@@std@@PEAX@std@@@std@@YAPEAPEAU?$_Tree_node@U?$pair@$$CBHV?$Unk_PayloadPtr@VCubeOwner@@@@@std@@PEAX@0@AEAPEAU10@@Z 0x1408a7580
// MS2-PIN: ??$addressof@PEAU?$_Tree_node@U?$pair@$$CBHV?$map@HV?$Unk_PayloadPtr@VCubeOwner@@@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHV?$Unk_PayloadPtr@VCubeOwner@@@@@std@@@3@@std@@@std@@PEAX@std@@@std@@YAPEAPEAU?$_Tree_node@U?$pair@$$CBHV?$map@HV?$Unk_PayloadPtr@VCubeOwner@@@@U?$less@H@std@@V?$allocator@U?$pair@$$CBHV?$Unk_PayloadPtr@VCubeOwner@@@@@std@@@3@@std@@@std@@PEAX@0@AEAPEAU10@@Z 0x1408a7590
// MS2-PIN: ??B?$SmartPointer@VEntity@egf@@@efd@@QEBAPEAVEntity@egf@@XZ 0x1408a9090
// MS2-PIN: ??4?$vector@HV?$allocator@H@std@@@std@@QEAAAEAV01@AEBV01@@Z 0x1408a8ac0
#define MS2_THIS_FILE "e:\\build\\kr\\22_04\\ms2code\\commonfiles\\ugcmapdata.cpp"
#include "ms2/placeholder/ms2stdafx.h"

#ifdef MS2_GMS2
#include <vector>
// MS2_GMS2_LIB forceinline std::allocator<int>::allocate/1
// MS2_GMS2_LIB forceinline std::vector<int, std::allocator<int> >::_Buy
// MS2_GMS2_LIB forceinline std::vector<int, std::allocator<int> >::operator=/1:const
#endif  // MS2_GMS2
#include "ugcmapdata.h"
#include "fielddata.h"
#include "hook/ms2hook.h"
#include <efd/ServiceManager.h>
#include <egf/Entity.h>
#include <egf/FlatModel.h>
#include "ms2/commonfiles/commonstruct_wa.h"
#include "ms2/placeholder/cube.h"
#include "ms2/placeholder/citemdata.h"
#include "ms2/placeholder/clientconstants.h"
#include "ms2/placeholder/ms2color.h"
#include "ms2/placeholder/ms2ptr_impl.h"
#include "ms2/client/ms2/worldservice.h"
#include <efd/SmartPointer.h>   // C3: efd::SmartPointer<CubeMapInformationService>::operator->
#include "ms2/placeholder/xmlattr.h"   // C3: XmlSplit<CAtlArray<int>> (was FUN_140177de0)
class CubeMapInformationService;   // C3: efd::SmartPointer<CubeMapInformationService>::operator->
#include "ms2/placeholder/scriptcontext.h"   // egf::ScriptContext g_bapiContext (was a local framework view)
struct Unk_LevelArray;
class CubeMapInformationService;

static CString s_sortNames[]={"None","Buy","Like","PriceLow","PriceHigh","Create","EnumEnd"};
// Earlier objects own these shared bodies.
template<> Unk_PayloadPtr<CUGCMapData>::Unk_PayloadPtr(const Unk_PayloadPtr&);
void* GetGameRule();
class CGameRule   // C3: member view for the former free stand-ins
{
public:
    unsigned GetUgcMapContractSaleRate();
    unsigned GetUgcMapExtensionSaleRate();
    bool FUN_14047ddd0(unsigned id, int value, unsigned __int64 objectId);
};
bool /*GMS2 int*/ FUN_14053f8c0(unsigned);
bool /*GMS2 int*/ FUN_14053f940(unsigned);
float FUN_14059d930(float);
class PCBase;
namespace egf { class ScriptContext; extern ScriptContext g_bapiContext; }
#define DAT_143b059e8 (*(char*)&egf::g_bapiContext)          // C3: was extern char DAT_143b059e8
class CubeMapInformationService {   // C3: member view (cubemapinformationservice_3.h)
public:
    void FUN_1410bb610(unsigned nMask, PCBase* pPawn, float fDist, std::vector<efd::SmartPointer<egf::Entity> >* pOut);
};
template <> efd::SmartPointer<CubeMapInformationService>::SmartPointer(CubeMapInformationService* pObject);   // 0x1401cd0b0 (C3: was the Unk_Ptr1401cd040 view)
template <> efd::SmartPointer<CubeMapInformationService>::~SmartPointer();                             // 0x1401cd150
//
class Unk_UgcWorld { public: PCBase* GetLocalPlayer(); };
MS2Ptr<CItemData> FUN_14053f870(int);
void FUN_1402237c0(Unk_LevelArray *);  // C3: the definition's signature
class PCBase   // C3: member view for the former free stand-ins
{
public:
    __int64 FUN_141656a80();
};

// @0x1408a0190
#ifndef MS2_GMS2
unsigned FUN_1408a0190(int type) {
    switch(type) {
    case 3: return 1;
    case 4: return 2;
    case 5: case 6: case 7: return 4;
    default: return 0;
    }
}
#else   // MS2_GMS2
unsigned FUN_1408a0190(int type) {
    int result=0;
    if(type==3) result=1;
    else if(type==4) result=2;
    else if(type==5) result=4;
    else if(type==6) result=0x40;
    return result;
}
#endif  // !MS2_GMS2
MS2_REPLACE(0x1408a0190, FUN_1408a0190, 69, 0x79BD809D);
// @0x1408a01e0
int FUN_1408a01e0(CString text) {
    int result=0;
    if(text=="Ground") result=1;
    else if(text=="Building") result=2;
    else if(text=="Object") result=4;
    else if(text=="Fluid") result=0x40;
    return result;
}
MS2_REPLACE(0x1408a01e0, FUN_1408a01e0, 179, 0x0FBBC392);
// @0x1408a02a0
int FUN_1408a02a0(CString text) {
    if(text=="TrigonalPrism") return 1;
    else if(text=="MovableUnder") return 2;
    else if(text=="HalfCube") return 3;
    return 0;
}
MS2_REPLACE(0x1408a02a0, FUN_1408a02a0, 184, 0x75D22760);
// @0x1408a0370
int MakeCellKey(int x,int y,int z) { int result=(x&0xff)+((y&0xff)<<8)+((z&0xff)<<16); return result; }
MS2_REPLACE(0x1408a0370, MakeCellKey, 67, 0xE97E08EA);
// @0x1408a03c0
int FUN_1408a03c0(Unk_Int3 p) { return MakeCellKey(p.x,p.y,p.z); }
MS2_REPLACE(0x1408a03c0, FUN_1408a03c0, 43, 0xFDC1CB50);
// @0x1408a0400
Unk_Int3 FUN_1408a0400(int packed) {
    Unk_Int3 p; static_cast<Unk_CubePoint*>(&p)->Unk_CubePoint::Unk_CubePoint();
    p.x=(char)(packed&0xff); p.y=(char)((packed>>8)&0xff); p.z=(char)((packed>>16)&0xff);
    return p;
}
MS2_REPLACE(0x1408a0400, FUN_1408a0400, 111, 0x0E4D8B28);
// @0x1408a0480
void FUN_1408a0480(Cube* cube) {
    if(((class Cube*)(class Cube*)(cube))->GetItemId()==0) return;
    MS2Ptr<CItemData> item=FUN_14053f870(((class Cube*)(class Cube*)(cube))->GetItemId());
    if(item.get()!=0) {
        cube->field58=item->install.placeable;
        cube->field64=item->install.unchangeable;
        cube->field5c=item->install.stackable;

#ifdef MS2_GMS2
        cube->m_nStackableD=item->install.stackableD;
#endif  // MS2_GMS2
        cube->field60=item->install.attachable;
        cube->field74=item->install.cannotStackAttach;
        cube->field68=item->install.wall;
        cube->field6c=item->install.generatePhysX;
        cube->field70=item->install.cubeProp;
        *reinterpret_cast<efd::Point3*>(&cube->offset) = *reinterpret_cast<const efd::Point3*>(&item->install.physXdimension);
        cube->textA0=item->install.mapAttribute;
        cube->fieldAc=item->install.space;
        cube->fieldB0=item->install.animatable;

#ifdef MS2_GMS2
        cube->m_nFuncCode=item->install.funcCode;
#endif  // MS2_GMS2
        cube->fieldB4=item->install.objCode;
        cube->fieldB8=item->install.staticAngle;
#ifndef MS2_GMS2
        if(item->install.propCollisionGroup==0) cube->fieldA8=9;
        else cube->fieldA8=item->install.propCollisionGroup;
#else   // MS2_GMS2
        if(item->install.propCollisionGroup.IsEmpty()) cube->fieldA8=9;
        else cube->fieldA8=atoi(item->install.propCollisionGroup);
#endif  // !MS2_GMS2
    }
}
MS2_REPLACE(0x1408a0480, FUN_1408a0480, 534, 0xB42E0BC4);
// @0x1408a06a0
bool FUN_1408a06a0(int mapID,int group) {
    Unk_UGCMapPtr p=GetUGCMap(mapID);
    if(p==0) return false;
    if(p->groups.find(group)==p->groups.end()) return false;
    Unk_UGCGroup& info=p->groups[group];
    return info.adminOnly;
}
MS2_REPLACE(0x1408a06a0, FUN_1408a06a0, 257, 0x22A131A0);
// @0x1408a07b0
bool FUN_1408a07b0(int mapID,int blockID,__int64 ownerID) {
    return reinterpret_cast<CGameRule*>(GetGameRule())->FUN_14047ddd0(mapID,blockID,ownerID);
}
MS2_REPLACE(0x1408a07b0, FUN_1408a07b0, 49, 0x301F651E);
// @0x1408a07f0
bool IsMassiveEventField(unsigned mapID) {
    MS2Ptr<CFieldData> p=CFieldData::FindField(mapID);
    if(p==0) return false;
    return p->m_nMassiveEventField==1;
}
MS2_REPLACE(0x1408a07f0, IsMassiveEventField, 139, 0x6AAD10DC);
// @0x1408a0890
int FUN_1408a0890(int mapID,int group,int* result) {
    Unk_UGCMapPtr p=GetUGCMap(mapID);
    if(p==0) return 0;
    if(p==0 || p->groups.find(group)==p->groups.end()) return 0;
    Unk_UGCGroup& info=p->groups[group];
    *result=info.sellType;
    return 1;
}
MS2_REPLACE(0x1408a0890, FUN_1408a0890, 303, 0x384A4FFD);
// @0x1408a09d0
int FUN_1408a09d0(unsigned* item,__int64* price,int mapID,int group) {
    *price=0;
    int result=0;
    Unk_UGCMapPtr p=GetUGCMap(mapID);
    if(p.get()!=0) {
        if(p->groups.find(group)!=p->groups.end()) {
            result=1;
            *item=p->groups[group].contractPriceItemCode;
            *price=p->groups[group].contractPrice;
            if(FUN_14053f8c0(*item) || FUN_14053f940(*item)) {
                __int64 nDiscount=*price*(unsigned __int64)((class CGameRule*)(void*)(GetGameRule()))->GetUgcMapContractSaleRate();
                nDiscount/=10000;
                *price=*price-nDiscount;
            }
        }
    }
    return result;
}
MS2_REPLACE(0x1408a09d0, FUN_1408a09d0, 417, 0xBB65AC27);
// @0x1408a0b80
int FUN_1408a0b80(unsigned* item,__int64* price,int mapID,int group) {
    *price=0;
    int result=0;
    Unk_UGCMapPtr p=GetUGCMap(mapID);
    if(p.get()!=0) {
        if(p->groups.find(group)!=p->groups.end()) {
            result=1;
            *item=p->groups[group].extensionPriceItemCode;
            *price=p->groups[group].extensionPrice;
            if(FUN_14053f8c0(*item) || FUN_14053f940(*item)) {
                __int64 nDiscount=*price*(unsigned __int64)((class CGameRule*)(void*)(GetGameRule()))->GetUgcMapExtensionSaleRate();
                nDiscount/=10000;
                *price=*price-nDiscount;
            }
        }
    }
    return result;
}
MS2_REPLACE(0x1408a0b80, FUN_1408a0b80, 418, 0x255B7FA3);
// @0x1408a0d30
int FUN_1408a0d30(int group,Unk_UGCGroup& result,int mapID) {
    Unk_UGCMapPtr p(0);
    if((unsigned)mapID>0) p=GetUGCMap(mapID);
    else return 0;
    if(p==0) return 0;
    if(p->groups.find(group)==p->groups.end()) return 0;
    result=p->groups[group];
    return 1;
}
MS2_REPLACE(0x1408a0d30, FUN_1408a0d30, 376, 0x7AAFE732);
// @0x1408a0eb0
void RemoveCubeOwner(Unk_CubeOwners& owners,int mapID,int blockID) {
    if(owners.find(mapID)==owners.end()) return;
    Unk_CubeOwnerMap& blocks=owners[mapID];
    if(blocks.find(blockID)==blocks.end()) return;
    blocks.erase(blockID);
    if(blocks.size()==0) owners.erase(mapID);
}
MS2_REPLACE(0x1408a0eb0, RemoveCubeOwner, 227, 0x51696E03);
// @0x1408a0fa0
Unk_CubeOwnerPtr FindCubeOwner(Unk_CubeOwners& owners,int mapID,int blockID) {
    if(owners.find(mapID)==owners.end()) return Unk_CubeOwnerPtr(0);
    Unk_CubeOwnerMap& blocks=owners[mapID];
#ifndef MS2_GMS2
    if(blocks.find(blockID)==blocks.end()) return Unk_CubeOwnerPtr(0);
    return blocks[blockID];
#else   // MS2_GMS2
    Unk_CubeOwnerMap::const_iterator it=blocks.find(blockID);
    if(it!=blocks.cend()) return blocks[blockID];
    return Unk_CubeOwnerPtr(0);
#endif  // !MS2_GMS2
}
MS2_REPLACE(0x1408a0fa0, FindCubeOwner, 302, 0xE574321C);
// Not hooked: constructs CubeOwner with DLL-local RTTI.
void SetCubeOwner(Unk_CubeOwners& owners,int mapID,int blockID,const CStringW& name,__int64 ownerID);
#ifndef MS2_HOOK_DLL

#ifdef MS2_GMS2
// the same lookup, expanded in the setter
static __forceinline Unk_CubeOwnerPtr Unk_FindOwnerHere(Unk_CubeOwners& owners,int mapID,int blockID) {
    if(owners.find(mapID)==owners.end()) return Unk_CubeOwnerPtr(0);
    Unk_CubeOwnerMap& blocks=owners[mapID];
    if(blocks.find(blockID)==blocks.end()) return Unk_CubeOwnerPtr(0);
    return blocks[blockID];
}
#endif  // MS2_GMS2
// @0x1408a10e0
void SetCubeOwner(Unk_CubeOwners& owners,int mapID,int blockID,const CStringW& name,__int64 ownerID) {
    Unk_CubeOwnerPtr p=FindCubeOwner /*GMS2 Unk_FindOwnerHere*/(owners,mapID,blockID);
    if(p==0) {
        p=new CubeOwner(mapID,blockID,ownerID,name);
        if(owners.find(mapID)==owners.end()) {
            Unk_CubeOwnerMap empty;
            owners[mapID]=empty;
        }
        Unk_CubeOwnerMap& blocks=owners[mapID];
        if(blocks.find(blockID)==blocks.end()) blocks[blockID]=p;
    } else {
        p->mapID=mapID; p->blockID=blockID; p->ownerID=ownerID; p->ownerName=name;
    }
}
#endif
// @0x1408a1360
int FUN_1408a1360(Vector3 a,Vector3 b) { int x=(int)(a.z/150.0f); int y=(int)(b.z/150.0f); return x==y; }
MS2_REPLACE(0x1408a1360, FUN_1408a1360, 100, 0x09C21056);
Unk_Int3 FUN_1408a1430(NiPoint3);
// @0x1408a13d0
int FUN_1408a13d0(NiPoint3 p) { return FUN_1408a03c0(FUN_1408a1430(p)); }
MS2_REPLACE(0x1408a13d0, FUN_1408a13d0, 81, 0x560BD7D8);
// @0x1408a1430
Unk_Int3 FUN_1408a1430(NiPoint3 p) {
    Unk_Int3 result; static_cast<Unk_CubePoint*>(&result)->Unk_CubePoint::Unk_CubePoint();
    result.x=(int)(p.x/150.0f); result.y=(int)(p.y/150.0f); result.z=(int)(p.z/150.0f);
    return result;
}
MS2_REPLACE(0x1408a1430, FUN_1408a1430, 135, 0xE7BE9A17);
// @0x1408a14c0
Unk_Int3 FUN_1408a14c0(NiPoint3 p) {
    Unk_Int3 result; static_cast<Unk_CubePoint*>(&result)->Unk_CubePoint::Unk_CubePoint();
    result.x=(int)((FUN_14059d930(p.x)+75.0f)/150.0f);
    result.y=(int)((FUN_14059d930(p.y)+75.0f)/150.0f);
    result.z=(int)(p.z/150.0f);
    if(p.x<0.0f) result.x=-result.x;
    if(p.y<0.0f) result.y=-result.y;
#ifndef MS2_GMS2
    if(p.z<0.0f) --result.z;
#endif  // !MS2_GMS2
    return result;
}
MS2_REPLACE(0x1408a14c0, FUN_1408a14c0, 232, 0xDF76819B);
// @0x1408a15b0
efd::Point3 FUN_1408a15b0(Unk_Int3 p,efd::Point3& out) {
    out.x=(float)p.x*150.0f; out.y=(float)p.y*150.0f; out.z=(float)p.z*150.0f;
    return out;
}
MS2_REPLACE(0x1408a15b0, FUN_1408a15b0, 124, 0x4D11513D);
// @0x1408a1640
void FUN_1408a1640(Cube* cube) {
    int unusedA=0;
    int objCode=0;
    bool wall=false;
    bool unchangeable=false;
    bool field74=false;
    egf::PropertyResult result=(egf::PropertyResult)0;
    egf::Entity* entity=cube->entity;
    result=entity->GetPropertyValue(0xa4c827fd,unusedA);
    result=entity->GetPropertyValue(0xc30cd7b2,objCode);
    result=entity->GetPropertyValue(0xd06a740b,wall);
    result=entity->GetPropertyValue(0xde9ecdb6,unchangeable);
    result=entity->GetPropertyValue(0xe599ffe5,field74);
    cube->field64=unchangeable;
    cube->field74=field74;
    ATL::CAtlArray<int> types;   // C3: was Unk_IntArr
    CString typeText("");
    efd::utf8string typeNames;
    FUN_1402237c0((Unk_LevelArray *)&types);
    entity->GetPropertyValue(0x6b780e9d,typeNames);
    typeText=typeNames.c_str();
    XmlSplit(typeText,types,",");
    for(size_t i=0;i<types.GetCount();i++) {
        int type=(types)[i];
        cube->field5c|=FUN_1408a0190(type);
    }

#ifdef MS2_GMS2
    types.RemoveAll();
    entity->GetPropertyValue(0x7ae5a4d7,typeNames);
    typeText=typeNames.c_str();
    XmlSplit(typeText,types,",");
    for(size_t i=0;i<types.GetCount();i++) {
        int type=(types)[i];
        cube->m_nStackableD|=FUN_1408a0190(type);
    }
    cube->m_nFuncCode=unusedA;
#endif  // MS2_GMS2
    cube->fieldB4=objCode;
    cube->field68=wall;
    cube->field70=entity->GetModel()->ContainsModel(0xd8dea70d);
    bool animatable=false;
    entity->GetPropertyValue(0x38141815,animatable);
    cube->field6c=animatable;
}
MS2_REPLACE(0x1408a1640, FUN_1408a1640, 640, 0x80A95CB0);
// @0x1408a18d0
int FUN_1408a18d0(__int64 charID) {
    efd::SmartPointer<CubeMapInformationService> service(egf::g_bapiContext.GetSystemServiceAs<CubeMapInformationService>());
    int style=0;
    PCBase* player=((PCBase*)((WorldService*)(WorldService::GetInstance()))->GetLocalPlayer());
    if(player!=0) {
        if(charID==((class PCBase*)(class PCBase*)(player))->FUN_141656a80()) {
            std::vector<efd::SmartPointer<egf::Entity> > hits;
            MS2Color color(3);
            reinterpret_cast<CubeMapInformationService*>(service.operator->())->FUN_1410bb610(3,player,(float)(unsigned)(GetClientConstants()->ConstructUgcDistance.Read()*color),&hits);
            if(hits.size()>0) {
                efd::SmartPointer<egf::Entity> first=hits[0];
                first->GetPropertyValue(0x85ef19e7,style);
            }
        }
    }
    return style;
}
MS2_REPLACE(0x1408a18d0, FUN_1408a18d0, 364, 0xAE4C35ED);
// @0x1408a85a0
Unk_Int3::Unk_Int3(int nx,int ny,int nz) { x=nx; y=ny; z=nz; }

// @0x1408ad110
Unk_UGCGroup::Unk_UGCGroup() {
    contractPrice=0x7fffffff;
    contractPriceItemCode=0;
    extensionPrice=0x7fffffff;
    extensionPriceItemCode=0;
    contractDate=0;
    extensionDate=0;
    heightLimit=0;
    buildingCount=0;
    indoorCount=0;
    blockCode=0;
    houseNumber=0;
    field30=0;
    buildingType=0;
    returnPlaceID=0;
    maidCount=0;
    installNpcCount=0;
    hideEmoticon=0;
    trophyID=0;
    adminOnly=false;
    triggerCount=0;
    indoorSizeType="";
    useCouponEvent=0;
}

// @0x1408ad2c0
int Unk_UGCGroup::FUN_1408ad2c0() { return FUN_14053f8c0(contractPriceItemCode); }
MS2_REPLACE_METHOD(0x1408ad2c0, Unk_UGCGroup, FUN_1408ad2c0, 30, 0x39B3499B);
// @0x1408ad2f0
int Unk_UGCGroup::FUN_1408ad2f0() { return FUN_14053f940(contractPriceItemCode); }
MS2_REPLACE_METHOD(0x1408ad2f0, Unk_UGCGroup, FUN_1408ad2f0, 30, 0x52EB71DE);

// hk1 2026-10-20: hooks for the remaining recovered functions (work/hk1/report.md)
MS2_REPLACE_IMPL(0x1408a85a0, static_cast<Unk_Int3* (*)(Unk_Int3*, int, int, int)>([](Unk_Int3* self, int x, int y, int z) -> Unk_Int3* { return ::new (static_cast<void*>(self)) Unk_Int3(x, y, z); }), "Unk_Int3::Unk_Int3", 60, 0x0DEFBE38);

