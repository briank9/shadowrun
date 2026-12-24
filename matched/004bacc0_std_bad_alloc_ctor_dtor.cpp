// STATUS: MATCH (real size 1337, TSV 1330) - SetCount2 hand-written in the ctor (calls forceinline ResizeKeep) flips the E16 copy-loop SIB order
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Animation] Creates an empty pose mix.
// NAME: PoseTree::PoseTree
#include <new>

struct AllocDesc { void* h; };
extern AllocDesc g_allocDesc;                                      // 0x011e86e0
extern void* g_heap;                                               // 0x011e86d8
void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);   // 0x4665d0
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();     // 0x466680
inline void* operator new[](unsigned int bytes, AllocDesc& d) {
    void* p = Mem_AllocWithTlsHeap(bytes, d.h);
    if (!p) throw std::bad_alloc();
    return p;
}
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);
extern _CRITICAL_SECTION g_cs_1277b38;

struct ScopedLock {
    _CRITICAL_SECTION* cs;
    ScopedLock(_CRITICAL_SECTION* c) { cs = c; EnterCriticalSection(c); }
    ~ScopedLock() throw() { LeaveCriticalSection(cs); }
};

struct NodePool { void* PopFreeNode(); };   // 0x4c9dc0
extern NodePool* g_nodePool;                // 0x01277b34
struct Node {
    char d[0x10];
    Node();                                 // 0x4b9b90
    static void* operator new(unsigned int) { return g_nodePool->PopFreeNode(); }
    static void operator delete(void* p);
};

template<class T> struct Array {
    T* data;
    int capacity;
    Array() : data(0), capacity(0) {}
    ~Array() { delete[] data; }
    __forceinline void Resize(int n) { ResizeKeep(n, n); }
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
    Vec() : count(0), reserved(0) {}
    __forceinline void Reserve(int n, const int& keep) { if (n > reserved) reserved = n; if (n > arr.capacity) arr.ResizeKeep(reserved, keep); }
    __forceinline void GrowTo(const int& n) { int cap = arr.capacity; if (n > cap) { arr.Resize(n); reserved = n; } }
    __forceinline void Reserve2(int n, const int& keep) { if (n > reserved) reserved = n; int cap = arr.capacity; if (n > cap) arr.ResizeKeep(reserved, keep); }
    __forceinline void SetCount(int n) { Reserve(n, count); count = n; }
    __forceinline void SetCount2(int n) { Reserve2(n, count); count = n; }
};

struct E16 {
    int count;
    int reserved;
    Array<int> arr;
    E16();                          // 0x4b9920
    ~E16();                         // 0x4b9800
    E16& operator=(const E16& o);   // 0x4ba990
    __forceinline void GrowTo(const int& n) { int cap = arr.capacity; if (n > cap) { arr.Resize(n); reserved = n; } }
};

struct Owner {
    Vec<Node*> a;
    Vec<E16> b;
    int f20;
    int f24;
    int f28;
    Vec<Node*> c;
    Owner(int arg);
};

// FUNCTION: 004bacc0 ??0Owner@@QAE@H@Z
Owner::Owner(int arg)
{
    f24 = 0;
    a.GrowTo(10);
    { if (10 > b.reserved) b.reserved = 10; int cap = b.arr.capacity; if (10 > cap) b.arr.ResizeKeep(b.reserved, b.count); b.count = 10; }
    for (int i = 0; i < 10; i++)
        b.arr.data[i].GrowTo(30);
    b.SetCount(0);
    f20 = -1;
    f28 = arg;
    ScopedLock l(&g_cs_1277b38);
    c.SetCount(20);
    for (int j = 0; j < 20; j++)
        c.arr.data[j] = new Node();
}
