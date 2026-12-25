// STATUS: MATCH (gen_clusters: E20)
// NAME: Elemental::VertexDeclaration::VertexDeclaration
// DOES: [Rendering] Creates an empty vertex format.
// Derived ctor: base ctor out of line with the same argument, then the vptr and 1 immediate member store(s).
struct Base {
    Base(int x);
    virtual ~Base();
};
struct Obj : Base {
    char pad_4[0x40];
    int f_44;                              // +0x44
    Obj(int x);
    virtual ~Obj();
};

// FUNCTION: 00577c40
Obj::Obj(int x) : Base(x)
{
    { int& q = f_44; q = 0; }
}
