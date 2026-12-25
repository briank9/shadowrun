// STATUS: MATCH (automatch: template setter)
// DOES: [Magic] Stores the given value at offset 0x998 of the object.
struct S {
    char pad_0[0x998];
    float f_998;
    void FUN_00865ac0(float);
};

// FUNCTION: 00865ac0
void S::FUN_00865ac0(float a0)
{
    f_998 = a0;
}
