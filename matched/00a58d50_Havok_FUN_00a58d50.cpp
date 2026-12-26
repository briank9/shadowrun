// STATUS: MATCH (automatch: template getter)
// DOES: [Physics] Returns the byte at +0x00 of the object.
// NAME: Havok_GetByte_00_00a58d50
struct S {
    char f_0;
    int Havok_FUN_00a58d50();
};

// FUNCTION: 00a58d50
int S::Havok_FUN_00a58d50()
{
    return f_0;
}
