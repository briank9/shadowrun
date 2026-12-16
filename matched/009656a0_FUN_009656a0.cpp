// STATUS: 24.8% two-bone IK solve; structure/calls/branches match, stack slot layout (v/m spill sharing, bottom +8) and xmm allocation differ
#include <math.h>
#pragma intrinsic(fabs, sqrt)

extern const float g_epsilon;                       // 0xf1b174
extern const float g_zero;                          // 0xf1b18c

static __forceinline float AbsDiff(float a, float b)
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
    __forceinline Vec3& operator=(const Vec3& v) {
        x = v.x; y = v.y; z = v.z; return *this;
    }
    __forceinline Vec3 operator-(const Vec3& v) const { return Vec3(x - v.x, y - v.y, z - v.z); }
    __forceinline Vec3 operator+(const Vec3& v) const { return Vec3(x + v.x, y + v.y, z + v.z); }
    __forceinline Vec3 operator*(float s) const { return Vec3(x * s, y * s, z * s); }
    __forceinline Vec3& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    __forceinline float Length() const { return (float)sqrt(x * x + y * y + z * z); }
    static __forceinline const Vec3& Epsilon() {
        static Vec3 value(g_epsilon, g_epsilon, g_epsilon);
        return value;
    }
    static __forceinline const Vec3& Zero() {
        static Vec3 value(g_zero, g_zero, g_zero);
        return value;
    }
    __forceinline bool Near(const Vec3& v, const Vec3& tolerance) const {
        return AbsDiff(x, v.x) <= tolerance.x &&
               AbsDiff(y, v.y) <= tolerance.y &&
               AbsDiff(z, v.z) <= tolerance.z;
    }
};

static __forceinline Vec3 Cross(const Vec3& a, const Vec3& b)
{
    return Vec3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}

struct Vec3P : Vec3 { float w; __forceinline Vec3P& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; } };

struct Mat3x4 {
    Vec3 r0, r1, r2;
    Vec3 pos;
    void BuildOrthonormalFrame(const Vec3* axis, int a, int b, int c);   // 0x5294e0
    void CopyFrom(const Mat3x4* o);                                     // 0x401352
};

// FUNCTION: 009656a0
void FUN_009656a0(Mat3x4* a, Mat3x4* b, Mat3x4* c, Mat3x4* d, const Vec3* pole)
{
    Vec3 bp = b->pos;
    Vec3 cp = c->pos;
    float lenBC = (bp - cp).Length();
    float lenCD = (cp - d->pos).Length();
    Vec3 savedB = bp;
    float lenAB = (a->pos - bp).Length();
    if ((float)fabs(lenAB) <= g_epsilon) return;
    {
        Vec3 m;
        Vec3 n;
        __declspec(align(16)) Vec3 v;
        if (pole) { v.x = pole->x - bp.x; v.y = pole->y - bp.y; v.z = pole->z - bp.z; }
        else { v.x = cp.x - bp.x; v.y = cp.y - bp.y; v.z = cp.z - bp.z; }
        float inv = 1.0 / lenAB;
        Vec3 dir = (a->pos - b->pos) * inv;
        n = Cross(dir, v);
        Vec3 savedDir = dir;
        if (n.Near(Vec3::Zero(), Vec3::Epsilon())) return;
        float ninv = 1.0 / n.Length();
        n *= ninv;
        m = Cross(n, dir);
        float maxLen = (lenCD + lenBC) * 0.98;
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
        Vec3 axis2;
        axis.x = x * dir.x + m.x * h;
        axis.y = x * dir.y + m.y * h;
        axis.z = x * dir.z + m.z * h;
        b->pos = Vec3::Zero();
        b->BuildOrthonormalFrame(&axis, 1, 2, 0);
        b->pos = savedB;
        cp.x = lenBC * b->r1.x + savedB.x;
        cp.y = b->r1.y * lenBC + savedB.y;
        cp.z = b->r1.z * lenBC + savedB.z;
        axis2.x = rest * savedDir.x - m.x * h;
        axis2.y = rest * savedDir.y - m.y * h;
        axis2.z = rest * savedDir.z - m.z * h;
        c->pos = Vec3::Zero();
        c->BuildOrthonormalFrame(&axis2, 1, 2, 0);
        c->pos = cp;
        d->CopyFrom(a);
    }
}
