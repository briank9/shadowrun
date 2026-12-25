// STATUS: MATCH (unlisted batch unlisted_3566)
// DOES: [Core] Stores a value, clears the low 4 bits of the second value and returns the object.
struct S {
    void* f_0;
    int f_4;
    S* FUN_005e9f10(void* p);
};

// FUNCTION: 005e9f10
S* S::FUN_005e9f10(void* p) { f_4 &= -16; f_0 = p; return this; }
