// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AIMapGridPaths.cpp - the name is ours, the exe does not give the original one away.
// The part of AIMapGrid whose functions show that the compiler has seen the body of Angles::SetFromDirection: 0x005daad0, 0x005e2930,
// 0x005e2d30 and, beside them, 0x005e4600. CanWalkStraight (0x005e1de0) in AIMapGrid.cpp shows the opposite. In the exe all of them stand
// in one row, so the original may have been one file in which something else made the difference.
#include "AIMapGridCode.h"
#include "AnglesCode.h"

namespace gaia
{
static __forceinline CompassDirection GetDirectionOf(float yaw)
{
    CompassDirection direction;
    float angle = yaw;
    direction.Set(angle);
    return direction;
}
static __forceinline AICoverRating::Side GetSideOf(float pitch)
{
    AICoverRating::Side side;
    float angle = pitch;
    side.Set(angle);
    return side;
}

// Whether the cell has cover against somebody at the place.
// FUNCTION: 005daad0 ?HasCover@AIMapGrid@gaia@@QAE_NPBUCell@AIMap@2@ABUVec3@@H@Z
bool AIMapGrid::HasCover(const AIMap::Cell* cell, const Vec3& from, int unknown)
{
    short number = m_coverRatings[cell->m_area];
    if (number == -1)
        return false;
    AICoverRating* rating = &GetMapData()->m_coverRatings[number];
    Vec3 difference;
    difference.x = (float)((double)from.x - cell->m_place.x);
    difference.y = (float)((double)from.y - cell->m_place.y);
    difference.z = (float)((double)from.z - cell->m_place.z);
    Angles angles;
    angles.SetFromDirection(difference);
    CompassDirection direction = GetDirectionOf(angles.yaw);
    AICoverRating::Side side = GetSideOf(angles.pitch);
    int block = cell->m_block;
    return rating->m_entries[block].Get(direction.m_value, side.m_value, 0, unknown) > 0;
}

static inline float Square(float value) { return value * value; }

// Whether one can get to a cell by a jump: when it is too far for one, he first goes near it. False when it is too near for a jump.
// FUNCTION: 005e2930 ?CanReach@AIMapGrid@gaia@@QAE_NPBUCell@AIMap@2@0ABUFloatRange@@ABM@Z
bool AIMapGrid::CanReach(const AIMap::Cell* from, const AIMap::Cell* to, const FloatRange& range, const float& height)
{
    float distanceSquared = GetDifference(to->m_place, from->m_place).LengthSquared();
    if (distanceSquared < Square(range.m_low) && fabsf(from->m_place.y - to->m_place.y) < 2.0f)
        return false;
    float distance;
    AIMap::Cell start(*from);
    AIMap::Cell ground(*from);
    FindStandingCellNear(&ground, &ground, true, true);
    if (distanceSquared > Square(range.m_high))
    {
        Vec3 difference(to->m_place.x - from->m_place.x, to->m_place.y - from->m_place.y, to->m_place.z - from->m_place.z);
        AIMap::Cell current(*from);
        while (difference.LengthSquared() > Square(range.m_high)
               && (fabsf(difference.x) > range.m_low * 0.5f || fabsf(difference.z) > range.m_low * 0.5f))
        {
            if (current.m_index == -1)
                return false;
            CompassDirection direction;
            Angles angles;
            angles.SetFromDirection(difference);
            direction.Set(angles, 0);
            if (FindNextCell(&current, &current, direction.m_value))
                difference = GetDifference(to->m_place, current.m_place);
            else
                current = g_noCell;
        }
        if (current.m_index == -1 || !CanWalkStraight(&ground, &current, 0))
            return false;
    }
    else
    {
        FindStandingCellNear(&start, &start, true, false);
    }
    {
        float rise;
        return CanJump(&start, to, range, height, &distance, &rise, 0);
    }
}

// Finds a jump with a run-up. Both ends come nearer to each other until the distance is right. A jump upwards may be shorter only.
// FUNCTION: 005e2d30 ?FindJumpPoints@AIMapGrid@gaia@@QAE_NPBUCell@AIMap@2@0ABUFloatRange@@ABMMPAV?$Array@UVec3@@@@AAUVec3@@4@Z
bool AIMapGrid::FindJumpPoints(const AIMap::Cell* from, const AIMap::Cell* to, const FloatRange& range, const float& height, float maxFall,
                               Array<Vec3>* points, Vec3& start, Vec3& end)
{
    Vec3 way(to->m_place.x - from->m_place.x, to->m_place.y - from->m_place.y, to->m_place.z - from->m_place.z);
    float distance = way.LengthSquared();
    start = from->m_place;
    end = to->m_place;
    if (distance < Square(range.m_low) && fabsf(from->m_place.y - to->m_place.y) < 2.0f)
        return false;
    float up = to->m_place.y - from->m_place.y;
    float limit = Square(((height - up) / height) * range.m_high);
    if (distance > limit)
    {
        AIMap::Cell high, low;
        if (up > 0.0f)
        {
            high = *to;
            low = *from;
        }
        else
        {
            high = *from;
            low = *to;
        }
        Vec3 difference = low.m_place - high.m_place;
        AIMap::Cell upper = high;
        AIMap::Cell next;
        while (difference.LengthSquared() > limit
               && (fabsf(difference.x) > range.m_low * 0.5f || fabsf(difference.z) > range.m_low * 0.5f))
        {
            CompassDirection direction;
            Angles angles;
            angles.SetFromDirection(difference);
            direction.Set(angles, 0);
            if (!FindNextCell(&upper, &next, direction.m_value))
                break;
            if (!CheckPart(next.m_area, next.m_block, next.m_cell, kAnyZone, g_noPathFlags) && !CheckPart(next.m_area, next.m_block, next.m_cell, kUnknownFF0, g_noPathFlags))
                break;
            if (!CanWalkStraight(&next, &high, 0))
                break;
            upper = next;
            difference = low.m_place - upper.m_place;
        }
        Vec3 back = upper.m_place - low.m_place;
        difference = back;
        AIMap::Cell lower = low;
        AIMap::Cell last = low;
        while (difference.LengthSquared() > limit && (fabsf(difference.x) > range.m_low * 0.5f || fabsf(difference.z) > range.m_low * 0.5f))
        {
            CompassDirection direction;
            Angles angles;
            angles.SetFromDirection(difference);
            direction.Set(angles, 0);
            if (!FindNextCell(&lower, &next, direction.m_value))
                break;
            if (!CheckPart(next.m_area, next.m_block, next.m_cell, kAnyZone, g_noPathFlags) && !CheckPart(next.m_area, next.m_block, next.m_cell, kUnknownFF0, g_noPathFlags))
                break;
            if (!CanWalkStraight(&low, &next, 0))
                break;
            last = next;
            lower = last;
            back = upper.m_place - lower.m_place;
            difference = back;
        }
        if (upper.m_index != -1 && CanWalkStraight(&upper, &high, 0) && lower.m_index != -1 && CanWalkStraight(&low, &lower, 0))
        {
            if (up > 0.0f)
            {
                if (CanJumpOnGrid(&lower, &upper, range, height, maxFall, points))
                {
                    start = lower.m_place;
                    end = upper.m_place;
                    return true;
                }
            }
            else
            {
                if (CanJumpOnGrid(&upper, &lower, range, height, maxFall, points))
                {
                    start = upper.m_place;
                    end = lower.m_place;
                    return true;
                }
            }
        }
        return false;
    }
    return CanJumpOnGrid(from, to, range, height, maxFall, points);
}

static inline float SquareOf(const float& value) { return value * value; }

static inline void SetAlong(Vec3& result, const Vec3& start, const Vec3& way, float t)
{
    result.x = way.x * t + start.x;
    result.y = way.y * t + start.y;
    result.z = way.z * t + start.z;
}
static __forceinline void MultiplyBy(float& value, float factor) { value *= factor; }

static __forceinline float GetX(const Vec3& v) { return v.x; }
static __forceinline void Subtract(Vec3& v, const Vec3& other)
{
    v.x -= other.x;
    v.y -= other.y;
    v.z -= other.z;
}

// The same without looking at the steps between the cells: only whether they are open and no obstacle of the kind 6 or more is there.
// FUNCTION: 005e4600 ?IsStraightWayFree@AIMapGrid@gaia@@QAE_NPBUCell@AIMap@2@0PBVPositionList@42@@Z
bool AIMapGrid::IsStraightWayFree(const AIMap::Cell* from, const AIMap::Cell* to, const AIMap::PositionList* obstacles)
{
    AIMap::PositionList nearby;
    Vec3 point(from->m_place);
    point.y += m_layerHeight;
    Vec3 difference(to->m_place);
    difference.y += m_layerHeight;
    Subtract(difference, point);
    float length = difference.Length();
    Vec3 quarter;
    SetAlong(quarter, point, difference, 0.25f);
    Vec3 threeQuarters;
    SetAlong(threeQuarters, point, difference, 0.75f);
    if (length < GetCellSize())
        return true;
    const float inverse = 1.0f / length;
    MultiplyBy(difference.x, 1.0f / length);
    MultiplyBy(difference.y, inverse);
    MultiplyBy(difference.z, inverse);
    float step = GetCellSize() * 0.6f;
    float way = step;
    difference *= step;
    point.x += GetX(difference);
    point.y += difference.y;
    point.z += difference.z;
    TeamId firstTeam(TeamId::kNoTeam);
    AIMap::PositionInfo ahead(quarter, length / 3.0f, 100, firstTeam);
    TeamId secondTeam(TeamId::kNoTeam);
    AIMap::PositionInfo behind(threeQuarters, length / 3.0f, 100, secondTeam);
    if (obstacles)
    {
        AIMap::PositionList::Positions::const_iterator i = obstacles->GetPositions().begin();
        AIMap::PositionList::Positions::const_iterator last = obstacles->GetPositions().end();
        nearby.Reserve(obstacles->GetSize());
        for (; i != last; ++i)
        {
            if ((i->Overlaps(ahead) || i->Overlaps(behind)) && i->GetKind() >= 6)
                nearby.Add(*i);
        }
    }
    AIMap::Cell current;
    FindCellAt(point, &current, false);
    TeamId goalTeam(TeamId::kNoTeam);
    AIMap::PositionInfo goal(Vec3(to->m_place.x, to->m_place.y + 1.0f, to->m_place.z), 0.4f, 100, goalTeam);
    LaterTeamId hereTeam;
    while (way < length - GetCellSize() && current != *to && current != g_noCell)
    {
        if (!LookUpBlock(current).IsOpenAt(current.m_cell))
            return false;
        hereTeam.Set(TeamId::kNoTeam);
        AIMap::PositionInfo here(Vec3(current.m_place.x, current.m_place.y + 1.0f, current.m_place.z), 0.4f, 100, hereTeam.Get());
        if (GetLargestKind(&nearby, here, goal) >= 6)
            return false;
        point.x += GetX(difference);
        point.y += difference.y;
        point.z += difference.z;
        way += step;
        FindCellAt(point, &current, false);
    }
    return true;
}
}
