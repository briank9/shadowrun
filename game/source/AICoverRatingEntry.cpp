// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AICoverRatingEntry.cpp - the name is ours, the exe does not give the original one away.
// How good the cover in one block of the AI map is: three numbers, one for each height to which one looks, with four bits for each of the
// eight directions. The functions are at 0x006083a0-0x00608c3d in the exe.
#include "AIMapGridCode.h"
#include "AngleVector.h"
#include "ColoredPoint.h"
#include "MapDirection.h"
#include "TextLines.h"

namespace gaia
{
// FUNCTION: 006083a0 ?Get@Entry@AICoverRating@gaia@@QBEHHHPAH0@Z
int AICoverRating::Entry::Get(int direction, int side, int* isBlocked, int* isLow) const
{
    return m_values[side].Get(direction, isBlocked, isLow);
}

// FUNCTION: 006083c0 ?Save@Entry@AICoverRating@gaia@@QAEXPAVStream@IO@@@Z
void AICoverRating::Entry::Save(IO::Stream* stream)
{
    for (int i = 0; i < 3; ++i)
        m_values[i].Save(stream);
}

// FUNCTION: 006083f0 ?Load@Entry@AICoverRating@gaia@@QAEXPAVStream@IO@@@Z
void AICoverRating::Entry::Load(IO::Stream* stream)
{
    for (int i = 0; i < 3; ++i)
        m_values[i].Load(stream);
}

// FUNCTION: 00608420 ??4Entry@AICoverRating@gaia@@QAEAAU012@ABU012@@Z
AICoverRating::Entry& AICoverRating::Entry::operator=(const Entry& other)
{
    for (int i = 0; i < 3; ++i)
        m_values[i] = other.m_values[i];
    return *this;
}

// FUNCTION: 00608440 ??8Entry@AICoverRating@gaia@@QBE_NABU012@@Z
bool AICoverRating::Entry::operator==(const Entry& other) const
{
    for (int i = 0; i < 3; ++i)
    {
        if (m_values[i] != other.m_values[i])
            return false;
    }
    return true;
}

// FUNCTION: 00608470 ??9Entry@AICoverRating@gaia@@QBE_NABU012@@Z
bool AICoverRating::Entry::operator!=(const Entry& other) const { return !(*this == other); }


// Left out: Compute (0x006084b0) - the sums for the place of the rays come in another order

// FUNCTION: 00608660 ?Write@Entry@AICoverRating@gaia@@QAEXPAVTextLines@@PAH@Z
void AICoverRating::Entry::Write(TextLines* text, int* line)
{
    int i = (*line)++;
    Format((*text)[i], L"%d %d %d", m_values[0].m_value, m_values[1].m_value, m_values[2].m_value);
}

// FUNCTION: 006086a0 ?Read@Entry@AICoverRating@gaia@@QAE_NPAVTextLines@@PAH@Z
bool AICoverRating::Entry::Read(TextLines* text, int* line)
{
    int i = (*line)++;
    int first, second, third;
    int count = swscanf_s((*text)[i].GetText(), L"%d %d %d", &first, &second, &third);
    m_values[0] = first;
    m_values[1] = second;
    m_values[2] = third;
    return count == 3;
}

static inline const AIMapSettings& GetSettingsOf(int size)
{
    AIMap_Data* data = GetMapData();
    return data->GetSettingsFor(size);
}

// A line for each direction in which there is cover, from red to green, short where one has to crouch.
// FUNCTION: 00608700 ?Draw@Entry@AICoverRating@gaia@@QAEXPBUCell@AIMap@3@PAV?$vector@UColoredPoint@gaia@@V?$allocator@UColoredPoint@gaia@@@std@@@std@@@Z
void AICoverRating::Entry::Draw(const AIMap::Cell* cell, ColoredPoints* lines)
{
    AIMapGrid* grid = GetGridOf(GetMapData(), GridKey(*cell));
    AIMapArea::Block* block = &GetMapData()->GetArea(grid->GetArea(cell->m_area)).m_blocks[cell->m_block];
    if (block->HasNoUnknown04())
        return;
    int best = block->FindCellWithZone(kAnyZone, g_pathFlags);
    float cellSize = grid->GetCellSize();
    float stepHeight = GetSettingsOf(cell->m_grid).m_body.m_stepHeight;
    AIMap::Cell bestCell;
    grid->GetCell(cell->m_area, cell->m_block, best, &bestCell);
    Vec3 place;
    place.x = bestCell.m_place.x + cellSize * 0.5;
    place.z = bestCell.m_place.z + cellSize * 0.5;
    place.y = GetSettingsOf(cell->m_grid).m_body.m_height * 0.5 + bestCell.m_place.y;
    ColoredPoint point;
    point.m_color = 0xffc8c8c8;
    point.m_place.x = place.x;
    point.m_place.y = place.y - stepHeight * 0.5;
    point.m_place.z = place.z;
    lines->push_back(point);
    point.m_place.y = place.y + stepHeight * 0.5;
    lines->push_back(point);
    for (int side = 0; side < 3; side++)
    {
        if (side == 0)
            place.y = place.y - stepHeight * 0.5;
        else if (side == 1 || side == 2)
            place.y = place.y + stepHeight * 0.5;
        for (int i = 0; i < 8; i++)
        {
            int isBlocked, isLow;
            int value = m_values[side].Get(i, &isBlocked, &isLow);
            if (value)
            {
                Angles angles;
                MapDirection direction;
                direction.m_index = i;
                direction.GetAngles(angles);
                AngleVector way(angles);
                way *= cellSize * 4.0 * 0.5 * 0.5;
                if (isBlocked == 0)
                {
                    way.x = way.x * 0.3f;
                    way.y = way.y * 0.3f;
                    way.z = way.z * 0.3f;
                }
                unsigned color = 0xff32dc00;
                switch (value)
                {
                case 1:
                    color = 0xffe19600;
                    break;
                case 2:
                    color = 0xffafc800;
                    break;
                case 3:
                    color = 0xff64ff00;
                    break;
                }
                if (isLow == 1)
                {
                    point.m_color = 0xffc8c8c8;
                    point.m_place.x = way.x + place.x;
                    point.m_place.y = way.y + place.y;
                    point.m_place.z = way.z + place.z;
                    lines->push_back(point);
                    point.m_place.y = point.m_place.y - 0.05f;
                    lines->push_back(point);
                }
                point.m_color = color;
                point.m_place = place;
                lines->push_back(point);
                point.m_place = Vec3(way.x + place.x, way.y + place.y, way.z + place.z);
                lines->push_back(point);
            }
        }
    }
}
}
