// STATUS: 43.5% dir length uses movss+cvtps2pd not cvtss2sd mem; edi/src load and result-flag stores scheduled differently; register choice in vcall/handle pushes
#include <math.h>

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(Vec3 v) { x = v.x; y = v.y; z = v.z; return *this; }
    const Vec3& Self() const { return *this; }
    Vec3 operator-(const Vec3& o) const { Vec3 r; r.x = x - o.x; r.y = y - o.y; r.z = z - o.z; return r; }
    bool NearEqual(const Vec3& o, const Vec3& tol) const;   // 0x4a8f40
};

inline const Vec3& Eps() { static Vec3 v(1e-4f, 1e-4f, 1e-4f); return v; }
inline const Vec3& Zero() { static Vec3 v(1.0f, 1.0f, 1.0f); return v; }

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

template<class T> __forceinline T* Resolve(const unsigned& h) {
    volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
    void* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return (T*)e.obj;
    return 0;
}

struct ResourceId { union { unsigned __int64 id; struct { unsigned lo, hi; }; }; };
extern ResourceId g_nullId;

struct Type { bool IsAncestorOf(Type*); };
extern Type* g_typeA;   // 0x19579e8
extern Type* g_typeB;   // 0x1959ea8
extern Type* g_typeC;   // 0x1279f44
extern Type* g_typeD;   // 0x1959f38

struct SpawnKey {
    unsigned v;
    SpawnKey() : v(3) {}
    SpawnKey(const SpawnKey& o) : v(o.v) {}
    unsigned Index() const { return (v >> 2) & 0xffff; }
    unsigned Variant() const { return (v >> 18) & 0x1fff; }
};

struct Object;
struct Handle { unsigned id; Object* Get(); };   // 0x4dbf00
struct Object {
    int pad0[2];
    Type* type;
    char pad0c[0x60 - 0xc];
    unsigned handle;
    char pad64[0x3bc - 0x64];
    Handle owner;
    SpawnKey GetKey();   // 0x611c90
};
typedef bool (Object::*BoolFn)(int);
struct ObjVT { char pad[0x2b0]; BoolFn f2b0; };

struct BBox {
    Vec3 mn, mx;
    Vec3 Center() const { return Vec3((mx.x - mn.x) * 0.5 + mn.x, (mx.y - mn.y) * 0.5 + mn.y, (mx.z - mn.z) * 0.5 + mn.z); }
};
struct Body { char pad[0xb4]; Vec3 pos; };

struct PhenData {
    char pad0[0x58];
    BBox box;
    char pad70[0xb8 - 0x70];
    bool useParam;
    char padb9[0xc0 - 0xb9];
    bool distanceMode;
    bool skipCheck;
    char padc2[2];
    ResourceId* ids;
    int count;
    char padcc[4];
    ResourceId secondary;
    float nearDist;
    float farDist;
    float radius;
    bool towardTarget;
};

struct Params { char pad[0xc]; float scale; };

bool Resource_SpawnFromId(Object*, Object*, unsigned, float, ResourceId*, const Vec3*, const Vec3*, const Vec3*,
                          float, int, int, int, float, float, int, float, int);

struct TransferPhenomena {
    char pad0[0x1c];
    unsigned handle;
    char pad20[0x40 - 0x20];
    Vec3 xAxis, yAxis, zAxis, pos;
    char pad70[0x84 - 0x70];
    float intensity;
    Vec3 ZAxis() const { Vec3 r(zAxis); return r; }
    bool vf14(Object* target, Object* src, float p4, int p5, Params* params);
};

// FUNCTION: 00882250
bool TransferPhenomena::vf14(Object* target, Object* src, float p4, int p5, Params* params)
{
    PhenData* d = Resolve<PhenData>(handle);
    Vec3 w(pos);
    BBox box(d->box);
    Vec3 c0(box.Center());
    const Vec3& c = c0.Self();
    bool result = false;
    Object* from = src;
    w.x = xAxis.x * c.x + yAxis.x * c.y + zAxis.x * c.z + pos.x;
    w.y = xAxis.y * c.x + yAxis.y * c.y + zAxis.y * c.z + pos.y;
    w.z = xAxis.z * c.x + yAxis.z * c.y + zAxis.z * c.z + pos.z;
    TransferPhenomena* self = this;
    if (!d->skipCheck && src->type->IsAncestorOf(g_typeA)) {
        BoolFn f = (*(ObjVT**)src)->f2b0;
        if ((src->*f)(0))
            return false;
    }
    if (src->type->IsAncestorOf(g_typeB)) {
        Object* o = src->owner.Get();
        if (o)
            from = o;
    }
    SpawnKey key;
    bool allEmpty = true;
    for (int i = 0; i < d->count; ++i) {
        if (d->ids[i].id != g_nullId.id) {
        allEmpty = false;
        if (target && target->type->IsAncestorOf(g_typeC)) {
        key = target->GetKey();
        Body* b = Resolve<Body>(target->handle);
        Vec3 tpos = b->pos;
        Vec3 dir;
        if (d->towardTarget) {
            dir.x = tpos.x - w.x;
            dir.y = tpos.y - w.y;
            dir.z = tpos.z - w.z;
        } else {
            dir = self->ZAxis();
        }
        if (d->distanceMode) {
            float len = 0.0f;
            if (!dir.NearEqual(Zero(), Eps()))
                len = sqrtf(dir.x * dir.x + dir.y * dir.y + dir.z * dir.z);
            if (len < d->radius) {
                self->intensity = 0.0f;
                if (len < d->nearDist) {
                    self->intensity = 1.0f;
                } else if (len < d->farDist) {
                    float range = d->farDist - d->nearDist;
                    if (range <= 0.0f)
                        self->intensity = 0.0f;
                    else
                        self->intensity = 1.0 - (len - d->nearDist) / range;
                }
                float s = d->useParam ? params->scale : self->intensity;
                ResourceId* id = d->ids + i;
                if (Resource_SpawnFromId(from, target, 0, 1.0f, id, &tpos, &dir, &w, d->radius, 0,
                                         key.Index(), key.Variant(), s, p4, 0, 0.0f, p5))
                    result = true;
            }
        } else {
            float s = d->useParam ? params->scale : 1.0f;
            ResourceId* id = d->ids + i;
            if (Resource_SpawnFromId(from, target, 0, 1.0f, id, &tpos, &dir, &w, 0.0f, 0,
                                     key.Index(), key.Variant(), s, p4, 0, 0.0f, p5))
                result = true;
        }
        }
        }
    }
    if (allEmpty) {
        if (src->type->IsAncestorOf(g_typeC))
            key = src->GetKey();
        result = true;
    }
    if (result && src->type->IsAncestorOf(g_typeD)) {
        ResourceId* sid = &d->secondary;
        if (sid->lo != g_nullId.lo || sid->hi != g_nullId.hi) {
            Body* b = Resolve<Body>(src->handle);
            Vec3 tpos = b->pos;
            Vec3 dir;
            dir.x = tpos.x - w.x;
            dir.y = tpos.y - w.y;
            dir.z = tpos.z - w.z;
            float s = 1.0f;
            if (d->distanceMode) s = self->intensity;
            if (d->useParam) s = params->scale;
            Resource_SpawnFromId(target, src, 0, 1.0f, sid, &tpos, &dir, &tpos, 0.0f, 0,
                                 key.Index(), key.Variant(), s, p4, 0, 0.0f, 1);
        }
    }
    return result;
}
