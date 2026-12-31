// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SearchRequest.cpp - the name is ours, the exe does not give the original one away.
// What the search for a good place (see PlaceSearch.cpp) has to look for, and the functions that rate the places. There is one rating for a
// whole area, with which the search picks the areas worth a closer look, and one for a single cell. The functions are at
// 0x005f98f0-0x005fcaff in the exe.
#include "AISearch.h"
#include "AdeptGameType.h"
#include "AdeptMission.h"
#include "AI.h"
#include "AngleVector.h"
#include "AnglesCode.h"
#include "AreaOfOperation.h"
#include "DropZone.h"
#include "PathFlagsCode.h"
#include "WeightedDistance.h"
#include "WorldAI.h"

// The compiler of the game takes the square of the height first here.
static inline float GetLengthOf(const Vec3& way)
{
    double y = way.y, x = way.x, z = way.z;
    return sqrtf((float)(y * y + x * x + z * z));
}

// As in AnglesBetweenCode.h, but with the length above. The copy that the exe has on its own is in AnglesBetween.cpp.
// CHECKED ELSEWHERE: 005ea290
inline AnglesBetween& AnglesBetween::Set(const Vec3& from, const Vec3& to)
{
    Vec3 goal = to;
    Vec3 way = goal - from;
    SetFromDirection(way);
    roll = GetLengthOf(way);
    return *this;
}

// Only the length of the way. The name is ours.
struct LengthBetween : Angles
{
    LengthBetween() {}
    LengthBetween& Set(const Vec3& from, const Vec3& to)
    {
        Vec3 goal = to;
        Vec3 way = goal - from;
        roll = GetLengthOf(way);
        return *this;
    }
};

namespace gaia
{
// The ratings: the higher the better, -1 for a place that is of no use. The cover of a place is 0 to 3 in each of eight directions. "goal"
// is the enemy or the place to go to, "start" the place of the character. The names are ours.
struct PlaceRating
{
    // Whole areas. Each looks whether the area has cells of the zone.
    static float RateAreaFiring(AIMapGrid* grid, int area, const AIMap::Cell& start, const AIMap::Cell& goal, const PathFlags& flags, int zone);
    static float RateAreaCoverFar(AIMapGrid* grid, int area, const AIMap::Cell& start, const AIMap::Cell& goal, const PathFlags& flags, int zone);
    static float RateAreaCoverNear(AIMapGrid* grid, int area, const AIMap::Cell& start, const AIMap::Cell& goal, const PathFlags& flags, int zone);
    static float RateAreaNear(AIMapGrid* grid, int area, const AIMap::Cell& start, const AIMap::Cell& goal, const PathFlags& flags, int zone);
    static float RateAreaRandom(AIMapGrid* grid, int area, const AIMap::Cell& start, const AIMap::Cell& goal, const PathFlags& flags, int zone);
    // Cells.
    static float RateCellHiding(AIMapGrid* grid, const AIMap::Cell& cell, const AIMap::Cell& start, const AIMap::Cell& goal);
    static float RateCellFiring(AIMapGrid* grid, const AIMap::Cell& cell, const AIMap::Cell& start, const AIMap::Cell& goal);
    static float RateCellAmbush(AIMapGrid* grid, const AIMap::Cell& cell, const AIMap::Cell& start, const AIMap::Cell& goal);
    static float RateCellCoverFar(AIMapGrid* grid, const AIMap::Cell& cell, const AIMap::Cell& start, const AIMap::Cell& goal);
    static float RateCellCoverAway(AIMapGrid* grid, const AIMap::Cell& cell, const AIMap::Cell& start, const AIMap::Cell& goal);
    static float RateCellCoverNear(AIMapGrid* grid, const AIMap::Cell& cell, const AIMap::Cell& start, const AIMap::Cell& goal);
    static float RateCellNear(AIMapGrid* grid, const AIMap::Cell& cell, const AIMap::Cell& start, const AIMap::Cell& goal);
    static float RateCellRandom(AIMapGrid* grid, const AIMap::Cell& cell, const AIMap::Cell& start, const AIMap::Cell& goal);

    static __forceinline AIMap_Data* GetMapData() { return g_worldAI->GetMap()->GetData(); }
    static __forceinline const AIMapArea& GetArea(const AIMapGrid* grid, int area) { return GetMapData()->m_areas[grid->m_areas[area]]; }
    static __forceinline const AICoverRating& GetCover(const AIMapGrid* grid, int area)
    {
        return GetMapData()->m_coverRatings[grid->m_coverRatings[area]];
    }
    // The middle of an area.
    static __forceinline void GetCenter(AIMapGrid* grid, int area, Vec3* center)
    {
        int numInLayer = grid->m_numZ * grid->m_numX;
        grid->GetAreaCenter(area % grid->m_numX, area / numInLayer, area % numInLayer / grid->m_numX, center);
    }
    static __forceinline void GetCenterOf(AIMapGrid* grid, int area, Vec3* center)
    {
        grid->GetAreaCenter(area % grid->m_numX, area / (grid->m_numZ * grid->m_numX), area % (grid->m_numZ * grid->m_numX) / grid->m_numX, center);
    }
};

// The values of the ratings. The ratings of cells have some of them written out, because cl gives other code for the calls. cover, side: how good the cover is in the direction and in the one beside it.
// Good cover, far from the goal.
// FUNCTION: 005f98f0 ?GetCoverFarValue@gaia@@YAMHHMM@Z
float GetCoverFarValue(int cover, int side, float fromStart, float toGoal)
{
    double value = cover * 50.0 + 1000.0;
    value = value + side * 20.0;
    value = value + toGoal * 2.0;
    return (float)(value - fromStart);
}

// Good cover, near to the goal.
// FUNCTION: 005f9930 ?GetCoverNearValue@gaia@@YAMHHMM@Z
float GetCoverNearValue(int cover, int side, float fromStart, float toGoal)
{
    double value = cover * 50.0 + 1000.0;
    value = value + side * 20.0;
    value = value - toGoal * 2.0;
    return (float)(value + fromStart);
}

// Rates a cell for hiding: good cover to the front and to the side counts, the distance from the start is taken off.
// FUNCTION: 005f9970 ?RateHiding@gaia@@YAMHHMMM@Z
__declspec(noinline) float RateHiding(int cover, int side, float fromStart, float toGoal, float weighted)
{
    if (cover == 3 || side == 3 || (fromStart > toGoal && weighted < toGoal))
        return 0.0f;
    return (float)(cover * 20.0 + 1000.0 + side * 50.0 - fromStart);
}

// A low cover (isLow) is the best to shoot over, otherwise as little cover as possible is good. The same code as the function below.
// FUNCTION: 005f99e0 ?RateFreeView@gaia@@YAMHHMMH@Z
__declspec(noinline) float RateFreeView(int cover, int side, float fromStart, float toGoal, int isLow)
{
    double rating;
    if (isLow == 1)
        rating = 1000.0;
    else
        rating = (float)(3 - cover) * 50.0 + 500.0 + (float)(3 - side) * 20.0 - toGoal - fromStart * 0.5;
    return (float)rating;
}

// Near to the goal, without a look at the cover.
// FUNCTION: 005f9a80 ?GetNearValue@gaia@@YAMMM@Z
float GetNearValue(float fromStart, float toGoal) { return 5000.0 - toGoal * 2.0 - fromStart; }

// As far away as possible; the cover does not count much.
// FUNCTION: 005f9aa0 ?GetAwayValue@gaia@@YAMHHMM@Z
float GetAwayValue(int cover, int side, float fromStart, float toGoal)
{
    double value = cover * 10.0 + 1000.0;
    value = value + side * 5.0;
    value = value + 5.0 * toGoal;
    float result = (float)(value - fromStart);
    return result;
}

// Rates a cell for shooting: a low cover is best, else little cover counts. The distances are taken off.
// FUNCTION: 005f9ae0 ?RateFiringView@gaia@@YAMHHMMH@Z
__declspec(noinline) float RateFiringView(int cover, int side, float fromStart, float toGoal, int isLow)
{
    double rating;
    if (isLow == 1)
        rating = 1000.0;
    else
        rating = (float)(3 - cover) * 50.0 + 500.0 + (float)(3 - side) * 20.0 - toGoal - fromStart * 0.5;
    return (float)rating;
}

// FUNCTION: 005f9bf0 ??0AICoverRating@gaia@@QAE@ABV01@@Z
AICoverRating::AICoverRating(const AICoverRating& other) { *this = other; }

// By chance; higher places are a little better.
// FUNCTION: 005f9c30 ?RateCellRandom@PlaceRating@gaia@@SAMPAVAIMapGrid@2@ABUCell@AIMap@2@11@Z
float PlaceRating::RateCellRandom(AIMapGrid* grid, const AIMap::Cell& cell, const AIMap::Cell& start, const AIMap::Cell& goal)
{
    float rating = (float)(rand() % 1000);
    if (rating > 0.0f)
        rating = (float)(((double)cell.m_place.y + 100.0) * 2.0 + (double)rating);
    return rating;
}

// An area of no object at the origin; the kind and the radius stay open.
// FUNCTION: 005f9ce0 ??0PositionInfo@AIMap@gaia@@QAE@XZ
AIMap::PositionInfo::PositionInfo() : m_team(0xff)
{
    m_shape = 0;
    m_place = Vec3::Origin();
}

// Whether two requests ask for the same. Of the obstacles and boxes only the numbers are compared. Nobody calls it.
// FUNCTION: 005f9d60 ?IsEqual@SearchRequest@gaia@@QBE_NABV12@@Z
bool SearchRequest::IsEqual(const SearchRequest& other) const
{
    if (m_start.Equals(other.m_start) && m_goal.Equals(other.m_goal) && (double)m_distance == (double)other.m_distance && m_mode == other.m_mode
        && m_team.GetNumber() == other.m_team.GetNumber() && m_flags == other.m_flags && m_prefersReachable == other.m_prefersReachable
        && m_obstacles.GetSize() == other.m_obstacles.GetSize() && m_allowed.m_boxes.size() == other.m_allowed.m_boxes.size()
        && m_forbidden.m_boxes.size() == other.m_forbidden.m_boxes.size())
        return true;
    return false;
}

// Cover from the goal, far away from it.
// FUNCTION: 005f9e40 ?RateAreaCoverFar@PlaceRating@gaia@@SAMPAVAIMapGrid@2@HABUCell@AIMap@2@1ABUPathFlags@2@H@Z
float PlaceRating::RateAreaCoverFar(AIMapGrid* grid, int area, const AIMap::Cell& start, const AIMap::Cell& goal, const PathFlags& flags, int zone)
{
    if (grid->m_areas[area] == -1 || grid->m_coverRatings[area] == -1)
        return -1.0f;
    AIMapArea blocks(GetArea(grid, area));
    AICoverRating cover(GetCover(grid, area));
    if (blocks.FindBlock(zone, flags) == -1)
        return -1.0f;
    Vec3 center;
    GetCenter(grid, area, &center);
    AnglesBetween angles(center, goal.m_place);
    CompassDirection direction, second;
    direction.Set(angles, &second);
    AICoverRating::Side side;
    side.SetFromDirection(angles);
    int first = cover.Get(direction.m_value, side.m_value, 0, 0);
    int other = cover.Get(second.m_value, side.m_value, 0, 0);
    float toGoal = (center - goal.m_place).Length();
    float fromStart = (start.m_place - center).Length();
    return GetCoverFarValue(first, other, fromStart, toGoal);
}

// Cover from the goal, but near to it.
// FUNCTION: 005fa120 ?RateAreaCoverNear@PlaceRating@gaia@@SAMPAVAIMapGrid@2@HABUCell@AIMap@2@1ABUPathFlags@2@H@Z
float PlaceRating::RateAreaCoverNear(AIMapGrid* grid, int area, const AIMap::Cell& start, const AIMap::Cell& goal, const PathFlags& flags, int zone)
{
    if (grid->m_areas[area] == -1 || grid->m_coverRatings[area] == -1)
        return -1.0f;
    AIMapArea blocks(GetArea(grid, area));
    AICoverRating cover(GetCover(grid, area));
    if (blocks.FindBlock(zone, flags) == -1)
        return -1.0f;
    Vec3 center;
    GetCenter(grid, area, &center);
    AnglesBetween angles(center, goal.m_place);
    CompassDirection direction, second;
    direction.Set(angles, &second);
    AICoverRating::Side side;
    side.SetFromDirection(angles);
    int first = cover.Get(direction.m_value, side.m_value, 0, 0);
    int other = cover.Get(second.m_value, side.m_value, 0, 0);
    float toGoal = (center - goal.m_place).Length();
    float fromStart = (start.m_place - center).Length();
    return GetCoverNearValue(first, other, fromStart, toGoal);
}

// A place from which the goal can be shot at: it has little cover in the direction of the area.
// FUNCTION: 005fa400 ?RateAreaFiring@PlaceRating@gaia@@SAMPAVAIMapGrid@2@HABUCell@AIMap@2@1ABUPathFlags@2@H@Z
float PlaceRating::RateAreaFiring(AIMapGrid* grid, int area, const AIMap::Cell& start, const AIMap::Cell& goal, const PathFlags& flags, int zone)
{
    short number = grid->m_areas[area];
    if (number == -1)
        return -1.0f;
    if (grid->m_coverRatings[goal.m_area] == -1)
    {
        Vec3 center;
        GetCenterOf(grid, area, &center);
        float toGoal = (center - goal.m_place).Length();
        float fromStart = (start.m_place - center).Length();
        return GetNearValue(fromStart, toGoal);
    }
    AIMapArea blocks(GetMapData()->m_areas[number]);
    AICoverRating cover(GetCover(grid, goal.m_area));
    if (blocks.FindBlock(zone, flags) != -1)
    {
        int isLow;
        Vec3 center;
        GetCenterOf(grid, area, &center);
        AnglesBetween angles(goal.m_place, center);
        CompassDirection direction, second;
        direction.Set(angles, &second);
        AICoverRating::Side side;
        side.SetFromDirection(angles);
        int first = cover.Get(direction.m_value, side.m_value, &isLow, 0);
        int other = cover.Get(second.m_value, side.m_value, 0, 0);
        float toGoal = (center - goal.m_place).Length();
        float fromStart = (start.m_place - center).Length();
        return RateFreeView(first, other, fromStart, toGoal, isLow);
    }
    return -1.0f;
}

// Near to the goal; the height counts more.
// FUNCTION: 005fa840 ?RateAreaNear@PlaceRating@gaia@@SAMPAVAIMapGrid@2@HABUCell@AIMap@2@1ABUPathFlags@2@H@Z
float PlaceRating::RateAreaNear(AIMapGrid* grid, int area, const AIMap::Cell& start, const AIMap::Cell& goal, const PathFlags& flags, int zone)
{
    if (grid->m_areas[area] == -1 || goal.m_index == -1)
        return -1.0f;
    AIMapArea blocks(GetArea(grid, area));
    if (blocks.FindBlock(zone, flags) == -1)
        return -1.0f;
    Vec3 center;
    GetCenter(grid, area, &center);
    float toGoal = (float)((center - goal.m_place).Length() + fabsf(center.y - goal.m_place.y) * 2.0);
    return (float)(5000.0 - 2.0 * toGoal - (start.m_place - center).Length());
}

// By chance.
// FUNCTION: 005faa90 ?RateAreaRandom@PlaceRating@gaia@@SAMPAVAIMapGrid@2@HABUCell@AIMap@2@1ABUPathFlags@2@H@Z
float PlaceRating::RateAreaRandom(AIMapGrid* grid, int area, const AIMap::Cell& start, const AIMap::Cell& goal, const PathFlags& flags, int zone)
{
    short number = grid->m_areas[area];
    if (number != -1)
    {
        AIMapArea blocks(GetMapData()->m_areas[number]);
        if (blocks.FindBlock(zone, flags) != -1)
            return (float)(rand() % 1000);
    }
    return -1.0f;
}

// Cover from the goal, as far from it as possible and at least 8 m.
// FUNCTION: 005fab50 ?RateCellCoverFar@PlaceRating@gaia@@SAMPAVAIMapGrid@2@ABUCell@AIMap@2@11@Z
__declspec(noinline) float PlaceRating::RateCellCoverFar(AIMapGrid* grid, const AIMap::Cell& cell, const AIMap::Cell& start, const AIMap::Cell& goal)
{
    AnglesBetween angles(cell.m_place, goal.m_place);
    float fromStart = GetWeightedDistance(cell.m_place, start.m_place);
    if (angles.roll < 8.0f)
        return -1.0f;
    int number = grid->m_coverRatings[cell.m_area];
    if (number == -1)
        return 5000.0f - 2.0f * fromStart - angles.roll;
    CompassDirection direction, second;
    direction.Set(angles, &second);
    AICoverRating::Side side;
    side.SetFromDirection(angles);
    AICoverRating::Entry& cover = GetMapData()->m_coverRatings[number].m_entries[cell.m_block];
    int first = cover.Get(direction.m_value, side.m_value, 0, 0);
    int other = cover.Get(second.m_value, side.m_value, 0, 0);
    float rating = first * 50.0f + 1000.0f + other * 20.0f + angles.roll * 2.0f - fromStart;
    if (rating > 0.0f)
        rating += (cell.m_place.y + 100.0f) * 2.0f;
    return rating;
}

// The same, but near to the goal.
// FUNCTION: 005fada0 ?RateCellCoverNear@PlaceRating@gaia@@SAMPAVAIMapGrid@2@ABUCell@AIMap@2@11@Z
float PlaceRating::RateCellCoverNear(AIMapGrid* grid, const AIMap::Cell& cell, const AIMap::Cell& start, const AIMap::Cell& goal)
{
    AnglesBetween angles(cell.m_place, goal.m_place);
    float fromStart = GetWeightedDistance(cell.m_place, start.m_place);
    if (angles.roll < 8.0f)
        return -1.0f;
    int number = grid->m_coverRatings[cell.m_area];
    if (number == -1)
        return 5000.0f - 2.0f * fromStart - angles.roll;
    CompassDirection direction, second;
    direction.Set(angles, &second);
    AICoverRating::Side side;
    side.SetFromDirection(angles);
    AICoverRating::Entry& cover = GetMapData()->m_coverRatings[number].m_entries[cell.m_block];
    int first = cover.Get(direction.m_value, side.m_value, 0, 0);
    int other = cover.Get(second.m_value, side.m_value, 0, 0);
    float rating = first * 50.0f + 1000.0f + other * 20.0f - angles.roll * 2.0f + fromStart;
    if (rating > 0.0f)
        rating += (cell.m_place.y + 100.0f) * 2.0f;
    return rating;
}

// Where the goal has little cover from the cell. A cell at a ledge on the side of the goal is much better.
// FUNCTION: 005faff0 ?RateCellAmbush@PlaceRating@gaia@@SAMPAVAIMapGrid@2@ABUCell@AIMap@2@11@Z
float PlaceRating::RateCellAmbush(AIMapGrid* grid, const AIMap::Cell& cell, const AIMap::Cell& start, const AIMap::Cell& goal)
{
    AnglesBetween angles(goal.m_place, cell.m_place);
    float fromStart = GetWeightedDistance(cell.m_place, start.m_place);
    if (angles.roll < 2.0f)
        return -1.0f;
    int number = grid->m_coverRatings[goal.m_area];
    if (number == -1)
        return 5000.0 - 2.0 * angles.roll - fromStart;
    CompassDirection direction, second;
    direction.Set(angles, &second);
    AICoverRating::Side side;
    side.SetFromDirection(angles);
    int isLow;
    int block = goal.m_block;
    AICoverRating& cover = GetMapData()->m_coverRatings[number];
    int first = cover.m_entries[block].Get(direction.m_value, side.m_value, &isLow, 0);
    int sameBlock = goal.m_block;
    AICoverRating& sameCover = GetMapData()->m_coverRatings[number];
    int other = sameCover.m_entries[sameBlock].Get(second.m_value, side.m_value, 0, 0);
    double view = RateFreeView(first, other, fromStart, angles.roll, isLow);
    float rating = view - RateCellCoverFar(grid, cell, start, goal) / 100.0;
    if (rating > 0.0f)
    {
        if (grid->IsLedgeNear(&cell, direction))
            rating *= 1.5;
        rating += (cell.m_place.y + 100.0) * 2.0;
    }
    return rating;
}

// The same with more weight on cover for the character itself.
// FUNCTION: 005fb260 ?RateCellFiring@PlaceRating@gaia@@SAMPAVAIMapGrid@2@ABUCell@AIMap@2@11@Z
float PlaceRating::RateCellFiring(AIMapGrid* grid, const AIMap::Cell& cell, const AIMap::Cell& start, const AIMap::Cell& goal)
{
    AnglesBetween angles(goal.m_place, cell.m_place);
    float fromStart = GetWeightedDistance(cell.m_place, start.m_place);
    if (angles.roll < 2.0f)
        return -1.0f;
    int number = grid->m_coverRatings[goal.m_area];
    if (number == -1)
        return 710.0 - angles.roll - fromStart * 0.5;
    CompassDirection direction, second;
    direction.Set(angles, &second);
    AICoverRating::Side side;
    side.SetFromDirection(angles);
    int isLow;
    int block = goal.m_block;
    AICoverRating& cover = GetMapData()->m_coverRatings[number];
    int first = cover.m_entries[block].Get(direction.m_value, side.m_value, &isLow, 0);
    int sameBlock = goal.m_block;
    AICoverRating& sameCover = GetMapData()->m_coverRatings[number];
    int other = sameCover.m_entries[sameBlock].Get(second.m_value, side.m_value, 0, 0);
    double view = RateFiringView(first, other, fromStart, angles.roll, isLow);
    float rating = view - RateCellCoverFar(grid, cell, start, goal) / 10.0;
    if (rating > 0.0f)
    {
        if (grid->IsLedgeNear(&cell, direction))
            rating *= 1.5;
        rating += (cell.m_place.y + 100.0) * 2.0;
    }
    return rating;
}

// Near to the goal; the height counts more.
// FUNCTION: 005fb4e0 ?RateCellNear@PlaceRating@gaia@@SAMPAVAIMapGrid@2@ABUCell@AIMap@2@11@Z
float PlaceRating::RateCellNear(AIMapGrid* grid, const AIMap::Cell& cell, const AIMap::Cell& start, const AIMap::Cell& goal)
{
    LengthBetween length;
    length.Set(cell.m_place, goal.m_place);
    float fromStart = GetWeightedDistance(cell.m_place, start.m_place);
    float toGoal = fabsf(cell.m_place.y - goal.m_place.y) * 2.0 + length.roll;
    return GetNearValue(fromStart, toGoal);
}

// A place to hide from the goal and to come out from, at least 5 m away.
// FUNCTION: 005fb5e0 ?RateCellHiding@PlaceRating@gaia@@SAMPAVAIMapGrid@2@ABUCell@AIMap@2@11@Z
float PlaceRating::RateCellHiding(AIMapGrid* grid, const AIMap::Cell& cell, const AIMap::Cell& start, const AIMap::Cell& goal)
{
    AnglesBetween angles(cell.m_place, goal.m_place);
    float weighted = GetWeightedDistance(cell.m_place, goal.m_place);
    float fromStart = GetWeightedDistance(cell.m_place, start.m_place);
    if (angles.roll < 5.0f)
        return -1.0f;
    int number = grid->m_coverRatings[cell.m_area];
    if (number == -1)
        return -1.0f;
    CompassDirection direction, second;
    direction.Set(angles, &second);
    AICoverRating::Side side;
    side.SetFromDirection(angles);
    AICoverRating::Entry& cover = GetMapData()->m_coverRatings[number].m_entries[cell.m_block];
    int isLow = 1;
    int first = cover.Get(direction.m_value, side.m_value, &isLow, 0);
    int other = cover.Get(second.m_value, side.m_value, 0, 0);
    float hiding = RateHiding(first, other, fromStart, angles.roll, weighted);
    float view = 0.0f;
    int goalNumber = grid->m_coverRatings[goal.m_area];
    if (goalNumber != -1)
    {
        AnglesBetween back(goal.m_place, cell.m_place);
        CompassDirection backDirection, backSecond;
        backDirection.Set(back, &backSecond);
        AICoverRating::Side backSide;
        backSide.SetFromDirection(back);
        AICoverRating::Entry& goalCover = GetMapData()->m_coverRatings[goalNumber].m_entries[goal.m_block];
        int backFirst = goalCover.Get(backDirection.m_value, backSide.m_value, 0, 0);
        int backOther = goalCover.Get(backSecond.m_value, backSide.m_value, 0, 0);
        view = RateFreeView(backFirst, backOther, fromStart, back.roll, isLow);
        if (view > 0.0f)
        {
            if (grid->IsLedgeNear(&cell, backDirection))
                view *= 1.5;
            view = (cell.m_place.y + 100.0) * 2.0 + view;
        }
    }
    return hiding * 0.5 + view;
}

// Cover from the goal and a long way from it.
// FUNCTION: 005fb910 ?RateCellCoverAway@PlaceRating@gaia@@SAMPAVAIMapGrid@2@ABUCell@AIMap@2@11@Z
float PlaceRating::RateCellCoverAway(AIMapGrid* grid, const AIMap::Cell& cell, const AIMap::Cell& start, const AIMap::Cell& goal)
{
    AnglesBetween angles(cell.m_place, goal.m_place);
    float fromStart = GetWeightedDistance(cell.m_place, start.m_place);
    if (angles.roll < 2.0f)
        return 0.0f;
    int number = grid->m_coverRatings[cell.m_area];
    if (number == -1)
        return -1.0f;
    CompassDirection direction, second;
    direction.Set(angles, &second);
    AICoverRating::Side side;
    side.SetFromDirection(angles);
    AICoverRating::Entry& cover = GetMapData()->m_coverRatings[number].m_entries[cell.m_block];
    int first = cover.Get(direction.m_value, side.m_value, 0, 0);
    int other = cover.Get(second.m_value, side.m_value, 0, 0);
    return first * 10.0 + 1000.0 + other * 5.0 + angles.roll * 5.0 - fromStart;
}

// Frees the allowed and the forbidden areas.
// FUNCTION: 005fbb70 ?ClearAreas@SearchRequest@gaia@@AAEXXZ
void SearchRequest::ClearAreas()
{
    for (unsigned i = 0; i < m_allowed.m_boxes.size(); ++i)
        Mem_FreeOrRelease(m_allowed.m_boxes[i], g_gameHeap);
    m_allowed.m_boxes.clear();
    for (unsigned i = 0; i < m_forbidden.m_boxes.size(); ++i)
        Mem_FreeOrRelease(m_forbidden.m_boxes[i], g_gameHeap);
    m_forbidden.m_boxes.clear();
}

// FUNCTION: 005fbc90 ??0SearchRequest@gaia@@QAE@XZ
SearchRequest::SearchRequest() { m_isPossible = false; }

// FUNCTION: 005fbd50 ??1SearchRequest@gaia@@QAE@XZ
SearchRequest::~SearchRequest() { ClearAreas(); }

// FUNCTION: 005fbfd0 ??4PositionList@AIMap@gaia@@QAEXABV012@@Z
void AIMap::PositionList::operator=(const PositionList& other)
{
    m_positions.clear();
    unsigned count = other.m_positions.size();
    m_positions.resize(count);
    for (unsigned i = 0; i < count; ++i)
        m_positions[i] = other.m_positions[i];
}

// Goes through the boxes of an area, as AIMap::PositionList::Walk.
class BoxWalk
{
public:
    BoxWalk(AreaOfOperation::Boxes* boxes)
    {
        m_boxes = boxes;
        m_current = boxes->begin();
        m_end = boxes->end();
    }
    bool IsAtEnd() const { return m_current == m_end; }
    void Next() { ++m_current; }
    OrientedBox* Get() const { return *m_current; }

private:
    AreaOfOperation::Boxes*          m_boxes;                          // +0x00
    AreaOfOperation::Boxes::iterator m_current;                        // +0x04
    AreaOfOperation::Boxes::iterator m_end;                            // +0x08
};

// Sets up a request for a place: start, goal, kind of place, greatest distance and the allowed and forbidden areas.
// FUNCTION: 005fc050 ?Begin@SearchRequest@gaia@@QAEXABUVec3@@0UObjectSize@AIMap@2@HABUTeamId@@ABUPathFlags@2@PAVAreaOfOperation@2@4PAVPositionList@52@M_N@Z
void SearchRequest::Begin(const Vec3& from, const Vec3& to, AIMap::ObjectSize size, int mode, const TeamId& team, const PathFlags& flags,
                          AreaOfOperation* area, AreaOfOperation* forbiddenArea, AIMap::PositionList* obstacles, float distance, bool prefersReachable)
{
    m_isPossible = false;
    m_flags = flags;
    m_mode = mode;
    m_team = team;
    m_obstacles.Clear();
    if (obstacles)
        m_obstacles = *obstacles;
    ClearAreas();
    if (area)
    {
        BoxWalk walk(&area->GetBoxes());
        m_allowed.m_boxes.reserve(area->GetBoxes().size());
        for (; !walk.IsAtEnd(); walk.Next())
            m_allowed.m_boxes.push_back(new (g_gaiaHeap) OrientedBox(*walk.Get()));
    }
    if (forbiddenArea)
    {
        BoxWalk walk(&forbiddenArea->GetBoxes());
        m_forbidden.m_boxes.reserve(forbiddenArea->GetBoxes().size());
        for (; !walk.IsAtEnd(); walk.Next())
            m_forbidden.m_boxes.push_back(new (g_gaiaHeap) OrientedBox(*walk.Get()));
    }
    m_prefersReachable = prefersReachable;
    AIMap::FindCell(from, &m_start, size.m_value);
    if (m_start.m_index == -1)
        return;
    PlaceRating::GetMapData()->GetGrid(m_start.m_index, size.m_value)->FindStandingCellNear(&m_start, &m_start, true, true);
    if (m_start.m_index == -1)
        return;
    if (to == GetNowhere())
    {
        // Without a goal it is the place where the first enemy team comes into the level.
        m_goal = g_noCell;
        Adept::Mission* mission = g_gameType->GetMission();
        if (mission)
        {
            int count = mission->GetDropZones().GetSize();
            for (int i = 0; i < count; ++i)
            {
                Adept::DropZone* zone = mission->GetDropZones()[i].Get();
                if (team.IsEnemy(zone->GetTeam()))
                {
                    AIMap::FindCell((const Vec3&)zone->GetArea().m_position, &m_goal, size.m_value);
                    break;
                }
            }
        }
    }
    else
        AIMap::FindCell(to, &m_goal, size.m_value);
    if (m_goal.m_index != -1)
        PlaceRating::GetMapData()->GetGrid(m_goal.m_index, size.m_value)->FindStandingLayer(&m_goal, &m_goal, true, true);
    switch (mode)
    {
    case 1:
        if (distance == 0.0f)
            m_distance = 30.0f;
        else
            m_distance = distance;
        m_needsGoal = true;
        m_areaRating = &PlaceRating::RateAreaFiring;
        m_cellRating = &PlaceRating::RateCellHiding;
        break;
    case 2:
        if (distance == 0.0f)
            m_distance = 30.0f;
        else
            m_distance = distance;
        m_needsGoal = false;
        m_areaRating = &PlaceRating::RateAreaFiring;
        m_cellRating = &PlaceRating::RateCellHiding;
        break;
    case 3:
        if (distance == 0.0f)
            m_distance = 15.0f;
        else
            m_distance = distance;
        m_needsGoal = true;
        m_areaRating = &PlaceRating::RateAreaFiring;
        m_cellRating = &PlaceRating::RateCellFiring;
        break;
    case 9:
        if (distance == 0.0f)
            m_distance = 5.0f;
        else
            m_distance = distance;
        m_needsGoal = false;
        m_areaRating = &PlaceRating::RateAreaFiring;
        m_cellRating = &PlaceRating::RateCellAmbush;
        break;
    case 4:
        if (distance == 0.0f)
            m_distance = 40.0f;
        else
            m_distance = distance;
        m_needsGoal = false;
        m_areaRating = &PlaceRating::RateAreaCoverFar;
        m_cellRating = &PlaceRating::RateCellCoverFar;
        break;
    case 5:
        if (distance == 0.0f)
            m_distance = 40.0f;
        else
            m_distance = distance;
        m_needsGoal = false;
        m_areaRating = &PlaceRating::RateAreaCoverFar;
        m_cellRating = &PlaceRating::RateCellCoverAway;
        break;
    case 6:
    case 8:
    case 12:
        if (distance == 0.0f)
            m_distance = 10.0f;
        else
            m_distance = distance;
        m_needsGoal = true;
        m_areaRating = &PlaceRating::RateAreaNear;
        m_cellRating = &PlaceRating::RateCellNear;
        break;
    case 7:
        if (distance == 0.0f)
            m_distance = 30.0f;
        else
            m_distance = distance;
        m_needsGoal = true;
        m_areaRating = &PlaceRating::RateAreaRandom;
        m_cellRating = &PlaceRating::RateCellRandom;
        break;
    case 10:
        if (distance == 0.0f)
            m_distance = 0.5f;
        else
            m_distance = distance;
        m_needsGoal = true;
        m_areaRating = &PlaceRating::RateAreaRandom;
        m_cellRating = &PlaceRating::RateCellRandom;
        break;
    case 11:
        if (distance == 0.0f)
            m_distance = 15.0f;
        else
            m_distance = distance;
        m_needsGoal = false;
        m_areaRating = &PlaceRating::RateAreaCoverNear;
        m_cellRating = &PlaceRating::RateCellCoverNear;
        break;
    }
    if (m_distance > 40.0f)
        m_distance = 40.0f;
    else if (m_distance < 1.5f)
        m_distance = 1.5f;
    m_center = m_start;
    if (m_needsGoal)
    {
        if (m_goal.m_index != -1)
        {
            g_worldAI->m_map->m_data->CallGetGrid(m_goal.m_index, size.m_value)->FindStandingLayer(&m_goal, &m_goal, true, false);
            if (m_goal.m_index == -1)
                m_needsGoal = false;
            else
                m_center = m_goal;
        }
        else
        {
            m_start = g_noCell;
            return;
        }
    }
    m_isPossible = true;
}

// A box as plain numbers; the exe copies it like that here.
struct BoxData
{
    int m_data[12];
};

// FUNCTION: 005fc7d0 ??4SearchRequest@gaia@@QAEAAV01@ABV01@@Z
SearchRequest& SearchRequest::operator=(const SearchRequest& other)
{
    m_start = other.m_start;
    m_goal = other.m_goal;
    m_center = other.m_center;
    m_isPossible = other.m_isPossible;
    m_needsGoal = other.m_needsGoal;
    m_team = other.m_team;
    m_flags = other.m_flags;
    m_mode = other.m_mode;
    m_obstacles = other.m_obstacles;
    m_distance = other.m_distance;
    m_prefersReachable = other.m_prefersReachable;
    ClearAreas();
    m_allowed.m_boxes.reserve(other.m_allowed.m_boxes.size());
    for (unsigned i = 0; i < other.m_allowed.m_boxes.size(); ++i)
        m_allowed.m_boxes.push_back((OrientedBox*)new (g_gaiaHeap) BoxData(*(const BoxData*)(other.m_allowed.m_boxes.begin() + i)[0]));
    m_forbidden.m_boxes.reserve(other.m_forbidden.m_boxes.size());
    // ORIGINAL BUG: the limit is the own list, which has just been emptied, so the forbidden boxes are never copied.
    for (unsigned i = 0; i < m_forbidden.m_boxes.size(); ++i)
        m_forbidden.m_boxes.push_back((OrientedBox*)new (g_gaiaHeap) BoxData(*(const BoxData*)(other.m_forbidden.m_boxes.begin() + i)[0]));
    m_areaRating = other.m_areaRating;
    m_cellRating = other.m_cellRating;
    return *this;
}
}

// Functions of the C++ library and small functions of the headers that the exe has with these ones.
// INLINE: 005f9b80 ??A?$vector@PAUOrientedBox@@V?$HeapAllocator@PAUOrientedBox@@@@@std@@QAEAAPAUOrientedBox@@I@Z
// INLINE: 005f9b90 ??A?$vector@VPositionInfo@AIMap@gaia@@V?$GaiaAllocator@VPositionInfo@AIMap@gaia@@@@@std@@QBEABVPositionInfo@AIMap@gaia@@I@Z
// INLINE: 005f9ba0 ??A?$vector@VPositionInfo@AIMap@gaia@@V?$GaiaAllocator@VPositionInfo@AIMap@gaia@@@@@std@@QAEAAVPositionInfo@AIMap@gaia@@I@Z
// INLINE: 005f9bb0 ??$_Ptr_cat@PAVPositionInfo@AIMap@gaia@@PAV123@@std@@YA?AU_Nonscalar_ptr_iterator_tag@0@AAPAVPositionInfo@AIMap@gaia@@0@Z
// INLINE: 005f9cb0 ??$_Uninit_copy@V?$_Vector_iterator@PAUOrientedBox@@V?$HeapAllocator@PAUOrientedBox@@@@@std@@PAPAUOrientedBox@@V?$HeapAllocator@PAUOrientedBox@@@@@std@@YAPAPAUOrientedBox@@V?$_Vector_iterator@PAUOrientedBox@@V?$HeapAllocator@PAUOrientedBox@@@@@0@0PAPAU1@AAV?$HeapAllocator@PAUOrientedBox@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005fbaf0 ??$unchecked_uninitialized_copy@V?$_Vector_iterator@PAUOrientedBox@@V?$HeapAllocator@PAUOrientedBox@@@@@std@@PAPAUOrientedBox@@V?$HeapAllocator@PAUOrientedBox@@@@@stdext@@YAPAPAUOrientedBox@@V?$_Vector_iterator@PAUOrientedBox@@V?$HeapAllocator@PAUOrientedBox@@@@@std@@0PAPAU1@AAV?$HeapAllocator@PAUOrientedBox@@@@@Z
// INLINE: 005fbb40 ??$_Unchecked_uninitialized_move@V?$_Vector_iterator@PAUOrientedBox@@V?$HeapAllocator@PAUOrientedBox@@@@@std@@PAPAUOrientedBox@@V?$HeapAllocator@PAUOrientedBox@@@@@stdext@@YAPAPAUOrientedBox@@V?$_Vector_iterator@PAUOrientedBox@@V?$HeapAllocator@PAUOrientedBox@@@@@std@@0PAPAU1@AAV?$HeapAllocator@PAUOrientedBox@@@@@Z
// INLINE: 005fbc60 ??$_Umove@V?$_Vector_iterator@PAUOrientedBox@@V?$HeapAllocator@PAUOrientedBox@@@@@std@@@?$vector@PAUOrientedBox@@V?$HeapAllocator@PAUOrientedBox@@@@@std@@IAEPAPAUOrientedBox@@V?$_Vector_iterator@PAUOrientedBox@@V?$HeapAllocator@PAUOrientedBox@@@@@1@0PAPAU2@@Z
// INLINE: 005fbdc0 ?reserve@?$vector@PAUOrientedBox@@V?$HeapAllocator@PAUOrientedBox@@@@@std@@QAEXI@Z
// INLINE: 005fbec0 ?resize@?$vector@VPositionInfo@AIMap@gaia@@V?$GaiaAllocator@VPositionInfo@AIMap@gaia@@@@@std@@QAEXIVPositionInfo@AIMap@gaia@@@Z
// INLINE: 005fbfa0 ?resize@?$vector@VPositionInfo@AIMap@gaia@@V?$GaiaAllocator@VPositionInfo@AIMap@gaia@@@@@std@@QAEXI@Z
