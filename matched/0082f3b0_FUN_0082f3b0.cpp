// STATUS: MATCH (gen_clusters: C12)
// DOES: [AI] Creates the mission script action that gives orders with its standard values.
// NAME: sr::Action_Obey::Action_Obey
// Derived ctor: base ctor out of line with the same argument, then the vptr and 4 member store(s)
// (ctor-body stores; the ref form keeps the original's store order).
struct Base {
    Base(int x);
    virtual ~Base();
};
struct Obj : Base {
    char pad_4[0x54];
    int f_58;                              // +0x58
    int f_5c;                              // +0x5c
    char f_60;                              // +0x60
    char f_61;                              // +0x61
    Obj(int x);
    virtual ~Obj();
};

// FUNCTION: 0082f3b0
Obj::Obj(int x) : Base(x)
{
    { int& q = f_58; q = 0; }
    { int& q = f_5c; q = 0; }
    { char& q = f_60; q = 0; }
    { char& q = f_61; q = 0; }
}
