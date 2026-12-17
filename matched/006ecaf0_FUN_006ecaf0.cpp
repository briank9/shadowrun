// STATUS: MATCH (gen_clusters: C12)
// Derived ctor: base ctor out of line with the same argument, then the vptr and 2 member store(s)
// (ctor-body stores; the ref form keeps the original's store order).
struct Base {
    Base(int x);
    virtual ~Base();
};
struct Obj : Base {
    char pad_4[0x4];
    int f_8;                              // +0x8
    int f_c;                              // +0xc
    Obj(int x);
    virtual ~Obj();
};

// FUNCTION: 006ecaf0
Obj::Obj(int x) : Base(x)
{
    { int& q = f_8; q = 0; }
    { int& q = f_c; q = 0; }
}
