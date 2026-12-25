// STATUS: MATCH (from twin 0093a470)
// NAME: sr::EntityRemovedChange::Create
// DOES: [Network] Creates the notice that an object was removed from the world, with its own number.
// FUNCTION: 009397f0
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_heap;
extern int g_objCounter;
extern "C" char Obj_009397f0_vt[];
void* __cdecl Create_009397f0() {
    char* p = (char*)Mem_AllocWithTlsHeap(0x10, g_heap);
    if (p == 0) throw std::bad_alloc();
    int c = g_objCounter;
    *(int*)(p + 8) = c;
    c += 1;
    _ReadWriteBarrier();
    *(unsigned char*)(p + 4) = 0;
    g_objCounter = c;
    *(void**)p = Obj_009397f0_vt;
    return p;
}
