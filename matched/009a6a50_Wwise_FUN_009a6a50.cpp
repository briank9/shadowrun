// STATUS: MATCH (automatch: template getter)
// DOES: [Audio] Returns the value at +0x324 of the object.
// NAME: Wwise_GetValue_324
struct S {
    char pad_0[0x324];
    int f_324;
    int Wwise_FUN_009a6a50();
};

// FUNCTION: 009a6a50
int S::Wwise_FUN_009a6a50()
{
    return f_324;
}
