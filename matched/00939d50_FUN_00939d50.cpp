// FUNCTION: 00939d50
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_heap;
extern int g_objCounter;
struct DataObj00939d50 {
    unsigned char f4;
    int id;
    DataObj00939d50() { int c = g_objCounter; id = c; f4 = 0; g_objCounter = c + 1; }
};
struct Obj00939d50 : DataObj00939d50 {
    virtual void vf();
    char pad[40];
};
Obj00939d50* __cdecl Obj00939d50_Create() {
    void* p = Mem_AllocWithTlsHeap(0x34, g_heap);
    if (p == 0) throw std::bad_alloc();
    return new (p) Obj00939d50();
}
