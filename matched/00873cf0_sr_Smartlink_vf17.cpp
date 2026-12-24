// STATUS: MATCH
// DOES: [Tech] Looks up to 60 metres ahead of the weapon for a target and places the smartlink beam.
// NAME: sr::Smartlink::LateUpdate
// sr::Smartlink::vf17: per-frame update. Creates the link object on first use, aims from the source or owner node, raycasts
// 60 units, reports a biped hit or resets the tracker, and orients the link along the ray (up/right basis from world axes).
#include <math.h>
#pragma intrinsic(fabs)

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    const float& operator[](int i) const { return (&x)[i]; }
    float& operator[](int i) { return (&x)[i]; }
    // same result as Cross, through three locals (also safe when an input is *this)
    __forceinline void SetCross(const Vec3& a, const Vec3& b) {
        float cx = a.y*b.z - a.z*b.y;
        float cy = a.z*b.x - a.x*b.z;
        float cz = a.x*b.y - a.y*b.x;
        x = cx; y = cy; z = cz;
    }
    __forceinline void AddScaled(const Vec3& v, float k) { x += v.X()*k; y += v.Y()*k; z += v.Z()*k; }
    float X() const { return x; }
    float Y() const { return y; }
    float Z() const { return z; }
    void Scale(float k) { x *= k; y *= k; z *= k; }
    __forceinline void NormalizeCopy() {
        float a = x, b = y, c = z;
        float s = 1.0f / sqrtf(a*a + b*b + c*c);
        x = a*s; y = b*s; z = c*s;
    }
    Vec3& operator=(const Vec3& v) { x=v.x; y=v.y; z=v.z; return *this; }
    Vec3 operator-(const Vec3& v) const {
        Vec3 r;
        r.x = x - v.x; r.y = y - v.y; r.z = z - v.z;
        return r;
    }
    float Dot(const Vec3& v) const { return x*v.x + y*v.y + z*v.z; }
    __forceinline float Length() const { return sqrtf(Dot(*this)); }
    __forceinline void Normalize() {
        float l = Length(); Scale(1.0f / l);
    }
    __forceinline void Cross(const Vec3& a, const Vec3& b) {
        x = a.y*b.z - a.z*b.y;
        y = a.z*b.x - a.x*b.z;
        z = a.x*b.y - a.y*b.x;
    }
    bool NearEqual(const Vec3& o, const Vec3& tol) const;           // 004a8f40
};
inline float FAbs(float f)
{
    int i = *(int*)&f & 0x7fffffff;
    return *(float*)&i;
}
// 004a8f40: body visible to the original compiler, called out of line
inline bool Vec3::NearEqual(const Vec3& o, const Vec3& tol) const
{
    if (FAbs(x - o.x) <= tol.x && FAbs(y - o.y) <= tol.y && FAbs(z - o.z) <= tol.z)
        return true;
    return false;
}
const Vec3& Zero();                                               // 004a8ec0
const Vec3& Epsilon();                                            // 004a8f00
const Vec3& Up();                                                 // 0053d440
const Vec3& Right();                                              // 007f6010
const Vec3& Forward();                                            // 0053d3b0
struct __declspec(align(16)) Rotation {
    Vec3 a, b, c;
    void SetFromEuler(const Vec3&);                               // 004f11a0
    Vec3 Column(int i) const { Vec3 r; for (int j = 0; j < 3; ++j) r[j] = (&a)[j][i]; return r; }
    void Transform(Vec3& out, const Vec3& v) const {
        out.x = Column(0).Dot(v);
        out.y = Column(1).Dot(v);
        out.z = Column(2).Dot(v);
    }
};
struct __declspec(align(16)) Matrix {
    Vec3 a, b, c, pos;
    const Vec3& Pos() const { return pos; }
    Matrix* Set(const Vec3& r, const Vec3& u, const Vec3& f, const Vec3& p); // 00872ec0
};

// 00872ec0: body visible to the original compiler, called out of line
inline Matrix* Matrix::Set(const Vec3& r, const Vec3& u, const Vec3& f, const Vec3& p) {
    a.x = r.x; a.y = r.y; a.z = r.z;
    b.x = u.x; b.y = u.y; b.z = u.z;
    c.x = f.x; c.y = f.y; c.z = f.z;
    pos.x = p.x; pos.y = p.y; pos.z = p.z;
    return this;
}

struct __declspec(align(8)) HandleEntry { void* obj; unsigned tag; };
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
    bool Cast(const Vec3&, const Vec3&, unsigned short, Vec3&, Actor**, int, float, int*, unsigned char*); // 00890e90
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
    unsigned short Filter() const { return id; }
    const Vec3& Angles() const { const Vec3& r = angles; return r; }
    __forceinline const Matrix& GetWorld(Matrix& m) { Node* n = node.Get(); return n->GetWorld(m); }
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
        list->Reserve(list->Size() + 1);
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
        rotation.SetFromEuler(owner->Angles());
        Vec3 direction;
        rotation.Transform(direction, Forward());
        if (!synced) Sync();
        Source* s = source.Get();
        Matrix world;
        Vec3 pos;
        if (s) pos = s->GetMatrix().Pos(); else pos = owner->GetWorld(world).Pos();
        pos.AddScaled(direction, config.Get()->offset);
        Vec3 p;
        Actor* t = target.Get();
        if (t) {
            t->GetPosition(p);
            Vec3 d = p - pos;
            d.Normalize();
            direction = d;
        }
        Vec3 point;
        Actor* hit = 0;
        {
            ReadLock lock;
            query->Cast(pos, direction, owner->Filter(), point, &hit, 2, 60.0f, 0, 0);
            if (hit && hit->type->IsAncestorOf(g_bipedType)) {
                Actor* h = hit;
                if (!h->GetFlag(h->state.Get()) && !h->IsActive()) OnHit(h);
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
        if (!(fabsf(fabsf(dot) - 1.0f) <= 0.05f)) {
            right.SetCross(Up(), forward);
            right.NormalizeCopy();
            up.SetCross(forward, right);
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
