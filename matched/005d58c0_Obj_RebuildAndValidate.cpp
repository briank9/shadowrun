// STATUS: MATCH
// DOES: [AI] Searches the last piece of a path, from the last node to the goal.
// NAME: gaia::AIMap::PathFinder::FindEndPiece
struct List78 {
    int d[6];
    ~List78();                      // 0x599460
};

struct Bounds { int d[8]; };

struct Path {
    Bounds a;                       // 0x00
    Bounds b;                       // 0x20
    Bounds c;                       // 0x40
    int f60;                        // 0x60
    int f64;                        // 0x64
    int f68;                        // 0x68
    int f6c;                        // 0x6c
    int f70;                        // 0x70
    int f74;                        // 0x74
    List78 l;                       // 0x78
    int b2[(0xb4 - 0x90) / 4];
    Path();                         // 0x6015e0
    Path& operator=(const Path& o); // 0x601950
    void BeginTransition(void* e, void* a, void* b, void* c, void* d, void* f,
                         int z, int g, int h, float t);   // 0x601680
};

struct Elem { int d[9]; };

struct ElemVec {
    char al;
    Elem* first;
    Elem* last;
    Elem* end;
    int size() const { return first == 0 ? 0 : last - first; }
    bool empty() const { return size() == 0; }
    Elem& operator[](int i) { return first[i]; }
};

struct Planner {
    int ProcessPathRequest(Path* p, int a, int b);   // 0x6080b0
};

extern const float g_transitionTime;

struct Obj {
    char pad_0[0xb4];
    Path state;             // 0xb4
    char pad_168[0x5e0 - 0x168];
    ElemVec elems;          // 0x5e0
    char pad_5f0[0x6e8 - 0x5f0];
    Planner planner;        // 0x6e8
    char pad_6e9[0xa68 - 0x6e9];
    int error;              // 0xa68
    int Rebuild();
};

// FUNCTION: 005d58c0
int Obj::Rebuild()
{
    Path p;
    if (elems.empty()) {
        p = state;
    } else {
        int h = state.f68;
        int g = state.f70;
        p.BeginTransition(&elems[elems.size() - 1], &state.b, &state.c, &state.f74, &state.f64,
                          &state.l, 0, g, h, g_transitionTime);
    }
    int r = planner.ProcessPathRequest(&p, 0, 0);
    if (r != 1)
        error = 3;
    return r;
}
