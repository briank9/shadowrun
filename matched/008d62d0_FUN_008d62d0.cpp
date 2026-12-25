// STATUS: MATCH (gen_clusters: C12)
// DOES: [Rendering] Constructor of a drawable shape: runs the base constructor, sets the vtable and clears two values that follow the data of the base class.
// Derived ctor: base ctor out of line with the same argument, then the vptr and 2 member store(s)
// (ctor-body stores; the ref form keeps the original's store order).
struct Base {
    Base(int x);
    virtual ~Base();
};
struct Obj : Base {
    char pad_4[0xec];
    int f_f0;                              // +0xf0
    int f_f4;                              // +0xf4
    Obj(int x);
    virtual ~Obj();
};

// FUNCTION: 008d62d0
Obj::Obj(int x) : Base(x)
{
    { int& q = f_f0; q = 0; }
    { int& q = f_f4; q = 0; }
}
