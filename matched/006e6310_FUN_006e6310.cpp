// STATUS: 91.7% Vec3 normalize: x87-free SSE2 roles of the first two loads and the 1/len product order differ
#include <math.h>
#pragma intrinsic(sqrt)
struct Vec3 {
    float x, y, z;
    Vec3& SetNormalOf(const Vec3& v);
};

// FUNCTION: 006e6310
Vec3& Vec3::SetNormalOf(const Vec3& v) {
    double s = (double)v.x * (double)v.x;
    s += (double)v.y * (double)v.y;
    s += (double)v.z * (double)v.z;
    float lf = (float)sqrt((double)(float)s);
    float invf = (float)(1.0 / (double)lf);
    x = (float)((double)v.x * (double)invf);
    y = (float)((double)v.y * (double)invf);
    z = (float)((double)v.z * (double)invf);
    return *this;
}
