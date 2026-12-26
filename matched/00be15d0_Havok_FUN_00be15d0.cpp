// STATUS: MATCH (automatch: template getter)
// DOES: [Physics] Returns the byte at +0x03 of the object.
// NAME: Havok_GetByte_03
struct S {
    char pad_0[0x3];
    unsigned char f_3;
    int Havok_FUN_00be15d0();
};

// FUNCTION: 00be15d0
int S::Havok_FUN_00be15d0()
{
    return f_3;
}
