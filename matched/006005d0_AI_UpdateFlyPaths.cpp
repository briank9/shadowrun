// STATUS: 71.9% 3 bytes short (loop-entry jmp/padding); scratch reg naming in node loops, manager this via mov ecx,eax in orig
struct Target {
    int type, map, area, cell, bit;
    float x, y, z;
    Target();  // 0x5e6e40
};
void Decode(unsigned packed, Target* target); // 0x5e8cd0

struct WordArray {
    unsigned short states[16];
    void Set(int bit, int value); // 0x5d8ce0
};
struct TileEntry {
    unsigned short mask, f2, f4, f6;
    WordArray words;
    int rest[4];
    void Clear(int bit); // 0x5d95e0
    void AI_UpdateFlyPaths(const Target* from, void* dest, TileEntry* entries);
};
struct Tile {
    TileEntry entries[16];
    int tail;
};
struct Map {
    int p0[8];
    short* ids;
    int rest[7];
    void GetTarget(int area, int cell, int bit, Target* target); // 0x5da4a0
};
struct MapArray { Map* maps; int size; };
struct TileManager {
    int p0[6];
    Tile* tiles; // 0x18
    int p1c[5];
    MapArray maps[2]; // 0x30
    void Set(Target*, int); // 0x594660
    void Clear(Target*); // 0x594690
};
struct World { char pad[0x3c0]; TileManager** manager; };
extern World* g_world;
inline TileManager* Manager() { return *g_world->manager; }
template<class T> inline T Tn(T x) { return x ? x : x; }

struct Handle { int id; Handle(int); }; // 0x4e8df0
extern int g_defaults;
extern int g_params;
extern const float g_transitionTime;
struct List { int d[6]; ~List(); }; // 0x599460
struct Path {
    Target a, b, c;
    bool valid;
    int pad64[5];
    List list;
    int rest[9];
    Path(); // 0x6015e0
    void BeginTransition(Target*, void*, int*, int*, Handle*, int, int, int, int, float); // 0x601680
};
struct Node { Node* next; Node* prev; unsigned* packed; };
struct FlyPath {
    int p0[10];
    Node* head;
    int rest[(0x1b0-0x2c)/4];
    FlyPath(); // 0x606910
    ~FlyPath(); // 0x6069a0
    int Init(Path*, int, int); // 0x6067c0
};

inline TileManager& Mgr() { return **g_world->manager; }
__forceinline void MgrClear(TileManager* m, Target* t) { m->Clear(t); }
__forceinline void MgrSet(TileManager* m, Target* t, int v) { m->Set(t, v); }
#define VE (*(TileEntry* volatile*)&entries)
#define VM (*static_cast<TileManager* volatile*>(g_world->manager))

// FUNCTION: 006005d0
void TileEntry::AI_UpdateFlyPaths(const Target* from, void* dest, TileEntry* entries)
{
    int index = Tn(from)->map;
    TileManager* manager = Manager();
    /*MAP*/Map* map = &manager->maps[(from->type == 1 || from->type == 4 || from->type == 3) ? 1 : 0].maps[index];
    for (int i = 0; i < 16; ++i) {
        Target target;
        map->GetTarget(from->area, from->cell, i, &target);
        if ((words.states[i] & 0xfff) == 0 || (words.states[i] & 0xfff) == 0xff2) continue;
        if (!(mask & (1 << i)) || (words.states[i] & 0xfff) == 0xfff) {
            words.Set(i, 0xfff);
            continue;
        }
        Path path;
        Handle h(0xfe);
        path.BeginTransition(&target, dest, &g_defaults, &g_params, &h, 0, 1, 1, 0, g_transitionTime);
        FlyPath fly;
        if (!path.valid) {
            entries[target.cell].Clear(target.bit);
        } else if (fly.Init(&path, 1, 0xff2) >= 1) {
            if ((words.states[i] & 0xfff) == 0xffe) words.Set(i, 0xff2);
            for (Node* n = fly.head->next; n != fly.head; n = n->next) {
                unsigned* pp = n->packed; unsigned packed = *pp;
                Target t;
                Decode(packed, &t);
                if (t.area != /*F1*/static_cast<const volatile Target*>(from)->area) {
                    /*T*/int tile = map->ids[t.area];
                    if ((/*M1*/Manager()->tiles[tile].entries[t.cell].words.states[t.bit] & 0xfff) == 0xffe)
                        /*M2*/VM->Set(&t, 0xff2);
                } else {
                    TileEntry* local = entries;
                    if ((local[t.cell].words.states[t.bit] & 0xfff) == 0xffe)
                        local[t.cell].words.Set(t.bit, 0xff2);
                }
            }
        } else {
            Clear(i);
            words.Set(i, 0xffb);
            for (Node* n = fly.head->next; n != fly.head; n = n->next) {
                unsigned* pp = n->packed; unsigned packed = *pp;
                Target t;
                Decode(packed, &t);
                if (t.area != /*F2*/static_cast<const volatile Target*>(from)->area) {
                    { TileManager* m = Manager(); m->Clear(&t); }
                    { TileManager* m = Manager(); m->Set(&t, 0xffb); }
                } else {
                    /*C*/TileEntry* local = VE;
                    TileEntry* e = &local[t.cell]; e->Clear(t.bit);
                    local[t.cell].words.Set(t.bit, 0xffb);
                }
            }
        }
    }
}
