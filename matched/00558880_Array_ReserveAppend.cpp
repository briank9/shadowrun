// STATUS: MATCH
// DOES: [Rendering] Takes room for one shader parameter from the store of a frame; fails when the store is full.
// NAME: Elemental::Snapshot::ReserveParameter
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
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
struct E16 { int a, b, c, d; };
struct E8 { short a, b, c, d;
    E8& operator=(const E8& o) { c = o.c; a = o.a; d = o.d; b = o.b; return *this; } };
unsigned short ConstType_ComputeSize(int a, int b);
struct Pool {
    char pad0[0x1c];
    int hw1c;
    char pad20[0x8];
    int hw28;
    char pad2c[0x25c - 0x2c];
    Vec<E16> data;
    Vec<E8> entries;
    E8* ReserveAppend(short* outIdx, short a2, int p3, int p4);
};
// FUNCTION: 00558880
E8* Pool::ReserveAppend(short* outIdx, short a2, int p3, int p4)
{
    int n = entries.count;
    if (n == entries.reserved) { hw28++; return 0; }
    hw28 = hw28 < n ? n : hw28;
    int sz = ConstType_ComputeSize(p3, p4);
    int base = data.count;
    int nc = base + sz;
    if (nc > data.reserved) { hw1c += sz; return 0; }
    { int m = nc - 1; hw1c = hw1c < m ? m : hw1c; }
    data.SetCount(nc);
    entries.SetCount(n + 1);
    *outIdx = (short)n;
    E8* e = &entries.arr.data[n];
    e->b = (short)p4;
    e->c = a2;
    e->d = (short)p3;
    e->a = (short)base;
    return e;
}
