// STATUS: MATCH (gen_clusters: F23)
// getter: first int of element i of a 0x40-byte element array at +0x16bc.
struct E { int v[16]; };
struct X {
    char pad_0[0x16bc];
    E e[4];                                            // +0x16bc
    int Get(int i);
};

// FUNCTION: 00af6430
int X::Get(int i) { return e[i].v[0]; }
