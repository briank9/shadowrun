// STATUS: MATCH (default flags)
// DOES: [Loading] Reads a block of 4x4 cells of the AI map from a binary file.
// NAME: gaia::AIMap::Block::ReadBinary
// FUNCTION: 005fcb50
struct A {
    short v;
    void f(void* p);
};
struct B {
    char pad[0x20];
    void g(void* p);
};
struct C {
    void h(void* p);
};
struct Obj {
    A a0;
    A a2;
    A a4;
    A a6;
    B b8;
    C c28;
    void apply(void* p);
};
void Obj::apply(void* p) {
    a0.f(p);
    a2.f(p);
    b8.g(p);
    c28.h(p);
    a4.f(p);
    a6.f(p);
}
