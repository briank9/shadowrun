// STATUS: MATCH (gen_clusters: H04)
// DOES: [Core] Sets the byte at offset 0xe5 of the object to 1 and stores the given value at offset 0xe8 of the object.
// float setter that marks dirty first: dirty(+0xe5) = 1; f(+0xe8) = v.
struct X {
    char pad_0[0xe5];
    char dirty;  // +0xe5
    char pad_e6[0x2];
    float f;  // +0xe8
    void Set(float v);
};

// FUNCTION: 008cefc0
void X::Set(float v) { dirty = 1; f = v; }
