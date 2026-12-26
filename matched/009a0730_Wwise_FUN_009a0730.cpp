// STATUS: MATCH (automatch: template getter)
// DOES: [Audio] Returns the value at +0x80 of the object.
// NAME: Wwise_GetValue_80_009a0730
struct S {
    char pad_0[0x80];
    int f_80;
    int Wwise_FUN_009a0730();
};

// FUNCTION: 009a0730
int S::Wwise_FUN_009a0730()
{
    return f_80;
}
