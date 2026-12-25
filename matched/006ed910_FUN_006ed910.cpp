// STATUS: MATCH (gen_clusters: H31)
// NAME: PixelStorm::SplineCurve::SplineCurve
// DOES: [Effects] Creates an object of the class PixelStorm::SplineCurve: runs the constructor of the base class and sets the start values at offsets 0xc, 0x10 and 0x14.
// Derived ctor: base ctor out of line with the same argument, then the vptr and 3 member store(s)
// (ctor-body stores in ref form keep the order; float zeros through xorps, literals from the exe).
struct Base {
    Base(int x);
    virtual ~Base();
};
struct Obj : Base {
    char pad_4[0x8];
    float f_c;                              // +0xc
    float f_10;                              // +0x10
    float f_14;                              // +0x14
    Obj(int x);
    virtual ~Obj();
};

// FUNCTION: 006ed910
Obj::Obj(int x) : Base(x)
{
    { float& q = f_c; q = 0.0f; }
    { float& q = f_10; q = 0.0f; }
    { float& q = f_14; q = 0.0f; }
}
