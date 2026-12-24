// STATUS: MATCH
// DOES: [Math] Makes a matrix from a place and a rotation of the physics engine.
// NAME: HavokTransform_ToMatrix
// NOTE: the field copy order z,y,w,x in Normalized() was found by search; it only sets the mulsd operand roles.
// Ported from the twin code inlined in 00962950.
#include <math.h>
extern const float g_epsilon; // 0xf1b174
extern const float g_zero; // 0xf1b18c
extern const float g_one, g_two; // 0xf1b190, 0xf1b194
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
    __forceinline Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    __forceinline Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
struct __declspec(align(16)) Quat {
    float x, y, z, w;
    Quat() {}
    Quat(const Quat& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
    __forceinline Quat& operator=(const Quat& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
    static __forceinline Quat Normalized(const Quat& in) {
        Quat a;
        a.z = in.z; a.y = in.y; a.w = in.w; a.x = in.x;
        float len = sqrtf(a.x * a.x + a.y * a.y + a.z * a.z + a.w * a.w);
        float zero = g_zero, one = g_one;
        if (AbsDiff(len, zero) <= g_epsilon) {
            a.w = one; a.x = zero; a.z = zero; a.y = zero;
            return a;
        }
        float inv = one / len;
        a.x = a.x * inv; a.y = a.y * inv; a.z = a.z * inv; a.w = a.w * inv;
        return a;
    }
};
struct AlignedVec3 : Vec3 {
    __forceinline AlignedVec3() {}
    __forceinline AlignedVec3(const Vec3& v) : Vec3(v) {}
};
struct Xf { Vec3 pos; float pad; float rot[4]; };
struct Transform {
    Vec3 x, y, z, position;
    Transform() {}
    __forceinline Transform(const Transform& t) { *this = t; }
    __forceinline Transform& operator=(const Transform& t) { x = t.x; y = t.y; z = t.z; position = t.position; return *this; }
    __forceinline void Set(const Quat& q, const Vec3& pos) {
        position = pos;
        float two = g_two;
        float xy = q.x * q.y;
        float zy = q.z * q.y;
        float zx = q.z * q.x;
        float wx = q.w * q.x;
        float wy = q.w * q.y;
        float wz = q.w * q.z;
        float ww = q.w * q.w;
        float xx = q.x * q.x;
        float yy = q.y * q.y;
        float zz = q.z * q.z;
        x.x = xx + ww - yy - zz;
        y.x = (xy - wz) * two;
        z.x = (zx + wy) * two;
        x.y = (wz + xy) * two;
        y.y = ww - xx + yy - zz;
        z.y = (zy - wx) * two;
        x.z = (zx - wy) * two;
        y.z = (wx + zy) * two;
        z.z = ww - xx - yy + zz;
    }
};

// FUNCTION: 0060a6b0
void Quat_ToMatrix3x4(Transform* out, const Xf* in)
{
    AlignedVec3 p(in->pos);
    Quat q = *(const Quat*)in->rot;
    q = Quat::Normalized(q);
    out->Set(q, p);
}
