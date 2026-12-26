// STATUS: MATCH (automatch: template getter)
// DOES: [Audio] Returns the byte at +0x10 of the object.
// NAME: Wwise_GetByte_10
struct S {
    char pad_0[0x10];
    char f_10;
    char Wwise_FUN_009cc6a0();
};

// FUNCTION: 009cc6a0
char S::Wwise_FUN_009cc6a0()
{
    return f_10;
}
