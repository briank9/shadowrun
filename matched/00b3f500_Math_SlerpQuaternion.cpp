// STATUS: 68.8% 574 vs 570 bytes, ESI saved later, midpoint spill slots and x87 normalization schedule differ
// FLAGS: /O2 /Gy
#include <math.h>
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    __forceinline float lengthSquared() const { return x*x + y*y + z*z + w*w; }
    __forceinline void scale(float s, const Vec4& a) {
        x = s * a.x;
        y = s * a.y;
        z = s * a.z;
        w = s * a.w;
    }
    __forceinline void interpolate(const Vec4& a, const Vec4& b, float t) {
        float u = 1.0f - t;
        x = u * a.x + t * b.x;
        y = u * a.y + t * b.y;
        z = u * a.z + t * b.z;
        w = u * a.w + t * b.w;
    }
    __forceinline void normalize() {
        float l2 = lengthSquared();
        float inv = l2 == 0.0f ? 0.0f : 1.0f / (float)sqrt(l2);
        scale(inv, *this);
    }
};
struct Motion {
    Vec4 pos0, pos1;
    Vec4 rotation0, rotation1;
};

// FUNCTION: 00b3f500
void Math_SlerpQuaternion(const Motion* motion, float t, Vec4& result)
{
    const Motion& m = *motion;
    Vec4 a = m.rotation0;
    Vec4 b = m.rotation1;
    float x = a.x + b.x;
    float y = a.y + b.y;
    float z = a.z + b.z;
    float w = a.w + b.w;
    float len2 = x*x + y*y + z*z + w*w;
    float inv = 0.75f - 0.125f * len2;
    inv = inv * (1.5f - 0.5f * len2 * inv * inv);
    volatile Vec4& dest = result;
    dest.x = inv * x;
    dest.y = inv * y;
    dest.z = inv * z;
    dest.w = inv * w;
    if (t < 0.5f)
        result.interpolate(a, result, t + t);
    else
        result.interpolate(result, b, t + t - 1.0f);
    result.normalize();
}
