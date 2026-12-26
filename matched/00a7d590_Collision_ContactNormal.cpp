// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Finds the closest point, normal and distance between a sphere and a box; returns false if they are too far apart.
// NAME: hkSphereBoxAgent_calcClosestPoint
#include <math.h>

struct Transform;
struct __declspec(align(16)) Vec4 {
    union {
        struct { float x, y, z, w; };
        float v[4];
    };
    float& operator[](int i) { return v[i]; }
    void setTransformedInversePos(const Transform&, const Vec4&);
    __forceinline void setAbs(const Vec4& p) {
        x = fabsf(p.x); y = fabsf(p.y); z = fabsf(p.z); w = fabsf(p.w);
    }
    __forceinline void setMin(const Vec4& p, const Vec4& q) {
        x = p.x < q.x ? p.x : q.x;
        y = p.y < q.y ? p.y : q.y;
        z = p.z < q.z ? p.z : q.z;
        w = p.w < q.w ? p.w : q.w;
    }
    __forceinline void setSub(const Vec4& p, const Vec4& q) {
        x = p.x - q.x; y = p.y - q.y; z = p.z - q.z; w = p.w - q.w;
    }
    __forceinline int lessZero() const {
        return (x < 0.0f ? 8 : 0) | (y < 0.0f ? 4 : 0) | (z < 0.0f ? 2 : 0) | (w < 0.0f ? 1 : 0);
    }
    __forceinline float normalize3() {
        float len = sqrtf(x*x + y*y + z*z);
        const float& inv = 1.0f / len;
        x *= inv; y *= inv; z *= inv;
        return len;
    }
    static __forceinline void flipSign(float& f, const float& sign) {
        *(unsigned*)&f ^= *(const unsigned*)&sign & 0x80000000;
    }
    __forceinline void flipSign3(const Vec4& sign) {
        flipSign(x, sign.x); flipSign(y, sign.y); flipSign(z, sign.z);
    }
    __forceinline void negate3() { x = -x; y = -y; z = -z; }
    __forceinline void negate4() { x = -x; y = -y; z = -z; w = -w; }
    __forceinline void setXYZ(const Vec4& v) { x = v.x; y = v.y; z = v.z; }
    __forceinline void setAddMul(const Vec4& a, float s, const Vec4& b) {
        x = a.x + s*b.x; y = a.y + s*b.y; z = a.z + s*b.z; w = a.w + s*b.w;
    }
};

struct Transform {
    Vec4 axis[3], translation;
    __forceinline void rotate(const Vec4& v, Vec4& out) const {
        const Vec4& a = axis[0];
        const Vec4& b = axis[1];
        const Vec4& c = axis[2];
        out.x = a.x * v.x + b.x * v.y + c.x * v.z;
        out.y = a.y * v.x + b.y * v.y + c.y * v.z;
        out.z = a.z * v.x + b.z * v.y + c.z * v.z;
        out.w = 0.0f;
    }
};
struct Shape { int header[4]; float radius; };
struct Box : Shape { Vec4 halfExtents; };
struct Body { const Shape* shape; int key; const Transform* transform; };
struct Input { int filter; float tolerance; };
struct Contact { Vec4 position, normal; };

struct hkBool {
    unsigned char value;
    hkBool(bool b) : value(b) {}
};

// Sphere against an oriented box. The normal stores the signed distance in w.
// FUNCTION: 00a7d590
hkBool Collision_ContactNormal(const Body& a, const Body& b, const Input& input, Contact& out) {
    const Vec4& center = a.transform->translation;
    Vec4 local, absPos, nearest, delta;
    local.setTransformedInversePos(*b.transform, center);
    const Box* box = static_cast<const Box*>(b.shape);
    const Shape* sphere = a.shape;
    const Vec4& extent = box->halfExtents;
    absPos.setAbs(local);
    nearest.setMin(absPos, extent);
    delta.setSub(nearest, absPos);
    float distance;
    if (delta.lessZero() & 14) {
        float length = delta.normalize3();
        distance = length - (box->radius + sphere->radius);
        if (distance > input.tolerance) {
            return false;
        }
        delta.flipSign3(local);
        delta.negate3();
        b.transform->rotate(delta, out.normal);
    } else {
        float dx = absPos.x - extent.x;
        float dy = absPos.y - extent.y;
        float dz = absPos.z - extent.z;
        int axis;
        if (dx > dy) {
            if (dx > dz) {
                axis = 0;
                out.normal.setXYZ(b.transform->axis[0]);
                distance = dx;
            } else {
                axis = 2;
                out.normal.setXYZ(b.transform->axis[2]);
                distance = dz;
            }
        } else {
            if (dy > dz) {
                axis = 1;
                out.normal.setXYZ(b.transform->axis[1]);
                distance = dy;
            } else {
                axis = 2;
                out.normal.setXYZ(b.transform->axis[2]);
                distance = dz;
            }
        }
        if (local[axis] < 0.0f) out.normal.negate4();
        distance = distance - box->radius - sphere->radius;
    }
    out.position.setAddMul(center, -distance - sphere->radius, out.normal);
    out.normal.w = distance;
    return true;
}
