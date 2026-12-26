// STATUS: MATCH (automatch: template getter)
// DOES: [Physics] Returns the byte at +0x21 of the object.
// NAME: Havok_GetByte_21
struct S {
    char pad_0[0x21];
    unsigned char f_21;
    int Havok_FUN_00a81840();
};

// FUNCTION: 00a81840
int S::Havok_FUN_00a81840()
{
    return f_21;
}
