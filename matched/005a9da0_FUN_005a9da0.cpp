// STATUS: MATCH (gen_clusters: E20)
// NAME: gaia::Action_Alignment::Action_Alignment
// DOES: [Core] Creates an object of the class gaia::Action_Alignment: runs the constructor of gaia::Action and sets the start value at offset 0x60.
// Derived ctor: base ctor out of line with the same argument, then the vptr and 1 immediate member store(s).
struct Base {
    Base(int x);
    virtual ~Base();
};
struct Obj : Base {
    char pad_4[0x5c];
    int f_60;                              // +0x60
    Obj(int x);
    virtual ~Obj();
};

// FUNCTION: 005a9da0
Obj::Obj(int x) : Base(x)
{
    { int& q = f_60; q = 1; }
}
