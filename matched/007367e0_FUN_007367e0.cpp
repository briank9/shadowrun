// STATUS: MATCH (gen_clusters: G18)
// byte setter with a dirty flag: v = a; dirty = 1.
struct X {
    char pad_0[0xa1];
    char dirty;  // +0xa1
    char pad_a2[0x63];
    char v;  // +0x105
    void Set(char a);
};

// FUNCTION: 007367e0
void X::Set(char a) { v = a; dirty = 1; }
