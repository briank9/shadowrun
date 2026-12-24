// STATUS: MATCH (cell height and width are copied into two size structs, one per corner)
// NAME: gaia::AIMap::Grid::BeginAreaWalkInBox
// DOES: [AI] Prepares a walk through all areas of an AI map grid that a box touches.
// FUNCTION: 005d9f20
// FLAGS: /O2 /Gy /arch:SSE2

struct Vec3_5d9f20 {
    float x, y, z;
};

struct OBox_5d9f20;

struct AABB_5d9f20 {
    Vec3_5d9f20 mn;
    Vec3_5d9f20 mx;
    AABB_5d9f20(const OBox_5d9f20& o); // 0x4e5c50
};

struct Size { float h, w; Size() {} };
__forceinline int CX(float v, float lo, float s) { return (int)((v - lo) / s) / 16; }
__forceinline int CY(float v, float lo, float s) { return (int)((v - lo) / s) / 4; }
struct GridInfo_5d9f20 {
    int id;      // 0x00
    int pad4;
    Size size;   // 0x08
    int pad10;
    int nx;      // 0x14
    int pad18;
    int nz;      // 0x1c
};

struct Bounds_5d9f20 {
    char pad[0x74];
    void GetOrDefault(Vec3_5d9f20* high, Vec3_5d9f20* low); // 0x522930
};

struct World_5d9f20 {
    char pad[0xf8];
    Bounds_5d9f20* arr; // 0xf8
};

struct Root_5d9f20 {
    char pad[0x3c0];
    World_5d9f20** world; // 0x3c0
};

extern Root_5d9f20* g_root_5d9f20; // 0x1279d80

struct Obj_5d9f20 {
    GridInfo_5d9f20* grid; // 0x00
    int rx, ry, rz;        // 0x04, 0x08, 0x0c
    int ix, iy, iz;        // 0x10, 0x14, 0x18
    int sx, sy, sz;        // 0x1c, 0x20, 0x24

    void Init(GridInfo_5d9f20* g, int idx, const OBox_5d9f20& box);
};

void Obj_5d9f20::Init(GridInfo_5d9f20* g, int idx, const OBox_5d9f20& box) {
    AABB_5d9f20 bb(box);
    grid = g;
    ix = idx % g->nx;
    iy = idx / (g->nz * g->nx);
    iz = (idx % (g->nz * g->nx)) / g->nx;
    Vec3_5d9f20 hi, lo;
    (*g_root_5d9f20->world)->arr[g->id].GetOrDefault(&hi, &lo);
    const Size& r = g->size; Size s0; s0.h = r.h; Size s1; s1.h = r.h; s0.w = r.w; s1.w = r.w;
    int ax = CX(bb.mn.x, lo.x, r.w); int bx = CX(bb.mx.x, lo.x, r.w);
    rx = (bx - ax + 1) / 2 + 1;
    int ay = CY(bb.mn.y, lo.y, s0.h); int by = CY(bb.mx.y, lo.y, s1.h);
    int lry = (by - ay + 1) / 2 + 1; ry = lry;
    int az = CX(bb.mn.z, lo.z, s0.w); int bz = CX(bb.mx.z, lo.z, s1.w);
    int lrz = (bz - az + 1) / 2 + 1; rz = lrz;
    sx = ix - rx; sy = iy - ry; sz = iz - rz;
}
