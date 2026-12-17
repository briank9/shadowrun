// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_heap;

struct E { int a[(1 << 0x4) / 4]; };

// FUNCTION: 0089fa70
E* __stdcall AllocE16(unsigned int n, const void*)
{
    void* p = Mem_AllocWithTlsHeap(n * sizeof(E), g_heap);
    if (p == 0) throw std::bad_alloc();
    return (E*)p;
}
