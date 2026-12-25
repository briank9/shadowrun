// STATUS: MATCH (gen_clusters: E24)
// NAME: PixelStorm::StickMoveTemplate::StickMoveTemplate
// DOES: [Effects] Creates an object of the class PixelStorm::StickMoveTemplate: runs the constructor of IO::Cachable and sets the start values at offsets 0x40, 0x44, 0x48 and 0x4c.
// Derived ctor: base ctor out of line with the same argument, then the vptr and 4 member store(s)
// (ctor-body stores; the ref form keeps the original's store order).
struct Base {
    Base(int x);
    virtual ~Base();
};
struct __declspec(novtable) Mid : Base {
    char pad_4[0x3c];
    int f_40;                              // +0x40
    int f_44;                              // +0x44
    int f_48;                              // +0x48
    int f_4c;                              // +0x4c
    Mid(int x) : Base(x), f_40(0), f_44(0), f_48(0), f_4c(0) {}
};
struct Obj : Mid {
    Obj(int x);
    virtual ~Obj();
};

// FUNCTION: 006be4f0
Obj::Obj(int x) : Mid(x)
{}
