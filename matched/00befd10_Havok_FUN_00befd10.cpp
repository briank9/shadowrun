// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the byte at +0x00 of the object.
// NAME: Havok_GetByte_00_00befd10
struct S {
    char f_0;
    int Havok_FUN_00befd10();
};

// FUNCTION: 00befd10
int S::Havok_FUN_00befd10()
{
    return f_0;
}
