// STATUS: 91.5% Resolve e at 0x4c (want 0x54); base at 0x24 ok; addr-taken Vec3s before Resolve
#include <math.h>

extern const float g_zero;
struct Actor;
struct Vec3 {
    static const Vec3& Zero() { static Vec3 v(g_zero, g_zero, g_zero); return v; }
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    __forceinline void Normalize() {
        float sq = x*x + y*y + z*z;
        float inv = 1.0f / (float)sqrt((double)sq);
        x *= inv;
        y *= inv;
        z *= inv;
    }
};
struct __declspec(align(16)) Vec4 { float x, y, z, w; };
void CopyVector(Vec4* dst, const Vec3* src);

struct __declspec(align(16)) RayCaster {
    int data[0xd0 / 4];
    RayCaster(int, int, const Vec4&, const Vec4&);
    ~RayCaster();
    Actor* GetHitObject();
    void GetHitPosition(Vec3* out);
};
struct Lock { void Enter(); void Leave(); };
struct World { char pad0[0x130]; Lock lock; bool CastRay(RayCaster*); };
extern World* g_world;
struct ReadLock {
    ReadLock() { g_world->lock.Enter(); }
    ~ReadLock() { g_world->lock.Leave(); }
};
struct __declspec(align(16)) Transform { float rotation[9]; Vec3 translation; };
struct Obj { Transform* GetTransform(Transform* out); };
struct Frame { char pad0[0xb4]; Vec3 position; };
struct FrameRef { Frame* Get(); };
struct ClassInfo { bool IsA(ClassInfo* type); };
extern ClassInfo* g_type;
struct Config;
struct ConfigRef { Config* Get(); };
struct Cache { bool IsEntryTypeTwo(Cache* other); };
struct Actor {
    int pad0;
    unsigned short filter;
    char pad6[2];
    ClassInfo* cls;
    char padc[0x1c - 0xc];
    ConfigRef config;
    char pad1d[0x60 - 0x1d];
    FrameRef frame;
    char pad61[0x80 - 0x61];
    Cache cache;
    char pad81[0xbd0 - 0x81];
    Vec3 direction;
    unsigned* GetHandle(unsigned* out);
    void GetPosition(Vec3* out);
    bool GetFlag(Config*);
    void GetInfo(unsigned* out);
};
struct __declspec(align(8)) HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, const unsigned& h) {
    volatile HandleEntry* q = p;
    Obj* o = q->obj; unsigned t = q->tag;
    unsigned hh = h;
    volatile HandleEntry e;
    e.obj = o;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct Query { unsigned handle; bool Actor_ComputeRelativePos(Actor* actor); };

// FUNCTION: 00891090
bool Query::Actor_ComputeRelativePos(Actor* actor)
{
    Vec3 start, base, offset, end, direction;
    Vec3* ps = &start;
    Vec3* pb = &base;
    Vec3* po = &offset;
    Vec3* pe = &end;
    Vec3* pd = &direction;
    (void)ps; (void)pb; (void)po; (void)pe; (void)pd;

    unsigned* h = actor->GetHandle(&handle);
    Obj* obj = Resolve(&g_HandleTable[*h & 0xffff], *h);
    if (obj) {
        Transform transform;
        Transform* m = obj->GetTransform(&transform);
        base.x = m->translation.x;
        base.y = m->translation.y;
        base.z = m->translation.z;
        offset = Vec3::Zero();
    } else {
        actor->GetPosition(&base);
        Frame* frame = actor->frame.Get();
        offset.x = base.x - frame->position.x;
        offset.y = base.y - frame->position.y;
        offset.z = base.z - frame->position.z;
    }
    Vec3 origin;
    actor->GetPosition(&origin);
    direction = actor->direction;
    int filter = actor->filter;
    start = offset;
    Actor* hit;
    {
        ReadLock lock;
        Vec3 point;
        {
            end.x = origin.x + direction.x * 100.0f;
            end.y = origin.y + direction.y * 100.0f;
            end.z = origin.z + direction.z * 100.0f;
            Vec4 from, to;
            CopyVector(&from, &origin);
            CopyVector(&to, &end);
            RayCaster ray(1, filter, from, to);
            g_world->CastRay(&ray);
            ray.GetHitPosition(&point);
        }
        start.x += base.x;
        start.y += base.y;
        start.z += base.z;
        Vec3 delta;
        delta.x = point.x - start.x;
        delta.y = point.y - start.y;
        delta.z = point.z - start.z;
        delta.Normalize();
        Vec3 target;
        target.x = start.x + delta.x * 100.0f;
        target.y = start.y + delta.y * 100.0f;
        target.z = start.z + delta.z * 100.0f;
        Vec4 from, to;
        CopyVector(&from, &start);
        CopyVector(&to, &target);
        RayCaster ray(2, filter, from, to);
        hit = g_world->CastRay(&ray) ? ray.GetHitObject() : 0;
    }
    if (hit) {
        if (hit->cls->IsA(g_type) && hit->GetFlag(hit->config.Get())) return false;
        unsigned info;
        hit->GetInfo(&info);
        unsigned kind = (info >> 2) & 0xffff;
        if (kind != 3 && kind != 2 && hit->cache.IsEntryTypeTwo(&actor->cache))
            return true;
    }
    return false;
}
