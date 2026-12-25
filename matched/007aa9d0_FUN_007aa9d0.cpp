// STATUS: MATCH (automatch: template setter)
// DOES: [Core] Stores the given value at offset 0xd0 of the object.
struct S {
    char pad_0[0xd0];
    float f_d0;
    void FUN_007aa9d0(float);
};

// FUNCTION: 007aa9d0
void S::FUN_007aa9d0(float a0)
{
    f_d0 = a0;
}
