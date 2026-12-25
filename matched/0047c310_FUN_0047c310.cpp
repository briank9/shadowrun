// STATUS: MATCH (gen_clusters: E24)
// DOES: [Data] Constructor of a resource that can be kept in the cache: runs the base constructor, sets the vtable and clears the values at offsets 0x40 and 0x44.
// Derived ctor: base ctor out of line with the same argument, then the vptr and 2 member store(s)
// (ctor-body stores; the ref form keeps the original's store order).
struct Base {
    Base(int x);
    virtual ~Base();
};
struct __declspec(novtable) Mid : Base {
    char pad_4[0x3c];
    int f_40;                              // +0x40
    int f_44;                              // +0x44
    Mid(int x) : Base(x), f_40(0), f_44(0) {}
};
struct Obj : Mid {
    Obj(int x);
    virtual ~Obj();
};

// FUNCTION: 0047c310
Obj::Obj(int x) : Mid(x)
{}
