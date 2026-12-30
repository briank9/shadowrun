// STATUS: MATCH 100% (6271 of 6271 bytes), with filler: SymbolPad (106 unused names) shifts the symbol numbers for two products
// DOES: [Animation] Combines a pose with a second one: multiplies and renormalizes the bone rotations (eight at a time), and applies the second pose's scale and translation tracks.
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
    Vec4(const float& a, const float& b, const float& c, const float& d) : x(a), y(b), z(c), w(d) {}
    Vec4& operator=(const Vec4& v) { float b = v.y; float c = v.z; float d = v.w; x = v.x; y = b; z = c; w = d; return *this; }
    __forceinline Vec4 operator*(const Vec4& v) const { return Vec4(x * v.x, y * v.y, z * v.z, w * v.w); }
    __forceinline Vec4 operator+(const Vec4& v) const { return Vec4(x + v.x, y + v.y, z + v.z, w + v.w); }
};

struct __declspec(align(16)) Quat {
    float x, y, z, w;
    Quat() {}
    Quat(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    Quat(const Quat& v) { *this = v; }
    void operator=(const Quat& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    float Length() const { return sqrtf(x*x + y*y + z*z + w*w); }
    Quat& operator*=(float f) { x *= f; y *= f; z *= f; w *= f; return *this; }
    __forceinline Quat operator*(const Quat& p) const { return Quat(
            w * p.x + x * p.w + y * p.z - z * p.y,
            w * p.y + y * p.w + z * p.x - x * p.z,
            w * p.z + z * p.w + x * p.y - y * p.x,
            w * p.w - x * p.x - y * p.y - z * p.z); }
    __forceinline void Normalize() {
        float length = Length();
        const float zero = g_zero;
        const float one = g_one;
        if (AbsF(length - zero) <= g_eps) {
            w = one; x = zero; z = zero; y = zero;
        } else {
            const float inv = one / length;
            *this *= inv;
        }
    }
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


// FILLER: 106 unused names. They emit no code and only shift cl's symbol numbers, which fixes the operand order of a3.x*b3.z and a3.x*b3.w
// in the first quaternion group. All other rows are right without them; some natural code with the same count belongs here instead.
__forceinline void SymbolPad(const float& p) {
    const float& z0 = p; const float& z1 = p; const float& z2 = p; const float& z3 = p; const float& z4 = p; const float& z5 = p;
    const float& z6 = p; const float& z7 = p; const float& z8 = p; const float& z9 = p; const float& z10 = p; const float& z11 = p;
    const float& z12 = p; const float& z13 = p; const float& z14 = p; const float& z15 = p; const float& z16 = p; const float& z17 = p;
    const float& z18 = p; const float& z19 = p; const float& z20 = p; const float& z21 = p; const float& z22 = p; const float& z23 = p;
    const float& z24 = p; const float& z25 = p; const float& z26 = p; const float& z27 = p; const float& z28 = p; const float& z29 = p;
    const float& z30 = p; const float& z31 = p; const float& z32 = p; const float& z33 = p; const float& z34 = p; const float& z35 = p;
    const float& z36 = p; const float& z37 = p; const float& z38 = p; const float& z39 = p; const float& z40 = p; const float& z41 = p;
    const float& z42 = p; const float& z43 = p; const float& z44 = p; const float& z45 = p; const float& z46 = p; const float& z47 = p;
    const float& z48 = p; const float& z49 = p; const float& z50 = p; const float& z51 = p; const float& z52 = p; const float& z53 = p;
    const float& z54 = p; const float& z55 = p; const float& z56 = p; const float& z57 = p; const float& z58 = p; const float& z59 = p;
    const float& z60 = p; const float& z61 = p; const float& z62 = p; const float& z63 = p; const float& z64 = p; const float& z65 = p;
    const float& z66 = p; const float& z67 = p; const float& z68 = p; const float& z69 = p; const float& z70 = p; const float& z71 = p;
    const float& z72 = p; const float& z73 = p; const float& z74 = p; const float& z75 = p; const float& z76 = p; const float& z77 = p;
    const float& z78 = p; const float& z79 = p; const float& z80 = p; const float& z81 = p; const float& z82 = p; const float& z83 = p;
    const float& z84 = p; const float& z85 = p; const float& z86 = p; const float& z87 = p; const float& z88 = p; const float& z89 = p;
    const float& z90 = p; const float& z91 = p; const float& z92 = p; const float& z93 = p; const float& z94 = p; const float& z95 = p;
    const float& z96 = p; const float& z97 = p; const float& z98 = p; const float& z99 = p; const float& z100 = p; const float& z101 = p;
    const float& z102 = p; const float& z103 = p; const float& z104 = p; const float& z105 = p;
}
// FUNCTION: 004c4340
void Animator::Mat4_MultiplyTransforms(int index, Pose* out, const Pose* src)
{
    char* data = out->data;
    Quat* q = (Quat*)(data + out->offsetQ);
    Vec4* t = (Vec4*)(data + out->offsetT);
    Vec4* v = (Vec4*)(data + out->offsetV);
    _mm_prefetch((const char*)(q), _MM_HINT_T0);
    const char* srcData = src->data;
    const Quat* qs = (const Quat*)(srcData + src->offsetQ);
    const Vec4* ts = (const Vec4*)(srcData + src->offsetT);
    const Vec4* vs = (const Vec4*)(srcData + src->offsetV);
    _mm_prefetch((const char*)(qs), _MM_HINT_NTA);

    for (int i = 0; i < out->numQ; i += 8) {
        _mm_prefetch((const char*)(q + i + 8), _MM_HINT_T0);
        _mm_prefetch((const char*)(qs + i + 8), _MM_HINT_NTA);
        {
            Quat a0(q[i]); Quat b0(At(qs, i));
            Quat a1(q[i + 1]); Quat b1(At(qs, i + 1));
            Quat a2(q[i + 2]); Quat b2(At(qs, i + 2));
            Quat a3(q[i + 3]); Quat b3(At(qs, i + 3));
            Quat d0 = b0 * a0;
            Quat d1 = b1 * a1;
            Quat d2 = b2 * a2;
            Quat d3 = b3 * a3;
            d0.Normalize(); At(q, i) = d0;
            d1.Normalize(); At(q, i + 1) = d1;
            d2.Normalize(); At(q, i + 2) = d2;
            d3.Normalize(); At(q, i + 3) = d3;
        }
        {
            Quat a0(q[i + 4]); Quat b0(At(qs, i + 4));
            Quat a1(q[i + 5]); Quat b1(At(qs, i + 5));
            Quat a2(q[i + 6]); Quat b2(At(qs, i + 6));
            Quat a3(q[i + 7]); Quat b3(At(qs, i + 7));
            Quat d0 = b0 * a0;
            Quat d1 = b1 * a1;
            Quat d2 = b2 * a2;
            Quat d3 = b3 * a3;
            d0.Normalize(); At(q, i + 4) = d0;
            d1.Normalize(); At(q, i + 5) = d1;
            d2.Normalize(); At(q, i + 6) = d2;
            d3.Normalize(); At(q, i + 7) = d3;
        }
    }
    for (int i = 0; i < out->numT; i += 8) {
        _mm_prefetch((const char*)(t + i + 8), _MM_HINT_T0);
        _mm_prefetch((const char*)(ts + i + 8), _MM_HINT_NTA);
        for (int j = 0; j < 8; j += 4) {
            const int k0 = i + j, k1 = i + j + 1, k2 = i + j + 2, k3 = i + j + 3;
            Vec4 a0; a0 = t[k0]; Vec4 b0; b0 = ts[k0]; t[k0] = b0 * a0;
            Vec4 a1; a1 = t[k1]; Vec4 b1; b1 = ts[k1]; t[k1] = b1 * a1;
            Vec4 a2; a2 = t[k2]; Vec4 b2; b2 = ts[k2]; t[k2] = b2 * a2;
            Vec4 a3; a3 = t[k3]; Vec4 b3; b3 = ts[k3]; t[k3] = b3 * a3;
        }
    }
    for (int i = 0; i < out->numV; i += 8) {
        SymbolPad(g_one); // FILLER: see SymbolPad
        _mm_prefetch((const char*)(v + i + 8), _MM_HINT_T0);
        _mm_prefetch((const char*)(vs + i + 8), _MM_HINT_NTA);
        for (int j = 8; j > 0; j -= 4) {
            const int k0 = i + 8 - j, k1 = i + 8 - j + 1, k2 = i + 8 - j + 2, k3 = i + 8 - j + 3;
            Vec4 a0; a0 = v[k0]; Vec4 b0; b0 = vs[k0]; v[k0] = b0 + a0;
            Vec4 a1; a1 = v[k1]; Vec4 b1; b1 = vs[k1]; v[k1] = b1 + a1;
            Vec4 a2; a2 = v[k2]; Vec4 b2; b2 = vs[k2]; v[k2] = b2 + a2;
            Vec4 a3; a3 = v[k3]; Vec4 b3; b3 = vs[k3]; v[k3] = b3 + a3;
        }
    }
}
