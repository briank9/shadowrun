// STATUS: 92.9% normalize-at-index (cdecl callee with elem ptr); push esi placed before index math
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
#include <math.h>
#pragma intrinsic(sqrt)
struct V3 { float x, y, z; };
void __cdecl Fn609fb0(void* elem, V3* v);
struct Holder {
    char pad[0x60];
    char* base;
    void NormAt(int idx, V3* v);
};

// FUNCTION: 0060bfd0
void Holder::NormAt(int idx, V3* v) {
    Fn609fb0(base + idx * 96, v);
    double s = (double)v->x * (double)v->x + (double)v->y * (double)v->y + (double)v->z * (double)v->z;
    float len = (float)sqrt((double)(float)s);
    float r = (float)(1.0 / (double)len);
    v->x = (float)((double)v->x * (double)r);
    v->y = (float)((double)v->y * (double)r);
    v->z = (float)((double)v->z * (double)r);
}
