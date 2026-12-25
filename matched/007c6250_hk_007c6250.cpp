// STATUS: MATCH
// The first shake fills its matrix with SetTranslation and the second with the constructor. The only difference is that
// SetTranslation writes rot.m[0][0] directly: that gives this member an earlier symbol number, which decides the
// operand order in the x column of the first product.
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
    __forceinline const float& operator()(int i, int j) const { return m[i][j]; }
    __forceinline float* operator[](int i) { return m[i]; }
    __forceinline const float* operator[](int i) const { return m[i]; }
    Mat3* SetFromEulerAngles(const Vec3& a);          // 0x4f11a0
};
struct __declspec(align(16)) Mat4 {
    Mat3 rot;
    Vec3 pos;
    __forceinline const float& operator()(int i, int j) const { return i < 3 ? rot(i,j) : pos[j]; }
    __forceinline float* operator[](int i) { return (float*)this + i * 3; }
    __forceinline const float* operator[](int i) const { return (const float*)this + i * 3; }
    Mat4() {}
    __forceinline Mat4(const Mat4& o) { rot[0][0] = o.rot(0,0); rot[0][1] = o.rot(0,1); rot[0][2] = o.rot(0,2); rot[1][0] = o.rot(1,0); rot[1][1] = o.rot(1,1); rot[1][2] = o.rot(1,2); rot[2][0] = o.rot(2,0); rot[2][1] = o.rot(2,1); rot[2][2] = o.rot(2,2); pos.x = o.pos.x; pos.y = o.pos.y; pos.z = o.pos.z; }
    __forceinline Mat4(const Vec3& p) { float zero = g_initValue; float one = g_one; rot[0][0] = one; rot[0][1] = zero; rot[0][2] = zero; rot[1][0] = zero; rot[1][1] = one; rot[1][2] = zero; rot[2][0] = zero; rot[2][1] = zero; rot[2][2] = one; pos.x = p.x; pos.y = p.y; pos.z = p.z; }
    __forceinline void SetTranslation(const Vec3& p) { float zero = g_initValue; float one = g_one; rot.m[0][0] = one; rot[0][1] = zero; rot[0][2] = zero; rot[1][0] = zero; rot[1][1] = one; rot[1][2] = zero; rot[2][0] = zero; rot[2][1] = zero; rot[2][2] = one; pos.x = p.x; pos.y = p.y; pos.z = p.z; }
    __forceinline void SetIdentity() { float zero = g_initValue; float one = g_one; ((Vec3&)rot.m[0]) = Vec3(one, zero, zero); ((Vec3&)rot.m[1]) = Vec3(zero, one, zero); ((Vec3&)rot.m[2]) = Vec3(zero, zero, one); pos.x = zero; pos.y = zero; pos.z = zero; }
    Mat4& operator=(const Mat4& src);                 // 0x4010f0
};
__forceinline Mat4 Mul(const Mat4& a, const Mat4& b) {
    Mat4 o;
    o.rot[0][0] = a.rot(0,0) * b.rot(0,0) + a.rot(0,1) * b.rot(1,0) + a.rot(0,2) * b.rot(2,0);
    o.rot[1][0] = a.rot(1,0) * b.rot(0,0) + a.rot(1,1) * b.rot(1,0) + a.rot(1,2) * b.rot(2,0);
    o.rot[2][0] = a.rot(2,0) * b.rot(0,0) + a.rot(2,1) * b.rot(1,0) + a.rot(2,2) * b.rot(2,0);
    o.pos.x = a.pos.x * b.rot(0,0) + a.pos.y * b.rot(1,0) + a.pos.z * b.rot(2,0) + b.pos.x;
    o.rot[0][1] = a.rot(0,0) * b.rot(0,1) + a.rot(0,1) * b.rot(1,1) + a.rot(0,2) * b.rot(2,1);
    o.rot[1][1] = a.rot(1,0) * b.rot(0,1) + a.rot(1,1) * b.rot(1,1) + a.rot(1,2) * b.rot(2,1);
    o.rot[2][1] = a.rot(2,0) * b.rot(0,1) + a.rot(2,1) * b.rot(1,1) + a.rot(2,2) * b.rot(2,1);
    o.pos.y = a.pos.x * b.rot(0,1) + a.pos.y * b.rot(1,1) + a.pos.z * b.rot(2,1) + b.pos.y;
    o.rot[0][2] = a.rot(0,0) * b.rot(0,2) + a.rot(0,1) * b.rot(1,2) + a.rot(0,2) * b.rot(2,2);
    o.rot[1][2] = a.rot(1,0) * b.rot(0,2) + a.rot(1,1) * b.rot(1,2) + a.rot(1,2) * b.rot(2,2);
    o.rot[2][2] = a.rot(2,0) * b.rot(0,2) + a.rot(2,1) * b.rot(1,2) + a.rot(2,2) * b.rot(2,2);
    o.pos.z = a.pos.x * b.rot(0,2) + a.pos.y * b.rot(1,2) + a.pos.z * b.rot(2,2) + b.pos.z;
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
            Mat4 a;
            a.SetTranslation(amp1Pos);
            a.rot.SetFromEulerAngles(amp1Rot);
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
            a.rot.SetFromEulerAngles(amp2Rot);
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
