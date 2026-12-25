// STATUS: MATCH (2-arg allocate(n, const void*) overload (ret 8))
// DOES: [Memory] Gets memory for n entries of 4 bytes, and raises an out of memory error when there is none.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Game STL allocator<T>::allocate(n): Mem_AllocWithTlsHeap(n * sizeof(T), heap), throws bad_alloc on null.
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_heap;

template<class T> struct GameAlloc {
    T* allocate(unsigned int n, const void*);
};

template<class T> T* GameAlloc<T>::allocate(unsigned int n, const void*)
{
    void* p = Mem_AllocWithTlsHeap(n * sizeof(T), g_heap);
    if (p == 0) throw std::bad_alloc();
    return (T*)p;
}

// FUNCTION: 00475390 ?allocate@?$GameAlloc@H@@QAEPAHIPBX@Z
template int* GameAlloc<int>::allocate(unsigned int, const void*);
