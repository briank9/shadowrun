// STATUS: MATCH (gen_clusters: H09)
// NAME: sr::DieObeyCommand::DieObeyCommand
// DOES: [AI] Creates an object of the class sr::DieObeyCommand: runs the constructor of the base class and sets the start values at offsets 0xc and 0x10.
// Derived ctor: base ctor out of line; the stores before the vptr store belong to a novtable middle class (its ctor
// BODY, in asm order: an init list would follow declaration order), the rest are the derived ctor body (ref form).
struct Base {
    Base(int x);
    virtual ~Base();
};
struct __declspec(novtable) Mid : Base {
    char pad_4[0x8];
    int f_c;                              // +0xc
    char f_10;                              // +0x10
    Mid(int x) : Base(x) { f_c = 0; f_10 = 0; }
};
struct Obj : Mid {
    Obj(int x);
    virtual ~Obj();
};

// FUNCTION: 00833d90
Obj::Obj(int x) : Mid(x)
{

}
