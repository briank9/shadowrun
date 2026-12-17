// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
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
