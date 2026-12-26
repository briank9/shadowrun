// STATUS: MATCH (automatch: template getter)
// DOES: [Physics] Returns the byte at +0x00 of the object.
// NAME: Havok_GetByte_00_00ac9c30
struct S {
    unsigned char f_0;
    int Havok_FUN_00ac9c30();
};

// FUNCTION: 00ac9c30
int S::Havok_FUN_00ac9c30()
{
    return f_0;
}
