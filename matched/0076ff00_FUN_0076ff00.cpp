// STATUS: MATCH (gen_clusters: G15)
// DOES: [Containers] Returns the 32-bit value of the chosen entry of the array of 4-byte entries at offset 0x388 of the object.
// indexed int member array getter: return v[i] (array at +0x388).
struct X {
    char pad_0[0x388];
    int v[1];                                          // +0x388
    int Get(int i);
};

// FUNCTION: 0076ff00
int X::Get(int i) { return v[i]; }
