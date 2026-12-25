// STATUS: MATCH (gen_clusters: E20)
// DOES: [AI] Constructor of a bot behaviour: runs the base constructor, sets the vtable and sets the value at offset 0x24 to 3.
// Derived ctor: base ctor out of line with the same argument, then the vptr and 1 immediate member store(s).
struct Base {
    Base(int x);
    virtual ~Base();
};
struct Obj : Base {
    char pad_4[0x20];
    int f_24;                              // +0x24
    Obj(int x);
    virtual ~Obj();
};

// FUNCTION: 008196f0
Obj::Obj(int x) : Base(x)
{
    { int& q = f_24; q = 3; }
}
