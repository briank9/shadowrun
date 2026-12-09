// STATUS: 76.5% original uses Havok hkToIntFast inline asm (fistp dword, float temp at +0xc); /QIfist gives fistp qword; zero stores scheduled after push
// FLAGS: /O2 /Gy /QIfist
struct Grid {
    char pad_0[0x10];
    float origin[3];   // +0x10
    float scale;       // +0x1c
    int f20;           // +0x20
};
struct __declspec(align(16)) CellQuery {
    int hi[4];
    int lo[4];
    int z[6];
};
__forceinline int hkToIntFast(float r) { volatile float v = r; return (int)v; }

struct GridRange {
    int f0;
    int pad_4[3];
    int hi[4];      // +0x10
    int lo[4];      // +0x20
    Grid* grid;     // +0x30
    void Decode(CellQuery* q, int d, int z);
    void Compute(Grid* g, const float* p, int v);
};

// FUNCTION: 00af05b0
void GridRange::Compute(Grid* g, const float* p, int v)
{
    f0 = v;
    grid = g;
    lo[0] = hkToIntFast((p[0] - grid->origin[0]) * grid->scale) + -1;
    hi[0] = hkToIntFast((p[4] - grid->origin[0]) * grid->scale) + 1;
    lo[1] = hkToIntFast((p[1] - grid->origin[1]) * grid->scale) + -1;
    hi[1] = hkToIntFast((p[5] - grid->origin[1]) * grid->scale) + 1;
    lo[2] = hkToIntFast((p[2] - grid->origin[2]) * grid->scale) + -1;
    hi[2] = hkToIntFast((p[6] - grid->origin[2]) * grid->scale) + 1;
    CellQuery q;
    q.lo[0] = lo[0] >> 16;
    q.hi[0] = (hi[0] >> 16) + 1;
    q.lo[1] = lo[1] >> 16;
    q.hi[1] = (hi[1] >> 16) + 1;
    q.lo[2] = lo[2] >> 16;
    q.hi[2] = (hi[2] >> 16) + 1;
    q.z[0] = 0; q.z[1] = 0; q.z[2] = 0; q.z[3] = 0; q.z[4] = 0; q.z[5] = 0;
    int d = g->f20;
    Decode(&q, d, 0);
}
