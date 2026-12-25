// STATUS: MATCH
// DOES: [AI] Creates a part of an area of the AI map as a copy of the given one.
struct Sub8 { void Init(); };
struct Sub28 { void Init(); };
struct X {
    unsigned short s0, s2, s4, s6;
    char pad_8[0x20];
    void Fin(int a);
    X* Fn(int a);
};

// FUNCTION: 00606340
X* X::Fn(int a) {
    { unsigned short& q = s0; q = 0; }
    { unsigned short& q = s2; q = 0; }
    { unsigned short& q = s4; q = 0; }
    { unsigned short& q = s6; q = 0; }
    ((Sub8*)((char*)this + 8))->Init();
    ((Sub28*)((char*)this + 0x28))->Init();
    Fin(a);
    return this;
}