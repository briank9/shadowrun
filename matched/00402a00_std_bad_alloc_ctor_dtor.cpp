// STATUS: MATCH twin of 004029a0
// DOES: [Memory] Gets memory of the given size from the given heap, and raises an out of memory error when there is none.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
struct HeapRef { void* heap; void* Get() const { return heap; } };
struct Obj {
    static void* operator new(unsigned int size, const HeapRef& h);
};

// FUNCTION: 00402a00
void* Obj::operator new(unsigned int size, const HeapRef& h)
{
    void* hp = h.Get();
    void* p = Mem_AllocWithTlsHeap(size, hp);
    if (p == 0) throw std::bad_alloc();
    return p;
}

