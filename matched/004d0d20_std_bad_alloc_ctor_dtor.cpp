// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Sorts an array of 2-byte numbers and removes doubles.
// NAME: WordArray_SortUnique
#include <new>
struct AllocDesc { void* h; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void* operator new[](unsigned int n, AllocDesc& d)
{
    void* p = Mem_AllocWithTlsHeap(n, d.h);
    if (!p) throw std::bad_alloc();
    return p;
}
inline void operator delete[](void* p, AllocDesc&) { Mem_FreeOrRelease(p, g_heap); }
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

typedef Vec<short> WVec;

// FUNCTION: 004d0d20
int WVec_Finish(WVec* v)
{
    int n = v->count;
    for (int k = 0; k < n - 1; k++) {
        short cur = v->arr.data[k];
        for (int j = k + 1; j < n; j++) {
            short x = v->arr.data[j];
            if (cur == x) {
                n--;
                v->arr.data[j] = v->arr.data[n];
                j--;
            } else if (cur > x) {
                v->arr.data[k] = x;
                v->arr.data[j] = cur;
                cur = x;
            }
        }
    }
    v->SetCount(n);
    return n;
}
