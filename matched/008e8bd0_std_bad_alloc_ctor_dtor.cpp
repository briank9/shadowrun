// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Map] Joins the debris of a map sector into a few large meshes that are drawn at once.
// NAME: Debris_BuildAggregates
#include <new>
#include <string.h>
#include <math.h>
#pragma intrinsic(sqrt)

struct AllocDesc { void* heap; };
extern AllocDesc g_allocDesc;                          // 0x11e86e0
extern void* g_heap;                                   // 0x11e86d8
void* __stdcall Mem_AllocWithTlsHeap(unsigned, void*);
inline void* operator new[](unsigned bytes, AllocDesc& desc) {
    void* p = Mem_AllocWithTlsHeap(bytes, desc.heap);
    if (!p) throw std::bad_alloc();
    return p;
}
void __stdcall Mem_FreeOrRelease(void*, void*);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* next = new (g_allocDesc) T[n];
            if (data) {
                int keep = n < capacity ? n : capacity;
                while (keep) {
                    --keep;
                    next[keep] = data[keep];
                }
                delete[] data;
            }
            data = next;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
};

struct Matrix;
struct Vector3 {
    float x, y, z;
    Vector3() {}
    Vector3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vector3& operator=(const Vector3& v) {
        x = v.x; y = v.y; z = v.z;
        return *this;
    }
};
struct __declspec(align(16)) Vector4 {
    float x, y, z, w;
    Vector4() {}
    Vector4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    Vector4& operator=(const Vector4& v) {
        x = v.x; y = v.y; z = v.z; w = v.w;
        return *this;
    }
    __forceinline void Multiply(const Vector4& a, const Vector4& b) {
        Vector4 q; q = a;
        x = q.w*b.x + b.w*q.x + q.y*b.z - q.z*b.y;
        y = q.y*b.w + q.w*b.y + q.z*b.x - b.z*q.x;
        z = q.z*b.w + q.w*b.z + b.y*q.x - q.y*b.x;
        w = q.w*b.w - q.x*b.x - q.y*b.y - q.z*b.z;
    }
    Vector4& FromMatrix(const Matrix&); // 00468cc0
};
extern const float g_zero, g_half, g_one, g_two;
inline const Vector4& Zero4() { static Vector4 v(g_zero, g_zero, g_zero, g_zero); return v; }
inline const Vector4& Identity() { static Vector4 v(g_zero, g_zero, g_zero, g_one); return v; }
inline const Vector3& Zero3() { static Vector3 v(g_zero, g_zero, g_zero); return v; }

const Vector4& Quat_Identity();                        // 0x471310
const Vector3& Vec3_Default();                         // 0x4a8ec0
struct __declspec(align(16)) Transform {
    Vector4 center, rotation;
    Vector3 velocity;
    Transform() {}
    Transform& operator=(const Transform& o) {
        center = o.center; rotation = o.rotation; velocity = o.velocity;
        return *this;
    }
    void Merge(const Transform& a, const Transform& b);
    __forceinline void SetTransformed(const Transform& in, const Matrix& mat);
};
// 006ac4f0. The visible body lets cl keep `bounds` out of the escaped set.
inline void Transform::Merge(const Transform& a, const Transform& b) {
    float dx = b.center.x - a.center.x, dy = b.center.y - a.center.y, dz = b.center.z - a.center.z;
    float dist = (float)sqrt(dx * dx + dy * dy + dz * dz);
    if (a.center.w + dist <= b.center.w || a.center.w == 0.0f) {
        if (this != &b) *this = b;
    } else if (b.center.w + dist <= a.center.w || b.center.w == 0.0f) {
        if (this != &a) *this = a;
    } else {
        rotation = Quat_Identity();
        velocity = Vec3_Default();
        float half = g_half;
        float t = ((b.center.w + dist) - a.center.w) * half / dist;
        float s = g_one - t;
        center.x = a.center.x * s + b.center.x * t;
        center.y = a.center.y * s + b.center.y * t;
        center.z = a.center.z * s + b.center.z * t;
        center.w = (a.center.w + dist + b.center.w) * half;
    }
}
struct __declspec(align(16)) Matrix {
  float m[12];
  __forceinline void Inverse(const Matrix& v) {
    const float* a = v.m;
    m[0] = a[0]; m[1] = a[3]; m[2] = a[6];
    m[3] = a[1]; m[4] = a[4]; m[5] = a[7];
    m[6] = a[2]; m[7] = a[5]; m[8] = a[8];
    m[9]  = -a[9]*a[0] - a[10]*a[1] - a[11]*a[2];
    m[10] = -a[9]*a[3] - a[10]*a[4] - a[11]*a[5];
    m[11] = -a[9]*a[6] - a[10]*a[7] - a[11]*a[8];
  }
  __forceinline void Set(const Vector4& q, const Vector4& pos) {
    float two = g_two;
    float xy = q.x * q.y;
    float zy = q.z * q.y;
    float zx = q.z * q.x;
    float wx = q.w * q.x;
    float wy = q.w * q.y;
    float wz = q.w * q.z;
    float ww = q.w * q.w;
    float xx = q.x * q.x;
    float yy = q.y * q.y;
    float zz = q.z * q.z;
    m[0] = xx + ww - yy - zz;
    m[3] = (xy - wz) * two;
    m[6] = (zx + wy) * two;
    m[1] = (wz + xy) * two;
    m[4] = ww - xx + yy - zz;
    m[7] = (zy - wx) * two;
    m[2] = (zx - wy) * two;
    m[5] = (wx + zy) * two;
    m[8] = ww - xx - yy + zz;
    m[9] = pos.x;
    m[10] = pos.y;
    m[11] = pos.z;
  }
};

struct Obj;
struct ObjVtable {
    void* pad0[0x64 / 4];
    void (__thiscall* Refresh)(Obj*);
};
struct Aggregate;
struct Obj { ObjVtable* vt; char pad04[0xf8 - 4]; Aggregate* aggregate; };
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_handles[];                        // 0x11e8cf0
__forceinline Obj* Resolve(HandleEntry* p, const unsigned& h) {
    volatile HandleEntry* q = p;
    Obj* o = q->obj;
    unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned key = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = key;
    if (a == b) return ((HandleEntry&)e).obj;
    return 0;
}

struct ClassData { bool IsA(ClassData*); };            // 0x488ca0
extern ClassData* g_shapeType;                         // 0x127933c
struct Shape {
    char pad0[8];
    ClassData* type;
    char padc[0x28 - 0xc];
    unsigned __int64 id;
    char pad30[0x10];
    Transform transform;
    char pad70[0x84 - 0x70];
    unsigned flags;
    char pad88[8];
    Vector4 data;
    unsigned* CurrentRef();                            // 0x51a8b0
};
struct Cache { bool Empty(); Aggregate* Pop(); };       // 0x4808c0
struct Iter {
    Cache* owner;
    void* node;
    void Begin();                                      // 0x480c70
    void Advance();                                    // 0x480d20
    Shape* Get();                                      // 0x480de0
    Iter(Cache* p) : owner(p), node(0) { Begin(); }
};

struct __declspec(align(16)) Bands { float values[27]; };
struct Snapshot {
    void* data;
    int capacity;
    void* extra;
    int fields[3];
    int pad18[14];
    int flags;
    int pad54[3];
    Vector4 dc;
    float lighting[27];
    int padDC[9];
    Snapshot() : data(0), capacity(0), extra(0) {
        fields[0] = 0; fields[1] = 0; fields[2] = 0;
    }
    ~Snapshot() {
        if (extra) Mem_FreeOrRelease(extra, g_heap);
        if (data) Mem_FreeOrRelease(data, g_heap);
    }
};
struct Manager {
    virtual void v0();
    virtual void Start(Shape*, int, int, int, int);
    virtual void v2();
    virtual void v3();
    virtual void End(Shape*);
    virtual void v5();
    virtual void SetMode(int);
    bool FillBuffer(Shape*, int, Snapshot*); // 00701a80
};
extern Manager* g_table; // 01942c1c
struct AtomList {
    char pad0[0x70];
    Array<unsigned> refs;
};
struct AggregateBase {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void Release();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void Update(int);
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void Finish();
    char pad4[0x84 - 4];
    unsigned flags;
};
struct Aggregate : AggregateBase {
    char pad88[0xf0 - 0x88];
    Matrix world;
    Transform local;
    char pad150[0x170 - 0x150];
    void SetMatrix(const Matrix&); // 00401636
    Array<Transform> transforms;
    Array<unsigned> masks;
    int Add(AtomList*);                                // 0x51ab60
    void SetSlot(int, int);                            // 0x519860
};
struct List { List& Add(Aggregate*); };                // 0x8d9c60
Aggregate* CreateAggregate(int);                       // 0x8d8570
AtomList* CreateAtomList(int);                         // 0x572620

void SH_BuildBandCoefficients(float*, const float*, const float*); // 006fd460
void ProcessAtom(int, AtomList*, Obj*, Vector4*, Bands*, Snapshot*); // 008e8610

inline void Transform::SetTransformed(const Transform& in, const Matrix& mat) {
    const float* m = mat.m;
    const Vector4& p = in.center;
    float px = p.x, py = p.y, pz = p.z;
    center.x = m[0]*px + m[3]*py + m[6]*pz + m[9];
    center.y = m[1]*px + m[4]*py + m[7]*pz + m[10];
    center.z = m[2]*px + m[5]*py + m[8]*pz + m[11];
    center.w = p.w;
    Vector4 r;
    r.FromMatrix(mat);
    rotation.Multiply(r, in.rotation);
    velocity = in.velocity;
}

// FUNCTION: 008e8bd0
void BuildDebrisAggregate(int key, Cache* old, Cache* shapes, List* out)
{
    Manager* manager = g_table;
    Aggregate* agg = CreateAggregate(4);
    bool empty = true;
    AtomList* atoms = CreateAtomList(4);
    agg->SetSlot(agg->Add(atoms), -1);
    Transform bounds;
    bounds.center = Zero4();
    bounds.rotation = Identity();
    bounds.velocity = Zero3();

    Iter it(shapes);
    while (Shape* shape = it.Get()) {
        it.Advance();
        if (!shape->type->IsA(g_shapeType)) continue;
        Snapshot snapshot;
        snapshot.flags = 0;
        manager->Start(shape, 0, 0, 0, 0);
        manager->SetMode(1);
        manager->FillBuffer(shape, key, &snapshot);
        manager->End(shape);
        bounds.Merge(bounds, shape->transform);
        empty = false;
        unsigned* handle = shape->CurrentRef();
        Obj* obj = Resolve(&g_handles[*handle & 0xffff], *handle);
        if (obj) {
            int n = agg->transforms.capacity;
            agg->transforms.Resize(n + 1);
            agg->transforms.data[n] = shape->transform;
            agg->masks.Resize(n + 1);
            agg->masks.data[n] = shape->flags & 0x18;
            Bands source, result;
            memcpy_s(source.values, sizeof(source.values), snapshot.lighting, sizeof(snapshot.lighting));
            SH_BuildBandCoefficients(result.values, source.values, &snapshot.dc.x);
            ProcessAtom(n, atoms, obj, &shape->data, &result, &snapshot);
        }
    }
    while (!old->Empty()) {
        Aggregate* prev = old->Pop();
        prev->Release();
    }
    if (!empty) {
        agg->flags &= ~0x18u;
        agg->Finish();
        Matrix world;
        world.Set(bounds.rotation, bounds.center);
        agg->SetMatrix(world);
        agg->Update(-1);
        Matrix& inverse = world;
        inverse.Inverse(agg->world);
        agg->local.SetTransformed(bounds, inverse);
        agg->Update(-1);
        out->Add(agg);
        for (int i = 0; i < atoms->refs.capacity; ++i) {
            unsigned* handle = &atoms->refs.data[i];
            Obj* obj = Resolve(&g_handles[*handle & 0xffff], *handle);
            obj->vt->Refresh(obj);
            obj->aggregate = agg;
        }
    } else {
        agg->Release();
    }
}
