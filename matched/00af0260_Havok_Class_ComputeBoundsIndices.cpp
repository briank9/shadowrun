// STATUS: 86.0% code complete, same size; only Havok's inline-asm hkToIntFast differs (fistp dword, ours /QIfist fistp qword), the hx/int temp slot and the fld order next to it
// NOTE: the vectors sit in one local struct only to get the original stack slot order
// FLAGS: /O2 /Gy /GS- /QIfist /EHs-c-
#include <math.h>

namespace hkMath {
    inline float fabs(float r) { return fabsf(r); }
}
__forceinline int hkToIntFast(float r) { volatile float v = r; return (int)v; }

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
};
struct hkTransform {
    hkVector4 col0, col1, col2, t;
};
struct Grid {
    char pad_0[0x10];
    float origin[3];   // +0x10
    float scale;       // +0x1c
    const unsigned char* code;   // +0x20
};
struct __declspec(align(16)) CellQuery {
    int hi[4];
    int lo[4];
    int z[6];
};
struct GridRange;
struct GridRange {
    void* f0;
    int pad_4[3];
    int hi[4];      // +0x10
    int lo[4];      // +0x20
    Grid* grid;     // +0x30
    void queryRecurse(const CellQuery* q, const unsigned char* code, int chunk);   // 00aefae0
    void query(Grid* g, const hkTransform* m, const float* he, float tol, void* out);
};

__forceinline void Vaddp(hkVector4& r, const hkVector4& a, const hkVector4& b) { float x = a.x + b.x, y = a.y + b.y, z = a.z + b.z; r.x = x; r.y = y; r.z = z; }
// FUNCTION: 00af0260
void GridRange::query(Grid* g, const hkTransform* m, const float* he, float tol, void* out)
{
    f0 = out;
    grid = g;
    struct __declspec(align(16)) { hkVector4 e, n, a, b; } s;
    float hx = he[0];
    float hy = he[1];
    float hz = he[2];
    s.a.x = m->col0.x * hx; s.a.y = m->col0.y * hx; s.a.z = m->col0.z * hx;
    s.b.x = m->col1.x * hy; s.b.y = m->col1.y * hy; s.b.z = m->col1.z * hy;
    s.n.x = m->col2.x * hz; s.n.y = m->col2.y * hz; s.n.z = m->col2.z * hz;
    s.a.x = hkMath::fabs(s.a.x); s.a.y = hkMath::fabs(s.a.y); s.a.z = hkMath::fabs(s.a.z);
    s.b.x = hkMath::fabs(s.b.x); s.b.y = hkMath::fabs(s.b.y); s.b.z = hkMath::fabs(s.b.z);
    s.n.x = hkMath::fabs(s.n.x); s.n.y = hkMath::fabs(s.n.y); s.n.z = hkMath::fabs(s.n.z);
    s.e.x = s.b.x + s.a.x; s.e.y = s.b.y + s.a.y; s.e.z = s.b.z + s.a.z;
    s.e.x = s.e.x + s.n.x; s.e.y = s.e.y + s.n.y; s.e.z = s.e.z + s.n.z;
    s.e.x = s.e.x + tol; s.e.y = s.e.y + tol; s.e.z = s.e.z + tol;
    s.n.x = -s.e.x; s.n.y = -s.e.y; s.n.z = -s.e.z;
    s.e.x = s.e.x + m->t.x; s.e.y = s.e.y + m->t.y; s.e.z = s.e.z + m->t.z;
    Vaddp(s.n, m->t, s.n);  
    lo[0] = hkToIntFast((s.n.x - grid->origin[0]) * grid->scale) + -1;
    hi[0] = hkToIntFast((s.e.x - grid->origin[0]) * grid->scale) + 1;
    lo[1] = hkToIntFast((s.n.y - grid->origin[1]) * grid->scale) + -1;
    hi[1] = hkToIntFast((s.e.y - grid->origin[1]) * grid->scale) + 1;
    lo[2] = hkToIntFast((s.n.z - grid->origin[2]) * grid->scale) + -1;
    hi[2] = hkToIntFast((s.e.z - grid->origin[2]) * grid->scale) + 1;
    CellQuery q;
    q.lo[0] = lo[0] >> 16;
    q.hi[0] = (hi[0] >> 16) + 1;
    q.lo[1] = lo[1] >> 16;
    q.hi[1] = (hi[1] >> 16) + 1;
    q.lo[2] = lo[2] >> 16;
    q.hi[2] = (hi[2] >> 16) + 1;
    q.z[0] = 0; q.z[1] = 0; q.z[2] = 0; q.z[3] = 0; q.z[4] = 0; q.z[5] = 0;
    queryRecurse(&q, grid->code, 0);
}
