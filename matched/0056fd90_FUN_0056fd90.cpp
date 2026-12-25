// STATUS: MATCH (gen_clusters: C12)
// NAME: Elemental::LightShaft::LightShaft
// DOES: [Lights] Creates an empty shaft of light.
// Derived ctor: base ctor out of line with the same argument, then the vptr and 3 member store(s)
// (ctor-body stores; the ref form keeps the original's store order).
struct Base {
    Base(int x);
    virtual ~Base();
};
struct Obj : Base {
    char pad_4[0x3c];
    int f_40;                              // +0x40
    char pad_44[0x4];
    int f_48;                              // +0x48
    int f_4c;                              // +0x4c
    Obj(int x);
    virtual ~Obj();
};

// FUNCTION: 0056fd90
Obj::Obj(int x) : Base(x)
{
    { int& q = f_40; q = 0; }
    { int& q = f_48; q = 0; }
    { int& q = f_4c; q = 0; }
}
