// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AIPathFollower.cpp - the name is ours, the exe does not give the original one away.
// A path for the view of an AI character. The functions are at 0x00bd3180-0x00bd3630 in the exe.
#include "AIPathFollower.h"
#include "AnglesCode.h"
#include "MoverAI.h"
#include "WorldAI.h"

// FUNCTION: 00bd3180 ??1AIPathFollower@@QAE@XZ
AIPathFollower::~AIPathFollower()
{
    if (m_path)
        m_path->Delete();
}

// Stops the search for the path that is running.
// FUNCTION: 00bd3190 ?Cancel@AIPathFollower@@QAEXXZ
void AIPathFollower::Cancel() { m_path->Cancel(); }

// FUNCTION: 00bd31a0 ??0AIPathFollower@@QAE@XZ
AIPathFollower::AIPathFollower()
{
    m_index = 0;
    m_path = new (g_gaiaHeap) gaia::AIMap::PathFinder;
    m_from = gaia::GetNowhere();
    m_to = gaia::GetNowhere();
    m_point = gaia::GetNowhere();
}

// The point is looked for once for each path and lies at the height of the eyes. The result is yaw, pitch and distance, or nothing
// without a path.
// FUNCTION: 00bd32f0 ?GetDirection@AIPathFollower@@QAEXABUVec3@@AAU2@@Z
void AIPathFollower::GetDirection(const Vec3& from, Vec3& direction)
{
    if (m_index == 0)
    {
        m_point = gaia::GetNowhere();
        if (m_path->TryLock())
        {
            gaia::AIMap::PathFinder* path = m_path;
            if (path->GetState() == 2)
            {
                int count = path->CountPoints();
                if (count > 1)
                {
                    for (m_index = count - 1; m_index > 0; --m_index)
                    {
                        gaia::AIEntity* entity = m_owner->GetEntity();
                        const gaia::PathPoint& point = m_path->GetPoint(m_index);
                        if (!gaia::g_worldAI->GetMap()->GetData()->IsPlaceReached(from, point.m_cell.m_place, entity->GetSize(), 0))
                            break;
                    }
                    Vec3 place = m_path->GetPoint(m_index).m_cell.m_place;
                    place.y = m_owner->GetEntity()->GetUnknown14C() + place.y;
                    m_point = place;
                }
            }
            m_path->Unlock();
        }
    }
    const Vec3& nowhere = gaia::GetNowhere();
    if (m_point.x != nowhere.x || m_point.y != nowhere.y || m_point.z != nowhere.z)
    {
        Vec3 difference = GetDifference(Vec3(m_point), from);
        Angles angles;
        angles.SetFromDirection(difference);
        direction = Vec3(angles.pitch, angles.yaw,
                         (float)sqrt(difference.y * difference.y + difference.x * difference.x + difference.z * difference.z));
        return;
    }
    direction = gaia::GetNoOffset();
}

// Starts to look for a path from one place to the other: takes the nearest cells on which the character can stand and gives them to
// the path finder. Does nothing without a map for its size, without such cells, or while a search is running.
// FUNCTION: 00bd3630 ?Start@AIPathFollower@@QAEXPAVMoverAI@gaia@@ABUVec3@@1ABUPathFlags@3@@Z
void AIPathFollower::Start(gaia::MoverAI* owner, const Vec3& from, const Vec3& to, const gaia::PathFlags& flags)
{
    m_owner = owner;
    gaia::AIMap* map = gaia::g_worldAI->GetMap();
    if (!map)
        return;
    gaia::AIMap::Data* data = map->GetData();
    int size = owner->GetEntity()->GetSize();
    if (!data)
        return;
    if (!data->HasGrid(gaia::GetGridOfSize(size)))
        return;
    gaia::AIMap::Cell start;
    gaia::g_worldAI->GetMap()->GetData()->FindStandingPlaceNear(from, owner->GetEntity()->GetSize(), &start, 1, 1);
    if (!start.IsValid())
        return;
    gaia::AIMap::Cell goal;
    gaia::g_worldAI->GetMap()->GetData()->FindStandingPlaceNear(to, owner->GetEntity()->GetSize(), &goal, 1, 0);
    if (!goal.IsValid())
        return;
    if (m_path->GetState() == 1)
        return;
    if (m_path->GetUnknown0B0() == 0)
        return;
    gaia::AIMap::PathRequest request;
    request.Begin(goal, start, gaia::g_noCell, flags, owner->GetTeam(), 0, false, 0, 250, 9999.0f);
    m_to = to;
    m_from = from;
    m_path->Submit(request);
    m_index = 0;
}
