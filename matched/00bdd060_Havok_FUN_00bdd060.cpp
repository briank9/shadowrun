// STATUS: MATCH (gen_clusters: G30)
// DOES: [Containers] Returns the address of the list entry chosen by the 16-bit value at +0x02 of the object (304 bytes each, list at +0x20).
// NAME: Havok_List_GetEntryField_00bdd060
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
