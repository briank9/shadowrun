// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AIMapPath.cpp - the name is ours, the exe does not give the original one away.
// Cells of the AI map as single numbers, and the paths that are made of them. The functions are at 0x005e8b40-0x005e9d02 in the exe.
#include "AIMapGridCode.h"
#include "PathFlagsCode.h"

namespace gaia
{
// FUNCTION: 005e8c50 ?Set@PathPoint@gaia@@QAEXABUCell@AIMap@2@ABUPathFlags@2@@Z
void PathPoint::Set(const AIMap::Cell& cell, const PathFlags& flags)
{
    m_cell = cell;
    m_flags = flags;
}

// All five numbers of a cell in one: 3 bits for the size, 4 for the room, 17 for the area, 4 for the block and 4 for the cell.
// FUNCTION: 005e8cb0 ?PackCell@gaia@@YAIPBUCell@AIMap@1@@Z
unsigned PackCell(const AIMap::Cell* cell)
{
    unsigned key = cell->m_grid;
    key = (key << 4) | cell->m_index;
    key = (key << 17) | cell->m_area;
    key = (key << 4) | cell->m_block;
    return (key << 4) | cell->m_cell;
}

// The opposite of PackCell, without the place.
// FUNCTION: 005e8cd0 ?UnpackCellNumbers@gaia@@YAXIPAUCell@AIMap@1@@Z
void UnpackCellNumbers(unsigned key, AIMap::Cell* cell)
{
    unsigned size = key >> 29;
    unsigned room = (key >> 25) & 0xf;
    unsigned area = (key >> 8) & 0x1ffff;
    unsigned block = (key >> 4) & 0xf;
    unsigned number = key & 0xf;
    cell->Set(GetNowhere(), size, room, area, block, number);
}

// The opposite of PackCell: the numbers, and the place from the grid.
// FUNCTION: 005e8da0 ?UnpackCell@gaia@@YAXIPAUCell@AIMap@1@@Z
void UnpackCell(unsigned key, AIMap::Cell* cell)
{
    UnpackCellNumbers(key, cell);
    int size = cell->m_grid;
    int room = cell->m_index;
    GetMapData()->GetGrid(room, size)->GetCell(cell->m_area, cell->m_block, cell->m_cell, cell);
}

// A path of less than two cells is no path.
// FUNCTION: 005e9320 ?SetCells@PathPoints@gaia@@QAEXABV?$vector@IV?$allocator@I@std@@@std@@@Z
void PathPoints::SetCells(const std::vector<unsigned>& cells)
{
    m_points.clear();
    if (cells.size() > 1)
    {
        unsigned count = cells.size();
        m_length = 0.0f;
        Vec3 previous = GetNowhere();
        for (unsigned i = 0; i < count; ++i)
        {
            AIMap::Cell cell;
            UnpackCellNumbers(cells[i], &cell);
            GetMapData()->GetGrid(cell.m_index, cell.m_grid)->GetCell(cell.m_area, cell.m_block, cell.m_cell, &cell);
            PathPoint point(cell);
            m_points.push_back(point);
            if (previous != GetNowhere())
            {
                Vec3 way = GetDifference(cell.m_place, previous);
                m_length = way.Length() + m_length;
            }
            previous = cell.m_place;
        }
    }
}

// The same for cells with marks.
// FUNCTION: 005e95c0 ?SetSteps@PathPoints@gaia@@QAEXABV?$vector@UPathStep@gaia@@V?$allocator@UPathStep@gaia@@@std@@@std@@@Z
void PathPoints::SetSteps(const std::vector<PathStep>& steps)
{
    m_points.clear();
    unsigned count = steps.size();
    if (count > 1)
    {
        m_length = 0.0f;
        Vec3 previous = GetNowhere();
        for (unsigned i = 0; i < count; ++i)
        {
            AIMap::Cell cell;
            UnpackCellNumbers(steps[i].m_cell, &cell);
            GetMapData()->GetGrid(cell.m_index, cell.m_grid)->GetCell(cell.m_area, cell.m_block, cell.m_cell, &cell);
            PathPoint point;
            const PathFlags& flags = steps[i].m_flags;
            point.m_cell = cell;
            point.m_flags = flags;
            m_points.push_back(point);
            if (previous != GetNowhere())
                m_length += GetDifference(cell.m_place, previous).Length();
            previous = cell.m_place;
        }
    }
}

// Adds the lines that show the path from one of its points on. Each kind of way has its color; jumps and drops are drawn as curves.
// FUNCTION: 005e98a0 ?Draw@PathPoints@gaia@@QBEXPAV?$vector@UColoredPoint@gaia@@V?$allocator@UColoredPoint@gaia@@@std@@@std@@I@Z
void PathPoints::Draw(ColoredPoints* lines, unsigned start) const
{
    unsigned count = m_points.size();
    if (count == 0)
        return;
    int size = m_points[0].m_cell.m_grid;
    for (unsigned i = start; i < count - 1; ++i)
    {
        unsigned color = 0xffff0000;
        if (m_points[i + 1].m_flags.HasUnknown2() && m_points[i + 1].m_flags.HasUnknown4())
        {
            color = 0xffc71585;
        }
        else if (m_points[i + 1].m_flags.HasUnknown2())
        {
            color = 0xffcd5c5c;
            Array<Vec3> points;
            int room = m_points[i].m_cell.m_index;
            AIMapGrid* grid = GetMapData()->GetGrid(room, size);
            if (grid->CanSecondJump(&m_points[i].m_cell, &m_points[i + 1].m_cell, GetMapData()->GetSettings(size)->GetSecondJumpRange(),
                                    GetMapData()->GetSettings(size)->GetSecondJumpHeight(), &points))
            {
                grid->DrawSecondJump(&m_points[i].m_cell, &m_points[i + 1].m_cell, &points, lines);
                continue;
            }
        }
        else if (m_points[i + 1].m_flags.IsJump() && m_points[i + 1].m_flags.HasUnknown4())
        {
            color = 0xff8a2be2;
        }
        else if (m_points[i + 1].m_flags.HasUnknown4())
        {
            color = 0xffda70d6;
        }
        else if (m_points[i + 1].m_flags.IsJump())
        {
            color = 0xffffa500;
            Array<Vec3> points;
            int room = m_points[i].m_cell.m_index;
            AIMapGrid* grid = GetMapData()->GetGrid(room, size);
            if (grid->CanDropDown(&m_points[i].m_cell, &m_points[i + 1].m_cell, 9999.0f, &points))
            {
                grid->DrawDrop(&m_points[i].m_cell, &m_points[i + 1].m_cell, &points, lines);
                continue;
            }
            Vec3 jumpStart, jumpEnd;
            if (grid->FindJumpPoints(&m_points[i].m_cell, &m_points[i + 1].m_cell, GetMapData()->GetSettings(size)->GetJumpRange(),
                                     GetMapData()->GetSettings(size)->GetJumpHeight(), 9999.0f, &points, jumpStart, jumpEnd))
            {
                grid->DrawJump(&m_points[i].m_cell, &m_points[i + 1].m_cell, &points, lines, &jumpStart, &jumpEnd);
                continue;
            }
        }
        ColoredPoint from;
        from.m_place = m_points[i].m_cell.m_place;
        from.m_color = color;
        from.m_place.y += 0.3f;
        ColoredPoint to;
        to.m_place = m_points[i + 1].m_cell.m_place;
        to.m_color = color;
        to.m_place.y += 0.3f;
        lines->push_back(from);
        lines->push_back(to);
    }
}
}

// Puts all points of another path in at a place. At 0x005e92f0, missing in the list of functions, so nothing compares it.
void gaia::PathPoints::Insert(int index, const PathPoints& other)
{
    std::vector<PathPoint, GaiaAllocator<PathPoint> >::iterator place = m_points.begin();
    if (index > 0)
        place += index;
    m_points.insert(place, other.m_points.begin(), other.m_points.end());
}

// The number of a node: size, room and place in the list of the grid.
// FUNCTION: 005e9cf0 ?MakeNodeId@gaia@@YAHHHH@Z
int gaia::MakeNodeId(int size, int room, int i) { return (((size << 4) | room) << 25) | i; }

// The copies of the lists.
// INSTANTIATE: template class std::vector<gaia::PathPoint, GaiaAllocator<gaia::PathPoint> >;
// INSTANTIATE: template const gaia::PathStep& std::vector<gaia::PathStep>::operator[](unsigned) const;
// INSTANTIATE: template unsigned std::vector<gaia::PathStep>::size() const;
// INSTANTIATE: template class std::vector<unsigned>;

// INLINE: 005e8b40 ??A?$vector@IV?$allocator@I@std@@@std@@QBEABII@Z
// INLINE: 005e8b50 ?size@?$vector@UPathStep@gaia@@V?$allocator@UPathStep@gaia@@@std@@@std@@QBEIXZ
// INLINE: 005e8b70 ??A?$vector@UPathStep@gaia@@V?$allocator@UPathStep@gaia@@@std@@@std@@QBEABUPathStep@gaia@@I@Z
// INLINE: 005e8b80 ??$_Iter_cat@V?$_Vector_const_iterator@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@std@@@std@@YA?AUrandom_access_iterator_tag@0@ABV?$_Vector_const_iterator@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@0@@Z
// INLINE: 005e8b90 ??$_Iter_random@V?$_Vector_const_iterator@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@std@@PAUPathPoint@gaia@@@std@@YA?AUrandom_access_iterator_tag@0@ABV?$_Vector_const_iterator@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@0@ABQAUPathPoint@gaia@@@Z
// INLINE: 005e8ba0 ??$_Ptr_cat@V?$_Vector_const_iterator@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@std@@PAUPathPoint@gaia@@@std@@YA?AU_Nonscalar_ptr_iterator_tag@0@AAV?$_Vector_const_iterator@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@0@AAPAUPathPoint@gaia@@@Z
// INLINE: 005e8d50 ??E?$_Vector_const_iterator@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@std@@QAEAAV01@XZ
// INLINE: 005e8d60 ??$_Distance2@V?$_Vector_const_iterator@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@std@@I@std@@YAXV?$_Vector_const_iterator@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@0@0AAIUrandom_access_iterator_tag@0@@Z
// INLINE: 005e8d80 ??$_Advance@V?$_Vector_const_iterator@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@std@@H@std@@YAXAAV?$_Vector_const_iterator@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@0@HUrandom_access_iterator_tag@0@@Z
// INLINE: 005e8e00 ??$_Distance@V?$_Vector_const_iterator@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@std@@I@std@@YAXV?$_Vector_const_iterator@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@0@0AAI@Z
// INLINE: 005e8e20 ??$advance@V?$_Vector_const_iterator@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@std@@H@std@@YAXAAV?$_Vector_const_iterator@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@0@H@Z
// INLINE: 005e8e40 ??$_Copy_opt@V?$_Vector_const_iterator@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@std@@PAUPathPoint@gaia@@Urandom_access_iterator_tag@2@@std@@YAPAUPathPoint@gaia@@V?$_Vector_const_iterator@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@0@0PAU12@Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005e8f70 ??$unchecked_copy@V?$_Vector_const_iterator@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@std@@PAUPathPoint@gaia@@@stdext@@YAPAUPathPoint@gaia@@V?$_Vector_const_iterator@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@std@@0PAU12@@Z
// INLINE: 005e8fa0 ??$unchecked_uninitialized_copy@V?$_Vector_const_iterator@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@std@@PAUPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@stdext@@YAPAUPathPoint@gaia@@V?$_Vector_const_iterator@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@std@@0PAU12@AAV?$GaiaAllocator@UPathPoint@gaia@@@@@Z
// INLINE: 005e8fd0 ??$_Ucopy@V?$_Vector_const_iterator@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@std@@@?$vector@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@std@@IAEPAUPathPoint@gaia@@V?$_Vector_const_iterator@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@1@0PAU23@@Z
// INLINE: 005e8eb0 ??$_Uninit_copy@V?$_Vector_const_iterator@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@std@@PAUPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@std@@YAPAUPathPoint@gaia@@V?$_Vector_const_iterator@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@0@0PAU12@AAV?$GaiaAllocator@UPathPoint@gaia@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005e9000 ??$_Insert@V?$_Vector_const_iterator@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@std@@@?$vector@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@std@@QAEXV?$_Vector_iterator@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@1@V?$_Vector_const_iterator@UPathPoint@gaia@@V?$GaiaAllocator@UPathPoint@gaia@@@@@1@1Uforward_iterator_tag@1@@Z
