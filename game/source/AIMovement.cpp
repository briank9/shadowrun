// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AIMovement.cpp - the name is ours, the exe does not give the original one away.
// The movement of an AI character along a path. The functions are at 0x005eff10-0x005f2800 in the exe; those that are not here yet are
// named in AIMovement.h.
#include "AIMovement.h"
#include "AIEntity.h"
#include "MoverAI.h"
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
    PathFlags& own = m_flags;
    own.m_isJump = flags.m_isJump;
    own.m_unknown2 = flags.m_unknown2;
    own.m_unknown4 = flags.m_unknown4;
    own.m_unknown8 = flags.m_unknown8;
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
}
// INLINE: 005eff80 ??A?$vector@UCell@AIMap@gaia@@V?$HeapAllocator@UCell@AIMap@gaia@@@@@std@@QBEABUCell@AIMap@gaia@@I@Z
