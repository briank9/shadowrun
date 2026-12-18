// FUNCTION: 0050f330
// FLAGS: /O2 /Gy

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct N1 {
    int a;
    N1();
};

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

struct VecN1 {
    int count;
    int reserved;
    Array<N1> arr;

    void SetCount(int n);
};

void VecN1::SetCount(int n) {
    if (n > reserved) reserved = n;
    if (n > arr.capacity) arr.ResizeKeep(reserved, count);
    count = n;
}
