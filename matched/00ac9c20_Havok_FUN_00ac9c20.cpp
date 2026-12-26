// STATUS: MATCH (automatch: template getter)
// DOES: [Physics] Returns the byte at +0x00 of the object.
// NAME: Havok_GetByte_00_00ac9c20
struct S {
    unsigned char f_0;
    int Havok_FUN_00ac9c20();
};

// FUNCTION: 00ac9c20
int S::Havok_FUN_00ac9c20()
{
    return f_0;
}
