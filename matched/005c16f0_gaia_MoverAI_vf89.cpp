// STATUS: MATCH
// DOES: [AI] Moves the character along its path for one step, slower in turns and around obstacles.
// NAME: gaia::MoverAI::UpdateMovement
#include <math.h>
extern const float g_one;                             // 0xf1b190
extern const float g_initValue;                       // 0xf1b18c

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float s) : x(s), y(s), z(s) {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    __declspec(noinline) float Length() const { return sqrtf(x * x + y * y + z * z); } // 0x4a9050
    float LengthSquared() const;                     // 0x4a9020
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    bool operator!=(const Vec3&) const;               // 0x5a3ec0
};
Vec3* Vec3_GetFloatMaxStatic();                          // 0x5a3f30

__forceinline float Abs(float f) { int i = *(int*)&f & 0x7fffffff; return *(float*)&i; }

inline const Vec3& ZeroVelocity() { static Vec3 v(g_initValue); return v; }
inline const Vec3& ZeroPosition() { static Vec3 v(g_initValue); return v; }

__forceinline bool IsNearZero(const Vec3& a)
{
    static Vec3 eps(1e-4f, 1e-4f, 1e-4f);
    const Vec3& b = ZeroPosition();
    return Abs(a.y - b.y) <= eps.y && Abs(a.x - b.x) <= eps.x && Abs(a.z - b.z) <= eps.z;
}

struct Mat3 {
    Vec3 rows[3];
    Mat3* SetFromEulerAngles(const Vec3& a);          // 0x4f11a0
};
struct __declspec(align(16)) Mat4 {
    Mat3 rotation;
    Vec3 translation;
    __forceinline Mat4(const Vec3& pos) {
        float zero = g_initValue, one = g_one;
        rotation.rows[0] = Vec3(one, zero, zero);
        rotation.rows[2] = Vec3(zero, zero, one);
        translation = pos;
    }
};

struct Sequence { unsigned flags; };
struct NavState { char pad[0x28]; float radius; };
struct Grid {
    NavState* GetStatePtr(int);                      // 0x5be950
    bool GridNeighborFromEvents(const Vec3&, const Vec3&, int, const float*, int); // 0x5949b0
};
struct World { char pad[0x3c0]; Grid** grid; };
extern World* g_world;                               // 0x1279d80

struct Actor {
    char pad_0[0x60];
    Vec3 pos;                                         // +0x60
    Sequence* ReadSeqWithLock(Sequence*);             // 0x5f0700
    bool GetStateFlag();                              // 0x5f0500
    Vec3 LookupDynamicPos();                          // 0x5f0530
};
struct Body {
    char pad_0[0x94];
    Vec3 pos;
    char pad_a0[0x154 - 0xa0];
    float f154;
    float f158;
    char pad_15c[0x178 - 0x15c];
    int state;
    char f17c;
};

#define V8(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); \
              virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7();
struct MoverBase {
    V8(a) V8(b) V8(c) V8(d) V8(e) V8(f) V8(g) V8(h) V8(i) V8(j) V8(k) V8(l) V8(m) V8(n) V8(o)
    virtual void p0();
    virtual void SetVelocity(const Vec3& v);          // 0x1e4
};
namespace gaia {
struct MoverAI : MoverBase {
    char pad_4[0x1cc - 4];
    bool f1cc;
    Actor* actor;                                     // +0x1d0
    int f1d4;
    Body* body;                                       // +0x1d8
    float ComputeAngleWeight(bool facing);            // 0x5c0100
    void vf89(float speed);
};

// FUNCTION: 005c16f0
void MoverAI::vf89(float speed)
{
    SetVelocity(ZeroVelocity());
    Vec3 p = actor->pos;
    if (!f1cc || IsNearZero(p) || !actor->GetStateFlag())
        return;
    Vec3 target = actor->LookupDynamicPos();
    if (!(target != *Vec3_GetFloatMaxStatic()))
        return;

    // Work in the XZ plane. Only the first and third rows contribute to velocity.
    const float targetHeight = target.y = 0.0f;
    Vec3 trans(body->pos.x, 0.0f, body->pos.z);
    Vec3 euler;
    euler.y = body->f154;
    euler.z = body->f158;
    euler.x = 0.0f;
    Mat4 m(trans);
    m.rotation.SetFromEulerAngles(euler);
    const Vec3& r0 = m.rotation.rows[0];
    const Vec3& r2 = m.rotation.rows[2];
    const Vec3& t = m.translation;

    // Reuse the angle vector for the local direction after constructing the rotation.
    Vec3& d = euler;
    d.x = r0.x * target.x + r0.y * targetHeight + r0.z * target.z - t.x * r0.x - t.y * r0.y - t.z * r0.z;
    d.z = r2.x * target.x + r2.y * targetHeight + r2.z * target.z - r2.x * t.x - r2.y * t.y - r2.z * t.z;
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

    float s = ComputeAngleWeight(false);
    Sequence seq;
    if (!body->f17c && (actor->ReadSeqWithLock(&seq)->flags & 1)) {
        Grid* grid = *g_world->grid;
        NavState* nav = grid->GetStatePtr(body->state);
        Body* mover = body;
        if (grid->GridNeighborFromEvents(mover->pos, actor->LookupDynamicPos(),
                                         mover->state, &nav->radius, 0)) {
            Vec3 delta;
            const Vec3& point = actor->LookupDynamicPos();
            delta.x = trans.x - point.x;
            delta.y = trans.y - 0.0f;
            delta.z = trans.z - point.z;
            if (delta.LengthSquared() < 2.0f) {
                s = 0.3f;
                speed = 1.0f;
            }
        }
    }

    s = s * speed;
    d.x = s * d.x;
    d.y = s * d.y;
    d.z = s * d.z;
    SetVelocity(d);
}
}
