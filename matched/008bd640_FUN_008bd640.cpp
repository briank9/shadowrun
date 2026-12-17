// STATUS: MATCH (gen_clusters: E20)
// Derived ctor: base ctor out of line with the same argument, then the vptr and 1 immediate member store(s).
struct Base {
    Base(int x);
    virtual ~Base();
};
struct Obj : Base {
    char pad_4[0x44c];
    int f_450;                              // +0x450
    Obj(int x);
    virtual ~Obj();
};

// FUNCTION: 008bd640
Obj::Obj(int x) : Base(x)
{
    { int& q = f_450; q = 0; }
}
