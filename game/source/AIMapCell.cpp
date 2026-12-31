// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AIMapCell.cpp - the name is ours, the exe does not give the original one away.
// The cells of the AI map as places, and the places that paths have to keep away from. The functions are at 0x005e6d50-0x005e7683 in the
// exe.
// CHECKED ELSEWHERE: 005d1a00 005d1a10 005e8c20 005e8c30 005f0070 (they call the constructors or the assignment of Cell, whose bodies stand here)
#include "AIMapGridCode.h"

namespace gaia
{
// Whether it is the same cell, wherever in it the place is.
// FUNCTION: 005e6d50 ?Equals@Cell@AIMap@gaia@@QBE_NABU123@@Z
bool AIMap::Cell::Equals(const Cell& other) const
{
    return m_cell == other.m_cell && m_block == other.m_block && m_area == other.m_area && m_index == other.m_index && m_grid == other.m_grid;
}

// FUNCTION: 005e6d90 ??9Cell@AIMap@gaia@@QBE_NABU012@@Z
bool AIMap::Cell::operator!=(const Cell& other) const
{
    return !(m_cell == other.m_cell && m_block == other.m_block && m_area == other.m_area && m_index == other.m_index && m_grid == other.m_grid);
}

// FUNCTION: 005e6dd0 ?IsSmaller@Cell@AIMap@gaia@@QBE_NABU123@@Z
bool AIMap::Cell::IsSmaller(const Cell& other) const
{
    return m_index < other.m_index && m_area < other.m_area && m_block < other.m_block && m_cell < other.m_cell;
}

// FUNCTION: 005e6e10 ??1PositionInfo@AIMap@gaia@@UAE@XZ
AIMap::PositionInfo::~PositionInfo()
{
    if (m_shape)
    {
        delete m_shape;
        m_shape = 0;
    }
}

// No cell.
// FUNCTION: 005e6e40 ??0Cell@AIMap@gaia@@QAE@XZ
AIMap::Cell::Cell() : m_grid(0), m_index(-1), m_area(-1), m_block(0), m_cell(0)
{
    m_place = GetNowhere();
}

// FUNCTION: 005e6eb0 ??4Cell@AIMap@gaia@@QAEAAU012@ABU012@@Z
AIMap::Cell& AIMap::Cell::operator=(const Cell& other)
{
    m_grid = other.m_grid;
    m_cell = other.m_cell;
    m_block = other.m_block;
    m_area = other.m_area;
    m_index = other.m_index;
    m_place = other.m_place;
    return *this;
}

// FUNCTION: 005e6ef0 ?IsBetter@gaia@@YA_NABURatedCell@1@0@Z
bool IsBetter(const RatedCell& a, const RatedCell& b)
{
    return b.m_rating < a.m_rating;
}

// FUNCTION: 005e6f20 ??0ZoneCells@gaia@@QAE@XZ
ZoneCells::ZoneCells()
{
    const AIMap::Cell& none = g_noCell;
    for (int i = 0; i < 0xff3; ++i)
        m_cells[i] = none;
}

// The other numbers of the box first, then the ball around it.
static __forceinline void CopyBox(OrientedBox& to, const OrientedBox& from)
{
    to.rotation = from.rotation;
    to.extent = from.extent;
    to.center = from.center;
    to.radius = from.radius;
}

// FUNCTION: 005e70c0 ??0PositionInfo@AIMap@gaia@@QAE@ABUOrientedBox@@HABUTeamId@@G@Z
AIMap::PositionInfo::PositionInfo(const OrientedBox& box, int kind, const TeamId& team, unsigned short object) : m_team(0xff)
{
    // On the ground, not in the middle.
    m_place = box.center;
    m_place.y = (float)(m_place.y - box.extent.y) + 0.15000000596046448;
    m_radius = box.radius;
    m_kind = kind;
    m_team = team;
    m_object = object;
    if (box.extent.x * 2.0 > box.radius && box.extent.y * 2.0 > box.radius && box.extent.z * 2.0 > box.radius)
    {
        m_shape = 0;
        return;
    }
    m_shape = new OrientedBox;
    CopyBox(*m_shape, box);
}

// Whether the two areas touch: two boxes, a box and a ball, or two balls.
// FUNCTION: 005e7230 ?Overlaps@PositionInfo@AIMap@gaia@@QBE_NABV123@@Z
bool AIMap::PositionInfo::Overlaps(const PositionInfo& other) const
{
    Vec3 place = other.m_place;
    if (m_shape)
    {
        if (other.m_shape)
            return m_shape->FindSeparatingAxis(*other.m_shape) == 0;
        Vec3 nearest = place;
        m_shape->MoveInside(nearest);
        return (double)GetDifference(place, nearest).LengthSquared() < (double)(float)(other.m_radius * other.m_radius);
    }
    if (other.m_shape)
    {
        Vec3 nearest = m_place;
        other.m_shape->MoveInside(nearest);
        return (double)GetDifference(m_place, nearest).LengthSquared() < (double)(float)(m_radius * m_radius);
    }
    return (double)GetDifference(place, m_place).LengthSquared() < (double)(float)((other.m_radius + m_radius) * (other.m_radius + m_radius));
}

// FUNCTION: 005e7470 ??4PositionInfo@AIMap@gaia@@QAEAAV012@ABV012@@Z
AIMap::PositionInfo& AIMap::PositionInfo::operator=(const PositionInfo& other)
{
    m_place = other.m_place;
    m_radius = other.m_radius;
    m_kind = other.m_kind;
    m_team = other.m_team;
    m_object = other.m_object;
    if (m_shape)
    {
        delete m_shape;
        m_shape = 0;
    }
    if (other.m_shape == 0)
    {
        m_shape = 0;
        return *this;
    }
    m_shape = new OrientedBox;
    *m_shape = *other.m_shape;
    return *this;
}

// FUNCTION: 005e7570 ?Set@Cell@AIMap@gaia@@QAEXABUVec3@@HHHHH@Z
void AIMap::Cell::Set(const Vec3& place, int grid, int room, int area, int block, int cell)
{
    if (room == -1)
    {
        *this = g_noCell;
    }
    else
    {
        m_grid = GetGridOfSize(grid);
        m_index = room;
        m_area = area;
        m_block = block;
        m_cell = cell;
    }
    m_place = place;
}

// Leaves out the obstacles that touch the second place, so that one gets out of them. 100 is the most, and 0 counts for nothing; negative
// kinds, which draw the paths to them, only count when there is no positive one.
// FUNCTION: 005e7620 ?GetLargestKind@gaia@@YAHPBVPositionList@AIMap@1@ABVPositionInfo@31@1@Z
int GetLargestKind(const AIMap::PositionList* obstacles, const AIMap::PositionInfo& place, const AIMap::PositionInfo& except)
{
    int largest = 0;
    if (!obstacles)
        return 0;
    AIMap::PositionList::Positions::const_iterator end = obstacles->GetPositions().end();
    for (AIMap::PositionList::Positions::const_iterator i = obstacles->GetPositions().begin(); i != end; ++i)
    {
        if (i->Overlaps(place) && !i->Overlaps(except))
        {
            int kind = i->GetKind();
            if ((kind > largest && kind != 0) || (largest <= 0 && kind < largest))
                largest = kind;
            if (largest == 100)
                break;
        }
    }
    return largest;
}

// These two are here and not in AIMap.cpp, because Codes::Load calls the second one there.
// FUNCTION: 005d8b00 ?Save@Code@AIMapArea@gaia@@QAEXPAVStream@IO@@@Z
void AIMapArea::Code::Save(IO::Stream* stream) { stream->WriteBytes(this, 2); }

// FUNCTION: 005d8b20 ?Load@Code@AIMapArea@gaia@@QAEXPAVStream@IO@@@Z
void AIMapArea::Code::Load(IO::Stream* stream) { stream->ReadBytes(this, 2); }
}
