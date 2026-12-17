// STATUS: 92.1% F-member zero ctor; xor eax/xorps still scheduled after the vptr store (original hoists them above it)
// FUNCTION: 00873a70 ??0Tr@@QAE@H@Z
#include <new>
struct Base { virtual void BDummy(); char pad[0x44]; Base(int x); };
struct F {
    int a1, a2, a3; bool b1; int a4, a5; bool b2; int a6, a7; bool b3; int a8, a9;
    float f1, f2;
    F() {
        a1 = 0; a2 = 0; a3 = 0; b1 = false; a4 = 0; a5 = 0; b2 = false; a6 = 0; a7 = 0; a8 = 0; a9 = 0; b3 = false; f1 = 0.0f; f2 = 0.0f;
    }
};
struct Tr : Base {
    virtual void Dummy();
    F f;
    Tr(int x) : Base(x), f() {}
};
Tr* U_mk(Tr* p, int x) { return new (p) Tr(x); }
