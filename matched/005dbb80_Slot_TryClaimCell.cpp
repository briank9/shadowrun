// STATUS: MATCH
// DOES: [AI] Moves a cell down or up to a layer on which a character can stand.
// NAME: gaia::AIMap::Grid::FindStandingLayer
struct CellRef {
    int d0, d4;
    int index;   // +8
    int tile;    // +0xc
    int dir;     // +0x10
    int d14, d18, d1c;
    CellRef* CopyFrom(const CellRef* o);
};

struct Cell {
    unsigned short mask;
    short pad[3];
    unsigned short tile[24];
    bool Check(int dir, int v, void* ctx);   // 0x5fd010
};
struct Area { Cell cells[16]; int pad; };
struct RowTable { char pad[0x18]; Area* areas; };
struct World { char pad[0x3c0]; RowTable** tables; };
extern World* g_world;
extern char g_ctx_1279e9c;

struct Slot {
    char pad[0x20];
    short* areaMap;
    bool TryNeighborCell(CellRef* src, CellRef* out, int p, int mode);   // 0x5da6c0
    void Notify(int index, int tile, int dir, CellRef* r);              // 0x5da4a0
    __forceinline Cell* GetCell(const CellRef* r) { return &(*g_world->tables)->areas[areaMap[r->index]].cells[r->tile]; }
    __forceinline bool IsOpen(const CellRef* r) {
        Cell* c = GetCell(r);
        if (!(c->mask & (1 << r->dir))) return false;
        if ((c->tile[r->dir] & 0xfff) == 0xfff) return false;
        return true;
    }
    __forceinline bool CheckAt(Area* a, int tile, int dir) { return a->cells[tile].Check(dir, 0xff3, &g_ctx_1279e9c); }
    bool TryClaimCell(const CellRef* src, CellRef* r, bool skip, bool notify);
};

// FUNCTION: 005dbb80
bool Slot::TryClaimCell(const CellRef* src, CellRef* r, bool skip, bool notify)
{
    bool result = false;
    r->CopyFrom(src);
    if (!CheckAt(&(*g_world->tables)->areas[areaMap[r->index]], r->tile, r->dir)) {
        CellRef t;
        t.CopyFrom(r);
        if (skip || IsOpen(&t)) {
            if (TryNeighborCell(&t, &t, 8, 0) && IsOpen(&t))
                r->CopyFrom(&t);
        }
    } else {
        result = true;
    }
    if (notify && r->d4 != -1)
        Notify(r->index, r->tile, r->dir, r);
    return result;
}
