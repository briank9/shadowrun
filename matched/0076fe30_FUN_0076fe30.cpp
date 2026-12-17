// STATUS: MATCH (gen_clusters: G15)
// indexed int member array getter: return v[i] (array at +0x270).
struct X {
    char pad_0[0x270];
    int v[1];                                          // +0x270
    int Get(int i);
};

// FUNCTION: 0076fe30
int X::Get(int i) { return v[i]; }
