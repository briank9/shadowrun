// STATUS: MATCH
// DOES: [Math] Gives a vector the length 1 and also returns its old length.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
#include <math.h>
#pragma intrinsic(sqrt)

struct V3 {
    float x, y, z;
    V3& Normalize(const V3* v, float* len);
};

// FUNCTION: 00879770
V3& V3::Normalize(const V3* v, float* len) {
    V3* o = this;
    double s = (double)v->x * (double)v->x;
    s = s + (double)v->y * (double)v->y + (double)v->z * (double)v->z;
    *len = (float)sqrt((double)(float)s);
    float inv = (float)(1.0 / (double)*len);
    o->x = (float)((double)v->x * (double)inv);
    o->y = (float)((double)v->y * (double)inv);
    o->z = (float)((double)v->z * (double)inv);
    return *this;
}
