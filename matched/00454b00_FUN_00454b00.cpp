// STATUS: MATCH (unlisted batch unlisted_3543)
struct S {
    char pad_0[0x10];
    int v;
    S* FUN_00454b00(const S* o);
};

// FUNCTION: 00454b00
S* S::FUN_00454b00(const S* o) { v = o->v; return this; }
