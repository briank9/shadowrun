// STATUS: PARTIAL
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
#include <math.h>
struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
};

// FUNCTION: 00a53c20
void __cdecl hk_00a53c20(hkVec4* out, const hkVec4* a, const hkVec4* b, const hkVec4* c) {
    hkVec4 d1, d2;
    d1.x = a->x - c->x;
    d1.y = a->y - c->y;
    d1.z = a->z - c->z;
    d2.x = b->x - a->x;
    d2.y = b->y - a->y;
    d2.z = b->z - a->z;

    float x = d1.y * d2.z - d1.z * d2.y;
    out->x = x;
    float y = d2.x * d1.z - d1.x * d2.z;
    out->y = y;
    float z = d2.y * d1.x - d2.x * d1.y;
    out->z = z;
    out->w = 0.0f;

    float len2 = z * z + x * x + y * y;
    float inv = (len2 == 0.0f) ? 0.0f : (1.0f / (float)sqrt((double)len2));
    out->x = inv * x;
    out->y = inv * y;
    out->z = inv * z;
    out->w = inv * 0.0f;
}
