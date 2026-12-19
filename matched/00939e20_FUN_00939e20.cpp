// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// STATUS: 92.4% /MD flag from sister 0049a6c0; add ecx,1 and byte ptr [eax+4],0 order differs
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_heap;
extern int g_objCounter;
struct DataObj00939e20 {
    unsigned char f4;
    int id;
    DataObj00939e20() { int c = g_objCounter; id = c; f4 = 0; g_objCounter = c + 1; }
};
struct Obj00939e20 : DataObj00939e20 {
    virtual void vf();
    char pad[24];
};
// FUNCTION: 00939e20
Obj00939e20* __cdecl Obj00939e20_Create() {
    void* p = Mem_AllocWithTlsHeap(0x24, g_heap);
    if (p == 0) throw std::bad_alloc();
    return new (p) Obj00939e20();
}
