// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AIMapNode.cpp - the name is ours, the exe does not give the original one away.
// The nodes of the AI map and their links. The functions are at 0x005e9d10-0x005efaa0 in the exe.
#include "AIMapGridCode.h"
#include "PathFlagsCode.h"
#include "TextLines.h"

namespace gaia
{
extern int g_version;                                                  // 0x010f3764  of the map that is read at the moment

static const float kObstacleRadius = 0.4f;                             // 0x00f2e274

// The largest kind of all obstacles on the way that the start does not touch; from 100 on it does not look any further. A way in the air
// or through a teleporter counts at least 2.
// ORIGINAL BUG: it adds the kinds instead of taking the larger one.
// FUNCTION: 005ea3d0 ?GetObstacles@Link@AIMapNode@gaia@@QAEHPBVPositionList@AIMap@3@PBUCell@53@@Z
int AIMapNode::Link::GetObstacles(const AIMap::PositionList* obstacles, const AIMap::Cell* from)
{
    int result = 0;
    unsigned count = m_cells.size();
    TeamId startTeam(0xfe);
    AIMap::PositionInfo start(Vec3(from->m_place.x, from->m_place.y + 1.0, from->m_place.z), kObstacleRadius, 100, startTeam);
    for (unsigned i = 0; i < count; ++i)
    {
        AIMap::Cell cell;
        UnpackCell(m_cells[i], &cell);
        TeamId team(0xfe);
        AIMap::PositionInfo place(Vec3(cell.m_place.x, cell.m_place.y + 1.0, cell.m_place.z), kObstacleRadius, 100, team);
        int kind = GetLargestKind(obstacles, place, start);
        if (kind > result)
            result += kind;
        if (result >= 100)
            break;
        if (result == 0 && GetMapData()->GetCellCode(cell) == kUnknownFF1)
            result = 2;
    }
    return result;
}

// The average over all cells: 10 for each step by which the cover is not the best.
// FUNCTION: 005ea660 ?GetCoverCost@Link@AIMapNode@gaia@@QAEMABUCompassDirection@3@ABH@Z
float AIMapNode::Link::GetCoverCost(const CompassDirection& direction, const int& side)
{
    float cost = 0;
    unsigned count = m_cells.size();
    for (unsigned i = 0; i < count; ++i)
    {
        AIMap::Cell cell;
        UnpackCell(m_cells[i], &cell);
        AIMap_Data* data = GetMapData();
        int rating = data->m_grids[GetGridOfSize(cell.m_grid)][cell.m_index].GetCoverRating(cell.m_area);
        if (rating != -1)
        {
            int sideValue = side;
            int way = direction.m_value;
            const AICoverRating* area = &data->m_coverRatings[rating];
            int cover = area->m_entries[cell.m_block].Get(way, sideValue, 0, 0);
            cost = (float)(3 - cover) * 10.0 + cost;
        }
        if (GetMapData()->GetCellCode(cell) == kUnknownFF1 && cost > 0.0f)
            cost = cost + 2.0;
    }
    return cost / count;
}

// FUNCTION: 005ea7e0 ?Save@Link@AIMapNode@gaia@@QAEXPAVStream@IO@@@Z
void AIMapNode::Link::Save(IO::Stream* stream)
{
    stream->WriteBytes(&m_node, 4)->WriteBytes(&m_length, 4);
    unsigned count = m_cells.size();
    stream->WriteBytes(&count, 4);
    for (unsigned i = 0; i < count; ++i)
        stream->WriteBytes(&m_cells[i], 4);
}

// A line with the node, the length and six cells, -1 for those that it does not have.
// FUNCTION: 005ea860 ?Write@Link@AIMapNode@gaia@@QAEXPAVTextLines@@PAH@Z
void AIMapNode::Link::Write(TextLines* text, int* line)
{
    int cells[6];
    cells[0] = -1;
    cells[1] = -1;
    cells[2] = -1;
    cells[3] = -1;
    cells[4] = -1;
    cells[5] = -1;
    unsigned count = m_cells.size();
    for (unsigned i = 0; i < count; i++)
        cells[i] = m_cells[i];
    Format((*text)[(*line)++], L"%d %f %d %d %d %d %d %d", m_node, (double)m_length, cells[0], cells[1], cells[2], cells[3], cells[4], cells[5]);
}

// FUNCTION: 005ea900 ?GetLinkObstacles@AIMapNode@gaia@@QAEHPBVPositionList@AIMap@2@HPBUCell@42@@Z
int AIMapNode::GetLinkObstacles(const AIMap::PositionList* obstacles, int i, const AIMap::Cell* from)
{
    return m_links[i].GetObstacles(obstacles, from);
}

// FUNCTION: 005ea920 ?GetLinkCoverCost@AIMapNode@gaia@@QAEMABUCompassDirection@2@ABHH@Z
float AIMapNode::GetLinkCoverCost(const CompassDirection& direction, const int& side, int i)
{
    return m_links[i].GetCoverCost(direction, side);
}

static inline void WriteCount(IO::Stream* stream, int count) { stream->WriteBytes(&count, 4); }

// FUNCTION: 005ea940 ?Save@AIMapNode@gaia@@QAEXPAVStream@IO@@@Z
void AIMapNode::Save(IO::Stream* stream)
{
    stream->WriteBytes(&m_id, 4)->WriteBytes(&m_cell, 4);
    int i;
    WriteCount(stream, 10);
    for (i = 0; i < 10; ++i)
        m_links[i].Save(stream);
    WriteCount(stream, 3);
    for (i = 0; i < 3; ++i)
        stream->WriteBytes(&m_otherGrids[i], 4);
    WriteCount(stream, 6);
    for (i = 0; i < 6; ++i)
        stream->WriteBytes(&m_jumps[i], 4);
    WriteCount(stream, 10);
    for (i = 0; i < 10; ++i)
        stream->WriteBytes(&m_secondJumps[i], 4);
    WriteCount(stream, 6);
    for (i = 0; i < 6; ++i)
        stream->WriteBytes(&m_stretches[i], 4);
    stream->WriteBytes(&m_isOff, 1);
}

// As text: a line of its own, ten lines with the nodes that need no search, and a line for each link.
// FUNCTION: 005eaa80 ?Write@AIMapNode@gaia@@QAEXPAVTextLines@@PAH@Z
void AIMapNode::Write(TextLines* text, int* line)
{
    int number = (*line)++;
    Format((*text)[number], L"%d %d %d %d", m_id, m_cell, 10, m_isOff);
    for (int i = 0; i < 10; i++)
    {
        int otherGrid = -1, jump = -1, secondJump = -1, stretch = -1;
        if (i < 3)
            otherGrid = m_otherGrids[i];
        if (i < 6)
            jump = m_jumps[i];
        if (i < 10)
            secondJump = m_secondJumps[i];
        if (i < 6)
            stretch = m_stretches[i];
        int k = (*line)++;
        Format((*text)[k], L"%d %d %d %d", otherGrid, jump, secondJump, stretch);
    }
    number = (*line)++;
    Format((*text)[number], L"%d", 10);
    for (int i = 0; i < 10; i++)
        m_links[i].Write(text, line);
}

// The number of a node holds the size of the characters, the room, and its place in the grid of the room; see MakeNodeId.
// FUNCTION: 005eab80 ?FromId@AIMapNode@gaia@@SAPAV12@H@Z
AIMapNode* AIMapNode::FromId(int id)
{
    unsigned room = ((unsigned)id >> 25) & 15;
    unsigned size = (unsigned)id >> 29;
    unsigned i = id & 0x1ffffff;
    return &GetMapData()->GetGrid(room, size)->m_nodes[i];
}

// Adds the node to those that the second kind of jump reaches, if that is so and it has no link to it yet, and if one cannot simply walk.
// FUNCTION: 005eae30 ?AddSecondJump@AIMapNode@gaia@@AAE_NPAVAIMapGrid@2@ABUCell@AIMap@2@HH@Z
bool AIMapNode::AddSecondJump(AIMapGrid* grid, const AIMap::Cell& from, int node, int i)
{
    int size = from.m_grid;
    if (GetMapData()->GetSettingsFor(size).GetSecondJumpRange().m_high == 0.0f)
        return false;
    AIMap::Cell to;
    UnpackCell(FromId(node)->m_cell, &to);
    size = from.m_grid;
    AIMap_Data* data = GetMapData();
    if (grid->CanSecondJump(&from, &to, data->GetSettingsFor(size).GetSecondJumpRange(), data->GetSettingsFor(size).GetSecondJumpHeight(), 0))
    {
        bool isKnown = false;
        int j;
        for (j = 0; j < 10; j++)
        {
            if (m_links[j].m_node == node)
            {
                isKnown = true;
                break;
            }
        }
        for (j = 0; j < 6; j++)
        {
            if (isKnown)
                break;
            if (m_jumps[j] == node)
            {
                isKnown = true;
                break;
            }
        }
        for (j = 0; j < 10; j++)
        {
            if (isKnown)
                return false;
            if (m_secondJumps[j] == node)
                return false;
        }
        if (!grid->CanWalkStraight(&from, &to, 0))
        {
            m_secondJumps[i] = node;
            return true;
        }
    }
    return false;
}

// FUNCTION: 005eafb0 ?GetOtherGridObstacles@AIMapNode@gaia@@QAEHPBVPositionList@AIMap@2@HABUCell@42@@Z
int AIMapNode::GetOtherGridObstacles(const AIMap::PositionList* obstacles, int i, const AIMap::Cell& to)
{
    AIMap::Cell cell;
    const unsigned& packed = FromId(m_otherGrids[i])->m_cell;
    UnpackCell(packed, &cell);
    TeamId startTeam(0xfe);
    AIMap::PositionInfo start(Vec3(cell.m_place.x, cell.m_place.y + 1.0f, cell.m_place.z), kObstacleRadius, 100, startTeam);
    TeamId endTeam(0xfe);
    AIMap::PositionInfo end(Vec3(to.m_place.x, to.m_place.y + 1.0f, to.m_place.z), kObstacleRadius, 100, endTeam);
    return GetLargestKind(obstacles, start, end);
}

// FUNCTION: 005eb1c0 ?GetOtherGridCoverCost@AIMapNode@gaia@@QAEMABUCompassDirection@2@ABHH@Z
float AIMapNode::GetOtherGridCoverCost(const CompassDirection& direction, const int& side, int i)
{
    AIMap::Cell to;
    UnpackCell(FromId(m_otherGrids[i])->m_cell, &to);
    AIMap_Data* data = GetMapData();
    int rating = data->m_grids[GetGridOfSize(to.m_grid)][to.m_index].GetCoverRating(to.m_area);
    if (rating != -1)
    {
        int sideValue = side;
        int way = direction.m_value;
        const AICoverRating* area = &data->m_coverRatings[rating];
        int cover = area->m_entries[to.m_block].Get(way, sideValue, 0, 0);
        return (float)(3 - cover) * 10.0;
    }
    return 0;
}

// FUNCTION: 005eb2a0 ?GetJumpObstacles@AIMapNode@gaia@@QAEHPBVPositionList@AIMap@2@HABUCell@42@@Z
int AIMapNode::GetJumpObstacles(const AIMap::PositionList* obstacles, int i, const AIMap::Cell& to)
{
    AIMap::Cell cell;
    const unsigned& packed = FromId(m_jumps[i])->m_cell;
    UnpackCell(packed, &cell);
    TeamId startTeam(0xfe);
    AIMap::PositionInfo start(Vec3(cell.m_place.x, cell.m_place.y + 1.0f, cell.m_place.z), kObstacleRadius, 100, startTeam);
    TeamId endTeam(0xfe);
    AIMap::PositionInfo end(Vec3(to.m_place.x, to.m_place.y + 1.0f, to.m_place.z), kObstacleRadius, 100, endTeam);
    return GetLargestKind(obstacles, start, end);
}

// FUNCTION: 005eb4b0 ?GetJumpCoverCost@AIMapNode@gaia@@QAEMABUCompassDirection@2@ABHH@Z
float AIMapNode::GetJumpCoverCost(const CompassDirection& direction, const int& side, int i)
{
    AIMap::Cell to;
    UnpackCell(FromId(m_jumps[i])->m_cell, &to);
    AIMap_Data* data = GetMapData();
    int rating = data->m_grids[GetGridOfSize(to.m_grid)][to.m_index].GetCoverRating(to.m_area);
    if (rating != -1)
    {
        int sideValue = side;
        int way = direction.m_value;
        const AICoverRating* area = &data->m_coverRatings[rating];
        int cover = area->m_entries[to.m_block].Get(way, sideValue, 0, 0);
        return (float)(3 - cover) * 10.0;
    }
    return 0;
}

// FUNCTION: 005eb590 ?GetSecondJumpObstacles@AIMapNode@gaia@@QAEHPBVPositionList@AIMap@2@HABUCell@42@@Z
int AIMapNode::GetSecondJumpObstacles(const AIMap::PositionList* obstacles, int i, const AIMap::Cell& to)
{
    AIMap::Cell cell;
    const unsigned& packed = FromId(m_secondJumps[i])->m_cell;
    UnpackCell(packed, &cell);
    TeamId startTeam(0xfe);
    AIMap::PositionInfo start(Vec3(cell.m_place.x, cell.m_place.y + 1.0f, cell.m_place.z), kObstacleRadius, 100, startTeam);
    TeamId endTeam(0xfe);
    AIMap::PositionInfo end(Vec3(to.m_place.x, to.m_place.y + 1.0f, to.m_place.z), kObstacleRadius, 100, endTeam);
    return GetLargestKind(obstacles, start, end);
}

// The longer the jump lasts, the more it costs.
// FUNCTION: 005eb7a0 ?GetSecondJumpCoverCost@AIMapNode@gaia@@QAEMABUCompassDirection@2@ABHH@Z
float AIMapNode::GetSecondJumpCoverCost(const CompassDirection& direction, const int& side, int i)
{
    AIMap::Cell to;
    UnpackCell(FromId(m_secondJumps[i])->m_cell, &to);
    AIMap_Data* data = GetMapData();
    int rating = data->m_grids[GetGridOfSize(to.m_grid)][to.m_index].GetCoverRating(to.m_area);
    if (rating != -1)
    {
        int sideValue = side;
        int way = direction.m_value;
        const AICoverRating* area = &GetMapData()->m_coverRatings[rating];
        int cover = area->m_entries[to.m_block].Get(way, sideValue, 0, 0);
        float cost = (float)(3 - cover) * 10.0;
        AIMap::Cell from;
        UnpackCell(m_cell, &from);
        Vec3 offset = from.m_place - to.m_place;
        double sum = (double)offset.y * offset.y;
        sum += (double)offset.x * offset.x;
        sum += (double)offset.z * offset.z;
        float squared = (float)sum;
        float distance = sqrtf(squared);
        return (distance / GetMapData()->GetSettingsFor(to.m_grid).m_body.m_unknown04 / 3.0) * cost;
    }
    return 0;
}

// FUNCTION: 005eb980 ?GetStretchObstacles@AIMapNode@gaia@@QAEHPBVPositionList@AIMap@2@HABUCell@42@@Z
int AIMapNode::GetStretchObstacles(const AIMap::PositionList* obstacles, int i, const AIMap::Cell& to)
{
    AIMap::Cell cell;
    const unsigned& packed = FromId(m_stretches[i])->m_cell;
    UnpackCell(packed, &cell);
    TeamId startTeam(0xfe);
    AIMap::PositionInfo start(Vec3(cell.m_place.x, cell.m_place.y + 1.0f, cell.m_place.z), kObstacleRadius, 100, startTeam);
    TeamId endTeam(0xfe);
    AIMap::PositionInfo end(Vec3(to.m_place.x, to.m_place.y + 1.0f, to.m_place.z), kObstacleRadius, 100, endTeam);
    return GetLargestKind(obstacles, start, end);
}

// FUNCTION: 005ebb90 ?GetStretchCoverCost@AIMapNode@gaia@@QAEMABUCompassDirection@2@ABHH@Z
float AIMapNode::GetStretchCoverCost(const CompassDirection& direction, const int& side, int i)
{
    AIMap::Cell to;
    UnpackCell(FromId(m_stretches[i])->m_cell, &to);
    AIMap_Data* data = GetMapData();
    int rating = data->m_grids[GetGridOfSize(to.m_grid)][to.m_index].GetCoverRating(to.m_area);
    if (rating != -1)
    {
        int sideValue = side;
        int way = direction.m_value;
        const AICoverRating* area = &data->m_coverRatings[rating];
        int cover = area->m_entries[to.m_block].Get(way, sideValue, 0, 0);
        return (float)(3 - cover) * 10.0;
    }
    return 0;
}

// FUNCTION: 005ec0c0 ??0AIMapNode@gaia@@QAE@XZ
AIMapNode::AIMapNode() throw()
{
    m_id = -1;
    m_cell = -1;
    m_otherGrids[0] = -1;
    m_otherGrids[1] = -1;
    m_otherGrids[2] = -1;
    for (int i = 0; i < 6; ++i)
        m_jumps[i] = -1;
    for (int i = 0; i < 10; ++i)
        m_secondJumps[i] = -1;
    for (int i = 0; i < 6; ++i)
        m_stretches[i] = -1;
    m_isOff = false;
}

// FUNCTION: 005ec190 ??4AIMapNode@gaia@@QAEAAV01@ABV01@@Z
AIMapNode& AIMapNode::operator=(const AIMapNode& other)
{
    m_id = other.m_id;
    m_cell = other.m_cell;
    m_isOff = other.m_isOff;
    for (int i = 0; i < 10; i++)
        m_links[i] = other.m_links[i];
    for (int i = 0; i < 3; i++)
        m_otherGrids[i] = other.m_otherGrids[i];
    for (int i = 0; i < 6; i++)
        m_jumps[i] = other.m_jumps[i];
    for (int i = 0; i < 10; i++)
        m_secondJumps[i] = other.m_secondJumps[i];
    for (int i = 0; i < 6; i++)
        m_stretches[i] = other.m_stretches[i];
    return *this;
}

// FUNCTION: 005ec7b0 ?Load@Link@AIMapNode@gaia@@QAEXPAVStream@IO@@@Z
void AIMapNode::Link::Load(IO::Stream* stream)
{
    stream->ReadBytes(&m_node, 4)->ReadBytes(&m_length, 4);
    unsigned count;
    stream->ReadBytes(&count, 4);
    for (unsigned i = 0; i < count; i++)
    {
        unsigned cell;
        stream->ReadBytes(&cell, 4);
        m_cells.push_back(cell);
    }
}

// FUNCTION: 005ec860 ?Read@Link@AIMapNode@gaia@@QAE_NPAVTextLines@@PAH@Z
bool AIMapNode::Link::Read(TextLines* text, int* line)
{
    int number = (*line)++;
    int cells[6];
    cells[0] = -1;
    cells[1] = -1;
    cells[2] = -1;
    cells[3] = -1;
    cells[4] = -1;
    cells[5] = -1;
    swscanf_s((*text)[number].GetText(), L"%d %f %d %d %d %d %d %d", &m_node, &m_length, &cells[0], &cells[1], &cells[2], &cells[3], &cells[4],
              &cells[5]);
    for (unsigned i = 0; i < 6; i++)
    {
        unsigned cell = cells[i];
        if (cell != -1)
            m_cells.push_back(cell);
    }
    return true;
}

// FUNCTION: 005ec940 ?Load@AIMapNode@gaia@@QAEXPAVStream@IO@@@Z
void AIMapNode::Load(IO::Stream* stream)
{
    stream->ReadBytes(&m_id, 4)->ReadBytes(&m_cell, 4);
    int count;
    stream->ReadBytes(&count, 4);
    for (int i = 0, n = count; i < n; i++)
        m_links[i].Load(stream);
    stream->ReadBytes(&count, 4);
    for (int i = 0, n = count; i < n; i++)
        stream->ReadBytes(&m_otherGrids[i], 4);
    stream->ReadBytes(&count, 4);
    for (int i = 0, n = count; i < n; i++)
        stream->ReadBytes(&m_jumps[i], 4);
    stream->ReadBytes(&count, 4);
    for (int i = 0, n = count; i < n; i++)
        stream->ReadBytes(&m_secondJumps[i], 4);
    stream->ReadBytes(&count, 4);
    for (int i = 0, n = count; i < n; i++)
        stream->ReadBytes(&m_stretches[i], 4);
    if (g_version >= 120029)
        stream->ReadBytes(&m_isOff, 1);
}

// ORIGINAL BUG: it reads m_isOff as a number of four bytes.
// FUNCTION: 005eca80 ?Read@AIMapNode@gaia@@QAE_NPAVTextLines@@PAH@Z
bool AIMapNode::Read(TextLines* text, int* line)
{
    int count;
    if (g_version >= 120030)
    {
        int i = (*line)++;
        swscanf_s((*text)[i].GetText(), L"%d %d %d %d", &m_id, &m_cell, &count, &m_isOff);
    }
    else if (g_version == 120029)
    {
        int i = (*line)++;
        swscanf_s((*text)[i].GetText(), L"%d %d %d %d", &m_id, &m_cell, &count, &m_isOff);
    }
    else
    {
        int i = (*line)++;
        swscanf_s((*text)[i].GetText(), L"%d %d %d", &m_id, &m_cell, &count);
    }
    for (int j = 0; j < count; j++)
    {
        int otherGrid, jump, secondJump, stretch;
        int i = (*line)++;
        swscanf_s((*text)[i].GetText(), L"%d %d %d %d", &otherGrid, &jump, &secondJump, &stretch);
        if (j < 3)
            m_otherGrids[j] = otherGrid;
        if (j < 6)
            m_jumps[j] = jump;
        if (j < 10)
            m_secondJumps[j] = secondJump;
        if (j < 6)
            m_stretches[j] = stretch;
    }
    int numLinks = 10;
    text->ReadInt(*line, numLinks);
    for (int i = 0; i < numLinks; i++)
    {
        if (!m_links[i].Read(text, line))
            return false;
    }
    return true;
}

// The colors of the two ends of each line of a link: green, darker with each line.
static const unsigned s_startColors[] = { 0xff00ff00, 0xff00e100, 0xff00c300, 0xff00a500, 0xff008700, 0xff006900, 0xff004b00 };   // 0x00f2e2d8
static const unsigned s_endColors[] = { 0xff00e100, 0xff00c300, 0xff00a500, 0xff008700, 0xff006900, 0xff004b00, 0xff002d00 };     // 0x00f2e2bc

// Draws the cells of the link as a line, each point a little higher than the one before.
// FUNCTION: 005eced0 ?Draw@Link@AIMapNode@gaia@@QAEXPAVAIMapGrid@3@PAV?$vector@UColoredPoint@gaia@@V?$allocator@UColoredPoint@gaia@@@std@@@std@@PBUCell@AIMap@3@@Z
void AIMapNode::Link::Draw(AIMapGrid* grid, ColoredPoints* lines, const AIMap::Cell* from)
{
    AIMap::Cell cell;
    int size = from->m_grid;
    AIMap_Data* data = GetMapData();
    float height = data->GetSettingsFor(size).m_body.m_stepHeight;
    ColoredPoint point;
    point.m_place = from->m_place;
    point.m_place.y += height;
    point.m_color = s_startColors[0];
    lines->push_back(point);
    UnpackCell(m_cells[0], &cell);
    point.m_place = cell.m_place;
    point.m_place.y += height + 0.1f;
    point.m_color = s_endColors[0];
    lines->push_back(point);
    for (unsigned i = 0; i < m_cells.size() - 1; ++i)
    {
        if (m_cells[i] == -1 || m_cells[i + 1] == -1)
            break;
        UnpackCell(m_cells[i], &cell);
        point.m_place = cell.m_place;
        point.m_place.y += height + (i + 1) * 0.1f;
        point.m_color = s_startColors[i + 1];
        lines->push_back(point);
        UnpackCell(m_cells[i + 1], &cell);
        point.m_place = cell.m_place;
        point.m_place.y += height + (i + 2) * 0.1f;
        point.m_color = s_endColors[i + 1];
        lines->push_back(point);
    }
}

static __forceinline const AIMapSettings& GetSettingsOf(const AIMap::Cell& cell)
{
    AIMap_Data* data = GetMapData();
    return data->GetSettingsFor(cell.m_grid);
}

// The node with a number, as AIMapNode::FromId, and the cell on which it stands.
__forceinline void AIMapNode::UnpackNodeCell(unsigned id, AIMap::Cell* cell)
{
    unsigned size = id >> 29;
    unsigned room = (id >> 25) & 15;
    unsigned i = id & 0x1ffffff;
    AIMapNode* node = &GetMapData()->m_grids[GetGridOfSize(size)][room].m_nodes[i];
    UnpackCell(node->m_cell, cell);
}

// Draws the square of the node, its links and, as far as the flags ask for it, the jumps and free stretches.
// FUNCTION: 005ed0f0 ?Draw@AIMapNode@gaia@@QAEXPAVAIMapGrid@2@PAV?$vector@UColoredPoint@gaia@@V?$allocator@UColoredPoint@gaia@@@std@@@std@@PBUAIMapDrawFlags@2@@Z
void AIMapNode::Draw(AIMapGrid* grid, ColoredPoints* lines, const AIMapDrawFlags* flags)
{
    AIMap::Cell from;
    UnpackCell(m_cell, &from);
    float height = GetSettingsOf(from).m_body.m_stepHeight;
    ColoredPoint point;
    point.m_color = 0xfffa7d00;
    if (m_isOff)
        point.m_color = 0xff0a0a0a;
    point.m_place.y = from.m_place.y + height;
    point.m_place.x = from.m_place.x - grid->GetCellSize() * 0.5f;
    point.m_place.z = from.m_place.z - grid->GetCellSize() * 0.5f;
    lines->push_back(point);
    point.m_place.x += grid->GetCellSize();
    lines->push_back(point);
    lines->push_back(point);
    point.m_place.z += grid->GetCellSize();
    lines->push_back(point);
    lines->push_back(point);
    point.m_place.x -= grid->GetCellSize();
    lines->push_back(point);
    lines->push_back(point);
    point.m_place.z -= grid->GetCellSize();
    lines->push_back(point);
    for (int i = 0; i < 10; ++i)
    {
        if (m_links[i].HasCells())
            m_links[i].Draw(grid, lines, &from);
    }
    for (int i = 0; i < 3; ++i)
    {
        if (m_otherGrids[i] != -1)
        {
            AIMap::Cell to;
            UnpackNodeCell(m_otherGrids[i], &to);
            point.m_color = 0xff647de1;
            point.m_place = from.m_place;
            point.m_place.y += height;
            lines->push_back(point);
            point.m_place = to.m_place;
            point.m_place.y += height * 1.5;
            lines->push_back(point);
            point.m_place.x = to.m_place.x - grid->GetCellSize() * 0.5f;
            point.m_place.y = to.m_place.y + height;
            point.m_place.z = to.m_place.z - grid->GetCellSize() * 0.5f;
            lines->push_back(point);
            point.m_place.x += grid->GetCellSize();
            lines->push_back(point);
            lines->push_back(point);
            point.m_place.z += grid->GetCellSize();
            lines->push_back(point);
            lines->push_back(point);
            point.m_place.x -= grid->GetCellSize();
            lines->push_back(point);
            lines->push_back(point);
            point.m_place.z -= grid->GetCellSize();
            lines->push_back(point);
        }
    }
    if (flags->ShowsJumps())
    {
        for (int i = 0; i < 6; ++i)
        {
            if (m_jumps[i] != -1)
            {
                AIMap::Cell to;
                UnpackNodeCell(m_jumps[i], &to);
                Vec3 start, end;
                Array<Vec3> points;
                if (grid->CanDropDown(&from, &to, 9999.0f, &points))
                    grid->DrawDrop(&from, &to, &points, lines);
                else
                {
                    if (grid->FindJumpPoints(&from, &to, GetSettingsOf(from).GetJumpRange(), GetSettingsOf(from).GetJumpHeight(), 9999.0f,
                                             &points, start, end))
                        grid->DrawJump(&from, &to, &points, lines, &start, &end);
                }
            }
        }
    }
    if (flags->ShowsSecondJumps())
    {
        for (int i = 0; i < 10; ++i)
        {
            if (m_secondJumps[i] != -1)
            {
                AIMap::Cell to;
                UnpackNodeCell(m_secondJumps[i], &to);
                Array<Vec3> points;
                if (grid->CanSecondJump(&from, &to, GetSettingsOf(from).GetSecondJumpRange(), GetSettingsOf(from).GetSecondJumpHeight(), &points))
                    grid->DrawSecondJump(&from, &to, &points, lines);
            }
        }
    }
    if (flags->ShowsStretches())
    {
        for (int i = 0; i < 6; ++i)
        {
            if (m_stretches[i] != -1)
            {
                AIMap::Cell to;
                UnpackNodeCell(m_stretches[i], &to);
                Vec3 start, end;
                if (grid->FindFreeStretch(&from, &to, GetSettingsOf(from).GetStretchRange(), GetSettingsOf(from).GetJumpHeight(), start, end))
                {
                    point.m_color = 0xffff8c00;
                    point.m_place = from.m_place;
                    point.m_place.y += height;
                    lines->push_back(point);
                    point.m_place = start;
                    point.m_place.y += height * 1.5;
                    lines->push_back(point);
                    point.m_place = start;
                    point.m_color = 0xffff0000;
                    point.m_place.y += height * 1.5;
                    lines->push_back(point);
                    point.m_place = end;
                    point.m_place.y += height * 1.5;
                    lines->push_back(point);
                    point.m_place = end;
                    point.m_color = 0xffffd200;
                    point.m_place.y += height * 1.5;
                    lines->push_back(point);
                    point.m_place = to.m_place;
                    point.m_place.y += height * 1.5;
                    lines->push_back(point);
                }
            }
        }
    }
}

// Left out: 0x005efb10 Link::AddCellsTo (push_back has to be built in), 0x005ee1e0 Link::Set (99.6 %, the order of three additions), and
// 0x005ee850 MakeLinks, which matches only when cl knows the body of Link::Set.
}

// The copies of the lists that the linker put between the functions of this file.
// INSTANTIATE: template class std::vector<unsigned>;
// INSTANTIATE: template class std::vector<int>;
// INSTANTIATE: template void std::vector<gaia::PathStep>::push_back(const gaia::PathStep&);
// INSTANTIATE: template std::vector<gaia::PathStep>::iterator std::vector<gaia::PathStep>::insert(std::vector<gaia::PathStep>::iterator, const gaia::PathStep&);
// INSTANTIATE: template class std::reverse_iterator<std::vector<int>::iterator>;
// INSTANTIATE: template bool std::operator==(const std::reverse_iterator<std::vector<int>::iterator>&, const std::reverse_iterator<std::vector<int>::iterator>&);
// INSTANTIATE: template bool std::operator!=(const std::reverse_iterator<std::vector<int>::iterator>&, const std::reverse_iterator<std::vector<int>::iterator>&);
// INSTANTIATE: template class std::_Vector_const_iterator<int, std::allocator<int> >;
// INSTANTIATE: template class std::_Vector_iterator<int, std::allocator<int> >;
// INSTANTIATE: template class std::_Vector_const_iterator<unsigned, std::allocator<unsigned> >;
// INSTANTIATE: template class std::_Vector_iterator<unsigned, std::allocator<unsigned> >;
// INSTANTIATE: template class std::_Vector_iterator<gaia::PathPoint, GaiaAllocator<gaia::PathPoint> >;
// INSTANTIATE: template class std::vector<gaia::PathPoint, GaiaAllocator<gaia::PathPoint> >;
// INSTANTIATE: template void std::vector<gaia::PathPoint, GaiaAllocator<gaia::PathPoint> >::assign(std::vector<gaia::PathPoint, GaiaAllocator<gaia::PathPoint> >::const_iterator, std::vector<gaia::PathPoint, GaiaAllocator<gaia::PathPoint> >::const_iterator);
// INSTANTIATE: int (gaia::AIMapNode::Link::*g_getNode)() const = &gaia::AIMapNode::Link::GetNode;
// INSTANTIATE: float (gaia::AIMapNode::Link::*g_getLinkLength)() const = &gaia::AIMapNode::Link::GetLength;
//
// INLINE: 005e9d10 ??A?$vector@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@std@@QBEABUPathPoint@gaia@@I@Z
// INLINE: 005e9d20 ??D?$_Vector_const_iterator@IV?$allocator@I@std@@@std@@QBEABIXZ
// INLINE: 005e9d30 ??D?$_Vector_const_iterator@HV?$allocator@H@std@@@std@@QBEABHXZ
// INLINE: 005e9d40 ??E?$_Vector_const_iterator@IV?$allocator@I@std@@@std@@QAEAAV01@XZ
// INLINE: 005e9d50 ??E?$_Vector_const_iterator@IV?$allocator@I@std@@@std@@QAE?AV01@H@Z
// INLINE: 005e9d60 ??E?$_Vector_const_iterator@HV?$allocator@H@std@@@std@@QAEAAV01@XZ
// INLINE: 005e9d70 ?capacity@?$vector@UPathStep@gaia@@V?$allocator@UPathStep@gaia@@@std@@@std@@QBEIXZ
// INLINE: 005e9d90 ??D?$_Vector_iterator@HV?$allocator@H@std@@@std@@QBEAAHXZ
// INLINE: 005e9da0 ??F?$_Vector_const_iterator@HV?$allocator@H@std@@@std@@QAEAAV01@XZ
// INLINE: 005e9db0 ??G?$_Vector_const_iterator@IV?$allocator@I@std@@@std@@QBEHABV01@@Z
// INLINE: 005e9dc0 ??0?$_Vector_const_iterator@HV?$allocator@H@std@@@std@@QAE@XZ
// INLINE: 005e9dd0 ??0?$_Vector_const_iterator@HV?$allocator@H@std@@@std@@QAE@PAH@Z
// INLINE: 005e9de0 ??G?$_Vector_const_iterator@UPathStep@gaia@@V?$allocator@UPathStep@gaia@@@std@@@std@@QBEHABV01@@Z
// INLINE: 005e9df0 ?max_size@?$allocator@UPathStep@gaia@@@std@@QBEIXZ
// INLINE: 005e9e00 ??Y?$_Vector_const_iterator@UPathStep@gaia@@V?$allocator@UPathStep@gaia@@@std@@@std@@QAEAAV01@H@Z
// INLINE: 005e9e20 ??$_Ptr_cat@PAUPathStep@gaia@@PAU12@@std@@YA?AU_Nonscalar_ptr_iterator_tag@0@AAPAUPathStep@gaia@@0@Z
// INLINE: 005e9e30 ??$_Iter_random@PAUPathStep@gaia@@PAU12@@std@@YA?AUrandom_access_iterator_tag@0@ABQAUPathStep@gaia@@0@Z
// INLINE: 005e9e40 ??$_Ptr_cat@V?$_Vector_iterator@HV?$allocator@H@std@@@std@@PAH@std@@YA?AU_Nonscalar_ptr_iterator_tag@0@AAV?$_Vector_iterator@HV?$allocator@H@std@@@0@AAPAH@Z
// INLINE: 005e9e50 ??$_Destroy_range@UPathStep@gaia@@V?$allocator@UPathStep@gaia@@@std@@@std@@YAXPAUPathStep@gaia@@0AAV?$allocator@UPathStep@gaia@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z
// INLINE: 005e9e60 ?base@?$reverse_iterator@V?$_Vector_iterator@HV?$allocator@H@std@@@std@@@std@@QBE?AV?$_Vector_iterator@HV?$allocator@H@std@@@2@XZ
// INLINE: 005e9e70 ??$_Move_cat@PAUPathStep@gaia@@@std@@YA?AU_Undefined_move_tag@0@ABQAUPathStep@gaia@@@Z
// INLINE: 005e9e80 ??E?$_Vector_iterator@HV?$allocator@H@std@@@std@@QAEAAV01@XZ
// INLINE: 005e9f70 ?GetNode@Link@AIMapNode@gaia@@QBEHXZ
// INLINE: 005e9f80 ?GetLength@Link@AIMapNode@gaia@@QBEMXZ
// INLINE: 005eae00 ?HasCells@Link@AIMapNode@gaia@@QBE_NXZ
// INLINE: 005ebe00 ??0Link@AIMapNode@gaia@@QAE@XZ
// INLINE: 005e9e90 ??$_Construct@II@std@@YAXPAIABI@Z
// INLINE: 005e9eb0 ??$_Destroy@UPathStep@gaia@@@std@@YAXPAUPathStep@gaia@@@Z
// INLINE: 005e9fb0 ?begin@?$vector@HV?$allocator@H@std@@@std@@QAE?AV?$_Vector_iterator@HV?$allocator@H@std@@@2@XZ
// INLINE: 005e9fc0 ?end@?$vector@HV?$allocator@H@std@@@std@@QAE?AV?$_Vector_iterator@HV?$allocator@H@std@@@2@XZ
// INLINE: 005e9fd0 ??E?$_Vector_iterator@HV?$allocator@H@std@@@std@@QAE?AV01@H@Z
// INLINE: 005e9fe0 ??F?$_Vector_iterator@HV?$allocator@H@std@@@std@@QAEAAV01@XZ
// INLINE: 005e9ff0 ??0?$reverse_iterator@V?$_Vector_iterator@HV?$allocator@H@std@@@std@@@std@@QAE@V?$_Vector_iterator@HV?$allocator@H@std@@@1@@Z
// INLINE: 005ea010 ??G?$_Vector_iterator@IV?$allocator@I@std@@@std@@QBEHABV?$_Vector_const_iterator@IV?$allocator@I@std@@@1@@Z
// INLINE: 005ea020 ??0?$_Vector_iterator@HV?$allocator@H@std@@@std@@QAE@PAH@Z
// INLINE: 005ea030 ??G?$_Vector_iterator@UPathStep@gaia@@V?$allocator@UPathStep@gaia@@@std@@@std@@QBEHABV?$_Vector_const_iterator@UPathStep@gaia@@V?$allocator@UPathStep@gaia@@@std@@@1@@Z
// INLINE: 005ea040 ?max_size@?$vector@UPathStep@gaia@@V?$allocator@UPathStep@gaia@@@std@@@std@@QBEIXZ
// INLINE: 005ea050 ?_Xlen@?$vector@UPathStep@gaia@@V?$allocator@UPathStep@gaia@@@std@@@std@@KAXXZ
// INLINE: 005ea0b0 ?deallocate@?$allocator@UPathStep@gaia@@@std@@QAEXPAUPathStep@gaia@@I@Z
// INLINE: 005ea0c0 ??Y?$_Vector_iterator@UPathStep@gaia@@V?$allocator@UPathStep@gaia@@@std@@@std@@QAEAAV01@H@Z
// INLINE: 005ea0e0 ??$_Allocate@UPathStep@gaia@@@std@@YAPAUPathStep@gaia@@IPAU12@@Z
// INLINE: 005ea170 ??$_Fill@PAUPathStep@gaia@@U12@@std@@YAXPAUPathStep@gaia@@0ABU12@@Z
// INLINE: 005ea1d0 ?destroy@?$allocator@I@std@@QAEXPAI@Z
// INLINE: 005ea1e0 ??$_Equal@V?$_Vector_iterator@HV?$allocator@H@std@@@std@@@?$reverse_iterator@V?$_Vector_iterator@HV?$allocator@H@std@@@std@@@std@@QBE_NABV01@@Z
// INLINE: 005ea200 ??$_Copy_backward_opt@PAUPathStep@gaia@@PAU12@Urandom_access_iterator_tag@std@@@std@@YAPAUPathStep@gaia@@PAU12@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005ea260 ?construct@?$allocator@I@std@@QAEXPAIABI@Z
// INLINE: 005ea280 ?destroy@?$allocator@UPathStep@gaia@@@std@@QAEXPAUPathStep@gaia@@@Z
// INLINE: 005ea350 ??0PathStep@gaia@@QAE@ABU01@@Z
// INLINE: 005ea3a0 ?empty@?$vector@IV?$allocator@I@std@@@std@@QBE_NXZ
// INLINE: 005eabf0 ??E?$_Vector_iterator@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@std@@QAE?AV01@H@Z
// INLINE: 005eac00 ?rbegin@?$vector@HV?$allocator@H@std@@@std@@QAE?AV?$reverse_iterator@V?$_Vector_iterator@HV?$allocator@H@std@@@std@@@2@XZ
// INLINE: 005eac20 ?rend@?$vector@HV?$allocator@H@std@@@std@@QAE?AV?$reverse_iterator@V?$_Vector_iterator@HV?$allocator@H@std@@@std@@@2@XZ
// INLINE: 005eac40 ??D?$reverse_iterator@V?$_Vector_iterator@HV?$allocator@H@std@@@std@@@std@@QBEAAHXZ
// INLINE: 005eac50 ??E?$reverse_iterator@V?$_Vector_iterator@HV?$allocator@H@std@@@std@@@std@@QAEAAV01@XZ
// INLINE: 005eac60 ??E?$reverse_iterator@V?$_Vector_iterator@HV?$allocator@H@std@@@std@@@std@@QAE?AV01@H@Z
// INLINE: 005eac80 ?end@?$vector@IV?$allocator@I@std@@@std@@QBE?AV?$_Vector_const_iterator@IV?$allocator@I@std@@@2@XZ
// INLINE: 005eac90 ?begin@?$vector@IV?$allocator@I@std@@@std@@QBE?AV?$_Vector_const_iterator@IV?$allocator@I@std@@@2@XZ
// INLINE: 005eaca0 ??H?$_Vector_iterator@UPathStep@gaia@@V?$allocator@UPathStep@gaia@@@std@@@std@@QBE?AV01@H@Z
// INLINE: 005eacc0 ?allocate@?$allocator@UPathStep@gaia@@@std@@QAEPAUPathStep@gaia@@I@Z
// INLINE: 005eace0 ??$_Ucopy@PAI@?$vector@IV?$allocator@I@std@@@std@@IAEPAIPAI00@Z
// INLINE: 005ead30 ??$?8V?$_Vector_iterator@HV?$allocator@H@std@@@std@@V01@@std@@YA_NABV?$reverse_iterator@V?$_Vector_iterator@HV?$allocator@H@std@@@std@@@0@0@Z
// INLINE: 005ead50 ??$_Move_backward_opt@PAUPathStep@gaia@@PAU12@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@4@@std@@YAPAUPathStep@gaia@@PAU12@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005ead70 ??$_Destroy_range@UPathStep@gaia@@V?$allocator@UPathStep@gaia@@@std@@@std@@YAXPAUPathStep@gaia@@0AAV?$allocator@UPathStep@gaia@@@0@@Z
// INLINE: 005ead80 ??$_Construct@UPathStep@gaia@@U12@@std@@YAXPAUPathStep@gaia@@ABU12@@Z
// INLINE: 005eadd0 ??$_Uninit_copy@V?$_Vector_iterator@HV?$allocator@H@std@@@std@@PAHV?$allocator@H@2@@std@@YAPAHV?$_Vector_iterator@HV?$allocator@H@std@@@0@0PAHAAV?$allocator@H@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005ebc70 ?clear@?$vector@IV?$allocator@I@std@@@std@@QAEXXZ
// INLINE: 005ebcb0 ??$?9V?$_Vector_iterator@HV?$allocator@H@std@@@std@@V01@@std@@YA_NABV?$reverse_iterator@V?$_Vector_iterator@HV?$allocator@H@std@@@std@@@0@0@Z
// INLINE: 005ebcd0 ??$_Unchecked_move_backward@PAUPathStep@gaia@@PAU12@@stdext@@YAPAUPathStep@gaia@@PAU12@00@Z
// INLINE: 005ebd00 ??$_Destroy_range@IV?$allocator@I@std@@@std@@YAXPAI0AAV?$allocator@I@0@@Z
// INLINE: 005ebd10 ?construct@?$allocator@UPathStep@gaia@@@std@@QAEXPAUPathStep@gaia@@ABU34@@Z
// INLINE: 005ebd60 ??$unchecked_uninitialized_copy@V?$_Vector_iterator@HV?$allocator@H@std@@@std@@PAHV?$allocator@H@2@@stdext@@YAPAHV?$_Vector_iterator@HV?$allocator@H@std@@@std@@0PAHAAV?$allocator@H@2@@Z
// INLINE: 005ebd90 ??$_Uninit_copy@PAUPathStep@gaia@@PAU12@V?$allocator@UPathStep@gaia@@@std@@@std@@YAPAUPathStep@gaia@@PAU12@00AAV?$allocator@UPathStep@gaia@@@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005ebe20 ??4?$vector@IV?$allocator@I@std@@@std@@QAEAAV01@ABV01@@Z
// INLINE: 005ebf50 ?clear@?$vector@HV?$allocator@H@std@@@std@@QAEXXZ
// INLINE: 005ebf90 ?_Destroy@?$vector@UPathStep@gaia@@V?$allocator@UPathStep@gaia@@@std@@@std@@IAEXPAUPathStep@gaia@@0@Z
// INLINE: 005ebfa0 ??$_Ucopy@PAUPathPoint@gaia@@@?$vector@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@std@@IAEPAUPathPoint@gaia@@PAU23@00@Z
// INLINE: 005ebfd0 ??$_Uninit_fill_n@PAUPathStep@gaia@@IU12@V?$allocator@UPathStep@gaia@@@std@@@std@@YAXPAUPathStep@gaia@@IABU12@AAV?$allocator@UPathStep@gaia@@@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005ec040 ??$_Uninit_move@V?$_Vector_iterator@HV?$allocator@H@std@@@std@@PAHV?$allocator@H@2@U_Undefined_move_tag@2@@std@@YAPAHV?$_Vector_iterator@HV?$allocator@H@std@@@0@0PAHAAV?$allocator@H@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005ec060 ??$unchecked_uninitialized_copy@PAUPathStep@gaia@@PAU12@V?$allocator@UPathStep@gaia@@@std@@@stdext@@YAPAUPathStep@gaia@@PAU12@00AAV?$allocator@UPathStep@gaia@@@std@@@Z
// INLINE: 005ec090 ??4Link@AIMapNode@gaia@@QAEAAU012@ABU012@@Z
// INLINE: 005ec330 ??4?$vector@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@std@@QAEAAV01@ABV01@@Z
// INLINE: 005ec4d0 ??$unchecked_uninitialized_fill_n@PAUPathStep@gaia@@IU12@V?$allocator@UPathStep@gaia@@@std@@@stdext@@YAXPAUPathStep@gaia@@IABU12@AAV?$allocator@UPathStep@gaia@@@std@@@Z
// INLINE: 005ec500 ??$_Unchecked_uninitialized_move@V?$_Vector_iterator@HV?$allocator@H@std@@@std@@PAHV?$allocator@H@2@@stdext@@YAPAHV?$_Vector_iterator@HV?$allocator@H@std@@@std@@0PAHAAV?$allocator@H@2@@Z
// INLINE: 005ec530 ??$_Uninit_move@PAUPathStep@gaia@@PAU12@V?$allocator@UPathStep@gaia@@@std@@U_Undefined_move_tag@4@@std@@YAPAUPathStep@gaia@@PAU12@00AAV?$allocator@UPathStep@gaia@@@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005ec550 ?insert@?$vector@IV?$allocator@I@std@@@std@@QAE?AV?$_Vector_iterator@IV?$allocator@I@std@@@2@V32@ABI@Z
// INLINE: 005ec5a0 ?_Ufill@?$vector@UPathStep@gaia@@V?$allocator@UPathStep@gaia@@@std@@@std@@IAEPAUPathStep@gaia@@PAU34@IABU34@@Z
// INLINE: 005ec5e0 ??$_Umove@V?$_Vector_iterator@HV?$allocator@H@std@@@std@@@?$vector@HV?$allocator@H@std@@@std@@IAEPAHV?$_Vector_iterator@HV?$allocator@H@std@@@1@0PAH@Z
// INLINE: 005ec610 ??$_Unchecked_uninitialized_move@PAUPathStep@gaia@@PAU12@V?$allocator@UPathStep@gaia@@@std@@@stdext@@YAPAUPathStep@gaia@@PAU12@00AAV?$allocator@UPathStep@gaia@@@std@@@Z
// INLINE: 005ec640 ?push_back@?$vector@IV?$allocator@I@std@@@std@@QAEXABI@Z
// INLINE: 005ec690 ?reserve@?$vector@HV?$allocator@H@std@@@std@@QAEXI@Z
// INLINE: 005ec780 ??$_Umove@PAUPathStep@gaia@@@?$vector@UPathStep@gaia@@V?$allocator@UPathStep@gaia@@@std@@@std@@IAEPAUPathStep@gaia@@PAU23@00@Z
// INLINE: 005ecbf0 ?_Insert_n@?$vector@UPathStep@gaia@@V?$allocator@UPathStep@gaia@@@std@@@std@@IAEXV?$_Vector_iterator@UPathStep@gaia@@V?$allocator@UPathStep@gaia@@@std@@@2@IABUPathStep@gaia@@@Z
// INLINE: 005ee140 ?insert@?$vector@UPathStep@gaia@@V?$allocator@UPathStep@gaia@@@std@@@std@@QAE?AV?$_Vector_iterator@UPathStep@gaia@@V?$allocator@UPathStep@gaia@@@std@@@2@V32@ABUPathStep@gaia@@@Z
// INLINE: 005ee190 ??$assign@V?$_Vector_const_iterator@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@std@@@?$vector@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@std@@QAEXV?$_Vector_const_iterator@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@1@0@Z
// INLINE: 005efaa0 ?push_back@?$vector@UPathStep@gaia@@V?$allocator@UPathStep@gaia@@@std@@@std@@QAEXABUPathStep@gaia@@@Z
