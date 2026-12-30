// mapgenerator_gms2.cpp - MapGenerator of GMS2, see mapgenerator_gms2.h; the grid is in cubefield_gms2.cpp, the themes are in
// mappainter_gms2.cpp. The `@gms` tags are the addresses in the GMS2 client. The file name is invented.
// MS2-UNIT: ?\mapgenerator_gms2.cpp
#ifdef MS2_GMS2
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"
#include <afxdlgs.h>
#include <algorithm>
#include <map>
#include <set>
#include <vector>
#include <math.h>
#include <rpc.h>
#include <atlstr.h>
// MS2_GMS2_LIB noinline ATL::CStringT<char, ATL::StrTraitATL<char, ATL::ChTraitsCRT<char> > >::CStringT/0
#include <efd/utf8string.h>
#include "ms2/placeholder/utf8less_gms2.h"
// MS2_GMS2_LIB noinline std::_Tree<std::_Tmap_traits<efd::utf8string, int, std::less<efd::utf8string>, std::allocator<std::pair<const efd::utf8string, int> >, false> >::_Insert_nohint<std::pair<const efd::utf8string, int>&, std::_Tree_node<std::pair<const efd::utf8string, int>, void*>*>/3 called:this3
#include "ms2/client/ms2/mapgenerator_gms2.h"
#include "ms2/client/ms2/entityworldmanager.h"
#include "ms2/client/ms2/hardwareinstancingservice.h"
#include "ms2/commonfiles/filesystem.h"
#include "ms2/commonfiles/logstring.h"
#include "ms2/placeholder/cmainsystem.h"
#include "ms2/placeholder/scriptcontext.h"
#include "ms2/placeholder/tixmldocument.h"
#include "ms2/placeholder/tixmlelement.h"
#include "ms2/ms2recover.h"

class Unk_XmlNode                                                              // member view of a TinyXML node
{
public:
    class Unk_XmlNode* FirstChild(const char* szName);
    class Unk_XmlNode* NextSibling(const char* szName);
};
int XmlGetAttr(TiXmlElement* pElem, const char* szName, float& fOut);
void XmlSetAttr(TiXmlElement* pElem, const char* szName, const char* szValue);
void XmlSetAttr(TiXmlElement* pElem, const char* szName, const CStringA& strValue);
void XmlSetAttr(TiXmlElement* pElem, const char* szName, bool bValue);
unsigned long GetTickCountMs2();
void gms2_WriteLog(void* log, int level, int category, const wchar_t* format, const fmt::ArgList& args);
struct Unk_UtilFloat3;
CStringA FUN_141b6ee30(const Unk_UtilFloat3* pt);                                 // the text of a point for a block file

namespace {

const char* const BLOCK_FOLDER = "./Data/Resource/Block/";
const unsigned PROP_POSITION = 0xfd95ca52;
const unsigned PROP_ROTATION = 0x68c7c29d;

TiXmlElement* FirstChild(void* pNode, const char* szName)
{
    return reinterpret_cast<TiXmlElement*>(reinterpret_cast<Unk_XmlNode*>(pNode)->FirstChild(szName));
}

TiXmlElement* NextSibling(TiXmlElement* pNode, const char* szName)
{
    return reinterpret_cast<TiXmlElement*>(reinterpret_cast<Unk_XmlNode*>(pNode)->NextSibling(szName));
}

bool IsFilledCell(const CubeField& field, int x, int y, int z)
{
    return x >= 0 && x < (int)field.GetCountXY() && y >= 0 && y < (int)field.GetCountXY() && z >= 0 && z < (int)field.GetCountZ()
        && field.Get(x, y, z) != 0;
}

// The eight neighbours, the cell itself and the nine cells above.
bool IsHiddenCell(const CubeField& field, int x, int y, int z)
{
    for (int dx = -1; dx <= 1; ++dx)
    {
        for (int dy = -1; dy <= 1; ++dy)
        {
            for (int dz = 1; dz >= 0; --dz)
            {
                if (!IsFilledCell(field, x + dx, y + dy, z + dz))
                    return false;
            }
        }
    }
    return true;
}

__forceinline int RoundToInt(float f) { return (int)(f > 0 ? floorf(f + 0.5f) : ceilf(f - 0.5f)); }

const int SORT_FROM_BELOW = 2;                              // the order of the grid, everything at once
const int BLOCKS_PER_SECOND = 400;

}  // namespace

// ---- life ----

// @gms 0x140afaa40 ?Create@MapGenerator@@SAPEAV1@XZ
MapGenerator* MapGenerator::Create()
{
    return new MapGenerator;
}

// @gms 0x140afac50 ??0MapGenerator@@QEAA@XZ
MapGenerator::MapGenerator()
{
    m_nDone = 0;
    m_nBlocksPerSecond = 0;
    m_pPainter = NULL;
    char szCurrent[2048];
    GetCurrentDirectoryA(sizeof(szCurrent), szCurrent);
    CStringA strFolder(szCurrent);
    strFolder.Append("/" + CStringA(BLOCK_FOLDER));
    strFolder.Replace("/", "\\");
    strFolder.Replace(".\\", "");
    m_strBlockPath = strFolder;
    m_field.Init(5000.0f, 1500.0f);
}

// @gms 0x140afae40 ??1MapGenerator@@UEAA@XZ
MapGenerator::~MapGenerator()
{
    if (m_pPainter != NULL)
    {
        delete m_pPainter;
        m_pPainter = NULL;
    }
}

// ---- the run ----

// @gms 0x140afddc0 ?LogGenerateTime@@YAXI@Z
void LogGenerateTime(unsigned nStart)
{
    float fSeconds = (GetTickCountMs2() - nStart) * 0.001f;
    const fmt::internal::ArgArray<1>::Type args = {fmt::internal::MakeValue<fmt::BasicFormatter<wchar_t> >(fSeconds)};
    gms2_WriteLog(TSingleton<CLogString>::s_instance, 0xc, 0x13, L"MapGenerator::Generate : {0} seconds.\n",
        fmt::ArgList(fmt::internal::make_type(fSeconds), args));
}

// One run. The settings are texts by name; all are optional:
//   Clear                 removes the blocks and does nothing else
//   Import                reads a voxel file (see Import) and does nothing else
//   Seed                  start of the random numbers; without it a random one
//   Width, Height         size of the map in world units (150 = one cube); both or none
//   Paint                 theme: H Henesys, P Perion, L Ludibrium, E Ellinia, C cave
//   Cyl...                the hills, see MapPainter::MakeTerrain; without CylCnt the ground of the last run stays
//   Meteor, MeteorSize    number of craters and their width (a range, 300 without it)
//   Erode                 how often loose cubes are taken away
//   Shell                 takes the cubes away that cannot be seen from above
//   Water, Object         let the theme add its water / its trees and things
//   Sort                  order of the blocks, see BlockSorter
// @gms 0x140afaf20 ?Generate@MapGenerator@@UEAAHAEAV?$CAtlMap@V?$CStringT@DV?$StrTraitATL@DV?$ChTraitsCRT@D@ATL@@@ATL@@@ATL@@V12@V?$CElementTraits@V?$CStringT@DV?$StrTraitATL@DV?$ChTraitsCRT@D@ATL@@@ATL@@@ATL@@@2@V32@@ATL@@@Z
int MapGenerator::Generate(MapGenParams& params)
{
    if (params.Lookup("Clear") != NULL)
    {
        Clear();
        return GEN_NO_SEED;
    }
    if (m_nDone < m_blocks.GetCount())
        return GEN_BUSY;
    if (params.Lookup("Import") != NULL)
    {
        Import(params);
        return GEN_NO_SEED;
    }
    unsigned nSeed = 0;
    if (!GetMapGenParam(params, "Seed", nSeed))
        nSeed = rand();
    srand(nSeed);
    InitField(m_field, params);

    bool bChanged = false;
    MapPainter* pPainter = CreatePainter(params);
    if (pPainter != NULL)
    {
        delete m_pPainter;
        m_pPainter = pPainter;
        unsigned nStart = GetTickCountMs2();
        bChanged = m_pPainter->MakeTerrain(m_field, params);
        LogGenerateTime(nStart);
    }
    unsigned nMeteors = 0;
    if (GetMapGenParam(params, "Meteor", nMeteors))
    {
        ATL::CAtlStringA strSize;
        MapGenRange radius(params, "MeteorSize", 0.0f);
        if (!params.Lookup("MeteorSize", strSize))
            radius.m_fMin = radius.m_fMax = 300.0f;
        radius.m_fMin *= 0.5f;
        radius.m_fMax *= 0.5f;
        MakeCraters(nMeteors, radius);
        bChanged = true;
    }
    unsigned nErode = 0;
    if (GetMapGenParam(params, "Erode", nErode))
    {
        Erode(nErode);
        bChanged = true;
    }
    if (params.Lookup("Shell") != NULL)
    {
        HollowOut();
        bChanged = true;
    }
    Paint(params, bChanged);
    if (bChanged)
    {
        unsigned nSort = SORT_FROM_BELOW;
        GetMapGenParam(params, "Sort", nSort);
        ShowBlocks(nSort, nSort == SORT_FROM_BELOW ? INT_MAX : BLOCKS_PER_SECOND);
    }
    return nSeed;
}

// NULL without a theme.
// @gms 0x140afde40 ?CreatePainter@MapGenerator@@CAPEAVMapPainter@@AEAV?$CAtlMap@V?$CStringT@DV?$StrTraitATL@DV?$ChTraitsCRT@D@ATL@@@ATL@@@ATL@@V12@V?$CElementTraits@V?$CStringT@DV?$StrTraitATL@DV?$ChTraitsCRT@D@ATL@@@ATL@@@ATL@@@2@V32@@ATL@@@Z
MapPainter* MapGenerator::CreatePainter(MapGenParams& params)
{
    ATL::CAtlStringA strPaint;
    if (params.Lookup("Paint", strPaint))
    {
        if (strPaint == "H")
            return new HenesysPainter;
        if (strPaint == "P")
            return new PerionPainter;
        if (strPaint == "L")
            return new LudibriumPainter;
        if (strPaint == "E")
            return new ElliniaPainter;
        if (strPaint == "C")
            return new CavePainter;
    }
    return NULL;
}

// @gms 0x140afe030 ?InitField@MapGenerator@@CAXAEAVCubeField@@AEAV?$CAtlMap@V?$CStringT@DV?$StrTraitATL@DV?$ChTraitsCRT@D@ATL@@@ATL@@@ATL@@V12@V?$CElementTraits@V?$CStringT@DV?$StrTraitATL@DV?$ChTraitsCRT@D@ATL@@@ATL@@@ATL@@@2@V32@@ATL@@@Z
void MapGenerator::InitField(CubeField& field, MapGenParams& params)
{
    float fWidth, fHeight;
    if (!GetMapGenParam(params, "Width", fWidth))
        return;
    if (!GetMapGenParam(params, "Height", fHeight))
        return;
    field.Init(fWidth, fHeight);
}

// The ground is painted again when the cells have changed; "Water" and "Object" count as a change themselves.
// @gms 0x140afd3e0 ?Paint@MapGenerator@@AEAAXAEAV?$CAtlMap@V?$CStringT@DV?$StrTraitATL@DV?$ChTraitsCRT@D@ATL@@@ATL@@@ATL@@V12@V?$CElementTraits@V?$CStringT@DV?$StrTraitATL@DV?$ChTraitsCRT@D@ATL@@@ATL@@@ATL@@@2@V32@@ATL@@AEA_N@Z
void MapGenerator::Paint(MapGenParams& params, bool& bChanged)
{
    if (m_field.GetCountXY() == 0 || m_field.GetCountZ() == 0)
        return;
    ATL::CAtlStringA strPaint;
    if (!params.Lookup("Paint", strPaint))
        return;
    if (m_pPainter != NULL)
    {
        delete m_pPainter;
        m_pPainter = NULL;
    }
    if (strPaint == "H")
        m_pPainter = new HenesysPainter;
    else if (strPaint == "P")
        m_pPainter = new PerionPainter;
    else if (strPaint == "L")
        m_pPainter = new LudibriumPainter;
    else if (strPaint == "E")
        m_pPainter = new ElliniaPainter;
    else if (strPaint == "C")
        m_pPainter = new CavePainter;
    if (m_pPainter == NULL)
        return;
    if (bChanged)
        m_pPainter->PaintGround(m_field, params);
    if (params.Lookup("Water") != NULL)
    {
        m_pPainter->PaintWater(m_field, params);
        bChanged = true;
    }
    if (params.Lookup("Object") != NULL)
    {
        m_pPainter->PaintObjects(m_field, params);
        bChanged = true;
    }
}

// ---- changes of the ground ----

// Digs round holes into the surface at random places.
// @gms 0x140afc3c0 ?MakeCraters@MapGenerator@@AEAA_NIAEBUMapGenRange@@@Z
bool MapGenerator::MakeCraters(unsigned nCount, const MapGenRange& radius)
{
    if (m_field.GetCountXY() == 0 || m_field.GetCountZ() == 0)
        return false;
    for (unsigned i = 0; i < nCount; ++i)
    {
        float fY = Rand01();
        float fX = Rand01();
        efd::Point3 center((fX - 0.5f) * m_field.GetWidth(), (fY - 0.5f) * m_field.GetWidth(), 0);
        int x, y, z;
        m_field.PosToCell(center, x, y, z);
        z = m_field.GetCountZ();
        while (z > 0 && m_field.Get(x, y, --z) == 0)
        {
        }
        center.z = (float)((z + 1) * 150);                  // the middle lies on the top cube; 150 in an empty column

        float fRadius = radius.Pick();
        efd::Point3 extent(fRadius, fRadius, fRadius);
        efd::Point3 low = center - extent;
        efd::Point3 high = center + extent;
        int nMinX, nMinY, nMinZ, nMaxX, nMaxY, nMaxZ;
        m_field.PosToCell(low, nMinX, nMinY, nMinZ);
        m_field.PosToCell(high, nMaxX, nMaxY, nMaxZ);
        for (int nX = nMinX; nX <= nMaxX; ++nX)
        {
            for (int nY = nMinY; nY <= nMaxY; ++nY)
            {
                for (int nZ = nMinZ; nZ <= nMaxZ; ++nZ)
                {
                    bool bInside = IsCellInSphere(center, fRadius, nX, nY, nZ);
                    if (bInside)
                        m_field.Set(nX, nY, nZ, 0);
                }
            }
        }
    }
    return true;
}

// Is the middle of the cube within the radius.
// @gms 0x140afdc80 ?IsCellInSphere@MapGenerator@@AEBA_NAEBVPoint3@efd@@MHHH@Z
bool MapGenerator::IsCellInSphere(const efd::Point3& center, float fRadius, int x, int y, int z) const
{
    if (x < 0 || y < 0 || z < 0)
        return false;
    if (x >= (int)m_field.GetCountXY() || y >= (int)m_field.GetCountXY() || z >= (int)m_field.GetCountZ())
        return false;
    int nHalf = m_field.GetCountXY() / 2;
    float dx = center.x - (float)(x - nHalf) * MAP_CUBE_SIZE;
    float dy = center.y - (float)(y - nHalf) * MAP_CUBE_SIZE;
    float dz = center.z - ((float)z * MAP_CUBE_SIZE + MAP_CUBE_SIZE * 0.5f);
    return sqrtf(dx * dx + dy * dy + dz * dz) < fRadius;
}

// @gms 0x140afcd40 ?Erode@MapGenerator@@AEAAXI@Z
void MapGenerator::Erode(unsigned nTimes)
{
    for (unsigned i = 0; i < nTimes; ++i)
        ErodeOnce();
}

// The fewer neighbours a cube has, the likelier it goes. The 27 cells around it (with itself) count 1 each, on the layer below 0.5; with
// all of them (22.5) or with 13.5 and more it stays.
// @gms 0x140afcd80 ?ErodeOnce@MapGenerator@@AEAAXXZ
void MapGenerator::ErodeOnce()
{
    ATL::CAtlArray<unsigned> aX;                            // the marked cells; they go after the pass, so that it sees the state before it
    ATL::CAtlArray<unsigned> aY;
    ATL::CAtlArray<unsigned> aZ;
    for (unsigned x = 0; x < m_field.GetCountXY(); ++x)
    {
        for (unsigned y = 0; y < m_field.GetCountXY(); ++y)
        {
            for (unsigned z = 0; z < m_field.GetCountZ(); ++z)
            {
                if (m_field.Get(x, y, z) == 0)
                    continue;
                float fWeight = 0;
                for (int dx = -1; dx <= 1; ++dx)
                {
                    for (int dy = -1; dy <= 1; ++dy)
                    {
                        for (int dz = -1; dz <= 1; ++dz)
                        {
                            if (IsFilledCell(m_field, x + dx, y + dy, z + dz))
                                fWeight += dz == -1 ? 0.5f : 1.0f;
                        }
                    }
                }
                float fChance = 1.0f - fWeight * (1.0f / 13.5f);
                if (Rand01() < fChance)
                {
                    aX.Add(x);
                    aY.Add(y);
                    aZ.Add(z);
                }
            }
        }
    }
    for (unsigned i = 0; i < aX.GetCount(); ++i)
        m_field.Set(aX[i], aY[i], aZ[i], 0);
}

// Takes away every cube whose eight neighbours and the nine cells above are all filled.
// @gms 0x140afc7d0 ?HollowOut@MapGenerator@@AEAAXXZ
void MapGenerator::HollowOut()
{
    ATL::CAtlArray<unsigned> aX;                            // the marked cells; they go after the pass, so that it sees the state before it
    ATL::CAtlArray<unsigned> aY;
    ATL::CAtlArray<unsigned> aZ;
    for (unsigned x = 0; x < m_field.GetCountXY(); ++x)
    {
        for (unsigned y = 0; y < m_field.GetCountXY(); ++y)
        {
            for (unsigned z = 0; z < m_field.GetCountZ(); ++z)
            {
                if (m_field.Get(x, y, z) == 0)
                    continue;
                if (IsHiddenCell(m_field, x, y, z))
                {
                    aX.Add(x);
                    aY.Add(y);
                    aZ.Add(z);
                }
            }
        }
    }
    for (unsigned i = 0; i < aX.GetCount(); ++i)
        m_field.Set(aX[i], aY[i], aZ[i], 0);
}

// ---- the blocks in the world ----

// Makes the list of the blocks; Update places them. The blocks that stand are removed.
// @gms 0x140afd6a0 ?ShowBlocks@MapGenerator@@AEAAXHI@Z
void MapGenerator::ShowBlocks(int nSort, unsigned nBlocksPerSecond)
{
    m_nBlocksPerSecond = nBlocksPerSecond;
    Clear();
    for (unsigned z = 0; z < m_field.GetCountZ(); ++z)
    {
        for (unsigned y = 0; y < m_field.GetCountXY(); ++y)
        {
            for (unsigned x = 0; x < m_field.GetCountXY(); ++x)
            {
                int nBlock = m_field.Get(x, y, z);
                if (nBlock == 0)
                    continue;
                unsigned nHalf = m_field.GetCountXY() / 2;
                Pending block;
                block.m_pos = efd::Point3(((float)x - (float)nHalf) * MAP_CUBE_SIZE, ((float)y - (float)nHalf) * MAP_CUBE_SIZE, z * MAP_CUBE_SIZE);
                block.m_nBlock = nBlock;
                m_blocks.Add(block);
            }
        }
    }
    BlockSorter sorter;
    sorter.Sort(m_blocks, nSort);
}

// 0: from the corner with the largest x and y at the bottom to the opposite one at the top; 1: from below; else: all blocks count the
// same. Then it is loosened up: a window of a tenth of the list moves on by a twentieth and is mixed each time.
// Fault of the client: with fewer than 20 blocks the step is 0 and this never ends.
// @gms 0x140b00200 ?Sort@BlockSorter@MapGenerator@@QEAAXAEAV?$CAtlArray@UPending@MapGenerator@@V?$CElementTraits@UPending@MapGenerator@@@ATL@@@ATL@@H@Z
void MapGenerator::BlockSorter::Sort(PendingArray& blocks, int nSort)
{
    std::map<const Pending*, int> mapKey;
    std::vector<const Pending*> order;
    for (unsigned i = 0; i < blocks.GetCount(); ++i)
    {
        const Pending* pBlock = &blocks[i];
        order.push_back(pBlock);
        int nKey = 0;
        if (nSort == 0)
            nKey = RoundToInt(pBlock->m_pos.z - pBlock->m_pos.x - pBlock->m_pos.y);
        else if (nSort == 1)
            nKey = RoundToInt(pBlock->m_pos.z);
        mapKey.insert(std::make_pair(pBlock, nKey));
    }
    std::random_shuffle(order.begin(), order.end());
    m_pKeys = &mapKey;
    std::sort(order.begin(), order.end(), *this);

    int nWindow = (int)(order.size() / 10);
    int nStep = (int)(order.size() / 20);
    std::vector<const Pending*>::iterator it = order.begin();
    while (it != order.end())
    {
        if (nWindow > order.end() - it)
        {
            nWindow = (int)(order.end() - it);              // the last window
            nStep = (int)(order.end() - it);
        }
        std::random_shuffle(it, it + nWindow);
        it += nStep;
    }

    std::vector<Pending> sorted;
    for (it = order.begin(); it != order.end(); ++it)
        sorted.push_back(**it);
    order.clear();
    blocks.RemoveAll();
    for (std::vector<Pending>::iterator itSorted = sorted.begin(); itSorted != sorted.end(); ++itSorted)
        blocks.Add(*itSorted);
}

// @gms 0x140afb560 ?Update@MapGenerator@@UEAAXN@Z
void MapGenerator::Update(double fDelta)
{
    if (m_pPainter != NULL && m_nDone < m_blocks.GetCount())
        m_nDone += PlaceBlocks(m_blocks, m_nDone, (int)(__int64)ceilf((float)(m_nBlocksPerSecond * fDelta)));
}

// The number of the blocks placed (always from m_blocks, the first parameter is not read), 0 when a cube could not be made. The cubes are turned by a random quarter.
// @gms 0x140afd850 ?PlaceBlocks@MapGenerator@@AEAAHAEBV?$CAtlArray@UPending@MapGenerator@@V?$CElementTraits@UPending@MapGenerator@@@ATL@@@ATL@@IH@Z
int MapGenerator::PlaceBlocks(const PendingArray&, unsigned nFrom, int nCount)
{
    HardwareInstancingService* pService = egf::g_bapiContext.GetSystemServiceAs<HardwareInstancingService>();
    std::set<int> types;                                    // never filled, in the client neither
    std::set<MeshInstancing*> changed;
    unsigned nEnd = (std::min)((unsigned)m_blocks.GetCount(), nFrom + nCount);
    for (unsigned i = nFrom; i < nEnd; ++i)
    {
        const Pending& block = m_blocks[i];
        int eType;
        egf::Entity* pEntity = m_pPainter->CreateBlock(block.m_nBlock, eType);
        if (pEntity == NULL)
            return 0;
        pEntity->SetPropertyValue(PROP_ROTATION, efd::Point3(0, 0, (float)(rand() % 4 * 90)));
        pEntity->SetPropertyValue(PROP_POSITION, block.m_pos);
        Placed placed;
        placed.m_pEntity = pEntity;
        placed.m_eType = eType;
        m_placed.Add(placed);
        if (pService != NULL)
        {
            MeshInstancing* pInstancing = pService->FUN_1413d80f0(pEntity);
            if (pInstancing != NULL)
                changed.insert(pInstancing);
        }
    }
    for (std::set<MeshInstancing*>::iterator it = changed.begin(); it != changed.end(); ++it)
        (*it)->UpdateNodes(TSingleton<CMainSystem>::GetInstance()->GetDeltaTime());
    return nEnd - nFrom;
}

// @gms 0x140afdb80 ?Clear@MapGenerator@@AEAAXXZ
void MapGenerator::Clear()
{
    HardwareInstancingService* pService = egf::g_bapiContext.GetSystemServiceAs<HardwareInstancingService>();
    for (unsigned i = 0; i < m_placed.GetCount(); ++i)
    {
        egf::Entity* pEntity = m_placed[i].m_pEntity;
        if (pService != NULL)
            pService->FUN_1413d6f40(pEntity);
        TSingleton<EntityWorldManager>::GetInstance()->DestroyEntity(pEntity);
    }
    m_placed.RemoveAll();
    m_blocks.RemoveAll();
    m_nDone = 0;
}

// ---- files ----

// Reads a voxel file the user picks and shows it:
//   <MS2Voxels><Info minX minY minZ maxX maxY maxZ/> <Cube x y z/> ... </MS2Voxels>
// The numbers are world units. Without "Paint" the cubes are grey; the hills, craters and so on of Generate are not used.
// @gms 0x140afbb90 ?Import@MapGenerator@@AEAAXAEAV?$CAtlMap@V?$CStringT@DV?$StrTraitATL@DV?$ChTraitsCRT@D@ATL@@@ATL@@@ATL@@V12@V?$CElementTraits@V?$CStringT@DV?$StrTraitATL@DV?$ChTraitsCRT@D@ATL@@@ATL@@@ATL@@@2@V32@@ATL@@@Z
void MapGenerator::Import(MapGenParams& params)
{
    if (m_pPainter != NULL)
    {
        delete m_pPainter;
        m_pPainter = NULL;
    }
    ATL::CAtlStringA strPaint;
    if (!params.Lookup("Paint", strPaint))
        m_pPainter = new GrayPainter;
    else if (strPaint == "H")
        m_pPainter = new HenesysPainter;
    else if (strPaint == "P")
        m_pPainter = new PerionPainter;
    else if (strPaint == "L")
        m_pPainter = new LudibriumPainter;
    else if (strPaint == "E")
        m_pPainter = new ElliniaPainter;
    else if (strPaint == "C")
        m_pPainter = new CavePainter;
    MapPainter*& pPainter = m_pPainter;
    if (pPainter == NULL)
        return;
    char szCurrent[2048];
    GetCurrentDirectoryA(sizeof(szCurrent), szCurrent);
    CStringA strFolder(szCurrent);
    strFolder.Append("/./");
    strFolder.Replace("/", "\\");
    strFolder.Replace(".\\", "");
    CStringA strFilter("MS2Voxels (*.xml)|*.xml|");
    CFileDialog dlg(FALSE, ".xml", strFolder, 0, strFilter, NULL, 0, TRUE);
    if (dlg.DoModal() != IDOK)
        return;
    unsigned nSort = 1;
    CStringA strFile = dlg.GetFileName();                   // without the folder: the dialog has made it the current one
    TiXmlDocument doc;
    if (GetFileSystem()->LoadXmlFile(&doc, strFile, 0, false, false) == 0)
        return;
    TiXmlElement* pRoot = FirstChild(&doc, "MS2Voxels");
    if (pRoot == NULL)
        return;
    efd::Point3 ptMin, ptMax;
    TiXmlElement* pInfo = FirstChild(pRoot, "Info");
    XmlGetAttr(pInfo, "minX", ptMin.x);
    XmlGetAttr(pInfo, "minY", ptMin.y);
    XmlGetAttr(pInfo, "minZ", ptMin.z);
    XmlGetAttr(pInfo, "maxX", ptMax.x);
    XmlGetAttr(pInfo, "maxY", ptMax.y);
    XmlGetAttr(pInfo, "maxZ", ptMax.z);
    float fSizeX = ptMax.x - ptMin.x;
    float fSizeY = ptMax.y - ptMin.y;
    float fWidth = max(fSizeY, fSizeX);
    // The shorter side is put into the middle.
    float fShiftX = fWidth * (0.5f / MAP_CUBE_SIZE) - fSizeX * (0.5f / MAP_CUBE_SIZE);
    float fShiftY = fWidth * (0.5f / MAP_CUBE_SIZE) - fSizeY * (0.5f / MAP_CUBE_SIZE);
    m_field.Init(fWidth, ptMax.z - ptMin.z + MAP_CUBE_SIZE);
    for (TiXmlElement* pCube = FirstChild(pRoot, "Cube"); pCube != NULL; pCube = NextSibling(pCube, "Cube"))
    {
        efd::Point3 pos;
        XmlGetAttr(pCube, "x", pos.x);
        XmlGetAttr(pCube, "y", pos.y);
        XmlGetAttr(pCube, "z", pos.z);
        pos -= ptMin;
        CubeCell cell((unsigned)((float)(int)(pos.x * (1.0f / MAP_CUBE_SIZE)) + fShiftX),
            (unsigned)((float)(int)(pos.y * (1.0f / MAP_CUBE_SIZE)) + fShiftY), (int)(pos.z * (1.0f / MAP_CUBE_SIZE)));
        if (m_field.Get(cell) == 0)
            m_field.Set(cell, 1);
    }
    m_pPainter->PaintGround(m_field, params);
    if (params.Lookup("Water") != NULL)
        m_pPainter->PaintWater(m_field, params);
    if (params.Lookup("Object") != NULL)
        m_pPainter->PaintObjects(m_field, params);
    GetMapGenParam(params, "Sort", nSort);
    ShowBlocks(nSort, nSort == SORT_FROM_BELOW ? INT_MAX : BLOCKS_PER_SECOND);
}

// Writes the blocks that stand into a block file the user picks, once all are placed. The rest of the file comes from a template; each cube
// is one <entity> below <entities> with a new id, the model name, a name made of the model name and a running number, the folder of its
// kind and the position. The rotation is not written.
// @gms 0x140afb5e0 ?Export@MapGenerator@@UEAAXXZ
void MapGenerator::Export()
{
    if (m_nDone < m_blocks.GetCount())
        return;
    CStringA strFilter("Block Files (*.block)|*.block|");
    CFileDialog dlg(FALSE, ".block", m_strBlockPath, 0, strFilter, NULL, 0, TRUE);
    if (dlg.DoModal() != IDOK)
        return;
    TiXmlDocument doc;
    CStringA strTemplate = CStringA(BLOCK_FOLDER) + "Generated.block.template";
    CStringA strPath = dlg.GetPathName();
    m_strBlockPath = strPath;
    if (!doc.LoadFile(strTemplate, TIXML_ENCODING_UNKNOWN))
        return;
    const TiXmlElement* pRoot = reinterpret_cast<TiXmlElement*>(&doc)->FirstChildElement();
    TiXmlElement* pEntities = FirstChild(const_cast<TiXmlElement*>(pRoot), "entities");
    if (pEntities == NULL)
        return;
    std::map<efd::utf8string, int> mapCount;
    for (unsigned i = 0; i < m_placed.GetCount(); ++i)
    {
        Placed placed = m_placed[i];
        const efd::utf8string& strModel = placed.m_pEntity->GetModelName();
        int nNumber = mapCount[strModel] + 1;
        mapCount[strModel] = nNumber;

        UUID uuid;
        CoCreateGuid(&uuid);
        RPC_CSTR szId;
        UuidToStringA(&uuid, &szId);
        CStringA strId((const char*)szId);
        RpcStringFreeA(&szId);
        CStringA strName;
        strName.Format("%s%d", strModel.c_str(), nNumber);

        TiXmlElement entity("entity");
        XmlSetAttr(&entity, "id", strId);
        XmlSetAttr(&entity, "model-name", strModel.c_str());
        XmlSetAttr(&entity, "name", strName);
        XmlSetAttr(&entity, "visible", true);
        XmlSetAttr(&entity, "locked", false);
        const char* szFolder = "6263fbcc-f32f-46b2-941c-20158c57e003";
        if (placed.m_eType == MAP_BLOCK_PROP)
            szFolder = "ec168cdc-5f56-4eef-9494-c189c96ac905";
        else if (placed.m_eType == MAP_BLOCK_WATER)
            szFolder = "c480ac00-fe95-4c3b-8887-6561a72f29e8";
        XmlSetAttr(&entity, "folder", szFolder);

        TiXmlElement properties("properties");
        efd::Point3 pos;
        if (placed.m_pEntity->GetPropertyValue(PROP_POSITION, pos) == 0)
        {
            TiXmlElement property("property");
            XmlSetAttr(&property, "name", "Position");
            TiXmlElement set("set");
            XmlSetAttr(&set, "value", FUN_141b6ee30(reinterpret_cast<const Unk_UtilFloat3*>(&pos)));
            property.InsertEndChild(set);
            properties.InsertEndChild(property);
        }
        entity.InsertEndChild(properties);
        pEntities->InsertEndChild(entity);
    }
    doc.SaveFile(strPath);
}
#endif  // MS2_GMS2
