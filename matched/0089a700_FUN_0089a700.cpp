// STATUS: MATCH (gen_clusters: E20)
// NAME: sr::Condition_GameType::Condition_GameType
// DOES: [Game logic] Creates an object of the class sr::Condition_GameType: runs the constructor of gaia::Condition and sets the start value at offset 0x68.
// Derived ctor: base ctor out of line with the same argument, then the vptr and 1 immediate member store(s).
struct Base {
    Base(int x);
    virtual ~Base();
};
struct Obj : Base {
    char pad_4[0x64];
    int f_68;                              // +0x68
    Obj(int x);
    virtual ~Obj();
};

// FUNCTION: 0089a700
Obj::Obj(int x) : Base(x)
{
    { int& q = f_68; q = 0; }
}
