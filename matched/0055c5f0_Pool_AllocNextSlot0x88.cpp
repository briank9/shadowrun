// STATUS: MATCH
// DOES: [Rendering] Takes a new drawing step from the store of a frame.
// NAME: Elemental::Snapshot::NewDrawCommand
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc88;                       // 0x01279918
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
            T* nd = new (g_allocDesc88) T[n];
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
};
struct E88 {
    int d[0x22];
    E88();
    E88& operator=(const E88& o);
};
struct Pool {
    char pad_0[0x10];
    int highWater;
    char pad_14[0x22c - 0x14];
    Vec<E88> vec;
    E88* AllocNextSlot();
};

// FUNCTION: 0055c5f0
E88* Pool::AllocNextSlot()
{
    int n = vec.count;
    if (n == vec.reserved) {
        highWater++;
        return 0;
    }
    highWater = highWater < n ? n : highWater;
    vec.Reserve(n + 1, vec.count);
    vec.count = n + 1;
    return &vec.arr.data[n];
}
