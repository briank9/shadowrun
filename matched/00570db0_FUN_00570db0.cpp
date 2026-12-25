// STATUS: MATCH (gen_clusters: C12)
// DOES: [Core] Constructor: runs the base constructor, sets the vtable, clears the values at offsets 0xc0 and 0xc4 and returns the object.
// Derived ctor: base ctor out of line with the same argument, then the vptr and 2 member store(s)
// (ctor-body stores; the ref form keeps the original's store order).
struct Base {
    Base(int x);
    virtual ~Base();
};
struct Obj : Base {
    char pad_4[0xbc];
    int f_c0;                              // +0xc0
    int f_c4;                              // +0xc4
    Obj(int x);
    virtual ~Obj();
};

// FUNCTION: 00570db0
Obj::Obj(int x) : Base(x)
{
    { int& q = f_c0; q = 0; }
    { int& q = f_c4; q = 0; }
}
