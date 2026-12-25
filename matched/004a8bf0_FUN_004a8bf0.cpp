// STATUS: MATCH (automatch: template setter)
// DOES: [Animation] Stores the given value at offset 0x44 of the object.
struct S {
    char pad_0[0x44];
    float f_44;
    void FUN_004a8bf0(float);
};

// FUNCTION: 004a8bf0
void S::FUN_004a8bf0(float a0)
{
    f_44 = a0;
}
