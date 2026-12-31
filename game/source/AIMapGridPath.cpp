// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AIMapGridPath.cpp - the name follows from the class gaia::AIMap_GridPath, the exe does not give the original one away.
// The search for a path on foot, from cell to cell of one grid. The functions are at 0x00607200-0x006083a0 in the exe.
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
// FUNCTION: 00607200 ?MakePoints@AIMap_GridPath@gaia@@UAEXXZ
void AIMap_GridPath::MakePoints()
{
    if (!m_looksForZone)
        m_points.SetCells((const std::vector<unsigned>&)m_nodes);
}

// FUNCTION: 00607220 ?GetPlace@AIMap_GridPath@gaia@@UAE?AUVec3@@I@Z
Vec3 AIMap_GridPath::GetPlace(unsigned node)
{
    AIMap::Cell cell;
    UnpackCell(node, &cell);
    return cell.m_place;
}

// The length of the way so far counts only a quarter, so the search goes for the goal. An obstacle on the rest of the way makes it dearer.
// The length of the way so far counts only half, so the search goes for the goal. An obstacle on the rest of the way makes it dearer.
// FUNCTION: 00607270 ?GetStepCost@AIMap_GridPath@gaia@@UAEMIIIPAMH@Z
float AIMap_GridPath::GetStepCost(unsigned node, unsigned previous, unsigned before, float* cost, int kind)
{
    float total = 0.0f;
    AIMap::Cell cell;
    UnpackCell(node, &cell);
    const Vec3& goal = m_request.GetTo().m_place;
    Vec3 rest;
    rest.x = cell.m_place.x - goal.x;
    rest.y = cell.m_place.y - goal.y;
    rest.z = cell.m_place.z - goal.z;
    if (previous != -1)
    {
        AIMap::Cell last;
        UnpackCell(previous, &last);
        *cost += GetLengthOf(cell.m_place - last.m_place);
        total = *cost * 0.5f + GetLengthOf(rest);
        TeamId fromTeam(0xfe);
        AIMap::PositionInfo from(GetRaised(cell.m_place), 0.4f, 100, fromTeam);
        TeamId toTeam(0xfe);
        AIMap::PositionInfo to(GetRaised(goal), 0.4f, 100, toTeam);
        total += (float)GetLargestKind(&m_request.GetObstacles(), from, to);
    }
    return total;
}

// Frees the path that was found.
// FUNCTION: 00607640 ?Clear@AIMap_GridPath@gaia@@QAEXXZ
void AIMap_GridPath::Clear()
{
    m_points.Clear();
    ClearNodes();
}

// Gets ready for a new search.
// FUNCTION: 00607690 ?Reset@AIMap_GridPath@gaia@@QAEXXZ
void AIMap_GridPath::Reset()
{
    m_points.Clear();
    ClearNodes();
    AIUtil_AStar::Reset();
}

// FUNCTION: 006076f0 ??0AIMap_GridPath@gaia@@QAE@XZ
AIMap_GridPath::AIMap_GridPath() { m_looksForZone = false; }

// FUNCTION: 00607780 ??1AIMap_GridPath@gaia@@UAE@XZ
AIMap_GridPath::~AIMap_GridPath() {}

// Left out: GetNeighbours (0x00607850) - 95.7 %: the same code, only the order of the locals on the stack differs

// Left out: Find (0x006080b0) - 97.4 %: three loads for the test of the jump come in another order
}

// INLINE: 00607820 ??_GAIMap_GridPath@gaia@@UAEPAXI@Z
