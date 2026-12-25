// STATUS: MATCH
// DOES: [Containers] Gets memory for n entries of 16 bytes from the menu memory, and raises an out of memory error when there is none.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_heap;

struct E { int a[4]; };

// FUNCTION: 0091f6f0
E* __stdcall AllocE_0091f6f0(unsigned int n, const void*)
{
    void* p = Mem_AllocWithTlsHeap(n * sizeof(E), g_heap);
    if (p == 0) throw std::bad_alloc();
    return (E*)p;
}
