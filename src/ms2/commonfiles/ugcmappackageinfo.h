// ugcmappackageinfo.h - UGCMapPackageInfo / CUGCMapPackageData (RTTI names): a UGC map "package" read from
// ./Data/Xml/ExportedUGCMap/<name>.xml (<ugcmap indoorSizeType=..><cube itemID itemCount offsetCubePoint3 rotation
// wallDir isNotPlace/>...). Header name assumed. Member and helper names are invented from use.
#pragma once
#include <afx.h>
#include <atlcoll.h>
#include "ms2/ms2layout.h"
#include "ms2/placeholder/cptred.h"
#include "ms2/placeholder/ccachedata.h"
#include "ms2/placeholder/ms2svrptr.h"

struct Unk_Int3 { int x, y, z; Unk_Int3() = default; Unk_Int3(int, int, int); };       // 12-byte integer cube point (ctor 0x1408a85a0)
MS2_CHECK_SIZE(Unk_Int3, 0xc);

#ifdef MS2_GMS2
// The cube point of a package row: its copy moves x and y together as one 8-byte value.
struct Unk_PackageCubePoint
{
    int x, y, z;
    Unk_PackageCubePoint() {}
    Unk_PackageCubePoint(int a, int b, int c) { x = a; y = b; z = c; }
    Unk_PackageCubePoint(const Unk_PackageCubePoint& o) { *reinterpret_cast<double*>(&x) = *reinterpret_cast<const double*>(&o.x); z = o.z; }
    Unk_PackageCubePoint& operator=(const Unk_PackageCubePoint& o) { *reinterpret_cast<double*>(&x) = *reinterpret_cast<const double*>(&o.x); z = o.z; return *this; }
};
#endif  // MS2_GMS2

// One <cube> row. RTTI UGCMapPackageInfo, 0x38 bytes; vftable 0x142da1f20 (CPtred's slot).
class UGCMapPackageInfo : public CPtred
{
public:
    UGCMapPackageInfo();                    // 0x1408b9860

    void LoadFromXml(void* pXmlNode);     // read one <cube> element (name invented)

    int m_nItemId;                          // +0x18 "itemID"
#ifndef MS2_GMS2
    int m_nItemCount;                       // +0x1c "itemCount" (default 1)
#endif  // !MS2_GMS2
    Unk_Int3 /*GMS2 Unk_PackageCubePoint*/ m_offsetCubePoint;             // +0x20 "offsetCubePoint3" ("x,y,z")
    float m_fRotation;                      // +0x2c "rotation"
    int m_nWallDir;                         // +0x30 "wallDir"
#ifndef MS2_GMS2
    bool m_bNotPlace;                       // +0x34 "isNotPlace"
#endif  // !MS2_GMS2
};
#ifndef MS2_GMS2
MS2_CHECK_SIZE(UGCMapPackageInfo, 0x38);
MS2_CHECK_OFFSET(UGCMapPackageInfo, m_offsetCubePoint, 0x20);
MS2_CHECK_OFFSET(UGCMapPackageInfo, m_bNotPlace, 0x34);
#else   // MS2_GMS2
MS2_GMS2_CHECK_SIZE(UGCMapPackageInfo, 0x30);
MS2_GMS2_CHECK_OFFSET(UGCMapPackageInfo, m_offsetCubePoint, 0x1c);
#endif  // !MS2_GMS2

typedef MS2SvrPtr<UGCMapPackageInfo> UGCMapPackageInfoPtr;

// One loaded package. RTTI CUGCMapPackageData, 0x50 bytes, CCacheData-derived; vftable 0x142da1f30 (1 slot).
class CUGCMapPackageData : public CCacheData
{
public:
    CUGCMapPackageData();                   // 0x1408b9a00
    virtual ~CUGCMapPackageData();          // 0x1408b9a60

    int FUN_1408b9ab0(int nItemId);         // number of cubes with that item id (name invented)

    CString m_strIndoorSizeType;            // +0x28 "indoorSizeType"
    ATL::CAtlArray<UGCMapPackageInfoPtr> m_cubes;   // +0x30
};
MS2_CHECK_SIZE(CUGCMapPackageData, 0x50);
MS2_CHECK_OFFSET(CUGCMapPackageData, m_cubes, 0x30);

typedef MS2SvrPtr<CUGCMapPackageData> UGCMapPackageDataPtr;

UGCMapPackageDataPtr GetUGCMapPackageData(const CString& strName);     // cached lookup, loads on miss
void ClearCache();                                           // clear the cache
UGCMapPackageDataPtr LoadExportedUGCMap(const CString& strName);     // load from xml (inserts into the cache)

#ifdef MS2_GMS2
// GMS2 build (/O2): the image has these inlined in other units. A unit that defines one itself gets the SKIP macro (gmatch.py).
#ifndef MS2_GMS2_SKIP_Unk_Int3__ctor
inline Unk_Int3::Unk_Int3(int nx,int ny,int nz) { x=nx; y=ny; z=nz; }
#endif
#endif  // MS2_GMS2
