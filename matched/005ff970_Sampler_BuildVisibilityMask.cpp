// STATUS: MATCH
// DOES: [AI] Fills one 4x4 block of navigation tiles: traces down at each of the sixteen points, stores the ground height and marks which points are walkable, raised or blocked and which special area code they have.
// NAME: NavTile_BuildCells
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3 operator+(const Vec3& b) const { return Vec3(x + b.x, y + b.y, z + b.z); }
};
struct Target {
    int type, map, area, cell, bit;
    Vec3 pos;
    int Type() const { return type; }
    Target();                                  // 0x5e6e40
};
struct WordArray {
    unsigned short states[16];
    void Set(int bit, int value);              // 0x5d8ce0
    int Get(int bit) const { return states[bit] & 0xfff; }
};
struct Heights {
    unsigned char values[16];
    void Pack(int, float, float, int);          // 0x5d8a30
};
struct Bits {
    unsigned short v;
    bool Get(int i) const { return (v & (1 << i)) != 0; }
    void Set(int i) { v |= 1 << i; }
};
struct TileEntry {
    Bits mask, raised, blocked, special;
    WordArray words;
    Heights heights;
    float Height(int, float);                  // 0x5d9570
    void Sampler_BuildVisibilityMask(const Target* from);
};
struct Tile {
    TileEntry entries[16];
    TileEntry& At(const int& c) { return entries[c]; }
    int tail;
};
struct Shape {
    char pad[0x74];
    bool InBox(const Vec3&);                   // 0x521ee0
    bool HitsEdges(const Vec3&);               // 0x522310
};
struct Map {
    int shape, pad4;
    float height, step, maxHeight;
    int pad14[3];
    short* ids;
    int rest[7];
    bool Matches(const Vec3&);                 // 0x5d9140
    bool InBox(const Vec3&);                   // 0x5daab0
    void Query(const Vec3&, Target*, bool);    // 0x5db8f0
    bool Neighbor(const Target&, Target*, int, int);   // 0x5da6c0
    bool Check(const Target&, int, void*);     // 0x5daa10
    bool Candidate(const Target&);             // 0x5da8e0
};
inline int Layer(int type) { return (type == 1 || type == 4 || type == 3) ? 1 : 0; }
struct MapArray { Map* maps; int count; };
struct TileManager {
    int p0[6];
    Tile* tiles;
    int p1c[5];
    MapArray maps[2];
    char pad40[0xf8 - 0x40];
    Shape* shapes;
    Shape& ShapeOf(int i) { return shapes[i]; }
    Map* Lookup(const int& index, const int& type) { return &maps[Layer(type)].maps[index]; }
    Map* GetMap(int);                          // 0x5be950
    void Set(Target*, int);                    // 0x594660
    void Clear(Target*);                       // 0x594690
};
struct World { char pad[0x3c0]; TileManager** manager; };
extern World* g_world;
inline TileManager* Manager() { return *g_world->manager; }
extern int g_query;                            // 0x1279e9c
void Lookup(int, int*, int*);                  // 0x5d89e0
bool Trace(const Vec3&, int, int, float, float, float*, int*, bool*, bool*, bool*, bool*, bool*); // 0x5fe840
int Containing(const Vec3&, int);               // 0x595430
bool Directions(const Vec3&, int, bool, bool*); // 0x5ff070

inline float Clamp(float v) { return 0.0 > v ? 0.0f : v; }

// FUNCTION: 005ff970
void TileEntry::Sampler_BuildVisibilityMask(const Target* from)
{
    int index = from->map;
    int kind = from->type;
    TileManager* manager = Manager();
    Map* map = manager->Lookup(index, kind);
    float step = map->step;
    float height = map->height;
    mask.v = 0;
    raised.v = 0;
    blocked.v = 0;
    special.v = 0;
    double half = step * 0.5;
    for (int i = 0; i < 16; ++i) {
        heights.Pack(i, 0.0f, height, 0);
        words.Set(i, 0xffe);
        int x, z;
        Lookup(i, &x, &z);
        float z0 = from->pos.z;
        int mapId = from->map;
        int type = from->type;
        float dx = (float)((float)x * step + half);
        float dz = (float)((float)z * step + half);
        Vec3 pos = Vec3(from->pos.x, from->pos.y, z0) + Vec3(dx, 0.0f, dz);
        float distance;
        int material;
        bool valid, mark, flag, alt, keep;
        if (Trace(pos, type, mapId, step, height, &distance, &material, &valid, &mark, &flag, &alt, &keep)
            && distance > 0.01f)
            raised.Set(i);
        if (distance == -1.0f) {
            words.Set(i, 0xffb);
            continue;
        }
        double delta = (double)height - distance;
        float offset = (float)delta;
        float value = Clamp(offset);
        heights.Pack(i, value, height, material);
        Vec3 point;
        point.x = pos.x;
        point.z = pos.z;
        point.y = (float)(pos.y + delta);
        if (valid) {
            if (!map->Matches(point))
                continue;
            int found = Containing(point, from->Type());
            if (found != from->map && found != -1) {
                words.Set(i, 0xffa);
                continue;
            }
            mask.Set(i);
            if (map->InBox(point))
                words.Set(i, 0xff2);
            if (Manager()->ShapeOf(map->shape).InBox(point)) {
                if (!raised.Get(i))
                    words.Set(i, 0xff2);
            } else if (Manager()->ShapeOf(map->shape).HitsEdges(point)) {
                words.Set(i, 0xff1);
                blocked.Set(i);
            }
            if (mark) special.Set(i);
            if (words.Get(i) == 0xffe) {
                bool skip;
                bool r = raised.Get(i) != 0;
                int dirType = from->type;
                if (Directions(point, dirType, r, &skip)) {
                    Target src, dest;
                    map->Query(pos, &src, false);
                    if (map->Neighbor(src, &dest, 8, 0)) {
                        if (!skip && map->Check(dest, 0xff3, &g_query)) {
                            int tile = map->ids[dest.area];
                            Tile* tiles = Manager()->tiles;
                            if (tiles[tile].At(dest.cell).words.Get(dest.bit) != 0xff1 ||
                                tiles[tile].At(dest.cell).raised.Get(dest.bit))
                                goto finish;
                        }
                        blocked.Set(i);
                        words.Set(i, 0xff1);
                        float packed = Clamp(offset);
                        heights.Pack(i, packed, height, 0);
                    }
                } else if (raised.Get(i)) {
                    blocked.Set(i);
                    if (flag) {
                        if (alt) words.Set(i, 0xfef);
                        else words.Set(i, 0xff0);
                    }
                    Target src, dest;
                    map->Query(pos, &src, false);
                    if (map->Neighbor(src, &dest, 8, 0) && map->Candidate(dest)) {
                        TileManager* mgr = Manager();
                        double gap = (double)height - mgr->tiles[map->ids[dest.area]].entries[dest.cell]
                            .Height(dest.bit, map->maxHeight) + height - distance;
                        if (gap < mgr->GetMap(src.type)->maxHeight) {
                            mgr->Clear(&dest);
                            Manager()->Set(&dest, 0xfff);
                        }
                    }
                } else if (keep) {
                    mask.Set(i);
                }
            }
        } else if (Manager()->ShapeOf(map->shape).HitsEdges(point)) {
            mask.Set(i);
            blocked.Set(i);
            words.Set(i, 0xff1);
        }
    finish:
        if (!mask.Get(i) || words.Get(i) == 0xfff)
            words.Set(i, 0xfff);
    }
}
