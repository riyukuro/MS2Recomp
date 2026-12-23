// Cube (RTTI), heap-only declaration from ctor1408b4a00/dtor1408b4da0.
// Allocation 0x110 at1410bc260's call path. Unnamed scalar fields retain their offsets.
#pragma once
#include <afx.h>
#include <efd/SmartPointer.h>
#include <egf/Entity.h>
#include <NiPoint3.h>
#include "ms2/placeholder/cptred.h"
#include "ms2/unnamed/payloadptr_1401f9eb0.h"
#include "ms2/commonfiles/ugcmappackageinfo.h"
class CubeItemInfo;
class ObjectWeaponInfo;
class NoticeCubeInfo;
// Cube grid point: Unk_Int3 whose default constructor zeroes it (0x1408850a0).
struct Unk_CubePoint : public Unk_Int3
{
    // @0x1408850a0
    Unk_CubePoint() { x = 0; y = 0; z = 0; }
};
struct Unk_CubeTextRecord {
    Unk_CubeTextRecord() : field0(0), field10(0), field14(0) {}   // 0x1408b6b50
    int field0;
    CStringW text8;
    int field10,field14;
    CStringW text18;
};
MS2_CHECK_SIZE(Unk_CubeTextRecord,0x20);
class Cube : public CPtred {
public:
    Cube();
    virtual ~Cube();
    unsigned __int64 field18;

#ifdef MS2_GMS2
    int m_gms20;
#endif  // MS2_GMS2
    efd::SmartPointer<egf::Entity> entity;
    Unk_PayloadPtr<CubeItemInfo> item;
#ifdef MS2_CUBE_POSITION_POINT
    Unk_CubePoint position;     // Cube::Cube (ugcmapoptions): the exe zeroes it with the Unk_CubePoint ctor
#else
    Unk_Int3 position;          // trivial elsewhere: the by-value position args in other units don't slice
#endif
    int field44,field48,field4c,field50,field54,field58,field5c;

#ifdef MS2_GMS2
    int m_nStackableD;   // +0x68
#endif  // MS2_GMS2
    int field60,field64,field68,field6c,field70,field74,field78,field7c;
    Unk_PayloadPtr<ObjectWeaponInfo> weapon;
    NiPoint3 offset;
    CString textA0;
#ifndef MS2_GMS2
    int fieldA8,fieldAc,fieldB0,fieldB4;
#else   // MS2_GMS2
    int fieldA8,fieldAc,fieldB0,m_nFuncCode,fieldB4;   // +0xc4 the function code of the item
#endif  // !MS2_GMS2
    float fieldB8;   // static angle (copied from ItemInstallData::staticAngle by 0x1408a0480)
    NiPoint3 pointBc;
    int fieldC8,fieldCc;
    bool fieldD0;
    int fieldD4,fieldD8;
    Unk_CubeTextRecord record;
    Unk_PayloadPtr<NoticeCubeInfo> notice;
    efd::Point3 GetWorldPosition();                    // the world position of the cube (FUN_1408a15b0 of the cell)
    int GetItemId();                                    // the item id (ugcmanager.cpp#4)
    class CUgcItemLook* GetLook();                    // the UGC look of the item (ugcmanager.cpp#4)
#ifndef MS2_GMS2
    unsigned FUN_1408b4e90() const;                         // field5c
#else   // MS2_GMS2
    unsigned FUN_1408b4e90(int nIndoorMask) const;          // the stack mask: m_nStackableD when the indoor mask of the field is 4, else field5c
#endif  // !MS2_GMS2
    bool FUN_1408b4eb0(const CubeItemInfo* pInfo) const;     // holds this item (0: holds no valid item)
    __int64 GetInstanceId() const;                          // the item uid
    void OnEntityCreated(egf::Entity* pEntity);               // entity created: apply or download the look image
    int FUN_1408b51d0();                                    // apply the downloaded look image (0: not downloaded)
    static long ms_nCount;                                  // 0x143ab2440 live instances (ctor/dtor)
};
MS2_CHECK_SIZE(Cube,0x110);
MS2_CHECK_OFFSET(Cube,entity,0x20);
MS2_CHECK_OFFSET(Cube,item,0x28);
MS2_CHECK_OFFSET(Cube,position,0x38);
MS2_CHECK_OFFSET(Cube,weapon,0x80);
MS2_CHECK_OFFSET(Cube,offset,0x90);
MS2_CHECK_OFFSET(Cube,textA0,0xa0);
MS2_CHECK_OFFSET(Cube,pointBc,0xbc);
MS2_CHECK_OFFSET(Cube,record,0xe0);
MS2_CHECK_OFFSET(Cube,notice,0x100);

#ifdef MS2_GMS2
MS2_GMS2_CHECK_SIZE(Cube, 0x120);
MS2_GMS2_CHECK_OFFSET(Cube, weapon, 0x90);
MS2_GMS2_CHECK_OFFSET(Cube, fieldB4, 0xc8);
MS2_GMS2_CHECK_OFFSET(Cube, record, 0xf0);
#endif  // MS2_GMS2
