// STATUS: MATCH (automatch: template getter)
// DOES: [Animation] Returns the byte at +0x00 of the object.
// NAME: Havok_GetByte_00_00bda550
struct S {
    unsigned char f_0;
    int Havok_FUN_00bda550();
};

// FUNCTION: 00bda550
int S::Havok_FUN_00bda550()
{
    return f_0;
}
