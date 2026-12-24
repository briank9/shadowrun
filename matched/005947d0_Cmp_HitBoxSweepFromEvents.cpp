// STATUS: MATCH
// DOES: [AI] Checks whether a jump between two places on the same grid of the AI map works out, with a limit for the fall.
// NAME: gaia::AIMap::Data::CanJumpOnGrid
// Cmp_HitBoxSweepFromEvents: thiscall(ev1, ev2, ctx, a, b, float t, c), ret 0x1c, returns bool. Sister of 00594920:
// two 0x20-byte grid positions from the events (0x5dc540), false if either cell is -1, else forwards to the cell (0x5ded50).
struct GridPos {
    int col;
    int row;
    int pad[6];
    GridPos();
};
void Event_DispatchIfListening(void* ev, GridPos* out, int ctx);

struct GridCell {
    bool CheckBoxSweep(GridPos* a, GridPos* b, int p4, int p5, float p6, int p7);
};
struct GridEntry {
    int base;
    int pad_4;
};
struct Grid {
    char pad_0[0x30];
    GridEntry table[1];
    bool HitBoxSweepFromEvents(void* ev1, void* ev2, int ctx, int p4, int p5, float p6, int p7);
};

// FUNCTION: 005947d0
bool Grid::HitBoxSweepFromEvents(void* ev1, void* ev2, int ctx, int p4, int p5, float p6, int p7)
{
    GridPos a;
    Event_DispatchIfListening(ev1, &a, ctx);
    GridPos b;
    Event_DispatchIfListening(ev2, &b, ctx);
    if (a.row == -1 || b.row == -1)
        return false;
    GridCell* cell = (GridCell*)(table[a.col].base + (a.row << 6));
    return cell->CheckBoxSweep(&a, &b, p4, p5, p6, p7);
}
