// STATUS: 99.6% - own helper copy for the first four quaternions; left: a few commutative operand orders and xmm roles there
// DOES: [Animation] Combines a pose with a second one: multiplies and renormalizes the bone rotations (eight at a time), and applies the second pose's scale and translation tracks.
template<class T> __forceinline T J_(T x) { return x ? x : x; }  // FILLER: J_ emits no code, only steers operand order
#include <xmmintrin.h>
#include <math.h>
extern const float g_zero, g_one, g_eps;

inline float AbsF(float f) {
    unsigned bits = *(unsigned*)&f & 0x7fffffff;
    return *(float*)&bits;
}

struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    Vec4() {}
    Vec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    Vec4(const Vec4& v) : x(v.x), y(v.y), z(v.z), w(v.w) {}
    __forceinline void Copy(const Vec4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    Vec4& operator=(const Vec4& v) {
        Copy(v);
        return *this;
    }
    Vec4& operator*=(const Vec4& v) {
        x *= v.x;
        y *= v.y;
        z *= v.z;
        w *= v.w;
        return *this;
    }
    void Scale(const Vec4& v) {
        Vec4 old(*this);
        Vec4 in(v);
        in *= old;
        *J_(this) = in;
    }
    Vec4& operator+=(const Vec4& v) {
        x += v.x;
        y += v.y;
        z += v.z;
        w += v.w;
        return *this;
    }
    void Add(const Vec4& v) {
        Vec4 old(*this);
        Vec4 in(v);
        in += old;
        *J_(this) = in;
    }
};

struct __declspec(align(16)) Quat {
    float x, y, z, w;
    Quat() {}
    Quat(const Quat& q) : x(q.x), y(q.y), z(q.z), w(q.w) {}
    Quat& operator=(const Quat& q) {
        x = q.x; y = q.y; z = q.z; w = q.w;
        return *this;
    }
    __forceinline Quat(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    __forceinline Quat operator*(const Quat& q) const {
        float rx = w * q.x + x * q.w + y * q.z - z * q.y;
        float ry = w * q.y + y * q.w + z * q.x - x * q.z;
        float rz = w * q.z + z * q.w + x * q.y - y * q.x;
        float rw = w * q.w - x * q.x - y * q.y - z * q.z;
        return Quat(rx, ry, rz, rw);
    }
    __forceinline void Normalize() {
        float length = sqrtf(x*x + y*y + z*z + w*w);
        float zero = g_zero;
        float one = g_one;
        if (AbsF(length - zero) <= g_eps) {
            w = one; x = zero; z = zero; y = zero;
        } else {
            float inv = one / length;
            x *= inv; y *= inv; z *= inv; w *= inv;
        }
    }
    __forceinline Quat MulA(const Quat& q) const {
        float rx = w * q.x + x * q.w + y * q.z - z * q.y;
        float ry = w * q.y + y * q.w + z * q.x - x * q.z;
        float rz = w * q.z + z * q.w + x * q.y - y * q.x;
        float rw = w * q.w - x * q.x - y * q.y - z * q.z;
        return Quat(rx, ry, rz, rw);
    }
    __forceinline void NormalizeA() {
        float length = sqrtf(x*x + y*y + z*z + w*w);
        float zero = g_zero;
        float one = g_one;
        if (AbsF(length - zero) <= g_eps) {
            w = one; x = zero; z = zero; y = zero;
        } else {
            float inv = one / length;
            x *= inv; y *= inv; z *= inv; w *= inv;
        }
    }
};

__forceinline void MultiplyFourA(const Quat& a0, const Quat& b0, Quat& o0, const Quat& a1, const Quat& b1, Quat& o1, const Quat& a2, const Quat& b2, Quat& o2, const Quat& a3, const Quat& b3, Quat& o3) {
    Quat d0 = a0.MulA(b0);
    Quat d1 = a1.MulA(b1);
    Quat d2 = a2.MulA(b2);
    Quat d3 = a3.MulA(b3);
    { Quat& r = d0; r.NormalizeA(); o0 = r; }
    { Quat r(d1); r.NormalizeA(); o1 = r; }
    { Quat r(d2); r.NormalizeA(); o2 = r; }
    { Quat r(d3); r.NormalizeA(); o3 = r; }
}

__forceinline void MultiplyFour(const Quat& a0, const Quat& b0, Quat& o0, const Quat& a1, const Quat& b1, Quat& o1, const Quat& a2, const Quat& b2, Quat& o2, const Quat& a3, const Quat& b3, Quat& o3) {
    Quat d0 = a0 * b0;
    Quat d1 = a1 * b1;
    Quat d2 = a2 * b2;
    Quat d3 = a3 * b3;
    { Quat r(d0); r.Normalize(); o0 = r; }
    { Quat r(d1); r.Normalize(); o1 = r; }
    { Quat r(d2); r.Normalize(); o2 = r; }
    { Quat r(d3); r.Normalize(); o3 = r; }
}

struct Pose {
    char pad0[0xc];
    int numQ, numT, numV;
    char pad18[0x24 - 0x18];
    char* data;
    unsigned size;
    unsigned offsetQ, offsetT, offsetV;
};
struct Animator {
    void Mat4_MultiplyTransforms(int, Pose*, const Pose*);
};

// FUNCTION: 004c4340
void Animator::Mat4_MultiplyTransforms(int index, Pose* out, const Pose* src)
{
    Quat* q = (Quat*)(out->data + out->offsetQ);
    Vec4* t = (Vec4*)(out->data + out->offsetT);
    Vec4* v = (Vec4*)(out->data + out->offsetV);
    _mm_prefetch((const char*)(q), _MM_HINT_T0);
    const Quat* qs = (const Quat*)(src->data + src->offsetQ);
    const Vec4* ts = (const Vec4*)(src->data + src->offsetT);
    const Vec4* vs = (const Vec4*)(src->data + src->offsetV);
    _mm_prefetch((const char*)(qs), _MM_HINT_NTA);

    for (int i = 0; i < out->numQ; i += 8) {
        _mm_prefetch((const char*)(q + i + 8), _MM_HINT_T0);
        _mm_prefetch((const char*)(qs + i + 8), _MM_HINT_NTA);
        Quat a0(q[i]), b0(qs[i]);
        Quat a1(q[i+1]), b1(qs[i+1]);
        Quat a2(q[i+2]), b2(qs[i+2]);
        Quat a3(q[i+3]), b3(qs[i+3]);
        MultiplyFourA(b0, a0, q[i], b1, a1, q[i+1], b2, a2, q[i+2], b3, a3, q[i+3]);
        Quat a4(q[i+4]), b4(qs[i+4]);
        Quat a5(q[i+5]), b5(qs[i+5]);
        Quat a6(q[i+6]), b6(qs[i+6]);
        Quat a7(q[i+7]), b7(qs[i+7]);
        MultiplyFour(b4, a4, q[i+4], b5, a5, q[i+5], b6, a6, q[i+6], b7, a7, q[i+7]);
    }
    for (int i = 0; i < out->numT; i += 8) {
        _mm_prefetch((const char*)(t + i + 8), _MM_HINT_T0);
        _mm_prefetch((const char*)(ts + i + 8), _MM_HINT_NTA);
        for (int j = 8; j > 0; j -= 4) {
            t[i+8-j].Scale(ts[i+8-j]);
            t[i+8-j+1].Scale(ts[i+8-j+1]);
            J_(&t[i+8-j+2])->Scale(ts[i+8-j+2]);
            t[i+8-j+3].Scale(ts[i+8-j+3]);
        }
    }
    for (int i = 0; i < out->numV; i += 8) {
        _mm_prefetch((const char*)(v + i + 8), _MM_HINT_T0);
        _mm_prefetch((const char*)(vs + i + 8), _MM_HINT_NTA);
        for (int j = 8; j > 0; j -= 4) {
            v[i+8-j].Add(vs[i+8-j]);
            v[i+8-j+1].Add(vs[i+8-j+1]);
            v[i+8-j+2].Add(vs[i+8-j+2]);
            v[i+8-j+3].Add(vs[i+8-j+3]);
        }
    }
}
