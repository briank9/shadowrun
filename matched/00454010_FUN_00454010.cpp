// STATUS: MATCH (gen_clusters: G18)
// DOES: [Menus] Writes the given value to the byte at offset 0x1f9 of the object and sets the byte at offset 0x1fd of the object to 1.
// byte setter with a dirty flag: v = a; dirty = 1.
struct X {
    char pad_0[0x1f9];
    char v;  // +0x1f9
    char pad_1fa[0x3];
    char dirty;  // +0x1fd
    void Set(char a);
};

// FUNCTION: 00454010
void X::Set(char a) { v = a; dirty = 1; }
