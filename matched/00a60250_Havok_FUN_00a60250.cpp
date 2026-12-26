// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Starts a query of a mopp tree: stores the position data and clears the counters.
// NAME: hkMoppQuery_init
struct Src60 { float v[4]; };
struct S60 {
    char p0[8];
    int a8;
    int ac;
    int a10;
    int a14;
    int a18;
    int a1c;
    char p20[0x40 - 0x20];
    float f40;
    float f44;
    float f48;
    float f4c;
    void Set(const Src60* s, int a, int b);
};

// FUNCTION: 00a60250
void S60::Set(const Src60* s, int a, int b) {
    a14 = 0;
    f40 = s->v[0];
    f44 = s->v[1];
    f48 = s->v[2];
    f4c = s->v[3];
    { int& r = a18; r = a; }
    a1c = b;
    a8 = 0;
    ac = 11;
}
