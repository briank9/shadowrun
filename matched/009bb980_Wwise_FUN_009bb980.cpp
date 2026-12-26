// STATUS: MATCH (automatch: template getter)
// DOES: [Audio] Returns the value at +0x54 of the object.
// NAME: Wwise_GetValue_54
struct S {
    char pad_0[0x54];
    int f_54;
    int Wwise_FUN_009bb980();
};

// FUNCTION: 009bb980
int S::Wwise_FUN_009bb980()
{
    return f_54;
}
