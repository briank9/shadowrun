// STATUS: MATCH (automatch: template getter)
// DOES: [Reflection] Returns the byte at +0x00 of the object.
// NAME: Havok_GetByte_00_00a4c800
struct S {
    unsigned char f_0;
    int Havok_FUN_00a4c800();
};

// FUNCTION: 00a4c800
int S::Havok_FUN_00a4c800()
{
    return f_0;
}
