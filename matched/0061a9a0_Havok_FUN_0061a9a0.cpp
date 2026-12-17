// STATUS: 73.2% original stores the vptr then zeros; the 3 at +0x78 is kept in eax there (not reproduced)
extern "C" char V88[];
extern int g_88arg;
extern "C" void* __cdecl DM_Mem_Alloc88(unsigned int size, int tag);
struct Base88 { void ctor_dtor(int x); };
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)
// FUNCTION: 0061a9a0
Base88* Make88(int tag) {
    char* p = (char*)DM_Mem_Alloc88(0x88, tag);
    int z = 0;
    if (p != (char*)z) {
        ((Base88*)p)->ctor_dtor(g_88arg);
        *(void**)p = V88;
        _ReadWriteBarrier();
        *(int*)(p + 0x60) = z;
        *(int*)(p + 0x64) = z;
        *(int*)(p + 0x68) = z;
        *(int*)(p + 0x6c) = z;
        *(int*)(p + 0x70) = z;
        *(int*)(p + 0x74) = z;
        int three = 3;
        *(int*)(p + 0x78) = three;
        *(unsigned char*)(p + 0x81) = (unsigned char)z;
        *(unsigned char*)(p + 0x80) = 1;
        return (Base88*)p;
    }
    return 0;
}
