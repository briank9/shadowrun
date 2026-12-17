// STATUS: MATCH (gen_clusters: H04)
// float setter that marks dirty first: dirty(+0x193) = 1; f(+0x188) = v.
struct X {
    char pad_0[0x188];
    float f;  // +0x188
    char pad_18c[0x7];
    char dirty;  // +0x193
    void Set(float v);
};

// FUNCTION: 005bd9b0
void X::Set(float v) { dirty = 1; f = v; }
