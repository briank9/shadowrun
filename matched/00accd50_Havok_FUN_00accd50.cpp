// STATUS: MATCH (automatch: template getter)
// DOES: [Physics] Returns the 16-bit value at +0x20 of the object.
// NAME: Havok_GetWord_20
struct S {
    char pad_0[0x20];
    unsigned short f_20;
    int Havok_FUN_00accd50();
};

// FUNCTION: 00accd50
int S::Havok_FUN_00accd50()
{
    return f_20;
}
