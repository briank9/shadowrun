// STATUS: MATCH
// DOES: [Objects] Per-frame update of the vision tech: moves its expanding waves outward and collects the actors they reach.
// NOTE: the two equal arms around `x *= s` in Normalize emit no code. They only give x one more use,
// NOTE: which puts x and y in xmm3 and xmm4; the original wording there is unknown.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
#define _SECURE_SCL 0
#include <math.h>
#include <list>
#include <new>

struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* ResolveMid(HandleEntry* p, unsigned h) {
  HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
template<class T> class GameAlloc {
public:
  typedef T value_type; typedef T* pointer; typedef T& reference;
  typedef const T* const_pointer; typedef const T& const_reference;
  typedef unsigned int size_type; typedef int difference_type;
  template<class U> struct rebind { typedef GameAlloc<U> other; };
  GameAlloc() throw() {}
  GameAlloc(const GameAlloc&) throw() {}
  template<class U> GameAlloc(const GameAlloc<U>&) throw() {}
  pointer address(reference x) const { return &x; }
  const_pointer address(const_reference x) const { return &x; }
  pointer allocate(size_type n) {
    void* p = Mem_AllocWithTlsHeap(n * sizeof(T), g_heap);
    if (!p) throw std::bad_alloc();
    return (pointer)p;
  }
  pointer allocate(size_type n, const void*) { return allocate(n); }
  void deallocate(pointer p, size_type) { Mem_FreeOrRelease(p, g_heap); }
  void construct(pointer p, const T& v) { new ((void*)p) T(v); }
  void destroy(pointer p) { p->~T(); }
  size_type max_size() const throw() { size_type c = (size_type)(-1) / sizeof(T); return 0 < c ? c : 1; }
};
template<class T, class U> bool operator==(const GameAlloc<T>&, const GameAlloc<U>&) { return true; }
template<class T, class U> bool operator!=(const GameAlloc<T>&, const GameAlloc<U>&) { return false; }



inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct VisionEntry {
    int id, type;
    float weight;
    VisionEntry();
    VisionEntry(int x, int y, float z) : id(x), type(y), weight(z) {}
    VisionEntry& operator=(const VisionEntry& o) { id = o.id; type = o.type; weight = o.weight; return *this; }
};
template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void ResizeKeep(int n, int keep) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = keep < capacity ? keep : capacity;
                while (c) { --c; nd[c] = data[c]; }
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
    __forceinline void Reserve(int n, int keep) { if (n > reserved) reserved = n; int c = arr.capacity; if (n > c) arr.ResizeKeep(reserved, count); }
    __forceinline int PushBack(const T& v) { int n = count; Reserve(n + 1, n); count = n + 1; arr.data[n] = v; return n; }
    __forceinline void SetCount(int n) { Reserve(n, count); count = n; }
    __forceinline void Clear() { SetCount(0); }
};


struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3 operator-(const Vec3& o) const {
        Vec3 d;
        d.x = x - o.x;
        d.y = y - o.y;
        d.z = z - o.z;
        return d;
    }
    float Dot(const Vec3&) const;
    bool NearEqual(const Vec3&, const Vec3&) const;
    float Length() const;
    __forceinline void Normalize() {
        if (!NearEqual(Zero(), Epsilon())) {
            float s = 1.0f / sqrtf(x*x + y*y + z*z);
            if (s > 0.0f) x *= s; else x *= s;   // see NOTE at the top
            y *= s;
            z *= s;
        } else {
            x = 0.0f;
            y = 0.0f;
            z = 1.0f;
        }
    }
    static const Vec3& Zero();
    static const Vec3& Epsilon();
};

struct Mat { Vec3 x, y, z, pos; };
struct Transform { char pad0[0x90]; Mat mat; const Mat& GetMat() const { return mat; } };
struct Type { bool IsAncestorOf(Type*); };
extern Type* g_actorType;
struct Ref { unsigned h; void* Get(); };
struct TransformRef { unsigned h; Transform* Get(); };
struct Table { int id; bool Check(Table&); bool IsTypeTwo(Table&); bool IsEmpty(Table&); };
struct State { void Set(Obj*, float, float); };
struct StateRef { unsigned h; State* Get(); };
struct Pair { int a, b; bool operator!=(const Pair&) const; };
extern Pair g_nullKey;
struct Config {
    char pad0[0xb8];
    float range, speed;
    char padc0[8];
    float rampStart, rampEnd, width, duration, nearRange, attenuation;
    Pair effect;
};
struct Kind { int v; Kind(); Kind(const Kind&); };
void __cdecl Order_Callback();
struct OrderFormsrEvent {
  virtual void v0(); virtual void v1();
  virtual void Post();
  virtual void v3(); virtual void v4(); virtual void v5();
  virtual void SetTarget(int t);
  char pad_4[0x80];
  int color;                                       // +0x84
  char pad_88[0x78];
  OrderFormsrEvent(const Pair& team, const Kind& kind, int n, int a, const Mat& m, void* b, int c, void (__cdecl* cb)());  // 0x7f9f50
  static void* operator new(unsigned size);       // 0x71e280
  static void operator delete(void* p);
};


namespace sr { struct Vision; }
struct Obj {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual int Make(Obj*, Obj*, int, int, int, int, int, int); virtual bool Skip();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
    virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
    virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
    virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71();
    virtual void v72(); virtual const Mat& GetTransform(int);
    int field4;
    Type* type;
    char padC[0x10];
    Ref state;
    char pad20[0x40];
    TransformRef transform;
    char pad64[0x1c];
    Table table;
    char pad84[0x984 - 0x84];
    float level;
    char pad988[0xf90 - 0x988];
    StateRef action;

    bool Active();
    bool BelowThreshold(void*);
    bool IsEnabled(int);
    bool Ready();
    bool HasFlag(void*);
    bool Grounded(void*);
    bool HasTech(int);
    sr::Vision* FindTech(int);
    bool IsRoleFour();
    bool IsHidden();
    Kind GetKind();
    Vec3 GetPosition();
    Vec3 Forward();
};

struct ObjRef { unsigned h; Obj* Get(); };
struct TreeNode { char pad0[0x10]; ObjRef ref; };
struct MapIter { TreeNode* node; MapIter& operator++(); bool operator!=(const MapIter& o) const { return node != o.node; } };
struct CS { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CS*);
struct Guard;
struct Registry {
    int pad0;
    TreeNode* head;
    int size;
    CS cs;
    void Start(Guard&);
    MapIter end() { MapIter i; i.node = head; return i; }
};
extern Registry* g_registry;
struct Guard {
    Registry* registry;
    MapIter it;
    Guard() { it.node = 0; registry = 0; }
    ~Guard() { LeaveCriticalSection(&registry->cs); }
};

struct Wave { float previous, current; };
typedef std::list<Wave*, GameAlloc<Wave*> > WaveList;

namespace sr {
struct Reflexes {
    char pad0[0x1c];
    unsigned hRef;
    char pad20[8];
    unsigned owner;
    bool enabled;
    char pad2d[3];
    void vf16_00880320(float dt);
    void vf29(int);
};
struct Vision : Reflexes {
    char pad30[0x18];
    int active;
    WaveList waves;
    char pad58[8];
    Vec<VisionEntry>* results;
    float Factor(Config* p, float t);
    void Add(Obj* a, Obj* b, float unused, float w);
    void vf16_00880320(float dt);
};

    __declspec(noinline) float Vision::Factor(Config* p, float t) {
        if (t < p->rampStart) {
            float a = p->rampStart;
            if (a <= 0.0f) return 1.0f;
            return t / a;
        }
        float b = p->rampEnd;
        if (t < b) return 1.0f;
        float c = p->width;
        if (t < c) {
            float d = c - b;
            if (d <= 0.0f) return 1.0f;
            return 1.0f - (t - b) / d;
        }
        return 0.0f;
    }
    __declspec(noinline) void Vision::Add(Obj* a, Obj* b, float unused, float w) {
        int type;
        if (a->table.Check(b->table)) type = 1;
        else if (a->table.IsTypeTwo(b->table)) type = 0;
        else { a->table.IsEmpty(b->table); type = 2; }
        VisionEntry h(0,0,0); h.id = b ? b->field4 : 0;
        results->PushBack(VisionEntry(h.id, type, w));
    }

// FUNCTION: 00871160
void Vision::vf16_00880320(float dt) {
    Reflexes::vf16_00880320(dt);
    Config* cfg = (Config*)ResolveMid(&g_HandleTable[hRef & 0xffff], hRef);
    Obj* self = ResolveMid(&g_HandleTable[owner & 0xffff], owner);
    Transform* xform = (Transform*)ResolveMid(&g_HandleTable[self->transform.h & 0xffff], self->transform.h);
    Vec3 pos = xform->mat.pos;
    // The owner pointer is spilled across the list and registry walks.
    Obj* user = self;
    results->Clear();

    for (WaveList::iterator it = waves.begin(); it != waves.end(); ) {
        Wave* wave = *it;
        wave->previous = wave->current;
        wave->current += cfg->speed * dt;
        WaveList::iterator n = it++;
        if (wave->current - cfg->width > cfg->range) {
            --active;
            waves.erase(n);
            Mem_FreeOrRelease(wave, g_heap);
            if (user->Active() && active <= 0) vf29(0);
        }
    }
    Obj* actor = user;
    Obj* state = ResolveMid(&g_HandleTable[actor->state.h & 0xffff], actor->state.h);
    if (actor->BelowThreshold(state) || !actor->IsEnabled(14) || actor->level > 0.05f || actor->Ready())
        return;

    Guard guard;
    g_registry->Start(guard);
    for (; guard.it != guard.registry->end(); ++guard.it) {
        Obj* target = guard.it.node->ref.Get();
        if (!target || !target->type->IsAncestorOf(g_actorType) || target == user)
            continue;
        void* targetState = target->state.Get();
        if (target->HasFlag(targetState) || target->Grounded(targetState) || target->Skip())
            continue;
        const Mat& mat = target->transform.Get()->GetMat();
        float distance = (Vec3(mat.pos) - pos).Length();
        target->GetTransform(0);

        float otherWeight = 0.0f;
        if (target->HasTech(14) && user->table.Check(target->table)) {
            Vision* other = target->FindTech(14);
            if (other->enabled) {
                WaveList::iterator first = other->waves.begin();
                if (first != other->waves.end()) {
                    Wave* wave = *first;
                    float radius = wave->current;
                    if (distance < radius) otherWeight = other->Factor(cfg, radius - distance);
                }
            }
        }
        float weight = 0.0f;
        if (enabled) {
            for (WaveList::iterator it = waves.begin(); it != waves.end(); ) {
                Wave* w = *it;
                ++it;
                bool attenuate = target->IsRoleFour();
                bool visible = !target->IsRoleFour();
                if (distance < cfg->nearRange) visible = true;
                if (target->IsHidden()) visible = false;
                if (distance < w->current && visible) {
                    if (w->previous <= distance && cfg->effect != g_nullKey && user->table.Check(target->table)) {
                        OrderFormsrEvent* event = new OrderFormsrEvent(cfg->effect, target->GetKind(), 3, 0, mat, 0, 0, Order_Callback);
                        event->SetTarget(target->Make(target, target, 0, 0, 0, 0, 1, 0));
                        event->color = user->table.id;
                        event->Post();
                    }
                    weight = Factor(cfg, w->current - distance);
                    if (attenuate) weight *= cfg->attenuation;
                    break;
                }
            }
        }
        float best = weight;
        if (otherWeight > best) best = otherWeight;
        if (best > 0.0f) {
            Obj* viewer = user;
            State* action = viewer->action.Get();
            if (action) {
                Vec3 eye = viewer->GetPosition();
                Vec3 forward = viewer->Forward();
                Vec3 point = target->GetPosition();
                Vec3 dir = point - eye;
                dir.Normalize();
                if (dir.Dot(forward) > 0.707106781 && distance < cfg->range)
                    action->Set(target, distance, cfg->duration);
            }
            Add(viewer, target, distance, best);
        }
    }
}
}
