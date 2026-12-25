// mapgenerator_gms2.h - GMS2 only: MapGenerator, a developer tool that makes a random map out of cubes, with its grid (CubeField) and the
// region themes (MapPainter and its children). No call from the game code was found. RTTI names for the classes; the names of the
// functions, the members and the files are invented.
#pragma once
#ifdef MS2_GMS2
#include <afx.h>
#include <atlcoll.h>
#include <atlstr.h>
#include <map>
#include <efd/Point3.h>
#include <egf/Entity.h>
#include "ms2/ms2layout.h"

// The settings of a run: name -> value, all text ("Seed", "Width", "Paint", ...; see MapGenerator::Generate).
typedef ATL::CAtlMap<ATL::CAtlStringA, ATL::CAtlStringA> MapGenParams;

float FUN_140718450(const CStringA& strText);                                   // text -> float
unsigned int ParseUInt(const CStringA& strText);

// Reads a setting; false when it is missing.
inline bool GetMapGenParam(MapGenParams& params, const CStringA& strName, unsigned& nOut)
{
    ATL::CAtlStringA strValue;
    if (!params.Lookup((const char*)strName, strValue))
        return false;
    nOut = ParseUInt(CStringA(strValue));
    return true;
}

inline bool GetMapGenParam(MapGenParams& params, const CStringA& strName, float& fOut)
{
    ATL::CAtlStringA strValue;
    if (!params.Lookup((const char*)strName, strValue))
        return false;
    fOut = FUN_140718450(CStringA(strValue));
    return true;
}

const float MAP_CUBE_SIZE = 150.0f;                         // edge of a cube in world units

inline float Rand01() { return rand() * (1.0f / RAND_MAX); }

// "min~max", or one number for both.
struct MapGenRange
{
    MapGenRange() {}
    MapGenRange(MapGenParams& params, const CStringA& strName, float fDefault);
    float Pick() const;                                     // a random number of the range

    float m_fMin;
    float m_fMax;
};

struct CubeCell
{
    CubeCell() {}
    CubeCell(int nX, int nY, int nZ) : x(nX), y(nY), z(nZ) {}
    bool operator==(const CubeCell& other) const { return x == other.x && y == other.y && z == other.z; }
    bool operator<(const CubeCell& other) const;            // x, then y, then z

    unsigned x, y, z;
};
MS2_GMS2_CHECK_SIZE(CubeCell, 0xc);
typedef ATL::CAtlArray<CubeCell> CubeCellArray;

// The grid: n x n x h cells, 0 = empty, else an index into the block list of the painter. The middle of the grid is the origin of the map.
// 0x30.
class CubeField
{
public:
    CubeField();
    virtual ~CubeField();

    void Init(float fWidth, float fHeight);                 // world units; clears the grid
    float GetWidth() const;
    unsigned GetCountXY() const;
    unsigned GetCountZ() const;
    int Get(unsigned x, unsigned y, unsigned z) const;      // 0 outside
    int Get(const CubeCell& cell) const;
    void Set(unsigned x, unsigned y, unsigned z, int nValue);   // nothing outside
    void Set(const CubeCell& cell, int nValue);
    void PosToCell(const efd::Point3& pos, int& x, int& y, int& z) const;   // moved into the grid
    CubeCell PosToCell(const efd::Point3& pos) const;
    efd::Point3 CellToPos(unsigned x, unsigned y, unsigned z) const;
    efd::Point3 CellToPos(const CubeCell& cell) const;
    void Dig(const CubeCell& cell);                         // empties a cell and remembers what was in it
    void RestoreDug();                                      // puts the dug cells back

    float m_fWidth;                                         // +0x08
    float m_fHeight;                                        // +0x0c
    unsigned m_nCountXY;                                    // +0x10
    unsigned m_nCountZ;                                     // +0x14
    int* m_pCells;                                          // +0x18 [(z * n + y) * n + x]
    std::map<CubeCell, int> m_mapDug;                       // +0x20
};
MS2_GMS2_CHECK_SIZE(CubeField, 0x30);

enum MapBlockType
{
    MAP_BLOCK_GROUND = 0,
    MAP_BLOCK_PROP = 1,                                     // trees and other things on the ground
    MAP_BLOCK_WATER = 2,
};

// A region theme: the block list and the way it is spread over the filled cells. The base class makes the terrain. 0x28.
class MapPainter
{
public:
    struct Block
    {
        CStringA m_strName;                                 // model name of the cube
        int m_eType;                                        // MapBlockType
    };

    MapPainter();
    virtual bool MakeTerrain(CubeField& field, MapGenParams& params);
    virtual void PaintGround(CubeField& field, MapGenParams& params) {}
    virtual void PaintWater(CubeField& field, MapGenParams& params) {}
    virtual void PaintObjects(CubeField& field, MapGenParams& params) {}

    void ResetBlocks();
    void AddBlock(const char* szName, int eType);
    int GetBlockType(unsigned nBlock) const;
    egf::EntityPtr CreateBlock(unsigned nBlock, int& eType) const;
    static egf::EntityPtr CreateBlockEntity(const char* szName);
    void ClearWater(CubeField& field) const;
    void ClearObjects(CubeField& field) const;

    ATL::CAtlArray<Block> m_blocks;                         // +0x08 [0] is empty, [1] the grey test cube
};
MS2_GMS2_CHECK_SIZE(MapPainter, 0x28);

// All in the grey test cube: the theme of an import without "Paint".
class GrayPainter : public MapPainter
{
public:
    GrayPainter();
    virtual void PaintGround(CubeField& field, MapGenParams& params);
};

class HenesysPainter : public MapPainter
{
public:
    HenesysPainter();
    virtual void PaintGround(CubeField& field, MapGenParams& params);   // AutumnPercent
    virtual void PaintWater(CubeField& field, MapGenParams& params);    // WaterSource
    virtual void PaintObjects(CubeField& field, MapGenParams& params);  // GreenBeltPercent, AutumnPercent

    void PaintGrass(CubeField& field, float fAutumn);
    void PlantTrees(CubeField& field, float fGreenBelt, float fAutumn);
    void MakeWaterfalls(CubeField& field, unsigned nCount);
    void FindCliffs(CubeField& field, CubeCellArray& cells);
};

// Perion, Ludibrium and Ellinia share their functions (one address in the image) and differ in the block list.
class PerionPainter : public MapPainter
{
public:
    PerionPainter();
    virtual bool MakeTerrain(CubeField& field, MapGenParams& params);
    virtual void PaintGround(CubeField& field, MapGenParams& params);
};

class LudibriumPainter : public MapPainter
{
public:
    LudibriumPainter();
    virtual bool MakeTerrain(CubeField& field, MapGenParams& params);
    virtual void PaintGround(CubeField& field, MapGenParams& params);
};

class ElliniaPainter : public MapPainter
{
public:
    ElliniaPainter();
    virtual bool MakeTerrain(CubeField& field, MapGenParams& params);
    virtual void PaintGround(CubeField& field, MapGenParams& params);
};

class CavePainter : public MapPainter
{
public:
    CavePainter();
    virtual void PaintGround(CubeField& field, MapGenParams& params);
};

class __declspec(novtable) IMapGenerator
{
public:
    virtual int Generate(MapGenParams& params) = 0;
    virtual void Update(double fDelta) = 0;
    virtual void Export() = 0;
    virtual ~IMapGenerator() {}
};

// 0x90.
class MapGenerator : public IMapGenerator
{
public:
    enum
    {
        GEN_BUSY = -1,                                      // the blocks of the last run are not all placed
        GEN_NO_SEED = -2,                                   // cleared or imported
    };

    MapGenerator();
    virtual int Generate(MapGenParams& params);             // the seed, or one of the values above
    virtual void Update(double fDelta);
    virtual void Export();
    virtual ~MapGenerator();

    static MapGenerator* Create();

    struct Placed
    {
        egf::Entity* m_pEntity;
        int m_eType;                                        // MapBlockType
    };
    struct Pending
    {
        efd::Point3 m_pos;
        int m_nBlock;
    };
    typedef ATL::CAtlArray<Pending> PendingArray;

    // Puts the blocks into the order of placing; std::sort compares with a copy of it.
    struct BlockSorter
    {
        void Sort(PendingArray& blocks, int nSort);
        bool operator()(const Pending* pA, const Pending* pB) const { return m_pKeys->find(pA)->second < m_pKeys->find(pB)->second; }

        std::map<const Pending*, int>* m_pKeys;
    };

private:
    static MapPainter* CreatePainter(MapGenParams& params);
    static void InitField(CubeField& field, MapGenParams& params);
    void Paint(MapGenParams& params, bool& bChanged);
    void Import(MapGenParams& params);
    bool MakeCraters(unsigned nCount, const MapGenRange& radius);
    bool IsCellInSphere(const efd::Point3& center, float fRadius, int x, int y, int z) const;
    void Erode(unsigned nTimes);
    void ErodeOnce();
    void HollowOut();
    void ShowBlocks(int nSort, unsigned nBlocksPerSecond);
    int PlaceBlocks(const PendingArray& blocks, unsigned nFrom, int nCount);
    void Clear();

    ATL::CAtlArray<Placed> m_placed;                        // +0x08
    CubeField m_field;                                      // +0x28
    PendingArray m_blocks;                                  // +0x58 the blocks of the map in the order of placing
    unsigned m_nDone;                                       // +0x78 how many of m_blocks stand
    unsigned m_nBlocksPerSecond;                            // +0x7c
    MapPainter* m_pPainter;                                 // +0x80
    CStringA m_strBlockPath;                                // +0x88 file of the last export
};
MS2_GMS2_CHECK_SIZE(MapGenerator, 0x90);
#endif  // MS2_GMS2
