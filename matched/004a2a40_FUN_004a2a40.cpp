// STATUS: MATCH (gen_clusters: C12)
// DOES: [Animation] Sets up a set of animations of which one is picked at random with its start values.
// NAME: Anim::AnimMultiHolder::AnimMultiHolder
// Derived ctor: base ctor out of line with the same argument, then the vptr and 4 member store(s)
// (ctor-body stores; the ref form keeps the original's store order).
struct Base {
    Base(int x);
    virtual ~Base();
};
struct Obj : Base {
    char pad_4[0x18];
    int f_1c;                              // +0x1c
    int f_20;                              // +0x20
    char f_24;                              // +0x24
    char pad_25[0x3];
    int f_28;                              // +0x28
    Obj(int x);
    virtual ~Obj();
};

// FUNCTION: 004a2a40
Obj::Obj(int x) : Base(x)
{
    { int& q = f_1c; q = 0; }
    { int& q = f_20; q = 5; }
    f_24 = 0;
    f_28 = -1;
}
