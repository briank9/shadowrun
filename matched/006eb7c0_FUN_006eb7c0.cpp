// STATUS: MATCH (gen_clusters: E24)
// DOES: [Effects] Creates an empty colour that changes over time.
// NAME: PixelStorm::ColorFunction::ColorFunction
// Derived ctor: base ctor out of line; the stores before the vptr store belong to a novtable middle class (its ctor
// BODY, in asm order: an init list would follow declaration order), the rest are the derived ctor body (ref form).
struct Base {
    Base(int x);
    virtual ~Base();
};
struct __declspec(novtable) Mid : Base {
    char pad_4[0x4];
    int f_8;                              // +0x8
    int f_c;                              // +0xc
    int f_10;                              // +0x10
    int f_14;                              // +0x14
    char pad_18[0x4];
    int f_1c;                              // +0x1c
    int f_20;                              // +0x20
    int f_24;                              // +0x24
    int f_28;                              // +0x28
    int f_2c;                              // +0x2c
    int f_30;                              // +0x30
    Mid(int x) : Base(x) { f_8 = 0; f_c = 0; f_14 = 0; f_1c = 0; f_20 = 0; f_24 = 0; f_28 = 0; f_2c = 0; f_30 = 0; }
};
struct Obj : Mid {
    Obj(int x);
    virtual ~Obj();
};

// FUNCTION: 006eb7c0
Obj::Obj(int x) : Mid(x)
{
    { int& q = f_10; q = -1; }
}
