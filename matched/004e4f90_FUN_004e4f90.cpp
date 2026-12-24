// STATUS: MATCH (gen_clusters: E24)
// DOES: [Audio] Creates the object for one playing sound.
// NAME: Adept::WSoundInstance::WSoundInstance
// Derived ctor: base ctor out of line; the stores before the vptr store belong to a novtable middle class (its ctor
// BODY, in asm order: an init list would follow declaration order), the rest are the derived ctor body (ref form).
struct Base {
    Base(int x);
    virtual ~Base();
};
struct __declspec(novtable) Mid : Base {
    char pad_4[0x8];
    int f_c;                              // +0xc
    int f_10;                              // +0x10
    int f_14;                              // +0x14
    int f_18;                              // +0x18
    int f_1c;                              // +0x1c
    Mid(int x) : Base(x) { f_10 = 0; f_14 = 0; f_18 = 0; }
};
struct Obj : Mid {
    Obj(int x);
    virtual ~Obj();
};

// FUNCTION: 004e4f90
Obj::Obj(int x) : Mid(x)
{
    { int& q = f_c; q = -1; }
    { int& q = f_1c; q = 1; }
}
