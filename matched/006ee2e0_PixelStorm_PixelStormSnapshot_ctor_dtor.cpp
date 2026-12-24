// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Effects] Creates the store that collects everything to be drawn for the effects of one frame.
// NAME: PixelStorm::PixelStormSnapshot::PixelStormSnapshot
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
    Array() : data(0), capacity(0) {}
    ~Array() { if (data) delete[] data; }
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
    __forceinline void SetCount(int n) { Reserve(n, count); count = n; }
    __forceinline void Reserve(int n, const int& keep) { if (n > reserved) reserved = n; if (n > arr.capacity) arr.ResizeKeep(reserved, keep); }
};

namespace Adept {
struct SectorMapSnapshot {
    virtual ~SectorMapSnapshot();
    char pad[0x340 - 4];
    SectorMapSnapshot(int, int, int, int, int, int);
};
}
namespace PixelStorm {
struct PixelStormSnapshot : Adept::SectorMapSnapshot {
    int high;
    Vec<float> v;
    virtual ~PixelStormSnapshot();
    PixelStormSnapshot(int, int, int, int, int, int);
};

// FUNCTION: 006ee2e0
PixelStormSnapshot::PixelStormSnapshot(int a, int b, int c, int d, int e, int n)
    : Adept::SectorMapSnapshot(a, b, c, d, e, 0)
{
    v.SetCount(n);
    v.SetCount(0);
    high = 0;
}
}
