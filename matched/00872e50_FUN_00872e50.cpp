// STATUS: MATCH (automatch: template setter)
// DOES: [Core] Stores the given value at offset 0x160 of the object.
struct S {
    char pad_0[0x160];
    float f_160;
    void FUN_00872e50(float);
};

// FUNCTION: 00872e50
void S::FUN_00872e50(float a0)
{
    f_160 = a0;
}
