// STATUS: MATCH (gen_clusters: F10)
// DOES: [Core] Constructor of a class entry: runs the base constructor and stores a fixed 16-bit size at offset 0xe and -1 at offset 0xc.
// derived ctor: base ctor out of line with the same argument, then two short stores (asm order).
struct B { B(int x); };
struct D : B {
    char pad_1[0xb];
    short f_c;                                    // +0xc
    short f_e;                                    // +0xe
    D(int x);
};

// FUNCTION: 0050cfa0
D::D(int x) : B(x) { f_c = -1; f_e = 16; }
