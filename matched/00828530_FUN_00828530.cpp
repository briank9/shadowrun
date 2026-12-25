// STATUS: MATCH (gen_clusters: C12)
// NAME: sr::Action_Vocalization::Action_Vocalization
// DOES: [Core] Creates an object of the class sr::Action_Vocalization: runs the constructor of gaia::Action and sets the start values at offsets 0x60, 0x64 and 0x58.
// Derived ctor: base ctor out of line with the same argument, then the vptr and 3 member store(s)
// (ctor-body stores; the ref form keeps the original's store order).
struct Base {
    Base(int x);
    virtual ~Base();
};
struct Obj : Base {
    char pad_4[0x54];
    int f_58;                              // +0x58
    char pad_5c[0x4];
    int f_60;                              // +0x60
    int f_64;                              // +0x64
    Obj(int x);
    virtual ~Obj();
};

// FUNCTION: 00828530
Obj::Obj(int x) : Base(x)
{
    { int& q = f_60; q = 0; }
    { int& q = f_64; q = 0; }
    { int& q = f_58; q = 0; }
}
