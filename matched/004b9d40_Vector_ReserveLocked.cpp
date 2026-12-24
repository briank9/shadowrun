// STATUS: MATCH
// DOES: [Animation] Takes an unused node for the pose mix or creates a new one.
// NAME: PoseNodePool_Get
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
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
    __forceinline void Reserve(int n, const int& keep) { if (n > reserved) reserved = n; if (n > arr.capacity) arr.ResizeKeep(reserved, keep); }
    __forceinline void GrowTo(const int& n) { int cap = arr.capacity; if (n > cap) { arr.Resize(n); reserved = n; } }
};

struct NodePool {
    void* PopFreeNode();   // 0x4c9dc0
};
extern NodePool* g_nodePool;   // 0x01277b34
extern char g_poolCs[];        // 0x01277b38

struct Str {
    char d[0x10];
    Str();   // 0x4b9b90
    static void* operator new(unsigned int) { return g_nodePool->PopFreeNode(); }
    static void operator delete(void* p);
};

struct Guard {
    void* cs;
    Guard(void* c) { cs = c; EnterCriticalSection(c); }
    ~Guard() { LeaveCriticalSection(cs); }
};

struct StrCache {
    char pad_0[0x2c];
    Vec<Str*> free;
    Str* Acquire();
};

// FUNCTION: 004b9d40
Str* StrCache::Acquire()
{
    int n = free.count;
    if (n > 0) {
        Str* r = free.arr.data[n - 1];
        int m = n - 1;
        free.Reserve(m, free.count);
        free.count = m;
        return r;
    }
    Guard g(g_poolCs);
    int r0 = free.reserved; free.GrowTo(r0 + 10);
    free.Reserve(9, free.count);
    free.count = 9;
    for (int i = 0; i < 9; i++)
        free.arr.data[i] = new Str();
    return new Str();
}
