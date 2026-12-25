// STATUS: MATCH
// DOES: [Memory] Gets memory for n entries of 8 bytes, and raises an out of memory error when there is none.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Game STL allocator<T>::allocate(n): Mem_AllocWithTlsHeap(n * sizeof(T), heap), throws bad_alloc on null.
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_heap;

template<class T> struct GameAlloc {
    T* allocate(unsigned int n);
};

template<class T> T* GameAlloc<T>::allocate(unsigned int n)
{
    void* p = Mem_AllocWithTlsHeap(n * sizeof(T), g_heap);
    if (p == 0) throw std::bad_alloc();
    return (T*)p;
}

// FUNCTION: 005c81d0 ?allocate@?$GameAlloc@_J@@QAEPA_JI@Z
template __int64* GameAlloc<__int64>::allocate(unsigned int);
