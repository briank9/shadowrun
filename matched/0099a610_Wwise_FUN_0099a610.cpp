// STATUS: MATCH (automatch: template getter)
// DOES: [Audio] Returns the value at +0x60 of the object.
// NAME: Wwise_GetValue_60
struct S {
    char pad_0[0x60];
    int f_60;
    int Wwise_FUN_0099a610();
};

// FUNCTION: 0099a610
int S::Wwise_FUN_0099a610()
{
    return f_60;
}
