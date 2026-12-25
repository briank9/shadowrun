// STATUS: MATCH (gen_clusters: E24)
// NAME: PixelStorm::Drag::Drag
// DOES: [Core] Creates an object of the class PixelStorm::Drag: runs the constructor of PixelStorm::Physics and sets the start values at offsets 0x60, 0x64, 0x68 and 0x6c.
// Derived ctor: base ctor out of line with the same argument, then the vptr and 4 member store(s)
// (ctor-body stores; the ref form keeps the original's store order).
struct Base {
    Base(int x);
    virtual ~Base();
};
struct __declspec(novtable) Mid : Base {
    char pad_4[0x5c];
    int f_60;                              // +0x60
    int f_64;                              // +0x64
    int f_68;                              // +0x68
    int f_6c;                              // +0x6c
    Mid(int x) : Base(x), f_60(0), f_64(0), f_68(0), f_6c(0) {}
};
struct Obj : Mid {
    Obj(int x);
    virtual ~Obj();
};

// FUNCTION: 006e9280
Obj::Obj(int x) : Mid(x)
{}
