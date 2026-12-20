// STATUS: 92.4% 92/92B /MD + alloc size 0x14 matches std::bad_alloc throw block; only add ecx,1 vs byte [eax+4]=0 ordering differs
// FLAGS: /O2 /Gy /EHsc /MD
// FUNCTION: 00939990
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_heap;
extern int g_objCounter;
struct DataObj00939990 {
    unsigned char f4;
    int id;
    DataObj00939990() { int c = g_objCounter; id = c; f4 = 0; g_objCounter = c + 1; }
};
struct Obj00939990 : DataObj00939990 {
    virtual void vf();
    char pad[8];
};
Obj00939990* __cdecl Obj00939990_Create() {
    void* p = Mem_AllocWithTlsHeap(0x14, g_heap);
    if (p == 0) throw std::bad_alloc();
    return new (p) Obj00939990();
}
