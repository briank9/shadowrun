// STATUS: MATCH
// DOES: [AI] Creates a search for a good place on the AI map.
// NAME: gaia::Search::Search
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* cs);

struct Obj {
    Obj();          // 0x5fbc90
    ~Obj();         // 0x5fbd50
    char d[0xc4];
};

struct Vec {
    char al;
    void* first;
    void* last;
    void* end;
    Vec() : first(0), last(0), end(0) {}
    ~Vec();         // 0x5d2580
};

struct Bounds {
    Bounds();       // 0x5e6e40
    float v[8];
};

struct Slot {
    Bounds b;
    float f;
    Slot() : f(0.0f) {}
};

struct AB { int a, b; void Set(int v) { a = v; b = v; } };
struct CS { int d[6]; };

struct Mgr {
    float x;            // 0x0
    float y;            // 0x4
    Obj o1;             // 0x8
    Obj o2;             // 0xcc
    Vec v;              // 0x190
    AB ab;              // 0x1a0
    int pad1a8[0x28];   // 0x1a8
    Slot slots[20];     // 0x248
    double t;           // 0x518
    CS cs1;             // 0x520
    CS cs2;             // 0x538
    int c;              // 0x550
    int e;              // 0x554
    char f0;            // 0x558
    char f1;            // 0x559
    Mgr();
};

// FUNCTION: 005d2640
Mgr::Mgr()
{
    InitializeCriticalSection(&cs1);
    InitializeCriticalSection(&cs2);
    ab.Set(2);
    x = 0.0f;
    y = 0.0f;
    c = 0;
    e = 0;
    f1 = 0;
    t = 0.0;
    f0 = 0;
}
