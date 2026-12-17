// STATUS: 30.5% copy ctor: original interleaves byte and int copies between base and member copy calls (init list cannot)
// FLAGS: /O2 /Gy
struct T8b {
    int d;
    T8b(const T8b& o);
};
struct D8b : T8b {
    unsigned char b4;
    int i8;
    T8b m;
    unsigned char b10;
    int i14;
    D8b(const D8b& o);
};

// FUNCTION: 008b3470
D8b::D8b(const D8b& o) : T8b(o), m(o.m) {
    b4 = o.b4;
    i8 = o.i8;
    b10 = o.b10;
    i14 = o.i14;
}
