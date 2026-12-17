// STATUS: MATCH
#include <intrin.h>
struct Blk {
    float p0, p1, p2;
    float c;
    float v0, v1, v2;
    float f;
    int a;
    int b;
    int z;
    Blk* Init(const float* src, int aa, int bb, float ff);
};
extern const float g_c0;
// FUNCTION: 004ced90
Blk* Blk::Init(const float* src, int aa, int bb, float ff) {
    a = aa;
    f = ff;
    float k = g_c0;
    b = bb;
    z = 0;
    v0 = src[0];
    v1 = src[1];
    v2 = src[2];
    _ReadWriteBarrier();
    c = k;
    return this;
}
