// STATUS: MATCH (automatch: template setter)
// DOES: [Shared] Stores the given value at offset 0xc of the object.
struct S {
    char pad_0[0xc];
    float f_c;
    void Havok_FUN_00628270(float);
};

// FUNCTION: 00628270
void S::Havok_FUN_00628270(float a0)
{
    f_c = a0;
}
