// STATUS: MATCH
// DOES: [Particles] Creates a particle at a random place along the bones of a character.
// NAME: PixelStorm::HighCapacityEmitterBone::StartParticle
// Spawn a particle on a randomly chosen bone segment. Cache the valid bones
// and their lengths on the component, then sample in the chosen bone frame.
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
    T& operator[](int i) { T* p = data; p += i; return *p; }
    int Capacity() const { return capacity; }
    ~Array() { if (data) delete[] data; }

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
    int Count() const { return count; }
    __forceinline void Reserve(int n, const int& keep) {
        if (n > reserved) reserved = n;
        if (n > arr.Capacity()) arr.ResizeKeep(reserved, keep);
    }
    __forceinline void Push(const T& value) {
        int n = count;
        const int size = n + 1;
        Reserve(size, n);
        count = size;
        arr.data[n] = value;
    }
};

extern const float g_zero;
int Rand_NextWord();
int Rand_LaggedFibonacci();                 // 0x6e6090
extern const float g_randScale;             // 0x1942798
__forceinline float Rand01() { return (float)(Rand_LaggedFibonacci() & 0xffffff) * g_randScale; }
__forceinline float RandRange(const float& lo, const float& hi) { return (hi - lo) * Rand01() + lo; }

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
  float& operator[](int i) { return (&x)[i]; }
  const float& operator[](int i) const { return (&x)[i]; }
  float X() const { return x; }
  float Y() const { return y; }
  float Z() const { return z; }
  float Length() const;          // 004a9050
  static __forceinline const Vec3& Zero() {
    static const Vec3 zero(g_zero,g_zero,g_zero);
    return zero;
  }
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
inline Vec3 operator+(const Vec3& a, const Vec3& b) { return Vec3(a.x + b.x, a.y + b.y, a.z + b.z); }

struct XYZ { float x, y, z; };                         // plain copies of a vector and a frame
struct RawFrame { float m[12]; };
struct __declspec(align(16)) Frame {
    Vec3 x,y,z,t;
    Frame& operator=(const Frame&);                   // 004ceb80
    __forceinline void RotateTo(Vec3* o, const Vec3& v) const {
        o->x = y.x*v.y + x.x*v.x + z.x*v.z;
        o->y = y.y*v.y + x.y*v.x + z.y*v.z;
        o->z = y.z*v.y + x.z*v.x + z.z*v.z;
    }
    // The by-value point and the getters on the axes (not on t) decide the operand order of the products.
    __forceinline Vec3 InverseTransform(Vec3 v) const {
        Vec3 o;
        o.x = x.Y()*v.y + x.X()*v.x + x.Z()*v.z - x.X()*t.x - x.Y()*t.y - x.Z()*t.z;
        o.y = y.Y()*v.y + y.X()*v.x + y.Z()*v.z - y.X()*t.x - y.Y()*t.y - y.Z()*t.z;
        o.z = z.Y()*v.y + z.X()*v.x + z.Z()*v.z - z.X()*t.x - z.Y()*t.y - z.Z()*t.z;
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
    volatile EntryA local;
    local.ptr = ptr;
    unsigned handle = *(const volatile unsigned*)&id;
    local.tag = tag;
    unsigned __int64 a = local.tag;
    unsigned __int64 b = handle;
    if (a == b) return (T*)local.ptr;
    return 0;
}

namespace PixelStorm {
struct Bone;
struct Handle {
    unsigned id;
    Handle() throw() : id(0) {}
    Handle& operator=(const Handle& h) { id = h.id; return *this; }
    Bone* Get();                                      // 006a5050
};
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
    virtual const XYZ& Velocity();                     // +108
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
    Vec<Handle> handles;
    Vec<int> indices;
    Vec<float> lengths;
};
struct Params {
    char pad[0xd0];
    float inherit;
    char padd4[0x40];
    float lifeMin,lifeMax,aMin,aMax,bMin,bMax;
    char pad12c[0x32];
    bool local;
};
struct Particle {
    Vec3 pos,vel;
    float time,life,a,b;
    int age;
};
struct State { int index; float inverse; bool alive; };
struct Range { float lo,hi; };
struct HighCapacityEmitterBone {
    char pad[0x3c];
    Array<Name> starts,ends;
    Vec3 offset,spread;
    char pad68[12];
    Range vx,vy,vz;
    virtual void vf0E(const Frame*, float, const Params*, Particle*, State*, Handle, Ref);
};

// FUNCTION: 006e3750
void HighCapacityEmitterBone::vf0E(const Frame*, float t, const Params* prm, Particle* __restrict p, State* out, Handle h, Ref ref)
{
    Entry* slot = &g_HandleTable[h.id & 0xffff];
    void* ptr = slot->ptr;
    unsigned tag = slot->tag;
    EntryA entry;
    ((volatile EntryA&)entry).ptr = ptr;
    ((volatile EntryA&)entry).tag = tag;
    unsigned __int64 a0 = ((volatile EntryA&)entry).tag;
    unsigned __int64 a1 = h.id;
    if (a0 != a1 || !entry.ptr) return;
    HighCapacityComponent* c = Resolve<HighCapacityComponent>(ref.id);
    if (!c) return;
    // Populate parallel arrays once for this component.
    if (!c->handles.Count()) {
        for (int i = 0; i < starts.capacity; ++i) {
            Owner* owner = (Owner*)entry.ptr;
            Bone* start = owner->FindBone(starts[i]);
            Bone* end = ((Owner*)entry.ptr)->FindBone(ends[i]);
            if (start && end) {
                Handle handle = start->handle;
                c->handles.Push(handle);
                __declspec(align(16)) RawFrame a = (const RawFrame&)start->Transform();
                __declspec(align(16)) RawFrame b = (const RawFrame&)end->Transform();
                Vec3 delta;
                delta.x = b.m[9] - a.m[9];
                delta.y = b.m[10] - a.m[10];
                delta.z = b.m[11] - a.m[11];
                c->lengths.Push(delta.Length());
            }
        }
    }
    if (!c->handles.Count()) return;
    int word = Rand_NextWord();
    int n = c->handles.count;
    int index = word % n;
    Bone* bone = c->handles.arr.data[index].Get();
    if (!bone) return;
    float along = c->lengths.arr.data[index] * Rand01();
    Vec3 offsetPos;
    offsetPos.x = (Rand01() - 0.5f)*spread.x + offset.x;
    offsetPos.y = (Rand01() - 0.5f)*spread.y + offset.y + along;
    offsetPos.z = (Rand01() - 0.5f)*spread.z + offset.z;
    Frame selected;
    selected = bone->Transform();
    // Rotate the sample before applying the owner-space correction.
    Vec3 r;
    selected.RotateTo(&r, offsetPos);
    Vec3 inherit;
    inherit = Vec3::Zero();
    if (prm->local) {
        Frame basis;
        ((Owner*)entry.ptr)->GetFrame(basis);
        p->pos = basis.InverseTransform(r + selected.t);
    } else {
        p->pos.x = selected.t.x + r.x;
        p->pos.y = selected.t.y + r.y;
        p->pos.z = selected.t.z + r.z;
        XYZ& v = (XYZ&)r;                            // the rotated offset is no longer needed
        v = ((Owner*)entry.ptr)->Velocity();
        inherit.x = prm->inherit * v.x;
        inherit.y = prm->inherit * v.y;
        inherit.z = prm->inherit * v.z;
    }
    Vec3 velocity;
    velocity[0] = (vx.hi-vx.lo) * Rand01() + (vx.lo + inherit.x);
    velocity[1] = (vy.hi-vy.lo) * Rand01() + (vy.lo + inherit.y);
    velocity[2] = (vz.hi-vz.lo) * Rand01() + (vz.lo + inherit.z);
    p->time = t;
    p->age = 0;
    float life = RandRange(prm->lifeMin,prm->lifeMax);
    out->inverse = 1.0f / life;
    p->life = life;
    float a = RandRange(prm->aMin,prm->aMax);
    p->a = a;
    p->b = RandRange(prm->bMin,prm->bMax) - a;
    p->vel = velocity;
}
}
