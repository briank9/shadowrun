// STATUS: MATCH (gen_clusters: G15)
// DOES: [Containers] Returns the 32-bit value of the chosen entry of the array of 4-byte entries at offset 0x260 of the object.
// indexed int member array getter: return v[i] (array at +0x260).
struct X {
    char pad_0[0x260];
    int v[1];                                          // +0x260
    int Get(int i);
};

// FUNCTION: 0076fde0
int X::Get(int i) { return v[i]; }
