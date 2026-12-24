// STATUS: MATCH (gen_clusters: C12)
// DOES: [Particles] Creates the settings of an emitter that throws debris from a list of points.
// NAME: PixelStorm::DebrisEmitter::DebrisEmitter
// Derived ctor: base ctor out of line with the same argument, then the vptr and 4 member store(s)
// (ctor-body stores; the ref form keeps the original's store order).
struct Base {
    Base(int x);
    virtual ~Base();
};
struct Obj : Base {
    char pad_4[0x70];
    int f_74;                              // +0x74
    int f_78;                              // +0x78
    int f_7c;                              // +0x7c
    int f_80;                              // +0x80
    Obj(int x);
    virtual ~Obj();
};

// FUNCTION: 006dd580
Obj::Obj(int x) : Base(x)
{
    { int& q = f_74; q = 0; }
    { int& q = f_78; q = 0; }
    { int& q = f_7c; q = 0; }
    { int& q = f_80; q = 0; }
}
