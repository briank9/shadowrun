// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Memory] Allocates memory for a number of 4-byte values; throws an error when memory runs out.
// NAME: Dwords_Allocate_0093bc90
// Game STL allocator<T>::allocate(n, hint): Mem_AllocWithTlsHeap(n * sizeof(T), heap), throws bad_alloc on null.
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_heap;

template<class T> struct GameAlloc {
    T* allocate(unsigned int n);
    T* allocate(unsigned int n, const void*);
};

template<class T> T* GameAlloc<T>::allocate(unsigned int n)
{
    void* p = Mem_AllocWithTlsHeap(n * sizeof(T), g_heap);
    if (p == 0) throw std::bad_alloc();
    return (T*)p;
}
template<class T> T* GameAlloc<T>::allocate(unsigned int n, const void*)
{
    void* p = Mem_AllocWithTlsHeap(n * sizeof(T), g_heap);
    if (p == 0) throw std::bad_alloc();
    return (T*)p;
}
typedef int* (GameAlloc<int>::*PFI)(unsigned int, const void*);
PFI U_alloc2() { return &GameAlloc<int>::allocate; }

// FUNCTION: 0093bc90 ?allocate@?$GameAlloc@H@@QAEPAHIPBX@Z
template int* GameAlloc<int>::allocate(unsigned int, const void*);
