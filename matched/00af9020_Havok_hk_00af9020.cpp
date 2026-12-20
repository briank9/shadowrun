// FUNCTION: 00af9020
// STATUS: PARTIAL
// FLAGS: /O2 /Ob2
#include <math.h>
struct __declspec(align(16)) hkVec4 { float x, y, z, w; };
void __cdecl F_00af9020(const hkVec4* tri, hkVec4* out) {
    hkVec4 a, b;
    a.x = tri[0].x - tri[1].x;
    a.y = tri[0].y - tri[1].y;
    a.z = tri[0].z - tri[1].z;
    b.x = tri[2].x - tri[1].x;
    b.y = tri[2].y - tri[1].y;
    b.z = tri[2].z - tri[1].z;
    float aa = a.x * a.x + a.y * a.y + a.z * a.z;
    float bb = b.x * b.x + b.y * b.y + b.z * b.z;
    float ab = a.x * b.x + a.y * b.y + a.z * b.z;
    float t1 = bb * aa;
    float t2 = ab * ab;
    float det = t1 - t2;
    float inv = 1.0f / det;
    out->x = inv * aa;
    out->y = inv * bb;
    out->z = inv * ab;
    hkVec4 c;
    c.x = a.y * b.z - a.z * b.y;
    c.y = a.z * b.x - a.x * b.z;
    c.z = a.x * b.y - a.y * b.x;
    float len = sqrtf(c.y * c.y + c.x * c.x + c.z * c.z);
    out->w = 1.0f / len;
}
