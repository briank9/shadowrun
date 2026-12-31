// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// PathRequest.cpp - the name follows from the class gaia::AIMap::PathRequest, the exe does not give the original one away.
// What a search for a path needs to know. The functions are at 0x006014f0-0x00601c6a in the exe.
#include "AdeptGameType.h"
#include "AdeptMission.h"
#include "DropZone.h"
#include "AIMapGridCode.h"
#include "PathFlagsCode.h"

namespace gaia
{
extern const AIMap::Cell g_noCell;                                     // 0x010f4004

// Nobody calls it.
// FUNCTION: 006014f0 ?IsEqual@PathRequest@AIMap@gaia@@QBE_NABV123@@Z
bool AIMap::PathRequest::IsEqual(const PathRequest& other) const
{
    if (m_from.Equals(other.m_from) && m_to.Equals(other.m_to) && m_unknown40.Equals(other.m_unknown40) && m_isPossible == other.m_isPossible
        && m_unknown70 == other.m_unknown70 && m_flags == other.m_flags && m_unknown68 == other.m_unknown68
        && m_team.m_value == other.m_team.m_value && m_obstacles.GetSize() == other.m_obstacles.GetSize()
        && m_hasOtherStart == other.m_hasOtherStart && m_otherStart.Equals(other.m_otherStart) && m_state == other.m_state
        && (double)m_unknown6C == (double)other.m_unknown6C)
        return true;
    return false;
}

// FUNCTION: 006015e0 ??0PathRequest@AIMap@gaia@@QAE@XZ
AIMap::PathRequest::PathRequest() : m_team(0xff)
{
    m_isPossible = false;
    m_state = 3;
}

static __forceinline unsigned short GetCode(WorldAI* world, int area, int block, int cell)
{
    return world->GetMap()->GetData()->GetArea(area).m_blocks[block].m_codes.GetShort(cell);
}
static __forceinline bool CheckCell(WorldAI* world, int area, int block, int cell, int code, const PathFlags& flags)
{
    return world->GetMap()->GetData()->GetArea(area).m_blocks[block].CheckCell(cell, code, flags);
}

// Without a third cell it is the one at the drop zone of the first enemy. The name of that list is a guess.
// FUNCTION: 00601680 ?Begin@PathRequest@AIMap@gaia@@QAEXABUCell@23@00ABUPathFlags@3@ABUTeamId@@PBVPositionList@23@_NHHM@Z
void AIMap::PathRequest::Begin(const Cell& from, const Cell& to, const Cell& other, const PathFlags& flags, const TeamId& team,
                               const PositionList* obstacles, bool isExact, int unknown1, int unknown2, float unknown3)
{
    Cell* target = &m_unknown40;
    *target = other;
    m_unknown70 = unknown1;
    m_isPossible = false;
    m_flags = flags;
    m_unknown68 = unknown2;
    m_team = team;
    m_obstacles.Clear();
    m_hasOtherStart = false;
    m_otherStart = g_noCell;
    m_state = 3;
    m_unknown6C = unknown3;
    if (obstacles)
        m_obstacles = *obstacles;
    AIMapGrid* toGrid = GetGridOf(GetMapData(), GridKey(to));
    AIMapGrid* fromGrid = GetGridOf(GetMapData(), GridKey(from));
    if (isExact)
    {
        m_from = from;
        m_to = to;
    }
    else
    {
        fromGrid->FindStandingCellNear(&from, &m_from, true, true);
        toGrid->FindStandingCellNear(&to, &m_to, true, true);
    }
    if (m_from != g_noCell)
    {
        if (flags.HasUnknown2()
            || GetCode(g_worldAI, fromGrid->GetArea(m_from.m_area), m_from.m_block, m_from.m_cell) != 0xff2)
        {
            if (CheckCell(g_worldAI, toGrid->GetArea(m_to.m_area), m_to.m_block, m_to.m_cell, kAnyZone, g_pathFlags))
                m_isPossible = true;
        }
    }
    Adept::Mission* mission = g_gameType->GetMission();
    if (m_unknown40.m_index == -1 && mission)
    {
        const Array<ObjectHandle<Adept::DropZone> >& zones = mission->GetDropZones();
        int count = zones.GetSize();
        for (int i = 0; i < count; i++)
        {
            Adept::DropZone* zone = zones[i].LookUp();
            if (team.IsEnemy(zone->GetTeam()))
            {
                AIMap::FindCell((const Vec3&)zone->GetArea().m_position, target, from.m_grid);
                return;
            }
        }
    }
}

// FUNCTION: 00601950 ??4PathRequest@AIMap@gaia@@QAEAAV012@ABV012@@Z
AIMap::PathRequest& AIMap::PathRequest::operator=(const PathRequest& other)
{
    m_from = other.m_from;
    m_to = other.m_to;
    m_unknown40 = other.m_unknown40;
    m_isPossible = other.m_isPossible;
    m_unknown70 = other.m_unknown70;
    m_flags = other.m_flags;
    m_team = other.m_team;
    m_unknown68 = other.m_unknown68;
    m_obstacles = other.m_obstacles;
    m_hasOtherStart = other.m_hasOtherStart;
    m_otherStart = other.m_otherStart;
    m_state = other.m_state;
    m_unknown6C = other.m_unknown6C;
    return *this;
}

// Sets up a request for a path between two points of the world.
// FUNCTION: 00601a10 ?BeginAtPlaces@PathRequest@AIMap@gaia@@QAEXABUVec3@@00HABUPathFlags@3@ABUTeamId@@PBVPositionList@23@_NHHM@Z
void AIMap::PathRequest::BeginAtPlaces(const Vec3& from, const Vec3& to, const Vec3& other, int size, const PathFlags& flags, const TeamId& team,
                                       const PositionList* obstacles, bool isExact, int unknown1, int unknown2, float unknown3)
{
    m_isPossible = false;
    int fromRoom = AIMap::FindRoom(from, size);
    int toRoom = AIMap::FindRoom(to, size);
    if (fromRoom == -1 || toRoom == -1)
        return;
    Cell fromCell, toCell;
    GetMapData()->GetGrid(fromRoom, size)->FindCellAt(from, &fromCell, true);
    GetMapData()->GetGrid(toRoom, size)->FindCellAt(to, &toCell, true);
    if (!(other == GetNowhere()))
    {
        int otherRoom = AIMap::FindRoom(other, size);
        if (otherRoom == -1)
            return;
        Cell otherCell;
        GetMapData()->GetGrid(otherRoom, size)->FindCellAt(other, &otherCell, false);
        Begin(fromCell, toCell, otherCell, flags, team, obstacles, isExact, unknown1, unknown2, 9999.0f);
    }
    else
        Begin(fromCell, toCell, g_noCell, flags, team, obstacles, isExact, unknown1, unknown2, unknown3);
}
}
