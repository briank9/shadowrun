// STATUS: MATCH (gen_clusters: H31)
// NAME: Anim::DampenedAnimHolder::DampenedAnimHolder
// DOES: [Animation] Creates a holder that damps its animation.
// Derived ctor: base ctor out of line with the same argument, then the vptr and 2 member store(s)
// (ctor-body stores in ref form keep the order; float zeros through xorps, literals from the exe).
struct Base {
    Base(int x);
    virtual ~Base();
};
struct Obj : Base {
    char pad_4[0x7c];
    float f_80;                              // +0x80
    char pad_84[0x4];
    int f_88;                              // +0x88
    Obj(int x);
    virtual ~Obj();
};

// FUNCTION: 004b3e50
Obj::Obj(int x) : Base(x)
{
    { float& q = f_80; q = 0.0f; }
    { int& q = f_88; q = 0; }
}
