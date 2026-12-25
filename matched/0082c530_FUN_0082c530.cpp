// STATUS: MATCH (gen_clusters: E20)
// DOES: [AI] Constructor of a mission script action: runs the base constructor, sets the vtable and clears the value at offset 0x58.
// Derived ctor: base ctor out of line with the same argument, then the vptr and 1 immediate member store(s).
struct Base {
    Base(int x);
    virtual ~Base();
};
struct Obj : Base {
    char pad_4[0x54];
    int f_58;                              // +0x58
    Obj(int x);
    virtual ~Obj();
};

// FUNCTION: 0082c530
Obj::Obj(int x) : Base(x)
{
    { int& q = f_58; q = 0; }
}
