// STATUS: PARTIAL (21.1%)
#include <math.h>
#pragma intrinsic(sqrt)

extern const float g_one;                           // 0xf1b190
extern const float g_zero;                          // 0xf1b18c
extern const float g_epsilon;                       // 0xf1b174

static __forceinline float AbsDiff(float a, float b)
{
    union { float f; unsigned bits; } v, r;
    v.f = a - b;
    r.bits = v.bits & 0x7fffffff;
    return r.f;
}

struct Vec3 {
    float x;
    float y;
    float z;
    Vec3() {}
    __forceinline Vec3(float a, float b, float c)
        : x(a), y(b), z(c) {}
    __forceinline Vec3(const Vec3& v)
        : x(v.x), y(v.y), z(v.z) {}
    __forceinline Vec3& operator=(const Vec3& v)
    {
        x = v.x;
        y = v.y;
        z = v.z;
        return *this;
    }
    __forceinline Vec3 operator-(const Vec3& v) const
    {
        return Vec3(x - v.x, y - v.y, z - v.z);
    }
    __forceinline Vec3 operator*(float s) const
    {
        return Vec3(x * s, y * s, z * s);
    }
    __forceinline float Length() const
    {
        return (float)sqrt(x * x + y * y + z * z);
    }
    static __forceinline const Vec3& Back()
    {
        static Vec3 v(-0.0f, -0.0f, -1.0f);
        return v;
    }
    static __forceinline const Vec3& Forward()
    {
        static Vec3 v(0.0f, 0.0f, 1.0f);
        return v;
    }
};

static __forceinline Vec3 Cross(const Vec3& a, const Vec3& b)
{
    return Vec3(
        a.y * b.z - a.z * b.y,
        a.z * b.x - a.x * b.z,
        a.x * b.y - a.y * b.x
    );
}

struct Plane {
    Vec3 n;
    float d;
    void Set(const Vec3& p0, const Vec3& p1, const Vec3& p2)
    {
        d = g_zero;
        Vec3 c = Cross(p1 - p0, p2 - p1);
        float len = c.Length();
        if (AbsDiff(len, g_zero) <= g_epsilon) {
            return;
        }
        n = c * (g_one / len);
        d = -(n.x * p0.x + n.y * p0.y + n.z * p0.z);
    }
};

struct Frustum {
    Plane planes[6];
    void Update();                                  // 0xbbbf60
    Frustum* Set(float w, float h, float zn, float zf);
};

// FUNCTION: 00bbfaa0
Frustum* Frustum::Set(float w, float h, float zn, float zf)
{
    planes[0].d = zn;
    planes[0].n = Vec3::Back();
    planes[1].d = -zf;
    planes[1].n = Vec3::Forward();
    float b = -h;
    float l = -w;
    float r = -l;
    float t = h;
    planes[2].Set(Vec3(r, t, zn), Vec3(r, t, zf), Vec3(r, b, zf));
    planes[3].Set(Vec3(l, t, zn), Vec3(l, b, zf), Vec3(l, t, zf));
    planes[4].Set(Vec3(l, t, zn), Vec3(l, t, zf), Vec3(r, t, zf));
    planes[5].Set(Vec3(l, b, zn), Vec3(r, b, zf), Vec3(l, b, zf));
    Update();
    return this;
}
