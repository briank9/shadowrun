// STATUS: MATCH (gen_clusters: H31)
// NAME: gaia::MovePoint::MovePoint
// DOES: [AI] Creates an empty point of a route.
// Derived ctor: base ctor out of line with the same argument, then the vptr and 3 member store(s)
// (ctor-body stores in ref form keep the order; float zeros through xorps, literals from the exe).
struct Base {
    Base(int x);
    virtual ~Base();
};
struct Obj : Base {
    char pad_4[0x18];
    float f_1c;                              // +0x1c
    float f_20;                              // +0x20
    float f_24;                              // +0x24
    Obj(int x);
    virtual ~Obj();
};

// FUNCTION: 0059cdb0
Obj::Obj(int x) : Base(x)
{
    { float& q = f_1c; q = 0.0f; }
    { float& q = f_20; q = 0.0f; }
    { float& q = f_24; q = 1.0f; }
}
