// STATUS: MATCH (gen_clusters: H09)
// NAME: sr::Condition_Weapon::Condition_Weapon
// DOES: [Core] Creates an object of the class sr::Condition_Weapon: runs the constructor of gaia::Condition and sets the start values at offsets 0x6c, 0x70 and 0x68.
// Derived ctor: base ctor out of line; the stores before the vptr store belong to a novtable middle class (its ctor
// BODY, in asm order: an init list would follow declaration order), the rest are the derived ctor body (ref form).
struct Base {
    Base(int x);
    virtual ~Base();
};
struct __declspec(novtable) Mid : Base {
    char pad_4[0x64];
    int f_68;                              // +0x68
    int f_6c;                              // +0x6c
    char f_70;                              // +0x70
    Mid(int x) : Base(x) { f_6c = 0; f_70 = 0; }
};
struct Obj : Mid {
    Obj(int x);
    virtual ~Obj();
};

// FUNCTION: 0089bd50
Obj::Obj(int x) : Mid(x)
{
    { int& q = f_68; q = 1; }
}
