// STATUS: MATCH (gen_clusters: H31)
// NAME: Adept::DifficultyEntry::DifficultyEntry
// DOES: [Game modes] Creates an entry of the difficulty settings with two values of zero.
// Derived ctor: base ctor out of line with the same argument, then the vptr and 2 member store(s)
// (ctor-body stores in ref form keep the order; float zeros through xorps, literals from the exe).
struct Base {
    Base(int x);
    virtual ~Base();
};
struct Obj : Base {
    char pad_4[0x8];
    float f_c;                              // +0xc
    float f_10;                              // +0x10
    Obj(int x);
    virtual ~Obj();
};

// FUNCTION: 0052e570
Obj::Obj(int x) : Base(x)
{
    { float& q = f_c; q = 0.0f; }
    { float& q = f_10; q = 0.0f; }
}
