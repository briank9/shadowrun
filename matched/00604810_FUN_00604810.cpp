// STATUS: MATCH (gen_clusters: G15)
// indexed int member array getter: return v[i] (array at +0x104).
struct X {
    char pad_0[0x104];
    int v[1];                                          // +0x104
    int Get(int i);
};

// FUNCTION: 00604810
int X::Get(int i) { return v[i]; }
