// STATUS: 20.3% different SSE scheduling and vector spills in the four side plane calculations
#include <math.h>
#pragma intrinsic(sqrt)
extern const float g_zero, g_one, g_epsilon;

static inline float Absolute(float value) {
    unsigned bits = *(unsigned*)&value & 0x7fffffff;
    return *(float*)&bits;
}

struct Vec3 {
    float x, y, z;
    Vec3() {}
    void Set(float a, float b, float c) { x = a; y = b; z = c; }
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) {
        x = v.x;
        y = v.y;
        z = v.z;
        return *this;
    }
    static const Vec3& Back() {
        static const Vec3 n(-0.0f, -0.0f, -1.0f);
        return n;
    }
    static const Vec3& Front() {
        static const Vec3 n(0.0f, 0.0f, 1.0f);
        return n;
    }
    Vec3 operator-(const Vec3& v) const {
        return Vec3(x - v.x, y - v.y, z - v.z);
    }
    Vec3 Cross(const Vec3& v) const {
        return Vec3(y * v.z - z * v.y, z * v.x - x * v.z, x * v.y - y * v.x);
    }
    float Dot(const Vec3& v) const {
        return x * v.x + y * v.y + z * v.z;
    }
    float Length() const { return sqrtf(Dot(*this)); }
};

struct Plane {
    Vec3 normal;
    float d;

    __forceinline void Set(const Vec3& a, const Vec3& b, const Vec3& c) {
        d = g_zero;
        Vec3 ab = b - a;
        Vec3 bc = c - b;
        Vec3 n = ab.Cross(bc);
        float length = n.Length();
        if (!(Absolute(length - g_zero) <= g_epsilon)) {
            float inv = g_one / length;
            normal.x = n.x * inv;
            normal.y = n.y * inv;
            normal.z = n.z * inv;
            d = -normal.Dot(a);
        }
    }
};

struct Frustum {
    Plane nearPlane, farPlane, right, left, top, bottom;
    void BuildBounds();
    Frustum(float width, float height, float nearZ, float farZ);
};

// FUNCTION: 00bbf080 ??0Frustum@@QAE@MMMM@Z
Frustum::Frustum(float width, float height, float nearZ, float farZ) {
    nearPlane.d = nearZ;
    nearPlane.normal = Vec3::Back();
    farPlane.d = -farZ;
    farPlane.normal = Vec3::Front();
    // Scale the near rectangle to obtain the corners on the far plane.
    float scale = farZ / nearZ;
    float x0 = -width;
    float fx0 = x0 * scale, fx1 = scale * width;
    float y0 = -height;
    float fy1 = scale * height, fy0 = y0 * scale;
    float y1 = height, x1 = width;

    // Each side uses one near point and a directed edge of the far plane.
    Vec3 a, b, c;
    a.Set(-x0, y1, nearZ);
    b.Set(-fx0, fy1, farZ);
    c.Set(-fx0, fy0, farZ);
    right.Set(a, b, c);

    a.Set(-x1, y1, nearZ);
    b.Set(-fx1, fy0, farZ);
    c.Set(-fx1, fy1, farZ);
    left.Set(a, b, c);

    a.Set(-x1, y1, nearZ);
    b.Set(-fx1, fy1, farZ);
    c.Set(-fx0, fy1, farZ);
    top.Set(a, b, c);

    a.Set(-x1, y0, nearZ);
    b.Set(-fx0, fy0, farZ);
    c.Set(-fx1, fy0, farZ);
    bottom.Set(a, b, c);
    BuildBounds();
}
