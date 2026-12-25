// STATUS: MATCH (from twin 0093a470)
// NAME: sr::BipedProjectileChange::Create
// DOES: [Network] Creates the notice about a projectile of a character, with its own number.
// FUNCTION: 00939d50
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_heap;
extern int g_objCounter;
extern "C" char Obj_00939d50_vt[];
void* __cdecl Create_00939d50() {
    char* p = (char*)Mem_AllocWithTlsHeap(0x34, g_heap);
    if (p == 0) throw std::bad_alloc();
    int c = g_objCounter;
    *(int*)(p + 8) = c;
    c += 1;
    _ReadWriteBarrier();
    *(unsigned char*)(p + 4) = 0;
    g_objCounter = c;
    *(void**)p = Obj_00939d50_vt;
    return p;
}
