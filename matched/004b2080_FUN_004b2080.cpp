// STATUS: MATCH (gen_clusters: C12)
// NAME: Anim::AnimTransitionData::AnimTransitionData
// DOES: [Animation] Creates the data of a change between animation states.
// Derived ctor: base ctor out of line with the same argument, then the vptr and 2 member store(s)
// (ctor-body stores; the ref form keeps the original's store order).
struct Base {
    Base(int x);
    virtual ~Base();
};
struct Obj : Base {
    char pad_4[0x18];
    int f_1c;                              // +0x1c
    int f_20;                              // +0x20
    Obj(int x);
    virtual ~Obj();
};

// FUNCTION: 004b2080
Obj::Obj(int x) : Base(x)
{
    { int& q = f_1c; q = 0; }
    { int& q = f_20; q = 0; }
}
