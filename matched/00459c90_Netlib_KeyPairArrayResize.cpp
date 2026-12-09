// STATUS: 90.5% Vec<KeyPair 0x148>::SetCount; known early-exit tail-duplication family (004bab60): a return in ResizeKeep gives the separate exits (scratch/big_1649_c.cpp, 76.5%) but swaps esi/edi for this/n
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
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
    void SetCount(int n);
};
template<class T> void Vec<T>::SetCount(int n) { Reserve(n, count); count = n; }
struct KeyPair { int a[82]; KeyPair(); ~KeyPair(); KeyPair& operator=(const KeyPair&); };
template struct Vec<KeyPair>;
// FUNCTION: 00459c90 ?SetCount@?$Vec@UKeyPair@@@@QAEXH@Z
