// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [AI] Returns the four flag bits of the present path point, or the default flags when the path is not available; reads them under the path's lock.
// NAME: gaia::AIMovement::GetPointFlags
struct PointFlags {
    unsigned a : 1;
    unsigned b : 1;
    unsigned c : 1;
    unsigned d : 1;
    PointFlags& operator=(const PointFlags& o) { a = o.a; b = o.b; c = o.c; d = o.d; return *this; }
};
extern const PointFlags g_defaultPointFlags;     // 0x1279e9c

struct PathPoint {
    int cell[8];
    PointFlags flags;                            // +0x20
};

struct Path {
    char pad_0[0xa4c];
    PathPoint* points;                           // +0xa4c
    bool TryEnterWithTls();                      // 0x5d4020
    void Update();                               // 0x5d3b30
    void Leave();                                // 0x5d40a0
};

struct Movement {
    volatile int type;                           // volatile as in the other functions of this class (005f0760, 005f16e0)
    char pad_4[0x4c];
    int index;                                   // +0x50
    char pad_54[0x20];
    Path* normal;                                // +0x74
    Path* special;                               // +0x78
    PointFlags GetPointFlags();
};

// FUNCTION: 005f0700
PointFlags Movement::GetPointFlags()
{
    PointFlags flags = g_defaultPointFlags;
    Path* path = type == 6 ? special : normal;
    if (path->TryEnterWithTls()) {
        path->Update();
        flags = path->points[index].flags;
        path->Leave();
    }
    return flags;
}
