// STATUS: MATCH (automatch: template getter)
// DOES: [Audio] Returns the value at +0x80 of the object.
// NAME: Wwise_GetValue_80_0099a600
struct S {
    char pad_0[0x80];
    int f_80;
    int Wwise_FUN_0099a600();
};

// FUNCTION: 0099a600
int S::Wwise_FUN_0099a600()
{
    return f_80;
}
