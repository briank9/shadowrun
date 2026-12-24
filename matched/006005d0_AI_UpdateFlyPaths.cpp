// STATUS: MATCH
// DOES: [AI] Updates the flying routes of the 16 cells of one map tile entry: for every open cell it tries a flight transition to the target, marks the cells along a route that works, and clears and blocks the cells of one that does not.
struct Target {
    int type, map, area, cell, bit;
    float x, y, z;
    Target();  // 0x5e6e40
    int Area() const { return area; }
    int Cell() const { return cell; }
};
void Decode(unsigned packed, Target* target); // 0x5e8cd0

struct WordArray {
    unsigned short states[16];
    __declspec(noalias) void Set(int bit, int value); // 0x5d8ce0
    int Get(int bit) const { return states[bit] & 0xfff; }
};
struct Bits {
    unsigned short v;
    void Set(int i) { v |= (unsigned short)(1 << i); }
    bool Get(int i) const { return (v & (1 << i)) != 0; }
};
struct TileEntry {
    Bits mask, f2, f4, f6;
    WordArray words;
    int rest[4];
    void Clear(int bit); // 0x5d95e0
    void AI_UpdateFlyPaths(const Target* from, void* dest, TileEntry* entries);
};
inline TileEntry& At(TileEntry* e, int c) { return e[c]; }
struct Tile {
    TileEntry entries[16];
    TileEntry& At(int c) { return entries[c]; }
    int tail;
};
struct Map {
    int p0[8];
    short* ids;
    int rest[7];
    void GetTarget(const Target& f, int i, Target* t) { GetTarget(f.area, f.cell, i, t); }
    void GetTarget(int area, int cell, int bit, Target* target); // 0x5da4a0
};
struct MapArray { Map* maps; int size; };
inline int LayerOf(int type) { return (type == 1 || type == 4 || type == 3) ? 1 : 0; }
struct TileManager {
    int p0[6];
    Tile* tiles; // 0x18
    int p1c[5];
    MapArray maps[2]; // 0x30
    __declspec(noalias) void Set(Target*, int); // 0x594660
    void Clear(Target*); // 0x594690
};
struct World { char pad[0x3c0]; TileManager** manager; };
extern World* g_world;
inline TileManager* Manager() { return *g_world->manager; }

struct FlyCostHandle { int id; FlyCostHandle(int); }; // 0x4e8df0
extern int g_defaults;
extern int g_params;
extern const float g_transitionTime;
struct PathNodeList { int d[6]; ~PathNodeList(); }; // 0x599460
struct FlyTransitionPath {
    Target a, b, c;
    bool valid;
    int pad64[5];
    PathNodeList list;
    int rest[9];
    FlyTransitionPath(); // 0x6015e0
    void BeginTransition(Target*, void*, int*, int*, FlyCostHandle*, int, int, int, int, float); // 0x601680
};
struct Node { Node* next; Node* prev; unsigned* packed; unsigned Packed() const { return *packed; } };
struct It { Node* p; It() {} It(Node* n) : p(n) {} Node* operator->() const { return p; } It& operator++() { p = p->next; return *this; } bool operator!=(const It& o) const { return p != o.p; } };
struct FlyPath {
    int p0[10];
    Node* head;
    int rest[(0x1b0-0x2c)/4];
    FlyPath(); // 0x606910
    ~FlyPath(); // 0x6069a0
    int Init(FlyTransitionPath*, int, int); // 0x6067c0
};

inline Map* FindMap(int type, int idx) { TileManager* m = Manager(); return &m->maps[LayerOf(type)].maps[idx]; }
struct Holder { TileManager* p; TileManager* operator->() const { return p; } TileManager* Get() const { return p; } };
inline Holder& H() { return *(Holder*)g_world->manager; }

// FUNCTION: 006005d0
void TileEntry::AI_UpdateFlyPaths(const Target* from, void* dest, TileEntry* entries)
{
    int type = from->type; int index = from->map; Map* map = FindMap(type, index);
    for (int i = 0; i < 16; ++i) {
        Target target_; Target& target = target_;
        map->GetTarget(from->Area(), from->Cell(), i, &target);
        if (words.Get(i) == 0 || words.Get(i) == 0xff2) continue;
        if (!mask.Get(i) || words.Get(i) == 0xfff) {
            words.Set(i, 0xfff);
            continue;
        }
        FlyTransitionPath path;
        FlyCostHandle h(0xfe);
        path.BeginTransition(&target, dest, &g_defaults, &g_params, &h, 0, 1, 1, 0, g_transitionTime);
        FlyPath fly;
        if (!path.valid) {
            entries[target.cell].Clear(target.bit);
        } else if (fly.Init(&path, 1, 0xff2) >= 1) {
            if (words.Get(i) == 0xffe) words.Set(i, 0xff2);
            for (It n(fly.head->next), e; e = It(fly.head), n != e; ++n) {
                unsigned* pp = n->packed; unsigned packed = *pp; Target t; Decode(packed, &t);
                if (t.area != from->Area()) {
                    if (Manager()->tiles[map->ids[t.area]].entries[t.cell].words.Get(t.bit) == 0xffe)
                        H()->Set(&t, 0xff2);
                } else {
                    if (entries[t.cell].words.Get(t.bit) == 0xffe) entries[t.cell].words.Set(t.bit, 0xff2);
                }
            }
        } else {
            Clear(i);
            words.Set(i, 0xffb);
            for (Node* n = fly.head->next; n != fly.head; n = n->next) {
                unsigned* pp = n->packed; unsigned packed = *pp; Target t; Decode(packed, &t);
                if (t.area != from->Area()) {
                    H()->Clear(&t);
                    H()->Set(&t, 0xffb);
                } else {
                    At(entries, t.cell).Clear(t.bit); At(entries, t.cell).words.Set(t.bit, 0xffb);
                }
            }
        }
    }
}
