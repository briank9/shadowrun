// STATUS: MATCH (gen_clusters: F31)
// DOES: [Shared] Stores the given values at offsets 4 and 8 of the object and returns the object.
// two-int ctor, ctor-body stores in asm order (+0x4 = y, +0x8 = x).
struct S {
    char pad_0[0x4];
    int f_4;
    int f_8;
    S(int x, int y);
};

// FUNCTION: 00643740
S::S(int x, int y) { f_4 = y; f_8 = x; }
