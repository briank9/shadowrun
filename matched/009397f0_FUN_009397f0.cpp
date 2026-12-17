// FUNCTION: 009397f0
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_heap;
extern int g_objCounter;
struct DataObj009397f0 {
    unsigned char f4;
    int id;
    DataObj009397f0() { int c = g_objCounter; id = c; f4 = 0; g_objCounter = c + 1; }
};
struct Obj009397f0 : DataObj009397f0 {
    virtual void vf();
    char pad[4];
};
Obj009397f0* __cdecl Obj009397f0_Create() {
    void* p = Mem_AllocWithTlsHeap(0x1c, g_heap);
    if (p == 0) throw std::bad_alloc();
    return new (p) Obj009397f0();
}
