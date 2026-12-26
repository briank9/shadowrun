// STATUS: MATCH (gen_clusters: G30)
// DOES: [Containers] Returns the address of the list entry chosen by the 16-bit value at +0x04 of the object (1264 bytes each, list at +0x40).
// NAME: Havok_List_GetEntryField_00bef410
// `E* Cur() { return &e[n]; }`: unsigned short index at +0x4, 0x4f0-byte elements at +0x40.
struct E { char d[0x4f0]; };
struct X {
    char pad_0[0x4];
    unsigned short n;                                  // +0x4
    char pad_6[0x3a];
    E e[1];                                            // +0x40
    E* Cur();
};

// FUNCTION: 00bef410
E* X::Cur() { return &e[n]; }
