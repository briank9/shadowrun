// STATUS: 90.5% Vec<E128>::SetCount; original keeps 3 separate early-exit epilogues; return-in-else variant (scratch/big_1650_c1.cpp, 76.5%) gets that layout but swaps esi/edi for this/n (known 004bab60 shape)
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct __declspec(align(16)) E {
    int d[0x20];
    E();                                              // 0x00974490
    ~E();                                             // 0x00704cd0
    E& operator=(const E& o);                         // 0x00975060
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
template<class T> struct Vec {
    int count;
    int reserved;
    Array<T> arr;
    __forceinline void Reserve(int n, const int& keep) { if (n > reserved) reserved = n; if (n > arr.capacity) arr.ResizeKeep(reserved, keep); }
    void SetCount(int n);
};
// FUNCTION: 009753c0
template<> void Vec<E>::SetCount(int n) { Reserve(n, count); count = n; }
