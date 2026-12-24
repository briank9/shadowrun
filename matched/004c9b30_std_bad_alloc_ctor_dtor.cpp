// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Memory] Goes to the next free place of a memory pool and adds a page when it is full.
// NAME: BlockPool::Advance
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_heap;

template<class T> struct GameAlloc {
    T* allocate(unsigned int n) {
        void* p = Mem_AllocWithTlsHeap(n * sizeof(T), g_heap);
        if (p == 0) throw std::bad_alloc();
        return (T*)p;
    }
};

struct Hdr { Hdr* next; unsigned size; };

struct Pool {
    int f0;
    unsigned limit;
    unsigned step;
    unsigned blockSize;
    char* base;
    char* cur;
    void Advance();
};

// FUNCTION: 004c9b30
void Pool::Advance()
{
    if ((unsigned)(cur - base) <= limit - step) {
        cur += step;
        return;
    }
    limit = blockSize;
    base -= 8;
    Hdr* h = (Hdr*)GameAlloc<char>().allocate(blockSize + 8);
    ((Hdr*)base)->next = h;
    base = (char*)h;
    h->next = 0;
    h->size = blockSize;
    base += 8;
    cur = step + base;
}
