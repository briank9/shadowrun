// STATUS: MATCH
// FILLER: equal arms around c.source = actor, cl joins them after it has given out registers. The two byte tests emit nothing; they give
// FILLER: origin the register edi before the list position gets one
// FUNCTION: 008f4c90
// NAME: TargetFinder::Collect
// DOES: [Combat] Collects the actors the owner may target: right relation, inside the view cone, close enough to the aim ray for
// their distance, and in line of sight. Each one goes into the list with its hit point, distances and offset from the ray.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// NOTE: Vec3::Length has a visible, not inlined body on purpose: a hidden callee makes cl treat the candidate as escaped.
// NOTE: both arms of the ray test are written out in full; cl merges their ends. The world pointer named in ONE arm and the named flag give
// the scratch registers and the ebx/edi choice of the original (origin must win its register before the list position is loaded again).
#include <math.h>
#pragma intrinsic(fabs, sqrt)
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    __declspec(noinline) float Length() const { return (float)sqrt((double)(x * x + y * y + z * z)); }                          // 0x4a9050
    __forceinline float LengthInl() const { return (float)sqrt((double)LengthSq()); }
    __forceinline float LengthSq() const { return x * x + y * y + z * z; }
    __forceinline float Dot(const Vec3& o) const { return x * o.x + y * o.y + z * o.z; }
    __forceinline void SetAdd(const Vec3& a, const Vec3& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; }
    __forceinline void SetMulAdd(const Vec3& a, float s, const Vec3& b) { x = a.x * s + b.x; y = a.y * s + b.y; z = a.z * s + b.z; }
    __forceinline void SetAddMul(const Vec3& b, const Vec3& a, float s) { x = b.x + a.x * s; y = b.y + a.y * s; z = b.z + a.z * s; }
    __forceinline void Scale(float s) { x *= s; y *= s; z *= s; }
    __forceinline void SetScaled(const Vec3& v, float s) { x = v.x * s; y = v.y * s; z = v.z * s; }
    __forceinline void SetSub(const Vec3& a, const Vec3& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; }
};
__forceinline Vec3 operator-(const Vec3& a, const Vec3& b) { return Vec3(a.x - b.x, a.y - b.y, a.z - b.z); }
__forceinline Vec3 MA(const Vec3& a, float s, const Vec3& b) { return Vec3(a.x * s + b.x, a.y * s + b.y, a.z * s + b.z); }
struct __declspec(align(16)) Vec4 { float x, y, z, w; };
struct Actor;
template <class T> struct __declspec(align(8)) HandleEntry { T* obj; unsigned tag; };
extern HandleEntry<void> g_HandleTable[];          // 0x11e8cf0
template <class T> __forceinline T* Resolve(volatile HandleEntry<T>* q, const unsigned& h) {
    T* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry<T> e;
    e.obj = o; unsigned hh = h; e.tag = t;
    unsigned __int64 a = e.tag; unsigned __int64 b = hh;
    if (a == b) return e.obj; return 0;
}
template <class T> __forceinline T* ResolveEarly(volatile HandleEntry<T>* q, const unsigned& h) {
    T* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry<T> e;
    e.obj = o; e.tag = t; unsigned hh = h;
    unsigned __int64 a = e.tag; unsigned __int64 b = hh;
    if (a == b) return ((HandleEntry<T>&)e).obj; return 0;
}
template <class T> struct Handle {
    unsigned h;
    __forceinline T* Lookup() const { return Resolve((HandleEntry<T>*)&g_HandleTable[h & 0xffff], h); }
    __forceinline T* LookupEarly() const { return ResolveEarly((HandleEntry<T>*)&g_HandleTable[h & 0xffff], h); }
    T* Get();                                      // 0x4ce200, 0x6fd750
    __forceinline T* Ptr() { return Get(); }
};
struct ActorRef {
    Actor* volatile obj; volatile unsigned tag;
    __forceinline Actor* LoadOwner(const Handle<Actor>& id) {
        volatile HandleEntry<Actor>* q = (HandleEntry<Actor>*)&g_HandleTable[id.h & 0xffff];
        Actor* o = q->obj; unsigned t = q->tag;
        unsigned hh = id.h; obj = o; tag = t;
        unsigned __int64 a = tag; unsigned __int64 b = hh;
        if (a == b) return *(Actor**)&obj;
        return 0;
    }
    __forceinline Actor* LoadSelf(const Handle<Actor>& id) {
        volatile HandleEntry<Actor>* q = (HandleEntry<Actor>*)&g_HandleTable[id.h & 0xffff];
        Actor* o = q->obj; unsigned t = q->tag;
        obj = o; unsigned hh = id.h; tag = t;
        unsigned __int64 a = tag; unsigned __int64 b = hh;
        if (a == b) return *(Actor**)&obj;
        return 0;
    }
};
struct Xform { char pad[0xb4]; Vec3 pos; };
struct Prop { char pad[0x8d]; bool flag; };
struct Hull { char pad[0x10]; unsigned short id; int Id() const { return id; } };
struct Team { int code; int Relation(const Team& other); };   // 0x4ea140
struct TargetRef { int pad; Handle<Actor> actor; Actor* Get() const { return actor.LookupEarly(); } };
struct Actor {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26();
    virtual bool IsDead();                         // slot 0x9c
    char pad4[0x18];
    Handle<Prop> prop;                             // +0x1c
    char pad20[0x40];
    Handle<Xform> xform;                           // +0x60
    char pad64[0x1c];
    Team team;                                     // +0x80
    char pad84[0x1c];
    Handle<Hull> hull;                             // +0xa0
    char pada4[0x78];
    Handle<Actor> self;                            // +0x11c
    char pad120[0x1b4];
    TargetRef** targetsBegin;                      // +0x2d4
    TargetRef** targetsEnd;                        // +0x2d8
    char pad2dc[0x808 - 0x2dc];
    int needsHit;                              // +0x808
    char pad80c[0x984 - 0x80c];
    float charge;                                  // +0x984
    char pad988[0xf98 - 0x988];
    int state;                                     // +0xf98
    TargetRef** Begin() const { return targetsBegin; } TargetRef** End() const { return targetsEnd; }
    bool IsHidden(Prop* p);                        // 0x7ab1a0
    bool IsCloaked(Prop* p);                       // 0x8dc7e0
    unsigned char IsVisible(Prop* p);                       // 0x8dc880
    bool SeesCloaked();                            // 0x7d35f0
    void GetCapsule(Prop* p, Vec3* a, Vec3* b, float* radius);   // 0x7aec50
};
void Geom_ClosestPointOnRay(const Vec3& p, const Vec3& n, const Vec3& pos, const Vec3& a, const Vec3& b, float maxDist, Vec3* outOffset, Vec3* outPoint); // 0x8f23a0
void Vec4_FromVec3(Vec4* d, const Vec3* s);        // 0x609fd0
struct __declspec(align(16)) ClosestHitCollector {
    int data[0x34];
    ClosestHitCollector(int kind, int id, const Vec4& from, const Vec4& to); // 0x60ba20
    ~ClosestHitCollector();                        // 0x60bae0
    Actor* HitActor();                             // 0x60bdf0
};
struct PhysicsWorld { bool CastRay(ClosestHitCollector* c); __forceinline bool Test(ClosestHitCollector* q, bool need, Actor* a) { if (need) { if (!CastRay(q)) return false; return q->HitActor() == a; } if (!CastRay(q)) return true; return q->HitActor() == a; } };  // 0x60e6d0
struct PhysicsWorld2; extern PhysicsWorld* g_world;                      // 0x12790c4
extern const float g_eps;                          // 0xf1b174
__forceinline bool IsZero(float v) { return (float)fabs((double)v) <= g_eps; }
struct TargetCandidate {
    Actor* actor;
    Actor* source;
    Vec3 point;                                    // +0x08
    Vec3 axisPoint;                                // +0x14
    float cosAngle;                                // +0x20
    Vec3 offset;                                   // +0x24
    Vec3 dir;                                      // +0x30
    float distance;                                // +0x3c
    Vec3 rayPoint;                                 // +0x40
    Vec3 perp;                                     // +0x4c
    float angle;                                   // +0x58
    bool visible;                                  // +0x5c
    bool charged;                                  // +0x5d
};
struct TargetCandidateList { void push_back(const TargetCandidate& c); }; // 0x8f4910
__forceinline bool Sees(int need, ClosestHitCollector& ray, Actor* a) { if (need != 0) return g_world->CastRay(&ray) && ray.HitActor() == a; return !g_world->CastRay(&ray) || ray.HitActor() == a; }
__forceinline bool Sees3(ClosestHitCollector* q, int need, Actor* a) { PhysicsWorld* w = g_world; if (need != 0) { if (!w->CastRay(q)) return false; } else { if (!w->CastRay(q)) return true; } return q->HitActor() == a; }
__forceinline bool Sees2(Actor* s, ClosestHitCollector* ray, Actor* a) { if (s->needsHit != 0) { if (!g_world->CastRay(ray)) return false; if (ray->HitActor() != a) return false; } else { if (g_world->CastRay(ray) && ray->HitActor() != a) return false; } return true; }
struct Iter { TargetRef** p; Iter(TargetRef** q) : p(q) {} bool operator!=(const Iter& o) const { return p != o.p; } Iter& operator++() { ++p; return *this; } TargetRef* operator*() const { return *p; } };
struct TargetFinder {
    char pad[0xc];
    Handle<Actor> owner;
    void Collect(const Vec3& origin, const Vec3& dir, float range, int mode, TargetCandidateList* out);
};
void TargetFinder::Collect(const Vec3& origin, const Vec3& dir, float range, int mode, TargetCandidateList* out)
{
ActorRef ref; Actor* const own = ref.LoadOwner(owner); if (!ref.LoadSelf(own->self)) return; Actor* const& self = *(Actor**)&ref.obj;
for (TargetRef** it = own->targetsBegin; it != own->targetsEnd; ) { TargetRef* entry = *it; ++it;Actor* const actor = entry->actor.LookupEarly();        if (!actor) continue;
        { // own scope from here to the end of the pass, as in the original
        Prop* prop = actor->prop.Lookup();
        const bool hidden = actor->IsHidden(prop); if (hidden) continue; // named: its test keeps the zero of the handle compare in ebx
        if (actor == self) continue;        if (actor->IsDead()) continue;
        if (actor->IsCloaked(prop) && !self->SeesCloaked()) continue;
        if (actor->state == 6) continue;
        if (actor->team.Relation(self->team) != mode) continue;

        TargetCandidate c;
        c.actor = actor;
        if (((const char*)&origin)[3] || ((const char*)&origin)[7]) c.source = actor; else c.source = actor; // FILLER: equal arms, see the header
        c.visible = actor->IsVisible(prop) != 0;
        c.charged = actor->charge >= 1.0f;
        Vec3 pos; { const Xform* x = c.actor->xform.Ptr(); pos.x = x->pos.x; pos.y = x->pos.y; pos.z = x->pos.z; }
        Vec3 a, b; float radius;
        Prop* body = c.source->prop.Ptr();
        c.source->GetCapsule(body, &a, &b, &radius);
Vec3 mid; mid.SetAdd(b, a); mid.Scale(0.5f); Vec3 to = mid - origin; to.Scale(1.0f / to.LengthInl());        c.cosAngle = dir.Dot(to);
        if (!(c.cosAngle > 0.6f)) continue;
        Geom_ClosestPointOnRay(origin, dir, pos, b, a, radius, &c.point, &c.axisPoint);
c.offset.SetSub(c.point, origin);        c.distance = c.offset.Length();
        c.dir.SetScaled(c.offset, 1.0f / c.distance);
c.rayPoint.SetAddMul(origin, dir, c.distance);c.perp.SetSub(c.point, c.rayPoint);        c.angle = c.perp.Length();
        if (!IsZero(c.angle)) c.perp.Scale(1.0f / c.angle);
        if (!(c.angle < c.distance * range)) continue;

        Hull* hull = self->hull.Ptr();
Vec4 from, end; Vec4_FromVec3(&from, &origin); Vec4_FromVec3(&end, &c.point); ClosestHitCollector ray(2, hull->Id(), from, end);
        const int need = self->needsHit;
        if (need != 0) { // must be seen: the ray has to end on the target
            if (g_world->CastRay(&ray) && ray.HitActor() == c.source) out->push_back(c);
        } else {         // a free line of sight is fine too
            PhysicsWorld* world = g_world;
            if (!world->CastRay(&ray) || ray.HitActor() == c.source) out->push_back(c);
        }
    }
}
}
