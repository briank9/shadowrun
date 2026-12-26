// STATUS: MATCH (automatch: template getter)
// DOES: [Physics] Returns the 16-bit value at +0x00 of the object.
// NAME: Havok_GetWord_00_00ac8300
struct S {
    unsigned short f_0;
    int Havok_FUN_00ac8300();
};

// FUNCTION: 00ac8300
int S::Havok_FUN_00ac8300()
{
    return f_0;
}
