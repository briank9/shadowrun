// STATUS: 30.7% 59 variants. 7295 vs 7401 bytes. Matrix operands, stack spills and handle cleanup differ.
#include <math.h>
#pragma intrinsic(sqrt)
struct AllocDesc {};
struct CriticalSection;
extern AllocDesc g_allocDesc;                   // 0x11e86e0
extern CriticalSection g_releaseLock;           // 0x1941a38
extern void* g_heap;
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
void* operator new[](unsigned,AllocDesc&);
void __stdcall Mem_FreeOrRelease(void*,void*) throw();
__forceinline void operator delete[](void* p) { Mem_FreeOrRelease(p,g_heap); }

struct RefObject {
    char pad0[0xc];
    volatile long refs;
    void Release();                             // 0x46d8c0
};
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
template<bool early> __forceinline void* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    void* o = q->obj;
    unsigned t = q->tag;
    unsigned v;
    if (early) v = h;
    volatile HandleEntry e;
    e.obj = o;
    if (!early) v = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = v;
    if (a == b) return e.obj;
    return 0;
}
struct Handle {
    unsigned id;
    Handle();                                    // 0x6acdb0
    ~Handle();                                   // 0x6accc0
    Handle& operator=(const Handle&);            // 0x49b540
    __forceinline void* Get() const {
        return Resolve<true>(&g_HandleTable[id & 0xffff],id);
    }
    __forceinline void Reset() {
        RefObject* o = (RefObject*)Resolve<false>(&g_HandleTable[id & 0xffff],id);
        if (o && !InterlockedDecrement(&o->refs)) o->Release();
        id = 0;
    }
};
struct HandleList {
    int count, reserved;
    Handle* data;
    int capacity;
    __forceinline void Resize(int n,int keep) {
        if (n == capacity) return;
        if (n > 0) {
            Handle* tmp = new (g_allocDesc) Handle[n];
            if (data) {
                int k = keep < capacity ? keep : capacity;
                while (k) {
                    --k;
                    tmp[k] = data[k];
                }
                delete[] data;
            }
            data = tmp;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
    __forceinline void Reserve(int n,const int& keep) {
        if (n > reserved) reserved = n;
        if (n > capacity) Resize(reserved,keep);
    }
    __forceinline int PushBack(const Handle& h) {
        int i = count;
        Reserve(i+1,count);
        count = i+1;
        data[i] = h;
        return i;
    }
};
extern HandleList* g_releaseList;                // 0x1941a34

extern const float g_zero, g_one;
struct Vec {
    float x,y,z;
    __forceinline Vec() {}
    __forceinline Vec(float a,float b,float c) : x(a),y(b),z(c) {}
    __forceinline Vec(const Vec& v) : x(v.x),y(v.y),z(v.z) {}
    __forceinline Vec& operator=(const Vec& v) { x=v.x; y=v.y; z=v.z; return *this; }
    __forceinline static const Vec& Zero() { static Vec v(g_zero,g_zero,g_zero); return v; }
};
struct Mat {
    Vec a,b,c,t;
    void Copy(const Mat&);                     // 0x4ceb80
    void Store(const Mat&);                    // 0x514b80
    void MakeBasis(const Vec&,int,int,int);    // 0x5294e0
    __forceinline Mat() {}
    __forceinline Mat(const Mat& v) : a(v.a),b(v.b),c(v.c),t(v.t) {}
    __forceinline Mat& operator=(const Mat& m) { a=m.a; b=m.b; c=m.c; t=m.t; return *this; }
    __forceinline void multiply(const Mat& l, const Mat& r) {
        a.x = (double)l.b.x*r.a.y + l.a.x*r.a.x + l.c.x*r.a.z;
        b.x = (double)l.b.x*r.b.y + l.a.x*r.b.x + l.c.x*r.b.z;
        c.x = (double)l.b.x*r.c.y + l.a.x*r.c.x + l.c.x*r.c.z;
        t.x = (double)l.b.x*r.t.y + l.a.x*r.t.x + l.c.x*r.t.z + l.t.x;
        a.y = l.a.y*r.a.x + l.b.y*r.a.y + l.c.y*r.a.z;
        b.y = l.a.y*r.b.x + l.b.y*r.b.y + l.c.y*r.b.z;
        c.y = l.a.y*r.c.x + l.b.y*r.c.y + l.c.y*r.c.z;
        t.y = l.a.y*r.t.x + l.b.y*r.t.y + l.c.y*r.t.z + l.t.y;
        a.z = (double)l.b.z*r.a.y + l.a.z*r.a.x + l.c.z*r.a.z;
        b.z = (double)l.b.z*r.b.y + l.a.z*r.b.x + l.c.z*r.b.z;
        c.z = (double)l.b.z*r.c.y + l.a.z*r.c.x + l.c.z*r.c.z;
        t.z = (double)l.b.z*r.t.y + l.a.z*r.t.x + l.c.z*r.t.z + l.t.z;
    }
};
struct Quat {
    float x,y,z,w;
    __forceinline Quat() {}
    __forceinline Quat(const Quat& q):x(q.x),y(q.y),z(q.z),w(q.w) {}
    __forceinline Quat(float a,float b,float c,float d):x(a),y(b),z(c),w(d) {}
    __forceinline Quat& operator=(const Quat& q) { x=q.x; y=q.y; z=q.z; w=q.w; return *this; }
    __forceinline static const Quat& Identity() { static Quat q(g_zero,g_zero,g_zero,g_one); return q; }
};
struct Bounds {
    Vec pos;
    float radius;
    Quat rotation;
    Vec dimensions;
    __forceinline Bounds() {}
    __forceinline Bounds(const Vec& t) : pos(t),rotation(Quat::Identity()),dimensions(Vec::Zero()) { radius = -1.0f; }
    __forceinline Bounds& operator=(const Bounds& x) {
        rotation=x.rotation;
        dimensions=x.dimensions;
        pos=x.pos;
        radius=x.radius;
        return *this;
    }
    void Copy(const Bounds&);                  // 0x5f4da0
    void Combine(const Bounds&,const Bounds&); // 0x6ac4f0
    void Include(const Bounds&,const Bounds&);    // 0x6ac770
};
struct Params {
    Mat* matrix;
    Mat* object;
    void* user;
    struct { float x,y,z; } velocity;
    float* channels;
    float dt;
    int rest[4];
    int count;
};
extern "C" __declspec(dllimport) int __cdecl memcpy_s(void*,unsigned,const void*,unsigned);
struct Clock { char pad[0x30]; double time; };
extern Clock* g_clock;


struct Particle {
    float age, rate;
    unsigned pad8[2];
    Mat frame;
    float radius;
    Vec velocity;
};
struct Node { char pad[0x90]; Mat world; };
struct Tree { bool IsAncestorOf(Tree*); };
extern Tree* g_tree;
struct Channel {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a();
    virtual float Eval(const float*);
};
struct Simulation {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d();
    virtual void Step(float*,void*,Particle*,Vec&,Vec&,int,float,int);
    char pad4[0x54];
    bool align;
};
struct Controller {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void Begin(float*,void*,Params*);
    virtual void End(float*,void*,Params*);
};
struct SimulationRef { unsigned h; Simulation* Get(); };  // 0x6acbe0
struct ControllerRef { unsigned h; Controller* Get(); };  // 0x6acc30
struct Definition {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void Animate(float*,void*,Particle*,Params*,Mat&,Vec&);
    char pad4[0x78];
    Channel* size;
    SimulationRef simulation;
    ControllerRef controller;
};
struct DefinitionRef { unsigned h; Definition* Get(); };  // 0x6acb40

__forceinline void Inverse(Mat& inv,const Mat& m) {
    inv.a.x=m.a.x; inv.a.y=m.b.x; inv.a.z=m.c.x;
    inv.b.x=m.a.y; inv.b.y=m.b.y; inv.b.z=m.c.y;
    inv.c.x=m.a.z; inv.c.y=m.b.z; inv.c.z=m.c.z;
    float x=-m.t.x;
    inv.t.x=x*m.a.x - m.t.y*m.a.y - m.t.z*m.a.z;
    inv.t.y=x*m.b.x - m.t.y*m.b.y - m.t.z*m.b.z;
    inv.t.z=x*m.c.x - m.t.y*m.c.y - m.t.z*m.c.z;
}
__forceinline void Rotate(Vec& v,const Mat& m,const Vec& p) {
    v.x=m.b.x*p.y + m.a.x*p.x + m.c.x*p.z;
    v.y=m.b.y*p.y + m.a.y*p.x + m.c.y*p.z;
    v.z=m.b.z*p.y + m.a.z*p.x + m.c.z*p.z;
}
__forceinline void Normalize(Vec& v) {
    float f = 1.0 / (float)sqrt(v.x*v.x + v.y*v.y + v.z*v.z);
    v.x *= f;
    v.y *= f;
    v.z *= f;
}
#pragma pack(push,4)
namespace PixelStorm {
struct Component {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18();
    virtual void Restart(Params*);
    virtual bool vf1A(Params*);
    virtual void v1b();
    virtual void Stop();
    virtual bool CanStop();
    virtual void v1e();
    virtual void Retire(Particle*);
    char pad4[4];
    Tree* tree;
    char padC[0xd4];
    float* data;
    char padE4[0x10];
    Node* owner;
    DefinitionRef definition;
    unsigned char offset;
    char padFD[3];
    float channels[16];
    unsigned short limit, pad142, stride, pad146;
    HandleList children;
    char pad158[8];
    Bounds bounds;
    char pad18c[4];
    unsigned flags;
    char pad194[0xc];
    Mat local, previous;
    double last;
    float age, rate, scale;
    unsigned short active, first, lastIndex;
    void Spawn(Params*);                        // 0x6ae9b0
};

#pragma pack(pop)
// FUNCTION: 006af7e0
bool Component::vf1A(Params* params) {
    if (!(flags & 1)) return false;
    Definition* def = definition.Get();
    memcpy_s(channels,0x40,params->channels,0x40);
    __declspec(align(16)) Bounds initial;
    __declspec(align(16)) Mat world;
    world.multiply(*params->matrix,local);
    initial.pos = world.t;
    initial.rotation = Quat::Identity();
    initial.dimensions = Vec::Zero();
    initial.radius = -1.0f;
    bounds = initial;
    channels[0] = age;
    channels[1] = scale;
    params->dt = float(g_clock->time - last);
    Params sub;
    sub.matrix = &world;
    sub.object = params->object;
    sub.user = params->user;
    sub.velocity = params->velocity;
    sub.channels = params->channels;
    sub.dt = params->dt;
    sub.count = 0;
    Controller* controller = def->controller.Get();
    controller->Begin(channels,this,&sub);
    Simulation* sim = def->simulation.Get();
    unsigned short begin = limit, end = limit;
    if (active) {
        unsigned short i = first;
        Particle* particle = (Particle*)(data + i*stride + offset);
        active = 0;
        __declspec(align(16)) Mat parent;
        parent.Copy(owner->world);
        float values[16];
        memcpy_s(values,0x40,channels,0x40);
        for (;;) {
            float next;
            if (particle->rate > 0.0f && (next = params->dt*particle->rate + particle->age) < 1.0f) {
                float delta = next - particle->age;
                if (begin == limit) begin = i;
                end = i;
                ++active;
                if (flags & 4) {
                    __declspec(align(16)) Mat inverse, relative, reference(*params->object);
                    Inverse(inverse,reference);
                    relative.multiply(inverse,particle->frame);
                    Vec velocity;
                    Rotate(velocity,inverse,particle->velocity);
                    sim->Step(values,this,particle,relative.t,velocity,0,params->dt,params->rest[0]);
                    Rotate(particle->velocity,parent,velocity);
                    particle->frame.multiply(parent,relative);
                    Vec& a=particle->frame.a;
                    Vec& b=particle->frame.b;
                    Vec& c=particle->frame.c;
                    Normalize(a);
                    Normalize(b);
                    c.x=a.y*b.z - a.z*b.y;
                    c.y=a.z*b.x - a.x*b.z;
                    c.z=a.x*b.y - a.y*b.x;
                } else {
                    Vec pos(particle->frame.t);
                    Vec velocity(particle->velocity);
                    sim->Step(values,this,particle,pos,velocity,0,params->dt,params->rest[0]);
                    particle->frame.t = pos;
                    particle->velocity = velocity;
                }
                def->Animate(values,this,particle,params,parent,particle->frame.t);
                if (sim->align) particle->frame.MakeBasis(particle->velocity,1,2,0);
                particle->age += delta;
                if (particle->age > 1.0f) particle->age = 1.0f;
                if (tree->IsAncestorOf(g_tree)) particle->radius = 0.1f;
                else particle->radius = def->size->Eval(values);
                __declspec(align(16)) Bounds sphere, expanded;
                sphere.pos = particle->frame.t;
                sphere.radius = particle->radius;
                expanded.Include(bounds,sphere);
                bounds = expanded;
            } else {
                Retire(particle);
            }
            particle = (Particle*)((float*)particle + stride);
            if (i == lastIndex) break;
            if (++i == limit) {
                i = 0;
                particle = (Particle*)(data + offset);
            }
        }
    }
    first = begin;
    lastIndex = end;
    controller->End(channels,this,params);
    previous.Store(world);
    Spawn(params);
    int count = children.count;
    if (count > 0) {
        __declspec(align(16)) Bounds total;
        total.Copy(bounds);
        for (int i=0;i<count;++i) {
            Component* child = (Component*)children.data[i].Get();
            if (child) {
                if (!child->vf1A(&sub)) {
                    EnterCriticalSection(&g_releaseLock);
                    g_releaseList->PushBack(children.data[i]);
                    children.data[i].Reset();
                    LeaveCriticalSection(&g_releaseLock);
                } else {
                    __declspec(align(16)) Bounds old(total);
                    total.Combine(old,child->bounds);
                }
            }
        }
        bounds = total;
    }
    last = g_clock->time;
    age = rate*params->dt + age;
    if (age >= 1.0f) {
        age = 1.0f;
        if (flags & 2) Restart(params);
        else if (CanStop()) Stop();
    }
    return (flags & 1) != 0;
}
}
