// STATUS: MATCH
// Applies the push of a hit to `obj`: picks the parameter set that contains `key` (or the default one), blends the
// pitch of the hit direction with the set's own direction, scales by `weight` and calls the actor under the world lock.
// DOES: [Combat] Pushes an actor when it is hit: turns the hit direction into angles, blends in the preset pitch and scales by weight.
#include <math.h>

extern const float g_zero, g_one, g_epsilon, g_halfPi;
inline float FAbs(float x)
{
    int i = *(int*)&x & 0x7fffffff;
    return *(float*)&i;
}
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(float v) : x(v), y(v), z(v) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    Vec3 operator-(const Vec3& v) const { Vec3 r; r.x = x - v.x; r.y = y - v.y; r.z = z - v.z; return r; }
    Vec3 operator*(float t) const { Vec3 r; r.x=x*t; r.y=y*t; r.z=z*t; return r; }
    float X() const { return x; } float Y() const { return y; } float Z() const { return z; }
    void Scale(const Vec3& v) { x = v.x * x; y = v.y * y; z = v.z * z; }
    static bool Near(float a, float b, float e) { return FAbs(a - b) <= e; }
    bool Near(const Vec3& v, const Vec3& e) const {
        return Near(x, v.X(), e.X()) && Near(y, v.Y(), e.Y()) && Near(z, v.Z(), e.Z());
    }
    void SetNormalized(const Vec3& v) {
        float inv = 1.0f / sqrtf(v.x*v.x + v.y*v.y + v.z*v.z);
        x = v.x * inv; y = v.y * inv; z = v.z * inv;
    }
};
inline const Vec3& Epsilon() { static Vec3 v(g_epsilon); return v; }
inline const Vec3& Zero() { static Vec3 v(g_zero); return v; }
inline const Vec3& Up() { static Vec3 v(0.0f, 1.0f, 0.0f); return v; }
struct Angles {
    float pitch, yaw, distance;
    Angles& FromVector(const Vec3&);                        // 00598270
};
inline bool Near(float a, float b)
{
    float delta = a - b;
    unsigned bits = *(unsigned*)&delta & 0x7fffffff;
    return *(float*)&bits <= g_epsilon;
}

inline Angles& Angles::FromVector(const Vec3& v)
{
    float zero = g_zero;
    float horizontalSq = v.x * v.x + v.z * v.z;
    distance = sqrtf(v.y * v.y + horizontalSq);
    if (Near(distance, zero)) {
        yaw = zero;
        pitch = zero;
        return *this;
    }
    float horizontal = sqrtf(horizontalSq);
    if (Near(horizontal, zero)) {
        yaw = zero;
        pitch = v.y > zero ? -g_halfPi : g_halfPi;
        return *this;
    }
    yaw = zero;
    pitch = zero;
    if (!Near(v.x, zero) || !Near(v.z, zero))
        yaw = atan2f(v.x, v.z);
    if (!Near(v.y, zero) || !Near(horizontal, zero))
        pitch = -atan2f(v.y, horizontal);
    return *this;
}
struct Mat {
    Vec3 right, up, forward, pos;
    Vec3 Forward() const { return forward; }
    void Identity() {
        float z = g_zero, o = g_one;
        right.x=o; right.y=z; right.z=z;
        up.x=z; up.y=o; up.z=z;
        forward.x=z; forward.y=z; forward.z=o;
        pos.x=z; pos.y=z; pos.z=z;
    }
    void SetFromEulerAngles(const Angles&);                  // 004f11a0
};

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];                          // 011e8cf0
template<class T> __forceinline T* Resolve(const unsigned& h)
{
    volatile HandleEntry* p = &g_HandleTable[h & 0xffff];
    void* obj = p->obj;
    unsigned t = p->tag;
    volatile HandleEntry e;
    e.obj = obj;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag, b = hh;
    if (a == b) return (T*)e.obj;
    return 0;
}

struct Body { char pad[0xb4]; Vec3 pos; };
struct Type { bool IsAncestorOf(Type*); };                  // 00488ca0
extern Type* g_bipedType;                                    // 019579e8
struct Params {
    char pad[0xc];
    float low, high;
    Vec3 scale;
    float blend;
    Vec3 direction;
    unsigned char flags;
    char pad31[3];
    float time;
    bool flatten;
    char pad39[3];
    int extra;
    bool Contains(unsigned);                                    // 007f5c00
};

#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
struct Actor {
    V16(v0) V16(v1) V16(v2) V16(v3) V16(v4)
    virtual void v50();
    virtual void Configure(const int*);                      // +144
    V4(v52)
    virtual void Apply(const Vec3&, Vec3, int, float);        // +158
    int id;
    Type* type;
    char padc[0x10];
    unsigned state;
    char pad20[0x40];
    unsigned body;
    bool GetFlag(void*);                                     // 007ab1a0
};
#undef V4
#undef V16
struct Sync { void Enter(); void Leave(); };                // 00bbb660, 00bbb6a0
struct World { char pad[0x130]; Sync sync; };
extern World* volatile g_world;
struct ScopedLock {
    ScopedLock() { g_world->sync.Enter(); }
    ~ScopedLock() { World* world = g_world; Sync* sync = &world->sync; sync->Leave(); }
};

namespace sr {
struct Damage {
    char pad[0x84];
    unsigned defaultParams;
    unsigned* params;
    int count;
    bool FUN_008eba60(Actor*, Actor*, int, float, const Vec3&, const Vec3&, const Vec3&, unsigned, bool, float, float);
};

// FUNCTION: 008eba60
bool Damage::FUN_008eba60(Actor*, Actor* obj, int, float, const Vec3& point, const Vec3& dir,
                          const Vec3&, unsigned key, bool configure, float weight, float)
{
    Params* fallback = Resolve<Params>(defaultParams);
    Params* p = fallback;
    int n = count;
    for (int i = 0; i < n; ++i) {
        Params* candidate = Resolve<Params>(params[i]);
        if (candidate->Contains(key)) {
            p = candidate;
            break;
        }
    }
    if (!p) return false;
    Vec3 unit;
    if (dir.Near(Zero(), Epsilon())) {
        Vec3 d = Vec3(Resolve<Body>(obj->body)->pos) - point;
        if (d.Near(Zero(), Epsilon()))
            unit = Up();
        else
            unit.SetNormalized(d);
    } else {
        unit.SetNormalized(dir);
    }
    if (p->flatten) {
        unit.y = 0.0f;
        if (unit.Near(Zero(), Epsilon()))
            unit.z = 1.0f;
    }

    Angles a, b;
    a.FromVector(unit);
    b.FromVector(p->direction);
    float pitch = (1.0f - p->blend) * a.pitch + p->blend * b.pitch;
    __declspec(align(16)) Mat m;
    m.Identity();
    Angles euler;
    euler.pitch = pitch;
    euler.yaw = a.yaw;
    euler.distance = 0.0f;
    m.SetFromEulerAngles(euler);
    const Vec3& axis = m.Forward();
    float amount = (1.0f - weight) * p->low + p->high * weight;
    Vec3 force = axis * amount;
    force.Scale(p->scale);
    if (!obj->type->IsAncestorOf(g_bipedType) || !obj->GetFlag(Resolve<void>(obj->state))) {
        ScopedLock lock;
        if (configure)
            obj->Configure(&p->extra);
        obj->Apply(force, point, p->flags, p->time);
    }
    return false;
}
}
