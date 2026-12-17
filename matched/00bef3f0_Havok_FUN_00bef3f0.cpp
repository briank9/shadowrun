// STATUS: MATCH (gen_clusters: G30)
// `E* Cur() { return &e[n]; }`: unsigned short index at +0x4, 0x4b0-byte elements at +0x20.
struct E { char d[0x4b0]; };
struct X {
    char pad_0[0x4];
    unsigned short n;                                  // +0x4
    char pad_6[0x1a];
    E e[1];                                            // +0x20
    E* Cur();
};

// FUNCTION: 00bef3f0
E* X::Cur() { return &e[n]; }
