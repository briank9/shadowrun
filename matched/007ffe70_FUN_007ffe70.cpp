// STATUS: MATCH (gen_clusters: H09)
// NAME: sr::DialogSite::DialogSite
// DOES: [Core] Creates an object of the class sr::DialogSite: runs the constructor of Adept::Site and sets the start values at offsets 0x50 and 0x54.
// Derived ctor: base ctor out of line; the stores before the vptr store belong to a novtable middle class (its ctor
// BODY, in asm order: an init list would follow declaration order), the rest are the derived ctor body (ref form).
struct Base {
    Base(int x);
    virtual ~Base();
};
struct __declspec(novtable) Mid : Base {
    char pad_4[0x4c];
    int f_50;                              // +0x50
    char f_54;                              // +0x54
    Mid(int x) : Base(x) { f_50 = 0; f_54 = 0; }
};
struct Obj : Mid {
    Obj(int x);
    virtual ~Obj();
};

// FUNCTION: 007ffe70
Obj::Obj(int x) : Mid(x)
{

}
