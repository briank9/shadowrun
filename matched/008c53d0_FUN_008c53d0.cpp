// STATUS: MATCH (gen_clusters: E20)
// NAME: sr::BipedAnimTransitionState::BipedAnimTransitionState
// DOES: [Animation] Creates an object of the class sr::BipedAnimTransitionState: runs the constructor of Anim::AnimTransition and sets the start value at offset 0xac.
// Derived ctor: base ctor out of line with the same argument, then the vptr and 1 immediate member store(s).
struct Base {
    Base(int x);
    virtual ~Base();
};
struct Obj : Base {
    char pad_4[0xa8];
    int f_ac;                              // +0xac
    Obj(int x);
    virtual ~Obj();
};

// FUNCTION: 008c53d0
Obj::Obj(int x) : Base(x)
{
    { int& q = f_ac; q = 0; }
}
