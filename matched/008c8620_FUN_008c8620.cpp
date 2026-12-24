// STATUS: MATCH (gen_clusters: C12)
// DOES: [Characters] Creates the description of a character.
// NAME: sr::PersonDescription::PersonDescription
// Derived ctor: base ctor out of line with the same argument, then the vptr and 12 member store(s)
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
    int f_2c;                              // +0x2c
    char pad_30[0x1c];
    int f_4c;                              // +0x4c
    int f_50;                              // +0x50
    int f_54;                              // +0x54
    int f_58;                              // +0x58
    Obj(int x);
    virtual ~Obj();
};

// FUNCTION: 008c8620
Obj::Obj(int x) : Base(x)
{
    { int& q = f_10; q = 0; }
    { int& q = f_14; q = 0; }
    { int& q = f_18; q = 0; }
    { int& q = f_1c; q = 0; }
    { int& q = f_20; q = 0; }
    { int& q = f_24; q = 0; }
    { int& q = f_28; q = 0; }
    { int& q = f_2c; q = 0; }
    { int& q = f_4c; q = 0; }
    { int& q = f_50; q = 0; }
    { int& q = f_54; q = 0; }
    { int& q = f_58; q = 0; }
}
