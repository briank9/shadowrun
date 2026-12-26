// STATUS: MATCH (automatch: template getter)
// DOES: [Audio] Returns the 16-bit value at +0xcc of the object.
// NAME: Wwise_GetWord_cc
struct S {
    char pad_0[0xcc];
    short f_cc;
    short Wwise_FUN_009d51f0();
};

// FUNCTION: 009d51f0
short S::Wwise_FUN_009d51f0()
{
    return f_cc;
}
