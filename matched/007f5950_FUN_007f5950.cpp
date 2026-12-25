// STATUS: MATCH (gen_clusters: C12)
// NAME: sr::srWorldModel::srWorldModel
// DOES: [Core] Creates an object of the class sr::srWorldModel: runs the constructor of the base class and sets the start values at offsets 0x90 and 0x94.
// Derived ctor: base ctor out of line with the same argument, then the vptr and 2 member store(s)
// (ctor-body stores; the ref form keeps the original's store order).
struct Base {
    Base(int x);
    virtual ~Base();
};
struct Obj : Base {
    char pad_4[0x8c];
    int f_90;                              // +0x90
    int f_94;                              // +0x94
    Obj(int x);
    virtual ~Obj();
};

// FUNCTION: 007f5950
Obj::Obj(int x) : Base(x)
{
    { int& q = f_90; q = 0; }
    { int& q = f_94; q = 0; }
}
