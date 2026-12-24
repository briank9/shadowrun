// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Map] Finds the sector of an object by its box, its sphere or its position.
// NAME: Adept::SectorMap::FindSectorOfObject
#include <new>
inline void* operator new(unsigned int, void* p, int) { return p; }
#pragma warning(disable: 4291)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
struct AllocDesc { void* h; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
extern unsigned long g_scratchTls;                    // 0x01278c7c
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void* operator new[](unsigned int n, AllocDesc& d)
{
    void* p = Mem_AllocWithTlsHeap(n, d.h);
    if (!p) throw std::bad_alloc();
    return p;
}
inline void operator delete[](void* p, AllocDesc&) { Mem_FreeOrRelease(p, g_heap); }
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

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
    __forceinline void Reserve(int n, const int& keep) { if (n > reserved) reserved = n; if (n > arr.capacity) arr.ResizeKeep(reserved, keep); }
    __forceinline void SetCount(int n) { Reserve(n, count); count = n; }
};
typedef Vec<short> WVec;
int WVec_Finish(WVec* v);

struct Vec4 { float x, y, z, w; };
struct Vec3 { float x, y, z; Vec3(const Vec4& o) : x(o.x), y(o.y), z(o.z) {} };
struct State { float values[11]; };

struct Space { char pad[0x40]; int a[2]; int b; };
extern const float g_eps;
struct Query;
struct Sector {
    Sector* Check(Query* q);                          // 0x4ff730
};
struct Hnd { unsigned h; Sector* Get(); };             // 0x4ce4d0



struct Query {
    char pad[0x40];
    union { State state; Vec4 pos4; };
    char pad2[0x84 - 0x6c];
    unsigned flags;                                   // +0x84
};

struct __declspec(align(16)) Record {
    State state;
    int pad[4];
    float minimum, weight;
    int* a; int* b; int flags;
    Record(const State& source, int* a, int* b, float weight);
    void Run(WVec* v, int x);                         // 0x4fa4d0
};
struct __declspec(align(16)) RecB {
    int pad[3];
    float minimum;
    Vec4 v;
    float weight;
    int* a; int* b; int flags;
    RecB(const Vec4& s, Space* sp, float w) : weight(w), a(sp->a), b(&sp->b), flags(0) { v.x = s.x; v.y = s.y; v.z = s.z; v.w = s.w; minimum = -3.402823466e38f; }
    void Run(WVec* v, int x);                         // 0x4f9ff0
};

#define V4(n) virtual void v##n##a(); virtual void v##n##b(); virtual void v##n##c(); virtual void v##n##d();
struct SectorMap {
    V4(0) V4(1) V4(2) V4(3) V4(4) V4(5) V4(6) V4(7) V4(8) V4(9) V4(10)
    virtual Sector* Locate(const Vec3& p);            // 0xb0
    char pad_4[0x16c];
    Space* space;                                     // +0x170
    Hnd* handles;                                     // +0x174
    Sector* vf2B(Query* q, int unused);
};

// FUNCTION: 004d15f0
Sector* SectorMap::vf2B(Query* q, int unused)
{
    WVec* v = (WVec*)TlsGetValue(g_scratchTls);
    struct __declspec(align(16)) Buf { int d[20]; } buf;
    unsigned m = q->flags & 0x18;
    if (m != 0) {
        if (m != 8)
            return Locate(Vec3(q->pos4));
        v->SetCount(0);
        new (&buf, 0) Record(q->state, space->a, &space->b, g_eps);
        ((Record*)&buf)->Run(v, space->b);
    } else {
        v->SetCount(0);
        RecB* r = new (&buf, 0) RecB(q->pos4, space, g_eps);
        r->Run(v, (*(Space* volatile*)&space)->b);
    }
    switch (WVec_Finish((WVec*)TlsGetValue(g_scratchTls))) {
    case 1:
        return handles[v->arr.data[0]].Get();
    default:
        break;
    }
    Vec3 p(q->pos4);
    Sector* r = Locate(p);
    for (int i = 0; i < v->count; i++) {
        Sector* h = handles[v->arr.data[i]].Get();
        if (h == r) {
            Sector* s = h->Check(q);
            if (s) return s;
            break;
        }
    }
    return r;
}

