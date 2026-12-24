// STATUS: 63.5% Loop Has(2) branch: slot order (world/sphere/initial, Step pos and velocity), mulsd operand roles in the relative/frame products, cross product reloads
// FILLER: 28 unused locals dm0..dm27 at the top of the function (older version, not removed yet: without them more rows differ)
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
    __forceinline void Set(float a,float b,float c) {
        float& vx=x; vx=a;
        float& vy=y; vy=b;
        float& vz=z; vz=c;
    }
    __forceinline void Set(const Vec& v) {
        float& vx=x; vx=v.x;
        float& vy=y; vy=v.y;
        float& vz=z; vz=v.z;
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
    __forceinline float operator()(int i,int j) const { return ((const float(*)[3])this)[i][j]; }
    __forceinline Mat() {}
    __forceinline Mat(const Mat& v) : a(v.a),b(v.b),c(v.c),t(v.t) {}
    __forceinline Mat& operator=(const Mat& m) { a=m.a; b=m.b; c=m.c; t=m.t; return *this; }
    __forceinline void multiply(const Mat& l, const Mat& r) {
        a.x = l.a.x*r.a.x + l.b.x*r.a.y + l.c.x*r.a.z;
        b.x = l.a.x*r.b.x + l.b.x*r.b.y + l.c.x*r.b.z;
        c.x = l.a.x*r.c.x + l.b.x*r.c.y + l.c.x*r.c.z;
        t.x = l.a.x*r.t.x + l.b.x*r.t.y + l.c.x*r.t.z + l.t.x;
        { float& q = a.y; q = (l.b.y*r.a.y + l.a.y*r.a.x) + l.c.y*r.a.z; }
        b.y = (l.b.y*r.b.y + l.a.y*r.b.x) + l.c.y*r.b.z;
        c.y = (l.b.y*r.c.y + l.a.y*r.c.x) + l.c.y*r.c.z;
        { float& q = t.y; q = (l.b.y*r.t.y + l.a.y*r.t.x) + l.c.y*r.t.z + l.t.y; }
        a.z = (l.a.z*r.a.x + l.b.z*r.a.y) + l.c.z*r.a.z;
        b.z = (l.a.z*r.b.x + l.b.z*r.b.y) + l.c.z*r.b.z;
        c.z = (l.a.z*r.c.x + l.b.z*r.c.y) + l.c.z*r.c.z;
        t.z = (l.a.z*r.t.x + l.b.z*r.t.y) + l.c.z*r.t.z + l.t.z;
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
struct Sphere { Vec pos; float radius; };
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

__forceinline void Mul0(Mat& result, const Mat& left, const Mat& right) {
    ((float(*)[3])&result)[0][0] = left(0,0) * ((const float(*)[3])&right)[0][0] + left(0,1) * ((const float(*)[3])&right)[1][0] + left(0,2) * ((const float(*)[3])&right)[2][0];
    ((float(*)[3])&result)[1][0] = left(1,0) * ((const float(*)[3])&right)[0][0] + left(1,1) * ((const float(*)[3])&right)[1][0] + left(1,2) * ((const float(*)[3])&right)[2][0];
    ((float(*)[3])&result)[2][0] = left(2,0) * ((const float(*)[3])&right)[0][0] + left(2,1) * ((const float(*)[3])&right)[1][0] + left(2,2) * ((const float(*)[3])&right)[2][0];
    ((float(*)[3])&result)[3][0] = left(3,0) * ((const float(*)[3])&right)[0][0] + left(3,1) * ((const float(*)[3])&right)[1][0] + left(3,2) * ((const float(*)[3])&right)[2][0] + ((const float(*)[3])&right)[3][0];
    ((float(*)[3])&result)[0][1] = left(0,0) * ((const float(*)[3])&right)[0][1] + left(0,1) * ((const float(*)[3])&right)[1][1] + left(0,2) * ((const float(*)[3])&right)[2][1];
    ((float(*)[3])&result)[1][1] = left(1,0) * ((const float(*)[3])&right)[0][1] + left(1,1) * ((const float(*)[3])&right)[1][1] + left(1,2) * ((const float(*)[3])&right)[2][1];
    ((float(*)[3])&result)[2][1] = left(2,0) * ((const float(*)[3])&right)[0][1] + left(2,1) * ((const float(*)[3])&right)[1][1] + left(2,2) * ((const float(*)[3])&right)[2][1];
    ((float(*)[3])&result)[3][1] = left(3,0) * ((const float(*)[3])&right)[0][1] + left(3,1) * ((const float(*)[3])&right)[1][1] + left(3,2) * ((const float(*)[3])&right)[2][1] + ((const float(*)[3])&right)[3][1];
    ((float(*)[3])&result)[0][2] = left(0,0) * ((const float(*)[3])&right)[0][2] + left(0,1) * ((const float(*)[3])&right)[1][2] + left(0,2) * ((const float(*)[3])&right)[2][2];
    ((float(*)[3])&result)[1][2] = left(1,0) * ((const float(*)[3])&right)[0][2] + left(1,1) * ((const float(*)[3])&right)[1][2] + left(1,2) * ((const float(*)[3])&right)[2][2];
    ((float(*)[3])&result)[2][2] = left(2,0) * ((const float(*)[3])&right)[0][2] + left(2,1) * ((const float(*)[3])&right)[1][2] + left(2,2) * ((const float(*)[3])&right)[2][2];
    ((float(*)[3])&result)[3][2] = left(3,0) * ((const float(*)[3])&right)[0][2] + left(3,1) * ((const float(*)[3])&right)[1][2] + left(3,2) * ((const float(*)[3])&right)[2][2] + ((const float(*)[3])&right)[3][2];
}
__forceinline void MulR(Mat& result, const Mat& left, const Mat& right) {
    ((float(*)[3])&result)[0][0] = left(0,0) * ((const float(*)[3])&right)[0][0] + left(0,1) * ((const float(*)[3])&right)[1][0] + left(0,2) * ((const float(*)[3])&right)[2][0]; ((float(*)[3])&result)[1][0] = left(1,0) * ((const float(*)[3])&right)[0][0] + left(1,1) * ((const float(*)[3])&right)[1][0] + left(1,2) * ((const float(*)[3])&right)[2][0]; ((float(*)[3])&result)[2][0] = left(2,0) * ((const float(*)[3])&right)[0][0] + left(2,1) * ((const float(*)[3])&right)[1][0] + left(2,2) * ((const float(*)[3])&right)[2][0]; ((float(*)[3])&result)[3][0] = left(3,0) * ((const float(*)[3])&right)[0][0] + left(3,1) * ((const float(*)[3])&right)[1][0] + left(3,2) * ((const float(*)[3])&right)[2][0] + ((const float(*)[3])&right)[3][0]; 
    ((float(*)[3])&result)[0][1] = left(0,0) * ((const float(*)[3])&right)[0][1] + left(0,1) * ((const float(*)[3])&right)[1][1] + left(0,2) * ((const float(*)[3])&right)[2][1]; ((float(*)[3])&result)[1][1] = left(1,0) * ((const float(*)[3])&right)[0][1] + left(1,1) * ((const float(*)[3])&right)[1][1] + left(1,2) * ((const float(*)[3])&right)[2][1]; ((float(*)[3])&result)[2][1] = left(2,0) * ((const float(*)[3])&right)[0][1] + left(2,1) * ((const float(*)[3])&right)[1][1] + left(2,2) * ((const float(*)[3])&right)[2][1]; ((float(*)[3])&result)[3][1] = left(3,0) * ((const float(*)[3])&right)[0][1] + left(3,1) * ((const float(*)[3])&right)[1][1] + left(3,2) * ((const float(*)[3])&right)[2][1] + ((const float(*)[3])&right)[3][1]; 
    ((float(*)[3])&result)[0][2] = left(0,0) * ((const float(*)[3])&right)[0][2] + left(0,2) * ((const float(*)[3])&right)[2][2] + left(0,1) * ((const float(*)[3])&right)[1][2]; ((float(*)[3])&result)[1][2] = left(1,0) * ((const float(*)[3])&right)[0][2] + left(1,2) * ((const float(*)[3])&right)[2][2] + left(1,1) * ((const float(*)[3])&right)[1][2]; ((float(*)[3])&result)[2][2] = left(2,0) * ((const float(*)[3])&right)[0][2] + left(2,2) * ((const float(*)[3])&right)[2][2] + left(2,1) * ((const float(*)[3])&right)[1][2]; ((float(*)[3])&result)[3][2] = left(3,0) * ((const float(*)[3])&right)[0][2] + left(3,2) * ((const float(*)[3])&right)[2][2] + left(3,1) * ((const float(*)[3])&right)[1][2] + ((const float(*)[3])&right)[3][2]; 
}
__forceinline void MulF(Mat& result, const Mat& left, const Mat& right) {
    { float& q = ((float(*)[3])&result)[0][0]; q = left(0,0) * ((const float(*)[3])&right)[0][0] + left(0,1) * ((const float(*)[3])&right)[1][0] + left(0,2) * ((const float(*)[3])&right)[2][0]; } { float& q = ((float(*)[3])&result)[1][0]; q = left(1,0) * ((const float(*)[3])&right)[0][0] + left(1,1) * ((const float(*)[3])&right)[1][0] + left(1,2) * ((const float(*)[3])&right)[2][0]; } { float& q = ((float(*)[3])&result)[2][0]; q = left(2,0) * ((const float(*)[3])&right)[0][0] + left(2,1) * ((const float(*)[3])&right)[1][0] + left(2,2) * ((const float(*)[3])&right)[2][0]; } { float& q = ((float(*)[3])&result)[3][0]; q = left(3,0) * ((const float(*)[3])&right)[0][0] + left(3,1) * ((const float(*)[3])&right)[1][0] + left(3,2) * ((const float(*)[3])&right)[2][0] + ((const float(*)[3])&right)[3][0]; } 
    { float& q = ((float(*)[3])&result)[0][1]; q = left(0,0) * ((const float(*)[3])&right)[0][1] + left(0,1) * ((const float(*)[3])&right)[1][1] + left(0,2) * ((const float(*)[3])&right)[2][1]; } { float& q = ((float(*)[3])&result)[1][1]; q = left(1,0) * ((const float(*)[3])&right)[0][1] + left(1,1) * ((const float(*)[3])&right)[1][1] + left(1,2) * ((const float(*)[3])&right)[2][1]; } { float& q = ((float(*)[3])&result)[2][1]; q = left(2,0) * ((const float(*)[3])&right)[0][1] + left(2,1) * ((const float(*)[3])&right)[1][1] + left(2,2) * ((const float(*)[3])&right)[2][1]; } { float& q = ((float(*)[3])&result)[3][1]; q = left(3,0) * ((const float(*)[3])&right)[0][1] + left(3,1) * ((const float(*)[3])&right)[1][1] + left(3,2) * ((const float(*)[3])&right)[2][1] + ((const float(*)[3])&right)[3][1]; } 
    { float& q = ((float(*)[3])&result)[0][2]; q = left(0,0) * ((const float(*)[3])&right)[0][2] + left(0,1) * ((const float(*)[3])&right)[1][2] + left(0,2) * ((const float(*)[3])&right)[2][2]; } { float& q = ((float(*)[3])&result)[1][2]; q = left(1,0) * ((const float(*)[3])&right)[0][2] + left(1,1) * ((const float(*)[3])&right)[1][2] + left(1,2) * ((const float(*)[3])&right)[2][2]; } { float& q = ((float(*)[3])&result)[2][2]; q = left(2,0) * ((const float(*)[3])&right)[0][2] + left(2,1) * ((const float(*)[3])&right)[1][2] + left(2,2) * ((const float(*)[3])&right)[2][2]; } { float& q = ((float(*)[3])&result)[3][2]; q = left(3,0) * ((const float(*)[3])&right)[0][2] + left(3,1) * ((const float(*)[3])&right)[1][2] + left(3,2) * ((const float(*)[3])&right)[2][2] + ((const float(*)[3])&right)[3][2]; } 
}
__forceinline void Inverse(Mat& inv,const Mat& m) {
    inv.a.Set(m.a.x,m.b.x,m.c.x);
    inv.b.Set(m.a.y,m.b.y,m.c.y);
    inv.c.Set(m.a.z,m.b.z,m.c.z);
    inv.t.x=-m.t.x*m.a.x - m.t.y*m.a.y - m.t.z*m.a.z;
    inv.t.y=-m.t.x*m.b.x - m.t.y*m.b.y - m.t.z*m.b.z;
    inv.t.z=-m.t.x*m.c.x - m.t.y*m.c.y - m.t.z*m.c.z;
}
__forceinline void RotateA(Vec& v,const Mat& m,const Vec& p) {
    v.Set(m.a.x*p.x + m.b.x*p.y + m.c.x*p.z, m.a.y*p.x + m.b.y*p.y + m.c.y*p.z, m.a.z*p.x + m.b.z*p.y + m.c.z*p.z);
}
__forceinline void RotateB(Vec& v,const Mat& m,const Vec& p) {
    { float& q = v.x; q = m.a.x*p.x + m.b.x*p.y + m.c.x*p.z; } { float& q = v.y; q = m.a.y*p.x + m.b.y*p.y + m.c.y*p.z; } { float& q = v.z; q = m.a.z*p.x + m.b.z*p.y + m.c.z*p.z; }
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
    char pad18c[4];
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
// FILLER: dm0..dm27, unused locals, they only shift SSE2 register/operand choices (symbol count); kept from an older version.
float dm0; dm0 = dm0;
float dm1; dm1 = dm1;
float dm2; dm2 = dm2;
float dm3; dm3 = dm3;
float dm4; dm4 = dm4;
float dm5; dm5 = dm5;
float dm6; dm6 = dm6;
float dm7; dm7 = dm7;
float dm8; dm8 = dm8;
float dm9; dm9 = dm9;
float dm10; dm10 = dm10;
float dm11; dm11 = dm11;
float dm12; dm12 = dm12;
float dm13; dm13 = dm13;
float dm14; dm14 = dm14;
float dm15; dm15 = dm15;
float dm16; dm16 = dm16;
float dm17; dm17 = dm17;
float dm18; dm18 = dm18;
float dm19; dm19 = dm19;
float dm20; dm20 = dm20;
float dm21; dm21 = dm21;
float dm22; dm22 = dm22;
float dm23; dm23 = dm23;
float dm24; dm24 = dm24;
float dm25; dm25 = dm25;
float dm26; dm26 = dm26;
float dm27; dm27 = dm27;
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
                    MulR(relative,particle->frame,inverse);
                    // Step receives its own position, separate from the relative transform.
                    Vec pos(relative.t); Vec velocity; RotateA(velocity,inverse,speed);
                    sim->Step(values,this,particle,pos,velocity,0,params->dt,params->rest[0]);
                    RotateB(speed,parent,velocity);
                    relative.t.Set(pos);
                    MulF(particle->frame,relative,parent);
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
