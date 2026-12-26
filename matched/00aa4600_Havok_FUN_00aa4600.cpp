// STATUS: MATCH (automatch: template getter)
// DOES: [Physics] Returns the value at +0x184 of the object.
// NAME: Havok_GetValue_184
struct S {
    char pad_0[0x184];
    int f_184;
    int Havok_FUN_00aa4600();
};

// FUNCTION: 00aa4600
int S::Havok_FUN_00aa4600()
{
    return f_184;
}
