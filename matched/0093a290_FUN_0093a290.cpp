// FUNCTION: 0093a290
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_heap;
extern int g_objCounter;
struct DataObj0093a290 {
    unsigned char f4;
    int id;
    DataObj0093a290() { int c = g_objCounter; id = c; f4 = 0; g_objCounter = c + 1; }
};
struct Obj0093a290 : DataObj0093a290 {
    virtual void vf();
    char pad[20];
};
Obj0093a290* __cdecl Obj0093a290_Create() {
    void* p = Mem_AllocWithTlsHeap(0x20, g_heap);
    if (p == 0) throw std::bad_alloc();
    return new (p) Obj0093a290();
}
