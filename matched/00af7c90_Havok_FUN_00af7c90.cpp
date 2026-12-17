// STATUS: MATCH (gen_clusters: F23)
// getter: first int of element i of a 0x40-byte element array at +0x16c4.
struct E { int v[16]; };
struct X {
    char pad_0[0x16c4];
    E e[4];                                            // +0x16c4
    int Get(int i);
};

// FUNCTION: 00af7c90
int X::Get(int i) { return e[i].v[0]; }
