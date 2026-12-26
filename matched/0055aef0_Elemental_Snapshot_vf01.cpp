// STATUS: MATCH (sister 006ee5c0 PixelStormSnapshot::vf01 shape; ResizeKeep as if (n != capacity) block; copy loop int k = --c; T& d = nd[k]; d = data[k];)
// DOES: [Rendering] Empties the store for the next frame and enlarges the parts that were too small.
// NAME: Elemental::Snapshot::Reset
struct AllocDesc { int x; };
extern AllocDesc g_Elements;                        // 0x1279918
extern AllocDesc g_Default;                         // 0x11e86e0
extern void* g_heap;                                // 0x11e86d8
void* operator new[](unsigned int, AllocDesc&);     // 0x4010e1
void __stdcall Mem_FreeOrRelease(void*,void*) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p,g_heap); }

struct Record88 {
    unsigned words[34];
    Record88();                                    // 0x556b40
    Record88& operator=(const Record88&);          // 0x556b50
};
struct ParameterScope555520 {
    unsigned words[14];
    ParameterScope555520();                                    // 0x555510
    ParameterScope555520& operator=(const ParameterScope555520&);          // 0x555520
};
struct Record0C { unsigned words[3]; };
struct Record10 { unsigned words[4]; };
struct Record90 { unsigned words[36]; };
struct Short4 {
    short x,y,z,w;
    Short4& operator=(const Short4& v) {
        z=v.z; x=v.x; w=v.w; y=v.y;
        return *this;
    }
};
struct Pair { unsigned a,b; };

template<class T, AllocDesc& desc> struct Array {
    T* data;
    int capacity;
    __forceinline void ResizeKeep(int n, int keep) {
        if (n != capacity) {
        if (n > 0) {
            T* nd = new (desc) T[n];
            if (data) {
                int c = keep < capacity ? keep : capacity;
                while (c) { int k = --c; T& d = nd[k]; d = data[k]; }
                delete[] data;
            }
            data = nd;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
        }
    }
};
template<class T, AllocDesc& desc = g_Elements> struct Vec {
    int count;
    int reserved;
    Array<T,desc> arr;
    __forceinline void Reserve(int n, const int& keep) { if (n > reserved) reserved = n; if (n > arr.capacity) arr.ResizeKeep(reserved, keep); }
    __forceinline void SetCount(int n) { Reserve(n, count); count = n; }
    __forceinline void Truncate(int n) { if (count > n) count = n; }
    __forceinline void Free() {
        Truncate(0);
        if (arr.capacity > 0) { delete[] arr.data; arr.data = 0; arr.capacity = 0; }
        reserved = 0;
    }
    __forceinline void Prepare(int n) {
        if (n >= reserved) {
            Free();
            SetCount(n * 2 + 2);
            SetCount(0);
        }
    }
};

namespace Elemental {
struct Snapshot {
    char pad0[0x10];
    int used10,used14,used18,used1c,used20,used24,used28;
    char pad2c[0x200];
    Vec<Record88> a22c;
    Vec<ParameterScope555520> a23c;
    Vec<Record0C,g_Default> a24c;
    Vec<Record10> a25c;
    Vec<Short4> a26c;
    Vec<Pair> a27c;
    Vec<Record90> a28c, a29c;
    void vf01();
};

// FUNCTION: 0055aef0
void Snapshot::vf01() {
    a22c.SetCount(0);
    a23c.SetCount(0);
    a24c.SetCount(0);
    a25c.SetCount(0);
    a26c.SetCount(0);
    a28c.SetCount(0);
    a29c.SetCount(0);
    a27c.SetCount(0);
    if (used10 >= a22c.reserved) { a22c.Free(); a22c.SetCount(used10 * 2 + 2); a22c.SetCount(0); }
    if (used14 >= a23c.reserved) { a23c.Free(); a23c.SetCount(used14 * 2 + 2); a23c.SetCount(0); }
    if (used18 >= a24c.reserved) { a24c.Free(); a24c.SetCount(used18 * 2 + 2); a24c.SetCount(0); }
    if (used1c >= a25c.reserved) { a25c.Free(); a25c.SetCount(used1c * 2 + 2); a25c.SetCount(0); }
    if (used28 >= a26c.reserved) { a26c.Free(); a26c.SetCount(used28 * 2 + 2); a26c.SetCount(0); }
    if (used20 >= a28c.reserved) { a28c.Free(); a28c.SetCount(used20 * 2 + 2); a28c.SetCount(0); }
    if (used24 >= a29c.reserved) { a29c.Free(); a29c.SetCount(used24 * 2 + 2); a29c.SetCount(0); }
}
}
