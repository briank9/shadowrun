// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AIMovementSteps.cpp - the name is ours, the exe does not give the original one away.
// The movement of an AI character along a path, see AIMovement.cpp: the functions that
// stand apart because the exe calls short functions in them whose code cl would copy in. Left out: Advance (0x005f09c0) and
// Update (0x005f1b70).
#include "AIMovement.h"
#include "AIEntity.h"
#include "AIMapGridCode.h"
#include "MoverAI.h"
#include "WorldAI.h"

namespace gaia
{
// How good the cover is at the start of the path in a direction.
// FUNCTION: 005f1630 ?GetStartCover@AIMovement@gaia@@QBEHABUAngles@@@Z
int AIMovement::GetStartCover(const Angles& direction) const
{
    CompassDirection compass(direction);
    AICoverRating::Side side;
    side.SetFromDirection(direction);
    int block = m_start.m_block;
    int area = m_start.m_area;
    int room = m_start.m_index;
    AIEntity* entity = m_owner->GetEntity();
    AIMap_Data* map = GetMapData();
    return map->GetCover(entity->m_size, room, area, block, compass, side, 0, 0);
}

// Looks from the end of the path for a point that is as far away as the special kind of movement goes, and goes on from there.
// FUNCTION: 005f1740 ?SkipToReachablePoint@AIMovement@gaia@@QAE_N_N@Z
bool AIMovement::SkipToReachablePoint(bool onlyLast)
{
    AIMap::Cell unused(g_noCell);
    AIMap::PathFinder* path = GetPath();
    if (path->TryLock())
    {
        int i = path->CountPoints();
        if (i > 1)
        {
            Vec3 place = m_owner->GetEntity()->m_transform.position;
            --i;
            place.y -= m_owner->GetEntity()->m_unknown14C;
            for (; i > (int)m_current; --i)
            {
                Vec3 point = path->GetPoint(i).m_cell.m_place;
                float x = point.x - place.x;
                float y = point.y - place.y;
                float z = point.z - place.z;
                float distance = x * x + y * y + z * z;
                Range range = GetMapData()->GetSettingsFor(m_owner->GetEntity()->m_size).m_unknown54;
                if (distance <= (range.m_high + 1.0f) * (range.m_high + 1.0f) && distance >= (range.m_low + 0.1f) * (range.m_low + 0.1f))
                {
                    path->GetPoints().m_points[i].SetFlags(g_flightFlags);
                    m_bestDistance = 9999.0f;
                    m_current = i;
                    m_time = 0.0f;
                    path->Unlock();
                    return true;
                }
                if (onlyLast)
                    break;
            }
        }
        path->Unlock();
    }
    return false;
}
}
