// STATUS: MATCH (gen_clusters: H04)
// DOES: [Core] Sets the byte at offset 0x194 of the object to 1 and stores the given value at offset 0x18c of the object.
// float setter that marks dirty first: dirty(+0x194) = 1; f(+0x18c) = v.
struct X {
    char pad_0[0x18c];
    float f;  // +0x18c
    char pad_190[0x4];
    char dirty;  // +0x194
    void Set(float v);
};

// FUNCTION: 0076fda0
void X::Set(float v) { dirty = 1; f = v; }
