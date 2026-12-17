// STATUS: MATCH (gen_clusters: F23)
// getter: first int of element i of a 0x10-byte element array at +0x33c.
struct E { int v[4]; };
struct X {
    char pad_0[0x33c];
    E e[4];                                            // +0x33c
    int Get(int i);
};

// FUNCTION: 009136c0
int X::Get(int i) { return e[i].v[0]; }
