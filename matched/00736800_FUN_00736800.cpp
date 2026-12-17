// STATUS: MATCH (gen_clusters: G18)
// byte setter with a dirty flag: v = a; dirty = 1.
struct X {
    char pad_0[0xa1];
    char dirty;  // +0xa1
    char pad_a2[0x64];
    char v;  // +0x106
    void Set(char a);
};

// FUNCTION: 00736800
void X::Set(char a) { v = a; dirty = 1; }
