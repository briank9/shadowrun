// STATUS: MATCH (automatch: template getter)
// DOES: [Audio] Returns the value at +0xd4 of the object.
// NAME: Wwise_GetValue_d4
struct S {
    char pad_0[0xd4];
    int f_d4;
    int Wwise_FUN_009be2c0();
};

// FUNCTION: 009be2c0
int S::Wwise_FUN_009be2c0()
{
    return f_d4;
}
