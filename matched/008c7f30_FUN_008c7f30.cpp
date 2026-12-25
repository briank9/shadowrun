// STATUS: MATCH (gen_clusters: E20)
// NAME: sr::ObjectAnimStateEngine::ObjectAnimStateEngine
// DOES: [Core] Creates an object of the class sr::ObjectAnimStateEngine: runs the constructor of Anim::AnimStateEngine and sets the start value at offset 0x70.
// Derived ctor: base ctor out of line with the same argument, then the vptr and 1 immediate member store(s).
struct Base {
    Base(int x);
    virtual ~Base();
};
struct Obj : Base {
    char pad_4[0x6c];
    int f_70;                              // +0x70
    Obj(int x);
    virtual ~Obj();
};

// FUNCTION: 008c7f30
Obj::Obj(int x) : Base(x)
{
    { int& q = f_70; q = 0; }
}
