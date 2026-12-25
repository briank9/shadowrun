// STATUS: MATCH (gen_clusters: C12)
// NAME: PixelStorm::SubEffect::SubEffect
// DOES: [Particles] Creates an object of the class PixelStorm::SubEffect: runs the constructor of the base class and sets the start values at offsets 0xc and 0x50.
// Derived ctor: base ctor out of line with the same argument, then the vptr and 2 member store(s)
// (ctor-body stores; the ref form keeps the original's store order).
struct Base {
    Base(int x);
    virtual ~Base();
};
struct Obj : Base {
    char pad_4[0x8];
    int f_c;                              // +0xc
    char pad_10[0x40];
    int f_50;                              // +0x50
    Obj(int x);
    virtual ~Obj();
};

// FUNCTION: 006da9e0
Obj::Obj(int x) : Base(x)
{
    { int& q = f_c; q = 0; }
    { int& q = f_50; q = 0; }
}
