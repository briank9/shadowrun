// STATUS: MATCH (gen_clusters: E24)
// NAME: PixelStorm::Explosion::Explosion
// DOES: [Particles] Creates an object of the class PixelStorm::Explosion: runs the constructor of the base class and sets the start values at offsets 0x48, 0x4c, 0x50 and 0x54.
// Derived ctor: base ctor out of line with the same argument, then the vptr and 4 member store(s)
// (ctor-body stores; the ref form keeps the original's store order).
struct Base {
    Base(int x);
    virtual ~Base();
};
struct __declspec(novtable) Mid : Base {
    char pad_4[0x44];
    int f_48;                              // +0x48
    int f_4c;                              // +0x4c
    int f_50;                              // +0x50
    int f_54;                              // +0x54
    Mid(int x) : Base(x), f_48(0), f_4c(0), f_50(0), f_54(0) {}
};
struct Obj : Mid {
    Obj(int x);
    virtual ~Obj();
};

// FUNCTION: 006df120
Obj::Obj(int x) : Mid(x)
{}
