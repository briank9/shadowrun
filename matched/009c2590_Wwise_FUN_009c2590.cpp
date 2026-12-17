// STATUS: MATCH (gen_clusters: H39)
// Derived ctor: 2-argument base ctor out of line; stores before the vptr store belong to a novtable middle class (its
// ctor body, asm order), the rest are the derived ctor body (ref form).
struct Base {
    Base(int x, int y);
    virtual ~Base();
};
struct __declspec(novtable) Mid : Base {
    char pad_4[0x20];
    int f_24;                              // +0x24
    int f_28;                              // +0x28
    Mid(int x, int y) : Base(x, y) { f_24 = 0; f_28 = 0; }
};
struct Obj : Mid {
    Obj(int x, int y);
    virtual ~Obj();
};

// FUNCTION: 009c2590
Obj::Obj(int x, int y) : Mid(x, y)
{

}
