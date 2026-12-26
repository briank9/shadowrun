// STATUS: MATCH (automatch: template getter)
// DOES: [Audio] Returns the byte at +0x49 of the object.
// NAME: Wwise_GetByte_49
struct S {
    char pad_0[0x49];
    char f_49;
    char Wwise_FUN_009c7b90();
};

// FUNCTION: 009c7b90
char S::Wwise_FUN_009c7b90()
{
    return f_49;
}
