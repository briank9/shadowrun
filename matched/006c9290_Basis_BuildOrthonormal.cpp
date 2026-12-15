// STATUS: 31.8% SSE2 spill slots, cross-product scheduling and scaling register order
#include <math.h>

extern const float g_zero, g_one, g_negativeOne;
__forceinline bool NearZero(float f, float zero) {
    float d = f - zero;
    int bits = *(int*)&d & 0x7fffffff;
    return *(float*)&bits <= 0.000001f;
}

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    float LengthSquared() const { return x*x + y*y + z*z; }
    Vec3 Cross(const Vec3& v) const {
        return Vec3(y*v.z - z*v.y, z*v.x - x*v.z, x*v.y - y*v.x);
    }
    Vec3 operator*(float s) const { return Vec3(x*s, y*s, z*s); }
};

struct Basis {
    Vec3 axis[3];
    void BuildOrthonormal(const Vec3& direction, const Vec3& up, int i, int j);
};

// FUNCTION: 006c9290
void Basis::BuildOrthonormal(const Vec3& direction, const Vec3& up, int i, int j)
{
    float zero = g_zero, one = g_one;
    float length2 = direction.LengthSquared();
    if (NearZero(length2, zero)) return;
    Vec3 first = direction * (one / sqrtf(length2));
    Vec3 second;
    Vec3 third;
    third = up.Cross(direction);
    float cross2 = third.LengthSquared();
    int k = 3 - i - j;
    if (NearZero(cross2, zero)) {
        third = axis[j].Cross(direction);
        cross2 = third.LengthSquared();
        if (NearZero(cross2, zero)) {
            third = axis[k].Cross(direction);
            cross2 = third.LengthSquared();
        }
    }
    if ((i + 1) % 3 == j) {
        float negativeOne = g_negativeOne;
        third = third * (negativeOne / sqrtf(cross2));
        second = third.Cross(first);
    } else {
        float positiveOne = g_one;
        third = third * (positiveOne / sqrtf(cross2));
        second = first.Cross(third);
    }
    axis[i] = first;
    axis[j] = second;
    axis[k] = third;
}
