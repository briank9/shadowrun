// STATUS: 24.3% Smartlink update. Same frame with different handle spill, virtual call loads and vector scheduling (2944 vs 2965 bytes).
#include <math.h>
#pragma intrinsic(fabs)

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) { x=v.x; y=v.y; z=v.z; return *this; }
    Vec3 operator-(const Vec3& v) const {
        Vec3 r;
        r.x = x - v.x; r.y = y - v.y; r.z = z - v.z;
        return r;
    }
    float Dot(const Vec3& v) const { return x*v.x + y*v.y + z*v.z; }
    float Length() const { return sqrtf(Dot(*this)); }
    __forceinline void Normalize() {
        float s = 1.0f / Length();
        x *= s; y *= s; z *= s;
    }
    __forceinline void Cross(const Vec3& a, const Vec3& b) {
        Vec3 cross;
        cross.x = a.y*b.z - a.z*b.y;
        cross.y = a.z*b.x - a.x*b.z;
        cross.z = a.x*b.y - a.y*b.x;
        *this = cross;
    }
    bool NearEqual(const Vec3&, const Vec3&) const;                // 004a8f40
};
const Vec3& Zero();                                               // 004a8ec0
const Vec3& Epsilon();                                            // 004a8f00
const Vec3& Up();                                                 // 0053d440
const Vec3& Right();                                              // 007f6010
const Vec3& Forward();                                            // 0053d3b0
struct __declspec(align(16)) Rotation {
    Vec3 a, b, c;
    void SetFromEuler(const Vec3&);                               // 004f11a0
    void Transform(Vec3& out, const Vec3& v) const {
        out.x = a.x*v.x + b.x*v.y + c.x*v.z;
        out.y = a.y*v.x + b.y*v.y + c.y*v.z;
        out.z = a.z*v.x + b.z*v.y + c.z*v.z;
    }
};
struct __declspec(align(16)) Matrix {
    Vec3 a, b, c, pos;
    void Set(const Vec3&, const Vec3&, const Vec3&, const Vec3&); // 00872ec0
};

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
template<class T> struct Handle {
    unsigned id;
    __forceinline T* Resolve() const {
        volatile HandleEntry* p = &g_HandleTable[id & 0xffff];
        void* obj = p->obj;
        unsigned tag = p->tag;
        volatile HandleEntry e;
        e.obj = obj;
        unsigned h = id;
        e.tag = tag;
        unsigned __int64 a = e.tag, b = h;
        if (a == b) return (T*)e.obj;
        return 0;
    }
};
struct CriticalSection;
extern CriticalSection g_cs;
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection*);
struct Guard {
    CriticalSection* cs;
    Guard() : cs(&g_cs) { EnterCriticalSection(cs); }
    ~Guard() { LeaveCriticalSection(cs); }
};
struct Lock { void Read(); void DoneRead(); };                     // 00bbb5b0, 00bbb600
struct World { char pad[0x130]; Lock lock; };
extern World* g_world;
struct ReadLock {
    ReadLock() { g_world->lock.Read(); }
    ~ReadLock() { g_world->lock.DoneRead(); }
};

#define V2(n) virtual void n##a(); virtual void n##b();
#define V4(n) V2(n##a) V2(n##b)
#define V8(n) V4(n##a) V4(n##b)
#define V16(n) V8(n##a) V8(n##b)
struct Config { char pad[0x120]; float offset; };
struct ConfigRef { unsigned id; Config* Get(); };                  // 00873050
struct Link {
    V16(v00) V4(v10) V2(v14)
    virtual void SetTransform(const Matrix&);
    virtual void SetMask(int);
    V2(v18) virtual void v1a();
    virtual void Update();
    unsigned id;
    char pad8[0x84-8];
    unsigned flags;
    char pad88[0x160-0x88];
    float distance;
    void Init(Config*);                                           // 00872cd0
};
Link* CreateLink(int);                                            // 00872ca0
struct LinkRef : Handle<Link> { Link* Get(); };                    // 00873000
struct List {
    V8(v00) V4(v08) V2(v0c)
    virtual void Add(Link*);
    V16(v0f) V4(v1f)
    virtual void Reserve(int);
    virtual int Size();
};
struct ListRef { List* Get(); };                                  // 004cae70
struct Game { char pad[0x28]; ListRef list; };
extern Game* g_game;
struct Controller {
    V16(v00) V16(v10) V16(v20) V8(v30) V2(v38) virtual void v3a();
    virtual bool IsHidden();
};
#undef V2
#undef V4
#undef V8
#undef V16

struct Node { const Matrix& GetWorld(Matrix&); };                 // 00528510
struct NodeRef { unsigned id; Node* Get(); };                      // 006a4fd0
struct Source { const Matrix& GetMatrix(); };                     // 00518210
struct SourceRef { unsigned id; Source* Get(); };                  // 0082fc80
struct Type { bool IsAncestorOf(Type*); };                         // 00488ca0
extern Type* g_bipedType;
struct Actor;
struct Query {
    bool Cast(const Vec3&, const Vec3&, unsigned, Vec3&, Actor**, int, float, int*, unsigned char*); // 00890e90
};
struct Slot { Query* Get(); };                                    // 0071eb40
struct StateRef { unsigned id; void* Get(); };                     // 006fd750
struct Actor {
    unsigned vptr, id;
    Type* type;
    char padC[0x10];
    StateRef state;
    char pad20[0x3b8-0x20];
    Vec3 angles;
    char pad3c4[0x4e4-0x3c4];
    NodeRef node;
    char pad4e8[0xf90-0x4e8];
    Handle<Controller> controller;
    Slot* Current();                                              // 0093f060
    bool GetFlag(void*);                                          // 007ab1a0
    bool IsActive();                                              // 007d8130
    void GetPosition(Vec3&);                                      // 007ab420
};
struct TargetRef { unsigned id; Actor* Get(); };                   // 0071ea70
struct Tracker { char pad[0xc]; void Reset(bool); };               // 007fb8d0

namespace sr {
struct Reflexes {
    char pad0[0x1c];
    ConfigRef config;
    char pad20[8];
    Handle<Actor> actor;
    bool enabled;
    char pad2d[0x48-0x2d];
    TargetRef target;
    unsigned targetId;
    int pad50;
    Tracker tracker;
    char pad60[0xc];
    bool synced;
    char pad6d[3];
    void vf17();                                                  // 00880180
};
struct Smartlink : Reflexes {
    LinkRef link;
    SourceRef source;
    void Sync();                                                  // 008733d0
    void OnHit(Actor*);                                           // 008736b0
    void vf17();
};

// FUNCTION: 00873cf0
void Smartlink::vf17()
{
    Reflexes::vf17();
    if (!link.Resolve()) {
        Link* obj = CreateLink(4);
        Guard guard;
        List* list = g_game->list.Get();
        int size = list->Size();
        list->Reserve(size + 1);
        list->Add(obj);
        obj->SetMask(-1);
        obj->Init(config.Get());
        link.id = obj->id;
    }
    Actor* owner = actor.Resolve();
    Controller* ctl = owner->controller.Resolve();
    bool hidden = ctl ? ctl->IsHidden() : false;
    if (enabled && !hidden) {
        Slot* slot = owner->Current();
        if (!slot) return;
        Query* query = slot->Get();
        if (!query) return;
        Rotation rotation;
        rotation.SetFromEuler(owner->angles);
        Vec3 direction;
        rotation.Transform(direction, Forward());
        if (!synced) Sync();
        Source* s = source.Get();
        Matrix world;
        Vec3 pos = s ? s->GetMatrix().pos : owner->node.Get()->GetWorld(world).pos;
        float offset = config.Get()->offset;
        pos.x += direction.x * offset;
        pos.y += direction.y * offset;
        pos.z += direction.z * offset;
        Actor* t = target.Get();
        if (t) {
            Vec3 p;
            t->GetPosition(p);
            direction = p - pos;
            direction.Normalize();
        }
        Vec3 point;
        Actor* hit = 0;
        {
            ReadLock lock;
            query->Cast(pos, direction, (unsigned short)owner->id, point, &hit, 2, 60.0f, 0, 0);
            if (hit && hit->type->IsAncestorOf(g_bipedType)) {
                if (!hit->GetFlag(hit->state.Get()) && !hit->IsActive()) OnHit(hit);
            } else {
                tracker.Reset(true);
                targetId = 0;
            }
        }
        Vec3 forward = point - pos;
        float distance = forward.Length();
        if (forward.NearEqual(Zero(), Epsilon())) forward = direction;
        forward.Normalize();
        Vec3 right, up;
        float dot = Up().Dot(forward);
        if (fabsf(fabsf(dot) - 1.0f) > 0.05f) {
            right.Cross(Up(), forward);
            right.Normalize();
            up.Cross(forward, right);
        } else {
            up.Cross(forward, Right());
            up.Normalize();
            right.Cross(up, forward);
        }
        Matrix transform;
        transform.Set(right, up, forward, pos);
        Link* obj = link.Get();
        obj->SetTransform(transform);
        obj->flags = (obj->flags & ~8u) | 0x10;
        obj->distance = distance;
        obj->Update();
        obj->SetMask(-1);
    } else {
        Link* obj = link.Resolve();
        if (obj) {
            obj->flags |= 0x18;
            obj->Update();
        }
    }
}
}
