// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AIMovement.cpp - the name is ours, the exe does not give the original one away.
// The movement of an AI character along a path. The functions are at 0x005eff10-0x005f2800 in the exe; those that are not here yet are
// named in AIMovement.h.
#include "AIMovement.h"
#include "AIEntity.h"
#include "AIMapGrid.h"
#include "AnglesBetweenCode.h"
#include "MoverAI.h"
#include "PathFlagsCode.h"
#include "WorldAI.h"

namespace gaia
{
extern const AIMap::Cell g_noCell;                                     // 0x010f4004

// FUNCTION: 005eff10 ??1AIMovement@gaia@@QAE@XZ
AIMovement::~AIMovement()
{
    if (m_search != 0)
        m_search->Delete();
    if (m_path != 0)
        m_path->Delete();
    if (m_detour != 0)
        m_detour->Delete();
}

// Stops all searches.
// FUNCTION: 005eff40 ?Reset@AIMovement@gaia@@QAEXXZ
void AIMovement::Reset()
{
    m_search->Cancel();
    m_path->Cancel();
    m_detour->Cancel();
    m_state = 0;
}

// FUNCTION: 005eff70 ?GetStart@AIMovement@gaia@@QBEABUCell@AIMap@2@XZ
const AIMap::Cell& AIMovement::GetStart() const { return m_start; }

// Returns whether the lowest four switches of two values are equal.
// FUNCTION: 005eff90 ??8PathFlags@gaia@@QBE_NABU01@@Z
bool PathFlags::operator==(const PathFlags& other) const
{
    return m_isJump == other.m_isJump && m_unknown2 == other.m_unknown2 && m_unknown4 == other.m_unknown4 && m_unknown8 == other.m_unknown8;
}

// Returns whether two sets of marks differ in one of their lowest four bits.
// FUNCTION: 005effd0 ??9PathFlags@gaia@@QBE_NABU01@@Z
bool PathFlags::operator!=(const PathFlags& other) const { return !(*this == other); }

// FUNCTION: 005f0020 ?SetFlags@PathPoint@gaia@@QAEXABUPathFlags@2@@Z
void PathPoint::SetFlags(const PathFlags& flags)
{
    m_flags = flags;
}

// FUNCTION: 005f00f0 ?GetResult@Search@gaia@@QBEABUCell@AIMap@2@H@Z
const AIMap::Cell& Search::GetResult(int i) const
{
    CheckLock();
    return m_results[i];
}

// Returns the number of points in the present path of an AI character.
// FUNCTION: 005f0110 ?CountResults@Search@gaia@@QBEHXZ
int Search::CountResults() const
{
    CheckLock();
    return m_results.size();
}

// Starts a movement of an AI character: notes the goal and asks for a path or for a place to go to.
// FUNCTION: 005f0140 ?Start@AIMovement@gaia@@QAEXABUVec3@@0HABUPathFlags@2@AAVPositionList@AIMap@2@MHPAVAreaOfOperation@2@3@Z
void AIMovement::Start(const Vec3& from, const Vec3& to, int mode, const PathFlags& flags, AIMap::PositionList& obstacles, float distance,
                       int unknown, AreaOfOperation* area, AreaOfOperation* mainArea)
{
    AIMap* map = g_worldAI->GetMap();
    if (map != 0)
    {
        AIEntity* entity = m_owner->GetEntity();
        int size = entity->GetSize();
        AIMap_Data* data = map->GetData();
        if (data != 0 && data->HasGrid(GetGridOfSize(size)) && mode != 0 && !m_owner->IsBlocked() && !entity->GetUnknown17C())
        {
            m_start = g_noCell;
            m_end = g_noCell;
            m_flags = flags;
            m_mode = mode;
            m_isOnDetour = false;
            m_detour->Cancel();
            if (m_mode == 10)
            {
                g_worldAI->GetMap()->GetData()->FindCellAt(to, m_owner->GetEntity()->GetSize(), &m_start, 1, 1);
                m_state = m_start.IsValid() ? 2 : 0;
                return;
            }

            SearchRequest request;
            if (mode == 6 || mode == 8 || mode == 5)
                request.Begin(from, to, AIMap::AsObjectSize(m_owner->GetEntity()->GetSize()), mode, m_owner->GetTeam(), m_flags, 0,
                              mainArea != 0 ? mainArea : m_owner->GetMainArea(), &obstacles, distance, unknown);
            else
                request.Begin(from, to, AIMap::AsObjectSize(m_owner->GetEntity()->GetSize()), mode, m_owner->GetTeam(), m_flags,
                              area != 0 ? area : m_owner->GetCurrentArea(), mainArea != 0 ? mainArea : m_owner->GetMainArea(), &obstacles,
                              distance, unknown);
            m_end = request.GetGoal();
            m_search->Submit(request, m_owner->GetEntity()->GetUnknown20(), m_owner->GetEntity()->GetUnknown14C());
            m_state = 1;
            return;
        }
    }
    m_state = 0;
}

// Tells whether an AI character still gets ahead: it is moving, or stopped less than half a second ago.
// FUNCTION: 005f03c0 ?IsGettingAhead@AIMovement@gaia@@QBEHXZ
int AIMovement::IsGettingAhead() const
{
    if (m_time < 0.5f || m_owner->GetEntity()->GetVelocity().LengthSquared() > 1.0f)
        return 1;
    return 0;
}

// Whether the place to go to or the path is still being looked for.
// FUNCTION: 005f0440 ?IsSearching@AIMovement@gaia@@QAE_NXZ
bool AIMovement::IsSearching()
{
    if (m_search->IsUsedByThread())
        return true;
    return GetPath()->IsUsedByThread() ? true : false;
}

// Whether it has gone past the last point of the path. False while the path thread has the path.
// FUNCTION: 005f0480 ?IsAtEnd@AIMovement@gaia@@QAE_NXZ
bool AIMovement::IsAtEnd()
{
    if (m_state != 5 && m_state != 6)
        return false;
    bool isAtEnd = false;
    AIMap::PathFinder* path = GetPath();
    if (path->TryLock())
    {
        if (path->GetState() == 2 && m_current >= (unsigned)path->CountPoints())
            isAtEnd = true;
        path->Unlock();
    }
    return isAtEnd;
}

// FUNCTION: 005f0500 ?IsPathReady@AIMovement@gaia@@QAE_NXZ
bool AIMovement::IsPathReady()
{
    if (m_state == 5 || m_state == 6)
    {
        if (GetPath()->GetState() == 2)
            return true;
    }
    return false;
}

// The place of the present path point, (0, 0, 0) while the path thread has the path.
// FUNCTION: 005f0530 ?GetPoint@AIMovement@gaia@@QAE?AUVec3@@XZ
Vec3 AIMovement::GetPoint()
{
    Vec3 place = Vec3::NullVector();
    AIMap::PathFinder* path = GetPath();
    if (path->TryLock())
    {
        place = path->GetPoints().m_points[m_current].m_cell.m_place;
        path->Unlock();
    }
    return place;
}

// The place of the path point after the present one, or of the last one.
// FUNCTION: 005f05f0 ?GetNextPoint@AIMovement@gaia@@QAE?AUVec3@@XZ
Vec3 AIMovement::GetNextPoint()
{
    Vec3 place = Vec3::NullVector();
    AIMap::PathFinder* path = GetPath();
    if (path->TryLock())
    {
        if (m_current + 1 < (unsigned)GetPath()->CountPoints())
            place = path->GetPoints().m_points[m_current + 1].m_cell.m_place;
        else
            place = path->GetPoints().m_points[m_current].m_cell.m_place;
        path->Unlock();
    }
    return place;
}

// The marks of the present path point, or the usual ones while the path thread has the path.
// FUNCTION: 005f0700 ?GetPointFlags@AIMovement@gaia@@QAE?AUPathFlags@2@XZ
PathFlags AIMovement::GetPointFlags()
{
    PathFlags flags = g_pathFlags;
    AIMap::PathFinder* path = GetPath();
    if (path->TryLock())
    {
        flags = path->GetPoints().m_points[m_current].GetFlags();
        path->Unlock();
    }
    return flags;
}

// The length of the path, 0 while the path thread has it.
// FUNCTION: 005f0760 ?GetPathLength@AIMovement@gaia@@QAEMXZ
float AIMovement::GetPathLength()
{
    float length = 0.0f;
    AIMap::PathFinder* path = GetPath();
    if (path->TryLock())
    {
        length = path->GetUnknownA64();
        path->Unlock();
    }
    return length;
}

// Gives the present path point the usual marks.
// FUNCTION: 005f07b0 ?ClearPointFlags@AIMovement@gaia@@QAEXXZ
void AIMovement::ClearPointFlags()
{
    AIMap::PathFinder* path = GetPath();
    if (path->TryLock())
    {
        path->GetPoints().m_points[m_current].SetFlags(g_pathFlags);
        path->Unlock();
    }
}

// FUNCTION: 005f0830 ??0AIMovement@gaia@@QAE@PAVMoverAI@1@@Z
AIMovement::AIMovement(MoverAI* owner)
{
    m_owner = owner;
    m_path = new (g_gaiaHeap) AIMap::PathFinder;
    m_detour = new (g_gaiaHeap) AIMap::PathFinder;
    m_unknown6C = false;
    m_unknown6D = false;
    m_time = 0.0f;
    m_direction = GetNoOffset();
    m_search = new (g_gaiaHeap) Search;
    m_current = 0;
    m_next = 0;
    m_previous = 0;
    m_bestDistance = 0.0f;
    m_isOnDetour = false;
    m_state = 0;
    m_mode = 0;
    m_start = g_noCell;
}

// Goes back from the last point of the path and gives the cell of the first one from which one cannot walk straight to the place;
// g_noCell when there is none.
// FUNCTION: 005f14c0 ?FindLastPointWithoutWay@AIMovement@gaia@@QAE?AUCell@AIMap@2@ABUVec3@@@Z
AIMap::Cell AIMovement::FindLastPointWithoutWay(const Vec3& place)
{
    AIMap::PathFinder* path = GetPath();
    if (path->TryLock())
    {
        unsigned i = GetPath()->CountPoints() - 1;
        AIMap::Cell goal;
        AIMap::FindCell(place, &goal, m_owner->GetEntity()->GetSize());
        for (; i > m_current + 1; --i)
        {
            AIMap::Cell cell(GetPath()->GetPoint(i).m_cell);
            if (!g_worldAI->GetMap()->GetData()->GetGrid(cell.m_index, cell.m_grid)->CanWalkStraight(&cell, &goal, 0))
            {
                path->Unlock();
                return cell;
            }
        }
        path->Unlock();
    }
    return g_noCell;
}

// FUNCTION: 005f16e0 ?GetPointCell@AIMovement@gaia@@QAE?AUCell@AIMap@2@XZ
AIMap::Cell AIMovement::GetPointCell()
{
    AIMap::Cell cell(g_noCell);
    AIMap::PathFinder* path = GetPath();
    if (path->TryLock())
    {
        cell = path->GetPoints().m_points[m_current].m_cell;
        path->Unlock();
    }
    return cell;
}

// The two angles and the distance (as the third one) from the present path point to the next one, 0 at the end of the path.
// FUNCTION: 005f19a0 ?GetDirectionToNextPoint@AIMovement@gaia@@QAE?AUAngles@@XZ
Angles AIMovement::GetDirectionToNextPoint()
{
    Angles direction = (const Angles&)GetNoOffset();
    AIMap::PathFinder* path = GetPath();
    if (path->TryLock())
    {
        if (m_current != path->CountPoints() - 1)
        {
            const PathPoint& next = path->GetPoints().m_points[m_current + 1];
            direction = AnglesBetween(path->GetPoints().m_points[m_current].m_cell.m_place, next.m_cell.m_place);
            path->Unlock();
        }
        else
            path->Unlock();
    }
    return direction;
}
}
// INLINE: 005eff80 ??A?$vector@UCell@AIMap@gaia@@V?$HeapAllocator@UCell@AIMap@gaia@@@@@std@@QBEABUCell@AIMap@gaia@@I@Z
