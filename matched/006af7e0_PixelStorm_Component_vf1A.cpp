// STATUS: 67.4% same frame, stack places right, 8 bytes short: the cross product reloads the normalized b.y and b.z from memory, ours reuses the registers; left: 132 rows, operand and load order in the relative and frame products, the two rotations and the cross product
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
__forceinline float Mul_(float a,float b){ return a*b; }
__forceinline float Add_(float a,float b){ return a+b; }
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
    __forceinline Vec& operator=(const Vec& v) { x=v.x; y=v.y; z=v.z; return *this; }
    __forceinline static const Vec& Zero() { static Vec v(g_zero,g_zero,g_zero); return v; }
};
struct Mat {
    Vec a,b,c,t;
    void Copy(const Mat&);                     // 0x4ceb80
    void Store(const Mat&);                    // 0x514b80
    void MakeBasis(const Vec&,int,int,int);    // 0x5294e0
    const float& operator()(int i,int j) const { return ((const float(*)[3])this)[i][j]; }
    float at(int i,int j) const { return ((const float(*)[3])this)[i][j]; }
    float* operator[](int i) { return (float*)this + i*3; }
    const Vec& operator[](int i) const { return (&a)[i]; }
    Vec& row(int i) { return (&a)[i]; }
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

__forceinline void MulW(Mat& o, const Mat& a, const Mat& b) {
  o.a.x = b[0][0] * a.a.x + b[1][0] * a.a.y + b[2][0] * a.a.z;
  o.b.x = b[0][0] * a.b.x + b[1][0] * a.b.y + b[2][0] * a.b.z;
  o.c.x = b[0][0] * a.c.x + b[1][0] * a.c.y + b[2][0] * a.c.z;
  o.t.x = b(0,0) * a.t[0] + b(1,0) * a.t[1] + b(2,0) * a.t[2] + b[3][0];
  o.a.y = b[0][1] * a.a.x + b[1][1] * a.a.y + b[2][1] * a.a.z;
  o.b.y = b[0][1] * a.b.x + b[1][1] * a.b.y + b[2][1] * a.b.z;
  o.c.y = b[0][1] * a.c.x + b[1][1] * a.c.y + b[2][1] * a.c.z;
  o.t.y = b(0,1) * a.t[0] + b(1,1) * a.t[1] + b(2,1) * a.t[2] + b[3][1];
  o.a.z = b[0][2] * a.a.x + b[1][2] * a.a.y + b[2][2] * a.a.z;
  o.b.z = b[0][2] * a.b.x + b[1][2] * a.b.y + b[2][2] * a.b.z;
  o.c.z = b[0][2] * a.c.x + b[1][2] * a.c.y + b[2][2] * a.c.z;
  o.t.z = b(0,2) * a.t[0] + b(1,2) * a.t[1] + b(2,2) * a.t[2] + b[3][2];
}
__forceinline void MulR(const Mat& a, const Mat& b, Mat& o) {
  const float& a32 = a.t.z;
  o.a[0] = a[0].x * b[0][0] + a[0].y * b[1][0] + a[0].z * b[2][0];
  o.b[0] = a[1].x * b[0][0] + a[1].y * b[1][0] + a[1].z * b[2][0];
  o.c[0] = a[2].x * b[0][0] + a[2].y * b[1][0] + a[2].z * b[2][0];
  o.t[0] = a.t[0] * b(0,0) + a.t[1] * b(1,0) + a32 * b(2,0) + b.t.x;
  o.a[1] = a[0].x * b[0][1] + a[0].y * b[1][1] + a[0].z * b[2][1];
  o.b[1] = a[1].x * b[0][1] + a[1].y * b[1][1] + a[1].z * b[2][1];
  o.c[1] = a[2].x * b[0][1] + a[2].y * b[1][1] + a[2].z * b[2][1];
  o.t[1] = a.t[0] * b(0,1) + a.t[1] * b(1,1) + a32 * b(2,1) + b.t.y;
  o.a[2] = a[0].x * b[0][2] + a[0].y * b[1][2] + a[0].z * b[2][2];
  o.b[2] = a[1].x * b[0][2] + a[1].y * b[1][2] + a[1].z * b[2][2];
  o.c[2] = a[2].x * b[0][2] + a[2].y * b[1][2] + a[2].z * b[2][2];
  o.t[2] = a.t[0] * b(0,2) + a.t[1] * b(1,2) + a32 * b(2,2) + b.t.z;
}
__forceinline void MulF(const Mat& b, Mat& o, const Mat& a) {
  const float* Fb = (const float*)&b;
  float* Fo = (float*)&o;
  Fo[0] = b[0][0] * a[0][0] + b[1][0] * a[0][1] + b[2][0] * a[0][2];
  Fo[3] = b[0][0] * a[1][0] + b[1][0] * a[1][1] + b[2][0] * a[1][2];
  Fo[6] = b[0][0] * a[2][0] + b[1][0] * a[2][1] + b[2][0] * a[2][2];
  Fo[9] = Fb[6] * a.t[2] + Fb[3] * a.t[1] + Fb[0] * a.t[0] + b[3].x;
  Fo[1] = b[0][1] * a[0][0] + b[1][1] * a[0][1] + b[2][1] * a[0][2];
  Fo[4] = b[0][1] * a[1][0] + b[1][1] * a[1][1] + b[2][1] * a[1][2];
  Fo[7] = b[0][1] * a[2][0] + b[1][1] * a[2][1] + b[2][1] * a[2][2];
  Fo[10] = Fb[7] * a.t[2] + Fb[4] * a.t[1] + Fb[1] * a.t[0] + b[3].y;
  Fo[2] = b[0][2] * a[0][0] + b[1][2] * a[0][1] + b[2][2] * a[0][2];
  Fo[5] = b[0][2] * a[1][0] + b[1][2] * a[1][1] + b[2][2] * a[1][2];
  Fo[8] = b[0][2] * a[2][0] + b[1][2] * a[2][1] + b[2][2] * a[2][2];
  Fo[11] = Fb[8] * a.t[2] + Fb[5] * a.t[1] + Fb[2] * a.t[0] + b[3].z;
}
__forceinline void Inverse(Mat& inv,const Mat& m) {
    inv.a.Set(m.a.x,m.b.x,m.c.x);
    inv.b.Set(m.a.y,m.b.y,m.c.y);
    inv.c.Set(m.a.z,m.b.z,m.c.z);
    inv.t.x=-m.t.x*m.a.x - m.t.y*m.a.y - m.t.z*m.a.z;
    inv.t.y=-m.t.x*m.b.x - m.t.y*m.b.y - m.t.z*m.b.z;
    inv.t.z=-m.t.x*m.c.x - m.t.y*m.c.y - m.t.z*m.c.z;
}
__forceinline void RotateA(Vec& v, const Vec& p, const Mat& m) {
    (&v.x)[0] = m[0][0]*p[0] + m[1][0]*p[1] + m[2][0]*p[2];
    (&v.x)[1] = m[0][1]*p[0] + m[1][1]*p[1] + m[2][1]*p[2];
    (&v.x)[2] = m[0][2]*p[0] + m[1][2]*p[1] + m[2][2]*p[2];
}
__forceinline void RotateB(Vec& v,const Mat& m,const Vec& p) {
    v.x = p[0]*m(0,0) + p[1]*m(1,0) + p[2]*m(2,0);
    v.y = p[0]*m(0,1) + p[1]*m(1,1) + p[2]*m(2,1);
    v.z = p[0]*m(0,2) + p[1]*m(1,2) + p[2]*m(2,2);
}
__forceinline void Normalize(Vec& v) {
    float inv = 1.0 / sqrtf(v.x*v.x + v.y*v.y + v.z*v.z);
    v.x = inv*v.x;
    v.y = inv*v.y;
    v.z = inv*v.z;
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
    MulW(world,local,*params->matrix);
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
                    MulR(particle->frame, inverse, relative);
                    // Step receives its own position, separate from the relative transform.
                    Vec pos(relative.t); Vec velocity; RotateA(velocity, speed, inverse);
                    sim->Step(values,this,particle,pos,velocity,0,params->dt,params->rest[0]);
                    RotateB(speed,parent,velocity);
                    relative.t.Set(pos);
                    MulF(parent, particle->frame, relative);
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
