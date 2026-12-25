// STATUS: MATCH (gen_clusters: C12)
// NAME: gaia::Action_Misc::Action_Misc
// DOES: [Core] Creates an object of the class gaia::Action_Misc: runs the constructor of gaia::Action and sets the start values at offsets 0x5c and 0x58.
// Derived ctor: base ctor out of line with the same argument, then the vptr and 2 member store(s)
// (ctor-body stores; the ref form keeps the original's store order).
struct Base {
    Base(int x);
    virtual ~Base();
};
struct Obj : Base {
    char pad_4[0x54];
    int f_58;                              // +0x58
    int f_5c;                              // +0x5c
    Obj(int x);
    virtual ~Obj();
};

// FUNCTION: 005aaaf0
Obj::Obj(int x) : Base(x)
{
    { int& q = f_5c; q = 0; }
    { int& q = f_58; q = 0; }
}
