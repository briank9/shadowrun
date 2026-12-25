// STATUS: MATCH
// DOES: [Containers] Creates an entry of a sorted tree (0x150 bytes) and fills it; raises an out of memory error when there is no memory.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>
extern void* g_heap;
void* __stdcall Mem_AllocWithTlsHeap(unsigned, void*);
struct Record {
    char data[0x150];
    void Init(int, int, int, int, int);
};
struct Factory {
    Record* Create(int, int, int, int, int);
};

// FUNCTION: 00688ef0
Record* Factory::Create(int a, int b, int c, int d, int e)
{
    Record* p = (Record*)Mem_AllocWithTlsHeap(sizeof(Record), g_heap);
    if (!p)
        throw std::bad_alloc();
    p->Init(a, b, c, d, e);
    return p;
}
