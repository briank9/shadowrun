// STATUS: MATCH (gen_clusters: C12)
// DOES: [Rendering] Creates an empty shape that holds groups of equal parts.
// NAME: sr::srAggregateShape::srAggregateShape
// Derived ctor: base ctor out of line with the same argument, then the vptr and 4 member store(s)
// (ctor-body stores; the ref form keeps the original's store order).
struct Base {
    Base(int x);
    virtual ~Base();
};
struct Obj : Base {
    char pad_4[0x16c];
    int f_170;                              // +0x170
    int f_174;                              // +0x174
    int f_178;                              // +0x178
    int f_17c;                              // +0x17c
    Obj(int x);
    virtual ~Obj();
};

// FUNCTION: 008d84e0
Obj::Obj(int x) : Base(x)
{
    { int& q = f_170; q = 0; }
    { int& q = f_174; q = 0; }
    { int& q = f_178; q = 0; }
    { int& q = f_17c; q = 0; }
}
