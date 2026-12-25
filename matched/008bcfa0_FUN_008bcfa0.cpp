// STATUS: MATCH (gen_clusters: C12)
// NAME: sr::srGameTypeMasterEntry::srGameTypeMasterEntry
// DOES: [Core] Creates an object of the class sr::srGameTypeMasterEntry: runs the constructor of the base class and sets the start values at offsets 0x10, 0x14 and 0x1c.
// Derived ctor: base ctor out of line with the same argument, then the vptr and 3 member store(s)
// (ctor-body stores; the ref form keeps the original's store order).
struct Base {
    Base(int x);
    virtual ~Base();
};
struct Obj : Base {
    char pad_4[0xc];
    int f_10;                              // +0x10
    int f_14;                              // +0x14
    char pad_18[0x4];
    int f_1c;                              // +0x1c
    Obj(int x);
    virtual ~Obj();
};

// FUNCTION: 008bcfa0
Obj::Obj(int x) : Base(x)
{
    { int& q = f_10; q = 0; }
    { int& q = f_14; q = 0; }
    { int& q = f_1c; q = 0; }
}
