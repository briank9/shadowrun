// STATUS: 77.3% - manager load order in the prologue, push order around Matches and InBox, and two extra and-31 masks differ.
// DOES: [AI] Fills one 4x4 block of navigation tiles: traces down at each of the sixteen points, stores the ground height and marks which points are walkable, raised or blocked and which special area code they have.
// NAME: NavTile_BuildCells
// NOTE: the shift count is written as i & 31 at three tests; a plain 1 << i leaves 8 differing instructions but is 5 bytes shorter.
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3 operator+(const Vec3& b) const { return Vec3(x + b.x, y + b.y, z + b.z); }
};
struct Target {
    int type, map, area, cell, bit;
    Vec3 pos;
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
struct TileEntry {
    unsigned short mask, raised, blocked, special;
    WordArray words;
    Heights heights;
    float Height(int, float);                  // 0x5d9570
    void Sampler_BuildVisibilityMask(const Target* from);
};
struct Tile {
    TileEntry entries[16];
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
struct MapArray { Map* maps; int count; };
struct TileManager {
    int p0[6];
    Tile* tiles;
    int p1c[5];
    MapArray maps[2];
    char pad40[0xf8 - 0x40];
    Shape* shapes;
    Shape& ShapeOf(int i) { return shapes[i]; }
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
    TileManager* manager = Manager();
    Map* map = &manager->maps[(from->type == 1 || from->type == 4 || from->type == 3) ? 1 : 0].maps[index];
    float step = map->step;
    float height = map->height;
    mask = 0;
    raised = 0;
    blocked = 0;
    special = 0;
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
            raised |= 1 << i;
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
            int found = Containing(point, from->type);
            if (found != from->map && found != -1) {
                words.Set(i, 0xffa);
                continue;
            }
            mask |= 1 << i;
            unsigned short bit = 1 << i;
            if (map->InBox(point))
                words.Set(i, 0xff2);
            if (Manager()->ShapeOf(map->shape).InBox(point)) {
                if (!(raised & (1 << (i & 31))))
                    words.Set(i, 0xff2);
            } else if (Manager()->ShapeOf(map->shape).HitsEdges(point)) {
                words.Set(i, 0xff1);
                blocked |= bit;
            }
            if (mark) special |= bit;
            if (words.Get(i) == 0xffe) {
                bool skip;
                int dirType = from->type;
                bool r = (raised & (1 << (i & 31))) != 0;
                if (Directions(point, dirType, r, &skip)) {
                    Target src, dest;
                    map->Query(pos, &src, false);
                    if (map->Neighbor(src, &dest, 8, 0)) {
                        if (!skip && map->Check(dest, 0xff3, &g_query)) {
                            int tile = map->ids[dest.area];
                            Tile* tiles = Manager()->tiles;
                            if (tiles[tile].entries[dest.cell].words.Get(dest.bit) != 0xff1 ||
                                (tiles[tile].entries[dest.cell].raised & (1 << dest.bit)))
                                goto finish;
                        }
                        blocked |= bit;
                        words.Set(i, 0xff1);
                        float packed = Clamp(offset);
                        heights.Pack(i, packed, height, 0);
                    }
                } else if (raised & (1 << (i & 31))) {
                    blocked |= bit;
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
                    mask |= bit;
                }
            }
        } else if (Manager()->ShapeOf(map->shape).HitsEdges(point)) {
            mask |= 1 << i;
            blocked |= 1 << i;
            words.Set(i, 0xff1);
        }
    finish:
        if (!(mask & (1 << i)) || words.Get(i) == 0xfff)
            words.Set(i, 0xfff);
    }
}
