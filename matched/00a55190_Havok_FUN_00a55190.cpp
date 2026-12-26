// STATUS: MATCH (automatch: template getter)
// DOES: [Physics] Returns the byte at +0x00 of the object.
// NAME: Havok_GetByte_00_00a55190
struct S {
    unsigned char f_0;
    int Havok_FUN_00a55190();
};

// FUNCTION: 00a55190
int S::Havok_FUN_00a55190()
{
    return f_0;
}
