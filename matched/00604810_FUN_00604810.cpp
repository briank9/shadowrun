// STATUS: MATCH (gen_clusters: G15)
// DOES: [Containers] Returns the 32-bit value of the chosen entry of the array of 4-byte entries at offset 0x104 of the object.
// indexed int member array getter: return v[i] (array at +0x104).
struct X {
    char pad_0[0x104];
    int v[1];                                          // +0x104
    int Get(int i);
};

// FUNCTION: 00604810
int X::Get(int i) { return v[i]; }
