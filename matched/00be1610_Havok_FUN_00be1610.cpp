// STATUS: MATCH (automatch: template getter)
// DOES: [Physics] Returns the byte at +0x04 of the object.
// NAME: Havok_GetByte_04_00be1610
struct S {
    char pad_0[0x4];
    unsigned char f_4;
    int Havok_FUN_00be1610();
};

// FUNCTION: 00be1610
int S::Havok_FUN_00be1610()
{
    return f_4;
}
