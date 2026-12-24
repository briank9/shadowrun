// STATUS: MATCH (gen_clusters: E24)
// DOES: [Rendering] Creates a canvas, which draws the view of a camera into a render target.
// NAME: Elemental::Canvas::Canvas
// Derived ctor: base ctor out of line; the stores before the vptr store belong to a novtable middle class (its ctor
// BODY, in asm order: an init list would follow declaration order), the rest are the derived ctor body (ref form).
struct Base {
    Base(int x);
    virtual ~Base();
};
struct __declspec(novtable) Mid : Base {
    char pad_4[0xc];
    int f_10;                              // +0x10
    char f_14;                              // +0x14
    char f_15;                              // +0x15
    char pad_16[0x2];
    int f_18;                              // +0x18
    Mid(int x) : Base(x) { f_18 = 0; f_10 = 0; f_14 = 1; f_15 = 1; }
};
struct Obj : Mid {
    Obj(int x);
    virtual ~Obj();
};

// FUNCTION: 00543360
Obj::Obj(int x) : Mid(x)
{

}
