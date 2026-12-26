// STATUS: MATCH (automatch: template getter)
// DOES: [Audio] Returns the value at +0x7c of the object.
// NAME: Wwise_GetValue_7c_009cb8b0
struct S {
    char pad_0[0x7c];
    int f_7c;
    int Wwise_FUN_009cb8b0();
};

// FUNCTION: 009cb8b0
int S::Wwise_FUN_009cb8b0()
{
    return f_7c;
}
