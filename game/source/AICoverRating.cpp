// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AICoverRating.cpp - the name is ours, the exe does not give the original one away.
// How good the cover in an area of the AI map is, seen from eight directions and three heights. The functions are at 0x005e8660-0x005e8b37
// in the exe. Left out: 0x005e8690 and 0x005e86a0, two copies of the assignment of one number.
#include "AIMapGridCode.h"
#include "TextLines.h"

namespace gaia
{
// FUNCTION: 005e8660 ?Get@AICoverRating@gaia@@QBEHHHPAH0@Z
int AICoverRating::Get(int direction, int side, int* isBlocked, int* isLow) const
{
    return m_unknown00.m_values[side].Get(direction, isBlocked, isLow);
}

// FUNCTION: 005e86f0 ??4AICoverRating@gaia@@QAEAAV01@ABV01@@Z
AICoverRating& AICoverRating::operator=(const AICoverRating& other)
{
    m_numUsers = other.m_numUsers;
    for (int i = 0; i < 3; ++i)
        m_unknown00.m_values[i] = other.m_unknown00.m_values[i];
    for (int i = 0; i < 16; ++i)
        m_entries[i] = other.m_entries[i];
    return *this;
}

// The number of users does not count.
// FUNCTION: 005e8740 ??8AICoverRating@gaia@@QBE_NABV01@@Z
bool AICoverRating::operator==(const AICoverRating& other) const
{
    for (int i = 0; i < 3; ++i)
    {
        if (m_unknown00.m_values[i] != other.m_unknown00.m_values[i])
            return false;
    }
    for (int i = 0; i < 16; ++i)
    {
        if (m_entries[i] != other.m_entries[i])
            return false;
    }
    return true;
}

// Rates every block, then takes the best value of all blocks for the area. An area counts as blocked when one of the best blocks is, and as
// low only when all of them are.
// FUNCTION: 005e87a0 ?Compute@AICoverRating@gaia@@QAEXABUCell@AIMap@2@@Z
void AICoverRating::Compute(const AIMap::Cell& cell)
{
    int room = cell.m_index;
    int size = cell.m_grid;
    float cellSize = GetMapData()->GetGrid(room, size)->GetCellSize();
    for (int i = 0; i < 16; ++i)
    {
        AIMap::Cell first;
        if (GetBlockCell(&cell, i, cellSize, &first))
            m_entries[i].Compute(&first);
    }
    for (int side = 0; side < 3; ++side)
    {
        m_unknown00.m_values[side].Clear();
        for (int direction = 0; direction < 8; ++direction)
        {
            int best = 0;
            int isBlocked = 0;
            int isLow = 1;
            for (int i = 0; i < 16; ++i)
            {
                int isBlockBlocked, isBlockLow;
                int value = m_entries[i].Get(direction, side, &isBlockBlocked, &isBlockLow);
                if (value >= best)
                {
                    best = value;
                    if (isBlockBlocked == 1)
                        isBlocked = 1;
                    if (isBlockLow == 0)
                        isLow = 0;
                }
            }
            m_unknown00.m_values[side].Set(direction, best, isBlocked, isLow);
        }
    }
}

// FUNCTION: 005e88f0 ?Save@AICoverRating@gaia@@QAEXPAVStream@IO@@@Z
void AICoverRating::Save(IO::Stream* stream)
{
    stream->WriteBytes(&m_numUsers, 4);
    for (int i = 0; i < 3; ++i)
        m_unknown00.m_values[i].Save(stream);
    for (int i = 0; i < 16; ++i)
        m_entries[i].Save(stream);
}

// Returns the number of bytes.
// FUNCTION: 005e8950 ?Load@AICoverRating@gaia@@QAEHPAVStream@IO@@@Z
int AICoverRating::Load(IO::Stream* stream)
{
    stream->ReadBytes(&m_numUsers, 4);
    for (int i = 0; i < 3; ++i)
        m_unknown00.m_values[i].Load(stream);
    for (int i = 0; i < 16; ++i)
        m_entries[i].Load(stream);
    return sizeof(AICoverRating);
}

// A line with the number of users and the values of the area, then one for each block.
// FUNCTION: 005e89b0 ?Write@AICoverRating@gaia@@QAEXPAVTextLines@@PAH@Z
void AICoverRating::Write(TextLines* text, int* line)
{
    int i = (*line)++;
    Format((*text)[i], L"%d %d %d %d", m_numUsers, m_unknown00.m_values[0].GetValue(),
           m_unknown00.m_values[1].GetValue(), m_unknown00.m_values[2].GetValue());
    for (int j = 0; j < 16; ++j)
        m_entries[j].Write(text, line);
}

// Reads what Write has written.
// FUNCTION: 005e8a10 ?Read@AICoverRating@gaia@@QAE_NPAVTextLines@@PAH@Z
bool AICoverRating::Read(TextLines* text, int* line)
{
    int i = (*line)++;
    bool isRead = true;
    int low, middle, high;
    swscanf_s((*text)[i].GetText(), L"%d %d %d %d", &m_numUsers, &low, &middle, &high);
    m_unknown00.m_values[0].m_value = low;
    m_unknown00.m_values[1].m_value = middle;
    int& last = m_unknown00.m_values[2].m_value;
    last = high;
    for (int j = 0; j < 16; ++j)
        isRead &= m_entries[j].Read(text, line);
    return isRead;
}

// Adds the lines that show the cover of each block.
// FUNCTION: 005e8aa0 ?Draw@AICoverRating@gaia@@QAEXABUCell@AIMap@2@PAV?$vector@UColoredPoint@gaia@@V?$allocator@UColoredPoint@gaia@@@std@@@std@@@Z
void AICoverRating::Draw(const AIMap::Cell& cell, ColoredPoints* lines)
{
    int size = cell.m_grid;
    int room = cell.m_index;
    float cellSize = GetMapData()->GetGrid(room, size)->GetCellSize();
    for (int i = 0; i < 16; ++i)
    {
        AIMap::Cell first;
        if (GetBlockCell(&cell, i, cellSize, &first))
            m_entries[i].Draw(&first, lines);
    }
}
}

// Small functions of the header that the exe has once more on their own.
// INSTANTIATE: void (gaia::AICoverRating::Number::*g_clearNumber)() = &gaia::AICoverRating::Number::Clear;
// INSTANTIATE: bool (gaia::AICoverRating::Number::*g_isNumberDifferent)(const gaia::AICoverRating::Number&) const = &gaia::AICoverRating::Number::operator!=;
// INSTANTIATE: int (gaia::AICoverRating::Number::*g_getNumberValue)() const = &gaia::AICoverRating::Number::GetValue;
// INSTANTIATE: const gaia::AICoverRating::Entry& (gaia::AICoverRating::*g_getEntry)(int) const = &gaia::AICoverRating::GetEntry;
// INLINE: 005e8680 ?Clear@Number@AICoverRating@gaia@@QAEXXZ
// INLINE: 005e86b0 ??9Number@AICoverRating@gaia@@QBE_NABU012@@Z
// INLINE: 005e86d0 ?GetValue@Number@AICoverRating@gaia@@QBEHXZ
// INLINE: 005e86e0 ?GetEntry@AICoverRating@gaia@@QBEABUEntry@12@H@Z
