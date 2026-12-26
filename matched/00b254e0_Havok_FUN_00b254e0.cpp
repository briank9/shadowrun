// STATUS: MATCH (automatch: template getter)
// DOES: [Physics] Returns the value at +0xa0 of the object.
// NAME: Havok_GetValue_a0
struct S {
    char pad_0[0xa0];
    int f_a0;
    int Havok_FUN_00b254e0();
};

// FUNCTION: 00b254e0
int S::Havok_FUN_00b254e0()
{
    return f_a0;
}
