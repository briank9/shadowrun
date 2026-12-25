// STATUS: MATCH (gen_clusters: C12)
// NAME: Elemental::SectorMarkerLight::SectorMarkerLight
// DOES: [Lights] Creates a light that marks sectors of the map.
// Derived ctor: base ctor out of line with the same argument, then the vptr and 2 member store(s)
// (ctor-body stores; the ref form keeps the original's store order).
struct Base {
    Base(int x);
    virtual ~Base();
};
struct Obj : Base {
    char pad_4[0x56c];
    int f_570;                              // +0x570
    int f_574;                              // +0x574
    Obj(int x);
    virtual ~Obj();
};

// FUNCTION: 0056d970
Obj::Obj(int x) : Base(x)
{
    { int& q = f_570; q = 0; }
    { int& q = f_574; q = 0; }
}
