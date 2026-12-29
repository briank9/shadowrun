// What the files with the functions of AIMapGrid share. The names are ours.
#pragma once

#include "AIMapData.h"
#include "AI.h"
#include "AIMapCells.h"
#include "AISearch.h"
#include "AngleVector.h"
#include "AreaOfOperation.h"
#include "FloatRange.h"
#include "MapDirection.h"
#include "RandomNumber.h"
#include "WeightedDistance.h"
#include "WorldAI.h"

namespace gaia
{
extern PathFlags g_walkFlags;                                          // 0x01279e9c  the names of these two are guesses
extern PathFlags g_flightFlags;                                        // 0x01279ea8

// Zone codes with a meaning of their own; the smaller ones are the numbers of zones.
enum
{
    kLedgeCode    = 0xfef,
    kUnknownFF0   = 0xff0,
    kUnknownFF1   = 0xff1,
    kAnyZone      = 0xff3,                                             // to look for a cell on which one can stand
    kUnknownFFA   = 0xffa,
    kNoCode       = 0xfff
};
// 3 values for a layer in GetNeighbour.
enum { kLayerBelow, kSameLayer, kLayerAbove };
const int kNoStep = 8;                                                 // as a direction

static __forceinline AIMap_Data* GetMapData() { return g_worldAI->GetMap()->GetData(); }

__forceinline AIMapArea& AIMapGrid::LookUpArea(int i) const { return GetMapData()->m_areas[m_areas[i]]; }
__forceinline AIMapArea& AIMapGrid::LookUpAreaOf(const AIMap::Cell& cell) const { return GetMapData()->m_areas[m_areas[cell.m_area]]; }
__forceinline AIMapArea::Block& AIMapGrid::LookUpBlock(const AIMap::Cell& cell) const { return LookUpAreaOf(cell).m_blocks[cell.m_block]; }

// The number of a team that a function sets later, at each turn of a loop.
struct LaterTeamId
{
    void Set(unsigned value);                                          // 0x004e8df0  the same code as the constructor of TeamId
    const TeamId& Get() const { return *(const TeamId*)this; }

    unsigned m_value;                                                  // +0x00
};

__forceinline bool AIMapGrid::CheckPart(int area, int block, int cell, int code, const PathFlags& flags) const
{
    return LookUpArea(area).m_blocks[block].CheckCell(cell, code, flags);
}
}
