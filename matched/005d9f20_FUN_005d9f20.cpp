// STATUS: WIP
// FLAGS: /O2 /Gy /arch:SSE2

struct Vec3_5d9f20 {
    float x, y, z;
    Vec3_5d9f20() {}
    Vec3_5d9f20(int a); // 0x4e5c50
};

struct Box_5d9f20 {
    Vec3_5d9f20 mn;
    Vec3_5d9f20 mx;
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

struct SubMgr_5d9f20 {
    void GetBounds(Vec3_5d9f20* a, Vec3_5d9f20* b); // 0x522930
};

struct World_5d9f20 {
    char pad[0xf8];
    char* arr; // 0xf8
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

    void Init(GridInfo_5d9f20* g, int idx, int a3);
};

// FUNCTION: 005d9f20 ?Init@Obj_5d9f20@@QAEXPAUGridInfo_5d9f20@@HH@Z
void Obj_5d9f20::Init(GridInfo_5d9f20* g, int idx, int a3) {
    Vec3_5d9f20 tmp(a3);
    grid = g;
    ix = idx % g->nx;
    iy = idx / (g->nz * g->nx);
    iz = (idx % (g->nz * g->nx)) / g->nx;
    Vec3_5d9f20 mn, mx;
    SubMgr_5d9f20* sub = (SubMgr_5d9f20*)((*g_root_5d9f20->world)->arr + g->id * 0x74);
    sub->GetBounds(&mx, &mn);

    int x1 = (int)(((double)mx.x - (double)mn.x) / (double)g->sxz) / 16;
    int x0 = (int)(((double)tmp.x - (double)mn.x) / (double)g->sxz) / 16;
    rx = ((x1 - x0) + 1) / 2 + 1;

    int y1 = (int)(((double)mx.y - (double)mn.y) / (double)g->sy) / 4;
    int y0 = (int)(((double)tmp.y - (double)mn.y) / (double)g->sy) / 4;
    ry = ((y1 - y0) + 1) / 2 + 1;

    int z1 = (int)(((double)mx.z - (double)mn.z) / (double)g->sxz) / 16;
    int z0 = (int)(((double)tmp.z - (double)mn.z) / (double)g->sxz) / 16;
    rz = ((z1 - z0) + 1) / 2 + 1;

    sx = ix - rx;
    sy = iy - ry;
    sz = iz - rz;
}
