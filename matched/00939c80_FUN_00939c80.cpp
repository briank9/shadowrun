// FUNCTION: 00939c80
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_heap;
extern int g_objCounter;
struct DataObj00939c80 {
    unsigned char f4;
    int id;
    DataObj00939c80() { int c = g_objCounter; id = c; f4 = 0; g_objCounter = c + 1; }
};
struct Obj00939c80 : DataObj00939c80 {
    virtual void vf();
    char pad[16];
};
Obj00939c80* __cdecl Obj00939c80_Create() {
    void* p = Mem_AllocWithTlsHeap(0x1c, g_heap);
    if (p == 0) throw std::bad_alloc();
    return new (p) Obj00939c80();
}
