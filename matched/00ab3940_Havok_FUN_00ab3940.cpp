// STATUS: MATCH (automatch: template getter)
// DOES: [Physics] Returns the byte at +0x00 of the object.
// NAME: Havok_GetByte_00_00ab3940
struct S {
    char f_0;
    int Havok_FUN_00ab3940();
};

// FUNCTION: 00ab3940
int S::Havok_FUN_00ab3940()
{
    return f_0;
}
