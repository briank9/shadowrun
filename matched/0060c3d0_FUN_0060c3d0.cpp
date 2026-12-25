// STATUS: MATCH (100.0%, 183/183B)
// DOES: [Physics] Returns the direction of the surface at one hit of a ray, with length 1.
// FUNCTION: 0x0060c3d0
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
#include <math.h>
#pragma intrinsic(sqrt)
struct V3 { float x, y, z; };
void __cdecl Fn609fb0(V3* v, void* elem);
struct Holder {
    char pad[0x10];
    char* base;
    void NormAt(int idx, V3* v);
};
void Holder::NormAt(int idx, V3* v) {
    Fn609fb0(v, base + idx * 128 + 0x10);
    double s = (double)v->x * (double)v->x + (double)v->y * (double)v->y + (double)v->z * (double)v->z;
    float len = (float)sqrt((double)(float)s);
    float r = (float)(1.0 / (double)len);
    v->x = (float)((double)v->x * (double)r);
    v->y = (float)((double)v->y * (double)r);
    v->z = (float)((double)v->z * (double)r);
}
