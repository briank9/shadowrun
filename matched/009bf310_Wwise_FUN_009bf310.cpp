// STATUS: MATCH (automatch: template getter)
// DOES: [Audio] Returns the 16-bit value at +0x14 of the object.
// NAME: Wwise_GetWord_14
struct S {
    char pad_0[0x14];
    unsigned short f_14;
    int Wwise_FUN_009bf310();
};

// FUNCTION: 009bf310
int S::Wwise_FUN_009bf310()
{
    return f_14;
}
