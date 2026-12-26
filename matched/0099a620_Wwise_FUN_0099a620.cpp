// STATUS: MATCH (automatch: template getter)
// DOES: [Audio] Returns the byte at +0xb0 of the object.
// NAME: Wwise_GetByte_b0
struct S {
    char pad_0[0xb0];
    char f_b0;
    char Wwise_FUN_0099a620();
};

// FUNCTION: 0099a620
char S::Wwise_FUN_0099a620()
{
    return f_b0;
}
