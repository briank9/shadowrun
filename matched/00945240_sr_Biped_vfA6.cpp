// STATUS: MATCH
// DOES: [Weapons] Makes a character drop the weapon of one place: it falls in front of him with some speed, or is removed when the rules do not allow dropping.
// NAME: sr::Biped::DropWeaponInternal
// sr::Biped::DropWeaponInternal
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& other) { x = other.x; y = other.y; z = other.z; return *this; }
};

struct Mat3 {
    Vec3 col[3];
    Vec3 Rotate(const Vec3& v) const {
        Vec3 r;
        r.x = col[0].x*v.x + col[1].x*v.y + col[2].x*v.z;
        r.y = col[0].y*v.x + col[1].y*v.y + col[2].y*v.z;
        r.z = col[0].z*v.x + col[1].z*v.y + col[2].z*v.z;
        return r;
    }
};
struct Transform {
    Mat3 rotation;
    Vec3 position;
    Transform() {}
    Transform(const Transform&);                       // 0x4ceb80
    Transform& operator=(const Transform&);           // 0x401352
};

struct __declspec(align(16)) Quat {
    float x, y, z, w;
    void FromMatrix(const Mat3&);                     // 0x468cc0
};

struct Clock {
    char pad0[0x10d];
    bool paused;
    char pad10e[0x134 - 0x10e];
    unsigned milliseconds;
    __forceinline bool IsPaused() const { return paused; }
};
extern Clock* g_clock;                      // 0x1279074
struct Settings { float a, b, c, d; };
extern const Settings g_position;                     // 0xf61830
extern const Settings g_rotation;                     // 0xf61840
const Vec3& DefaultPosition();                        // 0x4a0620
const Quat& DefaultRotation();                        // 0x93f2d0

struct PoseState {
    char pad0[0x1c];
    Vec3 velocity;
    char pad28[0xc0 - 0x28];
    bool active;
    int steps;
    float elapsed;
    char padcc[0x100 - 0xcc];
    PoseState(const Vec3&, const Vec3&, double, float, float, float, float); // 0xbcad20
    void Update(double, double, const Vec3&, float, int, float);              // 0xbc9db0
    void Record();                                                           // 0xbca6b0
};
struct RotationState {
    int data[0x100 / 4];
    RotationState(const Quat&, const Quat&, double, float, float, float, float); // 0xbcaf90
    void Update(double, double, const Quat&, float, int, float);                 // 0xbca9d0
    void Record();                                                              // 0xbcad00
};

struct Lock {
    void EnterWrite();                                         // 0xbbb660
    void LeaveWrite();                                         // 0xbbb6a0
};
struct World {
    char pad0[0x130];
    Lock lock;
};
extern World* g_world;                                         // 0x12790c4
static inline Lock* GetWorldLock(World* world) { return world ? &world->lock : 0; }
struct WriteGuard {
    WriteGuard() { g_world->lock.EnterWrite(); }
    ~WriteGuard() {
        World* world = g_world;
        // The world remains live while its write lock is held.
        __assume(world != 0);
        GetWorldLock(world)->LeaveWrite();
    }
};

struct Body { char pad[0x90]; Transform transform; };
struct BodyRef { unsigned id; Body* Get(); };
struct Key { unsigned id; int Get(); };
#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define V16(n) V4(n##a) V4(n##b) V4(n##c) V4(n##d)
struct Target {
    V16(a) V4(b) virtual void v20();
    virtual void Drop();                               // +0x54
    V16(c) V16(d) virtual void v54();
    virtual void SetState(int, int);                   // +0xdc
    V16(e) V4(f) virtual void v76(); virtual void v77(); virtual void v78();
    virtual void Apply(const Transform&, const Vec3&, const Vec3&, int); // +0x13c
    char pad4[0x60 - 4];
    BodyRef body;
    char pad64[0x8c - 0x64];
    PoseState* pose;
    RotationState* rotation;
    char pad94[0x39c - 0x94];
    float weight;
    char pad3a0[0x428 - 0x3a0];
    bool special;
    char pad429[0x440 - 0x429];
    Key key;
    void SetActive(int);                               // 0x88cff0
    void Reset();                                      // 0x887990
    void ResetState(int);                              // 0x8977f0
    void SetMode(int, int);                            // 0x894fc0
    void SetSlot(int);                                 // 0x890800
    void SwitchStateEvents(int);                       // 0x895450
    int GetType();                                     // 0x88e380
    bool IsAllowed(int);                               // 0x887930
};
struct Notifier {
    V16(a) V16(b) V16(c) V16(d) V4(e) V4(f) V4(g)
    virtual void Notify();                             // +0x130
};
struct NotifierRef { unsigned id; Notifier* Get(); };
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    Vec4& operator=(const Vec4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
void ToVec4(Vec4&, const Vec3&);                       // 0x609fd0
struct CastInput {
    Vec4 to;
    float extra, tolerance;
    CastInput() : extra(1.1920928955078125e-07f), tolerance(1.1920928955078125e-07f) {}
};
struct __declspec(align(16)) Hit { float data[12]; };
struct hkCdPointCollector {
    virtual ~hkCdPointCollector() {}
    float earlyOut;
};
struct hkAllCdPointCollector : hkCdPointCollector {
    virtual ~hkAllCdPointCollector();                   // 0x610040
    struct Array {
        Hit* hits;
        int count, capacity;
        Hit storage[8];
        Array() : hits(storage), capacity(0x80000008) { count = 0; }
    } array;
    hkAllCdPointCollector() { earlyOut = 3.40282e38f; }
    struct Bool {
        unsigned char value;
        Bool(bool v) : value(v) {}
        operator bool() const { return value != 0; }
    };
    Bool HasHit() const { return array.count > 0; }
};
struct Shape {
    struct Vtable {
        void* pad[12];
        void (__thiscall *Cast)(Shape*, void*, const CastInput&, hkAllCdPointCollector*, int);
    } *vt;
    int pad;
    void* attached;
};
struct Proxy { Shape* GetShape(); void* GetCollidable(); };
struct Source { char pad[0x48]; Proxy* proxy; };
struct SourceRef { unsigned id; Source* Get(); };
#undef V4
#undef V16

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_handles[];                       // 0x11e8cf0
__forceinline void* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    void* o = q->obj;
    unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned key = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = key;
    if (a == b) return e.obj;
    return 0;
}

struct Params { char pad[0x638]; Vec3 offset; };
struct Rules { char pad[0x1c1]; bool allowDrop; };
extern Rules* g_rules;
void Log(const char*, ...);                            // 0x88e430
const Vec3& DefaultMovement();                         // 0x4a8ec0
struct Slot { unsigned value; };
namespace sr {
struct Biped {
    char pad0[0xa0];
    SourceRef source;
    char pada4[0x833 - 0xa4];
    unsigned char active, current, previous;
    char pad836[2];
    unsigned slots[4];
    char pad848;
    bool changed;
    float specialWeight;
    char pad850[0xc6c - 0x850];
    Vec3 movement;
    char padc78[0xf90 - 0xc78];
    NotifierRef notifier;
    void GetTransform(Transform&);                     // 0x7af4c0
    void TryCreateProjectileChange(Params*, Target*);  // 0x944f80
    void ResetSlots();                                 // 0x943700
    void vfA6(Params*, Slot);
};

// FUNCTION: 00945240
void Biped::vfA6(Params* p, Slot slot)
{
    unsigned* h = &slots[(unsigned char)slot.value];
    Log("Biped::DropWeaponInternal; drop weapon", this, Resolve(&g_handles[*h & 0xffff], *h), slot);
    Target* target = (Target*)Resolve(&g_handles[*h & 0xffff], *h);
    if (!target) return;
    if (target->special) specialWeight = 1.0f;
    target->SetActive(0);
    target->SetState(2, 0);
    target->Reset();
    changed = true;
    if (active == (unsigned char)slot.value) active = 7;
    if (previous == (unsigned char)slot.value) previous = 7;
    if (current == (unsigned char)slot.value) current = previous;
    *h = 0;
    target->ResetState(0);
    target->SetMode(2, 1);
    target->SetSlot(0);
    target->weight = 1.0f;
    target->SwitchStateEvents(0);
    bool skip = target->GetType() == 1;
    if (target->IsAllowed(target->key.Get()) && (g_rules->allowDrop || target->special) && !skip) {
        {
            WriteGuard guard;
            Transform pose;
            GetTransform(pose);
            Transform basis(pose);
            Vec3 local = DefaultMovement();
            local.x = movement.x + p->offset.x;
            local.y = movement.y + p->offset.y;
            local.z = movement.z + p->offset.z;
            Vec3 result = basis.rotation.Rotate(local);
            Transform transform(target->body.Get()->transform);
            Proxy* proxy = source.Get()->proxy;
            if (proxy->GetShape()->attached) {
                Vec4 to;
                ToVec4(to, transform.position);
                CastInput input;
                input.to = to;
                hkAllCdPointCollector collector;
                Shape* shape = proxy->GetShape();
                const CastInput* cast = &input;
                hkAllCdPointCollector* hits = &collector;
                shape->vt->Cast(shape, proxy->GetCollidable(), *cast, hits, 0);
                if (collector.HasHit()) {
                    Transform fallback;
                    GetTransform(fallback);
                    transform = fallback;
                }
            }
            Clock* clock = g_clock;
            if (!clock->IsPaused()) {
                double time = clock->milliseconds / 1000.0;
                Quat rotation;
                rotation.FromMatrix(transform.rotation);
                Vec3 position;
                position = transform.position;
                if (!target->pose) {
                    target->pose = new PoseState(position, DefaultPosition(), time,
                        g_position.a, g_position.b, g_position.c, g_position.d);
                    target->rotation = new RotationState(rotation, DefaultRotation(), time,
                        g_rotation.a, g_rotation.b, g_rotation.c, g_rotation.d);
                } else {
                    target->pose->Update(time, time, position, 0.1f, 1, 0.0f);
                    target->rotation->Update(time, time, rotation, 0.1f, 1, 0.0f);
                    target->pose->Record();
                    target->rotation->Record();
                }
            }
            target->Apply(transform, result, Vec3(1.0f, 0.5f, 0.0f), 0);
        }
        TryCreateProjectileChange(p, target);
    } else if (g_clock->IsPaused()) {
        target->Drop();
    }
    if (active == 7 && current == 7) ResetSlots();
    if (notifier.Get()) notifier.Get()->Notify();
}
}
