// STATUS: MATCH (gen_clusters: G30)
// `E* Cur() { return &e[n]; }`: unsigned short index at +0x2, 0x134-byte elements at +0x24.
struct E { char d[0x134]; };
struct X {
    char pad_0[0x2];
    unsigned short n;                                  // +0x2
    char pad_4[0x20];
    E e[1];                                            // +0x24
    E* Cur();
};

// FUNCTION: 00bdd070
E* X::Cur() { return &e[n]; }
