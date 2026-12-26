// STATUS: MATCH with Havok's float to int rounding as inline assembly (cl only gives a 64-bit fistp, the original has fistp dword)
// FLAGS: /O2 /Gy
// DOES: [Physics] Computes the grid cells covered by a transformed box: works out its bounds with a margin, converts them to fixed point, and stores the low, high and centre cells and the radius.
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
    __forceinline void setMul(float s, const hkVector4& a) { (*this)(0) = a(0) * s; (*this)(1) = a(1) * s; (*this)(2) = a(2) * s; }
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
    int center[4];
    int z[6];
};

struct GridRange {
    int f0;
    int pad_4[3];
    int hi[4];      // +0x10
    int lo[4];      // +0x20
    int center[4];  // +0x30
    int pad_40;
    Grid* grid;     // +0x44
    void Compute(const float* he, const hkTransform* m, const float& margin, CellQuery* q);
};

// FUNCTION: 00b34dc0
void GridRange::Compute(const float* he, const hkTransform* m, const float& margin, CellQuery* q)
{
    hkVector4 a, b, e, n;
    hkVector4 c;
    float hx = he[0];
    float hy = he[1];
    float hz = he[2];
    a.setMul(hx, m->col0);
    b.setMul(hy, m->col1);
    c.setMul(hz, m->col2);
    a.x = hkMath::fabs(a.x); a.y = hkMath::fabs(a.y); a.z = hkMath::fabs(a.z);
    b.x = hkMath::fabs(b.x); b.y = hkMath::fabs(b.y); b.z = hkMath::fabs(b.z);
    c.x = hkMath::fabs(c.x); c.y = hkMath::fabs(c.y); c.z = hkMath::fabs(c.z);
    e.setAdd(b, a);
    e.add(c);
    float tol = margin;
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
    center[0] = (hi[0] + lo[0]) >> 1;
    center[1] = (hi[1] + lo[1]) >> 1;
    center[2] = (hi[2] + lo[2]) >> 1;
    float lengthSq = he[0]*he[0] + he[1]*he[1] + he[2]*he[2];
    float length = (float)sqrt((double)lengthSq);
    float radius = length + margin;
    center[3] = hkToIntFast(radius * grid->scale) + 1;
    // Convert 16.16 bounds to cells, rounding the upper edge outwards.
    q->lo[0] = lo[0] >> 16;
    q->hi[0] = (hi[0] >> 16) + 1;
    q->lo[1] = lo[1] >> 16;
    q->hi[1] = (hi[1] >> 16) + 1;
    q->lo[2] = lo[2] >> 16;
    q->hi[2] = (hi[2] >> 16) + 1;
    q->center[0] = center[0] >> 16;
    q->center[1] = center[1] >> 16;
    q->center[2] = center[2] >> 16;
    q->center[3] = (center[3] >> 16) + 1;
    q->z[0] = 0; q->z[1] = 0; q->z[2] = 0; q->z[3] = 0; q->z[4] = 0; q->z[5] = 0;
}
