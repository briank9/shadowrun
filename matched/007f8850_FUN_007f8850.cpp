// STATUS: MATCH (gen_clusters: C12)
// Derived ctor: base ctor out of line with the same argument, then the vptr and 3 member store(s)
// (ctor-body stores; the ref form keeps the original's store order).
struct Base {
    Base(int x);
    virtual ~Base();
};
struct Obj : Base {
    char pad_4[0x44];
    int f_48;                              // +0x48
    char pad_4c[0x4];
    int f_50;                              // +0x50
    int f_54;                              // +0x54
    Obj(int x);
    virtual ~Obj();
};

// FUNCTION: 007f8850
Obj::Obj(int x) : Base(x)
{
    { int& q = f_48; q = 0; }
    { int& q = f_50; q = 0; }
    { int& q = f_54; q = 0; }
}
