// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AIMapFlyPath.cpp - the name follows from the class gaia::AIMap_FlyPath, the exe does not give the original one away.
// The search for a path through the air, from cell to cell. The functions are at 0x006063a0-0x006071f4 in the exe.
#include "GameMemory.h"
#include "HeapAllocator.h"
#include "Array.h"
#include "AIMapGridCode.h"
#include "AIMapNode.h"
#include "AIRoom.h"
#include "AISearch.h"

namespace gaia
{
// Obstacles count at half of the height of a man.
static inline Vec3 GetRaised(const Vec3& place) { return Vec3(place.x, place.y + 1.0f, place.z); }

// The length of a way. With doubles, so that it is as exact as in the exe.
static inline float GetLengthOf(const Vec3& way)
{
    double y = way.y;
    float squared = y * y + way.x * way.x + way.z * way.z;
    return (float)sqrt((double)squared);
}

// The search does its work with vectors of another allocator. Both take their memory from the same place.
// FUNCTION: 006063a0 ?MakePoints@AIMap_FlyPath@gaia@@UAEXXZ
void AIMap_FlyPath::MakePoints()
{
    if (!m_looksForZone)
        m_points.SetCells((const std::vector<unsigned>&)m_nodes);
}

// FUNCTION: 006063c0 ?GetPlace@AIMap_FlyPath@gaia@@UAE?AUVec3@@I@Z
Vec3 AIMap_FlyPath::GetPlace(unsigned node)
{
    AIMap::Cell cell;
    UnpackCell(node, &cell);
    return cell.m_place;
}

// The length of the way so far counts only a quarter, so the search goes for the goal. An obstacle on the rest of the way makes it dearer.
// FUNCTION: 00606410 ?GetStepCost@AIMap_FlyPath@gaia@@UAEMIIIPAMH@Z
float AIMap_FlyPath::GetStepCost(unsigned node, unsigned previous, unsigned before, float* cost, int kind)
{
    AIMap::Cell cell;
    UnpackCell(node, &cell);
    const Vec3& goal = m_request.GetTo().m_place;
    Vec3 rest;
    rest.x = cell.m_place.x - goal.x;
    rest.y = cell.m_place.y - goal.y;
    rest.z = cell.m_place.z - goal.z;
    float total = *cost * 0.25f + GetLengthOf(rest);
    if (previous != -1)
    {
        AIMap::Cell last;
        UnpackCell(previous, &last);
        *cost += GetLengthOf(cell.m_place - last.m_place);
        TeamId fromTeam(0xfe);
        AIMap::PositionInfo from(GetRaised(cell.m_place), 0.4f, 100, fromTeam);
        TeamId toTeam(0xfe);
        AIMap::PositionInfo to(GetRaised(m_request.GetTo().m_place), 0.4f, 100, toTeam);
        total += (float)GetLargestKind(&m_request.GetObstacles(), from, to);
    }
    return total;
}

// Searches a path through the air between two cells.
// FUNCTION: 006067c0 ?Find@AIMap_FlyPath@gaia@@QAEHABVPathRequest@AIMap@2@_NH@Z
int AIMap_FlyPath::Find(const AIMap::PathRequest& request, bool looksForZone, int ownZone)
{
    m_points.Clear();
    m_looksForZone = looksForZone;
    m_request = request;
    m_ownZone = ownZone;
    unsigned from = PackCell(&m_request.GetFrom());
    unsigned to = PackCell(&m_request.GetTo());
    return Search(from, to, request.GetUnknown68());
}

// Frees the path that was found.
// FUNCTION: 00606860 ?Clear@AIMap_FlyPath@gaia@@QAEXXZ
void AIMap_FlyPath::Clear()
{
    m_points.Clear();
    ClearNodes();
}

// Gets ready for a new search.
// FUNCTION: 006068b0 ?Reset@AIMap_FlyPath@gaia@@QAEXXZ
void AIMap_FlyPath::Reset()
{
    m_points.Clear();
    ClearNodes();
    AIUtil_AStar::Reset();
}

// FUNCTION: 00606910 ??0AIMap_FlyPath@gaia@@QAE@XZ
AIMap_FlyPath::AIMap_FlyPath() { m_looksForZone = false; }

// FUNCTION: 006069a0 ??1AIMap_FlyPath@gaia@@UAE@XZ
AIMap_FlyPath::~AIMap_FlyPath() {}

// Up, to the eight sides and down. When it looks for a zone it gives up, with true and no neighbours, at the first cell of ledges, and
// with false, which ends the search, at a cell of its own zone, one without a zone, or in the boxes where nothing flies.
// FUNCTION: 00606a70 ?GetNeighbours@AIMap_FlyPath@gaia@@UAE_NHPAV?$vector@HV?$HeapAllocator@H@@@std@@PAV?$Array@H@@@Z
bool AIMap_FlyPath::GetNeighbours(int node, std::vector<int, HeapAllocator<int> >* neighbours, Array<int>* kinds)
{
    int count = 0;
    AIMap::Cell cell;
    AIMap::Cell next;
    UnpackCell(node, &cell);
    const AIMapGrid* grid = GetMapData()->GetGrid(cell.m_index, cell.m_grid);
    GetMapData()->GetNeighbour(&cell, &next, 8, kLayerAbove);
    if (!GetMapData()->GetBlockOf(grid, next).IsMarked(next.m_cell) && GetMapData()->IsCellUsable(&next)
        && next.m_place.y - cell.m_place.y < GetMapData()->GetSettingsFor(cell.m_grid).m_body.m_height)
    {
        int number = PackCell(&next);
        if (number != node)
        {
            neighbours->push_back(number);
            (*kinds)[count++] = 0;
        }
    }
    for (int i = 0; i < 8; ++i)
    {
        GetMapData()->GetNeighbour(&cell, &next, i, kSameLayer);
        if (!GetMapData()->IsCellUsable(&next))
            continue;
        if (fabsf(cell.m_place.y - next.m_place.y) > (float)(GetMapData()->GetSettingsFor(cell.m_grid).m_body.m_stepHeight * 2.0f))
            continue;
        int number = PackCell(&next);
        TeamId fromTeam(0xfe);
        AIMap::PositionInfo from(GetRaised(next.m_place), 0.4f, 100, fromTeam);
        TeamId toTeam(0xfe);
        AIMap::PositionInfo to(GetRaised(m_request.GetTo().m_place), 0.4f, 100, toTeam);
        if (number != node && GetLargestKind(&m_request.GetObstacles(), from, to) != 100)
        {
            neighbours->push_back(number);
            (*kinds)[count++] = 0;
        }
        if (m_looksForZone == true)
        {
            WorldAI* world = g_worldAI;
            int size = cell.m_grid;
            int room = m_request.GetFrom().m_index;
            AIMap_Data* data = world->GetMap()->GetData();
            const AIMapGrid* ownGrid = data->GetGrid(room, size);
            const AIMapArea::Block& source = GetMapData()->GetBlockOf(ownGrid, next);
            AIMapArea::Block block;
            block = source;
            unsigned short code = block.m_codes.GetShort(next.m_cell);
            if (code == 0xffb)
            {
                neighbours->clear();
                return true;
            }
            if (block.m_codes.Get(next.m_cell) == m_ownZone || code == 0 || GetMapData()->GetRoom(grid->GetRoomNumber())->IsInFourthBoxes(next.m_place))
                return false;
        }
    }
    GetMapData()->GetNeighbour(&cell, &next, 8, kLayerBelow);
    if (!GetMapData()->GetBlockOf(grid, cell).IsMarked(cell.m_cell) && GetMapData()->IsCellUsable(&next)
        && cell.m_place.y - next.m_place.y < GetMapData()->GetSettingsFor(cell.m_grid).m_body.m_height)
    {
        int number = PackCell(&next);
        if (number != node)
        {
            neighbours->push_back(number);
            (*kinds)[count++] = 0;
        }
    }
    return true;
}
}

// INLINE: 00606a40 ??_GAIMap_FlyPath@gaia@@UAEPAXI@Z
