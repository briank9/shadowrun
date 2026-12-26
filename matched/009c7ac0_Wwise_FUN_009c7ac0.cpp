// STATUS: MATCH (automatch: template getter)
// DOES: [Audio] Returns the value at +0x5c of the object.
// NAME: Wwise_GetValue_5c
struct S {
    char pad_0[0x5c];
    int f_5c;
    int Wwise_FUN_009c7ac0();
};

// FUNCTION: 009c7ac0
int S::Wwise_FUN_009c7ac0()
{
    return f_5c;
}
