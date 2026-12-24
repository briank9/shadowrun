// STATUS: MATCH (gen_clusters: C12)
// DOES: [Objects] Creates an empty record about where a part of an object is placed.
// NAME: Adept::ComponentPlacement::ComponentPlacement
// Derived ctor: base ctor out of line with the same argument, then the vptr and 6 member store(s)
// (ctor-body stores; the ref form keeps the original's store order).
struct Base {
    Base(int x);
    virtual ~Base();
};
struct Obj : Base {
    char pad_4[0x8];
    int f_c;                              // +0xc
    int f_10;                              // +0x10
    int f_14;                              // +0x14
    int f_18;                              // +0x18
    char pad_1c[0x2c];
    int f_48;                              // +0x48
    int f_4c;                              // +0x4c
    Obj(int x);
    virtual ~Obj();
};

// FUNCTION: 00526140
Obj::Obj(int x) : Base(x)
{
    { int& q = f_c; q = 0; }
    { int& q = f_10; q = 0; }
    { int& q = f_14; q = 0; }
    { int& q = f_18; q = 0; }
    { int& q = f_48; q = 0; }
    f_4c = 1;
}
