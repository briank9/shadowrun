// STATUS: MATCH (gen_clusters: G15)
// indexed int member array getter: return v[i] (array at +0x11c).
struct X {
    char pad_0[0x11c];
    int v[1];                                          // +0x11c
    int Get(int i);
};

// FUNCTION: 00604820
int X::Get(int i) { return v[i]; }
