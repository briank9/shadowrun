// STATUS: MATCH
// DOES: [AI] Checks whether a jump from one place to another works out, and returns the points of its path.
// NAME: gaia::AIMap::Data::GetJumpPath
// Cmp_CollideTimeFromEvents: thiscall(ev1, ev2, ctx, a, b, c), ret 0x18, returns bool. Builds two 0x20-byte grid positions
// from the events (0x5dc540), returns false if either cell is -1, else forwards to the cell at grid table[pos.col].base + row*0x40.
struct GridPos {
    int col;
    int row;
    int pad[6];
    GridPos();
};
void Event_DispatchIfListening(void* ev, GridPos* out, int ctx);

struct GridCell {
    bool ComputeTimeToContact(GridPos* a, GridPos* b, int p4, int p5, int p6);
};
struct GridEntry {
    int base;
    int pad_4;
};
struct Grid {
    char pad_0[0x30];
    GridEntry table[1];
    bool CollideTimeFromEvents(void* ev1, void* ev2, int ctx, int p4, int p5, int p6);
};

// FUNCTION: 00594920
bool Grid::CollideTimeFromEvents(void* ev1, void* ev2, int ctx, int p4, int p5, int p6)
{
    GridPos a;
    Event_DispatchIfListening(ev1, &a, ctx);
    GridPos b;
    Event_DispatchIfListening(ev2, &b, ctx);
    if (a.row == -1 || b.row == -1)
        return false;
    GridCell* cell = (GridCell*)(table[a.col].base + (a.row << 6));
    return cell->ComputeTimeToContact(&a, &b, p4, p5, p6);
}
