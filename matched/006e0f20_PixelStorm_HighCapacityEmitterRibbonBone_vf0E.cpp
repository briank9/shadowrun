// STATUS: 52.2% stack layout differs (2nd handle temp, basis frames swapped, InverseTransform x spill slot) and y/z dot-product term order; 2638 vs 2632 bytes
// Spawn a ribbon particle at the start bone of the emitter, then init its trail at the end bone.
// The bone handles are cached on the component the first time.
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                          // 0x011e86e0
extern void* g_heap;                                   // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void operator delete[](void*, AllocDesc&);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
    int Capacity() const { return capacity; }
    __forceinline void ResizeKeep(int n, int keep) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = keep < capacity ? keep : capacity;
                while (c) {
                    --c;
                    nd[c] = data[c];
                }
                delete[] data;
            }
            data = nd;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
};

template<class T> struct Vec {
    int count;
    int reserved;
    Array<T> arr;
    __forceinline void Reserve(int n, const int& keep) {
        if (n > reserved) reserved = n;
        if (n > arr.Capacity()) arr.ResizeKeep(reserved, keep);
    }
    __forceinline void Push(const T& value) {
        int n = count;
        Reserve(n + 1, n);
        count = n + 1;
        arr.data[n] = value;
    }
};

float Rand01();                                        // 0x6b3bb0
__forceinline float RandRange(float lo, const float& hi) { return (hi - lo) * Rand01() + lo; }
extern const float g_trailInit;                        // 0xf0df24

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
inline Vec3 operator+(const Vec3& a, const Vec3& b) { return Vec3(a.x + b.x, a.y + b.y, a.z + b.z); }

struct __declspec(align(16)) Frame {
    Vec3 x,y,z,t;
    Frame& operator=(const Frame&);                   // 004ceb80
    Frame& Copy(const Frame&);                        // 00402910
    __forceinline Vec3 Rotate(const Vec3& v) const {
        return Vec3(y.x*v.y + x.x*v.x + z.x*v.z,
                    x.y*v.x + y.y*v.y + z.y*v.z,
                    x.z*v.x + y.z*v.y + z.z*v.z);
    }
    __forceinline void RotateTo(Vec3* o, const Vec3& v) const {
        o->x = y.x*v.y + x.x*v.x + z.x*v.z;
        o->y = x.y*v.x + y.y*v.y + z.y*v.z;
        o->z = x.z*v.x + y.z*v.y + z.z*v.z;
    }
    __forceinline Vec3 InverseTransform(const Vec3& v) const {
        Vec3 o;
        o.x = x.y*v.y + x.x*v.x + x.z*v.z - t.x*x.x - t.y*x.y - t.z*x.z;
        o.y = y.y*v.y + y.x*v.x + y.z*v.z - y.x*t.x - y.y*t.y - y.z*t.z;
        o.z = z.y*v.y + z.x*v.x + z.z*v.z - z.x*t.x - z.y*t.y - z.z*t.z;
        return o;
    }
};
struct Entry { void* ptr; unsigned tag; };
struct __declspec(align(8)) EntryA { void* ptr; unsigned tag; };
extern Entry g_HandleTable[];
template<class T> __forceinline T* Resolve(const unsigned& id) {
    volatile Entry* slot = &g_HandleTable[id & 0xffff];
    void* ptr = slot->ptr;
    unsigned tag = slot->tag;
    volatile Entry local;
    local.ptr = ptr;
    unsigned __int64 b = id;
    local.tag = tag;
    unsigned __int64 a = local.tag;
    if (a == b) return (T*)local.ptr;
    return 0;
}

namespace PixelStorm {
struct Bone;
struct Handle {
    unsigned id;
    Handle() throw() : id(0) {}
    Handle(Bone* b) : id(0) { Set(b); }
    Handle& operator=(const Handle& h) { id = h.id; return *this; }
    void Set(Bone* b);                                // 006a5030
    Bone* Get();                                      // 006a5050
};
__forceinline Handle HandleOf(Bone* b) { Handle h; h.Set(b); return h; }
struct Bone {
    unsigned type;
    Handle handle;
    const Frame& Transform() const;                    // 00518210
};
struct Name { unsigned value; };
#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##A) V4(n##B) V4(n##C) V4(n##D)
struct Owner {
    V16(v0) V16(v1)
    virtual void f32(); virtual void f33(); virtual void f34();
    virtual void GetFrame(Frame& out);                 // +8c
    V16(v2) V4(v3) V4(v4) V4(v5)
    virtual void f64(); virtual void f65();
    virtual const Vec3& Velocity();                     // +108
    V16(v6) V16(v7) V4(v8) V4(v9)
    virtual Bone* FindBone(const Name& name);          // +1ac
};
#undef V4
#undef V16
struct Ref {
    unsigned id;
    ~Ref();                                            // 0040155f
};
struct HighCapacityComponent {
    char pad[0x290];
    Vec<Handle> starts;
    Vec<Handle> ends;
};
struct Params {
    char pad[0xd0];
    float inherit;
    char padd4[0x40];
    float lifeMin,lifeMax,aMin,aMax,bMin,bMax;
    char pad12c[0x32];
    bool local;
};
struct Particle;
struct Trail {
    Vec3 pos;
    char pad[0x20 - 0xc];
    float f20;                  // +0x20
    void Init(Particle* p);     // 0x6b3c50
};
struct Particle {
    Vec3 pos,vel;
    float time,life,a,b;
    int age;
    int pad2c;
    Trail trail;
};
struct State { int index; float inverse; bool alive; };
struct HighCapacityEmitterRibbonBone {
    char pad[0x54];
    Array<Name> startName;     // +0x58
    Array<Name> endName;       // +0x60
    virtual void vf0E(const Frame*, float, const Params*, Particle*, State*, Handle, Ref);
};

// FUNCTION: 006e0f20
void HighCapacityEmitterRibbonBone::vf0E(const Frame*, float t, const Params* prm, Particle* p, State* out, Handle h, Ref ref)
{
    Vec3 r;
    unsigned hid = h.id;
    volatile Entry* slot = &g_HandleTable[hid & 0xffff];
    void* ptr = slot->ptr;
    unsigned tag = slot->tag;
    EntryA entry;
    ((volatile EntryA&)entry).ptr = ptr;
    ((volatile EntryA&)entry).tag = tag;
    unsigned __int64 a0 = ((volatile EntryA&)entry).tag;
    unsigned __int64 a1 = hid;
    if (a0 != a1) return;
    Owner* owner = (Owner*)((volatile EntryA&)entry).ptr;
    if (!owner) return;
    HighCapacityComponent* c = Resolve<HighCapacityComponent>(ref.id);
    if (!c) return;
    if (!c->starts.count) {
        Bone* start = owner->FindBone(startName.data[0]);
        Bone* end = owner->FindBone(endName.data[0]);
        if (start && end) {
            c->starts.Push(HandleOf(start));
            c->ends.Push(HandleOf(end));
        }
    }
    if (!c->starts.count) return;
    Bone* b0 = c->starts.arr.data[0].Get();
    Bone* b1 = c->ends.arr.data[0].Get();
    if (!b0 || !b1) return;
    Frame f;
    Frame basis2;
    Frame basis1;
    Vec3 q1;
    Vec3 q2;
    f = b0->Transform();
    f.RotateTo(&r, Vec3(0.0f, 0.0f, 0.0f));
    if (prm->local) {
        ((Owner*)entry.ptr)->GetFrame(basis1);
        q1 = basis1.InverseTransform(f.t + r);
        p->pos = q1;
    } else {
        p->pos.x = f.t.x + r.x;
        p->pos.y = f.t.y + r.y;
        p->pos.z = f.t.z + r.z;
    }
    p->time = t;
    p->age = 0;
    float life = RandRange(prm->lifeMin, prm->lifeMax);
    out->inverse = 1.0f / life;
    p->life = life;
    float a = RandRange(prm->aMin, prm->aMax);
    p->a = a;
    float b = RandRange(prm->bMin, prm->bMax);
    p->vel = Vec3(0.0f, 0.0f, 0.0f);
    p->b = b - a;
    Trail* tr = &p->trail;
    tr->Init(p);
    tr->f20 = g_trailInit;
    f.Copy(b1->Transform());
    f.RotateTo(&r, Vec3(0.0f, 0.0f, 0.0f));
    if (prm->local) {
        ((Owner*)entry.ptr)->GetFrame(basis2);
        q2 = basis2.InverseTransform(f.t + r);
        tr->pos = q2;
    } else {
        tr->pos.x = f.t.x + r.x;
        tr->pos.y = f.t.y + r.y;
        tr->pos.z = f.t.z + r.z;
    }
}
}
