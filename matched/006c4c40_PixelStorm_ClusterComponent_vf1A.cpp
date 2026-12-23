// STATUS: MATCH
// DOES: [Effects] Per-frame update of a cluster effect: moves each particle and updates, places or releases the child effect attached to it.
// NOTE: Pad() and the mixed element access in the two matrix products are no-code knobs that only set operand order.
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
struct __declspec(align(8)) HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline void* ResolveA(HandleEntry* p, const unsigned& h) {
    volatile HandleEntry* q = p;
    void* o = q->obj;
    unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o; e.tag = t; unsigned hh = h;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return *(void**)&e.obj;
    return 0;
}
__forceinline void* ResolveB(HandleEntry* p, const unsigned& h) {
    volatile HandleEntry* q = p;
    void* o = q->obj;
    unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o; unsigned hh = h; e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return *(void**)&e.obj;
    return 0;
}
struct Handle {
    unsigned id;
    Handle();                                    // 0x6acdb0
    ~Handle();                                   // 0x6accc0
    Handle& operator=(const Handle&);            // 0x49b540
    __forceinline void* Get() const {
        return ResolveA(&g_HandleTable[id & 0xffff],id);
    }
    __forceinline void Reset() {
        RefObject* o = (RefObject*)ResolveB(&g_HandleTable[id & 0xffff],id);
        if (o && !InterlockedDecrement(&o->refs)) o->Release();
        id = 0;
    }
};
struct HandleList {
    int count, reserved;
    Handle* data;
    int capacity;
    __forceinline void Resize(int n,int keep) {
        const int* __restrict held = &capacity;
        if (n != *held) {
            if (n > 0) {
                Handle* tmp = new (g_allocDesc) Handle[n];
                if (data) {
                    int k = keep < capacity ? keep : capacity;
                    while (k != 0) {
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
    }
    __forceinline int PushBack(const Handle& h) {
        int i = count;
        int n = i+1;
        if (n > reserved) reserved = n;
        if (n > capacity) Resize(reserved,count);
        count = i+1;
        data[i] = h;
        return i;
    }
};
extern HandleList* g_releaseList;                // 0x1941a34

extern const float g_zero,g_one;
__forceinline float Pad(float a) { float q = a; return q; }
struct Vec {
    float x,y,z;
    Vec() {}
    __forceinline const float& operator[](int i) const { return (&x)[i]; } __forceinline float& operator[](int i) { return (&x)[i]; }
    __forceinline Vec(float a,float b,float c) : x(a),y(b),z(c) {}
    __forceinline Vec(const Vec& v) : x(v.x),y(v.y),z(v.z) {}
    __forceinline Vec& operator=(const Vec& v) { x=v.x; y=v.y; z=v.z; return *this; }
    __forceinline Vec operator-(const Vec& o) const { return Vec(x-o.x,y-o.y,z-o.z); }
    __forceinline Vec& operator-=(const Vec& o) { x-=o.x;y-=o.y;z-=o.z; return *this; }
    __forceinline static const Vec& Zero() { static Vec v(g_zero,g_zero,g_zero); return v; }
};
struct __declspec(align(16)) Mat {
    Vec a,b,c,t;
    Mat() {}
    __forceinline const Vec& R(int i) const { return (&a)[i]; } __forceinline Vec& R(int i) { return (&a)[i]; }
    __forceinline float E(int i,int j) const { return (&a.x)[i*3+j]; } __forceinline const float& F(int i,int j) const { return (&a.x)[i*3+j]; }
    void preMultiply(const Mat& l);
    __forceinline Mat(const Mat& v) : a(v.a),b(v.b),c(v.c),t(v.t) {}
    __forceinline Mat& operator=(const Mat& m) { a=m.a; b=m.b; c=m.c; t=m.t; return *this; }
    // Both products are the same formula. The mixed ways of reading the elements, Pad and the
    // double accumulator only decide the operand order; the original wording is not known.
    __forceinline void multiply(const Mat& l,const Mat& r) {
        R(0).x = l.R(0)[0]*r.R(0)[0] + l.R(1)[0]*r.R(0)[1] + l.R(2)[0]*r.R(0)[2];
        R(1).x = l.R(0)[0]*r.R(1)[0] + l.R(1)[0]*r.R(1)[1] + l.R(2)[0]*r.R(1)[2];
        R(2).x = l.R(0)[0]*r.R(2)[0] + l.R(1)[0]*r.R(2)[1] + l.R(2)[0]*r.R(2)[2];
        R(3).x = l.R(0)[0]*r.R(3)[0] + l.R(1)[0]*r.R(3)[1] + l.R(2)[0]*r.R(3)[2] + l.R(3)[0];
        R(0)[1] = Pad(l.R(0)[1])*Pad(r.R(0)[0]) + l.R(1)[1]*r.R(0)[1] + l.R(2)[1]*r.R(0)[2];
        R(1)[1] = l.R(0)[1]*r.R(1)[0] + l.R(1)[1]*r.R(1)[1] + l.R(2)[1]*r.R(1)[2];
        R(2)[1] = l.R(0)[1]*r.R(2)[0] + l.R(1)[1]*r.R(2)[1] + l.R(2)[1]*r.R(2)[2];
        R(3).y = l.R(0)[1]*r.R(3)[0] + l.R(1)[1]*r.R(3)[1] + l.R(2)[1]*r.R(3)[2] + l.R(3)[1];
        R(0)[2] = l.R(0)[2]*r.R(0)[0] + l.R(1)[2]*r.R(0)[1] + l.R(2)[2]*r.R(0)[2];
        R(1)[2] = l.R(0)[2]*r.R(1)[0] + l.R(1)[2]*r.R(1)[1] + l.R(2)[2]*r.R(1)[2];
        R(2)[2] = l.R(0)[2]*r.R(2)[0] + l.R(1)[2]*r.R(2)[1] + l.R(2)[2]*r.R(2)[2];
        R(3)[2] = l.R(0)[2]*r.R(3)[0] + l.R(1)[2]*r.R(3)[1] + l.R(2)[2]*r.E(3,2) + l.R(3)[2];
    }
    __forceinline void multiplyPlaced(const Mat& l,const Mat& r) {
        R(0)[0] = l.R(0)[0]*r.R(0)[0] + l.b.x*r.R(0)[1] + l.R(2)[0]*r.R(0).z;
        R(1)[0] = l.R(0)[0]*r.b.x + l.R(1)[0]*r.b.y + l.R(2)[0]*r.R(1).z;
        R(2)[0] = l.R(0)[0]*r.c.x + l.R(1)[0]*r.c.y + l.F(2,0)*r.R(2).z;
        { double d = (double)l.R(0)[0]*r.t.x; d += (double)l.R(1)[0]*r.R(3)[1]; d += (double)l.R(2)[0]*r.R(3)[2]; R(3).x = (float)(d + l.R(3)[0]); }
        R(0)[1] = l.R(0)[1]*r.R(0).x + l.R(1)[1]*r.R(0).y + l.R(2)[1]*r.R(0).z;
        R(1)[1] = l.R(0)[1]*r.R(1)[0] + l.R(1)[1]*r.R(1)[1] + l.R(2)[1]*r.R(1)[2];
        R(2)[1] = l.R(0)[1]*r.R(2)[0] + l.R(1)[1]*r.R(2)[1] + l.R(2)[1]*r.R(2)[2];
        R(3)[1] = l.R(0)[1]*r.R(3)[0] + l.R(1)[1]*r.R(3)[1] + l.R(2)[1]*r.R(3)[2] + l.R(3)[1];
        R(0)[2] = l.a[2]*r.R(0)[0] + l.b[2]*r.R(0)[1] + l.c[2]*r.R(0).z;
        R(1)[2] = l.R(0)[2]*r.R(1)[0] + l.R(1)[2]*r.R(1)[1] + l.R(2)[2]*r.R(1).z;
        R(2)[2] = l.R(0)[2]*r.R(2)[0] + l.R(1)[2]*r.R(2)[1] + l.R(2)[2]*r.R(2).z;
        R(3)[2] = l.R(0)[2]*r.R(3)[0] + l.R(1)[2]*r.R(3)[1] + l.R(2)[2]*r.R(3).z + l.R(3)[2];
    }
};
__forceinline void Mat::preMultiply(const Mat& l) { Mat o; o.multiplyPlaced(l,*this); *this = o; }
struct __declspec(align(16)) Quat {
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
        Bounds old = *this;
        Merge(old,other);
    }
};
struct Params {
    Mat* matrix;
    Mat* previous;
    void* user;
    struct Velocity { float x,y,z; void operator=(const Vec& v){x=v.x;y=v.y;z=v.z;} } velocity;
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
struct FrameRoot {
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
};
struct Frame : FrameRoot {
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
    Mat transform;
};

struct ComponentRoot {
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
};
struct ClusterComponent : ComponentRoot {
    virtual bool vf1A(Params*);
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
    unsigned enabled:1;
    unsigned loop:1;
    Mat local;
    Mat previous;
    double last;
    float age, speed, scale;
    unsigned short active, first, lastActive;

    bool IsActive() const { return enabled; }
    bool IsRepeating() const { return loop; }
    void UpdateChildren(Params*);  // 0x6ae9b0
};


// FUNCTION: 006c4c40 ?vf1A@ClusterComponent@PixelStorm@@UAE_NPAUParams@@@Z
bool ClusterComponent::vf1A(Params* p) {
    if (!enabled) return false;
   
    Mat saved = frame->transform;
    memcpy_s(channels,64,p->channels,64);

    Mat world;
    world.multiply(*p->matrix,local);
    Bounds initial(world.t);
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
    if (active > 0) {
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
                Mat old = particle->transform;
                if (time < 1.0f) {
                    modifier->Simulate(channels,this,data,&particle->transform.t,data+17,0,dt,p->rest[0]);
                } else {
                    time = 0.99999f;
                }
                Mat placement(particle->transform);
                placement.preMultiply(saved);
                child->frame->Apply(placement);

                Vec& t = particle->transform.t;
                Params step;
                Vec now(particle->transform.t);
                Vec delta = now - old.t;
                // The position is read and written back unchanged, as in the original code.
                Vec position(particle->transform.t);
                particle->transform.t = position;
                Mat current = particle->transform;
                Mat prior = old;
                step.matrix = &current;
                step.previous = &prior;
                step.user = p->user;
                step.channels = channels;
                step.dt = p->dt;
                step.count = 0;
                step.velocity = delta;
                Bounds before = bounds;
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
                    Bounds merged = bounds;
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
    Mat identity;
    identity.a = Vec(g_one,g_zero,g_zero);
    identity.b = Vec(g_zero,g_one,g_zero);
    identity.c = Vec(g_zero,g_zero,g_one);
    identity.t = Vec(g_zero,g_zero,g_zero);
    frame->Apply(identity);
    emitter->End(channels,this,p);
    frame->Apply(saved);
    previous = world;
    UpdateChildren(p);
    int count = childCount;
    if (count > 0) {
        Bounds total;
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
        if (IsRepeating()) Restart(p);
        else if (Finished()) Stop();
    }
    return enabled;
}
}
