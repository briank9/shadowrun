// STATUS: MATCH (gen_clusters: H04)
// DOES: [Core] Sets the byte at offset 0xbb8 of the object to 1 and stores the given value at offset 0xbbc of the object.
// float setter that marks dirty first: dirty(+0xbb8) = 1; f(+0xbbc) = v.
struct X {
    char pad_0[0xbb8];
    char dirty;  // +0xbb8
    char pad_bb9[0x3];
    float f;  // +0xbbc
    void Set(float v);
};

// FUNCTION: 0077c7b0
void X::Set(float v) { dirty = 1; f = v; }
