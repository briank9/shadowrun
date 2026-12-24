// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Rendering] Creates the groups into which drawing steps are sorted.
// NAME: Elemental::Snapshot::CreateBuckets
#include <new>
struct AllocDesc { void* heap; };
extern AllocDesc g_arrayHeap;                       // 0x01279918
extern void* g_bucketHeap;                         // 0x01279910
extern void* g_heap;                               // 0x011e86d8
void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

inline void* operator new[](unsigned size, AllocDesc& d) {
    void* p = Mem_AllocWithTlsHeap(size, d.heap);
    if (!p) throw std::bad_alloc();
    return p;
}
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int count;
    __forceinline void Resize(int n) {
        if (n == count) return;
        if (n > 0) {
            T* next = new (g_arrayHeap) T[n];
            if (data) {
                int c = n < count ? n : count;
                while (c) { --c; next[c] = data[c]; }
                delete[] data;
            }
            data = next;
        } else {
            delete[] data;
            data = 0;
        }
        count = n;
    }
};

namespace Elemental {
struct DrawBucket {
    int data[6];
    DrawBucket(int index) throw();                         // 0x57e2d0
    static void* operator new(unsigned size) {
        void* p = Mem_AllocWithTlsHeap(size, g_bucketHeap);
        if (!p) throw std::bad_alloc();
        return p;
    }
};
typedef void (*Callback)();
void DefaultCallback();                            // 0x554e20
extern int g_bucketCount;
struct Renderer {
    char pad[0x2e0];
    Array<DrawBucket*> buckets;
    Array<Callback> callbacks;
    void InitBuckets();
};

// FUNCTION: 00556e00
void Renderer::InitBuckets() {
    buckets.Resize(g_bucketCount);
    for (int i = 0; i < buckets.count; ++i)
        buckets.data[i] = new DrawBucket(i);
    callbacks.Resize(g_bucketCount + 1);
    for (int i = 0; i < g_bucketCount + 1; ++i)
        callbacks.data[i] = DefaultCallback;
    callbacks.data[0] = 0;
}
}
