// STATUS: MATCH (gen_clusters: G30)
// `E* Cur() { return &e[n]; }`: unsigned short index at +0x2, 0x130-byte elements at +0x20.
struct E { char d[0x130]; };
struct X {
    char pad_0[0x2];
    unsigned short n;                                  // +0x2
    char pad_4[0x1c];
    E e[1];                                            // +0x20
    E* Cur();
};

// FUNCTION: 00bdd060
E* X::Cur() { return &e[n]; }
