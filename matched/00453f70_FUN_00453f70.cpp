// STATUS: MATCH (gen_clusters: G18)
// DOES: [Menus] Writes the given value to the byte at offset 0x1f8 of the object and sets the byte at offset 0x1fd of the object to 1.
// byte setter with a dirty flag: v = a; dirty = 1.
struct X {
    char pad_0[0x1f8];
    char v;  // +0x1f8
    char pad_1f9[0x4];
    char dirty;  // +0x1fd
    void Set(char a);
};

// FUNCTION: 00453f70
void X::Set(char a) { v = a; dirty = 1; }
