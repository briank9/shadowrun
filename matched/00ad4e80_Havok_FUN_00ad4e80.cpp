// STATUS: MATCH (automatch: template getter)
// DOES: [Physics] Returns the byte at +0x1c of the object.
// NAME: Havok_GetByte_1c
struct S {
    char pad_0[0x1c];
    unsigned char f_1c;
    int Havok_FUN_00ad4e80();
};

// FUNCTION: 00ad4e80
int S::Havok_FUN_00ad4e80()
{
    return f_1c;
}
