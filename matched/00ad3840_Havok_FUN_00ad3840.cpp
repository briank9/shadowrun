// STATUS: MATCH (automatch: template getter)
// DOES: [Physics] Returns the 16-bit value at +0x10 of the object.
// NAME: Havok_GetWord_10_00ad3840
struct S {
    char pad_0[0x10];
    short f_10;
    short Havok_FUN_00ad3840();
};

// FUNCTION: 00ad3840
short S::Havok_FUN_00ad3840()
{
    return f_10;
}
