// STATUS: MATCH (gen_clusters: H31)
// NAME: Adept::ScalarSite::ScalarSite
// DOES: [Animation] Creates a site that holds one number.
// Derived ctor: base ctor out of line with the same argument, then the vptr and 1 member store(s)
// (ctor-body stores in ref form keep the order; float zeros through xorps, literals from the exe).
struct Base {
    Base(int x);
    virtual ~Base();
};
struct Obj : Base {
    char pad_4[0x4c];
    float f_50;                              // +0x50
    Obj(int x);
    virtual ~Obj();
};

// FUNCTION: 00528b80
Obj::Obj(int x) : Base(x)
{
    { float& q = f_50; q = 0.0f; }
}
