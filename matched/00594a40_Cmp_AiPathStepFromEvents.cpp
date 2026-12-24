// STATUS: MATCH
// DOES: [AI] Tests whether a bot can move from one place to another in one stretch, or in one after some steps, and returns both ends of it.
// NAME: gaia::AIMap::Data::FindFreeStretch
// Cmp_AiPathStepFromEvents: thiscall(ev1, ev2, ctx, p4, p5, p6, p7), ret 0x1c, returns bool. Sister of 00594920:
// two grid positions from the events, false if either cell is -1, else the cell's path step (p4..p7).
struct GridPos {
    int col;
    int row;
    int pad[6];
    GridPos();
};
void Event_DispatchIfListening(void* ev, GridPos* out, int ctx);

struct GridCell {
    bool StepAlongPath(GridPos* a, GridPos* b, int p4, int p5, int p6, int p7);   // 0x5e3f10
};
struct GridEntry {
    int base;
    int pad_4;
};
struct Grid {
    char pad_0[0x30];
    GridEntry table[1];
    bool AiPathStepFromEvents(void* ev1, void* ev2, int ctx, int p4, int p5, int p6, int p7);
};

// FUNCTION: 00594a40
bool Grid::AiPathStepFromEvents(void* ev1, void* ev2, int ctx, int p4, int p5, int p6, int p7)
{
    GridPos a;
    Event_DispatchIfListening(ev1, &a, ctx);
    GridPos b;
    Event_DispatchIfListening(ev2, &b, ctx);
    if (a.row == -1 || b.row == -1)
        return false;
    GridCell* cell = (GridCell*)(table[a.col].base + (a.row << 6));
    return cell->StepAlongPath(&a, &b, p4, p5, p6, p7);
}
