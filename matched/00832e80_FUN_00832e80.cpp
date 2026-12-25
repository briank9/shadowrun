// STATUS: MATCH (gen_clusters: E20)
// NAME: sr::ObeyCommand::ObeyCommand
// DOES: [AI] Creates an object of the class sr::ObeyCommand: runs the constructor of the base class and sets the start value at offset 0xc.
// Derived ctor: base ctor out of line with the same argument, then the vptr and 1 immediate member store(s).
struct Base {
    Base(int x);
    virtual ~Base();
};
struct Obj : Base {
    char pad_4[0x8];
    int f_c;                              // +0xc
    Obj(int x);
    virtual ~Obj();
};

// FUNCTION: 00832e80
Obj::Obj(int x) : Base(x)
{
    { int& q = f_c; q = 0; }
}
