// STATUS: MATCH (automatch: template getter)
// DOES: [Physics] Returns the 16-bit value at +0xc6 of the object.
// NAME: Havok_GetWord_c6
struct S {
    char pad_0[0xc6];
    unsigned short f_c6;
    int Havok_FUN_00ad5520();
};

// FUNCTION: 00ad5520
int S::Havok_FUN_00ad5520()
{
    return f_c6;
}
