// STATUS: MATCH
// DOES: [Memory] Gets memory for n entries of 16 bytes, and raises an out of memory error when there is none.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Game STL allocator<T>::allocate(n) for a power-of-two sized T (shl): Mem_AllocWithTlsHeap + throw bad_alloc.
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_heap;

struct E { int a[(1 << 0x4) / 4]; };

template<class T> struct GameAlloc {
    T* allocate(unsigned int n);
};

template<class T> T* GameAlloc<T>::allocate(unsigned int n)
{
    void* p = Mem_AllocWithTlsHeap(n * sizeof(T), g_heap);
    if (p == 0) throw std::bad_alloc();
    return (T*)p;
}

// FUNCTION: 00922900 ?allocate@?$GameAlloc@UE@@@@QAEPAUE@@I@Z
template E* GameAlloc<E>::allocate(unsigned int);
