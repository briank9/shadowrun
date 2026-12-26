// STATUS: MATCH (gen_clusters: G30)
// DOES: [Containers] Returns the address of the list entry chosen by the 16-bit value at +0x04 of the object (1268 bytes each, list at +0x44).
// NAME: Havok_List_GetEntryField_00bef420
// `E* Cur() { return &e[n]; }`: unsigned short index at +0x4, 0x4f4-byte elements at +0x44.
struct E { char d[0x4f4]; };
struct X {
    char pad_0[0x4];
    unsigned short n;                                  // +0x4
    char pad_6[0x3e];
    E e[1];                                            // +0x44
    E* Cur();
};

// FUNCTION: 00bef420
E* X::Cur() { return &e[n]; }
