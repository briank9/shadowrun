// STATUS: MATCH
// DOES: [AI] Numbers the zones of a block: cells that are connected on foot get the same number.
// NAME: gaia::AIMap::Block::AssignZones
template<class T> __forceinline T KJ_(T x) { return x ? x : x; }
template<class T> inline T J_(T x){ return x ? x : x; }
struct Target {
    int type, map, area, cell, bit;
    float x, y, z;
    void Reset();  // 0x5e6e40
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
    void Ai_SearchGridPaths(const Target* from, void* dest, int* nextArea, TileEntry* entries);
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
struct WString {
    wchar_t* s;
    WString() : s(0) {}
    ~WString();                                  // 0x40114f
    void Assign(const wchar_t*);                 // 0x4010fa
};
void FormatWideStringAlloc(WString*, const wchar_t*, ...); // 0x412400
struct TileManager {
    int p0[3];
    WString warning;
    int p10[2];
    Tile* tiles; // 0x18
    int p1c[5];
    MapArray maps[2]; // 0x30
    void Set(Target*, int); // 0x594660
};
struct World { char pad[0x3c0]; TileManager** manager; };
extern World* g_world;
inline TileManager* Manager() { return *g_world->manager; }

struct Handle { int id; Handle(int); }; // 0x4e8df0
extern int g_defaults;
extern int g_params;
extern const float g_transitionTime;
struct List599460 { int d[6]; ~List599460(); }; // 0x599460
struct Path {
    Target a, b, c;
    bool valid;
    int pad64[5];
    List599460 list;
    int rest[9];
    Path(); // 0x6015e0
    void BeginTransition(Target*, void*, int*, int*, Handle*, int, int, int, int, float); // 0x601680
};
struct Node { Node* next; Node* prev; unsigned* packed; };
struct GridPath {
    int p0[10];
    Node* head;
    unsigned count;
    int rest[(0x1b0 - 0x30) / 4];
    GridPath(); // 0x6076f0
    ~GridPath(); // 0x607780
    int Init(Path*, int, int); // 0x6080b0
};

__forceinline void MarkCells1(GridPath& grid, const Target* from, Map* map, TileEntry* entries, Target& t, const int& area)
{
    for (Node* n = grid.head->next; n != grid.head; n = n->next) {
        unsigned* pp = n->packed;
        unsigned packed = *pp;
        t.Reset();
        Decode(packed, KJ_(&t));
        int fa = static_cast<const volatile Target*>(from)->area;
        if (t.area != fa) {
            if ((Manager()->tiles[map->ids[t.area]].entries[t.cell].words.states[t.bit] & 0xfff) == 0xffe) {
                (*static_cast<TileManager* volatile*>(g_world->manager))->Set(&t, area);
            }
        } else {
            if ((entries[t.cell].words.states[t.bit] & 0xfff) == 0xffe)
                entries[t.cell].words.Set(t.bit, KJ_(area));
        }
    }
}
__forceinline void MarkCells2(GridPath& grid, const Target* from, Map* map, TileEntry* entries, Target& t, const int& area)
{
    for (Node* n = grid.head->next; n != grid.head; n = n->next) {
        unsigned* pp = n->packed;
        unsigned packed = *pp;
        t.Reset();
        Decode(packed, &t);
        int fa = static_cast<const volatile Target*>(from)->area;
        if (t.area != fa) {
            if ((Manager()->tiles[map->ids[t.area]].entries[t.cell].words.states[t.bit] & 0xfff) == 0xffe) {
                (*static_cast<TileManager* volatile*>(g_world->manager))->Set(&t, area);
            }
        } else {
            if ((entries[t.cell].words.states[t.bit] & 0xfff) == 0xffe)
                entries[t.cell].words.Set(t.bit, KJ_(area));
        }
    }
}
__forceinline void MarkCells3(GridPath& grid, const Target* from, Map* map, TileEntry* entries, Target& t, const int& area)
{
    for (Node* n = grid.head->next; n != grid.head; n = n->next) {
        unsigned* pp = n->packed;
        unsigned packed = *pp;
        t.Reset();
        Decode(packed, &t);
        int fa = static_cast<const volatile Target*>(from)->area;
        if (t.area != fa) {
            if ((Manager()->tiles[map->ids[t.area]].entries[t.cell].words.states[t.bit] & 0xfff) == 0xffe) {
                (*static_cast<TileManager* volatile*>(g_world->manager))->Set(&t, area);
            }
        } else {
            if ((entries[t.cell].words.states[t.bit] & 0xfff) == 0xffe)
                entries[t.cell].words.Set(t.bit, KJ_(area));
        }
    }
}

// FUNCTION: 00600080
void TileEntry::Ai_SearchGridPaths(const Target* from, void* dest, int* nextArea, TileEntry* entries)
{
    int ty = from->type;
    int index = from->map;
    TileManager* manager = Manager();
    Map* map = &manager->maps[(ty == 1 || ty == 4 || ty == 3) ? 1 : 0].maps[index];
    for (int i = 0; i < 16; ++i) {
        Target target;
        target.Reset();
        map->GetTarget(KJ_(from->area), KJ_(from->cell), i, &target);
        if ((words.states[i] & 0xfff) != 0xffe || !(f4 & (1 << i)) || !(f2 & (1 << i))) continue;
        Path path;
        Handle h(0xfe);
        path.BeginTransition(&target, dest, &g_defaults, &g_params, &h, 0, 1, 1, 0, g_transitionTime);
        GridPath grid;
        Target t;
        if (!path.valid) {
            entries[target.cell].Clear(target.bit);
        } else if (grid.Init(&path, 1, 0) >= 1) {
            words.Set(i, 0);
            MarkCells1(grid, from, map, entries, t, 0);
        } else {
            if (grid.count > 3) {
                if (*nextArea < 0xfee) {
                    ++*nextArea;
                    words.Set(i, *nextArea);
                    MarkCells2(grid, from, map, entries, t, *nextArea);
                    goto nextCell;
                }
                WString warning;
                FormatWideStringAlloc(KJ_(&warning), L"Too many disconnected areas in map to track.  Area is being removed.\n");
                TileManager* wm = *KJ_(g_world->manager);
                wm->warning.Assign(warning.s);
            }
            words.Set(i, 0xff3);
            Target removed;
            MarkCells3(grid, from, map, entries, removed, 0xff3);
        }
    nextCell: ;
    }
}
