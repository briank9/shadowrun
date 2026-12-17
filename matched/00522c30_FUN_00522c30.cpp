// STATUS: 38.9% ctor shape: original calls the base-like member on this (no +4 base) and stores the vptr after the member ctor; ours places the base at +4
// FUNCTION: 00522c30
struct Base { int x; int y; Base(int a); };
struct Mem { Mem(); };
struct Foo : Base {
    virtual void Vf();
    Mem m;
    Foo(int a);
};
Foo::Foo(int a) : Base(a) {
}
