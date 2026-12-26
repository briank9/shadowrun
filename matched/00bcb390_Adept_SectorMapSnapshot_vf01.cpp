// STATUS: MATCH
// DOES: [Shared] Empties the snapshot of a sector map: the common part and its two lists.
// NAME: Adept_SectorMapSnapshot_Reset
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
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

namespace Elemental {
struct Snapshot {
    void vf01();                                      // 0x55aef0
};
}
namespace Adept {
struct SectorMapSnapshot : Elemental::Snapshot {
    char pad_0[0x320];
    Vec<int> a;                                       // +0x320
    Vec<int> b;                                       // +0x330
    void vf01();
};

// FUNCTION: 00bcb390
void SectorMapSnapshot::vf01() {
    Elemental::Snapshot::vf01();
    a.SetCount(0);
    b.SetCount(0);
}
}
