// STATUS: MATCH
// DOES: [Files] Creates the global object of the file system that needs no data of its own (1 byte).
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_heap;
extern void* g_slot;

// FUNCTION: 0049a6c0
void Alloc_InitSlot()
{
    void* p = Mem_AllocWithTlsHeap(1, g_heap);
    if (p == 0) throw std::bad_alloc();
    g_slot = p;
}