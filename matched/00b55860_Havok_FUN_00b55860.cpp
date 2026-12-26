// STATUS: MATCH (automatch: template getter)
// DOES: [Physics] Returns the value at +0x3c of the object.
// NAME: Havok_GetValue_3c
struct S {
    char pad_0[0x3c];
    int f_3c;
    int Havok_FUN_00b55860();
};

// FUNCTION: 00b55860
int S::Havok_FUN_00b55860()
{
    return f_3c;
}
