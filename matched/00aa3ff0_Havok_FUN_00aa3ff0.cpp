// STATUS: MATCH (automatch: template getter)
// DOES: [Physics] Returns the value at +0x80 of the object.
// NAME: Havok_GetValue_80_00aa3ff0
struct S {
    char pad_0[0x80];
    int f_80;
    int Havok_FUN_00aa3ff0();
};

// FUNCTION: 00aa3ff0
int S::Havok_FUN_00aa3ff0()
{
    return f_80;
}
