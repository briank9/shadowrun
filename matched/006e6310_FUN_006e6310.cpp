// STATUS: MATCH twin of 007ac260
// DOES: [Math] Copies a vector and gives the copy the length 1.
// FUNCTION: 006e6310
#include <math.h>
#pragma intrinsic(sqrt)
struct Vec3 {
    float x, y, z;
    Vec3& SetNormalOf(const Vec3& v);
};
Vec3& Vec3::SetNormalOf(const Vec3& v) {
    double s = (double)v.y * (double)v.y + (double)v.x * (double)v.x;
    s += (double)v.z * (double)v.z;
    float lf = (float)sqrt((double)(float)s);
    float invf = (float)(1.0 / (double)lf);
    x = (float)((double)v.x * (double)invf);
    y = (float)((double)invf * (double)v.y);
    z = (float)((double)v.z * (double)invf);
    return *this;
}
