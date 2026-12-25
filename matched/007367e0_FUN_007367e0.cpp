// STATUS: MATCH (gen_clusters: G18)
// DOES: [Core] Writes the given value to the byte at offset 0x105 of the object and sets the byte at offset 0xa1 of the object to 1.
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
