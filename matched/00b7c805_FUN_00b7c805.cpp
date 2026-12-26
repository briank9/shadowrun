// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Creates the data of a transition (40 bytes) for a menu handle.
// NAME: XuiTransition_Create
#include <stddef.h>
extern "C" void* __stdcall Havok_Alloc40(size_t n);
struct Obj40 {
    int f0, f4, f8, fc, f10, f14, f18, f1c, f20, f24;
    static void* operator new(size_t n) { return Havok_Alloc40(n); }
    Obj40() : f4(0), f8(0), fc(0), f10(0), f14(0), f18(0) {}
};
// FUNCTION: 00b7c805
int __stdcall Factory40(int a, Obj40** out) {
    Obj40* p = new Obj40();
    if (!p) return 0x8007000e;
    p->f0 = a;
    *out = p;
    return 0;
}
