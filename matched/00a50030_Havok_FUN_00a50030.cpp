// STATUS: MATCH (automatch: template getter)
// DOES: [Reflection] Returns the 16-bit value at +0x10 of the object.
// NAME: Havok_GetWord_10_00a50030
struct S {
    char pad_0[0x10];
    unsigned short f_10;
    int Havok_FUN_00a50030();
};

// FUNCTION: 00a50030
int S::Havok_FUN_00a50030()
{
    return f_10;
}
