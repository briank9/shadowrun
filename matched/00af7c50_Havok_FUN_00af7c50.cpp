// STATUS: MATCH (gen_clusters: F23)
// getter: first int of element i of a 0x40-byte element array at +0x16a8.
struct E { int v[16]; };
struct X {
    char pad_0[0x16a8];
    E e[4];                                            // +0x16a8
    int Get(int i);
};

// FUNCTION: 00af7c50
int X::Get(int i) { return e[i].v[0]; }
