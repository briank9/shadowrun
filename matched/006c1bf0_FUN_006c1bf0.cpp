// STATUS: MATCH (gen_clusters: C12)
// DOES: [Effects] Creates the graphics part of an effect, without layers at first.
// NAME: PixelStorm::EffectElement::EffectElement
// Derived ctor: base ctor out of line with the same argument, then the vptr and 6 member store(s)
// (ctor-body stores; the ref form keeps the original's store order).
struct Base {
    Base(int x);
    virtual ~Base();
};
struct Obj : Base {
    char pad_4[0xbc];
    int f_c0;                              // +0xc0
    int f_c4;                              // +0xc4
    int f_c8;                              // +0xc8
    int f_cc;                              // +0xcc
    int f_d0;                              // +0xd0
    char f_d4;                              // +0xd4
    Obj(int x);
    virtual ~Obj();
};

// FUNCTION: 006c1bf0
Obj::Obj(int x) : Base(x)
{
    { int& q = f_c0; q = 0; }
    { int& q = f_c4; q = 0; }
    { int& q = f_c8; q = 0; }
    { int& q = f_cc; q = 0; }
    { int& q = f_d0; q = 0; }
    { char& q = f_d4; q = 0; }
}
