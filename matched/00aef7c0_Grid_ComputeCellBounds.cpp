// STATUS: 86.1% code complete; only Havok's inline-asm hkToIntFast differs (fistp dword, ours /QIfist fistp qword), the slots of hx/hy/int temp and the fld order next to it
// NOTE: hx and hy sit in one-field structs with a pad (volatile stores) only to get the stack slots
// FLAGS: /O2 /Gy /GS- /QIfist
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
};
struct CellQuery {
    int hi[4];
    int lo[4];
    int z[6];
};

struct GridRange {
    int f0;
    int pad_4[3];
    int hi[4];      // +0x10
    int lo[4];      // +0x20
    Grid* grid;     // +0x30
    void Compute(const float* he, const hkTransform* m, float tol, CellQuery* q);
};

// FUNCTION: 00aef7c0
void GridRange::Compute(const float* he, const hkTransform* m, float tol, CellQuery* q)
{
    struct { int i; float x; } s; struct { int i; float y; } u;
    *(volatile float*)&s.x = he[0];
#define hx s.x
    *(volatile float*)&u.y = he[1];
#define hy u.y
    float hz = he[2];
    hkVector4 a, b, c;
    a.x = m->col0.x * hx; a.y = m->col0.y * hx; a.z = m->col0.z * hx;
    b.x = m->col1.x * hy; b.y = m->col1.y * hy; b.z = m->col1.z * hy;
    c.x = m->col2.x * hz; c.y = m->col2.y * hz; c.z = m->col2.z * hz;
    a.x = hkMath::fabs(a.x); a.y = hkMath::fabs(a.y); a.z = hkMath::fabs(a.z);
    b.x = hkMath::fabs(b.x); b.y = hkMath::fabs(b.y); b.z = hkMath::fabs(b.z);
    c.x = hkMath::fabs(c.x); c.y = hkMath::fabs(c.y); c.z = hkMath::fabs(c.z);
    hkVector4 e;
    e.x = b.x + a.x; e.y = b.y + a.y; e.z = b.z + a.z;
    e.x = e.x + c.x; e.y = e.y + c.y; e.z = e.z + c.z;
    e.x = e.x + tol; e.y = e.y + tol; e.z = e.z + tol;
    hkVector4 n;
    n.x = -e.x; n.y = -e.y; n.z = -e.z;
    e.x = e.x + m->t.x; e.y = e.y + m->t.y; e.z = e.z + m->t.z;
    n.x = m->t.x + n.x; n.y = m->t.y + n.y; n.z = m->t.z + n.z;
    lo[0] = hkToIntFast((n.x - grid->origin[0]) * grid->scale) + -1;
    hi[0] = hkToIntFast((e.x - grid->origin[0]) * grid->scale) + 1;
    lo[1] = hkToIntFast((n.y - grid->origin[1]) * grid->scale) + -1;
    hi[1] = hkToIntFast((e.y - grid->origin[1]) * grid->scale) + 1;
    lo[2] = hkToIntFast((n.z - grid->origin[2]) * grid->scale) + -1;
    hi[2] = hkToIntFast((e.z - grid->origin[2]) * grid->scale) + 1;
    q->lo[0] = lo[0] >> 16;
    q->hi[0] = (hi[0] >> 16) + 1;
    q->lo[1] = lo[1] >> 16;
    q->hi[1] = (hi[1] >> 16) + 1;
    q->lo[2] = lo[2] >> 16;
    q->hi[2] = (hi[2] >> 16) + 1;
    q->z[0] = 0; q->z[1] = 0; q->z[2] = 0; q->z[3] = 0; q->z[4] = 0; q->z[5] = 0;
}
