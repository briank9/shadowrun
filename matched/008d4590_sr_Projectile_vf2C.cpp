// STATUS: 99.8% left: first product of Normalize has the inverse in xmm1 in place of xmm2 (2 rows, three places)
// DOES: [Weapons] Per-frame update of a flying projectile: counts down its removal, drops it when owner or target is gone, moves it or places it in the player view, starts the delay and contact timers, sends the explosion or hit orders when a timer or the range runs out, and scales its effects by the distance flown.
#include <math.h>

extern const float g_zero, g_one;
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    Vec3 operator-(const Vec3& b) const {
        Vec3 d;
        d.x = x-b.x; d.y = y-b.y; d.z = z-b.z;
        return d;
    }
    Vec3 Offset(const Vec3& v, float d) const {
        Vec3 r;
        r.x = x + v.x * d; r.y = y + v.y * d; r.z = z + v.z * d;
        return r;
    }
    Vec3 Scaled(float f) const { return Vec3(x*f, y*f, z*f); } void Mul(float f) { x *= f; y *= f; z *= f; } Vec3& operator*=(const float& f) { x *= f; y *= f; z *= f; return *this; }
    Vec3& operator-=(const Vec3& b) { x -= b.x; y -= b.y; z -= b.z; return *this; }
    float At(int i) const { return (&x)[i]; } const float& operator[](int i) const { return (&x)[i]; }
    static float Sq(float v) { return v*v; } static float SqR(const float& v) { return v*v; }
    float Dot(const Vec3& b) const { return x*b.x + y*b.y + z*b.z; } float DotV(Vec3 b) const { return x*b.x + y*b.y + z*b.z; }
    static Vec3 Scaled2(const Vec3& v, float f) { Vec3 r; r.x = v.x*f; r.y = v.y*f; r.z = v.z*f; return r; }
    void Set(float a, float b, float c) { x = a; y = b; z = c; }
    float X() const { return x; } float Y() const { return y; } float Z() const { return z; }
    float LengthSq() const { double dx = x, dy = y, dz = z; return dx*dx + dy*dy + dz*dz; }
    float DotSelf() const { return x*x + y*y + z*z; }
    float LengthSquared() const;                          // 0x4a9020
    float Length() const;                                 // 0x4a9050
    static const Vec3& Default();                         // 0x53d440
    static const Vec3& Zero();                            // 0x4a8ec0
    static const Vec3& Epsilon();                         // 0x4a8f00
    bool Close(const Vec3& o, const Vec3& tol) const;     // 0x4a8f40
    void Normalize() { float s = 1.0f / sqrtf(x*x + y*y + z*z); x = x*s; y = y*s; z = z*s; }
    __forceinline Vec3 Normalized() const {
        Vec3 out = Default();
        if (!Close(Zero(), Epsilon())) {
            out = *this;
            out.Normalize();
        }
        return out;
    }
};

#pragma intrinsic(sqrt)
__declspec(noinline) float Vec3::Length() const { return sqrtf(x*x + y*y + z*z); }
inline float FAbs(float f) { int i = *(int*)&f & 0x7fffffff; return *(float*)&i; }
__declspec(noinline) bool Vec3::Close(const Vec3& o, const Vec3& tol) const
{
    if (FAbs(x - o.x) <= tol.x && FAbs(y - o.y) <= tol.y && FAbs(z - o.z) <= tol.z)
        return true;
    return false;
}
struct __declspec(align(16)) Transform {
    Vec3 x, y, z, pos;
    Transform(const Transform& m) : x(m.x), y(m.y), z(m.z), pos(m.pos) {}
    Transform() : x(g_one, g_zero, g_zero), y(g_zero, g_one, g_zero),
                  z(g_zero, g_zero, g_one), pos(g_zero, g_zero, g_zero) {}
    Transform& operator=(const Transform&);               // 0x401352
    void BuildFrame(const Vec3&, int, int, int);         // 0x5294e0
};
struct Clock { char pad[0x40]; double delta; };
extern Clock* g_clock;
struct Session { char pad[0x10d]; bool enabled; };
extern Session* g_session;
struct Sync { int cs[6]; int count; void ReleaseRead(); void ReleaseWrite(); };
struct World { char pad[0x130]; Sync sync; };
extern World* g_world;
struct ReadLock {
    ReadLock();                                          // 0x504a50
    ~ReadLock() { g_world->sync.ReleaseRead(); }
};
struct WriteLock {
    WriteLock();                                         // 0x60e590
    ~WriteLock() { World* w = g_world; int n = w->sync.count; if (n == 1) w->sync.ReleaseWrite(); else w->sync.ReleaseWrite(); }
};
struct Curve {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a();
    virtual float Evaluate(float);
};
struct Settings {
    char pad[0x370];
    char frame[0x3d8 - 0x370];
    float distance;
    char pad3dc[8];
    float delay, contactDelay;
    int limit;
    Curve* curve;
    char pad3f4[8];
    bool allowMissing;
    char pad3fd[3];
    bool useFrame, checkMotion;
    char pad402[2];
    bool retain;
};
struct Node { char pad[0x90]; Transform world; };
struct Update { char pad[8]; Settings* settings; Node* node; };
struct Body {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d();
    virtual void Bind(World*, unsigned short);
    virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void v17(); virtual void v18(); virtual void v19(); virtual void v1a();
    virtual void v1b(); virtual void v1c(); virtual void v1d();
    virtual bool AtRest();
    char pad[12];
    unsigned short id;
    unsigned short GetId() const { return id; }
};
struct BodyRef { unsigned key; Body* Get(); };           // 0x5bb620
struct OwnerRef { unsigned key; void* Get(); };          // 0x4807b0
struct ActorRef { unsigned key; void* Get(); };          // 0x71ea70
struct Effect { char pad[0x88]; float value; };
struct Iterator {
    void* list;
    void* item;
    Iterator(void*);                                     // 0x8d4460
    Effect* Current();                                   // 0x480de0
    void Next();                                         // 0x480d20
};
struct Team { int value; Team(int); };
extern void* g_dispatcher;
void* FillEvent(float, const Vec3&, float, int, char, const Team&, int, int);
void Broadcast(void*, void*);
void Integrate(float, void*, void*, const void*, const Transform&, void*, Transform&);

namespace sr {
struct Object {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14();
    virtual void Remove();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d();
    virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21();
    virtual void v22(); virtual void v23();
    virtual void SetWorld(const Transform&);
    unsigned short id;
    char pad6[0xa0-6];
    BodyRef body;
    char padA4[8];
    char effects[0x343 - 0xac];
    bool changed;
    char pad344[0x10];
    char state[0x18], motion[0x19];
    bool contact;
    char pad386[2];
    char input[0x18];
    Vec3 origin, previous;
    void vf2C(Update*);                                  // 0x8dfd60
};

struct Projectile : Object {
    OwnerRef owner;
    char pad3bc[0x3cf - 0x3bc];
    bool attached;
    char pad3d0[0x14];
    int count;
    char pad3e8[2];
    bool active, pendingContact, pending;
    char pad3ed[3];
    float contactTimer, timer, cooldown;
    bool notify;
    char pad3fd[3];
    int frame;
    Vec3 savedPosition, savedDirection;
    float age, remaining;
    bool ending;
    char pad425[0x448 - 0x425];
    int mode;
    ActorRef actor;
    char pad450[4];
    bool missing;

    void CollectPairs(Update*);                          // 0x8e3010
    Vec3 Direction(const Transform&);                    // 0x8cfe30
    bool Query(Vec3, Vec3, Vec3&, int);                  // 0x8d1820
    void SetDelay(float);                                // 0x8cf580
    void SetContactDelay(float);                         // 0x8cf5c0
    void GetMotion(Vec3&, Vec3&);                        // 0x6116b0
    void Forward(const Vec3&, const Vec3&, bool, World*);// 0x8d0350
    void SendOrders(const Transform&, bool);             // 0x8d03a0
    bool HasActor();                                     // 0x8d0e10
    unsigned short GetFlags() const { return id; }
    __forceinline unsigned char GetTypeCode() const {
        unsigned f = GetFlags();
        if (!(f & 0x8000)) {
            unsigned t = (f >> 13) & 3;
            if (t == 1)
                return (unsigned char)t;
        }
        return 0;
    }
    void vf2C(Update*);
};

// FUNCTION: 008d4590
void Projectile::vf2C(Update* u) {
    Settings* settings = u->settings;
    float dt;
    dt = (float)g_clock->delta;
    if (ending) {
        remaining -= dt;
        if (remaining <= 0.0f)
            Remove();
        else
            CollectPairs(u);
        return;
    }

    Transform src = u->node->world;
    Transform dst;
    Vec3 start = src.pos;
    Vec3 end = start;
    previous = start;
    void* source = owner.Get();
    void* target = actor.Get();
    Session* session = g_session;
    bool flag = session->enabled;
    if (flag || !GetTypeCode()) {
        if (!source && !settings->allowMissing) {
            Remove();
            return;
        }
        if (settings->allowMissing && !target && mode == 2) {
            Remove();
            return;
        }
    }
    if (settings->allowMissing && !target && !missing)
        missing = true;

    Body* b = body.Get();
    if (!b && !attached) {
        if (settings->useFrame) {
            if (frame == 0) {
                Vec3 dir = Direction(src);
                dir = start.Offset(dir, settings->distance);
                end = dir;
                if (active) {
                    bool found;
                    {
                        ReadLock lock;
                        Vec3 result;
                        found = Query(start, end, result, 0);
                        end = result;
                    }
                    if (found)
                        changed = true;
                }
                SetDelay(settings->delay);
                savedPosition = end;
                savedDirection = dir;
            } else if (frame == 1) {
                dst.BuildFrame(savedDirection, 2, 1, 0);
                dst.pos = savedPosition;
                SetWorld(dst);
            } else if (frame == 2) {
                Remove();
            }
        } else {
            Integrate(dt, state, input, settings->frame, src, motion, dst);
            end = dst.pos;
            SetWorld(dst);
        }
    } else {
        dst = src;
    }

    if (session->enabled || !GetTypeCode()) {
        if (active) {
            cooldown -= dt;
            if (!pending) {
                if (contact) {
                    ++count;
                    SetContactDelay(settings->contactDelay);
                }
                if (b && (settings->checkMotion || settings->limit > 0)) {
                    Vec3 v, w;
                    GetMotion(v, w);
                    if (v.LengthSquared() <= 0.2f && b->AtRest())
                        SetDelay(settings->delay);
                }
                if (settings->limit > 0 && count >= settings->limit)
                    SetDelay(settings->delay);
            }
            if (pending) {
                timer -= dt;
                if (timer <= 0.0f && cooldown <= 0.0f) {
                    Vec3 delta = end - start;
                    Vec3 dir = delta.Normalized();
                    Forward(end, dir, true, g_world);
                    SendOrders(dst, attached);
                    if (notify) {
                        Team team(0xfc);
                        Broadcast(FillEvent(10.0f, end, 6.0f, 3, 1, team, 0, 0), g_dispatcher);
                    }
                }
            }
            if (pendingContact) {
                contactTimer -= dt;
                if (contactTimer <= 0.0f) {
                    Vec3 delta = end - start;
                    Vec3 dir = delta.Normalized();
                    Forward(end, dir, false, 0);
                    SendOrders(dst, attached);
                }
            }
            if (!HasActor() && (end-origin).DotSelf() >= (float)(settings->distance * settings->distance)) {
                Vec3 delta = end - start;
                Vec3 dir = delta.Normalized();
                Forward(end, dir, false, 0);
                SendOrders(dst, attached);
            }
        } else {
            contactTimer = timer = cooldown = 1000.0f;
            count = 0;
            contact = false;
            pending = false;
            pendingContact = false;
            origin = dst.pos;
        }
    }
    contact = false;
    if (active) {
        age = dt + age;
        if (age > 0.6f && !settings->retain) {
            Body* current = body.Get();
            if (current && current->GetId() != GetFlags()) {
                WriteLock lock;
                current->Bind(g_world, GetFlags());
            }
        }
        if (settings->curve) {
            Vec3 displacement = end - origin;
            if (displacement.DotSelf() != 0.0f) {
                float t = displacement.Length() / settings->distance;
                if (t > 1.0f)
                    t = 1.0f;
                float value = settings->curve->Evaluate(t);
                Iterator it(effects);
                while (Effect* effect = it.Current()) {
                    it.Next();
                    effect->value = value;
                }
            }
        }
    }
    Object::vf2C(u);
    ++frame;
}
}
