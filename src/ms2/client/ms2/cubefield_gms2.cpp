// cubefield_gms2.cpp - CubeField, the grid of the GMS2 map generator, see mapgenerator_gms2.h. The `@gms` tags are the addresses in the
// GMS2 client. The file name is invented.
// MS2-UNIT: ?\cubefield_gms2.cpp
#ifdef MS2_GMS2
#define MS2_THIS_FILE ""
#include "ms2/placeholder/ms2stdafx.h"
#include "ms2/client/ms2/mapgenerator_gms2.h"
#include <math.h>
#include "ms2/ms2recover.h"

bool CubeCell::operator<(const CubeCell& other) const
{
    if (x != other.x)
        return x < other.x;
    if (y != other.y)
        return y < other.y;
    return z < other.z;
}

// @gms 0x140919d30 ??0CubeField@@QEAA@XZ
CubeField::CubeField()
{
    m_fWidth = 0;
    m_fHeight = 0;
    m_nCountXY = 0;
    m_nCountZ = 0;
    m_pCells = NULL;
}

// @gms 0x140919d90 ??1CubeField@@UEAA@XZ
CubeField::~CubeField()
{
    delete[] m_pCells;
    m_pCells = NULL;
}

// @gms 0x140919de0 ?Init@CubeField@@QEAAXMM@Z
void CubeField::Init(float fWidth, float fHeight)
{
    m_fWidth = fWidth;
    m_fHeight = fHeight;
    m_nCountXY = (unsigned)(fWidth * (1.0f / MAP_CUBE_SIZE));
    m_nCountZ = (unsigned)(fHeight * (1.0f / MAP_CUBE_SIZE));
    if (m_pCells != NULL)
    {
        delete[] m_pCells;
        m_pCells = NULL;
    }
    m_pCells = new int[m_nCountXY * m_nCountXY * m_nCountZ];
    memset(m_pCells, 0, sizeof(int) * (m_nCountZ * m_nCountXY * m_nCountXY));
    m_mapDug.clear();
}

// @gms 0x140919e90 ?GetWidth@CubeField@@QEBAMXZ
float CubeField::GetWidth() const
{
    return m_fWidth;
}

// @gms 0x140919eb0 ?GetCountXY@CubeField@@QEBAIXZ
unsigned CubeField::GetCountXY() const
{
    return m_nCountXY;
}

// @gms 0x140919ec0 ?GetCountZ@CubeField@@QEBAIXZ
unsigned CubeField::GetCountZ() const
{
    return m_nCountZ;
}

// @gms 0x140919ed0 ?Get@CubeField@@QEBAHIII@Z
int CubeField::Get(unsigned x, unsigned y, unsigned z) const
{
    if (x >= m_nCountXY || y >= m_nCountXY || z >= m_nCountZ)
        return 0;
    return m_pCells[(z * m_nCountXY + y) * m_nCountXY + x];
}

// @gms 0x140919f10 ?Get@CubeField@@QEBAHAEBUCubeCell@@@Z
int CubeField::Get(const CubeCell& cell) const
{
    if (cell.x >= m_nCountXY || cell.y >= m_nCountXY || cell.z >= m_nCountZ)
        return 0;
    return m_pCells[(cell.z * m_nCountXY + cell.y) * m_nCountXY + cell.x];
}

// @gms 0x140919f60 ?Set@CubeField@@QEAAXIIIH@Z
void CubeField::Set(unsigned x, unsigned y, unsigned z, int nValue)
{
    if (x < m_nCountXY && y < m_nCountXY && z < m_nCountZ)
        m_pCells[(z * m_nCountXY + y) * m_nCountXY + x] = nValue;
}

// @gms 0x140919fa0 ?Set@CubeField@@QEAAXAEBUCubeCell@@H@Z
void CubeField::Set(const CubeCell& cell, int nValue)
{
    if (cell.x < m_nCountXY && cell.y < m_nCountXY && cell.z < m_nCountZ)
        m_pCells[(cell.z * m_nCountXY + cell.y) * m_nCountXY + cell.x] = nValue;
}

// The nearest cell sideways, the cell at or below the height.
// @gms 0x140919fe0 ?PosToCell@CubeField@@QEBAXAEBVPoint3@efd@@AEAH11@Z
void CubeField::PosToCell(const efd::Point3& pos, int& x, int& y, int& z) const
{
    int nHalf = m_nCountXY / 2;
    x = (int)floorf(pos.x * (1.0f / MAP_CUBE_SIZE) + 0.5f) + nHalf;
    y = (int)floorf(pos.y * (1.0f / MAP_CUBE_SIZE) + 0.5f) + nHalf;
    z = (int)pos.z / 150;
    x = min(max(x, 0), (int)m_nCountXY - 1);
    y = min(max(y, 0), (int)m_nCountXY - 1);
    z = min(max(z, 0), (int)m_nCountZ - 1);
}

// @gms 0x14091a100 ?PosToCell@CubeField@@QEBA?AUCubeCell@@AEBVPoint3@efd@@@Z
CubeCell CubeField::PosToCell(const efd::Point3& pos) const
{
    int x, y, z;
    PosToCell(pos, x, y, z);
    return CubeCell(x, y, z);
}

// @gms 0x14091a230 ?CellToPos@CubeField@@QEBA?AVPoint3@efd@@III@Z
efd::Point3 CubeField::CellToPos(unsigned x, unsigned y, unsigned z) const
{
    return efd::Point3(x * MAP_CUBE_SIZE - m_fWidth * 0.5f, y * MAP_CUBE_SIZE - m_fWidth * 0.5f, z * MAP_CUBE_SIZE);
}

// @gms 0x14091a2a0 ?CellToPos@CubeField@@QEBA?AVPoint3@efd@@AEBUCubeCell@@@Z
efd::Point3 CubeField::CellToPos(const CubeCell& cell) const
{
    return efd::Point3(cell.x * MAP_CUBE_SIZE - m_fWidth * 0.5f, cell.y * MAP_CUBE_SIZE - m_fWidth * 0.5f, cell.z * MAP_CUBE_SIZE);
}

// @gms 0x14091a310 ?Dig@CubeField@@QEAAXAEBUCubeCell@@@Z
void CubeField::Dig(const CubeCell& cell)
{
    m_mapDug.insert(std::make_pair(cell, Get(cell)));       // the first dig of a cell counts
    Set(cell, 0);
}

// @gms 0x14091a3f0 ?RestoreDug@CubeField@@QEAAXXZ
void CubeField::RestoreDug()
{
    for (std::map<CubeCell, int>::iterator it = m_mapDug.begin(); it != m_mapDug.end(); ++it)
        Set(it->first, it->second);
}
#endif  // MS2_GMS2
