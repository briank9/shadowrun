// STATUS: MATCH (automatch: template getter)
// DOES: [Audio] Returns the value at +0xa4 of the object.
// NAME: Wwise_GetValue_a4
struct S {
    char pad_0[0xa4];
    int f_a4;
    int Wwise_FUN_009a7310();
};

// FUNCTION: 009a7310
int S::Wwise_FUN_009a7310()
{
    return f_a4;
}
