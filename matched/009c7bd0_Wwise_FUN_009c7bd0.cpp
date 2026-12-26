// STATUS: MATCH (automatch: template getter)
// DOES: [Audio] Returns the value at +0x74 of the object.
// NAME: Wwise_GetValue_74_009c7bd0
struct S {
    char pad_0[0x74];
    int f_74;
    int Wwise_FUN_009c7bd0();
};

// FUNCTION: 009c7bd0
int S::Wwise_FUN_009c7bd0()
{
    return f_74;
}
