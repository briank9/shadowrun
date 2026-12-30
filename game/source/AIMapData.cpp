// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AIMapData.cpp - the name is ours, the exe does not give the original one away.
// The AI map of a level as it stands in the files. The functions are at 0x00594020-0x0059801c in the exe.
#include "AIMapData.h"
#include "AreaOfOperation.h"
#include "Havok.h"
#include "ErrorList.h"
#include "Stream.h"
#include "TextLines.h"
#include "World.h"
#include "WorldAI.h"
#include "Havok/hkCapsuleShape.h"
#include "Havok/hkPhantom.h"
#include "Havok/hkSimpleClosestContactCollector.h"


namespace gaia
{
extern const AIMap::Cell     g_noCell;                                 // 0x010f4004
extern unsigned short        g_testPhantomFilter;                      // 0x01279bf8

static inline unsigned GetTestPhantomFilter() { return g_testPhantomFilter; }

NodeClassData* AIMap_Data::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f2a7a0

// The number at the start of the files. The game only reads those of this version.
enum { kVersion = 120034 };
int g_version = kVersion;                                              // 0x010f3764

const int kNoCellCode = 0xfff;

// FUNCTION: 00594020 ?UnregisterClass@AIMap_Data@gaia@@SAXXZ
void AIMap_Data::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00594550 ?HasGrid@AIMap@gaia@@QAE_NH@Z
bool AIMap::HasGrid(int size)
{
    if (!m_data)
        return false;
    return m_data->m_hasGrid[GetGridOfSize(size)];
}

// Sets the zone code of a cell of the AI map: finds the grid through the block and level of the given cell place.
// FUNCTION: 00594660 ?SetCellCode@AIMap_Data@gaia@@QAEXPBUCell@AIMap@2@H@Z
void AIMap_Data::SetCellCode(const AIMap::Cell* cell, int code)
{
    FindGrid(cell)->SetCellCode(cell, code);
}

// Clears the marks of a cell in the grid that the cell belongs to.
// FUNCTION: 00594690 ?ClearCellMarks@AIMap_Data@gaia@@QAEXPBUCell@AIMap@2@@Z
void AIMap_Data::ClearCellMarks(const AIMap::Cell* cell)
{
    FindGrid(cell)->ClearCellMarks(cell);
}

// Gives back one use of an area; equal areas are stored only once and count their users.
// FUNCTION: 005946b0 ?ReleaseArea@AIMap_Data@gaia@@QAEXH@Z
void AIMap_Data::ReleaseArea(int i) { m_areas[i].Release(); }

// Finds the part of the AI map that belongs to a cell and asks it whether a unit can walk in a straight line from there.
// FUNCTION: 005946f0 ?CanWalkStraight@AIMap_Data@gaia@@QAE_NPBUCell@AIMap@2@0PBVPositionList@42@@Z
bool AIMap_Data::CanWalkStraight(const AIMap::Cell* from, const AIMap::Cell* to, const AIMap::PositionList* obstacles)
{
    return FindGrid(from)->CanWalkStraight(from, to, obstacles);
}

// Passes the call on to the grid of an AI map: takes the grid number and level from the given position and calls a function of that
// grid.
// FUNCTION: 00594710 ?CanReach@AIMap_Data@gaia@@QAE_NPBUCell@AIMap@2@0ABUFloatRange@@ABM@Z
bool AIMap_Data::CanReach(const AIMap::Cell* from, const AIMap::Cell* to, const FloatRange& range, const float& unknown)
{
    return FindGrid(from)->CanReach(from, to, range, unknown);
}

// Checks whether a jump from one place to another works out, and returns how far and how steep it is.
// FUNCTION: 00594730 ?CanJump@AIMap_Data@gaia@@QAE_NABUVec3@@0HABUFloatRange@@ABMPAM3PAV?$Array@UVec3@@@@@Z
bool AIMap_Data::CanJump(const Vec3& from, const Vec3& to, int size, const FloatRange& range, const float& height, float* distance, float* rise,
                 Array<Vec3>* points)
{
    AIMap::Cell fromCell;
    AIMap::FindCell(from, &fromCell, size);
    AIMap::Cell toCell;
    AIMap::FindCell(to, &toCell, size);
    if (fromCell.m_index == -1 || toCell.m_index == -1)
        return false;
    return FindGrid(&fromCell)->CanJump(&fromCell, &toCell, range, height, distance, rise, points);
}

// Checks whether a jump between two places on the same grid of the AI map works out, with a limit for the fall.
// FUNCTION: 005947d0 ?CanJumpOnGrid@AIMap_Data@gaia@@QAE_NABUVec3@@0HABUFloatRange@@ABMMPAV?$Array@UVec3@@@@@Z
bool AIMap_Data::CanJumpOnGrid(const Vec3& from, const Vec3& to, int size, const FloatRange& range, const float& height, float maxFall, Array<Vec3>* points)
{
    AIMap::Cell fromCell;
    AIMap::FindCell(from, &fromCell, size);
    AIMap::Cell toCell;
    AIMap::FindCell(to, &toCell, size);
    if (fromCell.m_index == -1 || toCell.m_index == -1)
        return false;
    return FindGrid(&fromCell)->CanJumpOnGrid(&fromCell, &toCell, range, height, maxFall, points);
}

// The points on the way from which the jump works.
// FUNCTION: 00594870 ?FindJumpPoints@AIMap_Data@gaia@@QAE_NABUVec3@@0HABUFloatRange@@ABMMPAV?$Array@UVec3@@@@AAU3@4@Z
bool AIMap_Data::FindJumpPoints(const Vec3& from, const Vec3& to, int size, const FloatRange& range, const float& height, float maxFall,
                        Array<Vec3>* points, Vec3& start, Vec3& end)
{
    AIMap::Cell fromCell;
    AIMap::FindCell(from, &fromCell, size);
    AIMap::Cell toCell;
    AIMap::FindCell(to, &toCell, size);
    if (fromCell.m_index == -1 || toCell.m_index == -1)
        return false;
    return FindGrid(&fromCell)->FindJumpPoints(&fromCell, &toCell, range, height, maxFall, points, start, end);
}

// Checks whether a jump from one place to another works out, and returns the points of its path.
// FUNCTION: 00594920 ?CanSecondJump@AIMap_Data@gaia@@QAE_NABUVec3@@0HABUFloatRange@@ABMPAV?$Array@UVec3@@@@@Z
bool AIMap_Data::CanSecondJump(const Vec3& from, const Vec3& to, int size, const FloatRange& range, const float& height, Array<Vec3>* points)
{
    AIMap::Cell fromCell;
    AIMap::FindCell(from, &fromCell, size);
    AIMap::Cell toCell;
    AIMap::FindCell(to, &toCell, size);
    if (fromCell.m_index == -1 || toCell.m_index == -1)
        return false;
    return FindGrid(&fromCell)->CanSecondJump(&fromCell, &toCell, range, height, points);
}

// Checks whether a character can drop down from one place to a lower one.
// FUNCTION: 005949b0 ?CanDropDown@AIMap_Data@gaia@@QAE_NABUVec3@@0HPBMPAV?$Array@UVec3@@@@@Z
bool AIMap_Data::CanDropDown(const Vec3& from, const Vec3& to, int size, const float* maxDrop, Array<Vec3>* points)
{
    AIMap::Cell fromCell;
    AIMap::FindCell(from, &fromCell, size);
    AIMap::Cell toCell;
    AIMap::FindCell(to, &toCell, size);
    if (fromCell.m_index == -1 || toCell.m_index == -1)
        return false;
    return FindGrid(&fromCell)->CanDropDown(&fromCell, &toCell, *maxDrop, points);
}

// Whether one can go there in one stretch, perhaps after some steps, and both ends of it.
// FUNCTION: 00594a40 ?FindFreeStretch@AIMap_Data@gaia@@QAE_NABUVec3@@0HABUFloatRange@@ABMAAU3@3@Z
bool AIMap_Data::FindFreeStretch(const Vec3& from, const Vec3& to, int size, const FloatRange& range, const float& height, Vec3& start, Vec3& end)
{
    AIMap::Cell fromCell;
    AIMap::FindCell(from, &fromCell, size);
    AIMap::Cell toCell;
    AIMap::FindCell(to, &toCell, size);
    if (fromCell.m_index == -1 || toCell.m_index == -1)
        return false;
    return FindGrid(&fromCell)->FindFreeStretch(&fromCell, &toCell, range, height, start, end);
}

// Passes the call on to the grid of an AI map: takes the grid number and level from the given position and calls a function of that
// grid.
// FUNCTION: 00594ae0 ?IsPlaceReached@AIMap_Data@gaia@@QAE_NPBUCell@AIMap@2@0PBVPositionList@42@@Z
bool AIMap_Data::IsPlaceReached(const AIMap::Cell* from, const AIMap::Cell* to, const AIMap::PositionList* obstacles)
{
    return FindGrid(from)->IsStraightWayFree(from, to, obstacles);
}

// Passes the call on to the grid of an AI map: takes the grid number and level from the given position and calls a function of that
// grid.
// FUNCTION: 00594b00 ?CanStep@AIMap_Data@gaia@@QAE_NPBUCell@AIMap@2@PAU342@HH@Z
bool AIMap_Data::CanStep(const AIMap::Cell* cell, AIMap::Cell* neighbour, int direction, int layer)
{
    return FindGrid(cell)->CanStep(cell, neighbour, direction, layer);
}

// Finds the cell next to a given one in one of the eight directions.
// FUNCTION: 00594b20 ?GetNeighbour@AIMap_Data@gaia@@QAEXPBUCell@AIMap@2@PAU342@HH@Z
void AIMap_Data::GetNeighbour(const AIMap::Cell* cell, AIMap::Cell* neighbour, int direction, int layer)
{
    FindGrid(cell)->GetNeighbour(cell, neighbour, direction, layer);
}

// Passes the call on to the grid of an AI map: takes the grid number and level from the given position and calls a function of that
// grid.
// FUNCTION: 00594b50 ?IsCellUsable@AIMap_Data@gaia@@QAEEPBUCell@AIMap@2@@Z
unsigned char AIMap_Data::IsCellUsable(const AIMap::Cell* cell)
{
    return FindGrid(cell)->IsCellUsable(cell);
}

// Whether the cell carries only allowed marks, probably.
// FUNCTION: 00594b70 ?CheckCellAt@AIMap_Data@gaia@@QAE_NABUVec3@@HHABUPathFlags@2@@Z
bool AIMap_Data::CheckCellAt(const Vec3& place, int size, int marks, const PathFlags& flags)
{
    AIMap::Cell cell;
    AIMap::FindCell(place, &cell, size);
    if (cell.Equals(g_noCell))
        return false;
    return FindGrid(&cell)->CheckCell(&cell, marks, flags);
}

// Passes the call on to the grid of an AI map: takes the grid number and level from the given position and calls a function of that
// grid.
// FUNCTION: 00594be0 ?CheckCell@AIMap_Data@gaia@@QAE_NPBUCell@AIMap@2@HABUPathFlags@2@@Z
bool AIMap_Data::CheckCell(const AIMap::Cell* cell, int marks, const PathFlags& flags)
{
    return FindGrid(cell)->CheckCell(cell, marks, flags);
}

// Passes the call on to the grid of an AI map: takes the grid number and level from the given position and calls a function of that
// grid.
// FUNCTION: 00594c00 ?FindStandingLayer@AIMap_Data@gaia@@QAE_NPBUCell@AIMap@2@PAU342@_N2@Z
bool AIMap_Data::FindStandingLayer(const AIMap::Cell* cell, AIMap::Cell* found, bool unknown, bool centers)
{
    return FindGrid(cell)->FindStandingLayer(cell, found, unknown, centers);
}

// Finds a cell to stand on at a place, or the best one close to it.
// FUNCTION: 00594c20 ?FindStandingPlaceNear@AIMap_Data@gaia@@QAE_NABUVec3@@HPAUCell@AIMap@2@_N2@Z
bool AIMap_Data::FindStandingPlaceNear(const Vec3& place, int size, AIMap::Cell* cell, bool centers, bool unknown)
{
    AIMap::FindCell(place, cell, size);
    if (cell->m_index != -1)
        return FindGrid(cell)->FindStandingCellNear(cell, cell, centers, unknown);
    return false;
}

// Finds the cell of the AI map for a point and then an open cell near it; returns false when there is none.
// FUNCTION: 00594c70 ?FindOpenCellNear@AIMap_Data@gaia@@QAE_NABUVec3@@HPAUCell@AIMap@2@@Z
bool AIMap_Data::FindOpenCellNear(const Vec3& place, int size, AIMap::Cell* cell)
{
    AIMap::FindCell(place, cell, size);
    if (cell->m_index != -1)
        return FindGrid(cell)->FindOpenCellNear(cell, cell);
    return false;
}

// Picks a random open place around a given one, in one of eight directions and at most a given distance away.
// FUNCTION: 00594cc0 ?PickRandomCellAround@AIMap_Data@gaia@@QAEXABUVec3@@HMPAUCell@AIMap@2@@Z
void AIMap_Data::PickRandomCellAround(const Vec3& place, int size, float distance, AIMap::Cell* found)
{
    AIMap::Cell cell;
    AIMap::FindCell(place, &cell, size);
    if (cell.m_index != -1)
        FindGrid(&cell)->PickRandomCellAround(&cell, distance, found);
}

// Checks whether the ground is free from a place on, in a given direction and for a given distance.
// FUNCTION: 00594d20 ?IsWayFree@AIMap_Data@gaia@@QAE_NABUVec3@@HUYaw@2@M@Z
bool AIMap_Data::IsWayFree(const Vec3& place, int size, Yaw yaw, float distance)
{
    AIMap::Cell cell;
    AIMap::FindCell(place, &cell, size);
    if (cell.m_index != -1)
        return FindGrid(&cell)->IsWayFree(&cell, yaw.m_value, distance);
    return false;
}

// All grids take over the size of the cells from the settings.
// FUNCTION: 00595330 ?UpdateCellSizes@AIMap_Data@gaia@@QAEXXZ
void AIMap_Data::UpdateCellSizes()
{
    for (int size = 0; size < 2; ++size)
    {
        unsigned count = m_grids[GetGridOfSize(size)].GetSize();
        for (unsigned i = 0; i < count; ++i)
            m_grids[size][i].UpdateCellSize();
    }
}

// Asks the grid cell with the given number a question; cells of kind 1, 3 and 4 are in the second list, all others in the first.
// FUNCTION: 00595390 ?HasCover@AIMap_Data@gaia@@QAE_NPBUCell@AIMap@2@ABUVec3@@PAH@Z
bool AIMap_Data::HasCover(const AIMap::Cell* cell, const Vec3& from, int* isLow)
{
    int room = cell->m_index;
    int size = cell->m_grid;
    return GetGrid(room, size)->HasCover(cell, from, isLow);
}

// Asks the grid cell with the given number a question; cells of kind 1, 3 and 4 are in the second list, all others in the first.
// FUNCTION: 005953e0 ?IsAtEdge@AIMap_Data@gaia@@QAE_NPBUCell@AIMap@2@H@Z
bool AIMap_Data::IsAtEdge(const AIMap::Cell* cell, int direction)
{
    int room = cell->m_index;
    int size = cell->m_grid;
    return GetGrid(room, size)->IsAtEdge(cell, direction);
}

// Finds the grid of the AI map that contains a point, for one kind of character.
// FUNCTION: 00595430 ?FindRoom@AIMap@gaia@@SAIABUVec3@@H@Z
unsigned AIMap::FindRoom(const Vec3& place, int size)
{
    if (g_worldAI->GetMap()->HasGrid(size))
    {
        unsigned count = g_worldAI->GetMap()->GetData()->GetNumGrids(size);
        for (unsigned i = 0; i < count; i++)
        {
            if (g_worldAI->GetMap()->GetData()->GetRoom(i)->Contains(place))
                return i;
        }
    }
    return (unsigned)-1;
}

// AddArea (0x005954d0) and AddCoverRating (0x005956c0) are not here: they do not match yet.

// Creates the capsule that stands for a character of a given size in tests of the AI map.
// FUNCTION: 005958e0 ?CreateTestPhantom@AIMap_Data@gaia@@QAEXH@Z
void AIMap_Data::CreateTestPhantom(int grid)
{
    Vec3 place(0.0f, 0.0f, 0.0f);
    hkVector4 position;
    Convert(position, place);
    float extent = (float)(m_settings[grid].m_body.m_height * 0.5 - m_settings[grid].m_body.m_radius
                           - m_settings[grid].m_body.m_stepHeight * 0.5);
    float bottomHeight = -extent;
    hkVector4 top, bottom;
    top.Set(0.0f, extent, 0.0f, 0.0f);
    bottom.Set(0.0f, bottomHeight, 0.0f, 0.0f);
    hkTransform transform;
    transform.SetIdentity();
    transform.m_translation = position;
    hkCapsuleShape* shape = new hkCapsuleShape(top, bottom, m_settings[grid].m_body.m_radius);
    m_testPhantom = new hkSimpleShapePhantom(shape, transform, GetTestPhantomFilter());
    shape->RemoveReference();
    g_physicsWorld->GetHavokWorld()->AddPhantom(m_testPhantom);
}

// Tests whether a character can walk in a straight line from one place to another.
// FUNCTION: 00595b40 ?CanWalkStraight@AIMap_Data@gaia@@QAE_NABUVec3@@0HPBVPositionList@AIMap@2@@Z
bool AIMap_Data::CanWalkStraight(const Vec3& from, const Vec3& to, int size, const AIMap::PositionList* obstacles)
{
    AIMap::Cell fromCell;
    AIMap::FindCell(from, &fromCell, size);
    AIMap::Cell toCell;
    AIMap::FindCell(to, &toCell, size);
    if (fromCell.m_index == -1 || toCell.m_index == -1)
        return false;
    return FindGrid(&fromCell)->CanWalkStraight(&fromCell, &toCell, obstacles);
}

// Tests whether a bot can get from one place to another.
// FUNCTION: 00595bd0 ?CanReach@AIMap_Data@gaia@@QAE_NABUVec3@@0HABUFloatRange@@ABM@Z
bool AIMap_Data::CanReach(const Vec3& from, const Vec3& to, int size, const FloatRange& range, const float& unknown)
{
    AIMap::Cell fromCell;
    AIMap::FindCell(from, &fromCell, size);
    AIMap::Cell toCell;
    AIMap::FindCell(to, &toCell, size);
    if (fromCell.m_index == -1 || toCell.m_index == -1)
        return false;
    return FindGrid(&fromCell)->CanReach(&fromCell, &toCell, range, unknown);
}

// Tests whether the straight way between two points is free, also through the air, and avoids given areas.
// FUNCTION: 00595c60 ?IsPlaceReached@AIMap_Data@gaia@@QAE_NABUVec3@@0HPBVPositionList@AIMap@2@@Z
bool AIMap_Data::IsPlaceReached(const Vec3& from, const Vec3& to, int size, const AIMap::PositionList* obstacles)
{
    AIMap::Cell fromCell;
    AIMap::FindCell(from, &fromCell, size);
    AIMap::Cell toCell;
    AIMap::FindCell(to, &toCell, size);
    if (fromCell.m_index == -1 || toCell.m_index == -1)
        return false;
    return FindGrid(&fromCell)->IsStraightWayFree(&fromCell, &toCell, obstacles);
}

// Whether one can stand on the cell and the place is not below its ground.
// FUNCTION: 00595cf0 ?IsPlaceUsable@AIMap_Data@gaia@@QAEEABUVec3@@H@Z
unsigned char AIMap_Data::IsPlaceUsable(const Vec3& place, int size)
{
    AIMap::Cell cell;
    AIMap::FindCell(place, &cell, size);
    if (cell.Equals(g_noCell))
        return false;
    return FindGrid(&cell)->IsCellUsable(&cell);
}

// Moves on to the next layer when one cannot stand there.
// FUNCTION: 00595d60 ?FindCellAt@AIMap_Data@gaia@@QAE_NABUVec3@@HPAUCell@AIMap@2@_N2@Z
bool AIMap_Data::FindCellAt(const Vec3& place, int size, AIMap::Cell* cell, bool unknown, bool centers)
{
    AIMap::FindCell(place, cell, size);
    if (cell->m_index != -1)
        return FindGrid(cell)->FindStandingLayer(cell, cell, unknown, centers);
    return false;
}

// The node of the ways that is nearest to the place when both are in the same room, else the place itself.
// FUNCTION: 00595db0 ?GetNearestNode@AIMap_Data@gaia@@QAE?AUVec3@@PAVAreaOfOperation@2@ABU3@H@Z
Vec3 AIMap_Data::GetNearestNode(AreaOfOperation* area, const Vec3& place, int size)
{
    Vec3 result = place;
    int areaRoom = AIMap::FindRoom(area->GetFirstCenter(), size);
    int room = AIMap::FindRoom(place, size);
    if (areaRoom != -1 && room == areaRoom)
    {
        int node = GetGrid(areaRoom, size)->FindNearestNode(area, place, size);
        if (node != -1)
        {
            AIMapNode* found = AIMapNode::FromId(node);
            AIMap::Cell cell;
            UnpackCell(found->m_cell, &cell);
            result = cell.m_place;
        }
    }
    return result;
}

// The number of the entries and the entries.
__forceinline void AIMap_Data::SaveGrids(IO::Stream* stream, int count, int size)
{
    stream->WriteBytes(&count, sizeof(count));
    for (int i = 0; i < count; i++)
        GetGrid(i, size)->Save(stream);
}

// Saves the AI map data of a level to a binary file.
// FUNCTION: 00595e90 ?SaveBinary@AIMap_Data@gaia@@QAEXPAVStream@IO@@@Z
void AIMap_Data::SaveBinary(IO::Stream* stream)
{
    {
        int version = kVersion;
        stream->WriteBytes(&version, sizeof(version));
    }
    for (int i = 0; i < 2; i++)
    {
        m_settings[i].Save(stream);
        SaveGrids(stream, m_grids[i].GetSize(), i);
    }
    int numAreas = m_numAreas;
    stream->WriteBytes(&numAreas, sizeof(numAreas));
    for (int i = 0; i < numAreas; i++)
        m_areas[i].Save(stream);
    int numCoverRatings = m_numCoverRatings;
    stream->WriteBytes(&numCoverRatings, sizeof(numCoverRatings));
    for (int i = 0; i < numCoverRatings; i++)
        m_coverRatings[i].Save(stream);
    int numRooms = m_rooms.GetSize();
    stream->WriteBytes(&numRooms, sizeof(numRooms));
    for (int i = 0; i < numRooms; i++)
        m_rooms[i].Save(stream);
}

// Moves a Havok shape phantom to a position and reports whether it is free of penetrations there.
// FUNCTION: 00596030 ?IsPlaceFree@AIMap_Data@gaia@@QAE_NABUVec3@@@Z
bool AIMap_Data::IsPlaceFree(const Vec3& place)
{
    hkVector4 position;
    Convert(position, place);
    hkTransform transform;
    transform.SetIdentity();
    transform.m_translation = position;
    m_testPhantom->SetTransform(transform);
    hkSimpleClosestContactCollector collector;
    m_testPhantom->GetClosestPoints(collector);
    return !collector.HasHit();
}

// FUNCTION: 00596180 ?GetCellCode@AIMap_Data@gaia@@QBEHABUCell@AIMap@2@@Z
int AIMap_Data::GetCellCode(const AIMap::Cell& cell) const
{
    if (cell.m_index == -1)
        return kNoCellCode;
    int area = m_grids[GetGridOfSize(cell.m_grid)][cell.m_index].GetArea(cell.m_area);
    return m_areas[area].m_blocks[cell.m_block].m_codes.Get(cell.m_cell);
}

// Returns whether a map cell carries a certain mark.
// FUNCTION: 005961f0 ?IsCellMarked@AIMap_Data@gaia@@QBE_NABUCell@AIMap@2@@Z
bool AIMap_Data::IsCellMarked(const AIMap::Cell& cell) const
{
    if (cell.m_index == -1)
        return false;
    int area = m_grids[GetGridOfSize(cell.m_grid)][cell.m_index].GetArea(cell.m_area);
    return m_areas[area].m_blocks[cell.m_block].IsMarked(cell.m_cell);
}

// Probably: checks whether there is a ledge within three cells of a place in a given direction.
// FUNCTION: 00596270 ?IsLedgeNear@AIMap_Data@gaia@@QAE_NABUVec3@@HABUAngles@@@Z
bool AIMap_Data::IsLedgeNear(const Vec3& place, int size, const Angles& angles)
{
    CompassDirection direction(angles);
    AIMap::Cell cell;
    AIMap::FindCell(place, &cell, size);
    if (cell.m_index != -1)
        return GetGrid(cell.m_index, cell.m_grid)->IsLedgeNear(&cell, direction);
    return false;
}

// FUNCTION: 00596390 ?Save@AIMap_Data@gaia@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void AIMap_Data::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (!errors->HasErrors())
        SaveBinary(stream);
}

// Writes the AI map data of a level as lines of text.
// FUNCTION: 005963c0 ?WriteText@AIMap_Data@gaia@@QAEXPAVTextLines@@@Z
void AIMap_Data::WriteText(TextLines* text)
{
    text->SetCount(2000000);
    int line = 0;
    Format((*text)[line++], L"%d", kVersion);
    for (int size = 0; size < 2; ++size)
    {
        m_settings[size].Write(text, &line);
        int count = m_grids[size].GetSize();
        Format((*text)[line++], L"%d", count);
        for (int i = 0; i < count; ++i)
            GetGrid(i, size)->Write(text, &line);
    }
    int numAreas = m_numAreas;
    Format((*text)[line++], L"%d", numAreas);
    for (int i = 0; i < numAreas; ++i)
        m_areas[i].Write(text, &line);
    int numCoverRatings = m_numCoverRatings;
    Format((*text)[line++], L"%d", numCoverRatings);
    for (int i = 0; i < numCoverRatings; ++i)
        m_coverRatings[i].Write(text, &line);
    int numRooms = m_rooms.GetSize();
    Format((*text)[line++], L"%d", numRooms);
    for (int i = 0; i < numRooms; ++i)
        m_rooms[i].Write(text, &line);
    text->SetCount(line);
}

// FUNCTION: 00596af0 ??0AIMap_Data@gaia@@QAE@PAVClassData@@@Z
AIMap_Data::AIMap_Data(ClassData* classData) : Node(classData)
{
    m_unknown16 = false;
    m_numCoverRatings = 0;
    m_numAreas = 0;
    m_error = L"";
    memset(m_hasGrid, 0, sizeof(m_hasGrid));
    m_testPhantom = 0;
}

// FUNCTION: 00596bc0 ??1AIMap_Data@gaia@@UAE@XZ
// FUNCTION: 00596e60 ??_GAIMap_Data@gaia@@UAEPAXI@Z
AIMap_Data::~AIMap_Data() { m_rooms.Clear(); }

// FUNCTION: 00596d00 ?Create@AIMap_Data@gaia@@SAPAXW4HandlePool@@@Z
void* AIMap_Data::Create(HandlePool pool) { return new (pool) AIMap_Data(s_class); }

// FUNCTION: 00596d60 ?RegisterClass@AIMap_Data@gaia@@SAXXZ
void AIMap_Data::RegisterClass()
{
    s_class = new NodeClassData(L"gaia::AIMap_Data", Node::s_class, kClassGroupGaia, 60, 0, s_versions, Create);
}

// The three kinds of characters that older files have more are read and thrown away.
// ORIGINAL BUG: files so old that they have them are not read at all.
// FUNCTION: 005970e0 ?LoadBinary@AIMap_Data@gaia@@QAEXPAVStream@IO@@ABVClassKey@@@Z
void AIMap_Data::LoadBinary(IO::Stream* stream, const ClassKey& key)
{
    stream->ReadBytes(&g_version, sizeof(g_version));
    m_numBytes = sizeof(AIMap_Data);
    if (g_version < kVersion)
        return;
    for (int size = 0; size < (g_version < kVersion - 6 ? 5 : 2); ++size)
    {
        GetSettings(size)->Load(stream, key);
        int count;
        stream->ReadBytes(&count, sizeof(count));
        if (size < 2)
        {
            m_grids[GetGridOfSize(size)].Resize(count);
            for (int i = 0; i < count; ++i)
                m_numBytes += m_grids[GetGridNumber(size)][i].Load(stream);
        }
        else
        {
            Array<AIMapGrid> unused;
            unused.ResizeByPointer(count);
            for (int i = 0; i < count; ++i)
                unused[i].Load(stream);
        }
    }
    int count;
    stream->ReadBytes(&count, sizeof(count));
    m_areas.Resize(count);
    m_numAreas = count;
    for (int i = 0; i < count; ++i)
        m_numBytes += m_areas[i].Load(stream);
    int numCoverRatings;
    stream->ReadBytes(&numCoverRatings, sizeof(numCoverRatings));
    m_coverRatings.Resize(numCoverRatings);
    m_numCoverRatings = numCoverRatings;
    for (int i = 0; i < numCoverRatings; ++i)
        m_numBytes += m_coverRatings[i].Load(stream);
    int numRooms;
    stream->ReadBytes(&numRooms, sizeof(numRooms));
    m_rooms.Resize(numRooms);
    for (int i = 0; i < numRooms; ++i)
        m_numBytes += m_rooms[i].Load(stream, g_version);
}

// Reads the AI map data of a level from lines of text.
// FUNCTION: 00597870 ?ReadText@AIMap_Data@gaia@@QAE_NPAVTextLines@@@Z
bool AIMap_Data::ReadText(TextLines* text)
{
    int line = 1;
    swscanf_s((*text)[0].GetText(), L"%d", &g_version);
    if (g_version < kVersion)
        return false;
    for (int size = 0; size < (g_version < kVersion - 6 ? 5 : 2); ++size)
    {
        GetSettings(size)->Read(text, &line);
        int count;
        text->ReadInt(line, count);
        m_grids[GetGridOfSize(size)].Resize(0);
        m_grids[GetGridOfSize(size)].Resize(count);
        for (int i = 0; i < count; ++i)
            m_grids[GetGridNumber(size)][i].Read(text, &line);
    }
    {
        int count;
        text->ReadInt(line, count);
        m_areas.Resize(count);
        m_numAreas = count;
        for (int i = 0; i < count; ++i)
            m_areas[i].Read(text, &line);
    }
    {
        int count;
        text->ReadInt(line, count);
        m_coverRatings.Resize(count);
        m_numCoverRatings = count;
        for (int i = 0; i < count; ++i)
            m_coverRatings[i].Read(text, &line);
    }
    int numRooms;
    text->ReadInt(line, numRooms);
    m_rooms.Resize(numRooms);
    for (int i = 0; i < numRooms; ++i)
        m_rooms[i].Read(text, &line, g_version);
    return true;
}

// FUNCTION: 00597fc0 ?Load@AIMap_Data@gaia@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void AIMap_Data::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        LoadBinary(stream, key);
        for (int i = 0; i < 2; ++i)
        {
            if (m_grids[i].GetSize() > 0)
                m_hasGrid[i] = true;
        }
    }
}
}
// INLINE: 005941c0 ??0hkSimpleClosestContactCollector@@QAE@XZ
// INLINE: 00594290 ?Get@Codes@AIMapArea@gaia@@QBEHH@Z
// INLINE: 005942f0 ?IsMarked@Block@AIMapArea@gaia@@QBE_NH@Z
// INLINE: 005943c0 ??0Entry@AICoverRating@gaia@@QAE@XZ
// INLINE: 00594420 ?IsUsed@AICoverRating@gaia@@QBE_NXZ
// INLINE: 005944d0 ?IsUsed@AIMapArea@gaia@@QBE_NXZ
// Takes one from the number of users of the area.
// INLINE: 005944e0 ?Release@AIMapArea@gaia@@QAEXXZ
// INLINE: 005945e0 ??A?$GaiaArray@VAICoverRating@gaia@@@@QAEAAVAICoverRating@gaia@@H@Z
// Changes the number of areas and keeps the old ones, as far as they fit.
// INLINE: 00594e80 ?Resize@?$GaiaArray@VAIMapArea@gaia@@@@QAEXH@Z
// Changes the number of cover ratings and keeps the old ones, as far as they fit.
// INLINE: 00594f50 ?Resize@?$GaiaArray@VAICoverRating@gaia@@@@QAEXH@Z
// INLINE: 00595100 ??3hkSimpleClosestContactCollector@@SAXPAX@Z
// INLINE: 00595140 ??_GhkSimpleClosestContactCollector@@UAEPAXI@Z
// INLINE: 005951e0 ?GetArea@AIMapGrid@gaia@@QBEHH@Z
// INLINE: 00595210 ?GetGrid@AIMap_Data@gaia@@QAEPAVAIMapGrid@2@HH@Z
// INLINE: 00595250 ?GetNumGrids@AIMap_Data@gaia@@QBEIH@Z
// INLINE: 00595280 ?GetRoom@AIMap_Data@gaia@@QAEPAVAIRoom@Adept@@I@Z
