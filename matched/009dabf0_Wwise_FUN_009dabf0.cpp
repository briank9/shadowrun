// STATUS: MATCH (automatch: template getter)
// DOES: [Audio] Returns the byte at +0x84 of the object.
// NAME: Wwise_GetByte_84_009dabf0
struct S {
    char pad_0[0x84];
    char f_84;
    char Wwise_FUN_009dabf0();
};

// FUNCTION: 009dabf0
char S::Wwise_FUN_009dabf0()
{
    return f_84;
}
