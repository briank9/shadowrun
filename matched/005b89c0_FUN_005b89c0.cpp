// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>

extern void* __stdcall Allocate(unsigned, void*);
extern void* g_heap;
struct Entry { int fields[7]; };
struct Allocator {
    Entry* allocate(unsigned, const void*);
};

// FUNCTION: 005b89c0
Entry* Allocator::allocate(unsigned n, const void*) {
    void* data = Allocate(n * sizeof(Entry), g_heap);
    if (!data)
        throw std::bad_alloc();
    return static_cast<Entry*>(data);
}
