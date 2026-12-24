// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Removes a value from an array; the last value takes its place.
// NAME: DwordArray_RemoveSwap_007a7130
#include <new>
extern void* g_allocHeap;                             // 0x01279914
extern void* g_heap;                                  // 0x011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
struct HeapTag { int x; };
extern HeapTag g_tag;
inline void* operator new[](unsigned int n, HeapTag&) {
    void* p = Mem_AllocWithTlsHeap(n, g_allocHeap);
    if (!p) throw std::bad_alloc();
    return p;
}
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_tag) T[n];
            if (data) {
                int c = n < capacity ? n : capacity;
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
    __forceinline void Remove(T v) {
        int n = capacity;
        for (int i = 0; i < n; i++) {
            if (data[i] == v) {
                data[i] = data[n - 1];
                Resize(n - 1);
                return;
            }
        }
    }
};
struct Obj {
    int pad[0x41];
    Array<void*> list;
    void Remove(void* p);
};

// FUNCTION: 007a7130
void Obj::Remove(void* p) {
    int n = list.capacity;
    for (int i = 0; i < n; i++) {
        if (list.data[i] == p) {
            list.data[i] = list.data[n - 1];
            list.Resize(n - 1);
            return;
        }
    }
}
