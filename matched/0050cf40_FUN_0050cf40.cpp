// STATUS: MATCH (gen_clusters: F10)
// DOES: [Core] Creates the description of a value: no number yet (0xffff) and the kind 0x40.
// derived ctor: base ctor out of line with the same argument, then two short stores (asm order).
struct B { B(int x); };
struct D : B {
    char pad_1[0xb];
    short f_c;                                    // +0xc
    short f_e;                                    // +0xe
    D(int x);
};

// FUNCTION: 0050cf40
D::D(int x) : B(x) { f_c = -1; f_e = 64; }
