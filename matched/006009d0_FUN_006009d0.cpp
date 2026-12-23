// STATUS: MATCH
// NAME: TileEntry::DrawCells
// DOES: [Debug] Draws the 16 cells of an AI map tile as coloured line quads: diagonals for flagged cells and a post up to
// the ceiling height. A completely uniform tile becomes one big quad.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Target {
    int type, map, area, cell, bit;
    Vec3 pos;
};
struct TileState {
    unsigned short id : 12;
    unsigned short pad : 2;
    unsigned short flag14 : 1;
    unsigned short flag15 : 1;
    bool Unflagged14() const { return !(bool)flag14; }
    bool Unflagged15() const { return !(bool)flag15; }
};
struct TileStates {
    TileState states[16];
    bool AllSame();                                       // 0x5d8d70
    int Get(int i) const { return states[i].id; }
};
struct TileHeights {
    unsigned char values[16];
    bool AllSame();                                       // 0x5d8ad0
    bool IsTopBitSet(int i);                              // 0x5d8af0
    float Get(int i, float scale) const { return (float)((values[i] & 0x7f) * (double)scale); }
};
struct Map {
    int shape, pad4;
    float height, step, scale;
    char pad14[0x40 - 0x14];
};
struct MapArray { Map* maps; int count; };
struct TileManager {
    char pad0[0x30];
    MapArray maps[2];
};
struct World { char pad[0x3c0]; TileManager** manager; };
extern World* g_world;                                    // 0x1279d80
inline TileManager* Manager() { return *g_world->manager; }
inline int LayerOf(int type) { return (type == 1 || type == 4 || type == 3) ? 1 : 0; }
inline Map* FindMap(int type, int idx) { TileManager* m = Manager(); return &m->maps[LayerOf(type)].maps[idx]; }
struct DebugVertex { float x, y, z; unsigned color; };
struct DebugVertexVec { void push_back(const DebugVertex& v); };   // 0x5d5d00
// 0x5fd3e0, body needed here: it leaves the xmm registers of the caller alone
__declspec(noinline) unsigned GetDebugColor_005fd3e0(int id) {
    if (id == 0xfff) return 0xffff0000;
    if (id == 0xffe) return 0xffffffff;
    if (id == 0xffb) return 0xff000000;
    if (id == 0xff0) return 0xff8c4512;
    if (id == 0xfef) return 0xfff21212;
    if (id == 0xff2) return 0x80b0eded;
    if (id == 0xff1) return 0xff7dfc00;
    if (id == 0xff3) return 0xff4d4d4d;
    if (id == 0) return 0xff4069e0;
    switch (id % 10) {
    case 0: return 0xff80ffd4;
    case 1: return 0xff808000;
    case 2: return 0xff66ccab;
    case 3: return 0xffadff2e;
    case 4: return 0xfff5deb2;
    case 5: return 0xff3db270;
    case 6: return 0xffb88770;
    case 7: return 0xff6b8f24;
    case 8: return 0xff8a2be3;
    case 9: return 0xff5e9ea1;
    default: return 0xffffffff;
    }
}
void Lookup(int i, int* x, int* z);                       // 0x5d89e0

struct TileEntry {
    unsigned short mask, raised, blocked, special;
    TileStates states;
    TileHeights heights;
    void DrawCells(const Target* at, DebugVertexVec* out);
};

// FUNCTION: 006009d0
void TileEntry::DrawCells(const Target* at, DebugVertexVec* out) {
    int type = at->type;
    int index = at->map;
    Map* map = FindMap(type, index);
    if (blocked == 0) return;
    if (raised == 0xffff && blocked == 0xffff && mask == 0xffff && special == 0
        && heights.AllSame() && states.AllSame()) {
        Vec3 pos = at->pos;
        double span = map->step * 3.0;
        Vec3 half((float)(span * 0.125), 0.0f, (float)(span * 0.125));
        pos.y += 0.1f;
        DebugVertex v;
        float x0 = (float)((double)pos.x - half.x);
        v.x = x0;
        v.y = pos.y;
        float z0 = (float)((double)pos.z - half.z);
        v.z = z0;
        v.color = GetDebugColor_005fd3e0(states.Get(0));
        out->push_back(v);
        float z1 = (float)(pos.z + span + half.z);
        v.z = z1;
        out->push_back(v);
        out->push_back(v);
        float x1 = (float)(pos.x + span + half.x);
        v.x = x1;
        v.z = z1;
        out->push_back(v);
        out->push_back(v);
        v.x = x1;
        v.z = z0;
        out->push_back(v);
        out->push_back(v);
        v.x = x0;
        out->push_back(v);
        return;
    }
    for (int i = 0; i < 16; i++) {
        int bit = 1 << i;
        if (!(mask & bit)) continue;
        if (!(blocked & bit) && heights.Get(i, map->scale) == 0.0f) continue;
        if (states.states[i].id == 0xff2) continue;
        float step = map->step;
        int ix, iz;
        Lookup(i, &ix, &iz);
        Vec3 off((float)ix * step, 0.0f, (float)iz * step);
        Vec3 pos = at->pos;
        pos.x += off.x;
        pos.z += off.z;
        Vec3 half((float)(step * 3.0 * 0.125), 0.0f, (float)(step * 3.0 * 0.125));
        unsigned color = GetDebugColor_005fd3e0(states.Get(i));
        if (!(blocked & bit)) color = 0xff33334d;
        pos.y = heights.Get(i, map->scale) - heights.Get(0, map->scale) + 0.1f + pos.y;
        DebugVertex v;
        float x0 = (float)((double)pos.x - half.x);
        v.x = x0;
        v.y = pos.y;
        float z0 = (float)((double)pos.z - half.z);
        v.z = z0;
        v.color = color;
        out->push_back(v);
        float z1 = (float)((double)half.z + pos.z);
        v.z = z1;
        out->push_back(v);
        out->push_back(v);
        float x1 = (float)((double)half.x + pos.x);
        v.x = x1;
        v.z = z1;
        out->push_back(v);
        out->push_back(v);
        v.x = x1;
        v.z = z0;
        out->push_back(v);
        out->push_back(v);
        v.x = x0;
        out->push_back(v);
        if (heights.IsTopBitSet(i)) {
            v.x = pos.x;
            v.y = pos.y;
            v.z = z0;
            out->push_back(v);
            v.x = pos.x;
            v.z = z1;
            out->push_back(v);
        }
        if (!states.states[i].Unflagged15()) {
            v.color = 0xffffd9ba;
            v.x = x0;
            v.y = pos.y;
            v.z = z0;
            out->push_back(v);
            v.x = x1;
            v.z = z1;
            out->push_back(v);
        }
        if (!states.states[i].Unflagged14()) {
            v.color = 0xfffff200;
            v.x = x0;
            v.y = pos.y;
            v.z = z1;
            out->push_back(v);
            v.x = x1;
            v.z = z0;
            out->push_back(v);
        }
        v.color = color;
        v.x = pos.x;
        v.y = pos.y;
        v.z = pos.z;
        out->push_back(v);
        v.y = (float)((double)map->height - heights.Get(i, map->scale) + pos.y);
        out->push_back(v);
    }
}
