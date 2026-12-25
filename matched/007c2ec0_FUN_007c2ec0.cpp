// STATUS: MATCH (automatch: template setter)
// DOES: [Core] Stores the given value at offset 0x148 of the object.
struct S {
    char pad_0[0x148];
    float f_148;
    void FUN_007c2ec0(float);
};

// FUNCTION: 007c2ec0
void S::FUN_007c2ec0(float a0)
{
    f_148 = a0;
}
