// STATUS: MATCH (automatch: template getter)
// DOES: [Physics] Returns the value at +0x90 of the object.
// NAME: Havok_GetValue_90
struct S {
    char pad_0[0x90];
    int f_90;
    int Havok_FUN_00aa4250();
};

// FUNCTION: 00aa4250
int S::Havok_FUN_00aa4250()
{
    return f_90;
}
