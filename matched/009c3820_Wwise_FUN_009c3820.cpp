// STATUS: MATCH (gen_clusters: H39)
// DOES: [Audio] Creates an empty action for sound events that changes one value of a sound object; one of four alike (low-pass filter, bass volume, pitch, volume).
// NAME: Wwise::ActionSetValue_ctor_009c3820
// Derived ctor: 2-argument base ctor out of line; stores before the vptr store belong to a novtable middle class (its
// ctor body, asm order), the rest are the derived ctor body (ref form).
struct Base {
    Base(int x, int y);
    virtual ~Base();
};
struct __declspec(novtable) Mid : Base {
    char pad_4[0x3c];
    int f_40;                              // +0x40
    int f_44;                              // +0x44
    int f_48;                              // +0x48
    int f_4c;                              // +0x4c
    Mid(int x, int y) : Base(x, y) {  }
};
struct Obj : Mid {
    Obj(int x, int y);
    virtual ~Obj();
};

// FUNCTION: 009c3820
Obj::Obj(int x, int y) : Mid(x, y)
{
    { int& q = f_40; q = 0; }
    { int& q = f_44; q = 0; }
    { int& q = f_48; q = 0; }
    f_4c = 2;
}
