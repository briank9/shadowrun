// STATUS: MATCH (100.0% byte-identical)
// NAME: sr::BipedResurrectionChange::Create
// DOES: [Network] Creates the notice that a character came back to life, with its own number.
// FUNCTION: 0093a8b0
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_heap;
extern int g_objCounter;
extern "C" char Obj20_vftable[];
void* __cdecl Create20() {
    char* p = (char*)Mem_AllocWithTlsHeap(0x20, g_heap);
    if (p == 0) throw std::bad_alloc();
    int c = g_objCounter;
    *(int*)(p + 8) = c;
    *(unsigned char*)(p + 4) = 0;
    _ReadWriteBarrier();
    *(void**)p = Obj20_vftable;
    g_objCounter = c + 1;
    *(int*)(p + 0xc) = 0;
    *(int*)(p + 0x10) = 0;
    return p;
}
