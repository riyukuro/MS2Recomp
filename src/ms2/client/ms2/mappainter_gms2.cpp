// mappainter_gms2.cpp - the terrain and the region themes of the GMS2 map generator, see mapgenerator_gms2.h. The `@gms` tags are the
// addresses in the GMS2 client. The file name is invented.
// MS2-UNIT: ?\mappainter_gms2.cpp
#ifdef MS2_GMS2
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/client/ms2/mapgenerator_gms2.h"
#include "ms2/client/ms2/entityworldmanager.h"
#include <math.h>
#include "ms2/ms2recover.h"

float FUN_140718450(const CStringA& strText);                                   // text -> float
unsigned int ParseUInt(const CStringA& strText);
bool IsNearlyEqual(float a, float b);

namespace MapGenHelpers {

// Form of the side of a hill between top and foot.
enum HillEase { HILL_EASE_NONE = 0, HILL_EASE_IN = 1, HILL_EASE_OUT = 2 };

// An upright body that is an ellipse, a rectangle or something between, and that gets wider or narrower towards its foot. 0x28.
struct Hill
{
    bool Contains(const efd::Point3& pos) const;
    void SetSquareness(float fSquareness);

    efd::Point3 m_pos;                                      // +0x00 middle of the foot
    float m_fHeight;                                        // +0x0c
    float m_fRadiusX;                                       // +0x10
    float m_fRadiusY;                                       // +0x14
    float m_fCurveX;                                        // +0x18 radius of the arc that closes the sides in x and y; it is larger than
    float m_fCurveY;                                        // +0x1c m_fRadius when the body is nearly square
    float m_fFootScale;                                     // +0x20 width of the foot, 1 = as the top
    int m_eEase;                                            // +0x24
};
MS2_CHECK_SIZE(Hill, 0x28);

struct Ellipsoid
{
    efd::Point3 m_center;
    efd::Point3 m_radiusSq;
    // 1 on the surface
    float GetDistance(const efd::Point3& pos) const
    {
        float dx = pos.x - m_center.x, dy = pos.y - m_center.y, dz = pos.z - m_center.z;
        return dx * dx / m_radiusSq.x + dy * dy / m_radiusSq.y + dz * dz / m_radiusSq.z;
    }
};
MS2_CHECK_SIZE(Ellipsoid, 0x18);

// Spots of a second kind of ground: a random cell and a strength.
struct GroundSpots
{
    void Add(const CubeField& field, float fShare)
    {
        unsigned z = rand(), y = rand(), x = rand();
        m_centers.Add(efd::Point3((float)(x % field.GetCountXY()), (float)(y % field.GetCountXY()), (float)(z % field.GetCountZ())));
        m_strengths.Add(0.12f * field.GetCountXY() * Rand01() * fShare + 2.0f);
    }
    // Is the cell of the second kind: surely above 1, never at 0.5 or less, by chance between.
    bool Hits(unsigned x, unsigned y, unsigned z) const
    {
        float fSum = 0;
        for (unsigned i = 0; i < m_centers.GetCount(); ++i)
        {
            float dx = x - m_centers[i].x, dy = y - m_centers[i].y, dz = z - m_centers[i].z;
            float fDistSq = dx * dx + dy * dy + dz * dz;
            fSum += (fDistSq > 0 ? 1.0f / fDistSq : FLT_MAX) * m_strengths[i] * m_strengths[i];
        }
        return fSum > 1.0f || (fSum > 0.5f && Rand01() < (fSum - 0.5f) + (fSum - 0.5f));
    }

    ATL::CAtlArray<efd::Point3> m_centers;
    ATL::CAtlArray<float> m_strengths;
};

// Empty cells among the eight around a cell on its layer; cells outside the grid do not count.
int CountOpenAround(const CubeField& field, unsigned x, unsigned y, unsigned z)
{
    int nOpen = 0;
    for (int dx = -1; dx < 2; ++dx)
    {
        for (int dy = -1; dy < 2; ++dy)
        {
            if (x + dx < field.GetCountXY() && y + dy < field.GetCountXY() && field.Get(x + dx, y + dy, z) == 0)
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
// @gms 0x140b08b00 ?CountWallRun@MapGenHelpers@@YAEIIIAEBVCubeField@@AEAUCubeCell@@@Z
unsigned char CountWallRun(unsigned x, unsigned y, unsigned z, const CubeField& field, CubeCell& open)
{
    bool filled[4];
    filled[0] = IsFilled(x - 1, y, z, field, open);
    filled[1] = IsFilled(x, y - 1, z, field, open);
    filled[2] = IsFilled(x + 1, y, z, field, open);
    filled[3] = IsFilled(x, y + 1, z, field, open);
    unsigned char nRun = 0;
    unsigned char nBest = 0;
    for (int i = 0; i < 6; ++i)
    {
        nRun = filled[i % 4] ? nRun + 1 : 0;
        nBest = max(nBest, nRun);
    }
    return nBest;
}

// @gms 0x140b08c80 ?ContainsCell@MapGenHelpers@@YA_NIIIAEBV?$CAtlArray@UCubeCell@@V?$CElementTraits@UCubeCell@@@ATL@@@ATL@@@Z
bool ContainsCell(unsigned x, unsigned y, unsigned z, const CubeCellArray& cells)
{
    for (unsigned i = 0; i < cells.GetCount(); ++i)
    {
        if (cells[i].x == x && cells[i].y == y && cells[i].z == z)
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
    if (area.GetDistance(field.CellToPos(x, y, z)) > 1.0f)
        return;
    if (field.Get(x, y, z + 1) == 0 || field.Get(x, y, z - 1) == 0)
        return;
    CubeCell open(0, 0, 0);
    int nRun = CountWallRun(x, y, z, field, open);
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
    if (params.Lookup("CylBottomWidthEase", strEase))
    {
        if (strEase == "In")
            return HILL_EASE_IN;
        if (strEase == "Out")
            return HILL_EASE_OUT;
    }
    return HILL_EASE_NONE;
}

// @gms 0x140b09350 ?Contains@Hill@MapGenHelpers@@QEBA_NAEBVPoint3@efd@@@Z
bool Hill::Contains(const efd::Point3& pos) const
{
    float dx = pos.x - m_pos.x;
    float dy = pos.y - m_pos.y;
    float dz = pos.z - m_pos.z;
    if (dz > m_fHeight || dz < 0)
        return false;
    // The two diagonals cut the body into four parts: left and right have a flat arc of their own, so have front and back.
    float fDiagonal = m_fRadiusY / m_fRadiusX * dx;
    float fRadiusX = m_fRadiusX;
    float fRadiusY = m_fRadiusY;
    if ((-fDiagonal < dy) == (fDiagonal < dy))
        fRadiusX = m_fCurveX;                               // front and back
    else
        fRadiusY = m_fCurveY;                               // left and right
    float t = 1.0f - dz / m_fHeight;                        // 1 at the foot
    if (m_eEase == HILL_EASE_IN)
        t = 1.0f - sqrtf(1.0f - t * t);
    else if (m_eEase == HILL_EASE_OUT)
        t = sqrtf(1.0f - (t - 1.0f) * (t - 1.0f));
    float fScale = (m_fFootScale - 1.0f) * t + 1.0f;
    float fInvX = 1.0f / (fRadiusX * fScale);
    float fInvY = 1.0f / (fRadiusY * fScale);
    return dx * dx * fInvX * fInvX + dy * dy * fInvY * fInvY < 1.0f;
}

// 0 = ellipse, near 1 = rectangle.
void Hill::SetSquareness(float fSquareness)
{
    float fRest = 1.0f - fSquareness;
    if (IsNearlyEqual(fRest, 0))
        fRest = FLT_EPSILON;
    m_fCurveX = 1.0f / fRest * m_fRadiusX;
    m_fCurveY = 1.0f / fRest * m_fRadiusY;
}

// The cells of a hill that hang together with the given one.
// @gms 0x140b09140 ?CollectHill@MapGenHelpers@@YAXAEBUHill@1@AEAV?$CAtlArray@UCubeCell@@V?$CElementTraits@UCubeCell@@@ATL@@@ATL@@1AEBVCubeField@@AEBUCubeCell@@@Z
void CollectHill(const Hill& hill, CubeCellArray& cells, CubeCellArray& cells2, const CubeField& field, const CubeCell& cell)
{
    for (unsigned i = 0; i < cells.GetCount(); ++i)
    {
        if (cells[i] == cell)
            return;
    }
    if (!hill.Contains(field.CellToPos(cell)))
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

// @gms 0x140b094b0 ?FillHill@MapGenHelpers@@YAXAEBUHill@1@HAEAVCubeField@@@Z
void FillHill(const Hill& hill, int nBlock, CubeField& field)
{
    CubeCellArray cells;
    {
        CubeCellArray cells2;                               // same content, not read
        CollectHill(hill, cells, cells2, field, field.PosToCell(hill.m_pos));
    }
    for (unsigned i = 0; i < cells.GetCount(); ++i)
        field.Set(cells[i], nBlock);
}

// Catmull-Rom curve through p1 (t = 0) and p2 (t = 1).
float Spline(const float (&p)[4], float t)
{
    return ((p[2] - p[0]) * t + (p[0] * 2.0f - p[1] * 5.0f + p[2] * 4.0f - p[3]) * t * t
        + (p[1] * 3.0f - p[0] - p[2] * 3.0f + p[3]) * t * t * t) * 0.5f + p[1];
}

// Flying islands: next to the given one a flat round top and below it a column whose width follows a random curve, then one to three
// more next to the new one, up to a depth of four. Only its own call was found, so the tool cannot be told to do this.
// @gms 0x140b063a0 ?MakeIslands@MapGenHelpers@@YAXPEAVMapPainter@@AEAVCubeField@@AEBUHill@1@H@Z
void MakeIslands(MapPainter* pPainter, CubeField& field, const Hill& from, int nDepth)
{
    if (nDepth >= 4)
        return;
    Hill top;
    float fRadius = (float)(rand() % 700 + 300);
    float fDistance = from.m_fRadiusX + fRadius + 1000.0f;
    float fAngle = Rand01() * 6.2831855f;
    top.m_pos.x = from.m_pos.x + cosf(fAngle) * fDistance;
    top.m_pos.y = from.m_pos.y + sinf(fAngle) * fDistance;
    top.m_pos.z = from.m_pos.z + (float)((rand() % 5 - 2) * 150);
    top.m_fHeight = 75.0f;
    top.m_fRadiusX = fRadius;
    top.m_fRadiusY = fRadius;
    top.SetSquareness(Rand01() * 0.5f);
    top.m_fFootScale = 1.0f;
    top.m_eEase = HILL_EASE_NONE;
    FillHill(top, 1, field);

    unsigned nLayers = (unsigned)(field.GetCountZ() * 0.25f);
    if (nLayers == 0)
        nLayers = 1;
    float curveX[4];
    float curveY[4];
    curveX[0] = max(150.0f, top.m_fRadiusX);
    curveY[0] = max(150.0f, top.m_fRadiusY);
    for (int i = 1; i < 4; ++i)
        curveX[i] = max(150.0f, Rand01() * top.m_fRadiusX);
    for (int i = 1; i < 4; ++i)
        curveY[i] = max(150.0f, Rand01() * top.m_fRadiusY);
    nLayers += rand() % nLayers;
    Hill layer = top;
    for (unsigned i = 0; i < nLayers; ++i)
    {
        layer.m_pos.z -= MAP_CUBE_SIZE;
        float t = (top.m_pos.z - layer.m_pos.z) / (float)(nLayers * 150);
        layer.m_fRadiusX = Spline(curveX, t);
        layer.m_fRadiusY = Spline(curveY, t);
        layer.SetSquareness(Rand01() * 0.5f);
        FillHill(layer, 1, field);
    }
    int nMore = rand() % 3 + 1;
    for (int i = 0; i < nMore; ++i)
        MakeIslands(pPainter, field, top, nDepth + 1);
}

// Ground in two kinds and things on the edges, for the themes with 5 + 3 ground blocks and 7 things.
void PaintSpotted(CubeField& field)
{
    GroundSpots spots;
    for (unsigned i = 0; i < (unsigned)(field.GetCountZ() * 0.3f); ++i)
        spots.Add(field, 1.0f);
    for (unsigned x = 0; x < field.GetCountXY(); ++x)
    {
        for (unsigned y = 0; y < field.GetCountXY(); ++y)
        {
            for (unsigned z = 0; z < field.GetCountZ(); ++z)
            {
                if (field.Get(x, y, z) != 0 && z < field.GetCountZ() - 1)
                    field.Set(x, y, z, spots.Hits(x, y, z) ? rand() % 5 + 2 : rand() % 3 + 7);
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

bool GetMapGenParam(MapGenParams& params, const CStringA& strName, unsigned& nOut)
{
    ATL::CAtlStringA strValue;
    if (!params.Lookup((const char*)strName, strValue))
        return false;
    nOut = ParseUInt(CStringA(strValue));
    return true;
}

bool GetMapGenParam(MapGenParams& params, const CStringA& strName, float& fOut)
{
    ATL::CAtlStringA strValue;
    if (!params.Lookup((const char*)strName, strValue))
        return false;
    fOut = FUN_140718450(CStringA(strValue));
    return true;
}

// @gms 0x140b01710 ?Pick@MapGenRange@@QEBAMXZ
float MapGenRange::Pick() const
{
    return (m_fMax - m_fMin) * Rand01() + m_fMin;
}

// @gms 0x140b01750 ??0MapGenRange@@QEAA@AEAV?$CAtlMap@V?$CStringT@DV?$StrTraitATL@DV?$ChTraitsCRT@D@ATL@@@ATL@@@ATL@@V12@V?$CElementTraits@V?$CStringT@DV?$StrTraitATL@DV?$ChTraitsCRT@D@ATL@@@ATL@@@ATL@@@2@V32@@ATL@@V?$CStringT@DV?$StrTraitMFC_DLL@DV?$ChTraitsCRT@D@ATL@@@@@2@M@Z
MapGenRange::MapGenRange(MapGenParams& params, CStringA strName, float fDefault)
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
        m_fMin = m_fMax = FUN_140718450(CStringA(strValue));
        return;
    }
    CStringA strMin(strValue.Left(nPos));
    CStringA strMax(strValue.Right(strValue.GetLength() - strMin.GetLength() - 1));
    m_fMin = FUN_140718450(strMin);
    m_fMax = FUN_140718450(strMax);
}

// ---- MapPainter ----

// @gms 0x140b026e0 ??0MapPainter@@QEAA@XZ
MapPainter::MapPainter() : m_n20(0)
{
    ResetBlocks();
}

// @gms 0x140b02730 ?AddBlock@MapPainter@@QEAAXPEBDH@Z
void MapPainter::AddBlock(const char* szName, int eType)
{
    Block block;
    block.m_strName = szName;
    block.m_eType = eType;
    m_blocks.Add(block);
}

// @gms 0x140b029b0 ?ResetBlocks@MapPainter@@QEAAXXZ
void MapPainter::ResetBlocks()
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

// @gms 0x140b02ac0 ?CreateBlockEntity@MapPainter@@SA?AV?$SmartPointer@VEntity@egf@@@efd@@PEBD@Z
egf::EntityPtr MapPainter::CreateBlockEntity(const char* szName)
{
    EntityWorldManager* pWorld = TSingleton<EntityWorldManager>::GetInstance();
    egf::EntityID id = pWorld->CreateEntity(szName, efd::kCAT_INVALID, NULL, NULL, egf::kENTITY_INVALID, true);
    return egf::EntityPtr(TSingleton<EntityWorldManager>::GetInstance()->FindEntity(id));
}

// @gms 0x140b01ae0 ?CreateBlock@MapPainter@@QEBA?AV?$SmartPointer@VEntity@egf@@@efd@@IAEAH@Z
egf::EntityPtr MapPainter::CreateBlock(unsigned nBlock, int& eType) const
{
    if (nBlock == 0 || nBlock > m_blocks.GetCount())
        return egf::EntityPtr();
    eType = m_blocks[nBlock].m_eType;
    return CreateBlockEntity(m_blocks[nBlock].m_strName);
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
        Hill hill;
        bool bSwap = rand() % 2 != 0;                       // half of the hills lie the other way
        hill.m_fRadiusX = (bSwap ? widthY : widthX).Pick();
        hill.m_fRadiusY = (bSwap ? widthX : widthY).Pick();
        hill.m_fFootScale = footScale.Pick();
        // The whole hill stays a cube away from the edge of the map.
        float fWidest = max(hill.m_fFootScale, 1.0f);
        float fMarginX = fWidest * hill.m_fRadiusX + MAP_CUBE_SIZE;
        float fMarginY = fWidest * hill.m_fRadiusY + MAP_CUBE_SIZE;
        hill.m_pos.x = (field.GetWidth() - fMarginX * 2) * (Rand01() - 0.5f);
        hill.m_pos.y = (field.GetWidth() - fMarginY * 2) * (Rand01() - 0.5f);
        hill.m_pos.z = bottomZ.Pick();
        float fSquareness = squareness.Pick();
        hill.m_fHeight = height.Pick();
        hill.SetSquareness(fSquareness);
        hill.m_eEase = eEase;
        hills.Add(hill);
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
                    if (hills[i].Contains(pos))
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
    GroundSpots green;
    for (int i = 0; i < 10; ++i)
        green.Add(field, 1.0f - fAutumn);
    for (unsigned x = 0; x < field.GetCountXY(); ++x)
    {
        for (unsigned y = 0; y < field.GetCountXY(); ++y)
        {
            for (unsigned z = 0; z < field.GetCountZ() - 1; ++z)
            {
                if (field.Get(x, y, z) == 0 || z >= field.GetCountZ() - 1)
                    continue;
                if (CountOpenAround(field, x, y, z) * 0.0625f > Rand01())
                    field.Set(x, y, z, rand() % 6 + 23);
                else if (field.Get(x, y, z + 1) != 0)
                    field.Set(x, y, z, rand() % 11 + 12);
                else
                    field.Set(x, y, z, green.Hits(x, y, z) ? rand() % 5 + 7 : rand() % 5 + 2);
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
        Ellipsoid area;
        area.m_center = field.CellToPos(source.x, source.y, source.z);
        float fZ = (float)(rand() % 300 + 100);
        float fY = (float)(rand() % 300 + 100);
        float fX = (float)(rand() % 300 + 100);
        area.m_radiusSq = efd::Point3(fX * fX, fY * fY, fZ * fZ);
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
                int nRun = CountWallRun(x, y, z, field, open);
                if (nRun != 2 && nRun != 3)
                    continue;
                for (int nBelow = open.z - 1; nBelow != 0; --nBelow)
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
    float fAutumn = 50.0f;
    GetMapGenParam(params, "AutumnPercent", fAutumn);
    PlantTrees(field, fGreenBelt * 0.01f, fAutumn * 0.01f);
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
                for (int dx = -1; dx < 2; ++dx)
                {
                    for (int dy = -1; dy < 2; ++dy)
                    {
                        if (field.Get(x + dx, y + dy, z) == 0)
                            ++nOpen;
                    }
                }
                if (nOpen <= 0 || Rand01() >= fGreenBelt * 0.2f)
                    continue;
                for (int dx = -2; dx < 3; ++dx)
                {
                    for (int dy = -2; dy < 3; ++dy)
                    {
                        int nNear = field.Get(x + dx, y + dy, z);
                        if (nNear < 2 || nNear > 11 || field.Get(x + dx, y + dy, z + 1) != 0 || Rand01() >= 0.1f)
                            continue;
                        field.Set(x + dx, y + dy, z + 1, PickTree(nNear >= 7 && nNear <= 11 ? fAutumn * 0.5f : fAutumn));
                    }
                }
                // The image looks at the cell above the ground here, which is never grass, so the middle tree does not get the half chance.
                int nAbove = field.Get(x, y, z + 1);
                field.Set(x, y, z + 1, PickTree(nAbove >= 7 && nAbove <= 11 ? fAutumn * 0.5f : fAutumn));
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
#if __has_include("names/ludibrium_blocks.inl")   // see HenesysPainter
#include "names/ludibrium_blocks.inl"
#endif
}

bool LudibriumPainter::MakeTerrain(CubeField& field, MapGenParams& params)
{
    return MapPainter::MakeTerrain(field, params);
}

void LudibriumPainter::PaintGround(CubeField& field, MapGenParams& params)
{
    PaintSpotted(field);
}

// @gms 0x140b07140 ??0ElliniaPainter@@QEAA@XZ
ElliniaPainter::ElliniaPainter()
{
#if __has_include("names/ellinia_blocks.inl")   // see HenesysPainter
#include "names/ellinia_blocks.inl"
#endif
}

bool ElliniaPainter::MakeTerrain(CubeField& field, MapGenParams& params)
{
    return MapPainter::MakeTerrain(field, params);
}

void ElliniaPainter::PaintGround(CubeField& field, MapGenParams& params)
{
    PaintSpotted(field);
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
static float GetBubbleWeight(const ATL::CAtlArray<Ellipsoid>& bubbles, unsigned x, unsigned y, unsigned z)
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

static void AddBubbles(const CubeField& field, unsigned nCount, ATL::CAtlArray<Ellipsoid>& bubbles)
{
    for (unsigned i = 0; i < nCount; ++i)
    {
        Ellipsoid bubble;
        unsigned z = rand(), y = rand(), x = rand();
        bubble.m_center = efd::Point3((float)(x % field.GetCountXY()), (float)(y % field.GetCountXY()), (float)(z % field.GetCountZ()));
        float fZ = (float)(rand() % 4 + 2);
        float fY = (float)(rand() % 4 + 2);
        float fX = (float)(rand() % 4 + 2);
        bubble.m_radiusSq = efd::Point3(fX * fX, fY * fY, fZ * fZ);
        bubbles.Add(bubble);
    }
}

// Brick with bubbles of lava (2 to 6) and of lava rock (10 to 12), fire pots and statues on the edges.
// @gms 0x140b07d90 ?PaintGround@CavePainter@@UEAAXAEAVCubeField@@AEAV?$CAtlMap@V?$CStringT@DV?$StrTraitATL@DV?$ChTraitsCRT@D@ATL@@@ATL@@@ATL@@V12@V?$CElementTraits@V?$CStringT@DV?$StrTraitATL@DV?$ChTraitsCRT@D@ATL@@@ATL@@@ATL@@@2@V32@@ATL@@@Z
void CavePainter::PaintGround(CubeField& field, MapGenParams& params)
{
    ATL::CAtlArray<Ellipsoid> lava;
    ATL::CAtlArray<Ellipsoid> rock;
    float fShare = field.GetCountXY() * 0.0012f;
    unsigned nCount = (unsigned)((float)field.GetCountZ() * (float)field.GetCountXY() * fShare);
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
                int nBlock;
                if (fRock > Rand01())
                    nBlock = rand() % 3 + 10;
                else if (fLava > Rand01())
                    nBlock = rand() % 5 + 2;
                else
                    nBlock = rand() % 3 + 7;
                field.Set(x, y, z, nBlock);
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
