// STATUS: MATCH (automatch: template getter)
// DOES: [Physics] Returns the byte at +0x00 of the object.
// NAME: Havok_GetByte_00_00bea040
struct S {
    unsigned char f_0;
    int Havok_FUN_00bea040();
};

// FUNCTION: 00bea040
int S::Havok_FUN_00bea040()
{
    return f_0;
}
