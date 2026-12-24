// STATUS: MATCH
// DOES: [Animation] Bends an arm or a leg so that its end reaches a target.
// NAME: TwoBoneIk_Solve
#include <math.h>
#pragma intrinsic(fabs, sqrt)

extern const float g_epsilon;                       // 0xf1b174
extern const float g_zero;                          // 0xf1b18c

__forceinline float AbsDiff(float a, float b)
{
    union { float f; unsigned bits; } v, r;
    v.f = a - b;
    r.bits = v.bits & 0x7fffffff;
    return r.f;
}

struct Vec3 {
    float x, y, z;
    Vec3() {}
    __forceinline Vec3(float x, float y, float z) : x(x), y(y), z(z) {}
    __forceinline Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    __forceinline Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    __forceinline Vec3 operator*(float s) const { return Vec3(x * s, y * s, z * s); }
    __forceinline Vec3& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    __forceinline Vec3& operator-=(const Vec3& v) { x -= v.x; y -= v.y; z -= v.z; return *this; }
    __forceinline void AddScaled(const Vec3& v, float s) { x += v.x * s; y += v.y * s; z += v.z * s; }
    __forceinline void SetSub(const Vec3& a, const Vec3& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; }
    __forceinline void SetScaled(const Vec3& v, float s) { x = v.x * s; y = v.y * s; z = v.z * s; }
    __forceinline void SetCross(const Vec3& a, const Vec3& b) { x = a.y*b.z - a.z*b.y; y = a.z*b.x - a.x*b.z; z = a.x*b.y - a.y*b.x; }
    float LengthSquared() const { return x*x + y*y + z*z; }
    __forceinline float Length() const { return (float)sqrt(x*x + y*y + z*z); }
    static __forceinline float LengthOf(Vec3 v) { return (float)sqrt(v.x*v.x + v.y*v.y + v.z*v.z); }
    __forceinline float LengthByValue() const { return LengthOf(*this); }
    static const Vec3& Epsilon() {
        static Vec3 value(g_epsilon, g_epsilon, g_epsilon);
        return value;
    }
    // The original has two separate zero vectors: 0x12779f8 (compared here) and 0x12779a8 (assigned to pos).
    static const Vec3& Origin() {
        static Vec3 value(g_zero, g_zero, g_zero);
        return value;
    }
    static const Vec3& Zero() {
        static Vec3 value(g_zero, g_zero, g_zero);
        return value;
    }
    __forceinline bool Near(const Vec3& v, const Vec3& tolerance) const {
        return AbsDiff(x, v.x) <= tolerance.x &&
               AbsDiff(y, v.y) <= tolerance.y &&
               AbsDiff(z, v.z) <= tolerance.z;
    }
};
// The by-value parameters decide the load order of the inlined differences.
__forceinline Vec3 operator-(Vec3 a, Vec3 b) { return Vec3(a.x - b.x, a.y - b.y, a.z - b.z); }

struct Mat3x4 {
    Vec3 r0, r1, r2;
    Vec3 pos;
    void BuildOrthonormalFrame(const Vec3& v, int i, int j, int k);   // 0x5294e0
    void CopyFrom(const Mat3x4* o);                                     // 0x401352
};

// Visible body (called, not inlined): cl then knows the call keeps no pointer to axis.
inline float Abs(float f) { int bits = *(int*)&f & 0x7fffffff; return *(float*)&bits; }
extern const float g_one, g_negOne;
inline void Mat3x4::BuildOrthonormalFrame(const Vec3& v, int i, int j, int k) {
    float zero = g_zero;
    float lengthSq = v.LengthSquared();
    if (Abs(lengthSq - zero) <= 1.0e-6f) return;
    Vec3 first;
    Vec3 second = ((Vec3*)this)[j];
    Vec3 third;
    Vec3 crossA; crossA.SetCross(second, v);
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
        first = ((Vec3*)this)[i];
        Vec3 crossB; crossB.SetCross(first, v);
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
    ((Vec3*)this)[i] = first;
    ((Vec3*)this)[j] = second;
    ((Vec3*)this)[k] = third;
}

// FUNCTION: 009656a0
// Two-bone IK: a = target, b = root, c = middle joint, d = end; pole = optional bend direction.
void FUN_009656a0(Mat3x4* a, Mat3x4* b, Mat3x4* c, Mat3x4* d, const Vec3* pole)
{
    Vec3 bp = b->pos;
    Vec3 cp = c->pos;
    float lenBC = (bp - cp).Length();
    float lenCD = (cp - d->pos).LengthByValue();
    Vec3 toTarget = a->pos;
    toTarget -= bp;
    float lenAB = toTarget.Length();
    Vec3 savedB = bp;
    if ((float)fabs(lenAB) <= g_epsilon) return;
    Vec3 m;
    Vec3 n;
    __declspec(align(16)) Vec3 v;
    if (pole) v.SetSub(*pole, bp);
    else v.SetSub(cp, bp);
    float inv = 1.0 / lenAB;
    Vec3 dir = (a->pos - b->pos) * inv;
    n.SetCross(dir, v);
    if (n.Near(Vec3::Origin(), Vec3::Epsilon())) return;
    n *= 1.0 / n.Length();
    m.SetCross(n, dir);
    float maxLen = (lenCD + lenBC) * 0.98f;
    if (maxLen < lenAB) {
        a->pos = Vec3(dir.x * maxLen + b->pos.x, dir.y * maxLen + b->pos.y, dir.z * maxLen + b->pos.z);
        lenAB = maxLen;
    }
    float x = (lenAB * lenAB + lenBC * lenBC - lenCD * lenCD) / (lenAB * 2.0);
    float rest = lenAB - x;
    float h2 = lenBC * lenBC - x * x;
    if (h2 < 0.0f) h2 = 0.0f;
    float h = (float)sqrt(h2);
    Vec3 axis;
    axis.x = x * dir.x + m.x * h;
    axis.y = x * dir.y + m.y * h;
    axis.z = x * dir.z + m.z * h;
    b->pos = Vec3::Zero();
    b->BuildOrthonormalFrame(axis, 1, 2, 0);
    b->pos = savedB;
    cp = savedB;
    cp.AddScaled(b->r1, lenBC);
    Vec3 axis2;
    axis2.x = rest * dir.x - m.x * h;
    axis2.y = rest * dir.y - m.y * h;
    axis2.z = rest * dir.z - m.z * h;
    c->pos = Vec3::Zero();
    c->BuildOrthonormalFrame(axis2, 1, 2, 0);
    c->pos = cp;
    d->CopyFrom(a);
}
