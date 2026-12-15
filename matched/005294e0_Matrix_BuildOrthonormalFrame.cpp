// STATUS: 86.1% Same 1823-byte size. XMM registers and conversion order differ in cross products and normalization.
#include <math.h>
#pragma intrinsic(sqrt)
extern const float g_zero;          // 0xf1b18c
extern const float g_one;           // 0xf1b190
extern const float g_negOne;        // 0xf1b1b8

inline float Abs(float f) {
    int bits = *(int*)&f & 0x7fffffff;
    return *(float*)&bits;
}

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    float LengthSquared() const { return x * x + y * y + z * z; }
    __forceinline void SetCross(const Vec3& a, const Vec3& b) {
        x = a.y * b.z - a.z * b.y;
        y = a.z * b.x - a.x * b.z;
        z = a.x * b.y - a.y * b.x;
    }
    __forceinline void SetScaled(const Vec3& v, float s) {
        x = v.x * s; y = v.y * s; z = v.z * s;
    }
    Vec3 Cross(const Vec3& o) const {
        return Vec3(y * o.z - z * o.y, z * o.x - x * o.z, x * o.y - y * o.x);
    }
};
struct Matrix {
    Vec3 axis[3];
    void BuildOrthonormalFrame(const Vec3& v, int i, int j, int k);
};

// FUNCTION: 005294e0
void Matrix::BuildOrthonormalFrame(const Vec3& v, int i, int j, int k) {
    float zero = g_zero;
    float lengthSq = v.LengthSquared();
    if (Abs(lengthSq - zero) <= 1.0e-6f) return;
    Vec3 first, second = axis[j];
    Vec3 third;
    Vec3 crossA = second.Cross(v);
    float a = crossA.LengthSquared();
    if (k == -1) {
        if (Abs(a - zero) <= 1.0e-6f) return;
        k = 3 - i - j;
        float s = g_one / (float)sqrt(a);
        third.SetScaled(crossA, s);
        if ((j + 1) % 3 == i) {
            first.SetCross(third, second);
        } else {
            third.x = -third.x; third.y = -third.y; third.z = -third.z;
            first.SetCross(second, third);
        }
    } else {
        first = axis[i];
        Vec3 crossB = first.Cross(v);
        float b = crossB.LengthSquared();
        float one = g_one;
        float negOne = g_negOne;
        float inv = one / (float)sqrt(lengthSq);
        first.SetScaled(v, inv);
        if (a > b) {
            if ((j + 1) % 3 == i) {
                float s = one / (float)sqrt(a);
                third.SetScaled(crossA, s);
                second.SetCross(first, third);
            } else {
                float s = negOne / (float)sqrt(a);
                third.SetScaled(crossA, s);
                second.SetCross(third, first);
            }
        } else {
            if ((j + 1) % 3 == i) {
                float s = negOne / (float)sqrt(b);
                third.SetScaled(crossB, s);
                second.SetCross(first, third);
            } else {
                float s = one / (float)sqrt(b);
                third.SetScaled(crossB, s);
                second.SetCross(third, first);
            }
        }
    }
    axis[i] = first;
    axis[j] = second;
    axis[k] = third;
}
