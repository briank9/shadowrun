// STATUS: MATCH
// DOES: [Rendering] Gives the visible light entries to the free light slots: clears the old slots, adds up the light colour of each entry, stores its brightness as a weight, and refreshes the slots that stay unused.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>
extern void* g_allocHeap;                             // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
struct HeapTag { int x; };
extern HeapTag g_tag;
inline void* operator new[](unsigned int n, HeapTag&) {
    void* p = Mem_AllocWithTlsHeap(n, g_allocHeap);
    if (!p) throw std::bad_alloc();
    return p;
}
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void ResizeKeep(int n, int keep) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_tag) T[n];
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
    __forceinline void Reserve(int n, const int& keep) { if (n > reserved) reserved = n; if (n > arr.capacity) arr.ResizeKeep(reserved, keep); }
    __forceinline void SetCount(int n) { Reserve(n, count); count = n; }
    __forceinline int PushBack(const T& v) { int i = count; SetCount(i + 1); arr.data[i] = v; return i; }
};

struct Obj;
struct __declspec(align(8)) HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  HandleEntry e; volatile HandleEntry& ve = e;
  ve.obj = o; unsigned hh = h; ve.tag = t;
  unsigned __int64 a = ve.tag; unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
struct Vec3 { float x, y, z; Vec3() {} Vec3(float a, float b, float c) : x(a), y(b), z(c) {} };
inline Vec3 operator+(const Vec3& a, const Vec3& b) { return Vec3(a.x + b.x, a.y + b.y, a.z + b.z); }
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    Vec4() {}
    Vec4(const Vec4& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
    Vec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
};
inline const Vec4& Identity() { static Vec4 v(0.0f, 0.0f, 0.0f, 1.0f); return v; }
inline Vec4 operator*(const Vec4& a, float s) { Vec4 r; for (int i = 0; i < 4; i++) (&r.x)[i] = (&a.x)[i] * s; return r; }

inline double Lerp(double a, double b, double t) { return t * (b - a) + a; }
struct Light { Vec4 Modulate(Obj* o); };
struct LightRef { Light* light; float a; float b; };

struct Entry {
    int index;
    unsigned handle;
    int numLights;
    int pad_c;
    LightRef* lights;
    int pad_14[3];
    Vec3 ambient;
    char pad_2c[0x70 - 0x2c];
    float scale;
    char pad_74[0x80 - 0x74];
};

struct Listener {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void Refresh();                           // 0x90
    char pad_4[0x450 - 4];
    int slot;
    __forceinline void SetSlot(int s) { slot = s; }
};
struct Item { int pad_0[3]; Listener* listener; };
struct Mgr {
    char pad_0[0x2c];
    Vec<Item*> items;                                 // +0x2c
};
extern Mgr* g_itemMgr;                                // 0x01277b7c
extern int g_maxSlots;                                // 0x01101278

bool Cam_ComputeFollowPosition(Listener* l, Entry* e, int flags);

struct Target { char pad_0[0xd0]; int slot; char pad_d4[0xf0 - 0xd4]; };

struct LightManager {
    char pad_0[0x38];
    Vec<float> weights;                               // +0x38
    int numEntries;                                   // +0x48
    int pad_4c;
    Entry* entries;                                   // +0x50
    char pad_54[0x10c - 0x54];
    Target* targets;                                  // +0x10c
    void Prepare();
    void Assign();
};

// FUNCTION: 007286d0
void LightManager::Assign() {
    Prepare();
    int slot; weights.SetCount(0);
    Mgr* const g = g_itemMgr;
    for (int i = 0; i < g->items.count; i++) {
        Item* it = g->items.arr.data[i];
        if (it) it->listener->slot = 0;
    }
    slot = 0;
    for (int j = 0; j < numEntries; j++) {
        bool b_ = slot < g_maxSlots && j < g->items.count; if (b_) {
            Entry* e = &entries[j];
            Obj* o = Resolve(&g_HandleTable[e->handle & 0xffff], e->handle);
            if (!o) continue;
            Listener* l = g->items.arr.data[slot]->listener;
            if (Cam_ComputeFollowPosition(l, e, 0x11)) {
                const Vec4& id = Identity();
                Vec4 acc; acc.x = id.x; acc.y = id.y; acc.z = id.z;
                for (int k = 0; k < e->numLights; k++) {
                    LightRef* r = &e->lights[k];
                    Light* l = r->light; float w = r->b * r->a; Vec4 c = l->Modulate(o) * w;
                    acc.x = c.x + acc.x;
                    acc.y = c.y + acc.y;
                    acc.z = c.z + acc.z;
                }
                Vec3 t = e->ambient + Vec3(acc.x, acc.y, acc.z);
                float avg = (t.x + t.y + t.z) * 0.3333f;
                float v = Lerp(0.0, 1.0, avg);
                if (v < 0.4f) v = 0.4f;
                else if (v > 0.9f) v = 0.9f;
                weights.PushBack(e->scale * v);
                targets[e->index].slot = slot; slot++;
            }
        }
    }
    for (int s = slot; s < g_maxSlots; s++) { if (s >= g->items.count) return;
        Item*& it = g->items.arr.data[s]; Listener* l = it->listener;
        { int& q = l->slot; q = 0; }
        l->Refresh();
         
    }
}
// NAME: LightManager::AssignSlots
