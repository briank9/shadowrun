// STATUS: MATCH (gen_clusters: G30)
// DOES: [Containers] Returns the address of the list entry chosen by the 16-bit value at +0x04 of the object (1332 bytes each, list at +0x44).
// NAME: Havok_List_GetEntryField_00bef430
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
