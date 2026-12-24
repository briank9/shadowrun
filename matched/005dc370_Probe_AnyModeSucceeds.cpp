// STATUS: MATCH
// DOES: [AI] Finds the next cell in a direction that can be stood on, on the same layer, above or below.
// NAME: gaia::AIMap::Grid::FindNextCell
struct Target { int pad0; int pad4; int area; int cell; int id; };

struct Cell { bool Check(int id, int flags, void* out); int d[14]; };
struct Row { Cell cells[16]; char rest[0x384 - 16 * 56]; };
struct RowTable { char pad[0x18]; Row* rows; };
struct World { char pad[0x3c0]; RowTable** tables; };
extern World* g_world;
extern char g_probeOut[];

struct Probe {
    char pad[0x20];
    short* areaMap;
    bool TryNeighborCell(int a, Target* t, int c, int mode);
    bool CheckFlags(Target* t, int flags, void* out);
    __forceinline bool CheckFlagsInl(Target* t, int flags, void* out)
    {
        int id = t->id;
        int cell = t->cell;
        Row* row = &(*g_world->tables)->rows[areaMap[t->area]];
        return row->cells[cell].Check(id, flags, out);
    }
    bool AnyModeSucceeds(int a, Target* t, int c);
};

// FUNCTION: 005dc370
bool Probe::AnyModeSucceeds(int a, Target* t, int c)
{
    if (TryNeighborCell(a, t, c, 1) && CheckFlagsInl(t, 0xff3, g_probeOut))
        return true;
    if (TryNeighborCell(a, t, c, 2) && CheckFlags(t, 0xff3, g_probeOut))
        return true;
    if (TryNeighborCell(a, t, c, 0) && CheckFlags(t, 0xff3, g_probeOut))
        return true;
    return false;
}
