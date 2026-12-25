// STATUS: MATCH
// DOES: [Memory] Gets memory of the given size from the game heap, and raises an out of memory error when there is none.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Class-level operator new: Mem_AllocWithTlsHeap(size, heap), throws bad_alloc on null.
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_heap;

struct Obj {
    static void* operator new(unsigned int size);
};

// FUNCTION: 0048b490
void* Obj::operator new(unsigned int size)
{
    void* p = Mem_AllocWithTlsHeap(size, g_heap);
    if (p == 0) throw std::bad_alloc();
    return p;
}
