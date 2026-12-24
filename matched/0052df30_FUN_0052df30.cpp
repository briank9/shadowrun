// STATUS: MATCH (gen_clusters: C12)
// DOES: [Files] Creates an empty record of a data file that can exist in several languages.
// NAME: Adept::FData::FData
// Derived ctor: base ctor out of line with the same argument, then the vptr and 10 member store(s)
// (ctor-body stores; the ref form keeps the original's store order).
struct Base {
    Base(int x);
    virtual ~Base();
};
struct Obj : Base {
    char pad_4[0x9];
    char f_d;                              // +0xd
    char pad_e[0x2];
    int f_10;                              // +0x10
    int f_14;                              // +0x14
    int f_18;                              // +0x18
    int f_1c;                              // +0x1c
    int f_20;                              // +0x20
    int f_24;                              // +0x24
    int f_28;                              // +0x28
    int f_2c;                              // +0x2c
    int f_30;                              // +0x30
    Obj(int x);
    virtual ~Obj();
};

// FUNCTION: 0052df30
Obj::Obj(int x) : Base(x)
{
    { int& q = f_10; q = 0; }
    { int& q = f_14; q = 0; }
    { int& q = f_18; q = 0; }
    { int& q = f_1c; q = 0; }
    { char& q = f_d; q = 0; }
    { int& q = f_20; q = 0; }
    { int& q = f_24; q = 0; }
    { int& q = f_28; q = 0; }
    { int& q = f_2c; q = 0; }
    { int& q = f_30; q = 0; }
}
