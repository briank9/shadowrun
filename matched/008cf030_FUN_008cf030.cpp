// STATUS: MATCH (gen_clusters: H04)
// float setter that marks dirty first: dirty(+0x3ce) = 1; f(+0x3e0) = v.
struct X {
    char pad_0[0x3ce];
    char dirty;  // +0x3ce
    char pad_3cf[0x11];
    float f;  // +0x3e0
    void Set(float v);
};

// FUNCTION: 008cf030
void X::Set(float v) { dirty = 1; f = v; }
