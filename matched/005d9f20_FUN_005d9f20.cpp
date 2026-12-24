// STATUS: 39.2% (insn ~64%) third arg is an oriented box -> AABB ctor 0x4e5c50 (mn/mx), GetOrDefault(&hi,&lo) on arr[g->id]; left: original loads g->sy then g->sxz once with movaps copies + cvtss2sd, ours reloads/cvtps2pd (13 bytes short)
// DOES: [Graphics] Sets up a grid cell iterator: finds the cell coordinates of the given index and, from the bounds of the oriented box, how many cells to visit around it on each axis, starting at the lowest corner.
template<class T> __forceinline T& PIN_(T& x) { T& q = x; return q; }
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

struct GridInfo_5d9f20 {
    int id;      // 0x00
    int pad4;
    float sy;    // 0x08
    float sxz;   // 0x0c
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

// FUNCTION: 005d9f20
void Obj_5d9f20::Init(GridInfo_5d9f20* g, int idx, const OBox_5d9f20& box) {
    AABB_5d9f20 bb(box);
    grid = g;
    ix = idx % g->nx;
    iy = idx / (g->nz * g->nx);
    iz = (idx % (g->nz * g->nx)) / g->nx;
    Vec3_5d9f20 hi, lo;
    (*g_root_5d9f20->world)->arr[g->id].GetOrDefault(&hi, &lo);
    float sy = g->sy;
    float sxz = g->sxz;
    int x0 = (int)(((double)bb.mn.x - (double)lo.x) / (double)sxz) / 16;
    int x1 = (int)(((double)bb.mx.x - (double)lo.x) / (double)sxz) / 16;
    rx = ((x1 - x0) + 1) / 2 + 1;
    int y0 = (int)(((double)bb.mn.y - (double)lo.y) / (double)sy) / 4;
    int y1 = (int)(((double)bb.mx.y - (double)lo.y) / (double)sy) / 4;
    ry = ((y1 - y0) + 1) / 2 + 1;
    int z0 = (int)(((double)bb.mn.z - (double)lo.z) / (double)sxz) / 16;
    int z1 = (int)(((double)bb.mx.z - (double)lo.z) / (double)sxz) / 16;
    rz = ((z1 - z0) + 1) / 2 + 1;

    sx = ix - rx;
    PIN_(this->sy) = iy - ry;
    sz = iz - rz;
}
