// STATUS: MATCH
// DOES: [AI] Tells whether a step to the next cell in a direction is possible or the height difference is too large.
// NAME: gaia::AIMap::Grid::CanStep
struct Target {
    int kind, unit, area, cell, id;
    float x, y, z;
    bool Equal(Target* o);
    int Id() const { return id; }
    float Y() const { return y; }
};
struct Cell {
    int d[14];
    bool Score(int id, float base, Cell* to, int toId, float toBase, float w0, float w1, float w2);
};
struct Row { Cell cells[16]; int tail;  };
struct Mode { float a; char pad4[0x3c]; float b; char pad44[0x18]; };
inline int Layer(int m) { return (m == 1 || m == 4 || m == 3) ? 1 : 0; }
struct RowTable {
    char pad[0x18]; Row* rows; char pad1c[0x40 - 0x1c]; Mode modes[2];
    Mode& GetMode(int t) { return modes[Layer(t)]; }
};
struct RowTableHolder { RowTable* map; RowTable* Get() const { return map; } };
struct World { char pad[0x3c0]; RowTableHolder* tables; };
extern World* g_world;
inline RowTable* Current() { return g_world->tables->Get(); }
struct Probe {
    int unit, mode;
    float height, weight;
    char pad10[0x10];
    short* areaMap;
    bool TryNeighborCell(Target* a, Target* t, int c, int d);
    Cell* CellOf(Target* t) { return &Current()->rows[areaMap[t->area]].cells[t->cell]; }
    bool TryPlaceItem(Target* a, Target* t, int c, int d);
};

// FUNCTION: 005dc230
bool Probe::TryPlaceItem(Target* a, Target* t, int c, int d)
{
    TryNeighborCell(a, t, c, d);
    if (a->Equal(t)) {
        Cell* ct = CellOf(t);
        Cell* ca = CellOf(a);
        float w = weight;
        if (0) return false; // compiled-out check: only its block boundary is visible (g_world is read again)
        RowTable* map = Current();
        if (ca->Score(a->Id(), a->y, ct, t->Id(), t->y, map->GetMode(mode).a, map->GetMode(mode).b, w))
            return true;

    }
    return false;
}
