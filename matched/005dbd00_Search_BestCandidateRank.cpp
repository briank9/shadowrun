// STATUS: MATCH
// DOES: [AI] Finds the best cell near a point on which a character can stand.
// NAME: gaia::AIMap::Grid::FindStandingCellNear
struct CellRef {
    int d0, d4;
    int index;   // +8
    int tile;    // +0xc
    int dir;     // +0x10
    int d14;
    float height; // +0x18
    int d1c;
    CellRef();                              // 0x5e6e40
    CellRef* CopyFrom(const CellRef* o);    // 0x5e6eb0
};

struct Cell {
    unsigned short mask;
    short pad[3];
    unsigned short tile[24];
    bool Check(int dir, int v, void* ctx);   // 0x5fd010
};
struct Area { Cell cells[16]; int pad; };
struct KindInfo { char pad[0x40]; float range; char pad2[0x5c - 0x44]; };
struct RowTable { KindInfo kinds[1]; };
struct RowTableHdr { char pad[0x18]; Area* areas; };
struct World { char pad[0x3c0]; RowTableHdr** tables; };
extern World* g_world;
extern char g_ctx_1279e9c;

static inline int Rank(float v, float h, float range)
{
    int r = 0;
    if (v > h && v - h < range) r = 1;
    else if (v <= h && range + h >= v) r = 3;
    else if (v < h) r = 2;
    return r;
}

struct Slot {
    int f0;
    int kind;     // +4
    char pad[0x20 - 8];
    short* areaMap;
    bool TryNeighborCell(CellRef* src, CellRef* out, int p, int mode);   // 0x5da6c0
    bool TryClaimCell(const CellRef* src, CellRef* r, bool skip, bool notify);  // 0x5dbb80
    __forceinline bool CheckAt(Area* a, int tile, int dir) { return a->cells[tile].Check(dir, 0xff3, &g_ctx_1279e9c); }
    bool SearchBest(CellRef* src, CellRef* out, bool notify, bool skip);
};

// FUNCTION: 005dbd00
bool Slot::SearchBest(CellRef* src, CellRef* out, bool notify, bool skip)
{
    out->CopyFrom(src);
    bool found = false;
    int best = 0;
    TryClaimCell(src, out, skip, notify);
    RowTableHdr* rt = *g_world->tables;
    float h = out->height;
    float range = ((KindInfo*)rt)[(kind == 1 || kind == 4 || kind == 3) ? 1 : 0].range;
    if (!CheckAt(&rt->areas[areaMap[out->index]], out->tile, out->dir)) {
    CellRef t;
    int i;
    for (i = 0; i < 8; i++) {
        if (TryNeighborCell(out, &t, i, 1)) {
            TryClaimCell(&t, &t, true, notify);
            if (CheckAt(&(*g_world->tables)->areas[areaMap[t.index]], t.tile, t.dir)) {
                int r = Rank(t.height, h, range);
                if (r > best) {
                    out->CopyFrom(&t);
                    found = true;
                    best = r;
                    if (r == 3) return true;
                }
            }
        }
    }
    if (!found) {
        for (i = 0; i < 8; i++) {
            if (TryNeighborCell(out, &t, i, 1) && TryNeighborCell(&t, &t, i, 1) && TryNeighborCell(&t, &t, i, 1)) {
                TryClaimCell(&t, &t, true, notify);
                if (CheckAt(&(*g_world->tables)->areas[areaMap[t.index]], t.tile, t.dir)) {
                    int r = Rank(t.height, h, range);
                    if (r > best) {
                        out->CopyFrom(&t);
                        best = r;
                        if (r == 3) return true;
                    }
                }
            }
        }
    }
    return false;
    }
    return true;
}
