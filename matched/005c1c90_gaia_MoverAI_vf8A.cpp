// STATUS: MATCH
// DOES: [AI] Moves the character along its path for one step, slower in turns if wanted, and turns it that way.
// NAME: gaia::MoverAI::UpdateMovementAndTurn
#include <math.h>
extern const float g_initValue;                       // 0xf1b18c

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float s) : x(s), y(s), z(s) {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    __declspec(noinline) float Length() const { return sqrtf(x * x + y * y + z * z); } // 0x4a9050
    bool operator!=(const Vec3&) const;               // 0x5a3ec0
};
Vec3* Static_GetInitBlock();                          // 0x5a3f30

__forceinline float Abs(float f) { int i = *(int*)&f & 0x7fffffff; return *(float*)&i; }

inline const Vec3& InitA() { static Vec3 v(g_initValue); return v; }
inline const Vec3& InitB() { static Vec3 v(g_initValue); return v; }

__forceinline bool IsNearZero(const Vec3& a)
{
    static Vec3 eps(1e-4f, 1e-4f, 1e-4f);
    const Vec3& b = InitB();
    return Abs(a.y - b.y) <= eps.y && Abs(a.x - b.x) <= eps.x && Abs(a.z - b.z) <= eps.z;
}

struct Mat3 {
    float m[9];
    Mat3* SetFromEulerAngles(const Vec3& a);          // 0x4f11a0
};
struct __declspec(align(16)) Mat4 {
    Vec3 rows[4];
    Mat4(const Vec3&);                                // 0x5c1670
};

struct Actor {
    char pad_0[0x48];
    int f48;
    char pad_4c[0x60 - 0x4c];
    Vec3 pos;                                         // +0x60
    bool GetStateFlag();                              // 0x5f0500
    Vec3 LookupDynamicPos();                          // 0x5f0530
};
struct Body {
    char pad_0[0x94];
    float f94;
    float f98;
    float f9c;
    char pad_a0[0x154 - 0xa0];
    float f154;
    float f158;
    char pad_15c[0x17c - 0x15c];
    char f17c;
    void SetPosAndDirty(Vec3* v);                     // 0x5f5760
};

#define V8(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); \
              virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7();
struct MoverBase {
    V8(a) V8(b) V8(c) V8(d) V8(e) V8(f) V8(g) V8(h) V8(i) V8(j) V8(k) V8(l) V8(m) V8(n) V8(o)
    virtual void p0();
    virtual void SetVelocity(const Vec3& v);          // 0x1e4
};
struct MoverAI : MoverBase {
    char pad_4[0x1cc - 4];
    bool f1cc;
    Actor* actor;                                     // +0x1d0
    int f1d4;
    Body* body;                                       // +0x1d8
    float ComputeAngleWeight(bool facing);            // 0x5c0100
    void vf8A(float speed, bool full);
};

// FUNCTION: 005c1c90
void MoverAI::vf8A(float speed, bool full)
{
    SetVelocity(InitA());
    Vec3 p = actor->pos;
    if (IsNearZero(p))
        return;
    if (!f1cc || !actor->GetStateFlag() || actor->f48 == 0)
        return;
    Vec3 target = actor->LookupDynamicPos();
    if (!(target != *Static_GetInitBlock()))
        return;
    Body* __restrict b = body;
    Vec3 trans;
    Vec3 euler;
    trans.x = b->f94;
    trans.z = b->f9c;
    trans.y = 0.0f;
    euler.y = b->f154;
    euler.z = b->f158;
    euler.x = 0.0f;
    Mat4 m(trans);
    ((Mat3*)&m)->SetFromEulerAngles(euler);
    const Vec3& r0 = m.rows[0];
    const Vec3& r2 = m.rows[2];
    const Vec3& t = m.rows[3];
    Vec3 d;
    d.x = r0.x * target.x + r0.y * target.y + r0.z * target.z - t.x * r0.x - t.y * r0.y - t.z * r0.z;
    d.z = r2.x * target.x + r2.y * target.y + r2.z * target.z - r2.x * t.x - r2.y * t.y - r2.z * t.z;
    d.y = 0.0f;
    float len = d.Length();
    if (len < 0.001f) {
        d.x = 0.0f; d.y = 0.0f; d.z = 1.0f;
    } else {
        float inv = 1.0 / len;
        d.x = inv * d.x;
        d.y = inv * d.y;
        d.z = inv * d.z;
    }
    float s;
    if (full)
        s = 1.0f;
    else
        s = ComputeAngleWeight(true);
    s = s * speed;
    d.x = s * d.x;
    d.y = s * d.y;
    d.z = s * d.z;
    SetVelocity(d);
    if (!body->f17c)
        body->SetPosAndDirty(&p);
}
