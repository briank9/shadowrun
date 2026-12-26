// STATUS: MATCH (automatch: template getter)
// DOES: [Reflection] Returns the 16-bit value at +0x12 of the object.
// NAME: Havok_GetWord_12
struct S {
    char pad_0[0x12];
    unsigned short f_12;
    int Havok_FUN_00a99310();
};

// FUNCTION: 00a99310
int S::Havok_FUN_00a99310()
{
    return f_12;
}
