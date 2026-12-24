// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Memory] Creates a pool that hands out memory blocks of one size.
// NAME: BlockPool::BlockPool
// Fixed-size element pool ctor: rounds the element size to 4, sizes the first/next blocks to 4K pages, allocates
// the first block (game operator new, throws bad_alloc) and links itself into the global pool list.
#include <new>

void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, int heap);
extern int g_heap;

inline void* GameNew(unsigned int size)
{
    void* p = Mem_AllocWithTlsHeap(size, g_heap);
    if (p == 0) throw std::bad_alloc();
    return p;
}

struct Block { Block* next; unsigned size; };

struct Pool {
    Block* block;        // +0x00
    unsigned blockSize;  // +0x04
    unsigned elemSize;   // +0x08
    unsigned nextSize;   // +0x0c
    char* free;          // +0x10
    char* cur;           // +0x14
    int count;           // +0x18
    Pool* next;          // +0x1c
    Pool* prev;          // +0x20
    Pool(unsigned size, unsigned n1, unsigned n2);
};

extern Pool* g_poolList;

inline unsigned PageSize(unsigned n) { return ((n + sizeof(Block) + 0xfff) & ~0xfffu) - sizeof(Block); }

// FUNCTION: 004c99f0
Pool::Pool(unsigned size, unsigned n1, unsigned n2)
{
    elemSize = (size + 3) & ~3u;
    blockSize = PageSize(elemSize * n1);
    nextSize = PageSize(elemSize * n2);
    block = (Block*)GameNew(blockSize + 8);
    block->next = 0;
    block->size = blockSize;
    char* p = (char*)block + 8;
    free = p;
    cur = p;
    count = 0;
    Pool* h = g_poolList;
    if (h == 0) {
        prev = this;
        next = this;
        g_poolList = this;
    } else {
        Pool* pv = h->prev;
        next = h;
        prev = pv;
        pv->next = this;
        g_poolList->prev = this;
    }
}
