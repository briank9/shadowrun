// STATUS: MATCH (gen_clusters: C12)
// DOES: [Audio] Creates an empty layer with the given number.
// NAME: Wwise::Layer_ctor
// Derived ctor: base ctor out of line with the same argument, then the vptr and 7 member store(s)
// (ctor-body stores; the ref form keeps the original's store order).
struct Base {
    Base(int x);
    virtual ~Base();
};
struct Obj : Base {
    char pad_4[0xc];
    int f_10;                              // +0x10
    int f_14;                              // +0x14
    int f_18;                              // +0x18
    int f_1c;                              // +0x1c
    int f_20;                              // +0x20
    int f_24;                              // +0x24
    int f_28;                              // +0x28
    Obj(int x);
    virtual ~Obj();
};

// FUNCTION: 009c0590
Obj::Obj(int x) : Base(x)
{
    { int& q = f_10; q = 0; }
    { int& q = f_14; q = 0; }
    { int& q = f_18; q = 0; }
    { int& q = f_1c; q = 0; }
    { int& q = f_20; q = 0; }
    { int& q = f_24; q = 0; }
    { int& q = f_28; q = 0; }
}
