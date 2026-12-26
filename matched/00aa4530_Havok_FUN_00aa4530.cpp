// STATUS: MATCH (automatch: template getter)
// DOES: [Physics] Returns the value at +0x50 of the object.
// NAME: Havok_GetValue_50
struct S {
    char pad_0[0x50];
    int f_50;
    int Havok_FUN_00aa4530();
};

// FUNCTION: 00aa4530
int S::Havok_FUN_00aa4530()
{
    return f_50;
}
