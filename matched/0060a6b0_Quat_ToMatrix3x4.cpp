// STATUS: 23.5% structure, frame (align16 quat copy, memberwise pos copy) and all ops right; register allocation differs from the normalize branch on (one/inv/w regs: ours keeps one in w reg, original copies it)
#include <math.h>

extern const float g_zero;
extern const float g_one;
extern const float g_tol;
extern const float g_two;

inline float AbsF(float f) { int i = *(int*)&f & 0x7fffffff; return *(float*)&i; }

struct Vec3 { float x, y, z;
    Vec3() {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct Quat {
    float x, y, z, w;
    Quat() {}
    Quat(const Quat& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
    Quat(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    Quat Normalized(float tol) const {
        float len = sqrtf(x * x + y * y + z * z + w * w);
        float zero = g_zero, one = g_one;
        if (AbsF(len - zero) <= tol)
            return Quat(zero, zero, zero, one);
        len = one / len;
        return Quat(x * len, y * len, z * len, w * len);
    }
};
struct Xf {
    Vec3 pos;
    float pad;
    Quat rot;
};
struct Mat34 {
    float m[9];
    Vec3 t;
};

// FUNCTION: 0060a6b0
void Quat_ToMatrix3x4(Mat34* out, const Xf* in)
{
    Vec3 p = in->pos;
    __declspec(align(16)) Quat q = in->rot;
    Quat n = q.Normalized(g_tol);
    float x = n.x, y = n.y, z = n.z, w = n.w;
    float xy = y * x;
    float yz = y * z;
    float zx = z * x;
    float wx = w * x;
    float wy = w * y;
    float wz = w * z;
    float ww = w * w;
    float xx = x * x;
    float yy = y * y;
    float zz = z * z;
    out->t = p;
    float two = g_two;
    out->m[0] = ((xx + ww) - yy) - zz;
    out->m[3] = (xy - wz) * two;
    out->m[6] = (wy + zx) * two;
    out->m[1] = (wz + xy) * two;
    float t = ww - xx;
    out->m[4] = (yy + t) - zz;
    out->m[7] = (yz - wx) * two;
    out->m[5] = (wx + yz) * two;
    out->m[2] = (zx - wy) * two;
    out->m[8] = (t - yy) + zz;
}
