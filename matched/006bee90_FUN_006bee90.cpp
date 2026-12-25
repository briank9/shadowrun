// STATUS: MATCH (gen_clusters: C12)
// DOES: [Core] Constructor: runs the base constructor, sets the vtable, clears the values at offsets 0xc and 0x10 and returns the object.
// Derived ctor: base ctor out of line with the same argument, then the vptr and 2 member store(s)
// (ctor-body stores; the ref form keeps the original's store order).
struct Base {
    Base(int x);
    virtual ~Base();
};
struct Obj : Base {
    char pad_4[0x8];
    int f_c;                              // +0xc
    int f_10;                              // +0x10
    Obj(int x);
    virtual ~Obj();
};

// FUNCTION: 006bee90
Obj::Obj(int x) : Base(x)
{
    { int& q = f_c; q = 0; }
    { int& q = f_10; q = 0; }
}
