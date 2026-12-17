// STATUS: MATCH (gen_clusters: F31)
// two-int ctor, ctor-body stores in asm order (+0x20 = x, +0x24 = y).
struct S {
    char pad_0[0x20];
    int f_20;
    int f_24;
    S(int x, int y);
};

// FUNCTION: 00a75590
S::S(int x, int y) { f_20 = x; f_24 = y; }
