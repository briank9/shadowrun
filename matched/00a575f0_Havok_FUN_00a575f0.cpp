// STATUS: MATCH (gen_clusters: F31)
// DOES: [Physics] Stores the first argument at +0x0c of the object, stores the second argument at +0x08 and returns the object.
// NAME: Havok_Obj_Init_00a575f0
// two-int ctor, ctor-body stores in asm order (+0xc = x, +0x8 = y).
struct S {
    char pad_0[0x8];
    int f_8;
    int f_c;
    S(int x, int y);
};

// FUNCTION: 00a575f0
S::S(int x, int y) { f_c = x; f_8 = y; }
