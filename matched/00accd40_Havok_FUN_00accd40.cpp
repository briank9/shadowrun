// STATUS: MATCH (automatch: template getter)
// DOES: [Physics] Returns the value at +0x80 of the object.
// NAME: Havok_GetValue_80_00accd40
struct S {
    char pad_0[0x80];
    int f_80;
    int Havok_FUN_00accd40();
};

// FUNCTION: 00accd40
int S::Havok_FUN_00accd40()
{
    return f_80;
}
