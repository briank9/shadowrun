// STATUS: MATCH
// DOES: [AI] Checks whether a character can drop down from one place to a lower one.
// NAME: gaia::AIMap::Data::CanDropDown
// Cmp_GridNeighborFromEvents: thiscall(ev1, ev2, ctx, const float* r, p5), ret 0x14, returns bool. Builds two 0x20-byte grid positions
// from the events (0x5dc540), returns false if either cell is -1, else forwards to the cell at grid table[pos.col].base + row*0x40.
struct GridPos {
    int col;
    int row;
    int pad[6];
    GridPos();
};
void Event_DispatchIfListening(void* ev, GridPos* out, int ctx);

struct GridCell {
    bool SearchNeighborHits(GridPos* a, GridPos* b, float r, int p5);
};
struct GridEntry {
    int base;
    int pad_4;
};
struct Grid {
    char pad_0[0x30];
    GridEntry table[1];
    bool GridNeighborFromEvents(void* ev1, void* ev2, int ctx, const float* r, int p5);
};

// FUNCTION: 005949b0
bool Grid::GridNeighborFromEvents(void* ev1, void* ev2, int ctx, const float* r, int p5)
{
    GridPos a;
    Event_DispatchIfListening(ev1, &a, ctx);
    GridPos b;
    Event_DispatchIfListening(ev2, &b, ctx);
    if (a.row == -1 || b.row == -1)
        return false;
    GridCell* cell = (GridCell*)(table[a.col].base + (a.row << 6));
    return cell->SearchNeighborHits(&a, &b, *r, p5);
}
