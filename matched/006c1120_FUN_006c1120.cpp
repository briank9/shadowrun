// STATUS: MATCH (gen_clusters: C12)
// NAME: PixelStorm::Specification::Specification
// DOES: [Effects] Creates an object of the class PixelStorm::Specification: runs the constructor of IO::Cachable and sets the start values at offsets 0x40 and 0x44.
// Derived ctor: base ctor out of line with the same argument, then the vptr and 2 member store(s)
// (ctor-body stores; the ref form keeps the original's store order).
struct Base {
    Base(int x);
    virtual ~Base();
};
struct Obj : Base {
    char pad_4[0x3c];
    int f_40;                              // +0x40
    int f_44;                              // +0x44
    Obj(int x);
    virtual ~Obj();
};

// FUNCTION: 006c1120
Obj::Obj(int x) : Base(x)
{
    { int& q = f_40; q = 0; }
    { int& q = f_44; q = 0; }
}
