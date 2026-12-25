// STATUS: MATCH (gen_clusters: C12)
// NAME: Elemental::ChunkyPrimitive::ChunkyPrimitive
// DOES: [Rendering] Creates an empty shape that is made of chunks.
// Derived ctor: base ctor out of line with the same argument, then the vptr and 2 member store(s)
// (ctor-body stores; the ref form keeps the original's store order).
struct Base {
    Base(int x);
    virtual ~Base();
};
struct Obj : Base {
    char pad_4[0x11c];
    int f_120;                              // +0x120
    int f_124;                              // +0x124
    Obj(int x);
    virtual ~Obj();
};

// FUNCTION: 00574460
Obj::Obj(int x) : Base(x)
{
    { int& q = f_120; q = 0; }
    { int& q = f_124; q = 0; }
}
