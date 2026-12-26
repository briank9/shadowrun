// STATUS: MATCH (automatch: template getter)
// DOES: [Physics] Returns the byte at +0x00 of the object.
// NAME: Havok_GetByte_00_00ae0de0
struct S {
    unsigned char f_0;
    int Havok_FUN_00ae0de0();
};

// FUNCTION: 00ae0de0
int S::Havok_FUN_00ae0de0()
{
    return f_0;
}
