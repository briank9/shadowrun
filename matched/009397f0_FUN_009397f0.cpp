// STATUS: 92.4% /MD + alloc 0x10; add ecx,1 vs mov byte[eax+4],0 order differs
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// FUNCTION: 009397f0
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_heap;
extern int g_objCounter;
struct DataObj {
    unsigned char f4;
    int id;
    DataObj() { int c = g_objCounter; id = c; f4 = 0; g_objCounter = c + 1; }
};
struct Obj : DataObj {
    virtual void vf();
    char pad[4];
};
Obj* __cdecl Obj_Create() {
    void* p = Mem_AllocWithTlsHeap(0x10, g_heap);
    if (p == 0) throw std::bad_alloc();
    return new (p) Obj();
}
