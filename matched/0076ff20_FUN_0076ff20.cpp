// STATUS: MATCH (gen_clusters: H04)
// float setter that marks dirty first: dirty(+0x361) = 1; f(+0x35c) = v.
struct X {
    char pad_0[0x35c];
    float f;  // +0x35c
    char pad_360[0x1];
    char dirty;  // +0x361
    void Set(float v);
};

// FUNCTION: 0076ff20
void X::Set(float v) { dirty = 1; f = v; }
