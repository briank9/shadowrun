// STATUS: MATCH (automatch: template setter)
// DOES: [Shared] Stores the given value at offset 0x10 of the object.
struct S {
    char pad_0[0x10];
    float f_10;
    void Havok_FUN_00628230(float);
};

// FUNCTION: 00628230
void S::Havok_FUN_00628230(float a0)
{
    f_10 = a0;
}
