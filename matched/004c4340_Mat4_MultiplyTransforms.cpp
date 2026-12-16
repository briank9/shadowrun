// STATUS: 23.6% Quaternion loop spills and array induction registers differ, same 6271-byte length.
#include <xmmintrin.h>
#include <math.h>
#pragma intrinsic(sqrt)

extern const float g_zero, g_one, g_epsilon;

inline float Abs(float v)
{
    union { unsigned bits; float f; } n;
    n.f = v;
    n.bits &= 0x7fffffff;
    return n.f;
}

struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    Vec4& operator=(const Vec4& v) {
        x = v.x; y = v.y; z = v.z; w = v.w;
        return *this;
    }
    __forceinline Vec4 operator*(const Vec4& v) const {
        Vec4 r;
        r.x = x * v.x; r.y = y * v.y; r.z = z * v.z; r.w = w * v.w;
        return r;
    }
    __forceinline Vec4 operator+(const Vec4& v) const {
        Vec4 r;
        r.x = x + v.x; r.y = y + v.y; r.z = z + v.z; r.w = w + v.w;
        return r;
    }
};

struct __declspec(align(16)) Quat {
    float x, y, z, w;
    Quat& operator=(const Quat& v) {
        x = v.x; y = v.y; z = v.z; w = v.w;
        return *this;
    }
    __forceinline Quat operator*(const Quat& v) const {
        Quat r;
        r.x = w * v.x + x * v.w + y * v.z - z * v.y;
        r.y = w * v.y + y * v.w + z * v.x - x * v.z;
        r.z = w * v.z + z * v.w + x * v.y - y * v.x;
        r.w = w * v.w - x * v.x - y * v.y - z * v.z;
        return r;
    }
    __forceinline void Normalize() {
        float length2 = x*x + y*y + z*z + w*w;
        float length = sqrtf(length2);
        if (Abs(length - g_zero) <= g_epsilon) {
            x = y = z = g_zero;
            w = g_one;
        } else {
            float inv = g_one / length;
            x *= inv; y *= inv; z *= inv; w *= inv;
        }
    }
};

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
    Vec4* t = (Vec4*)(out->data + out->offsetT);
    Vec4* v = (Vec4*)(out->data + out->offsetV);
    Quat* q = (Quat*)(out->data + out->offsetQ);
    _mm_prefetch((const char*)q, _MM_HINT_T0);
    const Vec4* ts = (const Vec4*)(src->data + src->offsetT);
    const Vec4* vs = (const Vec4*)(src->data + src->offsetV);
    const Quat* qs = (const Quat*)(src->data + src->offsetQ);
    _mm_prefetch((const char*)qs, _MM_HINT_NTA);

    for (int i = 0; i < out->numQ; i += 8) {
        _mm_prefetch((const char*)(q + i + 8), _MM_HINT_T0);
        _mm_prefetch((const char*)(qs + i + 8), _MM_HINT_NTA);
        Quat* output = q + i;
        const Quat* input = qs + i;
        {
            Quat a = input[0] * output[0];
            Quat b = input[1] * output[1];
            Quat c = input[2] * output[2];
            Quat d = input[3] * output[3];
            a.Normalize(); output[0] = a;
            b.Normalize(); output[1] = b;
            c.Normalize(); output[2] = c;
            d.Normalize(); output[3] = d;
        }
        {
            Quat a = input[4] * output[4];
            Quat b = input[5] * output[5];
            Quat c = input[6] * output[6];
            Quat d = input[7] * output[7];
            a.Normalize(); output[4] = a;
            b.Normalize(); output[5] = b;
            c.Normalize(); output[6] = c;
            d.Normalize(); output[7] = d;
        }
    }
    for (int i = 0; i < out->numT; i += 8) {
        _mm_prefetch((const char*)(t + i + 8), _MM_HINT_T0);
        _mm_prefetch((const char*)(ts + i + 8), _MM_HINT_NTA);
        for (int j = 0; j < 8; j += 4) {
            t[i+j] = ts[i+j] * t[i+j];
            t[i+j+1] = ts[i+j+1] * t[i+j+1];
            t[i+j+2] = ts[i+j+2] * t[i+j+2];
            t[i+j+3] = ts[i+j+3] * t[i+j+3];
        }
    }
    for (int i = 0; i < out->numV; i += 8) {
        _mm_prefetch((const char*)(v + i + 8), _MM_HINT_T0);
        _mm_prefetch((const char*)(vs + i + 8), _MM_HINT_NTA);
        for (int j = 0; j < 8; j += 4) {
            v[i+j] = vs[i+j] + v[i+j];
            v[i+j+1] = vs[i+j+1] + v[i+j+1];
            v[i+j+2] = vs[i+j+2] + v[i+j+2];
            v[i+j+3] = vs[i+j+3] + v[i+j+3];
        }
    }
}
