// STATUS: MATCH (automatch: template setter)
// DOES: [Shared] Stores the given value at offset 8 of the object.
struct S {
    char pad_0[0x8];
    float f_8;
    void FUN_0061c850(float);
};

// FUNCTION: 0061c850
void S::FUN_0061c850(float a0)
{
    f_8 = a0;
}
