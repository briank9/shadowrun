// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AIMapGrid.cpp - the name is ours, the exe does not give the original one away.
// The grid of one room of the AI map: its areas and cells, the ways and jumps between them. The functions are at 0x005d9a00-0x005e57cf in
// the exe. Left out, because they do not match yet: CanStep 0x005dc230, FindCellInOtherGrid 0x005dcf70, TraceSecondJump 0x005ddbe0,
// CanCrossStraight 0x005de1d0, CanSecondJump 0x005df1b0, SortNodes 0x005df830, AIMapAreaWalk::Begin 0x005d9870, FindFreeStretch 0x005e3f10 and CanDropDown 0x005e57d0.
// Four more are in AIMapGridPaths.cpp.
#include "AIMapGridCode.h"
#include "TextLines.h"

namespace gaia
{
// FUNCTION: 005d9800 ?GetAreaPlace@AIMapGrid@gaia@@QAEXHPAH00@Z
void AIMapGrid::GetAreaPlace(int area, int* x, int* layer, int* z)
{
    *x = area % m_numX;
    *layer = area / (m_numZ * m_numX);
    *z = area % (m_numZ * m_numX) / m_numX;
}

// The next area of the walk, or -1 at the end. Areas outside the grid are left out.
// FUNCTION: 005d9920 ?Next@AIMapAreaWalk@gaia@@QAEHXZ
int AIMapAreaWalk::Next()
{
    if (!m_grid)
        return -1;
    for (; m_placeLayer <= GetEndLayer(); ++m_placeLayer, m_placeZ = GetStartZ())
    {
        for (; m_placeZ <= GetEndZ(); ++m_placeZ, m_placeX = GetStartX())
        {
            while (m_placeX <= GetEndX())
            {
                int area = m_grid->FindArea(m_placeX, m_placeLayer, m_placeZ);
                ++m_placeX;
                if (area != -1)
                    return area;
            }
        }
    }
    return -1;
}

// Takes the size of the cells from the settings of the map.
// FUNCTION: 005d9a00 ?UpdateCellSize@AIMapGrid@gaia@@QAEXXZ
void AIMapGrid::UpdateCellSize()
{
    m_cellSize = GetMapData()->m_settings[GetSizeIndex()].m_body.m_unknown04;
    m_layerHeight = GetMapData()->m_settings[GetSizeIndex()].m_body.m_unknown08;
    m_heightStep = m_layerHeight / 127.0;
}

// Whether the grid uses the area with that number.
// FUNCTION: 005d9a80 ?HasArea@AIMapGrid@gaia@@QAE_NH@Z
bool AIMapGrid::HasArea(int number)
{
    for (unsigned i = 0; i < m_areas.GetSize(); ++i)
    {
        if (m_areas[i] == number)
            return true;
    }
    return false;
}

// Whether the grid uses the cover rating with that number.
// FUNCTION: 005d9ac0 ?HasCoverRating@AIMapGrid@gaia@@QAE_NH@Z
bool AIMapGrid::HasCoverRating(int number)
{
    for (unsigned i = 0; i < m_coverRatings.GetSize(); ++i)
    {
        if (m_coverRatings[i] == number)
            return true;
    }
    return false;
}

// Whether the place is in the room of this grid.
// FUNCTION: 005d9140 ?Contains@AIMapGrid@gaia@@QAE_NABUVec3@@@Z
bool AIMapGrid::Contains(const Vec3& place)
{
    int room = AIMap::FindRoom(place, m_size);
    return room == m_room;
}

// The number of the area at a place in the grid, or -1 outside.
// FUNCTION: 005d9170 ?GetAreaIndex@AIMapGrid@gaia@@QAEHHHH@Z
int AIMapGrid::GetAreaIndex(int x, int layer, int z)
{
    if (x >= m_numX || x < 0)
        return -1;
    if (layer >= m_numLayers || layer < 0 || z >= m_numZ || z < 0)
        return -1;
    return m_numZ * layer * m_numX + z * m_numX + x;
}

// Moves a point by one cell and up or down by one layer. Outside the room it stays where it is and the result is false.
// FUNCTION: 005d9b00 ?MovePoint@AIMapGrid@gaia@@QAE_NPBUVec3@@PAU3@HH@Z
bool AIMapGrid::MovePoint(const Vec3* from, Vec3* to, int direction, int layer)
{
    *to = *from;
    Vec3 place(from->x, from->y, from->z);
    if (layer == kLayerBelow)
        place.y = place.y - m_layerHeight;
    else if (layer == kLayerAbove)
        place.y = m_layerHeight + place.y;
    int x, z;
    GetDirectionOffset(direction, &x, &z);
    place.x = (float)x * m_cellSize + place.x;
    place.z = (float)z * m_cellSize + place.z;
    if (AIMap::FindRoom(place, m_size) == m_room)
    {
        to->x = place.x;
        to->y = place.y;
        to->z = place.z;
        return true;
    }
    return false;
}

struct CellSize
{
    CellSize() {}

    float m_layerHeight;
    float m_cellSize;
};

static __forceinline int CountAreas(float value, float start, float cellSize) { return (int)((value - start) / cellSize) / 16; }
static __forceinline int CountLayers(float value, float start, float layerHeight) { return (int)((value - start) / layerHeight) / 4; }

// Finds the area in the middle of the walk and how far the box reaches from there to each side.
// FUNCTION: 005d9f20 ?Begin@AIMapAreaWalk@gaia@@QAEXPAVAIMapGrid@2@HABUOrientedBox@@@Z
void AIMapAreaWalk::Begin(AIMapGrid* grid, int area, const OrientedBox& orientedBox)
{
    Box box((const Transform&)orientedBox);
    m_grid = grid;
    m_centerX = area % grid->m_numX;
    m_centerLayer = area / (grid->m_numZ * grid->m_numX);
    m_centerZ = (area % (grid->m_numZ * grid->m_numX)) / grid->m_numX;
    Vec3 max, min;
    GetMapData()->GetRoom(grid->m_room)->GetBounds(&max, &min);
    // The compiler reads the sizes for the two ends one by one, so there were two copies.
    CellSize first, last;
    first.m_layerHeight = grid->m_layerHeight;
    last.m_layerHeight = grid->m_layerHeight;
    first.m_cellSize = grid->m_cellSize;
    last.m_cellSize = grid->m_cellSize;
    int firstX = CountAreas(box.min.x, min.x, grid->m_cellSize);
    int lastX = CountAreas(box.max.x, min.x, grid->m_cellSize);
    m_radiusX = (lastX - firstX + 1) / 2 + 1;
    int firstLayer = CountLayers(box.min.y, min.y, first.m_layerHeight);
    int lastLayer = CountLayers(box.max.y, min.y, last.m_layerHeight);
    int radiusY = (lastLayer - firstLayer + 1) / 2 + 1;
    m_radiusLayer = radiusY;
    int firstZ = CountAreas(box.min.z, min.z, first.m_cellSize);
    int lastZ = CountAreas(box.max.z, min.z, last.m_cellSize);
    int radiusZ = (lastZ - firstZ + 1) / 2 + 1;
    m_radiusZ = radiusZ;
    m_placeX = m_centerX - m_radiusX;
    m_placeLayer = m_centerLayer - m_radiusLayer;
    m_placeZ = m_centerZ - m_radiusZ;
}

// For a room and a size of character: the numbers of areas and layers follow from the box around the room.
// FUNCTION: 005da100 ?Init@AIMapGrid@gaia@@QAEXHH@Z
void AIMapGrid::Init(int room, int size)
{
    m_room = room;
    m_size = size == 1 || size == 4 || size == 3 ? 1 : 0;
    UpdateCellSize();
    Vec3 max, min;
    GetMapData()->GetRoom(m_room)->GetBounds(&max, &min);
    m_numX = (int)((max.x - min.x) / (m_cellSize * 16.0) + 1.0);
    m_numLayers = (int)((max.y - min.y) / m_layerHeight + 1.0);
    m_numZ = (int)((max.z - min.z) / (m_cellSize * 16.0) + 1.0);
}

// Takes one mark and the zone code away from a cell, so that nobody walks there.
// FUNCTION: 005da1f0 ?BlockCell@AIMapGrid@gaia@@QAEXPBUCell@AIMap@2@@Z
void AIMapGrid::BlockCell(const AIMap::Cell* cell)
{
    AIMapArea area(GetMapData()->m_areas[m_areas[cell->m_area]]);
    area.m_blocks[cell->m_block].Close(cell->m_cell);
    GetMapData()->ReleaseArea(m_areas[cell->m_area]);
    AIMap_Data* data = GetMapData();
    short* number = &m_areas[cell->m_area];
    *number = data->AddArea(area);
}

// Changes a copy of the area and stores that, because other places may share the area.
// FUNCTION: 005da2d0 ?SetCellCode@AIMapGrid@gaia@@QAEXPBUCell@AIMap@2@H@Z
void AIMapGrid::SetCellCode(const AIMap::Cell* cell, int code)
{
    AIMapArea area(GetMapData()->m_areas[m_areas[cell->m_area]]);
    area.m_blocks[cell->m_block].m_codes.Set(cell->m_cell, code);
    GetMapData()->ReleaseArea(m_areas[cell->m_area]);
    AIMap_Data* data = GetMapData();
    short* number = &m_areas[cell->m_area];
    *number = data->AddArea(area);
}

// Takes all marks and the zone code away from a cell, in a copy of the area as in SetCellCode.
// FUNCTION: 005da3a0 ?ClearCellMarks@AIMapGrid@gaia@@QAEXPBUCell@AIMap@2@@Z
void AIMapGrid::ClearCellMarks(const AIMap::Cell* cell)
{
    AIMapArea area(GetMapData()->m_areas[m_areas[cell->m_area]]);
    area.m_blocks[cell->m_block].ClearMarks(cell->m_cell);
    GetMapData()->ReleaseArea(m_areas[cell->m_area]);
    AIMap_Data* data = GetMapData();
    short* number = &m_areas[cell->m_area];
    *number = data->AddArea(area);
}

// Gives out a cell with its numbers and its place in the world.
// FUNCTION: 005da4a0 ?GetCell@AIMapGrid@gaia@@QAEXHHHPAUCell@AIMap@2@@Z
void AIMapGrid::GetCell(int area, int block, int cell, AIMap::Cell* result)
{
    Vec3 min, max;
    GetMapData()->GetRoom(m_room)->GetBounds(&max, &min);
    AIMapArea* data = &GetMapData()->m_areas[m_areas[area]];
    float height = data->m_blocks[block].m_heights.Get(cell) * m_heightStep;
    int cellX, blockX, cellZ, blockZ;
    GetCellOffset(cell, &cellX, &cellZ);
    GetBlockOffset(block, &blockX, &blockZ);
    Vec3 place;
    int x = area % m_numX;
    place.x = cellX * m_cellSize + m_cellSize * 0.5f + blockX * (m_cellSize * 4.0f);
    place.x += x * 16.0f * m_cellSize;
    place.x += min.x;
    int layer = area / (m_numZ * m_numX);
    place.y = m_layerHeight * layer + height;
    place.y += min.y;
    int z = (area % (m_numZ * m_numX)) / m_numX;
    place.z = cellZ * m_cellSize + m_cellSize * 0.5f + blockZ * (m_cellSize * 4.0f);
    place.z += z * 16.0f * m_cellSize;
    place.z += min.z;
    result->Set(place, m_size, m_room, area, block, cell);
}

// Finds the cell next to a given one. The result is false when that is outside the grid.
// FUNCTION: 005da6c0 ?GetNeighbour@AIMapGrid@gaia@@QAE_NPBUCell@AIMap@2@PAU342@HH@Z
bool AIMapGrid::GetNeighbour(const AIMap::Cell* cell, AIMap::Cell* neighbour, int direction, int layerStep)
{
    *neighbour = *cell;
    int area = cell->m_area;
    int x = area % m_numX;
    int areasInLayer = m_numZ * m_numX;
    int layer = area / areasInLayer;
    int z = (area % areasInLayer) / m_numX;
    if (layerStep == kLayerBelow)
        layer--;
    else if (layerStep == kLayerAbove)
        layer++;
    if (layer < 0 || layer >= m_numLayers)
        return false;
    int blockX = 0;
    int blockZ = 0;
    int areaX = 0;
    int areaZ = 0;
    int from = cell->m_cell;
    int next = GetNeighbourCell(from, direction, &blockX, &blockZ);
    int block = cell->m_block;
    int unused;
    if (blockX == 1)
        block = gaia::GetNeighbourBlock(block, 2, &areaX, &unused);
    else if (blockX == -1)
        block = gaia::GetNeighbourBlock(block, 6, &areaX, &unused);
    if (blockZ == 1)
        block = gaia::GetNeighbourBlock(block, 0, &unused, &areaZ);
    else if (blockZ == -1)
        block = gaia::GetNeighbourBlock(block, 4, &unused, &areaZ);
    int nextArea = GetAreaIndex(areaX + x, layer, areaZ + z);
    if (nextArea == -1)
        return false;
    GetCell(nextArea, block, next, neighbour);
    return true;
}

// Gives out the block beside that of the cell. False at the border of the grid.
// FUNCTION: 005da810 ?GetNeighbourBlock@AIMapGrid@gaia@@QAE_NPBUCell@AIMap@2@PAU342@HH@Z
bool AIMapGrid::GetNeighbourBlock(const AIMap::Cell* cell, AIMap::Cell* neighbour, int direction, int layerStep)
{
    *neighbour = *cell;
    int area = cell->m_area;
    int x = area % m_numX;
    int areasInLayer = m_numZ * m_numX;
    int layer = area / areasInLayer;
    int z = (area % areasInLayer) / m_numX;
    if (layerStep == kLayerBelow)
        layer--;
    else if (layerStep == kLayerAbove)
        layer++;
    if (layer < 0 || layer >= m_numLayers)
        return false;
    int from = cell->m_block;
    int areaX = 0;
    int areaZ = 0;
    int block = gaia::GetNeighbourBlock(from, direction, &areaX, &areaZ);
    int nextArea = GetAreaIndex(areaX + x, layer, areaZ + z);
    if (nextArea == -1)
        return false;
    GetCell(nextArea, block, 0, neighbour);
    return true;
}

// Whether one can stand on the cell and its ground is not above the place in it.
// FUNCTION: 005da8e0 ?IsCellUsable@AIMapGrid@gaia@@QAEEPBUCell@AIMap@2@@Z
unsigned char AIMapGrid::IsCellUsable(const AIMap::Cell* cell)
{
    int layer = cell->m_area / (m_numZ * m_numX);
    AIMap_Data* data = GetMapData();
    AIMapArea::Block* block = &data->m_areas[m_areas[cell->m_area]].m_blocks[cell->m_block];
    float height = block->m_heights.Get(cell->m_cell) * m_heightStep;
    Vec3 min, max;
    data->GetRoom(m_room)->GetBounds(&max, &min);
    float ground = min.y + height;
    ground = ground + m_layerHeight * layer;
    if (ground - cell->m_place.y > 0.10000000149011612)
        return 0;
    return block->IsOpen(cell->m_cell);
}

// Whether the cell has the zone code and allows the kind of movement.
// FUNCTION: 005daa10 ?CheckCell@AIMapGrid@gaia@@QAE_NPBUCell@AIMap@2@HABUPathFlags@2@@Z
bool AIMapGrid::CheckCell(const AIMap::Cell* cell, int code, const PathFlags& flags)
{
    int block = cell->m_block;
    int i = cell->m_cell;
    AIMapArea* area = &GetMapData()->m_areas[m_areas[cell->m_area]];
    return area->m_blocks[block].CheckCell(i, code, flags);
}

// Gives out the number of the zone of the cell, or one of the codes in AIMapGridCode.h.
// FUNCTION: 005daa60 ?GetCellCode@AIMapGrid@gaia@@QAEHPBUCell@AIMap@2@@Z
int AIMapGrid::GetCellCode(const AIMap::Cell* cell)
{
    return LookUpBlock(*cell).m_codes.Get(cell->m_cell);
}

// Whether the place is in the third list of boxes of the room.
// FUNCTION: 005daab0 ?IsInRoom@AIMapGrid@gaia@@QAE_NABUVec3@@@Z
bool AIMapGrid::IsInRoom(const Vec3& place) { return GetMapData()->GetRoom(m_room)->IsInThirdBoxes(place); }

// Whether there is a ledge within three cells in the direction.
// FUNCTION: 005dabf0 ?IsLedgeNear@AIMapGrid@gaia@@QAE_NPBUCell@AIMap@2@UCompassDirection@2@@Z
bool AIMapGrid::IsLedgeNear(const AIMap::Cell* cell, CompassDirection direction)
{
    AIMap::Cell next;
    if (LookUpBlock(*cell).m_codes.Get(cell->m_cell) == kLedgeCode)
        return true;
    if (GetNeighbour(cell, &next, direction.m_value, kSameLayer))
    {
        if (GetCellCode(&next) == kLedgeCode)
            return true;
        if (GetNeighbour(&next, &next, direction.m_value, kSameLayer))
        {
            if (GetCellCode(&next) == kLedgeCode)
                return true;
            if (GetNeighbour(&next, &next, direction.m_value, kSameLayer) && GetCellCode(&next) == kLedgeCode)
                return true;
        }
    }
    return false;
}

// Whether a cell lies between at least three cells with the code 0xff1 and two on which one can stand. A small character needs one less
// of the first.
// FUNCTION: 005dace0 ?HasEnoughNeighbours@AIMapGrid@gaia@@QAE_NABUCell@AIMap@2@@Z
bool AIMapGrid::HasEnoughNeighbours(const AIMap::Cell& cell)
{
    AIMap::Cell neighbour;
    int numSpecial = cell.m_grid == 1;
    int numOpen = 0;
    if (CheckPart(cell.m_area, cell.m_block, cell.m_cell, kAnyZone, g_pathFlags))
    {
        if (GetMapData()->GetCodeInRoom(cell) >= kLedgeCode)
            return false;
        for (int i = 0; i < 8; ++i)
        {
            GetMapData()->GetNeighbour(&cell, &neighbour, i, kSameLayer);
            if (cell.Equals(neighbour))
                GetMapData()->GetNeighbour(&cell, &neighbour, i, kLayerAbove);
            if (cell != neighbour)
            {
                if (GetMapData()->GetCodeInRoom(neighbour) == kUnknownFF1)
                    ++numSpecial;
                else if (CheckCell(&neighbour, kAnyZone, g_pathFlags))
                    ++numOpen;
            }
        }
    }
    return numSpecial >= 3 && numOpen >= 2;
}

// Gives out the lowest corner of an area, from its place in the grid.
// FUNCTION: 005daf00 ?GetAreaCorner@AIMapGrid@gaia@@QAEXHHHPAUVec3@@@Z
void AIMapGrid::GetAreaCorner(int x, int layer, int z, Vec3* corner)
{
    Vec3 min, max;
    GetMapData()->GetRoom(m_room)->GetBounds(&max, &min);
    Vec3 place;
    place.x = (float)x * m_cellSize * 16.0 + min.x;
    place.y = (float)layer * m_layerHeight + min.y;
    place.z = (float)z * m_cellSize * 16.0 + min.z;
    corner->x = place.x;
    corner->y = place.y;
    corner->z = place.z;
}

// The same for the middle of the area.
// FUNCTION: 005dafd0 ?GetAreaCenter@AIMapGrid@gaia@@QAEXHHHPAUVec3@@@Z
void AIMapGrid::GetAreaCenter(int areaX, int layer, int areaZ, Vec3* center)
{
    Vec3 min, max;
    GetMapData()->GetRoom(m_room)->GetBounds(&max, &min);
    float cellSize = m_cellSize;
    float x = areaX * cellSize * 16.0 + min.x;
    float y = layer * m_layerHeight + min.y;
    float z = areaZ * cellSize * 16.0 + min.z;
    center->x = x;
    center->y = y;
    center->z = z;
    center->x = m_cellSize * 4.0 * 4.0 * 0.5 + x;
    center->y = m_layerHeight * 0.5 + y;
    center->z = m_cellSize * 4.0 * 4.0 * 0.5 + z;
}

// The cell of the node that is nearest to the place, or the first one that is closer than ten metres.
// FUNCTION: 005db110 ?GetNearestNodeCell@AIMapGrid@gaia@@QAE?AUCell@AIMap@2@PBUVec3@@@Z
AIMap::Cell AIMapGrid::GetNearestNodeCell(const Vec3* place)
{
    float best = FLT_MAX;
    AIMap::Cell result;
    int count = m_nodes.GetSize();
    int i = 0;
    if (count > 0)
    {
        for (; i < count; ++i)
        {
            AIMapNode* node = &m_nodes[i];
            AIMap::Cell cell;
            UnpackCell(node->m_cell, &cell);
            if (cell.m_index != -1)
            {
                float distance = GetWeightedDistanceSquared(*place, cell.m_place);
                if (distance < best)
                {
                    best = distance;
                    result = cell;
                    if (distance < 100.0)
                        return result;
                }
            }
        }
        return result;
    }
    return result;
}

static __forceinline float GetLength(const Vec3& v)
{
    double y = v.y * v.y;
    return (float)sqrt((double)(float)(y + v.x * v.x + v.z * v.z));
}

// Notes for each node up to three nodes of other grids that lie less than two cells away.
// ORIGINAL BUG: it tests the limit of three only between two grids, so one grid can write more of them, over the members behind.
// FUNCTION: 005db210 ?LinkToOtherGrids@AIMapGrid@gaia@@QAEXXZ
void AIMapGrid::LinkToOtherGrids()
{
    int numGrids = GetMapData()->m_grids[GetSizeIndex()].GetSize();
    int count = m_nodes.GetSize();
    for (int i = 0; i < count; ++i)
    {
        AIMapNode* node = &m_nodes[i];
        AIMap::Cell cell;
        UnpackCell(node->m_cell, &cell);
        int numFound = 0;
        for (int j = 0; j < numGrids && numFound < 3; ++j)
        {
            if (j == m_room)
                continue;
            AIMapGrid* grid = &GetMapData()->m_grids[GetSizeIndex()][j];
            int otherCount = grid->m_nodes.GetSize();
            for (int k = 0; k < otherCount; ++k)
            {
                AIMapNode* other = &grid->m_nodes[k];
                AIMap::Cell otherCell;
                UnpackCell(other->m_cell, &otherCell);
                if (GetLength(otherCell.m_place - cell.m_place) < m_cellSize * 2.0f)
                    node->m_otherGrids[numFound++] = other->m_id;
            }
        }
    }
}

// Gives out the cell of a node. False when the node is off or one cannot stand there.
// FUNCTION: 005db430 ?CheckNodeCell@AIMapGrid@gaia@@QAE_NPAVAIMapNode@2@HPAUCell@AIMap@2@@Z
bool AIMapGrid::CheckNodeCell(AIMapNode* node, int code, AIMap::Cell* cell)
{
    UnpackCell(node->m_cell, cell);
    if (node->m_isOff)
        return false;
    return CheckCell(cell, code, g_pathFlags);
}
static __forceinline void SaveNumbers(const GaiaArray<short>& numbers, IO::Stream* stream)
{
    unsigned count = numbers.GetSize();
    stream->WriteBytes(&count, 4);
    for (unsigned i = 0; i < count; i++)
        stream->WriteBytes(&numbers[i], 2);
}

// Writes the grid to a stream; Load reads it.
// FUNCTION: 005db4b0 ?Save@AIMapGrid@gaia@@QAEXPAVStream@IO@@@Z
void AIMapGrid::Save(IO::Stream* stream)
{
    stream->WriteBytes(&m_room, 4);
    stream->WriteBytes(&m_size, 4);
    stream->WriteBytes(&m_numX, 4)->WriteBytes(&m_numLayers, 4)->WriteBytes(&m_numZ, 4);
    SaveNumbers(m_areas, stream);
    SaveNumbers(m_coverRatings, stream);
    int count = m_nodes.GetSize();
    stream->WriteBytes(&count, 4);
    for (int i = 0; i < count; i++)
        m_nodes[i].Save(stream);
}

// One line for the grid, one for each area and one or more for each node.
// FUNCTION: 005db5d0 ?Write@AIMapGrid@gaia@@QAEXPAVTextLines@@PAH@Z
void AIMapGrid::Write(TextLines* text, int* line)
{
    int first = (*line)++;
    Format((*text)[first], L"%d %d %d %d %d %d %d %d", m_room, m_size, m_numX, m_numLayers, m_numZ, m_areas.GetSize(),
           m_coverRatings.GetSize(), m_nodes.GetSize());
    unsigned count = m_areas.GetSize();
    for (unsigned i = 0; i < count; i++)
    {
        int next = (*line)++;
        Format((*text)[next], L"%d %d", (int)m_areas[i], (int)m_coverRatings[i]);
    }
    int numNodes = m_nodes.GetSize();
    for (int i = 0; i < numNodes; i++)
        m_nodes[i].Write(text, line);
}

// Outside the room the result is g_noCell. Without centers the cell keeps the place that was asked for.
// FUNCTION: 005db8f0 ?FindCellAt@AIMapGrid@gaia@@QAEXABUVec3@@PAUCell@AIMap@2@_N@Z
void AIMapGrid::FindCellAt(const Vec3& place, AIMap::Cell* cell, bool centers)
{
    Vec3 min, max;
    Vec3 offset;
    offset.x = place.x;
    offset.y = place.y;
    offset.z = place.z;
    GetMapData()->GetRoom(m_room)->GetBounds(&max, &min);
    if (!(place.x < min.x || place.y < min.y || place.z < min.z || place.x > max.x || place.y > max.y || place.z > max.z))
    {
        offset.x = offset.x - min.x;
        offset.y = offset.y - min.y;
        offset.z = offset.z - min.z;
        float layerHeight = m_layerHeight;
        int z = (int)((offset.z + 0.0010000000474974513) / m_cellSize);
        int x = (int)((offset.x + 0.0010000000474974513) / m_cellSize);
        int i = GetCellAt(x % 4, z % 4);
        int block = GetBlockAt((x / 4) % 4, (z / 4) % 4);
        int areaX = x / 16;
        int areaZ = z / 16;
        int layer = (int)((offset.y + 0.0010000000474974513) / layerHeight);
        if (m_numLayers == 1)
            layer = 0;
        int area = GetAreaIndex(areaX, layer, areaZ);
        if (area < 0 || area >= m_areas.GetSize())
        {
            *cell = g_noCell;
            return;
        }
        if (centers)
        {
            GetCell(area, block, i, cell);
            return;
        }
        cell->Set(place, m_size, m_room, area, block, i);
        return;
    }
    *cell = g_noCell;
}

static __forceinline bool CanStandIn(AIMapArea* area, int block, int cell) { return area->m_blocks[block].CheckCell(cell, kAnyZone, g_pathFlags); }
static __forceinline bool IsOpenIn(const AIMapArea::Block* block, const AIMap::Cell& cell)
{
    if (!(block->m_unknown00 & (1 << cell.m_cell)))
        return false;
    if (block->m_codes.Get(cell.m_cell) == kNoCode)
        return false;
    return true;
}

// Moves down by one layer when one cannot stand in the cell. The result is true only when the cell itself was good.
// FUNCTION: 005dbb80 ?FindStandingLayer@AIMapGrid@gaia@@QAE_NPBUCell@AIMap@2@PAU342@_N2@Z
bool AIMapGrid::FindStandingLayer(const AIMap::Cell* cell, AIMap::Cell* found, bool always, bool centers)
{
    bool isGood = false;
    *found = *cell;
    if (!CheckPart(found->m_area, found->m_block, found->m_cell, kAnyZone, g_pathFlags))
    {
        AIMap::Cell below(*found);
        if (always || IsOpenIn(&LookUpBlock(below), below))
        {
            if (GetNeighbour(&below, &below, kNoStep, kLayerBelow) && IsOpenIn(&LookUpBlock(below), below))
                *found = below;
        }
    }
    else
    {
        isGood = true;
    }
    if (centers && found->m_index != -1)
        GetCell(found->m_area, found->m_block, found->m_cell, found);
    return isGood;
}

// 3 for a height that is at most one step below, 1 for one above, 2 for a lower one.
static inline int RateHeight(float height, float wanted, float step)
{
    int rating = 0;
    if (height > wanted && height - wanted < step)
        rating = 1;
    else if (height <= wanted && step + wanted >= height)
        rating = 3;
    else if (height < wanted)
        rating = 2;
    return rating;
}

// Looks at the eight cells around and then three cells away.
// ORIGINAL BUG: when it finds something only three cells away and not at the best height, it says that there is nothing.
// FUNCTION: 005dbd00 ?FindStandingCellNear@AIMapGrid@gaia@@QAE_NPBUCell@AIMap@2@PAU342@_N2@Z
bool AIMapGrid::FindStandingCellNear(const AIMap::Cell* cell, AIMap::Cell* found, bool centers, bool always)
{
    *found = *cell;
    bool isFound = false;
    int best = 0;
    FindStandingLayer(cell, found, always, centers);
    AIMap_Data* data = GetMapData();
    float height = found->m_place.y;
    float step = data->m_settings[GetSizeIndex()].m_body.m_stepHeight;
    if (!CheckPart(found->m_area, found->m_block, found->m_cell, kAnyZone, g_pathFlags))
    {
        AIMap::Cell next;
        int i;
        for (i = 0; i < 8; i++)
        {
            if (GetNeighbour(found, &next, i, kSameLayer))
            {
                FindStandingLayer(&next, &next, true, centers);
                if (CanStandIn(&LookUpAreaOf(next), next.m_block, next.m_cell))
                {
                    int rating = RateHeight(next.m_place.y, height, step);
                    if (rating > best)
                    {
                        *found = next;
                        isFound = true;
                        best = rating;
                        if (rating == 3)
                            return true;
                    }
                }
            }
        }
        if (!isFound)
        {
            for (i = 0; i < 8; i++)
            {
                if (GetNeighbour(found, &next, i, kSameLayer) && GetNeighbour(&next, &next, i, kSameLayer)
                    && GetNeighbour(&next, &next, i, kSameLayer))
                {
                    FindStandingLayer(&next, &next, true, centers);
                    if (CanStandIn(&LookUpAreaOf(next), next.m_block, next.m_cell))
                    {
                        int rating = RateHeight(next.m_place.y, height, step);
                        if (rating > best)
                        {
                            *found = next;
                            best = rating;
                            if (rating == 3)
                                return true;
                        }
                    }
                }
            }
        }
        return false;
    }
    return true;
}

// Gives out the cell itself or an open one around it: first the eight neighbours, then those three cells away.
// FUNCTION: 005dc050 ?FindOpenCellNear@AIMapGrid@gaia@@QAE_NPBUCell@AIMap@2@PAU342@@Z
bool AIMapGrid::FindOpenCellNear(const AIMap::Cell* cell, AIMap::Cell* found)
{
    *found = *cell;
    bool isFound = false;
    if (!LookUpBlock(*found).IsOpenAt(found->m_cell))
    {
        AIMap::Cell next;
        for (int i = 0; i < 8; ++i)
        {
            if (GetNeighbour(found, &next, i, kSameLayer) && LookUpBlock(next).IsOpenAt(next.m_cell))
            {
                *found = next;
                return true;
            }
        }
        for (int i = 0; i < 8; ++i)
        {
            if (GetNeighbour(found, &next, i, kSameLayer) && GetNeighbour(&next, &next, i, kSameLayer)
                && GetNeighbour(&next, &next, i, kSameLayer) && LookUpBlock(next).IsOpenAt(next.m_cell))
            {
                *found = next;
                isFound = true;
            }
        }
        return isFound;
    }
    return true;
}

// Gives out the neighbour on which one can stand: on the same layer, else on the one above or below.
// FUNCTION: 005dc370 ?FindNextCell@AIMapGrid@gaia@@QAE_NPBUCell@AIMap@2@PAU342@H@Z
bool AIMapGrid::FindNextCell(const AIMap::Cell* cell, AIMap::Cell* next, int direction)
{
    if (GetNeighbour(cell, next, direction, kSameLayer) && CheckPart(next->m_area, next->m_block, next->m_cell, kAnyZone, g_pathFlags))
        return true;
    if (GetNeighbour(cell, next, direction, kLayerAbove) && CheckCell(next, kAnyZone, g_pathFlags))
        return true;
    if (GetNeighbour(cell, next, direction, kLayerBelow) && CheckCell(next, kAnyZone, g_pathFlags))
        return true;
    return false;
}

// Tests the cell at a place, see CheckCell.
// FUNCTION: 005dc440 ?CheckCellAt@AIMapGrid@gaia@@QAE_NABUVec3@@HABUPathFlags@2@@Z
bool AIMapGrid::CheckCellAt(const Vec3& place, int code, const PathFlags& flags)
{
    AIMap::Cell cell;
    FindCellAt(place, &cell, false);
    return CheckCell(&cell, code, flags);
}

// Whether a step in the direction or in one of the two beside it is not possible.
// FUNCTION: 005dc4b0 ?IsAtEdge@AIMapGrid@gaia@@QAE_NPBUCell@AIMap@2@H@Z
bool AIMapGrid::IsAtEdge(const AIMap::Cell* cell, int direction)
{
    AIMap::Cell neighbour;
    CompassDirection side(direction);
    if (!CanStep(cell, &neighbour, direction, kSameLayer))
        return true;
    side.TurnForward(1);
    if (!CanStep(cell, &neighbour, side.m_value, kSameLayer))
        return true;
    side.TurnBack(2);
    if (!CanStep(cell, &neighbour, side.m_value, kSameLayer))
        return true;
    return false;
}

// The same as AIMap::HasGrid, which the exe has inlined here.
static __forceinline bool HasGridInPlace(const AIMap* map, int size)
{
    if (map->GetData() == 0)
        return false;
    return map->GetData()->HasGrid(GetGridOfSize(size));
}

// Gives out the cell at a place in the grid of the room there, or an empty one when there is no map.
// FUNCTION: 005dc540 ?FindCell@AIMap@gaia@@SAXABUVec3@@PAUCell@12@H@Z
void AIMap::FindCell(const Vec3& place, Cell* cell, int size)
{
    AIMap* map = g_worldAI->GetMap();
    if (map && HasGridInPlace(map, size))
    {
        int room = FindRoom(place, size);
        if (room == -1)
        {
            cell->Set(place, size, room, room, 0, 0);
            return;
        }
        g_worldAI->GetMap()->GetData()->GetGrid(room, size)->FindCellAt(place, cell, true);
        return;
    }
    *cell = g_noCell;
}

static __forceinline void StoreArea(AIMap_Data* data, short& number, const AIMapArea& area) { number = data->AddArea(area); }

// Looks at all areas again and stores the changed ones.
// FUNCTION: 005dc7f0 ?UpdateAreas@AIMapGrid@gaia@@QAEXXZ
void AIMapGrid::UpdateAreas()
{
    GaiaArray<short>& areas = m_areas;
    int i = -1;
    for (int layer = 0; layer < m_numLayers; ++layer)
    {
        for (int z = 0; z < m_numZ; ++z)
        {
            for (int x = 0; x < m_numX; ++x)
            {
                ++i;
                Vec3 max, min;
                GetMapData()->GetRoom(m_room)->GetBounds(&max, &min);
                Vec3 corner((float)x * m_cellSize * 16.0 + min.x, (float)layer * m_layerHeight + min.y, (float)z * m_cellSize * 16.0 + min.z);
                Vec3 place(corner);
                AIMap::Cell cell;
                FindCellAt(place, &cell, false);
                if (areas[i] != -1)
                {
                    AIMapArea area(GetMapData()->m_areas[areas[i]]);
                    if (area.IsAnyBlockChanged(cell))
                    {
                        GetMapData()->ReleaseArea(areas[i]);
                        StoreArea(GetMapData(), areas[i], area);
                    }
                }
            }
        }
    }
}

// Does something to all areas that begins at a place. False when one cannot stand there.
// FUNCTION: 005dca00 ?ChangeAreas@AIMapGrid@gaia@@QAE_NPBUVec3@@_N@Z
bool AIMapGrid::ChangeAreas(const Vec3* start, bool isFlying)
{
    int i = -1;
    AIMap::Cell from;
    FindCellAt(*start, &from, false);
    FindStandingLayer(&from, &from, false, true);
    int result = 0;
    if (!CanStandIn(&LookUpAreaOf(from), from.m_block, from.m_cell))
        return false;
    for (int layer = 0; layer < m_numLayers; ++layer)
    {
        for (int z = 0; z < m_numZ; ++z)
        {
            for (int x = 0; x < m_numX; ++x)
            {
                ++i;
                Vec3 max, min;
                GetMapData()->GetRoom(m_room)->GetBounds(&max, &min);
                Vec3 corner((float)x * m_cellSize * 16.0 + min.x, (float)layer * m_layerHeight + min.y, (float)z * m_cellSize * 16.0 + min.z);
                Vec3 place(corner);
                AIMap::Cell cell;
                FindCellAt(place, &cell, false);
                if (m_areas[i] != -1)
                {
                    AIMapArea area(LookUpArea(i));
                    area.UpdateBlocks(cell, from, &result, isFlying);
                    GetMapData()->ReleaseArea(m_areas[i]);
                    StoreArea(GetMapData(), m_areas[i], area);
                }
            }
        }
    }
    return true;
}

static __forceinline void StoreCoverRating(AIMap_Data* data, short& number, const AICoverRating& rating) { number = data->AddCoverRating(rating); }

// Rates the cover in each area that has a block on which one can stand.
// FUNCTION: 005dccb0 ?RateCover@AIMapGrid@gaia@@QAE_NXZ
bool AIMapGrid::RateCover()
{
    int i = -1;
    m_coverRatings.Resize(m_numLayers * m_numX * m_numZ);
    int out = 0;
    for (int layer = 0; layer < m_numLayers; ++layer)
    {
        for (int z = 0; z < m_numZ; ++z)
        {
            for (int x = 0; x < m_numX; ++x)
            {
                int number = m_areas[++i];
                if (number != -1 && GetMapData()->m_areas[number].FindBlock(kAnyZone, g_pathFlags) != -1)
                {
                    AICoverRating rating;
                    Vec3 max, min;
                    GetMapData()->GetRoom(m_room)->GetBounds(&max, &min);
                    Vec3 corner((float)x * m_cellSize * 16.0 + min.x, (float)layer * m_layerHeight + min.y,
                                (float)z * m_cellSize * 16.0 + min.z);
                    Vec3 place(corner);
                    AIMap::Cell cell;
                    FindCellAt(place, &cell, false);
                    rating.Compute(cell);
                    StoreCoverRating(GetMapData(), m_coverRatings[out], rating);
                }
                else
                {
                    m_coverRatings[out] = -1;
                }
                ++out;
            }
        }
    }
    return true;
}

// Goes into each of the eight directions, four cells at a time, and takes the first place there with good cover, then one of them.
// FUNCTION: 005dd310 ?PickRandomCellAround@AIMapGrid@gaia@@QAEXPBUCell@AIMap@2@MPAU342@@Z
void AIMapGrid::PickRandomCellAround(const AIMap::Cell* cell, float distance, AIMap::Cell* found)
{
    AIMap::Cell candidates[8];
    int count = 0;
    for (int direction = 0; direction < 8; ++direction)
    {
        AIMap::Cell current(*cell);
        for (float way = m_cellSize * 4.0f; way < distance; way += m_cellSize * 4.0f)
        {
            int i = 0;
            while (FindNextCell(&current, &current, direction) && i < 4)
                ++i;
            if (CanStandIn(&LookUpAreaOf(current), current.m_block, current.m_cell)
                && LookUpBlock(current).m_codes.Get(current.m_cell) != kUnknownFF1
                && GetMapData()->m_coverRatings[m_coverRatings[current.m_area]].m_entries[current.m_block].Get(direction, 1, 0, 0) >= 3)
            {
                candidates[count] = current;
                ++count;
                break;
            }
        }
    }
    if (count > 0)
        *found = candidates[RandomNumber() % count];
    else
        *found = g_noCell;
}

// Steps from a place to the middle of the next cell. When that is not possible, the place stays the same.
// FUNCTION: 005dd520 ?StepToNeighbour@AIMapGrid@gaia@@QAE_NPBUVec3@@PAU3@HH@Z
bool AIMapGrid::StepToNeighbour(const Vec3* from, Vec3* to, int direction, int layer)
{
    AIMap::Cell cell;
    FindCellAt(*from, &cell, false);
    AIMap::Cell neighbour;
    if (CanStep(&cell, &neighbour, direction, layer))
    {
        GetCell(neighbour.m_area, neighbour.m_block, neighbour.m_cell, &neighbour);
        to->x = neighbour.m_place.x;
        to->y = neighbour.m_place.y;
        to->z = neighbour.m_place.z;
        return true;
    }
    to->x = from->x;
    to->y = from->y;
    to->z = from->z;
    return false;
}
static __forceinline Vec3 Scale(const Vec3& v, float factor)
{
    Vec3 result(v);
    result *= factor;
    return result;
}
static __forceinline float GetTimeStep(int size)
{
    AIMap_Data* data = GetMapData();
    return data->GetSettingsFor(size).m_unknown2C;
}

// Follows the curve of a jump and gives out its points. At a wall that is lower than one metre above him he goes straight up for a step
// and then on with half of the speed to the side.
// FUNCTION: 005dd5e0 ?TraceJump@AIMapGrid@gaia@@QAE_NPBUCell@AIMap@2@ABUVec3@@PAV?$Array@UVec3@@@@M@Z
bool AIMapGrid::TraceJump(const AIMap::Cell* from, const Vec3& velocity, Array<Vec3>* points, float duration)
{
    float time = 0.0f;
    int count = 0;
    if (points)
    {
        AIMap_Data* data = GetMapData();
        float step = data->m_settings[GetSizeIndex()].m_unknown2C;
        points->Resize((int)(duration / step) + 1);
        (*points)[count++] = from->m_place;
    }
    float step = GetTimeStep(from->m_grid);
    Vec3 last = GetNowhere();
    Vec3 speed = velocity;
    while (time <= duration - step)
    {
        time += step;
        Vec3 place = from->m_place;
        place += Scale(speed, time);
        place.y -= g_gravity * time * time * 0.5f;
        if (last != GetNowhere())
        {
            place.x = last.x;
            place.z = last.z;
        }
        last = GetNowhere();
        if (points)
        {
            (*points)[count] = place;
            ++count;
        }
        AIMap::Cell current;
        AIMap::FindCell(place, &current, from->m_grid);
        if (current.m_index == -1 || current.m_index != m_room)
            return false;
        AIMap::Cell above;
        if (!GetNeighbour(&current, &above, kNoStep, kLayerAbove))
            return false;
        if (CanStandIn(&LookUpAreaOf(above), above.m_block, above.m_cell))
        {
            AIMap_Data* data = GetMapData();
            if (data->GetCellCode(above) != kUnknownFF1)
                return false;
        }
        if (!IsCellUsable(&above))
            return false;
        if (!IsCellUsable(&current) && above.m_place.y - place.y > 1.0f)
        {
            if (time > duration / 3.0f)
                return false;
            last = place;
            speed.x *= 0.5f;
            speed.z *= 0.5f;
            if (fabsf(speed.x) < 1.0f && fabsf(speed.z) < 1.0f)
                return false;
        }
    }
    return true;
}

// Goes on in steps of half a metre and stops at a marked height or a cell on which one cannot stand.
// FUNCTION: 005de560 ?IsWayFree@AIMapGrid@gaia@@QAE_NPBUCell@AIMap@2@UYaw@2@M@Z
bool AIMapGrid::IsWayFree(const AIMap::Cell* cell, Yaw yaw, float distance)
{
    float way = 0.0f;
    Vec3 place = cell->m_place;
    AIMap::Cell current;
    bool isFree = true;
    AngleVector step(Angles(0.0f, yaw.m_value, 0.5f));
    FindStandingLayer(cell, &current, true, true);
    while (way <= distance && isFree)
    {
        if (!LookUpArea(current.m_area).m_blocks[current.m_block].m_heights.IsMarked(current.m_cell)
            && LookUpArea(current.m_area).m_blocks[current.m_block].CheckCell(current.m_cell, kAnyZone, g_noPathFlags))
        {
            place += step;
            place.y += 0.1f;
            AIMap::FindCell(place, &current, cell->m_grid);
            if (current.m_index != -1)
                FindStandingLayer(&current, &current, true, true);
            else
                isFree = false;
        }
        else
        {
            isFree = false;
        }
        way += 0.5f;
    }
    return isFree;
}

static inline float GetLarger(float a, float b)
{
    if (a > b)
        return a;
    return b;
}

// Tests whether one can jump from a cell to another. The curve goes up by the height, and at least by that above the goal.
// distance: how far it is, 1 in the middle of the range. rise: how far down it is, 1 for the height.
// FUNCTION: 005de8f0 ?CanJump@AIMapGrid@gaia@@QAE_NPBUCell@AIMap@2@0ABUFloatRange@@ABMPAM3PAV?$Array@UVec3@@@@@Z
bool AIMapGrid::CanJump(const AIMap::Cell* from, const AIMap::Cell* to, const FloatRange& range, const float& height, float* distance,
                        float* rise, Array<Vec3>* points)
{
    if (GetMapData()->GetCodeInRoom(*to) == kUnknownFF1)
        return false;
    Vec3 start(from->m_place.x, 0.0f, from->m_place.z);
    Vec3 end(to->m_place.x, 0.0f, to->m_place.z);
    float flatSquared = GetDifference(start, end).LengthSquared();
    float distanceSquared = GetDifference(from->m_place, to->m_place).LengthSquared();
    float up = from->m_place.y - to->m_place.y;
    float difference = up;
    float bodyHeight = GetMapData()->GetSettingsFor(from->m_grid).m_body.m_stepHeight;
    if ((distanceSquared >= range.m_low * range.m_low || fabsf(up) > 2.0f) && distanceSquared <= range.m_high * range.m_high
        && fabsf(up) < range.m_high)
    {
        bool isDown = false;
        float down;
        if (up >= 0.0f)
        {
            down = height + up;
            isDown = true;
            up = height;
        }
        else
        {
            down = (float)(up * -1.0f) + bodyHeight;
            down = GetLarger(down, height + bodyHeight);
            up = down + up;
        }
        float timeUp = sqrtf(up * 2.0f / g_gravity);
        float timeDown = sqrtf(down * 2.0f / g_gravity);
        float time = timeDown + timeUp;
        Vec3 velocity = (end - start) / time;
        velocity.y = isDown ? g_gravity * timeUp : g_gravity * timeDown;
        if (TraceJump(from, velocity, points, time))
        {
            *distance = sqrtf(flatSquared) / ((range.m_high - range.m_low) * 0.5f + range.m_low);
            *rise = difference / height;
            return true;
        }
    }
    return false;
}

// The arrays free their memory.
// FUNCTION: 005dfe10 ??1AIMapGrid@gaia@@QAE@XZ
AIMapGrid::~AIMapGrid()
{
}

static inline int GetOffset(int i) { return i == 0 ? 0 : (i != 1 ? 1 : -1); }

// Gives out the number of the node nearest to a place, or -1. It begins at the nearest point of the area, looks into the 27 groups around
// and stops when a node is closer than three metres.
// FUNCTION: 005dfee0 ?FindNearestNode@AIMapGrid@gaia@@QAEHPAVAreaOfOperation@2@ABUVec3@@H@Z
int AIMapGrid::FindNearestNode(AreaOfOperation* area, const Vec3& place, int size)
{
    if (m_nodeGroups.GetSize() == 0)
        SortNodes();
    float best = 999999.0f;
    int result = -1;
    Vec3 nearest = area->GetNearestPoint(place);
    AIMap::Cell cell;
    AIMap::FindCell(nearest, &cell, size);
    if (cell.m_index == -1)
        return -1;
    int number = cell.m_area;
    int x0 = number % m_numX;
    int z0 = number % (m_numZ * m_numX) / m_numX;
    int layer0 = number / (m_numZ * m_numX) / 3;
    int i = 0;
    do
    {
        int stepLayer = GetOffset(i);
        i++;
        int layer = stepLayer + layer0;
        if (layer < 0 || layer >= m_numLayers / 3)
            continue;
        int j = 0;
        do
        {
            int stepZ = GetOffset(j);
            j++;
            int z = stepZ + z0;
            if (z < 0 || z >= m_numZ)
                continue;
            int k = 0;
            do
            {
                int stepX = GetOffset(k);
                k++;
                int x = stepX + x0;
                if (x < 0 || x >= m_numX)
                    continue;
                int group = GetNumber(stepX, stepZ, layer) + GetNumber(x0, z0, 0);
                int count = m_nodeGroups[group].GetSize();
                for (int m = 0; m < count; m++)
                {
                    if (!(best > 9.0f))
                        break;
                    AIMap::Cell nodeCell;
                    AIMapNode* node = &m_nodes[m_nodeGroups[group][m]];
                    UnpackCell(node->m_cell, &nodeCell);
                    if (nodeCell.m_index != -1)
                    {
                        float distanceX = nodeCell.m_place.x - place.x;
                        float distanceY = nodeCell.m_place.y - place.y;
                        float distanceZ = nodeCell.m_place.z - place.z;
                        float distance = distanceX * distanceX + distanceY * distanceY + distanceZ * distanceZ;
                        if (distance < best)
                        {
                            best = distance;
                            result = node->m_id;
                        }
                    }
                }
            } while (k < 3);
        } while (j < 3);
    } while (i < 3);
    return result;
}

// Reads what Save has written. Always returns 1.
// FUNCTION: 005e01b0 ?Load@AIMapGrid@gaia@@QAEHPAVStream@IO@@@Z
int AIMapGrid::Load(IO::Stream* stream)
{
    stream->ReadBytes(&m_room, 4);
    stream->ReadBytes(&m_size, 4);
    m_size = GetSizeIndex();
    stream->ReadBytes(&m_numX, 4)->ReadBytes(&m_numLayers, 4)->ReadBytes(&m_numZ, 4);
    unsigned count;
    stream->ReadBytes(&count, 4);
    m_areas.Resize(count);
    for (unsigned i = 0; i < count; ++i)
    {
        short value;
        stream->ReadBytes(&value, 2);
        m_areas[i] = value;
    }
    stream->ReadBytes(&count, 4);
    m_coverRatings.Resize(count);
    for (unsigned i = 0; i < count; ++i)
    {
        short value;
        stream->ReadBytes(&value, 2);
        m_coverRatings[i] = value;
    }
    int numNodes;
    stream->ReadBytes(&numNodes, 4);
    m_nodes.Resize(numNodes);
    for (int i = 0; i < numNodes; ++i)
    {
        AIMapNode node;
        node.Load(stream);
        m_nodes[i] = node;
    }
    return 1;
}

// Reads the grid from a text file, as Write writes it: a line with the numbers, then a line for each area.
// FUNCTION: 005e05f0 ?Read@AIMapGrid@gaia@@QAE_NPAVTextLines@@PAH@Z
bool AIMapGrid::Read(TextLines* text, int* line)
{
    int numAreas, numRatings, numNodes;
    const wchar_t* first = (*text)[(*line)++].GetText();
    swscanf_s(first, L"%d %d %d %d %d %d %d %d", &m_room, &m_size, &m_numX, &m_numLayers, &m_numZ, &numAreas, &numRatings, &numNodes);
    m_size = GetSizeIndex();
    m_areas.Resize(numAreas);
    m_coverRatings.Resize(numRatings);
    for (int i = 0; i < numAreas; ++i)
    {
        int area, rating;
        const wchar_t* row = (*text)[(*line)++].GetText();
        swscanf_s(row, L"%d %d", &area, &rating);
        m_areas[i] = (short)area;
        m_coverRatings[i] = (short)rating;
    }
    m_nodes.Resize(numNodes);
    for (int i = 0; i < numNodes; ++i)
    {
        AIMapNode node;
        if (!node.Read(text, line))
            return false;
        m_nodes[i] = node;
    }
    return true;
}

// Adds the nodes nearest to a cell to the list, beginning with the nearest. A difference in height counts one and a half times.
// FUNCTION: 005e0c70 ?FindNearestNodes@AIMapGrid@gaia@@QAEXPBUCell@AIMap@2@AAV?$vector@HV?$allocator@H@std@@@std@@HM@Z
void AIMapGrid::FindNearestNodes(const AIMap::Cell* cell, std::vector<int>& nodes, int count, float maxDistance)
{
    int numNodes = m_nodes.GetSize();
    int* ids = new int[count];
    float* distances = new float[count];
    for (int i = 0; i < count; ++i)
    {
        ids[i] = -1;
        distances[i] = maxDistance;
    }
    for (int i = 0; i < numNodes; ++i)
    {
        AIMap::Cell nodeCell;
        UnpackCell(m_nodes[i].m_cell, &nodeCell);
        if (m_nodes[i].m_isOff)
            continue;
        if (CheckPart(nodeCell.m_area, nodeCell.m_block, nodeCell.m_cell, kAnyZone, g_pathFlags) != true)
            continue;
        float distance = GetDifference(nodeCell.m_place, cell->m_place).Length() + fabsf(nodeCell.m_place.y - cell->m_place.y) * 0.5f;
        if (distance < m_cellSize)
            continue;
        for (int j = 0; j < count; ++j)
        {
            if (distance < distances[j])
            {
                for (int k = count - 1; k > j; --k)
                {
                    distances[k] = distances[k - 1];
                    ids[k] = ids[k - 1];
                }
                ids[j] = m_nodes[i].m_id;
                distances[j] = distance;
                break;
            }
        }
    }
    for (int i = 0; i < count; ++i)
    {
        if (ids[i] != -1)
            nodes.push_back(ids[i]);
    }
    delete[] ids;
    delete[] distances;
}
static __forceinline float GetRaise(int size, const AIMapSettings* settings)
{
    return settings[size == 1 || size == 4 || size == 3 ? 1 : 0].m_body.m_stepHeight;
}
static __forceinline void SetPoint(ColoredPoint& point, const Vec3& place, float raise)
{
    point.m_place = place;
    point.m_place.y += raise;
}
static __forceinline void AddTwice(ColoredPoints* lines, const Vec3& place, float raise)
{
    ColoredPoint point;
    point.m_place = place;
    point.m_place.y += raise;
    lines->push_back(point);
    lines->push_back(point);
}

static inline unsigned MakeColor(unsigned red, unsigned green, unsigned blue)
{
    return 0xff000000u | ((red & 0xff) << 16) | ((green & 0xff) << 8) | (blue & 0xff);
}

// Adds the lines that show a drop, in blue. Two points make a line.
// ORIGINAL BUG: the color of all points after the first one is not set.
// FUNCTION: 005e1160 ?DrawDrop@AIMapGrid@gaia@@QAEXPBUCell@AIMap@2@0PBV?$Array@UVec3@@@@PAV?$vector@UColoredPoint@gaia@@V?$allocator@UColoredPoint@gaia@@@std@@@std@@@Z
void AIMapGrid::DrawDrop(const AIMap::Cell* from, const AIMap::Cell* to, const Array<Vec3>* points, ColoredPoints* lines)
{
    float raise = GetRaise(m_size, GetMapData()->m_settings);
    {
        ColoredPoint point;
        point.m_color = 0xff7b68ee;
        point.m_place = from->m_place;
        point.m_place.y += raise;
        lines->push_back(point);
    }
    for (int i = 0; i < points->GetSize(); i++)
        AddTwice(lines, (*points)[i], raise);
    {
        ColoredPoint point;
        point.m_place = to->m_place;
        point.m_place.y += raise;
        lines->push_back(point);
    }
}

// Adds the lines that show a jump of the second kind, from yellow to green.
// FUNCTION: 005e1800 ?DrawSecondJump@AIMapGrid@gaia@@QAEXPBUCell@AIMap@2@0PBV?$Array@UVec3@@@@PAV?$vector@UColoredPoint@gaia@@V?$allocator@UColoredPoint@gaia@@@std@@@std@@@Z
void AIMapGrid::DrawSecondJump(const AIMap::Cell* from, const AIMap::Cell* to, const Array<Vec3>* points, ColoredPoints* lines)
{
    float raise = GetRaise(m_size, GetMapData()->m_settings);
    ColoredPoint point;
    point.m_color = 0xff9acd32;
    point.m_place = from->m_place;
    point.m_place.y += raise;
    lines->push_back(point);
    for (int i = 0; i < points->GetSize(); ++i)
    {
        point.m_place = (*points)[i];
        float t = (float)i / points->GetSize();
        point.m_place.y += 0.5f * t;
        lines->push_back(point);
        unsigned red = (signed char)154 - (unsigned)(100.0 * t);
        unsigned green = (signed char)205 - (unsigned)(140.0 * t);
        unsigned blue = 50 - (unsigned)(30.0 * t);
        point.m_color = ((((0xffffff00u | red) << 8) | (green & 255)) << 8) | (blue & 255);
        lines->push_back(point);
    }
    point.m_place = to->m_place;
    point.m_place.y += raise;
    lines->push_back(point);
}

// Adds the lines that show a jump with a run-up: blue on the ground, the curve from light green to dark.
// FUNCTION: 005e12b0 ?DrawJump@AIMapGrid@gaia@@QAEXPBUCell@AIMap@2@0PBV?$Array@UVec3@@@@PAV?$vector@UColoredPoint@gaia@@V?$allocator@UColoredPoint@gaia@@@std@@@std@@PBUVec3@@3@Z
void AIMapGrid::DrawJump(const AIMap::Cell* from, const AIMap::Cell* to, const Array<Vec3>* points, ColoredPoints* lines, const Vec3* start,
                         const Vec3* end)
{
    float raise = GetRaise(m_size, GetMapData()->m_settings);
    ColoredPoint point;
    point.m_color = 0xff7b68ee;
    SetPoint(point, from->m_place, raise);
    lines->push_back(point);
    SetPoint(point, *start, raise);
    lines->push_back(point);
    SetPoint(point, *start, raise);
    lines->push_back(point);
    point.m_color = 0xff7fffd4;
    for (int i = 0; i < points->GetSize(); i++)
    {
        point.m_place = (*points)[i];
        float t = (float)i / (float)points->GetSize();
        point.m_place.y += t * 0.5f;
        lines->push_back(point);
        point.m_color = MakeColor(0x7f - (unsigned)(t * 100.0), 0xff - (unsigned)(t * 200.0), 0xd4 - (unsigned)(t * 150.0));
        lines->push_back(point);
    }
    point.m_color = 0xff800080;
    SetPoint(point, *end, raise);
    lines->push_back(point);
    SetPoint(point, *end, raise);
    lines->push_back(point);
    SetPoint(point, to->m_place, raise);
    lines->push_back(point);
}

// Adds the lines that show a way, from gold to dark green.
// FUNCTION: 005e15f0 ?DrawWay@AIMapGrid@gaia@@QAEXPBUCell@AIMap@2@0PBV?$Array@UVec3@@@@PAV?$vector@UColoredPoint@gaia@@V?$allocator@UColoredPoint@gaia@@@std@@@std@@@Z
void AIMapGrid::DrawWay(const AIMap::Cell* from, const AIMap::Cell* to, const Array<Vec3>* points, ColoredPoints* lines)
{
    float raise = GetRaise(m_size, GetMapData()->m_settings);
    ColoredPoint point;
    point.m_color = 0xffdaa520;
    point.m_place = from->m_place;
    point.m_place.y += raise;
    lines->push_back(point);
    for (int i = 0; i < points->GetSize(); ++i)
    {
        point.m_place = (*points)[i];
        point.m_place.y += raise;
        lines->push_back(point);
        float t = (float)i / points->GetSize();
        unsigned red = 154 - (unsigned)(100.0 * t);
        unsigned green = 205 - (unsigned)(140.0 * t);
        unsigned blue = 50 - (unsigned)(30.0 * t);
        point.m_color = 0xff000000u | ((red & 0xff) << 16) | ((green & 0xff) << 8) | (blue & 0xff);
        lines->push_back(point);
    }
    point.m_place = to->m_place;
    point.m_place.y += raise;
    lines->push_back(point);
}

// Copies all but the groups of nodes; those come again with SortNodes.
// FUNCTION: 005e1b50 ??4AIMapGrid@gaia@@QAEAAV01@ABV01@@Z
AIMapGrid& AIMapGrid::operator=(const AIMapGrid& other)
{
    m_room = other.m_room;
    m_size = other.m_size;
    m_cellSize = other.m_cellSize;
    m_layerHeight = other.m_layerHeight;
    m_heightStep = other.m_heightStep;
    m_numX = other.m_numX;
    m_numLayers = other.m_numLayers;
    m_numZ = other.m_numZ;
    m_areas = other.m_areas;
    m_coverRatings = other.m_coverRatings;
    m_nodes = other.m_nodes;
    return *this;
}

static __forceinline float GetY(const Vec3& v) { return v.y; }
static __forceinline float GetZ(const Vec3& v) { return v.z; }
static inline void AddScaled(Vec3& v, const Vec3& way, float t)
{
    v.x += way.x * t;
    v.y += way.y * t;
    v.z += way.z * t;
}

static inline Vec3 Multiply(const Vec3& v, float factor)
{
    Vec3 result;
    result.x = v.x * factor;
    result.y = v.y * factor;
    result.z = v.z * factor;
    return result;
}

// Walks in a straight line, a bit more than half a cell at a time. Each step has to be possible, also in the second direction when the
// angle lies between two, and no cell may touch an obstacle that is in the way.
// FUNCTION: 005e1de0 ?CanWalkStraight@AIMapGrid@gaia@@QAE_NPBUCell@AIMap@2@0PBVPositionList@42@@Z
bool AIMapGrid::CanWalkStraight(const AIMap::Cell* from, const AIMap::Cell* to, const AIMap::PositionList* obstacles)
{
    AIMap::Cell start(*from);
    AIMap::Cell target(*to);
    FindStandingLayer(from, &start, true, true);
    FindStandingLayer(to, &target, true, true);
    Vec3 offset;
    AIMap::PositionList nearby;
    Vec3 point(start.m_place);
    Vec3 difference = GetDifference(target.m_place, start.m_place);
    Vec3 quarter(start.m_place);
    AddScaled(quarter, difference, 0.25f);
    Vec3 threeQuarters(start.m_place);
    AddScaled(threeQuarters, difference, 0.75f);
    float length = difference.Length();
    if (length < g_epsilon)
        return true;
    float step = GetCellSize() * 0.6f;
    float way = step;
    float scale = step / length;
    Vec3 advance = Multiply(difference, scale);
    TeamId firstTeam(TeamId::kNoTeam);
    AIMap::PositionInfo ahead(quarter, length / 3.0f, 100, firstTeam);
    TeamId secondTeam(TeamId::kNoTeam);
    AIMap::PositionInfo behind(threeQuarters, length / 3.0f, 100, secondTeam);
    TeamId originTeam(TeamId::kNoTeam);
    AIMap::PositionInfo origin(from->m_place, 0.3f, 100, originTeam);
    if (obstacles)
    {
        AIMap::PositionList::Positions::const_iterator i = obstacles->GetPositions().begin();
        AIMap::PositionList::Positions::const_iterator end = obstacles->GetPositions().end();
        nearby.Reserve(obstacles->GetSize());
        for (; i != end; ++i)
        {
            if (!i->Overlaps(origin) && (i->Overlaps(ahead) || i->Overlaps(behind)))
                nearby.Add(*i);
        }
    }
    TeamId goalTeam(TeamId::kNoTeam);
    AIMap::PositionInfo goal(Vec3(target.m_place.x, target.m_place.y + 1.0f, target.m_place.z), 0.4f, 100, goalTeam);
    AIMap::Cell current(start);
    AIMap::Cell previous(start);
    LaterTeamId hereTeam;
    Angles angles;
    CompassDirection direction(CompassDirection::kNoValue);
    CompassDirection second(CompassDirection::kNoValue);
    while (way < GetCellSize() + length && current != g_noCell)
    {
        point.x += advance.x;
        point.y += GetY(advance);
        point.z += GetZ(advance);
        way += step;
        AIMap::Cell hit;
        FindCellAt(point, &hit, false);
        if (hit != previous)
        {
            previous = hit;
            offset.x = point.x - current.m_place.x;
            offset.y = point.y - current.m_place.y;
            offset.z = point.z - current.m_place.z;
            direction.m_value = 0;
            second.m_value = 0;
            angles.SetFromDirection(offset);
            direction.Set(angles, &second);
            AIMap::Cell next;
            if (!CanStep(&current, &next, direction.m_value, kLayerAbove) && !CanStep(&current, &next, direction.m_value, kSameLayer)
                && !CanStep(&current, &next, direction.m_value, kLayerBelow))
                return false;
            if (second.m_value != direction.m_value && next != *to)
            {
                AIMap::Cell beside;
                if (!CanStep(&current, &beside, second.m_value, kLayerAbove) && !CanStep(&current, &beside, second.m_value, kSameLayer)
                    && !CanStep(&current, &beside, second.m_value, kLayerBelow))
                    return false;
            }
            current = next;
            hereTeam.Set(TeamId::kNoTeam);
            AIMap::PositionInfo here(Vec3(current.m_place.x, current.m_place.y + 1.0f, current.m_place.z), 0.4f, 100, hereTeam.Get());
            if (GetLargestKind(&nearby, here, goal) > 0)
                return false;
            if (next.Equals(target))
                return true;
        }
    }
    if ((target.m_place - current.m_place).LengthSquared() < GetCellSize())
        return true;
    return false;
}

// Gives out the zone code of the cell, or 0xfff when there is no new node. always: does not look whether one is near.
// FUNCTION: 005e54b0 ?AddNode@AIMapGrid@gaia@@QAEHHHH_N@Z
int AIMapGrid::AddNode(int area, int block, int cellNumber, bool always)
{
    if (block != -1)
    {
        AIMap::Cell cell;
        AIMap::Cell other;
        AIMap::Cell unused;
        GetCell(area, block, cellNumber, &cell);
        int code = GetCellCode(&cell);
        if (!always)
        {
            for (int i = 0; i < m_nodes.GetSize(); i++)
            {
                UnpackCell(m_nodes[i].m_cell, &other);
                if (GetDifference(other.m_place, cell.m_place).LengthSquared() < (m_cellSize * 6.0) * (m_cellSize * 6.0)
                    && fabsf(cell.m_place.y - other.m_place.y) < 2.0f)
                {
                    if (CanWalkStraight(&cell, &other, 0))
                        return kNoCode;
                }
            }
        }
        int i = m_nodes.GetSize();
        m_nodes.Resize(i + 1);
        AIMapNode& node = m_nodes[i];
        int key = PackCell(&cell);
        int id = MakeNodeId(m_size, m_room, i);
        node.m_cell = key;
        node.m_id = id;
        return code;
    }
    return kNoCode;
}

static __forceinline Vec3 Less(const Vec3& a, const Vec3& b)
{
    Vec3 result(a);
    result.x -= b.x;
    result.y -= b.y;
    result.z -= b.z;
    return result;
}
static inline bool IsMarkedIn(AIMapArea& area, int block, int cell) { return area.m_blocks[block].m_heights.IsMarked(cell); }

// Whether an arc leads from one cell to another in the same room, and gives out its points and the time.
// FUNCTION: 005ded50 ?CanJumpOnGrid@AIMapGrid@gaia@@QAE_NPBUCell@AIMap@2@0ABUFloatRange@@ABMMPAV?$Array@UVec3@@@@@Z
bool AIMapGrid::CanJumpOnGrid(const AIMap::Cell* from, const AIMap::Cell* to, const FloatRange& range, const float& height, float maxFall,
                              Array<Vec3>* points)
{
    if (from->m_index != to->m_index)
        return false;
    WorldAI* world = g_worldAI;
    int size = to->m_grid;
    float correction = 0.0f;
    AIMap_Data* data = world->GetMap()->GetData();
    AIMapGrid& grid = data->m_grids[size == 1 || size == 4 || size == 3 ? 1 : 0][to->m_index];
    int areaTo = to->m_area;
    AIMapArea& endArea = data->m_areas[grid.m_areas[areaTo]];
    if (IsMarkedIn(endArea, to->m_block, to->m_cell))
        correction -= 0.05f;
    AIMapArea& startArea = GetMapData()->m_areas[grid.m_areas[from->m_area]];
    if (IsMarkedIn(startArea, from->m_block, from->m_cell))
        correction += 0.05f;
    unsigned short code = startArea.m_blocks[from->m_block].m_codes.GetShort(from->m_cell);
    if (code == kUnknownFF1)
        return false;
    Vec3 start(from->m_place.x, 0.0f, from->m_place.z);
    Vec3 end(to->m_place.x, 0.0f, to->m_place.z);
    float distanceSquared = (from->m_place - to->m_place).LengthSquared();
    float up = from->m_place.y - to->m_place.y;
    int fromSize = from->m_grid;
    float bodyHeight = GetMapData()->GetSettingsFor(fromSize).m_body.m_stepHeight - correction;
    float nearest = (range.m_low - fabsf(up)) * (range.m_low - fabsf(up));
    float farthest = (range.m_high + up) * (range.m_high + up);
    if (distanceSquared >= nearest && distanceSquared <= farthest
        && ((up >= 0.0f && up < maxFall) || (up < 0.0f && -up < height + bodyHeight)))
    {
        bool isDown = false;
        float down;
        if (up >= 0.0f)
        {
            down = height + up;
            isDown = true;
            up = height;
        }
        else
        {
            float rise = -up;
            down = rise + bodyHeight;
            down = GetLarger(down, height + bodyHeight);
            up = down + up;
        }
        float timeUp = sqrtf(up * 2.0f / g_gravity);
        float timeDown = sqrtf(down * 2.0f / g_gravity);
        float time = timeDown + timeUp;
        Vec3 velocity = (end - start) / time;
        velocity.y = isDown ? g_gravity * timeUp : g_gravity * timeDown;
        if (TraceJump(from, velocity, points, time))
            return true;
    }
    return false;
}

// Gives out the number of the best node near the cell, or -1: near, on the same height, without obstacles around it. One to which he
// cannot walk in a straight line counts half. code: of the zone. all: also nodes that are off or in another zone.
// FUNCTION: 005e4e70 ?FindReachableNode@AIMapGrid@gaia@@QAEHABUCell@AIMap@2@HPBVPositionList@42@PA_N_N@Z
int AIMapGrid::FindReachableNode(const AIMap::Cell& cell, int code, const AIMap::PositionList* obstacles, bool* isReached, bool all)
{
    if (m_nodeGroups.GetSize() == 0)
        SortNodes();
    float best = 0.0f;
    int result = -1;
    if (isReached)
        *isReached = false;
    int number = cell.m_area;
    int x0 = number % m_numX;
    int z0 = number % (m_numX * m_numZ) / m_numX;
    int layer0 = number / (m_numX * m_numZ) / 3;
    for (int i = 0; i < 3;)
    {
        int stepLayer = GetOffset(i);
        i++;
        int layer = layer0 + stepLayer;
        if (layer < 0 || layer >= m_numLayers / 3)
            continue;
        for (int j = 0; j < 3;)
        {
            int stepZ = GetOffset(j);
            j++;
            if (z0 + stepZ < 0 || z0 + stepZ >= m_numZ)
                continue;
            for (int k = 0; k < 3;)
            {
                int stepX = GetOffset(k);
                k++;
                if (x0 + stepX < 0 || x0 + stepX >= m_numX)
                    continue;
                int group = GetNumber(stepX, stepZ, layer) + GetNumber(x0, z0, 0);
                int count = m_nodeGroups[group].GetSize();
                for (int m = 0; m < count && best < 400.0f; m++)
                {
                    AIMap::Cell nodeCell;
                    AIMapNode* node = &m_nodes[m_nodeGroups[group][m]];
                    if (!CheckNodeCell(node, code, &nodeCell) && !all)
                        continue;
                    if (node->m_otherGrids[0] != -1)
                        continue;
                    if (!all && GetMapData()->GetCellCode(nodeCell) == kUnknownFF1)
                        continue;
                    Vec3 difference = Less(cell.m_place, nodeCell.m_place);
                    difference.y *= 2.0f;
                    float score = difference.LengthSquared();
                    if (score > 300.0f)
                        continue;
                    score = 400.0f - score;
                    bool isStraight = true;
                    if (score < best)
                        continue;
                    TeamId team(TeamId::kNoTeam);
                    AIMap::PositionInfo here(Vec3(nodeCell.m_place.x, nodeCell.m_place.y + 1.0f, nodeCell.m_place.z), 0.4f, 100, team);
                    TeamId otherTeam(TeamId::kNoTeam);
                    AIMap::PositionInfo nowhere(Vec3(GetNowhere().x, GetNowhere().y + 1.0f, GetNowhere().z), 0.4f, 100, otherTeam);
                    int kind = GetLargestKind(obstacles, here, nowhere);
                    if (kind > 0)
                        score /= (float)kind;
                    if (score < best)
                        continue;
                    if (!CanWalkStraight(&cell, &nodeCell, obstacles))
                    {
                        score *= 0.5f;
                        isStraight = false;
                    }
                    if (score > best)
                    {
                        best = score;
                        result = node->m_id;
                        if (isReached)
                            *isReached = isStraight;
                    }
                }
            }
        }
    }
    return result;
}

static __forceinline float SumOfSquares(const Vec3& v)
{
    double sum = v.x * v.x;
    sum += v.y * v.y;
    sum += v.z * v.z;
    return (float)sum;
}
static __forceinline Vec3 GetScaled(const Vec3& v, float factor) { return Vec3(v.x * factor, v.y * factor, v.z * factor); }

// Works out the fall from an edge to a lower cell: its way has to be free. Gives out the points of the way.
// FUNCTION: 005e36f0 ?GetDropPath@AIMapGrid@gaia@@QAE_NPBUCell@AIMap@2@00MPAV?$Array@UVec3@@@@@Z
bool AIMapGrid::GetDropPath(const AIMap::Cell* before, const AIMap::Cell* from, const AIMap::Cell* to, float maxDrop, Array<Vec3>* points)
{
    Vec3 target = to->m_place;
    Vec3 start = from->m_place;
    float height = start.y - target.y;
    start.y = target.y = 0.0f;
    AIMap_Data* data = GetMapData();
    if (height < data->m_settings[GetSizeIndex()].m_body.m_stepHeight)
        return false;
    AIMap::Cell current;
    Vec3 velocity = target - start;
    velocity.y = target.y - start.y;
    velocity[2] = target.z - start.z;
    float distance = sqrtf(SumOfSquares(velocity));
    if (AbsoluteValue(distance - 0.0f) <= 0.0001f)
        return false;
    data = GetMapData();
    velocity *= data->m_settings[GetSizeIndex()].m_unknown34 / distance;
    float duration = sqrtf(2.0f * height / g_gravity);
    int count = 0;
    float step = data->GetSettingsFor(before->m_grid).m_unknown2C;
    if (points)
    {
        points->Resize(0);
        points->Resize((int)(duration / step) + 2);
        (*points)[count++] = before->m_place;
        (*points)[count++] = from->m_place;
        (*points)[points->GetSize() - 1] = to->m_place;
    }
    float time = 0.0f;
    Vec3 last = from->m_place;
    while (time < duration - step)
    {
        Vec3 place = from->m_place;
        time += step;
        Vec3 way = GetScaled(velocity, time);
        place.x += way.x;
        place.y = place.y + way.y;
        place.z += way.z;
        place.y -= g_gravity * time * time * 0.5f;
        if (from->m_place.y - place.y > maxDrop)
            return false;
        AIMap::FindCell(place, &current, from->m_grid);
        if (current.m_index == -1 || current.m_index != m_room || !IsCellUsable(&current))
            return false;
        data = GetMapData();
        if (current.m_place.y - data->m_settings[GetSizeIndex()].m_body.m_stepHeight > last.y)
            return false;
        if (before->m_place.y - place.y > 1.0f)
        {
            AIMap::Cell above;
            if (!GetNeighbour(&current, &above, kNoStep, kLayerAbove) || !IsCellUsable(&above)
                || CanStandIn(&LookUpAreaOf(above), above.m_block, above.m_cell))
                return false;
        }
        while (last.y - place.y > m_layerHeight * 0.5f)
        {
            AIMap::Cell between;
            AIMap::FindCell(last, &between, from->m_grid);
            if (between.m_index == -1 || between.m_index != m_room || !IsCellUsable(&between)
                || CanStandIn(&LookUpAreaOf(between), between.m_block, between.m_cell))
                return false;
            last.y -= m_layerHeight * 0.5f;
        }
        last = place;
        if (points)
            (*points)[count++] = place;
    }
    if (current.m_index == -1)
        return false;
    AIMap::Cell landing;
    FindStandingLayer(&current, &landing, true, true);
    return CheckCell(&landing, kAnyZone, g_pathFlags) && CanWalkStraight(&landing, to, 0);
}

// Left out: 005e5ca0 AIMapGrid::MakeNodes (all but the end of one local variable matches).
}

// Copies of templates that the linker put between the functions of this file.
// INSTANTIATE: template class Array<short>;
// INSTANTIATE: template class GaiaArray<short>;
// INSTANTIATE: template class GaiaArray<Array<short> >;
// INSTANTIATE: template class GaiaArray<gaia::AIMapNode>;
// INSTANTIATE: template class std::vector<gaia::ColoredPoint>;
// INSTANTIATE: template class std::vector<int>;
//
// INLINE: 005d9c30 ?GetSize@PositionList@AIMap@gaia@@QBEHXZ
// INLINE: 005d9c50 ??G?$_Vector_const_iterator@HV?$allocator@H@std@@@std@@QBEHABV01@@Z
// INLINE: 005d9c60 ?Resize@?$GaiaArray@F@@QAEXH@Z
// INLINE: 005d9de0 ?Resize@?$Array@F@@QAEXH@Z
// INLINE: 005d9d70 ?SetSize@?$GaiaArray@F@@QAEXH@Z
// INLINE: 005d9e70 ?SetSize@?$Array@F@@QAEXH@Z
// INLINE: 005db690 ?Assign@?$GaiaArray@F@@QAEXPBFH@Z
// INLINE: 005db7c0 ?Assign@?$Array@F@@QAEXPBFH@Z
// INLINE: 005db720 ?GrowTo@?$Array@F@@QAEXH@Z
// INLINE: 005db850 ??$_Uninit_copy@V?$_Vector_const_iterator@VPositionInfo@AIMap@gaia@@V?$GaiaAllocator@VPositionInfo@AIMap@gaia@@@@@std@@PAVPositionInfo@AIMap@gaia@@V?$GaiaAllocator@VPositionInfo@AIMap@gaia@@@@@std@@YAPAVPositionInfo@AIMap@gaia@@V?$_Vector_const_iterator@VPositionInfo@AIMap@gaia@@V?$GaiaAllocator@VPositionInfo@AIMap@gaia@@@@@0@0PAV123@AAV?$GaiaAllocator@VPositionInfo@AIMap@gaia@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005dc5e0 ?CopyFrom@?$GaiaArray@F@@QAEXPBV1@@Z
// INLINE: 005dc720 ?CopyFrom@?$Array@F@@QAEXPBV1@@Z
// INLINE: 005dc680 ?Append@?$Array@F@@QAEXABF@Z
// INLINE: 005dc7c0 ??$unchecked_uninitialized_copy@PAVPositionInfo@AIMap@gaia@@PAV123@V?$GaiaAllocator@VPositionInfo@AIMap@gaia@@@@@stdext@@YAPAVPositionInfo@AIMap@gaia@@PAV123@00AAV?$GaiaAllocator@VPositionInfo@AIMap@gaia@@@@@Z
// INLINE: 005de770 ??4?$GaiaArray@F@@QAEAAV0@ABV0@@Z
// INLINE: 005de820 ??4?$Array@F@@QAEAAV0@ABV0@@Z
// INLINE: 005de8d0 ??$_Uninit_move@PAVPositionInfo@AIMap@gaia@@PAV123@V?$GaiaAllocator@VPositionInfo@AIMap@gaia@@@@U_Undefined_move_tag@std@@@std@@YAPAVPositionInfo@AIMap@gaia@@PAV123@00AAV?$GaiaAllocator@VPositionInfo@AIMap@gaia@@@@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005df640 ?Resize@?$GaiaArray@V?$Array@F@@@@QAEXH@Z
// INLINE: 005df800 ??$_Unchecked_uninitialized_move@PAVPositionInfo@AIMap@gaia@@PAV123@V?$GaiaAllocator@VPositionInfo@AIMap@gaia@@@@@stdext@@YAPAVPositionInfo@AIMap@gaia@@PAV123@00AAV?$GaiaAllocator@VPositionInfo@AIMap@gaia@@@@@Z
// INLINE: 005dfb80 ?insert@?$vector@HV?$allocator@H@std@@@std@@QAE?AV?$_Vector_iterator@HV?$allocator@H@std@@@2@V32@ABH@Z
// INLINE: 005dfbd0 ?Resize@?$GaiaArray@VAIMapNode@gaia@@@@QAEXH@Z
// INLINE: 005dfd00 ??$_Ucopy@PAVPositionInfo@AIMap@gaia@@@?$vector@VPositionInfo@AIMap@gaia@@V?$GaiaAllocator@VPositionInfo@AIMap@gaia@@@@@std@@IAEPAVPositionInfo@AIMap@gaia@@PAV234@00@Z
// INLINE: 005dfd30 ?SetSize@?$GaiaArray@VAIMapNode@gaia@@@@QAEXH@Z
// INLINE: 005e09f0 ?push_back@?$vector@HV?$allocator@H@std@@@std@@QAEXABH@Z
// INLINE: 005e0a40 ?reserve@?$vector@VPositionInfo@AIMap@gaia@@V?$GaiaAllocator@VPositionInfo@AIMap@gaia@@@@@std@@QAEXI@Z
// INLINE: 005e0b70 ?Assign@?$GaiaArray@VAIMapNode@gaia@@@@QAEXPBVAIMapNode@gaia@@H@Z
// INLINE: 005e1060 ?CopyFrom@?$GaiaArray@VAIMapNode@gaia@@@@QAEXPBV1@@Z
// INLINE: 005e1a30 ??4?$GaiaArray@VAIMapNode@gaia@@@@QAEAAV0@ABV0@@Z
// INSTANTIATE: typedef gaia::AIMapArea::Block MapBlock;
// INSTANTIATE: bool (MapBlock::*g_useMap6)(int) = &MapBlock::IsHeightMarked;
// INSTANTIATE: void (MapBlock::*g_useMap7)(int) = &MapBlock::Close;
// INSTANTIATE: void (MapBlock::*g_useMap8)(int) = &MapBlock::ClearMarks;
// INLINE: 005d94c0 ?Close@Block@AIMapArea@gaia@@QAEXH@Z
// INLINE: 005d95a0 ?IsHeightMarked@Block@AIMapArea@gaia@@QAE_NH@Z
// INLINE: 005d95e0 ?ClearMarks@Block@AIMapArea@gaia@@QAEXH@Z
// INSTANTIATE: typedef std::vector<gaia::AIMap::PositionInfo, GaiaAllocator<gaia::AIMap::PositionInfo> > PositionVector;
// INSTANTIATE: void CopyPositions(PositionVector& to, const PositionVector& from) { to = from; }
