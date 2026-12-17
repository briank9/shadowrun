// STATUS: MATCH (gen_clusters: G15)
// indexed int member array getter: return v[i] (array at +0x268).
struct X {
    char pad_0[0x268];
    int v[1];                                          // +0x268
    int Get(int i);
};

// FUNCTION: 0076fdf0
int X::Get(int i) { return v[i]; }
