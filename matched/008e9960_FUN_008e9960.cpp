// STATUS: MATCH (gen_clusters: E24)
// NAME: sr::StaticMesh::StaticMesh
// DOES: [Core] Creates an object of the class sr::StaticMesh: runs the constructor of sr::SimpleMesh and sets the start values at offsets 0x38, 0x3c and 0x40.
// Derived ctor: base ctor out of line with the same argument, then the vptr and 3 member store(s)
// (ctor-body stores; the ref form keeps the original's store order).
struct Base {
    Base(int x);
    virtual ~Base();
};
struct __declspec(novtable) Mid : Base {
    char pad_4[0x34];
    int f_38;                              // +0x38
    int f_3c;                              // +0x3c
    int f_40;                              // +0x40
    Mid(int x) : Base(x), f_38(0), f_3c(0), f_40(0) {}
};
struct Obj : Mid {
    Obj(int x);
    virtual ~Obj();
};

// FUNCTION: 008e9960
Obj::Obj(int x) : Mid(x)
{}
