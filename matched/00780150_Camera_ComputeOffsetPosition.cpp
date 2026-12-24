// STATUS: MATCH
// DOES: [Camera] Casts a ray along the target object's view direction (range from its current item) and stores the index that the lookup service gives for the hit point (or for the object position).
#include <math.h>

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) { *this = v; }
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    __forceinline void Normalize() {
        float sq = x*x + y*y + z*z;
        float inv = 1.0f / (float)sqrt((double)sq);
        x *= inv; y *= inv; z *= inv;
    }
    __forceinline Vec3 operator*(float f) const { return Vec3(x*f, y*f, z*f); }
    __forceinline Vec3 operator+(const Vec3& v) const { Vec3 r; r.x = x+v.x; r.y = y+v.y; r.z = z+v.z; return r; }
};
struct __declspec(align(16)) Vec4 { float x, y, z, w; };
void CopyVector(Vec4* dst, const Vec3* src);                 // 0x609fd0

struct __declspec(align(16)) RayCaster {
    int data[0xd0 / 4];
    RayCaster(int, int, const Vec4&, const Vec4&);           // 0x60ba20
    ~RayCaster();                                            // 0x60bae0
    void GetHitPosition(Vec3* out);                          // 0x60bbb0
};
struct Lock {
    void Enter();                                            // 0xbbb5b0
    void Leave();                                            // 0xbbb600
};
struct World {
    char pad0[0x130];
    Lock lock;
    bool CastRay(RayCaster*);                         // 0x60e6d0
};
extern World* g_world;
struct ReadLock {
    ReadLock() { g_world->lock.Enter(); }
    ~ReadLock() { g_world->lock.Leave(); }
};

struct Transform { float rotation[9]; Vec3 translation; };
struct Range { float x, y; };
struct Config { Range* GetRange(Range* out); };  // 0x895420
struct Slots { Config* Lookup(); };               // 0x71eb40
struct Entry { char pad0[0x10]; unsigned short filter; };
struct Table { Entry* Lookup(); };                // 0x5bb620
struct Obj {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22();
    virtual Transform* GetTransform(Transform* out);   // +0x8c
    char pad04[0xa0 - 4];
    Table table;
    char padA1[0xb8c - 0xa1];
    int result;
    char padB90[0xbd0 - 0xb90];
    Vec3 direction;
    Vec3 GetDirection() const { return direction; }
    void GetPosition(Vec3* out);                 // 0x7ab420
    Slots* GetCurrentPtr();                      // 0x93f060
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

struct Service {
    int Find(const Vec3& pos, float tolerance, int filter);  // 0x58ceb0
    int Index(int handle, int option);                       // 0x58cdf0
};
struct Manager {
#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d()
    V4(v00); V4(v04); V4(v08); V4(v0c);
    V4(v10); V4(v14); V4(v18); V4(v1c);
    V4(v20); V4(v24); V4(v28); V4(v2c);
    V4(v30); V4(v34); V4(v38); V4(v3c);
#undef V4
    virtual Service* Get();                                 // +0x100
};
extern Manager* g_mgr;
inline const float& Max(const float& a, const float& b) { return a < b ? b : a; }

struct Camera {
    char pad0[0x11c];
    unsigned handle;
    void ComputeOffsetPosition();
};

// FUNCTION: 00780150
void Camera::ComputeOffsetPosition()
{
    Obj* o = Resolve(&g_HandleTable[handle & 0xffff], handle);
    if (!o) return;

    Vec3 origin;
    o->GetPosition(&origin);
    Transform tmp;
    Transform* t = o->GetTransform(&tmp);
    Vec3 fallback;
    fallback = t->translation;
    float distance = 100.0f;
    Vec3 dir(o->GetDirection());
    if (o->GetCurrentPtr()) {
        Config* cfg = o->GetCurrentPtr()->Lookup();
        if (cfg) {
            Range range;
            Range* p = cfg->GetRange(&range);
            distance = Max(p->x, p->y);
        }
    }
    dir.Normalize();
    Vec3 end = origin + dir * distance;

    Entry* e = o->table.Lookup();
    Vec4 from, to;
    CopyVector(&from, &origin);
    CopyVector(&to, &end);
    int filter = e->filter;
    RayCaster ray(1, filter, from, to);
    World* world = g_world;
    {
        ReadLock lock;
        if (world->CastRay(&ray)) {
            ray.GetHitPosition(&origin);
            end = origin;
        }
    }

    Service* service = g_mgr->Get();
    int h = service->Find(end, 0.0f, 0);
    if (!h) h = service->Find(end, 1.0f, 0);
    if (!h) h = service->Find(fallback, 0.0f, 0);
    if (!h) h = service->Find(fallback, 1.0f, 0);
    o->result = service->Index(h, 0);
}
