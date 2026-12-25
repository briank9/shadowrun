// STATUS: MATCH (gen_clusters: C12)
// NAME: sr::WeaponAnimTransitionState::WeaponAnimTransitionState
// DOES: [Animation] Creates an object of the class sr::WeaponAnimTransitionState: runs the constructor of Anim::AnimTransition and sets the start values at offsets 0xb0 and 0xac.
// Derived ctor: base ctor out of line with the same argument, then the vptr and 2 member store(s)
// (ctor-body stores; the ref form keeps the original's store order).
struct Base {
    Base(int x);
    virtual ~Base();
};
struct Obj : Base {
    char pad_4[0xa8];
    char f_ac;                              // +0xac
    char pad_ad[0x3];
    int f_b0;                              // +0xb0
    Obj(int x);
    virtual ~Obj();
};

// FUNCTION: 008c1600
Obj::Obj(int x) : Base(x)
{
    { int& q = f_b0; q = 0; }
    { char& q = f_ac; q = 0; }
}
