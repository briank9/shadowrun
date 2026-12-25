// STATUS: MATCH (gen_clusters: E20)
// DOES: [Effects] Constructor of an effect class: runs the base constructor, sets the vtable and clears the value that follows the data of the base class.
// Derived ctor: base ctor out of line with the same argument, then the vptr and 1 immediate member store(s).
struct Base {
    Base(int x);
    virtual ~Base();
};
struct Obj : Base {
    char pad_4[0x11c];
    int f_120;                              // +0x120
    Obj(int x);
    virtual ~Obj();
};

// FUNCTION: 006b8540
Obj::Obj(int x) : Base(x)
{
    { int& q = f_120; q = 0; }
}
