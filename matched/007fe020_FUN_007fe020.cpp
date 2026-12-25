// STATUS: MATCH (gen_clusters: C12)
// NAME: sr::srEventObject::srEventObject
// DOES: [Effects] Creates an object of the class sr::srEventObject: runs the constructor of the base class and sets the start values at offsets 0x10 and 0x14.
// Derived ctor: base ctor out of line with the same argument, then the vptr and 2 member store(s)
// (ctor-body stores; the ref form keeps the original's store order).
struct Base {
    Base(int x);
    virtual ~Base();
};
struct Obj : Base {
    char pad_4[0xc];
    int f_10;                              // +0x10
    int f_14;                              // +0x14
    Obj(int x);
    virtual ~Obj();
};

// FUNCTION: 007fe020
Obj::Obj(int x) : Base(x)
{
    { int& q = f_10; q = 0; }
    { int& q = f_14; q = 0; }
}
