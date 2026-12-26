// STATUS: MATCH (automatch: template getter)
// DOES: [Audio] Returns the value at +0x74 of the object.
// NAME: Wwise_GetValue_74_009dab70
struct S {
    char pad_0[0x74];
    int f_74;
    int Wwise_FUN_009dab70();
};

// FUNCTION: 009dab70
int S::Wwise_FUN_009dab70()
{
    return f_74;
}
