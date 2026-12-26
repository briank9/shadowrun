// STATUS: MATCH (automatch: template getter)
// DOES: [Physics] Returns the value at +0x98 of the object.
// NAME: Havok_GetValue_98
struct S {
    char pad_0[0x98];
    int f_98;
    int Havok_FUN_00ac6e40();
};

// FUNCTION: 00ac6e40
int S::Havok_FUN_00ac6e40()
{
    return f_98;
}
