// STATUS: MATCH (gen_clusters: G30)
// `E* Cur() { return &e[n]; }`: unsigned short index at +0x4, 0x534-byte elements at +0x44.
struct E { char d[0x534]; };
struct X {
    char pad_0[0x4];
    unsigned short n;                                  // +0x4
    char pad_6[0x3e];
    E e[1];                                            // +0x44
    E* Cur();
};

// FUNCTION: 00bef430
E* X::Cur() { return &e[n]; }
