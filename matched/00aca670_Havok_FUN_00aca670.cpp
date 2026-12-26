// STATUS: MATCH (automatch: template getter)
// DOES: [Physics] Returns the 16-bit value at +0x6a of the object.
// NAME: Havok_GetWord_6a
struct S {
    char pad_0[0x6a];
    short f_6a;
    short Havok_FUN_00aca670();
};

// FUNCTION: 00aca670
short S::Havok_FUN_00aca670()
{
    return f_6a;
}
