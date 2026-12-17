// STATUS: MATCH (gen_clusters: H04)
// float setter that marks dirty first: dirty(+0xa0) = 1; f(+0xa4) = v.
struct X {
    char pad_0[0xa0];
    char dirty;  // +0xa0
    char pad_a1[0x3];
    float f;  // +0xa4
    void Set(float v);
};

// FUNCTION: 008884c0
void X::Set(float v) { dirty = 1; f = v; }
