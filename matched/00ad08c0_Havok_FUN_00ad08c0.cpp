// STATUS: MATCH (automatch: template getter)
// DOES: [Physics] Returns the 16-bit value at +0x1ec of the object.
// NAME: Havok_GetWord_1ec
struct S {
    char pad_0[0x1ec];
    unsigned short f_1ec;
    int Havok_FUN_00ad08c0();
};

// FUNCTION: 00ad08c0
int S::Havok_FUN_00ad08c0()
{
    return f_1ec;
}
