// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AIMapNodePath.cpp - the name follows from the class gaia::AIMap_NodePath, the exe does not give the original one away.
// The search for a path from node to node of the map, over all rooms. The functions are at 0x00604740-0x00606340 in the exe.
// PathFinder.cpp has the constructor and the destructor.
#include "GameMemory.h"
#include "HeapAllocator.h"
#include "Array.h"
#include "AIMapGridCode.h"
#include "AIMapNode.h"
#include "AISearch.h"
#include "AnglesCode.h"
#include "PathFlagsCode.h"

bool Angle_AreWithinTolerance(const float* a, const float* b, float tolerance);   // 0x00bc21c0

namespace gaia
{
// FUNCTION: 00604860 ?GetPlace@AIMap_NodePath@gaia@@UAE?AUVec3@@I@Z
Vec3 AIMap_NodePath::GetPlace(unsigned node)
{
    AIMapNode* place = AIMapNode::FromId(node);
    AIMap::Cell cell;
    UnpackCell(place->m_cell, &cell);
    return cell.m_place;
}

// With a copy, as the exe has it.
static __forceinline float GetLengthOf(const Vec3& way)
{
    const Vec3 v(way);
    return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
}
static __forceinline float GetLengthHeightFirst(const Vec3& way)
{
    const Vec3 v(way);
    return sqrtf(v.y * v.y + v.x * v.x + v.z * v.z);
}
static inline Vec3 GetWay(const Vec3& from, const Vec3& to)
{
    Vec3 way(to);
    way.x -= from.x;
    way.y -= from.y;
    way.z -= from.z;
    return way;
}

static inline float GetYawOf(const Angles& angles) { return angles.yaw; }
static inline float GetPitchOf(const Angles& angles) { return angles.pitch; }

static __forceinline bool AreWithin(const float& a, const float& b, float tolerance) { return Angle_AreWithinTolerance(&a, &b, tolerance); }

// The kinds of ways, as GetNeighbours gives them. The names are ours.
enum
{
    kToOtherGrid = -1,                                                 // counts as a link
    kLink        = 0,
    kJump        = 1,
    kSecondJump  = 2,
    kStretch     = 3
};

// ORIGINAL BUG: the offset takes the way to the goal from the place of the enemy, not the place of the node.
template <int kKind>
__forceinline void AIMap_NodePath::AddDangers(AIMapNode* from, int i, const Vec3& rest, float& total)
{
    int largest;
    if (kKind == kLink)
        largest = from->GetLinkObstacles(&m_request.GetObstacles(), i, &m_lastCell);
    else if (kKind == kToOtherGrid)
        largest = from->GetOtherGridObstacles(&m_request.GetObstacles(), i, m_lastCell);
    else if (kKind == kJump)
        largest = from->GetJumpObstacles(&m_request.GetObstacles(), i, m_lastCell);
    else if (kKind == kSecondJump)
        largest = from->GetSecondJumpObstacles(&m_request.GetObstacles(), i, m_lastCell);
    else
        largest = from->GetStretchObstacles(&m_request.GetObstacles(), i, m_lastCell);
    const float penalty = (float)largest;
    total += kKind == kToOtherGrid ? penalty : penalty * penalty;
    if (m_request.GetUnknown40() != g_noCell)
    {
        Vec3 offset(m_request.GetUnknown40().m_place);
        offset.x -= rest.x;
        offset.y -= rest.y;
        offset.z -= rest.z;
        Angles angles;
        angles.SetFromDirection(offset);
        if (kKind == kToOtherGrid || (kKind == kStretch ? GetLengthHeightFirst(offset) : GetLengthOf(offset)) < 30.0f)
        {
            CompassDirection direction;
            direction.Set(GetYawOf(angles));
            AICoverRating::Side side;
            side.Set(GetPitchOf(angles));
            if (kKind == kLink)
                total += from->GetLinkCoverCost(direction, side.m_value, i);
            else if (kKind == kToOtherGrid)
                total += from->GetOtherGridCoverCost(direction, side.m_value, i);
            else if (kKind == kJump)
                total += from->GetJumpCoverCost(direction, side.m_value, i);
            else if (kKind == kSecondJump)
                total += from->GetSecondJumpCoverCost(direction, side.m_value, i);
            else
                total += from->GetStretchCoverCost(direction, side.m_value, i);
        }
    }
}

// The length of the way so far counts only half, so the search goes for the goal. A jump counts three times its length, one more time when
// it turns the way by more than 90 degrees, and a fall that is higher than allowed its square; the second kind of jump counts four times and a
// free stretch twice.
// FUNCTION: 006048d0 ?GetStepCost@AIMap_NodePath@gaia@@UAEMIIIPAMH@Z
float AIMap_NodePath::GetStepCost(unsigned node, unsigned previous, unsigned before, float* cost, int kind)
{
    float total = 0.0f;
    AIMapNode* to = AIMapNode::FromId(node);
    AIMap::Cell cell;
    UnpackCell(to->m_cell, &cell);
    Vec3 rest = GetWay(m_lastCell.m_place, cell.m_place);
    if (previous != -1)
    {
        AIMapNode* from = AIMapNode::FromId(previous);
        if (kind == kLink)
        {
            for (int i = 0; i < 10; ++i)
            {
                if (from->m_links[i].m_node == node)
                {
                    *cost += from->m_links[i].m_length;
                    total = *cost * 0.5f + GetLengthOf(rest);
                    AddDangers<kLink>(from, i, rest, total);
                    goto isDone;
                }
            }
            for (int i = 0; i < 3; ++i)
            {
                if (from->m_otherGrids[i] == node)
                {
                    AIMap::Cell last;
                    UnpackCell(from->m_cell, &last);
                    *cost += GetLengthOf(GetWay(cell.m_place, last.m_place));
                    total = *cost * 0.5f + GetLengthOf(rest);
                    AddDangers<kToOtherGrid>(from, i, rest, total);
                    break;
                }
            }
        }
        else if (kind == kJump)
        {
            for (int i = 0; i < 6; ++i)
            {
                if (from->m_jumps[i] == node)
                {
                    AIMap::Cell last;
                    UnpackCell(from->m_cell, &last);
                    Vec3 way;
                    way.x = last.m_place.x - cell.m_place.x;
                    way.y = last.m_place.y - cell.m_place.y;
                    way.z = last.m_place.z - cell.m_place.z;
                    float length = way.Length();
                    const float fall = way.y;
                    if (fall > m_request.GetUnknown6C())
                        *cost += fall * fall;
                    *cost += length * 3.0f;
                    if (before != -1)
                    {
                        AIMapNode* first = AIMapNode::FromId(before);
                        AIMap::Cell firstCell;
                        UnpackCell(first->m_cell, &firstCell);
                        Angles oldWay, newWay;
                        oldWay.SetFromDirection(GetWay(firstCell.m_place, last.m_place));
                        newWay.SetFromDirection(GetWay(last.m_place, cell.m_place));
                        if (!AreWithin(GetYawOf(oldWay), GetYawOf(newWay), 1.57079637f))
                            *cost += length;
                    }
                    total = *cost * 0.5f + GetLengthOf(rest);
                    AddDangers<kJump>(from, i, rest, total);
                    break;
                }
            }
        }
        else if (kind == kSecondJump)
        {
            for (int i = 0; i < 10; ++i)
            {
                if (from->m_secondJumps[i] == node)
                {
                    AIMap::Cell last;
                    UnpackCell(from->m_cell, &last);
                    *cost += GetLengthOf(GetWay(cell.m_place, last.m_place)) * 4.0f;
                    total = *cost * 0.5f + GetLengthOf(rest);
                    AddDangers<kSecondJump>(from, i, rest, total);
                    break;
                }
            }
        }
        else if (kind == kStretch)
        {
            for (int i = 0; i < 6; ++i)
            {
                if (from->m_stretches[i] == node)
                {
                    AIMap::Cell last;
                    UnpackCell(from->m_cell, &last);
                    *cost += GetLengthOf(GetWay(cell.m_place, last.m_place)) * 2.0f;
                    total = *cost * 0.5f + GetLengthOf(rest);
                    AddDangers<kStretch>(from, i, rest, total);
                    break;
                }
            }
        }
    }
isDone:
    return total;
}

// Frees the path that was found.
// FUNCTION: 006058e0 ?Clear@AIMap_NodePath@gaia@@QAEXXZ
void AIMap_NodePath::Clear()
{
    m_points.Clear();
    ClearNodes();
}

// Gets ready for a new search.
// FUNCTION: 00605930 ?Reset@AIMap_NodePath@gaia@@QAEXXZ
void AIMap_NodePath::Reset()
{
    m_points.Clear();
    ClearNodes();
    AIUtil_AStar::Reset();
}

static inline unsigned short GetZone(const AIMapGrid* grid, int area, int block, int cell)
{
    return GetMapData()->GetArea(grid->GetArea(area)).m_blocks[block].m_codes.GetShort(cell);
}

// Starts at the nodes that can be reached from the two cells. A cell without a zone leads to no other zone, unless the way may use jumps
// of the second kind or free stretches.
// FUNCTION: 006059c0 ?Find@AIMap_NodePath@gaia@@QAEHABVPathRequest@AIMap@2@@Z
int AIMap_NodePath::Find(const AIMap::PathRequest& request)
{
    m_points.Clear();
    ClearNodes();
    m_request = request;
    AIMapGrid* fromGrid = GetGridOf(GetMapData(), GridKey(request.GetFrom()));
    AIMapGrid* toGrid = GetGridOf(GetMapData(), GridKey(request.GetTo()));
    int fromZone = GetZone(fromGrid, request.GetFrom().m_area, request.GetFrom().m_block, request.GetFrom().m_cell);
    int toZone = GetZone(toGrid, request.GetTo().m_area, request.GetTo().m_block, request.GetTo().m_cell);
    int from = fromGrid->FindReachableNode(request.GetFrom(), fromZone, &request.GetObstacles(), 0, true);
    int to = toGrid->FindReachableNode(request.GetTo(), toZone, &request.GetObstacles(), 0, false);
    if (from == -1 || to == -1)
        return -1;
    if (!GetMapData()->HasUnknown16() && fromZone != toZone && !fromZone && toZone < kLedgeCode && !request.GetFlags().HasUnknown2()
        && !request.GetFlags().HasUnknown4())
        return -1;
    AIMapNode* first = AIMapNode::FromId(from);
    AIMapNode* last = AIMapNode::FromId(to);
    UnpackCell(first->m_cell, &m_firstCell);
    UnpackCell(last->m_cell, &m_lastCell);
    if (!GetMapData()->HasUnknown16())
        return Search(from, to, 2000);
    return Search(from, to, request.GetUnknown68());
}

static __forceinline void Add(std::vector<int, HeapAllocator<int> >* neighbours, int node) { neighbours->push_back(node); }

// On foot, by a jump, by the second kind of jump and over free stretches.
// FUNCTION: 00605c00 ?GetNeighbours@AIMap_NodePath@gaia@@UAE_NHPAV?$vector@HV?$HeapAllocator@H@@@std@@PAV?$Array@H@@@Z
bool AIMap_NodePath::GetNeighbours(int node, std::vector<int, HeapAllocator<int> >* neighbours, Array<int>* kinds)
{
    int count = 0;
    AIMapNode* from = AIMapNode::FromId(node);
    for (int i = 0; i < 10; i++)
    {
        if (from->m_links[i].HasCells())
        {
            Add(neighbours, from->m_links[i].m_node);
            (*kinds)[count++] = 0;
        }
    }
    for (int i = 0; i < 3; i++)
    {
        if (from->m_otherGrids[i] != -1)
        {
            Add(neighbours, from->m_otherGrids[i]);
            (*kinds)[count++] = 0;
        }
    }
    if (m_request.GetFlags().IsJump())
    {
        for (int i = 0; i < 6; i++)
        {
            if (from->m_jumps[i] != -1)
            {
                Add(neighbours, from->m_jumps[i]);
                (*kinds)[count++] = 1;
            }
        }
    }
    if (m_request.GetFlags().HasUnknown2())
    {
        for (int i = 0; i < 10; i++)
        {
            if (from->m_secondJumps[i] != -1)
            {
                Add(neighbours, from->m_secondJumps[i]);
                (*kinds)[count++] = 2;
            }
        }
    }
    if (m_request.GetFlags().HasUnknown4())
    {
        for (int i = 0; i < 6; i++)
        {
            if (from->m_stretches[i] != -1)
            {
                Add(neighbours, from->m_stretches[i]);
                (*kinds)[count++] = 3;
            }
        }
    }
    return true;
}

// Between two nodes it takes the cells of the way on foot; every other way has only its end, marked with what one has to do there.
// FUNCTION: 00605ef0 ?MakePoints@AIMap_NodePath@gaia@@UAEXXZ
void AIMap_NodePath::MakePoints()
{
    unsigned count = m_nodes.size();
    if (count <= 1)
        return;
    std::vector<PathStep> steps;
    AIMapNode* first = AIMapNode::FromId(m_nodes[0]);
    steps.push_back(PathStep(first->m_cell));
    for (unsigned i = 1; i < count; ++i)
    {
        AIMapNode* from = AIMapNode::FromId(m_nodes[i - 1]);
        AIMapNode* to = AIMapNode::FromId(m_nodes[i]);
        for (int j = 0; j < 10; ++j)
        {
            if (from->m_links[j].m_node == to->m_id)
            {
                from->m_links[j].AddCellsTo(&steps);
                goto isDone;
            }
        }
        for (int j = 0; j < 3; ++j)
        {
            if (from->m_otherGrids[j] == to->m_id)
            {
                int id = from->m_otherGrids[j];
                AIMapNode* node = AIMapNode::FromId(id);
                steps.push_back(PathStep(node->m_cell, g_pathFlags));
                goto isDone;
            }
        }
        if (m_request.GetFlags().IsJump())
        {
            for (int j = 0; j < 6; ++j)
            {
                if (from->m_jumps[j] == to->m_id)
                {
                    int id = from->m_jumps[j];
                    AIMapNode* node = AIMapNode::FromId(id);
                    steps.push_back(PathStep(node->m_cell, g_noPathFlags));
                    goto isDone;
                }
            }
        }
        if (m_request.GetFlags().HasUnknown4())
        {
            for (int j = 0; j < 6; ++j)
            {
                if (from->m_stretches[j] == to->m_id)
                {
                    int id = from->m_stretches[j];
                    AIMapNode* node = AIMapNode::FromId(id);
                    steps.push_back(PathStep(node->m_cell, g_flightFlags));
                    goto isDone;
                }
            }
        }
        if (m_request.GetFlags().HasUnknown2())
        {
            for (int j = 0; j < 10; ++j)
            {
                if (from->m_secondJumps[j] == to->m_id)
                {
                    int id = from->m_secondJumps[j];
                    AIMapNode* node = AIMapNode::FromId(id);
                    steps.push_back(PathStep(node->m_cell, g_secondJumpFlags));
                    goto isDone;
                }
            }
        }
    isDone:;
    }
    m_points.SetSteps(steps);
}
}

// INLINE: 006047b0 ??0PathStep@gaia@@QAE@IABUPathFlags@1@@Z
// INLINE: 00605850 ?_Buy@?$vector@UPathStep@gaia@@V?$allocator@UPathStep@gaia@@@std@@@std@@IAE_NI@Z
