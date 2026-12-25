// STATUS: MATCH (unlisted batch unlisted_3543)
// DOES: [Core] Copies the 32-bit value at offset 0x10 of the given record to offset 0x10 of the object and returns the object.
struct S {
    char pad_0[0x10];
    int v;
    S* FUN_00454b00(const S* o);
};

// FUNCTION: 00454b00
S* S::FUN_00454b00(const S* o) { v = o->v; return this; }
