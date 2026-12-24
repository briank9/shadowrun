// STATUS: MATCH
// DOES: [Data] Sets the element count of an array of 144-byte records, growing and copying the storage when needed.
// NOTE: _ReadWriteBarrier() emits no instruction: it keeps the early-exit tail separate from the shared one.
// FLAGS: /O2 /Gy
// FUNCTION: 00557d40

extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct S144 {
    int d[36];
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

struct VecS144 {
    int count;
    int reserved;
    Array<S144> arr;
    void SetCount(int n);
};

void VecS144::SetCount(int n) {
    if (n > reserved) reserved = n;
    if (n > arr.capacity) { arr.ResizeKeep(reserved, count); count = n; return; } count = n; _ReadWriteBarrier();
}
