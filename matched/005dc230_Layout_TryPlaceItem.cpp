// STATUS: 71.5% ca not spilled to arg slot, slot rotation (w/ct/ca), g_world reload needs volatile read
struct Target;
struct Cell {
    bool Score(int id, float base, Cell* to, int toId, float toBase, float w0, float w1, float w2);
    int d[14];
};
struct Row { Cell cells[16]; char rest[0x384 - 16 * 56]; };
struct ModeEntry { char pad[0x18]; float a; char pad2[0x58 - 0x1c]; float b; };
struct RowTable { char pad[0x18]; Row* rows; char pad2[0x28 - 0x1c]; ModeEntry modes[2]; };

struct World { char pad[0x3c0]; RowTable** tables; };
extern World* g_world;

struct Target {
    int pad0; int pad4; int area; int cell; int id; int pad14; float base;
    bool Equal(Target* o);
};

struct Probe {
    int pad0;
    int mode;
    int pad8;
    float weight;
    char pad10[0x10];
    short* areaMap;
    bool TryNeighborCell(Target* a, Target* t, int c, int d);
    __forceinline Cell* CellOf(Target* t)
    {
        return &(*g_world->tables)->rows[areaMap[t->area]].cells[t->cell];
    }
    bool TryPlaceItem(Target* a, Target* t, int c, int d);
};

static inline int IsMode(int m) { return (m == 1 || m == 4 || m == 3) ? 1 : 0; }

// FUNCTION: 005dc230
bool Probe::TryPlaceItem(Target* a, Target* t, int c, int d)
{
    TryNeighborCell(a, t, c, d);
    if (a->Equal(t)) {
        Cell* ct = CellOf(t);
        float w = weight;
        int m = mode;
        Cell* const& ca = CellOf(a);
        RowTable* rt = *(*(World* volatile*)&g_world)->tables;
        if (ca->Score(a->id, a->base, ct, t->id, t->base,
                rt->modes[IsMode(m)].a,
                rt->modes[IsMode(m) ? 1 : 0].b, w))
            return true;
    }
    return false;
}
