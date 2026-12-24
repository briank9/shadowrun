// STATUS: MATCH (gen_clusters: C12)
// DOES: [Rendering] Creates an empty severed body part.
// NAME: Adept::ChoppedElement::ChoppedElement
// Derived ctor: base ctor out of line with the same argument, then the vptr and 4 member store(s)
// (ctor-body stores; the ref form keeps the original's store order).
struct Base {
    Base(int x);
    virtual ~Base();
};
struct Obj : Base {
    char pad_4[0x14c];
    int f_150;                              // +0x150
    int f_154;                              // +0x154
    int f_158;                              // +0x158
    int f_15c;                              // +0x15c
    Obj(int x);
    virtual ~Obj();
};

// FUNCTION: 005191c0
Obj::Obj(int x) : Base(x)
{
    { int& q = f_150; q = 0; }
    { int& q = f_154; q = 0; }
    { int& q = f_158; q = 0; }
    { int& q = f_15c; q = 0; }
}
