// STATUS: 89.6% Vec<E16>::SetCount; original keeps separate early-exit epilogues (no cross-jump). An explicit return in ResizeKeep else-branch gives that layout (scratch/big_1590_v3.cpp) but swaps esi/edi for this/n (75.1%)
// Vec<E16>::SetCount(n) with the game's custom Array (Array<T>::ResizeKeep inlined).
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct E16 {
  int d[4];
  E16();                        // 0x4b9920
  ~E16();                       // 0x4b9800
  E16& operator=(const E16& o); // 0x4ba990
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
// FUNCTION: 004bab60
template<> void Vec<E16>::SetCount(int n) { Reserve(n, count); count = n; }
