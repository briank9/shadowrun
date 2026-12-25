// STATUS: MATCH (100.0%, 169/169 bytes)
// NAME: Vec3_SetNormalized
// DOES: [Math] Sets a vector to another vector scaled to length 1.
// FUNCTION: 0x004e58f0
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
#include <math.h>
#pragma intrinsic(sqrt)
struct Vec3 {
    float x, y, z;
    Vec3& SetNormalOf(const Vec3& v);
};
Vec3& Vec3::SetNormalOf(const Vec3& v) {
    float s = (float)((double)v.x * (double)v.x + (double)v.y * (double)v.y + (double)v.z * (double)v.z);
    float lf = (float)sqrt((double)s);
    float invf = (float)(1.0 / (double)lf);
    x = (float)((double)v.x * (double)invf);
    y = (float)((double)invf * (double)v.y);
    z = (float)((double)invf * (double)v.z);
    return *this;
}
