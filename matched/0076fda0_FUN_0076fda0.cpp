// STATUS: MATCH (gen_clusters: H04)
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
