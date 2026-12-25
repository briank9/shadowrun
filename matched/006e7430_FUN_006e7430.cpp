// STATUS: MATCH (gen_clusters: C12)
// NAME: PixelStorm::Flocking::Flocking
// DOES: [Particles] Creates an object of the class PixelStorm::Flocking: runs the constructor of PixelStorm::Physics and sets the start values at offsets 0x64, 0x68 and 0x60.
// Derived ctor: base ctor out of line with the same argument, then the vptr and 3 member store(s)
// (ctor-body stores; the ref form keeps the original's store order).
struct Base {
    Base(int x);
    virtual ~Base();
};
struct Obj : Base {
    char pad_4[0x5c];
    int f_60;                              // +0x60
    int f_64;                              // +0x64
    int f_68;                              // +0x68
    Obj(int x);
    virtual ~Obj();
};

// FUNCTION: 006e7430
Obj::Obj(int x) : Base(x)
{
    { int& q = f_64; q = 0; }
    { int& q = f_68; q = 0; }
    { int& q = f_60; q = 0; }
}
