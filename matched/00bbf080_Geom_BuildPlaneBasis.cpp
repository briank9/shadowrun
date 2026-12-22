// STATUS: 43.7% register choice and stack slots for the x coordinate of the near corner (stored too late)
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
        Vec3 r;
        r.x = x - v.x;
        r.y = y - v.y;
        r.z = z - v.z;
        return r;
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
            normal.Set(n.x * inv, n.y * inv, n.z * inv);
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
    Vec3 a, b, c;
    float x0 = -width, x1 = width, y1 = height, y0 = -height;
    float fx0 = x0 * scale, fx1 = x1 * scale, fy1 = y1 * scale, fy0 = y0 * scale;

    // Each side uses one near point and a directed edge of the far plane.
    // Only the coordinates that change are written between the planes.
    a.x = -x0;
    a.y = height;
    a.z = nearZ;
    b.Set(-fx0, fy1, farZ);
    c.x = -fx0;
    c.y = fy0;
    c.z = farZ;
    right.Set(a, b, c);

    a.Set(x0, height, nearZ);
    b.x = -fx1;
    b.y = fy0;
    c.x = -fx1;
    c.y = fy1;
    left.Set(a, b, c);

    a = Vec3(-width, height, nearZ);
    b.y = fy1;
    c.x = -fx0;
    top.Set(a, b, c);

    a.x = -width;
    a.y = y0;
    b = c;
    b.y = fy0;
    c.x = -fx1;
    c.y = b.y;
    bottom.Set(a, b, c);
    BuildBounds();
}
