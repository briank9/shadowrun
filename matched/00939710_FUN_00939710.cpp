// STATUS: MATCH (from twin 0093a8b0)
// NAME: sr::EntityAddedChange::Create
// DOES: [Network] Creates the notice that an object was added to the world, with its own number.
// FUNCTION: 00939710
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_heap;
extern int g_objCounter;
extern "C" char Obj20_vftable[];
void* __cdecl Create20() {
    char* p = (char*)Mem_AllocWithTlsHeap(0x40, g_heap);
    if (p == 0) throw std::bad_alloc();
    int c = g_objCounter;
    *(int*)(p + 8) = c;
    *(unsigned char*)(p + 4) = 0;
    _ReadWriteBarrier();
    *(void**)p = Obj20_vftable;
    g_objCounter = c + 1;
    *(int*)(p + 0x30) = 0;
    *(int*)(p + 0x34) = 0;
    return p;
}
