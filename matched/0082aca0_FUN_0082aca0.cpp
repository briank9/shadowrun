// STATUS: MATCH (gen_clusters: C12)
// NAME: sr::Action_Sound::Action_Sound
// DOES: [Audio] Creates an object of the class sr::Action_Sound: runs the constructor of gaia::Action and sets the start values at offsets 0x5c and 0x60.
// Derived ctor: base ctor out of line with the same argument, then the vptr and 2 member store(s)
// (ctor-body stores; the ref form keeps the original's store order).
struct Base {
    Base(int x);
    virtual ~Base();
};
struct Obj : Base {
    char pad_4[0x58];
    int f_5c;                              // +0x5c
    int f_60;                              // +0x60
    Obj(int x);
    virtual ~Obj();
};

// FUNCTION: 0082aca0
Obj::Obj(int x) : Base(x)
{
    { int& q = f_5c; q = 0; }
    { int& q = f_60; q = 0; }
}
