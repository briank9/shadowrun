// STATUS: MATCH (gen_clusters: H09)
// DOES: [AI] Constructor of a mission script condition: runs the base constructor, clears the values at offsets 0x68 and 0x6c and sets the vtable.
// Derived ctor: base ctor out of line; the stores before the vptr store belong to a novtable middle class (its ctor
// BODY, in asm order: an init list would follow declaration order), the rest are the derived ctor body (ref form).
struct Base {
    Base(int x);
    virtual ~Base();
};
struct __declspec(novtable) Mid : Base {
    char pad_4[0x64];
    int f_68;                              // +0x68
    char f_6c;                              // +0x6c
    Mid(int x) : Base(x) { f_68 = 0; f_6c = 0; }
};
struct Obj : Mid {
    Obj(int x);
    virtual ~Obj();
};

// FUNCTION: 0089b8c0
Obj::Obj(int x) : Mid(x)
{

}
