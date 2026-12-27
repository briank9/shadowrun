// STATUS: PARTIAL 99.5%, exact length (6271 bytes), 15 wrong rows, no filler; left: product and load order in the first quaternion group (14 rows), one [esi+edx] address order
// DOES: [Animation] Combines a pose with a second one: multiplies and renormalizes the bone rotations (eight at a time), and applies the second pose's scale and translation tracks.
#include <xmmintrin.h>
#include <math.h>
extern const float g_zero, g_one, g_eps;

inline float AbsF(const float& f) {
    unsigned bits = *(unsigned*)&f & 0x7fffffff;
    return *(float*)&bits;
}

struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    Vec4() {}
    Vec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    Vec4(const Vec4& v) { Set(v.x, v.y, v.z, v.w); }
    void Set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    __forceinline void Copy(const Vec4& v) { x = v.x; y = v.y; z = v.z; w = v.w; } Vec4& operator=(const Vec4& v) { Vec4 c(v); Copy(c); return *this; }
    Vec4& operator*=(const Vec4& v) { return *this = *this * v; }
    Vec4& operator+=(const Vec4& v) { x = x + v.x; y = y + v.y; z = z + v.z; w = w + v.w; return *this; }
    __forceinline Vec4 operator*(const Vec4& v) const { return Vec4(x * v.x, y * v.y, z * v.z, w * v.w); }
    __forceinline Vec4 operator+(const Vec4& v) const { return Vec4(x + v.x, y + v.y, z + v.z, w + v.w); }
};
struct __declspec(align(16)) Quat {
    float x, y, z, w;
    Quat() {}
    __forceinline Quat(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    Quat(const Quat& q) { *this = q; }
    Quat& operator=(const Quat& q) { x = q.x; y = q.y; z = q.z; w = q.w; return *this; }
    float Length() const { return sqrtf(x*x + y*y + z*z + w*w); }
    Quat& operator*=(float f) { x *= f; y *= f; z *= f; w *= f; return *this; }
    __forceinline Quat operator*(const Quat& q) const { Quat p(q); return Quat(w * p.x + x * p.w + y * p.z - z * p.y, w * p.y + y * p.w + z * p.x - x * p.z, w * p.z + z * p.w + x * p.y - y * p.x, w * p.w - x * p.x - y * p.y - z * p.z); }
    __forceinline void Normalize() { float length = Length(); const float zero = g_zero; const float one = g_one; if (AbsF(length - zero) <= g_eps) { w = one; x = zero; z = zero; y = zero; } else { const float inv = one / length; *this *= inv; } }
};
template<class T> __forceinline T& At(T* p, int i) { return p[i]; }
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

__forceinline void FetchT0(const void* p) { _mm_prefetch((const char*)p, _MM_HINT_T0); }
__forceinline void FetchNta(const void* p) { _mm_prefetch((const char*)p, _MM_HINT_NTA); }
// FUNCTION: 004c4340
void Animator::Mat4_MultiplyTransforms(int index, Pose* out, const Pose* src)
{
    char* data = out->data;
    Quat* q = (Quat*)(data + out->offsetQ);
    Vec4* t = (Vec4*)(data + out->offsetT);
    Vec4* v = (Vec4*)(data + out->offsetV);
    FetchT0(q);
    const char* srcData = src->data;
    const Quat* qs = (const Quat*)(srcData + src->offsetQ);
    const Vec4* ts = (const Vec4*)(srcData + src->offsetT);
    const Vec4* vs = (const Vec4*)(srcData + src->offsetV);
    FetchNta(qs);

    for (int i = 0; i < out->numQ; i += 8) {
        FetchT0(q + i + 8);
        FetchNta(qs + i + 8);
        Quat a0(At(q, i)); Quat b0(At(qs, i)); Quat a1(At(q, i+1)); Quat b1(At(qs, i+1)); Quat a2(At(q, i+2)); Quat b2(At(qs, i+2)); Quat a3(At(q, i+3)); Quat b3(At(qs, i+3));
        {
        Quat d0 = b0 * a0; Quat d1 = b1 * a1; Quat d2 = b2 * a2; Quat d3 = b3 * a3;
        d0.Normalize(); At(q, i) = d0; d1.Normalize(); At(q, i+1) = d1; d2.Normalize(); At(q, i+2) = d2; d3.Normalize(); At(q, i+3) = d3;
        }
        Quat a4(At(q, i+4)); Quat b4(At(qs, i+4)); Quat a5(At(q, i+5)); Quat b5(At(qs, i+5)); Quat a6(At(q, i+6)); Quat b6(At(qs, i+6)); Quat a7(At(q, i+7)); Quat b7(At(qs, i+7));
        {
        Quat d0 = b4 * a4; Quat d1 = b5 * a5; Quat d2 = b6 * a6; Quat d3 = b7 * a7;
        d0.Normalize(); At(q, i+4) = d0; d1.Normalize(); At(q, i+5) = d1; d2.Normalize(); At(q, i+6) = d2; d3.Normalize(); At(q, i+7) = d3;
        }
    }
    for (int i = 0; i < out->numT; i += 8) {
        FetchT0(t + i + 8);
        FetchNta(ts + i + 8);
        for (int j = 8; j > 0; j -= 4) {
            { Vec4 x; x.x = t[i+8-j].x; x.y = t[i+8-j].y; x.z = t[i+8-j].z; x.w = t[i+8-j].w; Vec4 y(ts[i+8-j]); y *= x; t[i+8-j].Set(y.x, y.y, y.z, y.w); }
            { Vec4 x; x.x = t[i+8-j+1].x; x.y = t[i+8-j+1].y; x.z = t[i+8-j+1].z; x.w = t[i+8-j+1].w; Vec4 y(ts[i+8-j+1]); y *= x; t[i+8-j+1].Set(y.x, y.y, y.z, y.w); }
            { Vec4 x; x.x = t[i+8-j+2].x; x.y = t[i+8-j+2].y; x.z = t[i+8-j+2].z; x.w = t[i+8-j+2].w; Vec4 y(ts[i+8-j+2]); y *= x; t[i+8-j+2].Set(y.x, y.y, y.z, y.w); }
            { Vec4 x; x.x = t[i+8-j+3].x; x.y = t[i+8-j+3].y; x.z = t[i+8-j+3].z; x.w = t[i+8-j+3].w; Vec4 y(ts[i+8-j+3]); y *= x; t[i+8-j+3].Set(y.x, y.y, y.z, y.w); }
        }
    }
    for (int i = 0; i < out->numV; i += 8) {
        FetchT0(v + i + 8);
        FetchNta(vs + i + 8);
        for (int j = 8; j > 0; j -= 4) {
            { Vec4 x; x.x = v[i+8-j].x; x.y = v[i+8-j].y; x.z = v[i+8-j].z; x.w = v[i+8-j].w; Vec4 y(vs[i+8-j]); y += x; v[i+8-j].Set(y.x, y.y, y.z, y.w); }
            { Vec4 x; x.x = v[i+8-j+1].x; x.y = v[i+8-j+1].y; x.z = v[i+8-j+1].z; x.w = v[i+8-j+1].w; Vec4 y(vs[i+8-j+1]); y += x; v[i+8-j+1].Set(y.x, y.y, y.z, y.w); }
            { Vec4 x; x.x = v[i+8-j+2].x; x.y = v[i+8-j+2].y; x.z = v[i+8-j+2].z; x.w = v[i+8-j+2].w; Vec4 y(vs[i+8-j+2]); y += x; v[i+8-j+2].Set(y.x, y.y, y.z, y.w); }
            { Vec4 x; x.x = v[i+8-j+3].x; x.y = v[i+8-j+3].y; x.z = v[i+8-j+3].z; x.w = v[i+8-j+3].w; Vec4 y(vs[i+8-j+3]); y += x; v[i+8-j+3].Set(y.x, y.y, y.z, y.w); }
        }
    }
}
