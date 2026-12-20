// FLAGS: /O2 /Gy /EHsc /MD
#include <new>
void* __stdcall Alloc80_X(unsigned size, void* heap);
extern void* g_heap80;
extern int g_objCounter;
extern char g_vt0_939500[];
extern char g_vt10_939500[];
struct Obj80 {
    void* vt0;          // +0x00
    unsigned char b4;   // +0x04
    int id8;            // +0x08
    int pad_c;          // +0x0c
    void* vt10;         // +0x10
    unsigned char b14;  // +0x14
    char pad_15[0x43];
    int f58;            // +0x58
    unsigned f5c;       // +0x5c
};
// FUNCTION: 00939500
Obj80* Obj80_New_X() {
    Obj80* p = (Obj80*)Alloc80_X(0x80, g_heap80);
    if (p == 0) throw std::bad_alloc();
    p->id8 = g_objCounter;
    p->b4 = 0;
    p->vt0 = g_vt0_939500;
    p->f58 = 0;
    p->f5c = 0x80000000;
    g_objCounter = p->id8 + 1;
    p->b14 = 0;
    p->vt10 = g_vt10_939500;
    return p;
}
