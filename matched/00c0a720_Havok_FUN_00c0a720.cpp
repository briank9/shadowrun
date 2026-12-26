// STATUS: MATCH (automatch: template getter)
// DOES: [Physics] Returns the byte at +0x00 of the object.
// NAME: Havok_GetByte_00_00c0a720
struct S {
    unsigned char f_0;
    int Havok_FUN_00c0a720();
};

// FUNCTION: 00c0a720
int S::Havok_FUN_00c0a720()
{
    return f_0;
}
