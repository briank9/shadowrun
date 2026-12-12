// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>

extern void* __stdcall Allocate(unsigned, void*);
extern void* g_heap;
struct Entry { int fields[14]; };
struct Allocator {
    Entry* allocate(unsigned, const void*);
};

// FUNCTION: 0091f7d0
Entry* Allocator::allocate(unsigned n, const void*) {
    void* data = Allocate(n * sizeof(Entry), g_heap);
    if (!data)
        throw std::bad_alloc();
    return static_cast<Entry*>(data);
}
