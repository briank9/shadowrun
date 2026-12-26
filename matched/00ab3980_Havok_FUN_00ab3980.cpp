// STATUS: MATCH (automatch: template getter)
// DOES: [Physics] Returns the byte at +0x00 of the object.
// NAME: Havok_GetByte_00_00ab3980
struct S {
    char f_0;
    int Havok_FUN_00ab3980();
};

// FUNCTION: 00ab3980
int S::Havok_FUN_00ab3980()
{
    return f_0;
}
