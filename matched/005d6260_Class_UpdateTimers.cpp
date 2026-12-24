// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Runs a whole path search: over the ground, along the nodes or through the air, with some new tries when it fails.
// NAME: gaia::AIMap::PathFinder::Run
#define _SECURE_SCL 0
#include <vector>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
struct E { int a[9]; };
template<> inline void std::allocator<E>::deallocate(E* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }
typedef std::vector<E> V;

struct Path { int d[8]; };
struct Color { unsigned v; Color* Set(int c); };
struct Marker {
    int d[9];
    Marker(const void* pos, float scale, int kind, const Color& c);
    ~Marker();
};
struct Planner { int pad; void Add(const Marker& m); };
struct Query { bool Find(Path* p, void* a, Planner* b); };
inline bool CallFind(Query* q, Path* p, void* a, Planner* b) { return q->Find(p, a, b); }
struct QueryHolder { Query* map; Query* Get() const { return map; } };
struct QHolder { char pad[0x3c0]; QueryHolder* q; };
extern QHolder* g_queryHolder;

struct Vec36 { int pad; E* first; E* last; E* end; int Count() const; };

struct Tick { unsigned __int64 v; };
Tick Clock_Now();
double Clock_ToSeconds(const Tick* c);
inline double NowSeconds() { Tick t = Clock_Now(); return Clock_ToSeconds(&t); }

struct L1 {
    int pad0[0xe0 / 4];
    V v;
    float time;
    int pad1[(0x1b0 - 0xf4) / 4];
    void Reset();
    int Start(Path* p, int a, int b);
};
struct L3 {
    int pad0[0x1b0 / 4];
    void Reset();
    int Start(Path* p, int a, int b);
};
struct L2 {
    int pad0;
    volatile bool busy;
    char padc[3];
    int pad1[(0xe0 - 8) / 4];
    V v;
    float time;
    int pad2[(0x1e8 - 0xf4) / 4];
    void Reset();
    int Start(Path* p);
};

struct World {
    int pad0[0xb4 / 4];
    Path path;          // 0xb4
    int pad1[(0x124 - 0xd4) / 4];  // 0xd4
    int mode;           // 0x124
    volatile unsigned flags; // 0x128
    Planner planner;    // 0x12c
    int pad2[(0x164 - 0x130) / 4];
    int result164;      // 0x164
    L1 a;       // 0x168
    L2 b;       // 0x318
    L2 c;       // 0x500
    L1 d;       // 0x6e8
    L3 e;       // 0x898
    struct O { V v; float f58; void Reset() { v.clear(); f58 = 0.0f; } } out; // 0xa48
    int result;  // 0xa5c
    int pad3;
    float total; // 0xa64
    int state;   // 0xa68
    int pad4;
    int retries; // 0xa70
    int counter; // 0xa74
    double elapsed; // 0xa78
    void UpdateLists();
    int CheckQueueState();
    void UpdateTimers();
};

// FUNCTION: 005d6260
void World::UpdateTimers() {
    double t0 = NowSeconds();
    state = 0;
    out.Reset();
    a.Reset();
    d.Reset();
    b.Reset();
    c.Reset();
    e.Reset();
    elapsed = 0.0;
    counter = 0;
    total = 0.0f;
    int r;
    if (mode == 1)
        r = d.Start(&path, 0, 0);
    else if (mode == 2)
        r = c.Start(&path);
    else if (mode == 3)
        goto retry;
    else if ((unsigned char)(flags >> 3) & 1)
        r = e.Start(&path, 0, 0);
    else {
        if (CallFind(g_queryHolder->q->Get(), &path, (char*)this + 0xd4, &planner))
            r = d.Start(&path, 0, 0);
        else
            r = CheckQueueState();
    }
    int res;
    if (r == -1) {
retry:
        int n = retries;
        if (n < 2 && c.v.size() >= 2) {
            retries = n + 1;
            if (state == 2) {
                Color col;
                col.Set(0xfe);
                Marker m(&c.v[0].a[5], 1.0f, 6, col);
                planner.Add(m);
                UpdateTimers();
                return;
            }
            if (state == 3) {
                Color col;
                col.Set(0xfe);
                int n = ((Vec36*)&c.v)->Count();
                Marker m(&c.v[n - 1].a[5], 1.0f, 6, col);
                planner.Add(m);
                UpdateTimers();
                return;
            }
        }
        res = 3;
    } else if (r == 1 && !c.busy) {
        UpdateLists();
        res = 2;
    } else
        res = 3;
    result = res;
    result164 = res;
    elapsed += NowSeconds() - t0;
}
