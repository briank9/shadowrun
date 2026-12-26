// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Containers] Gets memory for a number of elements; throws an error when there is none.
// NAME: Allocate_Elements_00bcdff0
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_heap;

struct E { int a[26]; };

// FUNCTION: 00bcdff0
E* __stdcall AllocE_00bcdff0(unsigned int n)
{
    void* p = Mem_AllocWithTlsHeap(n * sizeof(E), g_heap);
    if (p == 0) throw std::bad_alloc();
    return (E*)p;
}
