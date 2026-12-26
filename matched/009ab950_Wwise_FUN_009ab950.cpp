// STATUS: MATCH (automatch: template getter)
// DOES: [Audio] Returns the 16-bit value at +0xd4 of the object.
// NAME: Wwise_GetWord_d4
struct S {
    char pad_0[0xd4];
    short f_d4;
    short Wwise_FUN_009ab950();
};

// FUNCTION: 009ab950
short S::Wwise_FUN_009ab950()
{
    return f_d4;
}
