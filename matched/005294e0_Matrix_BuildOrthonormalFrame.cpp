// STATUS: MATCH
// DOES: [Math] Rebuilds two or three axes of a rotation matrix so that one axis points along the given vector and the others stay perpendicular to it, choosing the more reliable cross product; does nothing if the vector is (almost) zero.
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
    Vec3 operator-() const { return Vec3(-x, -y, -z); }
    void Negate() { x = -x; y = -y; z = -z; }
    float LengthSquared() const { return x * x + y * y + z * z; }
    __forceinline void SetCross(const Vec3& a, const Vec3& b) {
        x = (float)((double)a.y * b.z - (double)a.z * b.y);
        y = (float)((double)a.z * b.x - (double)a.x * b.z);
        z = (float)((double)a.x * b.y - (double)a.y * b.x);
    }
    __forceinline void SetScaled(const Vec3& v, float s) {
        x = (float)((double)v.x * s); y = (float)((double)v.y * s); z = (float)((double)v.z * s);
    }
    Vec3 Cross(const Vec3& o) const {
        return Vec3((float)((double)y * o.z - (double)z * o.y), (float)((double)z * o.x - (double)x * o.z), (float)((double)x * o.y - (double)y * o.x));
    }
};
struct Matrix {
    Vec3 axis[3];
    void BuildOrthonormalFrame(const Vec3& v, int i, int j, int k);
};

// FUNCTION: 005294e0
void Matrix::BuildOrthonormalFrame(const Vec3& v, int i, int j, int k) {
    float zero = g_zero; float lengthSq = v.LengthSquared();
    if (Abs(lengthSq - zero) <= 1.0e-6f) return;
    Vec3 first; Vec3 second = axis[j]; Vec3 third;
    Vec3 crossA; crossA = second.Cross(v);
    float a = crossA.LengthSquared();
    if (k == -1) {
        if (Abs(a - zero) <= 1.0e-6f) return;
        k = 3 - i - j; third.SetScaled(crossA, g_one / (float)sqrt(a)); 
        if ((j + 1) % 3 == i) {
            first.SetCross(third, second);
        } else {
            third.Negate();
            first.SetCross(second, third);
        }
    } else {
        first = axis[i];
        Vec3 const& crossB = first.Cross(v);
        float b = crossB.LengthSquared();
        float one = g_one; float negOne = g_negOne;
        float inv = one / (float)sqrt(lengthSq);
        first.SetScaled(v, inv);
        if (a > b) {
            if ((j + 1) % 3 == i) {
                float const& s = one / (float)sqrt(a); third.SetScaled(crossA, s);
                second.SetCross(first, third);
            } else {
                float const& s = negOne / (float)sqrt(a); third.SetScaled(crossA, s);
                second.SetCross(third, first);
            }
        } else {
            if ((j + 1) % 3 == i) {
                third.SetScaled(crossB, negOne / (float)sqrt(b));
                second.SetCross(first, third);
            } else {
                float s = one / (float)sqrt(b); third.SetScaled(crossB, s);
                second.SetCross(third, first);
            }
        }
    }
    axis[i] = first;
    axis[j] = second;
    axis[k] = third;
}
