// STATUS: 93.9% alloc-with-counter (size 0x20)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_heap;
extern int g_objCounter;
extern "C" char Obj20_vftable[];

// FUNCTION: 0093a8b0
void* Create20()
{
    char* p = (char*)Mem_AllocWithTlsHeap(0x20, g_heap);
    if (p == 0) throw std::bad_alloc();
    int c = g_objCounter;
    *(int*)(p + 8) = c;
    *(unsigned char*)(p + 4) = 0;
    *(void**)p = Obj20_vftable;
    g_objCounter = c + 1;
    *(int*)(p + 0xc) = 0;
    *(int*)(p + 0x10) = 0;
    return p;
}
