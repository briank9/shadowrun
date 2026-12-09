// STATUS: 97.8% Vec<E8>+idx SetCount; only diff: original keeps a separate `mov [esi],edi; pop; pop; ret` exit for n<=capacity, ours cross-jumps into the shared tail. A return in arr ResizeKeep else-branch splits it (scratch/big_1661_c3i.cpp, 95.0%) but reloads n into ecx
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct E8 {
  int a, b;
  E8();  // 0x409360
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

struct Vec8 {
    int count;
    int reserved;
    Array<E8> arr;
    Array<int> idx;
    void SetCount(int n);
};

// FUNCTION: 008c83a0
void Vec8::SetCount(int n) {
    if (n > reserved) reserved = n;
    if (n > arr.capacity) {
        idx.ResizeKeep(reserved, count);
        arr.ResizeKeep(reserved, count);
    }
    count = n;
}
