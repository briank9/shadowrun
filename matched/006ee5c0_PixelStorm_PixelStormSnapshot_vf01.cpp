// STATUS: MATCH
// DOES: [Effects] Empties the store with the drawing data of the effects for the next frame and enlarges it when it was too small.
// NAME: PixelStorm::PixelStormSnapshot::Reset
// PixelStormSnapshot::vf01: base reset, then clear a Vec<float> and reserve 2*n+2 entries.
struct AllocDesc { int x; };
extern AllocDesc g_floatDesc;                         // 0x01279918
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void ResizeKeep(int n, int keep) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_floatDesc) T[n];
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
    __forceinline void Truncate(int n) { if (count > n) count = n; }
    __forceinline void Free() {
        Truncate(0);
        if (arr.capacity > 0) { delete[] arr.data; arr.data = 0; arr.capacity = 0; }
        reserved = 0;
    }
};

namespace Adept {
struct SectorMapSnapshot { void vf01(); };            // 0xbcb390
}

namespace PixelStorm {
struct PixelStormSnapshot : Adept::SectorMapSnapshot {
    char pad_0[0x340];
    int n;               // +0x340
    Vec<float> v;        // +0x344
    void vf01();
};

// FUNCTION: 006ee5c0
void PixelStormSnapshot::vf01() {
    Adept::SectorMapSnapshot::vf01();
    v.SetCount(0);
    if (n >= v.reserved) {
        v.Free();
        v.SetCount(n * 2 + 2);
        v.SetCount(0);
    }
}
}
