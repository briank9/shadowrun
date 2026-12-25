// STATUS: MATCH (169/169B); plain float math without explicit double casts matches exact SSE2 cvt/mul/div scheduling
// DOES: [Math] Copies a vector and gives the copy the length 1.
// FLAGS: /O2 /Gy /arch:SSE2
#include <math.h>
#pragma intrinsic(sqrt)
struct Vec3 {
    float x, y, z;
    Vec3& SetNormalOf(const Vec3& v);
};
// FUNCTION: 007aa480
Vec3& Vec3::SetNormalOf(const Vec3& v) {
    float s = v.x * v.x + v.y * v.y + v.z * v.z;
    float lf = (float)sqrt(s);
    float invf = 1.0f / lf;
    x = v.x * invf;
    y = v.y * invf;
    z = v.z * invf;
    return *this;
}
