// STATUS: MATCH (automatch: template getter)
// DOES: [Audio] Returns the value at +0x50 of the object.
// NAME: Wwise_GetValue_50
struct S {
    char pad_0[0x50];
    int f_50;
    int Wwise_FUN_009bb970();
};

// FUNCTION: 009bb970
int S::Wwise_FUN_009bb970()
{
    return f_50;
}
