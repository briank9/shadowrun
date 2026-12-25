// STATUS: MATCH (gen_clusters: C12)
// DOES: [Rendering] Constructor of a drawable class: runs the base constructor, sets the vtable and clears the values at offsets 0x70 and 0x74.
// Derived ctor: base ctor out of line with the same argument, then the vptr and 2 member store(s)
// (ctor-body stores; the ref form keeps the original's store order).
struct Base {
    Base(int x);
    virtual ~Base();
};
struct Obj : Base {
    char pad_4[0x6c];
    int f_70;                              // +0x70
    int f_74;                              // +0x74
    Obj(int x);
    virtual ~Obj();
};

// FUNCTION: 005723d0
Obj::Obj(int x) : Base(x)
{
    { int& q = f_70; q = 0; }
    { int& q = f_74; q = 0; }
}
