// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the byte at +0x08 of the object.
// NAME: Havok_GetByte_08
struct S {
    char pad_0[0x8];
    char f_8;
    int Havok_FUN_00befd70();
};

// FUNCTION: 00befd70
int S::Havok_FUN_00befd70()
{
    return f_8;
}
