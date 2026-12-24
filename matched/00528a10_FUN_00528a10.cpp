// STATUS: MATCH (gen_clusters: C12)
// DOES: [Animation] Creates an attachment point for effects.
// NAME: Adept::EventSite::EventSite
// Derived ctor: base ctor out of line with the same argument, then the vptr and 5 member store(s)
// (ctor-body stores; the ref form keeps the original's store order).
struct Base {
    Base(int x);
    virtual ~Base();
};
struct Obj : Base {
    char pad_4[0x4c];
    int f_50;                              // +0x50
    int f_54;                              // +0x54
    int f_58;                              // +0x58
    char f_5c;                              // +0x5c
    char f_5d;                              // +0x5d
    Obj(int x);
    virtual ~Obj();
};

// FUNCTION: 00528a10
Obj::Obj(int x) : Base(x)
{
    { int& q = f_50; q = 0; }
    { int& q = f_54; q = 0; }
    { int& q = f_58; q = 0; }
    { char& q = f_5c; q = 0; }
    { char& q = f_5d; q = 0; }
}
