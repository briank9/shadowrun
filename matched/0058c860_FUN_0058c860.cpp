// STATUS: MATCH
// DOES: [Memory] Gets memory for n entries of 8 bytes, and raises an out of memory error when there is none.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_heap;
struct P8 { int a[2]; };

template<class T> struct GameAlloc {
    T* allocate(unsigned int n, const void* hint);
};

template<class T> T* GameAlloc<T>::allocate(unsigned int n, const void* hint)
{
    void* p = Mem_AllocWithTlsHeap(n * sizeof(T), g_heap);
    if (p == 0) throw std::bad_alloc();
    return (T*)p;
}

// FUNCTION: 0058c860 ?allocate@?$GameAlloc@UP8@@@@QAEPAUP8@@IPBX@Z
template P8* GameAlloc<P8>::allocate(unsigned int, const void*);
