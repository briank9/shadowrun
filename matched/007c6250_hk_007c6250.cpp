// STATUS: 89.6% structure, frame, calls, sin and reset blocks match; left: xmm register roles / term order of the three inlined 4x3 matrix products (canonicalised commutative adds; per-element row-pointer leaf forms picked by sink)
template<class T> __forceinline T J_(T x) { return x ? x : x; }
#include <math.h>
extern const float g_initValue;                       // 0xf1b18c (0.0f)
extern const float g_one;                             // 0xf1b190 (1.0f)

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
};

inline const Vec3& ZeroVec() { static Vec3 v(0.0f, 0.0f, 0.0f); return v; }
inline const Vec3& ZeroAngles() { static Vec3 v(0.0f, 0.0f, 0.0f); return v; }

struct Mat3 {
    float m[3][3];
    Mat3* SetFromEulerAngles(const Vec3& a);          // 0x4f11a0
};

struct __declspec(align(16)) Mat4 {
    float m[4][3];
    Mat4() {}
    __forceinline Mat4(const Mat4& o) {
        m[0][0] = o.m[0][0]; J_(m)[0][1] = o.m[0][1]; m[0][2] = o.m[0][2];
        m[1][0] = o.m[1][0]; m[1][1] = o.m[1][1]; m[1][2] = o.m[1][2];
        m[2][0] = o.m[2][0]; m[2][1] = o.m[2][1]; m[2][2] = o.m[2][2];
        m[3][0] = o.m[3][0]; m[3][1] = o.m[3][1]; m[3][2] = o.m[3][2];
    }
    __forceinline Mat4(const Vec3& pos) {
        float zero = g_initValue, one = g_one;
        { float& q = m[0][0]; q = one; }  m[0][1] = zero; m[0][2] = zero;
        m[1][0] = zero; m[1][1] = one;  m[1][2] = zero;
        m[2][0] = zero; m[2][1] = zero; m[2][2] = one;
        m[3][0] = pos.x; m[3][1] = pos.y; m[3][2] = pos.z;
    }
    __forceinline void SetIdentity() {
        float zero = g_initValue, one = g_one;
        m[0][0] = one;  m[0][1] = zero; m[0][2] = zero;
        { float& q = m[1][0]; q = zero; } m[1][1] = one;  m[1][2] = zero;
        { float& q = m[2][0]; q = zero; } m[2][1] = zero; { float& q = m[2][2]; q = one; }
        m[3][0] = zero; m[3][1] = zero; m[3][2] = zero;
    }
    Mat3& Rot() { return *(Mat3*)this; }
    Mat4& operator=(const Mat4& src);                 // 0x4010f0
};

// R = A * B (affine 4x3, row 3 = translation), evaluated column by column
__forceinline Mat4 Mul1(const Mat4& a, const Mat4& b) {
    Mat4 r;
    const float* ar0 = a.m[0]; const float* ar1 = a.m[1]; const float* ar2 = a.m[2]; const float* ar3 = a.m[3];
    const float* bc0 = &b.m[0][0]; const float* bc1 = &b.m[0][1]; const float* bc2 = &b.m[0][2];
    J_(r.m)[0][0] = ar0[0] * b.m[0][0] + ar0[1] * b.m[1][0] + ar0[2] * bc0[6];
    r.m[1][0] = ar1[0] * b.m[0][0] + ar1[1] * b.m[1][0] + ar1[2] * bc0[6];
    r.m[2][0] = ar2[0] * b.m[0][0] + ar2[1] * b.m[1][0] + ar2[2] * bc0[6];
    r.m[3][0] = a.m[3][0] * b.m[0][0] + ar3[1] * b.m[1][0] + ar3[2] * bc0[6] + b.m[3][0];
    r.m[0][1] = ar0[0] * b.m[0][1] + ar0[1] * b.m[1][1] + ar0[2] * bc1[6];
    r.m[1][1] = ar1[0] * b.m[0][1] + ar1[1] * b.m[1][1] + ar1[2] * bc1[6];
    r.m[2][1] = a.m[2][0] * b.m[0][1] + a.m[2][1] * b.m[1][1] + ar2[2] * bc1[6];
    r.m[3][1] = ar3[0] * b.m[0][1] + ar3[1] * b.m[1][1] + ar3[2] * bc1[6] + b.m[3][1];
    r.m[0][2] = ar0[0] * b.m[0][2] + ar0[1] * b.m[1][2] + ar0[2] * bc2[6];
    r.m[1][2] = ar1[0] * b.m[0][2] + ar1[1] * b.m[1][2] + a.m[1][2] * bc2[6];
    r.m[2][2] = ar2[0] * b.m[0][2] + ar2[1] * b.m[1][2] + a.m[2][2] * bc2[6];
    J_(r.m)[3][2] = ar3[0] * b.m[0][2] + a.m[3][1] * b.m[1][2] + ar3[2] * bc2[6] + b.m[3][2];
    return r;
}

__forceinline Mat4 Mul2(const Mat4& a, const Mat4& b) {
    Mat4 r;
    r.m[0][0] = a.m[0][0] * b.m[0][0] + a.m[0][1] * b.m[1][0] + a.m[0][2] * b.m[2][0];
    r.m[1][0] = a.m[1][0] * b.m[0][0] + a.m[1][1] * b.m[1][0] + a.m[1][2] * b.m[2][0];
    r.m[2][0] = a.m[2][0] * b.m[0][0] + a.m[2][1] * b.m[1][0] + a.m[2][2] * b.m[2][0];
    r.m[3][0] = a.m[3][0] * b.m[0][0] + a.m[3][1] * b.m[1][0] + a.m[3][2] * b.m[2][0] + b.m[3][0];
    r.m[0][1] = a.m[0][0] * b.m[0][1] + a.m[0][1] * b.m[1][1] + a.m[0][2] * b.m[2][1];
    r.m[1][1] = a.m[1][0] * b.m[0][1] + a.m[1][1] * b.m[1][1] + a.m[1][2] * b.m[2][1];
    r.m[2][1] = a.m[2][0] * b.m[0][1] + a.m[2][1] * b.m[1][1] + a.m[2][2] * b.m[2][1];
    r.m[3][1] = a.m[3][0] * b.m[0][1] + a.m[3][1] * b.m[1][1] + a.m[3][2] * b.m[2][1] + b.m[3][1];
    r.m[0][2] = a.m[0][0] * b.m[0][2] + a.m[0][1] * b.m[1][2] + a.m[0][2] * b.m[2][2];
    r.m[1][2] = a.m[1][0] * b.m[0][2] + a.m[1][1] * b.m[1][2] + a.m[1][2] * b.m[2][2];
    r.m[2][2] = a.m[2][0] * b.m[0][2] + a.m[2][1] * b.m[1][2] + a.m[2][2] * b.m[2][2];
    r.m[3][2] = a.m[3][0] * b.m[0][2] + a.m[3][1] * b.m[1][2] + a.m[3][2] * b.m[2][2] + b.m[3][2];
    return r;
}

__forceinline Mat4 Mul3(const Mat4& a, const Mat4& b) {
    Mat4 r;
    r.m[0][0] = a.m[0][0] * b.m[0][0] + a.m[0][1] * b.m[1][0] + a.m[0][2] * b.m[2][0];
    r.m[1][0] = a.m[1][0] * b.m[0][0] + a.m[1][1] * b.m[1][0] + a.m[1][2] * b.m[2][0];
    r.m[2][0] = a.m[2][0] * b.m[0][0] + a.m[2][1] * b.m[1][0] + a.m[2][2] * b.m[2][0];
    r.m[3][0] = a.m[3][0] * b.m[0][0] + a.m[3][1] * b.m[1][0] + a.m[3][2] * b.m[2][0] + b.m[3][0];
    r.m[0][1] = a.m[0][0] * b.m[0][1] + a.m[0][1] * b.m[1][1] + a.m[0][2] * b.m[2][1];
    r.m[1][1] = a.m[1][0] * b.m[0][1] + a.m[1][1] * b.m[1][1] + a.m[1][2] * b.m[2][1];
    r.m[2][1] = a.m[2][0] * b.m[0][1] + a.m[2][1] * b.m[1][1] + a.m[2][2] * b.m[2][1];
    r.m[3][1] = a.m[3][0] * b.m[0][1] + a.m[3][1] * b.m[1][1] + a.m[3][2] * b.m[2][1] + b.m[3][1];
    r.m[0][2] = a.m[0][0] * b.m[0][2] + a.m[0][1] * b.m[1][2] + a.m[0][2] * b.m[2][2];
    r.m[1][2] = a.m[1][0] * b.m[0][2] + a.m[1][1] * b.m[1][2] + a.m[1][2] * b.m[2][2];
    r.m[2][2] = a.m[2][0] * b.m[0][2] + a.m[2][1] * b.m[1][2] + a.m[2][2] * b.m[2][2];
    r.m[3][2] = a.m[3][0] * b.m[0][2] + a.m[3][1] * b.m[1][2] + a.m[3][2] * b.m[2][2] + b.m[3][2];
    return r;
}

struct Ent {
    char pad_0[0xc0];
    Mat4 mat;                                         // +0xc0
    void SetTransform(const Mat4* m);                 // 0x401636
};
struct Slot { int d; Ent* Get(); };                   // 0x4dbae0

#define V8(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); \
              virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7();
struct Comp {
    V8(a) V8(b) V8(c) V8(d) V8(e) V8(f) V8(g) V8(h) V8(i)
    virtual void j0(); virtual void j1();
    virtual const Mat4* GetTransform();               // 0x128
    void SetTransform(const Mat4* m);                 // 0x7ab4a0
};
struct Hnd { unsigned h; Comp* Get(); };              // 0x71ea70

struct hkHelper007c6250 {
    V8(a) V8(b) V8(c) V8(d) V8(e) V8(f) V8(g)
    virtual void h0(); virtual void h1(); virtual void h2();
    virtual bool UseLocal();                          // 0xec
    char pad_4[0x108 - 0x10];                         // vptr + align(16) padding
    int count;                                        // +0x108
    char pad_10c[4];
    Slot* ent;                                        // +0x110
    char pad_114[0x11c - 0x114];
    Hnd comp;                                         // +0x11c
    char pad_120[0x6b0 - 0x120];
    bool shake1;                                      // +0x6b0
    bool shake2;                                      // +0x6b1
    char pad_6b2[0x6c0 - 0x6b2];
    Mat4 offset;                                      // +0x6c0
    Vec3 amp1Pos;                                     // +0x6f0
    Vec3 amp1Rot;                                     // +0x6fc
    Vec3 freq1Pos;                                    // +0x708
    Vec3 freq1Rot;                                    // +0x714
    Vec3 time1Pos;                                    // +0x720
    Vec3 time1Rot;                                    // +0x72c
    Vec3 amp2Pos;                                     // +0x738
    Vec3 amp2Rot;                                     // +0x744
    Vec3 freq2Pos;                                    // +0x750
    Vec3 freq2Rot;                                    // +0x75c
    Vec3 time2Pos;                                    // +0x768
    Vec3 time2Rot;                                    // +0x774
    void hk_007c6250(int unused);
};

#define TWO_PI 6.2831855f

// FUNCTION: 007c6250
void hkHelper007c6250::hk_007c6250(int unused) {
    if (count <= 0)
        return;
    Ent* e = ent->Get();
    if (e == 0)
        return;
    Mat4 local = e->mat;
    Comp* c = comp.Get();
    if (!shake1 && !shake2) {
        if (c != 0) {
            if (UseLocal())
                c->SetTransform(&local);
            else
                c->SetTransform(J_(c->GetTransform()));
        }
    } else {
        if (shake1) {
            amp1Pos.x *= sinf(time1Pos.x * freq1Pos.x * TWO_PI);
            amp1Pos.y *= sinf(time1Pos.y * freq1Pos.y * TWO_PI);
            amp1Pos.z *= sinf(time1Pos.z * freq1Pos.z * TWO_PI);
            amp1Rot.x *= sinf(time1Rot.x * freq1Rot.x * TWO_PI);
            amp1Rot.y *= sinf(time1Rot.y * freq1Rot.y * TWO_PI);
            amp1Rot.z *= sinf(time1Rot.z * freq1Rot.z * TWO_PI);
            Mat4 a(amp1Pos);
            a.Rot().SetFromEulerAngles(amp1Rot);
            offset = Mul1(offset, a);
        }
        if (shake2) {
            amp2Pos.x *= sinf(time2Pos.x * freq2Pos.x * TWO_PI);
            amp2Pos.y *= sinf(time2Pos.y * freq2Pos.y * TWO_PI);
            amp2Pos.z *= sinf(time2Pos.z * freq2Pos.z * TWO_PI);
            amp2Rot.x *= sinf(time2Rot.x * freq2Rot.x * TWO_PI);
            amp2Rot.y *= sinf(time2Rot.y * freq2Rot.y * TWO_PI);
            amp2Rot.z *= sinf(time2Rot.z * freq2Rot.z * TWO_PI);
            Mat4 a(amp2Pos);
            a.Rot().SetFromEulerAngles(amp2Rot);
            offset = Mul2(offset, a);
        }
        {
            Mat4 r = Mul3(offset, local);
            e->SetTransform(&r);
            if (c != 0)
                c->SetTransform(&r);
        }
    }
    shake1 = false;
    shake2 = false;
    offset.SetIdentity();
    amp1Pos = ZeroVec();
    amp1Rot = ZeroAngles();
    freq1Pos = ZeroVec();
    freq1Rot = ZeroVec();
    time1Pos = ZeroVec();
    time1Rot = ZeroVec();
    amp2Pos = ZeroVec();
    amp2Rot = ZeroAngles();
    freq2Pos = ZeroVec();
    freq2Rot = ZeroVec();
    time2Pos = ZeroVec();
    time2Rot = ZeroVec();
}
