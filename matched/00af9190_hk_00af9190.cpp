// STATUS: 99.5% exact 421/421B (only n.z fld st(1)/st(3) fmul st(4)/st(2) differs)
// FUNCTION: 00af9190
// FLAGS: /O2 /Gy /EHs-c-
#include <math.h>

struct __declspec(align(16)) AF91_Vec4 {
    float x, y, z, w;
};

static inline float dot3(const AF91_Vec4& a, const AF91_Vec4& b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

void __cdecl hk_00af9190(const AF91_Vec4* tri, float* out) {
    AF91_Vec4 e0, e1, e2, n;
    e0.x = tri[2].x - tri[1].x;
    e0.y = tri[2].y - tri[1].y;
    e0.z = tri[2].z - tri[1].z;

    e1.x = tri[0].x - tri[2].x;
    e1.y = tri[0].y - tri[2].y;
    e1.z = tri[0].z - tri[2].z;

    e2.x = tri[1].x - tri[0].x;
    e2.y = tri[1].y - tri[0].y;
    e2.z = tri[1].z - tri[0].z;

    n.x = e1.z * e0.y - e1.y * e0.z;
    n.y = e1.x * e0.z - e1.z * e0.x;
    n.z = e1.y * e0.x - e1.x * e0.y;

    AF91_Vec4 lens;
    lens.x = dot3(e0, e0);
    lens.y = dot3(e1, e1);
    lens.z = dot3(e2, e2);
    lens.w = dot3(n, n);

    AF91_Vec4 inv;
    inv.x = 1.0f / sqrtf(lens.x);
    inv.y = 1.0f / sqrtf(lens.y);
    inv.z = 1.0f / sqrtf(lens.z);
    inv.w = 1.0f / sqrtf(lens.w);

    out[0] = inv.x;
    out[1] = inv.y;
    out[2] = inv.z;
    out[3] = inv.w;
    out[4] = inv.w * lens.w;
}
