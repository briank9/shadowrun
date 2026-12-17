// STATUS: 93.9% alloc+counter store order; 1 insn differs (add hoisted before byte store)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_heap;
extern int g_objCounter;
extern "C" char Obj40_vftable[];

// FUNCTION: 00939710
void* Create40()
{
    char* p = (char*)Mem_AllocWithTlsHeap(0x40, g_heap);
    if (p == 0) throw std::bad_alloc();
    int c = g_objCounter;
    *(int*)(p + 8) = c;
    *(unsigned char*)(p + 4) = 0;
    *(void**)p = Obj40_vftable;
    g_objCounter = c + 1;
    *(int*)(p + 0x30) = 0;
    *(int*)(p + 0x34) = 0;
    return p;
}
