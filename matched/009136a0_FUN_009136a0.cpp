// STATUS: MATCH (gen_clusters: F23)
// getter: first int of element i of a 0x10-byte element array at +0x338.
struct E { int v[4]; };
struct X {
    char pad_0[0x338];
    E e[4];                                            // +0x338
    int Get(int i);
};

// FUNCTION: 009136a0
int X::Get(int i) { return e[i].v[0]; }
