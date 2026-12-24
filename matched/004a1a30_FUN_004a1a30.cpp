// STATUS: MATCH (gen_clusters: C12)
// DOES: [Animation] Sets up a state that shows aim poses with its start values.
// NAME: Anim::AnimAimPoseHolderState::AnimAimPoseHolderState
// Derived ctor: base ctor out of line with the same argument, then the vptr and 4 member store(s)
// (ctor-body stores; the ref form keeps the original's store order).
struct Base {
    Base(int x);
    virtual ~Base();
};
struct Obj : Base {
    char pad_4[0x38];
    int f_3c;                              // +0x3c
    int f_40;                              // +0x40
    int f_44;                              // +0x44
    int f_48;                              // +0x48
    Obj(int x);
    virtual ~Obj();
};

// FUNCTION: 004a1a30
Obj::Obj(int x) : Base(x)
{
    { int& q = f_3c; q = 0; }
    { int& q = f_40; q = 0; }
    { int& q = f_44; q = 0; }
    { int& q = f_48; q = 0; }
}
