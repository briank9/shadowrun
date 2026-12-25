// STATUS: MATCH (100.0% byte-identical)
// DOES: [Network] Creates an empty change record of 0x20 bytes with the next serial number.
// FUNCTION: 0093a290
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_heap;
extern int g_objCounter;
extern "C" char Obj_0093a290_vt[];
void* __cdecl Create_0093a290() {
    char* p = (char*)Mem_AllocWithTlsHeap(0x20, g_heap);
    if (p == 0) throw std::bad_alloc();
    int c = g_objCounter;
    *(int*)(p + 8) = c;
    c += 1;
    _ReadWriteBarrier();
    *(unsigned char*)(p + 4) = 0;
    g_objCounter = c;
    *(void**)p = Obj_0093a290_vt;
    return p;
}
