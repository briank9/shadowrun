// STATUS: MATCH (automatch: template setter)
// DOES: [Shared] Stores the given value at offset 8 of the object.
struct S {
    char pad_0[0x8];
    float f_8;
    void Havok_FUN_00628280(float);
};

// FUNCTION: 00628280
void S::Havok_FUN_00628280(float a0)
{
    f_8 = a0;
}
