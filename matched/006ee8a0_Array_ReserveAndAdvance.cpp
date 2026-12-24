// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Effects] Reserves room for numbers in the store with the drawing data of the effects, or notes how much was missing.
// NAME: PixelStorm::PixelStormSnapshot::ReserveNumbers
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
};
struct Pool {
    int high;
    Vec<float> v;
};

struct Obj {
    char pad[0x340];
    Pool pool;
    int Advance(int n, int size);
};

// FUNCTION: 006ee8a0
int Obj::Advance(int n, int size)
{
    int old = pool.v.count;
    int add = n * size;
    int nc = add + old;
    if (nc > pool.v.reserved) {
        pool.high += add;
        return -1;
    }
    int h = pool.high; int m = nc - 1; if (h >= m) m = h; pool.high = m;
    pool.v.Reserve(nc, pool.v.count);
    pool.v.count = nc;
    return old;
}
