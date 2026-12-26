// STATUS: MATCH
// DOES: [Combat] Collects the objects in a box around a point and visits each one inside a radius.
// NOTE: no-code compiler hints used: USE() branches (extra register weight for center, this and phantom), the unused
// NOTE: reference lists (operand order of the first additions), and noalias on Visit (keeps the pos store after the push).
#include <math.h>
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#define USE(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
void __stdcall Mem_FreeOrRelease(void* p, void* heap);   // 0x466680
extern void* DAT_011e86d8;

struct StrBuf {
  char* s;
  ~StrBuf();                                              // 0x40114f
  static void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};
struct MsgArray {
  StrBuf* p;
  int cap;
  ~MsgArray() { if (p != 0) delete[] p; }
};
struct ErrorLog {
  MsgArray msgs;
  int count;
  char buf[0x6608];
  ErrorLog();                                             // 0x485b10
  virtual ~ErrorLog() {}
  void Dump();                                            // 0x48e5a0
};
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754

struct hkThreadMemory {
  void* allocateChunk(int nbytes, int cls);
  void deallocateChunk(void* p, int nbytes, int cls);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
struct __declspec(align(16)) hkVector4 { float v[4]; };
struct hkAabb { hkVector4 m_min; hkVector4 m_max; };
class hkReferencedObject {
public:
  void* operator new(unsigned int nbytes) {
    hkReferencedObject* b = (hkReferencedObject*)hkThreadMemory::getInstance().allocateChunk(nbytes, 0x2f);
    b->m_memSizeAndFlags = (unsigned short)nbytes;
    return b;
  }
  void operator delete(void* p, unsigned int nbytes) {
    hkReferencedObject* b = static_cast<hkReferencedObject*>(p);
    hkThreadMemory::getInstance().deallocateChunk(p, b->m_memSizeAndFlags, 0x2f);
  }
  virtual ~hkReferencedObject() {}
  unsigned short m_memSizeAndFlags;
  short m_referenceCount;
};

class hkAabbPhantom : public hkReferencedObject {
public:
  hkAabbPhantom(const hkAabb& aabb, unsigned int collisionFilterInfo);   // 0xac12d0
  int pad8[(0x90 - 8) / 4];
  void** items;
  int count;
  int unused[2];
  void SetAabb(const hkAabb&);                          // 0xac0ad0
};

struct Lock {
    void Read(); void DoneRead();                       // 0xbbb5b0 / 0xbbb600
    void Write(); void DoneWrite();                     // 0xbbb660 / 0xbbb6a0
    char bytes[0x24];
};
struct Space {
    void Add(hkAabbPhantom*);                           // 0xaa5950
    void Remove(hkAabbPhantom*);                        // 0xaa4990
};
struct World { char pad0[0x130]; Lock lock; Space* space; };
extern World* g_world;
inline Lock* GetLock(World* w) { return w ? &w->lock : 0; }
struct ReadLock {
    ReadLock() { g_world->lock.Read(); }
    ~ReadLock() { g_world->lock.DoneRead(); }
};
struct WriteLock {
    WriteLock() { g_world->lock.Write(); }
    ~WriteLock() {
        World* w = g_world;
        __assume(w != 0);
        GetLock(w)->DoneWrite();
    }
};

extern const float g_zero, g_one, g_epsilon;
inline float Abs(float f) {
    unsigned u = *(unsigned*)&f & 0x7fffffff;
    return *(float*)&u;
}
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) { x=v.x; y=v.y; z=v.z; return *this; }
    Vec3 operator-(const Vec3& v) const { Vec3 r; r.x = x - v.x; r.y = y - v.y; r.z = z - v.z; return r; }
    Vec3 operator*(float s) const { Vec3 r; r.x = x * s; r.y = y * s; r.z = z * s; return r; }
    float Dot(const Vec3& v) const { return x * v.x + y * v.y + z * v.z; }
    float X() const { return x; } float Y() const { return y; } float Z() const { return z; }
    Vec3& operator+=(const Vec3& v) { x += v.X(); y += v.Y(); z += v.Z(); return *this; }
    float Length() const { float sq = Dot(*this); return sqrtf(sq); }
    static const Vec3& Zero() { static Vec3 v(g_zero,g_zero,g_zero); return v; }
    static const Vec3& Epsilon() { static Vec3 v(g_epsilon,g_epsilon,g_epsilon); return v; }
    bool Near(const Vec3& b, const Vec3& e) const {
        return Abs(x - b.x) <= e.x && Abs(y - b.y) <= e.y && Abs(z - b.z) <= e.z;
    }
};
struct Segment {
    Vec3 dir;
    float length;
    Vec3 start;
    // NOTE: length(g_zero) is a guess: it leaves no store in the code, but gives the original load order
    Segment(const Vec3& a, const Vec3& b) : length(g_zero) {
        start = a;
        Vec3 v = b - a;
        length = v.Length();
        if (length > g_epsilon) { float inv = g_one / length; dir.x = v.x * inv; dir.y = v.y * inv; dir.z = v.z * inv; }
        else length = 0.0f;
    }
    void Project(const Vec3& point, Vec3& out) const {
        float t = (point - start).Dot(dir);
        float e = length - t;
        float d = length;
        if (!(e >= g_zero)) d = t;
        if (!(t >= g_zero)) d = g_zero;
        out = dir * d;
        out += start;
    }
};

struct Range { Vec3 low, high; };
void MakeAabb(hkAabb*, const Range*);                  // 0x60a070
void ToVector(hkVector4*, const Vec3*);                // 0x609fd0
struct Type { bool IsAncestorOf(Type*); };
extern Type* g_bodyType;
struct Transform { char pad[0xb4]; Vec3 pos; };
struct HandleSlot { void* object; unsigned check; };
extern HandleSlot g_slots[];
template<class T> struct Handle {
    unsigned id;
    T* Get() const {
        HandleSlot* p = &g_slots[id & 0xffff];
        void* obj = p->object;
        unsigned tag = p->check;
        __declspec(align(8)) volatile HandleSlot slot;
        slot.object = obj;
        unsigned h = id;
        slot.check = tag;
        unsigned __int64 a = slot.check, b = h;
        if (a == b) return (T*)slot.object;
        return 0;
    }
};
struct Kind { unsigned id; Kind(); Kind(const Kind& o) : id(o.id) {} unsigned Index() const { return (id >> 2) & 0xffff; } unsigned Variant() const { return (id >> 18) & 0x1fff; } };
struct Target;
struct Object {
    char pad[8];
    Type* type;
    char padC[0x10];
    Handle<Target> target;
    char pad20[0x40];
    Handle<Transform> transform;
    Kind GetKind();                                    // 0x611c90
    void ComputeWorldPoints(Target*, Vec3*, Vec3*, float*); // 0x7aec50
};
Object* GetObject(void* record);                       // 0x611d40
struct Objects {
    Object* items[50];
    unsigned used, capacity;
    Objects() : used(0), capacity(50) {}
    void Resize(unsigned n) { if (n <= capacity) used = n; }
};
struct Curve {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual float Eval(float distance);
};
struct RegionQuery {
    char pad[0x43];
    bool skipOwner, skipOther;
    __declspec(noalias) bool Visit(Object*, Object*, int, float, const Vec3&, const Vec3&, const Vec3&,
               unsigned, unsigned, float, float, int, float, int);   // 0x8edaa0
    bool Run(Object*, Object*, int, float, const Vec3&, float, Curve*, float, float, int, float, int);
};

// FUNCTION: 008ee680
bool RegionQuery::Run(Object* owner, Object* other, int id, float amount, const Vec3& center,
                      float radius, Curve* curve, float strength, float a, int b, float c, int d)
{
    World* world = g_world;
    const float &a0 = center.x, &a1 = center.x, &a2 = center.x, &a3 = center.x, &a4 = center.x, &a5 = center.x, &a6 = center.x, &a7 = center.x, &a8 = center.x, &a9 = center.x, &a10 = center.x, &a11 = center.x, &a12 = center.x, &a13 = center.x, &a14 = center.x, &a15 = center.x, &a16 = center.x, &a17 = center.x, &a18 = center.x, &a19 = center.x, &a20 = center.x, &a21 = center.x, &a22 = center.x, &a23 = center.x, &a24 = center.x, &a25 = center.x;
    Vec3 low(-radius, -radius, -radius);
    low += center;
    const float &b0 = center.x, &b1 = center.x, &b2 = center.x, &b3 = center.x, &b4 = center.x, &b5 = center.x, &b6 = center.x, &b7 = center.x, &b8 = center.x, &b9 = center.x, &b10 = center.x, &b11 = center.x, &b12 = center.x, &b13 = center.x, &b14 = center.x, &b15 = center.x, &b16 = center.x, &b17 = center.x, &b18 = center.x, &b19 = center.x, &b20 = center.x, &b21 = center.x, &b22 = center.x, &b23 = center.x, &b24 = center.x, &b25 = center.x, &b26 = center.x, &b27 = center.x, &b28 = center.x;
    Vec3 high(radius, radius, radius);
    { double d = high.x; d += center.x; high.x = d; }
    { float f = high.y; high.y = f + (&center.x)[1]; }
    { double d = high.z; d += center.Z(); high.z = d; }
    hkAabb bounds;
    ToVector(&bounds.m_min, &low);
    ToVector(&bounds.m_max, &high);
    hkAabbPhantom* phantom = new hkAabbPhantom(bounds, 0x13);
    Range range = { low, high };
    hkAabb box;
    MakeAabb(&box, &range);
    USE(&center) USE(&center) USE(&center) USE(&center) USE(this) USE(this) USE(this) USE(this) 
    phantom->SetAabb(box);
    bool found = false;
    {
        WriteLock lock;
        world->space->Add(phantom);
    }
    USE(phantom)
    ErrorLog log;
    Objects objects;
    int count;
    {
        ReadLock lock;
        int n = phantom->count;
        count = n;
        if (n > 50) count = 50;
        objects.Resize(count);
        for (int i=0; i<count; ++i) {
            void*& item = phantom->items[i];
            Object* o = GetObject(item);
            objects.items[i] = o;
        }
    }
    for (int i=0; i<count; ++i) {
        Object* obj = objects.items[i];
        float value = strength;
        if (!obj || (skipOwner && owner == obj) || (skipOther && other == obj)) continue;
        Kind kind = obj->GetKind();
        Vec3 pos = obj->transform.Get()->pos;
        if (obj->type->IsAncestorOf(g_bodyType)) {
            Vec3 first, last;
            float extent;
            obj->ComputeWorldPoints(obj->target.Get(), &first, &last, &extent);
            Segment segment(first, last);
            segment.Project(center, pos);
        }
        float dist = 0.0f;
        Vec3 delta = pos - center;
        const Vec3& epsilon = Vec3::Epsilon();
        if (!delta.Near(Vec3::Zero(), epsilon))
            dist = delta.Length();
        if (dist < radius) {
            if (curve) value = curve->Eval(dist / radius) * strength;
            if (Visit(owner, obj, id, amount, pos, delta, center, kind.Index(), kind.Variant(), value, a, b, c, d))
                found = true;
        }
    }
    {
        WriteLock lock;
        world->space->Remove(phantom);
    }
    return found;
}
