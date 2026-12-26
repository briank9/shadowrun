// STATUS: MATCH (automatch: template getter)
// DOES: [Physics] Returns the 16-bit value at +0x04 of the object.
// NAME: Havok_GetWord_04_00bf0320
struct S {
    char pad_0[0x4];
    unsigned short f_4;
    int Havok_FUN_00bf0320();
};

// FUNCTION: 00bf0320
int S::Havok_FUN_00bf0320()
{
    return f_4;
}
