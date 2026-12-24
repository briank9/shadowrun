// STATUS: MATCH (members inited in ctor body; ref-form on first two stores pins xor before vptr)
// DOES: [Tech] Creates the smartlink tech with its standard values.
// NAME: sr::Smartlink::Smartlink
// FUNCTION: 00873a70 ??0Tr@@QAE@H@Z
#include <new>
struct Base { virtual void BDummy(); char pad[0x44]; Base(int x); };
struct Tr : Base {
    int a1, a2, a3; bool b1; int a4, a5; bool b2; int a6, a7; bool b3; int a8, a9;
    float f1, f2;
    virtual void Dummy();
    Tr(int x);
};
Tr::Tr(int x) : Base(x) {
{ int& q = a1; q = 0; }
{ int& q = a2; q = 0; }
a3 = 0;
b1 = false;
a4 = 0;
a5 = 0;
b2 = false;
a6 = 0;
a7 = 0;
a8 = 0;
a9 = 0;
b3 = false;
f1 = 0.0f;
f2 = 0.0f;
}
Tr* U_mk(Tr* p, int x) { return new (p) Tr(x); }
