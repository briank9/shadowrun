// STATUS: 46.6% out-of-line alloc(0x80) + id counter + two-vptr ctor shape; base vptr stores missing
#include <new>
void* __stdcall Alloc80_X(unsigned size, void* heap);     // 0x4665d0
extern void* g_heap80;                                    // 0x1942e4c
extern int g_objCounter;                                  // 0x195a208
struct Base80 { virtual void f0(); };
struct Obj80 : Base80 {
    unsigned char b4;
    int id8;
    char pad[0x0c];
    unsigned char b14;
    char pad2[0x40];
    int f58;
    unsigned f5c;
    Obj80();
};
// FUNCTION: 00939500
Obj80* Obj80_New_X() {
    Obj80* p = (Obj80*)Alloc80_X(0x80, g_heap80);
    if (p == 0) throw std::bad_alloc();
    p->id8 = g_objCounter;
    p->b4 = 0;
    g_objCounter = p->id8 + 1;
    p->f58 = 0;
    p->f5c = 0x80000000;
    p->b14 = 0;
    return p;
}
