// STATUS: 10.3% (insn 36.8%) frame 0x3b4 vs 0x364; SSE2 matrix roles, local slot layout, Particle copy SRA differ.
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

extern const float g_zero,g_one;
struct Vec {
    float x,y,z;
    Vec() {}
    __forceinline Vec(float a,float b,float c) : x(a),y(b),z(c) {}
    __forceinline Vec(const Vec& v) : x(v.x),y(v.y),z(v.z) {}
    __forceinline Vec& operator=(const Vec& v) { x=v.x; y=v.y; z=v.z; return *this; }
    __forceinline static const Vec& Zero() { static Vec v(g_zero,g_zero,g_zero); return v; }
};
struct Mat {
    Vec a,b,c,t;
    Mat() {}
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
    Bounds() {}
    __forceinline Bounds(const Vec& t) : pos(t),rotation(Quat::Identity()),dimensions(Vec::Zero()) { radius = -1.0f; }
    __forceinline Bounds& operator=(const Bounds& x) {
        rotation=x.rotation;
        dimensions=x.dimensions;
        pos=x.pos;
        radius=x.radius;
        return *this;
    }
    void Copy(const Bounds&);   // 0x5f4da0
    void Merge(const Bounds&,const Bounds&);
    __forceinline void Add(const Bounds& other) {
        __declspec(align(16)) Bounds old = *this;
        Merge(old,other);
    }
};
struct Params {
    Mat* matrix;
    Mat* previous;
    void* user;
    struct Velocity { float x,y,z; } velocity;
    float* channels;
    float dt;
    int rest[4];
    int count;
};
extern "C" __declspec(dllimport) int __cdecl memcpy_s(void*,unsigned,const void*,unsigned);
struct Clock { char pad[0x30]; double time; };
extern Clock* g_clock;


namespace PixelStorm {
struct ClusterComponent;
struct Frame {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void Apply(const Mat&);
    char pad04[0x90-4];
    Mat transform;
};

struct Emitter {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void Simulate(float*,ClusterComponent*,float*,Vec*,float*,int,float,int);
    virtual void v0f();
    virtual void Start(float*,ClusterComponent*,Params*);
    virtual void End(float*,ClusterComponent*,Params*);
};
struct ModRef { unsigned tag; Emitter* Get(); };
struct EmitterRef { unsigned tag; Emitter* Get(); };
struct Effect {
    char pad[0x80];
    ModRef modifier;
    EmitterRef emitter;
};
struct EffectRef { unsigned tag; Effect* Get(); };
struct Particle {
    float age,rate;
    int pad[2];
    Mat transform;
};

#pragma pack(push,4)
struct ClusterComponent {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void Restart(Params*);
    virtual bool vf1A(Params*);
    virtual void v1b();
    virtual void Stop();
    virtual bool Finished();
    char pad04[0xe0-4];
    float* records;
    char pade4[0xf4-0xe4];
    Frame* frame;
    EffectRef effect;
    unsigned char offset;
    char padfd[3];
    float channels[16];
    unsigned short capacity, reserved, stride, handleIndex;
    int childCount, childCapacity;
    Handle* children;
    char pad154[0x160-0x154];
    Bounds bounds;
    int pad18c;
    unsigned enabled:1;
    unsigned loop:1;
    char pad194[0x1a0-0x194];
    Mat local;
    Mat previous;
    double last;
    float age, speed, scale;
    unsigned short active, first, lastActive;

    void UpdateChildren(Params*);  // 0x6ae9b0
};

#pragma pack(pop)

// FUNCTION: 006c4c40 ?vf1A@ClusterComponent@PixelStorm@@UAE_NPAUParams@@@Z
bool ClusterComponent::vf1A(Params* p) {
    if (!enabled) return false;
    __declspec(align(16)) Mat saved = frame->transform;
    memcpy_s(channels,64,p->channels,64);

    __declspec(align(16)) Mat result;
    result.multiply(*p->matrix,local);
    __declspec(align(16)) Mat world = result;
    __declspec(align(16)) Bounds initial(world.t);
    bounds = initial;
    channels[0] = age;
    channels[1] = scale;
    p->dt = float(g_clock->time - last);
    Params sub;
    sub.matrix = &world;
    sub.previous = p->previous;
    sub.user = p->user;
    sub.velocity = p->velocity;
    sub.channels = p->channels;
    sub.dt = p->dt;
    sub.count = 0;

    Effect* def = effect.Get();
    Emitter* emitter = def->emitter.Get();
    emitter->Start(channels,this,&sub);
    Emitter* modifier = def->modifier.Get();
    unsigned short lo = capacity;
    unsigned short hi = capacity;
    if (active) {
        unsigned short i = first;
        active = 0;
        float* data = records + i*stride + offset;
        for (;;) {
            Handle& h = *(Handle*)(data + handleIndex);
            ClusterComponent* child = (ClusterComponent*)h.Get();
            if (child) {
                Particle* particle = (Particle*)data;
                float dt = p->dt;
                float time = dt*particle->rate + particle->age;
                __declspec(align(16)) Mat old = particle->transform;
                if (time < 1.0f) {
                    modifier->Simulate(channels,this,data,&particle->transform.t,data+17,0,dt,p->rest[0]);
                } else {
                    time = 0.99999f;
                }
                __declspec(align(16)) Mat product;
                product.multiply(saved,particle->transform);
                __declspec(align(16)) Mat placement = product;
                child->frame->Apply(placement);

                Vec& t = particle->transform.t;
                Vec delta(t.x-old.t.x,t.y-old.t.y,t.z-old.t.z);
                Vec position = t;
                t = position;
                __declspec(align(16)) Mat current = particle->transform;
                __declspec(align(16)) Mat prior = old;
                __declspec(align(16)) Bounds before = bounds;
                Params step;
                step.matrix = &current;
                step.previous = &prior;
                step.user = p->user;
                step.velocity.x=delta.x; step.velocity.y=delta.y; step.velocity.z=delta.z;
                step.channels = channels;
                step.dt = p->dt;
                step.count = 0;
                if (!child->vf1A(&step)) {
                    EnterCriticalSection(&g_releaseLock);
                    g_releaseList->PushBack(h);
                    h.Reset();
                    LeaveCriticalSection(&g_releaseLock);
                    particle->age = 1.0f;
                    particle->rate = -1.0f;
                } else {
                    if (lo == capacity) lo = i;
                    ++active;
                    hi = i;
                    particle->age = time;
                    __declspec(align(16)) Bounds merged = bounds;
                    merged.Add(child->bounds);
                    bounds = merged;
                }
            }
            data += stride;
            if (i == lastActive) break;
            if (++i == capacity) {
                i = 0;
                data = records + offset;
            }
        }
    }
    first = lo;
    lastActive = hi;
    channels[0] = age;
    channels[1] = scale;
    __declspec(align(16)) Mat identity;
    identity.a = Vec(1,0,0);
    identity.b = Vec(0,1,0);
    identity.c = Vec(0,0,1);
    identity.t = Vec(0,0,0);
    frame->Apply(identity);
    emitter->End(channels,this,p);
    frame->Apply(saved);
    previous = world;
    UpdateChildren(p);
    int count = childCount;
    if (count > 0) {
        __declspec(align(16)) Bounds total;
        total.Copy(bounds);
        for (int i=0; i<count; ++i) {
            ClusterComponent* child = (ClusterComponent*)children[i].Get();
            if (child) {
                if (!child->vf1A(&sub)) children[i].Reset();
                else total.Add(child->bounds);
            }
        }
        bounds = total;
    }
    last = g_clock->time;
    age += speed*p->dt;
    if (age >= 1) {
        age = 1;
        if (loop) Restart(p);
        else if (Finished()) Stop();
    }
    return enabled;
}
}
