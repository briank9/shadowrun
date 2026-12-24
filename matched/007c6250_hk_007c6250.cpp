// STATUS: 95.4% third product, identity, copies, calls and frame exact; left: which of two sums is the running one in elements [2][0], [3][0] and a few loads of the first two matrix products (shake offset times shake matrix)
// DOES: [Animation] Adds up to two sine-wave shakes (position and rotation) to an attached object's offset, places the object and its component with the result, then resets all shake values.
#include <math.h>
extern const float g_initValue;                       // 0xf1b18c (0.0f)
extern const float g_one;                             // 0xf1b190 (1.0f)

struct Vec3 {
    float x, y, z;
    Vec3() {}
    __forceinline float& operator[](int i) { return (&x)[i]; }
    __forceinline const float& operator[](int i) const { return (&x)[i]; }
    __forceinline void Set(float a, float b, float c) { x = a; y = b; z = c; }
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
};

inline const Vec3& ZeroVec() { static Vec3 v(0.0f, 0.0f, 0.0f); return v; }
inline const Vec3& ZeroAngles() { static Vec3 v(0.0f, 0.0f, 0.0f); return v; }

struct Mat3 {
    float m[3][3];
    Mat3* SetFromEulerAngles(const Vec3& a);          // 0x4f11a0
};

struct __declspec(align(16)) Mat4 {
    Vec3 r[4];
    __forceinline Vec3& operator[](int i) { return r[i]; }
    __forceinline const Vec3& operator[](int i) const { return r[i]; }
    __forceinline const Vec3& Row(int i) const { return r[i]; }
    __forceinline const float& operator()(int i, int j) const { return r[i][j]; }
    __forceinline float& at(int i, int j) { return r[i][j]; }
    __forceinline const float& at(int i, int j) const { return r[i][j]; }
    __forceinline float Get(int i, int j) const { return r[i][j]; }
    Mat4() {}
    __forceinline Mat4(const Mat4& o) { (*this)[0][0] = o(0,0); (*this)[0][1] = o(0,1); (*this)[0][2] = o(0,2);
        (*this)[1][0] = o(1,0); (*this)[1][1] = o(1,1); (*this)[1][2] = o(1,2);
        (*this)[2][0] = o(2,0); (*this)[2][1] = o(2,1); (*this)[2][2] = o(2,2);
        (*this)[3][0] = o(3,0); (*this)[3][1] = o(3,1); (*this)[3][2] = o(3,2); }
    __forceinline Mat4(const Vec3& pos) {
        (*this)[0][0] = g_one; (*this)[0][1] = g_initValue; (*this)[0][2] = g_initValue;
        (*this)[1][0] = g_initValue; (*this)[1][1] = g_one; (*this)[1][2] = g_initValue;
        (*this)[2][0] = g_initValue; (*this)[2][1] = g_initValue; (*this)[2][2] = g_one;
        (*this)[3][0] = pos.x; (*this)[3][1] = pos.y; (*this)[3][2] = pos.z;
    }
    __forceinline void SetIdentity() {
        float zero = g_initValue; float one = g_one; r[0].Set(one, zero, zero); r[1].Set(zero, one, zero); r[2].Set(zero, zero, one); r[3].Set(zero, zero, zero);
    }
    Mat3& Rot() { return *(Mat3*)this; }
    Mat4& operator=(const Mat4& src);                 // 0x4010f0
};

__forceinline Mat4 Mul(const Mat4& a, const Mat4& b) {
    Mat4 o;
    (&o.r[0].x)[0] = a.r[0].x * b(0,0) + a.r[0].y * b(1,0) + a.r[0].z * b(2,0);
    (&o.r[1].x)[0] = a.r[1].x * b(0,0) + a.r[1].y * b(1,0) + a.r[1].z * b(2,0);
    (&o.r[2].x)[0] = a.r[2].x * b(0,0) + a.r[2].y * b(1,0) + a.r[2].z * b(2,0);
    (&o.r[3].x)[0] = a.r[3].x * b(0,0) + a.r[3].y * b(1,0) + a.r[3].z * b(2,0) + b(3,0);
    (&o.r[0].x)[1] = a.r[0].x * b(0,1) + a.r[0].y * b(1,1) + a.r[0].z * b(2,1);
    (&o.r[1].x)[1] = a.r[1].x * b(0,1) + a.r[1].y * b(1,1) + a.r[1].z * b(2,1);
    (&o.r[2].x)[1] = a.r[2].x * b(0,1) + a.r[2].y * b(1,1) + a.r[2].z * b(2,1);
    (&o.r[3].x)[1] = a.r[3].x * b(0,1) + a.r[3].y * b(1,1) + a.r[3].z * b(2,1) + b(3,1);
    (&o.r[0].x)[2] = a.r[0].x * b(0,2) + a.r[0].y * b(1,2) + a.r[0].z * b(2,2);
    (&o.r[1].x)[2] = a.r[1].x * b(0,2) + a.r[1].y * b(1,2) + a.r[1].z * b(2,2);
    (&o.r[2].x)[2] = a.r[2].x * b(0,2) + a.r[2].y * b(1,2) + a.r[2].z * b(2,2);
    (&o.r[3].x)[2] = a.r[3].x * b(0,2) + a.r[3].y * b(1,2) + a.r[3].z * b(2,2) + b(3,2);
    return o;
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
                { const Mat4* m = c->GetTransform(); c->SetTransform(m); }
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
            offset = Mul(offset, a);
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
            offset = Mul(offset, a);
        }
        {
            Mat4 r = Mul(offset, local);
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
