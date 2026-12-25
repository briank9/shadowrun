// STATUS: MATCH (gen_clusters: G18)
// DOES: [Menus] Writes the given value to the byte at offset 0xf7 of the object and sets the byte at offset 0xa1 of the object to 1.
// byte setter with a dirty flag: v = a; dirty = 1.
struct X {
    char pad_0[0xa1];
    char dirty;  // +0xa1
    char pad_a2[0x55];
    char v;  // +0xf7
    void Set(char a);
};

// FUNCTION: 00428df0
void X::Set(char a) { v = a; dirty = 1; }
