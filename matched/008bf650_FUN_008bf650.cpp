// STATUS: MATCH (trailing stores b28,f20,b29,f24 interleaved; ref-form only on the first three body stores)
// DOES: [Animation] Creates the player for a reload that is played in steps.
// NAME: sr::ReloadComboHolder::ReloadComboHolder
struct Base8bf650 {
    virtual ~Base8bf650();
    Base8bf650(int p);
};
struct D8bf650 : Base8bf650 {
    virtual ~D8bf650();
    char pad_4[0x10];
    int f14;
    int f18;
    unsigned char b1c;
    unsigned char b1d;
    char pad_1e[2];
    int f20;
    int f24;
    unsigned char b28;
    unsigned char b29;
    char pad_2a[2];
    int f2c;
    D8bf650(int p);
};

// FUNCTION: 008bf650
D8bf650::D8bf650(int p) : Base8bf650(p) {
    { int& r = f14; r = 0; } { int& s = f18; s = 3; } { int& q = f2c; q = 0; } b1c = 1; b1d = 1; b28 = 0; f20 = -1; b29 = 0; f24 = -1;
}
