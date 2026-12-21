// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// Multiple-inheritance adjustor thunk: D overrides a virtual declared in both bases; the slot in the
// secondary base's vtable (base at +4) gets `sub ecx,4; jmp D::f`.
struct A { virtual void f(); };
struct B { virtual void f(); };
struct D : A, B {
    virtual void f();
};
void g();
void D::f() { g(); }
inline void* operator new(unsigned int, void* p) { return p; }
D* make2(void* p) { return new (p) D; }
// FUNCTION: 0098f180 ?f@D@@W3AEXXZ
