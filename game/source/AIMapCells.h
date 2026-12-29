// How the cells of the AI map lie: an area has 4 times 4 blocks and a block 4 times 4 cells, each with a number of its own and not in
// rows. The names are ours.
#pragma once

namespace gaia
{
// The largest kind of all obstacles that the first place touches and the second one does not.
int GetLargestKind(const AIMap::PositionList* obstacles, const AIMap::PositionInfo& place, const AIMap::PositionInfo& except);   // 0x005e7620
// What a step in one of the eight directions adds; 8: no step.
void GetDirectionOffset(int direction, int* x, int* z);                // 0x005efc30
// The place of a cell in its block, and the cell at a place.
void GetCellOffset(int cell, int* x, int* z);                          // 0x005d89e0
int  GetCellAt(int x, int z);                                          // 0x005d8a00
// The place of a block in its area, and the block at a place.
void GetBlockOffset(int block, int* x, int* z);                        // 0x005fcc50
int  GetBlockAt(int x, int z);                                         // 0x005fcc70

// The cell or block next to one. When it lies in the next block or area, that is given as a step of -1 or 1, else 0.
int GetNeighbourCell(int cell, int direction, int* blockX, int* blockZ);   // 0x005d8920
int GetNeighbourBlock(int block, int direction, int* areaX, int* areaZ);   // 0x005fcb90
}
