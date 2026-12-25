// STATUS: MATCH (gen_clusters: H31)
// NAME: sr::Ghost::Ghost
// DOES: [Magic] Creates an object of the class sr::Ghost: runs the constructor of sr::Magic and sets the start values at offsets 0xdc, 0xe0 and 0xd8.
// Derived ctor: base ctor out of line with the same argument, then the vptr and 3 member store(s)
// (ctor-body stores in ref form keep the order; float zeros through xorps, literals from the exe).
struct Base {
    Base(int x);
    virtual ~Base();
};
struct Obj : Base {
    char pad_4[0xd4];
    float f_d8;                              // +0xd8
    float f_dc;                              // +0xdc
    char f_e0;                              // +0xe0
    Obj(int x);
    virtual ~Obj();
};

// FUNCTION: 00868d90
Obj::Obj(int x) : Base(x)
{
    { float& q = f_dc; q = 0.0f; }
    { char& q = f_e0; q = 0; }
    { float& q = f_d8; q = 0.0f; }
}
