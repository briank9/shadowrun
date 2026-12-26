// STATUS: MATCH with Havok's float to int rounding as inline assembly (cl only gives a 64-bit fistp, the original has fistp dword)
// DOES: [Physics] Finds the triangles of a compressed collision tree (MOPP) near a transformed box: converts the box with its margin to fixed point cells and starts the tree query.
// FLAGS: /O2 /Gy /GS- /EHs-c-
#include <math.h>

namespace hkMath {
    inline float fabs(float r) { return fabsf(r); }
}
__forceinline int hkToIntFast(float r) { int i; 
    // INLINE ASM: Havok rounding
    __asm {
        fld r
        fistp i
    }
    return i;
}

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline float& operator()(int i) { return (&x)[i]; }
    __forceinline const float& operator()(int i) const { return (&x)[i]; }
    __forceinline void setAdd(const hkVector4& a, const hkVector4& b) { (*this)(0) = a(0) + b(0); (*this)(1) = a(1) + b(1); (*this)(2) = a(2) + b(2); }
    __forceinline void add(const hkVector4& a) { (*this)(0) += a(0); (*this)(1) += a(1); (*this)(2) += a(2); }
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

// FUNCTION: 00af0260
void GridRange::query(Grid* g, const hkTransform* m, const float* he, float tol, void* out)
{
    f0 = out;
    grid = g;
    hkVector4 a, b, e, n, c;
    float hx = he[0];
    float hy = he[1];
    float hz = he[2];
    a.x = m->col0.x * hx; a.y = m->col0.y * hx; a.z = m->col0.z * hx;
    b.x = m->col1.x * hy; b.y = m->col1.y * hy; b.z = m->col1.z * hy;
    c.x = m->col2.x * hz; c.y = m->col2.y * hz; c.z = m->col2.z * hz;
    a.x = hkMath::fabs(a.x); a.y = hkMath::fabs(a.y); a.z = hkMath::fabs(a.z);
    b.x = hkMath::fabs(b.x); b.y = hkMath::fabs(b.y); b.z = hkMath::fabs(b.z);
    c.x = hkMath::fabs(c.x); c.y = hkMath::fabs(c.y); c.z = hkMath::fabs(c.z);
    e.setAdd(b, a);
    e.add(c);
    e.x = e.x + tol; e.y = e.y + tol; e.z = e.z + tol;
    n.x = -e.x; n.y = -e.y; n.z = -e.z;
    e.setAdd(e, m->t);
    n.setAdd(n, m->t);
    lo[0] = hkToIntFast((n.x - grid->origin[0]) * grid->scale) + -1;
    hi[0] = hkToIntFast((e.x - grid->origin[0]) * grid->scale) + 1;
    lo[1] = hkToIntFast((n.y - grid->origin[1]) * grid->scale) + -1;
    hi[1] = hkToIntFast((e.y - grid->origin[1]) * grid->scale) + 1;
    lo[2] = hkToIntFast((n.z - grid->origin[2]) * grid->scale) + -1;
    hi[2] = hkToIntFast((e.z - grid->origin[2]) * grid->scale) + 1;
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
