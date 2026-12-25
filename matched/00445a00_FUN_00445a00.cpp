// STATUS: MATCH
// DOES: [Containers] Gets memory for n records of 44 bytes, and raises an out of memory error when there is none.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Game STL allocator<T>::allocate(n) for a 44-byte T: Mem_AllocWithTlsHeap + throw bad_alloc.
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_heap;

struct E { int a[11]; };

template<class T> struct GameAlloc {
    T* allocate(unsigned int, int);
};

template<class T> T* GameAlloc<T>::allocate(unsigned int n, int)
{
    void* p = Mem_AllocWithTlsHeap(n * sizeof(T), g_heap);
    if (p == 0) throw std::bad_alloc();
    return (T*)p;
}

// FUNCTION: 00445a00 ?allocate@?$GameAlloc@UE@@@@QAEPAUE@@IH@Z
template E* GameAlloc<E>::allocate(unsigned int, int);
