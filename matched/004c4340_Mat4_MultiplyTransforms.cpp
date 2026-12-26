// STATUS: PARTIAL 99.2%, exact length (6271 bytes), 21 wrong rows, no filler (an older version with a J_ value join had 14 rows); left: operand order, 13 of the rows in the first quaternion group
// DOES: [Animation] Combines a pose with a second one: multiplies and renormalizes the bone rotations (eight at a time), and applies the second pose's scale and translation tracks.
#include <xmmintrin.h>
#include <math.h>
extern const float g_zero, g_one, g_eps;

inline float AbsF(const float& f) {
    unsigned bits = *(unsigned*)&f & 0x7fffffff;
    return *(float*)&bits;
}

inline bool Near(float a, float b, float e) { return AbsF(a - b) <= e; }
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    Vec4() {}
    Vec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    Vec4(const Vec4& v) : x(v.x), y(v.y), z(v.z), w(v.w) {}
    void Set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    __forceinline void Copy(const Vec4& v) { x = v.x; y = v.y; z = v.z; w = v.w; } Vec4& operator=(const Vec4& v) { Copy(v); return *this; }
    Vec4& operator*=(const Vec4& v) { x *= v.x; y *= v.y; z *= v.z; w *= v.w; return *this; }
    Vec4& operator+=(const Vec4& v) { x += v.x; y += v.y; z += v.z; w += v.w; return *this; }
    __forceinline Vec4 operator*(const Vec4& v) const { return Vec4(x * v.x, y * v.y, z * v.z, w * v.w); }
    __forceinline Vec4 operator+(const Vec4& v) const { return Vec4(x + v.x, y + v.y, z + v.z, w + v.w); }
    void Scale(const Vec4& v) { Vec4 old(*this); Vec4 in(v); in *= old; *this = in; }
    void Add(const Vec4& v) { Vec4 old(*this); Vec4 in(v); in += old; *this = in; }
};
struct __declspec(align(16)) Quat {
    float x, y, z, w;
    Quat() {}
    __forceinline Quat(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    Quat(const Quat& q) : x(q.x), y(q.y), z(q.z), w(q.w) {}
    Quat& operator=(const Quat& q) { x = q.x; y = q.y; z = q.z; w = q.w; return *this; }
    const float& operator[](int i) const { return (&x)[i]; }
    void Assign(const Quat& q) { *this = q; }
    float Length() const { return sqrtf(x*x + y*y + z*z + w*w); }
    Quat& operator*=(float f) { x *= f; y *= f; z *= f; w *= f; return *this; }
    __forceinline Quat operator*(const Quat& q) const { Quat p(q); float rx = w * p.x + x * p.w + y * p.z - z * p.y; float ry = w * p.y + y * p.w + z * p.x - x * p.z; float rz = w * p.z + z * p.w + x * p.y - y * p.x; float rw = w * p.w - x * p.x - y * p.y - z * p.z; return Quat(rx, ry, rz, rw); }
    __forceinline void Normalize() { float length = sqrtf(x*x + y*y + z*z + w*w); float zero = g_zero; float one = g_one; if (AbsF(length - zero) <= g_eps) { w = one; x = zero; z = zero; y = zero; } else { float inv = one / length; x *= inv; y *= inv; z *= inv; w *= inv; } }
    __forceinline Quat& Normal() { Normalize(); return *this; }
};
__forceinline void MultiplyFour(const Quat& a0, const Quat& b0, Quat& o0, const Quat& a1, const Quat& b1, Quat& o1, const Quat& a2, const Quat& b2, Quat& o2, const Quat& a3, const Quat& b3, Quat& o3) {
  Quat d0 = a0 * b0; Quat d1 = a1 * b1; Quat d2 = a2 * b2; Quat d3 = a3 * b3;
  { Quat r(d0); r.Normalize(); o0 = r; } { Quat r(d1); r.Normalize(); o1 = r; } { Quat r(d2); r.Normalize(); o2 = r; } { Quat r(d3); r.Normalize(); o3 = r; }
}
__forceinline void MulVec(Vec4& o, const Vec4& a, const Vec4& b) { Vec4 x(a), y(b); y *= x; o = y; }
__forceinline void AddVec(Vec4& o, const Vec4& a, const Vec4& b) { Vec4 x(a), y(b); y += x; o = y; }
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
        Quat a0(q[i]); Quat b0(qs[i]); Quat a1(q[i+1]); Quat b1(qs[i+1]); Quat a2(q[i+2]); Quat b2(qs[i+2]); Quat a3(q[i+3]); Quat b3(qs[i+3]); MultiplyFour(b0, a0, q[i], b1, a1, q[i+1], b2, a2, q[i+2], b3, a3, q[i+3]);
        Quat a4(q[i+4]); Quat b4(qs[i+4]); Quat a5(q[i+5]); Quat b5(qs[i+5]); Quat a6(q[i+6]); Quat b6(qs[i+6]); Quat a7(q[i+7]); Quat b7(qs[i+7]); MultiplyFour(b4, a4, q[i+4], b5, a5, q[i+5], b6, a6, q[i+6], b7, a7, q[i+7]);
    }
    for (int i = 0; i < out->numT; i += 8) {
        _mm_prefetch((const char*)(t + i + 8), _MM_HINT_T0);
        _mm_prefetch((const char*)(ts + i + 8), _MM_HINT_NTA);
        for (int j = 8; j > 0; j -= 4) {
            MulVec(t[i+8-j], t[i+8-j], ts[i+8-j]);
            MulVec(t[i+8-j+1], t[i+8-j+1], ts[i+8-j+1]);
            MulVec(t[i+8-j+2], t[i+8-j+2], ts[i+8-j+2]);
            MulVec(t[i+8-j+3], t[i+8-j+3], ts[i+8-j+3]);
        }
    }
    for (int i = 0; i < out->numV; i += 8) {
        _mm_prefetch((const char*)(v + i + 8), _MM_HINT_T0);
        _mm_prefetch((const char*)(vs + i + 8), _MM_HINT_NTA);
        for (int j = 8; j > 0; j -= 4) {
            AddVec(v[i+8-j], v[i+8-j], vs[i+8-j]);
            AddVec(v[i+8-j+1], v[i+8-j+1], vs[i+8-j+1]);
            AddVec(v[i+8-j+2], v[i+8-j+2], vs[i+8-j+2]);
            AddVec(v[i+8-j+3], v[i+8-j+3], vs[i+8-j+3]);
        }
    }
}
