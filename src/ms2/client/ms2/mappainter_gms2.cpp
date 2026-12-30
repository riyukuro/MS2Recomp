// mappainter_gms2.cpp - the terrain and the region themes of the GMS2 map generator, see mapgenerator_gms2.h. The `@gms` tags are the
// addresses in the GMS2 client. The file name is invented.
// MS2-UNIT: ?\mappainter_gms2.cpp
#ifdef MS2_GMS2
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"
#include <atlstr.h>
// MS2_GMS2_LIB noinline ATL::CStringT<char, ATL::StrTraitATL<char, ATL::ChTraitsCRT<char> > >::operator=/1:CStringT
#include "ms2/client/ms2/mapgenerator_gms2.h"
#include "ms2/client/ms2/entityworldmanager.h"
#include <math.h>
#include "ms2/ms2recover.h"
// MS2_GMS2_LIB forceinline ATL::CAtlArray<efd::Point3>::GrowBuffer
// MS2_GMS2_LIB forceinline ATL::CAtlArray<efd::Point3>::Add/1
// MS2_GMS2_LIB forceinline ATL::CAtlArray<float>::GrowBuffer
// MS2_GMS2_LIB forceinline ATL::CAtlArray<float>::Add/1

float FUN_140718450(const CStringA& strText);                                   // text -> float
unsigned int ParseUInt(const CStringA& strText);
bool IsNearlyEqual(float a, float b);

namespace MapGenHelpers {

// Form of the side of a hill between top and foot.
enum HillEase { HILL_EASE_NONE = 0, HILL_EASE_IN = 1, HILL_EASE_OUT = 2 };

// An upright body that is an ellipse, a rectangle or something between, and that gets wider or narrower towards its foot. 0x28.
struct Hill
{
    Hill() {}
    Hill(const efd::Point3& pos, float fHeight, float fRadiusX, float fRadiusY, float fSquareness, float fFootScale, int eEase)
    {
        Set(pos, fHeight, fRadiusX, fRadiusY, fSquareness, fFootScale, eEase);
    }

    // fSquareness: 0 = ellipse, near 1 = rectangle.
    __forceinline void Set(const efd::Point3& pos, float fHeight, float fRadiusX, float fRadiusY, float fSquareness, float fFootScale,
        int eEase)
    {
        m_pos.x = pos.x;
        m_pos.y = pos.y;
        m_pos.z = pos.z;
        m_fHeight = fHeight;
        m_fRadiusX = fRadiusX;
        m_fRadiusY = fRadiusY;
        float fRest = 1.0f - fSquareness;
        if (IsNearlyEqual(fRest, 0))
            fRest = FLT_EPSILON;
        m_fCurveX = 1.0f / fRest * fRadiusX;
        m_fCurveY = 1.0f / fRest * fRadiusY;
        m_fFootScale = fFootScale;
        m_eEase = eEase;
    }

    bool Contains(const efd::Point3& pos) const;
    __forceinline bool IsInside(const efd::Point3& pos) const;

    efd::Point3 m_pos;                                      // +0x00 middle of the foot
    float m_fHeight;                                        // +0x0c
    float m_fRadiusX;                                       // +0x10
    float m_fRadiusY;                                       // +0x14
    float m_fCurveX;                                        // +0x18 radius of the arc that closes the sides in x and y; it is larger than
    float m_fCurveY;                                        // +0x1c m_fRadius when the body is nearly square
    float m_fFootScale;                                     // +0x20 width of the foot, 1 = as the top
    int m_eEase;                                            // +0x24
};
MS2_GMS2_CHECK_SIZE(Hill, 0x28);


}  // namespace MapGenHelpers
// MS2_GMS2_LIB forceinline ATL::CAtlArray<MapGenHelpers::Hill>::GrowBuffer
// MS2_GMS2_LIB forceinline ATL::CAtlArray<MapGenHelpers::Hill>::Add/1
namespace MapGenHelpers {

struct Ellipsoid
{
    Ellipsoid(const efd::Point3& center, float fRadiusX, float fRadiusY, float fRadiusZ)
        : m_center(center.x, center.y, center.z), m_radiusSq(fRadiusX * fRadiusX, fRadiusY * fRadiusY, fRadiusZ * fRadiusZ)
    {
    }

    efd::Point3 m_center;
    efd::Point3 m_radiusSq;
    // 1 on the surface
    float GetDistance(const efd::Point3& pos) const
    {
        efd::Point3 diff = pos - m_center;
        return diff.x * diff.x / m_radiusSq.x + diff.y * diff.y / m_radiusSq.y + diff.z * diff.z / m_radiusSq.z;
    }
};
MS2_GMS2_CHECK_SIZE(Ellipsoid, 0x18);

// Spots of a second kind of ground: a random cell and a strength.
static __forceinline void AddGroundSpot(ATL::CAtlArray<efd::Point3>& centers, ATL::CAtlArray<float>& strengths, const CubeField& field,
    float fShare)
{
    unsigned z = rand(), y = rand(), x = rand();
    centers.Add(efd::Point3((float)(x % field.GetCountXY()), (float)(y % field.GetCountXY()), (float)(z % field.GetCountZ())));
    strengths.Add(Rand01() * field.GetCountXY() * 0.12f * fShare + 2.0f);
}

// Is the cell of the second kind: surely above 1, never at 0.5 or less, by chance between.
static __forceinline bool IsNearGroundSpot(const ATL::CAtlArray<efd::Point3>& centers, const ATL::CAtlArray<float>& strengths,
    unsigned x, unsigned y, unsigned z)
{
    float fSum = 0;
    for (unsigned i = 0; i < centers.GetCount(); ++i)
    {
        const efd::Point3& center = centers[i];
        float fStrength = strengths[i];
        efd::Point3 diff = efd::Point3((float)x, (float)y, (float)z) - center;
        float fDistSq = diff.x * diff.x + diff.y * diff.y + diff.z * diff.z;
        fSum += (fDistSq > 0 ? 1.0f / fDistSq : FLT_MAX) * fStrength * fStrength;
    }
    return fSum > 1.0f || (fSum > 0.5f && Rand01() < (fSum - 0.5f) + (fSum - 0.5f));
}

// Empty cells among the eight around a cell on its layer; cells outside the grid do not count.
__forceinline int CountOpenAround(const CubeField& field, unsigned x, unsigned y, unsigned z)
{
    int nOpen = 0;
    for (int dx = -1; dx <= 1; ++dx)
    {
        unsigned nX = x + dx;
        for (int dy = -1; dy <= 1; ++dy)
        {
            if (nX < field.GetCountXY() && y + dy < field.GetCountXY() && field.Get(nX, y + dy, z) == 0)
                ++nOpen;
        }
    }
    return nOpen;
}

// Is the cell empty; then it goes to open.
// @gms 0x140b08a80 ?IsFilled@MapGenHelpers@@YA_NIIIAEBVCubeField@@AEAUCubeCell@@@Z
bool IsFilled(unsigned x, unsigned y, unsigned z, const CubeField& field, CubeCell& open)
{
    if (field.Get(x, y, z) != 0)
        return true;
    open = CubeCell(x, y, z);
    return false;
}

// The longest run of filled cells on the way around a cell (x-1, y-1, x+1, y+1 and the first two again), 0 to 6. 3 = one side is open,
// 2 = two sides next to each other are open. open = the last open side.
// @gms 0x140b08b00 ?CountWallRun@MapGenHelpers@@YAIIIIAEBVCubeField@@AEAUCubeCell@@@Z
unsigned CountWallRun(unsigned x, unsigned y, unsigned z, const CubeField& field, CubeCell& open)
{
    bool filled[6];
    filled[0] = IsFilled(x - 1, y, z, field, open);
    filled[1] = IsFilled(x, y - 1, z, field, open);
    filled[2] = IsFilled(x + 1, y, z, field, open);
    filled[3] = IsFilled(x, y + 1, z, field, open);
    filled[4] = filled[0];
    filled[5] = filled[1];
    unsigned nRun = 0;
    unsigned nBest = 0;
    for (int i = 0; i < 6; ++i)
    {
        if (filled[i])
        {
            ++nRun;
            nBest = max(nBest, nRun);
        }
        else
        {
            nRun = 0;
        }
    }
    return nBest;
}

// @gms 0x140b08c80 ?ContainsCell@MapGenHelpers@@YA_NIIIAEBV?$CAtlArray@UCubeCell@@V?$CElementTraits@UCubeCell@@@ATL@@@ATL@@@Z
bool ContainsCell(unsigned x, unsigned y, unsigned z, const CubeCellArray& cells)
{
    for (unsigned i = 0; i < cells.GetCount(); ++i)
    {
        const CubeCell& cell = cells[i];
        if (cell.x == x && cell.y == y && cell.z == z)
            return true;
    }
    return false;
}

// Collects the cells of a cliff that hang together with the first one and lie in the ellipsoid: filled above and below, open to one or two
// sides. No GMS2 name.
// @gms 0x140b08cf0 ?CollectCliff@MapGenHelpers@@YAXIIIAEBUEllipsoid@1@AEBVCubeField@@AEAV?$CAtlArray@UCubeCell@@V?$CElementTraits@UCubeCell@@@ATL@@@ATL@@2@Z
void CollectCliff(unsigned x, unsigned y, unsigned z, const Ellipsoid& area, const CubeField& field, CubeCellArray& cells,
    CubeCellArray& visited)
{
    if (x > field.GetCountXY() || y > field.GetCountXY() || z > field.GetCountZ() || field.Get(x, y, z) == 0)
        return;
    if (ContainsCell(x, y, z, visited))
        return;
    CubeCell cell(x, y, z);
    visited.Add(cell);
    efd::Point3 pos = field.CellToPos(x, y, z);
    if (area.GetDistance(pos) > 1.0f)
        return;
    if (field.Get(x, y, z + 1) == 0 || field.Get(x, y, z - 1) == 0)
        return;
    CubeCell open(0, 0, 0);
    unsigned nRun = CountWallRun(x, y, z, field, open);
    if (nRun != 2 && nRun != 3)
        return;
    cells.Add(cell);
    CollectCliff(x - 1, y, z, area, field, cells, visited);
    CollectCliff(x + 1, y, z, area, field, cells, visited);
    CollectCliff(x, y - 1, z, area, field, cells, visited);
    CollectCliff(x, y + 1, z, area, field, cells, visited);
    CollectCliff(x, y, z - 1, area, field, cells, visited);
    CollectCliff(x, y, z + 1, area, field, cells, visited);
}

const int BLOCK_WATER_HENESYS = 43;

// Water from one cell: it falls while the cell below is empty or water, and spreads to the four sides on ground.
// @gms 0x140b08920 ?PourWater@MapGenHelpers@@YAXAEAVCubeField@@AEBUCubeCell@@@Z
void PourWater(CubeField& field, const CubeCell& cell)
{
    if (cell.x >= field.GetCountXY() || cell.y >= field.GetCountXY() || cell.z >= field.GetCountZ())
        return;
    if (field.Get(cell.x, cell.y, cell.z) != 0)
        return;
    field.Set(cell.x, cell.y, cell.z, BLOCK_WATER_HENESYS);
    int nBelow = field.Get(cell.x, cell.y, cell.z - 1);
    if (nBelow == 0 || nBelow == BLOCK_WATER_HENESYS)
    {
        PourWater(field, CubeCell(cell.x, cell.y, cell.z - 1));
        return;
    }
    PourWater(field, CubeCell(cell.x - 1, cell.y, cell.z));
    PourWater(field, CubeCell(cell.x + 1, cell.y, cell.z));
    PourWater(field, CubeCell(cell.x, cell.y - 1, cell.z));
    PourWater(field, CubeCell(cell.x, cell.y + 1, cell.z));
}

// @gms 0x140b08760 ?GetHillEase@MapGenHelpers@@YAHAEAV?$CAtlMap@V?$CStringT@DV?$StrTraitATL@DV?$ChTraitsCRT@D@ATL@@@ATL@@@ATL@@V12@V?$CElementTraits@V?$CStringT@DV?$StrTraitATL@DV?$ChTraitsCRT@D@ATL@@@ATL@@@ATL@@@2@V32@@ATL@@@Z
int GetHillEase(MapGenParams& params)
{
    ATL::CAtlStringA strEase;
    if (!params.Lookup("CylBottomWidthEase", strEase))
        return HILL_EASE_NONE;
    if (strEase == "In")
        return HILL_EASE_IN;
    if (strEase == "Out")
        return HILL_EASE_OUT;
    return HILL_EASE_NONE;
}

// The body of Contains; MakeTerrain has it in place.
__forceinline bool Hill::IsInside(const efd::Point3& pos) const
{
    efd::Point3 diff = pos;
    diff -= m_pos;
    float dx = diff.x, dy = diff.y, dz = diff.z;
    if (dz > m_fHeight || dz < 0)
        return false;
    // The two diagonals cut the body into four parts: left and right have a flat arc of their own, so have front and back.
    float fDiagonal = m_fRadiusY / m_fRadiusX * dx;
    float fRadiusX = m_fRadiusX;
    float fRadiusY = m_fRadiusY;
    bool bAboveRising = dy > fDiagonal;
    bool bAboveFalling = dy > -fDiagonal;
    if (bAboveFalling != bAboveRising)
        fRadiusY = m_fCurveY;                               // left and right
    else
        fRadiusX = m_fCurveX;                               // front and back
    float t = 1.0f - dz / m_fHeight;                        // 1 at the foot
    if (m_eEase == HILL_EASE_IN)
        t = 1.0f - sqrtf(1.0f - t * t);
    else if (m_eEase == HILL_EASE_OUT)
        t = sqrtf(1.0f - (t - 1.0f) * (t - 1.0f));
    float fScale = (m_fFootScale - 1.0f) * t + 1.0f;
    fRadiusX *= fScale;
    fRadiusY *= fScale;
    if (dx * dx / fRadiusX / fRadiusX + dy * dy / fRadiusY / fRadiusY < 1.0f)
        return true;
    return false;
}

// @gms 0x140b09350 ?Contains@Hill@MapGenHelpers@@QEBA_NAEBVPoint3@efd@@@Z
__declspec(noinline) bool Hill::Contains(const efd::Point3& pos) const
{
    return IsInside(pos);
}

// The cells of a hill that hang together with the given one.
// @gms 0x140b09140 ?CollectHill@MapGenHelpers@@YAXAEBUHill@1@AEAV?$CAtlArray@UCubeCell@@V?$CElementTraits@UCubeCell@@@ATL@@@ATL@@1AEBVCubeField@@AEBUCubeCell@@@Z
__declspec(noinline) void CollectHill(const Hill& hill, CubeCellArray& cells, CubeCellArray& cells2, const CubeField& field, const CubeCell& cell)
{
    for (unsigned i = 0; i < cells.GetCount(); ++i)
    {
        if (cells[i] == cell)
            return;
    }
    efd::Point3 pos = field.CellToPos(cell);
    if (!hill.Contains(pos))
        return;
    cells.Add(cell);
    cells2.Add(cell);
    const CubeCell next[6] =
    {
        CubeCell(cell.x + 1, cell.y, cell.z), CubeCell(cell.x - 1, cell.y, cell.z),
        CubeCell(cell.x, cell.y + 1, cell.z), CubeCell(cell.x, cell.y - 1, cell.z),
        CubeCell(cell.x, cell.y, cell.z + 1), CubeCell(cell.x, cell.y, cell.z - 1),
    };
    for (int i = 0; i < 6; ++i)
        CollectHill(hill, cells, cells2, field, next[i]);
}

static __forceinline void SetHillCells(const Hill& hill, int nBlock, CubeField& field)
{
    CubeCellArray cells;
    {
        CubeCellArray cells2;                               // same content, not read
        CubeCell cell = field.PosToCell(hill.m_pos);
        CollectHill(hill, cells, cells2, field, cell);
    }
    for (unsigned i = 0; i < cells.GetCount(); ++i)
        field.Set(cells[i], nBlock);
}

// @gms 0x140b094b0 ?FillHill@MapGenHelpers@@YAXAEBUHill@1@HAEAVCubeField@@@Z
__declspec(noinline) void FillHill(const Hill& hill, int nBlock, CubeField& field)
{
    SetHillCells(hill, nBlock, field);
}

// Catmull-Rom curve through p1 (t = 0) and p2 (t = 1).
static __forceinline float Spline(const float (&p)[4], float t)
{
    float t2 = t * t;
    float t3 = t2 * t;
    return 0.5f * (p[1] * 2.0f + (p[2] - p[0]) * t + (p[0] * 2.0f - p[1] * 5.0f + p[2] * 4.0f - p[3]) * t2
        + (p[1] * 3.0f - p[0] - p[2] * 3.0f + p[3]) * t3);
}

// Four random widths, the first one is the given one.
static __forceinline void MakeWidthCurve(float (&curve)[4], float fRadius)
{
    curve[0] = fRadius;
    curve[1] = Rand01() * fRadius;
    curve[2] = Rand01() * fRadius;
    curve[3] = Rand01() * fRadius;
}

// Flying islands: next to the given one a flat round top and below it a column whose width follows a random curve, then one to three
// more next to the new one, up to a depth of four. Only its own call was found, so the tool cannot be told to do this.
// @gms 0x140b063a0 ?MakeIslands@MapGenHelpers@@YAXPEAVMapPainter@@AEAVCubeField@@AEBUHill@1@H@Z
void MakeIslands(MapPainter* pPainter, CubeField& field, const Hill& from, int nDepth)
{
    if (nDepth >= 4)
        return;
    float fRadius = (float)(rand() % 700 + 300);
    float fDistance = from.m_fRadiusX;
    fDistance += fRadius;
    fDistance += 1000.0f;
    float fAngle = Rand01() * 6.2831855f;
    efd::Point3 pos = from.m_pos;
    pos.x += cosf(fAngle) * fDistance;
    pos.y += sinf(fAngle) * fDistance;
    pos.z += (float)((rand() % 5 - 2) * 150);
    Hill top(pos, 75.0f, fRadius, fRadius, Rand01() * 0.5f, 1.0f, HILL_EASE_NONE);
    FillHill(top, 1, field);

    unsigned nLayers = (unsigned)(field.GetCountZ() * 0.25f);
    if (nLayers == 0)
        nLayers = 1;
    float curveX[4];
    float curveY[4];
    MakeWidthCurve(curveX, top.m_fRadiusX);
    MakeWidthCurve(curveY, top.m_fRadiusY);
    for (int i = 0; i < 4; ++i)
    {
        curveX[i] = max(150.0f, curveX[i]);
        curveY[i] = max(150.0f, curveY[i]);
    }
    unsigned nAll = nLayers + rand() % nLayers;
    float fDepth = (float)(nAll * 150);
    Hill layer = top;
    for (unsigned i = 0; i < nAll; ++i)
    {
        efd::Point3 layerPos(layer.m_pos.x, layer.m_pos.y, layer.m_pos.z - MAP_CUBE_SIZE);
        float t = (top.m_pos.z - layerPos.z) / fDepth;
        float fRadiusX = Spline(curveX, t);
        float fRadiusY = Spline(curveY, t);
        layer.Set(layerPos, 75.0f, fRadiusX, fRadiusY, Rand01() * 0.5f, 1.0f, HILL_EASE_NONE);
        SetHillCells(layer, 1, field);
    }
    int nMore = rand() % 3 + 1;
    for (int i = 0; i < nMore; ++i)
        MakeIslands(pPainter, field, top, nDepth + 1);
}

// Ground in two kinds and things on the edges, for the themes with 5 + 3 ground blocks and 7 things.
static __forceinline void PaintSpotted(CubeField& field)
{
    ATL::CAtlArray<efd::Point3> centers;
    ATL::CAtlArray<float> strengths;
    for (unsigned i = 0; i < (unsigned)(field.GetCountZ() * 0.3f); ++i)
        AddGroundSpot(centers, strengths, field, 1.0f);
    for (unsigned x = 0; x < field.GetCountXY(); ++x)
    {
        for (unsigned y = 0; y < field.GetCountXY(); ++y)
        {
            for (unsigned z = 0; z < field.GetCountZ(); ++z)
            {
                if (field.Get(x, y, z) == 0 || z >= field.GetCountZ() - 1)
                    continue;
                if (IsNearGroundSpot(centers, strengths, x, y, z))
                    field.Set(x, y, z, rand() % 5 + 2);
                else
                    field.Set(x, y, z, rand() % 3 + 7);
            }
        }
    }
    for (unsigned x = 0; x < field.GetCountXY(); ++x)
    {
        for (unsigned y = 0; y < field.GetCountXY(); ++y)
        {
            for (unsigned z = 0; z < field.GetCountZ() - 1; ++z)
            {
                int nBlock = field.Get(x, y, z);
                if (nBlock == 0 || (nBlock >= 10 && nBlock <= 16) || z >= field.GetCountZ() - 1)
                    continue;
                if (CountOpenAround(field, x, y, z) > 0 && field.Get(x, y, z + 1) == 0 && Rand01() < 0.1f)
                    field.Set(x, y, z + 1, rand() % 7 + 10);
            }
        }
    }
}

// An autumn tree (37 to 42) with the given chance, else a green one (29 to 36).
// @gms 0x140b08890 ?PickTree@MapGenHelpers@@YAHM@Z
int PickTree(float fAutumn)
{
    if (Rand01() > fAutumn)
        return rand() % 8 + 29;
    return rand() % 6 + 37;
}

}  // namespace MapGenHelpers
using namespace MapGenHelpers;

// ---- settings ----

// @gms 0x140b01710 ?Pick@MapGenRange@@QEBAMXZ
float MapGenRange::Pick() const
{
    return (m_fMax - m_fMin) * Rand01() + m_fMin;
}

// @gms 0x140b01750 ??0MapGenRange@@QEAA@AEAV?$CAtlMap@V?$CStringT@DV?$StrTraitATL@DV?$ChTraitsCRT@D@ATL@@@ATL@@@ATL@@V12@V?$CElementTraits@V?$CStringT@DV?$StrTraitATL@DV?$ChTraitsCRT@D@ATL@@@ATL@@@ATL@@@2@V32@@ATL@@AEBV?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@2@M@Z
MapGenRange::MapGenRange(MapGenParams& params, const CStringA& strName, float fDefault)
{
    ATL::CAtlStringA strValue;
    if (!params.Lookup((const char*)strName, strValue))
    {
        m_fMin = m_fMax = fDefault;
        return;
    }
    int nPos = strValue.Find("~");
    if (nPos < 0)
    {
        CStringA strNumber(strValue);
        m_fMin = m_fMax = FUN_140718450(strNumber);
    }
    else
    {
        CStringA strMin(strValue.Left(nPos));
        CStringA strMax(strValue.Right(strValue.GetLength() - strMin.GetLength() - 1));
        m_fMin = FUN_140718450(strMin);
        m_fMax = FUN_140718450(strMax);
    }
}

// ---- MapPainter ----

// @gms 0x140b026e0 ??0MapPainter@@QEAA@XZ
MapPainter::MapPainter()
{
    ResetBlocks();
}

// @gms 0x140b02730 ?AddBlock@MapPainter@@QEAAXPEBDH@Z
void MapPainter::AddBlock(const char* szName, int eType)
{
    m_blocks.Add(Block(szName, eType));
}

// @gms 0x140b029b0 ?ResetBlocks@MapPainter@@QEAAXXZ
__declspec(noinline) void MapPainter::ResetBlocks()
{
    m_blocks.RemoveAll();
    AddBlock(NULL, MAP_BLOCK_GROUND);
    AddBlock("test_cube_boxA_", MAP_BLOCK_GROUND);
}

// @gms 0x140b02bd0 ?GetBlockType@MapPainter@@QEBAHI@Z
int MapPainter::GetBlockType(unsigned nBlock) const
{
    if (nBlock > m_blocks.GetCount())
        return MAP_BLOCK_GROUND;
    return m_blocks[nBlock].m_eType;
}

// @gms 0x140b02ac0 ?CreateBlockEntity@MapPainter@@QEBA?AV?$SmartPointer@VEntity@egf@@@efd@@PEBD@Z
egf::EntityPtr MapPainter::CreateBlockEntity(const char* szName) const
{
    efd::utf8string strName(szName);
    egf::EntityID id = TSingleton<EntityWorldManager>::GetInstance()->CreateEntity(strName, efd::kCAT_INVALID, NULL, NULL, egf::kENTITY_INVALID, true);
    return TSingleton<EntityWorldManager>::GetInstance()->FindEntity(id);
}

// @gms 0x140b01ae0 ?CreateBlock@MapPainter@@QEBA?AV?$SmartPointer@VEntity@egf@@@efd@@IAEAH@Z
egf::EntityPtr MapPainter::CreateBlock(unsigned nBlock, int& eType) const
{
    if (nBlock == 0 || nBlock > m_blocks.GetCount())
        return egf::EntityPtr();
    const Block& block = m_blocks[nBlock];
    eType = block.m_eType;
    return CreateBlockEntity(block.m_strName);
}

// @gms 0x140b027c0 ?ClearWater@MapPainter@@QEBAXAEAVCubeField@@@Z
void MapPainter::ClearWater(CubeField& field) const
{
    for (unsigned x = 0; x < field.GetCountXY(); ++x)
    {
        for (unsigned y = 0; y < field.GetCountXY(); ++y)
        {
            for (unsigned z = 0; z < field.GetCountZ(); ++z)
            {
                if (GetBlockType(field.Get(x, y, z)) == MAP_BLOCK_WATER)
                    field.Set(x, y, z, 0);
            }
        }
    }
    field.RestoreDug();
}

// @gms 0x140b028c0 ?ClearObjects@MapPainter@@QEBAXAEAVCubeField@@@Z
void MapPainter::ClearObjects(CubeField& field) const
{
    for (unsigned x = 0; x < field.GetCountXY(); ++x)
    {
        for (unsigned y = 0; y < field.GetCountXY(); ++y)
        {
            for (unsigned z = 0; z < field.GetCountZ(); ++z)
            {
                if (GetBlockType(field.Get(x, y, z)) == MAP_BLOCK_PROP)
                    field.Set(x, y, z, 0);
            }
        }
    }
}

// The terrain: every cell in one of `CylCnt` random hills is filled with block 1. False without `CylCnt`. The widths, the height and the
// foot are ranges ("min~max"); the percent values are 0 to 100, the foot may be wider than the top.
// @gms 0x140b01c50 ?MakeTerrain@MapPainter@@UEAA_NAEAVCubeField@@AEAV?$CAtlMap@V?$CStringT@DV?$StrTraitATL@DV?$ChTraitsCRT@D@ATL@@@ATL@@@ATL@@V12@V?$CElementTraits@V?$CStringT@DV?$StrTraitATL@DV?$ChTraitsCRT@D@ATL@@@ATL@@@ATL@@@2@V32@@ATL@@@Z
bool MapPainter::MakeTerrain(CubeField& field, MapGenParams& params)
{
    unsigned nCount;
    if (!GetMapGenParam(params, "CylCnt", nCount))
        return false;
    MapGenRange height(params, "CylHeight", 0);
    MapGenRange widthX(params, "CylWidthX", 0);
    MapGenRange widthY(params, "CylWidthY", 0);
    MapGenRange squareness(params, "CylRectPercent", 0);
    MapGenRange bottomZ(params, "CylBottomZ", 0);
    MapGenRange footScale(params, "CylBottomWidthPercent", 100.0f);
    int eEase = GetHillEase(params);
    squareness.m_fMin *= 0.01f;
    squareness.m_fMax *= 0.01f;
    footScale.m_fMin *= 0.01f;
    footScale.m_fMax *= 0.01f;

    ATL::CAtlArray<Hill> hills;
    for (unsigned i = 0; i < nCount; ++i)
    {
        const MapGenRange* pRangeX = &widthX;
        const MapGenRange* pRangeY = &widthY;
        if (rand() % 2 != 0)                                // half of the hills lie the other way
            std::swap(pRangeX, pRangeY);
        float fRadiusX = pRangeX->Pick();
        float fRadiusY = pRangeY->Pick();
        float fFootScale = footScale.Pick();
        // The whole hill stays a cube away from the edge of the map.
        float fWidest = max(fFootScale, 1.0f);
        float fMarginX = fWidest * fRadiusX + MAP_CUBE_SIZE;
        float fMarginY = fWidest * fRadiusY + MAP_CUBE_SIZE;
        float fX = Rand01();
        fX = (field.GetWidth() - fMarginX * 2) * (fX - 0.5f);
        float fY = Rand01();
        fY = (field.GetWidth() - fMarginY * 2) * (fY - 0.5f);
        float fZ = bottomZ.Pick();
        float fSquareness = squareness.Pick();
        hills.Add(Hill(efd::Point3(fX, fY, fZ), height.Pick(), fRadiusX, fRadiusY, fSquareness, fFootScale, eEase));
    }
    for (unsigned z = 0; z < field.GetCountZ(); ++z)
    {
        for (unsigned y = 0; y < field.GetCountXY(); ++y)
        {
            for (unsigned x = 0; x < field.GetCountXY(); ++x)
            {
                unsigned nHalf = field.GetCountXY() / 2;
                efd::Point3 pos(((float)x - (float)nHalf) * MAP_CUBE_SIZE, ((float)y - (float)nHalf) * MAP_CUBE_SIZE, z * MAP_CUBE_SIZE);
                for (unsigned i = 0; i < nCount; ++i)
                {
                    if (hills[i].IsInside(pos))
                    {
                        field.Set(x, y, z, 1);
                        break;
                    }
                }
            }
        }
    }
    return true;
}

// ---- GrayPainter ----

// @gms 0x140b02c10 ??0GrayPainter@@QEAA@XZ
GrayPainter::GrayPainter()
{
}

// @gms 0x140b02c60 ?PaintGround@GrayPainter@@UEAAXAEAVCubeField@@AEAV?$CAtlMap@V?$CStringT@DV?$StrTraitATL@DV?$ChTraitsCRT@D@ATL@@@ATL@@@ATL@@V12@V?$CElementTraits@V?$CStringT@DV?$StrTraitATL@DV?$ChTraitsCRT@D@ATL@@@ATL@@@ATL@@@2@V32@@ATL@@@Z
void GrayPainter::PaintGround(CubeField& field, MapGenParams& params)
{
    for (unsigned x = 0; x < field.GetCountXY(); ++x)
    {
        for (unsigned y = 0; y < field.GetCountXY(); ++y)
        {
            for (unsigned z = 0; z < field.GetCountZ() - 1; ++z)
            {
                if (field.Get(x, y, z) != 0 && z < field.GetCountZ() - 1)
                    field.Set(x, y, z, 1);
            }
        }
    }
}

// ---- HenesysPainter ----

// @gms 0x140b02d40 ??0HenesysPainter@@QEAA@XZ
HenesysPainter::HenesysPainter()
{
#if __has_include("names/henesys_blocks.inl")   // the object names of the global client, not part of the public tree, whose function is no match without them
#include "names/henesys_blocks.inl"
#endif
}

// @gms 0x140b03ef0 ?PaintGround@HenesysPainter@@UEAAXAEAVCubeField@@AEAV?$CAtlMap@V?$CStringT@DV?$StrTraitATL@DV?$ChTraitsCRT@D@ATL@@@ATL@@@ATL@@V12@V?$CElementTraits@V?$CStringT@DV?$StrTraitATL@DV?$ChTraitsCRT@D@ATL@@@ATL@@@ATL@@@2@V32@@ATL@@@Z
void HenesysPainter::PaintGround(CubeField& field, MapGenParams& params)
{
    float fAutumn = 50.0f;
    GetMapGenParam(params, "AutumnPercent", fAutumn);
    PaintGrass(field, fAutumn * 0.01f);
}

// Rock on the edges (the more open sides, the surer), brick or sand inside, grass on top: autumn grass (2 to 6) with ten spots of green
// grass (7 to 11).
// @gms 0x140b044b0 ?PaintGrass@HenesysPainter@@QEAAXAEAVCubeField@@M@Z
void HenesysPainter::PaintGrass(CubeField& field, float fAutumn)
{
    ATL::CAtlArray<efd::Point3> centers;
    ATL::CAtlArray<float> strengths;
    for (unsigned i = 0; i < 10; ++i)
        AddGroundSpot(centers, strengths, field, 1.0f - fAutumn);
    for (unsigned x = 0; x < field.GetCountXY(); ++x)
    {
        for (unsigned y = 0; y < field.GetCountXY(); ++y)
        {
            for (unsigned z = 0; z < field.GetCountZ() - 1; ++z)
            {
                if (field.Get(x, y, z) == 0 || z >= field.GetCountZ() - 1)
                    continue;
                int nOpen = CountOpenAround(field, x, y, z);
                if (Rand01() < nOpen * 0.0625f)
                    field.Set(x, y, z, rand() % 6 + 23);
                else if (field.Get(x, y, z + 1) != 0)
                    field.Set(x, y, z, rand() % 11 + 12);
                else if (IsNearGroundSpot(centers, strengths, x, y, z))
                    field.Set(x, y, z, rand() % 5 + 7);
                else
                    field.Set(x, y, z, rand() % 5 + 2);
            }
        }
    }
}

// Takes the old water away, puts the dug cells back and makes `WaterSource` new waterfalls.
// @gms 0x140b04010 ?PaintWater@HenesysPainter@@UEAAXAEAVCubeField@@AEAV?$CAtlMap@V?$CStringT@DV?$StrTraitATL@DV?$ChTraitsCRT@D@ATL@@@ATL@@@ATL@@V12@V?$CElementTraits@V?$CStringT@DV?$StrTraitATL@DV?$ChTraitsCRT@D@ATL@@@ATL@@@ATL@@@2@V32@@ATL@@@Z
void HenesysPainter::PaintWater(CubeField& field, MapGenParams& params)
{
    unsigned nCount = 5;
    GetMapGenParam(params, "WaterSource", nCount);
    ClearWater(field);
    MakeWaterfalls(field, nCount);
}

// A waterfall: a random cell of a cliff, the cliff around it (100 to 399 units in each direction) is dug away and water runs out of the
// hole.
// @gms 0x140b04ff0 ?MakeWaterfalls@HenesysPainter@@QEAAXAEAVCubeField@@I@Z
void HenesysPainter::MakeWaterfalls(CubeField& field, unsigned nCount)
{
    CubeCellArray cliffs;
    FindCliffs(field, cliffs);
    if (cliffs.GetCount() == 0)
        return;
    for (unsigned i = 0; i < nCount; ++i)
    {
        const CubeCell& source = cliffs[rand() % cliffs.GetCount()];
        efd::Point3 center = field.CellToPos(source.x, source.y, source.z);
        int nZ = rand(), nY = rand(), nX = rand();
        float fRadiusX = (float)(nX % 300 + 100);
        float fRadiusY = (float)(nY % 300 + 100);
        float fRadiusZ = (float)(nZ % 300 + 100);
        Ellipsoid area(center, fRadiusX, fRadiusY, fRadiusZ);
        CubeCellArray cells;
        CubeCellArray visited;
        CollectCliff(source.x, source.y, source.z, area, field, cells, visited);
        for (unsigned j = 0; j < cells.GetCount(); ++j)
            field.Dig(cells[j]);
        for (unsigned j = 0; j < cells.GetCount(); ++j)
            PourWater(field, cells[j]);
    }
}

// The cells of the cliffs: filled above and below, open to one side or to two sides next to each other, and with ground somewhere below the
// open side.
// @gms 0x140b052a0 ?FindCliffs@HenesysPainter@@QEAAXAEAVCubeField@@AEAV?$CAtlArray@UCubeCell@@V?$CElementTraits@UCubeCell@@@ATL@@@ATL@@@Z
void HenesysPainter::FindCliffs(CubeField& field, CubeCellArray& cells)
{
    for (unsigned x = 1; x < field.GetCountXY() - 1; ++x)
    {
        for (unsigned y = 1; y < field.GetCountXY() - 1; ++y)
        {
            for (unsigned z = 1; z < field.GetCountZ() - 1; ++z)
            {
                if (field.Get(x, y, z + 1) == 0 || field.Get(x, y, z - 1) == 0)
                    continue;
                CubeCell open(0, 0, 0);
                unsigned nRun = CountWallRun(x, y, z, field, open);
                if (nRun != 2 && nRun != 3)
                    continue;
                for (unsigned nBelow = open.z - 1; nBelow != 0; --nBelow)
                {
                    if (field.Get(open.x, open.y, nBelow) != 0)
                    {
                        cells.Add(CubeCell(x, y, z));
                        break;
                    }
                }
            }
        }
    }
}

// @gms 0x140b041f0 ?PaintObjects@HenesysPainter@@UEAAXAEAVCubeField@@AEAV?$CAtlMap@V?$CStringT@DV?$StrTraitATL@DV?$ChTraitsCRT@D@ATL@@@ATL@@@ATL@@V12@V?$CElementTraits@V?$CStringT@DV?$StrTraitATL@DV?$ChTraitsCRT@D@ATL@@@ATL@@@ATL@@@2@V32@@ATL@@@Z
void HenesysPainter::PaintObjects(CubeField& field, MapGenParams& params)
{
    ClearObjects(field);
    float fGreenBelt = 50.0f;
    GetMapGenParam(params, "GreenBeltPercent", fGreenBelt);
    fGreenBelt *= 0.01f;
    float fAutumn = 50.0f;
    GetMapGenParam(params, "AutumnPercent", fAutumn);
    fAutumn *= 0.01f;
    PlantTrees(field, fGreenBelt, fAutumn);
}

// Groups of trees on the grass at the edges: one in the middle and with a chance of 10 % one on each cell of the 5 x 5 around it. On green
// grass an autumn tree is half as likely.
// @gms 0x140b04be0 ?PlantTrees@HenesysPainter@@QEAAXAEAVCubeField@@MM@Z
void HenesysPainter::PlantTrees(CubeField& field, float fGreenBelt, float fAutumn)
{
    for (unsigned x = 0; x < field.GetCountXY(); ++x)
    {
        for (unsigned y = 0; y < field.GetCountXY(); ++y)
        {
            for (unsigned z = 0; z < field.GetCountZ(); ++z)
            {
                int nGround = field.Get(x, y, z);
                if (nGround < 2 || nGround > 11 || field.Get(x, y, z + 1) != 0 || z >= field.GetCountZ() - 1)
                    continue;
                int nOpen = 0;                              // cells outside the grid count as open here
                for (int dx = -1; dx <= 1; ++dx)
                {
                    for (int dy = -1; dy <= 1; ++dy)
                    {
                        if (field.Get(x + dx, y + dy, z) == 0)
                            ++nOpen;
                    }
                }
                if (nOpen <= 0 || Rand01() >= fGreenBelt * 0.2f)
                    continue;
                for (int dx = -2; dx <= 2; ++dx)
                {
                    for (int dy = -2; dy <= 2; ++dy)
                    {
                        unsigned nX = x + dx;
                        unsigned nY = y + dy;
                        int nNear = field.Get(nX, nY, z);
                        if (nNear < 2 || nNear > 11 || field.Get(nX, nY, z + 1) != 0 || Rand01() >= 0.1f)
                            continue;
                        field.Set(nX, nY, z + 1, PickTree(nNear >= 7 && nNear <= 11 ? fAutumn * 0.5f : fAutumn));
                    }
                }
                // The image looks at the cell above the ground here, which is never grass, so the middle tree does not get the half chance.
                float fChance = fAutumn;
                int nAbove = field.Get(x, y, z + 1);
                if (nAbove >= 7 && nAbove <= 11)
                    fChance *= 0.5f;
                field.Set(x, y, z + 1, PickTree(fChance));
            }
        }
    }
}

// ---- PerionPainter, LudibriumPainter, ElliniaPainter ----

// @gms 0x140b05550 ??0PerionPainter@@QEAA@XZ
PerionPainter::PerionPainter()
{
#if __has_include("names/perion_blocks.inl")   // see HenesysPainter
#include "names/perion_blocks.inl"
#endif
}

// @gms 0x140b05bf0 ?MakeTerrain@PerionPainter@@UEAA_NAEAVCubeField@@AEAV?$CAtlMap@V?$CStringT@DV?$StrTraitATL@DV?$ChTraitsCRT@D@ATL@@@ATL@@@ATL@@V12@V?$CElementTraits@V?$CStringT@DV?$StrTraitATL@DV?$ChTraitsCRT@D@ATL@@@ATL@@@ATL@@@2@V32@@ATL@@@Z
bool PerionPainter::MakeTerrain(CubeField& field, MapGenParams& params)
{
    return MapPainter::MakeTerrain(field, params);
}

// @gms 0x140b05c00 ?PaintGround@PerionPainter@@UEAAXAEAVCubeField@@AEAV?$CAtlMap@V?$CStringT@DV?$StrTraitATL@DV?$ChTraitsCRT@D@ATL@@@ATL@@@ATL@@V12@V?$CElementTraits@V?$CStringT@DV?$StrTraitATL@DV?$ChTraitsCRT@D@ATL@@@ATL@@@ATL@@@2@V32@@ATL@@@Z
void PerionPainter::PaintGround(CubeField& field, MapGenParams& params)
{
    PaintSpotted(field);
}

// @gms 0x140b06ab0 ??0LudibriumPainter@@QEAA@XZ
LudibriumPainter::LudibriumPainter()
{
    ResetBlocks();
#if __has_include("names/ludibrium_blocks.inl")   // see HenesysPainter
#include "names/ludibrium_blocks.inl"
#endif
}

// @gms 0x140b07140 ??0ElliniaPainter@@QEAA@XZ
ElliniaPainter::ElliniaPainter()
{
    ResetBlocks();
#if __has_include("names/ellinia_blocks.inl")   // see HenesysPainter
#include "names/ellinia_blocks.inl"
#endif
}

// ---- CavePainter ----

// @gms 0x140b077d0 ??0CavePainter@@QEAA@XZ
CavePainter::CavePainter()
{
#if __has_include("names/cave_blocks.inl")   // see HenesysPainter
#include "names/cave_blocks.inl"
#endif
}

// How much a cell belongs to the bubbles around it: 1.25 in the middle of one, 0.75 at the last place where it counts.
static __forceinline float GetBubbleWeight(const ATL::CAtlArray<Ellipsoid>& bubbles, unsigned x, unsigned y, unsigned z)
{
    float fSum = 0;
    for (unsigned i = 0; i < bubbles.GetCount(); ++i)
    {
        float fDistance = bubbles[i].GetDistance(efd::Point3((float)x, (float)y, (float)z));
        if (fDistance <= 2.0f)
            fSum += 1.25f - fDistance * 0.25f;
    }
    return fSum;
}

static __forceinline void AddBubbles(const CubeField& field, unsigned nCount, ATL::CAtlArray<Ellipsoid>& bubbles)
{
    for (unsigned i = 0; i < nCount; ++i)
    {
        unsigned z = rand(), y = rand(), x = rand();
        efd::Point3 center((float)(x % field.GetCountXY()), (float)(y % field.GetCountXY()), (float)(z % field.GetCountZ()));
        int nZ = rand(), nY = rand(), nX = rand();
        float fRadiusX = (float)(nX % 4 + 2);
        float fRadiusY = (float)(nY % 4 + 2);
        float fRadiusZ = (float)(nZ % 4 + 2);
        bubbles.Add(Ellipsoid(center, fRadiusX, fRadiusY, fRadiusZ));
    }
}

// Brick with bubbles of lava (2 to 6) and of lava rock (10 to 12), fire pots and statues on the edges.
// @gms 0x140b07d90 ?PaintGround@CavePainter@@UEAAXAEAVCubeField@@AEAV?$CAtlMap@V?$CStringT@DV?$StrTraitATL@DV?$ChTraitsCRT@D@ATL@@@ATL@@@ATL@@V12@V?$CElementTraits@V?$CStringT@DV?$StrTraitATL@DV?$ChTraitsCRT@D@ATL@@@ATL@@@ATL@@@2@V32@@ATL@@@Z
void CavePainter::PaintGround(CubeField& field, MapGenParams& params)
{
    ATL::CAtlArray<Ellipsoid> lava;
    ATL::CAtlArray<Ellipsoid> rock;
    unsigned nCount = (unsigned)(field.GetCountZ() * (field.GetCountXY() * (field.GetCountXY() * 0.0012f)));
    AddBubbles(field, nCount, lava);
    AddBubbles(field, nCount, rock);
    for (unsigned x = 0; x < field.GetCountXY(); ++x)
    {
        for (unsigned y = 0; y < field.GetCountXY(); ++y)
        {
            for (unsigned z = 0; z < field.GetCountZ(); ++z)
            {
                if (field.Get(x, y, z) == 0)
                    continue;
                float fLava = GetBubbleWeight(lava, x, y, z);
                float fRock = GetBubbleWeight(rock, x, y, z);
                if (Rand01() < fRock)
                    field.Set(x, y, z, rand() % 3 + 10);
                else if (Rand01() < fLava)
                    field.Set(x, y, z, rand() % 5 + 2);
                else
                    field.Set(x, y, z, rand() % 3 + 7);
            }
        }
    }
    for (unsigned x = 0; x < field.GetCountXY(); ++x)
    {
        for (unsigned y = 0; y < field.GetCountXY(); ++y)
        {
            for (unsigned z = 0; z < field.GetCountZ() - 1; ++z)
            {
                int nBlock = field.Get(x, y, z);
                if (nBlock == 0 || nBlock == 13 || nBlock == 14 || z >= field.GetCountZ() - 1)
                    continue;
                if (CountOpenAround(field, x, y, z) > 0 && field.Get(x, y, z + 1) == 0 && Rand01() < 0.05f)
                    field.Set(x, y, z + 1, rand() % 2 + 13);
            }
        }
    }
}
#endif  // MS2_GMS2
