// STATUS: 97.7% same length and frame, 47 rows; left: load order of three sums that use the particle position after the simulation step, operand order in one normalize and one cross term
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Effects] Per-frame update of a PixelStorm particle component: moves and ages live particles, grows the bounds, updates child components, ages the effect.
#include <math.h>
#pragma intrinsic(sqrt)
struct AllocDesc {};
struct CriticalSection;
extern AllocDesc g_allocDesc;                   // 0x11e86e0
extern CriticalSection g_releaseLock;           // 0x1941a38
extern void* g_heap;                           // 0x11e86d8
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
void* operator new[](unsigned,AllocDesc&);     // 0x4010e1
void __stdcall Mem_FreeOrRelease(void*,void*) throw();
__forceinline void operator delete[](void* p) { Mem_FreeOrRelease(p,g_heap); }

struct RefObject {
    char pad0[0xc];
    volatile long refs;
    void Release();                             // 0x46d8c0
};
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
template<bool early> __forceinline void* Resolve(HandleEntry* p, const unsigned& h) {
    volatile HandleEntry* q = p;
    void* o = q->obj;
    unsigned t = q->tag;
    unsigned v;
    if (early) v = h;
    HandleEntry snapshot;
    volatile HandleEntry& e = snapshot;
    e.obj = o;
    if (!early) v = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = v;
    if (a == b) return snapshot.obj; return 0;
}
struct Handle {
    unsigned id;
    Handle() throw();                           // 0x6acdb0, only clears id
    ~Handle();                                   // 0x6accc0
    void Assign(const Handle&);                 // 0x49b540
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
                    tmp[k].Assign(data[k]);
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
        if (n > capacity) Resize(*(volatile int*)&reserved,keep);
    }
    __forceinline int PushBack(const Handle& h) {
        int i = count;
        Reserve(i+1,count);
        count = i+1;
        data[i].Assign(h);
        return i;
    }
};
extern HandleList* g_releaseList;                // 0x1941a34

extern const float g_zero, g_one;
struct Vec {
    float x,y,z;
    __forceinline Vec() {}
    const float& operator[](int i) const { return (&x)[i]; }
    float& operator[](int i) { return (&x)[i]; }
    __forceinline void Set(float a,float b,float c) { x = a; y = b; z = c; }
    __forceinline void Set(const Vec& v) {
        x = v.x; y = v.y; z = v.z;
    }
    __forceinline Vec(float a,float b,float c) : x(a),y(b),z(c) {}
    __forceinline Vec(const Vec& v) : x(v.x),y(v.y),z(v.z) {}
    __forceinline Vec& operator=(const Vec& v) { (*this)[0] = v[0]; y = v.y; z = v.z; return *this; }
    __forceinline static const Vec& Zero() { static Vec v(g_zero,g_zero,g_zero); return v; }
};
struct Mat {
    Vec a,b,c,t;
    void Copy(const Mat&);                     // 0x4ceb80
    void Store(const Mat&);                    // 0x514b80
    void MakeBasis(const Vec&,int,int,int);    // 0x5294e0
    const float& operator()(int i,int j) const { return ((const float(*)[3])this)[i][j]; }
    float* operator[](int i) { return (float*)this + i*3; }
    const Vec& operator[](int i) const { return (&a)[i]; }
    __forceinline Mat() {}
    __forceinline Mat(const Mat& v) : a(v.a),b(v.b),c(v.c),t(v.t) {}
    __forceinline Mat& operator=(const Mat& m) { a=m.a; b=m.b; c=m.c; t=m.t; return *this; }
};
struct Quat {
    float x,y,z,w;
    __forceinline Quat() {}
    __forceinline Quat(const Quat& q):x(q.x),y(q.y),z(q.z),w(q.w) {}
    __forceinline Quat(float a,float b,float c,float d):x(a),y(b),z(c),w(d) {}
    __forceinline Quat& operator=(const Quat& q) { x=q.x; y=q.y; z=q.z; w=q.w; return *this; }
    __forceinline static const Quat& Identity() { static Quat q(g_zero,g_zero,g_zero,g_one); return q; }
};
struct Sphere { Vec pos; float radius; };
struct Bounds {
    Vec pos;
    float radius;
    Quat rotation;
    Vec dimensions;
    int pad2c;                                  // Bounds is 0x30 bytes
    __forceinline Bounds() {}
    __forceinline Bounds(const Vec& t) : pos(t),rotation(Quat::Identity()),dimensions(Vec::Zero()) { radius = -1.0f; }
    __forceinline Bounds(const Bounds& x) : pos(x.pos),radius(x.radius),rotation(x.rotation),dimensions(x.dimensions) {}
    __forceinline Bounds& operator=(const Bounds& x) {
        rotation=x.rotation;
        dimensions=x.dimensions;
        pos=x.pos;
        radius=x.radius;
        return *this;
    }
    void Copy(const Bounds&);                  // 0x5f4da0
    void Combine(const Bounds&,const Bounds&); // 0x6ac4f0
    void Include(const Bounds&,const Sphere&);    // 0x6ac770
};
struct ViewList;
struct Params {
    Mat* matrix;
    Mat* object;
    ViewList* views;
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
    inv.a.Set(m.a.x,m.b.x,m.c.x);
    inv.b.Set(m.a.y,m.b.y,m.c.y);
    inv.c.Set(m.a.z,m.b.z,m.c.z);
    inv.t.x=-m.t.x*m.a.x - m.t.y*m.a.y - m.t.z*m.a.z;
    inv.t.y=-m.t.x*m.b.x - m.t.y*m.b.y - m.t.z*m.b.z;
    inv.t.z=-m.t.x*m.c.x - m.t.y*m.c.y - m.t.z*m.c.z;
}
__forceinline void Multiply(Mat& o, const Mat& b, const Mat& a) {
    o.a.x = a[0].x*b.a[0] + a[0].y*b.b[0] + a[0].z*b.c[0];
    o.b.x = a[1].x*b.a[0] + a[1].y*b.b[0] + a[1].z*b.c[0];
    o.c.x = a[2].x*b.a[0] + a[2].y*b.b[0] + a[2].z*b.c[0];
    o.t.x = b.b[0]*a.t[1] + b.a[0]*a.t[0] + b.c[0]*a.t[2] + b.t.x;
    o.a.y = a[0].x*b.a[1] + a[0].y*b.b[1] + a[0].z*b.c[1];
    o.b.y = a[1].x*b.a[1] + a[1].y*b.b[1] + a[1].z*b.c[1];
    o.c.y = a[2].x*b.a[1] + a[2].y*b.b[1] + a[2].z*b.c[1];
    o.t.y = b.b[1]*a.t[1] + b.a[1]*a.t[0] + b.c[1]*a.t[2] + b.t.y;
    o.a.z = a[0].x*b.a[2] + a[0].y*b.b[2] + a[0].z*b.c[2];
    o.b.z = a[1].x*b.a[2] + a[1].y*b.b[2] + a[1].z*b.c[2];
    o.c.z = a[2].x*b.a[2] + a[2].y*b.b[2] + a[2].z*b.c[2];
    o.t.z = b.b[2]*a.t[1] + b.a[2]*a.t[0] + b.c[2]*a.t[2] + b.t.z;
}
__forceinline void MultiplyIntoFrame(Mat& o, const Mat& b, const Mat& a) {
    o.a[0] = a[0].x*b.a.x + a[0].y*b.b.x + a[0].z*b.c.x;
    o.b[0] = a[1].x*b.a.x + a[1].y*b.b.x + a[1].z*b.c.x;
    o.c[0] = a[2].x*b.a.x + a[2].y*b.b.x + a[2].z*b.c.x;
    o.t[0] = b.b[0]*a[3][1] + b.a[0]*a[3][0] + b.c[0]*a[3][2] + b.t.x;
    o.a[1] = a[0].x*b.a.y + a[0].y*b.b.y + a[0].z*b.c.y;
    o.b[1] = a[1].x*b.a.y + a[1].y*b.b.y + a[1].z*b.c.y;
    o.c[1] = a[2].x*b.a.y + a[2].y*b.b.y + a[2].z*b.c.y;
    o.t[1] = b.b[1]*a[3][1] + b.a[1]*a[3][0] + b.c[1]*a[3][2] + b.t.y;
    o.a[2] = a[0].x*b.a.z + a[0].y*b.b.z + a[0].z*b.c.z;
    o.b[2] = a[1].x*b.a.z + a[1].y*b.b.z + a[1].z*b.c.z;
    o.c[2] = a[2].x*b.a.z + a[2].y*b.b.z + a[2].z*b.c.z;
    o.t[2] = b.b[2]*a[3][1] + b.a[2]*a[3][0] + b.c[2]*a[3][2] + b.t.z;
}
__forceinline void Rotate(Vec& v, const Mat& m, const Vec& q) {
    Vec p;
    p.y = q.y; p.x = q.x; p.z = q.z;
    v[0] = p.x*m.a[0] + p.y*m.b[0] + p.z*m.c[0];
    v[1] = p.x*m.a[1] + p.y*m.b[1] + p.z*m.c[1];
    v[2] = p.x*m.a[2] + p.y*m.b[2] + p.z*m.c[2];
}
__forceinline void RotateToWorld(Vec& v, const Mat& m, const Vec& q) {
    v[0] = m.a[0]*q[0] + m.b[0]*q[1] + m.c[0]*q[2];
    v[1] = m.a[1]*q[0] + m.b[1]*q[1] + m.c[1]*q[2];
    v[2] = m.a[2]*q[0] + m.b[2]*q[1] + m.c[2]*q[2];
}
__forceinline void Normalize(Vec& v) {
    float inv = 1.0 / sqrtf(v[0]*v[0] + v[1]*v[1] + v[2]*v[2]);
    v[0] = inv*v[0];
    v[1] = inv*v[1];
    v[2] = inv*v[2];
}
__forceinline void NormalizeRow(Vec& v) {
    float inv = 1.0 / sqrtf(v.x*v.x + v.y*v.y + v.z*v.z);
    v[0] = inv*v.x;
    v[1] = inv*v.y;
    v[2] = inv*v.z;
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
    unsigned flags;
    char pad194[0xc];
    Mat local, previous;
    double last;
    float age, rate, scale;
    unsigned short active, first, lastIndex;
    __forceinline bool Has(unsigned i) const { return (flags >> i) & 1; }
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
    Multiply(world, *params->matrix, local);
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
    sub.views = params->views;
    sub.velocity = params->velocity;
    sub.channels = params->channels;
    sub.dt = params->dt;
    sub.count = 0;
    Controller* controller = def->controller.Get();
    controller->Begin(channels,this,&sub);
    Simulation* sim = def->simulation.Get();
    unsigned short begin = limit, end = limit;
    if (active > 0) {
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
                Vec& speed = particle->velocity;
                if (Has(2)) {
                    __declspec(align(16)) Mat inverse, relative;
                    Inverse(inverse,*params->object);
                    Multiply(relative, inverse, particle->frame);
                    // Step receives its own position, separate from the relative transform.
                    Vec pos;
                    pos.x = relative.t.x; pos[1] = relative.t.y; pos.z = relative.t.z;
                    Vec velocity;
                    Rotate(velocity, inverse, speed);
                    sim->Step(values,this,particle,pos,velocity,0,params->dt,params->rest[0]);
                    RotateToWorld(speed, parent, velocity);
                    relative.t.x = pos[0]; relative.t.y = pos[1]; relative.t.z = pos[2];
                    MultiplyIntoFrame(particle->frame, parent, relative);
                    Vec& a=particle->frame.a;
                    Vec& b=particle->frame.b;
                    Vec& c=particle->frame.c;
                    Normalize(a);
                    NormalizeRow(b);
                    c.x=particle->frame.a.y*b.z - particle->frame.a.z*b.y;
                    c.y=particle->frame.a.z*b.x - particle->frame.a.x*b.z;
                    c.z=particle->frame.a.x*b.y - particle->frame.a.y*b.x;
                } else {
                    Vec pos(particle->frame.t);
                    Vec velocity(speed);
                    sim->Step(values,this,particle,pos,velocity,0,params->dt,params->rest[0]);
                    particle->frame.t = pos;
                    speed = velocity;
                }
                def->Animate(values,this,particle,params,parent,particle->frame.t);
                if (sim->align) particle->frame.MakeBasis(speed,1,2,0);
                particle->age += delta;
                particle->age = particle->age > 1.0f ? 1.0f : particle->age;
                if (tree->IsAncestorOf(g_tree)) particle->radius = 0.1f;
                else particle->radius = def->size->Eval(values);
                __declspec(align(16)) Sphere sphere; __declspec(align(16)) Bounds expanded;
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
                    __declspec(align(16)) Bounds old(total); total.Combine(old,child->bounds);
                }
            }
        }
        bounds = total;
    }
    last = g_clock->time;
    age = rate*params->dt + age;
    if (age >= 1.0f) {
        age = 1.0f;
        if (Has(1)) Restart(params);
        else if (CanStop()) Stop();
    }
    return (flags & 1) != 0;
}
}
