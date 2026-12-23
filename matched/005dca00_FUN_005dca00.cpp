// STATUS: MATCH
// DOES: [AI] Goes through all areas of an AI map grid, applies a change that starts at a given position to each and stores the changed copies.
// FLAGS: /O2 /Gy /arch:SSE2 /EHsc /MD
#pragma warning(disable:4291)
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
};
struct CellRef {
    int type, unit, area, tile, dir;
    Vec3 pos;
    CellRef(); // 0x5e6e40
};
struct Criteria;
struct Tile {
    unsigned short mask, pad[3];
    unsigned short slots[16];
    unsigned char heights[16];
    bool Check(int dir, int mask, const void* ctx) const; // 0x5fd010
};
struct CoverRating;
struct Area {
    Tile tiles[16];
    int tail;
    Area(const Area&); // 0x5d1e00
    void Modify(const CellRef& c, const CellRef& from, int* result, int flag); // 0x5e8330
};
struct Unit { char pad[0x74]; void GetBounds(Vec3* max, Vec3* min); }; // 0x522930
struct Map {
    char pad0[0x18];
    Area* areas;
    char pad1c[0xf8 - 0x1c];
    Unit* units;
    void Set(short& s, const Area& a) { s = Add(a); }
    void Release(int index); // 0x5946b0
    short Add(const Area& a); // 0x5954d0
};
struct MapHolder { Map* map; Map* Get() const { return map; } };
struct World { char pad[0x3c0]; MapHolder* maps; };
extern World* g_world; // 0x1279d80
extern char g_context; // 0x1279e9c
struct Grid {
    int unit, type;
    float cellH, cellW, heightScale;
    int width, layers, depth;
    short* areaMap;
    void QueryPointTile(const Vec3* p, CellRef* r, bool apply);
    bool TryClaimCell(const CellRef* src, CellRef* r, bool skip, bool notify); // 0x5dbb80
    Area& GetArea(int i) const { return g_world->maps->map->areas[areaMap[i]]; }
    bool ModifyAll(const Vec3* pos, int flag);
};

// FUNCTION: 005dca00
bool Grid::ModifyAll(const Vec3* pos, int flag)
{
    int n = -1;
    CellRef from;
    QueryPointTile(pos, &from, false);
    TryClaimCell(&from, &from, false, true);
    int result = 0;
    if (!GetArea(from.area).tiles[from.tile].Check(from.dir, 0xff3, &g_context))
        return false;
    for (int y = 0; y < layers; ++y) {
        for (int z = 0; z < depth; ++z) {
            for (int x = 0; x < width; ++x) {
                ++n;
                Vec3 max, min;
                g_world->maps->map->units[unit].GetBounds(&max, &min);
                Vec3 t((float)x * cellW * 16.0 + min.x, (float)y * cellH + min.y, (float)z * cellW * 16.0 + min.z); Vec3 p(t);
                CellRef c;
                QueryPointTile(&p, &c, false);
                if (areaMap[n] != -1) {
                    Area a(GetArea(n));
                    a.Modify(c, from, &result, flag);
                    g_world->maps->Get()->Release(areaMap[n]);
                    g_world->maps->Get()->Set(areaMap[n], a);
                }
            }
        }
    }
    return true;
}
