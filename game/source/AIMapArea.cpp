// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AIMapArea.cpp - the name is ours, the exe does not give the original one away.
// An area of the AI map: 16 blocks of 16 cells each. The functions are at 0x005e7690-0x005e865a in the exe.
#include "AIMapGridCode.h"
#include "TextLines.h"

namespace gaia
{
// FUNCTION: 005e7690 ??4AIMapArea@gaia@@QAEAAV01@ABV01@@Z
AIMapArea& AIMapArea::operator=(const AIMapArea& other)
{
    m_numUsers = other.m_numUsers;
    for (int i = 0; i < 16; ++i)
        m_blocks[i] = other.m_blocks[i];
    return *this;
}

// Whether all blocks are equal. The number of users does not count.
// FUNCTION: 005e76d0 ??8AIMapArea@gaia@@QBE_NABV01@@Z
bool AIMapArea::operator==(const AIMapArea& other) const
{
    for (int i = 0; i < 16; ++i)
    {
        if (m_blocks[i] != other.m_blocks[i])
            return false;
    }
    return true;
}

// Code 0 is the main zone.
#define HAS_ZONE(i) (m_blocks[i].HasCode(0, flags) || m_blocks[i].HasCode(kUnknownFF1, flags) \
                     || (!m_blocks[i].HasNoUnknown04() && !m_blocks[i].HasNoMarks() && m_blocks[i].HasCode(code, flags)))

// A block with cells of the zone, or -1. It looks at the four blocks in the middle first and at the corners last.
// FUNCTION: 005e7760 ?FindBlock@AIMapArea@gaia@@QBEHHABUPathFlags@2@@Z
int AIMapArea::FindBlock(int code, const PathFlags& flags) const
{
    if (HAS_ZONE(5)) return 5;
    if (HAS_ZONE(9)) return 9;
    if (HAS_ZONE(6)) return 6;
    if (HAS_ZONE(10)) return 10;
    if (HAS_ZONE(4)) return 4;
    if (HAS_ZONE(8)) return 8;
    if (HAS_ZONE(7)) return 7;
    if (HAS_ZONE(11)) return 11;
    if (HAS_ZONE(1)) return 1;
    if (HAS_ZONE(2)) return 2;
    if (HAS_ZONE(13)) return 13;
    if (HAS_ZONE(14)) return 14;
    if (HAS_ZONE(0)) return 0;
    if (HAS_ZONE(12)) return 12;
    if (HAS_ZONE(3)) return 3;
    if (HAS_ZONE(15)) return 15;
    return -1;
}

// 4 blocks or cells in a row.
static inline bool IsInside(int place)
{
    if (place >= 4)
        return false;
    if (place < 0)
        return false;
    return true;
}
static __forceinline int CountCells(AIMapArea* area, int block, int code)
{
    int count = 0;
    for (int i = 0; i < 16; ++i)
    {
        if (area->m_blocks[block].CheckCell(i, code, g_pathFlags))
            ++count;
    }
    return count;
}

// Each block gets a point for every cell of the zone in it and in the blocks around it, those in itself twice. A block at the side has 4
// points from the beginning, one in the middle 8.
// FUNCTION: 005e7d30 ?FindInnerBlock@AIMapArea@gaia@@QAEHHPAH@Z
int AIMapArea::FindInnerBlock(int code, int* cell)
{
    if (FindBlock(code, g_pathFlags) == -1)
        return -1;
    *cell = -1;
    int most = 0;
    int best = -1;
    for (int i = 0; i < 16; ++i)
    {
        int points = 0;
        if (m_blocks[i].CheckCell(16, kAnyZone, g_pathFlags))
        {
            switch (i)
            {
            case 0: case 3: case 12: case 15:
                break;
            case 1: case 2: case 4: case 7: case 8: case 11: case 13: case 14:
                points = 4;
                break;
            default:
                points = 8;
            }
            int blockX, blockZ;
            GetBlockOffset(i, &blockX, &blockZ);
            for (int direction = 0; direction < 9; ++direction)
            {
                int stepX, stepZ;
                GetDirectionOffset(direction, &stepX, &stepZ);
                int x = blockX + stepX;
                if (IsInside(x))
                {
                    int z = blockZ + stepZ;
                    if (IsInside(z))
                    {
                        int count = CountCells(this, GetBlockAt(x, z), code);
                        points += count;
                        if (direction == kNoStep)
                            points += count;
                    }
                }
            }
            if (points > most)
            {
                most = points;
                best = i;
            }
        }
    }
    if (best == -1)
        return -1;
    *cell = m_blocks[best].FindInnerCell(code);
    if (*cell == -1)
        return -1;
    return best;
}

// Whether all cells of each block count as marked.
// FUNCTION: 005e7f00 ?IsUnused@AIMapArea@gaia@@QBE_NXZ
bool AIMapArea::IsUnused() const
{
    for (int i = 0; i < 16; ++i)
    {
        if (m_blocks[i].m_unknown04 != 0xffff)
            return false;
    }
    return true;
}

// FUNCTION: 005e7f20 ?Save@AIMapArea@gaia@@QAEXPAVStream@IO@@@Z
void AIMapArea::Save(IO::Stream* stream)
{
    stream->WriteBytes(&m_numUsers, 4);
    for (int i = 0; i < 16; ++i)
        m_blocks[i].Save(stream);
}

// Returns the number of bytes.
// FUNCTION: 005e7f60 ?Load@AIMapArea@gaia@@QAEHPAVStream@IO@@@Z
int AIMapArea::Load(IO::Stream* stream)
{
    stream->ReadBytes(&m_numUsers, 4);
    for (int i = 0; i < 16; ++i)
        m_blocks[i].Load(stream);
    return sizeof(AIMapArea);
}

// A line with the number of users, then the blocks.
// FUNCTION: 005e7fa0 ?Write@AIMapArea@gaia@@QAEXPAVTextLines@@PAH@Z
void AIMapArea::Write(TextLines* text, int* line)
{
    Format((*text)[(*line)++], L"%d", m_numUsers);
    for (int i = 0; i < 16; ++i)
        m_blocks[i].Write(text, line);
}

// Reads what Write has written.
// FUNCTION: 005e7ff0 ?Read@AIMapArea@gaia@@QAE_NPAVTextLines@@PAH@Z
bool AIMapArea::Read(TextLines* text, int* line)
{
    int i = (*line)++;
    swscanf_s((*text)[i].GetText(), L"%d", &m_numUsers);
    bool isRead = true;
    for (int j = 0; j < 16; ++j)
    {
        if (!m_blocks[j].Read(text, line))
        {
            isRead = false;
            break;
        }
    }
    return isRead;
}

static __forceinline bool AreBlocksDifferent(const AIMapArea& area)
{
    for (int i = 0; i < 16; ++i)
    {
        if (area.m_blocks[i] != area.m_blocks[0])
            return true;
    }
    return false;
}

// Draws the cells on which one cannot stand. An area with 16 equal blocks is left out.
// FUNCTION: 005e8050 ?DrawBlocked@AIMapArea@gaia@@QAEXABUCell@AIMap@2@PAV?$vector@UColoredPoint@gaia@@V?$allocator@UColoredPoint@gaia@@@std@@@std@@@Z
void AIMapArea::DrawBlocked(const AIMap::Cell& cell, ColoredPoints* lines)
{
    AIMapGrid* grid = GetGridOf(GetMapData(), cell);
    if (!AreBlocksDifferent(*this))
        return;
    for (int i = 0; i < 16; ++i)
    {
        AIMap::Cell first;
        grid->GetCell(cell.m_area, i, 0, &first);
        if (first.m_index != -1)
            m_blocks[i].DrawBlocked(first, lines);
    }
}

// The first cell of a block, found by its place on the ground. False when nothing is there.
// FUNCTION: 005e8110 ?GetBlockCell@gaia@@YA_NPBUCell@AIMap@1@HMPAU231@@Z
bool GetBlockCell(const AIMap::Cell* cell, int block, float cellSize, AIMap::Cell* result)
{
    int x, z;
    GetBlockOffset(block, &x, &z);
    Vec3 place = cell->m_place;
    double blockSize = cellSize * 4.0;
    place.x += (float)x * blockSize;
    place.z += (float)z * blockSize;
    int size = cell->m_grid;
    int room = cell->m_index;
    GetMapData()->GetGrid(room, size)->FindCellAt(place, result, false);
    return *result != g_noCell;
}

// Finds out for every cell of the area whether one can stand there.
// FUNCTION: 005e81f0 ?Build@AIMapArea@gaia@@QAEXABUCell@AIMap@2@@Z
void AIMapArea::Build(const AIMap::Cell& cell)
{
    int size = cell.m_grid;
    int room = cell.m_index;
    float cellSize = GetMapData()->GetGrid(room, size)->GetCellSize();
    for (int i = 0; i < 16; ++i)
    {
        AIMap::Cell first;
        if (GetBlockCell(&cell, i, cellSize, &first))
            m_blocks[i].Build(&first);
    }
}

// In this version it is always false, because the question to the blocks is.
// FUNCTION: 005e8290 ?IsAnyBlockChanged@AIMapArea@gaia@@QAE_NABUCell@AIMap@2@@Z
bool AIMapArea::IsAnyBlockChanged(const AIMap::Cell& cell)
{
    bool isChanged = false;
    int size = cell.m_grid;
    int room = cell.m_index;
    float cellSize = GetMapData()->GetGrid(room, size)->GetCellSize();
    for (int i = 0; i < 16; ++i)
    {
        AIMap::Cell first;
        if (GetBlockCell(&cell, i, cellSize, &first) && m_blocks[i].IsChanged(&first))
            isChanged = true;
    }
    return isChanged;
}

// Finds the ways from a place to all cells of the area.
// FUNCTION: 005e8330 ?UpdateBlocks@AIMapArea@gaia@@QAEXABUCell@AIMap@2@0PAH_N@Z
void AIMapArea::UpdateBlocks(const AIMap::Cell& cell, const AIMap::Cell& from, int* result, bool isFlying)
{
    float cellSize = GetGridOf(GetMapData(), cell)->GetCellSize();
    for (int i = 0; i < 16; ++i)
    {
        AIMap::Cell first;
        if (GetBlockCell(&cell, i, cellSize, &first))
        {
            if (isFlying)
                m_blocks[i].UpdateFlights(&first, from, m_blocks);
            else
                m_blocks[i].UpdateZones(&first, from, result, m_blocks);
        }
    }
}

// Whether all blocks are the same and none of its cells is marked.
static __forceinline bool IsUniform(const AIMapArea& area)
{
    for (int i = 0; i < 16; ++i)
    {
        if (area.m_blocks[i] != area.m_blocks[0])
            return false;
    }
    if (area.m_blocks[0].m_unknown04 != 0xffff)
        return false;
    return true;
}

// Adds the lines that show the zones: one square for the whole area when all blocks are equal, else each block draws itself.
// FUNCTION: 005e83f0 ?Draw@AIMapArea@gaia@@QAEXABUCell@AIMap@2@PAV?$vector@UColoredPoint@gaia@@V?$allocator@UColoredPoint@gaia@@@std@@@std@@@Z
void AIMapArea::Draw(const AIMap::Cell& cell, ColoredPoints* lines)
{
    int room = cell.m_index;
    int size = cell.m_grid;
    AIMap_Data* data = GetMapData();
    AIMapGrid* grid = data->GetGrid(room, size);
    float width = grid->GetCellSize();
    if (IsUniform(*this))
    {
        int code = m_blocks[0].m_codes.Get(0);
        float half = width * 3.0 * 0.125;
        Vec3 corner(cell.m_place);
        Vec3 margin = Vec3(1, 0, 1) * half;

        ColoredPoint point;
        corner.y += 0.1f;
        float left = corner.x - margin.x;
        point.m_place.x = left;
        point.m_place.y = corner.y;
        float back = corner.z - margin.z;
        point.m_place.z = back;
        point.m_color = GetZoneColor(code);
        lines->push_back(point);
        float front = corner.z + width * 15.0 + margin.z;
        point.m_place.z = front;
        lines->push_back(point);
        lines->push_back(point);
        float right = corner.x + width * 15.0 + margin.x;
        point.m_place.x = right;
        point.m_place.z = front;
        lines->push_back(point);
        lines->push_back(point);
        point.m_place.x = right;
        point.m_place.z = back;
        lines->push_back(point);
        lines->push_back(point);
        point.m_place.x = left;
        lines->push_back(point);
    }
    else
    {
        for (int i = 0; i < 16; ++i)
        {
            AIMap::Cell first;
            grid->GetCell(cell.m_area, i, 0, &first);
            if (first.m_index != -1)
                m_blocks[i].Draw(first, lines);
        }
    }
}
}

// INSTANTIATE: bool (gaia::AIMapArea::Block::*g_isFullyUsable)() const = &gaia::AIMapArea::Block::IsFullyUsable;
// INSTANTIATE: bool (gaia::AIMapArea::Block::*g_isUnusable)() const = &gaia::AIMapArea::Block::IsUnusable;
// INSTANTIATE: bool (gaia::AIMapArea::Block::*g_hasNoMarks)() const = &gaia::AIMapArea::Block::HasNoMarks;
// INSTANTIATE: bool (gaia::AIMapArea::Block::*g_hasAllUnknown04)() const = &gaia::AIMapArea::Block::HasAllUnknown04;
// INSTANTIATE: bool (gaia::AIMapArea::Block::*g_hasNoUnknown04)() const = &gaia::AIMapArea::Block::HasNoUnknown04;
// INLINE: 005e7710 ?IsFullyUsable@Block@AIMapArea@gaia@@QBE_NXZ
// INLINE: 005e7720 ?IsUnusable@Block@AIMapArea@gaia@@QBE_NXZ
// INLINE: 005e7730 ?HasAllUnknown04@Block@AIMapArea@gaia@@QBE_NXZ
// INLINE: 005e7740 ?HasNoMarks@Block@AIMapArea@gaia@@QBE_NXZ
// INLINE: 005e7750 ?HasNoUnknown04@Block@AIMapArea@gaia@@QBE_NXZ
