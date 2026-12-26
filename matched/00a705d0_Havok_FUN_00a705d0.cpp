// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Sets +0x04 of the object to 1, sets the vtable 00fcdd64, clears +0x08, stores the argument at +0x0c and stores the float at +0x10 of the argument at +0x04.
// NAME: Havok_Obj_SetValues_00a705d0
// FUNCTION: 00a705d0 ??0D@@QAE@PAUSrc@@@Z
#include <new>
struct Src { char pad_0[0x10]; float x; };
struct A0 {
    float f;
    A0() { f = 1.0f; }
};
struct D : A0 {
    virtual void Vf();
    unsigned char b;
    Src* c;
    D(Src* s) : b(0), c(s) { f = s->x; }
};
void Use(void* mem, Src* s) { new (mem) D(s); }
